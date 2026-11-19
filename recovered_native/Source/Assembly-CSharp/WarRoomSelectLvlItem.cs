// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: WarRoomSelectLvlItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class WarRoomSelectLvlItem : MonoBehaviour // TypeDefIndex: 1194
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgIcon; // 0x28
	public TextMeshProUGUI TxtRewards; // 0x30
	public LocalizationParamsManager ParamsLen; // 0x38
	public LevelInfo TgtLvl; // 0x40
	private LevelData _tgtLvl; // 0x48

	// Methods

	// RVA: 0x5B6550 Offset: 0x5B5950 VA: 0x1805B6550
	private void Awake()
	{
		// Ghidra: void WarRoomSelectLvlItem__Awake(WarRoomSelectLvlItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442942 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_WarRoomSelectLvlItem_OnClicked__);
			DAT_183442942 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_WarRoomSelectLvlItem_OnClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar4->OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5B6660 Offset: 0x5B5A60 VA: 0x1805B6660
	public void Init(CharMetaInst charInst, LevelData lvlData)
	{
		// Ghidra: void WarRoomSelectLvlItem__Init(WarRoomSelectLvlItem_o *this, CharMetaInst_o *charInst, LevelData_o *lvlData, MethodInfo *method)
		float fVar1;
		UnityEngine_UI_Image_o *__this_00;
		System_Int32_array *pSVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		code *pcVar4;
		int32_t value;
		LevelInfo_o *pLVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		Cost_o *pCVar9;
		System_String_o *str1;
		System_String_o *str2;
		System_String_o *pSVar10;
		uint rt;
		longlong lVar11;
		UnityEngine_Vector3_o aUStack_48 [2];

		if (DAT_183442943 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3504/*" "*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_183442943 = '\x01';
		}
		if (lvlData != (LevelData_o *)0x0) {
			pLVar5 = LevelData__GetInfo(lvlData);
			this->TgtLvl = pLVar5;
			thunk_FUN_180331db0(&this->TgtLvl,pLVar5);
			this->_tgtLvl = lvlData;
			thunk_FUN_180331db0(&this->_tgtLvl);
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
				pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_48,pUVar7);
				fVar1 = pUVar8->x;
				pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
					pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_48,pUVar7);
					if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0].z = 0.0;
						aUStack_48[0].y = pUVar8->y;
						aUStack_48[0].x = fVar1;
						UnityEngine_Transform__set_localPosition(pUVar6,aUStack_48);
						__this_00 = this->ImgIcon;
						pLVar5 = LevelData__GetInfo(lvlData);
						if ((pLVar5 != (LevelInfo_o *)0x0) && (__this_00 != (UnityEngine_UI_Image_o *)0x0)) {
							UnityEngine_UI_Image__set_sprite(__this_00,pLVar5->SprIcon);
							if ((charInst != (CharMetaInst_o *)0x0) && (pLVar5 = this->TgtLvl, pLVar5 != (LevelInfo_o *)0x0)) {
								pCVar9 = LevelInfo__GetWarRoomReward(pLVar5,charInst->Type);
								rt = 0;
								if (pCVar9 != (Cost_o *)0x0) {
									lVar11 = 0x20;
									pSVar10 = "";
									while (pSVar2 = pCVar9->Num, pSVar2 != (System_Int32_array *)0x0) {
										if (*(int *)&pSVar2->max_length <= (int)rt) {
											pTVar3 = this->TxtRewards;
											pSVar10 = Cost__ToString(pSVar2," ");
											if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
												(*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,pSVar10);
												pLVar5 = this->TgtLvl;
												if (pLVar5 != (LevelInfo_o *)0x0) {
													value = LevelInfo__GetWarRoomLengthMinutes(pLVar5,charInst->Type);
													I2_Loc_LocUtl__SetParameterValue(this->ParamsLen,"num",value);
													pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
													if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
														UnityEngine_Transform__SetAsLastSibling(pUVar6);
														return;
													}
												}
											}
											break;
										}
										if (*(uint *)&pSVar2->max_length <= rt) {
	LAB_1805b695b:
											FUN_1802b5700();
											pcVar4 = (code *)swi(3);
											(*pcVar4)();
											return;
										}
										if (0 < *(int *)((longlong)pSVar2->m_Items + lVar11 + -0x20)) {
											str1 = BuildingUtl__GetResourceIconTag(rt);
											pSVar2 = pCVar9->Num;
											if (pSVar2 == (System_Int32_array *)0x0) break;
											if (*(uint *)&pSVar2->max_length <= rt) goto LAB_1805b695b;
											str2 = System_Int32__ToString((int)pSVar2 + 0x20 + rt * 4);
											pSVar10 = System_String__Concat(pSVar10,str1,str2," ");
										}
										rt = rt + 1;
										lVar11 = lVar11 + 4;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x5B6970 Offset: 0x5B5D70 VA: 0x1805B6970
	private void OnClicked()
	{
		// Ghidra: void WarRoomSelectLvlItem__OnClicked(WarRoomSelectLvlItem_o *this, MethodInfo *method)
		AssignWorkerUI_o *__this_00;
		code *pcVar1;

		if (DAT_183442944 == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			DAT_183442944 = '\x01';
		}
		__this_00 = AssignWorkerUI_TypeInfo->static_fields->I;
		if (__this_00 != (AssignWorkerUI_o *)0x0) {
			AssignWorkerUI__SelectLevel(__this_00,this);
			return;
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
}
