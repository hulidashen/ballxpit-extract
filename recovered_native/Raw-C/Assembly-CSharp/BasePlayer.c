/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BasePlayer :: private void Awake() { } | RVA 0x4F78A0 | VA 0x1804F78A0 | Ghidra 函数: BasePlayer$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__Awake(BasePlayer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442546 == '\0') {
    FUN_1802b54c0(&BasePlayer_TypeInfo);
    DAT_183442546 = '\x01';
  }
  BasePlayer_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)BasePlayer_TypeInfo->static_fields >> 0xc);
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

/* ==================== BasePlayer :: private void Start() { } | RVA 0x4F8BE0 | VA 0x1804F8BE0 | Ghidra 函数: BasePlayer$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__Start(BasePlayer_o *__this,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  TouchControlsUI_o *__this_00;
  BallPreview_o *__this_01;
  BaseMgr_o *__this_02;
  code *pcVar2;
  UnityEngine_Vector2_Fields aimDir;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar3;
  CharMetaInst_o *worker;
  System_Action_o *__this_04;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183442547 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&Method_BasePlayer_MyUpdate__);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_183442547 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType == 2) {
      __this_00 = TouchControlsUI_TypeInfo->static_fields->I;
      if (__this_00 == (TouchControlsUI_o *)0x0) goto LAB_1804f8db0;
      TouchControlsUI__Activate(__this_00,(MethodInfo *)0x0);
    }
    __this_01 = BallPreview_TypeInfo->static_fields->I;
    __this_03 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_03 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(aUStack_48,__this_03,(MethodInfo *)0x0);
      aimDir = (__this->fields)._lastAimDir.fields;
      aUStack_48[0].fields.x = (pUVar3->fields).x;
      aUStack_48[0].fields.y = (pUVar3->fields).y;
      aUStack_48[0].fields.z = (pUVar3->fields).z;
      __this_02 = BaseMgr_TypeInfo->static_fields->I;
      if (__this_02 != (BaseMgr_o *)0x0) {
        worker = BaseMgr__GetCurActiveWorker(__this_02,(MethodInfo *)0x0);
        if (__this_01 != (BallPreview_o *)0x0) {
          BallPreview__SetAimDirWorker
                    (__this_01,aUStack_48,(UnityEngine_Vector2_o)aimDir,worker,(MethodInfo *)0x0);
          __this_04 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
          System_Action___ctor__ICF34
                    (__this_04,(Il2CppObject *)__this,(intptr_t)Method_BasePlayer_MyUpdate__,
                     (MethodInfo *)0x0);
          MECUtl__RunEmulateUpdate
                    (__this_04,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1804f8db0:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePlayer :: public void SetRot(float angle) { } | RVA 0x4F8B40 | VA 0x1804F8B40 | Ghidra 函数: BasePlayer$$SetRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__SetRot(BasePlayer_o *__this,float angle,MethodInfo *method)

{
  BaseCharObj_o *pBVar1;
  CharMetaInst_o *pCVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_183442548 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442548 = '\x01';
  }
  if ((__this->fields).Inst != (CharMetaInst_o *)0x0) {
    pBVar1 = (((__this->fields).Inst)->fields).BaseObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar4) {
      pCVar2 = (__this->fields).Inst;
      if ((pCVar2 == (CharMetaInst_o *)0x0) ||
         (pBVar1 = (pCVar2->fields).BaseObj, pBVar1 == (BaseCharObj_o *)0x0)) {
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      BaseCharObj__SetAimDir(pBVar1,angle,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== BasePlayer :: private void MyUpdate() { } | RVA 0x4F7FF0 | VA 0x1804F7FF0 | Ghidra 函数: BasePlayer$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__MyUpdate(BasePlayer_o *__this,MethodInfo *method)

{
  System_Enum_c *pSVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  DialogUI_o *__this_00;
  BaseGridMgr_o *pBVar4;
  InputMgr_o *pIVar5;
  BaseTutMgr_o *pBVar6;
  CamMgr_o *pCVar7;
  BallPreview_o *pBVar8;
  code *pcVar9;
  UnityEngine_Vector2_o aimDir;
  UnityEngine_Vector2_Fields UVar10;
  bool bVar11;
  char cVar12;
  UnityEngine_Vector3_o *pUVar13;
  UnityEngine_Transform_o *pUVar14;
  UnityEngine_Vector2_o UVar15;
  CharMetaInst_o *pCVar16;
  System_String_o *pSVar17;
  System_String_o *str2;
  BaseMgr_o *pBVar18;
  BaseCharObj_o *pBVar19;
  bool isWalking;
  int32_t st;
  float fVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Vector2_Fields UStackX_18;
  UnityEngine_Vector3_o UStack_68;
  undefined auStack_58 [16];
  int32_t iStack_48;
  
  if (DAT_183442549 == '\0') {
    FUN_1802b54c0(&BallPreview_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&CharType_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5233);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_4547);
    DAT_183442549 = '\x01';
  }
  pBVar18 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
  if ((pBVar18->fields).CurState != 4) {
    return;
  }
  __this_00 = DialogUI_TypeInfo->static_fields->I;
  if (__this_00 == (DialogUI_o *)0x0) goto LAB_1804f8a8a;
  bVar11 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_00,(MethodInfo *)0x0);
  if (bVar11) {
    return;
  }
  pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar4 == (BaseGridMgr_o *)0x0) goto LAB_1804f8a8a;
  if ((pBVar4->fields).IsAimPanEnabled != false) {
    return;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar5 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
  bVar11 = InputMgr__IsBtnDown(pIVar5,0xd,(MethodInfo *)0x0);
  if (bVar11) {
    pBVar6 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar6 == (BaseTutMgr_o *)0x0) goto LAB_1804f8a8a;
    bVar11 = BaseTutMgr__IsShowing(pBVar6,(MethodInfo *)0x0);
    if (!bVar11) {
      pBVar18 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
      BaseMgr__SetState(pBVar18,3,false,(MethodInfo *)0x0);
    }
  }
  if ((__this->fields).Inst != (CharMetaInst_o *)0x0) {
    pBVar19 = (((__this->fields).Inst)->fields).BaseObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pBVar19,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (!bVar11) {
      pCVar16 = (__this->fields).Inst;
      if ((pCVar16 == (CharMetaInst_o *)0x0) ||
         (pBVar19 = (pCVar16->fields).BaseObj, pBVar19 == (BaseCharObj_o *)0x0)) goto LAB_1804f8a8a;
      if ((pBVar19->fields).CurState == 2) {
        return;
      }
      bVar11 = UnityEngine_Input__GetMouseButtonUp(1,(MethodInfo *)0x0);
      if ((bVar11) || (bVar11 = UnityEngine_Input__GetKeyUp__ICF2(0x1b,(MethodInfo *)0x0), bVar11))
      {
LAB_1804f82c5:
        pBVar6 = BaseTutMgr_TypeInfo->static_fields->I;
        if (pBVar6 == (BaseTutMgr_o *)0x0) goto LAB_1804f8a8a;
        if ((pBVar6->fields).CurTut == 0) {
          return;
        }
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar5 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
        if ((pIVar5->fields).LastControlType == 2) {
          bVar11 = UnityEngine_Input__GetMouseButtonUp(1,(MethodInfo *)0x0);
          if (bVar11) goto LAB_1804f839b;
          pBVar18 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
          if (0 < (pBVar18->fields).CurWorkerIdx) goto LAB_1804f837f;
          pBVar18 = BaseMgr_TypeInfo->static_fields->I;
          st = 0;
        }
        else {
          pBVar18 = BaseMgr_TypeInfo->static_fields->I;
          if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
          if ((pBVar18->fields).CurWorkerIdx < 1) {
            pBVar18 = BaseMgr_TypeInfo->static_fields->I;
            st = 0;
          }
          else {
LAB_1804f837f:
            if (pBVar18 == (BaseMgr_o *)0x0) goto LAB_1804f8a8a;
            st = 0xc;
          }
        }
        BaseMgr__SetState(pBVar18,st,false,(MethodInfo *)0x0);
      }
      else {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(InputMgr_TypeInfo);
        }
        pIVar5 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
        bVar11 = InputMgr__IsBtnUp(pIVar5,7,false,(MethodInfo *)0x0);
        if ((bVar11) || (bVar11 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), bVar11))
        goto LAB_1804f82c5;
      }
LAB_1804f839b:
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      pIVar5 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
      bVar11 = InputMgr__IsBtnHeld(pIVar5,2,(MethodInfo *)0x0);
      pIVar5 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
      fVar20 = InputMgr__GetAxis(pIVar5,3,(MethodInfo *)0x0);
      if (fVar20 != 0.0 && !bVar11) {
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
        pUVar13 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)auStack_58,pUVar14,(MethodInfo *)0x0);
        pSVar1 = *(System_Enum_c **)&pUVar13->fields;
        fVar21 = (pUVar13->fields).z;
        fVar22 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        UStack_68.fields.z = fVar21 + 0.0;
        UStack_68.fields.y = (float)((ulonglong)pSVar1 >> 0x20) + 0.0;
        UStack_68.fields.x = fVar22 * fVar20 * 4.0 + SUB84(pSVar1,0);
        auStack_58._0_8_ = pSVar1;
        pUVar13 = BasePlayer__ClampPlayerPos
                            ((UnityEngine_Vector3_o *)auStack_58,__this,&UStack_68,(MethodInfo *)0x0
                            );
        UStack_68.fields.x = (pUVar13->fields).x;
        UStack_68.fields.y = (pUVar13->fields).y;
        UStack_68.fields.z = (pUVar13->fields).z;
        BasePlayer__SetPos(__this,&UStack_68,(MethodInfo *)0x0);
        pCVar16 = (__this->fields).Inst;
        if ((pCVar16 == (CharMetaInst_o *)0x0) ||
           (pBVar19 = (pCVar16->fields).BaseObj, pBVar19 == (BaseCharObj_o *)0x0))
        goto LAB_1804f8a8a;
        isWalking = true;
      }
      else {
        pCVar16 = (__this->fields).Inst;
        if ((pCVar16 == (CharMetaInst_o *)0x0) ||
           (pBVar19 = (pCVar16->fields).BaseObj, pBVar19 == (BaseCharObj_o *)0x0))
        goto LAB_1804f8a8a;
        isWalking = false;
      }
      BaseCharObj__SetWalking(pBVar19,isWalking,1.0,(MethodInfo *)0x0);
      if (!bVar11) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar5 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
        if ((pIVar5->fields).LastControlType == 1) {
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pIVar5 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
          fVar20 = InputMgr__GetAxis(pIVar5,1,(MethodInfo *)0x0);
          pIVar5 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
          fVar21 = InputMgr__GetAxis(pIVar5,4,(MethodInfo *)0x0);
          if ((fVar20 != 0.0) || (fVar21 != 0.0)) {
            UStackX_18.y = fVar21;
            UStackX_18.x = fVar20;
            fVar22 = (float)FUN_1803a7a80(&UStackX_18,0);
            UVar15.fields.y = fVar21 / fVar22;
            UVar15.fields.x = fVar20 / fVar22;
            BasePlayer__MoveToAimDir(__this,UVar15,fVar22,(MethodInfo *)0x0);
          }
          pBVar8 = BallPreview_TypeInfo->static_fields->I;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
          pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)auStack_58,pUVar14,(MethodInfo *)0x0);
          UVar10 = (__this->fields)._lastAimDir.fields;
          uVar3._0_4_ = (pUVar13->fields).x;
          uVar3._4_4_ = (pUVar13->fields).y;
          fVar20 = (pUVar13->fields).z;
          pBVar18 = BaseMgr_TypeInfo->static_fields->I;
          if ((pBVar18 == (BaseMgr_o *)0x0) ||
             (pCVar16 = BaseMgr__GetCurActiveWorker(pBVar18,(MethodInfo *)0x0),
             pBVar8 == (BallPreview_o *)0x0)) goto LAB_1804f8a8a;
          UStack_68.fields._0_8_ = uVar3;
          UStack_68.fields.z = fVar20;
          BallPreview__SetAimDirWorker
                    (pBVar8,&UStack_68,(UnityEngine_Vector2_o)UVar10,pCVar16,(MethodInfo *)0x0);
        }
        else {
          pCVar7 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1804f8a8a;
          pUVar13 = CamMgr__GetMouseWorldPos
                              ((UnityEngine_Vector3_o *)auStack_58,pCVar7,(MethodInfo *)0x0);
          UStack_68.fields.x = (pUVar13->fields).x;
          UStack_68.fields.y = (pUVar13->fields).y;
          UStack_68.fields.z = (pUVar13->fields).z;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
          pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)auStack_58,pUVar14,(MethodInfo *)0x0);
          auStack_58._0_8_ = *(undefined8 *)&pUVar13->fields;
          auStack_58._8_8_ = CONCAT44(auStack_58._12_4_,(pUVar13->fields).z);
          UStackX_18.y = UStack_68.fields.y - (float)((ulonglong)auStack_58._0_8_ >> 0x20);
          UStackX_18.x = UStack_68.fields.x - (float)auStack_58._0_8_;
          UVar15 = UnityEngine_Vector2__get_normalized
                             ((UnityEngine_Vector2_o)&UStackX_18,(MethodInfo *)0x0);
          UStackX_18 = (UnityEngine_Vector2_Fields)
                       BallMgr__ClampAimDir(UVar15,0,0,(MethodInfo *)0x0);
          (__this->fields)._lastAimDir.fields.x = UStackX_18.x;
          (__this->fields)._lastAimDir.fields.y = UStackX_18.y;
          pBVar8 = BallPreview_TypeInfo->static_fields->I;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar14 == (UnityEngine_Transform_o *)0x0) goto LAB_1804f8a8a;
          pUVar13 = UnityEngine_Transform__get_position
                              ((UnityEngine_Vector3_o *)auStack_58,pUVar14,(MethodInfo *)0x0);
          UVar10 = (__this->fields)._lastAimDir.fields;
          uVar2._0_4_ = (pUVar13->fields).x;
          uVar2._4_4_ = (pUVar13->fields).y;
          fVar20 = (pUVar13->fields).z;
          pBVar18 = BaseMgr_TypeInfo->static_fields->I;
          if ((pBVar18 == (BaseMgr_o *)0x0) ||
             (pCVar16 = BaseMgr__GetCurActiveWorker(pBVar18,(MethodInfo *)0x0),
             pBVar8 == (BallPreview_o *)0x0)) goto LAB_1804f8a8a;
          UStack_68.fields._0_8_ = uVar2;
          UStack_68.fields.z = fVar20;
          BallPreview__SetAimDirWorker
                    (pBVar8,&UStack_68,(UnityEngine_Vector2_o)UVar10,pCVar16,(MethodInfo *)0x0);
          pCVar7 = CamMgr_TypeInfo->static_fields->I;
          if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1804f8a8a;
          pUVar13 = CamMgr__GetMouseWorldPos
                              ((UnityEngine_Vector3_o *)auStack_58,pCVar7,(MethodInfo *)0x0);
          UVar10 = (__this->fields)._lastAimDir.fields;
          fVar20 = (pUVar13->fields).z;
          fVar21 = (pUVar13->fields).y;
          (__this->fields)._mousePos.fields.x = (pUVar13->fields).x;
          (__this->fields)._mousePos.fields.y = fVar21;
          (__this->fields)._mousePos.fields.z = fVar20;
          UVar15.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
          fVar20 = UnityEngine_Vector2__SignedAngle
                             ((UnityEngine_Vector2_o)UVar10,UVar15,(MethodInfo *)0x0);
          BasePlayer__SetRot(__this,(float)((uint)fVar20 ^ 0x80000000),(MethodInfo *)0x0);
        }
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar5 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
      if ((pIVar5->fields).LastControlType == 1) {
        if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pIVar5 = InputMgr_TypeInfo->static_fields->I;
        if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
        cVar12 = InputMgr__IsBtnUp(pIVar5,0,(MethodInfo *)0x0);
      }
      else {
        bVar11 = GameInput__GetMouseOrTouchUp((MethodInfo *)0x0);
        if (bVar11) {
          if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = UIUtl__IsPointerOverCoolButton((MethodInfo *)0x0);
          if (bVar11) goto LAB_1804f88b2;
        }
        else {
LAB_1804f88b2:
          if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(InputMgr_TypeInfo);
          }
          pIVar5 = InputMgr_TypeInfo->static_fields->I;
          if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804f8a8a;
          bVar11 = InputMgr__IsBtnUp(pIVar5,0,(MethodInfo *)0x0);
          if (!bVar11) {
            return;
          }
        }
        pBVar4 = BaseGridMgr_TypeInfo->static_fields->I;
        if (pBVar4 == (BaseGridMgr_o *)0x0) goto LAB_1804f8a8a;
        if ((pBVar4->fields)._isDragging != false) {
          return;
        }
        cVar12 = (pBVar4->fields)._isMouseDown;
      }
      if (cVar12 == '\0') {
        return;
      }
      pBVar18 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar18 != (BaseMgr_o *)0x0) {
        aimDir.fields.y = (__this->fields)._lastAimDir.fields.y;
        aimDir.fields.x = (__this->fields)._lastAimDir.fields.x;
        BaseMgr__LaunchWorkers(pBVar18,aimDir,(MethodInfo *)0x0);
        return;
      }
      goto LAB_1804f8a8a;
    }
    if ((__this->fields).Inst != (CharMetaInst_o *)0x0) {
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar14 == (UnityEngine_Transform_o *)0x0) {
LAB_1804f8a90:
        FUN_1802b5710();
        pcVar9 = (code *)swi(3);
        (*pcVar9)();
        return;
      }
      pSVar17 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar14,(MethodInfo *)0x0);
      pCVar16 = (__this->fields).Inst;
      if (pCVar16 == (CharMetaInst_o *)0x0) goto LAB_1804f8a90;
      auStack_58._0_8_ = CharType_TypeInfo;
      auStack_58._8_8_ = (void *)0xffffffffffffffff;
      iStack_48 = (pCVar16->fields).Type;
      str2 = System_Enum__ToString((System_Enum_o *)auStack_58,(MethodInfo *)0x0);
      pSVar17 = System_String__Concat
                          (pSVar17,StringLiteral_12691,str2,StringLiteral_4547,(MethodInfo *)0x0);
      goto LAB_1804f8a63;
    }
  }
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
    pSVar17 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar14,(MethodInfo *)0x0);
    pSVar17 = System_String__Concat(pSVar17,StringLiteral_5233,(MethodInfo *)0x0);
LAB_1804f8a63:
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)pSVar17,(MethodInfo *)0x0);
    return;
  }
LAB_1804f8a8a:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== BasePlayer :: private void MoveToAimDir(Vector2 tgtAimDir, float speedMult) { } | RVA 0x4F7B40 | VA 0x1804F7B40 | Ghidra 函数: BasePlayer$$MoveToAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__MoveToAimDir
               (BasePlayer_o *__this,UnityEngine_Vector2_o tgtAimDir,float speedMult,
               MethodInfo *method)

{
  BallMgr_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Vector2_o UVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fStack_58;
  float fStack_54;
  
  if (DAT_18344254a == '\0') {
    FUN_1802b54c0(&BallMgr_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344254a = '\x01';
  }
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar4 = UnityEngine_Vector2__SignedAngle
                    (tgtAimDir,
                     (UnityEngine_Vector2_o)
                     (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                     (MethodInfo *)0x0);
  fVar4 = (float)((uint)fVar4 ^ 0x80000000) * 0.01745329;
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if ((bVar2) || (100.0 < speedMult)) {
    (__this->fields)._aimTheta = fVar4;
    __this_00 = BallMgr_TypeInfo->static_fields->I;
    if (__this_00 == (BallMgr_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UVar3 = BallMgr__ThetaToAimDir(__this_00,fVar4,(MethodInfo *)0x0);
    fStack_58 = UVar3.fields.x;
    fStack_54 = UVar3.fields.y;
    (__this->fields)._lastAimDir.fields.x = fStack_58;
    (__this->fields)._lastAimDir.fields.y = fStack_54;
  }
  else {
    fVar5 = 0.5;
    fVar7 = (float)((uint)(fVar4 - (__this->fields)._aimTheta) & 0x7fffffff);
    if ((fVar7 < 0.5) || (fVar5 = 1.5, 1.5 < fVar7)) {
      fVar7 = fVar5;
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar5 = PlayerPrefsMgr_TypeInfo->static_fields->sControllerSensitivity;
    fVar6 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar6 = fVar6 * speedMult * 3.5 * fVar7 * fVar5;
    if (0.0 <= fVar4) {
      fVar7 = (float)((uint)((__this->fields)._aimTheta - fVar4) & 0x7fffffff);
      if (fVar7 <= fVar6) {
        fVar6 = fVar7;
      }
      bVar2 = (__this->fields)._aimTheta < fVar4;
    }
    else {
      bVar2 = fVar4 < -1.570796;
    }
    if (!bVar2) {
      fVar6 = fVar6 * -1.0;
    }
    fVar6 = fVar6 + (__this->fields)._aimTheta;
    fVar4 = 0.3490658;
    if ((fVar6 < 0.3490658) || (fVar4 = 2.792527, 2.792527 < fVar6)) {
      fVar6 = fVar4;
    }
    (__this->fields)._aimTheta = fVar6;
    fVar4 = (float)FUN_18034bd60(fVar6);
    fVar7 = (float)FUN_18034ca70(fVar6);
    (__this->fields)._lastAimDir.fields.x = fVar4;
    (__this->fields)._lastAimDir.fields.y = fVar7;
    UVar3.fields.y = fVar7;
    UVar3.fields.x = fVar4;
    if (DAT_183441c9c == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441c9c = '\x01';
    }
    fVar4 = UnityEngine_Vector2__SignedAngle
                      (UVar3,(UnityEngine_Vector2_o)
                             (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,
                       (MethodInfo *)0x0);
    BasePlayer__SetRot(__this,(float)((uint)fVar4 ^ 0x80000000),(MethodInfo *)0x0);
  }
  return;
}

/* ==================== BasePlayer :: public Vector3 ClampPlayerPos(Vector3 pos) { } | RVA 0x4F7900 | VA 0x1804F7900 | Ghidra 函数: BasePlayer$$ClampPlayerPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
BasePlayer__ClampPlayerPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,BasePlayer_o *__this,
          UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  BaseGridMgr_o *pBVar2;
  code *pcVar3;
  BaseGridMgr_c *pBVar4;
  int32_t iVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_18344254b == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    DAT_18344254b = '\x01';
  }
  pBVar4 = BaseGridMgr_TypeInfo;
  pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BaseGridMgr_o *)0x0) {
    (pos->fields).y = (pBVar2->fields).PlayerY;
    pBVar2 = pBVar4->static_fields->I;
    if (pBVar2 != (BaseGridMgr_o *)0x0) {
      iVar5 = PetInfo__GetUpgradeType__ICF74((PetInfo_o *)pBVar2,(MethodInfo *)0x0);
      pUVar6 = BaseGridMgr__GetChunkBotLeft(aUStack_28,iVar5,0,(MethodInfo *)0x0);
      fVar9 = (pUVar6->fields).x;
      pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
      if (pBVar2 != (BaseGridMgr_o *)0x0) {
        iVar5 = PetInfo__GetUpgradeType__ICF74((PetInfo_o *)pBVar2,(MethodInfo *)0x0);
        pUVar6 = BaseGridMgr__GetChunkTopRight(aUStack_28,iVar5,0,(MethodInfo *)0x0);
        fVar9 = fVar9 + 1.125;
        fVar1 = (pos->fields).x;
        fVar8 = (pUVar6->fields).x - 1.125;
        if ((fVar9 <= fVar1) && (fVar9 = fVar1, fVar8 < fVar1)) {
          fVar9 = fVar8;
        }
        uVar7._0_4_ = (pos->fields).x;
        uVar7._4_4_ = (pos->fields).y;
        uVar7 = CONCAT44((int)((ulonglong)uVar7 >> 0x20),fVar9);
        (pos->fields).x = (float)(int)uVar7;
        (pos->fields).y = (float)(int)((ulonglong)uVar7 >> 0x20);
        fVar9 = (pos->fields).z;
        (__return_storage_ptr__->fields).x = (float)(int)uVar7;
        (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar7 >> 0x20);
        (__return_storage_ptr__->fields).z = fVar9;
        return __return_storage_ptr__;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
  return pUVar6;
}

/* ==================== BasePlayer :: public void MoveToPos(Vector3 pos) { } | RVA 0x4F7DF0 | VA 0x1804F7DF0 | Ghidra 函数: BasePlayer$$MoveToPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__MoveToPos(BasePlayer_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  CharMetaInst_o *pCVar2;
  BaseCharObj_o *__this_00;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_18344254c == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344254c = '\x01';
  }
  UStack_58.fields.x = (pos->fields).x;
  UStack_58.fields.y = (pos->fields).y;
  UStack_58.fields.z = (pos->fields).z;
  pUVar5 = BasePlayer__ClampPlayerPos(aUStack_48,__this,&UStack_58,(MethodInfo *)0x0);
  UStack_58.fields.x = (pUVar5->fields).x;
  UStack_58.fields.y = (pUVar5->fields).y;
  fVar1 = (pUVar5->fields).z;
  fVar9 = (pUVar5->fields).z + 0.0;
  fVar7 = SUB84(UStack_58.fields._0_8_,4) - 3.0;
  (pos->fields).x = (float)UStack_58.fields._0_8_;
  (pos->fields).y = SUB84(UStack_58.fields._0_8_,4);
  fVar8 = (float)UStack_58.fields._0_8_ + 0.0;
  (pos->fields).z = fVar1;
  pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
    UStack_58.fields.y = fVar7;
    UStack_58.fields.x = fVar8;
    UStack_58.fields.z = fVar9;
    UnityEngine_Transform__set_position(pUVar6,&UStack_58,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).Inst;
    if ((pCVar2 != (CharMetaInst_o *)0x0) &&
       (__this_00 = (pCVar2->fields).BaseObj, __this_00 != (BaseCharObj_o *)0x0)) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        UStack_58.fields.z = fVar9;
        UnityEngine_Transform__set_position(pUVar6,&UStack_58,(MethodInfo *)0x0);
        MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._moveAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
        if (DAT_18344254d == '\0') {
          FUN_1802b54c0(&BasePlayer_<_AnimateMove>d__16_TypeInfo);
          DAT_18344254d = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(BasePlayer_<_AnimateMove>d__16_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        fVar1 = (pos->fields).z;
        msg[2].klass = *(Il2CppClass **)&pos->fields;
        *(float *)&msg[2].monitor = fVar1;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._moveAnim.fields._id = (int32_t)MVar4.fields._id;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BasePlayer :: private IEnumerator<float> _AnimateMove(Vector3 pos) { } | RVA 0x4F8DC0 | VA 0x1804F8DC0 | Ghidra 函数: BasePlayer$$_AnimateMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BasePlayer___AnimateMove(BasePlayer_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_18344254d == '\0') {
    FUN_1802b54c0(&BasePlayer_<_AnimateMove>d__16_TypeInfo);
    DAT_18344254d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BasePlayer_<_AnimateMove>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  fVar1 = (pos->fields).z;
  msg[2].klass = *(Il2CppClass **)&pos->fields;
  *(float *)&msg[2].monitor = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BasePlayer :: public bool IsMoving() { } | RVA 0x4F7B30 | VA 0x1804F7B30 | Ghidra 函数: BasePlayer$$IsMoving ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BasePlayer__IsMoving(BasePlayer_o *__this,MethodInfo *method)

{
  return (__this->fields)._isMoving;
}

/* ==================== BasePlayer :: public void InitChar(CharMetaInst c) { } | RVA 0x4F7A30 | VA 0x1804F7A30 | Ghidra 函数: BasePlayer$$InitChar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__InitChar(BasePlayer_o *__this,CharMetaInst_o *c,MethodInfo *method)

{
  BaseGridMgr_o *pBVar1;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar2;
  bool bVar3;
  BaseCharObj_o *pBVar4;
  
  if (DAT_18344254e == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
    DAT_18344254e = '\x01';
  }
  (__this->fields).Inst = c;
  thunk_FUN_180331db0(&(__this->fields).Inst);
  if (c != (CharMetaInst_o *)0x0) {
    pBVar4 = (c->fields).BaseObj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
LAB_1804f7b12:
      BasePlayer__SetRot(__this,0.0,(MethodInfo *)0x0);
      return;
    }
    pBVar1 = BaseGridMgr_TypeInfo->static_fields->I;
    if ((pBVar1 != (BaseGridMgr_o *)0x0) &&
       (__this_00 = (SerializedObjectPool_T__o *)(pBVar1->fields).CharPool,
       __this_00 != (SerializedObjectPool_T__o *)0x0)) {
      pBVar4 = (BaseCharObj_o *)
               SerializedObjectPool<object>__Get
                         (__this_00,(UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__);
      (c->fields).BaseObj = pBVar4;
      thunk_FUN_180331db0(&(c->fields).BaseObj,pBVar4);
      pBVar4 = (c->fields).BaseObj;
      if (pBVar4 != (BaseCharObj_o *)0x0) {
        BaseCharObj__Init(pBVar4,c,(MethodInfo *)0x0);
        goto LAB_1804f7b12;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePlayer :: public void SetPos(Vector3 pos) { } | RVA 0x4F8AB0 | VA 0x1804F8AB0 | Ghidra 函数: BasePlayer$$SetPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__SetPos(BasePlayer_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  CharMetaInst_o *pCVar1;
  BaseCharObj_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (pos->fields).z;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(pUVar3,&UStack_18,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).Inst;
    if ((pCVar1 != (CharMetaInst_o *)0x0) &&
       (__this_00 = (pCVar1->fields).BaseObj, __this_00 != (BaseCharObj_o *)0x0)) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.z = (pos->fields).z;
        UStack_18.fields.x = (pos->fields).x;
        UStack_18.fields.y = (pos->fields).y;
        UnityEngine_Transform__set_position(pUVar3,&UStack_18,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BasePlayer :: public Vector2 GetAimDir() { } | RVA 0x4F7A10 | VA 0x1804F7A10 | Ghidra 函数: BasePlayer$$GetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o BasePlayer__GetAimDir(BasePlayer_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._lastAimDir.fields;
}

/* ==================== BasePlayer :: public void SetLastAimDir(Vector2 dir) { } | RVA 0x4F8AA0 | VA 0x1804F8AA0 | Ghidra 函数: BasePlayer$$SetLastAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer__SetLastAimDir(BasePlayer_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  (__this->fields)._lastAimDir.fields = dir.fields;
  return;
}

/* ==================== BasePlayer :: public void .ctor() { } | RVA 0x4F8E50 | VA 0x1804F8E50 | Ghidra 函数: BasePlayer$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer___ctor(BasePlayer_o *__this,MethodInfo *method)

{
  (__this->fields)._lastAimDir.fields.x = 0.0;
  (__this->fields)._lastAimDir.fields.y = 1.0;
  (__this->fields)._aimTheta = 1.570796;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BasePlayer.<_AnimateMove>d__16 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BasePlayer.<_AnimateMove>d__16 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BasePlayer.<_AnimateMove>d__16 :: private bool MoveNext() { } | RVA 0x501A10 | VA 0x180501A10 | Ghidra 函数: BasePlayer.<_AnimateMove>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BasePlayer_<_AnimateMove>d__16__MoveNext
               (BasePlayer___AnimateMove_d__16_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  BasePlayer_o *__this_00;
  TimeMgr_o *pTVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_01;
  BaseGridMgr_o *pBVar7;
  CharMetaInst_o *pCVar8;
  BaseCharObj_o *pBVar9;
  code *pcVar10;
  undefined uVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Vector3_o *pUVar13;
  double dVar14;
  undefined auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fStack_58;
  float fStack_54;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_18344254f == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344254f = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BasePlayer_o *)0x0) goto LAB_180501e11;
    (__this_00->fields)._isMoving = true;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180501e11;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180501e11;
    pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
    fVar18 = (__this->fields).pos.fields.z;
    uVar1._0_4_ = (pUVar13->fields).x;
    uVar1._4_4_ = (pUVar13->fields).y;
    fVar16 = (pUVar13->fields).z;
    (__this->fields)._startPos_5__3.fields.x = (float)(int)uVar1;
    (__this->fields)._startPos_5__3.fields.y = (float)(int)((ulonglong)uVar1 >> 0x20);
    aUStack_48[0].fields.x = (__this->fields).pos.fields.x;
    aUStack_48[0].fields.y = (__this->fields).pos.fields.y;
    fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
    fStack_54 = SUB84(aUStack_48[0].fields._0_8_,4) - fStack_54;
    fStack_58 = (float)uVar1;
    fStack_58 = (float)aUStack_48[0].fields._0_8_ - fStack_58;
    (__this->fields)._startPos_5__3.fields.z = fVar16;
    fVar18 = fVar18 - fVar16;
    if (DAT_183441c9b == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9b = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar14 = (double)(fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar18 * fVar18);
    if (dVar14 < 0.0) {
      dVar14 = (double)FUN_18034a160();
    }
    else {
      auVar15._8_8_ = 0;
      auVar15._0_8_ = dVar14;
      auVar15 = sqrtpd(ZEXT816(0),auVar15);
      dVar14 = auVar15._0_8_;
    }
    (__this->fields)._len_5__4 = (float)dVar14 * 0.125;
  }
  else {
    if (iVar4 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    fVar18 = (__this->fields)._len_5__4;
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar18) {
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar6 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar6->fields).CrvEaseOut;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar18 = UnityEngine_AnimationCurve__Evaluate
                             (__this_01,
                              ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                              (__this->fields)._startTime_5__2) / fVar18,(MethodInfo *)0x0);
          pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
          if (pBVar7 != (BaseGridMgr_o *)0x0) {
            (__this->fields).pos.fields.y = (pBVar7->fields).PlayerY;
            aUStack_48[0].fields.x = (__this->fields)._startPos_5__3.fields.x;
            aUStack_48[0].fields.y = (__this->fields)._startPos_5__3.fields.y;
            uVar2._0_4_ = (__this->fields).pos.fields.x;
            uVar2._4_4_ = (__this->fields).pos.fields.y;
            if (fVar18 < 0.0) {
              fVar18 = 0.0;
            }
            else if (1.0 < fVar18) {
              fVar18 = 1.0;
            }
            fStack_58 = (float)uVar2;
            fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
            fVar16 = (fStack_58 - aUStack_48[0].fields.x) * fVar18 + aUStack_48[0].fields.x;
            fVar17 = (fStack_54 - aUStack_48[0].fields.y) * fVar18 + aUStack_48[0].fields.y;
            fVar18 = ((__this->fields).pos.fields.z - (__this->fields)._startPos_5__3.fields.z) *
                     fVar18 + (__this->fields)._startPos_5__3.fields.z;
            if ((__this_00 != (BasePlayer_o *)0x0) &&
               (pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
               pUVar12 != (UnityEngine_Transform_o *)0x0)) {
              aUStack_48[0].fields.y = fVar17;
              aUStack_48[0].fields.x = fVar16;
              aUStack_48[0].fields.z = fVar18;
              UnityEngine_Transform__set_position(pUVar12,aUStack_48,(MethodInfo *)0x0);
              pCVar8 = (__this_00->fields).Inst;
              if ((pCVar8 != (CharMetaInst_o *)0x0) &&
                 ((pBVar9 = (pCVar8->fields).BaseObj, pBVar9 != (BaseCharObj_o *)0x0 &&
                  (pUVar12 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pBVar9,(MethodInfo *)0x0),
                  pUVar12 != (UnityEngine_Transform_o *)0x0)))) {
                aUStack_48[0].fields.z = fVar18;
                UnityEngine_Transform__set_position(pUVar12,aUStack_48,(MethodInfo *)0x0);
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
      pBVar7 = BaseGridMgr_TypeInfo->static_fields->I;
      if (((pBVar7 != (BaseGridMgr_o *)0x0) &&
          ((__this->fields).pos.fields.y = (pBVar7->fields).PlayerY,
          __this_00 != (BasePlayer_o *)0x0)) &&
         (pUVar12 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_Transform_o *)0x0)) {
        pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12,(MethodInfo *)0x0);
        uVar3._0_4_ = (pUVar13->fields).x;
        uVar3._4_4_ = (pUVar13->fields).y;
        fVar18 = (pUVar13->fields).z;
        pUVar12 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields._0_8_ = uVar3;
          aUStack_48[0].fields.z = fVar18;
          UnityEngine_Transform__set_position(pUVar12,aUStack_48,(MethodInfo *)0x0);
          pCVar8 = (__this_00->fields).Inst;
          if (((pCVar8 != (CharMetaInst_o *)0x0) &&
              (pBVar9 = (pCVar8->fields).BaseObj, pBVar9 != (BaseCharObj_o *)0x0)) &&
             (pUVar12 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pBVar9,(MethodInfo *)0x0),
             pUVar12 != (UnityEngine_Transform_o *)0x0)) {
            aUStack_48[0].fields._0_8_ = uVar3;
            aUStack_48[0].fields.z = fVar18;
            UnityEngine_Transform__set_position(pUVar12,aUStack_48,(MethodInfo *)0x0);
            (__this_00->fields)._isMoving = false;
            return false;
          }
        }
      }
    }
  }
LAB_180501e11:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar11 = (*pcVar10)();
  return (bool)uVar11;
}

/* ==================== BasePlayer.<_AnimateMove>d__16 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BasePlayer.<_AnimateMove>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x501E20 | VA 0x180501E20 | Ghidra 函数: BasePlayer.<_AnimateMove>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePlayer_<_AnimateMove>d__16__System_Collections_IEnumerator_Reset
               (BasePlayer___AnimateMove_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BasePlayer_<_AnimateMove>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BasePlayer.<_AnimateMove>d__16 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
