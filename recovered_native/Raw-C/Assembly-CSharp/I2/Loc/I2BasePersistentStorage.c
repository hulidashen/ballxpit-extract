/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual void SetSetting_String(string key, string value) { } | RVA 0x694130 | VA 0x180694130 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$SetSetting_String ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_I2BasePersistentStorage__SetSetting_String
               (I2_Loc_I2BasePersistentStorage_o *__this,System_String_o *key,System_String_o *value
               ,MethodInfo *method)

{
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
    FUN_1802b54c0(&StringLiteral_11834);
    FUN_1802b54c0(&StringLiteral_11157);
    DAT_18344319e = '\x01';
  }
  iVar4 = 0;
  aiStackX_18[0] = 0;
  if (value != (System_String_o *)0x0) {
    iVar1 = (value->fields)._stringLength;
    if (iVar1 < 0x1f41) {
      Toybox_Port_PlatformPlayerPrefsManager__SetString(key,value,(MethodInfo *)0x0);
    }
    else {
      if (DAT_183441d8d == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441d8d = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar5 = (double)FUN_18034a5b0((double)((float)iVar1 / 8000.0));
      aiStackX_18[0] = (int)dVar5;
      for (; iVar4 < aiStackX_18[0]; iVar4 = iVar4 + 1) {
        aiStack_58[0] = iVar4;
        arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_58);
        pSVar3 = System_String__Format
                           (StringLiteral_11834,arg0,(Il2CppObject *)key,(MethodInfo *)0x0);
        length = iVar1 + iVar4 * -8000;
        if (8000 < length) {
          length = 8000;
        }
        value_00 = System_String__Substring(value,iVar4 * 8000,length,(MethodInfo *)0x0);
        Toybox_Port_PlatformPlayerPrefsManager__SetString(pSVar3,value_00,(MethodInfo *)0x0);
      }
      pSVar3 = System_Int32__ToString((int32_t)aiStackX_18,(MethodInfo *)0x0);
      pSVar3 = System_String__Concat(StringLiteral_11157,pSVar3,(MethodInfo *)0x0);
      Toybox_Port_PlatformPlayerPrefsManager__SetString(key,pSVar3,(MethodInfo *)0x0);
    }
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual string GetSetting_String(string key, string defaultValue) { } | RVA 0x693BD0 | VA 0x180693BD0 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$GetSetting_String ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_I2BasePersistentStorage__GetSetting_String
          (I2_Loc_I2BasePersistentStorage_o *__this,System_String_o *key,
          System_String_o *defaultValue,MethodInfo *method)

{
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
    FUN_1802b54c0(&StringLiteral_11834);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_11827);
    DAT_18344319f = '\x01';
  }
  pSVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetString(key,defaultValue,(MethodInfo *)0x0);
  bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
  if (!bVar2) {
    if (pSVar4 == (System_String_o *)0x0) {
LAB_180693d89:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
    bVar2 = System_String__StartsWith(pSVar4,StringLiteral_11827,4,(MethodInfo *)0x0);
    if (bVar2) {
      if (StringLiteral_11827 == (System_String_o *)0x0) {
        FUN_1802b5710();
        goto LAB_180693d89;
      }
      pSVar4 = System_String__Substring
                         (pSVar4,(StringLiteral_11827->fields)._stringLength,(MethodInfo *)0x0);
      if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      provider = System_Globalization_CultureInfo__get_InvariantCulture((MethodInfo *)0x0);
      iVar3 = System_Int32__Parse(pSVar4,(System_IFormatProvider_o *)provider,(MethodInfo *)0x0);
      pSVar4 = StringLiteral_2694;
      for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
        aiStack_38[0] = iVar6;
        arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStack_38);
        pSVar5 = System_String__Format
                           (StringLiteral_11834,arg0,(Il2CppObject *)key,(MethodInfo *)0x0);
        pSVar5 = Toybox_Port_PlatformPlayerPrefsManager__GetString
                           (pSVar5,StringLiteral_2694,(MethodInfo *)0x0);
        pSVar4 = System_String__Concat(pSVar4,pSVar5,(MethodInfo *)0x0);
      }
    }
  }
  return pSVar4;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual void DeleteSetting(string key) { } | RVA 0x693A20 | VA 0x180693A20 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$DeleteSetting ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_I2BasePersistentStorage__DeleteSetting
               (I2_Loc_I2BasePersistentStorage_o *__this,System_String_o *key,MethodInfo *method)

{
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
    FUN_1802b54c0(&StringLiteral_11834);
    FUN_1802b54c0(&StringLiteral_11827);
    DAT_1834431a0 = '\x01';
  }
  pSVar4 = Toybox_Port_PlatformPlayerPrefsManager__GetString
                     (key,(System_String_o *)0x0,(MethodInfo *)0x0);
  bVar2 = System_String__IsNullOrEmpty(pSVar4,(MethodInfo *)0x0);
  if (!bVar2) {
    if (pSVar4 == (System_String_o *)0x0) {
LAB_180693baa:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = System_String__StartsWith(pSVar4,StringLiteral_11827,4,(MethodInfo *)0x0);
    if (bVar2) {
      if (StringLiteral_11827 == (System_String_o *)0x0) {
        FUN_1802b5710();
        goto LAB_180693baa;
      }
      pSVar4 = System_String__Substring
                         (pSVar4,(StringLiteral_11827->fields)._stringLength,(MethodInfo *)0x0);
      if (*(int *)&(System_Globalization_CultureInfo_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      provider = System_Globalization_CultureInfo__get_InvariantCulture((MethodInfo *)0x0);
      iVar3 = System_Int32__Parse(pSVar4,(System_IFormatProvider_o *)provider,(MethodInfo *)0x0);
      for (iVar5 = 0; iVar5 < iVar3; iVar5 = iVar5 + 1) {
        aiStackX_20[0] = iVar5;
        arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
        pSVar4 = System_String__Format
                           (StringLiteral_11834,arg0,(Il2CppObject *)key,(MethodInfo *)0x0);
        Toybox_Port_PlatformPlayerPrefsManager__DeleteKey(pSVar4,(MethodInfo *)0x0);
      }
    }
  }
  Toybox_Port_PlatformPlayerPrefsManager__DeleteKey(key,(MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual void ForceSaveSettings() { } | RVA 0x693BC0 | VA 0x180693BC0 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$ForceSaveSettings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_I2BasePersistentStorage__ForceSaveSettings
               (I2_Loc_I2BasePersistentStorage_o *__this,MethodInfo *method)

{
  Toybox_Port_PlatformPlayerPrefsManager__Save((MethodInfo *)0x0);
  return;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual bool HasSetting(string key) { } | RVA 0x693EA0 | VA 0x180693EA0 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$HasSetting ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2BasePersistentStorage__HasSetting
               (I2_Loc_I2BasePersistentStorage_o *__this,System_String_o *key,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = Toybox_Port_PlatformPlayerPrefsManager__HasKey(key,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual bool CanAccessFiles() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: private string UpdateFilename(PersistentStorage.eFileType fileType, string fileName) { } | RVA 0x694320 | VA 0x180694320 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$UpdateFilename ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_I2BasePersistentStorage__UpdateFilename
          (I2_Loc_I2BasePersistentStorage_o *__this,int32_t fileType,System_String_o *fileName,
          MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_1834431a1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12691);
    DAT_1834431a1 = '\x01';
  }
  if (fileType == 1) {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = UnityEngine_Application__get_persistentDataPath((MethodInfo *)0x0);
  }
  else if (fileType == 2) {
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = UnityEngine_Application__get_temporaryCachePath((MethodInfo *)0x0);
  }
  else {
    if (fileType != 3) {
      return fileName;
    }
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = UnityEngine_Application__get_streamingAssetsPath((MethodInfo *)0x0);
  }
  pSVar1 = System_String__Concat(pSVar1,StringLiteral_12691,fileName,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual bool SaveFile(PersistentStorage.eFileType fileType, string fileName, string data, bool logExceptions = True) { } | RVA 0x694000 | VA 0x180694000 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$SaveFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2BasePersistentStorage__SaveFile
               (I2_Loc_I2BasePersistentStorage_o *__this,int32_t fileType,System_String_o *fileName,
               System_String_o *data,bool logExceptions,MethodInfo *method)

{
  char cVar1;
  System_String_o *path;
  System_Text_Encoding_o *encoding;
  
  cVar1 = (*(__this->klass->vtable)._9_CanAccessFiles.methodPtr)
                    (__this,(__this->klass->vtable)._9_CanAccessFiles.method);
  if (cVar1 != '\0') {
    path = I2_Loc_I2BasePersistentStorage__UpdateFilename
                     (__this,fileType,fileName,(MethodInfo *)0x0);
    encoding = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    System_IO_File__WriteAllText(path,data,encoding,(MethodInfo *)0x0);
  }
  return cVar1 != '\0';
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual string LoadFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True) { } | RVA 0x693EB0 | VA 0x180693EB0 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$LoadFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_I2BasePersistentStorage__LoadFile
          (I2_Loc_I2BasePersistentStorage_o *__this,int32_t fileType,System_String_o *fileName,
          bool logExceptions,MethodInfo *method)

{
  char cVar1;
  System_String_o *pSVar2;
  System_Text_Encoding_o *encoding;
  
  cVar1 = (*(__this->klass->vtable)._9_CanAccessFiles.methodPtr)
                    (__this,(__this->klass->vtable)._9_CanAccessFiles.method);
  if (cVar1 != '\0') {
    pSVar2 = I2_Loc_I2BasePersistentStorage__UpdateFilename
                       (__this,fileType,fileName,(MethodInfo *)0x0);
    encoding = System_Text_Encoding__get_UTF8((MethodInfo *)0x0);
    pSVar2 = System_IO_File__ReadAllText(pSVar2,encoding,(MethodInfo *)0x0);
    return pSVar2;
  }
  return (System_String_o *)0x0;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual bool DeleteFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True) { } | RVA 0x693910 | VA 0x180693910 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$DeleteFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2BasePersistentStorage__DeleteFile
               (I2_Loc_I2BasePersistentStorage_o *__this,int32_t fileType,System_String_o *fileName,
               bool logExceptions,MethodInfo *method)

{
  char cVar1;
  System_String_o *path;
  
  cVar1 = (*(__this->klass->vtable)._9_CanAccessFiles.methodPtr)
                    (__this,(__this->klass->vtable)._9_CanAccessFiles.method);
  if (cVar1 != '\0') {
    path = I2_Loc_I2BasePersistentStorage__UpdateFilename
                     (__this,fileType,fileName,(MethodInfo *)0x0);
    System_IO_File__Delete(path,(MethodInfo *)0x0);
  }
  return cVar1 != '\0';
}

/* ==================== I2.Loc.I2BasePersistentStorage :: public virtual bool HasFile(PersistentStorage.eFileType fileType, string fileName, bool logExceptions = True) { } | RVA 0x693D90 | VA 0x180693D90 | Ghidra 函数: I2.Loc.I2BasePersistentStorage$$HasFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_I2BasePersistentStorage__HasFile
               (I2_Loc_I2BasePersistentStorage_o *__this,int32_t fileType,System_String_o *fileName,
               bool logExceptions,MethodInfo *method)

{
  char cVar1;
  bool bVar2;
  System_String_o *path;
  
  cVar1 = (*(__this->klass->vtable)._9_CanAccessFiles.methodPtr)
                    (__this,(__this->klass->vtable)._9_CanAccessFiles.method);
  if (cVar1 == '\0') {
    bVar2 = false;
  }
  else {
    path = I2_Loc_I2BasePersistentStorage__UpdateFilename
                     (__this,fileType,fileName,(MethodInfo *)0x0);
    bVar2 = System_IO_File__Exists(path,(MethodInfo *)0x0);
  }
  return bVar2;
}

/* ==================== I2.Loc.I2BasePersistentStorage :: protected void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
