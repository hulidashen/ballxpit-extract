/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameBallPreview :: protected override void Awake() { } | RVA 0x51E0E0 | VA 0x18051E0E0 | Ghidra 函数: GameBallPreview$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__Awake(GameBallPreview_o *__this,MethodInfo *method)

{
  BallPreview_o *__this_00;
  UnityEngine_Component_o *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (DAT_183442661 == '\0') {
    FUN_1802b54c0(&GameBallPreview_TypeInfo);
    DAT_183442661 = '\x01';
  }
  BallPreview__Awake((BallPreview_o *)__this,(MethodInfo *)0x0);
  GameBallPreview_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GameBallPreview_TypeInfo->static_fields);
  __this_00 = (__this->fields).AltPreview;
  if (__this_00 != (BallPreview_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Component_o *)(__this->fields).GravityPreview;
      if (pUVar1 != (UnityEngine_Component_o *)0x0) {
        pUVar3 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
          pUVar1 = (UnityEngine_Component_o *)(__this->fields).AltGravityPreview;
          if (pUVar1 != (UnityEngine_Component_o *)0x0) {
            pUVar3 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0);
            if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameBallPreview :: private void Start() { } | RVA 0x521290 | VA 0x180521290 | Ghidra 函数: GameBallPreview$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__Start(GameBallPreview_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  BallMgr_o *pBVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_183442662 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&Method_GameBallPreview_OnBallStateChanged__);
    FUN_1802b54c0(&Method_GameBallPreview_OnCurBallChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_183442662 = '\x01';
  }
  pBVar4 = BallMgr_TypeInfo->static_fields->I;
  if (pBVar4 != (BallMgr_o *)0x0) {
    pDVar8 = (pBVar4->fields).OnStateChanged;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_GameBallPreview_OnBallStateChanged__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pBVar4->fields).OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pBVar4->fields).OnStateChanged = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pBVar4->fields).OnStateChanged,pDVar8);
    pBVar4 = BallMgr_TypeInfo->static_fields->I;
    if (pBVar4 != (BallMgr_o *)0x0) {
      pDVar8 = (pBVar4->fields).OnCurBallChanged;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_GameBallPreview_OnCurBallChanged__,
                 (MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pBVar4->fields).OnCurBallChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar10;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar8;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pBVar4->fields).OnCurBallChanged = pDVar7;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar8;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar11 = (uint)((ulonglong)&(pBVar4->fields).OnCurBallChanged >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GameBallPreview :: public void Init() { } | RVA 0x51E1B0 | VA 0x18051E1B0 | Ghidra 函数: GameBallPreview$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__Init(GameBallPreview_o *__this,MethodInfo *method)

{
  CharBattleInst_o *pCVar1;
  UnityEngine_Component_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  UnityEngine_GameObject_o *pUVar5;
  BallPreview_o *__this_01;
  
  if (DAT_183442663 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    DAT_183442663 = '\x01';
  }
  pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18051e32f;
  bVar3 = CharBattleInst__HasProp(pCVar1,4,(MethodInfo *)0x0);
  if (bVar3) {
    __this_00 = (UnityEngine_Component_o *)(__this->fields).GravityPreview;
    if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051e32f;
    UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).WrapperDefaultPreview;
    if ((pUVar5 == (UnityEngine_GameObject_o *)0x0) ||
       (pUVar5 = (UnityEngine_GameObject_o *)
                 System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar5,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051e32f;
    UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
    pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18051e32f;
    bVar3 = CharBattleInst__HasProp(pCVar1,2,(MethodInfo *)0x0);
    if (!bVar3) {
      pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18051e32f;
      iVar4 = CharBattleInst__GetAimMode(pCVar1,(MethodInfo *)0x0);
      if (iVar4 != 2) {
        return;
      }
    }
    __this_01 = (BallPreview_o *)(__this->fields).AltGravityPreview;
  }
  else {
    pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18051e32f;
    bVar3 = CharBattleInst__HasProp(pCVar1,2,(MethodInfo *)0x0);
    if (!bVar3) {
      pCVar1 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar1 == (CharBattleInst_o *)0x0) goto LAB_18051e32f;
      iVar4 = CharBattleInst__GetAimMode(pCVar1,(MethodInfo *)0x0);
      if (iVar4 != 2) {
        return;
      }
    }
    __this_01 = (__this->fields).AltPreview;
  }
  if ((__this_01 != (BallPreview_o *)0x0) &&
     (pUVar5 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
     pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
    return;
  }
LAB_18051e32f:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameBallPreview :: public override void SetInputEnabled(bool isEnabled) { } | RVA 0x521230 | VA 0x180521230 | Ghidra 函数: GameBallPreview$$SetInputEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__SetInputEnabled(GameBallPreview_o *__this,bool isEnabled,MethodInfo *method)

{
  BallPreview_o *pBVar1;
  code *pcVar2;
  bool bVar3;
  
  (__this->fields).super._isEnabled = isEnabled;
  pBVar1 = (__this->fields).AltPreview;
  if (pBVar1 != (BallPreview_o *)0x0) {
    bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                      ((UnityEngine_Behaviour_o *)pBVar1,(MethodInfo *)0x0);
    if (bVar3) {
      pBVar1 = (__this->fields).AltPreview;
      if (pBVar1 == (BallPreview_o *)0x0) goto LAB_180521282;
      (*(pBVar1->klass->vtable)._5_SetInputEnabled.methodPtr)
                (pBVar1,(ulonglong)isEnabled,(pBVar1->klass->vtable)._5_SetInputEnabled.method);
    }
    return;
  }
LAB_180521282:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameBallPreview :: protected override void MyUpdate() { } | RVA 0x51E340 | VA 0x18051E340 | Ghidra 函数: GameBallPreview$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__MyUpdate(GameBallPreview_o *__this,MethodInfo *method)

{
  Shapes_Line_o *pSVar1;
  Shapes_Line_o *__this_00;
  Player_o *pPVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined auStack_88 [16];
  
  if (DAT_183442664 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183442664 = '\x01';
  }
  fVar8 = 1.0;
  fVar9 = 1.0;
  fVar10 = 1.0;
  if ((__this->fields).super._isEnabled == false) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) goto LAB_18051e417;
    fVar9 = 0.3;
    fVar8 = 0.9;
    fVar10 = 0.3;
    fVar7 = 0.65;
  }
  else {
LAB_18051e417:
    fVar7 = (__this->fields).super._t;
    fVar6 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    pSVar1 = (__this->fields).super.StartLine;
    fVar6 = fVar6 + fVar7;
    (__this->fields).super._t = fVar6;
    if (pSVar1 == (Shapes_Line_o *)0x0) goto LAB_18051e62d;
    fVar7 = (float)FUN_18034c010(fVar6 * 4.0,0x3f800000);
    Shapes_Line__set_DashOffset(pSVar1,fVar7,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).super.StartLine;
    __this_00 = (__this->fields).super.BounceLine;
    if (pSVar1 == (Shapes_Line_o *)0x0) goto LAB_18051e62d;
    fVar7 = Shapes_Line__get_DashOffset__ICF2(pSVar1,(MethodInfo *)0x0);
    if (__this_00 == (Shapes_Line_o *)0x0) goto LAB_18051e62d;
    Shapes_Line__set_DashOffset(__this_00,fVar7,(MethodInfo *)0x0);
    fVar7 = 0.75;
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  pPVar2 = Player_TypeInfo->static_fields->I;
  if (pPVar2 != (Player_o *)0x0) {
    fVar6 = (pPVar2->fields).LastInvalidShootTime;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar5 - fVar6 < 0.2) {
      fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar3 == (AnimCurveMgr_o *)0x0) ||
         (__this_01 = (pAVar3->fields).CrvApproxSin,
         __this_01 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_18051e62d;
      fVar6 = UnityEngine_AnimationCurve__Evaluate
                        (__this_01,((fVar5 - fVar6) / 0.2) * 0.5 + 0.5,(MethodInfo *)0x0);
      if (fVar6 < 0.0) {
        fVar6 = 0.0;
      }
      else if (1.0 < fVar6) {
        fVar6 = 1.0;
      }
      fVar8 = (1.0 - fVar8) * fVar6 + fVar8;
      fVar9 = (0.0 - fVar9) * fVar6 + fVar9;
      fVar10 = (0.0 - fVar10) * fVar6 + fVar10;
      fVar7 = (0.95 - fVar7) * fVar6 + fVar7;
    }
    auStack_88._4_4_ = fVar9;
    auStack_88._0_4_ = fVar8;
    auStack_88._8_4_ = fVar10;
    auStack_88._12_4_ = fVar7;
    (*(__this->klass->vtable)._6_SetColor.methodPtr)
              (__this,auStack_88,(__this->klass->vtable)._6_SetColor.method);
    return;
  }
LAB_18051e62d:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GameBallPreview :: public override void SetColor(Color c) { } | RVA 0x51FEE0 | VA 0x18051FEE0 | Ghidra 函数: GameBallPreview$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__SetColor(GameBallPreview_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  UnityEngine_Component_o *pUVar1;
  BallPreview_o *pBVar2;
  UnityEngine_Renderer_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442665 == '\0') {
    FUN_1802b54c0(&StringLiteral_14130);
    DAT_183442665 = '\x01';
  }
  pUVar1 = (UnityEngine_Component_o *)(__this->fields).GravityPreview;
  if (pUVar1 != (UnityEngine_Component_o *)0x0) {
    pUVar7 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0);
    if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
      bVar6 = UnityEngine_GameObject__get_activeSelf(pUVar7,(MethodInfo *)0x0);
      if (bVar6) {
        pUVar3 = (UnityEngine_Renderer_o *)(__this->fields).GravityPreview;
        if (pUVar3 == (UnityEngine_Renderer_o *)0x0) goto LAB_18052006e;
        pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar3,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_Material_o *)0x0) goto LAB_18052006e;
        UStack_18.fields.r = (c->fields).r;
        UStack_18.fields.g = (c->fields).g;
        UStack_18.fields.b = (c->fields).b;
        UStack_18.fields.a = (c->fields).a;
        UnityEngine_Material__SetColor(pUVar8,StringLiteral_14130,&UStack_18,(MethodInfo *)0x0);
        pUVar1 = (UnityEngine_Component_o *)(__this->fields).AltGravityPreview;
        if (pUVar1 == (UnityEngine_Component_o *)0x0) goto LAB_18052006e;
        pUVar7 = UnityEngine_Component__get_gameObject(pUVar1,(MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052006e;
        bVar6 = UnityEngine_GameObject__get_activeSelf(pUVar7,(MethodInfo *)0x0);
        if (bVar6) {
          pUVar3 = (UnityEngine_Renderer_o *)(__this->fields).AltGravityPreview;
          if (pUVar3 == (UnityEngine_Renderer_o *)0x0) goto LAB_18052006e;
          pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar3,(MethodInfo *)0x0);
          if (pUVar8 == (UnityEngine_Material_o *)0x0) goto LAB_18052006e;
          UStack_18.fields.r = (c->fields).r;
          UStack_18.fields.g = (c->fields).g;
          UStack_18.fields.b = (c->fields).b;
          UStack_18.fields.a = (c->fields).a;
          UnityEngine_Material__SetColor(pUVar8,StringLiteral_14130,&UStack_18,(MethodInfo *)0x0);
        }
      }
      else {
        UStack_18.fields.r = (c->fields).r;
        UStack_18.fields.g = (c->fields).g;
        UStack_18.fields.b = (c->fields).b;
        UStack_18.fields.a = (c->fields).a;
        BallPreview__SetColor((BallPreview_o *)__this,&UStack_18,(MethodInfo *)0x0);
        pBVar2 = (__this->fields).AltPreview;
        if (pBVar2 == (BallPreview_o *)0x0) goto LAB_18052006e;
        bVar6 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pBVar2,(MethodInfo *)0x0);
        if (bVar6) {
          pBVar2 = (__this->fields).AltPreview;
          if (pBVar2 == (BallPreview_o *)0x0) goto LAB_18052006e;
          UStack_18.fields.r = (c->fields).r;
          UStack_18.fields.g = (c->fields).g;
          UStack_18.fields.b = (c->fields).b;
          UStack_18.fields.a = (c->fields).a;
          (*(pBVar2->klass->vtable)._6_SetColor.methodPtr)
                    (pBVar2,&UStack_18,(pBVar2->klass->vtable)._6_SetColor.method);
        }
      }
      pUVar4 = (__this->fields).ReloadFill;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        UStack_18.fields.r = (c->fields).r;
        UStack_18.fields.g = (c->fields).g;
        UStack_18.fields.b = (c->fields).b;
        UStack_18.fields.a = (c->fields).a;
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                  (pUVar4,&UStack_18,(pUVar4->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
LAB_18052006e:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GameBallPreview :: private void OnBallStateChanged() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameBallPreview :: private void SetGravityAimDir(Vector3 pos, Vector3 aimDir, Polyline gravityPreview, bool isGravity) { } | RVA 0x520080 | VA 0x180520080 | Ghidra 函数: GameBallPreview$$SetGravityAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__SetGravityAimDir
               (GameBallPreview_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Vector3_o *aimDir,
               Shapes_Polyline_o *gravityPreview,bool isGravity,MethodInfo *method)

{
  UnityEngine_Vector2_Fields direction;
  undefined8 uVar1;
  undefined8 uVar2;
  UpgradeMgr_o *pUVar3;
  CharBattleInst_o *pCVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  int32_t iVar8;
  UnityEngine_Rect_Fields *pUVar9;
  UnityEngine_Vector2_o UVar10;
  UnityEngine_Vector2_o UVar11;
  bool bVar12;
  int index;
  int iVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector2_Fields UStack_1a8;
  float fStack_1a0;
  UnityEngine_Color_Fields UStack_198;
  UnityEngine_Vector3_o UStack_188;
  float fStack_178;
  undefined8 uStack_170;
  float fStack_168;
  undefined auStack_160 [32];
  float fStack_140;
  undefined8 uStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_RaycastHit2D_o aUStack_f8 [5];
  
  if (DAT_183442666 == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183442666 = '\x01';
  }
  auStack_160._0_16_ = ZEXT816(0);
  fStack_140 = 0.0;
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  auStack_160._16_16_ = auStack_160._0_16_;
  if (pUVar3 != (UpgradeMgr_o *)0x0) {
    fVar14 = (pUVar3->fields).BaseSpeed;
    fStack_178 = (pos->fields).z;
    bVar6 = false;
    iVar13 = 9999;
    bVar7 = false;
    fVar21 = 0.0;
    fVar22 = 0.0;
    if (gravityPreview != (Shapes_Polyline_o *)0x0) {
      UStack_188.fields.x = (pos->fields).x;
      UStack_188.fields.y = (pos->fields).y;
      UStack_188.fields.z = (pos->fields).z;
      Shapes_Polyline__SetPointPosition(gravityPreview,0,&UStack_188,(MethodInfo *)0x0);
      UStack_198.b = 1.0;
      UStack_198.r = 1.0;
      UStack_198.g = 1.0;
      UStack_198.a = 1.0;
      Shapes_Polyline__SetPointColor
                (gravityPreview,0,(UnityEngine_Color_o *)&UStack_198,(MethodInfo *)0x0);
      index = 1;
      do {
        iVar8 = Shapes_Polyline__get_Count(gravityPreview,(MethodInfo *)0x0);
        if (iVar8 <= index) {
          return;
        }
        bVar12 = !bVar6;
        if (iVar13 != 9999) {
          bVar12 = bVar12 && fVar21 <= fVar22 + 2.0;
        }
        if (bVar12) {
          UVar11.fields.x = (pos->fields).x;
          UVar11.fields.y = (pos->fields).y;
          direction.x = (aimDir->fields).x;
          direction.y = (aimDir->fields).y;
          fStack_1a0 = (aimDir->fields).z;
          UStack_1a8 = direction;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          iVar8 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar9 = (UnityEngine_Rect_Fields *)
                   UnityEngine_Physics2D__Raycast
                             (aUStack_f8,UVar11,(UnityEngine_Vector2_o)direction,fVar14 * 0.03125,
                              iVar8,(MethodInfo *)0x0);
          fStack_140 = pUVar9[2].m_XMin;
          aUStack_f8[0].fields.m_Centroid.fields.x =
               (((UnityEngine_RaycastHit2D_Fields *)&pUVar9->m_XMin)->m_Centroid).fields.x;
          aUStack_f8[0].fields.m_Centroid.fields.y = pUVar9->m_YMin;
          aUStack_f8[0].fields.m_Point.fields.x =
               (((UnityEngine_Vector2_o *)&pUVar9->m_Width)->fields).x;
          aUStack_f8[0].fields.m_Point.fields.y = pUVar9->m_Height;
          auStack_160._0_16_ = *(undefined (*) [16])pUVar9;
          aUStack_f8[0].fields.m_Normal.fields.x =
               ((UnityEngine_Vector2_Fields *)&pUVar9[1].m_XMin)->x;
          aUStack_f8[0].fields.m_Normal.fields.y = pUVar9[1].m_YMin;
          aUStack_f8[0].fields.m_Distance = pUVar9[1].m_Width;
          aUStack_f8[0].fields.m_Fraction = pUVar9[1].m_Height;
          auStack_160._16_16_ = *(undefined (*) [16])(pUVar9 + 1);
          aUStack_f8[0].fields.m_Collider = (int32_t)fStack_140;
          bVar12 = UnityEngine_RaycastHit2D__op_Implicit(aUStack_f8,(MethodInfo *)0x0);
          if (bVar12) {
            if (iVar13 < 9999) {
              bVar7 = true;
              goto LAB_18052034c;
            }
            UVar10 = UnityEngine_Rect__get_size__ICF2
                               ((UnityEngine_Rect_o *)auStack_160,(MethodInfo *)0x0);
            UStack_198.b = (pos->fields).z;
            UStack_1a8.x = UVar10.fields.x;
            UStack_1a8.y = UVar10.fields.y;
            UStack_198.r = UVar11.fields.x;
            UStack_198.g = UVar11.fields.y;
            UStack_1a8.y = UStack_1a8.y - UVar11.fields.y;
            UStack_1a8.x = UStack_1a8.x - UVar11.fields.x;
            fVar19 = (float)FUN_1803a7a80(&UStack_1a8);
            fVar21 = fVar21 + fVar19;
            UStack_1a8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Rect__get_size__ICF2
                                   ((UnityEngine_Rect_o *)auStack_160,(MethodInfo *)0x0);
            uVar2._0_4_ = (aimDir->fields).x;
            uVar2._4_4_ = (aimDir->fields).y;
            fVar17 = (float)((ulonglong)uVar2 >> 0x20);
            (pos->fields).x = UStack_1a8.x;
            (pos->fields).y = UStack_1a8.y;
            (pos->fields).z = fStack_178;
            UVar11 = UnityEngine_RaycastHit2D__get_normal__ICF3
                               ((UnityEngine_RaycastHit2D_o *)auStack_160,(MethodInfo *)0x0);
            UStack_1a8.x = UVar11.fields.x;
            UStack_1a8.y = UVar11.fields.y;
            uStack_138._0_4_ = (float)uVar2;
            fVar22 = (fVar17 * (float)((uint)UStack_1a8.y ^ 0x80000000) +
                     (float)uStack_138 * (float)((uint)UStack_1a8.x ^ 0x80000000)) * -2.0;
            UStack_1a8.x = fVar22 * (float)((uint)UStack_1a8.x ^ 0x80000000) + (float)uStack_138;
            UStack_1a8.y = fVar22 * (float)((uint)UStack_1a8.y ^ 0x80000000) + fVar17;
            uStack_138 = uVar2;
            UStack_1a8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Vector2__get_normalized
                                   ((UnityEngine_Vector2_o)&UStack_1a8,(MethodInfo *)0x0);
            fVar22 = UStack_1a8.x;
            fVar16 = UStack_1a8.y;
            (aimDir->fields).x = UStack_1a8.x;
            (aimDir->fields).y = UStack_1a8.y;
            (aimDir->fields).z = 0.0;
            UStack_1a8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_RaycastHit2D__get_normal__ICF3
                                   ((UnityEngine_RaycastHit2D_o *)auStack_160,(MethodInfo *)0x0);
            fVar14 = (1.0 - (float)((uint)UStack_1a8.y & 0x7fffffff) * 0.25) * fVar14;
            if (fVar14 < 5.0) {
              fVar14 = 5.0;
            }
            fVar17 = fVar14 * 0.0;
            UStack_188.fields.y = fVar16 * fVar14;
            UStack_188.fields.x = fVar22 * fVar14;
            pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
            UStack_188.fields.z = fVar17;
            if (pCVar4 == (CharBattleInst_o *)0x0) break;
            fVar22 = CharBattleInst__GetGravityFactor(pCVar4,(MethodInfo *)0x0);
            fVar22 = fVar22 * (fVar19 / fVar14) + fVar16 * fVar14;
            UStack_188.fields.y = fVar22;
            fVar14 = (float)FUN_180392c80(&UStack_188,0);
            fVar17 = fVar17 / fVar14;
            uVar15 = CONCAT44(fVar22 / fVar14,UStack_188.fields.x / fVar14);
            (aimDir->fields).x = (float)(int)uVar15;
            (aimDir->fields).y = (float)(int)((ulonglong)uVar15 >> 0x20);
            fVar22 = fVar21;
            iVar13 = index;
LAB_18052078f:
            (aimDir->fields).z = fVar17;
          }
          else {
LAB_18052034c:
            bVar6 = bVar7;
            fVar19 = direction.y * fVar14;
            fVar16 = direction.x * fVar14;
            fVar17 = (aimDir->fields).z * fVar14;
            uStack_170 = CONCAT44(fVar19,fVar16);
            uVar15._0_4_ = (pos->fields).x;
            uVar15._4_4_ = (pos->fields).y;
            fVar16 = fVar16 * 0.03125 + (float)uVar15;
            fVar20 = fVar19 * 0.03125 + (float)((ulonglong)uVar15 >> 0x20);
            UStack_198.r = (float)(int)uVar15;
            UStack_198.g = (float)(int)((ulonglong)uVar15 >> 0x20);
            fVar18 = fVar17 * 0.03125 + (pos->fields).z;
            fVar21 = fVar21 + fVar14 * 0.03125;
            (pos->fields).x = (float)(int)CONCAT44(fVar20,fVar16);
            (pos->fields).y = (float)(int)(CONCAT44(fVar20,fVar16) >> 0x20);
            (pos->fields).z = fVar18;
            fStack_168 = fVar17;
            bVar7 = bVar6;
            if ((fVar22 <= 0.0) || (fVar21 <= fVar22 + 2.0)) {
              if (isGravity) {
                pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar4 == (CharBattleInst_o *)0x0) break;
                fVar14 = CharBattleInst__GetGravityFactor(pCVar4,(MethodInfo *)0x0);
                fVar19 = fVar14 * 0.03125 + fVar19;
                uStack_170 = CONCAT44(fVar19,(float)uStack_170);
              }
              fVar14 = (float)FUN_180392c80(&uStack_170,0);
              fVar17 = fVar17 / fVar14;
              uVar15 = CONCAT44(fVar19 / fVar14,(float)uStack_170 / fVar14);
              (aimDir->fields).x = (float)(int)uVar15;
              (aimDir->fields).y = (float)(int)((ulonglong)uVar15 >> 0x20);
              goto LAB_18052078f;
            }
            fVar17 = fVar21 - (fVar22 + 2.0);
            iVar8 = Shapes_Polyline__get_Count(gravityPreview,(MethodInfo *)0x0);
            if (index < iVar8 + -1) {
              UStack_128.fields.y = fVar20;
              UStack_128.fields.x = fVar16;
              UStack_128.fields.z = fVar18;
              Shapes_Polyline__SetPointPosition
                        (gravityPreview,index + 1,&UStack_128,(MethodInfo *)0x0);
              UStack_198.b = 1.0;
              UStack_198.r = 1.0;
              UStack_198.g = 1.0;
              UStack_198.a = 1.0;
              Shapes_Polyline__SetPointColor
                        (gravityPreview,index + 1,(UnityEngine_Color_o *)&UStack_198,
                         (MethodInfo *)0x0);
              iVar8 = Shapes_Polyline__get_Count(gravityPreview,(MethodInfo *)0x0);
              if (index < iVar8 + -2) {
                UStack_118.fields.y = fVar20;
                UStack_118.fields.x = fVar16;
                UStack_118.fields.z = fVar18;
                Shapes_Polyline__SetPointPosition
                          (gravityPreview,index + 2,&UStack_118,(MethodInfo *)0x0);
                UStack_198.b = 1.0;
                UStack_198.r = 1.0;
                UStack_198.g = 1.0;
                UStack_198.a = 1.0;
                Shapes_Polyline__SetPointColor
                          (gravityPreview,index + 2,(UnityEngine_Color_o *)&UStack_198,
                           (MethodInfo *)0x0);
              }
            }
            uVar1._0_4_ = (aimDir->fields).x;
            uVar1._4_4_ = (aimDir->fields).y;
            UStack_198.r = (float)(int)uVar1;
            UStack_198.g = (float)(int)((ulonglong)uVar1 >> 0x20);
            fVar19 = (aimDir->fields).z;
            uVar15 = CONCAT44(fVar20 - (float)((ulonglong)uVar1 >> 0x20) * fVar17,
                              fVar16 - (float)uVar1 * fVar17);
            (pos->fields).x = (float)(int)uVar15;
            (pos->fields).y = (float)(int)((ulonglong)uVar15 >> 0x20);
            (pos->fields).z = fVar18 - fVar19 * fVar17;
          }
          UStack_108.fields.x = (pos->fields).x;
          UStack_108.fields.y = (pos->fields).y;
          UStack_108.fields.z = (pos->fields).z;
          Shapes_Polyline__SetPointPosition(gravityPreview,index,&UStack_108,(MethodInfo *)0x0);
          UStack_198.b = 1.0;
          UStack_198.r = 1.0;
          UStack_198.g = 1.0;
          UStack_198.a = 1.0;
        }
        else {
          UStack_198 = (UnityEngine_Color_Fields)ZEXT816(0);
        }
        Shapes_Polyline__SetPointColor
                  (gravityPreview,index,(UnityEngine_Color_o *)&UStack_198,(MethodInfo *)0x0);
        index = index + 1;
      } while( true );
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GameBallPreview :: private void SetGravityAimDir(int charIdx, Vector3 pos, Vector3 aimDir, LineRenderer gravityPreview, bool isGravity) { } | RVA 0x520870 | VA 0x180520870 | Ghidra 函数: GameBallPreview$$SetGravityAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__SetGravityAimDir
               (GameBallPreview_o *__this,int32_t charIdx,UnityEngine_Vector3_o *pos,
               UnityEngine_Vector3_o *aimDir,UnityEngine_LineRenderer_o *gravityPreview,
               bool isGravity,MethodInfo *method)

{
  UnityEngine_Vector2_Fields direction;
  undefined8 uVar1;
  UpgradeMgr_o *pUVar2;
  InputMgr_o *pIVar3;
  CharBattleInst_o *pCVar4;
  CamMgr_o *pCVar5;
  UnityEngine_Camera_o *pUVar6;
  InGameUI_o *pIVar7;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  UnityEngine_Rect_Fields *pUVar11;
  UnityEngine_Vector2_o UVar12;
  UnityEngine_Vector2_o UVar13;
  InputMgr_c *pIVar14;
  UnityEngine_Material_o *__this_00;
  UnityEngine_Vector2_Fields *pUVar15;
  bool bVar16;
  int index;
  UnityEngine_Vector3_o *position;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float value;
  float fVar23;
  float fVar24;
  float fVar25;
  UnityEngine_Vector2_Fields UStack_1f8;
  float fStack_1f0;
  UnityEngine_Vector3_o UStack_1d8;
  undefined8 uStack_1c8;
  float fStack_1c0;
  undefined auStack_1b8 [32];
  float fStack_198;
  UnityEngine_Vector3_o UStack_188;
  undefined8 uStack_178;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_RaycastHit2D_o UStack_118;
  UnityEngine_Vector3_o UStack_e8;
  UnityEngine_Vector3_o aUStack_d8 [14];
  
  if (DAT_183442667 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14935);
    DAT_183442667 = '\x01';
  }
  fStack_198 = 0.0;
  auStack_1b8._0_16_ = ZEXT816(0);
  auStack_1b8._16_16_ = ZEXT816(0);
  pUVar2 = UpgradeMgr_TypeInfo->static_fields->I;
  if (pUVar2 != (UpgradeMgr_o *)0x0) {
    fVar18 = (pUVar2->fields).BaseSpeed;
    iVar17 = 9999;
    fVar25 = (pos->fields).z;
    value = 0.0;
    bVar9 = false;
    fVar24 = 0.0;
    if (gravityPreview != (UnityEngine_LineRenderer_o *)0x0) {
      UStack_1d8.fields.x = (pos->fields).x;
      UStack_1d8.fields.y = (pos->fields).y;
      UStack_1d8.fields.z = (pos->fields).z;
      UnityEngine_LineRenderer__SetPosition(gravityPreview,0,&UStack_1d8,(MethodInfo *)0x0);
      index = 1;
      do {
        iVar10 = UnityEngine_LineRenderer__get_numPositions__ICF2(gravityPreview,(MethodInfo *)0x0);
        if (iVar10 <= index) {
          return;
        }
        bVar16 = !bVar9;
        if (iVar17 != 9999) {
          bVar16 = bVar16 && value <= fVar24 + 2.0;
        }
        if (bVar16) {
          UVar13.fields.x = (pos->fields).x;
          UVar13.fields.y = (pos->fields).y;
          direction.x = (aimDir->fields).x;
          direction.y = (aimDir->fields).y;
          fStack_1f0 = (aimDir->fields).z;
          UStack_1f8 = direction;
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          iVar10 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pUVar11 = (UnityEngine_Rect_Fields *)
                    UnityEngine_Physics2D__Raycast
                              (&UStack_118,UVar13,(UnityEngine_Vector2_o)direction,fVar18 * 0.03125,
                               iVar10,(MethodInfo *)0x0);
          fStack_198 = pUVar11[2].m_XMin;
          UStack_118.fields.m_Centroid.fields.x =
               (((UnityEngine_RaycastHit2D_Fields *)&pUVar11->m_XMin)->m_Centroid).fields.x;
          UStack_118.fields.m_Centroid.fields.y = pUVar11->m_YMin;
          UStack_118.fields.m_Point.fields.x =
               (((UnityEngine_Vector2_o *)&pUVar11->m_Width)->fields).x;
          UStack_118.fields.m_Point.fields.y = pUVar11->m_Height;
          auStack_1b8._0_16_ = *(undefined (*) [16])pUVar11;
          UStack_118.fields.m_Normal.fields.x =
               ((UnityEngine_Vector2_Fields *)&pUVar11[1].m_XMin)->x;
          UStack_118.fields.m_Normal.fields.y = pUVar11[1].m_YMin;
          UStack_118.fields.m_Distance = pUVar11[1].m_Width;
          UStack_118.fields.m_Fraction = pUVar11[1].m_Height;
          auStack_1b8._16_16_ = *(undefined (*) [16])(pUVar11 + 1);
          UStack_118.fields.m_Collider = (int32_t)fStack_198;
          bVar16 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_118,(MethodInfo *)0x0);
          if (bVar16) {
            if (iVar17 < 9999) {
              bVar9 = true;
              goto LAB_180520b4c;
            }
            UVar12 = UnityEngine_Rect__get_size__ICF2
                               ((UnityEngine_Rect_o *)auStack_1b8,(MethodInfo *)0x0);
            UStack_1f8.x = UVar12.fields.x;
            UStack_1f8.y = UVar12.fields.y;
            UStack_1f8.y = UStack_1f8.y - UVar13.fields.y;
            UStack_1f8.x = UStack_1f8.x - UVar13.fields.x;
            fVar20 = (float)FUN_1803a7a80(&UStack_1f8);
            value = value + fVar20;
            UStack_1f8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Rect__get_size__ICF2
                                   ((UnityEngine_Rect_o *)auStack_1b8,(MethodInfo *)0x0);
            uVar1._0_4_ = (aimDir->fields).x;
            uVar1._4_4_ = (aimDir->fields).y;
            fVar19 = (float)((ulonglong)uVar1 >> 0x20);
            (pos->fields).x = UStack_1f8.x;
            (pos->fields).y = UStack_1f8.y;
            (pos->fields).z = fVar25;
            UVar13 = UnityEngine_RaycastHit2D__get_normal__ICF3
                               ((UnityEngine_RaycastHit2D_o *)auStack_1b8,(MethodInfo *)0x0);
            UStack_1f8.x = UVar13.fields.x;
            UStack_1f8.y = UVar13.fields.y;
            uStack_178._0_4_ = (float)uVar1;
            fVar24 = (fVar19 * (float)((uint)UStack_1f8.y ^ 0x80000000) +
                     (float)uStack_178 * (float)((uint)UStack_1f8.x ^ 0x80000000)) * -2.0;
            UStack_1f8.y = fVar24 * (float)((uint)UStack_1f8.y ^ 0x80000000) + fVar19;
            UStack_1f8.x = fVar24 * (float)((uint)UStack_1f8.x ^ 0x80000000) + (float)uStack_178;
            uStack_178 = uVar1;
            UStack_1f8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Vector2__get_normalized
                                   ((UnityEngine_Vector2_o)&UStack_1f8,(MethodInfo *)0x0);
            fVar24 = UStack_1f8.x;
            fVar19 = UStack_1f8.y;
            (aimDir->fields).x = UStack_1f8.x;
            (aimDir->fields).y = UStack_1f8.y;
            (aimDir->fields).z = 0.0;
            UStack_1f8 = (UnityEngine_Vector2_Fields)
                         UnityEngine_RaycastHit2D__get_normal__ICF3
                                   ((UnityEngine_RaycastHit2D_o *)auStack_1b8,(MethodInfo *)0x0);
            fVar18 = (1.0 - (float)((uint)UStack_1f8.y & 0x7fffffff) * 0.25) * fVar18;
            if (fVar18 < 5.0) {
              fVar18 = 5.0;
            }
            fVar21 = fVar18 * 0.0;
            UStack_1d8.fields.y = fVar19 * fVar18;
            UStack_1d8.fields.x = fVar24 * fVar18;
            pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
            UStack_1d8.fields.z = fVar21;
            if (pCVar4 == (CharBattleInst_o *)0x0) break;
            fVar24 = CharBattleInst__GetGravityFactor(pCVar4,(MethodInfo *)0x0);
            fVar24 = fVar24 * (fVar20 / fVar18) + fVar19 * fVar18;
            UStack_1d8.fields.y = fVar24;
            fVar18 = (float)FUN_180392c80(&UStack_1d8);
            pIVar14 = InputMgr_TypeInfo;
            uVar22 = CONCAT44(fVar24 / fVar18,UStack_1d8.fields.x / fVar18);
            (aimDir->fields).x = (float)(int)uVar22;
            (aimDir->fields).y = (float)(int)((ulonglong)uVar22 >> 0x20);
            (aimDir->fields).z = fVar21 / fVar18;
            if (*(int *)&(pIVar14->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(pIVar14);
              pIVar14 = InputMgr_TypeInfo;
            }
            pIVar3 = pIVar14->static_fields->I;
            if (pIVar3 == (InputMgr_o *)0x0) break;
            fVar24 = value;
            iVar17 = index;
            if ((pIVar3->fields).LastControlType == 1) {
              pIVar7 = InGameUI_TypeInfo->static_fields->I;
              if (pIVar7 == (InGameUI_o *)0x0) break;
              if (((pIVar7->fields).IsRunningAimCursor == false) && (charIdx == 0)) {
                pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar4 == (CharBattleInst_o *)0x0) break;
                bVar16 = CharBattleInst__UsesFreeCursor(pCVar4,(MethodInfo *)0x0);
                if (!bVar16) {
                  pCVar5 = CamMgr_TypeInfo->static_fields->I;
                  if ((pCVar5 == (CamMgr_o *)0x0) ||
                     (pUVar6 = (pCVar5->fields).Cam, pUVar6 == (UnityEngine_Camera_o *)0x0)) break;
                  UStack_168.fields.x = (pos->fields).x;
                  UStack_168.fields.y = (pos->fields).y;
                  UStack_168.fields.z = (pos->fields).z;
                  pUVar15 = (UnityEngine_Vector2_Fields *)
                            UnityEngine_Camera__WorldToScreenPoint
                                      (&UStack_e8,pUVar6,&UStack_168,(MethodInfo *)0x0);
                  pIVar7 = InGameUI_TypeInfo->static_fields->I;
                  if (pIVar7 == (InGameUI_o *)0x0) break;
                  InGameUI__SetCursorPos(pIVar7,(UnityEngine_Vector2_o)*pUVar15,(MethodInfo *)0x0);
                }
              }
            }
          }
          else {
LAB_180520b4c:
            fVar19 = (aimDir->fields).z * fVar18;
            fVar23 = direction.y * fVar18;
            fVar21 = direction.x * fVar18;
            uStack_1c8 = CONCAT44(fVar23,fVar21);
            fVar20 = fVar19 * 0.03125 + (pos->fields).z;
            fVar25 = fVar20 + 0.03125;
            uVar22 = CONCAT44(fVar23 * 0.03125 + UVar13.fields.y,fVar21 * 0.03125 + UVar13.fields.x)
            ;
            (pos->fields).x = (float)(int)uVar22;
            (pos->fields).y = (float)(int)((ulonglong)uVar22 >> 0x20);
            (pos->fields).z = fVar20;
            if (-0.25 <= fVar25) {
              fVar25 = -0.25;
            }
            (pos->fields).z = fVar25;
            value = value + fVar18 * 0.03125;
            fStack_1c0 = fVar19;
            if ((fVar24 <= 0.0) || (value <= fVar24 + 2.0)) {
              if (isGravity) {
                pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
                if (pCVar4 == (CharBattleInst_o *)0x0) break;
                fVar18 = CharBattleInst__GetGravityFactor(pCVar4,(MethodInfo *)0x0);
                fVar23 = fVar18 * 0.03125 + fVar23;
                uStack_1c8 = CONCAT44(fVar23,(float)uStack_1c8);
              }
              fVar18 = (float)FUN_180392c80(&uStack_1c8,0);
              uVar22 = CONCAT44(fVar23 / fVar18,(float)uStack_1c8 / fVar18);
              (aimDir->fields).x = (float)(int)uVar22;
              (aimDir->fields).y = (float)(int)((ulonglong)uVar22 >> 0x20);
              (aimDir->fields).z = fVar19 / fVar18;
            }
            else {
              fVar19 = value - (fVar24 + 2.0);
              iVar10 = UnityEngine_LineRenderer__get_numPositions__ICF2
                                 (gravityPreview,(MethodInfo *)0x0);
              if (index < iVar10 + -1) {
                UStack_158.fields.x = (pos->fields).x;
                UStack_158.fields.y = (pos->fields).y;
                UStack_158.fields.z = (pos->fields).z;
                UnityEngine_LineRenderer__SetPosition
                          (gravityPreview,index + 1,&UStack_158,(MethodInfo *)0x0);
                iVar10 = UnityEngine_LineRenderer__get_numPositions__ICF2
                                   (gravityPreview,(MethodInfo *)0x0);
                if (index < iVar10 + -2) {
                  UStack_148.fields.x = (pos->fields).x;
                  UStack_148.fields.y = (pos->fields).y;
                  UStack_148.fields.z = (pos->fields).z;
                  UnityEngine_LineRenderer__SetPosition
                            (gravityPreview,index + 2,&UStack_148,(MethodInfo *)0x0);
                }
              }
              uVar22._0_4_ = (pos->fields).x;
              uVar22._4_4_ = (pos->fields).y;
              fVar20 = (aimDir->fields).z;
              uVar22 = CONCAT44((pos->fields).y - direction.y * fVar19,
                                (float)uVar22 - direction.x * fVar19);
              (pos->fields).x = (float)(int)uVar22;
              (pos->fields).y = (float)(int)((ulonglong)uVar22 >> 0x20);
              (pos->fields).z = fVar25 - fVar20 * fVar19;
            }
          }
          UStack_138.fields.x = (pos->fields).x;
          UStack_138.fields.y = (pos->fields).y;
          UStack_138.fields.z = (pos->fields).z;
          position = &UStack_138;
        }
        else {
          UStack_188.fields.x = (pos->fields).x;
          UStack_188.fields.y = (pos->fields).y;
          position = &UStack_188;
          UStack_188.fields.z = (pos->fields).z;
        }
        UnityEngine_LineRenderer__SetPosition(gravityPreview,index,position,(MethodInfo *)0x0);
        __this_00 = UnityEngine_Renderer__GetMaterial__ICF2
                              ((UnityEngine_Renderer_o *)gravityPreview,(MethodInfo *)0x0);
        if (__this_00 == (UnityEngine_Material_o *)0x0) break;
        UnityEngine_Material__SetFloat(__this_00,StringLiteral_14935,value,(MethodInfo *)0x0);
        if (0x270e < iVar17) {
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar3 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar3 == (InputMgr_o *)0x0) break;
          if (((pIVar3->fields).LastControlType == 1) && (charIdx == 0)) {
            pCVar4 = CharBattleInst_TypeInfo->static_fields->I;
            if (pCVar4 == (CharBattleInst_o *)0x0) break;
            bVar16 = CharBattleInst__UsesFreeCursor(pCVar4,(MethodInfo *)0x0);
            if (!bVar16) {
              pCVar5 = CamMgr_TypeInfo->static_fields->I;
              if ((pCVar5 == (CamMgr_o *)0x0) ||
                 (pUVar6 = (pCVar5->fields).Cam, pUVar6 == (UnityEngine_Camera_o *)0x0)) break;
              UStack_128.fields.x = (pos->fields).x;
              UStack_128.fields.y = (pos->fields).y;
              UStack_128.fields.z = (pos->fields).z;
              pUVar15 = (UnityEngine_Vector2_Fields *)
                        UnityEngine_Camera__WorldToScreenPoint
                                  (aUStack_d8,pUVar6,&UStack_128,(MethodInfo *)0x0);
              pIVar7 = InGameUI_TypeInfo->static_fields->I;
              if (pIVar7 == (InGameUI_o *)0x0) break;
              InGameUI__SetCursorPos(pIVar7,(UnityEngine_Vector2_o)*pUVar15,(MethodInfo *)0x0);
            }
          }
        }
        index = index + 1;
      } while( true );
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== GameBallPreview :: public override void SetAimDir(Vector3 pos, Vector2 aimDir, int firstBounceMask = -9999, int secondBounceMask = -9999) { } | RVA 0x51E640 | VA 0x18051E640 | Ghidra 函数: GameBallPreview$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview__SetAimDir
               (GameBallPreview_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Vector2_o aimDir,
               int32_t firstBounceMask,int32_t secondBounceMask,MethodInfo *method)

{
  UnityEngine_Vector2_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields UVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_Fields UVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int iVar9;
  CharBattleInst_o *pCVar10;
  Player_o *pPVar11;
  GridMgr_o *pGVar12;
  Shapes_Line_o *pSVar13;
  UnityEngine_Vector3_StaticFields *pUVar14;
  Shapes_Line_o *pSVar15;
  BallMgr_o *pBVar16;
  BallPreview_o *pBVar17;
  InGameUI_o *pIVar18;
  CamMgr_o *pCVar19;
  code *pcVar20;
  Shapes_Line_Fields *pSVar21;
  bool bVar22;
  bool bVar23;
  int32_t iVar24;
  int32_t iVar25;
  UnityEngine_Vector3_o *pUVar26;
  UnityEngine_Rect_Fields *pUVar27;
  UnityEngine_Vector2_Fields *pUVar28;
  UnityEngine_Vector2_Fields UVar29;
  UnityEngine_GameObject_o *pUVar30;
  UnityEngine_Vector2_Fields UVar31;
  GridMgr_c *pGVar32;
  UnityEngine_Camera_o *__this_00;
  float fVar33;
  float fVar34;
  double dVar35;
  UnityEngine_Vector2_o direction;
  undefined auVar36 [16];
  float fVar37;
  UnityEngine_Vector2_Fields UVar38;
  UnityEngine_Vector2_Fields UVar39;
  UnityEngine_Vector2_Fields UVar40;
  float fVar41;
  float fVar42;
  UnityEngine_Vector2_o origin;
  UnityEngine_Vector2_Fields UVar43;
  undefined8 in_stack_fffffffffffffe68;
  undefined4 uVar45;
  UnityEngine_LineRenderer_o *pUVar44;
  UnityEngine_Vector2_Fields UStack_178;
  float fStack_170;
  UnityEngine_Vector2_Fields UStack_168;
  float fStack_160;
  UnityEngine_Vector2_Fields UStack_158;
  float fStack_150;
  UnityEngine_Vector2_Fields UStack_148;
  float fStack_140;
  UnityEngine_Vector2_Fields UStack_138;
  UnityEngine_Rect_Fields UStack_130;
  UnityEngine_Rect_Fields UStack_120;
  float fStack_110;
  UnityEngine_RaycastHit2D_o aUStack_108 [5];
  
  uVar45 = (undefined4)((ulonglong)in_stack_fffffffffffffe68 >> 0x20);
  UStack_138 = aimDir.fields;
  if (DAT_183442668 == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&InGameUI_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183442668 = '\x01';
  }
  UStack_130 = (UnityEngine_Rect_Fields)ZEXT816(0);
  fStack_110 = 0.0;
  UStack_148.y = 0.0;
  if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) {
    return;
  }
  pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
  UStack_120 = UStack_130;
  if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
  iVar24 = CharBattleInst__GetAimMode(pCVar10,(MethodInfo *)0x0);
  pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
  bVar22 = CharBattleInst__HasProp(pCVar10,0x18,(MethodInfo *)0x0);
  if (bVar22) {
    pSVar13 = (__this->fields).super.StartLine;
    UVar29.x = (pos->fields).x;
    UVar29.y = (pos->fields).y;
    fStack_150 = (pos->fields).z;
    UStack_158 = UVar29;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    uVar7._0_4_ = (pSVar13->fields).start.fields.x;
    uVar7._4_4_ = (pSVar13->fields).start.fields.y;
    uVar8._0_4_ = (pSVar13->fields).end.fields.x;
    uVar8._4_4_ = (pSVar13->fields).end.fields.y;
    fStack_170 = (pSVar13->fields).start.fields.z - (pSVar13->fields).end.fields.z;
    UStack_178.y = (float)((ulonglong)uVar7 >> 0x20) - (float)((ulonglong)uVar8 >> 0x20);
    UStack_178.x = (float)uVar7 - (float)uVar8;
    FUN_180392c80(&UStack_178,0);
    pSVar13 = (__this->fields).super.StartLine;
    fVar37 = (pos->fields).z;
    if (-0.25 <= fVar37) {
      fVar37 = -0.25;
    }
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    UStack_178 = UVar29;
    fStack_170 = fVar37;
    Shapes_Line__set_Start(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
    pUVar28 = (UnityEngine_Vector2_Fields *)
              Player__GetMouseWorldPos
                        ((UnityEngine_Vector3_o *)&UStack_168,pPVar11,(MethodInfo *)0x0);
    UStack_178 = *pUVar28;
    fVar33 = pUVar28[1].x;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar12 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar12 == (GridMgr_o *)0x0) goto LAB_18051fece;
    fVar42 = (pGVar12->fields).LeftBorderX + 0.1;
    if ((UStack_178.x < fVar42) ||
       (fVar42 = (pGVar12->fields).RightBorderX - 0.1, fVar34 = UStack_178.x, fVar42 < UStack_178.x)
       ) {
      fVar34 = fVar42;
    }
    pSVar13 = (__this->fields).super.StartLine;
    UStack_178.x = fVar34;
    UVar29 = UStack_178;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    fStack_170 = fVar33;
    Shapes_Line__set_End(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
    pSVar13 = (__this->fields).super.BounceLine;
    if ((pSVar13 == (Shapes_Line_o *)0x0) ||
       (pUVar30 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pSVar13,(MethodInfo *)0x0),
       pUVar30 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18051fece;
    UnityEngine_GameObject__SetActive(pUVar30,false,(MethodInfo *)0x0);
    if (iVar24 != 2) {
      return;
    }
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
    pUVar28 = (UnityEngine_Vector2_Fields *)
              Player__GetAimStartPos
                        ((UnityEngine_Vector3_o *)&UStack_168,pPVar11,1,(MethodInfo *)0x0);
    UStack_178 = *pUVar28;
    pBVar16 = BallMgr_TypeInfo->static_fields->I;
    pPVar11 = Player_TypeInfo->static_fields->I;
    if ((pPVar11 == (Player_o *)0x0) ||
       (pUVar28 = (UnityEngine_Vector2_Fields *)
                  Player__GetMouseWorldPos
                            ((UnityEngine_Vector3_o *)&UStack_148,pPVar11,(MethodInfo *)0x0),
       pBVar16 == (BallMgr_o *)0x0)) goto LAB_18051fece;
    UStack_168 = *pUVar28;
    fStack_160 = pUVar28[1].x;
    UVar31 = (UnityEngine_Vector2_Fields)
             BallMgr__MousePosToAimDir
                       (pBVar16,(UnityEngine_Vector3_o *)&UStack_168,1,(MethodInfo *)0x0);
    pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
    UStack_148 = UVar31;
    if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
    iVar24 = CharBattleInst__GetTimeMode(pCVar10,(MethodInfo *)0x0);
    if (iVar24 == 1) {
      pBVar16 = BallMgr_TypeInfo->static_fields->I;
      if (pBVar16 == (BallMgr_o *)0x0) goto LAB_18051fece;
      if ((pBVar16->fields)._curState != 1) goto LAB_18051fccf;
      if (pBVar16 == (BallMgr_o *)0x0) goto LAB_18051fece;
      pUVar1 = &(pBVar16->fields)._altAimDir;
      UVar31 = pUVar1->fields;
      fVar42 = (pUVar1->fields).x;
      fVar34 = (pBVar16->fields)._altAimDir.fields.y;
LAB_18051fdbd:
      fVar41 = UStack_178.x;
    }
    else {
LAB_18051fccf:
      pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
      bVar22 = CharBattleInst__HasProp(pCVar10,0xf,(MethodInfo *)0x0);
      if (!bVar22) {
        fVar42 = UStack_148.x;
        fVar34 = UStack_148.y;
        goto LAB_18051fdbd;
      }
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
      pUVar28 = (UnityEngine_Vector2_Fields *)
                Player__GetMouseWorldPos
                          ((UnityEngine_Vector3_o *)&UStack_168,pPVar11,(MethodInfo *)0x0);
      fVar41 = (pos->fields).x;
      UStack_178 = *pUVar28;
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar12 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar12 == (GridMgr_o *)0x0) goto LAB_18051fece;
      fVar42 = (pGVar12->fields).LeftBorderX + 0.1;
      if ((fVar41 < fVar42) || (fVar42 = (pGVar12->fields).RightBorderX - 0.1, fVar42 < fVar41)) {
        fVar41 = fVar42;
      }
      fVar42 = UStack_148.x;
      fVar34 = UStack_148.y;
    }
    pBVar17 = (__this->fields).AltPreview;
    UVar40.x = fVar42 * 0.4 + fVar41;
    fVar42 = fVar34 * 0.4 + UStack_178.y;
    if (pBVar17 != (BallPreview_o *)0x0) {
      fStack_150 = fVar37;
      (*(pBVar17->klass->vtable)._8_SetAimDir.methodPtr)
                (pBVar17,&UStack_158,UVar31,(ulonglong)(uint)firstBounceMask,
                 CONCAT44(uVar45,secondBounceMask),(pBVar17->klass->vtable)._8_SetAimDir.method);
      pBVar17 = (__this->fields).AltPreview;
      if ((pBVar17 != (BallPreview_o *)0x0) &&
         (pSVar13 = (pBVar17->fields).StartLine, pSVar13 != (Shapes_Line_o *)0x0)) {
        UVar40.y = fVar42;
        fStack_150 = -1.0;
        UStack_158 = UVar40;
        Shapes_Line__set_Start(pSVar13,(UnityEngine_Vector3_o *)&UStack_158,(MethodInfo *)0x0);
        pBVar17 = (__this->fields).AltPreview;
        if ((pBVar17 != (BallPreview_o *)0x0) &&
           (pSVar13 = (pBVar17->fields).StartLine, pSVar13 != (Shapes_Line_o *)0x0)) {
          UStack_158 = UVar29;
          fStack_150 = fVar33;
          Shapes_Line__set_End(pSVar13,(UnityEngine_Vector3_o *)&UStack_158,(MethodInfo *)0x0);
          pBVar17 = (__this->fields).AltPreview;
          if (((pBVar17 != (BallPreview_o *)0x0) &&
              (pSVar13 = (pBVar17->fields).BounceLine, pSVar13 != (Shapes_Line_o *)0x0)) &&
             (pUVar30 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pSVar13,(MethodInfo *)0x0),
             pUVar30 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar30,false,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    goto LAB_18051fece;
  }
  pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
  bVar22 = CharBattleInst__HasProp(pCVar10,0xf,(MethodInfo *)0x0);
  if (bVar22) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
    pUVar26 = Player__GetMouseWorldPos
                        ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,(MethodInfo *)0x0);
    pGVar32 = GridMgr_TypeInfo;
    fVar33 = (pUVar26->fields).y;
    iVar9 = *(int *)&(GridMgr_TypeInfo->_2).field_0x1c;
    fVar37 = (pUVar26->fields).z;
    (pos->fields).x = (pUVar26->fields).x;
    (pos->fields).y = fVar33;
    (pos->fields).z = fVar37;
    fVar37 = (pos->fields).x;
    if (iVar9 == 0) {
      il2cpp_runtime_class_init();
      pGVar32 = GridMgr_TypeInfo;
    }
    pGVar12 = pGVar32->static_fields->I;
    if (pGVar12 == (GridMgr_o *)0x0) goto LAB_18051fece;
    fVar33 = (pGVar12->fields).LeftBorderX + 0.1;
    if ((fVar37 < fVar33) || (fVar33 = (pGVar12->fields).RightBorderX - 0.1, fVar33 < fVar37)) {
      fVar37 = fVar33;
    }
    (pos->fields).x = fVar37;
    fVar37 = (pos->fields).z;
    if (-0.25 <= fVar37) {
      fVar37 = -0.25;
    }
    (pos->fields).z = fVar37;
  }
  pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
  bVar22 = CharBattleInst__HasProp(pCVar10,4,(MethodInfo *)0x0);
  if (bVar22) {
    fStack_160 = (pos->fields).z;
    UStack_178 = UStack_138;
    UStack_168.x = (pos->fields).x;
    UStack_168.y = (pos->fields).y;
    pUVar44 = (__this->fields).GravityPreview;
    fStack_170 = 0.0;
    GameBallPreview__SetGravityAimDir
              (__this,0,(UnityEngine_Vector3_o *)&UStack_168,(UnityEngine_Vector3_o *)&UStack_178,
               pUVar44,bVar22,(MethodInfo *)0x0);
    uVar45 = (undefined4)((ulonglong)pUVar44 >> 0x20);
    pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
    bVar23 = CharBattleInst__HasProp(pCVar10,2,(MethodInfo *)0x0);
    if (bVar23) {
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
      pUVar28 = (UnityEngine_Vector2_Fields *)
                Player__GetAimStartPos
                          ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,1,(MethodInfo *)0x0);
      UVar29 = *pUVar28;
      fVar37 = pUVar28[1].x;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UStack_178 = (UnityEngine_Vector2_Fields)Mathk__Mirror(aimDir,true,false,(MethodInfo *)0x0);
      pUVar44 = (__this->fields).AltGravityPreview;
      fStack_170 = 0.0;
      UStack_168 = UVar29;
      fStack_160 = fVar37;
      UStack_148 = UStack_178;
      GameBallPreview__SetGravityAimDir
                (__this,1,(UnityEngine_Vector3_o *)&UStack_168,(UnityEngine_Vector3_o *)&UStack_178,
                 pUVar44,bVar22,(MethodInfo *)0x0);
      uVar45 = (undefined4)((ulonglong)pUVar44 >> 0x20);
    }
    else {
      pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
      iVar25 = CharBattleInst__GetAimMode(pCVar10,(MethodInfo *)0x0);
      if (iVar25 == 2) {
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar11 = Player_TypeInfo->static_fields->I;
        if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
        pUVar28 = (UnityEngine_Vector2_Fields *)
                  Player__GetAimStartPos
                            ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,1,(MethodInfo *)0x0);
        UVar29 = *pUVar28;
        fVar37 = pUVar28[1].x;
        pBVar16 = BallMgr_TypeInfo->static_fields->I;
        pPVar11 = Player_TypeInfo->static_fields->I;
        if ((pPVar11 == (Player_o *)0x0) ||
           (pUVar26 = Player__GetMouseWorldPos
                                ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,(MethodInfo *)0x0),
           pBVar16 == (BallMgr_o *)0x0)) goto LAB_18051fece;
        UStack_178.x = (pUVar26->fields).x;
        UStack_178.y = (pUVar26->fields).y;
        fStack_170 = (pUVar26->fields).z;
        UStack_178 = (UnityEngine_Vector2_Fields)
                     BallMgr__MousePosToAimDir
                               (pBVar16,(UnityEngine_Vector3_o *)&UStack_178,1,(MethodInfo *)0x0);
        pUVar44 = (__this->fields).AltGravityPreview;
        fStack_170 = 0.0;
        UStack_168 = UVar29;
        fStack_160 = fVar37;
        UStack_148 = UStack_178;
        GameBallPreview__SetGravityAimDir
                  (__this,1,(UnityEngine_Vector3_o *)&UStack_168,
                   (UnityEngine_Vector3_o *)&UStack_178,pUVar44,bVar22,(MethodInfo *)0x0);
        uVar45 = (undefined4)((ulonglong)pUVar44 >> 0x20);
      }
    }
  }
  else {
    pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
    bVar23 = CharBattleInst__HasProp(pCVar10,0x12,(MethodInfo *)0x0);
    iVar25 = firstBounceMask;
    if (bVar23) {
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      iVar25 = ColMgr_TypeInfo->static_fields->kLayerMaskEmbeddedBounce;
    }
    UStack_178.x = (pos->fields).x;
    UStack_178.y = (pos->fields).y;
    fStack_170 = (pos->fields).z;
    BallPreview__SetAimDir
              ((BallPreview_o *)__this,(UnityEngine_Vector3_o *)&UStack_178,aimDir,iVar25,
               secondBounceMask,(MethodInfo *)0x0);
    pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
    if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
    bVar23 = CharBattleInst__HasProp(pCVar10,0x11,(MethodInfo *)0x0);
    if (bVar23) {
      pSVar13 = (__this->fields).super.BounceLine;
      if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
      uVar2._0_4_ = (pSVar13->fields).end.fields.x;
      uVar2._4_4_ = (pSVar13->fields).end.fields.y;
      UStack_158.x = (pSVar13->fields).start.fields.x;
      UStack_158.y = (pSVar13->fields).start.fields.y;
      fVar33 = (float)uVar2 - UStack_158.x;
      fVar42 = (pSVar13->fields).end.fields.z - (pSVar13->fields).start.fields.z;
      fVar37 = (float)((ulonglong)uVar2 >> 0x20) - UStack_158.y;
      if (DAT_183441b80 == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441b80 = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar35 = (double)(fVar37 * fVar37 + fVar33 * fVar33 + fVar42 * fVar42);
      if (dVar35 < 0.0) {
        dVar35 = (double)FUN_18034a160();
      }
      else {
        auVar36._8_8_ = 0;
        auVar36._0_8_ = dVar35;
        auVar36 = sqrtpd(ZEXT816(0),auVar36);
        dVar35 = auVar36._0_8_;
      }
      fVar34 = (float)dVar35;
      if (1e-05 < fVar34) {
        UStack_178.x = fVar33 / fVar34;
        fStack_170 = fVar42 / fVar34;
        UStack_178.y = fVar37 / fVar34;
      }
      else {
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_178.x = (pUVar14->zeroVector).fields.x;
        UStack_178.y = (pUVar14->zeroVector).fields.y;
        fStack_170 = (pUVar14->zeroVector).fields.z;
      }
      if (UStack_178.x < 0.0) {
        fVar37 = -1.0;
      }
      else {
        fVar37 = 1.0;
      }
      fVar37 = fVar37 * 1.414214 * 0.5;
      if (UStack_178.y < 0.0) {
        fVar33 = -1.0;
      }
      else {
        fVar33 = 1.0;
      }
      pSVar13 = (__this->fields).super.BounceLine;
      fVar33 = fVar33 * 1.414214 * 0.5;
      if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
      UStack_158.x = (pSVar13->fields).start.fields.x;
      UStack_158.y = (pSVar13->fields).start.fields.y;
      fVar42 = UStack_158.y;
      fStack_150 = (pSVar13->fields).start.fields.z;
      origin.fields.x = fVar37 * 0.001 + UStack_158.x;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      origin.fields.y = fVar33 * 0.001 + fVar42;
      direction.fields.y = fVar33;
      direction.fields.x = fVar37;
      pUVar27 = (UnityEngine_Rect_Fields *)
                UnityEngine_Physics2D__Raycast
                          (aUStack_108,origin,direction,2.0,secondBounceMask,(MethodInfo *)0x0);
      fStack_110 = pUVar27[2].m_XMin;
      aUStack_108[0].fields.m_Centroid.fields.x =
           (((UnityEngine_RaycastHit2D_Fields *)&pUVar27->m_XMin)->m_Centroid).fields.x;
      aUStack_108[0].fields.m_Centroid.fields.y = pUVar27->m_YMin;
      aUStack_108[0].fields.m_Point.fields.x =
           (((UnityEngine_Vector2_o *)&pUVar27->m_Width)->fields).x;
      aUStack_108[0].fields.m_Point.fields.y = pUVar27->m_Height;
      UStack_130 = *pUVar27;
      aUStack_108[0].fields.m_Normal.fields.x =
           ((UnityEngine_Vector2_Fields *)&pUVar27[1].m_XMin)->x;
      aUStack_108[0].fields.m_Normal.fields.y = pUVar27[1].m_YMin;
      aUStack_108[0].fields.m_Distance = pUVar27[1].m_Width;
      aUStack_108[0].fields.m_Fraction = pUVar27[1].m_Height;
      UStack_120 = pUVar27[1];
      aUStack_108[0].fields.m_Collider = (int32_t)fStack_110;
      bVar23 = UnityEngine_RaycastHit2D__op_Implicit(aUStack_108,(MethodInfo *)0x0);
      pSVar13 = (__this->fields).super.BounceLine;
      if (bVar23) {
        UStack_148 = (UnityEngine_Vector2_Fields)
                     UnityEngine_Rect__get_size__ICF2
                               ((UnityEngine_Rect_o *)&UStack_130,(MethodInfo *)0x0);
        UVar31 = UStack_148;
        if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
      }
      else {
        if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
        fStack_150 = (pSVar13->fields).start.fields.z;
        UStack_158.x = (pSVar13->fields).start.fields.x;
        UStack_158.y = (pSVar13->fields).start.fields.y;
        UVar31.x = fVar37 + fVar37 + UStack_158.x;
        UVar31.y = fVar33 + fVar33 + UStack_158.y;
      }
      UStack_178 = UVar31;
      fStack_170 = 0.0;
      Shapes_Line__set_End(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
    }
    pSVar13 = (__this->fields).super.StartLine;
    UVar38.x = (pos->fields).x;
    UVar38.y = (pos->fields).y;
    fVar37 = (pos->fields).z;
    UStack_168 = UVar38;
    fStack_160 = fVar37;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    uVar3._0_4_ = (pSVar13->fields).start.fields.x;
    uVar3._4_4_ = (pSVar13->fields).start.fields.y;
    UStack_158.x = (pSVar13->fields).end.fields.x;
    UStack_158.y = (pSVar13->fields).end.fields.y;
    fStack_170 = (pSVar13->fields).start.fields.z - (pSVar13->fields).end.fields.z;
    UStack_178.y = (float)((ulonglong)uVar3 >> 0x20) - UStack_158.y;
    UStack_178.x = (float)uVar3 - UStack_158.x;
    fVar33 = (float)FUN_180392c80(&UStack_178,0);
    if (fVar33 < 2.0) {
      fVar37 = (2.0 - fVar33) * 0.5 + fStack_160;
    }
    if (iVar24 == 2) {
      pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
      bVar23 = CharBattleInst__HasProp(pCVar10,0xf,(MethodInfo *)0x0);
      if (!bVar23) {
        fStack_160 = -1.0;
        UVar38.x = UStack_138.x * 0.4 + UStack_168.x;
        fVar37 = -1.0;
        UVar38.y = UStack_138.y * 0.4 + UStack_168.y;
      }
    }
    pSVar13 = (__this->fields).super.StartLine;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    UStack_168 = UVar38;
    fStack_160 = fVar37;
    Shapes_Line__set_Start(pSVar13,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
    pSVar13 = (__this->fields).super.StartLine;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    UVar4.x = (pSVar13->fields).end.fields.x;
    UVar4.y = (pSVar13->fields).end.fields.y;
    pSVar15 = (__this->fields).super.StartLine;
    fStack_160 = (pSVar13->fields).end.fields.z;
    UStack_168 = UVar4;
    if (pSVar15 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    fStack_160 = -0.25;
    Shapes_Line__set_End(pSVar15,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
    pSVar13 = (__this->fields).super.BounceLine;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    fStack_160 = -0.25;
    UStack_168 = UVar4;
    Shapes_Line__set_Start(pSVar13,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
    pSVar13 = (__this->fields).super.BounceLine;
    if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    UStack_158.x = (pSVar13->fields).end.fields.x;
    UStack_158.y = (pSVar13->fields).end.fields.y;
    pSVar15 = (__this->fields).super.BounceLine;
    fStack_150 = (pSVar13->fields).end.fields.z;
    if (pSVar15 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
    fStack_160 = -0.25;
    UStack_168 = UStack_158;
    Shapes_Line__set_End(pSVar15,(UnityEngine_Vector3_o *)&UStack_168,(MethodInfo *)0x0);
  }
  pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
  if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
  bVar23 = CharBattleInst__HasProp(pCVar10,2,(MethodInfo *)0x0);
  if ((bVar23) || (iVar24 == 2)) {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    pPVar11 = Player_TypeInfo->static_fields->I;
    if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
    pUVar28 = (UnityEngine_Vector2_Fields *)
              Player__GetAimStartPos
                        ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,1,(MethodInfo *)0x0);
    UVar43 = *pUVar28;
    fVar37 = pUVar28[1].x;
    UStack_168 = UVar43;
    fStack_160 = fVar37;
    if (bVar23) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UVar29 = (UnityEngine_Vector2_Fields)Mathk__Mirror(aimDir,true,false,(MethodInfo *)0x0);
      fVar33 = UStack_168.x;
      fVar42 = UStack_168.y;
      UStack_148 = UVar29;
    }
    else {
      pBVar16 = BallMgr_TypeInfo->static_fields->I;
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      pPVar11 = Player_TypeInfo->static_fields->I;
      if ((pPVar11 == (Player_o *)0x0) ||
         (pUVar26 = Player__GetMouseWorldPos
                              ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,(MethodInfo *)0x0),
         pBVar16 == (BallMgr_o *)0x0)) goto LAB_18051fece;
      UStack_148.x = (pUVar26->fields).x;
      UStack_148.y = (pUVar26->fields).y;
      fStack_140 = (pUVar26->fields).z;
      UVar29 = (UnityEngine_Vector2_Fields)
               BallMgr__MousePosToAimDir
                         (pBVar16,(UnityEngine_Vector3_o *)&UStack_148,1,(MethodInfo *)0x0);
      pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
      UStack_148 = UVar29;
      if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
      iVar25 = CharBattleInst__GetTimeMode(pCVar10,(MethodInfo *)0x0);
      if (iVar25 == 1) {
        pBVar16 = BallMgr_TypeInfo->static_fields->I;
        if (pBVar16 == (BallMgr_o *)0x0) goto LAB_18051fece;
        if ((pBVar16->fields)._curState != 1) goto LAB_18051f2ee;
        if (pBVar16 == (BallMgr_o *)0x0) goto LAB_18051fece;
        pUVar1 = &(pBVar16->fields)._altAimDir;
        UVar29 = pUVar1->fields;
        fVar37 = (pUVar1->fields).x;
        fVar42 = (pBVar16->fields)._altAimDir.fields.y;
LAB_18051f3e1:
        fVar33 = UStack_168.x;
      }
      else {
LAB_18051f2ee:
        pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
        if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
        bVar23 = CharBattleInst__HasProp(pCVar10,0xf,(MethodInfo *)0x0);
        if (!bVar23) {
          fVar37 = UStack_148.x;
          fVar42 = UStack_148.y;
          goto LAB_18051f3e1;
        }
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar11 = Player_TypeInfo->static_fields->I;
        if (pPVar11 == (Player_o *)0x0) goto LAB_18051fece;
        pUVar28 = (UnityEngine_Vector2_Fields *)
                  Player__GetMouseWorldPos
                            ((UnityEngine_Vector3_o *)&UStack_158,pPVar11,(MethodInfo *)0x0);
        fVar33 = (pos->fields).x;
        UStack_168 = *pUVar28;
        fStack_160 = pUVar28[1].x;
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pGVar12 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar12 == (GridMgr_o *)0x0) goto LAB_18051fece;
        fVar37 = (pGVar12->fields).LeftBorderX + 0.1;
        if ((fVar33 < fVar37) || (fVar37 = (pGVar12->fields).RightBorderX - 0.1, fVar37 < fVar33)) {
          fVar33 = fVar37;
        }
        fVar37 = UStack_148.x;
        fVar42 = UStack_148.y;
      }
      fVar33 = fVar37 * 0.4 + fVar33;
      fVar37 = fStack_160 + 0.0;
      fVar42 = fVar42 * 0.4 + UStack_168.y;
      UVar43.y = fVar42;
      UVar43.x = fVar33;
    }
    pBVar17 = (__this->fields).AltPreview;
    if (pBVar17 == (BallPreview_o *)0x0) goto LAB_18051fece;
    UStack_148.y = fVar42;
    UStack_148.x = fVar33;
    fStack_140 = fVar37;
    (*(pBVar17->klass->vtable)._8_SetAimDir.methodPtr)
              (pBVar17,&UStack_148,UVar29,(ulonglong)(uint)firstBounceMask,
               CONCAT44(uVar45,secondBounceMask),(pBVar17->klass->vtable)._8_SetAimDir.method);
    pBVar17 = (__this->fields).AltPreview;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).StartLine, pSVar13 == (Shapes_Line_o *)0x0)) goto LAB_18051fece;
    uVar5._0_4_ = (pSVar13->fields).start.fields.x;
    uVar5._4_4_ = (pSVar13->fields).start.fields.y;
    pSVar15 = (((__this->fields).AltPreview)->fields).StartLine;
    pSVar21 = &pSVar15->fields;
    UStack_158.x = (pSVar21->end).fields.x;
    UStack_158.y = (pSVar21->end).fields.y;
    fStack_170 = (pSVar13->fields).start.fields.z - (pSVar15->fields).end.fields.z;
    UStack_178.y = (float)((ulonglong)uVar5 >> 0x20) - UStack_158.y;
    UStack_178.x = (float)uVar5 - UStack_158.x;
    fVar33 = (float)FUN_180392c80(&UStack_178,0);
    if (fVar33 < 2.0) {
      fVar37 = (2.0 - fVar33) * 0.5 + fVar37;
    }
    if (iVar24 == 2) {
      fStack_160 = -1.0;
      pCVar10 = CharBattleInst_TypeInfo->static_fields->I;
      if (pCVar10 == (CharBattleInst_o *)0x0) goto LAB_18051fece;
      bVar23 = CharBattleInst__HasProp(pCVar10,0xf,(MethodInfo *)0x0);
      fVar37 = -0.25;
      if (!bVar23) {
        fVar37 = fStack_160;
      }
    }
    pBVar17 = (__this->fields).AltPreview;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).StartLine, pSVar13 == (Shapes_Line_o *)0x0)) goto LAB_18051fece;
    UStack_178 = UVar43;
    fStack_170 = fVar37;
    Shapes_Line__set_Start(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
    pBVar17 = (__this->fields).AltPreview;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).StartLine, pSVar13 == (Shapes_Line_o *)0x0)) goto LAB_18051fece;
    UVar6.x = (pSVar13->fields).end.fields.x;
    UVar6.y = (pSVar13->fields).end.fields.y;
    fStack_170 = (pSVar13->fields).end.fields.z;
    pBVar17 = (__this->fields).AltPreview;
    UStack_178 = UVar6;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).StartLine, pSVar13 == (Shapes_Line_o *)0x0)) goto LAB_18051fece;
    fStack_170 = -0.25;
    Shapes_Line__set_End(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
    pBVar17 = (__this->fields).AltPreview;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).BounceLine, pSVar13 == (Shapes_Line_o *)0x0))
    goto LAB_18051fece;
    fStack_170 = -0.25;
    UStack_178 = UVar6;
    Shapes_Line__set_Start(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
    pBVar17 = (__this->fields).AltPreview;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).BounceLine, pSVar13 == (Shapes_Line_o *)0x0))
    goto LAB_18051fece;
    UStack_178.x = (pSVar13->fields).end.fields.x;
    UStack_178.y = (pSVar13->fields).end.fields.y;
    fStack_170 = (pSVar13->fields).end.fields.z;
    pBVar17 = (__this->fields).AltPreview;
    if ((pBVar17 == (BallPreview_o *)0x0) ||
       (pSVar13 = (pBVar17->fields).BounceLine, pSVar13 == (Shapes_Line_o *)0x0))
    goto LAB_18051fece;
    fStack_170 = -0.25;
    Shapes_Line__set_End(pSVar13,(UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
  }
  pIVar18 = InGameUI_TypeInfo->static_fields->I;
  if (pIVar18 != (InGameUI_o *)0x0) {
    if (((pIVar18->fields).IsRunningAimCursor != false) || (bVar22)) {
      return;
    }
    pSVar13 = (__this->fields).super.StartLine;
    if (pSVar13 != (Shapes_Line_o *)0x0) {
      UStack_178.x = (pSVar13->fields).end.fields.x;
      UStack_178.y = (pSVar13->fields).end.fields.y;
      fStack_170 = (pSVar13->fields).end.fields.z;
      pCVar19 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar19 != (CamMgr_o *)0x0) {
        fVar37 = CamMgr__GetMinY(pCVar19,(MethodInfo *)0x0);
        if (UStack_178.y < fVar37) {
          pSVar13 = (__this->fields).super.StartLine;
          if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
          UStack_178.x = (pSVar13->fields).start.fields.x;
          UStack_178.y = (pSVar13->fields).start.fields.y;
          fStack_170 = (pSVar13->fields).start.fields.z;
          pSVar13 = (__this->fields).super.StartLine;
          if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
          pSVar21 = &pSVar13->fields;
          UStack_168.x = (pSVar21->end).fields.x;
          UStack_168.y = (pSVar21->end).fields.y;
          pCVar19 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar19 == (CamMgr_o *)0x0) goto LAB_18051fece;
          fVar37 = CamMgr__GetMinY(pCVar19,(MethodInfo *)0x0);
          if ((UStack_178.y == UStack_168.y) ||
             (fVar37 = (fVar37 - UStack_178.y) / (UStack_168.y - UStack_178.y), fVar37 < 0.0)) {
            fVar37 = 0.0;
          }
          else if (1.0 < fVar37) {
            fVar37 = 1.0;
          }
          pSVar13 = (__this->fields).super.StartLine;
          if (pSVar13 == (Shapes_Line_o *)0x0) goto LAB_18051fece;
          UStack_168.x = (pSVar13->fields).start.fields.x;
          UStack_168.y = (pSVar13->fields).start.fields.y;
          UStack_178.x = (pSVar13->fields).end.fields.x;
          UStack_178.y = (pSVar13->fields).end.fields.y;
          fStack_170 = (pSVar13->fields).end.fields.z;
          if (fVar37 < 0.0) {
            fVar37 = 0.0;
          }
          else if (1.0 < fVar37) {
            fVar37 = 1.0;
          }
          pCVar19 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar19 == (CamMgr_o *)0x0) goto LAB_18051fece;
          UVar39.x = (UStack_178.x - UStack_168.x) * fVar37 + UStack_168.x;
          fVar37 = CamMgr__GetMinY(pCVar19,(MethodInfo *)0x0);
          pCVar19 = CamMgr_TypeInfo->static_fields->I;
          if ((pCVar19 == (CamMgr_o *)0x0) ||
             (__this_00 = (pCVar19->fields).Cam, __this_00 == (UnityEngine_Camera_o *)0x0))
          goto LAB_18051fece;
          UVar39.y = fVar37;
          fStack_170 = 0.0;
          UStack_178 = UVar39;
        }
        else {
          pCVar19 = CamMgr_TypeInfo->static_fields->I;
          if (((pCVar19 == (CamMgr_o *)0x0) ||
              (pSVar13 = (__this->fields).super.StartLine, pSVar13 == (Shapes_Line_o *)0x0)) ||
             (__this_00 = (pCVar19->fields).Cam, __this_00 == (UnityEngine_Camera_o *)0x0))
          goto LAB_18051fece;
          UStack_178.x = (pSVar13->fields).end.fields.x;
          UStack_178.y = (pSVar13->fields).end.fields.y;
          fStack_170 = (pSVar13->fields).end.fields.z;
        }
        pUVar28 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Camera__WorldToScreenPoint
                            ((UnityEngine_Vector3_o *)&UStack_158,__this_00,
                             (UnityEngine_Vector3_o *)&UStack_178,(MethodInfo *)0x0);
        pIVar18 = InGameUI_TypeInfo->static_fields->I;
        if (pIVar18 != (InGameUI_o *)0x0) {
          InGameUI__SetCursorPos(pIVar18,(UnityEngine_Vector2_o)*pUVar28,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18051fece:
  FUN_1802b5710();
  pcVar20 = (code *)swi(3);
  (*pcVar20)();
  return;
}

/* ==================== GameBallPreview :: public void .ctor() { } | RVA 0x521480 | VA 0x180521480 | Ghidra 函数: GameBallPreview$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameBallPreview___ctor(GameBallPreview_o *__this,MethodInfo *method)

{
  BallPreview___ctor((BallPreview_o *)__this,(MethodInfo *)0x0);
  return;
}
