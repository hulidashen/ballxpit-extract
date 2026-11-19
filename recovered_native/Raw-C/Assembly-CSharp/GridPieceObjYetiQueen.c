/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjYetiQueen :: private void Awake() { } | RVA 0x45F1A0 | VA 0x18045F1A0 | Ghidra 函数: GridPieceObjYetiQueen$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__Awake(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  GridPieceObjYetiQueenShield_array *pGVar4;
  code *pcVar5;
  BoxRangeViz_array *pBVar6;
  FMOD_Studio_EventInstance_array *pFVar7;
  MEC_CoroutineHandle_array *pMVar8;
  uint uVar9;
  
  if (DAT_183442170 == '\0') {
    FUN_1802b54c0(&BoxRangeViz___TypeInfo);
    FUN_1802b54c0(&MEC_CoroutineHandle___TypeInfo);
    FUN_1802b54c0(&FMOD_Studio_EventInstance___TypeInfo);
    DAT_183442170 = '\x01';
  }
  pGVar4 = (__this->fields).Shields;
  if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
    pBVar6 = (BoxRangeViz_array *)
             FUN_1802b4870(BoxRangeViz___TypeInfo,*(undefined4 *)&pGVar4->max_length);
    (__this->fields)._punchMarker = pBVar6;
    thunk_FUN_180331db0(&(__this->fields)._punchMarker,pBVar6);
    pGVar4 = (__this->fields).Shields;
    if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
      pFVar7 = (FMOD_Studio_EventInstance_array *)
               FUN_1802b4870(FMOD_Studio_EventInstance___TypeInfo,*(undefined4 *)&pGVar4->max_length
                            );
      (__this->fields)._shieldPunchLoopingSFX = pFVar7;
      thunk_FUN_180331db0(&(__this->fields)._shieldPunchLoopingSFX,pFVar7);
      pGVar4 = (__this->fields).Shields;
      if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
        pMVar8 = (MEC_CoroutineHandle_array *)
                 FUN_1802b4870(MEC_CoroutineHandle___TypeInfo,*(undefined4 *)&pGVar4->max_length);
        (__this->fields)._shieldPunchAnim = pMVar8;
        if (_DAT_183459b48 != 0) {
          uVar9 = (uint)((ulonglong)&(__this->fields)._shieldPunchAnim >> 0xc);
          puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
          do {
            uVar3 = *puVar1;
            LOCK();
            uVar2 = *puVar1;
            if (uVar3 == uVar2) {
              *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
            }
            UNLOCK();
          } while (uVar3 != uVar2);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: public override void Init(GridPieceInst inst) { } | RVA 0x45F4A0 | VA 0x18045F4A0 | Ghidra 函数: GridPieceObjYetiQueen$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__Init
               (GridPieceObjYetiQueen_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  GridSpriteObj_o *__this_00;
  UnityEngine_Component_o *__this_01;
  longlong lVar1;
  UnityEngine_Renderer_o *__this_02;
  UnityEngine_Behaviour_o *__this_03;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_04;
  GridPieceObjYetiQueenStack_array *pGVar3;
  UnityEngine_Transform_o *__this_05;
  GridPieceObjYetiQueenShield_array *pGVar4;
  System_Action_o *__this_06;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183442171 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjYetiQueen_MyUpdate__);
    FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
    DAT_183442171 = '\x01';
  }
  GridPieceObjYetiQueen_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GridPieceObjYetiQueen_TypeInfo->static_fields,__this);
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  __this_00 = (__this->fields).super.SpriteObj;
  if ((__this_00 != (GridSpriteObj_o *)0x0) &&
     (__this_04 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
     __this_04 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(__this_04,false,(MethodInfo *)0x0);
    (__this->fields)._curTheta = 0.0;
    (__this->fields)._prevPhase = 5;
    (__this->fields)._curShieldSpacing = 1.570796;
    GridPieceObjYetiQueen__RefreshShieldPos(__this,(MethodInfo *)0x0);
    pGVar3 = (__this->fields).Stack;
    uVar5 = 0;
    if (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0) {
      lVar7 = 0x20;
      lVar6 = 0x20;
      while ((int)uVar5 < *(int *)&pGVar3->max_length) {
        pGVar3 = (__this->fields).Stack;
        if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
        if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
        __this_01 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar6 + -0x20);
        if (__this_01 == (UnityEngine_Component_o *)0x0) goto LAB_18045f82a;
        __this_05 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).Stack;
        if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
        if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
        lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar6 + -0x20);
        if ((lVar1 == 0) || (__this_05 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045f82a;
        aUStack_58[0].fields.x = 0.0;
        aUStack_58[0].fields.y = 0.0;
        aUStack_58[0].fields.z = *(float *)(lVar1 + 0x1bc);
        UnityEngine_Transform__set_localPosition(__this_05,aUStack_58,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).Stack;
        if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
        if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
        lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar6 + -0x20);
        if (((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x80), lVar1 == 0)) ||
           (__this_02 = *(UnityEngine_Renderer_o **)(lVar1 + 0x28),
           __this_02 == (UnityEngine_Renderer_o *)0x0)) goto LAB_18045f82a;
        UnityEngine_Renderer__set_enabled(__this_02,true,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).Stack;
        if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
        if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
        lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar6 + -0x20);
        if ((lVar1 == 0) ||
           (__this_03 = *(UnityEngine_Behaviour_o **)(lVar1 + 0x88),
           __this_03 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18045f82a;
        UnityEngine_Behaviour__set_enabled(__this_03,false,(MethodInfo *)0x0);
        pGVar3 = (__this->fields).Stack;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
        if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
      }
      pGVar4 = (__this->fields).Shields;
      uVar5 = 0;
      if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18045f720;
    }
  }
LAB_18045f82a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
LAB_18045f720:
  if (*(int *)&pGVar4->max_length <= (int)uVar5) {
    __this_06 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_06,(Il2CppObject *)__this,(intptr_t)Method_GridPieceObjYetiQueen_MyUpdate__,
               (MethodInfo *)0x0);
    MECUtl__RunEmulateUpdate
              (__this_06,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
               (MethodInfo *)0x0);
    return;
  }
  pGVar4 = (__this->fields).Shields;
  if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18045f82a;
  if (*(uint *)&pGVar4->max_length <= uVar5) {
LAB_18045f830:
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  lVar6 = *(longlong *)((longlong)pGVar4->m_Items + lVar7 + -0x20);
  if ((lVar6 == 0) ||
     (*(UnityEngine_BoxCollider2D_o **)(lVar6 + 0x1c0) == (UnityEngine_BoxCollider2D_o *)0x0))
  goto LAB_18045f82a;
  UnityEngine_BoxCollider2D__set_size
            (*(UnityEngine_BoxCollider2D_o **)(lVar6 + 0x1c0),
             (UnityEngine_Vector2_o)0x3f80000040400000,(MethodInfo *)0x0);
  if (*(UnityEngine_Collider2D_o **)(lVar6 + 0x1c0) == (UnityEngine_Collider2D_o *)0x0)
  goto LAB_18045f82a;
  UnityEngine_Collider2D__set_offset
            (*(UnityEngine_Collider2D_o **)(lVar6 + 0x1c0),(UnityEngine_Vector2_o)0x8000000000000000
             ,(MethodInfo *)0x0);
  pGVar4 = (__this->fields).Shields;
  uVar5 = uVar5 + 1;
  lVar7 = lVar7 + 8;
  if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18045f82a;
  goto LAB_18045f720;
}

/* ==================== GridPieceObjYetiQueen :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x4605C0 | VA 0x1804605C0 | Ghidra 函数: GridPieceObjYetiQueen$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___AnimateEntry(GridPieceObjYetiQueen_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442172 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_AnimateEntry>d__28_TypeInfo);
    DAT_183442172 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_AnimateEntry>d__28_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: public override void OnChildDied(SubGridPieceObj child) { } | RVA 0x45FBE0 | VA 0x18045FBE0 | Ghidra 函数: GridPieceObjYetiQueen$$OnChildDied ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__OnChildDied
               (GridPieceObjYetiQueen_o *__this,SubGridPieceObj_o *child,MethodInfo *method)

{
  UnityEngine_Object_o *y;
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  GridPieceObjYetiQueenStack_array *pGVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_183442173 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442173 = '\x01';
  }
  pGVar3 = (__this->fields).Stack;
  uVar4 = 0;
  if (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pGVar3->max_length <= (int)uVar4) {
        return;
      }
      pGVar3 = (__this->fields).Stack;
      if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) break;
      if (*(uint *)&pGVar3->max_length <= uVar4) {
LAB_18045fcfe:
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      y = *(UnityEngine_Object_o **)((longlong)pGVar3->m_Items + lVar5 + -0x20);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)child,y,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).Stack;
      if (bVar2) {
        if (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0) {
          if (uVar4 < *(uint *)&pGVar3->max_length) {
            coroutine = GridPieceObjYetiQueen___RunChildStackDrop
                                  (__this,pGVar3->m_Items[(int)uVar4],(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            return;
          }
          goto LAB_18045fcfe;
        }
        break;
      }
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunChildStackDrop(GridPieceObjYetiQueenStack deadStack) { } | RVA 0x460850 | VA 0x180460850 | Ghidra 函数: GridPieceObjYetiQueen$$_RunChildStackDrop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunChildStackDrop
          (GridPieceObjYetiQueen_o *__this,GridPieceObjYetiQueenStack_o *deadStack,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442174 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunChildStackDrop>d__30_TypeInfo);
    DAT_183442174 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunChildStackDrop>d__30_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  msg[1].monitor = deadStack;
  thunk_FUN_180331db0(&msg[1].monitor,deadStack);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: public override void Die(bool runDeathAnim) { } | RVA 0x45F280 | VA 0x18045F280 | Ghidra 函数: GridPieceObjYetiQueen$$Die ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__Die
               (GridPieceObjYetiQueen_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  MEC_CoroutineHandle_Fields handle_00;
  code *pcVar1;
  MEC_CoroutineHandle_array *pMVar2;
  longlong lVar3;
  uint uVar4;
  
  if (DAT_183442175 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442175 = '\x01';
  }
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._spacingAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._rotAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._rAnim.fields._id,(MethodInfo *)0x0);
  pMVar2 = (__this->fields)._shieldPunchAnim;
  uVar4 = 0;
  if (pMVar2 != (MEC_CoroutineHandle_array *)0x0) {
    lVar3 = 0x20;
    do {
      if (*(int *)&pMVar2->max_length <= (int)uVar4) {
        return;
      }
      pMVar2 = (__this->fields)._shieldPunchAnim;
      if (pMVar2 == (MEC_CoroutineHandle_array *)0x0) break;
      if (*(uint *)&pMVar2->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      handle_00._id =
           ((MEC_CoroutineHandle_Fields *)
           ((longlong)&(((MEC_CoroutineHandle_array *)(pMVar2->m_Items + -8))->obj).klass + lVar3))
           ->_id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle_00._id,(MethodInfo *)0x0);
      pMVar2 = (__this->fields)._shieldPunchAnim;
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 4;
    } while (pMVar2 != (MEC_CoroutineHandle_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: public override void Reset() { } | RVA 0x45FEF0 | VA 0x18045FEF0 | Ghidra 函数: GridPieceObjYetiQueen$$Reset ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__Reset(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  MEC_CoroutineHandle_Fields handle_00;
  AudioMgr_o *pAVar1;
  GameMgr_o *pGVar2;
  code *pcVar3;
  bool bVar4;
  MEC_CoroutineHandle_array *pMVar5;
  FMOD_Studio_EventInstance_array *pFVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  
  if (DAT_183442176 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442176 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._spacingAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._phaseAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._rotAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._rAnim.fields._id,(MethodInfo *)0x0);
  pMVar5 = (__this->fields)._shieldPunchAnim;
  uVar8 = 0;
  uVar7 = 0;
  if (pMVar5 != (MEC_CoroutineHandle_array *)0x0) {
    lVar9 = 0x20;
    lVar10 = 0x20;
    do {
      if (*(int *)&pMVar5->max_length <= (int)uVar7) {
        bVar4 = FMOD_Studio_EventInstance__isValid
                          ((FMOD_Studio_EventInstance_o)&(__this->fields)._curLoopingSFX,
                           (MethodInfo *)0x0);
        if (bVar4) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar1 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar1 == (AudioMgr_o *)0x0) break;
          AudioMgr__StopEventInst
                    (pAVar1,(FMOD_Studio_EventInstance_o)
                            (__this->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
          pGVar2 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GameMgr_o *)0x0) break;
          GameMgr__DeregisterLoopingSFX
                    (pGVar2,(FMOD_Studio_EventInstance_o)
                            (__this->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
        }
        bVar4 = FMOD_Studio_EventInstance__isValid
                          ((FMOD_Studio_EventInstance_o)&(__this->fields)._shieldSlideLoopingSFX,
                           (MethodInfo *)0x0);
        if (bVar4) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar1 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar1 == (AudioMgr_o *)0x0) break;
          AudioMgr__StopEventInst
                    (pAVar1,(FMOD_Studio_EventInstance_o)
                            (__this->fields)._shieldSlideLoopingSFX.fields.handle,(MethodInfo *)0x0)
          ;
          pGVar2 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GameMgr_o *)0x0) break;
          GameMgr__DeregisterLoopingSFX
                    (pGVar2,(FMOD_Studio_EventInstance_o)
                            (__this->fields)._shieldSlideLoopingSFX.fields.handle,(MethodInfo *)0x0)
          ;
        }
        pFVar6 = (__this->fields)._shieldPunchLoopingSFX;
        if (pFVar6 != (FMOD_Studio_EventInstance_array *)0x0) goto LAB_180460112;
        break;
      }
      pMVar5 = (__this->fields)._shieldPunchAnim;
      if (pMVar5 == (MEC_CoroutineHandle_array *)0x0) break;
      if (*(uint *)&pMVar5->max_length <= uVar7) goto LAB_180460203;
      handle_00._id =
           ((MEC_CoroutineHandle_Fields *)
           ((longlong)&(((MEC_CoroutineHandle_array *)(pMVar5->m_Items + -8))->obj).klass + lVar10))
           ->_id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle_00._id,(MethodInfo *)0x0);
      pMVar5 = (__this->fields)._shieldPunchAnim;
      uVar7 = uVar7 + 1;
      lVar10 = lVar10 + 4;
    } while (pMVar5 != (MEC_CoroutineHandle_array *)0x0);
  }
  goto LAB_1804601fd;
  while( true ) {
    pFVar6 = (__this->fields)._shieldPunchLoopingSFX;
    uVar8 = uVar8 + 1;
    lVar9 = lVar9 + 8;
    if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
LAB_180460112:
    if (*(int *)&pFVar6->max_length <= (int)uVar8) {
      return;
    }
    pFVar6 = (__this->fields)._shieldPunchLoopingSFX;
    if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
    if (*(uint *)&pFVar6->max_length <= uVar8) goto LAB_180460203;
    bVar4 = FMOD_Studio_EventInstance__isValid
                      ((FMOD_Studio_EventInstance_o)(pFVar6->m_Items + (int)uVar8),(MethodInfo *)0x0
                      );
    if (bVar4) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pFVar6 = (__this->fields)._shieldPunchLoopingSFX;
      pAVar1 = AudioMgr_TypeInfo->static_fields->I;
      if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
      if (*(uint *)&pFVar6->max_length <= uVar8) {
LAB_180460203:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (pAVar1 == (AudioMgr_o *)0x0) break;
      AudioMgr__StopEventInst
                (pAVar1,(FMOD_Studio_EventInstance_o)
                        ((FMOD_Studio_EventInstance_Fields *)
                        ((longlong)
                         &(((FMOD_Studio_EventInstance_array *)(pFVar6->m_Items + -4))->obj).klass +
                        lVar9))->handle,(MethodInfo *)0x0);
      pFVar6 = (__this->fields)._shieldPunchLoopingSFX;
      pGVar2 = GameMgr_TypeInfo->static_fields->I;
      if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
      if (*(uint *)&pFVar6->max_length <= uVar8) goto LAB_180460203;
      if (pGVar2 == (GameMgr_o *)0x0) break;
      GameMgr__DeregisterLoopingSFX
                (pGVar2,(FMOD_Studio_EventInstance_o)
                        ((FMOD_Studio_EventInstance_Fields *)
                        ((longlong)
                         &(((FMOD_Studio_EventInstance_array *)(pFVar6->m_Items + -4))->obj).klass +
                        lVar9))->handle,(MethodInfo *)0x0);
    }
  }
LAB_1804601fd:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: private void MyUpdate() { } | RVA 0x45FAC0 | VA 0x18045FAC0 | Ghidra 函数: GridPieceObjYetiQueen$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__MyUpdate(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  GameMgr_o *pGVar1;
  code *pcVar2;
  char cVar3;
  float fVar4;
  
  if (DAT_183442177 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17043);
    DAT_183442177 = '\x01';
  }
  fVar4 = (__this->fields)._rotSpeed;
  if (fVar4 != 0.0) {
    pGVar1 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar1 == (GameMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    GridPieceObjYetiQueen__SetShieldTheta
              (__this,fVar4 * (pGVar1->fields)._battleDeltaTime + (__this->fields)._curTheta,
               (MethodInfo *)0x0);
  }
  cVar3 = FUN_1803d3b90((__this->fields)._prevTheta,(__this->fields)._curTheta,0);
  if ((cVar3 == '\0') ||
     (cVar3 = FUN_1803d3b90((__this->fields)._prevRadius,(__this->fields)._curRadius,0),
     cVar3 == '\0')) {
    fVar4 = 1.0;
    (__this->fields)._prevTheta = (__this->fields)._curTheta;
    (__this->fields)._prevRadius = (__this->fields)._curRadius;
  }
  else {
    fVar4 = 0.0;
  }
  FMOD_Studio_EventInstance__setParameterByName
            ((FMOD_Studio_EventInstance_o)&(__this->fields)._shieldSlideLoopingSFX,
             StringLiteral_17043,fVar4,false,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueen :: public override bool CanBeDamaged() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== GridPieceObjYetiQueen :: public void SetPhase(YetiQueenPhase ph) { } | RVA 0x4602A0 | VA 0x1804602A0 | Ghidra 函数: GridPieceObjYetiQueen$$SetPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__SetPhase(GridPieceObjYetiQueen_o *__this,int32_t ph,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  GridPieceObjYetiQueen___RunSpearWave_d__51_c *pGVar2;
  
  if (DAT_183442178 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442178 = '\x01';
  }
  if (ph != 0) {
    (__this->fields)._prevPhase = ph;
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._phaseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  (__this->fields).CurPhase = ph;
  if (ph == 0) {
    pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
             GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo;
    if (DAT_183442179 == '\0') {
      FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
      DAT_183442179 = '\x01';
      pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
               GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo;
    }
  }
  else if (ph == 1) {
    pGVar2 = GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo;
    if (DAT_183442183 == '\0') {
      FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo);
      DAT_183442183 = '\x01';
      pGVar2 = GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo;
    }
  }
  else if (ph == 2) {
    pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
             GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo;
    if (DAT_183442184 == '\0') {
      FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo);
      DAT_183442184 = '\x01';
      pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
               GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo;
    }
  }
  else if (ph == 3) {
    pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
             GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo;
    if (DAT_183442186 == '\0') {
      FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo);
      DAT_183442186 = '\x01';
      pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
               GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo;
    }
  }
  else {
    if (ph != 4) {
      return;
    }
    pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
             GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo;
    if (DAT_183442188 == '\0') {
      FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo);
      DAT_183442188 = '\x01';
      pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)
               GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._phaseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunIdle() { } | RVA 0x4608E0 | VA 0x1804608E0 | Ghidra 函数: GridPieceObjYetiQueen$$_RunIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunIdle(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442179 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
    DAT_183442179 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: public void RotateToTheta(float tgtTheta) { } | RVA 0x460210 | VA 0x180460210 | Ghidra 函数: GridPieceObjYetiQueen$$RotateToTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__RotateToTheta
               (GridPieceObjYetiQueen_o *__this,float tgtTheta,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344217a == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344217a = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._rotAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  coroutine = GridPieceObjYetiQueen___RotateToTheta(__this,tgtTheta,(MethodInfo *)0x0);
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._rotAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RotateToTheta(float tgtTheta) { } | RVA 0x4607D0 | VA 0x1804607D0 | Ghidra 函数: GridPieceObjYetiQueen$$_RotateToTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RotateToTheta
          (GridPieceObjYetiQueen_o *__this,float tgtTheta,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344217b == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RotateToTheta>d__39_TypeInfo);
    DAT_18344217b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RotateToTheta>d__39_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = tgtTheta;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RotateToTheta(float tgtTheta, float len) { } | RVA 0x460740 | VA 0x180460740 | Ghidra 函数: GridPieceObjYetiQueen$$_RotateToTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RotateToTheta
          (GridPieceObjYetiQueen_o *__this,float tgtTheta,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344217c == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RotateToTheta>d__40_TypeInfo);
    DAT_18344217c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RotateToTheta>d__40_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = tgtTheta;
  *(float *)((longlong)&msg[2].klass + 4) = len;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: public void MoveToTheta(float tgtTheta) { } | RVA 0x45F9F0 | VA 0x18045F9F0 | Ghidra 函数: GridPieceObjYetiQueen$$MoveToTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__MoveToTheta
               (GridPieceObjYetiQueen_o *__this,float tgtTheta,MethodInfo *method)

{
  float fVar1;
  GameMgr_o *pGVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  
  if (DAT_18344217d == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    DAT_18344217d = '\x01';
  }
  pGVar2 = GameMgr_TypeInfo->static_fields->I;
  if (pGVar2 != (GameMgr_o *)0x0) {
    fVar1 = (__this->fields)._curTheta;
    fVar5 = (pGVar2->fields)._battleDeltaTime * 0.5;
    if (fVar5 <= (float)((uint)(tgtTheta - fVar1) & 0x7fffffff)) {
      if (tgtTheta - fVar1 < 0.0) {
        fVar4 = -1.0;
      }
      else {
        fVar4 = 1.0;
      }
      GridPieceObjYetiQueen__SetShieldTheta(__this,fVar4 * fVar5 + fVar1,(MethodInfo *)0x0);
      return;
    }
    GridPieceObjYetiQueen__SetShieldTheta(__this,tgtTheta,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: public void SetShieldTheta(float theta) { } | RVA 0x460460 | VA 0x180460460 | Ghidra 函数: GridPieceObjYetiQueen$$SetShieldTheta ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__SetShieldTheta
               (GridPieceObjYetiQueen_o *__this,float theta,MethodInfo *method)

{
  float fVar1;
  
  if (DAT_18344217e == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344217e = '\x01';
  }
  if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar1 = Mathk__ModTheta(theta,(MethodInfo *)0x0);
  (__this->fields)._curTheta = fVar1;
  GridPieceObjYetiQueen__RefreshShieldPos(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueen :: public void SetShieldRadius(float r) { } | RVA 0x460440 | VA 0x180460440 | Ghidra 函数: GridPieceObjYetiQueen$$SetShieldRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__SetShieldRadius
               (GridPieceObjYetiQueen_o *__this,float r,MethodInfo *method)

{
  (__this->fields)._curRadius = r;
  GridPieceObjYetiQueen__RefreshShieldPos(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueen :: public void SetShieldSpacing(float sp) { } | RVA 0x460450 | VA 0x180460450 | Ghidra 函数: GridPieceObjYetiQueen$$SetShieldSpacing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__SetShieldSpacing
               (GridPieceObjYetiQueen_o *__this,float sp,MethodInfo *method)

{
  (__this->fields)._curShieldSpacing = sp;
  GridPieceObjYetiQueen__RefreshShieldPos(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueen :: public void MoveToRadius(float r, float speed) { } | RVA 0x45F840 | VA 0x18045F840 | Ghidra 函数: GridPieceObjYetiQueen$$MoveToRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__MoveToRadius
               (GridPieceObjYetiQueen_o *__this,float r,float speed,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344217f == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344217f = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._rAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183442180 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
    DAT_183442180 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2);
  *(float *)&msg[1].monitor = r;
  *(float *)&msg[2].monitor = speed;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._rAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _MoveToRadius(float r, float speed) { } | RVA 0x460630 | VA 0x180460630 | Ghidra 函数: GridPieceObjYetiQueen$$_MoveToRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___MoveToRadius
          (GridPieceObjYetiQueen_o *__this,float r,float speed,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442180 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
    DAT_183442180 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  *(float *)&msg[1].monitor = r;
  *(float *)&msg[2].monitor = speed;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: public void MoveToSpacing(float sp) { } | RVA 0x45F920 | VA 0x18045F920 | Ghidra 函数: GridPieceObjYetiQueen$$MoveToSpacing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__MoveToSpacing
               (GridPieceObjYetiQueen_o *__this,float sp,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183442181 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442181 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._spacingAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183442182 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
    DAT_183442182 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = sp;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._spacingAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _MoveToSpacing(float sp) { } | RVA 0x4606C0 | VA 0x1804606C0 | Ghidra 函数: GridPieceObjYetiQueen$$_MoveToSpacing ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___MoveToSpacing(GridPieceObjYetiQueen_o *__this,float sp,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442182 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
    DAT_183442182 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = sp;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: private void RefreshShieldPos() { } | RVA 0x45FD10 | VA 0x18045FD10 | Ghidra 函数: GridPieceObjYetiQueen$$RefreshShieldPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__RefreshShieldPos(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Component_o *__this_00;
  code *pcVar2;
  GridPieceObjYetiQueenShield_array *pGVar3;
  UnityEngine_Transform_o *pUVar4;
  uint uVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [10];
  
  uVar5 = 0;
  pGVar3 = (__this->fields).Shields;
  if (pGVar3 != (GridPieceObjYetiQueenShield_array *)0x0) {
    lVar6 = 0x20;
    do {
      if (*(int *)&pGVar3->max_length <= (int)uVar5) {
        return;
      }
      pGVar3 = (__this->fields).Shields;
      fVar9 = ((float)uVar5 - 1.5) * (__this->fields)._curShieldSpacing + (__this->fields)._curTheta
      ;
      if (pGVar3 == (GridPieceObjYetiQueenShield_array *)0x0) break;
      if (*(uint *)&pGVar3->max_length <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      __this_00 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar6 + -0x20);
      if (__this_00 == (UnityEngine_Component_o *)0x0) break;
      pUVar4 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
      fVar1 = (__this->fields)._curRadius;
      fVar7 = (float)FUN_18034bd60(fVar9);
      fVar8 = (float)FUN_18034ca70(fVar9);
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
      UStack_98.fields.y = fVar8 * fVar1;
      UStack_98.fields.x = fVar7 * fVar1;
      UStack_98.fields.z = fVar1 * 0.0;
      UnityEngine_Transform__set_localPosition(pUVar4,&UStack_98,(MethodInfo *)0x0);
      pUVar4 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
      if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
      aUStack_88[0].fields.x = 0.0;
      aUStack_88[0].fields.y = 0.0;
      aUStack_88[0].fields.z = fVar9 * 57.29578 - 90.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar4,aUStack_88,(MethodInfo *)0x0);
      pGVar3 = (__this->fields).Shields;
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (pGVar3 != (GridPieceObjYetiQueenShield_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: public float GetThetaAtIdx(int idx) { } | RVA 0x45F480 | VA 0x18045F480 | Ghidra 函数: GridPieceObjYetiQueen$$GetThetaAtIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjYetiQueen__GetThetaAtIdx
                (GridPieceObjYetiQueen_o *__this,int32_t idx,MethodInfo *method)

{
  return ((float)idx - 1.5) * (__this->fields)._curShieldSpacing + (__this->fields)._curTheta;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunSpearWave() { } | RVA 0x460B20 | VA 0x180460B20 | Ghidra 函数: GridPieceObjYetiQueen$$_RunSpearWave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunSpearWave(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442183 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo);
    DAT_183442183 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunShieldWave() { } | RVA 0x460A40 | VA 0x180460A40 | Ghidra 函数: GridPieceObjYetiQueen$$_RunShieldWave ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunShieldWave(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442184 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo);
    DAT_183442184 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunShieldPunchSingle(int i) { } | RVA 0x460950 | VA 0x180460950 | Ghidra 函数: GridPieceObjYetiQueen$$_RunShieldPunchSingle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunShieldPunchSingle
          (GridPieceObjYetiQueen_o *__this,int32_t i,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442185 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
    DAT_183442185 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = i;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunShieldPunch() { } | RVA 0x4609D0 | VA 0x1804609D0 | Ghidra 函数: GridPieceObjYetiQueen$$_RunShieldPunch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunShieldPunch(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442186 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo);
    DAT_183442186 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: private void Spawn(GridPieceType type, int nToSpawn) { } | RVA 0x4604D0 | VA 0x1804604D0 | Ghidra 函数: GridPieceObjYetiQueen$$Spawn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen__Spawn
               (GridPieceObjYetiQueen_o *__this,int32_t type,int32_t nToSpawn,MethodInfo *method)

{
  GridMgr_o *__this_00;
  InfoDB_o *pIVar1;
  GridPieceInfo_array *pGVar2;
  code *pcVar3;
  
  if (DAT_183442187 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_183442187 = '\x01';
  }
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(GridMgr_TypeInfo);
  }
  __this_00 = GridMgr_TypeInfo->static_fields->I;
  pIVar1 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar1 != (InfoDB_o *)0x0) &&
     (pGVar2 = (pIVar1->fields).GridPieces, pGVar2 != (GridPieceInfo_array *)0x0)) {
    if (*(uint *)&pGVar2->max_length <= (uint)type) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if (__this_00 != (GridMgr_o *)0x0) {
      GridMgr__SpawnFromBoss
                (__this_00,(GridPieceObj_o *)__this,nToSpawn,pGVar2->m_Items[type],8.0,
                 (__this->fields)._spawnPos,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GridPieceObjYetiQueen :: private IEnumerator<float> _RunSpawn() { } | RVA 0x460AB0 | VA 0x180460AB0 | Ghidra 函数: GridPieceObjYetiQueen$$_RunSpawn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjYetiQueen___RunSpawn(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442188 == '\0') {
    FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo);
    DAT_183442188 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjYetiQueen :: public override float GetHealthPct() { } | RVA 0x45F3A0 | VA 0x18045F3A0 | Ghidra 函数: GridPieceObjYetiQueen$$GetHealthPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjYetiQueen__GetHealthPct(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  GridPieceObjYetiQueenStack_array *pGVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  GridPieceObjYetiQueenStack_array *pGVar5;
  longlong lVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = 0;
  fVar9 = 0.0;
  pGVar5 = (__this->fields).Stack;
  if (pGVar5 != (GridPieceObjYetiQueenStack_array *)0x0) {
    lVar6 = 0x20;
    do {
      pGVar1 = (__this->fields).Stack;
      if (*(int *)&pGVar5->max_length <= (int)uVar7) {
        if (pGVar1 != (GridPieceObjYetiQueenStack_array *)0x0) {
          return fVar9 / (float)*(int *)&pGVar1->max_length;
        }
        break;
      }
      if (pGVar1 == (GridPieceObjYetiQueenStack_array *)0x0) break;
      if (*(uint *)&pGVar1->max_length <= uVar7) {
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        fVar9 = (float)(*pcVar4)();
        return fVar9;
      }
      lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if ((*(longlong *)(lVar2 + 0x68) != 0) &&
         (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
        plVar3 = *(longlong **)((longlong)((__this->fields).Stack)->m_Items + lVar6 + -0x20);
        lVar2 = *plVar3;
        fVar8 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
        fVar9 = fVar9 + fVar8;
      }
      pGVar5 = (__this->fields).Stack;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 8;
    } while (pGVar5 != (GridPieceObjYetiQueenStack_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  fVar9 = (float)(*pcVar4)();
  return fVar9;
}

/* ==================== GridPieceObjYetiQueen :: public void .ctor() { } | RVA 0x460B90 | VA 0x180460B90 | Ghidra 函数: GridPieceObjYetiQueen$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen___ctor(GridPieceObjYetiQueen_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183442189 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183442189 = '\x01';
  }
  (__this->fields)._curRadius = 4.5;
  (__this->fields)._curShieldSpacing = 1.570796;
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjYetiQueen.<_AnimateEntry>d__28 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjYetiQueen.<_AnimateEntry>d__28 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjYetiQueen.<_AnimateEntry>d__28 :: private bool MoveNext() { } | RVA 0x4660E0 | VA 0x1804660E0 | Ghidra 函数: GridPieceObjYetiQueen.<_AnimateEntry>d__28$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_AnimateEntry>d__28__MoveNext
               (GridPieceObjYetiQueen___AnimateEntry_d__28_o *__this,MethodInfo *method)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  GridPieceObjYetiQueen_o *__this_00;
  GridMgr_o *pGVar5;
  UnityEngine_CircleCollider2D_o *pUVar6;
  InGameUI_o *__this_01;
  CamMgr_o *pCVar7;
  BattleSaveData_o *pBVar8;
  AudioMgr_o *pAVar9;
  GameMgr_o *pGVar10;
  PickupMgr_o *__this_02;
  GridPieceObjYetiQueenStack_array *pGVar11;
  UnityEngine_AnimationCurve_o *__this_03;
  UnityEngine_Vector3_StaticFields *pUVar12;
  UnityEngine_Behaviour_o *pUVar13;
  GridPieceInst_o *pGVar14;
  code *pcVar15;
  bool bVar16;
  undefined uVar17;
  MEC_CoroutineHandle_o MVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  FMOD_Studio_EventInstance_o FVar21;
  Il2CppObject *msg;
  float fVar22;
  undefined4 extraout_XMM0_Db;
  undefined8 extraout_XMM0_Qb;
  undefined auVar23 [16];
  undefined auVar24 [16];
  float fVar25;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344218a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&PickupMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9390);
    FUN_1802b54c0(&StringLiteral_9619);
    FUN_1802b54c0(&StringLiteral_9626);
    FUN_1802b54c0(&StringLiteral_9682);
    FUN_1802b54c0(&StringLiteral_9612);
    DAT_18344218a = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) ||
       (pGVar14 = (__this_00->fields).super.Inst, pGVar14 == (GridPieceInst_o *)0x0))
    goto LAB_180466cb9;
    GridPieceInst__SetState(pGVar14,4,(MethodInfo *)0x0);
    GridPieceObjYetiQueen__SetShieldTheta(__this_00,0.0,(MethodInfo *)0x0);
    (__this_00->fields)._curRadius = 1.75;
    GridPieceObjYetiQueen__RefreshShieldPos(__this_00,(MethodInfo *)0x0);
    (__this_00->fields)._rotSpeed = 0.0;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
    pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
    fVar25 = (pUVar20->fields).y;
    fVar22 = (pUVar20->fields).z;
    (__this->fields)._tgtPos_5__2.fields.x = (pUVar20->fields).x;
    (__this->fields)._tgtPos_5__2.fields.y = fVar25;
    (__this->fields)._tgtPos_5__2.fields.z = fVar22;
    pGVar11 = (__this_00->fields).Stack;
    if (pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_180466cb9;
    if (*(int *)&pGVar11->max_length == 0) goto LAB_180466cb3;
    if ((pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) ||
       (pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar11->m_Items[0],(MethodInfo *)0x0),
       pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180466cb9;
    aUStack_68[0].fields.z = 10.0;
    aUStack_68[0].fields.x = 0.0;
    aUStack_68[0].fields.y = 0.0;
    UnityEngine_Transform__set_localPosition(pUVar19,aUStack_68,(MethodInfo *)0x0);
    uVar2._0_4_ = (__this->fields)._tgtPos_5__2.fields.x;
    uVar2._4_4_ = (__this->fields)._tgtPos_5__2.fields.y;
    aUStack_68[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z + 0.0;
    aUStack_68[0].fields.y = (float)((ulonglong)uVar2 >> 0x20) + 15.0;
    aUStack_68[0].fields.x = (float)uVar2 + 0.0;
    GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_68,(MethodInfo *)0x0);
    (__this->fields)._lastScreenshakeTime_5__3 = -1.0;
    pUVar13 = (UnityEngine_Behaviour_o *)(__this_00->fields).ColBlocking;
    if (pUVar13 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180466cb9;
    UnityEngine_Behaviour__set_enabled(pUVar13,false,(MethodInfo *)0x0);
    pUVar6 = (__this_00->fields).ColMarker;
    if (pUVar6 == (UnityEngine_CircleCollider2D_o *)0x0) goto LAB_180466cb9;
    UnityEngine_CircleCollider2D__set_radius(pUVar6,3.0,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar9 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
    FVar21 = AudioMgr__PlayEventCustomStop(pAVar9,StringLiteral_9619,(MethodInfo *)0x0);
    (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)FVar21.fields.handle;
    pGVar10 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
    GameMgr__RegisterLoopingSFX(pGVar10,FVar21,(MethodInfo *)0x0);
LAB_1804663fb:
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
    pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
    fVar22 = (pUVar20->fields).y;
    pfVar1 = &(__this->fields)._tgtPos_5__2.fields.y;
    if (fVar22 < *pfVar1 || fVar22 == *pfVar1) {
      aUStack_68[0].fields.x = (__this->fields)._tgtPos_5__2.fields.x;
      aUStack_68[0].fields.y = (__this->fields)._tgtPos_5__2.fields.y;
      aUStack_68[0].fields.z = (__this->fields)._tgtPos_5__2.fields.z;
      GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_68,(MethodInfo *)0x0);
      pUVar13 = (UnityEngine_Behaviour_o *)(__this_00->fields).ColBlocking;
      if (pUVar13 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180466cb9;
      UnityEngine_Behaviour__set_enabled(pUVar13,true,(MethodInfo *)0x0);
      pUVar6 = (__this_00->fields).ColMarker;
      if (pUVar6 == (UnityEngine_CircleCollider2D_o *)0x0) goto LAB_180466cb9;
      UnityEngine_CircleCollider2D__set_radius(pUVar6,6.0,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar9 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
      AudioMgr__FadeOutEventInst
                (pAVar9,(FMOD_Studio_EventInstance_o)
                        (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
      pGVar10 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
      GameMgr__DeregisterLoopingSFX
                (pGVar10,(FMOD_Studio_EventInstance_o)
                         (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
      pAVar9 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
      FVar21 = AudioMgr__PlayEventCustomStop(pAVar9,StringLiteral_9626,(MethodInfo *)0x0);
      (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)FVar21.fields.handle;
      pGVar10 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
      GameMgr__RegisterLoopingSFX(pGVar10,FVar21,(MethodInfo *)0x0);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar5 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180466cb9;
      (pGVar5->fields)._scrollSpeedMult = 0.0;
      pCVar7 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar7 == (CamMgr_o *)0x0) goto LAB_180466cb9;
      (*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)();
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
      (__this->fields)._lastScreenshakeTime_5__3 = (pBVar8->fields).ElapsedTime;
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
      (__this->fields)._startTime_5__4 = (pBVar8->fields).ElapsedTime;
      goto LAB_180466746;
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar5 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180466cb9;
    fVar22 = GridMgr__GetScrollSpeed(pGVar5,(MethodInfo *)0x0);
    pGVar10 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
    fVar25 = (pGVar10->fields)._battleDeltaTime;
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
    pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
    uVar3._0_4_ = (pUVar20->fields).x;
    uVar3._4_4_ = (pUVar20->fields).y;
    aUStack_68[0].fields.z = (pUVar20->fields).z;
    aUStack_68[0].fields.x = (float)uVar3;
    fVar22 = (float)((ulonglong)uVar3 >> 0x20) - fVar22 * fVar25 * 1.5;
    aUStack_68[0].fields.y = fVar22;
    GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_68,(MethodInfo *)0x0);
    FMOD_Studio_EventInstance__setParameterByName
              ((FMOD_Studio_EventInstance_o)&(__this_00->fields)._curLoopingSFX,StringLiteral_9390,
               (fVar22 - (__this->fields)._tgtPos_5__2.fields.y) * 0.1 + 1.0,false,(MethodInfo *)0x0
              );
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18046652f:
    bVar16 = true;
  }
  else {
    if (iVar4 == 1) {
      (__this->fields).__1__state = -1;
      if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_180466cb9;
      goto LAB_1804663fb;
    }
    if (iVar4 == 2) {
      (__this->fields).__1__state = -1;
LAB_180466746:
      pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
      if ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__4 < 0.5) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18046652f;
      }
      (__this->fields)._startRotSpeed_5__5 = 0.05;
      (__this->fields)._riseLen_5__6 = 5.0;
      __this_01 = InGameUI_TypeInfo->static_fields->I;
      if (__this_01 == (InGameUI_o *)0x0) goto LAB_180466cb9;
      InGameUI__ActivateBossBar(__this_01,(GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
      fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__4 = fVar22;
      (__this->fields)._playedRise_5__7 = false;
      (__this->fields)._playedBossMusic_5__8 = false;
LAB_1804667c4:
      fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (fVar22 - (__this->fields)._startTime_5__4 < (__this->fields)._riseLen_5__6) {
        fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar25 = (fVar22 - (__this->fields)._startTime_5__4) / (__this->fields)._riseLen_5__6;
        fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if (0.5 <= fVar22 - (__this->fields)._lastScreenshakeTime_5__3) {
          pCVar7 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar7 == (CamMgr_o *)0x0) goto LAB_180466cb9;
          auVar23._4_4_ = extraout_XMM0_Db;
          auVar23._0_4_ = fVar25;
          auVar23._8_4_ = (int)extraout_XMM0_Qb;
          auVar23._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
          auVar24._4_12_ = auVar23._4_12_;
          auVar24._0_4_ = fVar25 * 0.05 + 0.05;
          (*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar7,auVar24._0_8_,0x3f000000);
          pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
          (__this->fields)._lastScreenshakeTime_5__3 = (pBVar8->fields).ElapsedTime;
        }
        if (((__this->fields)._playedRise_5__7 == false) && (0.4 <= fVar25)) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) ||
             (pAVar9 = AudioMgr_TypeInfo->static_fields->I, pAVar9 == (AudioMgr_o *)0x0))
          goto LAB_180466cb9;
          AudioMgr__FadeOutEventInst
                    (pAVar9,(FMOD_Studio_EventInstance_o)
                            (__this_00->fields)._curLoopingSFX.fields.handle,0.5,(MethodInfo *)0x0);
          pGVar10 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
          GameMgr__DeregisterLoopingSFX
                    (pGVar10,(FMOD_Studio_EventInstance_o)
                             (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
          pAVar9 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
          AudioMgr__PlayEvent(pAVar9,StringLiteral_9612,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
          __this_02 = PickupMgr_TypeInfo->static_fields->I;
          pUVar19 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
          pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19,(MethodInfo *)0x0);
          if (__this_02 == (PickupMgr_o *)0x0) goto LAB_180466cb9;
          PickupMgr__PickUpAllPickupsAboveY(__this_02,(pUVar20->fields).y - 10.0,(MethodInfo *)0x0);
          pAVar9 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
          AudioMgr__FadeOutMusic(pAVar9,(__this->fields)._riseLen_5__6 * 0.2,(MethodInfo *)0x0);
          (__this->fields)._playedRise_5__7 = true;
        }
        if (((__this->fields)._playedBossMusic_5__8 == false) && (0.6 <= fVar25)) {
          (__this->fields)._playedBossMusic_5__8 = true;
        }
        if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) ||
           (pGVar11 = (__this_00->fields).Stack, pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0)
           ) goto LAB_180466cb9;
        if (*(int *)&pGVar11->max_length == 0) {
LAB_180466cb3:
          FUN_1802b5700();
          pcVar15 = (code *)swi(3);
          uVar17 = (*pcVar15)();
          return (bool)uVar17;
        }
        if (pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) {
LAB_180466cb9:
          FUN_1802b5710();
          pcVar15 = (code *)swi(3);
          uVar17 = (*pcVar15)();
          return (bool)uVar17;
        }
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar11->m_Items[0],(MethodInfo *)0x0);
        __this_03 = (__this_00->fields).CrvRise;
        if (__this_03 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_180466cb9;
        fVar22 = UnityEngine_AnimationCurve__Evaluate(__this_03,fVar25,(MethodInfo *)0x0);
        if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
        aUStack_68[0].fields.x = 0.0;
        aUStack_68[0].fields.y = 0.0;
        aUStack_68[0].fields.z = (1.0 - fVar22) * 10.0;
        UnityEngine_Transform__set_localPosition(pUVar19,aUStack_68,(MethodInfo *)0x0);
        fVar22 = (__this->fields)._startRotSpeed_5__5;
        if (fVar25 < 0.0) {
          fVar25 = 0.0;
        }
        else if (1.0 < fVar25) {
          fVar25 = 1.0;
        }
        (__this_00->fields)._rotSpeed = (1.0 - fVar22) * fVar25 + fVar22;
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        goto LAB_18046652f;
      }
      if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) ||
         (pGVar11 = (__this_00->fields).Stack, pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0))
      goto LAB_180466cb9;
      if (*(int *)&pGVar11->max_length == 0) goto LAB_180466cb3;
      if (pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) goto LAB_180466cb9;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar11->m_Items[0],(MethodInfo *)0x0);
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
      aUStack_68[0].fields.x = (pUVar12->zeroVector).fields.x;
      aUStack_68[0].fields.y = (pUVar12->zeroVector).fields.y;
      aUStack_68[0].fields.z = (pUVar12->zeroVector).fields.z;
      UnityEngine_Transform__set_localPosition(pUVar19,aUStack_68,(MethodInfo *)0x0);
      pGVar11 = (__this_00->fields).Stack;
      if (pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_180466cb9;
      if (*(int *)&pGVar11->max_length == 0) goto LAB_180466cb3;
      if ((pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) ||
         (pUVar13 = (UnityEngine_Behaviour_o *)(pGVar11->m_Items[0]->fields).super.super.Col,
         pUVar13 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180466cb9;
      UnityEngine_Behaviour__set_enabled(pUVar13,true,(MethodInfo *)0x0);
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar9 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
      FVar21 = AudioMgr__PlayEventCustomStop(pAVar9,StringLiteral_9682,(MethodInfo *)0x0);
      (__this_00->fields)._shieldSlideLoopingSFX.fields.handle = (intptr_t)FVar21.fields.handle;
      pGVar10 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
      GameMgr__RegisterLoopingSFX(pGVar10,FVar21,(MethodInfo *)0x0);
      GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0,(MethodInfo *)0x0);
      pGVar14 = (__this_00->fields).super.Inst;
      if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_180466cb9;
      GridPieceInst__SetState(pGVar14,0,(MethodInfo *)0x0);
      if (DAT_183442178 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183442178 = '\x01';
      }
      MVar18.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar18,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      if (DAT_183442179 == '\0') {
        FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
        DAT_183442179 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar18 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar18.fields._id;
    }
    else if (iVar4 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_1804667c4;
    }
    bVar16 = false;
  }
  return bVar16;
}

/* ==================== GridPieceObjYetiQueen.<_AnimateEntry>d__28 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjYetiQueen.<_AnimateEntry>d__28 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x466CC0 | VA 0x180466CC0 | Ghidra 函数: GridPieceObjYetiQueen.<_AnimateEntry>d__28$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_AnimateEntry>d__28__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___AnimateEntry_d__28_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_AnimateEntry>d__28_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_AnimateEntry>d__28 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjYetiQueen.<_MoveToRadius>d__46 :: private bool MoveNext() { } | RVA 0x4676B0 | VA 0x1804676B0 | Ghidra 函数: GridPieceObjYetiQueen.<_MoveToRadius>d__46$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_MoveToRadius>d__46__MoveNext
               (GridPieceObjYetiQueen___MoveToRadius_d__46_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjYetiQueen_o *__this_00;
  BattleSaveData_o *pBVar3;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_18344218b == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_18344218b = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046780d;
    fVar1 = (__this_00->fields)._curRadius;
    (__this->fields)._startRadius_5__2 = (__this_00->fields)._curRadius;
    (__this->fields)._len_5__3 =
         (float)((uint)((__this->fields).r - fVar1) & 0x7fffffff) * (__this->fields).speed;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18046780d;
    (__this->fields)._startTime_5__4 = (pBVar3->fields).ElapsedTime;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    if ((__this->fields)._len_5__3 <=
        (pBVar3->fields).ElapsedTime - (__this->fields)._startTime_5__4) {
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        (__this_00->fields)._curRadius = (__this->fields).r;
        GridPieceObjYetiQueen__RefreshShieldPos(__this_00,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar1 = (__this->fields)._startRadius_5__2;
      fVar6 = ((pBVar3->fields).ElapsedTime - (__this->fields)._startTime_5__4) /
              (__this->fields)._len_5__3;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        (__this_00->fields)._curRadius = ((__this->fields).r - fVar1) * fVar6 + fVar1;
        GridPieceObjYetiQueen__RefreshShieldPos(__this_00,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18046780d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjYetiQueen.<_MoveToRadius>d__46 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x467820 | VA 0x180467820 | Ghidra 函数: GridPieceObjYetiQueen.<_MoveToRadius>d__46$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_MoveToRadius>d__46__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___MoveToRadius_d__46_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_MoveToRadius>d__46_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_MoveToSpacing>d__48 :: private bool MoveNext() { } | RVA 0x467860 | VA 0x180467860 | Ghidra 函数: GridPieceObjYetiQueen.<_MoveToSpacing>d__48$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_MoveToSpacing>d__48__MoveNext
               (GridPieceObjYetiQueen___MoveToSpacing_d__48_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjYetiQueen_o *__this_00;
  TimeMgr_o *pTVar3;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_18344218c == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344218c = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_1804679b6;
    fVar1 = (__this_00->fields)._curShieldSpacing;
    (__this->fields)._startSpacing_5__2 = fVar1;
    (__this->fields)._len_5__3 =
         (float)((uint)((__this->fields).sp - fVar1) & 0x7fffffff) / 0.7853982;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1804679b6;
    (__this->fields)._startTime_5__4 = (pTVar3->fields)._gameTime;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    if ((__this->fields)._len_5__3 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__4)
    {
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        (__this_00->fields)._curShieldSpacing = (__this->fields).sp;
        GridPieceObjYetiQueen__RefreshShieldPos(__this_00,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar1 = (__this->fields)._startSpacing_5__2;
      fVar6 = ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__4) /
              (__this->fields)._len_5__3;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        (__this_00->fields)._curShieldSpacing = ((__this->fields).sp - fVar1) * fVar6 + fVar1;
        GridPieceObjYetiQueen__RefreshShieldPos(__this_00,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1804679b6:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjYetiQueen.<_MoveToSpacing>d__48 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4679C0 | VA 0x1804679C0 | Ghidra 函数: GridPieceObjYetiQueen.<_MoveToSpacing>d__48$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_MoveToSpacing>d__48__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___MoveToSpacing_d__48_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_MoveToSpacing>d__48_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RotateToTheta>d__39 :: private bool MoveNext() { } | RVA 0x468310 | VA 0x180468310 | Ghidra 函数: GridPieceObjYetiQueen.<_RotateToTheta>d__39$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RotateToTheta>d__39__MoveNext
               (GridPieceObjYetiQueen___RotateToTheta_d__39_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjYetiQueen_o *__this_00;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_18344218d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_18344218d = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_1804684aa;
    fVar6 = (__this_00->fields)._curTheta;
    (__this_00->fields)._rotSpeed = 0.0;
    (__this->fields)._startTheta_5__2 = fVar6;
    fVar6 = (float)((uint)((__this->fields).tgtTheta - fVar6) & 0x7fffffff);
    (__this->fields)._len_5__3 = fVar6 + fVar6;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804684aa;
    (__this->fields)._startTime_5__4 = (pBVar2->fields).ElapsedTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    if ((__this->fields)._len_5__3 <=
        (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__4) {
      fVar6 = (__this->fields).tgtTheta;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar6 = Mathk__ModTheta(fVar6,(MethodInfo *)0x0);
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        GridPieceObjYetiQueen__SetShieldTheta(__this_00,fVar6,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar6 = (__this->fields)._startTheta_5__2;
      fVar5 = ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__4) /
              (__this->fields)._len_5__3;
      if (fVar5 < 0.0) {
        fVar5 = 0.0;
      }
      else if (1.0 < fVar5) {
        fVar5 = 1.0;
      }
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        GridPieceObjYetiQueen__SetShieldTheta
                  (__this_00,((__this->fields).tgtTheta - fVar6) * fVar5 + fVar6,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1804684aa:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjYetiQueen.<_RotateToTheta>d__39 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4684B0 | VA 0x1804684B0 | Ghidra 函数: GridPieceObjYetiQueen.<_RotateToTheta>d__39$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RotateToTheta>d__39__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RotateToTheta_d__39_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RotateToTheta>d__39_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RotateToTheta>d__40 :: private bool MoveNext() { } | RVA 0x4684F0 | VA 0x1804684F0 | Ghidra 函数: GridPieceObjYetiQueen.<_RotateToTheta>d__40$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RotateToTheta>d__40__MoveNext
               (GridPieceObjYetiQueen___RotateToTheta_d__40_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjYetiQueen_o *__this_00;
  BattleSaveData_o *pBVar2;
  code *pcVar3;
  undefined uVar4;
  System_String_o *pSVar5;
  float in_XMM0_Da;
  float fVar6;
  float fVar7;
  
  if (DAT_18344218e == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    in_XMM0_Da = (float)FUN_1802b54c0(&StringLiteral_6908);
    DAT_18344218e = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_1804686d2;
    (__this_00->fields)._rotSpeed = 0.0;
    pSVar5 = System_Single__ToString(in_XMM0_Da,(MethodInfo *)0x0);
    pSVar5 = System_String__Concat(StringLiteral_6908,pSVar5,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__Log((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
    (__this->fields)._startTheta_5__2 = (__this_00->fields)._curTheta;
    pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804686d2;
    (__this->fields)._startTime_5__3 = (pBVar2->fields).ElapsedTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar2 != (BattleSaveData_o *)0x0) {
    if ((__this->fields).len <= (pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__3) {
      fVar7 = (__this->fields).tgtTheta;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar7 = Mathk__ModTheta(fVar7,(MethodInfo *)0x0);
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        GridPieceObjYetiQueen__SetShieldTheta(__this_00,fVar7,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar7 = (__this->fields)._startTheta_5__2;
      fVar6 = ((pBVar2->fields).ElapsedTime - (__this->fields)._startTime_5__3) /
              (__this->fields).len;
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
        GridPieceObjYetiQueen__SetShieldTheta
                  (__this_00,((__this->fields).tgtTheta - fVar7) * fVar6 + fVar7,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_1804686d2:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjYetiQueen.<_RotateToTheta>d__40 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4686E0 | VA 0x1804686E0 | Ghidra 函数: GridPieceObjYetiQueen.<_RotateToTheta>d__40$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RotateToTheta>d__40__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RotateToTheta_d__40_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RotateToTheta>d__40_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunChildStackDrop>d__30 :: private bool MoveNext() { } | RVA 0x46A140 | VA 0x18046A140 | Ghidra 函数: GridPieceObjYetiQueen.<_RunChildStackDrop>d__30$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunChildStackDrop>d__30__MoveNext
               (GridPieceObjYetiQueen___RunChildStackDrop_d__30_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  GridPieceObjYetiQueen_o *__this_00;
  GridPieceObjYetiQueenStack_o *pGVar3;
  GridPieceObjYetiQueenStack_array *pGVar4;
  GridPieceInst_o *__this_01;
  UnityEngine_Animator_o *__this_02;
  UnityEngine_Behaviour_o *pUVar5;
  EnemyMeshController_o *pEVar6;
  UnityEngine_Renderer_o *__this_03;
  TimeMgr_o *pTVar7;
  AudioMgr_o *pAVar8;
  AnimCurveMgr_o *pAVar9;
  UnityEngine_AnimationCurve_o *__this_04;
  CamMgr_o *pCVar10;
  FXMgr_o *__this_05;
  UnityEngine_Vector3_StaticFields *pUVar11;
  code *pcVar12;
  undefined uVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector3_o *pUVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344218f == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12216);
    FUN_1802b54c0(&StringLiteral_9647);
    FUN_1802b54c0(&StringLiteral_9920);
    DAT_18344218f = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    pGVar3 = (__this->fields).deadStack;
    (__this->fields).__1__state = -1;
    if (((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) ||
        (__this_00 == (GridPieceObjYetiQueen_o *)0x0)) ||
       (pGVar4 = (__this_00->fields).Stack, pGVar4 == (GridPieceObjYetiQueenStack_array *)0x0))
    goto LAB_18046a670;
    if (*(int *)&pGVar4->max_length + -1 <= (pGVar3->fields).StackIdx) {
      __this_01 = (__this_00->fields).super.Inst;
      if (__this_01 != (GridPieceInst_o *)0x0) {
        GridPieceInst__InstantKill(__this_01,true,(MethodInfo *)0x0);
        return false;
      }
      goto LAB_18046a670;
    }
    __this_02 = (__this_00->fields).AnimController;
    if (__this_02 == (UnityEngine_Animator_o *)0x0) goto LAB_18046a670;
    UnityEngine_Animator__SetTrigger(__this_02,StringLiteral_12216,(MethodInfo *)0x0);
    pGVar3 = (__this->fields).deadStack;
    if ((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) ||
       (pUVar5 = (UnityEngine_Behaviour_o *)(pGVar3->fields).super.super.Col,
       pUVar5 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18046a670;
    UnityEngine_Behaviour__set_enabled(pUVar5,false,(MethodInfo *)0x0);
    pGVar3 = (__this->fields).deadStack;
    if ((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) ||
       ((pEVar6 = (pGVar3->fields).super.super.MeshController,
        pEVar6 == (EnemyMeshController_o *)0x0 ||
        (__this_03 = (UnityEngine_Renderer_o *)(pEVar6->fields).RendPlatform,
        __this_03 == (UnityEngine_Renderer_o *)0x0)))) goto LAB_18046a670;
    UnityEngine_Renderer__set_enabled(__this_03,false,(MethodInfo *)0x0);
    pGVar3 = (__this->fields).deadStack;
    if ((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) ||
       (pGVar4 = (__this_00->fields).Stack, pGVar4 == (GridPieceObjYetiQueenStack_array *)0x0))
    goto LAB_18046a670;
    iVar2 = (pGVar3->fields).StackIdx;
    if (*(uint *)&pGVar4->max_length <= iVar2 + 1U) {
      FUN_1802b5700();
      pcVar12 = (code *)swi(3);
      uVar13 = (*pcVar12)();
      return (bool)uVar13;
    }
    (__this->fields)._nextStack_5__2 = pGVar4->m_Items[(longlong)iVar2 + 1];
    thunk_FUN_180331db0(&(__this->fields)._nextStack_5__2);
    pTVar7 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18046a670;
    (__this->fields)._startTime_5__3 = (pTVar7->fields)._gameTime;
    (__this->fields)._dropLen_5__4 = 0.5;
    (*(__this_00->klass->vtable)._87_CreateDeathParts.methodPtr)
              (__this_00,(__this_00->klass->vtable)._87_CreateDeathParts.method);
    (*(__this_00->klass->vtable)._58_PlayBreakSFX.methodPtr)
              (__this_00,(__this_00->klass->vtable)._58_PlayBreakSFX.method);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar8 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_18046a670;
    AudioMgr__PlayEvent(pAVar8,StringLiteral_9647,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar7 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar7 != (TimeMgr_o *)0x0) {
    fVar16 = (__this->fields)._dropLen_5__4;
    if ((pTVar7->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar16) {
      pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar9 != (AnimCurveMgr_o *)0x0) {
        __this_04 = (pAVar9->fields).CrvEaseIn;
        fVar16 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,(__this->fields)._startTime_5__3
                                 ,fVar16,(MethodInfo *)0x0);
        if (__this_04 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_04,fVar16,(MethodInfo *)0x0);
          pGVar3 = (__this->fields)._nextStack_5__2;
          if (pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) {
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar3,(MethodInfo *)0x0);
            pGVar3 = (__this->fields)._nextStack_5__2;
            if (pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) {
              fVar1 = (pGVar3->fields).DefaultZPos;
              if (fVar16 < 0.0) {
                fVar16 = 0.0;
              }
              else if (1.0 < fVar16) {
                fVar16 = 1.0;
              }
              if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                UStack_48.fields.x = 0.0;
                UStack_48.fields.y = 0.0;
                UStack_48.fields.z = (0.0 - fVar1) * fVar16 + fVar1;
                UnityEngine_Transform__set_localPosition(pUVar14,&UStack_48,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
    }
    else {
      pCVar10 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar10 != (CamMgr_o *)0x0) {
        (*(pCVar10->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar10,0x3e0f5c29,0x3e19999a);
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar8 = AudioMgr_TypeInfo->static_fields->I;
        if ((__this_00 != (GridPieceObjYetiQueen_o *)0x0) &&
           (pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pAVar8 != (AudioMgr_o *)0x0)) {
          AudioMgr__PlayEvent(pAVar8,StringLiteral_9920,pUVar14,1.0,(MethodInfo *)0x0);
          __this_05 = FXMgr_TypeInfo->static_fields->I;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if ((pUVar14 != (UnityEngine_Transform_o *)0x0) &&
             (pUVar15 = UnityEngine_Transform__get_position(aUStack_38,pUVar14,(MethodInfo *)0x0),
             __this_05 != (FXMgr_o *)0x0)) {
            UStack_48.fields.x = (pUVar15->fields).x;
            UStack_48.fields.y = (pUVar15->fields).y;
            UStack_48.fields.z = (pUVar15->fields).z;
            FXMgr__CreatePartSys(__this_05,0x13,&UStack_48,(MethodInfo *)0x0);
            pGVar3 = (__this->fields)._nextStack_5__2;
            if (pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) {
              pUVar14 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pGVar3,(MethodInfo *)0x0);
              if (DAT_183441b81 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441b81 = '\x01';
              }
              pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
              if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
                UStack_48.fields.x = (pUVar11->zeroVector).fields.x;
                UStack_48.fields.y = (pUVar11->zeroVector).fields.y;
                UStack_48.fields.z = (pUVar11->zeroVector).fields.z;
                UnityEngine_Transform__set_localPosition(pUVar14,&UStack_48,(MethodInfo *)0x0);
                pGVar3 = (__this->fields)._nextStack_5__2;
                if ((pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) &&
                   (pUVar5 = (UnityEngine_Behaviour_o *)(pGVar3->fields).super.super.Col,
                   pUVar5 != (UnityEngine_Behaviour_o *)0x0)) {
                  UnityEngine_Behaviour__set_enabled(pUVar5,true,(MethodInfo *)0x0);
                  (__this->fields)._nextStack_5__2 = (GridPieceObjYetiQueenStack_o *)0x0;
                  thunk_FUN_180331db0(&(__this->fields)._nextStack_5__2,0);
                  return false;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18046a670:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  uVar13 = (*pcVar12)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjYetiQueen.<_RunChildStackDrop>d__30 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46A680 | VA 0x18046A680 | Ghidra 函数: GridPieceObjYetiQueen.<_RunChildStackDrop>d__30$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunChildStackDrop>d__30__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunChildStackDrop_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunChildStackDrop>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunIdle>d__37 :: private bool MoveNext() { } | RVA 0x46B300 | VA 0x18046B300 | Ghidra 函数: GridPieceObjYetiQueen.<_RunIdle>d__37$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunIdle>d__37__MoveNext
               (GridPieceObjYetiQueen___RunIdle_d__37_o *__this,MethodInfo *method)

{
  GridPieceObjYetiQueen_o *__this_00;
  GridMgr_o *pGVar1;
  ThreadSafeRandom_o *pTVar2;
  code *pcVar3;
  undefined uVar4;
  MEC_CoroutineHandle_o MVar5;
  int iVar6;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar7;
  
  if (DAT_183442190 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442190 = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
      GridPieceObjYetiQueen__MoveToSpacing(__this_00,1.570796,(MethodInfo *)0x0);
      MVar5.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._rotAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
      coroutine = GridPieceObjYetiQueen___RotateToTheta(__this_00,6.283185,(MethodInfo *)0x0);
      MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this_00->fields)._rotAnim.fields._id = (int32_t)MVar5.fields._id;
      fVar7 = MEC_Timing__WaitUntilDone(MVar5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar7;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else {
    if (iVar6 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar1 = GridMgr_TypeInfo->static_fields->I;
    if (((pGVar1 != (GridMgr_o *)0x0) &&
        (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) &&
       (iVar6 = ThreadSafeRandom__RandomRange(pTVar2,1,5,(MethodInfo *)0x0),
       __this_00 != (GridPieceObjYetiQueen_o *)0x0)) {
      while( true ) {
        if (iVar6 != (__this_00->fields)._prevPhase) {
          GridPieceObjYetiQueen__SetPhase(__this_00,iVar6,(MethodInfo *)0x0);
          return false;
        }
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar1 = GridMgr_TypeInfo->static_fields->I;
        if ((pGVar1 == (GridMgr_o *)0x0) ||
           (pTVar2 = (pGVar1->fields).MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0))
        break;
        iVar6 = ThreadSafeRandom__RandomRange(pTVar2,1,5,(MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjYetiQueen.<_RunIdle>d__37 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46B4C0 | VA 0x18046B4C0 | Ghidra 函数: GridPieceObjYetiQueen.<_RunIdle>d__37$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunIdle>d__37__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunIdle_d__37_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunIdle>d__37_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunShieldPunch>d__54 :: private bool MoveNext() { } | RVA 0x46C830 | VA 0x18046C830 | Ghidra 函数: GridPieceObjYetiQueen.<_RunShieldPunch>d__54$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunShieldPunch>d__54__MoveNext
               (GridPieceObjYetiQueen___RunShieldPunch_d__54_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t iVar3;
  uint uVar4;
  GridPieceObjYetiQueen_o *__this_00;
  GridPieceObjYetiQueenShield_array *pGVar5;
  GameMgr_o *pGVar6;
  MEC_CoroutineHandle_array *pMVar7;
  code *pcVar8;
  undefined uVar9;
  MEC_CoroutineHandle_o MVar10;
  Il2CppObject *pIVar11;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar12;
  
  if (DAT_183442191 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442191 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
      MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._rotAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
      coroutine = GridPieceObjYetiQueen___RotateToTheta(__this_00,-1.570796,(MethodInfo *)0x0);
      MVar10 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
      (__this_00->fields)._rotAnim.fields._id = (int32_t)MVar10.fields._id;
      GridPieceObjYetiQueen__MoveToSpacing(__this_00,0.6597344,(MethodInfo *)0x0);
      fVar12 = MEC_Timing__WaitUntilDone
                         ((MEC_CoroutineHandle_o)(__this_00->fields)._rotAnim.fields._id,
                          (MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_18046cbc3;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    pGVar6 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar6 != (GameMgr_o *)0x0) {
      fVar12 = GameMgr__WaitForBattleSeconds(pGVar6,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 2;
      return true;
    }
    goto LAB_18046cbc3;
  }
  if (iVar2 == 2) {
    (__this->fields)._i_5__2 = 0;
LAB_18046c8c5:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) ||
       (pGVar5 = (__this_00->fields).Shields, pGVar5 == (GridPieceObjYetiQueenShield_array *)0x0))
    goto LAB_18046cbc3;
    if ((__this->fields)._i_5__2 < *(int *)&pGVar5->max_length) {
      pMVar7 = (__this_00->fields)._shieldPunchAnim;
      uVar4 = (__this->fields)._i_5__2;
      iVar3 = (__this->fields)._i_5__2;
      if (DAT_183442185 == '\0') {
        FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
        DAT_183442185 = '\x01';
      }
      pIVar11 = (Il2CppObject *)
                thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
      Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
      *(undefined4 *)&pIVar11[1].klass = 0;
      pIVar11[1].monitor = __this_00;
      thunk_FUN_180331db0(&pIVar11[1].monitor);
      *(int32_t *)&pIVar11[2].klass = iVar3;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar10 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)pIVar11,
                          (MethodInfo *)0x0);
      if (pMVar7 != (MEC_CoroutineHandle_array *)0x0) {
        if (uVar4 < *(uint *)&pMVar7->max_length) {
          pMVar7->m_Items[(int)uVar4].fields._id = (int32_t)MVar10.fields._id;
          pGVar6 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar6 != (GameMgr_o *)0x0) {
            fVar12 = GameMgr__WaitForBattleSeconds(pGVar6,1.0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar12;
            (__this->fields).__1__state = 3;
            return true;
          }
          goto LAB_18046cbc3;
        }
        goto LAB_18046cbc9;
      }
      goto LAB_18046cbc3;
    }
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 == 3) {
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + 1;
      goto LAB_18046c8c5;
    }
    if (iVar2 != 4) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046cbc3;
  }
  pMVar7 = (__this_00->fields)._shieldPunchAnim;
  if (pMVar7 != (MEC_CoroutineHandle_array *)0x0) {
    if (*(int *)&pMVar7->max_length <= (__this->fields)._i_5__2) {
      if (DAT_183442178 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183442178 = '\x01';
      }
      MVar10.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar10,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      if (DAT_183442179 == '\0') {
        FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
        DAT_183442179 = '\x01';
      }
      pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
      Mathk__Log__ICF1633(pIVar11,(MethodInfo *)0x0);
      *(undefined4 *)&pIVar11[1].klass = 0;
      pIVar11[1].monitor = __this_00;
      thunk_FUN_180331db0(&pIVar11[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar10 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)pIVar11,
                          (MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar10.fields._id;
      return false;
    }
    pMVar7 = (__this_00->fields)._shieldPunchAnim;
    uVar4 = (__this->fields)._i_5__2;
    if (uVar4 < *(uint *)&pMVar7->max_length) {
      MVar10.fields._id = (MEC_CoroutineHandle_Fields)pMVar7->m_Items[(int)uVar4].fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = MEC_Timing__WaitUntilDone(MVar10,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar12;
      (__this->fields).__1__state = 4;
      return true;
    }
LAB_18046cbc9:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    uVar9 = (*pcVar8)();
    return (bool)uVar9;
  }
LAB_18046cbc3:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjYetiQueen.<_RunShieldPunch>d__54 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46CBD0 | VA 0x18046CBD0 | Ghidra 函数: GridPieceObjYetiQueen.<_RunShieldPunch>d__54$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunShieldPunch>d__54__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunShieldPunch_d__54_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunShieldPunch>d__54_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunShieldPunchSingle>d__53 :: private bool MoveNext() { } | RVA 0x46B860 | VA 0x18046B860 | Ghidra 函数: GridPieceObjYetiQueen.<_RunShieldPunchSingle>d__53$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53__MoveNext
               (GridPieceObjYetiQueen___RunShieldPunchSingle_d__53_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  GridPieceObjYetiQueen_o *pGVar4;
  GridPieceObjYetiQueenShield_array *pGVar5;
  FXMgr_o *__this_00;
  CamMgr_o *pCVar6;
  UnityEngine_Collider2D_o *pUVar7;
  Player_o *pPVar8;
  GridPieceInst_o *pGVar9;
  AudioMgr_o *pAVar10;
  FMOD_Studio_EventInstance_array *pFVar11;
  PartSysGroup_o *pPVar12;
  BoxRangeViz_array *pBVar13;
  GameMgr_o *pGVar14;
  BattleSaveData_o *pBVar15;
  GridPieceObjYetiQueenShield_o *pGVar16;
  code *pcVar17;
  UnityEngine_Vector2_Fields from;
  bool bVar18;
  undefined uVar19;
  int32_t iVar20;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_Vector2_o to;
  BoxRangeViz_o *pBVar22;
  longlong lVar23;
  FMOD_Studio_EventInstance_o FVar24;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar25;
  UnityEngine_Transform_o *pUVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o aUStack_88 [8];
  
  if (DAT_183442192 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9654);
    FUN_1802b54c0(&StringLiteral_9661);
    DAT_183442192 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pGVar4 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pCVar6 = CamMgr_TypeInfo->static_fields->I;
    uVar27 = UStack_98.fields._0_8_;
    if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18046c7cc;
    (*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar10 = AudioMgr_TypeInfo->static_fields->I;
    uVar27 = UStack_98.fields._0_8_;
    if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
    AudioMgr__PlayEvent(pAVar10,StringLiteral_9661,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) ||
       (pGVar5 = (pGVar4->fields).Shields, pGVar5 == (GridPieceObjYetiQueenShield_array *)0x0))
    goto LAB_18046c7cc;
    uVar3 = (__this->fields).i;
    if (*(uint *)&pGVar5->max_length <= uVar3) goto LAB_18046c7e2;
    (__this->fields)._punchChild_5__2 = pGVar5->m_Items[(int)uVar3];
    thunk_FUN_180331db0(&(__this->fields)._punchChild_5__2);
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar8 = Player_TypeInfo->static_fields->I;
    uVar27 = UStack_98.fields._0_8_;
    if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26,(MethodInfo *)0x0);
    pGVar16 = (__this->fields)._punchChild_5__2;
    UStack_a8.fields.x = (pUVar21->fields).x;
    UStack_a8.fields.y = (pUVar21->fields).y;
    UStack_a8.fields.z = (pUVar21->fields).z;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26,(MethodInfo *)0x0);
    UStack_98.fields.x = (pUVar21->fields).x;
    UStack_98.fields.y = (pUVar21->fields).y;
    UStack_98.fields.z = (pUVar21->fields).z;
    uStackX_8 = CONCAT44(UStack_a8.fields.y - SUB84(UStack_98.fields._0_8_,4),
                         UStack_a8.fields.x - (float)UStack_98.fields._0_8_);
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    from = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields;
    to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
    fVar28 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,to,(MethodInfo *)0x0);
    pGVar16 = (__this->fields)._punchChild_5__2;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_localEulerAngles(&UStack_98,pUVar26,(MethodInfo *)0x0);
    fVar1 = (pUVar21->fields).y;
    fVar29 = (pUVar21->fields).z;
    (__this->fields)._startEulerAngles_5__3.fields.x = (pUVar21->fields).x;
    (__this->fields)._startEulerAngles_5__3.fields.y = fVar1;
    (__this->fields)._startEulerAngles_5__3.fields.z = fVar29;
    pGVar16 = (__this->fields)._punchChild_5__2;
    (__this->fields)._tgtEulerAngles_5__4.fields.x = 0.0;
    (__this->fields)._tgtEulerAngles_5__4.fields.y = 0.0;
    (__this->fields)._tgtEulerAngles_5__4.fields.z = fVar28;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    UStack_a8.fields.z = (__this->fields)._tgtEulerAngles_5__4.fields.z;
    UStack_a8.fields.x = (__this->fields)._tgtEulerAngles_5__4.fields.x;
    UStack_a8.fields.y = (__this->fields)._tgtEulerAngles_5__4.fields.y;
    UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_a8,(MethodInfo *)0x0);
    pGVar16 = (__this->fields)._punchChild_5__2;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26,(MethodInfo *)0x0);
    fVar28 = (pUVar21->fields).z;
    fVar29 = (pUVar21->fields).y;
    (__this->fields)._startPunchPos_5__5.fields.x = (pUVar21->fields).x;
    (__this->fields)._startPunchPos_5__5.fields.y = fVar29;
    (__this->fields)._startPunchPos_5__5.fields.z = fVar28;
    pGVar16 = (__this->fields)._punchChild_5__2;
    (__this->fields)._punchDist_5__6 = 20.0;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26,(MethodInfo *)0x0);
    pGVar16 = (__this->fields)._punchChild_5__2;
    UStack_a8.fields.x = (pUVar21->fields).x;
    UStack_a8.fields.y = (pUVar21->fields).y;
    fVar28 = (pUVar21->fields).z;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_up(&UStack_98,pUVar26,(MethodInfo *)0x0);
    fVar29 = (__this->fields)._punchDist_5__6;
    aUStack_88[0].fields.x = (pUVar21->fields).x;
    aUStack_88[0].fields.y = (pUVar21->fields).y;
    fVar1 = (pUVar21->fields).z;
    uVar3 = (__this->fields).i;
    uVar27 = CONCAT44(SUB84(aUStack_88[0].fields._0_8_,4) * fVar29 + UStack_a8.fields.y,
                      (float)aUStack_88[0].fields._0_8_ * fVar29 + UStack_a8.fields.x);
    (__this->fields)._tgtPunchPos_5__7.fields.x = (float)(int)uVar27;
    (__this->fields)._tgtPunchPos_5__7.fields.y = (float)(int)((ulonglong)uVar27 >> 0x20);
    (__this->fields)._tgtPunchPos_5__7.fields.z = fVar1 * fVar29 + fVar28;
    pBVar13 = (pGVar4->fields)._punchMarker;
    __this_00 = FXMgr_TypeInfo->static_fields->I;
    pGVar16 = (__this->fields)._punchChild_5__2;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    pUVar21 = UnityEngine_Transform__get_position(aUStack_88,pUVar26,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (__this_00 == (FXMgr_o *)0x0) goto LAB_18046c7cc;
    UStack_a8.fields.x = (__this->fields)._tgtPunchPos_5__7.fields.x;
    UStack_a8.fields.y = (__this->fields)._tgtPunchPos_5__7.fields.y;
    UStack_a8.fields.z = (__this->fields)._tgtPunchPos_5__7.fields.z;
    UStack_98.fields.x = (pUVar21->fields).x;
    UStack_98.fields.y = (pUVar21->fields).y;
    UStack_98.fields.z = (pUVar21->fields).z;
    pBVar22 = FXMgr__CreateBoxRangeViz(__this_00,&UStack_98,&UStack_a8,4.0,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pBVar13 == (BoxRangeViz_array *)0x0) goto LAB_18046c7cc;
    if (pBVar22 != (BoxRangeViz_o *)0x0) {
      lVar23 = thunk_FUN_1802ef2d0(pBVar22,(((pBVar13->obj).klass)->_1).element_class);
      if (lVar23 == 0) {
        uVar27 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar27,0);
        pcVar17 = (code *)swi(3);
        uVar19 = (*pcVar17)();
        return (bool)uVar19;
      }
    }
    if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
    pBVar13->m_Items[(int)uVar3] = pBVar22;
    thunk_FUN_180331db0(pBVar13->m_Items + (int)uVar3);
    pGVar16 = (__this->fields)._punchChild_5__2;
    uVar27 = UStack_98.fields._0_8_;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    UStack_98.fields.z = (__this->fields)._startEulerAngles_5__3.fields.z;
    UStack_98.fields.x = (__this->fields)._startEulerAngles_5__3.fields.x;
    UStack_98.fields.y = (__this->fields)._startEulerAngles_5__3.fields.y;
    UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_98,(MethodInfo *)0x0);
    pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
    uVar27 = UStack_98.fields._0_8_;
    if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
    (__this->fields)._startTime_5__8 = (pBVar15->fields).ElapsedTime;
LAB_18046be04:
    pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
    uVar27 = UStack_98.fields._0_8_;
    if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
    if (1.0 <= (pBVar15->fields).ElapsedTime - (__this->fields)._startTime_5__8) {
      if (pGVar4 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046c7cc;
      pFVar11 = (pGVar4->fields)._shieldPunchLoopingSFX;
      uVar3 = (__this->fields).i;
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar10 = AudioMgr_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
      FVar24 = AudioMgr__PlayEventCustomStop(pAVar10,StringLiteral_9654,(MethodInfo *)0x0);
      uVar27 = UStack_98.fields._0_8_;
      if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
      if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
      pFVar11->m_Items[(int)uVar3].fields.handle = (intptr_t)FVar24.fields.handle;
      pFVar11 = (pGVar4->fields)._shieldPunchLoopingSFX;
      pGVar14 = GameMgr_TypeInfo->static_fields->I;
      if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
      uVar3 = (__this->fields).i;
      if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
      if (pGVar14 == (GameMgr_o *)0x0) goto LAB_18046c7cc;
      GameMgr__RegisterLoopingSFX
                (pGVar14,(FMOD_Studio_EventInstance_o)pFVar11->m_Items[(int)uVar3].fields.handle,
                 (MethodInfo *)0x0);
      pCVar6 = CamMgr_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18046c7cc;
      (*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
      pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
      (__this->fields)._startTime_5__8 = (pBVar15->fields).ElapsedTime;
      pGVar16 = (__this->fields)._punchChild_5__2;
      if ((pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) ||
         (pPVar12 = (pGVar16->fields).PunchParts, pPVar12 == (PartSysGroup_o *)0x0))
      goto LAB_18046c7cc;
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pPVar12,(MethodInfo *)0x0);
      uVar27 = UStack_98.fields._0_8_;
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18046c7cc;
      UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
      pGVar16 = (__this->fields)._punchChild_5__2;
      uVar27 = UStack_98.fields._0_8_;
      if ((pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) ||
         (pPVar12 = (pGVar16->fields).PunchParts, pPVar12 == (PartSysGroup_o *)0x0))
      goto LAB_18046c7cc;
      (*(pPVar12->klass->vtable)._7_Run.methodPtr)(pPVar12,(pPVar12->klass->vtable)._7_Run.method);
      (__this->fields)._lastPct_5__9 = 0.0;
      (__this->fields)._didHitLaunch_5__10 = false;
      (__this->fields)._didHitRetract_5__11 = false;
      goto LAB_18046c074;
    }
    fVar28 = (pBVar15->fields).ElapsedTime;
    fVar29 = (__this->fields)._startTime_5__8;
    pGVar16 = (__this->fields)._punchChild_5__2;
    if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
    pUVar26 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
    fVar28 = UnityEngine_Mathf__LerpAngle
                       ((__this->fields)._startEulerAngles_5__3.fields.z,
                        (__this->fields)._tgtEulerAngles_5__4.fields.z,(fVar28 - fVar29) * 4.0,
                        (MethodInfo *)0x0);
    uVar27 = UStack_98.fields._0_8_;
    if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
    UStack_98.fields.x = 0.0;
    UStack_98.fields.y = 0.0;
    UStack_98.fields.z = fVar28;
    UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_98,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18046bea4:
    bVar18 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18046be04;
    }
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
LAB_18046c074:
      pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
      if ((pBVar15->fields).ElapsedTime - (__this->fields)._startTime_5__8 < 4.0) {
        fVar28 = ((pBVar15->fields).ElapsedTime - (__this->fields)._startTime_5__8) * 0.25;
        if (fVar28 < 0.25) {
          pGVar16 = (__this->fields)._punchChild_5__2;
          if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
          pUVar26 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
          uVar27._0_4_ = (__this->fields)._tgtPunchPos_5__7.fields.x;
          uVar27._4_4_ = (__this->fields)._tgtPunchPos_5__7.fields.y;
          fVar29 = fVar28 * 4.0;
          UStack_a8.fields.x = (__this->fields)._startPunchPos_5__5.fields.x;
          UStack_a8.fields.y = (__this->fields)._startPunchPos_5__5.fields.y;
          if (fVar29 < 0.0) {
            fVar29 = 0.0;
          }
          else if (1.0 < fVar29) {
            fVar29 = 1.0;
          }
          UStack_98.fields.x = (float)uVar27;
          UStack_98.fields.y = SUB84(uVar27,4);
          UStack_98.fields.x =
               (UStack_98.fields.x - UStack_a8.fields.x) * fVar29 + UStack_a8.fields.x;
          if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
          UStack_98.fields.y =
               (UStack_98.fields.y - UStack_a8.fields.y) * fVar29 + UStack_a8.fields.y;
          UStack_98.fields.z =
               ((__this->fields)._tgtPunchPos_5__7.fields.z -
               (__this->fields)._startPunchPos_5__5.fields.z) * fVar29 +
               (__this->fields)._startPunchPos_5__5.fields.z;
          UnityEngine_Transform__set_position(pUVar26,&UStack_98,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._punchChild_5__2;
          uVar27 = UStack_98.fields._0_8_;
          if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
          GridPieceObjYetiQueenShield__SetColSize
                    (pGVar16,(fVar28 - (__this->fields)._lastPct_5__9) * 4.0 *
                             (__this->fields)._punchDist_5__6 + 1.0,-1.0,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._punchChild_5__2;
          uVar27 = UStack_98.fields._0_8_;
          if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
          pUVar7 = (pGVar16->fields).super.super.Col;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar8 = Player_TypeInfo->static_fields->I;
          uVar27 = UStack_98.fields._0_8_;
          if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
          pUVar26 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
          uVar27 = UStack_98.fields._0_8_;
          if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
          pUVar25 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_88,pUVar26,(MethodInfo *)0x0);
          uVar27 = UStack_98.fields._0_8_;
          if (pUVar7 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18046c7cc;
          bVar18 = UnityEngine_Collider2D__OverlapPoint
                             (pUVar7,(UnityEngine_Vector2_o)*pUVar25,(MethodInfo *)0x0);
          if ((bVar18) && ((__this->fields)._didHitLaunch_5__10 == false)) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar8 = Player_TypeInfo->static_fields->I;
            uVar27 = UStack_98.fields._0_8_;
            if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) ||
               (pGVar9 = (pGVar4->fields).super.Inst, pGVar9 == (GridPieceInst_o *)0x0))
            goto LAB_18046c7cc;
            iVar20 = GridPieceInst__GetMeleeDamage(pGVar9,(MethodInfo *)0x0);
            uVar27 = UStack_98.fields._0_8_;
            if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
            Player__Damage(pPVar8,(float)iVar20,1,(MethodInfo *)0x0);
            (__this->fields)._didHitLaunch_5__10 = true;
          }
        }
        else if (0.75 <= fVar28) {
          pGVar16 = (__this->fields)._punchChild_5__2;
          if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
          pUVar26 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
          uVar27._0_4_ = (__this->fields)._tgtPunchPos_5__7.fields.x;
          uVar27._4_4_ = (__this->fields)._tgtPunchPos_5__7.fields.y;
          UStack_a8.fields.x = (__this->fields)._startPunchPos_5__5.fields.x;
          UStack_a8.fields.y = (__this->fields)._startPunchPos_5__5.fields.y;
          fVar29 = 1.0 - (fVar28 - 0.75) * 4.0;
          if (fVar29 < 0.0) {
            fVar29 = 0.0;
          }
          else if (1.0 < fVar29) {
            fVar29 = 1.0;
          }
          UStack_98.fields.x = (float)uVar27;
          UStack_98.fields.y = SUB84(uVar27,4);
          UStack_98.fields.x =
               (UStack_98.fields.x - UStack_a8.fields.x) * fVar29 + UStack_a8.fields.x;
          if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
          UStack_98.fields.y =
               (UStack_98.fields.y - UStack_a8.fields.y) * fVar29 + UStack_a8.fields.y;
          UStack_98.fields.z =
               ((__this->fields)._tgtPunchPos_5__7.fields.z -
               (__this->fields)._startPunchPos_5__5.fields.z) * fVar29 +
               (__this->fields)._startPunchPos_5__5.fields.z;
          UnityEngine_Transform__set_position(pUVar26,&UStack_98,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._punchChild_5__2;
          uVar27 = UStack_98.fields._0_8_;
          if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
          GridPieceObjYetiQueenShield__SetColSize
                    (pGVar16,(fVar28 - (__this->fields)._lastPct_5__9) * 4.0 *
                             (__this->fields)._punchDist_5__6 + 1.0,1.0,(MethodInfo *)0x0);
          pGVar16 = (__this->fields)._punchChild_5__2;
          uVar27 = UStack_98.fields._0_8_;
          if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
          pUVar7 = (pGVar16->fields).super.super.Col;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar8 = Player_TypeInfo->static_fields->I;
          uVar27 = UStack_98.fields._0_8_;
          if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
          pUVar26 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
          uVar27 = UStack_98.fields._0_8_;
          if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
          pUVar25 = (UnityEngine_Vector2_Fields *)
                    UnityEngine_Transform__get_position(aUStack_88,pUVar26,(MethodInfo *)0x0);
          uVar27 = UStack_98.fields._0_8_;
          if (pUVar7 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18046c7cc;
          bVar18 = UnityEngine_Collider2D__OverlapPoint
                             (pUVar7,(UnityEngine_Vector2_o)*pUVar25,(MethodInfo *)0x0);
          if ((bVar18) && ((__this->fields)._didHitRetract_5__11 == false)) {
            if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(Player_TypeInfo);
            }
            pPVar8 = Player_TypeInfo->static_fields->I;
            uVar27 = UStack_98.fields._0_8_;
            if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) ||
               (pGVar9 = (pGVar4->fields).super.Inst, pGVar9 == (GridPieceInst_o *)0x0))
            goto LAB_18046c7cc;
            iVar20 = GridPieceInst__GetMeleeDamage(pGVar9,(MethodInfo *)0x0);
            uVar27 = UStack_98.fields._0_8_;
            if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
            Player__Damage(pPVar8,(float)iVar20,1,(MethodInfo *)0x0);
            (__this->fields)._didHitRetract_5__11 = true;
          }
        }
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar10 = AudioMgr_TypeInfo->static_fields->I;
        uVar27 = UStack_98.fields._0_8_;
        if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) ||
           (pFVar11 = (pGVar4->fields)._shieldPunchLoopingSFX,
           pFVar11 == (FMOD_Studio_EventInstance_array *)0x0)) goto LAB_18046c7cc;
        uVar3 = (__this->fields).i;
        if (*(uint *)&pFVar11->max_length <= uVar3) {
LAB_18046c7e2:
          FUN_1802b5700();
          pcVar17 = (code *)swi(3);
          uVar19 = (*pcVar17)();
          return (bool)uVar19;
        }
        FVar24.fields.handle =
             (FMOD_Studio_EventInstance_Fields)pFVar11->m_Items[(int)uVar3].fields.handle;
        pGVar16 = (__this->fields)._punchChild_5__2;
        if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
        pUVar26 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
        uVar27 = UStack_98.fields._0_8_;
        if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
        AudioMgr__FakeSpatialize(pAVar10,FVar24,pUVar26,(MethodInfo *)0x0);
        (__this->fields)._lastPct_5__9 = fVar28;
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18046bea4;
      }
      pGVar16 = (__this->fields)._punchChild_5__2;
      if ((pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) ||
         (pPVar12 = (pGVar16->fields).PunchParts, pPVar12 == (PartSysGroup_o *)0x0))
      goto LAB_18046c7cc;
      (*(pPVar12->klass->vtable)._9_Stop.methodPtr)();
      uVar27 = UStack_98.fields._0_8_;
      if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) ||
         (pBVar13 = (pGVar4->fields)._punchMarker, pBVar13 == (BoxRangeViz_array *)0x0))
      goto LAB_18046c7cc;
      uVar3 = (__this->fields).i;
      if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
      pBVar22 = pBVar13->m_Items[(int)uVar3];
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar18 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pBVar22,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar18) {
        pBVar13 = (pGVar4->fields)._punchMarker;
        uVar27 = UStack_98.fields._0_8_;
        if (pBVar13 == (BoxRangeViz_array *)0x0) goto LAB_18046c7cc;
        uVar3 = (__this->fields).i;
        if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
        if (pBVar13->m_Items[(int)uVar3] == (BoxRangeViz_o *)0x0) goto LAB_18046c7cc;
        BoxRangeViz__FadeOutAndRemove(pBVar13->m_Items[(int)uVar3],(MethodInfo *)0x0);
        pBVar13 = (pGVar4->fields)._punchMarker;
        uVar27 = UStack_98.fields._0_8_;
        if (pBVar13 == (BoxRangeViz_array *)0x0) goto LAB_18046c7cc;
        uVar3 = (__this->fields).i;
        if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
        pBVar13->m_Items[(int)uVar3] = (BoxRangeViz_o *)0x0;
        thunk_FUN_180331db0(pBVar13->m_Items + (int)uVar3,0);
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar10 = AudioMgr_TypeInfo->static_fields->I;
      pFVar11 = (pGVar4->fields)._shieldPunchLoopingSFX;
      uVar27 = UStack_98.fields._0_8_;
      if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
      uVar3 = (__this->fields).i;
      if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
      if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
      AudioMgr__StopEventInst
                (pAVar10,(FMOD_Studio_EventInstance_o)pFVar11->m_Items[(int)uVar3].fields.handle,
                 (MethodInfo *)0x0);
      pFVar11 = (pGVar4->fields)._shieldPunchLoopingSFX;
      pGVar14 = GameMgr_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
      uVar3 = (__this->fields).i;
      if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
      if (pGVar14 == (GameMgr_o *)0x0) goto LAB_18046c7cc;
      GameMgr__DeregisterLoopingSFX
                (pGVar14,(FMOD_Studio_EventInstance_o)pFVar11->m_Items[(int)uVar3].fields.handle,
                 (MethodInfo *)0x0);
      pGVar16 = (__this->fields)._punchChild_5__2;
      uVar27 = UStack_98.fields._0_8_;
      if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
      pUVar26 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
      uVar27 = UStack_98.fields._0_8_;
      if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
      UStack_98.fields.z = (__this->fields)._startPunchPos_5__5.fields.z;
      UStack_98.fields.x = (__this->fields)._startPunchPos_5__5.fields.x;
      UStack_98.fields.y = (__this->fields)._startPunchPos_5__5.fields.y;
      UnityEngine_Transform__set_position(pUVar26,&UStack_98,(MethodInfo *)0x0);
      pGVar16 = (__this->fields)._punchChild_5__2;
      uVar27 = UStack_98.fields._0_8_;
      if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
      GridPieceObjYetiQueenShield__ResetColSize(pGVar16,(MethodInfo *)0x0);
      pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
      (__this->fields)._startTime_5__8 = (pBVar15->fields).ElapsedTime;
LAB_18046c728:
      pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
      uVar27 = UStack_98.fields._0_8_;
      if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
      if ((pBVar15->fields).ElapsedTime - (__this->fields)._startTime_5__8 < 0.25) {
        fVar28 = (pBVar15->fields).ElapsedTime;
        fVar29 = (__this->fields)._startTime_5__8;
        pGVar16 = (__this->fields)._punchChild_5__2;
        if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) {
LAB_18046c7cc:
          UStack_98.fields._0_8_ = uVar27;
          FUN_1802b5710();
          pcVar17 = (code *)swi(3);
          uVar19 = (*pcVar17)();
          return (bool)uVar19;
        }
        pUVar26 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar16,(MethodInfo *)0x0);
        fVar28 = UnityEngine_Mathf__LerpAngle
                           ((__this->fields)._tgtEulerAngles_5__4.fields.z,
                            (__this->fields)._startEulerAngles_5__3.fields.z,(fVar28 - fVar29) * 4.0
                            ,(MethodInfo *)0x0);
        uVar27 = UStack_98.fields._0_8_;
        if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
        UStack_98.fields.x = 0.0;
        UStack_98.fields.y = 0.0;
        UStack_98.fields.z = fVar28;
        UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_98,(MethodInfo *)0x0);
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        goto LAB_18046bea4;
      }
    }
    else if (iVar2 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_18046c728;
    }
    bVar18 = false;
  }
  return bVar18;
}

/* ==================== GridPieceObjYetiQueen.<_RunShieldPunchSingle>d__53 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46C7F0 | VA 0x18046C7F0 | Ghidra 函数: GridPieceObjYetiQueen.<_RunShieldPunchSingle>d__53$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunShieldPunchSingle_d__53_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunShieldWave>d__52 :: private bool MoveNext() { } | RVA 0x46CC10 | VA 0x18046CC10 | Ghidra 函数: GridPieceObjYetiQueen.<_RunShieldWave>d__52$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunShieldWave>d__52__MoveNext
               (GridPieceObjYetiQueen___RunShieldWave_d__52_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  undefined8 uVar3;
  GridPieceObjYetiQueen_o *__this_00;
  GridPieceObjYetiQueenShield_array *pGVar4;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_01;
  UnityEngine_Component_o *pUVar5;
  AudioMgr_o *pAVar6;
  CamMgr_o *pCVar7;
  BattleSaveData_o *pBVar8;
  GameMgr_o *pGVar9;
  code *pcVar10;
  undefined uVar11;
  MEC_CoroutineHandle_o MVar12;
  FMOD_Studio_EventInstance_o inst;
  UnityEngine_Transform_o *pUVar13;
  UnityEngine_Vector3_o *pUVar14;
  Il2CppObject *msg;
  uint uVar15;
  int iVar16;
  longlong lVar17;
  longlong lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  UnityEngine_Vector2_o dir;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o aUStack_108 [2];
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o aUStack_d8 [12];
  
  if (DAT_183442193 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9675);
    FUN_1802b54c0(&StringLiteral_9668);
    DAT_183442193 = '\x01';
  }
  iVar16 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar16 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
      GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0,(MethodInfo *)0x0);
      (__this->fields)._shouldFollowPlayer_5__2 = false;
      fVar19 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (fVar19 < 0.5) {
        GridPieceObjYetiQueen__MoveToSpacing(__this_00,0.6597344,(MethodInfo *)0x0);
        GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796,(MethodInfo *)0x0);
        (__this->fields)._shouldFollowPlayer_5__2 = true;
      }
      MVar12.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._rotAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar19 = MEC_Timing__WaitUntilDone(MVar12,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar19;
      (__this->fields).__1__state = 1;
      return true;
    }
    goto LAB_18046d528;
  }
  lVar17 = 0x20;
  if (iVar16 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046d528;
    MVar12.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._rotAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
    if ((__this->fields)._shouldFollowPlayer_5__2 == false) {
      (__this_00->fields)._rotSpeed = 0.3926991;
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar6 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18046d528;
    inst = AudioMgr__PlayEventCustomStop(pAVar6,StringLiteral_9668,(MethodInfo *)0x0);
    (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
    pGVar9 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar9 == (GameMgr_o *)0x0) goto LAB_18046d528;
    GameMgr__RegisterLoopingSFX(pGVar9,inst,(MethodInfo *)0x0);
    (__this->fields)._nArrows_5__3 = 1;
    (__this->fields)._nIter_5__4 = 0x1e;
    if ((__this->fields)._shouldFollowPlayer_5__2 != false) {
      (__this->fields)._nIter_5__4 = 0x20;
    }
    (__this->fields)._curIter_5__5 = 0;
  }
  else {
    if (iVar16 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_18046d0cb;
    }
    if (iVar16 != 3) {
      return false;
    }
    piVar1 = &(__this->fields)._curIter_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  while ((__this->fields)._curIter_5__5 < (__this->fields)._nIter_5__4) {
    uVar15 = 0;
    lVar18 = 0x20;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046d528;
    while( true ) {
      pGVar4 = (__this_00->fields).Shields;
      if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
      if (*(int *)&pGVar4->max_length <= (int)uVar15) break;
      iVar16 = 0;
      if (0 < (__this->fields)._nArrows_5__3) {
        do {
          if ((__this->fields)._shouldFollowPlayer_5__2 == false) {
            fVar19 = (float)FUN_18034bd60();
            fVar20 = (float)FUN_18034ca70();
          }
          else {
            pGVar4 = (__this_00->fields).Shields;
            if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
            if (*(uint *)&pGVar4->max_length <= uVar15) goto LAB_18046d52e;
            pUVar5 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar18 + -0x20);
            if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
               (pUVar13 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0),
               pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18046d528;
            pUVar14 = UnityEngine_Transform__get_up(&UStack_e8,pUVar13,(MethodInfo *)0x0);
            uVar3._0_4_ = (pUVar14->fields).x;
            uVar3._4_4_ = (pUVar14->fields).y;
            fVar19 = (float)uVar3;
            fVar20 = (float)((ulonglong)uVar3 >> 0x20);
          }
          shooter = (__this_00->fields).super.Inst;
          pGVar4 = (__this_00->fields).Shields;
          __this_01 = PoolMgr_TypeInfo->static_fields->I;
          if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
          if (*(uint *)&pGVar4->max_length <= uVar15) goto LAB_18046d52e;
          pUVar5 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar18 + -0x20);
          if ((pUVar5 == (UnityEngine_Component_o *)0x0) ||
             (pUVar13 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0),
             pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18046d528;
          UStack_118.fields.z = 0.0;
          UStack_118.fields.x = 0.0;
          UStack_118.fields.y = 0.5;
          pUVar14 = UnityEngine_Transform__TransformPoint
                              (aUStack_d8,pUVar13,&UStack_118,(MethodInfo *)0x0);
          if (__this_01 == (PoolMgr_o *)0x0) goto LAB_18046d528;
          aUStack_108[0].fields.x = (pUVar14->fields).x;
          aUStack_108[0].fields.y = (pUVar14->fields).y;
          aUStack_108[0].fields.z = (pUVar14->fields).z;
          dir.fields.y = fVar20;
          dir.fields.x = fVar19;
          PoolMgr__CreateArrow(__this_01,7,shooter,dir,aUStack_108,(MethodInfo *)0x0);
          iVar16 = iVar16 + 1;
        } while (iVar16 < (__this->fields)._nArrows_5__3);
      }
      uVar15 = uVar15 + 1;
      lVar18 = lVar18 + 8;
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar6 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18046d528;
    AudioMgr__PlayEvent(pAVar6,StringLiteral_9675,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pCVar7 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar7 == (CamMgr_o *)0x0) goto LAB_18046d528;
    (*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)();
    fVar19 = 10.0 / (float)(__this->fields)._nIter_5__4;
    (__this->fields)._waitLen_5__6 = fVar19;
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18046d528;
    (__this->fields)._startTime_5__7 = (pBVar8->fields).ElapsedTime;
    if ((__this->fields)._shouldFollowPlayer_5__2 == false) {
      pGVar9 = GameMgr_TypeInfo->static_fields->I;
      if (pGVar9 != (GameMgr_o *)0x0) {
        fVar19 = GameMgr__WaitForBattleSeconds(pGVar9,fVar19,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar19;
        (__this->fields).__1__state = 3;
        return true;
      }
      goto LAB_18046d528;
    }
LAB_18046d0cb:
    pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18046d528;
    fVar19 = (__this->fields)._waitLen_5__6;
    if ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__7 < fVar19) {
      if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18046d528;
      uVar15 = 0;
      fVar19 = ((pBVar8->fields).ElapsedTime - (__this->fields)._startTime_5__7) / fVar19;
      if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046d160;
      goto LAB_18046d528;
    }
    piVar1 = &(__this->fields)._curIter_5__5;
    *piVar1 = *piVar1 + 1;
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  if ((__this_00 != (GridPieceObjYetiQueen_o *)0x0) &&
     (pAVar6 = AudioMgr_TypeInfo->static_fields->I, pAVar6 != (AudioMgr_o *)0x0)) {
    AudioMgr__FadeOutEventInst
              (pAVar6,(FMOD_Studio_EventInstance_o)(__this_00->fields)._curLoopingSFX.fields.handle,
               0.25,(MethodInfo *)0x0);
    pGVar9 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar9 != (GameMgr_o *)0x0) {
      GameMgr__DeregisterLoopingSFX
                (pGVar9,(FMOD_Studio_EventInstance_o)
                        (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0);
      GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0,(MethodInfo *)0x0);
      GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796,(MethodInfo *)0x0);
      if (DAT_183442178 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183442178 = '\x01';
      }
      MVar12.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar12,(MethodInfo *)0x0);
      (__this_00->fields).CurPhase = 0;
      if (DAT_183442179 == '\0') {
        FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
        DAT_183442179 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this_00;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar12 = MEC_Timing__RunCoroutine
                         ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar12.fields._id;
      return false;
    }
  }
LAB_18046d528:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar11 = (*pcVar10)();
  return (bool)uVar11;
LAB_18046d160:
  pGVar4 = (__this_00->fields).Shields;
  if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
  if (*(int *)&pGVar4->max_length <= (int)uVar15) {
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  iVar16 = (__this->fields)._curIter_5__5;
  fVar20 = (__this_00->fields)._curShieldSpacing;
  fVar2 = (__this_00->fields)._curTheta;
  if (fVar19 < 0.5) {
    fVar21 = fVar19 + fVar19 + (float)iVar16;
  }
  else {
    fVar21 = (float)(iVar16 + 1);
  }
  fVar21 = ApproxUtl__LowSin(fVar21 * 3.141593 * 0.5,(MethodInfo *)0x0);
  pGVar4 = (__this_00->fields).Shields;
  if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
  if (*(uint *)&pGVar4->max_length <= uVar15) {
LAB_18046d52e:
    FUN_1802b5700();
    pcVar10 = (code *)swi(3);
    uVar11 = (*pcVar10)();
    return (bool)uVar11;
  }
  pUVar5 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar17 + -0x20);
  if (pUVar5 == (UnityEngine_Component_o *)0x0) goto LAB_18046d528;
  pUVar13 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
  if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18046d528;
  aUStack_108[0].fields.x = 0.0;
  aUStack_108[0].fields.y = 0.0;
  aUStack_108[0].fields.z =
       (fVar21 * 3.141593 * 0.125 + ((float)uVar15 - 1.5) * fVar20 + fVar2) * 57.29578 - 90.0;
  UnityEngine_Transform__set_localEulerAngles(pUVar13,aUStack_108,(MethodInfo *)0x0);
  uVar15 = uVar15 + 1;
  lVar17 = lVar17 + 8;
  goto LAB_18046d160;
}

/* ==================== GridPieceObjYetiQueen.<_RunShieldWave>d__52 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46D540 | VA 0x18046D540 | Ghidra 函数: GridPieceObjYetiQueen.<_RunShieldWave>d__52$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunShieldWave>d__52__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunShieldWave_d__52_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunShieldWave>d__52_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunSpawn>d__57 :: private bool MoveNext() { } | RVA 0x46D820 | VA 0x18046D820 | Ghidra 函数: GridPieceObjYetiQueen.<_RunSpawn>d__57$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunSpawn>d__57__MoveNext
               (GridPieceObjYetiQueen___RunSpawn_d__57_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  GridPieceObjYetiQueen_o *__this_00;
  GridMgr_o *pGVar3;
  InfoDB_o *pIVar4;
  GridPieceInfo_array *pGVar5;
  code *pcVar6;
  undefined uVar7;
  MEC_CoroutineHandle_o MVar8;
  Il2CppObject *msg;
  float fVar9;
  
  if (DAT_183442194 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442194 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046db51;
    GridPieceObjYetiQueen__MoveToRadius(__this_00,3.0,1.0,(MethodInfo *)0x0);
    GridPieceObjYetiQueen__MoveToSpacing(__this_00,0.9424779,(MethodInfo *)0x0);
    GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796,(MethodInfo *)0x0);
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        (__this->fields).__1__state = -1;
        if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046db51;
        GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0,(MethodInfo *)0x0);
        if (DAT_183442178 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183442178 = '\x01';
        }
        MVar8.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
        (__this_00->fields).CurPhase = 0;
        if (DAT_183442179 == '\0') {
          FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
          DAT_183442179 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this_00;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar8 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar8.fields._id;
      }
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
  }
  if ((__this->fields)._i_5__2 < 3) {
    if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
      if (DAT_183442187 == '\0') {
        FUN_1802b54c0(&GridMgr_TypeInfo);
        FUN_1802b54c0(&InfoDB_TypeInfo);
        DAT_183442187 = '\x01';
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar3 = GridMgr_TypeInfo->static_fields->I;
      pIVar4 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar4 != (InfoDB_o *)0x0) &&
         (pGVar5 = (pIVar4->fields).GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
        if (*(uint *)&pGVar5->max_length < 0x24) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar7 = (*pcVar6)();
          return (bool)uVar7;
        }
        if (pGVar3 != (GridMgr_o *)0x0) {
          GridMgr__SpawnFromBoss
                    (pGVar3,(GridPieceObj_o *)__this_00,3,pGVar5->m_Items[0x23],8.0,
                     (__this_00->fields)._spawnPos,(MethodInfo *)0x0);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar3 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar3 != (GridMgr_o *)0x0) {
            fVar9 = GridMgr__WaitForTurns(pGVar3,0.25,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar9;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
  }
  else {
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar3 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar3 != (GridMgr_o *)0x0) {
      fVar9 = GridMgr__WaitForTurns(pGVar3,3.25,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar9;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
LAB_18046db51:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjYetiQueen.<_RunSpawn>d__57 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46DB60 | VA 0x18046DB60 | Ghidra 函数: GridPieceObjYetiQueen.<_RunSpawn>d__57$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunSpawn>d__57__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunSpawn_d__57_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunSpawn>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjYetiQueen.<_RunSpearWave>d__51 :: private bool MoveNext() { } | RVA 0x46DBA0 | VA 0x18046DBA0 | Ghidra 函数: GridPieceObjYetiQueen.<_RunSpearWave>d__51$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjYetiQueen_<_RunSpearWave>d__51__MoveNext
               (GridPieceObjYetiQueen___RunSpearWave_d__51_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  GridPieceObjYetiQueen_o *__this_00;
  GridPieceObjYetiQueenShield_array *pGVar4;
  BattleSaveData_o *pBVar5;
  GridPieceInst_o *shooter;
  PoolMgr_o *__this_01;
  AudioMgr_o *pAVar6;
  GameMgr_o *pGVar7;
  code *pcVar8;
  UnityEngine_Vector2_o dir;
  undefined uVar9;
  int32_t iVar10;
  MEC_CoroutineHandle_o MVar11;
  FMOD_Studio_EventInstance_o inst;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar12;
  Il2CppObject *msg;
  float fVar13;
  float fVar14;
  float fVar15;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [4];
  
  if (DAT_183442195 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9633);
    FUN_1802b54c0(&StringLiteral_9640);
    DAT_183442195 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
      GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0,(MethodInfo *)0x0);
      GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796,(MethodInfo *)0x0);
      MVar11.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._rotAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar14 = MEC_Timing__WaitUntilDone(MVar11,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar14;
      (__this->fields).__1__state = 1;
      return true;
    }
  }
  else if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    pGVar7 = GameMgr_TypeInfo->static_fields->I;
    if (pGVar7 != (GameMgr_o *)0x0) {
      fVar14 = GameMgr__WaitForBattleSeconds(pGVar7,1.0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar14;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
  else if (iVar2 == 2) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar10 = Mathk__RandomSign((MethodInfo *)0x0);
    fVar14 = UnityEngine_Random__Range(1.0,2.0,(MethodInfo *)0x0);
    if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
      (__this_00->fields)._rotSpeed = (float)iVar10 * fVar14;
      (__this->fields)._nArrows_5__2 = 0x14;
      pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar5 != (BattleSaveData_o *)0x0) {
        fVar14 = (pBVar5->fields).ElapsedTime;
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pAVar6 = AudioMgr_TypeInfo->static_fields->I;
        if (pAVar6 != (AudioMgr_o *)0x0) {
          inst = AudioMgr__PlayEventCustomStop(pAVar6,StringLiteral_9633,(MethodInfo *)0x0);
          (__this_00->fields)._curLoopingSFX.fields.handle = (intptr_t)inst.fields.handle;
          pGVar7 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar7 != (GameMgr_o *)0x0) {
            GameMgr__RegisterLoopingSFX(pGVar7,inst,(MethodInfo *)0x0);
            (__this->fields)._i_5__3 = 0;
            goto LAB_18046dd80;
          }
        }
      }
    }
  }
  else {
    if (iVar2 != 3) {
      return false;
    }
    piVar1 = &(__this->fields)._k_5__5;
    *piVar1 = *piVar1 + 1;
    (__this->fields).__1__state = -1;
    while( true ) {
      if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) ||
         (pGVar4 = (__this_00->fields).Shields, pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0))
      goto LAB_18046e200;
      if ((__this->fields)._k_5__5 < *(int *)&pGVar4->max_length) break;
      piVar1 = &(__this->fields)._j_5__4;
      *piVar1 = *piVar1 + 1;
      while ((__this->fields)._nArrows_5__2 <= (__this->fields)._j_5__4) {
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18046e200;
        fVar14 = (pBVar5->fields).ElapsedTime + 0.125;
        do {
          piVar1 = &(__this->fields)._i_5__3;
          *piVar1 = *piVar1 + 1;
LAB_18046dd80:
          if (9 < (__this->fields)._i_5__3) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            if ((__this_00 != (GridPieceObjYetiQueen_o *)0x0) &&
               (pAVar6 = AudioMgr_TypeInfo->static_fields->I, pAVar6 != (AudioMgr_o *)0x0)) {
              AudioMgr__FadeOutEventInst
                        (pAVar6,(FMOD_Studio_EventInstance_o)
                                (__this_00->fields)._curLoopingSFX.fields.handle,0.25,
                         (MethodInfo *)0x0);
              pGVar7 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar7 != (GameMgr_o *)0x0) {
                GameMgr__DeregisterLoopingSFX
                          (pGVar7,(FMOD_Studio_EventInstance_o)
                                  (__this_00->fields)._curLoopingSFX.fields.handle,(MethodInfo *)0x0
                          );
                GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0,(MethodInfo *)0x0);
                GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796,(MethodInfo *)0x0);
                if (DAT_183442178 == '\0') {
                  FUN_1802b54c0(&MEC_Timing_TypeInfo);
                  DAT_183442178 = '\x01';
                }
                MVar11.fields._id =
                     (MEC_CoroutineHandle_Fields)(__this_00->fields)._phaseAnim.fields._id;
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MEC_Timing__KillCoroutines(MVar11,(MethodInfo *)0x0);
                (__this_00->fields).CurPhase = 0;
                if (DAT_183442179 == '\0') {
                  FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
                  DAT_183442179 = '\x01';
                }
                msg = (Il2CppObject *)
                      thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
                Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                *(undefined4 *)&msg[1].klass = 0;
                msg[1].monitor = __this_00;
                thunk_FUN_180331db0(&msg[1].monitor);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MVar11 = MEC_Timing__RunCoroutine
                                   ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                    (MethodInfo *)0x0);
                (__this_00->fields)._phaseAnim.fields._id = (int32_t)MVar11.fields._id;
                return false;
              }
            }
            goto LAB_18046e200;
          }
          pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
          if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18046e200;
        } while ((pBVar5->fields).ElapsedTime < fVar14);
        (__this->fields)._j_5__4 = 0;
      }
      (__this->fields)._k_5__5 = 0;
    }
    shooter = (__this_00->fields).super.Inst;
    __this_01 = PoolMgr_TypeInfo->static_fields->I;
    fVar15 = ((float)(__this->fields)._k_5__5 - 1.5) * (__this_00->fields)._curShieldSpacing +
             (__this_00->fields)._curTheta;
    fVar14 = (float)FUN_18034bd60(fVar15);
    fVar15 = (float)FUN_18034ca70(fVar15);
    pGVar4 = (__this_00->fields).Shields;
    if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
      uVar3 = (__this->fields)._k_5__5;
      if (*(uint *)&pGVar4->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        uVar9 = (*pcVar8)();
        return (bool)uVar9;
      }
      if (pGVar4->m_Items[(int)uVar3] != (GridPieceObjYetiQueenShield_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar4->m_Items[(int)uVar3],
                               (MethodInfo *)0x0);
        fVar13 = UnityEngine_Random__Range(-1.5,1.5,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          UStack_68.fields.y = 0.5;
          UStack_68.fields.x = fVar13;
          UStack_68.fields.z = 0.0;
          pUVar12 = UnityEngine_Transform__TransformPoint
                              (aUStack_58,__this_02,&UStack_68,(MethodInfo *)0x0);
          if (__this_01 != (PoolMgr_o *)0x0) {
            UStack_68.fields.x = (pUVar12->fields).x;
            UStack_68.fields.y = (pUVar12->fields).y;
            UStack_68.fields.z = (pUVar12->fields).z;
            dir.fields.y = fVar15;
            dir.fields.x = fVar14;
            PoolMgr__CreateArrow(__this_01,2,shooter,dir,&UStack_68,(MethodInfo *)0x0);
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar6 = AudioMgr_TypeInfo->static_fields->I;
            if (pAVar6 != (AudioMgr_o *)0x0) {
              AudioMgr__PlayEvent(pAVar6,StringLiteral_9640,(UnityEngine_Transform_o *)0x0,1.0,
                                  (MethodInfo *)0x0);
              pGVar7 = GameMgr_TypeInfo->static_fields->I;
              if (pGVar7 != (GameMgr_o *)0x0) {
                fVar14 = GameMgr__WaitForBattleSeconds(pGVar7,0.0625,(MethodInfo *)0x0);
                (__this->fields).__2__current = fVar14;
                (__this->fields).__1__state = 3;
                return true;
              }
            }
          }
        }
      }
    }
  }
LAB_18046e200:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjYetiQueen.<_RunSpearWave>d__51 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46E210 | VA 0x18046E210 | Ghidra 函数: GridPieceObjYetiQueen.<_RunSpearWave>d__51$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjYetiQueen_<_RunSpearWave>d__51__System_Collections_IEnumerator_Reset
               (GridPieceObjYetiQueen___RunSpearWave_d__51_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjYetiQueen_<_RunSpearWave>d__51_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
