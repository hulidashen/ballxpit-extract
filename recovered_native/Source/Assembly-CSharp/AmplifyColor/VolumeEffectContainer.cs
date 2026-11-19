// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.VolumeEffectContainer（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public class VolumeEffectContainer // TypeDefIndex: 1892
{
	// Fields
	public List<VolumeEffect> volumes; // 0x10

	// Methods

	// RVA: 0x6F8BB0 Offset: 0x6F7FB0 VA: 0x1806F8BB0
	public void .ctor()
	{
		// Ghidra: void AmplifyColor_VolumeEffectContainer___ctor(AmplifyColor_VolumeEffectContainer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_VolumeEffect__o *__this_00;
		uint uVar4;

		if (DAT_183443440 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<VolumeEffect>_TypeInfo);
			DAT_183443440 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = (System_Collections_Generic_List_VolumeEffect__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<VolumeEffect>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<VolumeEffect>__ctor__);
		this->volumes = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x6F8670 Offset: 0x6F7A70 VA: 0x1806F8670
	public void AddColorEffect(AmplifyColorEffect colorEffect)
	{
		// Ghidra: void AmplifyColor_VolumeEffectContainer__AddColorEffect(AmplifyColor_VolumeEffectContainer_o *this, AmplifyColorEffect_o *colorEffect, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffect__o *pSVar1;
		code *pcVar2;
		AmplifyColor_VolumeEffect_o *pAVar3;

		if (DAT_183443441 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_Add__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffect_TypeInfo);
			DAT_183443441 = '\x01';
		}
		pAVar3 = AmplifyColor_VolumeEffectContainer__FindVolumeEffect(this,colorEffect);
		if (pAVar3 == (AmplifyColor_VolumeEffect_o *)0x0) {
			pAVar3 = (AmplifyColor_VolumeEffect_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_TypeInfo);
			AmplifyColor_VolumeEffect___ctor(pAVar3,colorEffect);
			pSVar1 = this->volumes;
			if (pSVar1 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
				FUN_180001f30(pSVar1,pAVar3,Method_System_Collections_Generic_List<VolumeEffect>_Add__);
				if (pAVar3 != (AmplifyColor_VolumeEffect_o *)0x0) {
					AmplifyColor_VolumeEffect__UpdateVolume(pAVar3);
					return;
				}
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		AmplifyColor_VolumeEffect__UpdateVolume(pAVar3);
		return;
	}

	// RVA: 0x6F8730 Offset: 0x6F7B30 VA: 0x1806F8730
	public VolumeEffect AddJustColorEffect(AmplifyColorEffect colorEffect)
	{
		// Ghidra: AmplifyColor_VolumeEffect_o * AmplifyColor_VolumeEffectContainer__AddJustColorEffect(AmplifyColor_VolumeEffectContainer_o *this, AmplifyColorEffect_o *colorEffect, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_VolumeEffect__o *__this_00;
		AmplifyColor_VolumeEffect_array *pAVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		AmplifyColor_VolumeEffect_o *pAVar6;

		if (DAT_183443442 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_Add__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffect_TypeInfo);
			DAT_183443442 = '\x01';
		}
		pAVar6 = (AmplifyColor_VolumeEffect_o *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffect_TypeInfo);
		AmplifyColor_VolumeEffect___ctor(pAVar6,colorEffect);
		pMVar5 = Method_System_Collections_Generic_List<VolumeEffect>_Add__;
		__this_00 = this->volumes;
		if (__this_00 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pAVar3 = __this_00->_items;
			if (pAVar3 != (AmplifyColor_VolumeEffect_array *)0x0) {
				uVar2 = __this_00->_size;
				if (*(uint *)&pAVar3->max_length <= uVar2) {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pAVar6,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
					return pAVar6;
				}
				__this_00->_size = uVar2 + 1;
				if (uVar2 < *(uint *)&pAVar3->max_length) {
					pAVar3->m_Items[(int)uVar2] = pAVar6;
					thunk_FUN_180331db0(pAVar3->m_Items + (int)uVar2,pAVar6);
					return pAVar6;
				}
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				pAVar6 = (AmplifyColor_VolumeEffect_o *)(*pcVar4)();
				return pAVar6;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pAVar6 = (AmplifyColor_VolumeEffect_o *)(*pcVar4)();
		return pAVar6;
	}

	// RVA: 0x6F8820 Offset: 0x6F7C20 VA: 0x1806F8820
	public VolumeEffect FindVolumeEffect(AmplifyColorEffect colorEffect)
	{
		// Ghidra: AmplifyColor_VolumeEffect_o * AmplifyColor_VolumeEffectContainer__FindVolumeEffect(AmplifyColor_VolumeEffectContainer_o *this, AmplifyColorEffect_o *colorEffect, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffect__o *pSVar1;
		System_Collections_Generic_List_VolumeEffect__o *__this_00;
		UnityEngine_Object_o *pUVar2;
		code *pcVar3;
		int iVar4;
		bool bVar5;
		int64_t iVar6;
		AmplifyColor_VolumeEffect_o *pAVar7;
		int index;

		if (DAT_183443443 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443443 = '\x01';
		}
		pSVar1 = this->volumes;
		index = 0;
		while (pSVar1 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
			__this_00 = this->volumes;
			iVar4 = 0;
			if (pSVar1->_size <= index) goto joined_r0x0001806f8934;
			if ((__this_00 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<VolumeEffect>_get_Item__),iVar6 == 0)) break;
			pUVar2 = *(UnityEngine_Object_o **)(iVar6 + 0x10);
			bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)colorEffect);
			pSVar1 = this->volumes;
			if (bVar5) goto joined_r0x0001806f89f5;
			index = index + 1;
		}
	LAB_1806f8a0c:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pAVar7 = (AmplifyColor_VolumeEffect_o *)(*pcVar3)();
		return pAVar7;
	joined_r0x0001806f8934:
		index = iVar4;
		if (__this_00 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) goto LAB_1806f8a0c;
		if (__this_00->_size <= index) {
			return (AmplifyColor_VolumeEffect_o *)0x0;
		}
		pSVar1 = this->volumes;
		if ((pSVar1 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<VolumeEffect>_get_Item__),iVar6 == 0)) goto LAB_1806f8a0c;
		pUVar2 = *(UnityEngine_Object_o **)(iVar6 + 0x10);
		bVar5 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pSVar1 = this->volumes;
			if ((((pSVar1 == (System_Collections_Generic_List_VolumeEffect__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<VolumeEffect>_get_Item__),iVar6 == 0)) || (*(longlong *)(iVar6 + 0x10) == 0)) || (colorEffect == (AmplifyColorEffect_o *)0x0)) goto LAB_1806f8a0c;
			bVar5 = System_String__Equals__ICF2(*(System_String_o **)(*(longlong *)(iVar6 + 0x10) + 0x1c8),colorEffect->sharedInstanceID);
			if (bVar5) {
				pSVar1 = this->volumes;
	joined_r0x0001806f89f5:
				if (pSVar1 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
					pAVar7 = (AmplifyColor_VolumeEffect_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<VolumeEffect>_get_Item__);
					return pAVar7;
				}
				goto LAB_1806f8a0c;
			}
		}
		__this_00 = this->volumes;
		iVar4 = index + 1;
		goto joined_r0x0001806f8934;
	}

	// RVA: 0x6F8B50 Offset: 0x6F7F50 VA: 0x1806F8B50
	public void RemoveVolumeEffect(VolumeEffect volume)
	{
		// Ghidra: void AmplifyColor_VolumeEffectContainer__RemoveVolumeEffect(AmplifyColor_VolumeEffectContainer_o *this, AmplifyColor_VolumeEffect_o *volume, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffect__o *__this_00;
		code *pcVar1;

		if (DAT_183443444 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<VolumeEffect>_Remove__);
			DAT_183443444 = '\x01';
		}
		__this_00 = this->volumes;
		if (__this_00 != (System_Collections_Generic_List_VolumeEffect__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)volume,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<VolumeEffect>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6F8A20 Offset: 0x6F7E20 VA: 0x1806F8A20
	public AmplifyColorEffect[] GetStoredEffects()
	{
		// Ghidra: AmplifyColorEffect_array * AmplifyColor_VolumeEffectContainer__GetStoredEffects(AmplifyColor_VolumeEffectContainer_o *this, MethodInfo *method)
		System_Collections_Generic_List_VolumeEffect__o *source;
		System_Func_VolumeEffect__AmplifyColorEffect__o *selector;
		System_Collections_Generic_IEnumerable_TResult__o *source_00;
		AmplifyColorEffect_array *pAVar1;

		if (DAT_183443445 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<VolumeEffect,_AmplifyColorEffect>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_ToArray<AmplifyColorEffect>__);
			FUN_1802b54c0(&System_Func<VolumeEffect,_AmplifyColorEffect>_TypeInfo);
			FUN_1802b54c0(&Method_AmplifyColor_VolumeEffectContainer_<>c_<GetStoredEffects>b__6_0__);
			FUN_1802b54c0(&AmplifyColor_VolumeEffectContainer_<>c_TypeInfo);
			DAT_183443445 = '\x01';
		}
		source = this->volumes;
		selector = AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9__6_0;
		if (selector == (System_Func_VolumeEffect__AmplifyColorEffect__o *)0x0) {
			selector = (System_Func_VolumeEffect__AmplifyColorEffect__o *)thunk_FUN_1802f0450(System_Func<VolumeEffect,_AmplifyColorEffect>_TypeInfo);
			System_Func<object,_long>___ctor__ICF6();
			AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9__6_0 = selector;
			thunk_FUN_180331db0(&AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9__6_0,selector);
		}
		source_00 = System_Linq_Enumerable__Select<int,_int> ((System_Collections_Generic_IEnumerable_TSource__o *)source,(System_Func_TSource__TResult__o *)selector,(MethodInfo_8EEFE0 *)Method_System_Linq_Enumerable_Select<VolumeEffect,_AmplifyColorEffect>__);
		pAVar1 = (AmplifyColorEffect_array *)System_Linq_Enumerable__ToArray<object> ((System_Collections_Generic_IEnumerable_TSource__o *)source_00,(MethodInfo_8F4210 *)Method_System_Linq_Enumerable_ToArray<AmplifyColorEffect>__);
		return pAVar1;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class VolumeEffectContainer.<>c // TypeDefIndex: 1891
{
	// Fields
	public static readonly VolumeEffectContainer.<>c <>9; // 0x0
	public static Func<VolumeEffect, AmplifyColorEffect> <>9__6_0; // 0x8

	// Methods

	// RVA: 0x6F6590 Offset: 0x6F5990 VA: 0x1806F6590
	private static void .cctor()
	{
		// Ghidra: void AmplifyColor_VolumeEffectContainer_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_183443446 == '\0') {
			FUN_1802b54c0(&AmplifyColor_VolumeEffectContainer_<>c_TypeInfo);
			DAT_183443446 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AmplifyColor_VolumeEffectContainer_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields->__9 = (AmplifyColor_VolumeEffectContainer___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)AmplifyColor_VolumeEffectContainer_<>c_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6F5E80 Offset: 0x6F5280 VA: 0x1806F5E80
	internal AmplifyColorEffect <GetStoredEffects>b__6_0(VolumeEffect r)
	{
		// Ghidra: System_String_o * XGamingRuntime_SDK_<>c__<XGameSaveReadBlobData>b__32_0__ICF18(XGamingRuntime_SDK___c_o *this, XGamingRuntime_XGameSaveBlobInfo_o *x, MethodInfo *method )
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		System_String_o *pSVar2;

		if (x != (XGamingRuntime_XGameSaveBlobInfo_o *)0x0) {
			return x->_Name_k__BackingField;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}
}
