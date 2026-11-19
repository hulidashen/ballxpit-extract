/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: public static int get_AnimatorCount() { } | RVA 0x6E3800 | VA 0x1806E3800 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$get_AnimatorCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_MeshAnimatorManager__get_AnimatorCount(MethodInfo *method)

{
  System_Collections_Generic_List_IMeshAnimator__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  FSG_MeshAnimator_MeshAnimatorManager_o *exists;
  
  if (DAT_1834433c7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_get_Count__);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433c7 = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  exists = FSG_MeshAnimator_MeshAnimatorManager__get_Instance((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists,(MethodInfo *)0x0);
  if (!bVar3) {
    return 0;
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
  }
  pSVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
  if (pSVar1 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: public static MeshAnimatorManager get_Instance() { } | RVA 0x6E38D0 | VA 0x1806E38D0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$get_Instance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_MeshAnimatorManager_o *
FSG_MeshAnimator_MeshAnimatorManager__get_Instance(MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  FSG_MeshAnimator_MeshAnimatorManager_o *pFVar3;
  UnityEngine_GameObject_o *__this;
  
  if (DAT_1834433c8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<MeshAnimatorManager>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectOfType<MeshAnimatorManager>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15622);
    DAT_1834433c8 = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
  }
  pFVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pFVar3 = (FSG_MeshAnimator_MeshAnimatorManager_o *)
             UnityEngine_Object__FindObjectOfType<object>
                       ((MethodInfo_95BF00 *)
                        Method_UnityEngine_Object_FindObjectOfType<MeshAnimatorManager>__);
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance = pFVar3;
    thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance);
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)
                       FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance,
                       (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      __this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
      UnityEngine_GameObject___ctor(__this,StringLiteral_15622,(MethodInfo *)0x0);
      if (__this == (UnityEngine_GameObject_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        pFVar3 = (FSG_MeshAnimator_MeshAnimatorManager_o *)(*pcVar1)();
        return pFVar3;
      }
      pFVar3 = (FSG_MeshAnimator_MeshAnimatorManager_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (__this,(MethodInfo_900DA0 *)
                                 Method_UnityEngine_GameObject_AddComponent<MeshAnimatorManager>__);
      if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance = pFVar3;
      thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance,
                          pFVar3);
    }
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
  }
  return FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: public static void AddAnimator(IMeshAnimator animator) { } | RVA 0x6E2E00 | VA 0x1806E2E00 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$AddAnimator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__AddAnimator
               (FSG_MeshAnimator_IMeshAnimator_o *animator,MethodInfo *method)

{
  System_Collections_Generic_List_IMeshAnimator__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  FSG_MeshAnimator_MeshAnimatorManager_o *exists;
  
  if (DAT_1834433c9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433c9 = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  exists = FSG_MeshAnimator_MeshAnimatorManager__get_Instance((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    }
    pSVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
    if (pSVar1 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_180001f30(pSVar1,animator,Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: public static void RemoveAnimator(IMeshAnimator animator) { } | RVA 0x6E2FD0 | VA 0x1806E2FD0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$RemoveAnimator ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__RemoveAnimator
               (FSG_MeshAnimator_IMeshAnimator_o *animator,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_object__o *__this;
  System_Object_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_1834433ca == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    DAT_1834433ca = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
  }
  pMVar7 = Method_System_Collections_Generic_List<IMeshAnimator>_Add__;
  __this = (System_Collections_Generic_List_object__o *)
           FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
  if (__this != (System_Collections_Generic_List_object__o *)0x0) {
    piVar1 = &(__this->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this->fields)._items;
    if (pSVar5 != (System_Object_array *)0x0) {
      uVar8 = (__this->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  (__this,(Il2CppObject *)animator,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this->fields)._size = uVar8 + 1;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pSVar5->m_Items[(int)uVar8] = (Il2CppObject *)animator;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: public static void SetUpdateMode(AnimatorUpdateMode updateMode) { } | RVA 0x6E30A0 | VA 0x1806E30A0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$SetUpdateMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__SetUpdateMode(int32_t updateMode,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorManager_o *pFVar1;
  code *pcVar2;
  bool bVar3;
  System_Collections_IEnumerator_o *routine;
  
  if (DAT_1834433cb == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433cb = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
  }
  FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode = updateMode;
  if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 2) {
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pFVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pFVar1 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance;
      if (pFVar1 != (FSG_MeshAnimator_MeshAnimatorManager_o *)0x0) {
        routine = FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate(pFVar1,(MethodInfo *)0x0);
        UnityEngine_MonoBehaviour__StartCoroutine__ICF2
                  ((UnityEngine_MonoBehaviour_o *)pFVar1,routine,(MethodInfo *)0x0);
        return;
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: private void Awake() { } | RVA 0x6E2EE0 | VA 0x1806E2EE0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__Awake
               (FSG_MeshAnimator_MeshAnimatorManager_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *routine;
  
  if (DAT_1834433cc == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    DAT_1834433cc = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
  }
  if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 2) {
    routine = FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate(__this,(MethodInfo *)0x0);
    UnityEngine_MonoBehaviour__StartCoroutine__ICF2
              ((UnityEngine_MonoBehaviour_o *)__this,routine,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: private IEnumerator UnscaledUpdate() { } | RVA 0x6E31B0 | VA 0x1806E31B0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$UnscaledUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate
          (FSG_MeshAnimator_MeshAnimatorManager_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_IEnumerator_o *pSVar2;
  
  if (DAT_1834433cd == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13_TypeInfo);
    DAT_1834433cd = '\x01';
  }
  __this_00 = (Joint2D_o *)
              thunk_FUN_1802f0450(
                                 FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13_TypeInfo
                                 );
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,__this);
    return (System_Collections_IEnumerator_o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_IEnumerator_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: private void Update() { } | RVA 0x6E3620 | VA 0x1806E3620 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__Update
               (FSG_MeshAnimator_MeshAnimatorManager_o *__this,MethodInfo *method)

{
  float time;
  
  if (DAT_1834433ce == '\0') {
    FUN_1802b54c0();
    DAT_1834433ce = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 0) {
    time = UnityEngine_Time__get_time((MethodInfo *)0x0);
    FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(__this,time,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: private void FixedUpdate() { } | RVA 0x6E2F60 | VA 0x1806E2F60 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$FixedUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__FixedUpdate
               (FSG_MeshAnimator_MeshAnimatorManager_o *__this,MethodInfo *method)

{
  float time;
  
  if (DAT_1834433cf == '\0') {
    FUN_1802b54c0();
    DAT_1834433cf = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 1) {
    time = UnityEngine_Time__get_time((MethodInfo *)0x0);
    FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(__this,time,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: private void UpdateTick(float time) { } | RVA 0x6E3220 | VA 0x1806E3220 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$UpdateTick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager__UpdateTick
               (FSG_MeshAnimator_MeshAnimatorManager_o *__this,float time,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_IMeshAnimator__o *pSVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  longlong lVar5;
  code *pcVar6;
  Il2CppObject *item;
  longlong *plVar7;
  code **ppcVar8;
  ushort uVar9;
  int iVar11;
  int index;
  float fVar12;
  ulonglong uVar10;
  
  if (DAT_1834433d0 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_AddRange__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_get_Item__);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    DAT_1834433d0 = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
  if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
  if (0 < (pSVar3->fields)._size) {
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar4 = (System_Collections_Generic_List_object__o *)
             FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
    if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806e360e;
    System_Collections_Generic_List<object>__AddRange
              (pSVar4,(System_Collections_Generic_IEnumerable_T__o *)
                      FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators,
               (MethodInfo_13CF720 *)
               Method_System_Collections_Generic_List<IMeshAnimator>_AddRange__);
    pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
    if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar2 = (pSVar3->fields)._size;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
  }
  if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
  if (pSVar3 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
    if ((pSVar3->fields)._size < 1) {
LAB_1806e346d:
      if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
      if (pSVar3 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
        iVar11 = (pSVar3->fields)._size;
        index = 0;
        while( true ) {
          if (iVar11 <= index) {
            return;
          }
          if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
          if ((pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) ||
             (plVar7 = (longlong *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<IMeshAnimator>_get_Item__),
             plVar7 == (longlong *)0x0)) break;
          lVar5 = *plVar7;
          uVar10 = 0;
          if (*(ushort *)(lVar5 + 0x12e) != 0) {
            do {
              if (*(FSG_MeshAnimator_IMeshAnimator_c **)
                   (*(longlong *)(lVar5 + 0xb0) + uVar10 * 0x10) ==
                  FSG_MeshAnimator_IMeshAnimator_TypeInfo) {
                ppcVar8 = (code **)((longlong)
                                    (*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar10 * 0x10) + 3)
                                    * 0x10 + 0x138 + lVar5);
                goto LAB_1806e3549;
              }
              uVar9 = (short)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < *(ushort *)(lVar5 + 0x12e));
          }
          ppcVar8 = (code **)FUN_1802b2550(plVar7,FSG_MeshAnimator_IMeshAnimator_TypeInfo,3);
LAB_1806e3549:
          fVar12 = (float)(**ppcVar8)(plVar7,ppcVar8[1]);
          if (fVar12 <= time) {
            FUN_180005a60(10,FSG_MeshAnimator_IMeshAnimator_TypeInfo,plVar7,time);
          }
          index = index + 1;
        }
      }
    }
    else {
      iVar11 = 0;
      while( true ) {
        if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
        if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
        if ((pSVar3->fields)._size <= iVar11) break;
        if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
        if (pSVar3 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) goto LAB_1806e360e;
        item = (Il2CppObject *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar3,iVar11,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<IMeshAnimator>_get_Item__);
        pSVar4 = (System_Collections_Generic_List_object__o *)
                 FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators;
        if (pSVar4 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1806e360e;
        System_Collections_Generic_List<object>__Remove
                  (pSVar4,item,
                   (MethodInfo_13D6E10 *)
                   Method_System_Collections_Generic_List<IMeshAnimator>_Remove__);
        iVar11 = iVar11 + 1;
      }
      if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar3 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
      if (pSVar3 != (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        iVar2 = (pSVar3->fields)._size;
        (pSVar3->fields)._size = 0;
        if (0 < iVar2) {
          System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
        }
        goto LAB_1806e346d;
      }
    }
  }
LAB_1806e360e:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorManager :: private static void .cctor() { } | RVA 0x6E3690 | VA 0x1806E3690 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_object__o *pSVar4;
  uint uVar5;
  
  if (DAT_1834433d1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    DAT_1834433d1 = '\x01';
  }
  FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode = 0;
  FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance =
       (FSG_MeshAnimator_MeshAnimatorManager_o *)0x0;
  thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_instance);
  pSVar4 = (System_Collections_Generic_List_object__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            (pSVar4,100,
             (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
  FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators =
       (System_Collections_Generic_List_IMeshAnimator__o *)pSVar4;
  thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_animators,
                      pSVar4);
  pSVar4 = (System_Collections_Generic_List_object__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            (pSVar4,100,
             (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
  FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators =
       (System_Collections_Generic_List_IMeshAnimator__o *)pSVar4;
  thunk_FUN_180331db0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators,
                      pSVar4);
  pSVar4 = (System_Collections_Generic_List_object__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<IMeshAnimator>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            (pSVar4,100,
             (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<IMeshAnimator>__ctor__);
  FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators =
       (System_Collections_Generic_List_IMeshAnimator__o *)pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   &FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators
                  >> 0xc);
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

/* ==================== MeshAnimatorManager.<UnscaledUpdate>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== MeshAnimatorManager.<UnscaledUpdate>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== MeshAnimatorManager.<UnscaledUpdate>d__13 :: private bool MoveNext() { } | RVA 0x6F6600 | VA 0x1806F6600 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager.<UnscaledUpdate>d__13$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13__MoveNext
               (FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate_d__13_o *__this,
               MethodInfo *method)

{
  int iVar1;
  FSG_MeshAnimator_MeshAnimatorManager_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  float time;
  
  if (DAT_1834433d3 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    DAT_1834433d3 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (FSG_MeshAnimator_MeshAnimatorManager_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    bVar3 = UnityEngine_Behaviour__get_enabled
                      ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_mode == 2) {
        time = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
        FSG_MeshAnimator_MeshAnimatorManager__UpdateTick(__this_00,time,(MethodInfo *)0x0);
        (__this->fields).__2__current = (Il2CppObject *)0x0;
        thunk_FUN_180331db0(&(__this->fields).__2__current,0);
        (__this->fields).__1__state = 1;
        return true;
      }
    }
  }
  return false;
}

/* ==================== MeshAnimatorManager.<UnscaledUpdate>d__13 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== MeshAnimatorManager.<UnscaledUpdate>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6F66E0 | VA 0x1806F66E0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorManager.<UnscaledUpdate>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13__System_Collections_IEnumerator_Reset
               (FSG_MeshAnimator_MeshAnimatorManager__UnscaledUpdate_d__13_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FSG_MeshAnimator_MeshAnimatorManager_<UnscaledUpdate>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
