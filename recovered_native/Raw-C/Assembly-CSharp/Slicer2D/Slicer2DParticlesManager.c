/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DParticlesManager :: public static void Instantiate() { } | RVA 0x661E60 | VA 0x180661E60 | Ghidra 函数: Slicer2D.Slicer2DParticlesManager$$Instantiate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DParticlesManager__Instantiate(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *__this;
  Slicer2D_Slicer2DParticlesManager_o *pSVar6;
  uint uVar7;
  
  if (DAT_1834430b9 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Slicer2DParticlesManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DParticlesManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10979);
    DAT_1834430b9 = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
  }
  pSVar6 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    return;
  }
  __this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
  UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this,(MethodInfo *)0x0);
  if (__this == (UnityEngine_Object_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  UnityEngine_Object__set_name(__this,StringLiteral_10979,(MethodInfo *)0x0);
  pSVar6 = (Slicer2D_Slicer2DParticlesManager_o *)
           UnityEngine_GameObject__AddComponent<object>
                     ((UnityEngine_GameObject_o *)__this,
                      (MethodInfo_900DA0 *)
                      Method_UnityEngine_GameObject_AddComponent<Slicer2DParticlesManager>__);
  if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance = pSVar6;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Slicer2D.Slicer2DParticlesManager :: private void Start() { } | RVA 0x661FA0 | VA 0x180661FA0 | Ghidra 函数: Slicer2D.Slicer2DParticlesManager$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DParticlesManager__Start
               (Slicer2D_Slicer2DParticlesManager_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DParticlesManager_o *pSVar1;
  bool bVar2;
  
  if (DAT_1834430ba == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2D_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DParticlesManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11028);
    DAT_1834430ba = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
  }
  pSVar1 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
    }
    Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance = __this;
    thunk_FUN_180331db0(Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields,__this);
  }
  else {
    if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
    }
    pSVar1 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->instance;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)__this,
                       (MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(Slicer2D_Slicer2D_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Slicer2D_Slicer2D_Debug_TypeInfo);
      }
      if (Slicer2D_Slicer2D_Debug_TypeInfo->static_fields->enabled != false) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_11028,(MethodInfo *)0x0);
      }
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}

/* ==================== Slicer2D.Slicer2DParticlesManager :: private void Update() { } | RVA 0x662160 | VA 0x180662160 | Ghidra 函数: Slicer2D.Slicer2DParticlesManager$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DParticlesManager__Update
               (Slicer2D_Slicer2DParticlesManager_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_Particle2D__o *pSVar2;
  code *pcVar3;
  Slicer2D_Particle2D_o *pSVar4;
  bool bVar5;
  undefined auStack_38 [8];
  undefined8 uStack_30;
  Slicer2D_Particle2D_o *pSStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int32_t iStack_18;
  int32_t iStack_14;
  Slicer2D_Particle2D_o *pSStack_10;
  
  if (DAT_1834430bb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Particle2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Particle2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Particle2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>_get_Count__);
    FUN_1802b54c0(&Slicer2D_Slicer2DParticlesManager_TypeInfo);
    DAT_1834430bb = '\x01';
  }
  if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
  }
  pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList;
  if (pSVar2 != (System_Collections_Generic_List_Particle2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
               (System_Collections_Generic_List_object__o *)pSVar2,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Particle2D>_GetEnumerator__);
    uStack_20 = auStack_38._0_4_;
    uStack_1c = auStack_38._4_4_;
    iStack_18 = (int32_t)uStack_30;
    iStack_14 = uStack_30._4_4_;
    pSStack_10 = pSStack_28;
    auStack_38 = (undefined  [8])0x0;
    uStack_30 = (Il2CppObject *)&uStack_20;
    while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_20,
                              (MethodInfo_10BF4A0 *)
                              Method_System_Collections_Generic_List_Enumerator<Particle2D>_MoveNext__
                             ), pSVar4 = pSStack_10, bVar5) {
      if (pSStack_10 == (Slicer2D_Particle2D_o *)0x0) goto LAB_1806624dd;
      bVar5 = Slicer2D_Particle2D__Update(pSStack_10,(MethodInfo *)0x0);
      if (bVar5) {
        Slicer2D_Particle2D__Draw(pSVar4,(MethodInfo *)0x0);
      }
      else {
        if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
        }
        pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesRemove;
        if (pSVar2 == (System_Collections_Generic_List_Particle2D__o *)0x0) goto LAB_1806624d7;
        FUN_180001f30(pSVar2,pSVar4,Method_System_Collections_Generic_List<Particle2D>_Add__);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_20,
                        Method_System_Collections_Generic_List_Enumerator<Particle2D>_Dispose__);
    if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesRemove;
    if (pSVar2 != (System_Collections_Generic_List_Particle2D__o *)0x0) {
      if (0 < (pSVar2->fields)._size) {
        if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesRemove;
        if (pSVar2 == (System_Collections_Generic_List_Particle2D__o *)0x0) goto LAB_1806624d1;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)auStack_38,
                   (System_Collections_Generic_List_object__o *)pSVar2,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Particle2D>_GetEnumerator__);
        uStack_20 = auStack_38._0_4_;
        uStack_1c = auStack_38._4_4_;
        iStack_18 = (int32_t)uStack_30;
        iStack_14 = uStack_30._4_4_;
        pSStack_10 = pSStack_28;
        auStack_38 = (undefined  [8])0x0;
        uStack_30 = (Il2CppObject *)&uStack_20;
        while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_20,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Particle2D>_MoveNext__
                                 ), pSVar4 = pSStack_10, bVar5) {
          if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
          }
          pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList;
          if (pSVar2 == (System_Collections_Generic_List_Particle2D__o *)0x0) goto LAB_1806624e9;
          System_Collections_Generic_List<object>__Remove
                    ((System_Collections_Generic_List_object__o *)pSVar2,(Il2CppObject *)pSVar4,
                     (MethodInfo_13D6E10 *)
                     Method_System_Collections_Generic_List<Particle2D>_Remove__);
        }
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_20,
                            Method_System_Collections_Generic_List_Enumerator<Particle2D>_Dispose__)
        ;
        if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Slicer2D_Slicer2DParticlesManager_TypeInfo);
        }
        pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesRemove;
        if (pSVar2 == (System_Collections_Generic_List_Particle2D__o *)0x0) goto LAB_1806624d1;
        piVar1 = &(pSVar2->fields)._version;
        *piVar1 = *piVar1 + 1;
        length = (pSVar2->fields)._size;
        (pSVar2->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
        }
      }
      if (*(int *)&(Slicer2D_Slicer2DParticlesManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList;
      if (pSVar2 != (System_Collections_Generic_List_Particle2D__o *)0x0) {
        (__this->fields).particlesCount = (pSVar2->fields)._size;
        return;
      }
    }
  }
LAB_1806624d1:
  FUN_1802b5710();
LAB_1806624d7:
  FUN_1802b5710();
LAB_1806624dd:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_1806624e9:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DParticlesManager :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2D.Slicer2DParticlesManager :: private static void .cctor() { } | RVA 0x662500 | VA 0x180662500 | Ghidra 函数: Slicer2D.Slicer2DParticlesManager$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DParticlesManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_Particle2D__o *pSVar4;
  uint uVar5;
  
  if (DAT_1834430bc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Particle2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Particle2D>_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DParticlesManager_TypeInfo);
    DAT_1834430bc = '\x01';
  }
  pSVar4 = (System_Collections_Generic_List_Particle2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Particle2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Particle2D>__ctor__);
  Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList = pSVar4;
  thunk_FUN_180331db0(&Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesList,
                      pSVar4);
  pSVar4 = (System_Collections_Generic_List_Particle2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Particle2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar4,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Particle2D>__ctor__);
  Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesRemove = pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   &Slicer2D_Slicer2DParticlesManager_TypeInfo->static_fields->particlesRemove >>
                  0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}
