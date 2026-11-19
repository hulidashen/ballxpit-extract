// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.CustomLocalizeCallback
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[AddComponentMenu("I2/Localization/I2 Localize Callback")]
public class CustomLocalizeCallback : MonoBehaviour // TypeDefIndex: 1778
{
	// Fields
	public UnityEvent _OnLocalize; // 0x20

	// Methods

	// RVA: 0x6D3AD0 Offset: 0x6D2ED0 VA: 0x1806D3AD0
	public void OnEnable()
	{
		// Ghidra: void I2_Loc_CustomLocalizeCallback__OnEnable(I2_Loc_CustomLocalizeCallback_o *this, MethodInfo *method)
		System_Action_o *pSVar1;

		if (DAT_183443323 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_183443323 = '\x01';
		}
		pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
		System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t)Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
		I2_Loc_LocalizationManager__remove_OnLocalizeEvent((I2_Loc_LocalizationManager_OnLocalizeCallback_o *)pSVar1);
		pSVar1 = (System_Action_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
		System_Action___ctor__ICF34(pSVar1,(Il2CppObject *)this,(intptr_t)Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
		I2_Loc_LocalizationManager__add_OnLocalizeEvent((I2_Loc_LocalizationManager_OnLocalizeCallback_o *)pSVar1);
		return;
	}

	// RVA: 0x6D3A40 Offset: 0x6D2E40 VA: 0x1806D3A40
	public void OnDisable()
	{
		// Ghidra: void I2_Loc_CustomLocalizeCallback__OnDisable(I2_Loc_CustomLocalizeCallback_o *this, MethodInfo *method)
		System_Action_o *__this_00;

		if (DAT_183443324 == '\0') {
			FUN_1802b54c0(&Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
			DAT_183443324 = '\x01';
		}
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(I2_Loc_LocalizationManager_OnLocalizeCallback_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_I2_Loc_CustomLocalizeCallback_OnLocalize__);
		I2_Loc_LocalizationManager__remove_OnLocalizeEvent((I2_Loc_LocalizationManager_OnLocalizeCallback_o *)__this_00);
		return;
	}

	// RVA: 0x6D3B90 Offset: 0x6D2F90 VA: 0x1806D3B90
	public void OnLocalize()
	{
		// Ghidra: void I2_Loc_CustomLocalizeCallback__OnLocalize(I2_Loc_CustomLocalizeCallback_o *this, MethodInfo *method)
		UnityEngine_Events_UnityEvent_o *__this_00;
		code *pcVar1;

		__this_00 = this->_OnLocalize;
		if (__this_00 != (UnityEngine_Events_UnityEvent_o *)0x0) {
			UnityEngine_Events_UnityEvent__Invoke(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6D3BB0 Offset: 0x6D2FB0 VA: 0x1806D3BB0
	public void .ctor()
	{
		// Ghidra: void I2_Loc_CustomLocalizeCallback___ctor(I2_Loc_CustomLocalizeCallback_o *this, MethodInfo *method)
		UnityEngine_Events_UnityEvent_o *__this_00;

		if (DAT_183443325 == '\0') {
			FUN_1802b54c0(&UnityEngine_Events_UnityEvent_TypeInfo);
			DAT_183443325 = '\x01';
		}
		__this_00 = (UnityEngine_Events_UnityEvent_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityEvent_TypeInfo);
		UnityEngine_Events_UnityEvent___ctor(__this_00);
		this->_OnLocalize = __this_00;
		thunk_FUN_180331db0(&this->_OnLocalize);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
