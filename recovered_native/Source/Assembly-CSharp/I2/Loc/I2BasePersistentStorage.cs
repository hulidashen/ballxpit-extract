// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.I2BasePersistentStorage
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public abstract class I2BasePersistentStorage // TypeDefIndex: 1700
{
	// Methods

	// RVA: 0x694130 Offset: 0x693530 VA: 0x180694130 Slot: 4
	public virtual void SetSetting_String(string key, string value)
	{
		// Ghidra: void I2_Loc_I2BasePersistentStorage__SetSetting_String(I2_Loc_I2BasePersistentStorage_o *this, System_String_o *key, System_String_o *value , MethodInfo *method)
		int iVar1;
		code *pcVar2;
		Il2CppObject *arg0;
		System_String_o *pSVar3;
		System_String_o *value_00;
		int iVar4;
		int32_t length;
		double dVar5;
		int aiStackX_18 [2];
		int aiStack_58 [12];

		if (DAT_18344319e == '\0') {
			FUN_1802b54c0(&StringLiteral_11834/*"[I2split]{0}{1}"*/);
			FUN_1802b54c0(&StringLiteral_11157/*"[$I2#@div$]"*/);
			DAT_18344319e = '\x01';
		}
		iVar4 = 0;
		aiStackX_18[0] = 0;
		if (value != (System_String_o *)0x0) {
			iVar1 = value->_stringLength;
			if (iVar1 < 0x1f41) {
				Toybox_Port_PlatformPlayerPrefsManager__SetString(key,value);
			}
			else {
				if (DAT_183441d8d == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441d8d = '\x01';
				}
				dVar5 = (double)FUN_18034a5b0((double)((float)iVar1 / 8000.0));
				aiStackX_18[0] = (int)dVar5;
				for (; iVar4 < aiStackX_18[0]; iVar4 = iVar4 + 1) {
					aiStack_58[0] = iVar4;
					arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_58);
					pSVar3 = System_String__Format("[I2split]{0}{1}",arg0,(Il2CppObject *)key);
					length = iVar1 + iVar4 * -8000;
					if (8000 < length) {
						length = 8000;
					}
					value_00 = System_String__Substring(value,iVar4 * 8000,length);
					Toybox_Port_PlatformPlayerPrefsManager__SetString(pSVar3,value_00);
				}
				pSVar3 = System_Int32__ToString((int32_t)aiStackX_18);
				pSVar3 = System_String__Concat("[$I2#@div$]",pSVar3);
				Toybox_Port_PlatformPlayerPrefsManager__SetString(key,pSVar3);
			}
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x693BD0 Offset: 0x692FD0 VA: 0x180693BD0 Slot: 5
	public virtual string GetSetting_String(string key, string defaultValue)
	{
		// Ghidra: System_String_o * I2_Loc_I2BasePersistentStorage__GetSetting_String(I2_Loc_I2BasePersistentStorage_o *this, System_String_o *key, System_String_o *defaultValue, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		System_Globalization_CultureInfo_o *provider;
		Il2CppObject *arg0;
		System_String_o *pSVar5;
		int iVar6;
		int aiStack_38 [8];

		if (DAT_18344319f == '\0') {
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11834/*"[I2split]{0}{1}"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_11827/*"[I2split]"*/);
			DAT_18344319f = '\x01';
		}
		pSVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetString(key,defaultValue);
		bVar2 = System_String__IsNullOrEmpty(pSVar4);
		if (!bVar2) {
			if (pSVar4 == (System_String_o *)0x0) {
	LAB_180693d89:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar4 = (System_String_o *)(*pcVar1)();
				return pSVar4;
			}
			bVar2 = System_String__StartsWith(pSVar4,"[I2split]",4);
			if (bVar2) {
				if ("[I2split]" == (System_String_o *)0x0) {
					FUN_1802b5710();
					goto LAB_180693d89;
				}
				pSVar4 = System_String__Substring(pSVar4,("[I2split]"->fields)._stringLength);
				provider = System_Globalization_CultureInfo__get_InvariantCulture();
				iVar3 = System_Int32__Parse(pSVar4,(System_IFormatProvider_o *)provider);
				pSVar4 = "";
				for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
					aiStack_38[0] = iVar6;
					arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_38);
					pSVar5 = System_String__Format("[I2split]{0}{1}",arg0,(Il2CppObject *)key);
					pSVar5 = Toybox_Port_PlatformPlayerPrefsManager__GetString(pSVar5,"");
					pSVar4 = System_String__Concat(pSVar4,pSVar5);
				}
			}
		}
		return pSVar4;
	}

	// RVA: 0x693A20 Offset: 0x692E20 VA: 0x180693A20 Slot: 6
	public virtual void DeleteSetting(string key)
	{
		// Ghidra: void I2_Loc_I2BasePersistentStorage__DeleteSetting(I2_Loc_I2BasePersistentStorage_o *this, System_String_o *key, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		System_String_o *pSVar4;
		System_Globalization_CultureInfo_o *provider;
		Il2CppObject *arg0;
		int iVar5;
		int aiStackX_20 [2];

		if (DAT_1834431a0 == '\0') {
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11834/*"[I2split]{0}{1}"*/);
			FUN_1802b54c0(&StringLiteral_11827/*"[I2split]"*/);
			DAT_1834431a0 = '\x01';
		}
		pSVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetString(key,(System_String_o *)0x0);
		bVar2 = System_String__IsNullOrEmpty(pSVar4);
		if (!bVar2) {
			if (pSVar4 == (System_String_o *)0x0) {
	LAB_180693baa:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			bVar2 = System_String__StartsWith(pSVar4,"[I2split]",4);
			if (bVar2) {
				if ("[I2split]" == (System_String_o *)0x0) {
					FUN_1802b5710();
					goto LAB_180693baa;
				}
				pSVar4 = System_String__Substring(pSVar4,("[I2split]"->fields)._stringLength);
				provider = System_Globalization_CultureInfo__get_InvariantCulture();
				iVar3 = System_Int32__Parse(pSVar4,(System_IFormatProvider_o *)provider);
				for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
					aiStackX_20[0] = iVar5;
					arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
					pSVar4 = System_String__Format("[I2split]{0}{1}",arg0,(Il2CppObject *)key);
					Toybox_Port_PlatformPlayerPrefsManager__DeleteKey(pSVar4);
				}
			}
		}
		Toybox_Port_PlatformPlayerPrefsManager__DeleteKey(key);
		return;
	}

	// RVA: 0x693BC0 Offset: 0x692FC0 VA: 0x180693BC0 Slot: 7
	public virtual void ForceSaveSettings()
	{
		// Ghidra: void I2_Loc_I2BasePersistentStorage__ForceSaveSettings(I2_Loc_I2BasePersistentStorage_o *this, MethodInfo *method)
		Toybox_Port_PlatformPlayerPrefsManager__Save();
		return;
	}

	// RVA: 0x693EA0 Offset: 0x6932A0 VA: 0x180693EA0 Slot: 8
	public virtual bool HasSetting(string key)
	{
		// Ghidra: bool I2_Loc_I2BasePersistentStorage__HasSetting(I2_Loc_I2BasePersistentStorage_o *this, System_String_o *key, MethodInfo *method)
		bool bVar1;

		bVar1 = Toybox_Port_PlatformPlayerPrefsManager__HasKey(key);
		return bVar1;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 9
	public virtual bool CanAccessFiles()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x694320 Offset: 0x693720 VA: 0x180694320
	private string UpdateFilename(PersistentStorage.eFileType fileType, string fileName)
	{
		// Ghidra: System_String_o * I2_Loc_I2BasePersistentStorage__UpdateFilename(I2_Loc_I2BasePersistentStorage_o *this, int32_t fileType, System_String_o *fileName, MethodInfo *method)
		System_String_o *pSVar1;

		if (DAT_1834431a1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			DAT_1834431a1 = '\x01';
		}
		if (fileType == 1) {
			pSVar1 = UnityEngine_Application__get_persistentDataPath();
		}
		else if (fileType == 2) {
			pSVar1 = UnityEngine_Application__get_temporaryCachePath();
		}
		else {
			if (fileType != 3) {
				return fileName;
			}
			pSVar1 = UnityEngine_Application__get_streamingAssetsPath();
		}
		pSVar1 = System_String__Concat(pSVar1,"/",fileName);
		return pSVar1;
	}

	// RVA: 0x694000 Offset: 0x693400 VA: 0x180694000 Slot: 10
	public virtual bool SaveFile(PersistentStorage.eFileType fileType, string fileName, string data, bool logExceptions = True)
	{
		// Ghidra: bool I2_Loc_I2BasePersistentStorage__SaveFile(I2_Loc_I2BasePersistentStorage_o *this, int32_t fileType, System_String_o *fileName, System_String_o *data, bool logExceptions, MethodInfo *method)
		char cVar1;
		System_String_o *path;
		System_Text_Encoding_o *encoding;

		cVar1 = this->CanAccessFiles() /*virtual slot 9*/;
		if (cVar1 != '\0') {
			path = I2_Loc_I2BasePersistentStorage__UpdateFilename(this,fileType,fileName);
			encoding = System_Text_Encoding__get_UTF8();
			System_IO_File__WriteAllText(path,data,encoding);
		}
		return cVar1 != '\0';
	}

	// RVA: 0x693EB0 Offset: 0x6932B0 VA: 0x180693EB0 Slot: 11
	public virtual string LoadFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True)
	{
		// Ghidra: System_String_o * I2_Loc_I2BasePersistentStorage__LoadFile(I2_Loc_I2BasePersistentStorage_o *this, int32_t fileType, System_String_o *fileName, bool logExceptions, MethodInfo *method)
		char cVar1;
		System_String_o *pSVar2;
		System_Text_Encoding_o *encoding;

		cVar1 = this->CanAccessFiles() /*virtual slot 9*/;
		if (cVar1 != '\0') {
			pSVar2 = I2_Loc_I2BasePersistentStorage__UpdateFilename(this,fileType,fileName);
			encoding = System_Text_Encoding__get_UTF8();
			pSVar2 = System_IO_File__ReadAllText(pSVar2,encoding);
			return pSVar2;
		}
		return (System_String_o *)0x0;
	}

	// RVA: 0x693910 Offset: 0x692D10 VA: 0x180693910 Slot: 12
	public virtual bool DeleteFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True)
	{
		// Ghidra: bool I2_Loc_I2BasePersistentStorage__DeleteFile(I2_Loc_I2BasePersistentStorage_o *this, int32_t fileType, System_String_o *fileName, bool logExceptions, MethodInfo *method)
		char cVar1;
		System_String_o *path;

		cVar1 = this->CanAccessFiles() /*virtual slot 9*/;
		if (cVar1 != '\0') {
			path = I2_Loc_I2BasePersistentStorage__UpdateFilename(this,fileType,fileName);
			System_IO_File__Delete(path);
		}
		return cVar1 != '\0';
	}

	// RVA: 0x693D90 Offset: 0x693190 VA: 0x180693D90 Slot: 13
	public virtual bool HasFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True)
	{
		// Ghidra: bool I2_Loc_I2BasePersistentStorage__HasFile(I2_Loc_I2BasePersistentStorage_o *this, int32_t fileType, System_String_o *fileName, bool logExceptions, MethodInfo *method)
		char cVar1;
		bool bVar2;
		System_String_o *path;

		cVar1 = this->CanAccessFiles() /*virtual slot 9*/;
		if (cVar1 == '\0') {
			bVar2 = false;
		}
		else {
			path = I2_Loc_I2BasePersistentStorage__UpdateFilename(this,fileType,fileName);
			bVar2 = System_IO_File__Exists(path);
		}
		return bVar2;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	protected void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
