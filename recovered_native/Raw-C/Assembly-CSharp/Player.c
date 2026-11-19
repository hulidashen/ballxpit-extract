/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Player :: private void Awake() { } | RVA 0x758E20 | VA 0x180758E20 | Ghidra 函数: Player$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__Awake(Player_o *__this,MethodInfo *method)

{
  System_Action_o *__this_00;
  
  if (DAT_18344367d == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_Player_MyUpdate__);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344367d = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  Player_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(Player_TypeInfo->static_fields,__this);
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_Player_MyUpdate__,(MethodInfo *)0x0);
  MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== Player :: private void Start() { } | RVA 0x7659C0 | VA 0x1807659C0 | Ghidra 函数: Player$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__Start(Player_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TimeMgr_o *pTVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_18344367e == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_Player_OnGameSpeedChanged__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344367e = '\x01';
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 == (TimeMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pTVar4->fields).OnGameSpeedChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_Player_OnGameSpeedChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pTVar4->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pTVar4->fields).OnGameSpeedChanged = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pTVar4->fields).OnGameSpeedChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Player :: public void Init() { } | RVA 0x75B150 | VA 0x18075B150 | Ghidra 函数: Player$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__Init(Player_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  CharBattleInst_o *pCVar2;
  System_Collections_Generic_List_CharType__o *pSVar3;
  longlong *plVar4;
  PartSys_o *pPVar5;
  LevelMgr_o *pLVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  UnityEngine_ParticleSystem_o *pUVar8;
  GameBallPreview_o *pGVar9;
  TimeMgr_o *pTVar10;
  System_Collections_Generic_List_Action__o *__this_00;
  System_Action_array *pSVar11;
  GridMgr_o *pGVar12;
  InputMgr_o *pIVar13;
  TouchControlsUI_o *__this_01;
  code *pcVar14;
  MethodInfo *pMVar15;
  bool bVar16;
  PlayerCharController_array *pPVar17;
  PlayerCharController_o *pPVar18;
  longlong lVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_GameObject_o *pUVar21;
  UnityEngine_Transform_o *p;
  UnityEngine_Component_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  System_Action_o *pSVar24;
  DelegateUtl_NoArgsEvent_o *pDVar25;
  undefined8 uVar26;
  uint uVar27;
  PlayerCharController_o **ppPVar28;
  DelegateUtl_NoArgsEvent_o *pDVar29;
  DelegateUtl_NoArgsEvent_o *pDVar30;
  float fVar31;
  float fVar32;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344367f == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Action>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<PartSys>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerCharController___TypeInfo);
    FUN_1802b54c0(&Method_Player_MyFixedUpdate__);
    FUN_1802b54c0(&Method_Player_OnTacticsStateChanged__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_18344367f = '\x01';
  }
  pDVar30 = (DelegateUtl_NoArgsEvent_o *)0x0;
  (__this->fields).CurState = 0;
  if (DAT_183441c9c == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441c9c = '\x01';
  }
  fVar32 = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.y;
  (__this->fields)._lastAimDir.fields.x =
       (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields.x;
  (__this->fields)._lastAimDir.fields.y = fVar32;
  (__this->fields)._aimTheta = 1.570796;
  (__this->fields)._lastTouchDamageTime = -1.0;
  pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_18075bc92;
  bVar16 = CharBattleInst__HasProp(pCVar2,2,(MethodInfo *)0x0);
  if (bVar16) {
LAB_18075b3a6:
    pPVar17 = (PlayerCharController_array *)FUN_1802b4870(PlayerCharController___TypeInfo,2);
    (__this->fields).CharControllers = pPVar17;
    thunk_FUN_180331db0(&(__this->fields).CharControllers,pPVar17);
    pPVar17 = (__this->fields).CharControllers;
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if ((pCVar2 == (CharBattleInst_o *)0x0) ||
       (pPVar18 = CharBattleInst__CreateCharController(pCVar2,__this,0,(MethodInfo *)0x0),
       pPVar17 == (PlayerCharController_array *)0x0)) goto LAB_18075bc92;
    if ((pPVar18 != (PlayerCharController_o *)0x0) &&
       (lVar19 = thunk_FUN_1802ef2d0(pPVar18,(((pPVar17->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar14 = (code *)swi(3);
      (*pcVar14)();
      return;
    }
    if (*(int *)&pPVar17->max_length == 0) {
LAB_18075bc5c:
      FUN_1802b5700();
      pcVar14 = (code *)swi(3);
      (*pcVar14)();
      return;
    }
    pPVar17->m_Items[0] = pPVar18;
    thunk_FUN_180331db0(pPVar17->m_Items,pPVar18);
    pPVar17 = (__this->fields).CharControllers;
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if ((pCVar2 == (CharBattleInst_o *)0x0) ||
       (pPVar18 = CharBattleInst__CreateCharController(pCVar2,__this,1,(MethodInfo *)0x0),
       pPVar17 == (PlayerCharController_array *)0x0)) goto LAB_18075bc92;
    if ((pPVar18 != (PlayerCharController_o *)0x0) &&
       (lVar19 = thunk_FUN_1802ef2d0(pPVar18,(((pPVar17->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar14 = (code *)swi(3);
      (*pcVar14)();
      return;
    }
    if (*(uint *)&pPVar17->max_length < 2) goto LAB_18075bc5c;
    pPVar17->m_Items[1] = pPVar18;
    ppPVar28 = pPVar17->m_Items + 1;
  }
  else {
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if ((pCVar2 == (CharBattleInst_o *)0x0) ||
       (pSVar3 = (pCVar2->fields).CombinedTypes,
       pSVar3 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_18075bc92;
    if (0 < (pSVar3->fields)._size) goto LAB_18075b3a6;
    pPVar17 = (PlayerCharController_array *)FUN_1802b4870(PlayerCharController___TypeInfo,1);
    (__this->fields).CharControllers = pPVar17;
    thunk_FUN_180331db0(&(__this->fields).CharControllers,pPVar17);
    pPVar17 = (__this->fields).CharControllers;
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if ((pCVar2 == (CharBattleInst_o *)0x0) ||
       (pPVar18 = CharBattleInst__CreateCharController(pCVar2,__this,0,(MethodInfo *)0x0),
       pPVar17 == (PlayerCharController_array *)0x0)) goto LAB_18075bc92;
    if ((pPVar18 != (PlayerCharController_o *)0x0) &&
       (lVar19 = thunk_FUN_1802ef2d0(pPVar18,(((pPVar17->obj).klass)->_1).element_class),
       lVar19 == 0)) {
      uVar26 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar26,0);
      pcVar14 = (code *)swi(3);
      (*pcVar14)();
      return;
    }
    if (*(int *)&pPVar17->max_length == 0) goto LAB_18075bc5c;
    pPVar17->m_Items[0] = pPVar18;
    ppPVar28 = pPVar17->m_Items;
  }
  thunk_FUN_180331db0(ppPVar28);
  pPVar17 = (__this->fields).CharControllers;
  if (pPVar17 != (PlayerCharController_array *)0x0) {
    lVar19 = 0x20;
    pDVar25 = pDVar30;
    do {
      uVar27 = (uint)pDVar25;
      if (*(int *)&pPVar17->max_length <= (int)uVar27) {
        pPVar5 = (__this->fields).WalkPartsSewers;
        if ((pPVar5 == (PartSys_o *)0x0) ||
           (pUVar21 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0),
           pUVar21 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar21,false,(MethodInfo *)0x0);
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        pLVar6 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar6 == (LevelMgr_o *)0x0) break;
        if ((pLVar6->fields).CurLevel == 8) {
          pPVar5 = (__this->fields).WalkPartsSewers;
          if (pPVar5 == (PartSys_o *)0x0) break;
          pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0);
          pPVar17 = (__this->fields).CharControllers;
          if (pPVar17 == (PlayerCharController_array *)0x0) break;
          if (*(int *)&pPVar17->max_length == 0) goto LAB_18075bc5c;
          if ((pPVar17->m_Items[0] == (PlayerCharController_o *)0x0) ||
             (p = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar17->m_Items[0],(MethodInfo *)0x0),
             pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
          UnityEngine_Transform__SetParent__ICF2(pUVar20,p,(MethodInfo *)0x0);
          pPVar5 = (__this->fields).WalkPartsSewers;
          if (pPVar5 == (PartSys_o *)0x0) break;
          pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar20 == (UnityEngine_Transform_o *)0x0) break;
          UStack_78.fields.x = (pUVar7->zeroVector).fields.x;
          UStack_78.fields.y = (pUVar7->zeroVector).fields.y;
          UStack_78.fields.z = (pUVar7->zeroVector).fields.z;
          UnityEngine_Transform__set_localPosition(pUVar20,&UStack_78,(MethodInfo *)0x0);
          pPVar5 = (__this->fields).WalkPartsSewers;
          if ((pPVar5 == (PartSys_o *)0x0) ||
             (pUVar8 = (pPVar5->fields).Sys, pUVar8 == (UnityEngine_ParticleSystem_o *)0x0)) break;
          UnityEngine_ParticleSystem__Clear(pUVar8,true,(MethodInfo *)0x0);
          pPVar17 = (__this->fields).CharControllers;
          if (pPVar17 == (PlayerCharController_array *)0x0) break;
          if (1 < (int)*(uint *)&pPVar17->max_length) {
            pPVar5 = (__this->fields).WalkPartsSewers;
            if (*(uint *)&pPVar17->max_length < 2) goto LAB_18075bc5c;
            if (pPVar17->m_Items[1] == (PlayerCharController_o *)0x0) break;
            pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar17->m_Items[1],(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar22 = (UnityEngine_Component_o *)
                      UnityEngine_Object__Instantiate<object>
                                ((Il2CppObject *)pPVar5,pUVar20,
                                 (MethodInfo_95DA00 *)
                                 Method_UnityEngine_Object_Instantiate<PartSys>__);
            if (pUVar22 == (UnityEngine_Component_o *)0x0) break;
            pUVar20 = UnityEngine_Component__get_transform(pUVar22,(MethodInfo *)0x0);
            if (DAT_183441b81 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441b81 = '\x01';
            }
            pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
            if (pUVar20 == (UnityEngine_Transform_o *)0x0) break;
            UStack_78.fields.x = (pUVar7->zeroVector).fields.x;
            UStack_78.fields.y = (pUVar7->zeroVector).fields.y;
            UStack_78.fields.z = (pUVar7->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition(pUVar20,&UStack_78,(MethodInfo *)0x0);
            pUVar8 = (UnityEngine_ParticleSystem_o *)pUVar22[1].fields.super.m_CachedPtr;
            if (pUVar8 == (UnityEngine_ParticleSystem_o *)0x0) break;
            UnityEngine_ParticleSystem__Clear(pUVar8,true,(MethodInfo *)0x0);
            pUVar21 = UnityEngine_Component__get_gameObject(pUVar22,(MethodInfo *)0x0);
            if (pUVar21 == (UnityEngine_GameObject_o *)0x0) break;
            UnityEngine_GameObject__SetActive(pUVar21,true,(MethodInfo *)0x0);
          }
          pPVar5 = (__this->fields).WalkPartsSewers;
          if ((pPVar5 == (PartSys_o *)0x0) ||
             (pUVar21 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0),
             pUVar21 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar21,true,(MethodInfo *)0x0);
        }
        Player__RefreshMaterial(__this,(MethodInfo *)0x0);
        if (DAT_18344368f == '\0') {
          FUN_1802b54c0(&GameBallPreview_TypeInfo);
          DAT_18344368f = '\x01';
        }
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_Transform_o *)0x0) break;
        pUVar23 = UnityEngine_Transform__get_position(&UStack_78,pUVar20,(MethodInfo *)0x0);
        aUStack_68[0].fields.x = (pUVar23->fields).x;
        aUStack_68[0].fields.y = (pUVar23->fields).y;
        fVar32 = (pUVar23->fields).z;
        uVar26 = CONCAT44((__this->fields)._lastAimDir.fields.y * 3.0 +
                          SUB84(aUStack_68[0].fields._0_8_,4),
                          (__this->fields)._lastAimDir.fields.x * 3.0 +
                          (float)aUStack_68[0].fields._0_8_);
        (__this->fields)._mousePos.fields.x = (float)(int)uVar26;
        (__this->fields)._mousePos.fields.y = (float)(int)((ulonglong)uVar26 >> 0x20);
        (__this->fields)._mousePos.fields.z = fVar32 + 0.0;
        pGVar9 = GameBallPreview_TypeInfo->static_fields->I;
        pUVar23 = Player__GetAimStartPos(aUStack_68,__this,0,(MethodInfo *)0x0);
        if (pGVar9 == (GameBallPreview_o *)0x0) break;
        UStack_78.fields.x = (pUVar23->fields).x;
        UStack_78.fields.y = (pUVar23->fields).y;
        UStack_78.fields.z = (pUVar23->fields).z;
        (*(pGVar9->klass->vtable)._8_SetAimDir.methodPtr)
                  (pGVar9,&UStack_78,
                   CONCAT44((__this->fields)._lastAimDir.fields.y,
                            (__this->fields)._lastAimDir.fields.x),0xffffd8f1,0xffffd8f1,
                   (pGVar9->klass->vtable)._8_SetAimDir.method);
        pTVar10 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar10 == (TimeMgr_o *)0x0) break;
        __this_00 = (pTVar10->fields).FixedUpdaters;
        pSVar24 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar24,(Il2CppObject *)__this,(intptr_t)Method_Player_MyFixedUpdate__,
                   (MethodInfo *)0x0);
        pMVar15 = Method_System_Collections_Generic_List<Action>_Add__;
        if (__this_00 == (System_Collections_Generic_List_Action__o *)0x0) break;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar11 = (__this_00->fields)._items;
        if (pSVar11 == (System_Action_array *)0x0) break;
        uVar27 = (__this_00->fields)._size;
        if (uVar27 < *(uint *)&pSVar11->max_length) {
          (__this_00->fields)._size = uVar27 + 1;
          if (*(uint *)&pSVar11->max_length <= uVar27) goto LAB_18075bc5c;
          pSVar11->m_Items[(int)uVar27] = pSVar24;
          thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar27);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pSVar24,
                     (MethodInfo_13CF940 *)pMVar15->klass->rgctx_data[0xe].method);
        }
        Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
        pPVar5 = (__this->fields).FanParts;
        if (pPVar5 == (PartSys_o *)0x0) break;
        bVar16 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)pPVar5,(MethodInfo *)0x0);
        if (bVar16) {
          pPVar5 = (__this->fields).FanParts;
          if (pPVar5 == (PartSys_o *)0x0) break;
          PartSys__OnGameSpeedChanged(pPVar5,(MethodInfo *)0x0);
        }
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar12 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar12 == (GridMgr_o *)0x0) break;
        pDVar25 = (pGVar12->fields).OnTacticsStateChanged;
        pSVar24 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
        System_Action___ctor__ICF34
                  (pSVar24,(Il2CppObject *)__this,(intptr_t)Method_Player_OnTacticsStateChanged__,
                   (MethodInfo *)0x0);
        pDVar25 = (DelegateUtl_NoArgsEvent_o *)
                  System_Delegate__Combine
                            ((System_Delegate_o *)pDVar25,(System_Delegate_o *)pSVar24,
                             (MethodInfo *)0x0);
        if (pDVar25 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          (pGVar12->fields).OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
        }
        else {
          pDVar29 = pDVar30;
          if (pDVar25->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar29 = pDVar25;
          }
          if (pDVar29 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar25);
            pcVar14 = (code *)swi(3);
            (*pcVar14)();
            return;
          }
          (pGVar12->fields).OnTacticsStateChanged = pDVar29;
          if (pDVar25->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
            pDVar30 = pDVar25;
          }
          if (pDVar30 == (DelegateUtl_NoArgsEvent_o *)0x0) {
            FUN_1802b4830(pDVar25);
            pcVar14 = (code *)swi(3);
            (*pcVar14)();
            return;
          }
        }
        thunk_FUN_180331db0(&(pGVar12->fields).OnTacticsStateChanged,pDVar30);
        pUVar21 = (__this->fields).WrapperShield;
        pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
        if ((pCVar2 == (CharBattleInst_o *)0x0) ||
           (bVar16 = CharBattleInst__HasProp(pCVar2,3,(MethodInfo *)0x0),
           pUVar21 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar21,bVar16,(MethodInfo *)0x0);
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar13 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar13 == (InputMgr_o *)0x0) break;
        __this_01 = TouchControlsUI_TypeInfo->static_fields->I;
        if ((pIVar13->fields).LastControlType == 2) {
          if (__this_01 == (TouchControlsUI_o *)0x0) break;
          TouchControlsUI__Activate(__this_01,(MethodInfo *)0x0);
        }
        else {
          if ((__this_01 == (TouchControlsUI_o *)0x0) ||
             (pUVar21 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
             pUVar21 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar21,false,(MethodInfo *)0x0);
        }
        return;
      }
      pPVar17 = (__this->fields).CharControllers;
      if (pPVar17 == (PlayerCharController_array *)0x0) break;
      if (*(uint *)&pPVar17->max_length <= uVar27) goto LAB_18075bc5c;
      pUVar22 = *(UnityEngine_Component_o **)((longlong)pPVar17->m_Items + lVar19 + -0x20);
      if (pUVar22 == (UnityEngine_Component_o *)0x0) break;
      pUVar20 = UnityEngine_Component__get_transform(pUVar22,(MethodInfo *)0x0);
      if (DAT_1834436a8 == '\0') {
        FUN_1802b54c0(&CharBattleInst_TypeInfo);
        DAT_1834436a8 = '\x01';
      }
      pPVar17 = (__this->fields).CharControllers;
      if (pPVar17 == (PlayerCharController_array *)0x0) break;
      if (*(int *)&pPVar17->max_length < 2) {
LAB_18075b5a0:
        fVar32 = 0.0;
LAB_18075b5a3:
        fVar31 = 0.0;
      }
      else {
        pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar2 == (CharBattleInst_o *)0x0) break;
        bVar16 = CharBattleInst__HasProp(pCVar2,2,(MethodInfo *)0x0);
        if (!bVar16) {
          if ((uVar27 == 0) || (uVar27 != 1)) goto LAB_18075b5a0;
          fVar32 = -1.0;
          goto LAB_18075b5a3;
        }
        if (uVar27 == 0) {
          fVar31 = -0.5;
          fVar32 = 0.0;
        }
        else {
          if (uVar27 != 1) goto LAB_18075b5a0;
          fVar31 = 0.5;
          fVar32 = 0.0;
        }
      }
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) break;
      UStack_78.fields.y = fVar32;
      UStack_78.fields.x = fVar31;
      UStack_78.fields.z = -0.25;
      UnityEngine_Transform__set_localPosition(pUVar20,&UStack_78,(MethodInfo *)0x0);
      pPVar17 = (__this->fields).CharControllers;
      if (pPVar17 == (PlayerCharController_array *)0x0) break;
      if (*(uint *)&pPVar17->max_length <= uVar27) goto LAB_18075bc5c;
      plVar4 = *(longlong **)((longlong)pPVar17->m_Items + lVar19 + -0x20);
      if (plVar4 == (longlong *)0x0) break;
      (**(code **)(*plVar4 + 0x178))();
      pPVar17 = (__this->fields).CharControllers;
      pDVar25 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar27 + 1);
      lVar19 = lVar19 + 8;
    } while (pPVar17 != (PlayerCharController_array *)0x0);
  }
LAB_18075bc92:
  FUN_1802b5710();
  pcVar14 = (code *)swi(3);
  (*pcVar14)();
  return;
}

/* ==================== Player :: public void SetInitialPos(Vector3 pos) { } | RVA 0x7651C0 | VA 0x1807651C0 | Ghidra 函数: Player$$SetInitialPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SetInitialPos(Player_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  fVar2 = Player__GetMinX(__this,(MethodInfo *)0x0);
  fVar3 = Player__GetMaxX(__this,(MethodInfo *)0x0);
  fVar4 = (pos->fields).x;
  if ((fVar2 <= fVar4) && (fVar2 = fVar4, fVar3 < fVar4)) {
    fVar2 = fVar3;
  }
  fVar4 = Player__ClampYPos(__this,(pos->fields).y,(MethodInfo *)0x0);
  aUStack_38[0].fields.y = fVar4;
  aUStack_38[0].fields.x = fVar2;
  (pos->fields).x = (float)aUStack_38[0].fields._0_8_;
  (pos->fields).y = SUB84(aUStack_38[0].fields._0_8_,4);
  aUStack_38[0].fields.z = (pos->fields).z;
  Player__SetPos(__this,aUStack_38,true,(MethodInfo *)0x0);
  uVar1._0_4_ = (pos->fields).x;
  uVar1._4_4_ = (pos->fields).y;
  fVar4 = (pos->fields).z;
  (__this->fields).TacticianStartPos.fields.x = (float)(int)uVar1;
  (__this->fields).TacticianStartPos.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  (__this->fields)._aiTgtPos.fields.y = (float)((ulonglong)uVar1 >> 0x20);
  (__this->fields)._aiTgtPos.fields.x = (float)uVar1;
  (__this->fields).TacticianStartPos.fields.z = fVar4;
  return;
}

/* ==================== Player :: private void MyUpdate() { } | RVA 0x75DA30 | VA 0x18075DA30 | Ghidra 函数: Player$$MyUpdate ==================== */
void Player__MyUpdate(Player_o *__this,MethodInfo *method)

{
  UnityEngine_DistanceJoint2D_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GameCheatUI_o *__this_00;
  GameTutUI_o *pGVar4;
  GridMgr_o *pGVar5;
  GameMgr_o *pGVar6;
  InputMgr_o *pIVar7;
  GameCompleteObj_o *pGVar8;
  System_Collections_Generic_List_PlayerStatusEffect__o *pSVar9;
  TimeMgr_o *pTVar10;
  AudioMgr_o *pAVar11;
  System_Collections_Generic_List_PlayerStatusEffInd__o *pSVar12;
  FXMgr_o *pFVar13;
  UpgradeMgr_o *pUVar14;
  ColMgr_o *pCVar15;
  System_Collections_Generic_List_Collider2D____o *pSVar16;
  ThreadSafeRandom_o *pTVar17;
  CharBattleInst_o *pCVar18;
  UnityEngine_Component_o *pUVar19;
  UnityEngine_Component_o *__this_01;
  PickupMgr_o *__this_02;
  PlayerCharController_o *pPVar20;
  GridPieceInst_o *pGVar21;
  BallMgr_o *pBVar22;
  InGameUI_o *__this_03;
  SerializedObjectPool_T__o *__this_04;
  GameTutMgr_o *pGVar23;
  MetaSaveData_o *pMVar24;
  BaseSettingsUI_o *pBVar25;
  EncyclopediaUI_o *pEVar26;
  PauseUI_o *__this_05;
  code *pcVar27;
  undefined8 uVar28;
  bool bVar29;
  char cVar30;
  bool bVar31;
  bool bVar32;
  int32_t iVar33;
  int32_t iVar34;
  MEC_CoroutineHandle_o MVar35;
  int iVar36;
  int64_t iVar37;
  UnityEngine_Transform_o *pUVar38;
  int64_t iVar39;
  PlayerStatusEffInd_o *ind;
  UnityEngine_Vector2_Fields *pUVar40;
  UnityEngine_Collider2D_array *pUVar41;
  PassiveStatData_o *__this_06;
  UnityEngine_Vector3_o *pUVar42;
  UnityEngine_Vector2_Fields UVar43;
  UnityEngine_Collider2D_o *pUVar44;
  GridPieceObj_o *pGVar45;
  UnityEngine_Vector2_o UVar46;
  PlayerCharController_array *pPVar47;
  UnityEngine_Object_o *pUVar48;
  UnityEngine_Rect_Fields *pUVar49;
  UnityEngine_GameObject_o *pUVar50;
  Joint2D_o *__this_07;
  BattleSaveData_o *pBVar51;
  UnityEngine_Vector2_Fields UVar52;
  uint uVar53;
  longlong lVar54;
  ulonglong uVar55;
  System_String_o *str;
  GridPieceObj_o *pGVar56;
  GridPieceObj_o *x;
  char cVar57;
  byte bVar58;
  int iVar59;
  longlong lVar60;
  ulonglong uVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  undefined4 uVar67;
  UnityEngine_Vector2_o direction;
  UnityEngine_Vector2_o pointB;
  UnityEngine_Vector2_o direction_00;
  UnityEngine_Vector2_o pointA;
  UnityEngine_Vector2_o pointA_00;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined8 local_res18;
  undefined8 local_res20;
  UnityEngine_Vector2_Fields local_238;
  float local_230;
  UnityEngine_Color_o local_228;
  UnityEngine_Vector2_Fields local_218;
  undefined8 local_208;
  UnityEngine_Vector2_Fields local_1f8;
  UnityEngine_Vector2_Fields local_1f0;
  UnityEngine_RaycastHit2D_o local_1e8;
  undefined8 local_1b8;
  UnityEngine_Vector3_o local_1a8;
  undefined local_198 [32];
  float local_178;
  UnityEngine_Rect_Fields local_170;
  UnityEngine_Rect_Fields local_160;
  float local_150;
  UnityEngine_Rect_Fields local_148;
  UnityEngine_Rect_Fields local_138;
  float local_128;
  UnityEngine_Rect_Fields local_120;
  UnityEngine_Rect_Fields local_110;
  float local_100;
  UnityEngine_Vector3_o local_f8;
  UnityEngine_Vector3_o local_e8 [14];
  
  if (DAT_183443680 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameCheatUI_TypeInfo);
    FUN_1802b54c0(&GameCompleteObj_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GameTutMgr_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffInd>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffInd>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffInd>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PauseUI_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<AmmoItem>_DisableAll__);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9808);
    FUN_1802b54c0(&StringLiteral_10417);
    FUN_1802b54c0(&StringLiteral_9025);
    FUN_1802b54c0(&StringLiteral_2684);
    FUN_1802b54c0(&StringLiteral_10347);
    FUN_1802b54c0(&StringLiteral_2690);
    DAT_183443680 = '\x01';
  }
  local_198._0_16_ = ZEXT816(0);
  local_170 = (UnityEngine_Rect_Fields)ZEXT816(0);
  local_178 = 0.0;
  local_150 = 0.0;
  local_128 = 0.0;
  local_100 = 0.0;
  local_1f0.x = 0.0;
  local_1f0.y = 0.0;
  local_1f8.x = 0.0;
  local_1f8.y = 0.0;
  __this_00 = GameCheatUI_TypeInfo->static_fields->I;
  local_198._16_16_ = local_198._0_16_;
  local_160 = local_170;
  local_148 = (UnityEngine_Rect_Fields)local_198._0_16_;
  local_138 = (UnityEngine_Rect_Fields)local_198._0_16_;
  local_120 = local_170;
  local_110 = local_170;
  if (__this_00 == (GameCheatUI_o *)0x0) goto LAB_18076123b;
  bVar29 = UnityEngine_Behaviour__get_isActiveAndEnabled
                     ((UnityEngine_Behaviour_o *)__this_00,(MethodInfo *)0x0);
  if (bVar29) {
    return;
  }
  if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameTutUI_TypeInfo);
  }
  pGVar4 = GameTutUI_TypeInfo->static_fields->I;
  if (pGVar4 == (GameTutUI_o *)0x0) goto LAB_18076123b;
  bVar29 = GameTutUI__ShouldBlockInput(pGVar4,(MethodInfo *)0x0);
  if (bVar29) {
    return;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
  if ((pGVar5->fields).IsInited == false) {
    return;
  }
  pGVar6 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar6 == (GameMgr_o *)0x0) goto LAB_18076123b;
  if ((pGVar6->fields).CurState == 1) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar7 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
  bVar29 = InputMgr__IsBtnHeld(pIVar7,1,(MethodInfo *)0x0);
  if (bVar29) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
    bVar29 = InputMgr__IsBtnHeld(pIVar7,3,(MethodInfo *)0x0);
    if (bVar29) {
      return;
    }
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar7 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
  bVar29 = InputMgr__IsBtnHeld(pIVar7,2,(MethodInfo *)0x0);
  if (bVar29) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
    bVar29 = InputMgr__IsBtnHeld(pIVar7,4,(MethodInfo *)0x0);
    if (bVar29) {
      return;
    }
  }
  pGVar6 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar6 == (GameMgr_o *)0x0) goto LAB_18076123b;
  if ((pGVar6->fields).CurState == 3) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 != (InputMgr_o *)0x0) {
      bVar29 = InputMgr__IsBtnDown(pIVar7,2,(MethodInfo *)0x0);
      if ((!bVar29) && (bVar29 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), !bVar29))
      {
        return;
      }
      bVar29 = UnityEngine_Input__GetKey__ICF2(0x130,(MethodInfo *)0x0);
      if (bVar29) {
        return;
      }
      pBVar25 = BaseSettingsUI_TypeInfo->static_fields->I;
      if (pBVar25 != (BaseSettingsUI_o *)0x0) {
        bVar29 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pBVar25,(MethodInfo *)0x0);
        if (bVar29) {
          pBVar25 = BaseSettingsUI_TypeInfo->static_fields->I;
          if (pBVar25 == (BaseSettingsUI_o *)0x0) goto LAB_18076123b;
          (*(pBVar25->klass->vtable)._25_Deactivate.methodPtr)();
        }
        if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
        }
        pEVar26 = EncyclopediaUI_TypeInfo->static_fields->I;
        if (pEVar26 != (EncyclopediaUI_o *)0x0) {
          bVar29 = OverlayUI__IsActiveOverlay((OverlayUI_o *)pEVar26,(MethodInfo *)0x0);
          if (bVar29) {
            if (*(int *)&(EncyclopediaUI_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(EncyclopediaUI_TypeInfo);
            }
            pEVar26 = EncyclopediaUI_TypeInfo->static_fields->I;
            if (pEVar26 == (EncyclopediaUI_o *)0x0) goto LAB_18076123b;
            (*(pEVar26->klass->vtable)._25_Deactivate.methodPtr)();
          }
          __this_05 = PauseUI_TypeInfo->static_fields->I;
          if (__this_05 != (PauseUI_o *)0x0) {
            PauseUI__OnCloseClicked(__this_05,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_18076123b;
  }
  if ((pGVar6->fields).CurState == 0) {
    if ((__this->fields).CurState != 0) {
      return;
    }
    pGVar8 = GameCompleteObj_TypeInfo->static_fields->I;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar29 = UnityEngine_Object__op_Inequality
                       ((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                       );
    if (bVar29) {
      pGVar8 = GameCompleteObj_TypeInfo->static_fields->I;
      if (pGVar8 == (GameCompleteObj_o *)0x0) goto LAB_18076123b;
      if ((pGVar8->fields)._isRunning != false) {
        return;
      }
    }
    Player__UpdateCharCoupleFollowing(__this,(MethodInfo *)0x0);
    iVar59 = 0;
    local_res18 = (UnityEngine_Vector2_Fields)((ulonglong)local_res18 & 0xffffffffffffff00);
    pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar51 != (BattleSaveData_o *)0x0) {
      while( true ) {
        uVar53 = 0;
        pSVar9 = (pBVar51->fields).PlayerStatusEffects;
        if (pSVar9 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0) break;
        if ((pSVar9->fields)._size <= iVar59) {
          pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar14 != (UpgradeMgr_o *)0x0) {
            if ((pUVar14->fields).OnionRange <= 0.0) goto LAB_18075e700;
            pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar51 != (BattleSaveData_o *)0x0) {
              if ((pBVar51->fields).ElapsedTime - (__this->fields)._lastOnionTime < 1.0)
              goto LAB_18075e700;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar15 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar15 != (ColMgr_o *)0x0) {
                iVar33 = ColMgr__GetAvailColAlloc(pCVar15,(MethodInfo *)0x0);
                pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar14 != (UpgradeMgr_o *)0x0) {
                  local_res20 = UpgradeMgr__GetPassive(pUVar14,0x2a,(MethodInfo *)0x0);
                  if (local_res20 == (PassiveInst_o *)0x0) goto LAB_18075e69d;
                  pUVar38 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  if (pUVar38 != (UnityEngine_Transform_o *)0x0) {
                    pUVar40 = (UnityEngine_Vector2_Fields *)
                              UnityEngine_Transform__get_position
                                        ((UnityEngine_Vector3_o *)&local_238,pUVar38,
                                         (MethodInfo *)0x0);
                    UVar52 = *pUVar40;
                    local_230 = pUVar40[1].x;
                    pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
                    local_238 = UVar52;
                    if (pUVar14 != (UpgradeMgr_o *)0x0) {
                      fVar62 = (pUVar14->fields).OnionRange;
                      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(ColMgr_TypeInfo);
                      }
                      pCVar15 = ColMgr_TypeInfo->static_fields->I;
                      if ((pCVar15 != (ColMgr_o *)0x0) &&
                         (pSVar16 = (pCVar15->fields).ColAlloc,
                         pSVar16 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
                        pUVar41 = (UnityEngine_Collider2D_array *)
                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar16,
                                             iVar33,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                            );
                        iVar34 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
                        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        iVar34 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                                           ((UnityEngine_Vector2_o)UVar52,fVar62,pUVar41,iVar34,
                                            (MethodInfo *)0x0);
                        if (iVar34 < 1) goto LAB_18075e69d;
                        lVar54 = 0;
                        local_208 = (ulonglong)iVar34;
                        lVar60 = 0x20;
                        goto LAB_18075e510;
                      }
                    }
                  }
                }
              }
            }
          }
          break;
        }
        pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
        if ((((pBVar51 == (BattleSaveData_o *)0x0) ||
             (pSVar9 = (pBVar51->fields).PlayerStatusEffects,
             pSVar9 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) ||
            (iVar37 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar9,iVar59,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__
                                ), iVar37 == 0)) ||
           (pTVar10 = TimeMgr_TypeInfo->static_fields->I, pTVar10 == (TimeMgr_o *)0x0)) break;
        fVar62 = *(float *)(iVar37 + 0x14) - (pTVar10->fields)._gameDeltaTime;
        *(float *)(iVar37 + 0x14) = fVar62;
        if (fVar62 <= 0.0) {
          while( true ) {
            pSVar12 = (__this->fields).AttachedInds;
            if (pSVar12 == (System_Collections_Generic_List_PlayerStatusEffInd__o *)0x0)
            goto LAB_18076123b;
            if ((pSVar12->fields)._size <= (int)uVar53) break;
            iVar39 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar12,uVar53,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<PlayerStatusEffInd>_get_Item__
                               );
            if (iVar39 == 0) goto LAB_18076123b;
            if (*(int *)(iVar39 + 0x20) == *(int *)(iVar37 + 0x10)) {
              pFVar13 = FXMgr_TypeInfo->static_fields->I;
              pSVar12 = (__this->fields).AttachedInds;
              if ((pSVar12 == (System_Collections_Generic_List_PlayerStatusEffInd__o *)0x0) ||
                 (ind = (PlayerStatusEffInd_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar12,uVar53,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<PlayerStatusEffInd>_get_Item__
                                  ), pFVar13 == (FXMgr_o *)0x0)) goto LAB_18076123b;
              FXMgr__RemoveStatusEffInd(pFVar13,ind,(MethodInfo *)0x0);
              pSVar12 = (__this->fields).AttachedInds;
              if (pSVar12 == (System_Collections_Generic_List_PlayerStatusEffInd__o *)0x0)
              goto LAB_18076123b;
              System_Collections_Generic_List<object>__RemoveAt
                        ((System_Collections_Generic_List_object__o *)pSVar12,uVar53,
                         (MethodInfo_13D6940 *)
                         Method_System_Collections_Generic_List<PlayerStatusEffInd>_RemoveAt__);
              uVar53 = uVar53 - 1;
            }
            uVar53 = uVar53 + 1;
          }
          pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
          if ((pBVar51 == (BattleSaveData_o *)0x0) ||
             (pSVar9 = (pBVar51->fields).PlayerStatusEffects,
             pSVar9 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) break;
          System_Collections_Generic_List<object>__RemoveAt
                    ((System_Collections_Generic_List_object__o *)pSVar9,iVar59,
                     (MethodInfo_13D6940 *)
                     Method_System_Collections_Generic_List<PlayerStatusEffect>_RemoveAt__);
          iVar59 = iVar59 + -1;
          pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar14 == (UpgradeMgr_o *)0x0) break;
          UpgradeMgr__CalculateStats(pUVar14,(MethodInfo *)0x0);
          Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
          Player__RefreshMaterial(__this,(MethodInfo *)0x0);
        }
        else if (*(int *)(iVar37 + 0x10) == 2) {
          local_res18._0_1_ = 1;
        }
        else if (*(int *)(iVar37 + 0x10) == 3) {
          pTVar10 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar10 == (TimeMgr_o *)0x0) break;
          fVar62 = *(float *)(iVar37 + 0x18) - (pTVar10->fields)._gameDeltaTime;
          *(float *)(iVar37 + 0x18) = fVar62;
          if (fVar62 <= 0.0) {
            *(undefined4 *)(iVar37 + 0x18) = 0x3f800000;
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar11 = AudioMgr_TypeInfo->static_fields->I;
            pUVar38 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pAVar11 == (AudioMgr_o *)0x0) break;
            AudioMgr__PlayEvent(pAVar11,StringLiteral_10417,pUVar38,1.0,(MethodInfo *)0x0);
            iVar33 = UnityEngine_Random__Range__ICF2
                               (*(int32_t *)(iVar37 + 0x1c),*(int *)(iVar37 + 0x20) + 1,
                                (MethodInfo *)0x0);
            Player__Damage(__this,(float)iVar33,6,(MethodInfo *)0x0);
          }
        }
        else if (*(int *)(iVar37 + 0x10) == 4) {
          pTVar10 = TimeMgr_TypeInfo->static_fields->I;
          if (pTVar10 == (TimeMgr_o *)0x0) break;
          fVar62 = *(float *)(iVar37 + 0x18) - (pTVar10->fields)._gameDeltaTime;
          *(float *)(iVar37 + 0x18) = fVar62;
          if (fVar62 <= 0.0) {
            *(undefined4 *)(iVar37 + 0x18) = 0x3f800000;
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar11 = AudioMgr_TypeInfo->static_fields->I;
            pUVar38 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pAVar11 == (AudioMgr_o *)0x0) break;
            AudioMgr__PlayEvent(pAVar11,StringLiteral_10347,pUVar38,1.0,(MethodInfo *)0x0);
            iVar33 = UnityEngine_Random__Range__ICF2
                               (*(int32_t *)(iVar37 + 0x1c),*(int *)(iVar37 + 0x20) + 1,
                                (MethodInfo *)0x0);
            Player__Damage(__this,(float)iVar33,7,(MethodInfo *)0x0);
          }
        }
        iVar59 = iVar59 + 1;
        pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar51 == (BattleSaveData_o *)0x0) break;
      }
    }
    goto LAB_18076123b;
  }
  if (pGVar6 == (GameMgr_o *)0x0) goto LAB_18076123b;
  if ((pGVar6->fields).CurState != 10) {
    return;
  }
  pGVar8 = GameCompleteObj_TypeInfo->static_fields->I;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar29 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar29) {
    return;
  }
  pGVar8 = GameCompleteObj_TypeInfo->static_fields->I;
  if (pGVar8 == (GameCompleteObj_o *)0x0) goto LAB_18076123b;
  if ((pGVar8->fields)._isRunning == false) {
    return;
  }
  if ((pGVar8->fields).CanInterrupt == false) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar7 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
  bVar29 = InputMgr__IsBtnDown(pIVar7,2,(MethodInfo *)0x0);
  if (((!bVar29) || (bVar29 = UnityEngine_Input__GetKey__ICF2(0x130,(MethodInfo *)0x0), bVar29)) &&
     (bVar29 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), !bVar29)) {
    return;
  }
LAB_1807610b3:
  pGVar6 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar6 != (GameMgr_o *)0x0) {
    GameMgr__SetState(pGVar6,3,false,(MethodInfo *)0x0);
    return;
  }
  goto LAB_18076123b;
  while( true ) {
    if (*(uint *)(iVar37 + 0x18) <= uVar53) goto LAB_180761241;
    pUVar44 = *(UnityEngine_Collider2D_o **)(lVar60 + iVar37);
    pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
    fVar62 = (pUVar14->fields).AOEDamageMult;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
    pTVar17 = (pGVar5->fields).MiscRndThreadSafe;
    pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar14 == (UpgradeMgr_o *)0x0) || (pTVar17 == (ThreadSafeRandom_o *)0x0))
    goto LAB_18076123b;
    iVar34 = ThreadSafeRandom__RandomRange
                       (pTVar17,(pUVar14->fields).OnionMinDamage,
                        (pUVar14->fields).OnionMaxDamage + 1,(MethodInfo *)0x0);
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    iVar59 = (int)((float)iVar34 * fVar62);
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
    bVar29 = GridMgr__DamageCollider(pGVar5,pUVar44,iVar59,0xc,(BallObj_o *)0x0,4,(MethodInfo *)0x0)
    ;
    if (bVar29) {
      __this_06 = PassiveInst__GetStatData(local_res20,(MethodInfo *)0x0);
      if (__this_06 == (PassiveStatData_o *)0x0) goto LAB_18076123b;
      PassiveStatData__LogBonusDamage(__this_06,(longlong)iVar59,(MethodInfo *)0x0);
    }
    uVar53 = uVar53 + 1;
    lVar54 = lVar54 + 1;
    lVar60 = lVar60 + 8;
    if ((longlong)local_208 <= lVar54) break;
LAB_18075e510:
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar15 = ColMgr_TypeInfo->static_fields->I;
    if (((pCVar15 == (ColMgr_o *)0x0) ||
        (pSVar16 = (pCVar15->fields).ColAlloc,
        pSVar16 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
       (iVar37 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar16,iVar33,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),
       iVar37 == 0)) goto LAB_18076123b;
  }
LAB_18075e69d:
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar15 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar15 == (ColMgr_o *)0x0) goto LAB_18076123b;
  ColMgr__ReleaseColAlloc(pCVar15,iVar33,(MethodInfo *)0x0);
  pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_18076123b;
  (__this->fields)._lastOnionTime = (pBVar51->fields).ElapsedTime;
LAB_18075e700:
  uVar53 = 0;
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_18076123b;
  iVar33 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
  if (iVar33 != 1) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar15 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar15 != (ColMgr_o *)0x0) {
      iVar33 = ColMgr__GetAvailColAlloc(pCVar15,(MethodInfo *)0x0);
      local_res20 = (PassiveInst_o *)CONCAT44(local_res20._4_4_,iVar33);
      if (DAT_18344368c == '\0') {
        FUN_1802b54c0(&UpgradeMgr_TypeInfo);
        DAT_18344368c = '\x01';
      }
      pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar14 != (UpgradeMgr_o *)0x0) {
        pPVar47 = (__this->fields).CharControllers;
        fVar62 = (pUVar14->fields).PickupRange;
        if (pPVar47 != (PlayerCharController_array *)0x0) {
          local_208 = 0x20;
          while (uVar55 = 0, (int)uVar53 < *(int *)&pPVar47->max_length) {
            pPVar47 = (__this->fields).CharControllers;
            if (pPVar47 == (PlayerCharController_array *)0x0) goto LAB_18076123b;
            if (*(uint *)&pPVar47->max_length <= uVar53) goto LAB_180761241;
            pUVar19 = *(UnityEngine_Component_o **)((longlong)pPVar47->m_Items + (local_208 - 0x20))
            ;
            if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
               (pUVar38 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0),
               pUVar38 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076123b;
            pUVar40 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(&local_f8,pUVar38,(MethodInfo *)0x0);
            UVar52 = *pUVar40;
            local_218 = UVar52;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar15 = ColMgr_TypeInfo->static_fields->I;
            if ((pCVar15 == (ColMgr_o *)0x0) ||
               (pSVar16 = (pCVar15->fields).ColAlloc,
               pSVar16 == (System_Collections_Generic_List_Collider2D____o *)0x0))
            goto LAB_18076123b;
            pUVar41 = (UnityEngine_Collider2D_array *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar16,iVar33,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
            iVar34 = ColMgr_TypeInfo->static_fields->kLayerMaskPickup;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar34 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                               ((UnityEngine_Vector2_o)UVar52,fVar62,pUVar41,iVar34,
                                (MethodInfo *)0x0);
            if ((0 < iVar34) &&
               (local_218 = (UnityEngine_Vector2_Fields)(longlong)iVar34, 0 < (longlong)local_218))
            {
              lVar54 = 0x20;
              uVar61 = uVar55;
              do {
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar15 = ColMgr_TypeInfo->static_fields->I;
                if (((pCVar15 == (ColMgr_o *)0x0) ||
                    (pSVar16 = (pCVar15->fields).ColAlloc,
                    pSVar16 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                   (iVar37 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar16,iVar33,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                       ), iVar37 == 0)) goto LAB_18076123b;
                if (*(uint *)(iVar37 + 0x18) <= (uint)uVar55) goto LAB_180761241;
                pUVar19 = *(UnityEngine_Component_o **)(iVar37 + lVar54);
                if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar38 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0),
                   pUVar38 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076123b;
                pUVar42 = UnityEngine_Transform__get_position(local_e8,pUVar38,(MethodInfo *)0x0);
                local_1b8._0_4_ = (pUVar42->fields).x;
                local_1b8._4_4_ = (pUVar42->fields).y;
                fVar63 = (pUVar42->fields).z;
                pPVar47 = (__this->fields).CharControllers;
                if (pPVar47 == (PlayerCharController_array *)0x0) goto LAB_18076123b;
                if (*(uint *)&pPVar47->max_length <= uVar53) goto LAB_180761241;
                __this_01 = *(UnityEngine_Component_o **)
                             ((longlong)pPVar47->m_Items + (local_208 - 0x20));
                if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar38 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0),
                   pUVar38 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076123b;
                pUVar42 = UnityEngine_Transform__get_position(&local_1a8,pUVar38,(MethodInfo *)0x0);
                local_228.fields.r = (pUVar42->fields).x;
                local_228.fields.g = (pUVar42->fields).y;
                local_230 = fVar63 - (pUVar42->fields).z;
                local_238.y = local_1b8._4_4_ - SUB84(local_228.fields._0_8_,4);
                local_238.x = (float)local_1b8 - (float)local_228.fields._0_8_;
                fVar63 = (float)FUN_180392c80(&local_238,0);
                if (fVar63 <= fVar62 + 0.16) {
                  __this_02 = PickupMgr_TypeInfo->static_fields->I;
                  if (__this_02 == (PickupMgr_o *)0x0) goto LAB_18076123b;
                  PickupMgr__PickUpPlayerPickup
                            (__this_02,(UnityEngine_Collider2D_o *)pUVar19,uVar53,(MethodInfo *)0x0)
                  ;
                }
                uVar55 = (ulonglong)((uint)uVar55 + 1);
                uVar61 = uVar61 + 1;
                lVar54 = lVar54 + 8;
                iVar33 = (int32_t)(float)local_res20;
              } while ((longlong)uVar61 < (longlong)local_218);
            }
            uVar53 = uVar53 + 1;
            pPVar47 = (__this->fields).CharControllers;
            local_208 = local_208 + 8;
            if (pPVar47 == (PlayerCharController_array *)0x0) goto LAB_18076123b;
          }
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar15 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar15 != (ColMgr_o *)0x0) {
            ColMgr__ReleaseColAlloc(pCVar15,iVar33,(MethodInfo *)0x0);
            goto LAB_18075ead6;
          }
        }
      }
    }
    goto LAB_18076123b;
  }
LAB_18075ead6:
  x = (GridPieceObj_o *)0x0;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar7 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
  bVar29 = InputMgr__IsBtnDown(pIVar7,2,(MethodInfo *)0x0);
  if (((bVar29) && (bVar29 = UnityEngine_Input__GetKey__ICF2(0x130,(MethodInfo *)0x0), !bVar29)) ||
     (bVar29 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), bVar29))
  goto LAB_1807610b3;
  bVar29 = Player__IsAIActive(__this,(MethodInfo *)0x0);
  if (bVar29) {
    if ((char)local_res18 != '\0') {
      return;
    }
    Player__RunAI(__this,(MethodInfo *)0x0);
    return;
  }
  if ((bool)DAT_183441d87 == bVar29) {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  fVar62 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  fVar63 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  local_208 = CONCAT44(local_208._4_4_,fVar62);
  local_res20 = (PassiveInst_o *)CONCAT44(local_res20._4_4_,fVar63);
  (__this->fields)._isMoving = false;
  pGVar56 = (GridPieceObj_o *)0x0;
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_18076123b;
  iVar33 = CharBattleInst__GetMoveMode(pCVar18,(MethodInfo *)0x0);
  fVar71 = -1.0;
  if ((iVar33 == 1) && ((__this->fields).IsOverridingInput == false)) {
    Player__RunMoveAI(__this,(MethodInfo *)0x0);
    cVar57 = (char)local_res18;
  }
  else {
    pBVar22 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
    if ((pBVar22->fields)._curState == 1) {
      pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_18076123b;
      bVar29 = CharBattleInst__HasProp(pCVar18,9,(MethodInfo *)0x0);
      if (bVar29) goto LAB_18075ec6f;
      pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
      bVar29 = 0.0 < (pUVar14->fields).MoveSpeedWhileShooting;
    }
    else {
LAB_18075ec6f:
      bVar29 = true;
    }
    cVar57 = (char)local_res18;
    pGVar45 = x;
    if ((char)local_res18 == '\0') {
      pGVar45 = (GridPieceObj_o *)(ulonglong)bVar29;
    }
    bVar58 = (byte)pGVar45 & (__this->fields)._isKnockingBack == false;
    pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_18076123b;
    UVar52.x = 0.0;
    UVar52.y = 0.0;
    iVar34 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
    if (iVar34 == 1) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar5 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
      iVar34 = GridMgr__GetTacticsState(pGVar5,(MethodInfo *)0x0);
      UVar52 = (UnityEngine_Vector2_Fields)BallMgr_TypeInfo->static_fields;
      if (*(BallMgr_o **)UVar52 == (BallMgr_o *)0x0) goto LAB_18076123b;
      bVar58 = bVar58 & (((*(BallMgr_o **)UVar52)->fields)._curState == 0 && iVar34 == 0);
      if (iVar34 == 1) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar5 != (GridMgr_o *)0x0) &&
           (pTVar10 = TimeMgr_TypeInfo->static_fields->I, pTVar10 != (TimeMgr_o *)0x0)) {
          UVar52.x = 0.0;
          UVar52.y = 0.0;
          local_1f0 = (UnityEngine_Vector2_Fields)
                      ((ulonglong)
                       (uint)((float)((uint)(pGVar5->fields)._deltaScroll ^ 0x80000000) /
                             (pTVar10->fields)._gameDeltaTime) << 0x20);
          UVar43 = (UnityEngine_Vector2_Fields)
                   UnityEngine_Vector2__get_normalized
                             ((UnityEngine_Vector2_o)&local_1f0,(MethodInfo *)0x0);
          uVar53 = 0;
          pPVar47 = (__this->fields).CharControllers;
          local_res18 = UVar43;
          local_1f0 = UVar43;
          if (pPVar47 != (PlayerCharController_array *)0x0) {
            lVar54 = 0x20;
            do {
              if (*(int *)&pPVar47->max_length <= (int)uVar53) goto LAB_18075ee30;
              pPVar47 = (__this->fields).CharControllers;
              if (pPVar47 == (PlayerCharController_array *)0x0) break;
              if (*(uint *)&pPVar47->max_length <= uVar53) goto LAB_180761241;
              pPVar20 = *(PlayerCharController_o **)((longlong)pPVar47->m_Items + lVar54 + -0x20);
              if (pPVar20 == (PlayerCharController_o *)0x0) break;
              UVar52 = UVar43;
              PlayerCharController__SetMoveDir
                        (pPVar20,(UnityEngine_Vector2_o)UVar43,(MethodInfo *)0x0);
              pPVar47 = (__this->fields).CharControllers;
              uVar53 = uVar53 + 1;
              lVar54 = lVar54 + 8;
            } while (pPVar47 != (PlayerCharController_array *)0x0);
          }
        }
        goto LAB_18076123b;
      }
    }
LAB_18075ee30:
    pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_18076123b;
    if ((pBVar51->fields).ElapsedTime - (__this->fields)._lastTouchDamageTime < 0.7) {
      if ((__this->fields)._didLetGoOfInputAfterKnockback == false) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar7 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
        fVar70 = InputMgr__GetAxis(pIVar7,3,(MethodInfo *)0x0);
        pIVar7 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
        UVar52.x = 7.006492e-45;
        UVar52.y = 0.0;
        fVar64 = InputMgr__GetAxis(pIVar7,5,(MethodInfo *)0x0);
        if ((fVar70 == 0.0) && (fVar64 == 0.0)) {
          (__this->fields)._didLetGoOfInputAfterKnockback = true;
        }
      }
      bVar58 = bVar58 & (__this->fields)._didLetGoOfInputAfterKnockback;
    }
    if ((bVar58 != 0) || ((__this->fields).IsOverridingInput != false)) {
      if ((__this->fields).IsOverridingInput == false) {
        fVar63 = 0.0;
        fVar70 = 0.0;
        if (iVar33 == 0) {
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar7 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
          fVar63 = InputMgr__GetAxis(pIVar7,3,(MethodInfo *)0x0);
          pIVar7 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
          UVar52.x = 7.006492e-45;
          UVar52.y = 0.0;
          fVar70 = InputMgr__GetAxis(pIVar7,5,(MethodInfo *)0x0);
          pIVar7 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
          if ((pIVar7->fields).LastControlType == 2) {
            UVar52.x = 0.0;
            UVar52.y = 0.0;
            local_res18 = (UnityEngine_Vector2_Fields)
                          Player__UpdateTouchMovementControls(__this,(MethodInfo *)0x0);
            fVar63 = (float)local_res18;
            fVar70 = local_res18._4_4_;
          }
        }
      }
      else {
        fVar63 = (__this->fields).InputXOverride;
        fVar70 = (__this->fields).InputYOverride;
      }
      local_res18 = (UnityEngine_Vector2_Fields)
                    UnityEngine_BoxCollider2D__get_center__ICF2
                              ((UnityEngine_BoxCollider2D_o *)0x0,(MethodInfo *)UVar52);
      (__this->fields)._lastMoveDir.fields.x = (float)local_res18;
      (__this->fields)._lastMoveDir.fields.y = local_res18._4_4_;
      if ((fVar63 != 0.0) || (fVar70 != 0.0)) {
        pUVar38 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
        pUVar40 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
        local_238 = *pUVar40;
        fVar62 = pUVar40[1].x;
        fVar64 = local_238.y;
        pBVar22 = BallMgr_TypeInfo->static_fields->I;
        if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
        bVar29 = BallMgr__DidShootRecently(pBVar22,(MethodInfo *)0x0);
        if ((bVar29) && ((__this->fields).IsOverridingInput == false)) {
          pBVar22 = BallMgr_TypeInfo->static_fields->I;
          if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
          if ((pBVar22->fields)._curState == 1) {
            pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
            fVar68 = (pUVar14->fields).MoveSpeedWhileShooting;
          }
          else {
            pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_18076123b;
            pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
            fVar66 = (pBVar51->fields).ElapsedTime -
                     (BallMgr_TypeInfo->static_fields->I->fields).LastShootCompleteTime;
            fVar68 = (pUVar14->fields).MoveSpeedWhileShooting;
            fVar65 = (pUVar14->fields).MoveSpeed;
            fVar66 = fVar66 + fVar66;
            if (fVar66 < 0.0) {
              fVar66 = 0.0;
            }
            else if (1.0 < fVar66) {
              fVar68 = (fVar65 - fVar68) * 1.0 + fVar68;
              goto LAB_18075f18f;
            }
            fVar68 = (fVar65 - fVar68) * fVar66 + fVar68;
          }
        }
        else {
          pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
          fVar68 = (pUVar14->fields).MoveSpeed;
        }
LAB_18075f18f:
        fVar68 = fVar68 * (__this->fields).SpeedMult;
        pTVar10 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18076123b;
        fVar65 = (pTVar10->fields)._gameDeltaTime;
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar7 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
        if ((pIVar7->fields).LastControlType == 2) {
          pBVar22 = BallMgr_TypeInfo->static_fields->I;
          if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
          bVar29 = BallMgr__DidShootRecently(pBVar22,(MethodInfo *)0x0);
          if (!bVar29) {
            pTVar10 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18076123b;
            fVar66 = (pTVar10->fields)._gameSpeed;
            fVar65 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
            fVar65 = fVar65 * ((fVar66 - 1.0) * 0.75 + 1.0);
          }
        }
        fVar66 = Player__ClampXPos(__this,fVar68 * fVar63 * fVar65 + local_238.x,(MethodInfo *)0x0);
        fVar64 = Player__ClampYPos(__this,fVar68 * fVar70 * fVar65 + fVar64,(MethodInfo *)0x0);
        local_230 = 0.0;
        local_238.y = fVar70;
        local_238.x = fVar63;
        pUVar40 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&local_228);
        local_218 = *pUVar40;
        if ((((__this->fields).IsOverridingInput != false) &&
            ((__this->fields).InputYOverride != 0.0)) && (cVar30 = FUN_1803d3b90(), cVar30 != '\0'))
        {
          (__this->fields).IsOverridingInput = false;
        }
        pUVar38 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
        pUVar40 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
        pTVar10 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18076123b;
        fVar65 = (pTVar10->fields)._gameDeltaTime;
        local_238 = *pUVar40;
        local_230 = pUVar40[1].x;
        fVar69 = fVar65 * local_218.x * fVar68 + local_238.x;
        fVar68 = fVar65 * local_218.y * fVar68 + local_238.y;
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        iVar33 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UVar46.fields.y = fVar68 - 0.25;
        UVar46.fields.x = fVar69 - 0.5;
        pointA.fields.y = fVar68 + 0.25;
        pointA.fields.x = fVar69 + 0.5;
        pUVar48 = (UnityEngine_Object_o *)
                  UnityEngine_Physics2D__OverlapArea(pointA,UVar46,iVar33,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar29 = UnityEngine_Object__op_Inequality
                           (pUVar48,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar29) {
          pUVar38 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
          pUVar40 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
          UVar52 = *pUVar40;
          local_230 = pUVar40[1].x;
          if (fVar63 < 0.0) {
            uVar53 = 0xbf800000;
          }
          else {
            uVar53 = 0x3f800000;
          }
          local_238 = UVar52;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          iVar33 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          direction.fields.y = 0.0;
          direction.fields.x = (float)uVar53;
          pUVar49 = (UnityEngine_Rect_Fields *)
                    UnityEngine_Physics2D__Raycast
                              (&local_1e8,(UnityEngine_Vector2_o)UVar52,direction,0.5,iVar33,
                               (MethodInfo *)0x0);
          local_1e8.fields.m_Collider = (int32_t)pUVar49[2].m_XMin;
          local_1e8.fields.m_Centroid.fields.x =
               (((UnityEngine_RaycastHit2D_Fields *)&pUVar49->m_XMin)->m_Centroid).fields.x;
          local_1e8.fields.m_Centroid.fields.y = pUVar49->m_YMin;
          local_1e8.fields.m_Point.fields.x =
               (((UnityEngine_Vector2_o *)&pUVar49->m_Width)->fields).x;
          local_1e8.fields.m_Point.fields.y = pUVar49->m_Height;
          local_198._0_16_ = *(undefined (*) [16])pUVar49;
          local_1e8.fields.m_Normal.fields.x = ((UnityEngine_Vector2_Fields *)&pUVar49[1].m_XMin)->x
          ;
          local_1e8.fields.m_Normal.fields.y = pUVar49[1].m_YMin;
          local_1e8.fields.m_Distance = pUVar49[1].m_Width;
          local_1e8.fields.m_Fraction = pUVar49[1].m_Height;
          local_198._16_16_ = *(undefined (*) [16])(pUVar49 + 1);
          local_178 = (float)local_1e8.fields.m_Collider;
          bVar29 = UnityEngine_RaycastHit2D__op_Implicit(&local_1e8,(MethodInfo *)0x0);
          if (bVar29) {
            local_res18 = (UnityEngine_Vector2_Fields)
                          UnityEngine_Rect__get_size__ICF2
                                    ((UnityEngine_Rect_o *)local_198,(MethodInfo *)0x0);
            if (fVar63 < 0.0) {
              fVar68 = -1.0;
            }
            else {
              fVar68 = 1.0;
            }
            fVar66 = (float)local_res18 - fVar68 * 0.5;
            pUVar38 = UnityEngine_RaycastHit2D__get_transform
                                ((UnityEngine_RaycastHit2D_o *)local_198,(MethodInfo *)0x0);
            if ((pUVar38 == (UnityEngine_Transform_o *)0x0) ||
               (pUVar50 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar38,(MethodInfo *)0x0),
               pUVar50 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18076123b;
            iVar33 = UnityEngine_GameObject__get_layer(pUVar50,(MethodInfo *)0x0);
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pCVar15 = ColMgr_TypeInfo->static_fields->I;
            if (pCVar15 == (ColMgr_o *)0x0) goto LAB_18076123b;
            iVar34 = ColMgr__GetGameLayer(pCVar15,1,(MethodInfo *)0x0);
            if (iVar33 == iVar34) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              pUVar44 = UnityEngine_RaycastHit2D__get_collider
                                  ((UnityEngine_RaycastHit2D_o *)local_198,(MethodInfo *)0x0);
              if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
              pGVar45 = GridMgr__GetPieceFromCol(pGVar5,pUVar44,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar29 = UnityEngine_Object__op_Inequality
                                 ((UnityEngine_Object_o *)pGVar45,(UnityEngine_Object_o *)0x0,
                                  (MethodInfo *)0x0);
              x = pGVar56;
              if (bVar29) {
                if (pGVar45 == (GridPieceObj_o *)0x0) goto LAB_18076123b;
                if ((pGVar45->fields).Inst != (GridPieceInst_o *)0x0) {
                  iVar33 = (((pGVar45->fields).Inst)->fields).Type;
                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar29 = StatUtl__IsAlly(iVar33,(MethodInfo *)0x0);
                  if (!bVar29) {
                    pGVar21 = (pGVar45->fields).Inst;
                    if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_18076123b;
                    iVar33 = (pGVar21->fields).Type;
                    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar29 = StatUtl__IsFriendlyEnemy(iVar33,(MethodInfo *)0x0);
                    if (!bVar29) {
                      if (fVar63 < 0.0) {
                        uVar67 = 0xbf800000;
                      }
                      else {
                        uVar67 = 0x3f800000;
                      }
                      local_res20 = (PassiveInst_o *)((ulonglong)local_res20 & 0xffffffff00000000);
                      local_208 = CONCAT44(local_208._4_4_,uVar67) ^ 0x80000000;
                      x = pGVar45;
                    }
                  }
                }
              }
            }
          }
          pUVar38 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
          pUVar40 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
          UVar52 = *pUVar40;
          local_230 = pUVar40[1].x;
          if (fVar70 < 0.0) {
            uVar53 = 0xbf800000;
          }
          else {
            uVar53 = 0x3f800000;
          }
          local_238 = UVar52;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          iVar33 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar49 = (UnityEngine_Rect_Fields *)
                    UnityEngine_Physics2D__Raycast
                              (&local_1e8,(UnityEngine_Vector2_o)UVar52,
                               (UnityEngine_Vector2_o)((ulonglong)uVar53 << 0x20),0.25,iVar33,
                               (MethodInfo *)0x0);
          local_1e8.fields.m_Collider = (int32_t)pUVar49[2].m_XMin;
          local_1e8.fields.m_Centroid.fields.x =
               (((UnityEngine_RaycastHit2D_Fields *)&pUVar49->m_XMin)->m_Centroid).fields.x;
          local_1e8.fields.m_Centroid.fields.y = pUVar49->m_YMin;
          local_1e8.fields.m_Point.fields.x =
               (((UnityEngine_Vector2_o *)&pUVar49->m_Width)->fields).x;
          local_1e8.fields.m_Point.fields.y = pUVar49->m_Height;
          local_170 = *pUVar49;
          local_1e8.fields.m_Normal.fields.x = ((UnityEngine_Vector2_Fields *)&pUVar49[1].m_XMin)->x
          ;
          local_1e8.fields.m_Normal.fields.y = pUVar49[1].m_YMin;
          local_1e8.fields.m_Distance = pUVar49[1].m_Width;
          local_1e8.fields.m_Fraction = pUVar49[1].m_Height;
          local_160 = pUVar49[1];
          local_150 = (float)local_1e8.fields.m_Collider;
          bVar29 = UnityEngine_RaycastHit2D__op_Implicit(&local_1e8,(MethodInfo *)0x0);
          if (bVar29) {
            UVar46 = UnityEngine_Rect__get_size__ICF2
                               ((UnityEngine_Rect_o *)&local_170,(MethodInfo *)0x0);
            if (fVar70 < 0.0) {
              fVar64 = -1.0;
            }
            else {
              fVar64 = 1.0;
            }
            local_res18._4_4_ = UVar46.fields.y;
            fVar64 = local_res18._4_4_ - fVar64 * 0.25;
          }
        }
        local_res18 = (UnityEngine_Vector2_Fields)CONCAT44(fVar70,fVar63);
        local_res18 = (UnityEngine_Vector2_Fields)
                      UnityEngine_Vector2__get_normalized
                                ((UnityEngine_Vector2_o)&local_res18,(MethodInfo *)0x0);
        (__this->fields)._lastMoveDir.fields.x = (float)local_res18;
        (__this->fields)._lastMoveDir.fields.y = local_res18._4_4_;
        local_238.y = fVar64;
        local_238.x = fVar66;
        local_230 = fVar62;
        Player__SetPos(__this,(UnityEngine_Vector3_o *)&local_238,false,(MethodInfo *)0x0);
        (__this->fields)._isMoving = true;
        fVar62 = (float)local_208;
      }
      pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar14 != (UpgradeMgr_o *)0x0) {
        fVar63 = (pUVar14->fields).MoveSpeed;
        fVar70 = (__this->fields)._lastMoveDir.fields.x * fVar63;
        fVar63 = (__this->fields)._lastMoveDir.fields.y * fVar63;
        local_1f8.y = fVar63;
        local_1f8.x = fVar70;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar5 != (GridMgr_o *)0x0) {
          iVar33 = GridMgr__GetTacticsState(pGVar5,(MethodInfo *)0x0);
          if (iVar33 != 0) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar5 = GridMgr_TypeInfo->static_fields->I;
            if ((pGVar5 == (GridMgr_o *)0x0) ||
               (pTVar10 = TimeMgr_TypeInfo->static_fields->I, pTVar10 == (TimeMgr_o *)0x0))
            goto LAB_18076123b;
            fVar70 = fVar70 + 0.0;
            fVar63 = (float)((uint)(pGVar5->fields)._deltaScroll ^ 0x80000000) /
                     (pTVar10->fields)._gameDeltaTime + fVar63;
            local_1f8.y = fVar63;
            local_1f8.x = fVar70;
          }
          if (0.001 < fVar63 * fVar63 + fVar70 * fVar70) {
            local_res18 = (UnityEngine_Vector2_Fields)
                          UnityEngine_Vector2__get_normalized
                                    ((UnityEngine_Vector2_o)&local_1f8,(MethodInfo *)0x0);
            local_1f8 = local_res18;
          }
          UVar52 = local_1f8;
          pPVar47 = (__this->fields).CharControllers;
          uVar53 = 0;
          if (pPVar47 != (PlayerCharController_array *)0x0) {
            lVar54 = 0x20;
            do {
              if (*(int *)&pPVar47->max_length <= (int)uVar53) {
                fVar63 = (float)local_res20;
                goto LAB_18075fa46;
              }
              pPVar47 = (__this->fields).CharControllers;
              if (pPVar47 == (PlayerCharController_array *)0x0) break;
              if (*(uint *)&pPVar47->max_length <= uVar53) {
LAB_180761241:
                FUN_1802b5700();
                pcVar27 = (code *)swi(3);
                (*pcVar27)();
                return;
              }
              pPVar20 = *(PlayerCharController_o **)((longlong)pPVar47->m_Items + lVar54 + -0x20);
              if (pPVar20 == (PlayerCharController_o *)0x0) break;
              PlayerCharController__SetMoveDir
                        (pPVar20,(UnityEngine_Vector2_o)UVar52,(MethodInfo *)0x0);
              pPVar47 = (__this->fields).CharControllers;
              uVar53 = uVar53 + 1;
              lVar54 = lVar54 + 8;
            } while (pPVar47 != (PlayerCharController_array *)0x0);
          }
        }
      }
      goto LAB_18076123b;
    }
  }
LAB_18075fa46:
  pUVar38 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
  pUVar40 = (UnityEngine_Vector2_Fields *)
            UnityEngine_Transform__get_position
                      ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
  local_230 = pUVar40[1].x;
  local_238 = *pUVar40;
  fVar70 = local_238.x;
  fVar64 = local_238.y;
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  iVar33 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
  if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pointB.fields.y = fVar64 - 0.25;
  pointB.fields.x = fVar70 - 0.5;
  pointA_00.fields.y = fVar64 + 0.25;
  pointA_00.fields.x = fVar70 + 0.5;
  pUVar48 = (UnityEngine_Object_o *)
            UnityEngine_Physics2D__OverlapArea(pointA_00,pointB,iVar33,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar29 = UnityEngine_Object__op_Inequality(pUVar48,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar29) {
    if ((pUVar48 == (UnityEngine_Object_o *)0x0) ||
       (pUVar38 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar48,(MethodInfo *)0x0),
       pUVar38 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076123b;
    pUVar40 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
    local_238 = *pUVar40;
    local_230 = pUVar40[1].x;
    pUVar38 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
    pUVar42 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
    fVar70 = local_238.y - (pUVar42->fields).y;
    pUVar38 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
    pUVar40 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
    UVar52 = *pUVar40;
    local_230 = pUVar40[1].x;
    if (fVar70 < 0.0) {
      uVar53 = 0xbf800000;
    }
    else {
      uVar53 = 0x3f800000;
    }
    local_238 = UVar52;
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    iVar33 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
    if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar49 = (UnityEngine_Rect_Fields *)
              UnityEngine_Physics2D__Raycast
                        (&local_1e8,(UnityEngine_Vector2_o)UVar52,
                         (UnityEngine_Vector2_o)((ulonglong)uVar53 << 0x20),0.25,iVar33,
                         (MethodInfo *)0x0);
    local_1e8.fields.m_Collider = (int32_t)pUVar49[2].m_XMin;
    local_1e8.fields.m_Centroid.fields.x =
         (((UnityEngine_RaycastHit2D_Fields *)&pUVar49->m_XMin)->m_Centroid).fields.x;
    local_1e8.fields.m_Centroid.fields.y = pUVar49->m_YMin;
    local_1e8.fields.m_Point.fields.x = (((UnityEngine_Vector2_o *)&pUVar49->m_Width)->fields).x;
    local_1e8.fields.m_Point.fields.y = pUVar49->m_Height;
    local_148 = *pUVar49;
    local_1e8.fields.m_Normal.fields.x = ((UnityEngine_Vector2_Fields *)&pUVar49[1].m_XMin)->x;
    local_1e8.fields.m_Normal.fields.y = pUVar49[1].m_YMin;
    local_1e8.fields.m_Distance = pUVar49[1].m_Width;
    local_1e8.fields.m_Fraction = pUVar49[1].m_Height;
    local_138 = pUVar49[1];
    local_128 = (float)local_1e8.fields.m_Collider;
    bVar29 = UnityEngine_RaycastHit2D__op_Implicit(&local_1e8,(MethodInfo *)0x0);
    if (bVar29) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar5 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
      pGVar56 = GridMgr__GetPieceFromCol
                          (pGVar5,(UnityEngine_Collider2D_o *)pUVar48,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar29 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pGVar56,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar29) {
        if (pGVar56 == (GridPieceObj_o *)0x0) goto LAB_18076123b;
        cVar30 = (*(pGVar56->klass->vtable)._50_ShouldPushPlayerBack.methodPtr)(pGVar56);
        if (cVar30 != '\0') {
          pUVar38 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
          pUVar42 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
          local_218.x = (pUVar42->fields).x;
          local_218.y = (pUVar42->fields).y;
          fVar64 = (pUVar42->fields).z;
          local_res18 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Rect__get_size__ICF2
                                  ((UnityEngine_Rect_o *)&local_148,(MethodInfo *)0x0);
          if (fVar70 < 0.0) {
            fVar70 = -1.0;
          }
          else {
            fVar70 = 1.0;
          }
          fVar68 = local_res18._4_4_ - fVar70 * 0.25;
          local_218.y = fVar68;
          fVar70 = Player__GetMinY(__this,(MethodInfo *)0x0);
          if (fVar68 < fVar70) {
            fVar70 = Player__GetMinY(__this,(MethodInfo *)0x0);
            local_218.y = fVar70;
            pUVar38 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
            pUVar42 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
            fVar70 = (pUVar42->fields).x;
            pUVar38 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar48,(MethodInfo *)0x0);
            if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
            pUVar42 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
            if (0.0 <= fVar70 - (pUVar42->fields).x) {
              fVar71 = 1.0;
            }
            pTVar10 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18076123b;
            fVar71 = fVar71 * (pTVar10->fields)._gameDeltaTime;
            local_218.x = fVar71 + fVar71 + local_218.x;
          }
          local_238 = local_218;
          local_230 = fVar64;
          Player__SetPos(__this,(UnityEngine_Vector3_o *)&local_238,false,(MethodInfo *)0x0);
        }
      }
      pUVar50 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar48,(MethodInfo *)0x0);
      if (pUVar50 == (UnityEngine_GameObject_o *)0x0) goto LAB_18076123b;
      iVar33 = UnityEngine_GameObject__get_layer(pUVar50,(MethodInfo *)0x0);
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pCVar15 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar15 == (ColMgr_o *)0x0) goto LAB_18076123b;
      iVar34 = ColMgr__GetGameLayer(pCVar15,1,(MethodInfo *)0x0);
      if (iVar33 == iVar34) {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar29 = UnityEngine_Object__op_Inequality
                           ((UnityEngine_Object_o *)pGVar56,(UnityEngine_Object_o *)0x0,
                            (MethodInfo *)0x0);
        if (bVar29) {
          if (pGVar56 == (GridPieceObj_o *)0x0) goto LAB_18076123b;
          if ((pGVar56->fields).Inst != (GridPieceInst_o *)0x0) {
            iVar33 = (((pGVar56->fields).Inst)->fields).Type;
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar29 = StatUtl__IsAlly(iVar33,(MethodInfo *)0x0);
            if (!bVar29) {
              pGVar21 = (pGVar56->fields).Inst;
              if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_18076123b;
              iVar33 = (pGVar21->fields).Type;
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar29 = StatUtl__IsFriendlyEnemy(iVar33,(MethodInfo *)0x0);
              if (!bVar29) {
                if ((bool)DAT_183441d85 == bVar29) {
                  FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                  DAT_183441d85 = '\x01';
                }
                fVar62 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.x;
                fVar63 = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields.y;
                x = pGVar56;
              }
            }
          }
        }
      }
    }
  }
  bVar29 = false;
  pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar51 == (BattleSaveData_o *)0x0) {
LAB_18076123b:
    FUN_1802b5710();
    pcVar27 = (code *)swi(3);
    (*pcVar27)();
    return;
  }
  fVar71 = (pBVar51->fields).ElapsedTime - (__this->fields)._lastTouchDamageTime;
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18076123b;
  iVar33 = GridMgr__GetTacticsState(pGVar5,(MethodInfo *)0x0);
  if (iVar33 == 0) {
    fVar71 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar71 = fVar71 - (__this->fields)._lastTouchDamageRealTime;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar31 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (1.0 < fVar71 && bVar31) {
    if ((x == (GridPieceObj_o *)0x0) ||
       (pGVar21 = (x->fields).Inst, pGVar21 == (GridPieceInst_o *)0x0)) goto LAB_18076123b;
    if ((pGVar21->fields).CurState != 3) {
      pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_18076123b;
      (__this->fields)._lastTouchDamageTime = (pBVar51->fields).ElapsedTime;
      fVar71 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._lastTouchDamageRealTime = fVar71;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar11 = AudioMgr_TypeInfo->static_fields->I;
      pUVar38 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_18076123b;
      AudioMgr__PlayEvent(pAVar11,StringLiteral_9808,pUVar38,1.0,(MethodInfo *)0x0);
      pGVar21 = (x->fields).Inst;
      if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_18076123b;
      iVar33 = GridPieceInst__GetTouchDamage(pGVar21,(MethodInfo *)0x0);
      Player__Damage(__this,(float)iVar33,5,(MethodInfo *)0x0);
      (*(x->klass->vtable)._89_OnTouchPlayer.methodPtr)(x);
      pUVar38 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
      UnityEngine_Transform__get_position
                ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
      pUVar38 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
      pUVar40 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
      UVar52 = *pUVar40;
      local_230 = pUVar40[1].x;
      local_238 = UVar52;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar33 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      direction_00.fields.y = fVar63;
      direction_00.fields.x = fVar62;
      pUVar49 = (UnityEngine_Rect_Fields *)
                UnityEngine_Physics2D__Raycast
                          (&local_1e8,(UnityEngine_Vector2_o)UVar52,direction_00,1.0,iVar33,
                           (MethodInfo *)0x0);
      local_1e8.fields.m_Collider = (int32_t)pUVar49[2].m_XMin;
      local_1e8.fields.m_Centroid.fields.x =
           (((UnityEngine_RaycastHit2D_Fields *)&pUVar49->m_XMin)->m_Centroid).fields.x;
      local_1e8.fields.m_Centroid.fields.y = pUVar49->m_YMin;
      local_1e8.fields.m_Point.fields.x = (((UnityEngine_Vector2_o *)&pUVar49->m_Width)->fields).x;
      local_1e8.fields.m_Point.fields.y = pUVar49->m_Height;
      local_120 = *pUVar49;
      local_1e8.fields.m_Normal.fields.x = ((UnityEngine_Vector2_Fields *)&pUVar49[1].m_XMin)->x;
      local_1e8.fields.m_Normal.fields.y = pUVar49[1].m_YMin;
      local_1e8.fields.m_Distance = pUVar49[1].m_Width;
      local_1e8.fields.m_Fraction = pUVar49[1].m_Height;
      local_110 = pUVar49[1];
      local_100 = (float)local_1e8.fields.m_Collider;
      bVar31 = UnityEngine_RaycastHit2D__op_Implicit(&local_1e8,(MethodInfo *)0x0);
      if (bVar31) {
        local_res18 = (UnityEngine_Vector2_Fields)
                      UnityEngine_Rect__get_size__ICF2
                                ((UnityEngine_Rect_o *)&local_120,(MethodInfo *)0x0);
        fVar71 = 0.0;
        fVar62 = (float)local_res18;
        fVar63 = local_res18._4_4_;
      }
      else {
        pUVar38 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
        pUVar42 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
        uVar28._0_4_ = (pUVar42->fields).x;
        uVar28._4_4_ = (pUVar42->fields).y;
        fVar71 = (pUVar42->fields).z + 0.0;
        fVar62 = fVar62 + (float)uVar28;
        fVar63 = fVar63 + (float)((ulonglong)uVar28 >> 0x20);
      }
      fVar70 = Player__GetMinY(__this,(MethodInfo *)0x0);
      if (fVar63 <= fVar70) {
        fVar63 = fVar70;
      }
      pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
      if (0.0 < (pUVar14->fields).TouchKillChance) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar5 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar5 == (GridMgr_o *)0x0) ||
           (pTVar17 = (pGVar5->fields).MiscRndThreadSafe, pTVar17 == (ThreadSafeRandom_o *)0x0))
        goto LAB_18076123b;
        fVar70 = ThreadSafeRandom__RandomValue(pTVar17,(MethodInfo *)0x0);
        pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
        if (fVar70 < (pUVar14->fields).TouchKillChance) {
          pGVar21 = (x->fields).Inst;
          if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_18076123b;
          iVar33 = (pGVar21->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar31 = StatUtl__IsBoss(iVar33,(MethodInfo *)0x0);
          if (!bVar31) {
            pGVar21 = (x->fields).Inst;
            if (pGVar21 == (GridPieceInst_o *)0x0) goto LAB_18076123b;
            iVar37 = (pGVar21->fields).CurHealth;
            bVar31 = GridPieceInst__DamageInstantKill(pGVar21,2,(MethodInfo *)0x0);
            if (bVar31) {
              pUVar14 = UpgradeMgr_TypeInfo->static_fields->I;
              if (pUVar14 == (UpgradeMgr_o *)0x0) goto LAB_18076123b;
              UpgradeMgr__LogPassiveBonusDamage(pUVar14,0x3b,iVar37,(MethodInfo *)0x0);
            }
          }
        }
      }
      pUVar38 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_18076123b;
      pUVar42 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
      pUVar1 = *(UnityEngine_DistanceJoint2D_o **)&pUVar42->fields;
      fVar70 = (pUVar42->fields).z;
      if (DAT_183443689 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183443689 = '\x01';
      }
      MVar35.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._hitKnockbackAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar35,(MethodInfo *)0x0);
      if (DAT_18344368a == '\0') {
        FUN_1802b54c0(&Player_<_RunHitKnockback>d__59_TypeInfo);
        DAT_18344368a = '\x01';
      }
      __this_07 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunHitKnockback>d__59_TypeInfo);
      Joint2D___ctor__ICF601(__this_07,0,(MethodInfo *)0x0);
      if (__this_07 == (Joint2D_o *)0x0) goto LAB_18076123b;
      (__this_07->fields).gameObject = (UnityEngine_GameObject_o *)__this;
      thunk_FUN_180331db0(&(__this_07->fields).gameObject);
      (__this_07->fields).distanceJoint2D = pUVar1;
      *(ulonglong *)((longlong)&(__this_07->fields).fixedJoint2D + 4) = CONCAT44(fVar63,fVar62);
      *(float *)((longlong)&(__this_07->fields).frictionJoint2D + 4) = fVar71;
      *(float *)&(__this_07->fields).fixedJoint2D = fVar70;
      MVar35 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)__this_07,
                          (MethodInfo *)0x0);
      (__this->fields)._hitKnockbackAnim.fields._id = (int32_t)MVar35.fields._id;
    }
  }
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_18076123b;
  iVar33 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
  if (iVar33 == 1) {
    pBVar22 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
    bVar29 = (pBVar22->fields)._curState == 1;
  }
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_18076123b;
  iVar33 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
  if (iVar33 == 1) {
    pBVar22 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
    bVar31 = (pBVar22->fields)._curState != 1;
  }
  else {
    bVar31 = true;
  }
  if (cVar57 == '\0') {
    Player__UpdateAim(__this,bVar31,bVar29,(MethodInfo *)0x0);
  }
  pBVar22 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
  iVar59 = (pBVar22->fields)._curState;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar7 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar7 == (InputMgr_o *)0x0) goto LAB_18076123b;
  bVar29 = InputMgr__IsBtnDown(pIVar7,0,(MethodInfo *)0x0);
  if (bVar29) {
    pBVar22 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar22 == (BallMgr_o *)0x0) goto LAB_18076123b;
    bVar29 = BallMgr__IsReadyToShoot(pBVar22,(MethodInfo *)0x0);
    if ((iVar59 != 0) || (!bVar29)) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
        if (iVar59 == 0) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar11 = AudioMgr_TypeInfo->static_fields->I;
          pUVar38 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pAVar11 == (AudioMgr_o *)0x0) goto LAB_180761247;
          AudioMgr__PlayEvent(pAVar11,StringLiteral_9025,pUVar38,1.0,(MethodInfo *)0x0);
        }
        fVar62 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        (__this->fields).LastInvalidShootTime = fVar62;
      }
    }
  }
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_180761247;
  bVar29 = CharBattleInst__HasProp(pCVar18,9,(MethodInfo *)0x0);
  if (!bVar29) {
    pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_180761247;
    iVar33 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
    if (iVar33 != 1) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
      bVar29 = InputMgr__IsBtnDown(pIVar7,6,(MethodInfo *)0x0);
      if (bVar29) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar7 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
        if ((pIVar7->fields).LastControlType != 2) {
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          PlayerPrefsMgr__SetAutofire
                    (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false,(MethodInfo *)0x0);
          pFVar13 = FXMgr_TypeInfo->static_fields->I;
          pUVar38 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar38 == (UnityEngine_Transform_o *)0x0) goto LAB_180761247;
          pUVar42 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)&local_228,pUVar38,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar42->fields).x;
          uVar2._4_4_ = (pUVar42->fields).y;
          UVar43.x = (float)uVar2 + 0.0;
          str = StringLiteral_2690;
          if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
            str = StringLiteral_2684;
          }
          if (pFVar13 == (FXMgr_o *)0x0) goto LAB_180761247;
          UVar43.y = (pUVar42->fields).y + 0.0;
          local_228.fields.r = 1.0;
          local_228.fields.g = 1.0;
          local_228.fields.b = 1.0;
          local_228.fields.a = 1.0;
          local_238 = UVar43;
          local_230 = (pUVar42->fields).z - 1.0;
          FXMgr__CreateTextPart
                    (pFVar13,(UnityEngine_Vector3_o *)&local_238,str,&local_228,false,
                     (MethodInfo *)0x0);
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          __this_03 = InGameUI_TypeInfo->static_fields->I;
          if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
            if (__this_03 == (InGameUI_o *)0x0) goto LAB_180761247;
            InGameUI__RefreshAmmoDisplay(__this_03,(MethodInfo *)0x0);
          }
          else {
            if ((__this_03 == (InGameUI_o *)0x0) ||
               (__this_04 = (SerializedObjectPool_T__o *)(__this_03->fields).AmmoPool,
               __this_04 == (SerializedObjectPool_T__o *)0x0)) goto LAB_180761247;
            SerializedObjectPool<object>__DisableAll
                      (__this_04,
                       (MethodInfo_BEAB70 *)Method_SerializedObjectPool<AmmoItem>_DisableAll__);
          }
        }
      }
    }
  }
  pGVar23 = GameTutMgr_TypeInfo->static_fields->I;
  if (pGVar23 == (GameTutMgr_o *)0x0) goto LAB_180761247;
  bVar29 = GameTutMgr__IsSeen(pGVar23,0xb,(MethodInfo *)0x0);
  if (bVar29) {
    pGVar23 = GameTutMgr_TypeInfo->static_fields->I;
    if (pGVar23 == (GameTutMgr_o *)0x0) goto LAB_180761247;
    bVar29 = GameTutMgr__IsSeen(pGVar23,0xc,(MethodInfo *)0x0);
    if (!bVar29) goto LAB_180760950;
  }
  else {
LAB_180760950:
    bVar31 = false;
    bVar29 = false;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
    if ((pIVar7->fields).LastControlType == 1) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
      bVar31 = InputMgr__IsBtnDown(pIVar7,0,(MethodInfo *)0x0);
      if (bVar31) {
        (__this->fields)._curClickHoldLen = 0.0;
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
      bVar32 = InputMgr__IsBtnHeld(pIVar7,0,(MethodInfo *)0x0);
      if (bVar32) {
        bVar29 = true;
      }
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
      if ((pIVar7->fields).LastControlType != 0) goto LAB_180760c94;
      bVar29 = GameInput__GetMouseOrTouchDown((MethodInfo *)0x0);
      if ((bVar29) || (bVar29 = UnityEngine_Input__GetKeyDown__ICF2(0x20,(MethodInfo *)0x0), bVar29)
         ) {
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar29 = UIUtl__IsPointerOverCoolButton((MethodInfo *)0x0);
        if (!bVar29) {
          bVar31 = true;
          (__this->fields)._curClickHoldLen = 0.0;
        }
      }
      bVar32 = GameInput__GetMouseOrTouch((MethodInfo *)0x0);
      bVar29 = false;
      if ((bVar32) || (bVar32 = UnityEngine_Input__GetKey__ICF2(0x20,(MethodInfo *)0x0), bVar32)) {
        if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar32 = UIUtl__IsPointerOverCoolButton((MethodInfo *)0x0);
        if (!bVar32) {
          bVar29 = true;
        }
      }
    }
    if (bVar31 != false) {
      fVar62 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (fVar62 - (__this->fields)._lastClickTime < 0.5) {
        iVar36 = (__this->fields)._numClicksInARow + 1;
        (__this->fields)._numClicksInARow = iVar36;
        if (9 < iVar36) {
          pMVar24 = MetaSaveData_TypeInfo->static_fields->I;
          if (pMVar24 == (MetaSaveData_o *)0x0) goto LAB_180761247;
          if (1 < (pMVar24->fields).CurDay) {
            if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GameTutUI_TypeInfo);
            }
            pGVar4 = GameTutUI_TypeInfo->static_fields->I;
            if (pGVar4 == (GameTutUI_o *)0x0) goto LAB_180761247;
            bVar31 = UnityEngine_Behaviour__get_isActiveAndEnabled
                               ((UnityEngine_Behaviour_o *)pGVar4,(MethodInfo *)0x0);
            if (!bVar31) {
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              pGVar23 = GameTutMgr_TypeInfo->static_fields->I;
              if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
                if (pGVar23 == (GameTutMgr_o *)0x0) goto LAB_180761247;
                iVar33 = 0xb;
              }
              else {
                if (pGVar23 == (GameTutMgr_o *)0x0) goto LAB_180761247;
                iVar33 = 0xc;
              }
              GameTutMgr__Show(pGVar23,iVar33,false,(MethodInfo *)0x0);
            }
          }
        }
      }
      else {
        (__this->fields)._numClicksInARow = 1;
      }
      fVar62 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._lastClickTime = fVar62;
    }
    if (bVar29) {
      fVar62 = (__this->fields)._curClickHoldLen;
      fVar63 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      fVar63 = fVar63 + fVar62;
      (__this->fields)._curClickHoldLen = fVar63;
      if ((15.0 <= fVar63) &&
         (fVar62 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0), fVar63 - fVar62 < 15.0)) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        pGVar23 = GameTutMgr_TypeInfo->static_fields->I;
        if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire == false) {
          if (pGVar23 == (GameTutMgr_o *)0x0) goto LAB_180761247;
          iVar33 = 0xb;
        }
        else {
          if (pGVar23 == (GameTutMgr_o *)0x0) goto LAB_180761247;
          iVar33 = 0xc;
        }
        GameTutMgr__Show(pGVar23,iVar33,false,(MethodInfo *)0x0);
      }
    }
  }
LAB_180760c94:
  if (iVar59 != 0) {
    return;
  }
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_180761247;
  iVar33 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
  if (iVar33 == 1) {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180761247;
    iVar33 = GridMgr__GetTacticsState(pGVar5,(MethodInfo *)0x0);
    if (iVar33 != 0) {
      return;
    }
  }
  pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_180761247;
  bVar29 = CharBattleInst__HasProp(pCVar18,9,(MethodInfo *)0x0);
  if (bVar29) {
LAB_180760d5b:
    pCVar18 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar18 == (CharBattleInst_o *)0x0) goto LAB_180761247;
    iVar33 = CharBattleInst__GetTimeMode(pCVar18,(MethodInfo *)0x0);
    if (cVar57 != '\0' || iVar33 == 1) goto LAB_180760d95;
    pBVar51 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar51 == (BattleSaveData_o *)0x0) goto LAB_180761247;
    bVar29 = BattleSaveData__IsGameplayOver(pBVar51,(MethodInfo *)0x0);
LAB_180760ef0:
    if (bVar29 != false) goto LAB_180760f15;
  }
  else {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) goto LAB_180760d5b;
LAB_180760d95:
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
    if ((pIVar7->fields).LastControlType != 1) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar7 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
      if (((pIVar7->fields).LastControlType != 0) ||
         ((bVar29 = GameInput__GetMouseOrTouch((MethodInfo *)0x0), !bVar29 &&
          (bVar29 = UnityEngine_Input__GetKey__ICF2(0x20,(MethodInfo *)0x0), !bVar29))))
      goto LAB_180760f15;
      if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar29 = UIUtl__IsPointerOverCoolButton((MethodInfo *)0x0);
      goto LAB_180760ef0;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar7 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar7 == (InputMgr_o *)0x0) goto LAB_180761247;
    bVar29 = InputMgr__IsBtnHeld(pIVar7,0,(MethodInfo *)0x0);
    if (!bVar29) goto LAB_180760f15;
    pUVar42 = Player__GetAimStartPos((UnityEngine_Vector3_o *)&local_228,__this,0,(MethodInfo *)0x0)
    ;
    uVar3._0_4_ = (pUVar42->fields).x;
    uVar3._4_4_ = (pUVar42->fields).y;
    fVar62 = (pUVar42->fields).z;
    uVar28 = CONCAT44((__this->fields)._lastAimDir.fields.y * 3.0 +
                      (float)((ulonglong)uVar3 >> 0x20),
                      (__this->fields)._lastAimDir.fields.x * 3.0 + (float)uVar3);
    (__this->fields)._mousePos.fields.x = (float)(int)uVar28;
    (__this->fields)._mousePos.fields.y = (float)(int)((ulonglong)uVar28 >> 0x20);
    (__this->fields)._mousePos.fields.z = fVar62 + 0.0;
  }
  pBVar22 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar22 == (BallMgr_o *)0x0) {
LAB_180761247:
    FUN_1802b5710();
    pcVar27 = (code *)swi(3);
    (*pcVar27)();
    return;
  }
  BallMgr__RunBalls(pBVar22,(MethodInfo *)0x0);
LAB_180760f15:
  Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Player :: private Vector2 UpdateTouchMovementControls() { } | RVA 0x767170 | VA 0x180767170 | Ghidra 函数: Player$$UpdateTouchMovementControls ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Player__UpdateTouchMovementControls(Player_o *__this,MethodInfo *method)

{
  TouchControlsUI_o *pTVar1;
  TouchIndicator_o *pTVar2;
  CharBattleInst_o *__this_00;
  code *pcVar3;
  UnityEngine_Vector2_Fields UVar4;
  TouchIndicator_Fields *pTVar5;
  bool bVar6;
  int32_t iVar7;
  int32_t iVar8;
  UnityEngine_RectInt_Fields *pUVar9;
  undefined8 uVar10;
  UnityEngine_EventSystems_EventSystem_o *__this_01;
  UnityEngine_Vector2_o UVar13;
  MethodInfo *method_00;
  float fStackX_8;
  UnityEngine_RectInt_Fields UStack_1b8;
  UnityEngine_RectInt_Fields UStack_1a8;
  UnityEngine_RectInt_Fields UStack_198;
  UnityEngine_RectInt_Fields UStack_188;
  float fStack_178;
  UnityEngine_Touch_o UStack_168;
  undefined auStack_118 [20];
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  UnityEngine_RectInt_Fields UStack_f8;
  UnityEngine_RectInt_Fields UStack_e8;
  float fStack_d8;
  UnityEngine_RectInt_Fields UStack_c8;
  UnityEngine_RectInt_Fields UStack_b8;
  UnityEngine_RectInt_Fields UStack_a8;
  UnityEngine_RectInt_Fields UStack_98;
  float fStack_88;
  UnityEngine_RectInt_Fields UStack_78;
  UnityEngine_RectInt_Fields UStack_68;
  UnityEngine_RectInt_Fields UStack_58;
  UnityEngine_RectInt_Fields UStack_48;
  float fStack_38;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if (DAT_183443681 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6583);
    DAT_183443681 = '\x01';
  }
  auStack_118._0_16_ = ZEXT816(0);
  fStack_d8 = 0.0;
  fStack_178 = 0.0;
  fStack_38 = 0.0;
  fStack_88 = 0.0;
  UStack_1b8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_1a8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_198 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_188 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_c8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_b8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_a8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_98 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  unique0x1000232c = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  UStack_f8 = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  UStack_e8 = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  UStack_78 = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  UStack_68 = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  UStack_58 = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  UStack_48 = (UnityEngine_RectInt_Fields)auStack_118._0_16_;
  if ((__this->fields)._isTouchingLeft != false) {
    iVar7 = UnityEngine_RectInt__get_x__ICF28
                      ((UnityEngine_RectInt_o *)&(__this->fields)._leftStartTouch,(MethodInfo *)0x0)
    ;
    pUVar9 = (UnityEngine_RectInt_Fields *)GameInput__GetTouch(&UStack_168,iVar7,(MethodInfo *)0x0);
    UStack_c8 = *pUVar9;
    UStack_b8 = pUVar9[1];
    UStack_a8 = pUVar9[2];
    UStack_98 = pUVar9[3];
    fStack_88 = (float)pUVar9[4].m_XMin;
    iVar7 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)&UStack_c8,(MethodInfo *)0x0)
    ;
    if (iVar7 < 0) {
      pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
      if ((pTVar1 != (TouchControlsUI_o *)0x0) &&
         (pTVar2 = (pTVar1->fields).LeftInd, pTVar2 != (TouchIndicator_o *)0x0)) {
        TouchIndicator__EndTouch(pTVar2,(MethodInfo *)0x0);
        (__this->fields)._isTouchingLeft = false;
        goto LAB_1807672e4;
      }
    }
    else {
      pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
      if ((pTVar1 != (TouchControlsUI_o *)0x0) &&
         (pTVar2 = (pTVar1->fields).LeftInd, pTVar2 != (TouchIndicator_o *)0x0)) {
        UStack_168.fields.m_FingerId = UStack_c8.m_XMin;
        UStack_168.fields.m_Position.fields.x = (float)UStack_c8.m_YMin;
        UStack_168.fields.m_Position.fields.y = (float)UStack_c8.m_Width;
        UStack_168.fields.m_RawPosition.fields.x = (float)UStack_c8.m_Height;
        UStack_168.fields.m_RawPosition.fields.y = (float)UStack_b8.m_XMin;
        UStack_168.fields.m_PositionDelta.fields.x = (float)UStack_b8.m_YMin;
        UStack_168.fields.m_PositionDelta.fields.y = (float)UStack_b8.m_Width;
        UStack_168.fields.m_TimeDelta = (float)UStack_b8.m_Height;
        UStack_168.fields.m_TapCount = UStack_a8.m_XMin;
        UStack_168.fields.m_Phase = UStack_a8.m_YMin;
        UStack_168.fields.m_Type = UStack_a8.m_Width;
        UStack_168.fields.m_Pressure = (float)UStack_a8.m_Height;
        UStack_168.fields.m_maximumPossiblePressure = (float)UStack_98.m_XMin;
        UStack_168.fields.m_Radius = (float)UStack_98.m_YMin;
        UStack_168.fields.m_RadiusVariance = (float)UStack_98.m_Width;
        UStack_168.fields.m_AltitudeAngle = (float)UStack_98.m_Height;
        UStack_168.fields.m_AzimuthAngle = fStack_88;
        TouchIndicator__UpdateTouch(pTVar2,&UStack_168,(MethodInfo *)0x0);
        pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
        if ((pTVar1 != (TouchControlsUI_o *)0x0) &&
           (pTVar2 = (pTVar1->fields).LeftInd, pTVar2 != (TouchIndicator_o *)0x0)) {
          UVar4 = (pTVar2->fields)._curDir.fields;
          if ((__this->fields)._isTouchingRight != false) {
            uVar12._0_4_ = UVar4.x;
            uVar12._4_4_ = UVar4.y;
            return (UnityEngine_Vector2_o)uVar12;
          }
          __this_00 = CharBattleInst_TypeInfo->static_fields->I;
          if (__this_00 != (CharBattleInst_o *)0x0) {
            method_00 = (MethodInfo *)0x0;
            bVar6 = CharBattleInst__UsesFreeCursor(__this_00,(MethodInfo *)0x0);
            if (!bVar6) {
              uVar11._0_4_ = UVar4.x;
              uVar11._4_4_ = UVar4.y;
              return (UnityEngine_Vector2_o)uVar11;
            }
            UVar13 = UnityEngine_BoxCollider2D__get_center__ICF2
                               ((UnityEngine_BoxCollider2D_o *)0x0,method_00);
            Player__UpdateCursorAim(__this,true,UVar13,(MethodInfo *)0x0);
            uVar10._0_4_ = UVar4.x;
            uVar10._4_4_ = UVar4.y;
            return (UnityEngine_Vector2_o)uVar10;
          }
        }
      }
    }
    goto LAB_18076774a;
  }
  pUVar9 = (UnityEngine_RectInt_Fields *)
           GameInput__GetFirstTouchInPhaseOnSide(&UStack_168,0,true,(MethodInfo *)0x0);
  auStack_118._0_16_ = *(undefined (*) [16])pUVar9;
  unique0x10001202 = pUVar9[1];
  UStack_f8 = pUVar9[2];
  UStack_e8 = pUVar9[3];
  fStack_d8 = (float)pUVar9[4].m_XMin;
  iVar7 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)auStack_118,(MethodInfo *)0x0);
  if ((-1 < iVar7) &&
     (iVar7 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_118,(MethodInfo *)0x0),
     iVar7 == 0)) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    iVar7 = UnityEngine_RectInt__get_x__ICF28
                      ((UnityEngine_RectInt_o *)auStack_118,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18076774a;
    bVar6 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject
                      (__this_01,iVar7,(MethodInfo *)0x0);
    if (!bVar6) {
      UVar13 = UnityEngine_Touch__get_position__ICF3
                         ((UnityEngine_Touch_o *)auStack_118,(MethodInfo *)0x0);
      iVar7 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
      fStackX_8 = UVar13.fields.x;
      if (fStackX_8 < (float)iVar7 * 0.5) {
        (__this->fields)._leftStartTouch.fields.m_FingerId = auStack_118._0_4_;
        (__this->fields)._leftStartTouch.fields.m_Position.fields.x = (float)auStack_118._4_4_;
        (__this->fields)._leftStartTouch.fields.m_Position.fields.y = (float)auStack_118._8_4_;
        (__this->fields)._leftStartTouch.fields.m_RawPosition.fields.x = (float)auStack_118._12_4_;
        (__this->fields)._isTouchingLeft = true;
        (__this->fields)._leftStartTouch.fields.m_RawPosition.fields.y = (float)auStack_118._16_4_;
        (__this->fields)._leftStartTouch.fields.m_PositionDelta.fields.x = fStack_104;
        (__this->fields)._leftStartTouch.fields.m_PositionDelta.fields.y = fStack_100;
        (__this->fields)._leftStartTouch.fields.m_TimeDelta = fStack_fc;
        (__this->fields)._leftStartTouch.fields.m_TapCount = UStack_f8.m_XMin;
        (__this->fields)._leftStartTouch.fields.m_Phase = UStack_f8.m_YMin;
        (__this->fields)._leftStartTouch.fields.m_Type = UStack_f8.m_Width;
        (__this->fields)._leftStartTouch.fields.m_Pressure = (float)UStack_f8.m_Height;
        (__this->fields)._leftStartTouch.fields.m_maximumPossiblePressure = (float)UStack_e8.m_XMin;
        (__this->fields)._leftStartTouch.fields.m_Radius = (float)UStack_e8.m_YMin;
        (__this->fields)._leftStartTouch.fields.m_RadiusVariance = (float)UStack_e8.m_Width;
        (__this->fields)._leftStartTouch.fields.m_AltitudeAngle = (float)UStack_e8.m_Height;
        (__this->fields)._leftStartTouch.fields.m_AzimuthAngle = fStack_d8;
        pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
        if ((pTVar1 == (TouchControlsUI_o *)0x0) ||
           (pTVar2 = (pTVar1->fields).LeftInd, pTVar2 == (TouchIndicator_o *)0x0))
        goto LAB_18076774a;
        UStack_168.fields.m_AzimuthAngle = fStack_d8;
        UStack_168.fields.m_FingerId = auStack_118._0_4_;
        UStack_168.fields.m_Position.fields.x = (float)auStack_118._4_4_;
        UStack_168.fields.m_Position.fields.y = (float)auStack_118._8_4_;
        UStack_168.fields.m_RawPosition.fields.x = (float)auStack_118._12_4_;
        UStack_168.fields.m_RawPosition.fields.y = (float)auStack_118._16_4_;
        UStack_168.fields.m_PositionDelta.fields.x = fStack_104;
        UStack_168.fields.m_PositionDelta.fields.y = fStack_100;
        UStack_168.fields.m_TimeDelta = fStack_fc;
        UStack_168.fields.m_TapCount = UStack_f8.m_XMin;
        UStack_168.fields.m_Phase = UStack_f8.m_YMin;
        UStack_168.fields.m_Type = UStack_f8.m_Width;
        UStack_168.fields.m_Pressure = (float)UStack_f8.m_Height;
        UStack_168.fields.m_maximumPossiblePressure = (float)UStack_e8.m_XMin;
        UStack_168.fields.m_Radius = (float)UStack_e8.m_YMin;
        UStack_168.fields.m_RadiusVariance = (float)UStack_e8.m_Width;
        UStack_168.fields.m_AltitudeAngle = (float)UStack_e8.m_Height;
        TouchIndicator__StartTouch(pTVar2,&UStack_168,(MethodInfo *)0x0);
      }
    }
  }
  if ((__this->fields)._isTouchingLeft == false) {
    pUVar9 = (UnityEngine_RectInt_Fields *)
             GameInput__GetFirstTouchInPhaseOnSide(&UStack_168,2,true,(MethodInfo *)0x0);
    UStack_1b8 = *pUVar9;
    UStack_1a8 = pUVar9[1];
    UStack_198 = pUVar9[2];
    UStack_188 = pUVar9[3];
    fStack_178 = (float)pUVar9[4].m_XMin;
    iVar7 = UnityEngine_RectInt__get_x__ICF28
                      ((UnityEngine_RectInt_o *)&UStack_1b8,(MethodInfo *)0x0);
    if (iVar7 < 0) {
      pUVar9 = (UnityEngine_RectInt_Fields *)
               GameInput__GetFirstTouchInPhaseOnSide(&UStack_168,1,true,(MethodInfo *)0x0);
      UStack_1b8 = *pUVar9;
      UStack_1a8 = pUVar9[1];
      UStack_198 = pUVar9[2];
      UStack_188 = pUVar9[3];
      fStack_178 = (float)pUVar9[4].m_XMin;
    }
    iVar7 = UnityEngine_RectInt__get_x__ICF28
                      ((UnityEngine_RectInt_o *)&UStack_1b8,(MethodInfo *)0x0);
    if (-1 < iVar7) {
      pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
      if ((pTVar1 == (TouchControlsUI_o *)0x0) ||
         (pTVar2 = (pTVar1->fields).RightInd, pTVar2 == (TouchIndicator_o *)0x0)) {
LAB_18076774a:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        UVar13.fields = (UnityEngine_Vector2_Fields)(*pcVar3)();
        return (UnityEngine_Vector2_o)UVar13.fields;
      }
      pTVar5 = &pTVar2->fields;
      UStack_78.m_XMin = (pTVar5->_startTouch).fields.m_FingerId;
      UStack_78.m_YMin = (int32_t)(pTVar5->_startTouch).fields.m_Position.fields.x;
      UStack_78.m_Width = (int32_t)(pTVar5->_startTouch).fields.m_Position.fields.y;
      UStack_78.m_Height = (int32_t)(pTVar5->_startTouch).fields.m_RawPosition.fields.x;
      UStack_68 = *(UnityEngine_RectInt_Fields *)
                   &(pTVar2->fields)._startTouch.fields.m_RawPosition.fields.y;
      pTVar5 = &pTVar2->fields;
      UStack_58.m_XMin = (pTVar5->_startTouch).fields.m_TapCount;
      UStack_58.m_YMin = (pTVar5->_startTouch).fields.m_Phase;
      UStack_58.m_Width = (pTVar5->_startTouch).fields.m_Type;
      UStack_58.m_Height = (int32_t)(pTVar5->_startTouch).fields.m_Pressure;
      pTVar5 = &pTVar2->fields;
      UStack_48.m_XMin = (int32_t)(pTVar5->_startTouch).fields.m_maximumPossiblePressure;
      UStack_48.m_YMin = (int32_t)(pTVar5->_startTouch).fields.m_Radius;
      UStack_48.m_Width = (int32_t)(pTVar5->_startTouch).fields.m_RadiusVariance;
      UStack_48.m_Height = (int32_t)(pTVar5->_startTouch).fields.m_AltitudeAngle;
      fStack_38 = (pTVar2->fields)._startTouch.fields.m_AzimuthAngle;
      iVar7 = UnityEngine_RectInt__get_x__ICF28
                        ((UnityEngine_RectInt_o *)&UStack_78,(MethodInfo *)0x0);
      iVar8 = UnityEngine_RectInt__get_x__ICF28
                        ((UnityEngine_RectInt_o *)&UStack_1b8,(MethodInfo *)0x0);
      if (iVar7 != iVar8) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_6583,(MethodInfo *)0x0);
        (__this->fields)._leftStartTouch.fields.m_FingerId = UStack_1b8.m_XMin;
        (__this->fields)._leftStartTouch.fields.m_Position.fields.x = (float)UStack_1b8.m_YMin;
        (__this->fields)._leftStartTouch.fields.m_Position.fields.y = (float)UStack_1b8.m_Width;
        (__this->fields)._leftStartTouch.fields.m_RawPosition.fields.x = (float)UStack_1b8.m_Height;
        (__this->fields)._isTouchingLeft = true;
        (__this->fields)._leftStartTouch.fields.m_RawPosition.fields.y = (float)UStack_1a8.m_XMin;
        (__this->fields)._leftStartTouch.fields.m_PositionDelta.fields.x = (float)UStack_1a8.m_YMin;
        (__this->fields)._leftStartTouch.fields.m_PositionDelta.fields.y = (float)UStack_1a8.m_Width
        ;
        (__this->fields)._leftStartTouch.fields.m_TimeDelta = (float)UStack_1a8.m_Height;
        (__this->fields)._leftStartTouch.fields.m_TapCount = UStack_198.m_XMin;
        (__this->fields)._leftStartTouch.fields.m_Phase = UStack_198.m_YMin;
        (__this->fields)._leftStartTouch.fields.m_Type = UStack_198.m_Width;
        (__this->fields)._leftStartTouch.fields.m_Pressure = (float)UStack_198.m_Height;
        (__this->fields)._leftStartTouch.fields.m_maximumPossiblePressure = (float)UStack_188.m_XMin
        ;
        (__this->fields)._leftStartTouch.fields.m_Radius = (float)UStack_188.m_YMin;
        (__this->fields)._leftStartTouch.fields.m_RadiusVariance = (float)UStack_188.m_Width;
        (__this->fields)._leftStartTouch.fields.m_AltitudeAngle = (float)UStack_188.m_Height;
        (__this->fields)._leftStartTouch.fields.m_AzimuthAngle = fStack_178;
        pTVar1 = TouchControlsUI_TypeInfo->static_fields->I;
        if ((pTVar1 == (TouchControlsUI_o *)0x0) ||
           (pTVar2 = (pTVar1->fields).LeftInd, pTVar2 == (TouchIndicator_o *)0x0))
        goto LAB_18076774a;
        UStack_168.fields.m_AzimuthAngle = fStack_178;
        UStack_168.fields.m_FingerId = UStack_1b8.m_XMin;
        UStack_168.fields.m_Position.fields.x = (float)UStack_1b8.m_YMin;
        UStack_168.fields.m_Position.fields.y = (float)UStack_1b8.m_Width;
        UStack_168.fields.m_RawPosition.fields.x = (float)UStack_1b8.m_Height;
        UStack_168.fields.m_RawPosition.fields.y = (float)UStack_1a8.m_XMin;
        UStack_168.fields.m_PositionDelta.fields.x = (float)UStack_1a8.m_YMin;
        UStack_168.fields.m_PositionDelta.fields.y = (float)UStack_1a8.m_Width;
        UStack_168.fields.m_TimeDelta = (float)UStack_1a8.m_Height;
        UStack_168.fields.m_TapCount = UStack_198.m_XMin;
        UStack_168.fields.m_Phase = UStack_198.m_YMin;
        UStack_168.fields.m_Type = UStack_198.m_Width;
        UStack_168.fields.m_Pressure = (float)UStack_198.m_Height;
        UStack_168.fields.m_maximumPossiblePressure = (float)UStack_188.m_XMin;
        UStack_168.fields.m_Radius = (float)UStack_188.m_YMin;
        UStack_168.fields.m_RadiusVariance = (float)UStack_188.m_Width;
        UStack_168.fields.m_AltitudeAngle = (float)UStack_188.m_Height;
        TouchIndicator__StartTouch(pTVar2,&UStack_168,(MethodInfo *)0x0);
      }
    }
  }
LAB_1807672e4:
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
}

/* ==================== Player :: private void FixedUpdate() { } | RVA 0x759D30 | VA 0x180759D30 | Ghidra 函数: Player$$FixedUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__FixedUpdate(Player_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  PlayerCharController_o *c;
  UnityEngine_Collider_array *pUVar7;
  UnityEngine_Component_o *__this_00;
  AudioMgr_o *__this_01;
  longlong lVar8;
  code *pcVar9;
  bool bVar10;
  bool bVar11;
  int32_t iVar12;
  PlayerCharController_array *pPVar13;
  UnityEngine_Vector3_o *pUVar14;
  UnityEngine_Transform_o *pUVar15;
  ArrowObj_o *__this_02;
  UnityEngine_Object_o *x;
  System_String_o *str1;
  System_String_o *pSVar16;
  UnityEngine_GameObject_o *__this_03;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  uint uStackX_18;
  longlong lStack_168;
  UnityEngine_Color_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [8];
  
  if (DAT_183443682 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ArrowObj>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LaserWarnFX>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9948);
    FUN_1802b54c0();
    DAT_183443682 = '\x01';
  }
  pPVar13 = (__this->fields).CharControllers;
  bVar10 = false;
  uStackX_18 = 0;
  if (pPVar13 != (PlayerCharController_array *)0x0) {
    lStack_168 = 0x20;
    while( true ) {
      if (*(int *)&pPVar13->max_length <= (int)uStackX_18) {
        return;
      }
      pPVar13 = (__this->fields).CharControllers;
      if (pPVar13 == (PlayerCharController_array *)0x0) break;
      if (*(uint *)&pPVar13->max_length <= uStackX_18) {
LAB_18075a3a9:
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      c = *(PlayerCharController_o **)((longlong)pPVar13->m_Items + lStack_168 + -0x20);
      if ((c == (PlayerCharController_o *)0x0) ||
         (pUVar15 = (c->fields).XfmColBot, pUVar15 == (UnityEngine_Transform_o *)0x0)) break;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_e8,pUVar15,(MethodInfo *)0x0);
      pUVar15 = (c->fields).XfmColTop;
      uVar1._0_4_ = (pUVar14->fields).x;
      uVar1._4_4_ = (pUVar14->fields).y;
      fVar5 = (pUVar14->fields).z;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_d8,pUVar15,(MethodInfo *)0x0);
      pUVar7 = (__this->fields)._colAlloc;
      uVar2._0_4_ = (pUVar14->fields).x;
      uVar2._4_4_ = (pUVar14->fields).y;
      fVar6 = (pUVar14->fields).z;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar12 = ColMgr_TypeInfo->static_fields->kLayerMaskProjectiles;
      if (*(int *)&(UnityEngine_Physics_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar18 = 0;
      lVar17 = 0;
      UStack_148.fields._0_8_ = uVar2;
      UStack_148.fields.z = fVar6;
      UStack_138.fields._0_8_ = uVar1;
      UStack_138.fields.z = fVar5;
      iVar12 = UnityEngine_Physics__OverlapCapsuleNonAlloc
                         (&UStack_138,&UStack_148,0.0625,pUVar7,iVar12,(MethodInfo *)0x0);
      UStack_158.fields._0_8_ = SEXT48(iVar12);
      if (0 < (longlong)UStack_158.fields._0_8_) {
        lVar19 = 0x20;
        do {
          pUVar7 = (__this->fields)._colAlloc;
          if (pUVar7 == (UnityEngine_Collider_array *)0x0) goto LAB_18075a3a3;
          if (*(uint *)&pUVar7->max_length <= uVar18) goto LAB_18075a3a9;
          __this_00 = *(UnityEngine_Component_o **)((longlong)pUVar7->m_Items + lVar19 + -0x20);
          if ((((__this_00 == (UnityEngine_Component_o *)0x0) ||
               (pUVar15 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
               pUVar15 == (UnityEngine_Transform_o *)0x0)) ||
              (pUVar15 = UnityEngine_Transform__GetParent__ICF3(pUVar15,(MethodInfo *)0x0),
              pUVar15 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar15 = UnityEngine_Transform__GetParent__ICF3(pUVar15,(MethodInfo *)0x0),
             pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_18075a3a3;
          __this_02 = (ArrowObj_o *)
                      UnityEngine_Component__GetComponent<object>
                                ((UnityEngine_Component_o *)pUVar15,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<ArrowObj>__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = UnityEngine_Object__op_Inequality
                             ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar11) {
            if (__this_02 == (ArrowObj_o *)0x0) goto LAB_18075a3a3;
            bVar11 = ArrowObj__IsFriendly(__this_02,(MethodInfo *)0x0);
            if (!bVar11) {
              ArrowObj__OnHitPlayer(__this_02,c,(MethodInfo *)0x0);
              bVar10 = true;
            }
          }
          else {
            x = (UnityEngine_Object_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)pUVar15,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<LaserWarnFX>__);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar11 = UnityEngine_Object__op_Inequality
                               (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            pSVar16 = StringLiteral_8660;
            if (bVar11) {
              if (DAT_183443691 == '\0') {
                FUN_1802b54c0(&BattleSaveData_TypeInfo);
                FUN_1802b54c0(&CharBattleInst_TypeInfo);
                FUN_1802b54c0(&GridMgr_TypeInfo);
                DAT_183443691 = '\x01';
              }
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              __this_01 = AudioMgr_TypeInfo->static_fields->I;
              pUVar15 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (((__this_01 == (AudioMgr_o *)0x0) ||
                  (AudioMgr__PlayEvent(__this_01,StringLiteral_9948,pUVar15,1.0,(MethodInfo *)0x0),
                  x == (UnityEngine_Object_o *)0x0)) ||
                 (lVar8 = x[4].fields.m_CachedPtr, lVar8 == 0)) goto LAB_18075a3a3;
              Player__Damage(__this,(float)*(int *)(lVar8 + 0x58),2,(MethodInfo *)0x0);
              if (((UnityEngine_Component_o *)x[5].monitor == (UnityEngine_Component_o *)0x0) ||
                 (__this_03 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)x[5].monitor,(MethodInfo *)0x0),
                 __this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18075a3a3;
              UnityEngine_GameObject__SetActive(__this_03,false,(MethodInfo *)0x0);
            }
            else {
              str1 = (System_String_o *)
                     (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                               (__this_00,(__this_00->klass->vtable)._3_ToString.method);
              pSVar16 = System_String__Concat(pSVar16,str1,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__LogError((Il2CppObject *)pSVar16,(MethodInfo *)0x0);
            }
          }
          uVar18 = uVar18 + 1;
          lVar17 = lVar17 + 1;
          lVar19 = lVar19 + 8;
        } while (lVar17 < (longlong)UStack_158.fields._0_8_);
        if (bVar10) {
          return;
        }
      }
      pUVar15 = (c->fields).XfmColBot;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_c8,pUVar15,(MethodInfo *)0x0);
      UStack_128.fields.x = (pUVar14->fields).x;
      UStack_128.fields.y = (pUVar14->fields).y;
      UStack_128.fields.z = (pUVar14->fields).z;
      UStack_158.fields._0_8_ = 0x3f80000000000000;
      UStack_158.fields.b = 0.0;
      UStack_158.fields.a = 1.0;
      Debugc__DrawCircle(&UStack_128,0.0625,&UStack_158,0.0,8,(MethodInfo *)0x0);
      pUVar15 = (c->fields).XfmColTop;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15,(MethodInfo *)0x0);
      UStack_118.fields.x = (pUVar14->fields).x;
      UStack_118.fields.y = (pUVar14->fields).y;
      UStack_118.fields.z = (pUVar14->fields).z;
      UStack_158.fields._0_8_ = 0x3f80000000000000;
      UStack_158.fields.b = 0.0;
      UStack_158.fields.a = 1.0;
      Debugc__DrawCircle(&UStack_118,0.0625,&UStack_158,0.0,8,(MethodInfo *)0x0);
      pUVar15 = (c->fields).XfmColBot;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
      pUVar14 = UnityEngine_Transform__get_position(&UStack_a8,pUVar15,(MethodInfo *)0x0);
      pUVar15 = (c->fields).XfmColTop;
      uVar3._0_4_ = (pUVar14->fields).x;
      uVar3._4_4_ = (pUVar14->fields).y;
      fVar5 = (pUVar14->fields).z;
      if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
      pUVar14 = UnityEngine_Transform__get_position(aUStack_98,pUVar15,(MethodInfo *)0x0);
      uVar4._0_4_ = (pUVar14->fields).x;
      uVar4._4_4_ = (pUVar14->fields).y;
      fVar6 = (pUVar14->fields).z;
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UStack_108.fields._0_8_ = uVar4;
      UStack_108.fields.z = fVar6;
      UStack_f8.fields._0_8_ = uVar3;
      UStack_f8.fields.z = fVar5;
      UnityEngine_Debug__DrawLine(&UStack_f8,&UStack_108,(MethodInfo *)0x0);
      uStackX_18 = uStackX_18 + 1;
      pPVar13 = (__this->fields).CharControllers;
      lStack_168 = lStack_168 + 8;
      if (pPVar13 == (PlayerCharController_array *)0x0) break;
    }
  }
LAB_18075a3a3:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== Player :: private bool UpdateCursorAim(bool allowChangeAim, Vector2 dir) { } | RVA 0x766BB0 | VA 0x180766BB0 | Ghidra 函数: Player$$UpdateCursorAim ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__UpdateCursorAim
               (Player_o *__this,bool allowChangeAim,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector2_Fields aimDir;
  undefined8 uVar2;
  CharBattleInst_o *pCVar3;
  InGameUI_o *pIVar4;
  GameBallPreview_o *pGVar5;
  BallMgr_o *__this_00;
  PlayerCharController_array *pPVar6;
  PlayerCharController_o *__this_01;
  CamMgr_o *__this_02;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  int32_t iVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  UnityEngine_Vector2_o UVar13;
  UnityEngine_Transform_o *__this_03;
  float fVar14;
  float fVar15;
  UnityEngine_Vector2_o amt;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector2_Fields UStack_48;
  float fStack_40;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183443683 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_183443683 = '\x01';
  }
  pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180767159;
  bVar8 = CharBattleInst__HasProp(pCVar3,0xf,(MethodInfo *)0x0);
  fStack_58 = dir.fields.x;
  fStack_54 = dir.fields.y;
  if (!bVar8) {
    pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180767159;
    bVar8 = CharBattleInst__HasProp(pCVar3,0x18,(MethodInfo *)0x0);
    if (!bVar8) {
      pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar3 == (CharBattleInst_o *)0x0) goto LAB_180767159;
      bVar8 = CharBattleInst__HasProp(pCVar3,0x19,(MethodInfo *)0x0);
      if (!bVar8) {
        pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar3 != (CharBattleInst_o *)0x0) {
          iVar10 = CharBattleInst__GetAimMode(pCVar3,(MethodInfo *)0x0);
          if (iVar10 != 2) {
            return false;
          }
          pIVar4 = InGameUI_TypeInfo->static_fields->I;
          if (pIVar4 != (InGameUI_o *)0x0) {
            fVar14 = InGameUI__GetControllerCursorMoveSpeed(pIVar4,(MethodInfo *)0x0);
            fVar15 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
            UVar13.fields.x = fStack_58 * fVar14 * fVar15;
            pIVar4 = InGameUI_TypeInfo->static_fields->I;
            if (pIVar4 != (InGameUI_o *)0x0) {
              UVar13.fields.y = fStack_54 * fVar14 * fVar15;
              InGameUI__MoveCursor(pIVar4,UVar13,(MethodInfo *)0x0);
              if (!allowChangeAim) {
                return true;
              }
              pIVar4 = InGameUI_TypeInfo->static_fields->I;
              if (pIVar4 != (InGameUI_o *)0x0) {
                pUVar11 = InGameUI__GetCursorWorldPos
                                    ((UnityEngine_Vector3_o *)&UStack_48,pIVar4,(MethodInfo *)0x0);
                uVar1._0_4_ = (pUVar11->fields).x;
                uVar1._4_4_ = (pUVar11->fields).y;
                fVar14 = (pUVar11->fields).z;
                pUVar11 = Player__GetAimStartPos
                                    ((UnityEngine_Vector3_o *)&UStack_48,__this,0,(MethodInfo *)0x0)
                ;
                aUStack_38[0].fields.x = (pUVar11->fields).x;
                aUStack_38[0].fields.y = (pUVar11->fields).y;
                fStack_40 = fVar14 - (pUVar11->fields).z;
                UStack_48.y = (float)((ulonglong)uVar1 >> 0x20) -
                              SUB84(aUStack_38[0].fields._0_8_,4);
                UStack_48.x = (float)uVar1 - (float)aUStack_38[0].fields._0_8_;
                pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_38);
                aimDir = *pUVar12;
                fStack_40 = pUVar12[1].x;
                pCVar3 = CharBattleInst_TypeInfo->static_fields->I;
                UStack_48 = aimDir;
                if (pCVar3 != (CharBattleInst_o *)0x0) {
                  iVar10 = CharBattleInst__GetAimMode(pCVar3,(MethodInfo *)0x0);
                  UVar13 = BallMgr__ClampAimDir(aimDir,iVar10,0,(MethodInfo *)0x0);
                  Player__SetAimDir(__this,UVar13,(MethodInfo *)0x0);
                  pGVar5 = GameBallPreview_TypeInfo->static_fields->I;
                  pUVar12 = (UnityEngine_Vector2_Fields *)
                            Player__GetAimStartPos(aUStack_38,__this,0,(MethodInfo *)0x0);
                  if (pGVar5 != (GameBallPreview_o *)0x0) {
                    UStack_48 = *pUVar12;
                    fStack_40 = pUVar12[1].x;
                    (*(pGVar5->klass->vtable)._8_SetAimDir.methodPtr)
                              (pGVar5,&UStack_48,
                               CONCAT44((__this->fields)._lastAimDir.fields.y,
                                        (__this->fields)._lastAimDir.fields.x),0xffffd8f1,0xffffd8f1
                               ,(pGVar5->klass->vtable)._8_SetAimDir.method);
                    pIVar4 = InGameUI_TypeInfo->static_fields->I;
                    if (pIVar4 != (InGameUI_o *)0x0) {
                      pUVar11 = InGameUI__GetCursorWorldPos(aUStack_38,pIVar4,(MethodInfo *)0x0);
                      fVar15 = (pUVar11->fields).y;
                      fVar14 = (pUVar11->fields).z;
                      (__this->fields)._mousePos.fields.x = (pUVar11->fields).x;
                      (__this->fields)._mousePos.fields.y = fVar15;
                      (__this->fields)._mousePos.fields.z = fVar14;
                      return true;
                    }
                  }
                }
              }
            }
          }
        }
        goto LAB_180767159;
      }
    }
  }
  pIVar4 = InGameUI_TypeInfo->static_fields->I;
  if (pIVar4 != (InGameUI_o *)0x0) {
    fVar14 = InGameUI__GetControllerCursorMoveSpeed(pIVar4,(MethodInfo *)0x0);
    fVar15 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    amt.fields.x = fStack_58 * fVar14 * fVar15;
    pIVar4 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar4 != (InGameUI_o *)0x0) {
      amt.fields.y = fStack_54 * fVar14 * fVar15;
      InGameUI__MoveCursor(pIVar4,amt,(MethodInfo *)0x0);
      __this_00 = BallMgr_TypeInfo->static_fields->I;
      pIVar4 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar4 != (InGameUI_o *)0x0) &&
         (pUVar12 = (UnityEngine_Vector2_Fields *)
                    InGameUI__GetCursorWorldPos(aUStack_38,pIVar4,(MethodInfo *)0x0),
         __this_00 != (BallMgr_o *)0x0)) {
        UStack_48 = *pUVar12;
        fStack_40 = pUVar12[1].x;
        UVar13 = BallMgr__MousePosToAimDir
                           (__this_00,(UnityEngine_Vector3_o *)&UStack_48,0,(MethodInfo *)0x0);
        Player__SetAimDir(__this,UVar13,(MethodInfo *)0x0);
        pGVar5 = GameBallPreview_TypeInfo->static_fields->I;
        pUVar12 = (UnityEngine_Vector2_Fields *)
                  Player__GetAimStartPos(aUStack_38,__this,0,(MethodInfo *)0x0);
        if (pGVar5 != (GameBallPreview_o *)0x0) {
          UStack_48 = *pUVar12;
          fStack_40 = pUVar12[1].x;
          (*(pGVar5->klass->vtable)._8_SetAimDir.methodPtr)
                    (pGVar5,&UStack_48,UVar13.fields,0xffffd8f1,0xffffd8f1,
                     (pGVar5->klass->vtable)._8_SetAimDir.method);
          pIVar4 = InGameUI_TypeInfo->static_fields->I;
          if (pIVar4 != (InGameUI_o *)0x0) {
            pUVar12 = (UnityEngine_Vector2_Fields *)
                      InGameUI__GetCursorWorldPos(aUStack_38,pIVar4,(MethodInfo *)0x0);
            UStack_48 = *pUVar12;
            fVar14 = pUVar12[1].x;
            (__this->fields)._mousePos.fields.x = UStack_48.x;
            (__this->fields)._mousePos.fields.y = UStack_48.y;
            (__this->fields)._mousePos.fields.z = fVar14;
            __this_03 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (__this_03 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_position(aUStack_38,__this_03,(MethodInfo *)0x0);
              uVar2._0_4_ = (pUVar11->fields).x;
              uVar2._4_4_ = (pUVar11->fields).y;
              fStack_40 = fVar14 - (pUVar11->fields).z;
              pPVar6 = (__this->fields).CharControllers;
              UStack_48.y = UStack_48.y - (float)((ulonglong)uVar2 >> 0x20);
              UStack_48.x = UStack_48.x - (float)uVar2;
              if (pPVar6 != (PlayerCharController_array *)0x0) {
                if (*(int *)&pPVar6->max_length == 0) {
                  FUN_1802b5700();
                  pcVar7 = (code *)swi(3);
                  uVar9 = (*pcVar7)();
                  return (bool)uVar9;
                }
                __this_01 = pPVar6->m_Items[0];
                fVar14 = (float)FUN_180392c80(&UStack_48);
                __this_02 = CamMgr_TypeInfo->static_fields->I;
                if ((__this_02 != (CamMgr_o *)0x0) &&
                   (fVar15 = CamMgr__GetViewportHeight(__this_02,(MethodInfo *)0x0),
                   __this_01 != (PlayerCharController_o *)0x0)) {
                  PlayerCharController__SetLobPct
                            (__this_01,fVar14 / (fVar15 * 0.75),(MethodInfo *)0x0);
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180767159:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== Player :: private void UpdateAim(bool allowChangeAim, bool isFakeAiming) { } | RVA 0x765AE0 | VA 0x180765AE0 | Ghidra 函数: Player$$UpdateAim ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__UpdateAim(Player_o *__this,bool allowChangeAim,bool isFakeAiming,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  InputMgr_o *pIVar5;
  BallMgr_o *pBVar6;
  CharBattleInst_o *pCVar7;
  PlayerCharController_array *pPVar8;
  PlayerCharController_o *__this_00;
  CamMgr_o *__this_01;
  TouchControlsUI_o *pTVar9;
  TouchIndicator_o *pTVar10;
  GameBallPreview_o *pGVar11;
  code *pcVar12;
  UnityEngine_Vector2_o tgtAimDir;
  TouchIndicator_Fields *pTVar13;
  bool bVar14;
  int32_t iVar15;
  int32_t iVar16;
  UnityEngine_Vector2_o UVar17;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_RectInt_Fields *pUVar18;
  Joint2D_o *__this_03;
  UnityEngine_Touch_o *pUVar19;
  UnityEngine_EventSystems_EventSystem_o *pUVar20;
  UnityEngine_Vector2_Fields dir;
  UnityEngine_Vector2_Fields *pUVar21;
  UnityEngine_Vector3_o *pUVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector2_Fields UStack_1f8;
  float fStack_1f0;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_Vector2_Fields UStack_1d8;
  float fStack_1d0;
  UnityEngine_RectInt_Fields UStack_1c8;
  UnityEngine_RectInt_Fields UStack_1b8;
  UnityEngine_RectInt_Fields UStack_1a8;
  UnityEngine_RectInt_Fields UStack_198;
  float fStack_188;
  UnityEngine_Touch_o UStack_178;
  undefined auStack_128 [8];
  float fStack_120;
  float fStack_11c;
  undefined auStack_118 [8];
  float fStack_110;
  float fStack_10c;
  undefined auStack_108 [8];
  int32_t iStack_100;
  float fStack_fc;
  undefined auStack_f8 [8];
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  UnityEngine_RectInt_Fields UStack_d8;
  UnityEngine_RectInt_Fields UStack_c8;
  UnityEngine_RectInt_Fields UStack_b8;
  UnityEngine_RectInt_Fields UStack_a8;
  float fStack_98;
  UnityEngine_RectInt_Fields UStack_88;
  undefined auStack_78 [16];
  undefined auStack_68 [16];
  undefined auStack_58 [16];
  float fStack_48;
  
  if (DAT_183443684 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6597);
    DAT_183443684 = '\x01';
  }
  UStack_1c8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  _auStack_128 = ZEXT816(0);
  fStack_e8 = 0.0;
  _auStack_118 = ZEXT816(0);
  fStack_188 = 0.0;
  _auStack_108 = ZEXT816(0);
  fStack_48 = 0.0;
  _auStack_f8 = ZEXT816(0);
  fStack_98 = 0.0;
  UStack_88 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  auStack_78 = ZEXT816(0);
  auStack_68 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  UStack_1b8 = UStack_1c8;
  UStack_1a8 = UStack_1c8;
  UStack_198 = UStack_1c8;
  UStack_d8 = UStack_1c8;
  UStack_c8 = UStack_1c8;
  UStack_b8 = UStack_1c8;
  UStack_a8 = UStack_1c8;
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar5 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1807667b4;
  if ((pIVar5->fields).LastControlType == 1) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar5 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1807667b4;
    fVar23 = InputMgr__GetAxis(pIVar5,1,(MethodInfo *)0x0);
    pIVar5 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1807667b4;
    fVar24 = InputMgr__GetAxis(pIVar5,4,(MethodInfo *)0x0);
    UVar17.fields.y = fVar24;
    UVar17.fields.x = fVar23;
    bVar14 = Player__UpdateCursorAim(__this,allowChangeAim,UVar17,(MethodInfo *)0x0);
    if (bVar14) {
      pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar7 != (CharBattleInst_o *)0x0) {
        bVar14 = CharBattleInst__HasProp(pCVar7,0x18,(MethodInfo *)0x0);
        if (!bVar14) {
          return;
        }
        pGVar11 = GameBallPreview_TypeInfo->static_fields->I;
        pUVar22 = Player__GetAimStartPos(&UStack_1e8,__this,0,(MethodInfo *)0x0);
        if (pGVar11 != (GameBallPreview_o *)0x0) {
          UStack_1f8.x = (pUVar22->fields).x;
          UStack_1f8.y = (pUVar22->fields).y;
          fStack_1f0 = (pUVar22->fields).z;
          (*(pGVar11->klass->vtable)._8_SetAimDir.methodPtr)
                    (pGVar11,&UStack_1f8,
                     CONCAT44((__this->fields)._lastAimDir.fields.y,
                              (__this->fields)._lastAimDir.fields.x),0xffffd8f1,0xffffd8f1,
                     (pGVar11->klass->vtable)._8_SetAimDir.method);
          Player__SetAimDir(__this,(UnityEngine_Vector2_o)(__this->fields)._lastAimDir.fields,
                            (MethodInfo *)0x0);
          return;
        }
      }
      goto LAB_1807667b4;
    }
    if ((allowChangeAim) && ((fVar23 != 0.0 || (fVar24 != 0.0)))) {
      UStack_1d8.y = fVar24;
      UStack_1d8.x = fVar23;
      fVar25 = (float)FUN_1803a7a80(&UStack_1d8,0);
      tgtAimDir.fields.y = fVar24 / fVar25;
      tgtAimDir.fields.x = fVar23 / fVar25;
      Player__MoveToAimDir(__this,tgtAimDir,fVar25,(MethodInfo *)0x0);
    }
    pGVar11 = GameBallPreview_TypeInfo->static_fields->I;
    pUVar22 = Player__GetAimStartPos(&UStack_1e8,__this,0,(MethodInfo *)0x0);
    if (pGVar11 == (GameBallPreview_o *)0x0) goto LAB_1807667b4;
    UStack_1f8.x = (pUVar22->fields).x;
    UStack_1f8.y = (pUVar22->fields).y;
    fStack_1f0 = (pUVar22->fields).z;
    (*(pGVar11->klass->vtable)._8_SetAimDir.methodPtr)
              (pGVar11,&UStack_1f8,
               CONCAT44((__this->fields)._lastAimDir.fields.y,(__this->fields)._lastAimDir.fields.x)
               ,0xffffd8f1,0xffffd8f1,(pGVar11->klass->vtable)._8_SetAimDir.method);
    Player__SetAimDir(__this,(UnityEngine_Vector2_o)(__this->fields)._lastAimDir.fields,
                      (MethodInfo *)0x0);
    if (isFakeAiming) {
      return;
    }
    pUVar22 = Player__GetAimStartPos(&UStack_1e8,__this,0,(MethodInfo *)0x0);
    uVar4._0_4_ = (pUVar22->fields).x;
    uVar4._4_4_ = (pUVar22->fields).y;
    fVar23 = (pUVar22->fields).z;
    fVar25 = (__this->fields)._lastAimDir.fields.x * 3.0 + (float)uVar4;
    fVar24 = (__this->fields)._lastAimDir.fields.y * 3.0 + (float)((ulonglong)uVar4 >> 0x20);
    goto LAB_1807664e4;
  }
  if (allowChangeAim) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar5 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1807667b4;
    if ((pIVar5->fields).LastControlType == 2) {
      if ((__this->fields)._isTouchingRight == false) {
        pUVar19 = GameInput__GetFirstTouchInPhaseOnSide(&UStack_178,0,false,(MethodInfo *)0x0);
        auStack_128._0_4_ = (pUVar19->fields).m_FingerId;
        unique0x10001863 = (pUVar19->fields).m_Position;
        fStack_11c = (pUVar19->fields).m_RawPosition.fields.x;
        _auStack_118 = *(undefined (*) [16])&(pUVar19->fields).m_RawPosition.fields.y;
        auStack_108._0_4_ = (pUVar19->fields).m_TapCount;
        auStack_108._4_4_ = (pUVar19->fields).m_Phase;
        iStack_100 = (pUVar19->fields).m_Type;
        fStack_fc = (pUVar19->fields).m_Pressure;
        auStack_f8._0_4_ = (pUVar19->fields).m_maximumPossiblePressure;
        auStack_f8._4_4_ = (pUVar19->fields).m_Radius;
        fStack_f0 = (pUVar19->fields).m_RadiusVariance;
        fStack_ec = (pUVar19->fields).m_AltitudeAngle;
        fStack_e8 = (pUVar19->fields).m_AzimuthAngle;
        iVar15 = UnityEngine_RectInt__get_x__ICF28
                           ((UnityEngine_RectInt_o *)(UnityEngine_Touch_o *)auStack_128,
                            (MethodInfo *)0x0);
        if ((-1 < iVar15) &&
           (iVar15 = UnityEngine_Touch__get_phase
                               ((UnityEngine_Touch_o *)auStack_128,(MethodInfo *)0x0), iVar15 == 0))
        {
          if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar20 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
          iVar15 = UnityEngine_RectInt__get_x__ICF28
                             ((UnityEngine_RectInt_o *)(UnityEngine_Touch_o *)auStack_128,
                              (MethodInfo *)0x0);
          if (pUVar20 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1807667b4;
          bVar14 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject
                             (pUVar20,iVar15,(MethodInfo *)0x0);
          if (!bVar14) {
            UStack_1d8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Touch__get_position__ICF3
                                   ((UnityEngine_Touch_o *)auStack_128,(MethodInfo *)0x0);
            iVar15 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
            if ((float)iVar15 * 0.5 < UStack_1d8.x) {
              (__this->fields)._rightStartTouch.fields.m_FingerId = auStack_128._0_4_;
              (__this->fields)._rightStartTouch.fields.m_Position.fields.x =
                   (float)auStack_128._4_4_;
              (__this->fields)._rightStartTouch.fields.m_Position.fields.y = fStack_120;
              (__this->fields)._rightStartTouch.fields.m_RawPosition.fields.x = fStack_11c;
              (__this->fields)._isTouchingRight = true;
              (__this->fields)._rightStartTouch.fields.m_RawPosition.fields.y =
                   (float)auStack_118._0_4_;
              (__this->fields)._rightStartTouch.fields.m_PositionDelta.fields.x =
                   (float)auStack_118._4_4_;
              (__this->fields)._rightStartTouch.fields.m_PositionDelta.fields.y = fStack_110;
              (__this->fields)._rightStartTouch.fields.m_TimeDelta = fStack_10c;
              (__this->fields)._rightStartTouch.fields.m_TapCount = auStack_108._0_4_;
              (__this->fields)._rightStartTouch.fields.m_Phase = auStack_108._4_4_;
              (__this->fields)._rightStartTouch.fields.m_Type = iStack_100;
              (__this->fields)._rightStartTouch.fields.m_Pressure = fStack_fc;
              (__this->fields)._rightStartTouch.fields.m_maximumPossiblePressure =
                   (float)auStack_f8._0_4_;
              (__this->fields)._rightStartTouch.fields.m_Radius = (float)auStack_f8._4_4_;
              (__this->fields)._rightStartTouch.fields.m_RadiusVariance = fStack_f0;
              (__this->fields)._rightStartTouch.fields.m_AltitudeAngle = fStack_ec;
              (__this->fields)._rightStartTouch.fields.m_AzimuthAngle = fStack_e8;
              pTVar9 = TouchControlsUI_TypeInfo->static_fields->I;
              if ((pTVar9 == (TouchControlsUI_o *)0x0) ||
                 (pTVar10 = (pTVar9->fields).RightInd, pTVar10 == (TouchIndicator_o *)0x0))
              goto LAB_1807667b4;
              UStack_178.fields.m_AzimuthAngle = fStack_e8;
              UStack_178.fields.m_FingerId = auStack_128._0_4_;
              UStack_178.fields.m_Position.fields.x = (float)auStack_128._4_4_;
              UStack_178.fields.m_Position.fields.y = fStack_120;
              UStack_178.fields.m_RawPosition.fields.x = fStack_11c;
              UStack_178.fields.m_RawPosition.fields.y = (float)auStack_118._0_4_;
              UStack_178.fields.m_PositionDelta.fields.x = (float)auStack_118._4_4_;
              UStack_178.fields.m_PositionDelta.fields.y = fStack_110;
              UStack_178.fields.m_TimeDelta = fStack_10c;
              UStack_178.fields.m_TapCount = auStack_108._0_4_;
              UStack_178.fields.m_Phase = auStack_108._4_4_;
              UStack_178.fields.m_Type = iStack_100;
              UStack_178.fields.m_Pressure = fStack_fc;
              UStack_178.fields.m_maximumPossiblePressure = (float)auStack_f8._0_4_;
              UStack_178.fields.m_Radius = (float)auStack_f8._4_4_;
              UStack_178.fields.m_RadiusVariance = fStack_f0;
              UStack_178.fields.m_AltitudeAngle = fStack_ec;
              TouchIndicator__StartTouch(pTVar10,&UStack_178,(MethodInfo *)0x0);
            }
          }
        }
        if ((__this->fields)._isTouchingRight == false) {
          pUVar18 = (UnityEngine_RectInt_Fields *)
                    GameInput__GetFirstTouchInPhaseOnSide(&UStack_178,2,false,(MethodInfo *)0x0);
          UStack_1c8 = *pUVar18;
          UStack_1b8 = pUVar18[1];
          UStack_1a8 = pUVar18[2];
          UStack_198 = pUVar18[3];
          fStack_188 = (float)pUVar18[4].m_XMin;
          iVar15 = UnityEngine_RectInt__get_x__ICF28
                             ((UnityEngine_RectInt_o *)&UStack_1c8,(MethodInfo *)0x0);
          if (iVar15 < 0) {
            pUVar18 = (UnityEngine_RectInt_Fields *)
                      GameInput__GetFirstTouchInPhaseOnSide(&UStack_178,1,false,(MethodInfo *)0x0);
            UStack_1c8 = *pUVar18;
            UStack_1b8 = pUVar18[1];
            UStack_1a8 = pUVar18[2];
            UStack_198 = pUVar18[3];
            fStack_188 = (float)pUVar18[4].m_XMin;
          }
          iVar15 = UnityEngine_RectInt__get_x__ICF28
                             ((UnityEngine_RectInt_o *)&UStack_1c8,(MethodInfo *)0x0);
          if (-1 < iVar15) {
            pTVar9 = TouchControlsUI_TypeInfo->static_fields->I;
            if ((pTVar9 == (TouchControlsUI_o *)0x0) ||
               (pTVar10 = (pTVar9->fields).LeftInd, pTVar10 == (TouchIndicator_o *)0x0))
            goto LAB_1807667b4;
            pTVar13 = &pTVar10->fields;
            UStack_88.m_XMin = (pTVar13->_startTouch).fields.m_FingerId;
            UStack_88.m_YMin = (int32_t)(pTVar13->_startTouch).fields.m_Position.fields.x;
            UStack_88.m_Width = (int32_t)(pTVar13->_startTouch).fields.m_Position.fields.y;
            UStack_88.m_Height = (int32_t)(pTVar13->_startTouch).fields.m_RawPosition.fields.x;
            auStack_78 = *(undefined (*) [16])
                          &(pTVar10->fields)._startTouch.fields.m_RawPosition.fields.y;
            pTVar13 = &pTVar10->fields;
            auStack_68._0_4_ = (pTVar13->_startTouch).fields.m_TapCount;
            auStack_68._4_4_ = (pTVar13->_startTouch).fields.m_Phase;
            auStack_68._8_4_ = (pTVar13->_startTouch).fields.m_Type;
            auStack_68._12_4_ = (pTVar13->_startTouch).fields.m_Pressure;
            pTVar13 = &pTVar10->fields;
            auStack_58._0_4_ = (pTVar13->_startTouch).fields.m_maximumPossiblePressure;
            auStack_58._4_4_ = (pTVar13->_startTouch).fields.m_Radius;
            auStack_58._8_4_ = (pTVar13->_startTouch).fields.m_RadiusVariance;
            auStack_58._12_4_ = (pTVar13->_startTouch).fields.m_AltitudeAngle;
            fStack_48 = (pTVar10->fields)._startTouch.fields.m_AzimuthAngle;
            iVar15 = UnityEngine_RectInt__get_x__ICF28
                               ((UnityEngine_RectInt_o *)&UStack_88,(MethodInfo *)0x0);
            iVar16 = UnityEngine_RectInt__get_x__ICF28
                               ((UnityEngine_RectInt_o *)&UStack_1c8,(MethodInfo *)0x0);
            if (iVar15 != iVar16) {
              if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pUVar20 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
              iVar15 = UnityEngine_RectInt__get_x__ICF28
                                 ((UnityEngine_RectInt_o *)&UStack_1c8,(MethodInfo *)0x0);
              if (pUVar20 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_1807667b4;
              bVar14 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject
                                 (pUVar20,iVar15,(MethodInfo *)0x0);
              if (!bVar14) {
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__Log((Il2CppObject *)StringLiteral_6597,(MethodInfo *)0x0);
                (__this->fields)._rightStartTouch.fields.m_FingerId = UStack_1c8.m_XMin;
                (__this->fields)._rightStartTouch.fields.m_Position.fields.x =
                     (float)UStack_1c8.m_YMin;
                (__this->fields)._rightStartTouch.fields.m_Position.fields.y =
                     (float)UStack_1c8.m_Width;
                (__this->fields)._rightStartTouch.fields.m_RawPosition.fields.x =
                     (float)UStack_1c8.m_Height;
                (__this->fields)._isTouchingRight = true;
                (__this->fields)._rightStartTouch.fields.m_RawPosition.fields.y =
                     (float)UStack_1b8.m_XMin;
                (__this->fields)._rightStartTouch.fields.m_PositionDelta.fields.x =
                     (float)UStack_1b8.m_YMin;
                (__this->fields)._rightStartTouch.fields.m_PositionDelta.fields.y =
                     (float)UStack_1b8.m_Width;
                (__this->fields)._rightStartTouch.fields.m_TimeDelta = (float)UStack_1b8.m_Height;
                (__this->fields)._rightStartTouch.fields.m_TapCount = UStack_1a8.m_XMin;
                (__this->fields)._rightStartTouch.fields.m_Phase = UStack_1a8.m_YMin;
                (__this->fields)._rightStartTouch.fields.m_Type = UStack_1a8.m_Width;
                (__this->fields)._rightStartTouch.fields.m_Pressure = (float)UStack_1a8.m_Height;
                (__this->fields)._rightStartTouch.fields.m_maximumPossiblePressure =
                     (float)UStack_198.m_XMin;
                (__this->fields)._rightStartTouch.fields.m_Radius = (float)UStack_198.m_YMin;
                (__this->fields)._rightStartTouch.fields.m_RadiusVariance =
                     (float)UStack_198.m_Width;
                (__this->fields)._rightStartTouch.fields.m_AltitudeAngle =
                     (float)UStack_198.m_Height;
                (__this->fields)._rightStartTouch.fields.m_AzimuthAngle = fStack_188;
                pTVar9 = TouchControlsUI_TypeInfo->static_fields->I;
                if ((pTVar9 == (TouchControlsUI_o *)0x0) ||
                   (pTVar10 = (pTVar9->fields).RightInd, pTVar10 == (TouchIndicator_o *)0x0))
                goto LAB_1807667b4;
                UStack_178.fields.m_AzimuthAngle = fStack_188;
                UStack_178.fields.m_FingerId = UStack_1c8.m_XMin;
                UStack_178.fields.m_Position.fields.x = (float)UStack_1c8.m_YMin;
                UStack_178.fields.m_Position.fields.y = (float)UStack_1c8.m_Width;
                UStack_178.fields.m_RawPosition.fields.x = (float)UStack_1c8.m_Height;
                UStack_178.fields.m_RawPosition.fields.y = (float)UStack_1b8.m_XMin;
                UStack_178.fields.m_PositionDelta.fields.x = (float)UStack_1b8.m_YMin;
                UStack_178.fields.m_PositionDelta.fields.y = (float)UStack_1b8.m_Width;
                UStack_178.fields.m_TimeDelta = (float)UStack_1b8.m_Height;
                UStack_178.fields.m_TapCount = UStack_1a8.m_XMin;
                UStack_178.fields.m_Phase = UStack_1a8.m_YMin;
                UStack_178.fields.m_Type = UStack_1a8.m_Width;
                UStack_178.fields.m_Pressure = (float)UStack_1a8.m_Height;
                UStack_178.fields.m_maximumPossiblePressure = (float)UStack_198.m_XMin;
                UStack_178.fields.m_Radius = (float)UStack_198.m_YMin;
                UStack_178.fields.m_RadiusVariance = (float)UStack_198.m_Width;
                UStack_178.fields.m_AltitudeAngle = (float)UStack_198.m_Height;
                TouchIndicator__StartTouch(pTVar10,&UStack_178,(MethodInfo *)0x0);
                goto LAB_1807663bf;
              }
            }
          }
          pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_1807667b4;
          bVar14 = CharBattleInst__UsesFreeCursor(pCVar7,(MethodInfo *)0x0);
          if (bVar14) {
            pUVar21 = (UnityEngine_Vector2_Fields *)
                      Player__GetMouseWorldPos(&UStack_1e8,__this,(MethodInfo *)0x0);
            pBVar6 = BallMgr_TypeInfo->static_fields->I;
            if (pBVar6 == (BallMgr_o *)0x0) goto LAB_1807667b4;
            UStack_1f8 = *pUVar21;
            fStack_1f0 = pUVar21[1].x;
            dir = (UnityEngine_Vector2_Fields)
                  BallMgr__MousePosToAimDir
                            (pBVar6,(UnityEngine_Vector3_o *)&UStack_1f8,0,(MethodInfo *)0x0);
            goto LAB_1807663b4;
          }
        }
      }
      else {
        iVar15 = UnityEngine_RectInt__get_x__ICF28
                           ((UnityEngine_RectInt_o *)&(__this->fields)._rightStartTouch,
                            (MethodInfo *)0x0);
        pUVar18 = (UnityEngine_RectInt_Fields *)
                  GameInput__GetTouch(&UStack_178,iVar15,(MethodInfo *)0x0);
        UStack_d8 = *pUVar18;
        UStack_c8 = pUVar18[1];
        UStack_b8 = pUVar18[2];
        UStack_a8 = pUVar18[3];
        fStack_98 = (float)pUVar18[4].m_XMin;
        iVar15 = UnityEngine_RectInt__get_x__ICF28
                           ((UnityEngine_RectInt_o *)&UStack_d8,(MethodInfo *)0x0);
        if (iVar15 < 0) {
          pTVar9 = TouchControlsUI_TypeInfo->static_fields->I;
          if ((pTVar9 == (TouchControlsUI_o *)0x0) ||
             (pTVar10 = (pTVar9->fields).RightInd, pTVar10 == (TouchIndicator_o *)0x0))
          goto LAB_1807667b4;
          TouchIndicator__EndTouch(pTVar10,(MethodInfo *)0x0);
          (__this->fields)._isTouchingRight = false;
        }
        else {
          pTVar9 = TouchControlsUI_TypeInfo->static_fields->I;
          if ((pTVar9 == (TouchControlsUI_o *)0x0) ||
             (pTVar10 = (pTVar9->fields).RightInd, pTVar10 == (TouchIndicator_o *)0x0))
          goto LAB_1807667b4;
          UStack_178.fields.m_FingerId = UStack_d8.m_XMin;
          UStack_178.fields.m_Position.fields.x = (float)UStack_d8.m_YMin;
          UStack_178.fields.m_Position.fields.y = (float)UStack_d8.m_Width;
          UStack_178.fields.m_RawPosition.fields.x = (float)UStack_d8.m_Height;
          UStack_178.fields.m_RawPosition.fields.y = (float)UStack_c8.m_XMin;
          UStack_178.fields.m_PositionDelta.fields.x = (float)UStack_c8.m_YMin;
          UStack_178.fields.m_PositionDelta.fields.y = (float)UStack_c8.m_Width;
          UStack_178.fields.m_TimeDelta = (float)UStack_c8.m_Height;
          UStack_178.fields.m_TapCount = UStack_b8.m_XMin;
          UStack_178.fields.m_Phase = UStack_b8.m_YMin;
          UStack_178.fields.m_Type = UStack_b8.m_Width;
          UStack_178.fields.m_Pressure = (float)UStack_b8.m_Height;
          UStack_178.fields.m_maximumPossiblePressure = (float)UStack_a8.m_XMin;
          UStack_178.fields.m_Radius = (float)UStack_a8.m_YMin;
          UStack_178.fields.m_RadiusVariance = (float)UStack_a8.m_Width;
          UStack_178.fields.m_AltitudeAngle = (float)UStack_a8.m_Height;
          UStack_178.fields.m_AzimuthAngle = fStack_98;
          TouchIndicator__UpdateTouch(pTVar10,&UStack_178,(MethodInfo *)0x0);
          pTVar9 = TouchControlsUI_TypeInfo->static_fields->I;
          if ((pTVar9 == (TouchControlsUI_o *)0x0) ||
             (pTVar10 = (pTVar9->fields).RightInd, pTVar10 == (TouchIndicator_o *)0x0))
          goto LAB_1807667b4;
          pUVar1 = &(pTVar10->fields)._curDir;
          fVar23 = (pUVar1->fields).x;
          fVar24 = (pTVar10->fields)._curDir.fields.y;
          bVar14 = Player__UpdateCursorAim
                             (__this,true,(UnityEngine_Vector2_o)pUVar1->fields,(MethodInfo *)0x0);
          if (!bVar14) {
            if ((bool)DAT_183443687 == bVar14) {
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              DAT_183443687 = '\x01';
            }
            if (DAT_183443688 == '\0') {
              FUN_1802b54c0(&Player_<_SetAimDirDelayed>d__55_TypeInfo);
              DAT_183443688 = '\x01';
            }
            __this_03 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_SetAimDirDelayed>d__55_TypeInfo);
            Joint2D___ctor__ICF601(__this_03,0,(MethodInfo *)0x0);
            if (__this_03 == (Joint2D_o *)0x0) goto LAB_1807667b4;
            (__this_03->fields).gameObject = (UnityEngine_GameObject_o *)__this;
            thunk_FUN_180331db0(&(__this_03->fields).gameObject);
            *(float *)&(__this_03->fields).distanceJoint2D = fVar23;
            *(float *)((longlong)&(__this_03->fields).distanceJoint2D + 4) = fVar24;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_03,
                       (MethodInfo *)0x0);
          }
        }
      }
    }
    else {
      pUVar21 = (UnityEngine_Vector2_Fields *)
                Player__GetMouseWorldPos(&UStack_1e8,__this,(MethodInfo *)0x0);
      UStack_1f8 = *pUVar21;
      fVar23 = pUVar21[1].x;
      pBVar6 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar6 == (BallMgr_o *)0x0) goto LAB_1807667b4;
      UStack_1d8 = UStack_1f8;
      fStack_1d0 = fVar23;
      UVar17 = BallMgr__MousePosToAimDir
                         (pBVar6,(UnityEngine_Vector3_o *)&UStack_1d8,0,(MethodInfo *)0x0);
      Player__SetAimDir(__this,UVar17,(MethodInfo *)0x0);
      pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_1807667b4;
      bVar14 = CharBattleInst__HasProp(pCVar7,0xf,(MethodInfo *)0x0);
      if (bVar14) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_1807667b4;
        pUVar22 = UnityEngine_Transform__get_position(&UStack_1e8,__this_02,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar22->fields).x;
        uVar2._4_4_ = (pUVar22->fields).y;
        fStack_1f0 = fVar23 - (pUVar22->fields).z;
        pPVar8 = (__this->fields).CharControllers;
        UStack_1f8.y = UStack_1f8.y - (float)((ulonglong)uVar2 >> 0x20);
        UStack_1f8.x = UStack_1f8.x - (float)uVar2;
        if (pPVar8 == (PlayerCharController_array *)0x0) goto LAB_1807667b4;
        if (*(int *)&pPVar8->max_length == 0) {
          FUN_1802b5700();
          pcVar12 = (code *)swi(3);
          (*pcVar12)();
          return;
        }
        __this_00 = pPVar8->m_Items[0];
        fVar23 = (float)FUN_180392c80(&UStack_1f8);
        __this_01 = CamMgr_TypeInfo->static_fields->I;
        if ((__this_01 == (CamMgr_o *)0x0) ||
           (fVar24 = CamMgr__GetViewportHeight(__this_01,(MethodInfo *)0x0),
           __this_00 == (PlayerCharController_o *)0x0)) goto LAB_1807667b4;
        PlayerCharController__SetLobPct(__this_00,fVar23 / (fVar24 * 0.75),(MethodInfo *)0x0);
      }
    }
  }
  else {
    dir = (__this->fields)._lastAimDir.fields;
LAB_1807663b4:
    Player__SetAimDir(__this,(UnityEngine_Vector2_o)dir,(MethodInfo *)0x0);
  }
LAB_1807663bf:
  pGVar11 = GameBallPreview_TypeInfo->static_fields->I;
  pUVar21 = (UnityEngine_Vector2_Fields *)
            Player__GetAimStartPos(&UStack_1e8,__this,0,(MethodInfo *)0x0);
  if (pGVar11 != (GameBallPreview_o *)0x0) {
    UStack_1f8 = *pUVar21;
    fStack_1f0 = pUVar21[1].x;
    (*(pGVar11->klass->vtable)._8_SetAimDir.methodPtr)
              (pGVar11,&UStack_1f8,
               CONCAT44((__this->fields)._lastAimDir.fields.y,(__this->fields)._lastAimDir.fields.x)
               ,0xffffd8f1,0xffffd8f1,(pGVar11->klass->vtable)._8_SetAimDir.method);
    if (isFakeAiming) {
      return;
    }
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    pIVar5 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar5 != (InputMgr_o *)0x0) {
      if ((pIVar5->fields).LastControlType != 2) {
        pUVar22 = Player__GetMouseWorldPos(&UStack_1e8,__this,(MethodInfo *)0x0);
        fVar24 = (pUVar22->fields).y;
        fVar23 = (pUVar22->fields).z;
        (__this->fields)._mousePos.fields.x = (pUVar22->fields).x;
        (__this->fields)._mousePos.fields.y = fVar24;
        (__this->fields)._mousePos.fields.z = fVar23;
        return;
      }
      pUVar22 = Player__GetAimStartPos(&UStack_1e8,__this,0,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar22->fields).x;
      uVar3._4_4_ = (pUVar22->fields).y;
      fVar23 = (pUVar22->fields).z;
      fVar24 = (__this->fields)._lastAimDir.fields.y * 3.0 + (float)((ulonglong)uVar3 >> 0x20);
      fVar25 = (__this->fields)._lastAimDir.fields.x * 3.0 + (float)uVar3;
LAB_1807664e4:
      (__this->fields)._mousePos.fields.x = (float)(int)CONCAT44(fVar24,fVar25);
      (__this->fields)._mousePos.fields.y = (float)(int)(CONCAT44(fVar24,fVar25) >> 0x20);
      (__this->fields)._mousePos.fields.z = fVar23 + 0.0;
      return;
    }
  }
LAB_1807667b4:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== Player :: public Vector3 GetMouseWorldPos() { } | RVA 0x75AAA0 | VA 0x18075AAA0 | Ghidra 函数: Player$$GetMouseWorldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Player__GetMouseWorldPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,Player_o *__this,MethodInfo *method)

{
  float fVar1;
  CharBattleInst_o *__this_00;
  CamMgr_o *__this_01;
  InGameUI_o *pIVar2;
  code *pcVar3;
  float fVar4;
  bool bVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183443685 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    DAT_183443685 = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    bVar5 = CharBattleInst__UsesFreeCursor(__this_00,(MethodInfo *)0x0);
    __this_01 = CamMgr_TypeInfo->static_fields->I;
    if (bVar5) {
      pIVar2 = InGameUI_TypeInfo->static_fields->I;
      if ((pIVar2 == (InGameUI_o *)0x0) || (__this_01 == (CamMgr_o *)0x0)) goto LAB_18075ab85;
      pUVar6 = (UnityEngine_Vector3_o *)
               (*(__this_01->klass->vtable)._13_ScreenToWorldPos.methodPtr)
                         (&UStack_18,__this_01,
                          CONCAT44((pIVar2->fields)._cursorPos.fields.y,
                                   (pIVar2->fields)._cursorPos.fields.x),
                          (__this_01->klass->vtable)._13_ScreenToWorldPos.method);
    }
    else {
      if (__this_01 == (CamMgr_o *)0x0) goto LAB_18075ab85;
      pUVar6 = CamMgr__GetMouseWorldPos(&UStack_18,__this_01,(MethodInfo *)0x0);
    }
    fVar4 = (pUVar6->fields).y;
    fVar1 = (pUVar6->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar6->fields).x;
    (__return_storage_ptr__->fields).y = fVar4;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
LAB_18075ab85:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar6;
}

/* ==================== Player :: private void SetAimDir(Vector2 dir) { } | RVA 0x764E80 | VA 0x180764E80 | Ghidra 函数: Player$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SetAimDir(Player_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  undefined8 uVar1;
  CharBattleInst_o *pCVar2;
  PlayerCharController_array *pPVar3;
  PlayerCharController_o *pPVar4;
  PlayerCharControllerFalconer_o *pPVar5;
  UnityEngine_Component_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  UStackX_8 = dir.fields;
  if (DAT_183443686 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    DAT_183443686 = '\x01';
  }
  (__this->fields)._lastAimDir.fields = dir.fields;
  pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1807651b0;
  iVar9 = CharBattleInst__GetAimMode(pCVar2,(MethodInfo *)0x0);
  if (iVar9 == 2) {
    if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
    }
    pPVar5 = PlayerCharControllerFalconer_TypeInfo->static_fields->I;
    if ((pPVar5 == (PlayerCharControllerFalconer_o *)0x0) ||
       (pUVar6 = (UnityEngine_Component_o *)(pPVar5->fields).AnimFalconLeft,
       pUVar6 == (UnityEngine_Component_o *)0x0)) goto LAB_1807651b0;
    pUVar10 = UnityEngine_Component__get_transform(pUVar6,(MethodInfo *)0x0);
    pUVar11 = Player__GetAimStartPos(aUStack_28,__this,0,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1807651b0;
    UStack_38.fields.z = (pUVar11->fields).z;
    UStack_38.fields.x = (pUVar11->fields).x;
    UStack_38.fields.y = (pUVar11->fields).y;
    UnityEngine_Transform__set_position(pUVar10,&UStack_38,(MethodInfo *)0x0);
    pPVar5 = PlayerCharControllerFalconer_TypeInfo->static_fields->I;
    if ((pPVar5 == (PlayerCharControllerFalconer_o *)0x0) ||
       (pUVar6 = (UnityEngine_Component_o *)(pPVar5->fields).AnimFalconRight,
       pUVar6 == (UnityEngine_Component_o *)0x0)) goto LAB_1807651b0;
    pUVar10 = UnityEngine_Component__get_transform(pUVar6,(MethodInfo *)0x0);
    pUVar11 = Player__GetAimStartPos(aUStack_28,__this,1,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1807651b0;
    UStack_38.fields.z = (pUVar11->fields).z;
    UStack_38.fields.x = (pUVar11->fields).x;
    UStack_38.fields.y = (pUVar11->fields).y;
    UnityEngine_Transform__set_position(pUVar10,&UStack_38,(MethodInfo *)0x0);
    pUVar11 = Player__GetMouseWorldPos(aUStack_28,__this,(MethodInfo *)0x0);
    UStack_38.fields.x = (pUVar11->fields).x;
    UStack_38.fields.y = (pUVar11->fields).y;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1807651b0;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar11->fields).x;
    uVar1._4_4_ = (pUVar11->fields).y;
    UStackX_8.y = UStack_38.fields.y - (float)((ulonglong)uVar1 >> 0x20);
    UStackX_8.x = UStack_38.fields.x - (float)uVar1;
    dir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
    pPVar3 = (__this->fields).CharControllers;
    if (pPVar3 == (PlayerCharController_array *)0x0) goto LAB_1807651b0;
    if (*(int *)&pPVar3->max_length == 0) goto LAB_1807651b6;
    pPVar4 = pPVar3->m_Items[0];
    if (pPVar4 == (PlayerCharController_o *)0x0) goto LAB_1807651b0;
    (*(pPVar4->klass->vtable)._6_SetAimDir.methodPtr)
              (pPVar4,dir.fields,(pPVar4->klass->vtable)._6_SetAimDir.method);
  }
  else {
    pPVar3 = (__this->fields).CharControllers;
    if (pPVar3 == (PlayerCharController_array *)0x0) goto LAB_1807651b0;
    if (*(int *)&pPVar3->max_length == 0) goto LAB_1807651b6;
    pPVar4 = pPVar3->m_Items[0];
    if (pPVar4 == (PlayerCharController_o *)0x0) goto LAB_1807651b0;
    (*(pPVar4->klass->vtable)._6_SetAimDir.methodPtr)(pPVar4,dir.fields);
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1807651b0;
    bVar8 = CharBattleInst__HasProp(pCVar2,2,(MethodInfo *)0x0);
    if ((bVar8) && ((__this->fields)._isAimingIntoMoon == false)) {
      pPVar3 = (__this->fields).CharControllers;
      UStackX_8.x = UStackX_8.x * -1.0;
      if (pPVar3 != (PlayerCharController_array *)0x0) {
        if (*(uint *)&pPVar3->max_length < 2) goto LAB_1807651b6;
        pPVar4 = pPVar3->m_Items[1];
        if (pPVar4 != (PlayerCharController_o *)0x0) {
          (*(pPVar4->klass->vtable)._6_SetAimDir.methodPtr)
                    (pPVar4,UStackX_8,(pPVar4->klass->vtable)._6_SetAimDir.method);
          return;
        }
      }
      goto LAB_1807651b0;
    }
  }
  pPVar3 = (__this->fields).CharControllers;
  if (pPVar3 != (PlayerCharController_array *)0x0) {
    if ((int)*(uint *)&pPVar3->max_length < 2) {
      return;
    }
    if (*(uint *)&pPVar3->max_length < 2) {
LAB_1807651b6:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    pPVar4 = pPVar3->m_Items[1];
    if (pPVar4 != (PlayerCharController_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001807651ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pPVar4->klass->vtable)._6_SetAimDir.methodPtr)
                (pPVar4,dir.fields,(pPVar4->klass->vtable)._6_SetAimDir.method);
      return;
    }
  }
LAB_1807651b0:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Player :: private void SetAimDirDelayed(Vector2 dir) { } | RVA 0x764DC0 | VA 0x180764DC0 | Ghidra 函数: Player$$SetAimDirDelayed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SetAimDirDelayed(Player_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  float fStackX_20;
  float fStackX_24;
  
  if (DAT_183443687 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443687 = '\x01';
  }
  if (DAT_183443688 == '\0') {
    FUN_1802b54c0(&Player_<_SetAimDirDelayed>d__55_TypeInfo);
    DAT_183443688 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_SetAimDirDelayed>d__55_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    fStackX_20 = dir.fields.x;
    fStackX_24 = dir.fields.y;
    *(float *)&(__this_00->fields).distanceJoint2D = fStackX_20;
    *(float *)((longlong)&(__this_00->fields).distanceJoint2D + 4) = fStackX_24;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: private IEnumerator<float> _SetAimDirDelayed(Vector2 dir) { } | RVA 0x767B30 | VA 0x180767B30 | Ghidra 函数: Player$$_SetAimDirDelayed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___SetAimDirDelayed(Player_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  float fStack_18;
  float fStack_14;
  
  if (DAT_183443688 == '\0') {
    FUN_1802b54c0(&Player_<_SetAimDirDelayed>d__55_TypeInfo);
    DAT_183443688 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_SetAimDirDelayed>d__55_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    fStack_18 = dir.fields.x;
    fStack_14 = dir.fields.y;
    *(float *)&(__this_00->fields).distanceJoint2D = fStack_18;
    *(float *)((longlong)&(__this_00->fields).distanceJoint2D + 4) = fStack_14;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Player :: public Vector2 GetLastAimDir() { } | RVA 0x75A740 | VA 0x18075A740 | Ghidra 函数: Player$$GetLastAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Player__GetLastAimDir(Player_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._lastAimDir.fields;
}

/* ==================== Player :: private void RunHitKnockback(Vector3 startPos, Vector3 tgtPos) { } | RVA 0x763500 | VA 0x180763500 | Ghidra 函数: Player$$RunHitKnockback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunHitKnockback
               (Player_o *__this,UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *tgtPos,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  Joint2D_o *__this_00;
  
  if (DAT_183443689 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443689 = '\x01';
  }
  MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._hitKnockbackAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
  if (DAT_18344368a == '\0') {
    FUN_1802b54c0(&Player_<_RunHitKnockback>d__59_TypeInfo);
    DAT_18344368a = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunHitKnockback>d__59_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    fVar2 = (startPos->fields).z;
    (__this_00->fields).distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&startPos->fields;
    uVar1 = *(undefined8 *)&tgtPos->fields;
    *(float *)&(__this_00->fields).fixedJoint2D = fVar2;
    fVar2 = (tgtPos->fields).z;
    *(undefined8 *)((longlong)&(__this_00->fields).fixedJoint2D + 4) = uVar1;
    *(float *)((longlong)&(__this_00->fields).frictionJoint2D + 4) = fVar2;
    MVar4 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._hitKnockbackAnim.fields._id = (int32_t)MVar4.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Player :: private IEnumerator<float> _RunHitKnockback(Vector3 startPos, Vector3 tgtPos) { } | RVA 0x767900 | VA 0x180767900 | Ghidra 函数: Player$$_RunHitKnockback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___RunHitKnockback
          (Player_o *__this,UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *tgtPos,
          MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar4;
  
  if (DAT_18344368a == '\0') {
    FUN_1802b54c0(&Player_<_RunHitKnockback>d__59_TypeInfo);
    DAT_18344368a = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunHitKnockback>d__59_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    fVar2 = (startPos->fields).z;
    (__this_00->fields).distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&startPos->fields;
    uVar1 = *(undefined8 *)&tgtPos->fields;
    *(float *)&(__this_00->fields).fixedJoint2D = fVar2;
    fVar2 = (tgtPos->fields).z;
    *(undefined8 *)((longlong)&(__this_00->fields).fixedJoint2D + 4) = uVar1;
    *(float *)((longlong)&(__this_00->fields).frictionJoint2D + 4) = fVar2;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar4 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar3)();
  return pSVar4;
}

/* ==================== Player :: private void MyFixedUpdate() { } | RVA 0x75CFA0 | VA 0x18075CFA0 | Ghidra 函数: Player$$MyFixedUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__MyFixedUpdate(Player_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int32_t layerMask;
  GridMgr_o *pGVar3;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar4;
  UnityEngine_Vector2_o pointB;
  UnityEngine_Vector2_o pointA;
  bool bVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Object_o *x;
  Il2CppObject *pIVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_18344368b == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_get_Item__)
    ;
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_18344368b = '\x01';
  }
  if ((__this->fields).CurState != 0) {
    return;
  }
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    pUVar7 = UnityEngine_Transform__get_position(aUStack_58,pUVar6,(MethodInfo *)0x0);
    aUStack_58[0].fields.x = (pUVar7->fields).x;
    aUStack_58[0].fields.y = (pUVar7->fields).y;
    aUStack_58[0].fields.z = (pUVar7->fields).z;
    fVar9 = (float)aUStack_58[0].fields._0_8_;
    fVar10 = SUB84(aUStack_58[0].fields._0_8_,4);
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
      pUVar7 = UnityEngine_Transform__get_position(aUStack_58,pUVar6,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar7->fields).x;
      uVar2._4_4_ = (pUVar7->fields).y;
      fVar1 = (pUVar7->fields).y;
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      layerMask = ColMgr_TypeInfo->static_fields->kLayerMaskObstacles;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pointB.fields.y = fVar1 - 0.125;
      pointB.fields.x = (float)uVar2 - 0.25;
      pointA.fields.y = fVar10 + 0.125;
      pointA.fields.x = fVar9 + 0.25;
      x = (UnityEngine_Object_o *)
          UnityEngine_Physics2D__OverlapArea(pointA,pointB,layerMask,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar3 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar3 == (GridMgr_o *)0x0) ||
           (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                        (pGVar3->fields).ObstacleColDict,
           __this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0))
        goto LAB_18075d207;
        bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                          (__this_00,(Il2CppObject *)x,
                           (MethodInfo_FF1420 *)
                           Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_ContainsKey__
                          );
        if (bVar5) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar3 = GridMgr_TypeInfo->static_fields->I;
          if (((pGVar3 == (GridMgr_o *)0x0) ||
              (__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                           (pGVar3->fields).ObstacleColDict,
              __this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) ||
             (pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                 (__this_01,(Il2CppObject *)x,
                                  (MethodInfo_10122E0 *)
                                  Method_System_Collections_Generic_Dictionary<Collider2D,_ObstacleObj>_get_Item__
                                 ), pIVar8 == (Il2CppObject *)0x0)) goto LAB_18075d207;
          (*pIVar8->klass->vtable[0xe].methodPtr)(pIVar8,pIVar8->klass->vtable[0xe].method);
        }
      }
      return;
    }
  }
LAB_18075d207:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Player :: public float GetPickupRange() { } | RVA 0x75AB90 | VA 0x18075AB90 | Ghidra 函数: Player$$GetPickupRange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__GetPickupRange(Player_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_18344368c == '\0') {
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344368c = '\x01';
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    return (pUVar1->fields).PickupRange;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== Player :: public bool IsAIActive() { } | RVA 0x75BCB0 | VA 0x18075BCB0 | Ghidra 函数: Player$$IsAIActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__IsAIActive(Player_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  
  if (DAT_18344368d == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    DAT_18344368d = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    bVar2 = CharBattleInst__HasProp(__this_00,0,(MethodInfo *)0x0);
    if (bVar2) {
      return true;
    }
    if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
    }
    return GameCheatMgr_TypeInfo->static_fields->Autoplay;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== Player :: public void VibrateController(float intensity, float len) { } | RVA 0x767750 | VA 0x180767750 | Ghidra 函数: Player$$VibrateController ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__VibrateController(Player_o *__this,float intensity,float len,MethodInfo *method)

{
  InputMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  if (DAT_18344368e == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344368e = '\x01';
  }
  bVar2 = Player__IsAIActive(__this,(MethodInfo *)0x0);
  if (!bVar2) {
    fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (((__this->fields)._lastVibrateLen <= fVar3 - (__this->fields)._lastVibrateTime) ||
       ((__this->fields)._lastVibrateIntensity <= intensity)) {
      fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._lastVibrateTime = fVar3;
      (__this->fields)._lastVibrateIntensity = intensity;
      (__this->fields)._lastVibrateLen = len;
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      __this_00 = InputMgr_TypeInfo->static_fields->I;
      if (__this_00 == (InputMgr_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      InputMgr__Vibrate(__this_00,intensity,len,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Player :: public void ResetAim() { } | RVA 0x761CB0 | VA 0x180761CB0 | Ghidra 函数: Player$$ResetAim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__ResetAim(Player_o *__this,MethodInfo *method)

{
  float fVar1;
  GameBallPreview_o *pGVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_18344368f == '\0') {
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    DAT_18344368f = '\x01';
  }
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar5 = UnityEngine_Transform__get_position(&UStack_28,__this_00,(MethodInfo *)0x0);
    UStack_18.fields.x = (pUVar5->fields).x;
    UStack_18.fields.y = (pUVar5->fields).y;
    fVar1 = (pUVar5->fields).z;
    uVar4 = CONCAT44((__this->fields)._lastAimDir.fields.y * 3.0 + SUB84(UStack_18.fields._0_8_,4),
                     (__this->fields)._lastAimDir.fields.x * 3.0 + (float)UStack_18.fields._0_8_);
    (__this->fields)._mousePos.fields.x = (float)(int)uVar4;
    (__this->fields)._mousePos.fields.y = (float)(int)((ulonglong)uVar4 >> 0x20);
    (__this->fields)._mousePos.fields.z = fVar1 + 0.0;
    pGVar2 = GameBallPreview_TypeInfo->static_fields->I;
    pUVar5 = Player__GetAimStartPos(&UStack_18,__this,0,(MethodInfo *)0x0);
    if (pGVar2 != (GameBallPreview_o *)0x0) {
      UStack_28.fields.x = (pUVar5->fields).x;
      UStack_28.fields.y = (pUVar5->fields).y;
      UStack_28.fields.z = (pUVar5->fields).z;
      (*(pGVar2->klass->vtable)._8_SetAimDir.methodPtr)
                (pGVar2,&UStack_28,
                 CONCAT44((__this->fields)._lastAimDir.fields.y,
                          (__this->fields)._lastAimDir.fields.x),0xffffd8f1,0xffffd8f1,
                 (pGVar2->klass->vtable)._8_SetAimDir.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Player :: public Vector3 GetMousePos() { } | RVA 0x75AA80 | VA 0x18075AA80 | Ghidra 函数: Player$$GetMousePos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Player__GetMousePos(UnityEngine_Vector3_o *__return_storage_ptr__,Player_o *__this,
                   MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (__this->fields)._mousePos.fields.z;
  fVar2 = (__this->fields)._mousePos.fields.y;
  (__return_storage_ptr__->fields).x = (__this->fields)._mousePos.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}

/* ==================== Player :: public Vector3 GetAimStartPos(int idx) { } | RVA 0x75A3B0 | VA 0x18075A3B0 | Ghidra 函数: Player$$GetAimStartPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Player__GetAimStartPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,Player_o *__this,int32_t idx,
          MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  PlayerCharController_array *pPVar1;
  PlayerCharController_o *pPVar2;
  GridMgr_o *pGVar3;
  CamMgr_o *__this_01;
  code *pcVar4;
  int32_t iVar5;
  uint uVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183443690 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443690 = '\x01';
  }
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
  (__return_storage_ptr__->fields).z = 0.0;
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar5 = CharBattleInst__GetAimMode(__this_00,(MethodInfo *)0x0);
    if (iVar5 == 1) {
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar8,(MethodInfo *)0x0);
        fVar10 = (pUVar7->fields).x;
        __this_01 = CamMgr_TypeInfo->static_fields->I;
        if (__this_01 != (CamMgr_o *)0x0) {
          fVar9 = CamMgr__GetMaxY(__this_01,(MethodInfo *)0x0);
          (__return_storage_ptr__->fields).z = 0.0;
          goto LAB_18075a5c8;
        }
      }
    }
    else if (iVar5 == 2) {
      if (idx == 0) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar3 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar3 != (GridMgr_o *)0x0) {
          fVar10 = (pGVar3->fields).LeftBorderX;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar8,(MethodInfo *)0x0);
            fVar10 = fVar10 + 0.125;
            (__return_storage_ptr__->fields).z = -1.0;
            fVar9 = (pUVar7->fields).y;
            goto LAB_18075a5c8;
          }
        }
      }
      else {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar3 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar3 != (GridMgr_o *)0x0) {
          fVar10 = (pGVar3->fields).RightBorderX;
          pUVar8 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar8,(MethodInfo *)0x0);
            fVar10 = fVar10 - 0.125;
            (__return_storage_ptr__->fields).z = -1.0;
            fVar9 = (pUVar7->fields).y;
LAB_18075a5c8:
            (__return_storage_ptr__->fields).x = fVar10;
            (__return_storage_ptr__->fields).y = fVar9;
            return __return_storage_ptr__;
          }
        }
      }
    }
    else {
      pPVar1 = (__this->fields).CharControllers;
      if (pPVar1 != (PlayerCharController_array *)0x0) {
        uVar6 = *(int *)&pPVar1->max_length - 1;
        pPVar1 = (__this->fields).CharControllers;
        if ((int)uVar6 <= idx) {
          idx = uVar6;
        }
        if (*(uint *)&pPVar1->max_length <= (uint)idx) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
          return pUVar7;
        }
        pPVar2 = pPVar1->m_Items[idx];
        if ((pPVar2 != (PlayerCharController_o *)0x0) &&
           (pUVar8 = (pPVar2->fields).ShootXfm, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
          pUVar7 = UnityEngine_Transform__get_position(aUStack_28,pUVar8,(MethodInfo *)0x0);
          fVar9 = (pUVar7->fields).y;
          fVar10 = (pUVar7->fields).z;
          (__return_storage_ptr__->fields).x = (pUVar7->fields).x;
          (__return_storage_ptr__->fields).y = fVar9;
          (__return_storage_ptr__->fields).z = fVar10;
          return __return_storage_ptr__;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
  return pUVar7;
}

/* ==================== Player :: private Vector3 GetDamageNumberPos() { } | RVA 0x75A6D0 | VA 0x18075A6D0 | Ghidra 函数: Player$$GetTextPartPos__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Player__GetTextPartPos__ICF2
          (UnityEngine_Vector3_o *__return_storage_ptr__,Player_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar3;
  undefined8 uVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position(aUStack_28,__this_00,(MethodInfo *)0x0);
    uVar4._0_4_ = (pUVar3->fields).x;
    uVar4._4_4_ = (pUVar3->fields).y;
    fVar1 = (pUVar3->fields).z;
    uVar4 = CONCAT44((pUVar3->fields).y + 0.0,(float)uVar4 + 0.0);
    (__return_storage_ptr__->fields).x = (float)(int)uVar4;
    (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar4 >> 0x20);
    (__return_storage_ptr__->fields).z = fVar1 - 1.0;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== Player :: public bool CanBeDamaged(PieceDmgType dmgType) { } | RVA 0x758EE0 | VA 0x180758EE0 | Ghidra 函数: Player$$CanBeDamaged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__CanBeDamaged(Player_o *__this,int32_t dmgType,MethodInfo *method)

{
  GridMgr_o *__this_00;
  CharBattleInst_o *__this_01;
  BattleSaveData_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t iVar5;
  float fVar6;
  
  if (DAT_183443691 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183443691 = '\x01';
  }
  if (dmgType != 1) {
    return true;
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    bVar3 = GridMgr__ShouldTimeMoveForward(__this_00,(MethodInfo *)0x0);
    if (!bVar3) {
      return true;
    }
    fVar6 = 0.5;
    __this_01 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_01 != (CharBattleInst_o *)0x0) {
      iVar5 = CharBattleInst__GetTimeMode(__this_01,(MethodInfo *)0x0);
      if (iVar5 == 1) {
        fVar6 = 1.5;
      }
      pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar1 != (BattleSaveData_o *)0x0) {
        return fVar6 <= (pBVar1->fields).ElapsedTime - (__this->fields).LastDamagedTime;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== Player :: public EnemyAttackResult Damage(float amt, PieceDmgType dmgType) { } | RVA 0x759270 | VA 0x180759270 | Ghidra 函数: Player$$Damage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Player__Damage(Player_o *__this,float amt,int32_t dmgType,MethodInfo *method)

{
  float *pfVar1;
  BattleSaveData_o *pBVar2;
  ThreadSafeRandom_o *__this_00;
  LevelMgr_o *pLVar3;
  BuildingMgr_o *pBVar4;
  CamMgr_o *pCVar5;
  GameCheatMgr_o *pGVar6;
  InGameUI_o *pIVar7;
  GridMgr_o *pGVar8;
  GameMgr_o *__this_01;
  FXMgr_o *pFVar9;
  AudioMgr_o *pAVar10;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  int32_t iVar14;
  MEC_CoroutineHandle_o MVar15;
  Joint2D_o *__this_02;
  UnityEngine_Transform_o *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  UpgradeMgr_o *pUVar18;
  InputMgr_o *__this_03;
  undefined auVar19 [16];
  undefined auVar20 [16];
  float fVar21;
  undefined4 in_XMM1_Db;
  undefined4 in_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (DAT_183443692 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5262);
    FUN_1802b54c0(&StringLiteral_10389);
    FUN_1802b54c0(&StringLiteral_15242);
    FUN_1802b54c0(&StringLiteral_10354);
    DAT_183443692 = '\x01';
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180759d1d;
  pfVar1 = &(pBVar2->fields).CurHealth;
  if ((*pfVar1 <= 0.0 && *pfVar1 != 0.0) ||
     (bVar12 = Player__CanBeDamaged(__this,dmgType,(MethodInfo *)0x0), !bVar12)) {
    return 3;
  }
  (__this->fields)._didLetGoOfInputAfterKnockback = false;
  if (dmgType == 3) {
LAB_180759881:
    if ((dmgType == 5) || (dmgType == 2)) goto LAB_1807594f9;
    if ((dmgType == 6) || (dmgType == 7)) {
      pCVar5 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar5 == (CamMgr_o *)0x0) goto LAB_180759d1d;
      (*(pCVar5->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar5,0x3d800000,0x3e666666);
      Player__VibrateController(__this,0.5,0.2,(MethodInfo *)0x0);
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      __this_03 = InputMgr_TypeInfo->static_fields->I;
      if (__this_03 == (InputMgr_o *)0x0) goto LAB_180759d1d;
      fVar21 = 0.3;
      goto LAB_180759703;
    }
  }
  else {
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180759d1d;
    (__this->fields).LastDamagedTime = (pBVar2->fields).ElapsedTime;
    if ((dmgType == 0) || (dmgType == 1)) {
      pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar18 == (UpgradeMgr_o *)0x0) goto LAB_180759d1d;
      if ((pUVar18->fields).DodgeChance <= 0.0) {
LAB_1807594a6:
        if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
        }
        pGVar6 = GameCheatMgr_TypeInfo->static_fields->I;
        if (pGVar6 == (GameCheatMgr_o *)0x0) goto LAB_180759d1d;
        if ((pGVar6->fields).AlwaysDodge == false) {
          if (dmgType != 0) goto LAB_1807594f0;
          goto LAB_1807594f9;
        }
      }
      else {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar8 == (GridMgr_o *)0x0) ||
           (__this_00 = (pGVar8->fields).MiscRndThreadSafe, __this_00 == (ThreadSafeRandom_o *)0x0))
        goto LAB_180759d1d;
        fVar21 = ThreadSafeRandom__RandomValue(__this_00,(MethodInfo *)0x0);
        pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar18 == (UpgradeMgr_o *)0x0) goto LAB_180759d1d;
        if ((pUVar18->fields).DodgeChance <= fVar21) goto LAB_1807594a6;
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar10 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar10 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(pAVar10,StringLiteral_10354,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        pFVar9 = FXMgr_TypeInfo->static_fields->I;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar17 = UnityEngine_Transform__get_position(&UStack_58,pUVar16,(MethodInfo *)0x0);
          aUStack_48[0].fields.r = (pUVar17->fields).x;
          aUStack_48[0].fields.g = (pUVar17->fields).y;
          if (pFVar9 != (FXMgr_o *)0x0) {
            UStack_58.fields.y = SUB84(aUStack_48[0].fields._0_8_,4) + 0.0;
            UStack_58.fields.x = (float)aUStack_48[0].fields._0_8_ + 0.0;
            aUStack_48[0].fields.r = 1.0;
            aUStack_48[0].fields.g = 0.9215686;
            aUStack_48[0].fields.b = 0.01568628;
            aUStack_48[0].fields.a = 1.0;
            UStack_58.fields.z = (pUVar17->fields).z - 1.0;
            FXMgr__CreateTextPart
                      (pFVar9,&UStack_58,StringLiteral_15242,aUStack_48,false,(MethodInfo *)0x0);
            return 1;
          }
        }
      }
      goto LAB_180759d1d;
    }
LAB_1807594f0:
    if (dmgType != 1) goto LAB_180759881;
LAB_1807594f9:
    if (DAT_1834436b0 == '\0') {
      FUN_1802b54c0(&BattleSaveData_TypeInfo);
      FUN_1802b54c0(&UpgradeMgr_TypeInfo);
      DAT_1834436b0 = '\x01';
    }
    pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar18 == (UpgradeMgr_o *)0x0) goto LAB_180759d1d;
    if (0.0 < (pUVar18->fields).ShieldCooldownLength) {
      pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180759d1d;
      pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar18->fields).ShieldCooldownLength <=
          (pBVar2->fields).ElapsedTime - (__this->fields).LastShieldUseTime) {
        pFVar9 = FXMgr_TypeInfo->static_fields->I;
        pUVar16 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
          pUVar17 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aUStack_48,pUVar16,(MethodInfo *)0x0);
          UStack_58.fields.x = (pUVar17->fields).x;
          UStack_58.fields.y = (pUVar17->fields).y;
          fVar21 = (float)UStack_58.fields._0_8_;
          if (pFVar9 != (FXMgr_o *)0x0) {
            aUStack_48[0].fields.r = 1.0;
            aUStack_48[0].fields.g = 0.9215686;
            aUStack_48[0].fields.b = 0.01568628;
            aUStack_48[0].fields.a = 1.0;
            UStack_58.fields.y = SUB84(UStack_58.fields._0_8_,4) + 0.0;
            UStack_58.fields.x = fVar21 + 0.0;
            UStack_58.fields.z = (pUVar17->fields).z - 1.0;
            FXMgr__CreateTextPart
                      (pFVar9,&UStack_58,StringLiteral_5262,aUStack_48,false,(MethodInfo *)0x0);
            pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar2 != (BattleSaveData_o *)0x0) {
              (__this->fields).LastShieldUseTime = (pBVar2->fields).ElapsedTime;
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar10 = AudioMgr_TypeInfo->static_fields->I;
              if (pAVar10 != (AudioMgr_o *)0x0) {
                AudioMgr__PlayEvent(pAVar10,StringLiteral_10389,(UnityEngine_Transform_o *)0x0,1.0,
                                    (MethodInfo *)0x0);
                return 2;
              }
            }
          }
        }
        goto LAB_180759d1d;
      }
    }
    if (0.0 < (pUVar18->fields).DamageReduction) {
      auVar19._4_4_ = in_XMM1_Db;
      auVar19._0_4_ = amt;
      auVar19._8_4_ = in_XMM1_Dc;
      auVar19._12_4_ = in_XMM1_Dd;
      auVar20._4_12_ = auVar19._4_12_;
      auVar20._0_4_ = amt * (UpgradeMgr_TypeInfo->static_fields->I->fields).DamageReduction;
      iVar13 = FUN_1803a7970(auVar20._0_8_,0);
      pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
      if (pUVar18 == (UpgradeMgr_o *)0x0) goto LAB_180759d1d;
      UpgradeMgr__LogPassiveBonusDamage(pUVar18,10,(longlong)iVar13,(MethodInfo *)0x0);
    }
    pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar18 == (UpgradeMgr_o *)0x0) goto LAB_180759d1d;
    fVar21 = 1.0;
    amt = amt * (1.0 - (pUVar18->fields).DamageReduction);
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_180759d1d;
    bVar12 = DLCUtl__IsDLC((pLVar3->fields).CurLevel,(MethodInfo *)0x0);
    if (bVar12) {
      pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
      if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_180759d1d;
      amt = amt / ((pBVar4->fields).RisenBallbylonArmorPct + 1.0);
    }
    pCVar5 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar5 == (CamMgr_o *)0x0) goto LAB_180759d1d;
    (*(pCVar5->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar5,0x3e000000,0x3e666666);
    Player__VibrateController(__this,0.75,0.2,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_03 = InputMgr_TypeInfo->static_fields->I;
    if (__this_03 == (InputMgr_o *)0x0) goto LAB_180759d1d;
LAB_180759703:
    InputMgr__RunHaptics(__this_03,fVar21,(MethodInfo *)0x0);
  }
  iVar14 = FUN_1803a7970();
  aUStack_48[0].fields.r = 1.0;
  aUStack_48[0].fields.g = 0.0;
  aUStack_48[0].fields.b = 0.0;
  aUStack_48[0].fields.a = 1.0;
  Player__CreateDamageNumber(__this,aUStack_48,iVar14,(MethodInfo *)0x0);
  if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
  }
  pGVar6 = GameCheatMgr_TypeInfo->static_fields->I;
  if (pGVar6 != (GameCheatMgr_o *)0x0) {
    if ((pGVar6->fields).IsGodMode == false) {
      if (0.0 < amt) {
        pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180759d1d;
        (pBVar2->fields).CurHealth = (pBVar2->fields).CurHealth - amt;
        MVar15.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._colorAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar15,(MethodInfo *)0x0);
        if (DAT_183443693 == '\0') {
          FUN_1802b54c0(&Player_<_HitFlash>d__73_TypeInfo);
          DAT_183443693 = '\x01';
        }
        __this_02 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_HitFlash>d__73_TypeInfo);
        Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
        MVar15 = MEC_Timing__RunCoroutine
                           ((System_Collections_Generic_IEnumerator_float__o *)__this_02,
                            (MethodInfo *)0x0);
        (__this->fields)._colorAnim.fields._id = (int32_t)MVar15.fields._id;
      }
    }
    else {
      amt = 0.0;
    }
    pIVar7 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar7 != (InGameUI_o *)0x0) {
      InGameUI__OnDamaged(pIVar7,amt,dmgType,(MethodInfo *)0x0);
      pIVar7 = InGameUI_TypeInfo->static_fields->I;
      if (pIVar7 != (InGameUI_o *)0x0) {
        InGameUI__RefreshHealthBar(pIVar7,true,(MethodInfo *)0x0);
        pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar2 != (BattleSaveData_o *)0x0) {
          if ((pBVar2->fields).CurHealth <= 0.0) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar8 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar8 != (GridMgr_o *)0x0) {
              GridMgr__RunDeathBonus(pGVar8,(MethodInfo *)0x0);
              pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
              if ((pBVar2 != (BattleSaveData_o *)0x0) &&
                 (pBVar4 = BuildingMgr_TypeInfo->static_fields->I, pBVar4 != (BuildingMgr_o *)0x0))
              {
                __this_01 = GameMgr_TypeInfo->static_fields->I;
                if ((pBVar2->fields).NumRevives < (pBVar4->fields).NumRevives) {
                  if (__this_01 != (GameMgr_o *)0x0) {
                    GameMgr__SetState(__this_01,9,false,(MethodInfo *)0x0);
                    return 0;
                  }
                }
                else if (__this_01 != (GameMgr_o *)0x0) {
                  GameMgr__LoseGame(__this_01,(MethodInfo *)0x0);
                  return 0;
                }
              }
            }
          }
          else {
            pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar18 != (UpgradeMgr_o *)0x0) {
              if (((pUVar18->fields).ThornsAmt < 1) || (dmgType != 0)) {
                return 0;
              }
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar8 = GridMgr_TypeInfo->static_fields->I;
              pUVar16 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
                pUVar17 = UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)aUStack_48,pUVar16,(MethodInfo *)0x0);
                pUVar18 = UpgradeMgr_TypeInfo->static_fields->I;
                if ((pUVar18 != (UpgradeMgr_o *)0x0) && (pGVar8 != (GridMgr_o *)0x0)) {
                  UStack_58.fields.x = (pUVar17->fields).x;
                  UStack_58.fields.y = (pUVar17->fields).y;
                  UStack_58.fields.z = (pUVar17->fields).z;
                  GridMgr__EmitThorns(pGVar8,&UStack_58,(pUVar18->fields).ThornsAmt,
                                      (MethodInfo *)0x0);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180759d1d:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  iVar14 = (*pcVar11)();
  return iVar14;
}

/* ==================== Player :: private IEnumerator<float> _HitFlash() { } | RVA 0x767840 | VA 0x180767840 | Ghidra 函数: Player$$_HitFlash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___HitFlash(Player_o *__this,MethodInfo *method)

{
  Joint2D_o *__this_00;
  
  if (DAT_183443693 == '\0') {
    FUN_1802b54c0(&Player_<_HitFlash>d__73_TypeInfo);
    DAT_183443693 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_HitFlash>d__73_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
}

/* ==================== Player :: private void CreateDamageNumber(Color c, int amt) { } | RVA 0x759120 | VA 0x180759120 | Ghidra 函数: Player$$CreateDamageNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__CreateDamageNumber
               (Player_o *__this,UnityEngine_Color_o *c,int32_t amt,MethodInfo *method)

{
  FXMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  NumberSprite_o *__this_02;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183443694 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183443694 = '\x01';
  }
  __this_00 = FXMgr_TypeInfo->static_fields->I;
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Transform__get_position(&UStack_28,__this_01,(MethodInfo *)0x0);
    UStack_18.fields.r = (pUVar3->fields).x;
    UStack_18.fields.g = (pUVar3->fields).y;
    fVar4 = (float)UStack_18.fields._0_8_;
    fVar5 = SUB84(UStack_18.fields._0_8_,4);
    if (__this_00 != (FXMgr_o *)0x0) {
      UStack_18.fields.r = (c->fields).r;
      UStack_18.fields.g = (c->fields).g;
      UStack_18.fields.b = (c->fields).b;
      UStack_18.fields.a = (c->fields).a;
      UStack_28.fields.y = fVar5 + 0.0;
      UStack_28.fields.x = fVar4 + 0.0;
      UStack_28.fields.z = (pUVar3->fields).z - 1.0;
      __this_02 = FXMgr__CreateNumberSprite(__this_00,&UStack_28,&UStack_18,amt,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)__this_02,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) {
        if (__this_02 == (NumberSprite_o *)0x0) goto LAB_18075925b;
        fVar4 = (__this_02->fields).Size;
        NumberSprite__SetSize(__this_02,fVar4 + fVar4,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_18075925b:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: public void Heal(float amt) { } | RVA 0x75AD00 | VA 0x18075AD00 | Ghidra 函数: Player$$Heal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__Heal(Player_o *__this,float amt,MethodInfo *method)

{
  BattleSaveData_o *pBVar1;
  UpgradeMgr_o *pUVar2;
  UpgradeMgr_o *pUVar3;
  BallMgr_o *__this_00;
  InGameUI_o *__this_01;
  code *pcVar4;
  BattleSaveData_c *pBVar5;
  int32_t amt_00;
  PassiveInst_o *p;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar6;
  double dVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (DAT_183443695 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183443695 = '\x01';
  }
  pBVar5 = BattleSaveData_TypeInfo;
  pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_18075b146;
  pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18075b146;
  if ((float)(pUVar2->fields).MaxHealth < (pBVar1->fields).CurHealth) {
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar2 == (UpgradeMgr_o *)0x0) ||
       (pBVar1 = BattleSaveData_TypeInfo->static_fields->I, pBVar1 == (BattleSaveData_o *)0x0))
    goto LAB_18075b146;
    fVar8 = (float)((pUVar2->fields).MaxHealth << 2);
    fVar9 = amt * (UpgradeMgr_TypeInfo->static_fields->I->fields).OverhealEfficiency +
            (pBVar1->fields).CurHealth;
    if (fVar9 <= fVar8) {
      fVar8 = fVar9;
    }
    (BattleSaveData_TypeInfo->static_fields->I->fields).CurHealth = fVar8;
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18075b146;
    if (0.0 < amt * (pUVar2->fields).OverhealEfficiency) {
      if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18075b146;
      fVar8 = (pUVar2->fields).OverhealEfficiency;
      if (DAT_183441d8d == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441d8d = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      aUStack_48[0].fields.r = 0.0;
      aUStack_48[0].fields.g = 1.0;
      aUStack_48[0].fields.b = 0.0;
      aUStack_48[0].fields.a = 1.0;
      dVar7 = (double)FUN_18034a5b0((double)(amt * fVar8));
      amt_00 = (int32_t)dVar7;
      goto LAB_18075aff6;
    }
  }
  else if ((float)(UpgradeMgr_TypeInfo->static_fields->I->fields).MaxHealth <
           amt + (BattleSaveData_TypeInfo->static_fields->I->fields).CurHealth) {
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar1 == (BattleSaveData_o *)0x0) ||
       (pUVar2 = UpgradeMgr_TypeInfo->static_fields->I, pUVar2 == (UpgradeMgr_o *)0x0))
    goto LAB_18075b146;
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    fVar9 = (amt + (pBVar1->fields).CurHealth) - (float)(pUVar2->fields).MaxHealth;
    fVar8 = (float)(pUVar2->fields).MaxHealth -
            (BattleSaveData_TypeInfo->static_fields->I->fields).CurHealth;
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    (pBVar1->fields).CurHealth =
         fVar9 * (pUVar3->fields).OverhealEfficiency + (float)(pUVar3->fields).MaxHealth;
    if (0.0 < fVar9 + fVar8) {
      amt_00 = FUN_1803a7970(pBVar1,0,pBVar5,fVar8 + fVar9);
      aUStack_48[0].fields.r = 0.0;
      aUStack_48[0].fields.g = 1.0;
      aUStack_48[0].fields.b = 0.0;
      aUStack_48[0].fields.a = 1.0;
      goto LAB_18075aff6;
    }
  }
  else {
    pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
    (pBVar1->fields).CurHealth = amt + (pBVar1->fields).CurHealth;
    if (0.0 < amt) {
      amt_00 = FUN_1803a7970(pBVar1,0);
      aUStack_48[0].fields.r = 0.0;
      aUStack_48[0].fields.g = 1.0;
      aUStack_48[0].fields.b = 0.0;
      aUStack_48[0].fields.a = 1.0;
LAB_18075aff6:
      Player__CreateDamageNumber(__this,aUStack_48,amt_00,(MethodInfo *)0x0);
    }
  }
  if (0.01 <= amt) {
    pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_18075b146;
    if (0 < (pUVar2->fields).MinHealBabies) {
      __this_00 = BallMgr_TypeInfo->static_fields->I;
      p = UpgradeMgr__GetPassive(UpgradeMgr_TypeInfo->static_fields->I,0x22,(MethodInfo *)0x0);
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18075b146;
      pUVar6 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_48,__this_02,(MethodInfo *)0x0);
      pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar2 == (UpgradeMgr_o *)0x0) || (__this_00 == (BallMgr_o *)0x0)) goto LAB_18075b146;
      UStack_58.fields.x = (pUVar6->fields).x;
      UStack_58.fields.y = (pUVar6->fields).y;
      UStack_58.fields.z = (pUVar6->fields).z;
      BallMgr__LaunchRandomBabiesPassive
                (__this_00,p,&UStack_58,(pUVar2->fields).MinHealBabies,
                 (pUVar2->fields).MaxHealBabies,9999.0,9999.0,(MethodInfo *)0x0);
    }
  }
  __this_01 = InGameUI_TypeInfo->static_fields->I;
  if (__this_01 != (InGameUI_o *)0x0) {
    InGameUI__RefreshHealthBar(__this_01,true,(MethodInfo *)0x0);
    return;
  }
LAB_18075b146:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Player :: public void RunLevelUpFX(StatType st, bool hasBonusUpgrade) { } | RVA 0x763600 | VA 0x180763600 | Ghidra 函数: Player$$RunLevelUpFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunLevelUpFX(Player_o *__this,int32_t st,bool hasBonusUpgrade,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183443696 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443696 = '\x01';
  }
  if (DAT_183443697 == '\0') {
    FUN_1802b54c0(&Player_<_RunLevelUpFX>d__78_TypeInfo);
    DAT_183443697 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunLevelUpFX>d__78_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = st;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: private IEnumerator<float> _RunLevelUpFX(StatType st, bool hasBonusUpgrade) { } | RVA 0x7679B0 | VA 0x1807679B0 | Ghidra 函数: Player$$_RunLevelUpFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___RunLevelUpFX(Player_o *__this,int32_t st,bool hasBonusUpgrade,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183443697 == '\0') {
    FUN_1802b54c0(&Player_<_RunLevelUpFX>d__78_TypeInfo);
    DAT_183443697 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunLevelUpFX>d__78_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    *(int32_t *)&(__this_00->fields).distanceJoint2D = st;
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Player :: public void RunFuserFX() { } | RVA 0x7633A0 | VA 0x1807633A0 | Ghidra 函数: Player$$RunFuserFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunFuserFX(Player_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183443698 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183443698 = '\x01';
  }
  if (DAT_183443699 == '\0') {
    FUN_1802b54c0(&Player_<_RunFuserFX>d__80_TypeInfo);
    DAT_183443699 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunFuserFX>d__80_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: private IEnumerator<float> _RunFuserFX() { } | RVA 0x767890 | VA 0x180767890 | Ghidra 函数: Player$$_RunFuserFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___RunFuserFX(Player_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183443699 == '\0') {
    FUN_1802b54c0(&Player_<_RunFuserFX>d__80_TypeInfo);
    DAT_183443699 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunFuserFX>d__80_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Player :: public float GetMinX() { } | RVA 0x75A900 | VA 0x18075A900 | Ghidra 函数: Player$$GetMinX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__GetMinX(Player_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  CharBattleInst_o *pCVar2;
  UpgradeMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_18344369a == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344369a = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar6 = (pGVar1->fields).OutOfBoundsLeftX + 1.125;
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar2 != (CharBattleInst_o *)0x0) {
      bVar4 = CharBattleInst__HasProp(pCVar2,3,(MethodInfo *)0x0);
      if (bVar4) {
        __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
        if (__this_00 == (UpgradeMgr_o *)0x0) goto LAB_18075aa26;
        fVar5 = UpgradeMgr__GetMiscBonus(__this_00,5,(MethodInfo *)0x0);
        fVar6 = fVar6 + fVar5 + fVar5 + 0.5;
      }
      else {
        pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_18075aa26;
        bVar4 = CharBattleInst__HasProp(pCVar2,2,(MethodInfo *)0x0);
        if (bVar4) {
          return fVar6 + 0.5;
        }
      }
      return fVar6;
    }
  }
LAB_18075aa26:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar6 = (float)(*pcVar3)();
  return fVar6;
}

/* ==================== Player :: public float GetMaxX() { } | RVA 0x75A780 | VA 0x18075A780 | Ghidra 函数: Player$$GetMaxX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__GetMaxX(Player_o *__this,MethodInfo *method)

{
  GridMgr_o *pGVar1;
  CharBattleInst_o *pCVar2;
  UpgradeMgr_o *__this_00;
  code *pcVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_18344369b == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344369b = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  pGVar1 = GridMgr_TypeInfo->static_fields->I;
  if (pGVar1 != (GridMgr_o *)0x0) {
    fVar6 = (pGVar1->fields).OutOfBoundsRightX - 1.125;
    pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar2 != (CharBattleInst_o *)0x0) {
      bVar4 = CharBattleInst__HasProp(pCVar2,3,(MethodInfo *)0x0);
      if (bVar4) {
        __this_00 = UpgradeMgr_TypeInfo->static_fields->I;
        if (__this_00 == (UpgradeMgr_o *)0x0) goto LAB_18075a8a6;
        fVar5 = UpgradeMgr__GetMiscBonus(__this_00,5,(MethodInfo *)0x0);
        fVar6 = fVar6 - (fVar5 + fVar5 + 0.5);
      }
      else {
        pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_18075a8a6;
        bVar4 = CharBattleInst__HasProp(pCVar2,2,(MethodInfo *)0x0);
        if (bVar4) {
          return fVar6 + -0.5;
        }
      }
      return fVar6;
    }
  }
LAB_18075a8a6:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar6 = (float)(*pcVar3)();
  return fVar6;
}

/* ==================== Player :: public float ClampXPos(float x) { } | RVA 0x758FF0 | VA 0x180758FF0 | Ghidra 函数: Player$$ClampXPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__ClampXPos(Player_o *__this,float x,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = Player__GetMinX(__this,(MethodInfo *)0x0);
  fVar2 = Player__GetMaxX(__this,(MethodInfo *)0x0);
  if ((fVar1 <= x) && (fVar1 = fVar2, x <= fVar2)) {
    return x;
  }
  return fVar1;
}

/* ==================== Player :: public float GetMinY() { } | RVA 0x75AA30 | VA 0x18075AA30 | Ghidra 函数: Player$$GetMinY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__GetMinY(Player_o *__this,MethodInfo *method)

{
  CamMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_18344369c == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_18344369c = '\x01';
  }
  __this_00 = CamMgr_TypeInfo->static_fields->I;
  if (__this_00 != (CamMgr_o *)0x0) {
    fVar2 = CamMgr__GetMinY(__this_00,(MethodInfo *)0x0);
    return fVar2 + 0.16875;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== Player :: public float GetMaxY() { } | RVA 0x75A8B0 | VA 0x18075A8B0 | Ghidra 函数: Player$$GetMaxY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__GetMaxY(Player_o *__this,MethodInfo *method)

{
  CamMgr_o *__this_00;
  code *pcVar1;
  float fVar2;
  
  if (DAT_18344369d == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_18344369d = '\x01';
  }
  __this_00 = CamMgr_TypeInfo->static_fields->I;
  if (__this_00 != (CamMgr_o *)0x0) {
    fVar2 = CamMgr__GetMaxY(__this_00,(MethodInfo *)0x0);
    return fVar2 - 2.0;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar2 = (float)(*pcVar1)();
  return fVar2;
}

/* ==================== Player :: public float ClampYPos(float y) { } | RVA 0x759050 | VA 0x180759050 | Ghidra 函数: Player$$ClampYPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Player__ClampYPos(Player_o *__this,float y,MethodInfo *method)

{
  CamMgr_o *pCVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (DAT_18344369c == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_18344369c = '\x01';
  }
  pCVar1 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (CamMgr_o *)0x0) {
    fVar3 = CamMgr__GetMinY(pCVar1,(MethodInfo *)0x0);
    fVar3 = fVar3 + 0.16875;
    if (DAT_18344369d == '\0') {
      FUN_1802b54c0(&CamMgr_TypeInfo);
      DAT_18344369d = '\x01';
    }
    pCVar1 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar1 != (CamMgr_o *)0x0) {
      fVar4 = CamMgr__GetMaxY(pCVar1,(MethodInfo *)0x0);
      if ((fVar3 <= y) && (fVar3 = y, fVar4 - 2.0 < y)) {
        return fVar4 - 2.0;
      }
      return fVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== Player :: private bool IsAnyProjectileNearPos(Vector2 pos) { } | RVA 0x75BD40 | VA 0x18075BD40 | Ghidra 函数: Player$$IsAnyProjectileNearPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__IsAnyProjectileNearPos(Player_o *__this,UnityEngine_Vector2_o pos,MethodInfo *method)

{
  undefined8 uVar1;
  ColMgr_o *pCVar2;
  System_Collections_Generic_List_Collider2D____o *pSVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t index;
  int32_t iVar6;
  UnityEngine_Collider2D_array *results;
  int64_t iVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fStack_78;
  float fStack_74;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_18344369e == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_get_Item__);
    DAT_18344369e = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar2 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar2 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailColAlloc(pCVar2,(MethodInfo *)0x0);
    bVar12 = false;
    pCVar2 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar2 != (ColMgr_o *)0x0) &&
       (pSVar3 = (pCVar2->fields).ColAlloc,
       pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
      results = (UnityEngine_Collider2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
      iVar6 = ColMgr_TypeInfo->static_fields->kLayerMaskProjectileMarker;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      uVar9 = 0;
      iVar6 = UnityEngine_Physics2D__OverlapCircleNonAlloc(pos,0.25,results,iVar6,(MethodInfo *)0x0)
      ;
      if (0 < iVar6) {
        fStack_74 = pos.fields.y;
        fStack_78 = pos.fields.x;
        lVar10 = 0x20;
        uVar11 = uVar9;
        do {
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar2 = ColMgr_TypeInfo->static_fields->I;
          if ((pCVar2 == (ColMgr_o *)0x0) ||
             (pSVar3 = (pCVar2->fields).ColAlloc,
             pSVar3 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_18075c023;
          iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar3,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
          if (iVar7 == 0) goto LAB_18075c023;
          if (*(uint *)(iVar7 + 0x18) <= (uint)uVar9) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            uVar5 = (*pcVar4)();
            return (bool)uVar5;
          }
          if (*(UnityEngine_Component_o **)(iVar7 + lVar10) == (UnityEngine_Component_o *)0x0)
          goto LAB_18075c023;
          __this_00 = UnityEngine_Component__get_transform
                                (*(UnityEngine_Component_o **)(iVar7 + lVar10),(MethodInfo *)0x0);
          if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_18075c023;
          pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_00,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar8->fields).x;
          uVar1._4_4_ = (pUVar8->fields).y;
          fVar14 = (float)uVar1 - fStack_78;
          fVar13 = (pUVar8->fields).y - fStack_74;
          if (fVar13 * fVar13 + fVar14 * fVar14 < 4.0) {
            bVar12 = true;
            break;
          }
          uVar9 = (ulonglong)((uint)uVar9 + 1);
          uVar11 = uVar11 + 1;
          lVar10 = lVar10 + 8;
        } while ((longlong)uVar11 < (longlong)iVar6);
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pCVar2 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar2 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseColAlloc(pCVar2,index,(MethodInfo *)0x0);
        return bVar12;
      }
    }
  }
LAB_18075c023:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== Player :: public bool ShouldAvoidProjectiles() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== Player :: private bool IsAnyProjectileTargetingPos(Vector3 pos) { } | RVA 0x75C030 | VA 0x18075C030 | Ghidra 函数: Player$$IsAnyProjectileTargetingPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__IsAnyProjectileTargetingPos
               (Player_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t layerMask;
  UnityEngine_Component_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_o point;
  bool bVar5;
  undefined uVar6;
  PlayerCharController_array *pPVar7;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Object_o *exists;
  uint uVar9;
  longlong lVar10;
  UnityEngine_Vector3_o aUStack_58 [5];
  
  if (DAT_18344369f == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_18344369f = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  layerMask = ColMgr_TypeInfo->static_fields->kLayerMaskDangerMarker;
  pPVar7 = (__this->fields).CharControllers;
  uVar9 = 0;
  if (pPVar7 != (PlayerCharController_array *)0x0) {
    lVar10 = 0x20;
    while( true ) {
      if (*(int *)&pPVar7->max_length <= (int)uVar9) {
        return false;
      }
      pPVar7 = (__this->fields).CharControllers;
      if (pPVar7 == (PlayerCharController_array *)0x0) break;
      if (*(uint *)&pPVar7->max_length <= uVar9) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return (bool)uVar6;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)pPVar7->m_Items + lVar10 + -0x20);
      if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
         (__this_01 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
         __this_01 == (UnityEngine_Transform_o *)0x0)) break;
      pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_58,__this_01,(MethodInfo *)0x0);
      uVar2._0_4_ = (pos->fields).x;
      uVar2._4_4_ = (pos->fields).y;
      uVar3._0_4_ = (pUVar8->fields).x;
      uVar3._4_4_ = (pUVar8->fields).y;
      fVar1 = (pUVar8->fields).y;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      point.fields.y = fVar1 + (float)((ulonglong)uVar2 >> 0x20);
      point.fields.x = (float)uVar3 + (float)uVar2;
      exists = (UnityEngine_Object_o *)
               UnityEngine_Physics2D__OverlapCircle(point,0.5,layerMask,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      if (bVar5) {
        return true;
      }
      pPVar7 = (__this->fields).CharControllers;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      if (pPVar7 == (PlayerCharController_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== Player :: private void PickTgtPickup() { } | RVA 0x761300 | VA 0x180761300 | Ghidra 函数: Player$$PickTgtPickup ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__PickTgtPickup(Player_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  float fVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  SerializedObjectPool_PickupObj__array *pSVar7;
  FastPool_T__o *pFVar8;
  GridMgr_o *pGVar9;
  PickupInst_o *__this_00;
  code *pcVar10;
  bool bVar11;
  int32_t iVar12;
  PickupObj_o *__this_01;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  PoolMgr_o *pPVar15;
  int i;
  longlong lVar16;
  PickupObj_o *pPVar17;
  uint uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  UnityEngine_Vector3_o UStack_1c8;
  UnityEngine_Vector3_o UStack_1b8;
  UnityEngine_Vector3_o UStack_1a8;
  undefined8 uStack_198;
  UnityEngine_Vector3_o UStack_188;
  UnityEngine_Vector3_o UStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o aUStack_f8 [2];
  UnityEngine_Vector3_o aUStack_d8 [14];
  
  if (DAT_1834436a0 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PickupObj>_get_Item__);
    DAT_1834436a0 = '\x01';
  }
  pPVar17 = (PickupObj_o *)0x0;
  fVar24 = -9999.0;
  uVar18 = 0;
  pPVar15 = PoolMgr_TypeInfo->static_fields->I;
  if (pPVar15 == (PoolMgr_o *)0x0) {
LAB_180761932:
    FUN_1802b5710();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  lVar16 = 0x20;
LAB_180761430:
  pSVar7 = (pPVar15->fields).PickupPool;
  if (pSVar7 != (SerializedObjectPool_PickupObj__array *)0x0) {
    if (*(int *)&pSVar7->max_length <= (int)uVar18) {
      (__this->fields)._aiTgtPickup = pPVar17;
      if (_DAT_183459b48 != 0) {
        uVar18 = (uint)((ulonglong)&(__this->fields)._aiTgtPickup >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar18 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar6 = *puVar1;
          LOCK();
          uVar3 = *puVar1;
          if (uVar6 == uVar3) {
            *puVar1 = uVar6 | 1L << (uVar18 & 0x3f);
          }
          UNLOCK();
        } while (uVar6 != uVar3);
      }
      return;
    }
    i = 0;
    do {
      pPVar15 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar15 == (PoolMgr_o *)0x0) ||
         (pSVar7 = (pPVar15->fields).PickupPool,
         pSVar7 == (SerializedObjectPool_PickupObj__array *)0x0)) break;
      if (*(uint *)&pSVar7->max_length <= uVar18) {
LAB_180761938:
        FUN_1802b5700();
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
      pFVar8 = *(FastPool_T__o **)((longlong)pSVar7->m_Items + lVar16 + -0x20);
      if (pFVar8 == (FastPool_T__o *)0x0) break;
      iVar12 = FastPool<object>__get_Count__ICF9
                         (pFVar8,(MethodInfo_AEC120 *)
                                 Method_SerializedObjectPool<PickupObj>_get_Count__);
      if (iVar12 <= i) goto LAB_18076186e;
      pPVar15 = PoolMgr_TypeInfo->static_fields->I;
      if ((pPVar15 == (PoolMgr_o *)0x0) ||
         (pSVar7 = (pPVar15->fields).PickupPool,
         pSVar7 == (SerializedObjectPool_PickupObj__array *)0x0)) break;
      if (*(uint *)&pSVar7->max_length <= uVar18) goto LAB_180761938;
      pFVar8 = *(FastPool_T__o **)((longlong)pSVar7->m_Items + lVar16 + -0x20);
      if ((pFVar8 == (FastPool_T__o *)0x0) ||
         (__this_01 = (PickupObj_o *)
                      FastPool<object>__get_Item__ICF3
                                (pFVar8,i,(MethodInfo_AEC140 *)
                                          Method_SerializedObjectPool<PickupObj>_get_Item__),
         __this_01 == (PickupObj_o *)0x0)) break;
      if ((__this_01->fields).CurState == 1) {
        pUVar13 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
        pUVar14 = UnityEngine_Transform__get_position(&UStack_188,pUVar13,(MethodInfo *)0x0);
        UStack_1c8.fields.x = (pUVar14->fields).x;
        UStack_1c8.fields.y = (pUVar14->fields).y;
        UStack_1c8.fields.z = (pUVar14->fields).z;
        bVar11 = Player__IsAnyProjectileTargetingPos(__this,&UStack_1c8,(MethodInfo *)0x0);
        if (!bVar11) {
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_178,pUVar13,(MethodInfo *)0x0);
          uVar4._0_4_ = (pUVar14->fields).x;
          uVar4._4_4_ = (pUVar14->fields).y;
          fVar23 = (pUVar14->fields).z;
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
          pUVar14 = UnityEngine_Transform__get_position(&UStack_168,pUVar13,(MethodInfo *)0x0);
          UStack_1b8.fields.x = (pUVar14->fields).x;
          UStack_1b8.fields.y = (pUVar14->fields).y;
          UStack_1b8.fields.z = (pUVar14->fields).z;
          UStack_1a8.fields._0_8_ = uVar4;
          UStack_1a8.fields.z = fVar23;
          bVar11 = Player__IsProjectileOnTheWay(__this,&UStack_1a8,&UStack_1b8,(MethodInfo *)0x0);
          if (!bVar11) {
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
            if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
            pUVar14 = UnityEngine_Transform__get_position(&UStack_158,pUVar13,(MethodInfo *)0x0);
            fVar23 = (pUVar14->fields).y;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar9 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar9 == (GridMgr_o *)0x0) break;
            if (fVar23 <= (pGVar9->fields).FrontEnemyY - 2.25) {
              pUVar13 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
              if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
              pUVar14 = UnityEngine_Transform__get_position(&UStack_148,pUVar13,(MethodInfo *)0x0);
              fVar23 = (pUVar14->fields).y;
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar9 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar9 == (GridMgr_o *)0x0) break;
              if (fVar23 <= (pGVar9->fields).TopBorderY - 4.5) {
                pUVar13 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                pUVar14 = UnityEngine_Transform__get_position(&UStack_138,pUVar13,(MethodInfo *)0x0)
                ;
                fVar23 = (pUVar14->fields).y;
                fVar19 = Player__GetMinY(__this,(MethodInfo *)0x0);
                if (fVar19 <= fVar23) {
                  pUVar13 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                  if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                  pUVar14 = UnityEngine_Transform__get_position
                                      (&UStack_128,pUVar13,(MethodInfo *)0x0);
                  fVar23 = (pUVar14->fields).x;
                  fVar19 = Player__GetMinX(__this,(MethodInfo *)0x0);
                  if (fVar19 - 1.0 <= fVar23) {
                    pUVar13 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                    if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                    pUVar14 = UnityEngine_Transform__get_position
                                        (&UStack_118,pUVar13,(MethodInfo *)0x0);
                    fVar23 = (pUVar14->fields).x;
                    fVar19 = Player__GetMaxX(__this,(MethodInfo *)0x0);
                    if (fVar23 <= fVar19 + 1.0) {
                      pUVar13 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                      if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                      pUVar14 = UnityEngine_Transform__get_position
                                          (&UStack_108,pUVar13,(MethodInfo *)0x0);
                      uStack_198._0_4_ = (pUVar14->fields).x;
                      uStack_198._4_4_ = (pUVar14->fields).y;
                      fVar23 = (pUVar14->fields).z;
                      pUVar13 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                      if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                      pUVar14 = UnityEngine_Transform__get_position
                                          (aUStack_f8,pUVar13,(MethodInfo *)0x0);
                      uVar5._0_4_ = (pUVar14->fields).x;
                      uVar5._4_4_ = (pUVar14->fields).y;
                      fVar23 = fVar23 - (pUVar14->fields).z;
                      fVar22 = (float)uStack_198 - (float)uVar5;
                      fVar21 = uStack_198._4_4_ - (float)((ulonglong)uVar5 >> 0x20);
                      fVar19 = Player__GetMaxY(__this,(MethodInfo *)0x0);
                      pUVar13 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                      if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
                      pUVar14 = UnityEngine_Transform__get_position
                                          (aUStack_d8,pUVar13,(MethodInfo *)0x0);
                      __this_00 = (__this_01->fields).Inst;
                      fVar2 = (pUVar14->fields).y;
                      if (__this_00 == (PickupInst_o *)0x0) break;
                      fVar20 = PickupInst__GetValue(__this_00,(MethodInfo *)0x0);
                      fVar23 = (fVar20 - (fVar21 * fVar21 + fVar22 * fVar22 + fVar23 * fVar23) *
                                         0.01) + (fVar19 - fVar2) * 0.05;
                      if (fVar24 < fVar23) {
                        pPVar17 = __this_01;
                        fVar24 = fVar23;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      i = i + 1;
    } while( true );
  }
  goto LAB_180761932;
LAB_18076186e:
  uVar18 = uVar18 + 1;
  lVar16 = lVar16 + 8;
  pPVar15 = PoolMgr_TypeInfo->static_fields->I;
  if (pPVar15 == (PoolMgr_o *)0x0) goto LAB_180761932;
  goto LAB_180761430;
}

/* ==================== Player :: private bool IsProjectileOnTheWay(Vector3 startPos, Vector3 tgtPos) { } | RVA 0x75C210 | VA 0x18075C210 | Ghidra 函数: Player$$IsProjectileOnTheWay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__IsProjectileOnTheWay
               (Player_o *__this,UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *tgtPos,
               MethodInfo *method)

{
  undefined8 uVar1;
  UnityEngine_Vector2_Fields UVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields UVar4;
  CharBattleInst_o *__this_00;
  ColMgr_o *pCVar5;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar6;
  LevelMgr_o *pLVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  undefined uVar11;
  int32_t iVar12;
  int32_t iVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  UnityEngine_RaycastHit2D_array *pUVar15;
  int64_t iVar16;
  UnityEngine_Collider2D_o *__this_01;
  UnityEngine_Bounds_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Component_o *__this_02;
  UnityEngine_Object_o *x;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2_Fields UStack_128;
  float fStack_120;
  UnityEngine_Vector2_Fields UStack_118;
  float fStack_110;
  UnityEngine_Vector2_Fields UStack_108;
  float fStack_100;
  UnityEngine_Vector2_Fields aUStack_e8 [2];
  undefined auStack_d8 [16];
  undefined8 uStack_c8;
  undefined auStack_c0 [32];
  int32_t iStack_a0;
  undefined auStack_98 [32];
  int32_t iStack_78;
  
  if (DAT_1834436a1 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ObstacleObj>__);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_1834436a1 = '\x01';
  }
  iStack_78 = 0;
  uStack_c8._0_4_ = 0.0;
  uStack_c8._4_4_ = 0.0;
  iStack_a0 = 0;
  auStack_98._0_16_ = ZEXT816(0);
  auStack_98._16_16_ = ZEXT816(0);
  auStack_d8 = ZEXT816(0);
  auStack_c0._0_16_ = ZEXT816(0);
  auStack_c0._16_16_ = ZEXT816(0);
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar12 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
    if (iVar12 == 1) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar7 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar7 != (LevelMgr_o *)0x0) {
        if ((pLVar7->fields).CurLevel != 5) {
          return false;
        }
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar5 = ColMgr_TypeInfo->static_fields->I;
        if (pCVar5 != (ColMgr_o *)0x0) {
          iVar12 = ColMgr__GetAvailRaycastHit(pCVar5,(MethodInfo *)0x0);
          UVar2.x = (startPos->fields).x;
          UVar2.y = (startPos->fields).y;
          fStack_100 = (startPos->fields).z;
          uVar3._0_4_ = (tgtPos->fields).x;
          uVar3._4_4_ = (tgtPos->fields).y;
          fStack_120 = (tgtPos->fields).z - (startPos->fields).z;
          UStack_128.y = (float)((ulonglong)uVar3 >> 0x20) - UVar2.y;
          UStack_128.x = (float)uVar3 - UVar2.x;
          UStack_108 = UVar2;
          aUStack_e8[0] = UVar2;
          pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_e8,&UStack_128,0);
          UVar4 = *pUVar14;
          fStack_100 = pUVar14[1].x;
          pCVar5 = ColMgr_TypeInfo->static_fields->I;
          UStack_108 = UVar4;
          if ((pCVar5 != (ColMgr_o *)0x0) &&
             (pSVar6 = (pCVar5->fields).RaycastAlloc,
             pSVar6 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
            pUVar15 = (UnityEngine_RaycastHit2D_array *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar6,iVar12,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
            iVar13 = ColMgr_TypeInfo->static_fields->kLayerMaskObstacles;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            uVar19 = 0;
            iVar13 = UnityEngine_Physics2D__RaycastNonAlloc
                               ((UnityEngine_Vector2_o)UVar2,(UnityEngine_Vector2_o)UVar4,pUVar15,
                                99.0,iVar13,(MethodInfo *)0x0);
            bVar10 = false;
            if (0 < iVar13) {
              uVar20 = uVar19;
              uVar21 = uVar19;
              do {
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(ColMgr_TypeInfo);
                }
                pCVar5 = ColMgr_TypeInfo->static_fields->I;
                if (((pCVar5 == (ColMgr_o *)0x0) ||
                    (pSVar6 = (pCVar5->fields).RaycastAlloc,
                    pSVar6 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
                   (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)pSVar6,iVar12,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                       ), iVar16 == 0)) goto LAB_18075ca3e;
                if (*(uint *)(iVar16 + 0x18) <= (uint)uVar19) goto LAB_18075ca44;
                auStack_98._0_16_ = *(undefined (*) [16])(uVar20 + 0x20 + iVar16);
                auStack_98._16_16_ = *(undefined (*) [16])(uVar20 + 0x30 + iVar16);
                iStack_78 = *(int32_t *)(uVar20 + 0x40 + iVar16);
                __this_02 = (UnityEngine_Component_o *)
                            UnityEngine_RaycastHit2D__get_collider
                                      ((UnityEngine_RaycastHit2D_o *)auStack_98,(MethodInfo *)0x0);
                if (__this_02 == (UnityEngine_Component_o *)0x0) goto LAB_18075ca3e;
                pUVar17 = UnityEngine_Collider2D__get_bounds
                                    ((UnityEngine_Bounds_o *)&UStack_108,
                                     (UnityEngine_Collider2D_o *)__this_02,(MethodInfo *)0x0);
                auStack_d8._0_12_ = *(undefined (*) [12])&(pUVar17->fields).m_Center;
                auStack_d8._12_4_ = (pUVar17->fields).m_Extents.fields.x;
                uStack_c8._0_4_ = (pUVar17->fields).m_Extents.fields.y;
                uStack_c8._4_4_ = (pUVar17->fields).m_Extents.fields.z;
                fStack_110 = (startPos->fields).z;
                UStack_118 = UVar2;
                bVar10 = UnityEngine_Bounds__Contains
                                   ((UnityEngine_Bounds_o *)auStack_d8,
                                    (UnityEngine_Vector3_o *)&UStack_118,(MethodInfo *)0x0);
                if (!bVar10) {
                  x = (UnityEngine_Object_o *)
                      UnityEngine_Component__GetComponent<object>
                                (__this_02,
                                 (MethodInfo_8B6A30 *)
                                 Method_UnityEngine_Component_GetComponent<ObstacleObj>__);
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar10 = UnityEngine_Object__op_Equality
                                     (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                  if (!bVar10) {
                    if (x == (UnityEngine_Object_o *)0x0) goto LAB_18075ca3e;
                    if (*(int *)&x[4].klass == 7) {
                      UStack_128 = (UnityEngine_Vector2_Fields)
                                   UnityEngine_Rect__get_size__ICF2
                                             ((UnityEngine_Rect_o *)auStack_98,(MethodInfo *)0x0);
                      pUVar18 = UnityEngine_RaycastHit2D__get_transform
                                          ((UnityEngine_RaycastHit2D_o *)auStack_98,
                                           (MethodInfo *)0x0);
                      if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18075ca3e;
                      pUVar14 = (UnityEngine_Vector2_Fields *)
                                UnityEngine_Transform__get_position
                                          ((UnityEngine_Vector3_o *)aUStack_e8,pUVar18,
                                           (MethodInfo *)0x0);
                      UStack_108 = *pUVar14;
                      fStack_100 = pUVar14[1].x;
                      fVar23 = UStack_128.x - UStack_108.x;
                      fVar22 = UStack_128.y - UStack_108.y;
                      if (fVar22 * fVar22 + fVar23 * fVar23 < 1.0) {
                        bVar10 = true;
                        goto LAB_18075c9fa;
                      }
                    }
                  }
                }
                uVar19 = (ulonglong)((uint)uVar19 + 1);
                uVar21 = uVar21 + 1;
                uVar20 = uVar20 + 0x24;
              } while ((longlong)uVar21 < (longlong)iVar13);
              bVar10 = false;
            }
LAB_18075c9fa:
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pCVar5 = ColMgr_TypeInfo->static_fields->I;
            if (pCVar5 != (ColMgr_o *)0x0) {
              ColMgr__ReleaseRaycastHit(pCVar5,iVar12,(MethodInfo *)0x0);
              return bVar10;
            }
          }
        }
      }
    }
    else {
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar5 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar5 != (ColMgr_o *)0x0) {
        iVar12 = ColMgr__GetAvailRaycastHit(pCVar5,(MethodInfo *)0x0);
        UVar4.x = (startPos->fields).x;
        UVar4.y = (startPos->fields).y;
        fStack_110 = (startPos->fields).z;
        uVar1._0_4_ = (tgtPos->fields).x;
        uVar1._4_4_ = (tgtPos->fields).y;
        fStack_120 = (tgtPos->fields).z - (startPos->fields).z;
        UStack_128.y = (float)((ulonglong)uVar1 >> 0x20) - UVar4.y;
        UStack_128.x = (float)uVar1 - UVar4.x;
        UStack_118 = UVar4;
        UStack_108 = UVar4;
        pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_108,&UStack_128,0);
        UVar2 = *pUVar14;
        fStack_110 = pUVar14[1].x;
        pCVar5 = ColMgr_TypeInfo->static_fields->I;
        UStack_118 = UVar2;
        if ((pCVar5 != (ColMgr_o *)0x0) &&
           (pSVar6 = (pCVar5->fields).RaycastAlloc,
           pSVar6 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
          pUVar15 = (UnityEngine_RaycastHit2D_array *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar6,iVar12,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
          iVar13 = ColMgr_TypeInfo->static_fields->kLayerMaskProjectileMarker;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          uVar19 = 0;
          iVar13 = UnityEngine_Physics2D__RaycastNonAlloc
                             ((UnityEngine_Vector2_o)UVar4,(UnityEngine_Vector2_o)UVar2,pUVar15,99.0
                              ,iVar13,(MethodInfo *)0x0);
          bVar10 = false;
          if (0 < iVar13) {
            uVar20 = uVar19;
            uVar21 = uVar19;
            do {
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar5 = ColMgr_TypeInfo->static_fields->I;
              if (((pCVar5 == (ColMgr_o *)0x0) ||
                  (pSVar6 = (pCVar5->fields).RaycastAlloc,
                  pSVar6 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
                 (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar6,iVar12,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                     ), iVar16 == 0)) goto LAB_18075ca3e;
              if (*(uint *)(iVar16 + 0x18) <= (uint)uVar19) {
LAB_18075ca44:
                FUN_1802b5700();
                pcVar8 = (code *)swi(3);
                uVar11 = (*pcVar8)();
                return (bool)uVar11;
              }
              auStack_c0._0_16_ = *(undefined (*) [16])(uVar21 + 0x20 + iVar16);
              auStack_c0._16_16_ = *(undefined (*) [16])(uVar21 + 0x30 + iVar16);
              iStack_a0 = *(int32_t *)(uVar21 + 0x40 + iVar16);
              __this_01 = UnityEngine_RaycastHit2D__get_collider
                                    ((UnityEngine_RaycastHit2D_o *)auStack_c0,(MethodInfo *)0x0);
              if (__this_01 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18075ca3e;
              pUVar17 = UnityEngine_Collider2D__get_bounds
                                  ((UnityEngine_Bounds_o *)&UStack_108,__this_01,(MethodInfo *)0x0);
              auStack_d8._0_12_ = *(undefined (*) [12])&(pUVar17->fields).m_Center;
              auStack_d8._12_4_ = (pUVar17->fields).m_Extents.fields.x;
              uStack_c8._0_4_ = (pUVar17->fields).m_Extents.fields.y;
              uStack_c8._4_4_ = (pUVar17->fields).m_Extents.fields.z;
              fStack_110 = (startPos->fields).z;
              UStack_118 = UVar4;
              bVar9 = UnityEngine_Bounds__Contains
                                ((UnityEngine_Bounds_o *)auStack_d8,
                                 (UnityEngine_Vector3_o *)&UStack_118,(MethodInfo *)0x0);
              if (!bVar9) {
                UStack_128 = (UnityEngine_Vector2_Fields)
                             UnityEngine_Rect__get_size__ICF2
                                       ((UnityEngine_Rect_o *)auStack_c0,(MethodInfo *)0x0);
                pUVar18 = UnityEngine_RaycastHit2D__get_transform
                                    ((UnityEngine_RaycastHit2D_o *)auStack_c0,(MethodInfo *)0x0);
                if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_18075ca3e;
                pUVar14 = (UnityEngine_Vector2_Fields *)
                          UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)aUStack_e8,pUVar18,(MethodInfo *)0x0);
                UStack_108 = *pUVar14;
                fStack_100 = pUVar14[1].x;
                fVar23 = UStack_128.x - UStack_108.x;
                fVar22 = UStack_128.y - UStack_108.y;
                if (fVar22 * fVar22 + fVar23 * fVar23 < 1.0) {
                  bVar10 = true;
                  break;
                }
              }
              uVar19 = (ulonglong)((uint)uVar19 + 1);
              uVar20 = uVar20 + 1;
              uVar21 = uVar21 + 0x24;
            } while ((longlong)uVar20 < (longlong)iVar13);
          }
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pCVar5 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar5 != (ColMgr_o *)0x0) {
            ColMgr__ReleaseRaycastHit(pCVar5,iVar12,(MethodInfo *)0x0);
            return bVar10;
          }
        }
      }
    }
  }
LAB_18075ca3e:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar11 = (*pcVar8)();
  return (bool)uVar11;
}

/* ==================== Player :: private void RunMoveAI() { } | RVA 0x7636D0 | VA 0x1807636D0 | Ghidra 函数: Player$$RunMoveAI ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunMoveAI(Player_o *__this,MethodInfo *method)

{
  float *pfVar1;
  UnityEngine_Vector2_Fields UVar2;
  undefined8 uVar3;
  UpgradeMgr_o *pUVar4;
  GridMgr_o *pGVar5;
  TimeMgr_o *pTVar6;
  PlayerCharController_o *__this_00;
  CharBattleInst_o *pCVar7;
  PickupObj_o *pPVar8;
  CamMgr_o *pCVar9;
  System_Collections_Generic_List_BallObj__o *pSVar10;
  PlayerCharControllerFalconer_o *pPVar11;
  UnityEngine_Component_o *pUVar12;
  code *pcVar13;
  bool bVar14;
  bool bVar15;
  char cVar16;
  int32_t iVar17;
  int32_t iVar18;
  PlayerCharController_array *pPVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_Vector2_Fields *pUVar22;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Object_o *__this_02;
  Il2CppObject *arg0;
  Il2CppObject *arg1;
  Il2CppObject *arg2;
  System_String_o *message;
  BattleSaveData_o *pBVar23;
  BallMgr_o *pBVar24;
  GridMgr_c *pGVar25;
  uint uVar26;
  longlong lVar27;
  UnityEngine_Object_o *x;
  int iVar28;
  float fVar29;
  float fVar30;
  UnityEngine_Vector2_o pos;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined auVar34 [16];
  UnityEngine_Vector2_Fields UStackX_8;
  float afStackX_20 [2];
  UnityEngine_Vector2_Fields UStack_168;
  float fStack_160;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector2_Fields UStack_148;
  float fStack_140;
  UnityEngine_Vector3_o UStack_138;
  undefined8 uStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [14];
  
  if (DAT_1834436a2 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17311);
    DAT_1834436a2 = '\x01';
  }
  fVar33 = (__this->fields)._lastMoveDir.fields.x;
  fVar29 = (__this->fields)._lastMoveDir.fields.y;
  uStack_128 = 0;
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 != (UpgradeMgr_o *)0x0) {
    fVar30 = (pUVar4->fields).MoveSpeed;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if ((pGVar5 != (GridMgr_o *)0x0) &&
       (pTVar6 = TimeMgr_TypeInfo->static_fields->I, pTVar6 != (TimeMgr_o *)0x0)) {
      UStackX_8.x = fVar33 * fVar30 + 0.0;
      UStackX_8.y = (float)((uint)(pGVar5->fields)._deltaScroll ^ 0x80000000) /
                    (pTVar6->fields)._gameDeltaTime + fVar29 * fVar30;
      if (0.001 < UStackX_8.y * UStackX_8.y + UStackX_8.x * UStackX_8.x) {
        UStackX_8 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Vector2__get_normalized
                              ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      }
      UVar2 = UStackX_8;
      pPVar19 = (__this->fields).CharControllers;
      uVar26 = 0;
      if (pPVar19 != (PlayerCharController_array *)0x0) {
        lVar27 = 0x20;
        do {
          if (*(int *)&pPVar19->max_length <= (int)uVar26) {
            Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
            pBVar24 = BallMgr_TypeInfo->static_fields->I;
            if (pBVar24 == (BallMgr_o *)0x0) break;
            if ((pBVar24->fields)._curState == 1) {
              pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
              if (pCVar7 == (CharBattleInst_o *)0x0) break;
              bVar14 = CharBattleInst__HasProp(pCVar7,9,(MethodInfo *)0x0);
              if (!bVar14) {
                pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
                if (pUVar4 == (UpgradeMgr_o *)0x0) break;
                if ((pUVar4->fields).MoveSpeedWhileShooting <= 0.0) goto LAB_180764783;
              }
            }
            pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar7 == (CharBattleInst_o *)0x0) break;
            iVar17 = CharBattleInst__GetTimeMode(pCVar7,(MethodInfo *)0x0);
            if (iVar17 == 1) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar5 == (GridMgr_o *)0x0) break;
              iVar18 = GridMgr__GetTacticsState(pGVar5,(MethodInfo *)0x0);
              if (iVar18 != 0) goto LAB_180764783;
              pBVar24 = BallMgr_TypeInfo->static_fields->I;
              if (pBVar24 == (BallMgr_o *)0x0) break;
              if ((pBVar24->fields)._curState != 0) goto LAB_180764783;
            }
            pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar7 == (CharBattleInst_o *)0x0) break;
            bVar14 = CharBattleInst__HasProp(pCVar7,3,(MethodInfo *)0x0);
            if (bVar14) {
              x = (UnityEngine_Object_o *)0x0;
              fVar33 = 9999.0;
              iVar17 = 0;
              pBVar24 = BallMgr_TypeInfo->static_fields->I;
              if (pBVar24 != (BallMgr_o *)0x0) goto LAB_180763dd1;
              break;
            }
            if (iVar17 == 1) goto LAB_180763c9e;
            pPVar8 = (__this->fields)._aiTgtPickup;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar14 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (bVar14) {
LAB_180763c1c:
              Player__PickTgtPickup(__this,(MethodInfo *)0x0);
            }
            else {
              pPVar8 = (__this->fields)._aiTgtPickup;
              if ((pPVar8 == (PickupObj_o *)0x0) ||
                 (pUVar20 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
                 pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar21 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
              UStack_158.fields.x = (pUVar21->fields).x;
              UStack_158.fields.y = (pUVar21->fields).y;
              UStack_158.fields.z = (pUVar21->fields).z;
              bVar14 = Player__IsAnyProjectileTargetingPos(__this,&UStack_158,(MethodInfo *)0x0);
              if (bVar14) goto LAB_180763c1c;
              pUVar20 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar20 == (UnityEngine_Transform_o *)0x0) break;
              pUVar22 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
              pPVar8 = (__this->fields)._aiTgtPickup;
              UVar2 = *pUVar22;
              fVar33 = pUVar22[1].x;
              if ((pPVar8 == (PickupObj_o *)0x0) ||
                 (pUVar20 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
                 pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
              pUVar21 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
              UStack_158.fields.x = (pUVar21->fields).x;
              UStack_158.fields.y = (pUVar21->fields).y;
              UStack_158.fields.z = (pUVar21->fields).z;
              UStack_148 = UVar2;
              fStack_140 = fVar33;
              bVar14 = Player__IsProjectileOnTheWay
                                 (__this,(UnityEngine_Vector3_o *)&UStack_148,&UStack_158,
                                  (MethodInfo *)0x0);
              if (bVar14) goto LAB_180763c1c;
              pPVar8 = (__this->fields)._aiTgtPickup;
              if (pPVar8 == (PickupObj_o *)0x0) break;
              if ((pPVar8->fields).CurState != 1) goto LAB_180763c1c;
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
              if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
              bVar14 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
              if (!bVar14) goto LAB_180763c1c;
            }
            pPVar8 = (__this->fields)._aiTgtPickup;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar14 = UnityEngine_Object__op_Equality
                               ((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0,
                                (MethodInfo *)0x0);
            if (!bVar14) goto LAB_180763c9e;
            pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
              pUVar22 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
              UStack_168 = *pUVar22;
              fStack_160 = pUVar22[1].x;
              (__this->fields)._aiTgtPos.fields.x = UStack_168.x;
              (__this->fields)._aiTgtPos.fields.y = UStack_168.y;
              goto LAB_180763c9e;
            }
            break;
          }
          pPVar19 = (__this->fields).CharControllers;
          if (pPVar19 == (PlayerCharController_array *)0x0) break;
          if (*(uint *)&pPVar19->max_length <= uVar26) {
            FUN_1802b5700();
            pcVar13 = (code *)swi(3);
            (*pcVar13)();
            return;
          }
          __this_00 = *(PlayerCharController_o **)((longlong)pPVar19->m_Items + lVar27 + -0x20);
          if (__this_00 == (PlayerCharController_o *)0x0) break;
          PlayerCharController__SetMoveDir(__this_00,(UnityEngine_Vector2_o)UVar2,(MethodInfo *)0x0)
          ;
          pPVar19 = (__this->fields).CharControllers;
          uVar26 = uVar26 + 1;
          lVar27 = lVar27 + 8;
        } while (pPVar19 != (PlayerCharController_array *)0x0);
      }
    }
  }
  goto LAB_180764bfa;
LAB_180763dd1:
  pSVar10 = (pBVar24->fields).ActiveBalls;
  if (pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_180764bfa;
  if ((pSVar10->fields)._size <= iVar17) goto LAB_180763c9e;
  pBVar24 = BallMgr_TypeInfo->static_fields->I;
  if (((pBVar24 == (BallMgr_o *)0x0) ||
      (pSVar10 = (pBVar24->fields).ActiveBalls,
      pSVar10 == (System_Collections_Generic_List_BallObj__o *)0x0)) ||
     (__this_02 = (UnityEngine_Object_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar10,iVar17,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<BallObj>_get_Item__),
     __this_02 == (UnityEngine_Object_o *)0x0)) goto LAB_180764bfa;
  if ((*(int *)&((UnityEngine_Object_Fields *)&__this_02[1].fields.m_CachedPtr)->m_CachedPtr == 0)
     && (*(float *)&((UnityEngine_Object_Fields *)&__this_02[3].fields.m_CachedPtr)->m_CachedPtr <=
         0.0 && *(float *)&((UnityEngine_Object_Fields *)&__this_02[3].fields.m_CachedPtr)->
                           m_CachedPtr != 0.0)) {
    pUVar20 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
    if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
      pUVar21 = UnityEngine_Transform__get_position(&UStack_f8,pUVar20,(MethodInfo *)0x0);
      fVar29 = (pUVar21->fields).y;
      if (DAT_18344369c == '\0') {
        FUN_1802b54c0(&CamMgr_TypeInfo);
        DAT_18344369c = '\x01';
      }
      pCVar9 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar9 != (CamMgr_o *)0x0) {
        fVar30 = CamMgr__GetMinY(pCVar9,(MethodInfo *)0x0);
        fVar29 = fVar29 - (fVar30 + 0.16875 + 0.5);
        fVar30 = (float)((uint)(fVar29 / *(float *)&((UnityEngine_Object_Fields *)
                                                    &__this_02[3].fields.m_CachedPtr)->m_CachedPtr)
                        & 0x7fffffff) * *(float *)((longlong)&__this_02[3].monitor + 4);
        fVar29 = fVar30 * fVar30 + fVar29 * fVar29;
        if (fVar29 < 0.0) {
          fVar29 = (float)FUN_18034cdc0();
        }
        else {
          fVar29 = SQRT(fVar29);
        }
        fVar30 = fVar29 / *(float *)&__this_02[3].klass;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar14 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if ((!bVar14) && (fVar33 <= fVar30)) goto LAB_180764253;
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
        if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
          pUVar22 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(&UStack_108,pUVar20,(MethodInfo *)0x0);
          UStack_168 = *pUVar22;
          fStack_160 = pUVar22[1].x;
          fVar31 = (float)*(undefined8 *)((longlong)&__this_02[3].monitor + 4) * fVar29 +
                   UStack_168.x;
          fVar29 = Player__GetMinY(__this,(MethodInfo *)0x0);
          iVar28 = 0;
          pGVar25 = GridMgr_TypeInfo;
LAB_180763f86:
          if (*(int *)&(pGVar25->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(pGVar25);
            pGVar25 = GridMgr_TypeInfo;
          }
          pGVar5 = pGVar25->static_fields->I;
          if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
          if ((pGVar5->fields).LeftBorderX <= fVar31) {
            if (*(int *)&(pGVar25->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pGVar25);
              pGVar25 = GridMgr_TypeInfo;
            }
            pGVar5 = pGVar25->static_fields->I;
            if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
            pfVar1 = &(pGVar5->fields).RightBorderX;
            if (fVar31 < *pfVar1 || fVar31 == *pfVar1) goto LAB_1807641b2;
          }
          if (99 < iVar28) goto LAB_1807641b2;
          if (*(int *)&(pGVar25->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(pGVar25);
            pGVar25 = GridMgr_TypeInfo;
          }
          pGVar5 = pGVar25->static_fields->I;
          if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
          if (fVar31 < (pGVar5->fields).LeftBorderX) {
            if (*(int *)&(pGVar25->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pGVar25);
              pGVar25 = GridMgr_TypeInfo;
            }
            pGVar5 = pGVar25->static_fields->I;
            if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
            fVar31 = (float)((uint)(fVar31 - (pGVar5->fields).LeftBorderX) & 0x7fffffff) +
                     (pGVar5->fields).LeftBorderX;
          }
          if (*(int *)&(pGVar25->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(pGVar25);
            pGVar25 = GridMgr_TypeInfo;
          }
          pGVar5 = pGVar25->static_fields->I;
          if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
          pfVar1 = &(pGVar5->fields).RightBorderX;
          if (*pfVar1 <= fVar31 && fVar31 != *pfVar1) {
            if (*(int *)&(pGVar25->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pGVar25);
              pGVar25 = GridMgr_TypeInfo;
            }
            pGVar5 = pGVar25->static_fields->I;
            if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
            fVar31 = (pGVar5->fields).RightBorderX -
                     (float)((uint)(fVar31 - (pGVar5->fields).RightBorderX) & 0x7fffffff);
          }
          iVar28 = iVar28 + 1;
          if (0x59 < iVar28) {
            fVar32 = Player__GetMinX(__this,(MethodInfo *)0x0);
            UStackX_8.x = fVar32;
            arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,&UStackX_8);
            arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8);
            afStackX_20[0] = Player__GetMaxX(__this,(MethodInfo *)0x0);
            arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_20);
            message = System_String__Format(StringLiteral_17311,arg0,arg1,arg2,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
            pGVar25 = GridMgr_TypeInfo;
          }
          goto LAB_180763f86;
        }
      }
    }
    goto LAB_180764bfa;
  }
LAB_180764253:
  iVar17 = iVar17 + 1;
  pBVar24 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar24 == (BallMgr_o *)0x0) goto LAB_180764bfa;
  goto LAB_180763dd1;
LAB_1807641b2:
  pUVar20 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
  pUVar21 = UnityEngine_Transform__get_position(&UStack_118,pUVar20,(MethodInfo *)0x0);
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180764bfa;
  if ((((float)((uint)(fVar31 - (pUVar21->fields).x) & 0x7fffffff) - 0.5) /
       (pUVar4->fields).MoveSpeed <= fVar30) && (fVar30 < fVar33)) {
    fVar33 = Player__GetMinX(__this,(MethodInfo *)0x0);
    fVar32 = Player__GetMaxX(__this,(MethodInfo *)0x0);
    if ((fVar33 <= fVar31) && (fVar33 = fVar31, fVar32 < fVar31)) {
      fVar33 = fVar32;
    }
    (__this->fields)._aiTgtPos.fields.x = fVar33;
    (__this->fields)._aiTgtPos.fields.y = fVar29;
    x = __this_02;
    fVar33 = fVar30;
  }
  goto LAB_180764253;
LAB_180764646:
  fVar30 = (__this->fields)._aiTgtPos.fields.x - fVar29;
  fVar29 = (float)((uint)fVar29 ^ 0x80000000);
LAB_180764656:
  (__this->fields)._aiTgtPos.fields.x = fVar30;
  if (fVar29 != 0.0) {
    (__this->fields)._aiTgtPos.fields.y = (__this->fields)._aiTgtPos.fields.y - fVar33;
    goto LAB_1807646fd;
  }
LAB_180764666:
  auVar34._0_4_ = fVar33 + 0.5;
  pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
  fVar33 = auVar34._0_4_;
  if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_180764bfa;
  goto LAB_180764450;
LAB_180763c9e:
  pPVar8 = (__this->fields)._aiTgtPickup;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar14 = UnityEngine_Object__op_Inequality
                     ((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar14) {
    pPVar8 = (__this->fields)._aiTgtPickup;
    if ((pPVar8 == (PickupObj_o *)0x0) ||
       (pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
       pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180764bfa;
    pUVar22 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_position(&UStack_138,pUVar20,(MethodInfo *)0x0);
    UStack_168 = *pUVar22;
    fStack_160 = pUVar22[1].x;
    (__this->fields)._aiTgtPos.fields.x = UStack_168.x;
    (__this->fields)._aiTgtPos.fields.y = UStack_168.y;
    goto LAB_1807646fd;
  }
  while( true ) {
    fVar33 = (__this->fields)._aiTgtPos.fields.y;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180764bfa;
    if (fVar33 < (pGVar5->fields).FrontEnemyY - 1.6875) break;
    fVar33 = (__this->fields)._aiTgtPos.fields.y;
    if (DAT_18344369c == '\0') {
      FUN_1802b54c0(&CamMgr_TypeInfo);
      DAT_18344369c = '\x01';
    }
    pCVar9 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar9 == (CamMgr_o *)0x0) goto LAB_180764bfa;
    fVar29 = CamMgr__GetMinY(pCVar9,(MethodInfo *)0x0);
    if (fVar33 < fVar29 + 0.16875) break;
    (__this->fields)._aiTgtPos.fields.y = (__this->fields)._aiTgtPos.fields.y - 0.5625;
  }
  fVar33 = (__this->fields)._aiTgtPos.fields.y;
  if (DAT_18344369c == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_18344369c = '\x01';
  }
  pCVar9 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar9 == (CamMgr_o *)0x0) goto LAB_180764bfa;
  fVar29 = CamMgr__GetMinY(pCVar9,(MethodInfo *)0x0);
  if (fVar33 <= fVar29 + 0.16875) {
    fVar33 = fVar29 + 0.16875;
  }
  (__this->fields)._aiTgtPos.fields.y = fVar33;
  pos.fields.y = fVar33;
  pos.fields.x = (__this->fields)._aiTgtPos.fields.x;
  bVar14 = Player__IsAnyProjectileNearPos(__this,pos,(MethodInfo *)0x0);
  if (bVar14) {
    bVar14 = false;
  }
  else {
    pUVar20 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
    pUVar21 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
    UStack_148 = (__this->fields)._aiTgtPos.fields;
    UStack_158.fields.x = (pUVar21->fields).x;
    UStack_158.fields.y = (pUVar21->fields).y;
    UStack_158.fields.z = (pUVar21->fields).z;
    fStack_140 = 0.0;
    bVar15 = Player__IsProjectileOnTheWay
                       (__this,&UStack_158,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
    bVar14 = false;
    if (!bVar15) {
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
      if ((pUVar21->fields).x == (__this->fields)._aiTgtPos.fields.x) {
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
        pUVar21 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)&UStack_168,pUVar20,(MethodInfo *)0x0);
        if ((pUVar21->fields).y == (__this->fields)._aiTgtPos.fields.y) {
          UStack_148 = (__this->fields)._aiTgtPos.fields;
          fStack_140 = 0.0;
          bVar14 = Player__IsAnyProjectileTargetingPos
                             (__this,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
          if (bVar14) {
            bVar14 = true;
            goto LAB_18076441a;
          }
        }
      }
LAB_1807646fd:
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
      UnityEngine_Transform__get_position(&UStack_138,pUVar20,(MethodInfo *)0x0);
      cVar16 = FUN_1803d3b90();
      if (cVar16 != '\0') {
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
        UnityEngine_Transform__get_position(&UStack_138,pUVar20,(MethodInfo *)0x0);
        cVar16 = FUN_1803d3b90();
        if (cVar16 != '\0') {
          (__this->fields)._isMoving = false;
LAB_180764783:
          if (DAT_183441d87 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d87 = '\x01';
          }
          fVar33 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          (__this->fields)._lastMoveDir.fields.x =
               (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          (__this->fields)._lastMoveDir.fields.y = fVar33;
          return;
        }
      }
      fVar33 = (__this->fields)._aiTgtPos.fields.x;
      fVar29 = (__this->fields)._aiTgtPos.fields.y;
      pUVar20 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
      pUVar22 = (UnityEngine_Vector2_Fields *)
                UnityEngine_Transform__get_position(&UStack_138,pUVar20,(MethodInfo *)0x0);
      UStack_168 = *pUVar22;
      fStack_160 = pUVar22[1].x;
      fVar33 = fVar33 - UStack_168.x;
      fVar29 = fVar29 - UStack_168.y;
      uStack_128 = CONCAT44(fVar29,fVar33);
      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_180764bfa;
      fVar30 = (pTVar6->fields)._gameDeltaTime;
      pBVar24 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar24 == (BallMgr_o *)0x0) goto LAB_180764bfa;
      bVar14 = BallMgr__DidShootRecently(pBVar24,(MethodInfo *)0x0);
      if (bVar14) {
        pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_180764bfa;
        bVar14 = CharBattleInst__HasProp(pCVar7,9,(MethodInfo *)0x0);
        if (bVar14) goto LAB_180764983;
        pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar7 == (CharBattleInst_o *)0x0) goto LAB_180764bfa;
        bVar14 = CharBattleInst__HasProp(pCVar7,3,(MethodInfo *)0x0);
        if (bVar14) goto LAB_180764983;
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180764bfa;
        fVar31 = (pUVar4->fields).MoveSpeedWhileShooting;
        if (fVar31 <= 0.0) goto LAB_180764983;
      }
      else {
LAB_180764983:
        pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180764bfa;
        fVar31 = (pUVar4->fields).MoveSpeed;
      }
      fVar30 = fVar30 * fVar31;
      if (fVar29 * fVar29 + fVar33 * fVar33 < fVar30 * fVar30) {
        UStack_168 = (__this->fields)._aiTgtPos.fields;
        fStack_160 = 0.0;
        Player__SetPos(__this,(UnityEngine_Vector3_o *)&UStack_168,false,(MethodInfo *)0x0);
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        fVar33 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        (__this->fields)._lastMoveDir.fields.x =
             (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        bVar14 = false;
        (__this->fields)._lastMoveDir.fields.y = fVar33;
      }
      else {
        UStackX_8 = (UnityEngine_Vector2_Fields)
                    UnityEngine_Vector2__get_normalized
                              ((UnityEngine_Vector2_o)&uStack_128,(MethodInfo *)0x0);
        (__this->fields)._lastMoveDir.fields.x = UStackX_8.x;
        (__this->fields)._lastMoveDir.fields.y = UStackX_8.y;
        fVar33 = fVar30 * UStackX_8.x;
        fVar30 = fVar30 * UStackX_8.y;
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
        pUVar21 = UnityEngine_Transform__get_position(&UStack_138,pUVar20,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar21->fields).x;
        uVar3._4_4_ = (pUVar21->fields).y;
        fStack_160 = (pUVar21->fields).z + 0.0;
        UStack_168.y = fVar30 + (float)((ulonglong)uVar3 >> 0x20);
        UStack_168.x = fVar33 + (float)uVar3;
        Player__SetPos(__this,(UnityEngine_Vector3_o *)&UStack_168,false,(MethodInfo *)0x0);
        bVar14 = true;
      }
      (__this->fields)._isMoving = bVar14;
      pCVar7 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar7 != (CharBattleInst_o *)0x0) {
        iVar17 = CharBattleInst__GetAimMode(pCVar7,(MethodInfo *)0x0);
        if (iVar17 != 2) {
LAB_180764beb:
          Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
          return;
        }
        if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
        }
        pPVar11 = PlayerCharControllerFalconer_TypeInfo->static_fields->I;
        if ((pPVar11 != (PlayerCharControllerFalconer_o *)0x0) &&
           (pUVar12 = (UnityEngine_Component_o *)(pPVar11->fields).AnimFalconLeft,
           pUVar12 != (UnityEngine_Component_o *)0x0)) {
          pUVar20 = UnityEngine_Component__get_transform(pUVar12,(MethodInfo *)0x0);
          pUVar22 = (UnityEngine_Vector2_Fields *)
                    Player__GetAimStartPos(&UStack_138,__this,0,(MethodInfo *)0x0);
          if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
            fStack_160 = pUVar22[1].x;
            UStack_168 = *pUVar22;
            UnityEngine_Transform__set_position
                      (pUVar20,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
            pPVar11 = PlayerCharControllerFalconer_TypeInfo->static_fields->I;
            if ((pPVar11 != (PlayerCharControllerFalconer_o *)0x0) &&
               (pUVar12 = (UnityEngine_Component_o *)(pPVar11->fields).AnimFalconRight,
               pUVar12 != (UnityEngine_Component_o *)0x0)) {
              pUVar20 = UnityEngine_Component__get_transform(pUVar12,(MethodInfo *)0x0);
              pUVar22 = (UnityEngine_Vector2_Fields *)
                        Player__GetAimStartPos(&UStack_138,__this,1,(MethodInfo *)0x0);
              if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
                fStack_160 = pUVar22[1].x;
                UStack_168 = *pUVar22;
                UnityEngine_Transform__set_position
                          (pUVar20,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
                goto LAB_180764beb;
              }
            }
          }
        }
      }
      goto LAB_180764bfa;
    }
  }
LAB_18076441a:
  auVar34 = ZEXT816(0);
  fVar33 = 0.0;
  pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar23 != (BattleSaveData_o *)0x0) {
LAB_180764450:
    if ((fVar33 < (float)(pBVar23->fields).NumRows) &&
       ((fVar33 = auVar34._0_4_, fVar33 <= 0.0 ||
        (fVar29 = (__this->fields)._aiTgtPos.fields.y,
        fVar30 = Player__GetMinY(__this,(MethodInfo *)0x0), fVar30 <= fVar29 - fVar33)))) {
      fVar29 = 0.125;
      do {
        pBVar23 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar23 == (BattleSaveData_o *)0x0) goto LAB_180764bfa;
        if ((float)(pBVar23->fields).NumCols <= fVar29) goto LAB_180764666;
        fVar31 = fVar29 + (__this->fields)._aiTgtPos.fields.x;
        fVar32 = (__this->fields)._aiTgtPos.fields.y - fVar33;
        fVar30 = Player__GetMaxX(__this,(MethodInfo *)0x0);
        if (fVar31 <= fVar30) {
          pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
          pUVar21 = UnityEngine_Transform__get_position(aUStack_e8,pUVar20,(MethodInfo *)0x0);
          fStack_140 = 0.0;
          UStack_148.y = fVar32;
          UStack_148.x = fVar31;
          UStack_158.fields.x = (pUVar21->fields).x;
          UStack_158.fields.y = (pUVar21->fields).y;
          UStack_158.fields.z = (pUVar21->fields).z;
          bVar15 = Player__IsProjectileOnTheWay
                             (__this,&UStack_158,(UnityEngine_Vector3_o *)&UStack_148,
                              (MethodInfo *)0x0);
          if (!bVar15) {
            if (bVar14) {
              UStack_118.fields.z = 0.0;
              UStack_118.fields.y = fVar32;
              UStack_118.fields.x = fVar31;
              bVar15 = Player__IsAnyProjectileTargetingPos(__this,&UStack_118,(MethodInfo *)0x0);
              if (bVar15) goto LAB_18076457b;
            }
            fVar30 = fVar29 + (__this->fields)._aiTgtPos.fields.x;
            goto LAB_180764656;
          }
        }
LAB_18076457b:
        fVar31 = (__this->fields)._aiTgtPos.fields.x - fVar29;
        fVar32 = (__this->fields)._aiTgtPos.fields.y - fVar33;
        fVar30 = Player__GetMinX(__this,(MethodInfo *)0x0);
        if (fVar30 <= fVar31) {
          pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180764bfa;
          pUVar21 = UnityEngine_Transform__get_position(&UStack_138,pUVar20,(MethodInfo *)0x0);
          UStack_108.fields.z = 0.0;
          UStack_108.fields.y = fVar32;
          UStack_108.fields.x = fVar31;
          UStack_f8.fields.x = (pUVar21->fields).x;
          UStack_f8.fields.y = (pUVar21->fields).y;
          UStack_f8.fields.z = (pUVar21->fields).z;
          bVar15 = Player__IsProjectileOnTheWay(__this,&UStack_f8,&UStack_108,(MethodInfo *)0x0);
          if (!bVar15) {
            if (!bVar14) goto LAB_180764646;
            fStack_160 = 0.0;
            UStack_168.y = fVar32;
            UStack_168.x = fVar31;
            bVar15 = Player__IsAnyProjectileTargetingPos
                               (__this,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
            if (!bVar15) goto LAB_180764646;
          }
        }
        fVar29 = fVar29 + 0.125;
      } while( true );
    }
    goto LAB_1807646fd;
  }
LAB_180764bfa:
  FUN_1802b5710();
  pcVar13 = (code *)swi(3);
  (*pcVar13)();
  return;
}

/* ==================== Player :: private void RunAI() { } | RVA 0x761DE0 | VA 0x180761DE0 | Ghidra 函数: Player$$RunAI ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunAI(Player_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  CharBattleInst_o *pCVar6;
  System_Collections_Generic_List_GridPieceInst__o *pSVar7;
  BallMgr_o *pBVar8;
  GridMgr_o *pGVar9;
  GameBallPreview_o *pGVar10;
  TimeMgr_o *pTVar11;
  CamMgr_o *pCVar12;
  InGameUI_o *pIVar13;
  PlayerCharControllerFalconer_o *pPVar14;
  UnityEngine_Component_o *__this_00;
  PickupObj_o *x;
  UpgradeMgr_o *pUVar15;
  code *pcVar16;
  UnityEngine_Vector2_o dir;
  undefined8 uVar17;
  bool bVar18;
  char cVar19;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  int32_t iVar23;
  int32_t iVar24;
  UnityEngine_Transform_o *pUVar25;
  int64_t iVar26;
  UnityEngine_Vector3_o *pUVar27;
  UnityEngine_Vector2_o UVar28;
  undefined8 *puVar29;
  BattleSaveData_o *pBVar30;
  uint index;
  UnityEngine_Camera_o *__this_01;
  uint uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  double dVar35;
  UnityEngine_Vector2_o amt;
  undefined auVar36 [16];
  float fVar37;
  float fVar38;
  float fStackX_20;
  float fStackX_24;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o aUStack_b8 [10];
  
  if (DAT_1834436a3 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GameCheatMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436a3 = '\x01';
  }
  pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180762f47;
  bVar18 = BattleSaveData__IsGameplayOver(pBVar30,(MethodInfo *)0x0);
  if (bVar18) {
    return;
  }
  Player__RunMoveAI(__this,(MethodInfo *)0x0);
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
  iVar23 = CharBattleInst__GetTimeMode(pCVar6,(MethodInfo *)0x0);
  pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
  if ((pBVar30 == (BattleSaveData_o *)0x0) ||
     (pSVar7 = (pBVar30->fields).Pieces,
     pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_180762f47;
  if (((pSVar7->fields)._size == 0) && (1 < iVar23 - 1U)) {
    return;
  }
  pBVar8 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar8 == (BallMgr_o *)0x0) goto LAB_180762f47;
  iVar5 = (pBVar8->fields)._curState;
  index = 0;
  if (iVar23 == 1) {
    pUVar25 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_180762f47;
    UnityEngine_Transform__get_position(&UStack_c8,pUVar25,(MethodInfo *)0x0);
    cVar19 = FUN_1803d3b90();
    if (((cVar19 == '\0') && ((__this->fields)._didTeleportDurCurMove == false)) || (iVar5 != 0)) {
LAB_1807620df:
      uVar31 = 1;
    }
    else {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180762f47;
      iVar24 = GridMgr__GetTacticsState(pGVar9,(MethodInfo *)0x0);
      if (iVar24 != 0) goto LAB_1807620df;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180762f47;
      uVar31 = index;
      if ((pGVar9->fields)._isGeneratingWave != false) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar9 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar9 == (GridMgr_o *)0x0) goto LAB_180762f47;
        uVar31 = (uint)((pGVar9->fields)._isSpawningPaused == false);
      }
    }
    if ((char)uVar31 == '\0') {
      pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar30 != (BattleSaveData_o *)0x0) {
        while (pSVar7 = (pBVar30->fields).Pieces,
              pSVar7 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
          if ((pSVar7->fields)._size <= (int)index) {
            if ((char)uVar31 != '\0') goto LAB_1807621cc;
            goto LAB_180762318;
          }
          pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar30 == (BattleSaveData_o *)0x0) ||
              (pSVar7 = (pBVar30->fields).Pieces,
              pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) ||
             (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),
             iVar26 == 0)) break;
          iVar24 = *(int32_t *)(iVar26 + 0x10);
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar18 = StatUtl__IsEndBoss(iVar24,(MethodInfo *)0x0);
          if ((!bVar18) && (*(int *)(iVar26 + 0x48) == 4)) {
            uVar31 = 1;
          }
          index = index + 1;
          pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar30 == (BattleSaveData_o *)0x0) break;
        }
      }
      goto LAB_180762f47;
    }
LAB_1807621cc:
    pUVar27 = Player__GetAimStartPos(&UStack_c8,__this,0,(MethodInfo *)0x0);
    UStack_d8.fields.x = (pUVar27->fields).x;
    UStack_d8.fields.y = (pUVar27->fields).y;
    fVar32 = (pUVar27->fields).z;
    uVar17 = CONCAT44((__this->fields)._lastAimDir.fields.y * 3.0 + SUB84(UStack_d8.fields._0_8_,4),
                      (__this->fields)._lastAimDir.fields.x * 3.0 + (float)UStack_d8.fields._0_8_);
    (__this->fields)._mousePos.fields.x = (float)(int)uVar17;
    (__this->fields)._mousePos.fields.y = (float)(int)((ulonglong)uVar17 >> 0x20);
    (__this->fields)._mousePos.fields.z = fVar32 + 0.0;
LAB_180762229:
    pGVar10 = GameBallPreview_TypeInfo->static_fields->I;
    pUVar27 = Player__GetAimStartPos(&UStack_c8,__this,0,(MethodInfo *)0x0);
    if (pGVar10 != (GameBallPreview_o *)0x0) {
      UStack_d8.fields.x = (pUVar27->fields).x;
      UStack_d8.fields.y = (pUVar27->fields).y;
      UStack_d8.fields.z = (pUVar27->fields).z;
      (*(pGVar10->klass->vtable)._8_SetAimDir.methodPtr)
                (pGVar10,&UStack_d8,
                 CONCAT44((__this->fields)._lastAimDir.fields.y,
                          (__this->fields)._lastAimDir.fields.x),0xffffd8f1,0xffffd8f1,
                 (pGVar10->klass->vtable)._8_SetAimDir.method);
      return;
    }
    goto LAB_180762f47;
  }
LAB_180762318:
  if (iVar5 == 1) {
    pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
    bVar18 = CharBattleInst__HasProp(pCVar6,9,(MethodInfo *)0x0);
    if (!bVar18) {
      pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
      iVar24 = CharBattleInst__GetAimMode(pCVar6,(MethodInfo *)0x0);
      if (iVar24 == 2) goto LAB_180762372;
      goto LAB_180762229;
    }
  }
LAB_180762372:
  bVar18 = false;
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
  bVar20 = CharBattleInst__HasProp(pCVar6,0xf,(MethodInfo *)0x0);
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
  bVar21 = CharBattleInst__HasProp(pCVar6,0x18,(MethodInfo *)0x0);
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
  bVar22 = CharBattleInst__HasProp(pCVar6,0x19,(MethodInfo *)0x0);
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
  iVar24 = CharBattleInst__GetAimMode(pCVar6,(MethodInfo *)0x0);
  if (iVar24 == 2) {
    bVar20 = true;
  }
  if ((byte)(bVar20 | bVar22 | bVar21) == 0) {
    if (iVar23 == 1) {
      pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180762f47;
      if ((pBVar30->fields).ElapsedTime != (__this->fields)._lastAimPickTime) {
        pUVar27 = Player__GetAimStartPos(&UStack_c8,__this,0,(MethodInfo *)0x0);
        UStack_d8.fields.x = (pUVar27->fields).x;
        UStack_d8.fields.y = (pUVar27->fields).y;
        UStack_d8.fields.z = (pUVar27->fields).z;
        UVar28 = BallUtl__PickBestAimDir
                           (&UStack_d8,(__this->fields)._lastAimDir.fields,
                            (__this->fields)._aimTheta,(MethodInfo *)0x0);
        fStackX_20 = UVar28.fields.x;
        fStackX_24 = UVar28.fields.y;
        (__this->fields)._aiTgtAim.fields.x = fStackX_20;
        (__this->fields)._aiTgtAim.fields.y = fStackX_24;
        pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar30 == (BattleSaveData_o *)0x0) goto LAB_180762f47;
        fVar32 = (pBVar30->fields).ElapsedTime;
        goto LAB_1807625b8;
      }
    }
    else {
      pTVar11 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar11 == (TimeMgr_o *)0x0) goto LAB_180762f47;
      if (0.5 <= (pTVar11->fields)._gameTime - (__this->fields)._lastAimPickTime) {
        pUVar27 = Player__GetAimStartPos(&UStack_c8,__this,0,(MethodInfo *)0x0);
        UStack_d8.fields.x = (pUVar27->fields).x;
        UStack_d8.fields.y = (pUVar27->fields).y;
        UStack_d8.fields.z = (pUVar27->fields).z;
        UVar28 = BallUtl__PickBestAimDir
                           (&UStack_d8,(__this->fields)._lastAimDir.fields,
                            (__this->fields)._aimTheta,(MethodInfo *)0x0);
        fStackX_20 = UVar28.fields.x;
        fStackX_24 = UVar28.fields.y;
        (__this->fields)._aiTgtAim.fields.x = fStackX_20;
        (__this->fields)._aiTgtAim.fields.y = fStackX_24;
        pTVar11 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar11 == (TimeMgr_o *)0x0) goto LAB_180762f47;
        fVar32 = (pTVar11->fields)._gameTime;
LAB_1807625b8:
        (__this->fields)._lastAimPickTime = fVar32;
      }
    }
    Player__MoveToAimDir
              (__this,(UnityEngine_Vector2_o)(__this->fields)._aiTgtAim.fields,1.0,(MethodInfo *)0x0
              );
    pUVar27 = Player__GetAimStartPos(&UStack_c8,__this,0,(MethodInfo *)0x0);
    UStack_d8.fields.x = (pUVar27->fields).x;
    UStack_d8.fields.y = (pUVar27->fields).y;
    fVar32 = (pUVar27->fields).z;
    uVar17 = CONCAT44((__this->fields)._lastAimDir.fields.y * 3.0 + SUB84(UStack_d8.fields._0_8_,4),
                      (__this->fields)._lastAimDir.fields.x * 3.0 + (float)UStack_d8.fields._0_8_);
    (__this->fields)._mousePos.fields.x = (float)(int)uVar17;
    (__this->fields)._mousePos.fields.y = (float)(int)((ulonglong)uVar17 >> 0x20);
    (__this->fields)._mousePos.fields.z = fVar32 + 0.0;
    pGVar10 = GameBallPreview_TypeInfo->static_fields->I;
    pUVar27 = Player__GetAimStartPos(&UStack_c8,__this,0,(MethodInfo *)0x0);
    if (pGVar10 == (GameBallPreview_o *)0x0) goto LAB_180762f47;
    UStack_d8.fields.x = (pUVar27->fields).x;
    UStack_d8.fields.y = (pUVar27->fields).y;
    UStack_d8.fields.z = (pUVar27->fields).z;
    (*(pGVar10->klass->vtable)._8_SetAimDir.methodPtr)
              (pGVar10,&UStack_d8,
               CONCAT44((__this->fields)._lastAimDir.fields.y,(__this->fields)._lastAimDir.fields.x)
               ,0xffffd8f1,0xffffd8f1,(pGVar10->klass->vtable)._8_SetAimDir.method);
    fVar32 = (__this->fields)._aiTgtAim.fields.x - (__this->fields)._lastAimDir.fields.x;
    fVar37 = (__this->fields)._aiTgtAim.fields.y - (__this->fields)._lastAimDir.fields.y;
    bVar18 = fVar37 * fVar37 + fVar32 * fVar32 < 9.999999e-11;
  }
  else {
    pTVar11 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar11 == (TimeMgr_o *)0x0) goto LAB_180762f47;
    if (0.5 <= (pTVar11->fields)._gameTime - (__this->fields)._lastAimPickTime) {
      pCVar12 = CamMgr_TypeInfo->static_fields->I;
      if (bVar21) {
        if (pCVar12 == (CamMgr_o *)0x0) goto LAB_180762f47;
        __this_01 = (pCVar12->fields).Cam;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_180762f47;
        pUVar27 = UnityEngine_Transform__get_position(aUStack_b8,pUVar25,(MethodInfo *)0x0);
        uVar17._0_4_ = (pUVar27->fields).x;
        uVar17._4_4_ = (pUVar27->fields).y;
        fVar32 = (pUVar27->fields).z;
        pIVar13 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
        pUVar27 = InGameUI__GetCursorWorldPos(aUStack_b8,pIVar13,(MethodInfo *)0x0);
        UStack_c8.fields.x = (pUVar27->fields).x;
        UStack_c8.fields.y = (pUVar27->fields).y;
        UStack_c8.fields.z = (pUVar27->fields).z;
        UStack_d8.fields._0_8_ = uVar17;
        UStack_d8.fields.z = fVar32;
        pUVar27 = BallUtl__PickBestBoomerangTgt(aUStack_b8,&UStack_d8,&UStack_c8,(MethodInfo *)0x0);
      }
      else if (bVar22) {
        if (pCVar12 == (CamMgr_o *)0x0) goto LAB_180762f47;
        __this_01 = (pCVar12->fields).Cam;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_180762f47;
        pUVar27 = UnityEngine_Transform__get_position(aUStack_b8,pUVar25,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar27->fields).x;
        uVar2._4_4_ = (pUVar27->fields).y;
        fVar32 = (pUVar27->fields).z;
        pIVar13 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
        pUVar27 = InGameUI__GetCursorWorldPos(aUStack_b8,pIVar13,(MethodInfo *)0x0);
        UStack_c8.fields.x = (pUVar27->fields).x;
        UStack_c8.fields.y = (pUVar27->fields).y;
        UStack_c8.fields.z = (pUVar27->fields).z;
        UStack_d8.fields._0_8_ = uVar2;
        UStack_d8.fields.z = fVar32;
        pUVar27 = BallUtl__PickBestOrbitTgt
                            (aUStack_b8,&UStack_d8,&UStack_c8,
                             (UnityEngine_Vector2_o)(__this->fields)._lastAimDir.fields,
                             (__this->fields)._aimTheta,(MethodInfo *)0x0);
      }
      else if (iVar24 == 2) {
        if (pCVar12 == (CamMgr_o *)0x0) goto LAB_180762f47;
        __this_01 = (pCVar12->fields).Cam;
        pIVar13 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
        pUVar27 = InGameUI__GetCursorWorldPos(aUStack_b8,pIVar13,(MethodInfo *)0x0);
        UStack_c8.fields.x = (pUVar27->fields).x;
        UStack_c8.fields.y = (pUVar27->fields).y;
        UStack_c8.fields.z = (pUVar27->fields).z;
        pUVar27 = BallUtl__PickBestSidesTgt(aUStack_b8,&UStack_c8,(MethodInfo *)0x0);
      }
      else {
        if (pCVar12 == (CamMgr_o *)0x0) goto LAB_180762f47;
        __this_01 = (pCVar12->fields).Cam;
        pUVar25 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_180762f47;
        pUVar27 = UnityEngine_Transform__get_position(&UStack_c8,pUVar25,(MethodInfo *)0x0);
        uVar1._0_4_ = (pUVar27->fields).x;
        uVar1._4_4_ = (pUVar27->fields).y;
        fVar32 = (pUVar27->fields).z;
        pIVar13 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
        pUVar27 = InGameUI__GetCursorWorldPos(&UStack_c8,pIVar13,(MethodInfo *)0x0);
        UStack_d8.fields.x = (pUVar27->fields).x;
        UStack_d8.fields.y = (pUVar27->fields).y;
        UStack_d8.fields.z = (pUVar27->fields).z;
        UStack_c8.fields._0_8_ = uVar1;
        UStack_c8.fields.z = fVar32;
        pUVar27 = BallUtl__PickBestLobTgt(aUStack_b8,&UStack_c8,&UStack_d8,(MethodInfo *)0x0);
      }
      if (__this_01 == (UnityEngine_Camera_o *)0x0) goto LAB_180762f47;
      UStack_c8.fields.x = (pUVar27->fields).x;
      UStack_c8.fields.y = (pUVar27->fields).y;
      UStack_c8.fields.z = (pUVar27->fields).z;
      pUVar27 = UnityEngine_Camera__WorldToScreenPoint
                          (aUStack_b8,__this_01,&UStack_c8,(MethodInfo *)0x0);
      UStack_c8.fields.x = (pUVar27->fields).x;
      UStack_c8.fields.y = (pUVar27->fields).y;
      UStack_c8.fields.z = (pUVar27->fields).z;
      fStackX_20 = (float)UStack_c8.fields._0_8_;
      fStackX_24 = SUB84(UStack_c8.fields._0_8_,4);
      (__this->fields)._aiTgtAim.fields.x = fStackX_20;
      (__this->fields)._aiTgtAim.fields.y = fStackX_24;
      pTVar11 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar11 == (TimeMgr_o *)0x0) goto LAB_180762f47;
      (__this->fields)._lastAimPickTime = (pTVar11->fields)._gameTime;
    }
    pIVar13 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
    fVar32 = (__this->fields)._aiTgtAim.fields.x - (pIVar13->fields)._cursorPos.fields.x;
    fVar37 = (__this->fields)._aiTgtAim.fields.y - (pIVar13->fields)._cursorPos.fields.y;
    if (DAT_183441d8f == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441d8f = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar35 = (double)(fVar37 * fVar37 + fVar32 * fVar32);
    if (dVar35 < 0.0) {
      dVar35 = (double)FUN_18034a160();
    }
    else {
      auVar36._8_8_ = 0;
      auVar36._0_8_ = dVar35;
      auVar36 = sqrtpd(ZEXT816(0),auVar36);
      dVar35 = auVar36._0_8_;
    }
    fVar38 = (float)dVar35;
    pIVar13 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
    fVar33 = InGameUI__GetControllerCursorMoveSpeed(pIVar13,(MethodInfo *)0x0);
    fVar34 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar34 = fVar34 * fVar33;
    if (fVar38 < fVar34) {
LAB_180762b39:
      pIVar13 = InGameUI_TypeInfo->static_fields->I;
      if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
      UVar28.fields.y = (__this->fields)._aiTgtAim.fields.y;
      UVar28.fields.x = (__this->fields)._aiTgtAim.fields.x;
      InGameUI__SetCursorPos(pIVar13,UVar28,(MethodInfo *)0x0);
      bVar18 = true;
    }
    else {
      if (*(int *)&(GameCheatMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GameCheatMgr_TypeInfo);
      }
      if (GameCheatMgr_TypeInfo->static_fields->Autoplay != false) goto LAB_180762b39;
      pIVar13 = InGameUI_TypeInfo->static_fields->I;
      if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
      amt.fields.y = (fVar37 / fVar38) * fVar34;
      amt.fields.x = (fVar32 / fVar38) * fVar34;
      InGameUI__MoveCursor(pIVar13,amt,(MethodInfo *)0x0);
    }
    pIVar13 = InGameUI_TypeInfo->static_fields->I;
    if (pIVar13 == (InGameUI_o *)0x0) goto LAB_180762f47;
    pUVar27 = InGameUI__GetCursorWorldPos(aUStack_b8,pIVar13,(MethodInfo *)0x0);
    fVar32 = (pUVar27->fields).z;
    fVar37 = (pUVar27->fields).y;
    (__this->fields)._mousePos.fields.x = (pUVar27->fields).x;
    (__this->fields)._mousePos.fields.y = fVar37;
    (__this->fields)._mousePos.fields.z = fVar32;
    pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
    iVar23 = CharBattleInst__GetAimMode(pCVar6,(MethodInfo *)0x0);
    UStack_c8.fields.x = (__this->fields)._mousePos.fields.x;
    UStack_c8.fields.y = (__this->fields)._mousePos.fields.y;
    fVar32 = (__this->fields)._mousePos.fields.z;
    if (iVar23 == 2) {
      if (*(int *)&(PlayerCharControllerFalconer_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerCharControllerFalconer_TypeInfo);
      }
      pPVar14 = PlayerCharControllerFalconer_TypeInfo->static_fields->I;
      if (((pPVar14 == (PlayerCharControllerFalconer_o *)0x0) ||
          (__this_00 = (UnityEngine_Component_o *)(pPVar14->fields).AnimFalconLeft,
          __this_00 == (UnityEngine_Component_o *)0x0)) ||
         (pUVar25 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
         pUVar25 == (UnityEngine_Transform_o *)0x0)) goto LAB_180762f47;
      pUVar27 = UnityEngine_Transform__get_position(aUStack_b8,pUVar25,(MethodInfo *)0x0);
      uVar4._0_4_ = (pUVar27->fields).x;
      uVar4._4_4_ = (pUVar27->fields).y;
      UStack_d8.fields.z = fVar32 - (pUVar27->fields).z;
      UStack_d8.fields.y = UStack_c8.fields.y - SUB84(uVar4,4);
      UStack_d8.fields.x = UStack_c8.fields.x - (float)uVar4;
      UStack_c8.fields._0_8_ = uVar4;
      puVar29 = (undefined8 *)FUN_18037c1b0(aUStack_b8,&UStack_d8);
      UStack_c8.fields._0_8_ = *puVar29;
      fVar32 = (float)UStack_c8.fields._0_8_;
      fVar37 = SUB84(UStack_c8.fields._0_8_,4);
    }
    else {
      pUVar25 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_180762f47;
      pUVar27 = UnityEngine_Transform__get_position(aUStack_b8,pUVar25,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar27->fields).x;
      uVar3._4_4_ = (pUVar27->fields).y;
      UStack_d8.fields.z = fVar32 - (pUVar27->fields).z;
      UStack_d8.fields.y = UStack_c8.fields.y - SUB84(uVar3,4);
      UStack_d8.fields.x = UStack_c8.fields.x - (float)uVar3;
      UStack_c8.fields._0_8_ = uVar3;
      puVar29 = (undefined8 *)FUN_18037c1b0(aUStack_b8,&UStack_d8);
      UStack_c8.fields._0_8_ = *puVar29;
      fVar32 = (float)UStack_c8.fields._0_8_;
      fVar37 = SUB84(UStack_c8.fields._0_8_,4);
    }
    UStack_c8.fields.z = *(float *)(puVar29 + 1);
    dir.fields.y = fVar37;
    dir.fields.x = fVar32;
    Player__SetAimDir(__this,dir,(MethodInfo *)0x0);
    pGVar10 = GameBallPreview_TypeInfo->static_fields->I;
    pUVar27 = Player__GetAimStartPos(aUStack_b8,__this,0,(MethodInfo *)0x0);
    if (pGVar10 == (GameBallPreview_o *)0x0) goto LAB_180762f47;
    UStack_c8.fields.x = (pUVar27->fields).x;
    UStack_c8.fields.y = (pUVar27->fields).y;
    UStack_c8.fields.z = (pUVar27->fields).z;
    (*(pGVar10->klass->vtable)._8_SetAimDir.methodPtr)
              (pGVar10,&UStack_c8,
               CONCAT44((__this->fields)._lastAimDir.fields.y,(__this->fields)._lastAimDir.fields.x)
               ,0xffffd8f1,0xffffd8f1,(pGVar10->klass->vtable)._8_SetAimDir.method);
  }
  bVar20 = false;
  if (iVar5 == 0) {
    bVar20 = bVar18;
  }
  if (!bVar20) {
    return;
  }
  pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar6 != (CharBattleInst_o *)0x0) {
    iVar23 = CharBattleInst__GetTimeMode(pCVar6,(MethodInfo *)0x0);
    if (iVar23 == 1) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar9 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar9 != (GridMgr_o *)0x0) {
        iVar23 = GridMgr__GetTacticsState(pGVar9,(MethodInfo *)0x0);
        if (iVar23 == 0) {
          pBVar8 = BallMgr_TypeInfo->static_fields->I;
          if (pBVar8 == (BallMgr_o *)0x0) goto LAB_180762f47;
          BallMgr__RunBalls(pBVar8,(MethodInfo *)0x0);
          (__this->fields)._didTeleportDurCurMove = false;
        }
        return;
      }
    }
    else {
      x = (__this->fields)._aiTgtPickup;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar18 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar18) {
        pBVar30 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar30 == (BattleSaveData_o *)0x0) ||
           (pBVar8 = BallMgr_TypeInfo->static_fields->I, pBVar8 == (BallMgr_o *)0x0))
        goto LAB_180762f47;
        if ((pBVar30->fields).ElapsedTime - (pBVar8->fields).LastShootCompleteTime < 3.0) {
          pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
          if (pCVar6 == (CharBattleInst_o *)0x0) goto LAB_180762f47;
          bVar18 = CharBattleInst__HasProp(pCVar6,9,(MethodInfo *)0x0);
          if (!bVar18) {
            pUVar15 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar15 == (UpgradeMgr_o *)0x0) goto LAB_180762f47;
            if ((pUVar15->fields).MoveSpeedWhileShooting == 0.0) {
              return;
            }
          }
        }
      }
      pBVar8 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar8 != (BallMgr_o *)0x0) {
        BallMgr__RunBalls(pBVar8,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180762f47:
  FUN_1802b5710();
  pcVar16 = (code *)swi(3);
  (*pcVar16)();
  return;
}

/* ==================== Player :: private void MoveToAimDir(Vector2 tgtAimDir, float speedMult) { } | RVA 0x75CB00 | VA 0x18075CB00 | Ghidra 函数: Player$$MoveToAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__MoveToAimDir
               (Player_o *__this,UnityEngine_Vector2_o tgtAimDir,float speedMult,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  TimeMgr_o *pTVar2;
  BallMgr_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  int32_t iVar7;
  float fVar8;
  float fVar9;
  undefined extraout_var [12];
  undefined auVar10 [16];
  undefined auVar11 [16];
  float fVar12;
  float fVar13;
  
  if (DAT_1834436a4 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834436a4 = '\x01';
  }
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar8 = UnityEngine_Vector2__SignedAngle
                    (tgtAimDir,
                     (UnityEngine_Vector2_o)
                     (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                     (MethodInfo *)0x0);
  fVar8 = (float)((uint)fVar8 ^ 0x80000000) * 0.01745329;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (bVar5) {
    (__this->fields)._aimTheta = fVar8;
    Player__SetAimDir(__this,tgtAimDir,(MethodInfo *)0x0);
    return;
  }
  fVar12 = (float)((uint)(fVar8 - (__this->fields)._aimTheta) & 0x7fffffff);
  fVar9 = 0.5;
  if ((fVar12 < 0.5) || (fVar9 = 1.5, 1.5 < fVar12)) {
    fVar12 = fVar9;
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  fVar9 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18075cf98;
  iVar6 = CharBattleInst__GetAimMode(pCVar1,(MethodInfo *)0x0);
  bVar5 = Player__IsAIActive(__this,(MethodInfo *)0x0);
  if (bVar5) {
    pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18075cf98;
    iVar7 = CharBattleInst__GetTimeMode(pCVar1,(MethodInfo *)0x0);
    if (iVar7 != 0) goto LAB_18075ccda;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18075cf98;
    fVar13 = (pTVar2->fields)._gameDeltaTime;
  }
  else {
LAB_18075ccda:
    fVar13 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  }
  fVar13 = speedMult * 3.5 * fVar12 * fVar9 * fVar13;
  if (iVar6 == 3) {
    fVar9 = fVar8 * 57.29578 - (__this->fields)._aimTheta * 57.29578;
    auVar10._0_8_ = CONCAT44(extraout_var._0_4_,fVar9) ^ 0x8000000000000000;
    auVar10._8_4_ = extraout_var._4_4_ ^ 0x80000000;
    auVar10._12_4_ = extraout_var._8_4_ ^ 0x80000000;
    auVar11._4_12_ = auVar10._4_12_;
    auVar11._0_4_ = fVar9 / 360.0;
    fVar8 = (float)FUN_18034bf80(auVar11._0_8_);
    fVar9 = fVar9 - fVar8 * 360.0;
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (360.0 < fVar9) {
      fVar9 = 360.0;
    }
    if (180.0 < fVar9) {
      fVar9 = fVar9 - 360.0;
    }
    fVar9 = fVar9 * 0.01745329;
    bVar5 = fVar13 < (float)((uint)fVar9 & 0x7fffffff);
    if (bVar5) {
      if (fVar9 < 0.0) {
        fVar9 = -1.0;
      }
      else {
        fVar9 = 1.0;
      }
      fVar9 = fVar9 * fVar13;
    }
    fVar9 = (__this->fields)._aimTheta + fVar9;
    pBVar3 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BallMgr_o *)0x0) {
      fVar8 = BallMgr__GetMinTheta(pBVar3,(MethodInfo *)0x0);
      pBVar3 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar3 != (BallMgr_o *)0x0) {
        fVar12 = BallMgr__GetMaxTheta(pBVar3,(MethodInfo *)0x0);
        if (fVar9 < fVar8) {
          fVar9 = fVar9 + (fVar12 - fVar8);
        }
        else if (fVar12 < fVar9) {
          fVar9 = fVar9 - (fVar12 - fVar8);
        }
        (__this->fields)._aimTheta = fVar9;
        if (bVar5) {
          pBVar3 = BallMgr_TypeInfo->static_fields->I;
          if (pBVar3 == (BallMgr_o *)0x0) goto LAB_18075cf98;
          tgtAimDir = BallMgr__ThetaToAimDir(pBVar3,fVar9,(MethodInfo *)0x0);
        }
LAB_18075cd47:
        Player__SetAimDir(__this,tgtAimDir,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    if (((fVar8 <= 0.0) && (iVar6 == 1)) || ((0.0 <= fVar8 && (iVar6 == 0)))) {
      if ((float)((uint)((__this->fields)._aimTheta - fVar8) & 0x7fffffff) <= fVar13) {
        (__this->fields)._aimTheta = fVar8;
        goto LAB_18075cd47;
      }
      fVar9 = (float)((uint)((__this->fields)._aimTheta - fVar8) & 0x7fffffff);
      if (fVar9 <= fVar13) {
        fVar13 = fVar9;
      }
      bVar5 = (__this->fields)._aimTheta < fVar8;
    }
    else if (iVar6 == 1) {
      bVar5 = fVar8 < 1.570796;
    }
    else {
      bVar5 = fVar8 < -1.570796;
    }
    if (!bVar5) {
      fVar13 = fVar13 * -1.0;
    }
    fVar8 = (__this->fields)._aimTheta;
    pBVar3 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar3 != (BallMgr_o *)0x0) {
      fVar9 = BallMgr__GetMinTheta(pBVar3,(MethodInfo *)0x0);
      pBVar3 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar3 != (BallMgr_o *)0x0) {
        fVar12 = BallMgr__GetMaxTheta(pBVar3,(MethodInfo *)0x0);
        fVar8 = fVar8 + fVar13;
        if ((fVar9 <= fVar8) && (fVar9 = fVar8, fVar12 < fVar8)) {
          fVar9 = fVar12;
        }
        (__this->fields)._aimTheta = fVar9;
        pBVar3 = BallMgr_TypeInfo->static_fields->I;
        if (pBVar3 != (BallMgr_o *)0x0) {
          tgtAimDir = BallMgr__ThetaToAimDir(pBVar3,fVar9,(MethodInfo *)0x0);
          goto LAB_18075cd47;
        }
      }
    }
  }
LAB_18075cf98:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Player :: public void RunBallKnockback(Vector2 aimDir) { } | RVA 0x762F50 | VA 0x180762F50 | Ghidra 函数: Player$$RunBallKnockback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunBallKnockback(Player_o *__this,UnityEngine_Vector2_o aimDir,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  MEC_CoroutineHandle_o handle;
  float fVar3;
  UpgradeMgr_o *pUVar4;
  CharBattleInst_o *__this_00;
  InGameUI_o *__this_01;
  BallMgr_o *pBVar5;
  GridMgr_o *pGVar6;
  ThreadSafeRandom_o *__this_02;
  BattleSaveData_o *pBVar7;
  code *pcVar8;
  UnityEngine_Vector2_o aimDir_00;
  int32_t iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector2_Fields UStackX_8;
  float fStack_68;
  float fStack_64;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_1834436a5 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436a5 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._ballKnockbackAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180763391;
  if (0.0 < (pUVar4->fields).ShootKnockbackAmt) {
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180763391;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
    fVar12 = (__this->fields)._lastAimDir.fields.x;
    fVar13 = (__this->fields)._lastAimDir.fields.y;
    uVar1._0_4_ = (pUVar11->fields).x;
    uVar1._4_4_ = (pUVar11->fields).y;
    fVar3 = (pUVar11->fields).z;
    __this_00 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_180763391;
    iVar9 = CharBattleInst__GetAimMode(__this_00,(MethodInfo *)0x0);
    if (iVar9 == 1) {
      fVar13 = fVar13 * -1.0;
    }
    else if (iVar9 == 2) {
      __this_01 = InGameUI_TypeInfo->static_fields->I;
      if (__this_01 == (InGameUI_o *)0x0) goto LAB_180763391;
      pUVar11 = InGameUI__GetCursorWorldPos(aUStack_48,__this_01,(MethodInfo *)0x0);
      UStack_58.fields.x = (pUVar11->fields).x;
      UStack_58.fields.y = (pUVar11->fields).y;
      UStack_58.fields.z = (pUVar11->fields).z;
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180763391;
      pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar11->fields).x;
      uVar2._4_4_ = (pUVar11->fields).y;
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  CONCAT44(UStack_58.fields.y - (float)((ulonglong)uVar2 >> 0x20),
                           UStack_58.fields.x - (float)uVar2);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Vector2__get_normalized
                            ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
      fVar13 = UStackX_8.y;
      fVar12 = UStackX_8.x;
    }
    pBVar5 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar5 == (BallMgr_o *)0x0) goto LAB_180763391;
    aimDir_00.fields.y = fVar13;
    aimDir_00.fields.x = fVar12;
    fVar12 = BallMgr__AimDirToTheta(pBVar5,aimDir_00,(MethodInfo *)0x0);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar6 = GridMgr_TypeInfo->static_fields->I;
    if ((pGVar6 == (GridMgr_o *)0x0) ||
       (__this_02 = (pGVar6->fields).MiscRndThreadSafe, __this_02 == (ThreadSafeRandom_o *)0x0))
    goto LAB_180763391;
    fVar13 = ThreadSafeRandom__RandomRange(__this_02,-0.05,0.05,(MethodInfo *)0x0);
    pBVar5 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar5 == (BallMgr_o *)0x0) goto LAB_180763391;
    UStackX_8 = (UnityEngine_Vector2_Fields)
                BallMgr__ThetaToAimDir(pBVar5,fVar13 + fVar12,(MethodInfo *)0x0);
    fVar12 = (float)((uint)UStackX_8.y ^ 0x80000000);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180763391;
    fStack_68 = (float)uVar1;
    fStack_68 = (float)((uint)UStackX_8.x ^ 0x80000000) * (pUVar4->fields).ShootKnockbackAmt +
                fStack_68;
    fVar13 = Player__GetMinX(__this,(MethodInfo *)0x0);
    fVar14 = Player__GetMaxX(__this,(MethodInfo *)0x0);
    if ((fVar13 <= fStack_68) && (fVar13 = fStack_68, fVar14 < fStack_68)) {
      fVar13 = fVar14;
    }
    fStack_64 = (float)((ulonglong)uVar1 >> 0x20);
    pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
    if (pUVar4 == (UpgradeMgr_o *)0x0) goto LAB_180763391;
    fVar12 = Player__ClampYPos(__this,fVar12 * (pUVar4->fields).ShootKnockbackAmt + fStack_64,
                               (MethodInfo *)0x0);
    UStack_58.fields.y = fVar12;
    UStack_58.fields.x = fVar13;
    UStack_58.fields.z = fVar3;
    Player__SetPos(__this,&UStack_58,false,(MethodInfo *)0x0);
  }
  pUVar4 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar4 == (UpgradeMgr_o *)0x0) {
LAB_180763391:
    FUN_1802b5710();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  if (0 < (pUVar4->fields).SelfDamagePerShot) {
    pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar7 == (BattleSaveData_o *)0x0) goto LAB_180763391;
    if (1.0 < (pBVar7->fields).CurHealth) {
      fVar12 = (float)(UpgradeMgr_TypeInfo->static_fields->I->fields).SelfDamagePerShot;
      fVar13 = (BattleSaveData_TypeInfo->static_fields->I->fields).CurHealth - 1.0;
      if (fVar13 <= fVar12) {
        fVar12 = fVar13;
      }
      Player__Damage(__this,fVar12,3,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Player :: private void OnTacticsStateChanged() { } | RVA 0x7612A0 | VA 0x1807612A0 | Ghidra 函数: Player$$OnTacticsStateChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__OnTacticsStateChanged(Player_o *__this,MethodInfo *method)

{
  GridMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834436a6 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834436a6 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  if (__this_00 != (GridMgr_o *)0x0) {
    GridMgr__GetTacticsState(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: public void SetPos(Vector3 pos, bool snap = False) { } | RVA 0x765290 | VA 0x180765290 | Ghidra 函数: Player$$SetPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SetPos(Player_o *__this,UnityEngine_Vector3_o *pos,bool snap,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  PlayerCharController_array *pPVar4;
  CharBattleInst_o *pCVar5;
  InputMgr_o *pIVar6;
  CamMgr_o *pCVar7;
  UnityEngine_Camera_o *pUVar8;
  code *pcVar9;
  UnityEngine_Vector2_o position;
  bool bVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  longlong lVar13;
  UnityEngine_InputSystem_Mouse_o *__this_00;
  PlayerCharController_o *__this_01;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (DAT_1834436a7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16861);
    FUN_1802b54c0(&StringLiteral_16833);
    DAT_1834436a7 = '\x01';
  }
  pPVar4 = (__this->fields).CharControllers;
  if (pPVar4 == (PlayerCharController_array *)0x0) goto LAB_1807658eb;
  if ((*(int *)&pPVar4->max_length < 2) || (snap)) goto LAB_180765480;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807658eb;
  pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11,(MethodInfo *)0x0);
  uVar2._0_4_ = (pos->fields).x;
  uVar2._4_4_ = (pos->fields).y;
  UStack_98.fields.x = (pUVar12->fields).x;
  UStack_98.fields.y = (pUVar12->fields).y;
  fVar18 = (pos->fields).z - (pUVar12->fields).z;
  fVar17 = (float)uVar2 - (float)UStack_98.fields._0_8_;
  fVar16 = (float)((ulonglong)uVar2 >> 0x20) - SUB84(UStack_98.fields._0_8_,4);
  pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar5 == (CharBattleInst_o *)0x0) goto LAB_1807658eb;
  bVar10 = CharBattleInst__HasType(pCVar5,0xc,(MethodInfo *)0x0);
  if (bVar10) {
    if (fVar16 * fVar16 + fVar17 * fVar17 + fVar18 * fVar18 < 1.0) {
      if (0.0 < fVar17) {
        pPVar4 = (__this->fields).CharControllers;
        if (pPVar4 == (PlayerCharController_array *)0x0) goto LAB_1807658eb;
        if (*(int *)&pPVar4->max_length == 0) goto LAB_1807658f1;
        if (pPVar4->m_Items[0] == (PlayerCharController_o *)0x0) goto LAB_1807658eb;
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar4->m_Items[0],(MethodInfo *)0x0);
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807658eb;
        pUVar12 = UnityEngine_Transform__get_localPosition(&UStack_88,pUVar11,(MethodInfo *)0x0);
        UStack_98.fields.x = (pUVar12->fields).x;
        UStack_98.fields.y = (pUVar12->fields).y;
        fVar15 = (pUVar12->fields).z;
        fVar15 = SUB84(UStack_98.fields._0_8_,4) * SUB84(UStack_98.fields._0_8_,4) +
                 UStack_98.fields.x * UStack_98.fields.x + fVar15 * fVar15;
        bVar10 = fVar15 == 0.25;
        bVar14 = 0.25 < fVar15;
        goto LAB_1807653f3;
      }
      if (fVar17 <= 0.0) {
        pPVar4 = (__this->fields).CharControllers;
        if (pPVar4 == (PlayerCharController_array *)0x0) goto LAB_1807658eb;
        if (*(uint *)&pPVar4->max_length < 2) goto LAB_1807658f1;
        if (pPVar4->m_Items[1] == (PlayerCharController_o *)0x0) goto LAB_1807658eb;
        pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar4->m_Items[1],(MethodInfo *)0x0);
        if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807658eb;
        pUVar12 = UnityEngine_Transform__get_localPosition(&UStack_88,pUVar11,(MethodInfo *)0x0);
        UStack_98.fields.x = (pUVar12->fields).x;
        UStack_98.fields.y = (pUVar12->fields).y;
        fVar15 = (pUVar12->fields).z;
        if (SUB84(UStack_98.fields._0_8_,4) * SUB84(UStack_98.fields._0_8_,4) +
            UStack_98.fields.x * UStack_98.fields.x + fVar15 * fVar15 < 0.25) goto LAB_18076585a;
      }
    }
  }
  else {
    if (0.0 <= fVar16) {
LAB_18076585a:
      pPVar4 = (__this->fields).CharControllers;
      if (pPVar4 == (PlayerCharController_array *)0x0) goto LAB_1807658eb;
      if (*(uint *)&pPVar4->max_length < 2) goto LAB_1807658f1;
      __this_01 = pPVar4->m_Items[1];
    }
    else {
      bVar10 = fVar16 == 0.0;
      bVar14 = 0.0 < fVar16;
LAB_1807653f3:
      if (bVar14 || bVar10) goto LAB_180765480;
      pPVar4 = (__this->fields).CharControllers;
      if (pPVar4 == (PlayerCharController_array *)0x0) goto LAB_1807658eb;
      if (*(int *)&pPVar4->max_length == 0) {
LAB_1807658f1:
        FUN_1802b5700();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      __this_01 = pPVar4->m_Items[0];
    }
    if (__this_01 == (PlayerCharController_o *)0x0) goto LAB_1807658eb;
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807658eb;
    pUVar12 = UnityEngine_Transform__get_localPosition(&UStack_88,pUVar11,(MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar12->fields).x;
    uVar3._4_4_ = (pUVar12->fields).y;
    UStack_98.fields.z = (pUVar12->fields).z - fVar18;
    UStack_98.fields.y = (float)((ulonglong)uVar3 >> 0x20) - fVar16;
    UStack_98.fields.x = (float)uVar3 - fVar17;
    UnityEngine_Transform__set_localPosition(pUVar11,&UStack_98,(MethodInfo *)0x0);
  }
LAB_180765480:
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar6 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1807658eb;
  if ((pIVar6->fields).LastControlType == 0) {
    pCVar5 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar5 == (CharBattleInst_o *)0x0) goto LAB_1807658eb;
    bVar10 = CharBattleInst__HasProp(pCVar5,0xf,(MethodInfo *)0x0);
    if (!bVar10) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sMoveMouseCursorWithMovement != false) {
        bVar10 = Player__IsAIActive(__this,(MethodInfo *)0x0);
        if (!bVar10) {
          pCVar7 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1807658eb;
          pUVar8 = (pCVar7->fields).Cam;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1807658eb;
          pUVar12 = UnityEngine_Transform__get_position(&UStack_88,pUVar11,(MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Camera_o *)0x0) goto LAB_1807658eb;
          UStack_98.fields.x = (pUVar12->fields).x;
          UStack_98.fields.y = (pUVar12->fields).y;
          UStack_98.fields.z = (pUVar12->fields).z;
          pUVar12 = UnityEngine_Camera__WorldToScreenPoint
                              (&UStack_88,pUVar8,&UStack_98,(MethodInfo *)0x0);
          UStack_98.fields.x = (pUVar12->fields).x;
          UStack_98.fields.y = (pUVar12->fields).y;
          pCVar7 = CamMgr_TypeInfo->static_fields->I;
          if ((pCVar7 == (CamMgr_o *)0x0) ||
             (pUVar8 = (pCVar7->fields).Cam, pUVar8 == (UnityEngine_Camera_o *)0x0))
          goto LAB_1807658eb;
          UStack_88.fields.x = (pos->fields).x;
          UStack_88.fields.y = (pos->fields).y;
          UStack_88.fields.z = (pos->fields).z;
          pUVar12 = UnityEngine_Camera__WorldToScreenPoint
                              (aUStack_78,pUVar8,&UStack_88,(MethodInfo *)0x0);
          UStack_88.fields.x = (pUVar12->fields).x;
          UStack_88.fields.y = (pUVar12->fields).y;
          UStack_88.fields.z = (pUVar12->fields).z;
          fVar16 = SUB84(UStack_88.fields._0_8_,4) - UStack_98.fields.y;
          fVar17 = (float)UStack_88.fields._0_8_ - UStack_98.fields.x;
          if (0.0 < fVar16 * fVar16 + fVar17 * fVar17) {
            if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar10 = UnityEngine_Application__get_isFocused((MethodInfo *)0x0);
            if (bVar10) {
              fVar18 = UnityEngine_Input__GetAxis(StringLiteral_16833,(MethodInfo *)0x0);
              fVar15 = UnityEngine_Input__GetAxis(StringLiteral_16861,(MethodInfo *)0x0);
              if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
              }
              fVar1 = PlayerPrefsMgr_TypeInfo->static_fields->sCursorSensitivity;
              lVar13 = FUN_18074f370(0);
              if (lVar13 != 0) {
                __this_00 = (UnityEngine_InputSystem_Mouse_o *)FUN_18074f370(0);
                pUVar12 = UnityEngine_Input__get_mousePosition(aUStack_78,(MethodInfo *)0x0);
                UStack_88.fields.z = (pUVar12->fields).z;
                UStack_88.fields.x = (pUVar12->fields).x;
                UStack_88.fields.y = (pUVar12->fields).y;
                if (__this_00 == (UnityEngine_InputSystem_Mouse_o *)0x0) goto LAB_1807658eb;
                position.fields.y = fVar16 + SUB84(UStack_88.fields._0_8_,4) + fVar1 * fVar15;
                position.fields.x = fVar17 + (float)UStack_88.fields._0_8_ + fVar1 * fVar18;
                UnityEngine_InputSystem_Mouse__WarpCursorPosition
                          (__this_00,position,(MethodInfo *)0x0);
              }
            }
          }
        }
      }
    }
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    UStack_88.fields.z = (pos->fields).z;
    UStack_88.fields.x = (pos->fields).x;
    UStack_88.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(pUVar11,&UStack_88,(MethodInfo *)0x0);
    return;
  }
LAB_1807658eb:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== Player :: public Vector3 GetCharDefaultLocalPos(int idx) { } | RVA 0x75A600 | VA 0x18075A600 | Ghidra 函数: Player$$GetCharDefaultLocalPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Player__GetCharDefaultLocalPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,Player_o *__this,int32_t idx,
          MethodInfo *method)

{
  PlayerCharController_array *pPVar1;
  CharBattleInst_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Vector3_o *pUVar4;
  
  if (DAT_1834436a8 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_1834436a8 = '\x01';
  }
  pPVar1 = (__this->fields).CharControllers;
  if (pPVar1 == (PlayerCharController_array *)0x0) {
LAB_18075a6c2:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
    return pUVar4;
  }
  if (1 < *(int *)&pPVar1->max_length) {
    __this_00 = CharBattleInst_TypeInfo->static_fields->I;
    if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_18075a6c2;
    bVar3 = CharBattleInst__HasProp(__this_00,2,(MethodInfo *)0x0);
    if (bVar3) {
      if (idx == 0) {
        (__return_storage_ptr__->fields).x = -0.5;
        (__return_storage_ptr__->fields).y = 0.0;
        goto LAB_18075a682;
      }
      if (idx == 1) {
        (__return_storage_ptr__->fields).x = 0.5;
        (__return_storage_ptr__->fields).y = 0.0;
        goto LAB_18075a682;
      }
    }
    else if ((idx != 0) && (idx == 1)) {
      (__return_storage_ptr__->fields).y = -1.0;
      (__return_storage_ptr__->fields).x = 0.0;
      goto LAB_18075a682;
    }
  }
  (__return_storage_ptr__->fields).x = 0.0;
  (__return_storage_ptr__->fields).y = 0.0;
LAB_18075a682:
  (__return_storage_ptr__->fields).z = -0.25;
  return __return_storage_ptr__;
}

/* ==================== Player :: private void UpdateCharCoupleFollowing() { } | RVA 0x7667C0 | VA 0x1807667C0 | Ghidra 函数: Player$$UpdateCharCoupleFollowing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__UpdateCharCoupleFollowing(Player_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  UpgradeMgr_o *pUVar3;
  TimeMgr_o *pTVar4;
  UnityEngine_Component_o *__this_00;
  CharBattleInst_o *__this_01;
  code *pcVar5;
  bool bVar6;
  PlayerCharController_array *pPVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  undefined8 *puVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  undefined auStack_b8 [160];
  
  if (DAT_1834436a9 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436a9 = '\x01';
  }
  pPVar7 = (__this->fields).CharControllers;
  if (pPVar7 != (PlayerCharController_array *)0x0) {
    if (*(int *)&pPVar7->max_length < 2) {
      return;
    }
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
       (pTVar4 = TimeMgr_TypeInfo->static_fields->I, pTVar4 != (TimeMgr_o *)0x0)) {
      uVar11 = 0;
      pPVar7 = (__this->fields).CharControllers;
      lVar12 = 0x20;
      fVar15 = (pUVar3->fields).MoveSpeed * (pTVar4->fields)._gameDeltaTime * 0.95;
      while( true ) {
        if (*(int *)&pPVar7->max_length <= (int)uVar11) {
          return;
        }
        pPVar7 = (__this->fields).CharControllers;
        if (pPVar7 == (PlayerCharController_array *)0x0) break;
        if (*(uint *)&pPVar7->max_length <= uVar11) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        __this_00 = *(UnityEngine_Component_o **)((longlong)pPVar7->m_Items + lVar12 + -0x20);
        if (DAT_1834436a8 == '\0') {
          FUN_1802b54c0(&CharBattleInst_TypeInfo);
          DAT_1834436a8 = '\x01';
        }
        pPVar7 = (__this->fields).CharControllers;
        if (pPVar7 == (PlayerCharController_array *)0x0) break;
        if (*(int *)&pPVar7->max_length < 2) {
LAB_1807669b7:
          fVar14 = 0.0;
LAB_1807669ba:
          fVar13 = 0.0;
        }
        else {
          __this_01 = CharBattleInst_TypeInfo->static_fields->I;
          if (__this_01 == (CharBattleInst_o *)0x0) break;
          bVar6 = CharBattleInst__HasProp(__this_01,2,(MethodInfo *)0x0);
          if (!bVar6) {
            if ((uVar11 == 0) || (uVar11 != 1)) goto LAB_1807669b7;
            fVar14 = -1.0;
            goto LAB_1807669ba;
          }
          if (uVar11 == 0) {
            fVar13 = -0.5;
            fVar14 = 0.0;
          }
          else {
            if (uVar11 != 1) goto LAB_1807669b7;
            fVar13 = 0.5;
            fVar14 = 0.0;
          }
        }
        if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
           (pUVar8 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0),
           pUVar8 == (UnityEngine_Transform_o *)0x0)) break;
        pUVar9 = UnityEngine_Transform__get_localPosition(&UStack_d8,pUVar8,(MethodInfo *)0x0);
        uVar1._0_4_ = (pUVar9->fields).x;
        uVar1._4_4_ = (pUVar9->fields).y;
        fStack_108 = fVar13 - (float)uVar1;
        fStack_100 = -0.25 - (pUVar9->fields).z;
        fStack_104 = fVar14 - (float)((ulonglong)uVar1 >> 0x20);
        if (fStack_104 * fStack_104 + fStack_108 * fStack_108 + fStack_100 * fStack_100 <
            fVar15 * fVar15) {
          pUVar8 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
          UStack_e8.fields.z = -0.25;
          UStack_e8.fields.y = fVar14;
          UStack_e8.fields.x = fVar13;
          pUVar9 = &UStack_e8;
        }
        else {
          pUVar8 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Transform_o *)0x0) break;
          pUVar9 = UnityEngine_Transform__get_localPosition(&UStack_c8,pUVar8,(MethodInfo *)0x0);
          uVar2._0_4_ = (pUVar9->fields).x;
          uVar2._4_4_ = (pUVar9->fields).y;
          fVar14 = (pUVar9->fields).z;
          puVar10 = (undefined8 *)FUN_18037c1b0(auStack_b8,&fStack_108);
          pUVar9 = &UStack_f8;
          UStack_f8.fields.x = (float)*puVar10 * fVar15 + (float)uVar2;
          UStack_f8.fields.z = *(float *)(puVar10 + 1) * fVar15 + fVar14;
          UStack_f8.fields.y =
               *(float *)((longlong)puVar10 + 4) * fVar15 + (float)((ulonglong)uVar2 >> 0x20);
        }
        UnityEngine_Transform__set_localPosition(pUVar8,pUVar9,(MethodInfo *)0x0);
        pPVar7 = (__this->fields).CharControllers;
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
        if (pPVar7 == (PlayerCharController_array *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Player :: public bool IsMoving() { } | RVA 0x75C200 | VA 0x18075C200 | Ghidra 函数: Player$$IsMoving ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__IsMoving(Player_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMoving;
}

/* ==================== Player :: public bool ShouldPlayMoveAnim() { } | RVA 0x765910 | VA 0x180765910 | Ghidra 函数: Player$$ShouldPlayMoveAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__ShouldPlayMoveAnim(Player_o *__this,MethodInfo *method)

{
  CharBattleInst_o *__this_00;
  GridMgr_o *__this_01;
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  
  if (DAT_1834436aa == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_1834436aa = '\x01';
  }
  __this_00 = CharBattleInst_TypeInfo->static_fields->I;
  if (__this_00 != (CharBattleInst_o *)0x0) {
    iVar3 = CharBattleInst__GetTimeMode(__this_00,(MethodInfo *)0x0);
    if (iVar3 == 1) {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      __this_01 = GridMgr_TypeInfo->static_fields->I;
      if (__this_01 == (GridMgr_o *)0x0) goto LAB_1807659b2;
      iVar3 = GridMgr__GetTacticsState(__this_01,(MethodInfo *)0x0);
      if (iVar3 != 1) {
        return (__this->fields)._isMoving;
      }
    }
    return true;
  }
LAB_1807659b2:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Player :: public Vector2 GetLastMoveDir() { } | RVA 0x75A760 | VA 0x18075A760 | Ghidra 函数: Player$$GetLastMoveDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Player__GetLastMoveDir(Player_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._lastMoveDir.fields;
}

/* ==================== Player :: public PlayerStatusEffect GetStatusEffect(PlayerStatusEffectType t) { } | RVA 0x75ABE0 | VA 0x18075ABE0 | Ghidra 函数: Player$$GetStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerStatusEffect_o * Player__GetStatusEffect(Player_o *__this,int32_t t,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerStatusEffect__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  PlayerStatusEffect_o *pPVar4;
  BattleSaveData_o *pBVar5;
  int index;
  
  if (DAT_1834436ab == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__);
    DAT_1834436ab = '\x01';
  }
  index = 0;
  pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar5 != (BattleSaveData_o *)0x0) {
    while (pSVar1 = (pBVar5->fields).PlayerStatusEffects,
          pSVar1 != (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0) {
      if ((pSVar1->fields)._size <= index) {
        return (PlayerStatusEffect_o *)0x0;
      }
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (((pBVar5 == (BattleSaveData_o *)0x0) ||
          (pSVar1 = (pBVar5->fields).PlayerStatusEffects,
          pSVar1 == (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) ||
         (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__),
         iVar3 == 0)) break;
      if (*(int *)(iVar3 + 0x10) == t) {
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if ((pBVar5 != (BattleSaveData_o *)0x0) &&
           (pSVar1 = (pBVar5->fields).PlayerStatusEffects,
           pSVar1 != (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) {
          pPVar4 = (PlayerStatusEffect_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<PlayerStatusEffect>_get_Item__)
          ;
          return pPVar4;
        }
        break;
      }
      index = index + 1;
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 == (BattleSaveData_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (PlayerStatusEffect_o *)(*pcVar2)();
  return pPVar4;
}

/* ==================== Player :: public void ApplyStatusEffect(PlayerStatusEffect ef) { } | RVA 0x758B70 | VA 0x180758B70 | Ghidra 函数: Player$$ApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__ApplyStatusEffect(Player_o *__this,PlayerStatusEffect_o *ef,MethodInfo *method)

{
  int32_t *piVar1;
  float *pfVar2;
  float fVar3;
  BattleSaveData_o *pBVar4;
  System_Collections_Generic_List_PlayerStatusEffect__o *__this_00;
  PlayerStatusEffect_array *pPVar5;
  UpgradeMgr_o *__this_01;
  BallMgr_o *__this_02;
  FXMgr_o *__this_03;
  System_Collections_Generic_List_PlayerStatusEffInd__o *pSVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  bool bVar9;
  int iVar10;
  PlayerStatusEffect_o *pPVar11;
  PlayerCharController_array *pPVar12;
  PlayerStatusEffInd_o *x;
  float *pfVar13;
  uint uVar14;
  longlong lVar15;
  
  if (DAT_1834436ac == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffect>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffInd>_Add__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436ac = '\x01';
  }
  if (ef != (PlayerStatusEffect_o *)0x0) {
    pPVar11 = Player__GetStatusEffect(__this,(ef->fields).Type,(MethodInfo *)0x0);
    pMVar8 = Method_System_Collections_Generic_List<PlayerStatusEffect>_Add__;
    if (pPVar11 != (PlayerStatusEffect_o *)0x0) {
      pfVar2 = &(pPVar11->fields).RemainingLen;
      pfVar13 = &(ef->fields).RemainingLen;
      fVar3 = *pfVar13;
      if (fVar3 < *pfVar2 || fVar3 == *pfVar2) {
        pfVar13 = pfVar2;
      }
      (pPVar11->fields).RemainingLen = *pfVar13;
      iVar10 = (ef->fields).MinIntensity;
      if (iVar10 <= (pPVar11->fields).MinIntensity) {
        iVar10 = (pPVar11->fields).MinIntensity;
      }
      (pPVar11->fields).MinIntensity = iVar10;
      iVar10 = (ef->fields).MaxIntensity;
      if (iVar10 <= (pPVar11->fields).MaxIntensity) {
        iVar10 = (pPVar11->fields).MaxIntensity;
      }
      (pPVar11->fields).MaxIntensity = iVar10;
      return;
    }
    pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
    if ((pBVar4 != (BattleSaveData_o *)0x0) &&
       (__this_00 = (pBVar4->fields).PlayerStatusEffects,
       __this_00 != (System_Collections_Generic_List_PlayerStatusEffect__o *)0x0)) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar5 = (__this_00->fields)._items;
      if (pPVar5 != (PlayerStatusEffect_array *)0x0) {
        uVar14 = (__this_00->fields)._size;
        if (uVar14 < *(uint *)&pPVar5->max_length) {
          (__this_00->fields)._size = uVar14 + 1;
          if (*(uint *)&pPVar5->max_length <= uVar14) {
LAB_180758e12:
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          pPVar5->m_Items[(int)uVar14] = ef;
          thunk_FUN_180331db0(pPVar5->m_Items + (int)uVar14);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)ef,
                     (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
        }
        __this_01 = UpgradeMgr_TypeInfo->static_fields->I;
        if (__this_01 != (UpgradeMgr_o *)0x0) {
          UpgradeMgr__CalculateStats(__this_01,(MethodInfo *)0x0);
          if ((ef->fields).Type == 2) {
            __this_02 = BallMgr_TypeInfo->static_fields->I;
            if (__this_02 == (BallMgr_o *)0x0) goto LAB_180758e0c;
            BallMgr__CancelShoot(__this_02,(MethodInfo *)0x0);
          }
          pPVar12 = (__this->fields).CharControllers;
          uVar14 = 0;
          if (pPVar12 != (PlayerCharController_array *)0x0) {
            lVar15 = 0x20;
            do {
              if (*(int *)&pPVar12->max_length <= (int)uVar14) {
                Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
                Player__RefreshMaterial(__this,(MethodInfo *)0x0);
                return;
              }
              pPVar12 = (__this->fields).CharControllers;
              __this_03 = FXMgr_TypeInfo->static_fields->I;
              if (pPVar12 == (PlayerCharController_array *)0x0) break;
              if (*(uint *)&pPVar12->max_length <= uVar14) goto LAB_180758e12;
              if (__this_03 == (FXMgr_o *)0x0) break;
              x = FXMgr__CreateStatusEffInd
                            (__this_03,ef,
                             *(PlayerCharController_o **)
                              ((longlong)pPVar12->m_Items + lVar15 + -0x20),(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar9) {
                pSVar6 = (__this->fields).AttachedInds;
                if (pSVar6 == (System_Collections_Generic_List_PlayerStatusEffInd__o *)0x0) break;
                FUN_180001f30(pSVar6,x,
                              Method_System_Collections_Generic_List<PlayerStatusEffInd>_Add__);
              }
              pPVar12 = (__this->fields).CharControllers;
              uVar14 = uVar14 + 1;
              lVar15 = lVar15 + 8;
            } while (pPVar12 != (PlayerCharController_array *)0x0);
          }
        }
      }
    }
  }
LAB_180758e0c:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Player :: private void OnGameSpeedChanged() { } | RVA 0x761250 | VA 0x180761250 | Ghidra 函数: Player$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__OnGameSpeedChanged(Player_o *__this,MethodInfo *method)

{
  PartSys_o *pPVar1;
  code *pcVar2;
  bool bVar3;
  
  Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).FanParts;
  if (pPVar1 != (PartSys_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pPVar1,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    pPVar1 = (__this->fields).FanParts;
    if (pPVar1 != (PartSys_o *)0x0) {
      PartSys__OnGameSpeedChanged(pPVar1,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Player :: private void RefreshAnimSpeed() { } | RVA 0x7619F0 | VA 0x1807619F0 | Ghidra 函数: Player$$RefreshAnimSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RefreshAnimSpeed(Player_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  UpgradeMgr_o *pUVar2;
  longlong *plVar3;
  code *pcVar4;
  PlayerStatusEffect_o *pPVar5;
  PlayerCharController_array *pPVar6;
  uint uVar7;
  longlong lVar8;
  float fVar9;
  
  if (DAT_1834436ad == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436ad = '\x01';
  }
  pTVar1 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar1 != (TimeMgr_o *)0x0) {
    fVar9 = (pTVar1->fields)._gameSpeed * 0.5;
    pPVar5 = Player__GetStatusEffect(__this,2,(MethodInfo *)0x0);
    if (pPVar5 == (PlayerStatusEffect_o *)0x0) {
      if ((__this->fields)._isMoving != false) {
        pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar2 == (UpgradeMgr_o *)0x0) goto LAB_180761b09;
        fVar9 = fVar9 * (pUVar2->fields).MoveSpeed;
      }
    }
    else {
      fVar9 = 0.0;
    }
    pPVar6 = (__this->fields).CharControllers;
    uVar7 = 0;
    if (pPVar6 != (PlayerCharController_array *)0x0) {
      lVar8 = 0x20;
      do {
        if (*(int *)&pPVar6->max_length <= (int)uVar7) {
          return;
        }
        if (pPVar6 == (PlayerCharController_array *)0x0) break;
        if (*(uint *)&pPVar6->max_length <= uVar7) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        plVar3 = *(longlong **)((longlong)pPVar6->m_Items + lVar8 + -0x20);
        if (plVar3 == (longlong *)0x0) break;
        (**(code **)(*plVar3 + 0x1a8))(plVar3,fVar9,*(undefined8 *)(*plVar3 + 0x1b0));
        pPVar6 = (__this->fields).CharControllers;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
      } while (pPVar6 != (PlayerCharController_array *)0x0);
    }
  }
LAB_180761b09:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Player :: private void RefreshMaterial() { } | RVA 0x761B20 | VA 0x180761B20 | Ghidra 函数: Player$$RefreshMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RefreshMaterial(Player_o *__this,MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar2;
  PlayerCharController_array *pPVar3;
  UnityEngine_Material_o *__this_01;
  PlayerStatusEffect_o *pPVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
  UnityEngine_Color_o aUStack_38 [3];
  
  if (DAT_1834436ae == '\0') {
    FUN_1802b54c0(&StringLiteral_14655);
    FUN_1802b54c0(&StringLiteral_13941);
    FUN_1802b54c0(&StringLiteral_14158);
    DAT_1834436ae = '\x01';
  }
  pPVar3 = (__this->fields).CharControllers;
  uVar5 = 0;
  if (pPVar3 != (PlayerCharController_array *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if (*(int *)&pPVar3->max_length <= (int)uVar5) {
        return;
      }
      pPVar3 = (__this->fields).CharControllers;
      if (pPVar3 == (PlayerCharController_array *)0x0) break;
      if (*(uint *)&pPVar3->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pPVar3->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) ||
         (__this_00 = *(UnityEngine_Renderer_o **)(lVar1 + 0x28),
         __this_00 == (UnityEngine_Renderer_o *)0x0)) break;
      __this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00,(MethodInfo *)0x0);
      pPVar4 = Player__GetStatusEffect(__this,2,(MethodInfo *)0x0);
      if (__this_01 == (UnityEngine_Material_o *)0x0) break;
      if (pPVar4 == (PlayerStatusEffect_o *)0x0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = 1.0;
      }
      UnityEngine_Material__SetFloat(__this_01,StringLiteral_14655,fVar7,(MethodInfo *)0x0);
      pPVar4 = Player__GetStatusEffect(__this,3,(MethodInfo *)0x0);
      if (pPVar4 == (PlayerStatusEffect_o *)0x0) {
        fVar7 = 0.0;
      }
      else {
        aUStack_38[0].fields.r = 0.47;
        aUStack_38[0].fields.g = 0.72;
        aUStack_38[0].fields.b = 0.07;
        aUStack_38[0].fields.a = 1.0;
        UnityEngine_Material__SetColor(__this_01,StringLiteral_14158,aUStack_38,(MethodInfo *)0x0);
        fVar7 = 1.0;
      }
      UnityEngine_Material__SetFloat(__this_01,StringLiteral_13941,fVar7,(MethodInfo *)0x0);
      pPVar3 = (__this->fields).CharControllers;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      if (pPVar3 == (PlayerCharController_array *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Player :: public void MyUpdateMoonComplete() { } | RVA 0x75D210 | VA 0x18075D210 | Ghidra 函数: Player$$MyUpdateMoonComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__MyUpdateMoonComplete(Player_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  float fVar2;
  int32_t iVar3;
  InputMgr_o *pIVar4;
  UpgradeMgr_o *pUVar5;
  TimeMgr_o *pTVar6;
  PlayerCharController_o *__this_00;
  code *pcVar7;
  UnityEngine_Vector2_o dir;
  UnityEngine_Vector2_o pointA;
  bool bVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector2_Fields *pUVar11;
  UnityEngine_Object_o *x;
  UnityEngine_RaycastHit2D_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  PlayerCharController_array *pPVar14;
  longlong lVar15;
  uint uVar16;
  UnityEngine_Vector2_o direction;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  float fVar22;
  float fVar23;
  uint uVar24;
  UnityEngine_Vector2_Fields UStackX_8;
  float fStackX_18;
  float fStackX_1c;
  UnityEngine_Vector2_Fields UStack_138;
  float fStack_130;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_RaycastHit2D_o UStack_118;
  UnityEngine_RaycastHit2D_o aUStack_e8 [5];
  
  if (DAT_1834436af == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436af = '\x01';
  }
  UStackX_8.x = 0.0;
  UStackX_8.y = 0.0;
  if ((__this->fields)._isAimingIntoMoon != false) {
    return;
  }
  Player__UpdateCharCoupleFollowing(__this,(MethodInfo *)0x0);
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar4 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar4 != (InputMgr_o *)0x0) {
    fStackX_18 = InputMgr__GetAxis(pIVar4,3,(MethodInfo *)0x0);
    pIVar4 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar4 != (InputMgr_o *)0x0) {
      fStackX_1c = InputMgr__GetAxis(pIVar4,5,(MethodInfo *)0x0);
      pIVar4 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar4 != (InputMgr_o *)0x0) {
        if ((pIVar4->fields).LastControlType == 2) {
          UVar9 = Player__UpdateTouchMovementControls(__this,(MethodInfo *)0x0);
          fStackX_18 = UVar9.fields.x;
          fStackX_1c = UVar9.fields.y;
        }
        if (DAT_183441d87 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d87 = '\x01';
        }
        fVar19 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        fVar20 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        (__this->fields)._lastMoveDir.fields.x = fVar19;
        (__this->fields)._lastMoveDir.fields.y = fVar20;
        (__this->fields)._isMoving = false;
        pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar5 != (UpgradeMgr_o *)0x0) {
          UStackX_8.y = (pUVar5->fields).MoveSpeed;
          UStackX_8.x = fVar19 * UStackX_8.y;
          UStackX_8.y = fVar20 * UStackX_8.y;
          fVar19 = UStackX_8.x;
          fVar20 = UStackX_8.y;
          if (0.001 < UStackX_8.y * UStackX_8.y + UStackX_8.x * UStackX_8.x) {
            UStackX_8 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Vector2__get_normalized
                                  ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
            fVar19 = UStackX_8.x;
            fVar20 = UStackX_8.y;
          }
          uVar16 = 0;
          if ((fStackX_18 != 0.0) || (fStackX_1c != 0.0)) {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18075da17;
            pUVar11 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(&UStack_128,pUVar10,(MethodInfo *)0x0);
            UStack_138 = *pUVar11;
            fVar2 = pUVar11[1].x;
            pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
            if ((pUVar5 == (UpgradeMgr_o *)0x0) ||
               (pTVar6 = TimeMgr_TypeInfo->static_fields->I, pTVar6 == (TimeMgr_o *)0x0))
            goto LAB_18075da17;
            fVar23 = (pUVar5->fields).MoveSpeed * (__this->fields).SpeedMult;
            fVar22 = fVar23 * fStackX_18 * (pTVar6->fields)._gameDeltaTime + UStack_138.x;
            fVar17 = Player__GetMinX(__this,(MethodInfo *)0x0);
            fVar18 = Player__GetMaxX(__this,(MethodInfo *)0x0);
            if ((fVar17 <= fVar22) && (fVar17 = fVar22, fVar18 < fVar22)) {
              fVar17 = fVar18;
            }
            pTVar6 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18075da17;
            fVar18 = Player__ClampYPos(__this,fVar23 * fStackX_1c * (pTVar6->fields)._gameDeltaTime
                                              + UStack_138.y,(MethodInfo *)0x0);
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18075da17;
            pUVar11 = (UnityEngine_Vector2_Fields *)
                      UnityEngine_Transform__get_position(&UStack_128,pUVar10,(MethodInfo *)0x0);
            pTVar6 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_18075da17;
            UStack_138 = *pUVar11;
            fStack_130 = pUVar11[1].x;
            fVar19 = fVar19 * fVar23 * (pTVar6->fields)._gameDeltaTime + UStack_138.x;
            fVar20 = fVar20 * fVar23 * (pTVar6->fields)._gameDeltaTime + UStack_138.y;
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UVar9.fields.y = fVar20 - 0.25;
            UVar9.fields.x = fVar19 - 0.5;
            pointA.fields.y = fVar20 + 0.25;
            pointA.fields.x = fVar19 + 0.5;
            x = (UnityEngine_Object_o *)
                UnityEngine_Physics2D__OverlapArea(pointA,UVar9,iVar3,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar8 = UnityEngine_Object__op_Inequality
                              (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (bVar8) {
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18075da17;
              pUVar11 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(&UStack_128,pUVar10,(MethodInfo *)0x0);
              UVar1 = *pUVar11;
              fStack_130 = pUVar11[1].x;
              uVar24 = 0x3f800000;
              if (fStackX_18 < 0.0) {
                uVar21 = 0xbf800000;
              }
              else {
                uVar21 = 0x3f800000;
              }
              UStack_138 = UVar1;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
              if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              direction.fields.y = 0.0;
              direction.fields.x = (float)uVar21;
              pUVar12 = UnityEngine_Physics2D__Raycast
                                  (aUStack_e8,(UnityEngine_Vector2_o)UVar1,direction,0.5,iVar3,
                                   (MethodInfo *)0x0);
              UStack_118.fields.m_Centroid.fields.x = (pUVar12->fields).m_Centroid.fields.x;
              UStack_118.fields.m_Centroid.fields.y = (pUVar12->fields).m_Centroid.fields.y;
              UStack_118.fields.m_Point.fields.x = (pUVar12->fields).m_Point.fields.x;
              UStack_118.fields.m_Point.fields.y = (pUVar12->fields).m_Point.fields.y;
              UStack_118.fields.m_Normal.fields.x = (pUVar12->fields).m_Normal.fields.x;
              UStack_118.fields.m_Normal.fields.y = (pUVar12->fields).m_Normal.fields.y;
              UStack_118.fields.m_Distance = (pUVar12->fields).m_Distance;
              UStack_118.fields.m_Fraction = (pUVar12->fields).m_Fraction;
              UStack_118.fields.m_Collider = (pUVar12->fields).m_Collider;
              bVar8 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_118,(MethodInfo *)0x0);
              if (bVar8) {
                pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18075da17;
                pUVar13 = UnityEngine_Transform__get_position(&UStack_128,pUVar10,(MethodInfo *)0x0)
                ;
                fVar17 = (pUVar13->fields).x;
              }
              pUVar10 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18075da17;
              pUVar11 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Transform__get_position(&UStack_128,pUVar10,(MethodInfo *)0x0);
              UVar1 = *pUVar11;
              fStack_130 = pUVar11[1].x;
              if (fStackX_1c < 0.0) {
                uVar24 = 0xbf800000;
              }
              UStack_138 = UVar1;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              iVar3 = ColMgr_TypeInfo->static_fields->kLayerMaskPlayerObstacles;
              if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pUVar12 = UnityEngine_Physics2D__Raycast
                                  (aUStack_e8,(UnityEngine_Vector2_o)UVar1,
                                   (UnityEngine_Vector2_o)((ulonglong)uVar24 << 0x20),0.25,iVar3,
                                   (MethodInfo *)0x0);
              UStack_118.fields.m_Centroid.fields.x = (pUVar12->fields).m_Centroid.fields.x;
              UStack_118.fields.m_Centroid.fields.y = (pUVar12->fields).m_Centroid.fields.y;
              UStack_118.fields.m_Point.fields.x = (pUVar12->fields).m_Point.fields.x;
              UStack_118.fields.m_Point.fields.y = (pUVar12->fields).m_Point.fields.y;
              UStack_118.fields.m_Normal.fields.x = (pUVar12->fields).m_Normal.fields.x;
              UStack_118.fields.m_Normal.fields.y = (pUVar12->fields).m_Normal.fields.y;
              UStack_118.fields.m_Distance = (pUVar12->fields).m_Distance;
              UStack_118.fields.m_Fraction = (pUVar12->fields).m_Fraction;
              UStack_118.fields.m_Collider = (pUVar12->fields).m_Collider;
              bVar8 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_118,(MethodInfo *)0x0);
              if (bVar8) {
                pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18075da17;
                pUVar13 = UnityEngine_Transform__get_position(&UStack_128,pUVar10,(MethodInfo *)0x0)
                ;
                fVar18 = (pUVar13->fields).y;
              }
            }
            UStackX_8 = (UnityEngine_Vector2_Fields)CONCAT44(fStackX_1c,fStackX_18);
            UStackX_8 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Vector2__get_normalized
                                  ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
            (__this->fields)._lastMoveDir.fields.x = UStackX_8.x;
            (__this->fields)._lastMoveDir.fields.y = UStackX_8.y;
            UStack_138.y = fVar18;
            UStack_138.x = fVar17;
            fStack_130 = fVar2;
            Player__SetPos(__this,(UnityEngine_Vector3_o *)&UStack_138,false,(MethodInfo *)0x0);
            (__this->fields)._isMoving = true;
          }
          pPVar14 = (__this->fields).CharControllers;
          if (pPVar14 != (PlayerCharController_array *)0x0) {
            lVar15 = 0x20;
            do {
              if (*(int *)&pPVar14->max_length <= (int)uVar16) {
                Player__UpdateAim(__this,true,false,(MethodInfo *)0x0);
                Player__RefreshAnimSpeed(__this,(MethodInfo *)0x0);
                return;
              }
              pPVar14 = (__this->fields).CharControllers;
              if (pPVar14 == (PlayerCharController_array *)0x0) break;
              if (*(uint *)&pPVar14->max_length <= uVar16) {
                FUN_1802b5700();
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              __this_00 = *(PlayerCharController_o **)((longlong)pPVar14->m_Items + lVar15 + -0x20);
              if (__this_00 == (PlayerCharController_o *)0x0) break;
              dir.fields.y = (__this->fields)._lastMoveDir.fields.y;
              dir.fields.x = (__this->fields)._lastMoveDir.fields.x;
              PlayerCharController__SetMoveDir(__this_00,dir,(MethodInfo *)0x0);
              pPVar14 = (__this->fields).CharControllers;
              uVar16 = uVar16 + 1;
              lVar15 = lVar15 + 8;
            } while (pPVar14 != (PlayerCharController_array *)0x0);
          }
        }
      }
    }
  }
LAB_18075da17:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Player :: public bool IsShielded() { } | RVA 0x75CA50 | VA 0x18075CA50 | Ghidra 函数: Player$$IsShielded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player__IsShielded(Player_o *__this,MethodInfo *method)

{
  UpgradeMgr_o *pUVar1;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_1834436b0 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_1834436b0 = '\x01';
  }
  pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar1 != (UpgradeMgr_o *)0x0) {
    if ((pUVar1->fields).ShieldCooldownLength <= 0.0) {
      return false;
    }
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 != (BattleSaveData_o *)0x0) {
      return (UpgradeMgr_TypeInfo->static_fields->I->fields).ShieldCooldownLength <=
             (pBVar2->fields).ElapsedTime - (__this->fields).LastShieldUseTime;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== Player :: public void PrintLvlThresholds() { } | RVA 0x761940 | VA 0x180761940 | Ghidra 函数: Player$$PrintLvlThresholds ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__PrintLvlThresholds(Player_o *__this,MethodInfo *method)

{
  Il2CppObject *message;
  int lvl;
  
  if (DAT_1834436b1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834436b1 = '\x01';
  }
  lvl = 1;
  do {
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    StatUtl__GetBattleTgtXP(lvl,(MethodInfo *)0x0);
    message = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log(message,(MethodInfo *)0x0);
    lvl = lvl + 1;
  } while (lvl < 0x65);
  return;
}

/* ==================== Player :: public void SetState(PlayerState ps) { } | RVA 0x765900 | VA 0x180765900 | Ghidra 函数: Player$$SetState__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__SetState__ICF8(Player_o *__this,int32_t ps,MethodInfo *method)

{
  (__this->fields).CurState = ps;
  return;
}

/* ==================== Player :: public void RunTeleport(ObstacleObj teleporter) { } | RVA 0x764CF0 | VA 0x180764CF0 | Ghidra 函数: Player$$RunTeleport ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunTeleport(Player_o *__this,ObstacleObj_o *teleporter,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  
  if (DAT_1834436b2 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834436b2 = '\x01';
  }
  if (DAT_1834436b3 == '\0') {
    FUN_1802b54c0(&Player_<_RunTeleport>d__122_TypeInfo);
    DAT_1834436b3 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunTeleport>d__122_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)teleporter;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: private IEnumerator<float> _RunTeleport(ObstacleObj teleporter) { } | RVA 0x767AA0 | VA 0x180767AA0 | Ghidra 函数: Player$$_RunTeleport ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___RunTeleport(Player_o *__this,ObstacleObj_o *teleporter,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834436b3 == '\0') {
    FUN_1802b54c0(&Player_<_RunTeleport>d__122_TypeInfo);
    DAT_1834436b3 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunTeleport>d__122_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    (__this_00->fields).distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)teleporter;
    thunk_FUN_180331db0(&(__this_00->fields).distanceJoint2D,teleporter);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Player :: public void RunGameOver() { } | RVA 0x763460 | VA 0x180763460 | Ghidra 函数: Player$$RunGameOver ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunGameOver(Player_o *__this,MethodInfo *method)

{
  PlayerCharController_o *__this_00;
  code *pcVar1;
  PlayerCharController_array *pPVar2;
  uint uVar3;
  longlong lVar4;
  
  if (DAT_1834436b4 == '\0') {
    FUN_1802b54c0(&StringLiteral_10290);
    DAT_1834436b4 = '\x01';
  }
  pPVar2 = (__this->fields).CharControllers;
  uVar3 = 0;
  if (pPVar2 != (PlayerCharController_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pPVar2->max_length <= (int)uVar3) {
        return;
      }
      if (pPVar2 == (PlayerCharController_array *)0x0) break;
      if (*(uint *)&pPVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(PlayerCharController_o **)((longlong)pPVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (PlayerCharController_o *)0x0) break;
      PlayerCharController__TriggerSpecialAnim(__this_00,StringLiteral_10290,(MethodInfo *)0x0);
      pPVar2 = (__this->fields).CharControllers;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pPVar2 != (PlayerCharController_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: public void RunShieldBounce() { } | RVA 0x764C10 | VA 0x180764C10 | Ghidra 函数: Player$$RunShieldBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player__RunShieldBounce(Player_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834436b5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834436b5 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curShieldBounce.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_1834436b6 == '\0') {
    FUN_1802b54c0(&Player_<_RunShieldBounce>d__126_TypeInfo);
    DAT_1834436b6 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunShieldBounce>d__126_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject,
                           (MethodInfo *)0x0);
    MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    (__this->fields)._curShieldBounce.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player :: private IEnumerator<float> _RunShieldBounce() { } | RVA 0x767A30 | VA 0x180767A30 | Ghidra 函数: Player$$_RunShieldBounce ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
Player___RunShieldBounce(Player_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_1834436b6 == '\0') {
    FUN_1802b54c0(&Player_<_RunShieldBounce>d__126_TypeInfo);
    DAT_1834436b6 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(Player_<_RunShieldBounce>d__126_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Player :: public void .ctor() { } | RVA 0x767C10 | VA 0x180767C10 | Ghidra 函数: Player$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player___ctor(Player_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerStatusEffInd__o *__this_00;
  UnityEngine_Collider_array *pUVar1;
  
  if (DAT_1834436b7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Collider___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PlayerStatusEffInd>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PlayerStatusEffInd>_TypeInfo);
    DAT_1834436b7 = '\x01';
  }
  (__this->fields).LastShieldUseTime = -9999.0;
  (__this->fields).SpeedMult = 1.0;
  (__this->fields).LastDamagedTime = -9999.0;
  (__this->fields).LastInvalidShootTime = -9999.0;
  (__this->fields)._lastShootBeat = -1;
  __this_00 = (System_Collections_Generic_List_PlayerStatusEffInd__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PlayerStatusEffInd>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<PlayerStatusEffInd>__ctor__);
  (__this->fields).AttachedInds = __this_00;
  thunk_FUN_180331db0(&(__this->fields).AttachedInds,__this_00);
  pUVar1 = (UnityEngine_Collider_array *)FUN_1802b4870(UnityEngine_Collider___TypeInfo,10);
  (__this->fields)._colAlloc = pUVar1;
  thunk_FUN_180331db0(&(__this->fields)._colAlloc);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Player :: private static void .cctor() { } | RVA 0x767BC0 | VA 0x180767BC0 | Ghidra 函数: Player$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player___cctor(MethodInfo *method)

{
  Player_StaticFields *pPVar1;
  
  if (DAT_1834436b8 == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_1834436b8 = '\x01';
  }
  pPVar1 = Player_TypeInfo->static_fields;
  (pPVar1->kDefaultSpritePos).fields.x = 0.0;
  (pPVar1->kDefaultSpritePos).fields.y = 0.0;
  (pPVar1->kDefaultSpritePos).fields.z = -0.25;
  return;
}

/* ==================== Player.<_HitFlash>d__73 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== Player.<_HitFlash>d__73 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Player.<_HitFlash>d__73 :: private bool MoveNext() { } | RVA 0x3CE1B0 | VA 0x1803CE1B0 | Ghidra 函数: Player.<_HitFlash>d__73$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_HitFlash>d__73__MoveNext(Player___HitFlash_d__73_o *__this,MethodInfo *method)

{
  int iVar1;
  TimeMgr_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar4;
  
  if (DAT_183441d90 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441d90 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    __this_00 = TimeMgr_TypeInfo->static_fields->I;
    if (__this_00 != (TimeMgr_o *)0x0) {
      routine = TimeMgr___WaitForGameSeconds(__this_00,0.25,(MethodInfo *)0x0);
      fVar4 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar4;
      (__this->fields).__1__state = 1;
      return true;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar3 = (*pcVar2)();
    return (bool)uVar3;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== Player.<_HitFlash>d__73 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== Player.<_HitFlash>d__73 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CE250 | VA 0x1803CE250 | Ghidra 函数: Player.<_HitFlash>d__73$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_HitFlash>d__73__System_Collections_IEnumerator_Reset
               (Player___HitFlash_d__73_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_Player_<_HitFlash>d__73_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player.<_HitFlash>d__73 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}

/* ==================== Player.<_RunFuserFX>d__80 :: private bool MoveNext() { } | RVA 0x3CFF30 | VA 0x1803CFF30 | Ghidra 函数: Player.<_RunFuserFX>d__80$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_RunFuserFX>d__80__MoveNext(Player___RunFuserFX_d__80_o *__this,MethodInfo *method)

{
  int iVar1;
  Player_o *__this_00;
  GameMgr_o *__this_01;
  FXMgr_o *pFVar2;
  AudioMgr_o *__this_02;
  InputMgr_o *__this_03;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  PartSys_o *__this_04;
  UnityEngine_Transform_o *p;
  float fVar8;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Color_o aUStack_38 [3];
  
  if (DAT_183441d91 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10641);
    FUN_1802b54c0(&StringLiteral_12802);
    DAT_183441d91 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pFVar2 = FXMgr_TypeInfo->static_fields->I;
    if (__this_00 == (Player_o *)0x0) {
LAB_1803d029e:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar5 = (*pcVar3)();
      return (bool)uVar5;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d029e;
    pUVar7 = UnityEngine_Transform__get_position(&UStack_48,pUVar6,(MethodInfo *)0x0);
    aUStack_38[0].fields.r = (pUVar7->fields).x;
    aUStack_38[0].fields.g = (pUVar7->fields).y;
    if (pFVar2 == (FXMgr_o *)0x0) goto LAB_1803d029e;
    UStack_48.fields.y = SUB84(aUStack_38[0].fields._0_8_,4) + 0.0;
    UStack_48.fields.x = (float)aUStack_38[0].fields._0_8_ + 0.0;
    UStack_48.fields.z = (pUVar7->fields).z - 0.5;
    __this_04 = FXMgr__CreatePartSys(pFVar2,0x18,&UStack_48,(MethodInfo *)0x0);
    if (__this_04 == (PartSys_o *)0x0) goto LAB_1803d029e;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0)
    ;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d029e;
    UnityEngine_Transform__SetParent__ICF2(pUVar6,p,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_02 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_02 == (AudioMgr_o *)0x0) goto LAB_1803d029e;
    AudioMgr__PlayEvent(__this_02,StringLiteral_10641,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pFVar2 = FXMgr_TypeInfo->static_fields->I;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d029e;
    pUVar7 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_38,pUVar6,(MethodInfo *)0x0);
    UStack_48.fields.x = (pUVar7->fields).x;
    UStack_48.fields.y = (pUVar7->fields).y;
    fVar8 = (float)UStack_48.fields._0_8_;
    if (pFVar2 == (FXMgr_o *)0x0) goto LAB_1803d029e;
    UStack_48.fields.y = SUB84(UStack_48.fields._0_8_,4) + 1.0;
    UStack_48.fields.x = fVar8 + 0.0;
    aUStack_38[0].fields.r = 1.0;
    aUStack_38[0].fields.g = 0.0;
    aUStack_38[0].fields.b = 1.0;
    aUStack_38[0].fields.a = 1.0;
    UStack_48.fields.z = (pUVar7->fields).z - 1.0;
    FXMgr__CreateTextPart(pFVar2,&UStack_48,StringLiteral_12802,aUStack_38,false,(MethodInfo *)0x0);
    Player__VibrateController(__this_00,1.0,0.2,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_03 = InputMgr_TypeInfo->static_fields->I;
    if (__this_03 == (InputMgr_o *)0x0) goto LAB_1803d029e;
    InputMgr__RunHaptics(__this_03,1.0,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar8 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar8;
    (__this->fields).__1__state = 1;
LAB_1803d0009:
    bVar4 = true;
  }
  else {
    if ((iVar1 == 1) || (iVar1 == 2)) {
      (__this->fields).__1__state = -1;
      __this_01 = GameMgr_TypeInfo->static_fields->I;
      if (__this_01 == (GameMgr_o *)0x0) goto LAB_1803d029e;
      if ((__this_01->fields).CurState == 0) {
        if (__this_01 == (GameMgr_o *)0x0) goto LAB_1803d029e;
        GameMgr__SetState(__this_01,4,false,(MethodInfo *)0x0);
      }
      else if ((__this_01->fields).CurState != 1) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803d0009;
      }
    }
    bVar4 = false;
  }
  return bVar4;
}

/* ==================== Player.<_RunFuserFX>d__80 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D02B0 | VA 0x1803D02B0 | Ghidra 函数: Player.<_RunFuserFX>d__80$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_RunFuserFX>d__80__System_Collections_IEnumerator_Reset
               (Player___RunFuserFX_d__80_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Player_<_RunFuserFX>d__80_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player.<_RunHitKnockback>d__59 :: private bool MoveNext() { } | RVA 0x3D02F0 | VA 0x1803D02F0 | Ghidra 函数: Player.<_RunHitKnockback>d__59$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_RunHitKnockback>d__59__MoveNext
               (Player___RunHitKnockback_d__59_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  Player_o *__this_00;
  TimeMgr_o *pTVar5;
  code *pcVar6;
  undefined uVar7;
  double dVar8;
  undefined auVar9 [16];
  float fVar10;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441d92 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441d92 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (Player_o *)0x0) goto LAB_1803d059b;
    (__this_00->fields)._isKnockingBack = true;
    aUStack_48[0].fields.x = (__this->fields).tgtPos.fields.x;
    aUStack_48[0].fields.y = (__this->fields).tgtPos.fields.y;
    fVar10 = (__this->fields).startPos.fields.z;
    fVar4 = (__this->fields).tgtPos.fields.z;
    uVar1._0_4_ = (__this->fields).startPos.fields.x;
    uVar1._4_4_ = (__this->fields).startPos.fields.y;
    if (DAT_183441c9e == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9e = '\x01';
    }
    fStack_58 = (float)uVar1;
    fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
    fStack_58 = fStack_58 - aUStack_48[0].fields.x;
    fStack_54 = fStack_54 - aUStack_48[0].fields.y;
    fVar10 = fVar10 - fVar4;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar8 = (double)(fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar10 * fVar10);
    if (dVar8 < 0.0) {
      dVar8 = (double)FUN_18034a160();
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar8;
      auVar9 = sqrtpd(ZEXT816(0),auVar9);
      dVar8 = auVar9._0_8_;
    }
    (__this->fields)._len_5__2 = (float)dVar8 * 0.2;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1803d059b;
    (__this->fields)._startTime_5__3 = (pTVar5->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    fVar10 = (__this->fields)._len_5__2;
    if (fVar10 <= (pTVar5->fields)._gameTime - (__this->fields)._startTime_5__3) {
      if (__this_00 != (Player_o *)0x0) {
        aUStack_48[0].fields.x = (__this->fields).tgtPos.fields.x;
        aUStack_48[0].fields.y = (__this->fields).tgtPos.fields.y;
        aUStack_48[0].fields.z = (__this->fields).tgtPos.fields.z;
        Player__SetPos(__this_00,aUStack_48,false,(MethodInfo *)0x0);
        (__this_00->fields)._isKnockingBack = false;
        return false;
      }
    }
    else {
      fVar10 = TimeMgr__GetPct(pTVar5,(__this->fields)._startTime_5__3,fVar10,(MethodInfo *)0x0);
      aUStack_48[0].fields.x = (__this->fields).tgtPos.fields.x;
      aUStack_48[0].fields.y = (__this->fields).tgtPos.fields.y;
      uVar2._0_4_ = (__this->fields).startPos.fields.x;
      uVar2._4_4_ = (__this->fields).startPos.fields.y;
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
      fStack_58 = (float)uVar2;
      fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
      aUStack_48[0].fields.z =
           ((__this->fields).tgtPos.fields.z - (__this->fields).startPos.fields.z) * fVar10 +
           (__this->fields).startPos.fields.z;
      if (__this_00 != (Player_o *)0x0) {
        aUStack_48[0].fields.y = (aUStack_48[0].fields.y - fStack_54) * fVar10 + fStack_54;
        aUStack_48[0].fields.x = (aUStack_48[0].fields.x - fStack_58) * fVar10 + fStack_58;
        Player__SetPos(__this_00,aUStack_48,false,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1803d059b:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== Player.<_RunHitKnockback>d__59 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D05B0 | VA 0x1803D05B0 | Ghidra 函数: Player.<_RunHitKnockback>d__59$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_RunHitKnockback>d__59__System_Collections_IEnumerator_Reset
               (Player___RunHitKnockback_d__59_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Player_<_RunHitKnockback>d__59_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player.<_RunLevelUpFX>d__78 :: private bool MoveNext() { } | RVA 0x3D05F0 | VA 0x1803D05F0 | Ghidra 函数: Player.<_RunLevelUpFX>d__78$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_RunLevelUpFX>d__78__MoveNext(Player___RunLevelUpFX_d__78_o *__this,MethodInfo *method)

{
  int iVar1;
  Player_o *__this_00;
  GameMgr_o *pGVar2;
  AudioMgr_o *__this_01;
  InputMgr_o *__this_02;
  FXMgr_o *pFVar3;
  UpgradeMgr_o *__this_03;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  System_String_o *pSVar9;
  PartSys_o *__this_04;
  UnityEngine_Transform_o *p;
  float fVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Color_o aUStack_68 [6];
  
  if (DAT_183441d93 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10670);
    FUN_1802b54c0(&StringLiteral_13361);
    FUN_1802b54c0(&StringLiteral_10648);
    DAT_183441d93 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (Player_o *)0x0) {
LAB_1803d0b63:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    (__this_00->fields).IsRunningLevelUp = true;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if (__this_01 == (AudioMgr_o *)0x0) goto LAB_1803d0b63;
    AudioMgr__PlayEvent(__this_01,StringLiteral_10648,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    Player__VibrateController(__this_00,1.0,0.2,(MethodInfo *)0x0);
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_02 = InputMgr_TypeInfo->static_fields->I;
    if (__this_02 == (InputMgr_o *)0x0) goto LAB_1803d0b63;
    InputMgr__RunHaptics(__this_02,1.0,(MethodInfo *)0x0);
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d0b63;
    pUVar8 = UnityEngine_Transform__get_position(&UStack_78,pUVar7,(MethodInfo *)0x0);
    aUStack_68[0].fields.r = (pUVar8->fields).x;
    aUStack_68[0].fields.g = (pUVar8->fields).y;
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_1803d0b63;
    UStack_78.fields.y = SUB84(aUStack_68[0].fields._0_8_,4) + 1.5;
    UStack_78.fields.x = (float)aUStack_68[0].fields._0_8_ + 0.0;
    aUStack_68[0].fields.r = 1.0;
    aUStack_68[0].fields.g = 0.9215686;
    aUStack_68[0].fields.b = 0.01568628;
    aUStack_68[0].fields.a = 1.0;
    UStack_78.fields.z = (pUVar8->fields).z - 1.0;
    FXMgr__CreateTextPart(pFVar3,&UStack_78,StringLiteral_13361,aUStack_68,false,(MethodInfo *)0x0);
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d0b63;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_68,pUVar7,(MethodInfo *)0x0);
    UStack_78.fields.x = (pUVar8->fields).x;
    UStack_78.fields.y = (pUVar8->fields).y;
    fVar11 = (pUVar8->fields).z;
    fVar10 = (float)UStack_78.fields._0_8_;
    fVar12 = SUB84(UStack_78.fields._0_8_,4);
    __this_03 = UpgradeMgr_TypeInfo->static_fields->I;
    if (__this_03 == (UpgradeMgr_o *)0x0) goto LAB_1803d0b63;
    pSVar9 = UpgradeMgr__GetStatLabelSlug(__this_03,(__this->fields).st,(MethodInfo *)0x0);
    if (*(int *)&(I2_Loc_LocalizationManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar9 = I2_Loc_LocalizationManager__GetTranslation
                       (pSVar9,true,0,true,false,(UnityEngine_GameObject_o *)0x0,
                        (System_String_o *)0x0,true,(MethodInfo *)0x0);
    pSVar9 = System_String__Concat(StringLiteral_10670,pSVar9,(MethodInfo *)0x0);
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_1803d0b63;
    UStack_78.fields.y = fVar12 + 1.0;
    UStack_78.fields.x = fVar10 + 0.0;
    aUStack_68[0].fields.r = 1.0;
    aUStack_68[0].fields.g = 1.0;
    aUStack_68[0].fields.b = 1.0;
    aUStack_68[0].fields.a = 1.0;
    UStack_78.fields.z = fVar11 - 1.0;
    FXMgr__CreateTextPart(pFVar3,&UStack_78,pSVar9,aUStack_68,true,(MethodInfo *)0x0);
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d0b63;
    pUVar8 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)aUStack_68,pUVar7,(MethodInfo *)0x0);
    UStack_78.fields.x = (pUVar8->fields).x;
    UStack_78.fields.y = (pUVar8->fields).y;
    fVar11 = (float)UStack_78.fields._0_8_;
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_1803d0b63;
    UStack_78.fields.y = SUB84(UStack_78.fields._0_8_,4) + 0.0;
    UStack_78.fields.x = fVar11 + 0.0;
    UStack_78.fields.z = (pUVar8->fields).z - 0.5;
    __this_04 = FXMgr__CreatePartSys(pFVar3,0xc,&UStack_78,(MethodInfo *)0x0);
    if (__this_04 == (PartSys_o *)0x0) goto LAB_1803d0b63;
    pUVar7 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0)
    ;
    if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d0b63;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,p,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar11 = MEC_Timing__WaitForSeconds(0.4,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar11;
    (__this->fields).__1__state = 1;
LAB_1803d072e:
    bVar5 = true;
  }
  else {
    if ((iVar1 == 1) || (iVar1 == 2)) {
      (__this->fields).__1__state = -1;
      pGVar2 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GameMgr_o *)0x0) goto LAB_1803d0b63;
      if ((pGVar2->fields).CurState == 0) {
        if (__this_00 == (Player_o *)0x0) goto LAB_1803d0b63;
        (__this_00->fields).IsRunningLevelUp = false;
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        if (PlayerPrefsMgr_TypeInfo->static_fields->sPoolLevelUps == false) {
          pGVar2 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GameMgr_o *)0x0) goto LAB_1803d0b63;
          GameMgr__SetState(pGVar2,2,false,(MethodInfo *)0x0);
        }
      }
      else if ((pGVar2->fields).CurState != 1) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803d072e;
      }
    }
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== Player.<_RunLevelUpFX>d__78 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D0B70 | VA 0x1803D0B70 | Ghidra 函数: Player.<_RunLevelUpFX>d__78$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_RunLevelUpFX>d__78__System_Collections_IEnumerator_Reset
               (Player___RunLevelUpFX_d__78_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Player_<_RunLevelUpFX>d__78_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player.<_RunShieldBounce>d__126 :: private bool MoveNext() { } | RVA 0x3D1CC0 | VA 0x1803D1CC0 | Ghidra 函数: Player.<_RunShieldBounce>d__126$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_RunShieldBounce>d__126__MoveNext
               (Player___RunShieldBounce_d__126_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  Player_o *pPVar6;
  InputMgr_o *__this_00;
  TimeMgr_o *pTVar7;
  UnityEngine_GameObject_o *pUVar8;
  AnimCurveMgr_o *pAVar9;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar10;
  undefined uVar11;
  UnityEngine_Transform_o *pUVar12;
  float fVar13;
  float fVar14;
  float fStack_48;
  float fStack_44;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183441d94 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441d94 = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  pPVar6 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._len_5__2 = 0.25;
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803d1f9a;
    fVar14 = (pTVar7->fields)._gameTime;
    (__this->fields)._startPos_5__4.fields.x = 0.0;
    (__this->fields)._startPos_5__4.fields.y = 1.44;
    (__this->fields)._startPos_5__4.fields.z = -0.74;
    (__this->fields)._startTime_5__3 = fVar14;
    (__this->fields)._bouncePos_5__5.fields.x = 0.0;
    (__this->fields)._bouncePos_5__5.fields.y = 1.3;
    (__this->fields)._bouncePos_5__5.fields.z = -0.74;
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_00 = InputMgr_TypeInfo->static_fields->I;
    if (__this_00 == (InputMgr_o *)0x0) goto LAB_1803d1f9a;
    InputMgr__RunHaptics(__this_00,0.3,(MethodInfo *)0x0);
  }
  else {
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        (__this->fields).__1__state = -1;
        return false;
      }
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  fVar14 = (__this->fields)._len_5__2;
  if (fVar14 <= fVar13 - (__this->fields)._startTime_5__3) {
    if (((pPVar6 != (Player_o *)0x0) &&
        (pUVar8 = (pPVar6->fields).WrapperShield, pUVar8 != (UnityEngine_GameObject_o *)0x0)) &&
       (pUVar12 = UnityEngine_GameObject__get_transform(pUVar8,(MethodInfo *)0x0),
       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_38[0].fields.z = (__this->fields)._startPos_5__4.fields.z;
      aUStack_38[0].fields.x = (__this->fields)._startPos_5__4.fields.x;
      aUStack_38[0].fields.y = (__this->fields)._startPos_5__4.fields.y;
      UnityEngine_Transform__set_localPosition(pUVar12,aUStack_38,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  else {
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (((pTVar7 != (TimeMgr_o *)0x0) &&
        (fVar13 = (pTVar7->fields)._gameTime, fVar1 = (__this->fields)._startTime_5__3,
        pPVar6 != (Player_o *)0x0)) &&
       (pUVar8 = (pPVar6->fields).WrapperShield, pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
      pUVar12 = UnityEngine_GameObject__get_transform(pUVar8,(MethodInfo *)0x0);
      pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar9 != (AnimCurveMgr_o *)0x0) &&
         (__this_01 = (pAVar9->fields).CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0))
      {
        uVar2._0_4_ = (__this->fields)._bouncePos_5__5.fields.x;
        uVar2._4_4_ = (__this->fields)._bouncePos_5__5.fields.y;
        aUStack_38[0].fields.x = (__this->fields)._startPos_5__4.fields.x;
        aUStack_38[0].fields.y = (__this->fields)._startPos_5__4.fields.y;
        fVar4 = (__this->fields)._startPos_5__4.fields.z;
        fVar5 = (__this->fields)._bouncePos_5__5.fields.z;
        fVar14 = UnityEngine_AnimationCurve__Evaluate
                           (__this_01,(fVar13 - fVar1) / fVar14,(MethodInfo *)0x0);
        if (fVar14 < 0.0) {
          fVar14 = 0.0;
        }
        else if (1.0 < fVar14) {
          fVar14 = 1.0;
        }
        fStack_48 = (float)uVar2;
        fStack_44 = (float)((ulonglong)uVar2 >> 0x20);
        aUStack_38[0].fields.z = (fVar5 - fVar4) * fVar14 + fVar4;
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.y =
               (fStack_44 - aUStack_38[0].fields.y) * fVar14 + aUStack_38[0].fields.y;
          aUStack_38[0].fields.x =
               (fStack_48 - aUStack_38[0].fields.x) * fVar14 + aUStack_38[0].fields.x;
          UnityEngine_Transform__set_localPosition(pUVar12,aUStack_38,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1803d1f9a:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar11 = (*pcVar10)();
  return (bool)uVar11;
}

/* ==================== Player.<_RunShieldBounce>d__126 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D1FA0 | VA 0x1803D1FA0 | Ghidra 函数: Player.<_RunShieldBounce>d__126$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_RunShieldBounce>d__126__System_Collections_IEnumerator_Reset
               (Player___RunShieldBounce_d__126_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Player_<_RunShieldBounce>d__126_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player.<_RunTeleport>d__122 :: private bool MoveNext() { } | RVA 0x3D2480 | VA 0x1803D2480 | Ghidra 函数: Player.<_RunTeleport>d__122$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_RunTeleport>d__122__MoveNext(Player___RunTeleport_d__122_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  Player_o *__this_00;
  BallMgr_o *__this_01;
  GridMgr_o *pGVar5;
  ObstacleObj_o *pOVar6;
  TimeMgr_o *pTVar7;
  AudioMgr_o *pAVar8;
  LevelMgr_o *pLVar9;
  LevelInfo_o *pLVar10;
  CamMgr_o *pCVar11;
  FXMgr_o *pFVar12;
  GameBallPreview_o *pGVar13;
  code *pcVar14;
  undefined8 uVar15;
  int32_t iVar16;
  int32_t iVar17;
  undefined8 uVar18;
  FMODUnity_EventReference_Fields *pFVar19;
  undefined uVar20;
  TrailVFX_o *pTVar21;
  UnityEngine_Transform_o *p;
  UnityEngine_Transform_o *pUVar22;
  UnityEngine_Vector3_o *pUVar23;
  UnityEngine_GameObject_o *pUVar24;
  bool bVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fStack_98;
  float fStack_94;
  UnityEngine_Vector3_o UStack_88;
  FMODUnity_EventReference_o aFStack_78 [6];
  
  if (DAT_183441d95 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10410);
    DAT_183441d95 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  bVar25 = true;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    uVar15 = UStack_88.fields._0_8_;
    if (__this_00 != (Player_o *)0x0) {
      (__this_00->fields).CurState = 1;
      (__this_00->fields)._didTeleportDurCurMove = true;
      pGVar13 = GameBallPreview_TypeInfo->static_fields->I;
      if ((pGVar13 != (GameBallPreview_o *)0x0) &&
         (pUVar24 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pGVar13,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pUVar24 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar24,false,(MethodInfo *)0x0);
        __this_01 = BallMgr_TypeInfo->static_fields->I;
        uVar15 = UStack_88.fields._0_8_;
        if (__this_01 != (BallMgr_o *)0x0) {
          BallMgr__CancelShoot(__this_01,(MethodInfo *)0x0);
          pUVar22 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          uVar15 = UStack_88.fields._0_8_;
          if (pUVar22 != (UnityEngine_Transform_o *)0x0) {
            pUVar23 = UnityEngine_Transform__get_position(&UStack_88,pUVar22,(MethodInfo *)0x0);
            fVar30 = (pUVar23->fields).z;
            fVar26 = (pUVar23->fields).y;
            (__this->fields)._startPos_5__2.fields.x = (pUVar23->fields).x;
            (__this->fields)._startPos_5__2.fields.y = fVar26;
            (__this->fields)._startPos_5__2.fields.z = fVar30;
            pOVar6 = (__this->fields).teleporter;
            uVar15 = UStack_88.fields._0_8_;
            if ((pOVar6 != (ObstacleObj_o *)0x0) &&
               (pUVar22 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pOVar6,(MethodInfo *)0x0),
               uVar15 = UStack_88.fields._0_8_, pUVar22 != (UnityEngine_Transform_o *)0x0)) {
              pUVar23 = UnityEngine_Transform__get_position(&UStack_88,pUVar22,(MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar23->fields).x;
              uVar1._4_4_ = (pUVar23->fields).y;
              fVar30 = (pUVar23->fields).z;
              uVar15 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 0.0,(float)uVar1 + 0.0);
              (__this->fields)._dropPos_5__3.fields.x = (float)(int)uVar15;
              (__this->fields)._dropPos_5__3.fields.y = (float)(int)((ulonglong)uVar15 >> 0x20);
              (__this->fields)._dropPos_5__3.fields.z = fVar30 + 2.0;
              fVar30 = Player__GetMinX(__this_00,(MethodInfo *)0x0);
              fVar26 = Player__GetMaxX(__this_00,(MethodInfo *)0x0);
              fVar30 = UnityEngine_Random__Range(fVar30,fVar26,(MethodInfo *)0x0);
              fVar26 = Player__GetMinY(__this_00,(MethodInfo *)0x0);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              uVar15 = UStack_88.fields._0_8_;
              if (pGVar5 != (GridMgr_o *)0x0) {
                fVar28 = (pGVar5->fields).FrontEnemyY;
                fVar27 = Player__GetMaxY(__this_00,(MethodInfo *)0x0);
                if (fVar27 <= fVar28) {
                  fVar28 = fVar27;
                }
                fVar26 = UnityEngine_Random__Range(fVar26,fVar28,(MethodInfo *)0x0);
                (__this->fields)._randomPos_5__4.fields.x = (float)(int)CONCAT44(fVar26,fVar30);
                (__this->fields)._randomPos_5__4.fields.y =
                     (float)(int)(CONCAT44(fVar26,fVar30) >> 0x20);
                (__this->fields)._randomPos_5__4.fields.z = 0.0;
                if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                }
                pAVar8 = AudioMgr_TypeInfo->static_fields->I;
                uVar15 = UStack_88.fields._0_8_;
                if (pAVar8 != (AudioMgr_o *)0x0) {
                  AudioMgr__PlayEvent(pAVar8,StringLiteral_10410,(UnityEngine_Transform_o *)0x0,1.0,
                                      (MethodInfo *)0x0);
                  pOVar6 = (__this->fields).teleporter;
                  uVar29._0_4_ = (__this->fields)._randomPos_5__4.fields.x;
                  uVar29._4_4_ = (__this->fields)._randomPos_5__4.fields.y;
                  fVar30 = (__this->fields)._randomPos_5__4.fields.z;
                  while( true ) {
                    uVar15 = UStack_88.fields._0_8_;
                    if ((pOVar6 == (ObstacleObj_o *)0x0) ||
                       (pUVar22 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pOVar6,(MethodInfo *)0x0),
                       uVar15 = UStack_88.fields._0_8_, pUVar22 == (UnityEngine_Transform_o *)0x0))
                    goto LAB_1803d2ef8;
                    pUVar23 = UnityEngine_Transform__get_position
                                        (&UStack_88,pUVar22,(MethodInfo *)0x0);
                    fStack_98 = (float)uVar29;
                    fStack_94 = (float)((ulonglong)uVar29 >> 0x20);
                    aFStack_78[0].fields.Guid.fields.Data1 = (int32_t)(pUVar23->fields).x;
                    aFStack_78[0].fields.Guid.fields.Data2 = (int32_t)(pUVar23->fields).y;
                    fStack_98 = fStack_98 - (float)aFStack_78[0].fields.Guid.fields._0_8_;
                    fStack_94 = fStack_94 - SUB84(aFStack_78[0].fields.Guid.fields._0_8_,4);
                    fVar30 = fVar30 - (pUVar23->fields).z;
                    if (1.0 <= fStack_94 * fStack_94 + fStack_98 * fStack_98 + fVar30 * fVar30)
                    break;
                    fVar30 = Player__GetMinX(__this_00,(MethodInfo *)0x0);
                    fVar26 = Player__GetMaxX(__this_00,(MethodInfo *)0x0);
                    fVar26 = UnityEngine_Random__Range(fVar30,fVar26,(MethodInfo *)0x0);
                    fVar30 = Player__GetMinY(__this_00,(MethodInfo *)0x0);
                    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(GridMgr_TypeInfo);
                    }
                    pGVar5 = GridMgr_TypeInfo->static_fields->I;
                    uVar15 = UStack_88.fields._0_8_;
                    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_1803d2ef8;
                    fVar28 = (pGVar5->fields).FrontEnemyY;
                    fVar27 = Player__GetMaxY(__this_00,(MethodInfo *)0x0);
                    if (fVar27 <= fVar28) {
                      fVar28 = fVar27;
                    }
                    fVar28 = UnityEngine_Random__Range(fVar30,fVar28,(MethodInfo *)0x0);
                    fVar30 = 0.0;
                    uVar29 = CONCAT44(fVar28,fVar26);
                    (__this->fields)._randomPos_5__4.fields.x = (float)(int)uVar29;
                    (__this->fields)._randomPos_5__4.fields.y =
                         (float)(int)((ulonglong)uVar29 >> 0x20);
                    (__this->fields)._randomPos_5__4.fields.z = 0.0;
                    pOVar6 = (__this->fields).teleporter;
                  }
                  fVar30 = (__this->fields)._randomPos_5__4.fields.y;
                  (__this->fields)._randomPosTop_5__5.fields.x =
                       (__this->fields)._randomPos_5__4.fields.x;
                  (__this->fields)._randomPosTop_5__5.fields.y = fVar30;
                  (__this->fields)._randomPosTop_5__5.fields.z = -20.0;
                  pTVar7 = TimeMgr_TypeInfo->static_fields->I;
                  uVar15 = UStack_88.fields._0_8_;
                  if (pTVar7 != (TimeMgr_o *)0x0) {
                    (__this->fields)._startTime_5__6 = (pTVar7->fields)._gameTime;
                    goto LAB_1803d28f8;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1803d2ef8;
  }
  if (iVar4 == 1) {
    (__this->fields).__1__state = -1;
LAB_1803d28f8:
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    uVar15 = UStack_88.fields._0_8_;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803d2ef8;
    if (0.25 <= (pTVar7->fields)._gameTime - (__this->fields)._startTime_5__6) {
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      pOVar6 = (__this->fields).teleporter;
      if (((pOVar6 == (ObstacleObj_o *)0x0) ||
          (pUVar22 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pOVar6,(MethodInfo *)0x0),
          uVar15 = UStack_88.fields._0_8_, pUVar22 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar23 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aFStack_78,pUVar22,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pFVar12 == (FXMgr_o *)0x0)) goto LAB_1803d2ef8;
      UStack_88.fields.x = (pUVar23->fields).x;
      UStack_88.fields.y = (pUVar23->fields).y;
      UStack_88.fields.z = (pUVar23->fields).z;
      FXMgr__CreatePartSys(pFVar12,0x34,&UStack_88,(MethodInfo *)0x0);
      pTVar7 = TimeMgr_TypeInfo->static_fields->I;
      uVar15 = UStack_88.fields._0_8_;
      if (((pTVar7 == (TimeMgr_o *)0x0) ||
          ((__this->fields)._startTime_5__6 = (pTVar7->fields)._gameTime,
          __this_00 == (Player_o *)0x0)) ||
         (pUVar22 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d2ef8;
      UStack_88.fields.z = (__this->fields)._randomPosTop_5__5.fields.z;
      UStack_88.fields.x = (__this->fields)._randomPosTop_5__5.fields.x;
      UStack_88.fields.y = (__this->fields)._randomPosTop_5__5.fields.y;
      UnityEngine_Transform__set_position(pUVar22,&UStack_88,(MethodInfo *)0x0);
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      pUVar22 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar15 = UStack_88.fields._0_8_;
      if ((pUVar22 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar23 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aFStack_78,pUVar22,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pFVar12 == (FXMgr_o *)0x0)) goto LAB_1803d2ef8;
      UStack_88.fields.x = (pUVar23->fields).x;
      UStack_88.fields.y = (pUVar23->fields).y;
      UStack_88.fields.z = (pUVar23->fields).z;
      pTVar21 = FXMgr__CreateTrailVFX(pFVar12,4,&UStack_88,(MethodInfo *)0x0);
      (__this->fields)._trail_5__7 = pTVar21;
      thunk_FUN_180331db0(&(__this->fields)._trail_5__7);
      pTVar21 = (__this->fields)._trail_5__7;
      uVar15 = UStack_88.fields._0_8_;
      if (pTVar21 == (TrailVFX_o *)0x0) goto LAB_1803d2ef8;
      pUVar22 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pTVar21,(MethodInfo *)0x0);
      p = UnityEngine_Component__get_transform
                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar15 = UStack_88.fields._0_8_;
      if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d2ef8;
      UnityEngine_Transform__SetParent__ICF2(pUVar22,p,(MethodInfo *)0x0);
      pTVar21 = (__this->fields)._trail_5__7;
      uVar15 = UStack_88.fields._0_8_;
      if ((pTVar21 == (TrailVFX_o *)0x0) ||
         (pUVar22 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pTVar21,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d2ef8;
      UStack_88.fields.z = -1.5;
      UStack_88.fields.x = 0.0;
      UStack_88.fields.y = 0.0;
      UnityEngine_Transform__set_localPosition(pUVar22,&UStack_88,(MethodInfo *)0x0);
      goto LAB_1803d2bce;
    }
    fVar30 = ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__6) * 4.0;
    if (__this_00 == (Player_o *)0x0) goto LAB_1803d2ef8;
    pUVar22 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    uVar2._0_4_ = (__this->fields)._dropPos_5__3.fields.x;
    uVar2._4_4_ = (__this->fields)._dropPos_5__3.fields.y;
    uVar15._0_4_ = (__this->fields)._startPos_5__2.fields.x;
    uVar15._4_4_ = (__this->fields)._startPos_5__2.fields.y;
    if (fVar30 < 0.0) {
      fVar30 = 0.0;
    }
    else if (1.0 < fVar30) {
      fVar30 = 1.0;
    }
    fStack_98 = (float)uVar2;
    fStack_94 = (float)((ulonglong)uVar2 >> 0x20);
    UStack_88.fields.x = (float)uVar15;
    UStack_88.fields.y = SUB84(uVar15,4);
    UStack_88.fields.x = (fStack_98 - UStack_88.fields.x) * fVar30 + UStack_88.fields.x;
    if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d2ef8;
    UStack_88.fields.y = (fStack_94 - UStack_88.fields.y) * fVar30 + UStack_88.fields.y;
    UStack_88.fields.z =
         ((__this->fields)._dropPos_5__3.fields.z - (__this->fields)._startPos_5__2.fields.z) *
         fVar30 + (__this->fields)._startPos_5__2.fields.z;
    UnityEngine_Transform__set_position(pUVar22,&UStack_88,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_1803d29dc:
    bVar25 = true;
  }
  else {
    if (iVar4 == 2) {
      (__this->fields).__1__state = -1;
LAB_1803d2bce:
      pTVar7 = TimeMgr_TypeInfo->static_fields->I;
      uVar15 = UStack_88.fields._0_8_;
      if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_1803d2ef8;
      if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__6 < 0.5) {
        fVar30 = (pTVar7->fields)._gameTime - (__this->fields)._startTime_5__6;
        fVar30 = fVar30 + fVar30;
        if (__this_00 == (Player_o *)0x0) goto LAB_1803d2ef8;
        pUVar22 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        uVar15._0_4_ = (__this->fields)._randomPos_5__4.fields.x;
        uVar15._4_4_ = (__this->fields)._randomPos_5__4.fields.y;
        uVar3._0_4_ = (__this->fields)._randomPosTop_5__5.fields.x;
        uVar3._4_4_ = (__this->fields)._randomPosTop_5__5.fields.y;
        if (fVar30 < 0.0) {
          fVar30 = 0.0;
        }
        else if (1.0 < fVar30) {
          fVar30 = 1.0;
        }
        UStack_88.fields.x = (float)uVar15;
        UStack_88.fields.y = SUB84(uVar15,4);
        fStack_98 = (float)uVar3;
        fStack_94 = (float)((ulonglong)uVar3 >> 0x20);
        UStack_88.fields.x = (UStack_88.fields.x - fStack_98) * fVar30 + fStack_98;
        if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d2ef8;
        UStack_88.fields.y = (UStack_88.fields.y - fStack_94) * fVar30 + fStack_94;
        UStack_88.fields.z =
             ((__this->fields)._randomPos_5__4.fields.z -
             (__this->fields)._randomPosTop_5__5.fields.z) * fVar30 +
             (__this->fields)._randomPosTop_5__5.fields.z;
        UnityEngine_Transform__set_position(pUVar22,&UStack_88,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803d29dc;
      }
      if ((__this_00 == (Player_o *)0x0) ||
         (pUVar22 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pUVar22 == (UnityEngine_Transform_o *)0x0)) {
LAB_1803d2ef8:
        UStack_88.fields._0_8_ = uVar15;
        FUN_1802b5710();
        pcVar14 = (code *)swi(3);
        uVar20 = (*pcVar14)();
        return (bool)uVar20;
      }
      UStack_88.fields.z = (__this->fields)._randomPos_5__4.fields.z;
      UStack_88.fields.x = (__this->fields)._randomPos_5__4.fields.x;
      UStack_88.fields.y = (__this->fields)._randomPos_5__4.fields.y;
      UnityEngine_Transform__set_position(pUVar22,&UStack_88,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar8 = AudioMgr_TypeInfo->static_fields->I;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar9 = LevelMgr_TypeInfo->static_fields->I;
      uVar15 = UStack_88.fields._0_8_;
      if ((pLVar9 == (LevelMgr_o *)0x0) ||
         (pLVar10 = (pLVar9->fields).CurLevelInfo, pLVar10 == (LevelInfo_o *)0x0))
      goto LAB_1803d2ef8;
      pFVar19 = &(pLVar10->fields).DefaultEnemyLandSFX.fields;
      uVar18._0_4_ = (pFVar19->Guid).fields.Data1;
      uVar18._4_4_ = (pFVar19->Guid).fields.Data2;
      iVar16 = (pLVar10->fields).DefaultEnemyLandSFX.fields.Guid.fields.Data3;
      iVar17 = (pLVar10->fields).DefaultEnemyLandSFX.fields.Guid.fields.Data4;
      pUVar22 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar15 = UStack_88.fields._0_8_;
      if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_1803d2ef8;
      aFStack_78[0].fields.Guid.fields._0_8_ = uVar18;
      aFStack_78[0].fields.Guid.fields.Data3 = iVar16;
      aFStack_78[0].fields.Guid.fields.Data4 = iVar17;
      AudioMgr__PlayEvent(pAVar8,aFStack_78,pUVar22,1.0,(MethodInfo *)0x0);
      pCVar11 = CamMgr_TypeInfo->static_fields->I;
      uVar15 = UStack_88.fields._0_8_;
      if (pCVar11 == (CamMgr_o *)0x0) goto LAB_1803d2ef8;
      (*(pCVar11->klass->vtable)._10_ShakeScreen.methodPtr)();
      pFVar12 = FXMgr_TypeInfo->static_fields->I;
      pUVar22 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      uVar15 = UStack_88.fields._0_8_;
      if ((pUVar22 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar23 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)aFStack_78,pUVar22,(MethodInfo *)0x0),
         uVar15 = UStack_88.fields._0_8_, pFVar12 == (FXMgr_o *)0x0)) goto LAB_1803d2ef8;
      UStack_88.fields.x = (pUVar23->fields).x;
      UStack_88.fields.y = (pUVar23->fields).y;
      UStack_88.fields.z = (pUVar23->fields).z;
      FXMgr__CreatePartSys(pFVar12,0x12,&UStack_88,(MethodInfo *)0x0);
      pGVar13 = GameBallPreview_TypeInfo->static_fields->I;
      uVar15 = UStack_88.fields._0_8_;
      if (pGVar13 == (GameBallPreview_o *)0x0) goto LAB_1803d2ef8;
      pUVar24 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pGVar13,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 0) {
        if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
        }
        if (PlayerPrefsMgr_TypeInfo->static_fields->sHideUI != 2) {
          if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
          }
          bVar25 = PlayerPrefsMgr_TypeInfo->static_fields->sHideUI == 4;
        }
      }
      uVar15 = UStack_88.fields._0_8_;
      if (pUVar24 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803d2ef8;
      UnityEngine_GameObject__SetActive(pUVar24,bVar25,(MethodInfo *)0x0);
      pTVar21 = (__this->fields)._trail_5__7;
      uVar15 = UStack_88.fields._0_8_;
      if (pTVar21 == (TrailVFX_o *)0x0) goto LAB_1803d2ef8;
      TrailVFX__WaitAndRemove(pTVar21,(MethodInfo *)0x0);
      (__this_00->fields).CurState = 0;
    }
    bVar25 = false;
  }
  return bVar25;
}

/* ==================== Player.<_RunTeleport>d__122 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D2F00 | VA 0x1803D2F00 | Ghidra 函数: Player.<_RunTeleport>d__122$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_RunTeleport>d__122__System_Collections_IEnumerator_Reset
               (Player___RunTeleport_d__122_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Player_<_RunTeleport>d__122_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Player.<_SetAimDirDelayed>d__55 :: private bool MoveNext() { } | RVA 0x3D39B0 | VA 0x1803D39B0 | Ghidra 函数: Player.<_SetAimDirDelayed>d__55$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Player_<_SetAimDirDelayed>d__55__MoveNext
               (Player___SetAimDirDelayed_d__55_o *__this,MethodInfo *method)

{
  int iVar1;
  Player_o *__this_00;
  BallMgr_o *__this_01;
  code *pcVar2;
  undefined8 uVar3;
  undefined uVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Vector2_o dir;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441d96 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441d96 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar6 = MEC_Timing__WaitForSeconds(0.1,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar6;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (Player_o *)0x0) {
LAB_1803d3b02:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    if ((__this_00->fields)._isTouchingRight != false) {
      pUVar5 = Player__GetAimStartPos(aUStack_28,__this_00,0,(MethodInfo *)0x0);
      uVar3._0_4_ = (pUVar5->fields).x;
      uVar3._4_4_ = (pUVar5->fields).y;
      fVar7 = (__this->fields).dir.fields.x * 3.0 + (float)uVar3;
      fVar6 = (__this->fields).dir.fields.y * 3.0 + (float)((ulonglong)uVar3 >> 0x20);
      aUStack_28[0].fields.z = (pUVar5->fields).z + 0.0;
      uVar3 = CONCAT44(fVar6,fVar7);
      (__this_00->fields)._mousePos.fields.x = (float)(int)uVar3;
      (__this_00->fields)._mousePos.fields.y = (float)(int)((ulonglong)uVar3 >> 0x20);
      (__this_00->fields)._mousePos.fields.z = aUStack_28[0].fields.z;
      __this_01 = BallMgr_TypeInfo->static_fields->I;
      if (__this_01 == (BallMgr_o *)0x0) goto LAB_1803d3b02;
      aUStack_28[0].fields.y = fVar6;
      aUStack_28[0].fields.x = fVar7;
      dir = BallMgr__MousePosToAimDir(__this_01,aUStack_28,0,(MethodInfo *)0x0);
      Player__SetAimDir(__this_00,dir,(MethodInfo *)0x0);
    }
  }
  return false;
}

/* ==================== Player.<_SetAimDirDelayed>d__55 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3D3B10 | VA 0x1803D3B10 | Ghidra 函数: Player.<_SetAimDirDelayed>d__55$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Player_<_SetAimDirDelayed>d__55__System_Collections_IEnumerator_Reset
               (Player___SetAimDirDelayed_d__55_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Player_<_SetAimDirDelayed>d__55_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
