/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: public virtual bool get_prefetch() { } | RVA 0x5D4710 | VA 0x1805D4710 | Ghidra 函数: TMPro.TextContainer$$get_hasChanged__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *__this,MethodInfo *method)

{
  return (__this->fields).m_hasChanged;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: public virtual void set_prefetch(bool value) { } | RVA 0x5E0560 | VA 0x1805E0560 | Ghidra 函数: Rewired.Localization.LocalizedStringProviderBase$$set_prefetch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProviderBase__set_prefetch
               (Rewired_Localization_LocalizedStringProviderBase_o *__this,bool value,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  Rewired_ReInput_LocalizationHelper_o *pRVar3;
  Rewired_Localization_LocalizedStringProviderBase_o *pRVar4;
  
  if (DAT_183442c9b == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c9b = '\x01';
  }
  (__this->fields)._prefetch = value;
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805e068c;
  bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
  if (bVar2) {
    bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183442cdc == '\0') {
        FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
        DAT_183442cdc = '\x01';
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar3 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
        if (pRVar3 == (Rewired_ReInput_LocalizationHelper_o *)0x0) {
LAB_1805e068c:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pRVar4 = (Rewired_Localization_LocalizedStringProviderBase_o *)
                 Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                           (pRVar3,(MethodInfo *)0x0);
        if (pRVar4 == __this) {
          if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pRVar3 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
          if (pRVar3 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_1805e068c;
          Rewired_ReInput_LocalizationHelper__set_prefetch(pRVar3,value,(MethodInfo *)0x0);
        }
      }
    }
  }
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: protected virtual void OnEnable() { } | RVA 0x5E0190 | VA 0x1805E0190 | Ghidra 函数: Rewired.Localization.LocalizedStringProviderBase$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProviderBase__OnEnable
               (Rewired_Localization_LocalizedStringProviderBase_o *__this,MethodInfo *method)

{
  char cVar1;
  
  cVar1 = (*(__this->klass->vtable)._7_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._7_unknown.method);
  if (cVar1 == '\0') {
    (*(__this->klass->vtable)._12_unknown.methodPtr)
              (__this,(__this->klass->vtable)._12_unknown.method);
  }
                    /* WARNING: Could not recover jumptable at 0x0001805e01df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._11_TrySetLocalizedStringProvider.methodPtr)
            (__this,(__this->klass->vtable)._11_TrySetLocalizedStringProvider.method);
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: protected virtual void OnDisable() { } | RVA 0x5E0040 | VA 0x1805E0040 | Ghidra 函数: Rewired.Localization.LocalizedStringProviderBase$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProviderBase__OnDisable
               (Rewired_Localization_LocalizedStringProviderBase_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_LocalizationHelper_o *pRVar2;
  Rewired_Localization_LocalizedStringProviderBase_o *pRVar3;
  System_Action_o *__this_00;
  
  if (DAT_183442c9c == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c9c = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar2 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
    if (pRVar2 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_1805e0187;
    pRVar3 = (Rewired_Localization_LocalizedStringProviderBase_o *)
             Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                       (pRVar2,(MethodInfo *)0x0);
    if (pRVar3 == __this) {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar2 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_1805e0187;
      Rewired_ReInput_LocalizationHelper__set_localizedStringProvider
                (pRVar2,(Rewired_Interfaces_ILocalizedStringProvider_o *)0x0,(MethodInfo *)0x0);
    }
  }
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  if (__this != (Rewired_Localization_LocalizedStringProviderBase_o *)0x0) {
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._11_TrySetLocalizedStringProvider.method,
               (MethodInfo *)0x0);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Rewired_ReInput__remove_InitializedEvent(__this_00,(MethodInfo *)0x0);
    return;
  }
LAB_1805e0187:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: protected virtual void Update() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: protected virtual void TrySetLocalizedStringProvider() { } | RVA 0x5E0350 | VA 0x1805E0350 | Ghidra 函数: Rewired.Localization.LocalizedStringProviderBase$$TrySetLocalizedStringProvider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProviderBase__TrySetLocalizedStringProvider
               (Rewired_Localization_LocalizedStringProviderBase_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Action_o *pSVar3;
  Rewired_ReInput_LocalizationHelper_o *pRVar4;
  Il2CppObject *object;
  
  if (DAT_183442c9d == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ILocalizedStringProvider>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17780);
    DAT_183442c9d = '\x01';
  }
  pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  if (__this != (Rewired_Localization_LocalizedStringProviderBase_o *)0x0) {
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._11_TrySetLocalizedStringProvider.method,
               (MethodInfo *)0x0);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Rewired_ReInput__remove_InitializedEvent(pSVar3,(MethodInfo *)0x0);
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._11_TrySetLocalizedStringProvider.method,
               (MethodInfo *)0x0);
    Rewired_ReInput__add_InitializedEvent(pSVar3,(MethodInfo *)0x0);
    if (DAT_183442cdc == '\0') {
      FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
      DAT_183442cdc = '\x01';
    }
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
      return;
    }
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar4 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
    if (pRVar4 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
      object = (Il2CppObject *)
               Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                         (pRVar4,(MethodInfo *)0x0);
      if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                        (object,(MethodInfo_A34EA0 *)
                                Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ILocalizedStringProvider>__
                        );
      if (!bVar2) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_17780,(MethodInfo *)0x0);
        return;
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar4 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
      if (pRVar4 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
        Rewired_ReInput_LocalizationHelper__set_localizedStringProvider
                  (pRVar4,(Rewired_Interfaces_ILocalizedStringProvider_o *)__this,(MethodInfo *)0x0)
        ;
        pRVar4 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
        if (pRVar4 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
          Rewired_ReInput_LocalizationHelper__set_prefetch
                    (pRVar4,(__this->fields)._prefetch,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: public virtual void Reload() { } | RVA 0x5E01F0 | VA 0x1805E01F0 | Ghidra 函数: Rewired.Localization.LocalizedStringProviderBase$$Reload ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Localization_LocalizedStringProviderBase__Reload
               (Rewired_Localization_LocalizedStringProviderBase_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  Rewired_ReInput_LocalizationHelper_o *pRVar3;
  Rewired_Localization_LocalizedStringProviderBase_o *pRVar4;
  
  if (DAT_183442c9e == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442c9e = '\x01';
  }
  (*(__this->klass->vtable)._12_unknown.methodPtr)(__this);
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_1805e0322:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
  if ((bVar2) &&
     (bVar2 = UnityEngine_Behaviour__get_enabled
                        ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0), bVar2)) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442cdc == '\0') {
      FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
      DAT_183442cdc = '\x01';
    }
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar3 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
      if (pRVar3 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
        pRVar4 = (Rewired_Localization_LocalizedStringProviderBase_o *)
                 Rewired_ReInput_LocalizationHelper__get_localizedStringProvider
                           (pRVar3,(MethodInfo *)0x0);
        if (pRVar4 != __this) {
          return;
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar3 = Rewired_ReInput__get_localization((MethodInfo *)0x0);
        if (pRVar3 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
          Rewired_ReInput_LocalizationHelper__Reload(pRVar3,(MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_1805e0322;
    }
  }
  return;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: private bool Rewired.Interfaces.ILocalizedStringProvider.TryGetLocalizedString(string key, out string result) { } | RVA 0x5E0330 | VA 0x1805E0330 | Ghidra 函数: System.Text.Encoding$$GetByteCount__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Text_Encoding__GetByteCount__ICF2
                  (System_Text_Encoding_o *__this,uint16_t *chars,int32_t count,
                  System_Text_EncoderNLS_o *encoder,MethodInfo *method)

{
  int32_t iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001805e0341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(__this->klass->vtable)._14_GetByteCount.methodPtr)();
  return iVar1;
}

/* ==================== Rewired.Localization.LocalizedStringProviderBase :: protected void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
