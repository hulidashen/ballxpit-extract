/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PlatformManager :: public static PlatformManager get_Instance() { } | RVA 0x656080 | VA 0x180656080 | Ghidra 函数: Toybox.Port.PlatformManager$$get_Instance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Toybox_Port_PlatformManager_o * Toybox_Port_PlatformManager__get_Instance(MethodInfo *method)

{
  if (DAT_18344303f == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
    DAT_18344303f = '\x01';
  }
  return Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField;
}

/* ==================== Toybox.Port.PlatformManager :: private static void set_Instance(PlatformManager value) { } | RVA 0x656170 | VA 0x180656170 | Ghidra 函数: Toybox.Port.PlatformManager$$set_Instance ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformManager__set_Instance
               (Toybox_Port_PlatformManager_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443040 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
    DAT_183443040 = '\x01';
  }
  Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Toybox_Port_PlatformManager_TypeInfo->static_fields >> 0xc);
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

/* ==================== Toybox.Port.PlatformManager :: public bool get_IsConstrained() { } | RVA 0x6560C0 | VA 0x1806560C0 | Ghidra 函数: Toybox.Port.PlatformManager$$get_IsConstrained ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformManager__get_IsConstrained
               (Toybox_Port_PlatformManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformManager_c *pTVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Toybox_Port_IPlatformManager_o *pTVar4;
  undefined uVar5;
  ushort uVar6;
  code **ppcVar7;
  
  if (DAT_183443041 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformManager_TypeInfo);
    DAT_183443041 = '\x01';
  }
  if ((__this->fields)._platformManager == (Toybox_Port_IPlatformManager_o *)0x0) {
    return false;
  }
  pTVar4 = (__this->fields)._platformManager;
  uVar6 = 0;
  pTVar2 = pTVar4->klass;
  uVar1._0_1_ = (pTVar2->_2).rank;
  uVar1._1_1_ = (pTVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pTVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformManager_TypeInfo) {
        UNRECOVERED_JUMPTABLE = pTVar2->vtable[pIVar3[uVar6].offset + 6].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*UNRECOVERED_JUMPTABLE)
                          (pTVar4,pTVar2->vtable[pIVar3[uVar6].offset + 6].method,
                           UNRECOVERED_JUMPTABLE);
        return (bool)uVar5;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
  }
  ppcVar7 = (code **)FUN_1802b2550(pTVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**ppcVar7)(pTVar4,ppcVar7[1],*ppcVar7);
  return (bool)uVar5;
}

/* ==================== Toybox.Port.PlatformManager :: public bool get_IsInitialized() { } | RVA 0x656110 | VA 0x180656110 | Ghidra 函数: Toybox.Port.PlatformManager$$get_IsInitialized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformManager__get_IsInitialized
               (Toybox_Port_PlatformManager_o *__this,MethodInfo *method)

{
  char cVar1;
  
  if (DAT_183443042 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformManager_TypeInfo);
    DAT_183443042 = '\x01';
  }
  if ((__this->fields)._platformManager != (Toybox_Port_IPlatformManager_o *)0x0) {
    cVar1 = FUN_180001de0(7,Toybox_Port_IPlatformManager_TypeInfo,(__this->fields)._platformManager)
    ;
    if (cVar1 != '\0') {
      return (__this->fields)._isInitialized;
    }
  }
  return false;
}

/* ==================== Toybox.Port.PlatformManager :: public IPlatformManager get_PlatformInterface() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Toybox.Port.PlatformManager :: private static void RunTimeInitialization() { } | RVA 0x655F20 | VA 0x180655F20 | Ghidra 函数: Toybox.Port.PlatformManager$$RunTimeInitialization ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformManager__RunTimeInitialization(MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  System_Type_array *components;
  System_Type_o *pSVar2;
  longlong lVar3;
  UnityEngine_GameObject_o *__this;
  undefined8 uVar4;
  
  if (DAT_183443043 == '\0') {
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformManager_var);
    FUN_1802b54c0(&System_Type___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3715);
    DAT_183443043 = '\x01';
  }
  components = (System_Type_array *)FUN_1802b4870(System_Type___TypeInfo);
  handle = Toybox_Port_PlatformManager_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (components == (System_Type_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (pSVar2 != (System_Type_o *)0x0) {
    lVar3 = thunk_FUN_1802ef2d0(pSVar2,(((components->obj).klass)->_1).element_class);
    if (lVar3 == 0) {
      uVar4 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar4,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  if (*(int *)&components->max_length != 0) {
    components->m_Items[0] = pSVar2;
    thunk_FUN_180331db0(components->m_Items,pSVar2);
    __this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
    UnityEngine_GameObject___ctor(__this,StringLiteral_3715,components,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Toybox.Port.PlatformManager :: private void Awake() { } | RVA 0x655940 | VA 0x180655940 | Ghidra 函数: Toybox.Port.PlatformManager$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformManager__Awake(Toybox_Port_PlatformManager_o *__this,MethodInfo *method)

{
  Toybox_Port_PlatformManager_o *pTVar1;
  bool bVar2;
  UnityEngine_Object_o *obj;
  
  if (DAT_183443044 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443044 = '\x01';
  }
  if (DAT_1834430bf == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
    DAT_1834430bf = '\x01';
  }
  pTVar1 = Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (DAT_1834430bf == '\0') {
      FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
      DAT_1834430bf = '\x01';
    }
    pTVar1 = Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)__this,
                       (MethodInfo *)0x0);
    if (bVar2) {
      obj = (UnityEngine_Object_o *)
            UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
      return;
    }
  }
  if (DAT_1834430c0 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
    DAT_1834430c0 = '\x01';
  }
  Toybox_Port_PlatformManager_TypeInfo->static_fields->_Instance_k__BackingField = __this;
  thunk_FUN_180331db0(Toybox_Port_PlatformManager_TypeInfo->static_fields);
  Toybox_Port_PlatformManager__Init(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.PlatformManager :: private void Init() { } | RVA 0x655AB0 | VA 0x180655AB0 | Ghidra 函数: Toybox.Port.PlatformManager$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformManager__Init(Toybox_Port_PlatformManager_o *__this,MethodInfo *method)

{
  Toybox_Port_IPlatformManager_o *pTVar1;
  Toybox_Port_IPlatformManager_c *pTVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Toybox_Port_PlatformManager_o *__this_00;
  code *pcVar4;
  ushort uVar12;
  Il2CppObject *msg;
  Toybox_Port_IPlatformAchievement_o *pTVar5;
  Toybox_Port_IPlatformSave_o *pTVar6;
  VirtualInvokeData *pVVar7;
  Toybox_Port_IPlatformPlayerPrefs_o *pTVar8;
  Toybox_Port_IPlatformGamepad_o *pTVar9;
  Toybox_Port_IPlatformLeaderboard_o *pTVar10;
  Toybox_Port_IPlatformDLC_o *pTVar11;
  UnityEngine_Object_o *target;
  ushort uVar13;
  ulonglong uVar14;
  
  if (DAT_183443045 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PCManager_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443045 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_PCManager_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (__this->fields)._platformManager = (Toybox_Port_IPlatformManager_o *)msg;
  thunk_FUN_180331db0(&(__this->fields)._platformManager,msg);
  if ((__this->fields)._platformManager != (Toybox_Port_IPlatformManager_o *)0x0) {
    FUN_180001de0(8,Toybox_Port_IPlatformManager_TypeInfo);
    if ((__this->fields)._platformManager != (Toybox_Port_IPlatformManager_o *)0x0) {
      pTVar5 = (Toybox_Port_IPlatformAchievement_o *)
               FUN_180001de0(0,Toybox_Port_IPlatformManager_TypeInfo);
      if (DAT_1834430c1 == '\0') {
        FUN_1802b54c0(&Toybox_Port_PlatformAchievementManager_TypeInfo);
        DAT_1834430c1 = '\x01';
      }
      Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields->s_platformAchievement = pTVar5
      ;
      thunk_FUN_180331db0(Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields,pTVar5);
      if ((__this->fields)._platformManager != (Toybox_Port_IPlatformManager_o *)0x0) {
        pTVar6 = (Toybox_Port_IPlatformSave_o *)
                 FUN_180001de0(1,Toybox_Port_IPlatformManager_TypeInfo);
        if (DAT_1834430c2 == '\0') {
          FUN_1802b54c0(&Toybox_Port_PlatformSaveManager_TypeInfo);
          DAT_1834430c2 = '\x01';
        }
        Toybox_Port_PlatformSaveManager_TypeInfo->static_fields->s_platformSave = pTVar6;
        thunk_FUN_180331db0(Toybox_Port_PlatformSaveManager_TypeInfo->static_fields,pTVar6);
        pTVar1 = (__this->fields)._platformManager;
        if (pTVar1 != (Toybox_Port_IPlatformManager_o *)0x0) {
          pTVar2 = pTVar1->klass;
          uVar14 = 0;
          uVar12 = 0;
          uVar13._0_1_ = (pTVar2->_2).rank;
          uVar13._1_1_ = (pTVar2->_2).minimumAlignment;
          if (uVar13 != 0) {
            pIVar3 = (pTVar2->_1).interfaceOffsets;
            do {
              if (pIVar3[uVar12].interfaceType ==
                  (Il2CppClass *)Toybox_Port_IPlatformManager_TypeInfo) {
                pVVar7 = pTVar2->vtable + (pIVar3[uVar12].offset + 2);
                goto LAB_180655c69;
              }
              uVar12 = uVar12 + 1;
            } while (uVar12 < uVar13);
          }
          pVVar7 = (VirtualInvokeData *)
                   FUN_1802b2550(pTVar1,Toybox_Port_IPlatformManager_TypeInfo,2);
LAB_180655c69:
          pTVar8 = (Toybox_Port_IPlatformPlayerPrefs_o *)(*pVVar7->methodPtr)(pTVar1,pVVar7->method)
          ;
          if (DAT_1834430c3 == '\0') {
            FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
            DAT_1834430c3 = '\x01';
          }
          Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs =
               pTVar8;
          thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,pTVar8)
          ;
          if ((__this->fields)._platformManager != (Toybox_Port_IPlatformManager_o *)0x0) {
            pTVar9 = (Toybox_Port_IPlatformGamepad_o *)
                     FUN_180001de0(3,Toybox_Port_IPlatformManager_TypeInfo);
            if (DAT_183443027 == '\0') {
              FUN_1802b54c0(&Toybox_Port_PlatformGamepadManager_TypeInfo);
              DAT_183443027 = '\x01';
            }
            if (Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields->s_platformGamepad ==
                (Toybox_Port_IPlatformGamepad_o *)0x0) {
              Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields->s_platformGamepad = pTVar9
              ;
              thunk_FUN_180331db0(Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields,pTVar9)
              ;
            }
            if ((__this->fields)._platformManager != (Toybox_Port_IPlatformManager_o *)0x0) {
              pTVar10 = (Toybox_Port_IPlatformLeaderboard_o *)
                        FUN_180001de0(4,Toybox_Port_IPlatformManager_TypeInfo);
              if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              if (DAT_1834430c4 == '\0') {
                FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
                DAT_1834430c4 = '\x01';
              }
              if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard
                   = pTVar10;
              thunk_FUN_180331db0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->
                                   s_platformLeaderboard,pTVar10);
              pTVar1 = (__this->fields)._platformManager;
              if (pTVar1 != (Toybox_Port_IPlatformManager_o *)0x0) {
                pTVar2 = pTVar1->klass;
                uVar12._0_1_ = (pTVar2->_2).rank;
                uVar12._1_1_ = (pTVar2->_2).minimumAlignment;
                if (uVar12 != 0) {
                  pIVar3 = (pTVar2->_1).interfaceOffsets;
                  do {
                    if (pIVar3[uVar14].interfaceType ==
                        (Il2CppClass *)Toybox_Port_IPlatformManager_TypeInfo) {
                      pVVar7 = pTVar2->vtable + (pIVar3[uVar14].offset + 5);
                      goto LAB_180655e06;
                    }
                    uVar13 = (short)uVar14 + 1;
                    uVar14 = (ulonglong)uVar13;
                  } while (uVar13 < uVar12);
                }
                pVVar7 = (VirtualInvokeData *)
                         FUN_1802b2550(pTVar1,Toybox_Port_IPlatformManager_TypeInfo,5);
LAB_180655e06:
                pTVar11 = (Toybox_Port_IPlatformDLC_o *)(*pVVar7->methodPtr)(pTVar1,pVVar7->method);
                if (DAT_1834430c5 == '\0') {
                  FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
                  DAT_1834430c5 = '\x01';
                }
                Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC = pTVar11;
                thunk_FUN_180331db0(Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields);
                (__this->fields)._isInitialized = true;
                if (DAT_1834430bf == '\0') {
                  FUN_1802b54c0(&Toybox_Port_PlatformManager_TypeInfo);
                  DAT_1834430bf = '\x01';
                }
                __this_00 = Toybox_Port_PlatformManager_TypeInfo->static_fields->
                            _Instance_k__BackingField;
                if (__this_00 != (Toybox_Port_PlatformManager_o *)0x0) {
                  target = (UnityEngine_Object_o *)
                           UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  UnityEngine_Object__DontDestroyOnLoad(target,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Toybox.Port.PlatformManager :: private void Update() { } | RVA 0x656030 | VA 0x180656030 | Ghidra 函数: Toybox.Port.PlatformManager$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformManager__Update(Toybox_Port_PlatformManager_o *__this,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformManager_c *pTVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Toybox_Port_IPlatformManager_o *pTVar4;
  ushort uVar5;
  code **ppcVar6;
  
  if (DAT_183443046 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformManager_TypeInfo);
    DAT_183443046 = '\x01';
  }
  pTVar4 = (__this->fields)._platformManager;
  if (pTVar4 != (Toybox_Port_IPlatformManager_o *)0x0) {
    uVar5 = 0;
    pTVar2 = pTVar4->klass;
    uVar1._0_1_ = (pTVar2->_2).rank;
    uVar1._1_1_ = (pTVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pTVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformManager_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pTVar2->vtable[pIVar3[uVar5].offset + 9].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pTVar4,pTVar2->vtable[pIVar3[uVar5].offset + 9].method,UNRECOVERED_JUMPTABLE);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pTVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**ppcVar6)(pTVar4,ppcVar6[1],*ppcVar6);
    return;
  }
  return;
}

/* ==================== Toybox.Port.PlatformManager :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
