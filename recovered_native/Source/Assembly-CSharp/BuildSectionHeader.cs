// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildSectionHeader
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildSectionHeader : MonoBehaviour // TypeDefIndex: 986
{
	// Fields
	public Localize LocLabel; // 0x20
	public TextMeshProUGUI TxtLabel; // 0x28
	public static readonly string[] kEconomySubCatLabels; // 0x0
	public static readonly string[] kWarfareSubCatLabels; // 0x8

	// Methods

	// RVA: 0x505030 Offset: 0x504430 VA: 0x180505030
	public void Init(BuildingCat cat, int subCat)
	{
		// Ghidra: void BuildSectionHeader__Init(BuildSectionHeader_o *this, int32_t cat, int32_t subCat, MethodInfo *method)
		uint uVar1;
		I2_Loc_Localize_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar2;
		System_String_array *pSVar3;
		code *pcVar4;
		UnityEngine_Transform_o *__this_01;

		if (DAT_1834425a1 == '\0') {
			FUN_1802b54c0(&BuildSectionHeader_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834425a1 = '\x01';
		}
		__this_00 = this->LocLabel;
		if (cat == 0) {
			pSVar3 = BuildSectionHeader_TypeInfo->static_fields->kEconomySubCatLabels;
			if (pSVar3 == (System_String_array *)0x0) goto LAB_18050516f;
			uVar1 = *(uint *)&pSVar3->max_length;
	joined_r0x00018050516b:
			if (uVar1 <= (uint)subCat) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18050516f;
			I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3->m_Items[subCat]);
		}
		else {
			if (cat == 1) {
				pSVar3 = BuildSectionHeader_TypeInfo->static_fields->kWarfareSubCatLabels;
				if (pSVar3 == (System_String_array *)0x0) goto LAB_18050516f;
				uVar1 = *(uint *)&pSVar3->max_length;
				goto joined_r0x00018050516b;
			}
			if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_18050516f;
			I2_Loc_Localize__SetTerm__ICF2(__this_00,(System_String_o *)0x0);
			pTVar2 = this->TxtLabel;
			if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18050516f;
			pTVar2->set_text("") /*virtual slot 66*/;
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetAsLastSibling(__this_01);
			return;
		}
	LAB_18050516f:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x504FC0 Offset: 0x5043C0 VA: 0x180504FC0
	public void InitLocked()
	{
		// Ghidra: void BuildSectionHeader__InitLocked(BuildSectionHeader_o *this, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *__this_01;

		if (DAT_1834425a2 == '\0') {
			FUN_1802b54c0(&StringLiteral_14047/*"Locked"*/);
			DAT_1834425a2 = '\x01';
		}
		__this_00 = this->LocLabel;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(__this_00,"Locked");
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x505180 Offset: 0x504580 VA: 0x180505180
	private static void .cctor()
	{
		// Ghidra: void BuildSectionHeader___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		uint uVar6;

		if (DAT_1834425a3 == '\0') {
			FUN_1802b54c0(&BuildSectionHeader_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_15437/*"warfare_risenballbylon"*/);
			FUN_1802b54c0(&StringLiteral_15423/*"warfare_general"*/);
			FUN_1802b54c0(&StringLiteral_15430/*"warfare_level_completion"*/);
			FUN_1802b54c0(&StringLiteral_12363/*"Stat Bonuses"*/);
			FUN_1802b54c0(&StringLiteral_16098/*"Miscellaneous"*/);
			FUN_1802b54c0(&StringLiteral_7341/*"Resources"*/);
			FUN_1802b54c0(&StringLiteral_12370/*"Stat Scaling"*/);
			FUN_1802b54c0(&StringLiteral_12643/*"Storage"*/);
			FUN_1802b54c0(&StringLiteral_4433/*"Harvest Upgrades"*/);
			FUN_1802b54c0(&StringLiteral_2895/*"Gathering"*/);
			DAT_1834425a3 = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
		if (pSVar5 == (System_String_array *)0x0) {
	LAB_1805053dc:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "Resources";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "Gathering";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "Storage";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "Harvest Upgrades";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "Miscellaneous";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							BuildSectionHeader_TypeInfo->static_fields->kEconomySubCatLabels = pSVar5;
							thunk_FUN_180331db0(BuildSectionHeader_TypeInfo->static_fields,pSVar5);
							pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
							if (pSVar5 == (System_String_array *)0x0) goto LAB_1805053dc;
							if (*(int *)&pSVar5->max_length != 0) {
								pSVar5->m_Items[0] = "Stat Bonuses";
								thunk_FUN_180331db0(pSVar5->m_Items);
								if (1 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[1] = "Stat Scaling";
									thunk_FUN_180331db0(pSVar5->m_Items + 1);
									if (2 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[2] = "warfare_level_completion";
										thunk_FUN_180331db0(pSVar5->m_Items + 2);
										if (3 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[3] = "warfare_general";
											thunk_FUN_180331db0(pSVar5->m_Items + 3);
											if (4 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[4] = "warfare_risenballbylon";
												thunk_FUN_180331db0(pSVar5->m_Items + 4);
												BuildSectionHeader_TypeInfo->static_fields->kWarfareSubCatLabels = pSVar5;
												if (_DAT_183459b48 != 0) {
													uVar6 = (uint)((ulonglong) &BuildSectionHeader_TypeInfo->static_fields->kWarfareSubCatLabels >> 0xc);
													puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
													do {
														uVar3 = *puVar1;
														LOCK();
														uVar2 = *puVar1;
														if (uVar3 == uVar2) {
															*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
														}
														UNLOCK();
													} while (uVar3 != uVar2);
												}
												return;
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}
