// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.PersistentStorage（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public static class PersistentStorage // TypeDefIndex: 1699
{
	// Fields
	private static I2CustomPersistentStorage mStorage; // 0x0

	// Methods

	// RVA: 0x6978F0 Offset: 0x696CF0 VA: 0x1806978F0
	public static void SetSetting_String(string key, string value)
	{
		// Ghidra: void I2_Loc_PersistentStorage__SetSetting_String(System_String_o *key, System_String_o *value, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		Il2CppObject *msg;

		if (DAT_183443194 == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_183443194 = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pIVar1->SetSetting_String(key,value) /*virtual slot 4*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x697450 Offset: 0x696850 VA: 0x180697450
	public static string GetSetting_String(string key, string defaultValue)
	{
		// Ghidra: System_String_o * I2_Loc_PersistentStorage__GetSetting_String(System_String_o *key, System_String_o *defaultValue, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		Il2CppObject *msg;
		System_String_o *pSVar3;

		if (DAT_183443195 == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_183443195 = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar3 = (System_String_o *)pIVar1->GetSetting_String(key,defaultValue) /*virtual slot 5*/;
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x6972C0 Offset: 0x6966C0 VA: 0x1806972C0
	public static void DeleteSetting(string key)
	{
		// Ghidra: void I2_Loc_PersistentStorage__DeleteSetting(System_String_o *key, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		Il2CppObject *msg;

		if (DAT_183443196 == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_183443196 = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pIVar1->DeleteSetting(key) /*virtual slot 6*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x697620 Offset: 0x696A20 VA: 0x180697620
	public static bool HasSetting(string key)
	{
		// Ghidra: bool I2_Loc_PersistentStorage__HasSetting(System_String_o *key, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *msg;

		if (DAT_183443197 == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_183443197 = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar3 = pIVar1->HasSetting(key) /*virtual slot 8*/;
			return (bool)uVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x697390 Offset: 0x696790 VA: 0x180697390
	public static void ForceSaveSettings()
	{
		// Ghidra: void I2_Loc_PersistentStorage__ForceSaveSettings(MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		Il2CppObject *msg;

		if (DAT_183443198 == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_183443198 = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pIVar1->ForceSaveSettings() /*virtual slot 7*/;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x697110 Offset: 0x696510 VA: 0x180697110
	public static bool CanAccessFiles()
	{
		// Ghidra: bool I2_Loc_PersistentStorage__CanAccessFiles(MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *msg;

		if (DAT_183443199 == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_183443199 = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar3 = pIVar1->CanAccessFiles() /*virtual slot 9*/;
			return (bool)uVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6977E0 Offset: 0x696BE0 VA: 0x1806977E0
	public static bool SaveFile(PersistentStorage.eFileType fileType, string fileName, string data, bool logExceptions = True)
	{
		// Ghidra: bool I2_Loc_PersistentStorage__SaveFile(int32_t fileType, System_String_o *fileName, System_String_o *data, bool logExceptions, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *msg;

		if (DAT_18344319a == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo);
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_18344319a = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			uVar3 = pIVar1->SaveFile((ulonglong)(uint)fileType,fileName,data,logExceptions) /*virtual slot 10*/;
			return (bool)uVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x6976F0 Offset: 0x696AF0 VA: 0x1806976F0
	public static string LoadFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True)
	{
		// Ghidra: System_String_o * I2_Loc_PersistentStorage__LoadFile(int32_t fileType, System_String_o *fileName, bool logExceptions, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		Il2CppObject *msg;
		System_String_o *pSVar3;
		undefined7 in_register_00000081;

		if (DAT_18344319b == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo,fileName,CONCAT71(in_register_00000081,logExceptions));
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_18344319b = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			pSVar3 = (System_String_o *)pIVar1->LoadFile((ulonglong)(uint)fileType,fileName,(ulonglong)logExceptions) /*virtual slot 11*/;
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x6971D0 Offset: 0x6965D0 VA: 0x1806971D0
	public static bool DeleteFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True)
	{
		// Ghidra: bool I2_Loc_PersistentStorage__DeleteFile(int32_t fileType, System_String_o *fileName, bool logExceptions, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *msg;
		undefined7 in_register_00000081;

		if (DAT_18344319c == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo,fileName,CONCAT71(in_register_00000081,logExceptions));
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_18344319c = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			uVar3 = pIVar1->DeleteFile((ulonglong)(uint)fileType,fileName,(ulonglong)logExceptions) /*virtual slot 12*/;
			return (bool)uVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x697530 Offset: 0x696930 VA: 0x180697530
	public static bool HasFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True)
	{
		// Ghidra: bool I2_Loc_PersistentStorage__HasFile(int32_t fileType, System_String_o *fileName, bool logExceptions, MethodInfo *method)
		I2_Loc_I2CustomPersistentStorage_o *pIVar1;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *msg;
		undefined7 in_register_00000081;

		if (DAT_18344319d == '\0') {
			FUN_1802b54c0(&I2_Loc_I2CustomPersistentStorage_TypeInfo,fileName,CONCAT71(in_register_00000081,logExceptions));
			FUN_1802b54c0(&I2_Loc_PersistentStorage_TypeInfo);
			DAT_18344319d = '\x01';
		}
		if (I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage == (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_I2CustomPersistentStorage_TypeInfo);
			Mathk__Log__ICF1633(msg);
			I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage = (I2_Loc_I2CustomPersistentStorage_o *)msg;
			thunk_FUN_180331db0(I2_Loc_PersistentStorage_TypeInfo->static_fields,msg);
		}
		pIVar1 = I2_Loc_PersistentStorage_TypeInfo->static_fields->mStorage;
		if (pIVar1 != (I2_Loc_I2CustomPersistentStorage_o *)0x0) {
			uVar3 = pIVar1->HasFile((ulonglong)(uint)fileType,fileName,(ulonglong)logExceptions) /*virtual slot 13*/;
			return (bool)uVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}
}

// Namespace: 
public enum PersistentStorage.eFileType // TypeDefIndex: 1698
{
	// Fields
	public int value__; // 0x0
	public const PersistentStorage.eFileType Raw = 0;
	public const PersistentStorage.eFileType Persistent = 1;
	public const PersistentStorage.eFileType Temporal = 2;
	public const PersistentStorage.eFileType Streaming = 3;
}
