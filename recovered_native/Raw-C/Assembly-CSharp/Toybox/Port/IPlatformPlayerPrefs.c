/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual void Initialize() { } | RVA 0x651C50 | VA 0x180651C50 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__Initialize
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,MethodInfo *method)

{
  if (DAT_18344306d == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344306d = '\x01';
  }
  if (DAT_1834430c3 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
    DAT_1834430c3 = '\x01';
  }
  Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs = __this;
  thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,__this);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod((MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual void Save() { } | RVA 0x381240 | VA 0x180381240 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$Save__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__Save__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,MethodInfo *method)

{
  UnityEngine_PlayerPrefs__Save((MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual void SetInt(string key, int value) { } | RVA 0x381260 | VA 0x180381260 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$SetInt__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__SetInt__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,int32_t value,
               MethodInfo *method)

{
  UnityEngine_PlayerPrefs__SetInt(key,value,(MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual void SetString(string key, string value) { } | RVA 0x381380 | VA 0x180381380 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$SetString__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__SetString__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,
               System_String_o *value,MethodInfo *method)

{
  UnityEngine_PlayerPrefs__SetString(key,value,(MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual void SetFloat(string key, float value) { } | RVA 0x381250 | VA 0x180381250 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$SetFloat__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__SetFloat__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,float value,
               MethodInfo *method)

{
  UnityEngine_PlayerPrefs__SetFloat(key,value,(MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual int GetInt(string key, int defaultValue) { } | RVA 0x380E40 | VA 0x180380E40 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$GetInt__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_IPlatformPlayerPrefs__GetInt__ICF2
                  (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,
                  int32_t defaultValue,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = UnityEngine_PlayerPrefs__GetInt(key,defaultValue,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual string GetString(string key, string defaultValue) { } | RVA 0x381180 | VA 0x180381180 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$GetString__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Toybox_Port_IPlatformPlayerPrefs__GetString__ICF2
          (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,
          System_String_o *defaultValue,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  pSVar1 = UnityEngine_PlayerPrefs__GetString(key,defaultValue,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual float GetFloat(string key, float defaultValue) { } | RVA 0x380E30 | VA 0x180380E30 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$GetFloat__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Toybox_Port_IPlatformPlayerPrefs__GetFloat__ICF2
                (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,float defaultValue,
                MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_PlayerPrefs__GetFloat(key,defaultValue,(MethodInfo *)0x0);
  return fVar1;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual bool HasKey(string key) { } | RVA 0x651C40 | VA 0x180651C40 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$HasKey ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_IPlatformPlayerPrefs__HasKey
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_PlayerPrefs__HasKey(key,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: public virtual void DeleteKey(string key) { } | RVA 0x381230 | VA 0x180381230 | Ghidra 函数: Toybox.Port.IPlatformPlayerPrefs$$DeleteKey__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_IPlatformPlayerPrefs__DeleteKey__ICF2
               (Toybox_Port_IPlatformPlayerPrefs_o *__this,System_String_o *key,MethodInfo *method)

{
  UnityEngine_PlayerPrefs__DeleteKey(key,(MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.IPlatformPlayerPrefs :: protected void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
