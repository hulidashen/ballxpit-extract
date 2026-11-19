/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SceneMgr :: private void Awake() { } | RVA 0x4E16D0 | VA 0x1804E16D0 | Ghidra 函数: SceneMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneMgr__Awake(SceneMgr_o *__this,MethodInfo *method)

{
  SceneMgr_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_SceneManagement_Scene_o aUStackX_18 [4];
  
  if (DAT_183442491 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442491 = '\x01';
  }
  x = SceneMgr_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    SceneMgr_TypeInfo->static_fields->I = __this;
    thunk_FUN_180331db0(SceneMgr_TypeInfo->static_fields);
    if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aUStackX_18[0] = UnityEngine_SceneManagement_SceneManager__GetActiveScene((MethodInfo *)0x0);
    iVar3 = UnityEngine_SceneManagement_Scene__get_buildIndex
                      ((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&aUStackX_18[0].fields,
                       (MethodInfo *)0x0);
    __this_00 = (__this->fields).WrapperLoading;
    (__this->fields).CurScene = iVar3;
    (__this->fields).PendingScene = iVar3;
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== SceneMgr :: public void LoadScene(GameScene sc, float fadeOutLen = 0.5) { } | RVA 0x4E1830 | VA 0x1804E1830 | Ghidra 函数: SceneMgr$$LoadScene ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneMgr__LoadScene(SceneMgr_o *__this,int32_t sc,float fadeOutLen,MethodInfo *method)

{
  Il2CppObject *msg;
  bool bVar1;
  
  if (DAT_183442492 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183442492 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442508 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183442508 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = false;
  if (DAT_183442323 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    DAT_183442323 = '\x01';
  }
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  bVar1 = DAT_183442493 == '\0';
  CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
  if (bVar1) {
    FUN_1802b54c0(&SceneMgr_<_LoadScene>d__11_TypeInfo);
    DAT_183442493 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SceneMgr_<_LoadScene>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)((longlong)&msg[2].monitor + 4) = fadeOutLen;
  *(int32_t *)&msg[2].monitor = sc;
  UnityEngine_MonoBehaviour__StartCoroutine__ICF2
            ((UnityEngine_MonoBehaviour_o *)__this,(System_Collections_IEnumerator_o *)msg,
             (MethodInfo *)0x0);
  return;
}

/* ==================== SceneMgr :: private IEnumerator _LoadScene(GameScene sc, float fadeOutLen = 0.5) { } | RVA 0x4E1980 | VA 0x1804E1980 | Ghidra 函数: SceneMgr$$_LoadScene ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SceneMgr___LoadScene(SceneMgr_o *__this,int32_t sc,float fadeOutLen,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442493 == '\0') {
    FUN_1802b54c0(&SceneMgr_<_LoadScene>d__11_TypeInfo);
    DAT_183442493 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SceneMgr_<_LoadScene>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)((longlong)&msg[2].monitor + 4) = fadeOutLen;
  *(int32_t *)&msg[2].monitor = sc;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== SceneMgr :: public static GameScene GetCurScene() { } | RVA 0x4E17D0 | VA 0x1804E17D0 | Ghidra 函数: SceneMgr$$GetCurScene ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SceneMgr__GetCurScene(MethodInfo *method)

{
  SceneMgr_o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442494 == '\0') {
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_183442494 = '\x01';
  }
  pSVar1 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar1 != (SceneMgr_o *)0x0) {
    return (pSVar1->fields).PendingScene;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== SceneMgr :: public bool IsLoading() { } | RVA 0x4E1820 | VA 0x1804E1820 | Ghidra 函数: SceneMgr$$IsLoading ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SceneMgr__IsLoading(SceneMgr_o *__this,MethodInfo *method)

{
  return (__this->fields).PendingScene != (__this->fields).CurScene;
}

/* ==================== SceneMgr :: public void .ctor() { } | RVA 0x4E1A10 | VA 0x1804E1A10 | Ghidra 函数: SceneMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneMgr___ctor(SceneMgr_o *__this,MethodInfo *method)

{
  (__this->fields).PrevScene = 99;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SceneMgr.<_LoadScene>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== SceneMgr.<_LoadScene>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SceneMgr.<_LoadScene>d__11 :: private bool MoveNext() { } | RVA 0x4E3230 | VA 0x1804E3230 | Ghidra 函数: SceneMgr.<_LoadScene>d__11$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SceneMgr_<_LoadScene>d__11__MoveNext(SceneMgr___LoadScene_d__11_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  Il2CppObject **ppIVar2;
  float fVar3;
  uint uVar4;
  int32_t sceneBuildIndex;
  int iVar5;
  SceneMgr_o *pSVar6;
  System_Collections_Generic_List_OverlayUI__o *pSVar7;
  LevelInfo_o *pLVar8;
  LevelType_array *pLVar9;
  LevelMgr_o *pLVar10;
  UnityEngine_CanvasGroup_o *pUVar11;
  UnityEngine_GameObject_o *pUVar12;
  DelegateUtl_NoArgsEvent_o *pDVar13;
  code *pcVar14;
  bool bVar15;
  undefined uVar16;
  UnityEngine_EventSystems_EventSystem_o *__this_00;
  UnityEngine_AsyncOperation_o *pUVar17;
  AddressablesMgr_o *pAVar18;
  Il2CppObject *pIVar19;
  System_Collections_Generic_IEnumerator_float__o *pSVar20;
  UnityEngine_WaitForSeconds_o *pUVar21;
  uint uVar22;
  longlong lVar23;
  undefined4 auStackX_8 [2];
  
  if (DAT_183442495 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Clear__);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&UnityEngine_WaitForSeconds_TypeInfo);
    DAT_183442495 = '\x01';
  }
  uVar4 = (__this->fields).__1__state;
  pSVar6 = (__this->fields).__4__this;
  if (6 < uVar4) {
    return false;
  }
  uVar22 = 0;
  switch(uVar4) {
  case 0:
    (__this->fields).__1__state = -1;
    if (pSVar6 == (SceneMgr_o *)0x0) goto code_r0x0001804e3a56;
    pUVar12 = (pSVar6->fields).WrapperLoading;
    (pSVar6->fields).PrevScene = (pSVar6->fields).CurScene;
    (pSVar6->fields).PendingScene = (__this->fields).sc;
    if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001804e3a56;
    UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto code_r0x0001804e3a56;
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (__this_00,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
    pUVar11 = (pSVar6->fields).CvsGrpLoading;
    if (0.0 < (__this->fields).fadeOutLen) {
      if (pUVar11 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(pUVar11,0.0,(MethodInfo *)0x0);
        pUVar11 = (pSVar6->fields).CvsGrpLoading;
        fVar3 = (__this->fields).fadeOutLen;
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar20 = UIUtl___FadeGroup(pUVar11,1.0,fVar3,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine(pSVar20,(MethodInfo *)0x0);
        fVar3 = (__this->fields).fadeOutLen;
        pUVar21 = (UnityEngine_WaitForSeconds_o *)
                  thunk_FUN_1802f0450(UnityEngine_WaitForSeconds_TypeInfo);
        UnityEngine_WaitForSeconds___ctor(pUVar21,fVar3,(MethodInfo *)0x0);
        (__this->fields).__2__current = (Il2CppObject *)pUVar21;
        thunk_FUN_180331db0(&(__this->fields).__2__current,pUVar21);
        (__this->fields).__1__state = 1;
        return true;
      }
      goto code_r0x0001804e3a56;
    }
    if (pUVar11 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001804e3a56;
    UnityEngine_CanvasGroup__set_alpha(pUVar11,1.0,(MethodInfo *)0x0);
    break;
  case 1:
    (__this->fields).__1__state = -1;
    if (pSVar6 == (SceneMgr_o *)0x0) goto code_r0x0001804e3a56;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    goto code_r0x0001804e35c1;
  case 3:
    (__this->fields).__1__state = -1;
    goto code_r0x0001804e377f;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x0001804e38fd;
  case 5:
    (__this->fields).__1__state = -1;
    if (pSVar6 != (SceneMgr_o *)0x0) {
      (pSVar6->fields).CurScene = (__this->fields).sc;
      pUVar11 = (pSVar6->fields).CvsGrpLoading;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar20 = UIUtl___FadeGroup(pUVar11,0.0,0.5,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine(pSVar20,(MethodInfo *)0x0);
      pUVar21 = (UnityEngine_WaitForSeconds_o *)
                thunk_FUN_1802f0450(UnityEngine_WaitForSeconds_TypeInfo);
      UnityEngine_WaitForSeconds___ctor(pUVar21,0.5,(MethodInfo *)0x0);
      (__this->fields).__2__current = (Il2CppObject *)pUVar21;
      thunk_FUN_180331db0(&(__this->fields).__2__current,pUVar21);
      (__this->fields).__1__state = 6;
      return true;
    }
    goto code_r0x0001804e3a56;
  case 6:
    (__this->fields).__1__state = -1;
    if ((pSVar6 != (SceneMgr_o *)0x0) &&
       (pUVar12 = (pSVar6->fields).WrapperLoading, pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
      if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      func_0x000180497c10(1,0);
      if ((pSVar6->fields).OnSceneLoaded == (DelegateUtl_NoArgsEvent_o *)0x0) {
        return false;
      }
      pDVar13 = (pSVar6->fields).OnSceneLoaded;
      (*(code *)(pDVar13->fields).super.super.invoke_impl)
                ((pDVar13->fields).super.super.method_code,(pDVar13->fields).super.super.method);
      return false;
    }
    goto code_r0x0001804e3a56;
  }
  if ((pSVar6->fields).OnSceneAboutToChange != (DelegateUtl_NoArgsEvent_o *)0x0) {
    pDVar13 = (pSVar6->fields).OnSceneAboutToChange;
    (*(code *)(pDVar13->fields).super.super.invoke_impl)((pDVar13->fields).super.super.method_code);
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(OverlayUI_TypeInfo);
  }
  pSVar7 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
  if (pSVar7 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto code_r0x0001804e3a56;
  iVar5 = (pSVar7->fields)._size;
  piVar1 = &(pSVar7->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar7->fields)._size = 0;
  if (0 < iVar5) {
    System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar5,(MethodInfo *)0x0);
  }
  sceneBuildIndex = (__this->fields).sc;
  if (*(int *)&(UnityEngine_SceneManagement_SceneManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar17 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync
                      (sceneBuildIndex,(MethodInfo *)0x0);
  (__this->fields)._asyncOp_5__2 = pUVar17;
  thunk_FUN_180331db0(&(__this->fields)._asyncOp_5__2);
  if ((pSVar6->fields).PendingScene == 3) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar10 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar10 == (LevelMgr_o *)0x0) ||
       (pLVar8 = (pLVar10->fields).CurLevelInfo, pLVar8 == (LevelInfo_o *)0x0))
    goto code_r0x0001804e3a56;
    if ((pLVar8->fields).Assets == (LevelAssetSet_o *)0x0) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar10 = LevelMgr_TypeInfo->static_fields->I;
      if ((pLVar10 == (LevelMgr_o *)0x0) ||
         (pLVar8 = (pLVar10->fields).CurLevelInfo, pLVar8 == (LevelInfo_o *)0x0))
      goto code_r0x0001804e3a56;
      bVar15 = System_String__IsNullOrEmpty((pLVar8->fields).BankPath,(MethodInfo *)0x0);
      if (bVar15) goto code_r0x0001804e38fd;
    }
    pAVar18 = (AddressablesMgr_o *)func_0x0001803d3b50(0);
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar10 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar10 == (LevelMgr_o *)0x0) || (pAVar18 == (AddressablesMgr_o *)0x0))
    goto code_r0x0001804e3a56;
    AddressablesMgr__LoadLevelAssets
              (pAVar18,(pLVar10->fields).CurLevel,(System_Action_o *)0x0,(MethodInfo *)0x0);
code_r0x0001804e35c1:
    if (DAT_183441ed0 == '\0') {
      FUN_1802b54c0(&AddressablesMgr_TypeInfo);
      DAT_183441ed0 = '\x01';
    }
    pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar10 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar10 == (LevelMgr_o *)0x0) || (pAVar18 == (AddressablesMgr_o *)0x0))
    goto code_r0x0001804e3a56;
    bVar15 = AddressablesMgr__AreLevelAssetsLoaded
                       (pAVar18,(pLVar10->fields).CurLevel,(MethodInfo *)0x0);
    if (!bVar15) {
      auStackX_8[0] = 0;
      pIVar19 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
      (__this->fields).__2__current = pIVar19;
      thunk_FUN_180331db0(&(__this->fields).__2__current,pIVar19);
      (__this->fields).__1__state = 2;
      return true;
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar10 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar10 == (LevelMgr_o *)0x0) goto code_r0x0001804e3a56;
    if ((pLVar10->fields).CurLevel == 5) {
      lVar23 = 0x20;
      while( true ) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        if (pLVar9 == (LevelType_array *)0x0) break;
        if (*(int *)&pLVar9->max_length <= (int)uVar22) {
          (__this->fields)._i_5__3 = 0;
          goto code_r0x0001804e3886;
        }
        if (DAT_183441ed0 == '\0') {
          FUN_1802b54c0(&AddressablesMgr_TypeInfo);
          DAT_183441ed0 = '\x01';
        }
        pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
        if (pLVar9 == (LevelType_array *)0x0) break;
        if (*(uint *)&pLVar9->max_length <= uVar22) goto code_r0x0001804e3a5c;
        if (pAVar18 == (AddressablesMgr_o *)0x0) break;
        AddressablesMgr__LoadEnemyMeshes
                  (pAVar18,*(int32_t *)((longlong)pLVar9->m_Items + lVar23 + -0x20),
                   (MethodInfo *)0x0);
        uVar22 = uVar22 + 1;
        lVar23 = lVar23 + 4;
      }
      goto code_r0x0001804e3a56;
    }
  }
code_r0x0001804e38fd:
  pUVar17 = (__this->fields)._asyncOp_5__2;
  if (pUVar17 != (UnityEngine_AsyncOperation_o *)0x0) {
    bVar15 = UnityEngine_AsyncOperation__get_isDone(pUVar17,(MethodInfo *)0x0);
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    ppIVar2 = &(__this->fields).__2__current;
    if (bVar15) {
      thunk_FUN_180331db0(ppIVar2,0);
      (__this->fields).__1__state = 5;
    }
    else {
      thunk_FUN_180331db0(ppIVar2,0);
      (__this->fields).__1__state = 4;
    }
    return true;
  }
code_r0x0001804e3a56:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  uVar16 = (*pcVar14)();
  return (bool)uVar16;
code_r0x0001804e3886:
  iVar5 = (__this->fields)._i_5__3;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar9 == (LevelType_array *)0x0) goto code_r0x0001804e3a56;
  if (*(int *)&pLVar9->max_length <= iVar5) goto code_r0x0001804e38fd;
code_r0x0001804e377f:
  if (DAT_183441ed0 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_TypeInfo);
    DAT_183441ed0 = '\x01';
  }
  pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
  if (pLVar9 == (LevelType_array *)0x0) goto code_r0x0001804e3a56;
  uVar4 = (__this->fields)._i_5__3;
  if (*(uint *)&pLVar9->max_length <= uVar4) {
code_r0x0001804e3a5c:
    FUN_1802b5700();
    pcVar14 = (code *)swi(3);
    uVar16 = (*pcVar14)();
    return (bool)uVar16;
  }
  if (pAVar18 == (AddressablesMgr_o *)0x0) goto code_r0x0001804e3a56;
  bVar15 = AddressablesMgr__AreLevelAssetsAtState
                     (pAVar18,pLVar9->m_Items[(int)uVar4],2,(MethodInfo *)0x0);
  if (!bVar15) {
    if (DAT_183441ed0 == '\0') {
      FUN_1802b54c0(&AddressablesMgr_TypeInfo);
      DAT_183441ed0 = '\x01';
    }
    pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar10 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar10 == (LevelMgr_o *)0x0) || (pAVar18 == (AddressablesMgr_o *)0x0))
    goto code_r0x0001804e3a56;
    bVar15 = AddressablesMgr__AreLevelAssetsLoaded
                       (pAVar18,(pLVar10->fields).CurLevel,(MethodInfo *)0x0);
    if (!bVar15) {
      auStackX_8[0] = 0;
      pIVar19 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
      (__this->fields).__2__current = pIVar19;
      thunk_FUN_180331db0(&(__this->fields).__2__current,pIVar19);
      (__this->fields).__1__state = 3;
      return true;
    }
  }
  piVar1 = &(__this->fields)._i_5__3;
  *piVar1 = *piVar1 + 1;
  goto code_r0x0001804e3886;
}

/* ==================== SceneMgr.<_LoadScene>d__11 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== SceneMgr.<_LoadScene>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4E3A80 | VA 0x1804E3A80 | Ghidra 函数: SceneMgr.<_LoadScene>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneMgr_<_LoadScene>d__11__System_Collections_IEnumerator_Reset
               (SceneMgr___LoadScene_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_SceneMgr_<_LoadScene>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
