/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.BaseSpecializationManager :: public virtual void InitializeSpecializations() { } | RVA 0x684E90 | VA 0x180684E90 | Ghidra 函数: I2.Loc.BaseSpecializationManager$$InitializeSpecializations ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_BaseSpecializationManager__InitializeSpecializations
               (I2_Loc_BaseSpecializationManager_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_OrdinalCaseSensitiveComparer_o *comparer;
  code *pcVar4;
  System_String_array *pSVar5;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  uint uVar6;
  
  if (DAT_1834431a2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    FUN_1802b54c0(&System_StringComparer_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_7651);
    FUN_1802b54c0(&StringLiteral_1215);
    FUN_1802b54c0(&StringLiteral_2705);
    FUN_1802b54c0(&StringLiteral_2730);
    FUN_1802b54c0(&StringLiteral_1110);
    FUN_1802b54c0(&StringLiteral_10799);
    FUN_1802b54c0(&StringLiteral_8603);
    FUN_1802b54c0(&StringLiteral_10058);
    FUN_1802b54c0(&StringLiteral_1777);
    FUN_1802b54c0(&StringLiteral_2604);
    FUN_1802b54c0(&StringLiteral_2909);
    FUN_1802b54c0(&StringLiteral_13273);
    FUN_1802b54c0(&StringLiteral_2744);
    FUN_1802b54c0(&StringLiteral_5763);
    DAT_1834431a2 = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xe);
  if (pSVar5 == (System_String_array *)0x0) {
LAB_1806852e3:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_1215;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_2604;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_2705;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_10799;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_7651;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_10058;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_2730;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_2744;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_1777;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_8603;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_2909;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        if (0xb < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[0xb] = StringLiteral_1110;
                          thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                          if (0xc < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[0xc] = StringLiteral_5763;
                            thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                            if (0xd < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[0xd] = StringLiteral_13273;
                              thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
                              (__this->fields).mSpecializations = pSVar5;
                              thunk_FUN_180331db0(&__this->fields,pSVar5);
                              if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              if (DAT_1834431bd == '\0') {
                                FUN_1802b54c0(&System_StringComparer_TypeInfo);
                                DAT_1834431bd = '\x01';
                              }
                              if (*(int *)&(System_StringComparer_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              comparer = System_StringComparer_TypeInfo->static_fields->s_ordinal;
                              __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                          thunk_FUN_1802f0450(
                                                  System_Collections_Generic_Dictionary<string,_string>_TypeInfo
                                                  );
                              System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                                        (__this_00,
                                         (System_Collections_Generic_IEqualityComparer_TKey__o *)
                                         comparer,(MethodInfo_1001A50 *)
                                                  Method_System_Collections_Generic_Dictionary<string,_string>__ctor__
                                        );
                              if (__this_00 !=
                                  (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_10058,
                                           (Il2CppObject *)StringLiteral_10799,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_2730,
                                           (Il2CppObject *)StringLiteral_10799,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_1777,
                                           (Il2CppObject *)StringLiteral_7651,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_8603,
                                           (Il2CppObject *)StringLiteral_7651,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_2909,
                                           (Il2CppObject *)StringLiteral_7651,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_1110,
                                           (Il2CppObject *)StringLiteral_2705,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                System_Collections_Generic_Dictionary<object,_object>__Add
                                          ((System_Collections_Generic_Dictionary_object__object__o
                                            *)__this_00,(Il2CppObject *)StringLiteral_5763,
                                           (Il2CppObject *)StringLiteral_2705,
                                           (MethodInfo_1003100 *)
                                           Method_System_Collections_Generic_Dictionary<string,_string>_Add__
                                          );
                                (__this->fields).mSpecializationsFallbacks =
                                     (System_Collections_Generic_Dictionary_string__string__o *)
                                     __this_00;
                                if (_DAT_183459b48 != 0) {
                                  uVar6 = (uint)((ulonglong)
                                                 &(__this->fields).mSpecializationsFallbacks >> 0xc)
                                  ;
                                  puVar1 = (ulonglong *)
                                           ((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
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
                              goto LAB_1806852e3;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== I2.Loc.BaseSpecializationManager :: public virtual string GetCurrentSpecialization() { } | RVA 0x684DA0 | VA 0x180684DA0 | Ghidra 函数: I2.Loc.BaseSpecializationManager$$GetCurrentSpecialization ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_BaseSpecializationManager__GetCurrentSpecialization
          (I2_Loc_BaseSpecializationManager_o *__this,MethodInfo *method)

{
  if (DAT_1834431a3 == '\0') {
    FUN_1802b54c0(&StringLiteral_2604);
    DAT_1834431a3 = '\x01';
  }
  if ((__this->fields).mSpecializations == (System_String_array *)0x0) {
    (*(__this->klass->vtable)._4_InitializeSpecializations.methodPtr)
              (__this,(__this->klass->vtable)._4_InitializeSpecializations.method);
  }
  return StringLiteral_2604;
}

/* ==================== I2.Loc.BaseSpecializationManager :: private bool IsTouchInputSupported() { } | RVA 0x6852F0 | VA 0x1806852F0 | Ghidra 函数: I2.Loc.BaseSpecializationManager$$IsTouchInputSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_BaseSpecializationManager__IsTouchInputSupported
               (I2_Loc_BaseSpecializationManager_o *__this,MethodInfo *method)

{
  if (DAT_1834431a4 == '\0') {
    FUN_1802b54c0(&UnityEngine_InputSystem_Touchscreen_TypeInfo);
    DAT_1834431a4 = '\x01';
  }
  if (*(int *)&(UnityEngine_InputSystem_Touchscreen_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834431be == '\0') {
    FUN_1802b54c0(&UnityEngine_InputSystem_Touchscreen_TypeInfo);
    DAT_1834431be = '\x01';
  }
  if (*(int *)&(UnityEngine_InputSystem_Touchscreen_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  return UnityEngine_InputSystem_Touchscreen_TypeInfo->static_fields->_current_k__BackingField !=
         (UnityEngine_InputSystem_Touchscreen_o *)0x0;
}

/* ==================== I2.Loc.BaseSpecializationManager :: public virtual string GetFallbackSpecialization(string specialization) { } | RVA 0x684DF0 | VA 0x180684DF0 | Ghidra 函数: I2.Loc.BaseSpecializationManager$$GetFallbackSpecialization ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_BaseSpecializationManager__GetFallbackSpecialization
          (I2_Loc_BaseSpecializationManager_o *__this,System_String_o *specialization,
          MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  System_String_o *pSVar3;
  System_String_o *pSStackX_8;
  
  if (DAT_1834431a5 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    FUN_1802b54c0(&StringLiteral_1215);
    DAT_1834431a5 = '\x01';
  }
  pSStackX_8 = (System_String_o *)0x0;
  if ((__this->fields).mSpecializationsFallbacks ==
      (System_Collections_Generic_Dictionary_string__string__o *)0x0) {
    (*(__this->klass->vtable)._4_InitializeSpecializations.methodPtr)
              (__this,(__this->klass->vtable)._4_InitializeSpecializations.method);
  }
  __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
              (__this->fields).mSpecializationsFallbacks;
  if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      (__this_00,(Il2CppObject *)specialization,(Il2CppObject **)&pSStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    if (!bVar2) {
      pSStackX_8 = StringLiteral_1215;
    }
    return pSStackX_8;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.BaseSpecializationManager :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
