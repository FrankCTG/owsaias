#pragma once
#include "IDAdefs.h"
#define ISVALID(x) ((x) && (x) != INVALID_HANDLE_VALUE)

// eHero está definido en include.hpp — NO redefinir aquí
// Structs de componentes con offsets actualizados al dump actual

namespace OW {

	// ── Health component class ────────────────────────────────────
	class HPComponent
	{
	public:
		char pad_0001[0xDC];
		Vector2 Health;
		char pad_0002[0x21C];
		Vector2 Armor;
		char pad_0003[0x35C];
		Vector2 Barrier;

		Vector2 GetHealth()
		{
			Vector2 HP = SDK->RPM<Vector2>((uint64_t)&this->Health);
			Vector2 Ar = SDK->RPM<Vector2>((uint64_t)&this->Armor);
			Vector2 Br = SDK->RPM<Vector2>((uint64_t)&this->Barrier);
			// HP.X = Max, HP.Y = Current
			return { HP.X + Ar.X + Br.X, HP.Y + Ar.Y + Br.Y };
		}
	};

	struct health_compo_t {
		union {
			OFF_MEMB(float, health, 0xE0);
			OFF_MEMB(float, health_max, 0xDC);
			OFF_MEMB(float, armor, 0x220);
			OFF_MEMB(float, armor_max, 0x21C);
			OFF_MEMB(float, barrier, 0x360);
			OFF_MEMB(float, barrier_max, 0x35C);
			OFF_MEMB(bool, isImmortal, 0x4A9);
			OFF_MEMB(bool, isBarrierProjected, 0x4A8);
			OFF_MEMB(bool, isDead, 0x500);
		};
	};

	struct obj_compo_t {
		union {
			OFF_MEMB(XMFLOAT3, obj_pos, 0xF0);  // OW_MODEL_ROOT
		};
	};

	struct velocity_compo_t {
		union {
			OFF_MEMB(XMFLOAT3, velocity, 0x50);   // OW_MESH_VELOCITY
			OFF_MEMB(XMFLOAT3, location, 0x200);  // OW_MESH_ROOT
			OFF_MEMB(XMFLOAT3, bounds_center, 0x270);  // OW_MESH_BOUNDS_CENTER
			OFF_MEMB(uint64_t, bonedata, 0x8B0);  // OW_MESH_BONE_DATA
		};
	};

	struct movement_compo_t {
		union {
			OFF_MEMB(XMFLOAT3, root, 0x90);  // OW_MOVEMENT_ROOT
			OFF_MEMB(XMFLOAT3, velocity, 0xA0);  // OW_MOVEMENT_VELOCITY
			OFF_MEMB(float, yaw, 0x80);  // OW_MOVEMENT_YAW
			OFF_MEMB(float, pitch, 0x62);  // OW_MOVEMENT_PITCH
		};
	};

	struct hero_compo_t {
		union {
			OFF_MEMB(uint64_t, heroid, 0xD0);  // OW_HERO_ID
		};
	};

	struct vis_compo_t {
		union {
			OFF_MEMB(uint64_t, key1, 0xA0);
			OFF_MEMB(uint64_t, key2, 0x98);  // OW_VIS_COMPONENT_OFF
		};
	};

	// ── GetHeroNames — usa eHero de include.hpp ───────────────────
	inline std::string GetHeroNames(uint64_t HeroID, uint64_t LinkBase) {
		switch (HeroID)
		{
		case eHero::HERO_REAPER:       return "Reaper";
		case eHero::HERO_TRACER:       return "Tracer";
		case eHero::HERO_MERCY:        return "Mercy";
		case eHero::HERO_HANJO:        return "Hanzo";
		case eHero::HERO_TORBJORN:     return "Torbjorn";
		case eHero::HERO_REINHARDT:    return "Reinhardt";
		case eHero::HERO_PHARAH:       return "Pharah";
		case eHero::HERO_WINSTON:      return "Winston";
		case eHero::HERO_WIDOWMAKER:   return "Widowmaker";
		case eHero::HERO_BASTION:      return "Bastion";
		case eHero::HERO_SYMMETRA:     return "Symmetra";
		case eHero::HERO_ZENYATTA:     return "Zenyatta";
		case eHero::HERO_GENJI:        return "Genji";
		case eHero::HERO_ROADHOG:      return "Roadhog";
		case eHero::HERO_MCCREE:       return "Cassidy";
		case eHero::HERO_JUNKRAT:      return "Junkrat";
		case eHero::HERO_ZARYA:        return "Zarya";
		case eHero::HERO_SOLDIER76:    return "Soldier: 76";
		case eHero::HERO_LUCIO:        return "Lucio";
		case eHero::HERO_DVA: {
			if (SDK->RPM<uint16_t>(LinkBase + 0xD4) != SDK->RPM<uint16_t>(LinkBase + 0xD8))
				return "D.Va (Pilot)";
			return "D.Va";
		}
		case eHero::HERO_MEI:          return "Mei";
		case eHero::HERO_SOMBRA:       return "Sombra";
		case eHero::HERO_DOOMFIST:     return "Doomfist";
		case eHero::HERO_ANA:          return "Ana";
		case eHero::HERO_ORISA:        return "Orisa";
		case eHero::HERO_BRIGITTE:     return "Brigitte";
		case eHero::HERO_MOIRA:        return "Moira";
		case eHero::HERO_WRECKING: return "Wrecking Ball";
		case eHero::HERO_SOJOURN:      return "Sojourn";
		case eHero::HERO_ASHE:         return "Ashe";
		case eHero::HERO_ECHO:         return "Echo";
		case eHero::HERO_BAPTISTE:     return "Baptiste";
		case eHero::HERO_KIRIKO:       return "Kiriko";
		case eHero::HERO_JUNKERQ:  return "Junker Queen";
		case eHero::HERO_SIGMA:        return "Sigma";
		case eHero::HERO_RAMATTRA:     return "Ramattra";
		case eHero::HERO_LIFEWEAVER:   return "Lifeweaver";
		case eHero::HERO_MAUGA:        return "Mauga";
		case eHero::HERO_ILLARI:       return "Illari";
		case eHero::HERO_FREJA:        return "Freja";
		case eHero::HERO_VENTURE:      return "Venture";
		case eHero::HERO_HAZARD:       return "Hazard";
		case eHero::HERO_JUNO:         return "Juno";
		case eHero::HERO_JUNO_A:       return "Juno";
		case eHero::HERO_WUYANG:       return "Wu Yang";
		case eHero::HERO_VENDETTA:     return "Vendetta";
		case eHero::HERO_DOMINA:       return "Domina";
		case eHero::HERO_EMRE:         return "Emre";
		case eHero::HERO_SIERRA:       return "Sierra";
		case eHero::HERO_ANRAN:        return "Anran";
		case eHero::HERO_MIZUKI:       return "Mizuki";
		case eHero::HERO_TRAININGBOT1: return "Bot";
		case eHero::HERO_TRAININGBOT2: return "Bot";
		case eHero::HERO_TRAININGBOT3: return "Bot";
		case eHero::HERO_TRAININGBOT4: return "Bot";
		default:
			return "Unknown(" + std::to_string(HeroID) + ")";
		}
	}

} // namespace OW