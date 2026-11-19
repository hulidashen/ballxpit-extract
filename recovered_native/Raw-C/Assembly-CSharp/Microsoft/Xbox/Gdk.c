/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Microsoft.Xbox.Gdk :: public static Gdk get_Helpers() { } | RVA 0x6ED4E0 | VA 0x1806ED4E0 | Ghidra 函数: Microsoft.Xbox.Gdk$$get_Helpers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Microsoft_Xbox_Gdk_o * Microsoft_Xbox_Gdk__get_Helpers(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Object_array *pSVar3;
  Microsoft_Xbox_Gdk_o *pMVar4;
  
  if (DAT_18344340c == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<Gdk>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18112);
    DAT_18344340c = '\x01';
  }
  pMVar4 = Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar3 = UnityEngine_Object__FindObjectsOfType<object>
                       ((MethodInfo_95C2D0 *)Method_UnityEngine_Object_FindObjectsOfType<Gdk>__);
    if (pSVar3 == (System_Object_array *)0x0) {
LAB_1806ed621:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pMVar4 = (Microsoft_Xbox_Gdk_o *)(*pcVar1)();
      return pMVar4;
    }
    if (pSVar3->max_length == 0) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_18112,(MethodInfo *)0x0);
    }
    else {
      if (*(int *)&pSVar3->max_length == 0) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        pMVar4 = (Microsoft_Xbox_Gdk_o *)(*pcVar1)();
        return pMVar4;
      }
      Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers =
           (Microsoft_Xbox_Gdk_o *)pSVar3->m_Items[0];
      thunk_FUN_180331db0(Microsoft_Xbox_Gdk_TypeInfo->static_fields);
      pMVar4 = Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers;
      if (pMVar4 == (Microsoft_Xbox_Gdk_o *)0x0) goto LAB_1806ed621;
      Microsoft_Xbox_Gdk___Initialize(pMVar4,(MethodInfo *)0x0);
    }
  }
  return Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers;
}

/* ==================== Microsoft.Xbox.Gdk :: public void add_OnGameSaveLoaded(Gdk.OnGameSaveLoadedHandler value) { } | RVA 0x6ED440 | VA 0x1806ED440 | Ghidra 函数: Microsoft.Xbox.Gdk$$add_OnGameSaveLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk__add_OnGameSaveLoaded
               (Microsoft_Xbox_Gdk_o *__this,Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *pMVar3;
  System_Delegate_o *pSVar4;
  Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *a;
  bool bVar5;
  
  if (DAT_18344340d == '\0') {
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
    DAT_18344340d = '\x01';
  }
  a = (__this->fields).OnGameSaveLoaded;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_c *)pSVar2->klass ==
          Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *)
             FUN_1802ba6a0(&(__this->fields).OnGameSaveLoaded);
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Microsoft.Xbox.Gdk :: public void remove_OnGameSaveLoaded(Gdk.OnGameSaveLoadedHandler value) { } | RVA 0x6ED6D0 | VA 0x1806ED6D0 | Ghidra 函数: Microsoft.Xbox.Gdk$$remove_OnGameSaveLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk__remove_OnGameSaveLoaded
               (Microsoft_Xbox_Gdk_o *__this,Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *pMVar3;
  System_Delegate_o *pSVar4;
  Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *source;
  bool bVar5;
  
  if (DAT_18344340e == '\0') {
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
    DAT_18344340e = '\x01';
  }
  source = (__this->fields).OnGameSaveLoaded;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_c *)pSVar2->klass ==
          Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *)
             FUN_1802ba6a0(&(__this->fields).OnGameSaveLoaded);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Microsoft.Xbox.Gdk :: public void add_OnError(Gdk.OnErrorHandler value) { } | RVA 0x6ED3A0 | VA 0x1806ED3A0 | Ghidra 函数: Microsoft.Xbox.Gdk$$add_OnError ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk__add_OnError
               (Microsoft_Xbox_Gdk_o *__this,Microsoft_Xbox_Gdk_OnErrorHandler_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Microsoft_Xbox_Gdk_OnErrorHandler_o *pMVar3;
  System_Delegate_o *pSVar4;
  Microsoft_Xbox_Gdk_OnErrorHandler_o *a;
  bool bVar5;
  
  if (DAT_18344340f == '\0') {
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
    DAT_18344340f = '\x01';
  }
  a = (__this->fields).OnError;
  do {
    pSVar2 = System_Delegate__Combine
                       ((System_Delegate_o *)a,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Microsoft_Xbox_Gdk_OnErrorHandler_c *)pSVar2->klass ==
          Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (Microsoft_Xbox_Gdk_OnErrorHandler_o *)FUN_1802ba6a0(&(__this->fields).OnError);
    bVar5 = pMVar3 == a;
    a = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Microsoft.Xbox.Gdk :: public void remove_OnError(Gdk.OnErrorHandler value) { } | RVA 0x6ED630 | VA 0x1806ED630 | Ghidra 函数: Microsoft.Xbox.Gdk$$remove_OnError ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk__remove_OnError
               (Microsoft_Xbox_Gdk_o *__this,Microsoft_Xbox_Gdk_OnErrorHandler_o *value,
               MethodInfo *method)

{
  code *pcVar1;
  System_Delegate_o *pSVar2;
  Microsoft_Xbox_Gdk_OnErrorHandler_o *pMVar3;
  System_Delegate_o *pSVar4;
  Microsoft_Xbox_Gdk_OnErrorHandler_o *source;
  bool bVar5;
  
  if (DAT_183443410 == '\0') {
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
    DAT_183443410 = '\x01';
  }
  source = (__this->fields).OnError;
  do {
    pSVar2 = System_Delegate__Remove
                       ((System_Delegate_o *)source,(System_Delegate_o *)value,(MethodInfo *)0x0);
    if (pSVar2 != (System_Delegate_o *)0x0) {
      pSVar4 = (System_Delegate_o *)0x0;
      if ((Microsoft_Xbox_Gdk_OnErrorHandler_c *)pSVar2->klass ==
          Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo) {
        pSVar4 = pSVar2;
      }
      if (pSVar4 == (System_Delegate_o *)0x0) {
        FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
    }
    pMVar3 = (Microsoft_Xbox_Gdk_OnErrorHandler_o *)FUN_1802ba6a0(&(__this->fields).OnError);
    bVar5 = pMVar3 == source;
    source = pMVar3;
    if (bVar5) {
      return;
    }
  } while( true );
}

/* ==================== Microsoft.Xbox.Gdk :: private bool ValidateGuid(string guid) { } | RVA 0x6ECEB0 | VA 0x1806ECEB0 | Ghidra 函数: Microsoft.Xbox.Gdk$$ValidateGuid ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Microsoft_Xbox_Gdk__ValidateGuid
               (Microsoft_Xbox_Gdk_o *__this,System_String_o *guid,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  System_String_array *source;
  System_Func_string__int__o *selector;
  System_Collections_Generic_IEnumerable_TResult__o *first;
  System_Collections_Generic_IEnumerable_TSource__o *second;
  System_Func_char__bool__o *predicate;
  
  if (DAT_183443411 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_All<char>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<string,_int>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_SequenceEqual<int>__);
    FUN_1802b54c0(&System_Func<string,_int>_TypeInfo);
    FUN_1802b54c0(&System_Func<char,_bool>_TypeInfo);
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&
                  Field_<PrivateImplementationDetails>_62AB000DA8F85A1D5355BD36B4C1F45E6C63C32EAE05A967F237EF2110078948
                 );
    FUN_1802b54c0(&Method_Microsoft_Xbox_Gdk_<>c_<ValidateGuid>b__21_0__);
    FUN_1802b54c0(&Method_Microsoft_Xbox_Gdk_<>c_<ValidateGuid>b__21_1__);
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_<>c_TypeInfo);
    DAT_183443411 = '\x01';
  }
  if ((guid == (System_String_o *)0x0) ||
     (source = System_String__Split(guid,0x2d,0,(MethodInfo *)0x0),
     source == (System_String_array *)0x0)) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar3 = (*pcVar1)();
    return (bool)uVar3;
  }
  if (*(int *)&source->max_length == 5) {
    if (*(int *)&(Microsoft_Xbox_Gdk_<>c_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    selector = Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_0;
    if (selector == (System_Func_string__int__o *)0x0) {
      if (*(int *)&(Microsoft_Xbox_Gdk_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      selector = (System_Func_string__int__o *)
                 thunk_FUN_1802f0450(System_Func<string,_int>_TypeInfo);
      System_Func<object,_int>___ctor();
      Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_0 = selector;
      thunk_FUN_180331db0(&Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_0,selector);
    }
    first = System_Linq_Enumerable__Select<int,_int>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)source,
                       (System_Func_TSource__TResult__o *)selector,
                       (MethodInfo_8EEFE0 *)Method_System_Linq_Enumerable_Select<string,_int>__);
    second = (System_Collections_Generic_IEnumerable_TSource__o *)FUN_1802b4870(int___TypeInfo,5);
    System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray
              ((System_Array_o *)second,
               _Field_<PrivateImplementationDetails>_62AB000DA8F85A1D5355BD36B4C1F45E6C63C32EAE05A967F237EF2110078948
               ,(MethodInfo *)0x0);
    bVar2 = System_Linq_Enumerable__SequenceEqual<int>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)first,second,
                       (MethodInfo_8F0CD0 *)Method_System_Linq_Enumerable_SequenceEqual<int>__);
    if (bVar2) {
      if (*(int *)&(Microsoft_Xbox_Gdk_<>c_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      predicate = Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_1;
      if (predicate == (System_Func_char__bool__o *)0x0) {
        if (*(int *)&(Microsoft_Xbox_Gdk_<>c_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        predicate = (System_Func_char__bool__o *)
                    thunk_FUN_1802f0450(System_Func<char,_bool>_TypeInfo);
        System_Predicate<char>___ctor__ICF2();
        Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_1 = predicate;
        thunk_FUN_180331db0(&Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_1,predicate);
      }
      bVar2 = System_Linq_Enumerable__All<char>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)guid,
                         (System_Func_TSource__bool__o *)predicate,
                         (MethodInfo_8E1920 *)Method_System_Linq_Enumerable_All<char>__);
      if (bVar2) {
        return true;
      }
    }
  }
  return false;
}

/* ==================== Microsoft.Xbox.Gdk :: private void Start() { } | RVA 0x6ECC50 | VA 0x1806ECC50 | Ghidra 函数: Microsoft.Xbox.Gdk$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk__Start(Microsoft_Xbox_Gdk_o *__this,MethodInfo *method)

{
  Microsoft_Xbox_Gdk___Initialize(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Microsoft.Xbox.Gdk :: private void _Initialize() { } | RVA 0x6ED150 | VA 0x1806ED150 | Ghidra 函数: Microsoft.Xbox.Gdk$$_Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk___Initialize(Microsoft_Xbox_Gdk_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  code *pcVar2;
  UnityEngine_Object_o *target;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_183443412 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443412 = '\x01';
  }
  if (Microsoft_Xbox_Gdk_TypeInfo->static_fields->_initialized == false) {
    Microsoft_Xbox_Gdk_TypeInfo->static_fields->_initialized = true;
    target = (UnityEngine_Object_o *)
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
    __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
    System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
              (__this_00,
               (MethodInfo_F93ED0 *)
               Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
    Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup =
         (System_Collections_Generic_Dictionary_int__string__o *)__this_00;
    thunk_FUN_180331db0(&Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup,
                        __this_00);
    if (DAT_183443413 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
      FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
      FUN_1802b54c0(&StringLiteral_5266);
      FUN_1802b54c0(&StringLiteral_18053);
      FUN_1802b54c0(&StringLiteral_15914);
      FUN_1802b54c0(&StringLiteral_15907);
      DAT_183443413 = '\x01';
    }
    if (Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup !=
        (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
      System_Collections_Generic_Dictionary<int,_object>__Add
                ((System_Collections_Generic_Dictionary_int__object__o *)
                 Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup,
                 -0x7fc09ef9,(Il2CppObject *)StringLiteral_5266,
                 (MethodInfo_FA58E0 *)
                 Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
      pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
               Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
      if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
        System_Collections_Generic_Dictionary<int,_object>__Add
                  (pSVar1,-0x76dbaef0,(Il2CppObject *)StringLiteral_15914,
                   (MethodInfo_FA58E0 *)
                   Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
        pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
                 Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
          System_Collections_Generic_Dictionary<int,_object>__Add
                    (pSVar1,-0x76dbff00,(Il2CppObject *)StringLiteral_15907,
                     (MethodInfo_FA58E0 *)
                     Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
          pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
                   Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
          if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
            System_Collections_Generic_Dictionary<int,_object>__Add
                      (pSVar1,-0x7822fffb,(Il2CppObject *)StringLiteral_18053,
                       (MethodInfo_FA58E0 *)
                       Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
            return;
          }
        }
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== Microsoft.Xbox.Gdk :: private void InitializeHresultToFriendlyErrorLookup() { } | RVA 0x6ECB20 | VA 0x1806ECB20 | Ghidra 函数: Microsoft.Xbox.Gdk$$InitializeHresultToFriendlyErrorLookup ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk__InitializeHresultToFriendlyErrorLookup
               (Microsoft_Xbox_Gdk_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *pSVar1;
  code *pcVar2;
  
  if (DAT_183443413 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5266);
    FUN_1802b54c0(&StringLiteral_18053);
    FUN_1802b54c0(&StringLiteral_15914);
    FUN_1802b54c0(&StringLiteral_15907);
    DAT_183443413 = '\x01';
  }
  if (Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup !=
      (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
    System_Collections_Generic_Dictionary<int,_object>__Add
              ((System_Collections_Generic_Dictionary_int__object__o *)
               Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup,-0x7fc09ef9
               ,(Il2CppObject *)StringLiteral_5266,
               (MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__)
    ;
    pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
             Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      System_Collections_Generic_Dictionary<int,_object>__Add
                (pSVar1,-0x76dbaef0,(Il2CppObject *)StringLiteral_15914,
                 (MethodInfo_FA58E0 *)
                 Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
      pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
               Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
      if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
        System_Collections_Generic_Dictionary<int,_object>__Add
                  (pSVar1,-0x76dbff00,(Il2CppObject *)StringLiteral_15907,
                   (MethodInfo_FA58E0 *)
                   Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
        pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)
                 Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
          System_Collections_Generic_Dictionary<int,_object>__Add
                    (pSVar1,-0x7822fffb,(Il2CppObject *)StringLiteral_18053,
                     (MethodInfo_FA58E0 *)
                     Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
          return;
        }
      }
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  return;
}

/* ==================== Microsoft.Xbox.Gdk :: public void SignIn() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Microsoft.Xbox.Gdk :: protected static bool Succeeded(int hresult, string operationFriendlyName) { } | RVA 0x6ECC60 | VA 0x1806ECC60 | Ghidra 函数: Microsoft.Xbox.Gdk$$Succeeded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Microsoft_Xbox_Gdk__Succeeded
               (int32_t hresult,System_String_o *operationFriendlyName,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *pSVar1;
  Microsoft_Xbox_Gdk_OnErrorHandler_o *pMVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  Mathd_c *arg1;
  System_String_o *arg0;
  System_String_o *message;
  Microsoft_Xbox_Gdk_o *pMVar6;
  Mathd_o *__this;
  int32_t aiStackX_8 [2];
  
  aiStackX_8[0] = hresult;
  if (DAT_183443414 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
    FUN_1802b54c0(&Microsoft_Xbox_ErrorEventArgs_TypeInfo);
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9974);
    FUN_1802b54c0(&StringLiteral_4995);
    FUN_1802b54c0(&StringLiteral_17334);
    DAT_183443414 = '\x01';
  }
  if (-1 < aiStackX_8[0]) {
    return true;
  }
  arg1 = (Mathd_c *)System_Int32__ToString((int32_t)aiStackX_8,StringLiteral_9974,(MethodInfo *)0x0)
  ;
  pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
           Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
    bVar4 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey
                      (pSVar1,aiStackX_8[0],
                       (MethodInfo_F96540 *)
                       Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
    if (bVar4) {
      pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
               Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
      if (pSVar1 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1806ece9f;
      arg0 = (System_String_o *)
             System_Collections_Generic_Dictionary<int,_long>__get_Item
                       (pSVar1,aiStackX_8[0],
                        (MethodInfo_FA5410 *)
                        Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
    }
    else {
      arg0 = System_String__Concat(operationFriendlyName,StringLiteral_4995,(MethodInfo *)0x0);
    }
    message = System_String__Format
                        (StringLiteral_17334,(Il2CppObject *)arg0,(Il2CppObject *)arg1,
                         (MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
    pMVar6 = Microsoft_Xbox_Gdk__get_Helpers((MethodInfo *)0x0);
    if (pMVar6 != (Microsoft_Xbox_Gdk_o *)0x0) {
      if ((pMVar6->fields).OnError == (Microsoft_Xbox_Gdk_OnErrorHandler_o *)0x0) {
        return false;
      }
      pMVar6 = Microsoft_Xbox_Gdk__get_Helpers((MethodInfo *)0x0);
      if (pMVar6 != (Microsoft_Xbox_Gdk_o *)0x0) {
        pMVar2 = (pMVar6->fields).OnError;
        pMVar6 = Microsoft_Xbox_Gdk__get_Helpers((MethodInfo *)0x0);
        __this = (Mathd_o *)thunk_FUN_1802f0450(Microsoft_Xbox_ErrorEventArgs_TypeInfo);
        if (DAT_18344340a == '\0') {
          FUN_1802b54c0(&System_EventArgs_TypeInfo);
          DAT_18344340a = '\x01';
        }
        if (*(int *)&(System_EventArgs_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Mathd___ctor__ICF1881(__this,(MethodInfo *)0x0);
        __this[1].klass = arg1;
        thunk_FUN_180331db0(__this + 1,arg1);
        __this[1].monitor = arg0;
        thunk_FUN_180331db0(&__this[1].monitor,arg0);
        if (pMVar2 != (Microsoft_Xbox_Gdk_OnErrorHandler_o *)0x0) {
          (*(code *)(pMVar2->fields).super.super.invoke_impl)
                    ((pMVar2->fields).super.super.method_code,pMVar6,__this,
                     (pMVar2->fields).super.super.method);
          return false;
        }
      }
    }
  }
LAB_1806ece9f:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== Microsoft.Xbox.Gdk :: public void .ctor() { } | RVA 0x6ED360 | VA 0x1806ED360 | Ghidra 函数: Microsoft.Xbox.Gdk$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk___ctor(Microsoft_Xbox_Gdk_o *__this,MethodInfo *method)

{
  (__this->fields).signInOnStart = true;
  (__this->fields)._lastScid = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields)._lastScid);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Gdk.OnGameSaveLoadedHandler :: public void .ctor(object object, IntPtr method) { } | RVA 0x3A92F0 | VA 0x1803A92F0 | Ghidra 函数: System.EventHandler$$.ctor__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_EventHandler___ctor__ICF34
               (System_EventHandler_o *__this,Il2CppObject *object,intptr_t method,
               MethodInfo *__method)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  undefined8 uVar4;
  undefined *puVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar3 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar2 = FUN_1802b4820(method);
  if (cVar2 == '\0') {
    if (cVar3 == '\x01') {
      if ((__this->fields).super.super.method_is_virtual == false) {
        puVar5 = &DAT_180003040;
      }
      else {
        cVar3 = thunk_FUN_1802c0b60(method);
        if (cVar3 == '\0') {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180003150;
          if (cVar3 != '\0') {
            puVar5 = &DAT_180003070;
          }
        }
        else {
          cVar3 = FUN_1802b5680(method);
          puVar5 = &DAT_180002f30;
          if (cVar3 == '\0') {
            puVar5 = &DAT_180002ff0;
          }
        }
      }
      (__this->fields).super.super.invoke_impl = (intptr_t)puVar5;
    }
    else {
      if (object == (Il2CppObject *)0x0) {
        uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
        FUN_1802b56d0(uVar4,0);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
      (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    }
  }
  else if (cVar3 == '\x02') {
    (__this->fields).super.super.invoke_impl = (intptr_t)&UNK_180003130;
  }
  else {
    (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
    (__this->fields).super.super.invoke_impl = (__this->fields).super.super.method_ptr;
  }
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180002eb0;
  return;
}

/* ==================== Gdk.OnGameSaveLoadedHandler :: public virtual void Invoke(object sender, GameSaveLoadedArgs e) { } | RVA 0x3A8230 | VA 0x1803A8230 | Ghidra 函数: System.EventHandler$$Invoke__ICF222 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_EventHandler__Invoke__ICF222
               (System_EventHandler_o *__this,Il2CppObject *sender,System_EventArgs_o *e,
               MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803a823c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(__this->fields).super.super.invoke_impl)
            ((__this->fields).super.super.method_code,sender,e,(__this->fields).super.super.method);
  return;
}

/* ==================== Gdk.OnGameSaveLoadedHandler :: public virtual IAsyncResult BeginInvoke(object sender, GameSaveLoadedArgs e, AsyncCallback callback, object object) { } | RVA 0x3A92B0 | VA 0x1803A92B0 | Ghidra 函数: Microsoft.Xbox.Gdk.OnErrorHandler$$BeginInvoke__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Microsoft_Xbox_Gdk_OnErrorHandler__BeginInvoke__ICF25
          (Microsoft_Xbox_Gdk_OnErrorHandler_o *__this,Il2CppObject *sender,
          Microsoft_Xbox_ErrorEventArgs_o *e,System_AsyncCallback_o *callback,Il2CppObject *object,
          MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  Il2CppObject *pIStack_28;
  Microsoft_Xbox_ErrorEventArgs_o *pMStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  pIStack_28 = sender;
  pMStack_20 = e;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pIStack_28,callback,object);
  return pSVar1;
}

/* ==================== Gdk.OnGameSaveLoadedHandler :: public virtual void EndInvoke(IAsyncResult result) { } | RVA 0x3A9020 | VA 0x1803A9020 | Ghidra 函数: System.Action$$EndInvoke__ICF235 ==================== */
/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Action__EndInvoke__ICF235
               (System_Action_o *__this,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  longlong lStackX_18;
  undefined auStackX_20 [8];
  
  func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
  if (lStackX_18 != 0) {
    func_0x00018030ea50();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== Gdk.<>c :: private static void .cctor() { } | RVA 0x6F6360 | VA 0x1806F6360 | Ghidra 函数: Microsoft.Xbox.Gdk.<>c$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Microsoft_Xbox_Gdk_<>c___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *msg;
  uint uVar4;
  
  if (DAT_183443415 == '\0') {
    FUN_1802b54c0(&Microsoft_Xbox_Gdk_<>c_TypeInfo);
    DAT_183443415 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Microsoft_Xbox_Gdk_<>c_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9 = (Microsoft_Xbox_Gdk___c_o *)msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields >> 0xc);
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

/* ==================== Gdk.<>c :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Gdk.<>c :: internal int <ValidateGuid>b__21_0(string str) { } | RVA 0x6F6050 | VA 0x1806F6050 | Ghidra 函数: Microsoft.Xbox.Gdk.<>c$$<ValidateGuid>b__21_0__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Microsoft_Xbox_Gdk_<>c__<ValidateGuid>b__21_0__ICF11
                  (Microsoft_Xbox_Gdk___c_o *__this,System_String_o *str,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (str != (System_String_o *)0x0) {
    return (str->fields)._stringLength;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Gdk.<>c :: internal bool <ValidateGuid>b__21_1(char c) { } | RVA 0x6F6070 | VA 0x1806F6070 | Ghidra 函数: Microsoft.Xbox.Gdk.<>c$$<ValidateGuid>b__21_1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Microsoft_Xbox_Gdk_<>c__<ValidateGuid>b__21_1
               (Microsoft_Xbox_Gdk___c_o *__this,uint16_t c,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183443416 == '\0') {
    FUN_1802b54c0(&StringLiteral_14210);
    DAT_183443416 = '\x01';
  }
  if (StringLiteral_14210 != (System_String_o *)0x0) {
    bVar2 = System_String__Contains(StringLiteral_14210,c,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}
