// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.RegisterGlobalParameters
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class RegisterGlobalParameters : MonoBehaviour, ILocalizationParamsManager // TypeDefIndex: 1789
{
	// Methods

	// RVA: 0x6E61C0 Offset: 0x6E55C0 VA: 0x1806E61C0 Slot: 5
	public virtual void OnEnable()
	{
		// Ghidra: void I2_Loc_RegisterGlobalParameters__OnEnable(I2_Loc_RegisterGlobalParameters_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		System_Collections_Generic_List_ILocalizationParamsManager__o *pSVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344333d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Contains__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344333d = '\x01';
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

	// RVA: 0x6E6140 Offset: 0x6E5540 VA: 0x1806E6140 Slot: 6
	public virtual void OnDisable()
	{
		// Ghidra: void I2_Loc_RegisterGlobalParameters__OnDisable(I2_Loc_RegisterGlobalParameters_o *this, MethodInfo *method)
		System_Collections_Generic_List_object__o *__this_00;
		code *pcVar1;

		if (DAT_18344333e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<ILocalizationParamsManager>_Remove__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344333e = '\x01';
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

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 7
	public virtual string GetParameterValue(string ParamName)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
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
