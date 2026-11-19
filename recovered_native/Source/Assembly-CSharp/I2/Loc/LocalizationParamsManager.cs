// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.LocalizationParamsManager（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class LocalizationParamsManager : MonoBehaviour, ILocalizationParamsManager // TypeDefIndex: 1786
{
	// Fields
	[SerializeField]
	public List<LocalizationParamsManager.ParamValue> _Params; // 0x20
	public bool _IsGlobalManager; // 0x28

	// Methods

	// RVA: 0x6DAA20 Offset: 0x6D9E20 VA: 0x1806DAA20 Slot: 4
	public string GetParameterValue(string ParamName)
	{
		// Ghidra: System_String_o * I2_Loc_LocalizationParamsManager__GetParameterValue(I2_Loc_LocalizationParamsManager_o *this, System_String_o *ParamName, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_Guid__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		System_String_o *pSVar5;
		int index;
		System_String_o *pSStack_18;
		System_String_o *pSStack_10;

		if (DAT_183443333 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
			DAT_183443333 = '\x01';
		}
		if (this->_Params != (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
			index = 0;
			iVar1 = ((this->_Params)->fields)._size;
			if (0 < iVar1) {
				do {
					pSVar2 = (System_Collections_Generic_List_Guid__o *)this->_Params;
					if (pSVar2 == (System_Collections_Generic_List_Guid__o *)0x0) {
	LAB_1806daae8:
						FUN_1802b5710();
						pcVar3 = (code *)swi(3);
						pSVar5 = (System_String_o *)(*pcVar3)();
						return pSVar5;
					}
					System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)&pSStack_18,pSVar2,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
					bVar4 = System_String__Equals__ICF2(pSStack_18,ParamName);
					if (bVar4) {
						pSVar2 = (System_Collections_Generic_List_Guid__o *)this->_Params;
						if (pSVar2 != (System_Collections_Generic_List_Guid__o *)0x0) {
							System_Collections_Generic_List<Guid>__get_Item((System_Guid_o *)&pSStack_18,pSVar2,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
							return pSStack_10;
						}
						goto LAB_1806daae8;
					}
					index = index + 1;
				} while (index < iVar1);
			}
		}
		return (System_String_o *)0x0;
	}

	// RVA: 0x6DACF0 Offset: 0x6DA0F0 VA: 0x1806DACF0
	public void SetParameterValue(string ParamName, string ParamValue, bool localize = True)
	{
		// Ghidra: void I2_Loc_LocalizationParamsManager__SetParameterValue(I2_Loc_LocalizationParamsManager_o *this, System_String_o *ParamName, System_String_o *ParamValue, bool localize, MethodInfo *method)
		int32_t *piVar1;
		I2_Loc_LocalizationParamsManager_ParamValue_o *pIVar2;
		int iVar3;
		uint uVar4;
		System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *pSVar5;
		System_Collections_Generic_List_Guid__o *pSVar6;
		I2_Loc_LocalizationParamsManager_ParamValue_array *pIVar7;
		code *pcVar8;
		MethodInfo *pMVar9;
		undefined auVar10 [16];
		undefined8 uVar11;
		bool bVar12;
		I2_Loc_Localize_o *__this_00;
		int index;
		undefined auStack_48 [4];
		undefined4 uStack_44;
		undefined8 uStack_40;
		undefined auStack_38 [4];
		undefined4 uStack_34;
		undefined8 uStack_30;
		System_Guid_o SStack_28;

		if (DAT_183443334 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_set_Item__);
			DAT_183443334 = '\x01';
		}
		pSVar5 = this->_Params;
		index = 0;
		_auStack_38 = ZEXT816(0);
		_auStack_48 = ZEXT816(0);
		if (pSVar5 != (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
			iVar3 = pSVar5->_size;
			uVar11 = 0;
			if (0 < iVar3) {
				do {
					pSVar6 = (System_Collections_Generic_List_Guid__o *)this->_Params;
					if (pSVar6 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1806daf6a;
					System_Collections_Generic_List<Guid>__get_Item(&SStack_28,pSVar6,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
					bVar12 = System_String__Equals__ICF2((System_String_o *)CONCAT44(SStack_28._4_4_,SStack_28._a),ParamName);
					if (bVar12) {
						pSVar6 = (System_Collections_Generic_List_Guid__o *)this->_Params;
						if (pSVar6 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1806daf6a;
						System_Collections_Generic_List<Guid>__get_Item(&SStack_28,pSVar6,index,(MethodInfo_1351840 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_get_Item__);
						uStack_34._0_2_ = SStack_28._b;
						uStack_34._2_2_ = SStack_28._c;
						auStack_38 = (undefined  [4])SStack_28._a;
						uStack_30 = ParamValue;
						thunk_FUN_180331db0(&uStack_30,ParamValue);
						auVar10 = _auStack_38;
						pSVar5 = this->_Params;
						if (pSVar5 == (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) goto LAB_1806daf6a;
						SStack_28._a = (int32_t)auStack_38;
						SStack_28._b = (int16_t)uStack_34;
						SStack_28._c = uStack_34._2_2_;
						SStack_28._8_4_ = (int32_t)uStack_30;
						SStack_28._h = uStack_30._4_1_;
						SStack_28._i = uStack_30._5_1_;
						SStack_28._j = uStack_30._6_1_;
						SStack_28._k = uStack_30._7_1_;
						_auStack_38 = auVar10;
						System_Collections_Generic_List<Substring>__set_Item((System_Collections_Generic_List_T__o *)pSVar5,index,(UnityEngine_InputSystem_Utilities_Substring_o *)&SStack_28,(MethodInfo_1362080 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_set_Item__);
						goto LAB_1806daed7;
					}
					index = index + 1;
					uVar11 = uStack_40;
				} while (index < iVar3);
			}
			uStack_40 = uVar11;
			pSVar5 = this->_Params;
			_auStack_48 = ParamName;
			thunk_FUN_180331db0(auStack_48,ParamName);
			uStack_40 = ParamValue;
			thunk_FUN_180331db0(&uStack_40,ParamValue);
			auVar10 = _auStack_48;
			pMVar9 = Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__;
			if (pSVar5 != (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
				piVar1 = &pSVar5->_version;
				*piVar1 = *piVar1 + 1;
				pIVar7 = pSVar5->_items;
				if (pIVar7 != (I2_Loc_LocalizationParamsManager_ParamValue_array *)0x0) {
					uVar4 = pSVar5->_size;
					if (uVar4 < *(uint *)&pIVar7->max_length) {
						pSVar5->_size = uVar4 + 1;
						if (*(uint *)&pIVar7->max_length <= uVar4) {
							FUN_1802b5700();
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						pIVar2 = pIVar7->m_Items + (int)uVar4;
						*(undefined (*) [4])&pIVar2->Name = auStack_48;
						*(undefined4 *)((longlong)&pIVar2->Name + 4) = uStack_44;
						*(int32_t *)&pIVar2->Value = (int32_t)uStack_40;
						*(undefined4 *)((longlong)&pIVar2->Value + 4) = uStack_40._4_4_;
						thunk_FUN_180331db0(pIVar7->m_Items + (int)uVar4,0);
					}
					else {
						SStack_28._a = (int32_t)auStack_48;
						SStack_28._b = (int16_t)uStack_44;
						SStack_28._c = uStack_44._2_2_;
						SStack_28._8_4_ = (int32_t)uStack_40;
						SStack_28._h = uStack_40._4_1_;
						SStack_28._i = uStack_40._5_1_;
						SStack_28._j = uStack_40._6_1_;
						SStack_28._k = uStack_40._7_1_;
						_auStack_48 = auVar10;
						System_Collections_Generic_List<Substring>__AddWithResize((System_Collections_Generic_List_T__o *)pSVar5,(UnityEngine_InputSystem_Utilities_Substring_o *)&SStack_28,(MethodInfo_1353590 *)pMVar9->klass->rgctx_data[0xe].method);
					}
	LAB_1806daed7:
					if (localize) {
						if (DAT_183443335 == '\0') {
							FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
							FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
							DAT_183443335 = '\x01';
						}
						__this_00 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
						bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
						if (bVar12) {
							if (__this_00 == (I2_Loc_Localize_o *)0x0) goto LAB_1806daf6a;
							I2_Loc_Localize__OnLocalize(__this_00,true);
						}
					}
					return;
				}
			}
		}
	LAB_1806daf6a:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x6DAC60 Offset: 0x6DA060 VA: 0x1806DAC60
	public void OnLocalize()
	{
		// Ghidra: void I2_Loc_LocalizationParamsManager__OnLocalize(I2_Loc_LocalizationParamsManager_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		I2_Loc_Localize_o *__this_00;

		if (DAT_183443335 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443335 = '\x01';
		}
		__this_00 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			if (__this_00 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__OnLocalize(__this_00,true);
				return;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}

	// RVA: 0x6DAB70 Offset: 0x6D9F70 VA: 0x1806DAB70 Slot: 5
	public virtual void OnEnable()
	{
		// Ghidra: void I2_Loc_LocalizationParamsManager__OnEnable(I2_Loc_LocalizationParamsManager_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (this->_IsGlobalManager == false) {
			return;
		}
		if (DAT_183443336 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443336 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_object__o *)I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			bVar3 = System_Collections_Generic_List<object>__Contains(__this_00,(Il2CppObject *)this,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			if (bVar3) {
				return;
			}
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
			if (pSVar1 != (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) {
				FUN_180001f30(pSVar1,this,Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
				I2_Loc_LocalizationManager__LocalizeAll(true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DA940 Offset: 0x6D9D40 VA: 0x1806DA940
	public void DoAutoRegister()
	{
		// Ghidra: void I2_Loc_LocalizationParamsManager__DoAutoRegister(I2_Loc_LocalizationParamsManager_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183443336 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443336 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_object__o *)I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			bVar3 = System_Collections_Generic_List<object>__Contains(__this_00,(Il2CppObject *)this,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			if (bVar3) {
				return;
			}
			pSVar1 = I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
			if (pSVar1 != (System_Collections_Generic_List_ILocalizationParamsManager__o *)0x0) {
				FUN_180001f30(pSVar1,this,Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
				I2_Loc_LocalizationManager__LocalizeAll(true);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x6DAAF0 Offset: 0x6D9EF0 VA: 0x1806DAAF0
	public void OnDisable()
	{
		// Ghidra: void I2_Loc_LocalizationParamsManager__OnDisable(I2_Loc_LocalizationParamsManager_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;

		if (DAT_183443337 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Remove__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_183443337 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_object__o *)I2_Loc_LocalizationManager_TypeInfo->static_fields->ParamManagers;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			System_Collections_Generic_List<object>__Remove(__this_00,(Il2CppObject *)this,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<ILocalizationParamsManager>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6DAF80 Offset: 0x6DA380 VA: 0x1806DAF80
	public void .ctor()
	{
		// Ghidra: void I2_Loc_LocalizationParamsManager___ctor(I2_Loc_LocalizationParamsManager_o *this, MethodInfo *method)
		System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *__this_00;

		if (DAT_183443338 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
			DAT_183443338 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__);
		this->_Params = __this_00;
		thunk_FUN_180331db0(&this->_Params);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
public struct LocalizationParamsManager.ParamValue // TypeDefIndex: 1785
{
	// Fields
	public string Name; // 0x0
	public string Value; // 0x8
}
