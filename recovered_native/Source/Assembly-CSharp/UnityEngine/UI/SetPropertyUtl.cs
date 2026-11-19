// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UnityEngine.UI.SetPropertyUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: UnityEngine.UI
public static class SetPropertyUtl // TypeDefIndex: 1696
{
	// Methods

	// RVA: 0x697B70 Offset: 0x696F70 VA: 0x180697B70
	public static bool SetColor(ref Color currentValue, Color newValue)
	{
		// Ghidra: bool TMPro_SetPropertyUtility__SetColor__ICF3(UnityEngine_Color_o *currentValue, UnityEngine_Color_o *newValue, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;

		if ((((currentValue->r == newValue->r) && (currentValue->g == newValue->g)) && (currentValue->b == newValue->b)) && (currentValue->a == newValue->a)) {
			return false;
		}
		fVar1 = newValue->g;
		fVar2 = newValue->b;
		fVar3 = newValue->a;
		currentValue->r = newValue->r;
		currentValue->g = fVar1;
		currentValue->b = fVar2;
		currentValue->a = fVar3;
		return true;
	}

	// RVA: -1 Offset: -1
	public static bool SetStruct<T>(ref T currentValue, T newValue) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9D52A0 Offset: 0x9D46A0 VA: 0x1809D52A0
	|-SetPropertyUtl.SetStruct<Int32Enum>
	|
	|-RVA: 0x9D5830 Offset: 0x9D4C30 VA: 0x1809D5830
	|-SetPropertyUtl.SetStruct<float>
	|
	|-RVA: 0x9D5130 Offset: 0x9D4530 VA: 0x1809D5130
	|-SetPropertyUtl.SetStruct<__Il2CppFullySharedGenericStructType>
	*/

	// ▼ 泛型实例: SetPropertyUtl.SetStruct<Int32Enum>   (RVA: 0x9D52A0  VA: 0x1809D52A0)
	public static bool SetStruct<T>(ref T currentValue, T newValue)
	{
		// Ghidra: bool UnityEngine_UI_SetPropertyUtl__SetStruct<Int32Enum>__ICF2(int32_t *currentValue, int32_t newValue, MethodInfo_9D52A0 *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		bool bVar3;
		longlong *plVar4;

		if (method->rgctx_data == (MethodInfo_9D52A0_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		plVar4 = (longlong *)FUN_180029d50(method->rgctx_data->_0_System_Collections_Generic_EqualityComparer_T__get_Default);
		if (plVar4 != (longlong *)0x0) {
			cVar2 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*currentValue,newValue,*(undefined8 *)(*plVar4 + 0x1c0));
			if (cVar2 == '\0') {
				*currentValue = newValue;
				return true;
			}
			return false;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar3 = (bool)(*pcVar1)();
		return bVar3;
	}

	// ▼ 泛型实例: SetPropertyUtl.SetStruct<float>   (RVA: 0x9D5830  VA: 0x1809D5830)
	public static bool SetStruct<T>(ref T currentValue, T newValue)
	{
		// Ghidra: bool UnityEngine_UI_SetPropertyUtl__SetStruct<float>__ICF2(float *currentValue, float newValue, MethodInfo_9D5830 *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		bool bVar3;
		longlong *plVar4;

		if (method->rgctx_data == (MethodInfo_9D5830_RGCTXs *)0x0) {
			FUN_1802b2cd0(method);
		}
		plVar4 = (longlong *)FUN_18002c120(method->rgctx_data->_0_System_Collections_Generic_EqualityComparer_T__get_Default);
		if (plVar4 != (longlong *)0x0) {
			cVar2 = (**(code **)(*plVar4 + 0x1b8))(plVar4,*currentValue,newValue,*(undefined8 *)(*plVar4 + 0x1c0));
			if (cVar2 == '\0') {
				*currentValue = newValue;
				return true;
			}
			return false;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar3 = (bool)(*pcVar1)();
		return bVar3;
	}

	// ▼ 泛型实例: SetPropertyUtl.SetStruct<__Il2CppFullySharedGenericStructType>   (RVA: 0x9D5130  VA: 0x1809D5130)
	public static bool SetStruct<T>(ref T currentValue, T newValue)
	{
		// Ghidra: undefined8 UnityEngine_UI_SetPropertyUtl__SetStruct<__Il2CppFullySharedGenericStructType>__ICF2(undefined8 currentValue, undefined8 param_2, longlong param_3)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		longlong lVar1;
		undefined4 uVar2;
		code *pcVar3;
		longlong lVar4;
		longlong lVar5;
		longlong lVar6;
		longlong *plVar7;
		longlong lVar8;
		undefined8 uVar9;
		char acStackX_8 [8];
		undefined8 auStack_70 [5];
		char *apcStack_48 [2];
		longlong lStack_38;
		longlong lStack_30;

		if (*(longlong *)(param_3 + 0x38) == 0) {
			auStack_70[0] = 0x1809d5167;
			FUN_1802b2cd0(param_3);
		}
		uVar2 = *(undefined4 *)(*(longlong *)(*(longlong *)(param_3 + 0x38) + 0x20) + 0xfc);
		auStack_70[0] = 0x1809d5195;
		lVar5 = FUN_1803442c0(0xffffffffffffff0);
		lVar5 = -lVar5;
		lVar1 = (longlong)&lStack_38 + lVar5;
		*(undefined8 *)((longlong)auStack_70 + lVar5) = 0x1809d51b2;
		lVar6 = FUN_1803442c0();
		lVar6 = -lVar6;
		lVar8 = (longlong)&lStack_38 + lVar6 + lVar5;
		pcVar3 = *(code **)**(undefined8 **)(param_3 + 0x38);
		*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d51c6;
		plVar7 = (longlong *)(*pcVar3)();
		*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d51d7;
		FUN_180377590(lVar1,currentValue,uVar2);
		*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d51e5;
		FUN_180377590(lVar8,param_2,uVar2);
		if (plVar7 != (longlong *)0x0) {
			lVar4 = *(longlong *)(*plVar7 + 0x1c0);
			pcVar3 = *(code **)(lVar4 + 0x10);
			uVar9 = *(undefined8 *)(lVar4 + 8);
			lStack_38 = lVar1;
			lStack_30 = lVar8;
			*(char **)((longlong)apcStack_48 + lVar6 + lVar5) = acStackX_8;
			*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d5222;
			(*pcVar3)(uVar9,lVar4,plVar7,&lStack_38);
			if (acStackX_8[0] == '\0') {
				*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d5236;
				FUN_180377590(lVar1,param_2,uVar2);
				*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d5244;
				FUN_180377590(currentValue,lVar1,uVar2);
				lVar8 = *(longlong *)(*(longlong *)(param_3 + 0x38) + 0x20);
				if ((*(byte *)(lVar8 + 0x135) & 1) == 0) {
					*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d525d;
					lVar8 = FUN_1802b2c50(lVar8);
				}
				*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d526b;
				FUN_1802b4800(lVar8,currentValue,lVar1);
				uVar9 = 1;
			}
			else {
				uVar9 = 0;
			}
			return uVar9;
		}
		*(undefined8 *)((longlong)auStack_70 + lVar6 + lVar5) = 0x1809d5290;
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar9 = (*pcVar3)();
		return uVar9;
	}

	// RVA: -1 Offset: -1
	public static bool SetClass<T>(ref T currentValue, T newValue) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9D4770 Offset: 0x9D3B70 VA: 0x1809D4770
	|-SetPropertyUtl.SetClass<object>
	*/

	// ▼ 泛型实例: SetPropertyUtl.SetClass<object>   (RVA: 0x9D4770  VA: 0x1809D4770)
	public static bool SetClass<T>(ref T currentValue, T newValue)
	{
		// Ghidra: bool TMPro_SetPropertyUtility__SetClass<object>__ICF3(Il2CppObject **currentValue, Il2CppObject *newValue, MethodInfo_9D4770 *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppClass *pIVar1;
		char cVar2;

		if (*currentValue == (Il2CppObject *)0x0) {
			if (newValue == (Il2CppObject *)0x0) {
				return false;
			}
		}
		else {
			pIVar1 = (*currentValue)->klass;
			cVar2 = (*pIVar1->vtable[0].methodPtr)(*currentValue,newValue,pIVar1->vtable[0].method);
			if (cVar2 != '\0') {
				return false;
			}
		}
		*currentValue = newValue;
		thunk_FUN_180331db0(currentValue,newValue);
		return true;
	}
}
