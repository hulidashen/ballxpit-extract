// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatPropDisplayItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatPropDisplayItem : MonoBehaviour // TypeDefIndex: 1181
{
	// Fields
	public Localize LocLabel; // 0x20
	public TextMeshProUGUI TxtValue; // 0x28
	public TextMeshProUGUI TxtChange; // 0x30
	public StatPropType Type; // 0x38
	public StatPropDisplayType DispType; // 0x3C
	private int _displayedInt; // 0x40
	private int _displayedIntMax; // 0x44
	private float _displayedFloat; // 0x48

	// Methods

	// RVA: 0x582930 Offset: 0x581D30 VA: 0x180582930
	private void InitInternal(StatPropType t)
	{
		// Ghidra: void StatPropDisplayItem__InitInternal(StatPropDisplayItem_o *this, int32_t t, MethodInfo *method)
		float fVar1;
		I2_Loc_Localize_o *pIVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		UpgradeMgr_o *__this_00;
		UnityEngine_Quaternion_StaticFields *pUVar4;
		code *pcVar5;
		bool bVar6;
		UnityEngine_GameObject_o *pUVar7;
		System_String_o *primary;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		UnityEngine_Quaternion_o aUStack_28 [2];

		if (DAT_1834428a7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_1834428a7 = '\x01';
		}
		pIVar2 = this->LocLabel;
		this->Type = t;
		if ((pIVar2 != (I2_Loc_Localize_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar7,true);
			pTVar3 = this->TxtValue;
			if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,true);
				pIVar2 = this->LocLabel;
				__this_00 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((__this_00 != (UpgradeMgr_o *)0x0) && (primary = UpgradeMgr__GetStatPropLabelSlug(__this_00,t),pIVar2 != (I2_Loc_Localize_o *)0x0)) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar2,primary);
					this->_displayedInt = 0;
					this->_displayedIntMax = 0;
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
						pUVar10 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)aUStack_28,pUVar9);
						fVar1 = pUVar10->x;
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							pUVar10 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)aUStack_28,pUVar9);
							if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
								aUStack_28[0].y = pUVar10->y;
								aUStack_28[0].x = fVar1;
								aUStack_28[0].z = 0.0;
								UnityEngine_Transform__set_localPosition(pUVar8,(UnityEngine_Vector3_o *)aUStack_28);
								pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (DAT_183441ca0 == '\0') {
									FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
									DAT_183441ca0 = '\x01';
								}
								pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
								if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
									aUStack_28[0].x = (pUVar4->identityQuaternion).x;
									aUStack_28[0].y = (pUVar4->identityQuaternion).y;
									aUStack_28[0].z = (pUVar4->identityQuaternion).z;
									aUStack_28[0].w = (pUVar4->identityQuaternion).w;
									UnityEngine_Transform__set_localRotation(pUVar8,aUStack_28);
									pTVar3 = this->TxtChange;
									this->_displayedFloat = 0.0;
									bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0);
									if (!bVar6) {
										return;
									}
									pTVar3 = this->TxtChange;
									if ((pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar3),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
										UnityEngine_GameObject__SetActive(pUVar7,true);
										pTVar3 = this->TxtChange;
										if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
											pTVar3->set_text("") /*virtual slot 66*/;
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
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x582540 Offset: 0x581940 VA: 0x180582540
	public void InitChar(CharMetaInst hInf, StatPropType t)
	{
		// Ghidra: void StatPropDisplayItem__InitChar(StatPropDisplayItem_o *this, CharMetaInst_o *hInf, int32_t t, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		code *pcVar2;
		int iVar3;
		int32_t iVar4;
		System_String_o *pSVar5;
		System_String_o *str2;
		TMPro_TextMeshProUGUI_o *pTVar6;
		float fVar7;

		if (DAT_1834428a8 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_12999/*"0.00"*/);
			DAT_1834428a8 = '\x01';
		}
		StatPropDisplayItem__InitInternal(this,t);
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 != (UpgradeMgr_o *)0x0) {
			iVar4 = UpgradeMgr__GetDisplayType(pUVar1,t);
			this->DispType = iVar4;
			iVar3 = (int)this;
			if (iVar4 == 0) {
				pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1805827b7;
				iVar4 = UpgradeMgr__GetStatPropInt(pUVar1,t);
				pTVar6 = this->TxtValue;
				this->_displayedInt = iVar4;
				pSVar5 = System_Int32__ToString(iVar3 + 0x40);
			}
			else {
				if (iVar4 == 1) {
					pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar1 != (UpgradeMgr_o *)0x0) {
						iVar4 = UpgradeMgr__CalculateStatPropIntMin(pUVar1,t);
						this->_displayedInt = iVar4;
						pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar1 != (UpgradeMgr_o *)0x0) {
							iVar4 = UpgradeMgr__CalculateStatPropIntMax(pUVar1,t);
							pTVar6 = this->TxtValue;
							this->_displayedIntMax = iVar4;
							pSVar5 = System_Int32__ToString(iVar3 + 0x40);
							str2 = System_Int32__ToString(iVar3 + 0x44);
							pSVar5 = System_String__Concat(pSVar5,"-",str2);
							if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
								pTVar6->set_text(pSVar5) /*virtual slot 66*/;
								return;
							}
						}
					}
					goto LAB_1805827b7;
				}
				if (iVar4 == 2) {
					pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1805827b7;
					fVar7 = UpgradeMgr__GetStatPropFloat(pUVar1,t);
					pTVar6 = this->TxtValue;
					this->_displayedFloat = fVar7;
					pSVar5 = System_Single__ToString(fVar7,"0.00");
				}
				else {
					if (iVar4 != 3) {
						return;
					}
					pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar1 == (UpgradeMgr_o *)0x0) goto LAB_1805827b7;
					fVar7 = UpgradeMgr__GetStatPropFloat(pUVar1,t);
					pTVar6 = this->TxtValue;
					this->_displayedFloat = fVar7;
					pSVar5 = System_Single__ToString(fVar7 * 100.0,"0.00");
					pSVar5 = StatUtl__FormatPct(pSVar5);
				}
			}
			if (pTVar6 != (TMPro_TextMeshProUGUI_o *)0x0) {
				pTVar6->set_text(pSVar5) /*virtual slot 66*/;
				return;
			}
		}
	LAB_1805827b7:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5827C0 Offset: 0x581BC0 VA: 0x1805827C0
	public void InitEmpty()
	{
		// Ghidra: void StatPropDisplayItem__InitEmpty(StatPropDisplayItem_o *this, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *pUVar4;

		if (DAT_1834428a9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834428a9 = '\x01';
		}
		__this_00 = this->LocLabel;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar4,false);
				pTVar1 = this->TxtValue;
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
					if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar4,false);
						pTVar1 = this->TxtChange;
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
						if (!bVar3) {
							return;
						}
						pTVar1 = this->TxtChange;
						if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
							pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
							if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar4,false);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5828A0 Offset: 0x581CA0 VA: 0x1805828A0
	public void InitGame(StatPropType t)
	{
		// Ghidra: void StatPropDisplayItem__InitGame(StatPropDisplayItem_o *this, int32_t t, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		CharInfo_o *__this_00;
		code *pcVar2;
		CharMetaInst_o *hInf;

		if (DAT_1834428aa == '\0') {
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834428aa = '\x01';
		}
		StatPropDisplayItem__InitInternal(this,t);
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if ((pUVar1 != (UpgradeMgr_o *)0x0) && (__this_00 = pUVar1->CurChar, __this_00 != (CharInfo_o *)0x0)) {
			hInf = CharInfo__GetInst(__this_00);
			StatPropDisplayItem__InitChar(this,hInf,t);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x582110 Offset: 0x581510 VA: 0x180582110
	public void CheckForChange()
	{
		// Ghidra: void StatPropDisplayItem__CheckForChange(StatPropDisplayItem_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		int iVar3;
		UpgradeMgr_o *pUVar4;
		code *pcVar5;
		int32_t iVar6;
		int32_t iVar7;
		System_String_o *str1;
		System_String_o *pSVar8;
		System_String_array *values;
		TMPro_TextMeshProUGUI_o *pTVar9;
		System_String_o *str2;
		TMPro_TextMeshProUGUI_c *pTVar10;
		float fVar11;
		int aiStackX_18 [2];

		if (DAT_1834428ab == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_12999/*"0.00"*/);
			FUN_1802b54c0(&StringLiteral_9648/*"("*/);
			FUN_1802b54c0(&StringLiteral_7507/*"%)"*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_9746/*"(+"*/);
			DAT_1834428ab = '\x01';
		}
		iVar3 = this->DispType;
		aiStackX_18[0] = 0;
		if (iVar3 == 0) {
			pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
			iVar6 = UpgradeMgr__GetStatPropInt(pUVar4,this->Type);
			iVar3 = this->_displayedInt;
			if (iVar3 < iVar6) {
				aiStackX_18[0] = iVar6 - this->_displayedInt;
				pTVar9 = this->TxtChange;
				str1 = System_Int32__ToString((int32_t)aiStackX_18);
				pSVar8 = "(+";
				str2 = ")";
			}
			else {
				if (iVar3 <= iVar6) {
					return;
				}
				aiStackX_18[0] = iVar6 - this->_displayedInt;
				pTVar9 = this->TxtChange;
				str1 = System_Int32__ToString((int32_t)aiStackX_18);
				pSVar8 = "(";
				str2 = ")";
			}
		}
		else {
			if (iVar3 == 1) {
				pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
				iVar6 = UpgradeMgr__CalculateStatPropIntMin(pUVar4,this->Type);
				pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
				iVar7 = UpgradeMgr__CalculateStatPropIntMax(pUVar4,this->Type);
				if ((iVar6 == this->_displayedInt) && (iVar7 == this->_displayedIntMax)) {
					return;
				}
				pTVar9 = this->TxtChange;
				values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
				if (values == (System_String_array *)0x0) goto LAB_18058252f;
				if (*(int *)&values->max_length == 0) {
	LAB_180582535:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				values->m_Items[0] = "(+";
				thunk_FUN_180331db0(values->m_Items);
				aiStackX_18[0] = iVar6 - this->_displayedInt;
				pSVar8 = System_Int32__ToString((int32_t)aiStackX_18);
				if (*(uint *)&values->max_length < 2) goto LAB_180582535;
				values->m_Items[1] = pSVar8;
				thunk_FUN_180331db0(values->m_Items + 1,pSVar8);
				if (*(uint *)&values->max_length < 3) goto LAB_180582535;
				values->m_Items[2] = "-";
				thunk_FUN_180331db0(values->m_Items + 2);
				aiStackX_18[0] = iVar7 - this->_displayedIntMax;
				pSVar8 = System_Int32__ToString((int32_t)aiStackX_18);
				if (*(uint *)&values->max_length < 4) goto LAB_180582535;
				values->m_Items[3] = pSVar8;
				thunk_FUN_180331db0(values->m_Items + 3,pSVar8);
				if (*(uint *)&values->max_length < 5) goto LAB_180582535;
				values->m_Items[4] = ")";
				thunk_FUN_180331db0(values->m_Items + 4);
				pSVar8 = System_String__Concat(values);
				if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_18058252f;
				pTVar10 = pTVar9->klass;
				goto LAB_18058225e;
			}
			if (iVar3 == 2) {
				pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
				fVar11 = UpgradeMgr__GetStatPropFloat(pUVar4,this->Type);
				pfVar1 = &this->_displayedFloat;
				if (*pfVar1 <= fVar11 && fVar11 != *pfVar1) {
					pTVar9 = this->TxtChange;
					str1 = System_Single__ToString(fVar11 - this->_displayedFloat,"0.00");
					pSVar8 = "(+";
					str2 = ")";
				}
				else {
					fVar2 = this->_displayedFloat;
					if (fVar2 <= fVar11) {
						return;
					}
					pTVar9 = this->TxtChange;
					str1 = System_Single__ToString(fVar11 - fVar2,"0.00");
					pSVar8 = "(";
					str2 = ")";
				}
			}
			else {
				if (iVar3 != 3) {
					return;
				}
				pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_18058252f;
				fVar11 = UpgradeMgr__GetStatPropFloat(pUVar4,this->Type);
				pfVar1 = &this->_displayedFloat;
				if (fVar11 < *pfVar1 || fVar11 == *pfVar1) {
					fVar2 = this->_displayedFloat;
					if (fVar2 <= fVar11) {
						return;
					}
					pTVar9 = this->TxtChange;
					str1 = System_Single__ToString((fVar11 - fVar2) * 100.0,"0.00");
					pSVar8 = "(";
					str2 = "%)";
				}
				else {
					pTVar9 = this->TxtChange;
					str1 = System_Single__ToString((fVar11 - this->_displayedFloat) * 100.0,"0.00");
					pSVar8 = "(+";
					str2 = "%)";
				}
			}
		}
		pSVar8 = System_String__Concat(pSVar8,str1,str2);
		if (pTVar9 == (TMPro_TextMeshProUGUI_o *)0x0) {
	LAB_18058252f:
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pTVar10 = pTVar9->klass;
	LAB_18058225e:
		(*(pTVar10->vtable)._66_set_text.methodPtr)(pTVar9,pSVar8,(pTVar10->vtable)._66_set_text.method);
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
