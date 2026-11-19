/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Localization.LocalizedStringProvider :: protected virtual Dictionary<string, string> get_dictionary() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: protected virtual void set_dictionary(Dictionary<string, string> value) { } | RVA 0x5E0930 | VA 0x1805E0930 | Ghidra 函数: CielaSpike.Task$$set_Exception__ICF77 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__set_Exception__ICF77
               (CielaSpike_Task_o *__this,System_Exception_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._Exception_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Exception_k__BackingField >> 0xc);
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

/* ==================== Rewired.Localization.LocalizedStringProvider :: public virtual TextAsset get_localizedStringsFile() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: public virtual void set_localizedStringsFile(TextAsset value) { } | RVA 0x5E0940 | VA 0x1805E0940 | Ghidra 函数: Rewired.Localization.LocalizedStringProvider$$set_localizedStringsFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProvider__set_localizedStringsFile
               (Rewired_Localization_LocalizedStringProvider_o *__this,
               UnityEngine_TextAsset_o *value,MethodInfo *method)

{
  (__this->fields)._localizedStringsFile = value;
  thunk_FUN_180331db0(&(__this->fields)._localizedStringsFile);
                    /* WARNING: Could not recover jumptable at 0x0001805e096f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._13_Reload.methodPtr)(__this,(__this->klass->vtable)._13_Reload.method);
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: protected override bool get_initialized() { } | RVA 0x49C830 | VA 0x18049C830 | Ghidra 函数: ShakableRect$$IsShaking__ICF30 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShakableRect__IsShaking__ICF30(ShakableRect_o *__this,MethodInfo *method)

{
  return (__this->fields)._isShaking;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: protected override bool Initialize() { } | RVA 0x5E06A0 | VA 0x1805E06A0 | Ghidra 函数: Rewired.Localization.LocalizedStringProvider$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Localization_LocalizedStringProvider__Initialize
               (Rewired_Localization_LocalizedStringProvider_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = (bool)(*(__this->klass->vtable)._19_TryLoadLocalizedStringData.methodPtr)
                          (__this,(__this->klass->vtable)._19_TryLoadLocalizedStringData.method);
  (__this->fields)._initialized = bVar1;
  return bVar1;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: protected virtual bool TryLoadLocalizedStringData() { } | RVA 0x5E0760 | VA 0x1805E0760 | Ghidra 函数: Rewired.Localization.LocalizedStringProvider$$TryLoadLocalizedStringData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Localization_LocalizedStringProvider__TryLoadLocalizedStringData
               (Rewired_Localization_LocalizedStringProvider_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_TextAsset_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t iVar5;
  System_String_o *json;
  System_Collections_Generic_Dictionary_string__string__o *pSVar6;
  
  if (DAT_183442c98 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    FUN_1802b54c0(&
                  Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_string>>__
                 );
    FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442c98 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields)._dictionary;
  if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (pSVar1,(MethodInfo_F60340 *)
                      Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
    x = (UnityEngine_Object_o *)(__this->fields)._localizedStringsFile;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      __this_00 = (__this->fields)._localizedStringsFile;
      if (__this_00 == (UnityEngine_TextAsset_o *)0x0) goto LAB_1805e08a8;
      json = UnityEngine_TextAsset__ToString__ICF2(__this_00,(MethodInfo *)0x0);
      if (*(int *)&(Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = (System_Collections_Generic_Dictionary_string__string__o *)
               Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object>
                         (json,(MethodInfo_92C790 *)
                               Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_string>>__
                         );
      (__this->fields)._dictionary = pSVar6;
      thunk_FUN_180331db0(&(__this->fields)._dictionary,pSVar6);
    }
    pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields)._dictionary;
    if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
      iVar5 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                        (pSVar1,(MethodInfo_F709C0 *)
                                Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__
                        );
      return 0 < iVar5;
    }
  }
  FUN_1802b5710();
LAB_1805e08a8:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: protected override bool TryGetLocalizedString(string key, out string result) { } | RVA 0x5E06D0 | VA 0x1805E06D0 | Ghidra 函数: Rewired.Localization.LocalizedStringProvider$$TryGetLocalizedString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Localization_LocalizedStringProvider__TryGetLocalizedString
               (Rewired_Localization_LocalizedStringProvider_o *__this,System_String_o *key,
               System_String_o **result,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442c99 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    DAT_183442c99 = '\x01';
  }
  if ((__this->fields)._initialized != false) {
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                (__this->fields)._dictionary;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        (__this_00,(Il2CppObject *)key,(Il2CppObject **)result,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__)
      ;
      return bVar2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  *result = (System_String_o *)0x0;
  thunk_FUN_180331db0(result,0);
  return false;
}

/* ==================== Rewired.Localization.LocalizedStringProvider :: public void .ctor() { } | RVA 0x5E08B0 | VA 0x1805E08B0 | Ghidra 函数: Rewired.Localization.LocalizedStringProvider$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProvider___ctor
               (Rewired_Localization_LocalizedStringProvider_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_183442c9a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    DAT_183442c9a = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
  (__this->fields)._dictionary =
       (System_Collections_Generic_Dictionary_string__string__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._dictionary);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
