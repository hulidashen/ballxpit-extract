// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DLCUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class DLCUtl // TypeDefIndex: 278
{
	// Fields
	public static bool kAltitudeSickness; // 0x0
	public const int kDefaultMinAltitudeSicknessStat = 5;

	// Methods

	[Extension]
	// RVA: 0x7020E0 Offset: 0x7014E0 VA: 0x1807020E0
	public static bool IsDLC(LevelType lt)
	{
		// Ghidra: bool DLCUtl__IsDLC(int32_t lt, MethodInfo *method)
		return lt - 8U < 4;
	}

	// RVA: 0x701FA0 Offset: 0x7013A0 VA: 0x180701FA0
	public static bool CanAccessDLC(DLCId id)
	{
		// Ghidra: bool DLCUtl__CanAccessDLC(int32_t id, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		System_Collections_Generic_List_LevelData____o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		if (DAT_1834434aa == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834434aa = '\x01';
		}
		bVar4 = Toybox_Port_PlatformDLCMgr__OwnsDLC(id);
		if (!bVar4) {
			return bVar4;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pSVar2 = pMVar1->NGPlusLvlData,pSVar2 != (System_Collections_Generic_List_LevelData____o *)0x0)) {
			return 0 < pSVar2->_size;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x702070 Offset: 0x701470 VA: 0x180702070
	public static float GetAltitudeSicknessReductionPct()
	{
		// Ghidra: float DLCUtl__GetAltitudeSicknessReductionPct(MethodInfo *method)
		BuildingMgr_o *pBVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_1834434ab == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			DAT_1834434ab = '\x01';
		}
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BuildingMgr_o *)0x0) {
			return 0.8 - pBVar1->AltitudeSicknessPctReduction;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x702020 Offset: 0x701420 VA: 0x180702020
	public static int GetAltitudeSicknessMinStat()
	{
		// Ghidra: int32_t DLCUtl__GetAltitudeSicknessMinStat(MethodInfo *method)
		BuildingMgr_o *pBVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_1834434ac == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			DAT_1834434ac = '\x01';
		}
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BuildingMgr_o *)0x0) {
			return pBVar1->AltitudeSicknessMinStatBonus + 5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	[Extension]
	// RVA: 0x7020D0 Offset: 0x7014D0 VA: 0x1807020D0
	public static bool IsDLCProp(PropertyType prop)
	{
		// Ghidra: bool DLCUtl__IsDLCProp(int32_t prop, MethodInfo *method)
		return 0xb4 < prop;
	}
}
