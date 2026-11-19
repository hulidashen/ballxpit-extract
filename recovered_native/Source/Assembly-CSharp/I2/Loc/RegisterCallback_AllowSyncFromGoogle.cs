// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.RegisterCallback_AllowSyncFromGoogle
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class RegisterCallback_AllowSyncFromGoogle : MonoBehaviour // TypeDefIndex: 1788
{
	// Methods

	// RVA: 0x6E5F50 Offset: 0x6E5350 VA: 0x1806E5F50
	public void Awake()
	{
		// Ghidra: void I2_Loc_RegisterCallback_AllowSyncFromGoogle__Awake(I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Func_LanguageSourceData__bool__o *pSVar5;
		uint uVar6;

		if (DAT_18344333a == '\0') {
			FUN_1802b54c0(&System_Func<LanguageSourceData,_bool>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344333a = '\x01';
		}
		pSVar5 = (System_Func_LanguageSourceData__bool__o *)thunk_FUN_1802f0450(System_Func<LanguageSourceData,_bool>_TypeInfo);
		if (this == (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		System_Func<object,_bool>___ctor__ICF2();
		I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong) &I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle >> 0xc);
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

	// RVA: 0x6E6080 Offset: 0x6E5480 VA: 0x1806E6080
	public void OnEnable()
	{
		// Ghidra: void I2_Loc_RegisterCallback_AllowSyncFromGoogle__OnEnable(I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Func_LanguageSourceData__bool__o *pSVar5;
		uint uVar6;

		if (DAT_18344333b == '\0') {
			FUN_1802b54c0(&System_Func<LanguageSourceData,_bool>_TypeInfo);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344333b = '\x01';
		}
		pSVar5 = (System_Func_LanguageSourceData__bool__o *)thunk_FUN_1802f0450(System_Func<LanguageSourceData,_bool>_TypeInfo);
		if (this == (I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		System_Func<object,_bool>___ctor__ICF2();
		I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle = pSVar5;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong) &I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle >> 0xc);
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

	// RVA: 0x6E6010 Offset: 0x6E5410 VA: 0x1806E6010
	public void OnDisable()
	{
		// Ghidra: void I2_Loc_RegisterCallback_AllowSyncFromGoogle__OnDisable(I2_Loc_RegisterCallback_AllowSyncFromGoogle_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_18344333c == '\0') {
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			DAT_18344333c = '\x01';
		}
		I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle = (System_Func_LanguageSourceData__bool__o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong) &I2_Loc_LocalizationManager_TypeInfo->static_fields->Callback_AllowSyncFromGoogle >> 0xc);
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

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 4
	public virtual bool AllowSyncFromGoogle(LanguageSourceData Source)
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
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
