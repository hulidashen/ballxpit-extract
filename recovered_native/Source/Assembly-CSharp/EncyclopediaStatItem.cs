// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EncyclopediaStatItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EncyclopediaStatItem : MonoBehaviour // TypeDefIndex: 1011
{
	// Fields
	public RectTransform Xfm; // 0x20
	public Localize LocLabel; // 0x28
	public TextMeshProUGUI TxtStat; // 0x30

	// Methods

	// RVA: 0x514180 Offset: 0x513580 VA: 0x180514180
	public void Init(EncycloStat st)
	{
		// Ghidra: void EncyclopediaStatItem__Init(EncyclopediaStatItem_o *this, int32_t st, MethodInfo *method)
		float sec;
		I2_Loc_Localize_o *__this_00;
		System_String_array *pSVar1;
		System_Int32_array *pSVar2;
		MetaSaveData_o *pMVar3;
		UnityEngine_RectTransform_o *pUVar4;
		code *pcVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector2_o UVar6;
		int32_t __this_02;
		TMPro_TextMeshProUGUI_o *pTVar7;
		float fStackX_8;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183442618 == '\0') {
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			DAT_183442618 = '\x01';
		}
		__this_00 = this->LocLabel;
		pSVar1 = EncyclopediaUI_TypeInfo->static_fields->StatLabels;
		if (pSVar1 == (System_String_array *)0x0) goto LAB_180514543;
		if (*(uint *)&pSVar1->max_length <= (uint)st) {
	LAB_180514549:
			FUN_1802b5700();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_180514543;
		I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar1->m_Items[st]);
		switch(st) {
		case 0:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			sec = pMVar3->PlayTime;
			Mathk__FormatSeconds(sec);
			goto code_r0x000180514494;
		case 1:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			__this_02 = (int)pMVar3 + 0x130;
			break;
		case 2:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			__this_02 = (int)pMVar3 + 0x108;
			break;
		case 3:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar3 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar3->TotalResources, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180514543;
			if (*(int *)&pSVar2->max_length == 0) goto LAB_180514549;
			__this_02 = (int)pSVar2 + 0x20;
			break;
		case 4:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar3 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar3->TotalResources, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180514543;
			if (*(uint *)&pSVar2->max_length < 2) goto LAB_180514549;
			__this_02 = (int)pSVar2 + 0x24;
			break;
		case 5:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar3 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar3->TotalResources, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180514543;
			if (*(uint *)&pSVar2->max_length < 3) goto LAB_180514549;
			__this_02 = (int)pSVar2 + 0x28;
			break;
		case 6:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar3 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar3->TotalResources, pSVar2 == (System_Int32_array *)0x0)) goto LAB_180514543;
			if (*(uint *)&pSVar2->max_length < 4) goto LAB_180514549;
			__this_02 = (int)pSVar2 + 0x2c;
			break;
		case 7:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			__this_02 = (int)pMVar3 + 0x10c;
			break;
		case 8:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			__this_02 = (int)pMVar3 + 0x114;
			break;
		case 9:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			__this_02 = (int)pMVar3 + 0x110;
			break;
		case 10:
			pTVar7 = this->TxtStat;
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_180514543;
			__this_02 = (int)pMVar3 + 0x118;
			break;
		default:
			goto LAB_1805144b7;
		}
		System_Int32__ToString(__this_02,"N0");
	code_r0x000180514494:
		if (pTVar7 != (TMPro_TextMeshProUGUI_o *)0x0) {
			(*(pTVar7->klass->vtable)._66_set_text.methodPtr)(pTVar7);
	LAB_1805144b7:
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UnityEngine_Transform__SetAsLastSibling(__this_01);
				pUVar4 = this->Xfm;
				if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
					aUStack_28[0].z = 0.0;
					aUStack_28[0].x = 0.0;
					aUStack_28[0].y = 0.0;
					UnityEngine_Transform__set_localPosition((UnityEngine_Transform_o *)pUVar4,aUStack_28);
					pUVar4 = this->Xfm;
					if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
						UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar4);
						fStackX_8 = UVar6.x;
						UVar6.y = 30.0;
						UVar6.x = fStackX_8;
						UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar6);
						return;
					}
				}
			}
		}
	LAB_180514543:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x514130 Offset: 0x513530 VA: 0x180514130
	private void InitSmallStat()
	{
		// Ghidra: void EncyclopediaStatItem__InitSmallStat(EncyclopediaStatItem_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		UnityEngine_Vector2_o UVar2;
		float fStackX_8;

		__this_00 = this->Xfm;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar2 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
			fStackX_8 = UVar2.x;
			UVar2.y = 40.0;
			UVar2.x = fStackX_8;
			UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar2);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x514580 Offset: 0x513980 VA: 0x180514580
	public void Init(string label, int num)
	{
		// Ghidra: void EncyclopediaStatItem__Init(EncyclopediaStatItem_o *this, System_String_o *label, int32_t num, MethodInfo *method )
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar1;
		System_String_o *num_00;
		UnityEngine_Vector2_o UVar2;
		float fStackX_8;
		int32_t aiStackX_18 [4];

		aiStackX_18[0] = num;
		if (DAT_183442619 == '\0') {
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			DAT_183442619 = '\x01';
		}
		num_00 = System_Int32__ToString((int32_t)aiStackX_18,"N0");
		EncyclopediaStatItem__Init(this,label,num_00);
		__this_00 = this->Xfm;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar2 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
			fStackX_8 = UVar2.x;
			UVar2.y = 40.0;
			UVar2.x = fStackX_8;
			UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar2);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x514620 Offset: 0x513A20 VA: 0x180514620
	public void Init(string label, string num)
	{
		// Ghidra: void EncyclopediaStatItem__Init(EncyclopediaStatItem_o *this, System_String_o *label, System_String_o *num, MethodInfo *method)
		float fVar1;
		I2_Loc_Localize_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_RectTransform_o *__this_01;
		code *pcVar4;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Vector2_o UVar6;
		float fStackX_8;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = this->LocLabel;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(__this_00,label);
			pTVar2 = this->TxtStat;
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar2->klass->vtable)._66_set_text.methodPtr)();
				__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_02 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetAsLastSibling(__this_02);
					pUVar3 = this->Xfm;
					if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
						pUVar5 = UnityEngine_Transform__get_localPosition(aUStack_28,(UnityEngine_Transform_o *)pUVar3);
						__this_01 = this->Xfm;
						fVar1 = pUVar5->x;
						if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
							pUVar5 = UnityEngine_Transform__get_localPosition(aUStack_28,(UnityEngine_Transform_o *)__this_01);
							aUStack_28[0].y = pUVar5->y;
							aUStack_28[0].x = fVar1;
							aUStack_28[0].z = 0.0;
							UnityEngine_Transform__set_localPosition((UnityEngine_Transform_o *)pUVar3,aUStack_28);
							pUVar3 = this->Xfm;
							if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
								UVar6 = UnityEngine_RectTransform__get_sizeDelta(pUVar3);
								fStackX_8 = UVar6.x;
								UVar6.y = 40.0;
								UVar6.x = fStackX_8;
								UnityEngine_RectTransform__set_sizeDelta(pUVar3,UVar6);
								return;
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

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
