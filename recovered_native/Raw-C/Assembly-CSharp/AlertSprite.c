/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AlertSprite :: public void Init(GridPieceObj tgt) { } | RVA 0x588560 | VA 0x180588560 | Ghidra 函数: AlertSprite$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlertSprite__Init(AlertSprite_o *__this,GridPieceObj_o *tgt,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int32_t p;
  float fVar3;
  CamMgr_o *pCVar4;
  UnityEngine_Camera_o *__this_00;
  GridPieceObj_o *pGVar5;
  GridSpriteObj_o *__this_01;
  code *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Quaternion_o *pUVar11;
  GridPieceInst_o *pGVar12;
  UnityEngine_Vector3_o *pUVar13;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  undefined8 uVar14;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_1834428d2 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834428d2 = '\x01';
  }
  (__this->fields)._tgt = tgt;
  thunk_FUN_180331db0(&(__this->fields)._tgt);
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  pCVar4 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar4 != (CamMgr_o *)0x0) {
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pCVar4,(MethodInfo *)0x0);
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      pUVar11 = UnityEngine_Transform__get_localRotation(&UStack_18,pUVar10,(MethodInfo *)0x0);
      if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = (pUVar11->fields).x;
        UStack_18.fields.y = (pUVar11->fields).y;
        UStack_18.fields.z = (pUVar11->fields).z;
        UStack_18.fields.w = (pUVar11->fields).w;
        UnityEngine_Transform__set_localRotation(pUVar9,&UStack_18,(MethodInfo *)0x0);
        (__this->fields)._offset.fields.x = 0.0;
        (__this->fields)._offset.fields.y = 0.0;
        (__this->fields)._offset.fields.z = -1.0;
        if (tgt != (GridPieceObj_o *)0x0) {
          p = (tgt->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar8 = StatUtl__IsBoss(p,(MethodInfo *)0x0);
          if (bVar8) {
            UStack_38.fields.x = (__this->fields)._offset.fields.x;
            UStack_38.fields.y = (__this->fields)._offset.fields.y;
            fVar3 = (__this->fields)._offset.fields.z;
            (__this->fields)._scale = 1.5;
            pCVar4 = CamMgr_TypeInfo->static_fields->I;
            if ((pCVar4 == (CamMgr_o *)0x0) ||
               (__this_00 = (pCVar4->fields).Cam, __this_00 == (UnityEngine_Camera_o *)0x0))
            goto LAB_18058886f;
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18058886f;
            pUVar13 = UnityEngine_Transform__get_forward(&UStack_28,pUVar9,(MethodInfo *)0x0);
            UStack_18.fields.x = (pUVar13->fields).x;
            UStack_18.fields.y = (pUVar13->fields).y;
            fVar1 = (pUVar13->fields).z;
            uVar7 = CONCAT44(UStack_38.fields.y -
                             (SUB84(UStack_18.fields._0_8_,4) + SUB84(UStack_18.fields._0_8_,4)),
                             UStack_38.fields.x - (float)UStack_18.fields._0_8_ * 2.0);
            (__this->fields)._offset.fields.x = (float)(int)uVar7;
            (__this->fields)._offset.fields.y = (float)(int)((ulonglong)uVar7 >> 0x20);
            (__this->fields)._offset.fields.z = fVar3 - (fVar1 + fVar1);
          }
          else {
            (__this->fields)._scale = 1.0;
          }
          pGVar12 = (tgt->fields).Inst;
          if (pGVar12 != (GridPieceInst_o *)0x0) {
            pGVar12 = GridPieceInst__GetStackTop(pGVar12,(MethodInfo *)0x0);
            if (pGVar12 != (GridPieceInst_o *)0x0) {
              pGVar5 = (pGVar12->fields).Obj;
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if ((pGVar5 != (GridPieceObj_o *)0x0) &&
                 (__this_01 = (pGVar5->fields).SpriteObj, __this_01 != (GridSpriteObj_o *)0x0)) {
                pUVar10 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
                if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                  pUVar13 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)&UStack_18,pUVar10,(MethodInfo *)0x0
                                      );
                  uVar7._0_4_ = (pUVar13->fields).x;
                  uVar7._4_4_ = (pUVar13->fields).y;
                  uVar2._0_4_ = (__this->fields)._offset.fields.x;
                  uVar2._4_4_ = (__this->fields)._offset.fields.y;
                  uVar14._0_4_ = (float)uVar2 + (float)uVar7;
                  UStack_38.fields.z = (__this->fields)._offset.fields.z + (pUVar13->fields).z;
                  if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                    uVar14._4_4_ = (__this->fields)._offset.fields.y +
                                   (float)((ulonglong)uVar7 >> 0x20);
                    UStack_38.fields._0_8_ = uVar14;
                    UnityEngine_Transform__set_position(pUVar9,&UStack_38,(MethodInfo *)0x0);
                    if (DAT_1834428d3 == '\0') {
                      FUN_1802b54c0(&AlertSprite_<_Run>d__8_TypeInfo);
                      DAT_1834428d3 = '\x01';
                    }
                    msg = (Il2CppObject *)thunk_FUN_1802f0450(AlertSprite_<_Run>d__8_TypeInfo);
                    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                    *(undefined4 *)&msg[1].klass = 0;
                    msg[1].monitor = __this;
                    thunk_FUN_180331db0(&msg[1].monitor);
                    gameObject = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                    coroutine = MECExtensionMethods__CancelWith
                                          ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                           gameObject,(MethodInfo *)0x0);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18058886f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== AlertSprite :: private IEnumerator<float> _Run() { } | RVA 0x588880 | VA 0x180588880 | Ghidra 函数: AlertSprite$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
AlertSprite___Run(AlertSprite_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834428d3 == '\0') {
    FUN_1802b54c0(&AlertSprite_<_Run>d__8_TypeInfo);
    DAT_1834428d3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(AlertSprite_<_Run>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== AlertSprite :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== AlertSprite.<_Run>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== AlertSprite.<_Run>d__8 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== AlertSprite.<_Run>d__8 :: private bool MoveNext() { } | RVA 0x59C8C0 | VA 0x18059C8C0 | Ghidra 函数: AlertSprite.<_Run>d__8$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool AlertSprite_<_Run>d__8__MoveNext(AlertSprite___Run_d__8_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  AlertSprite_o *spr;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *pUVar8;
  GridPieceObj_o *pGVar9;
  GridSpriteObj_o *pGVar10;
  PartSys_o *pPVar11;
  UnityEngine_Vector3_StaticFields *pUVar12;
  SpriteAnimator_o *pSVar13;
  FXMgr_o *__this_00;
  code *pcVar14;
  undefined8 uVar15;
  bool bVar16;
  undefined uVar17;
  GridPieceInst_o *pGVar18;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834428d4 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834428d4 = '\x01';
  }
  iVar6 = (__this->fields).__1__state;
  spr = (__this->fields).__4__this;
  if (iVar6 == 0) {
    (__this->fields).__1__state = -1;
    fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar22;
    uVar15 = UStack_38.fields._0_8_;
    if ((((spr == (AlertSprite_o *)0x0) ||
         (pGVar9 = (spr->fields)._tgt, pGVar9 == (GridPieceObj_o *)0x0)) ||
        (pGVar18 = (pGVar9->fields).Inst, pGVar18 == (GridPieceInst_o *)0x0)) ||
       (pGVar18 = GridPieceInst__GetStackTop(pGVar18,(MethodInfo *)0x0),
       uVar15 = UStack_38.fields._0_8_, pGVar18 == (GridPieceInst_o *)0x0)) goto LAB_18059cf53;
    (__this->fields)._stackTop_5__3 = (pGVar18->fields).Obj;
    thunk_FUN_180331db0();
LAB_18059c9bd:
    fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    uVar15 = UStack_38.fields._0_8_;
    if (0.25 <= fVar22 - (__this->fields)._startTime_5__2) {
      if ((spr == (AlertSprite_o *)0x0) ||
         (pPVar11 = (spr->fields).Parts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18059cf53;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      fVar22 = (spr->fields)._scale;
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar15._0_4_ = (pUVar12->oneVector).fields.x;
      uVar15._4_4_ = (pUVar12->oneVector).fields.y;
      UStack_38.fields.x = (float)uVar15 * fVar22;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
      UStack_38.fields.y = SUB84(uVar15,4) * fVar22;
      UStack_38.fields.z = (pUVar12->oneVector).fields.z * fVar22;
      UnityEngine_Transform__set_localScale(pUVar19,&UStack_38,(MethodInfo *)0x0);
      pSVar13 = (spr->fields).SprAnimator;
      uVar15 = UStack_38.fields._0_8_;
      if (pSVar13 == (SpriteAnimator_o *)0x0) goto LAB_18059cf53;
      SpriteAnimator__PlayClip(pSVar13,(spr->fields).ClipOn,true,false,(MethodInfo *)0x0);
LAB_18059cbaf:
      pGVar9 = (spr->fields)._tgt;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar16 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      if (bVar16) {
        pGVar9 = (spr->fields)._tgt;
        uVar15 = UStack_38.fields._0_8_;
        if (pGVar9 == (GridPieceObj_o *)0x0) goto LAB_18059cf53;
        bVar16 = UnityEngine_Behaviour__get_isActiveAndEnabled
                           ((UnityEngine_Behaviour_o *)pGVar9,(MethodInfo *)0x0);
        if (bVar16) {
          pGVar9 = (spr->fields)._tgt;
          uVar15 = UStack_38.fields._0_8_;
          if ((pGVar9 == (GridPieceObj_o *)0x0) ||
             (pGVar18 = (pGVar9->fields).Inst, pGVar18 == (GridPieceInst_o *)0x0))
          goto LAB_18059cf53;
          if ((pGVar18->fields).CurState == 2) {
            pUVar19 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)spr,(MethodInfo *)0x0);
            pGVar9 = (__this->fields)._stackTop_5__3;
            uVar15 = UStack_38.fields._0_8_;
            if (((pGVar9 == (GridPieceObj_o *)0x0) ||
                (pGVar10 = (pGVar9->fields).SpriteObj, pGVar10 == (GridSpriteObj_o *)0x0)) ||
               (pUVar20 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0),
               uVar15 = UStack_38.fields._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0))
            goto LAB_18059cf53;
            pUVar21 = UnityEngine_Transform__get_position(&UStack_38,pUVar20,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar21->fields).x;
            uVar2._4_4_ = (pUVar21->fields).y;
            uVar3._0_4_ = (spr->fields)._offset.fields.x;
            uVar3._4_4_ = (spr->fields)._offset.fields.y;
            uVar24._0_4_ = (float)uVar3 + (float)uVar2;
            uVar15 = UStack_38.fields._0_8_;
            if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
            uVar24._4_4_ = (spr->fields)._offset.fields.y + (float)((ulonglong)uVar2 >> 0x20);
            UStack_38.fields._0_8_ = uVar24;
            UStack_38.fields.z = (spr->fields)._offset.fields.z + (pUVar21->fields).z;
            UnityEngine_Transform__set_position(pUVar19,&UStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 2;
            (__this->fields).__2__current = 0.0;
            goto LAB_18059cad3;
          }
        }
      }
      fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__2 = fVar22;
LAB_18059ccc8:
      fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      uVar15 = UStack_38.fields._0_8_;
      if (0.2 <= fVar22 - (__this->fields)._startTime_5__2) {
        if ((spr == (AlertSprite_o *)0x0) ||
           (pPVar11 = (spr->fields).Parts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18059cf53;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
        if (DAT_183441b81 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441b81 = '\x01';
        }
        pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
        uVar15 = UStack_38.fields._0_8_;
        if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
        UStack_38.fields.x = (pUVar12->zeroVector).fields.x;
        UStack_38.fields.y = (pUVar12->zeroVector).fields.y;
        UStack_38.fields.z = (pUVar12->zeroVector).fields.z;
        UnityEngine_Transform__set_localScale(pUVar19,&UStack_38,(MethodInfo *)0x0);
        pSVar13 = (spr->fields).SprAnimator;
        uVar15 = UStack_38.fields._0_8_;
        if (pSVar13 == (SpriteAnimator_o *)0x0) goto LAB_18059cf53;
        SpriteAnimator__PlayClip(pSVar13,(spr->fields).ClipOff,true,false,(MethodInfo *)0x0);
        __this_00 = FXMgr_TypeInfo->static_fields->I;
        uVar15 = UStack_38.fields._0_8_;
        if (__this_00 == (FXMgr_o *)0x0) goto LAB_18059cf53;
        FXMgr__RemoveAlertSprite(__this_00,spr,(MethodInfo *)0x0);
        goto LAB_18059cf4c;
      }
      pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar7 == (AnimCurveMgr_o *)0x0) {
LAB_18059cf53:
        UStack_38.fields._0_8_ = uVar15;
        FUN_1802b5710();
        pcVar14 = (code *)swi(3);
        uVar17 = (*pcVar14)();
        return (bool)uVar17;
      }
      pUVar8 = (pAVar7->fields).CrvPopInSlow;
      fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      uVar15 = UStack_38.fields._0_8_;
      if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_18059cf53;
      fVar22 = UnityEngine_AnimationCurve__Evaluate
                         (pUVar8,1.0 - (fVar22 - (__this->fields)._startTime_5__2) / 0.2,
                          (MethodInfo *)0x0);
      pGVar9 = (__this->fields)._stackTop_5__3;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar16 = UnityEngine_Object__op_Inequality
                         ((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0,
                          (MethodInfo *)0x0);
      uVar15 = UStack_38.fields._0_8_;
      if (spr == (AlertSprite_o *)0x0) goto LAB_18059cf53;
      if (bVar16) {
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)spr,(MethodInfo *)0x0);
        pGVar9 = (__this->fields)._stackTop_5__3;
        uVar15 = UStack_38.fields._0_8_;
        if (((pGVar9 == (GridPieceObj_o *)0x0) ||
            (pGVar10 = (pGVar9->fields).SpriteObj, pGVar10 == (GridSpriteObj_o *)0x0)) ||
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar10,(MethodInfo *)0x0),
           uVar15 = UStack_38.fields._0_8_, pUVar20 == (UnityEngine_Transform_o *)0x0))
        goto LAB_18059cf53;
        pUVar21 = UnityEngine_Transform__get_position(aUStack_28,pUVar20,(MethodInfo *)0x0);
        uVar4._0_4_ = (spr->fields)._offset.fields.x;
        uVar4._4_4_ = (spr->fields)._offset.fields.y;
        uVar15._0_4_ = (pUVar21->fields).x;
        uVar15._4_4_ = (pUVar21->fields).y;
        UStack_38.fields.x = (float)uVar4 + (float)uVar15;
        if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
        UStack_38.fields.y = (float)((ulonglong)uVar4 >> 0x20) + SUB84(uVar15,4);
        UStack_38.fields.z = (spr->fields)._offset.fields.z + (pUVar21->fields).z;
        UnityEngine_Transform__set_position(pUVar19,&UStack_38,(MethodInfo *)0x0);
      }
      pPVar11 = (spr->fields).Parts;
      uVar15 = UStack_38.fields._0_8_;
      if (pPVar11 == (PartSys_o *)0x0) goto LAB_18059cf53;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      fVar22 = fVar22 * (spr->fields)._scale;
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar5._0_4_ = (pUVar12->oneVector).fields.x;
      uVar5._4_4_ = (pUVar12->oneVector).fields.y;
      uVar23._0_4_ = (float)uVar5 * fVar22;
      uVar15 = UStack_38.fields._0_8_;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
      uVar23._4_4_ = (pUVar12->oneVector).fields.y * fVar22;
      UStack_38.fields._0_8_ = uVar23;
      UStack_38.fields.z = (pUVar12->oneVector).fields.z * fVar22;
      UnityEngine_Transform__set_localScale(pUVar19,&UStack_38,(MethodInfo *)0x0);
      (__this->fields).__1__state = 3;
      (__this->fields).__2__current = 0.0;
    }
    else {
      pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar7 == (AnimCurveMgr_o *)0x0) goto LAB_18059cf53;
      pUVar8 = (pAVar7->fields).CrvPopInSlow;
      fVar22 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      uVar15 = UStack_38.fields._0_8_;
      if (((pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) ||
          (fVar22 = UnityEngine_AnimationCurve__Evaluate
                              (pUVar8,(fVar22 - (__this->fields)._startTime_5__2) * 4.0,
                               (MethodInfo *)0x0), uVar15 = UStack_38.fields._0_8_,
          spr == (AlertSprite_o *)0x0)) ||
         (pPVar11 = (spr->fields).Parts, pPVar11 == (PartSys_o *)0x0)) goto LAB_18059cf53;
      pUVar19 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pPVar11,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar15._0_4_ = (pUVar12->oneVector).fields.x;
      uVar15._4_4_ = (pUVar12->oneVector).fields.y;
      fVar1 = (spr->fields)._scale;
      UStack_38.fields.x = (float)uVar15 * fVar22 * fVar1;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_18059cf53;
      UStack_38.fields.y = SUB84(uVar15,4) * fVar22 * fVar1;
      UStack_38.fields.z = (pUVar12->oneVector).fields.z * fVar22 * fVar1;
      UnityEngine_Transform__set_localScale(pUVar19,&UStack_38,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
    }
LAB_18059cad3:
    bVar16 = true;
  }
  else {
    if (iVar6 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18059c9bd;
    }
    if (iVar6 == 2) {
      (__this->fields).__1__state = -1;
      uVar15 = UStack_38.fields._0_8_;
      if (spr == (AlertSprite_o *)0x0) goto LAB_18059cf53;
      goto LAB_18059cbaf;
    }
    if (iVar6 == 3) {
      (__this->fields).__1__state = -1;
      goto LAB_18059ccc8;
    }
LAB_18059cf4c:
    bVar16 = false;
  }
  return bVar16;
}

/* ==================== AlertSprite.<_Run>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== AlertSprite.<_Run>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x59CF60 | VA 0x18059CF60 | Ghidra 函数: AlertSprite.<_Run>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AlertSprite_<_Run>d__8__System_Collections_IEnumerator_Reset
               (AlertSprite___Run_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_AlertSprite_<_Run>d__8_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== AlertSprite.<_Run>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
