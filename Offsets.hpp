#pragma once

namespace OW {
	namespace offset {
		// ── View Matrix ──────────────────────────────────────────────
		static constexpr auto Address_viewmatrix_base = 0x38BF610;            // OW_XOR_VM / OW_CAMERA_ENCRYPTED
		static constexpr auto Address_viewmatrix_base_test = 0x38BF610;            // mismo ptr
		static constexpr auto offset_viewmatrix_ptr = 0x20;                 // OW_CAMERA_CHAIN_OFF1
		static constexpr auto offset_viewmatrix_ptr2 = 0x48;                 // OW_CAMERA_CHAIN_OFF2
		static constexpr auto offset_viewmatrix_xor_key = 0x37316FB2858F0E4AULL;// OW_XOR1_VM
		static constexpr auto offset_viewmatrix_xor_key2 = 0xB6326CCBCA7E34F4ULL;// OW_XOR2_VM
		static constexpr auto offset_viewmatrix = 0x140;                // OW_CAMERA_VIEW_MATRIX
		static constexpr auto offset_projmatrix = 0xB0;                 // OW_CAMERA_PROJ_MATRIX

		// ── Entity / Admin ────────────────────────────────────────────
		static constexpr auto Address_entity_base = 0x3A75B00;            // OW_CLIENT_GAME
		static constexpr auto offset_enc_admin = 0x30;                 // OW_CLIENT_GAME_ENC_ADMIN
		static constexpr auto offset_local_uid = 0x2F0;                // OW_ADMIN_LOCAL_PLAYER_UID
		static constexpr auto Address_entity_list = 0x3918638;            // OW_ENTITY_LIST
		static constexpr auto offset_ent_link = 0x08;                 // OW_ENT_LINK
		static constexpr auto offset_ent_uid = 0x138;                // OW_ENT_UID

		// ── Admin Decrypt ─────────────────────────────────────────────
		static constexpr auto Admin_ByteKey = 0x4065EB0;
		static constexpr auto Admin_Add1 = 0x3A7D48F98701DF53ULL;
		static constexpr auto Admin_Xor1 = 0xA0CC9EB06D3118CDULL;
		static constexpr auto Admin_Rotr1 = 17;
		static constexpr auto Admin_Add2 = 0x2AF9257775C5D0FFULL;
		static constexpr auto Admin_Rotr2 = 34;

		// ── HeapManager (entity list) ─────────────────────────────────
		static constexpr auto HeapManager = 0x3918638;            // OW_ENTITY_LIST
		static constexpr auto HeapManager_Var = 0x3918638;
		static constexpr auto HeapManager_Key = 0x37316FB2858F0E4AULL;
		static constexpr auto HeapManager_Pointer = 0x08;                 // OW_ENT_LINK

		// ── Component Decrypt Keys ────────────────────────────────────
		// Estas son las mismas que usa DecryptComponent — no tocar
		static constexpr auto Dec_ByteKey = 0x3762243;            // OW_ALT_BYTE_KEY
		static constexpr auto Dec_QwordPtr = 0x3A75970;            // OW_ALT_QWORD_PTR
		static constexpr auto Dec_QwordOff = 0x1D4;                // OW_ALT_QWORD_DYN_OFF

		// ── Visibility ────────────────────────────────────────────────
		static constexpr auto VisFN = 0x3840750;            // OW_VIS_BYTE_KEY
		static constexpr auto VisRead = 0x3A75970;            // OW_VIS_ALT_QWORD_PTR
		static constexpr auto Vis_Key = 0xB16332F5C9047947ULL;// OW_VIS_DEC_XOR1
		static constexpr auto Vis_ByteKey = 0x3762893;            // OW_VIS_ALT_BYTE_KEY
		static constexpr auto Vis_QwordOff = 0xB2;                 // OW_VIS_ALT_QWORD_OFF
		static constexpr auto Vis_Sub1 = 0x20E7AF6FB94361E2ULL;// OW_VIS_ALT_SUB1
		static constexpr auto Vis_Xor1 = 0xAD17A4349D1E3445ULL;// OW_VIS_ALT_XOR1
		static constexpr auto Vis_Xor2 = 0x59FF47477EB2FE6EULL;// OW_VIS_ALT_XOR2
		static constexpr auto Vis_Rotr1 = 0x37;
		static constexpr auto Vis_Rotr2 = 0x3E;
		static constexpr auto Vis_CompOff = 0x98;                 // OW_VIS_COMPONENT_OFF
		static constexpr auto Vis_VisibleValue = 0xD0;                 // OW_VIS_VISIBLE_VALUE

		// ── Outline ───────────────────────────────────────────────────
		static constexpr auto OutlineFN = 0x3840C84;            // OW_DECRYPT_BYTE_KEY
		static constexpr auto OutlineRead = 0x3B4FA80;            // OW_DECRYPT_QWORD_PTR
		static constexpr auto Outline_Key = 0xB6326CCBCA7E34F4ULL;// OW_XOR2_VM

		// ── Misc — sin cambios ────────────────────────────────────────
		static constexpr auto SensitivePtr = 0x2054;
		static constexpr auto Silent = 0xF909A5;
	}
}
