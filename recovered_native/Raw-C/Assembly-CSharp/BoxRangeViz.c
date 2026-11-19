/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BoxRangeViz :: public void InitLaser(EnemyLaserObj l) { } | RVA 0x6FBCB0 | VA 0x1806FBCB0 | Ghidra 函数: BoxRangeViz$$InitLaser ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz__InitLaser(BoxRangeViz_o *__this,EnemyLaserObj_o *l,MethodInfo *method)

{
  undefined8 uVar1;
  System_Int32_array *pSVar2;
  code *pcVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Quaternion_o *pUVar7;
  Il2CppObject *msg;
  UnityEngine_Quaternion_o aUStack_38 [3];
  
  if (DAT_18344345a == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344345a = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  if (ColMgr_TypeInfo->static_fields->I != (ColMgr_o *)0x0) {
    if (DAT_183443489 == '\0') {
      FUN_1802b54c0(&ColMgr_TypeInfo);
      DAT_183443489 = '\x01';
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pSVar2 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
    if (pSVar2 != (System_Int32_array *)0x0) {
      if (*(uint *)&pSVar2->max_length < 8) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__set_layer(__this_00,pSVar2->m_Items[7],(MethodInfo *)0x0);
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (l != (EnemyLaserObj_o *)0x0) {
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y = (l->fields).Width + 0.25;
            aUStack_38[0].fields.x = (l->fields).Width + (l->fields).Length + 0.25;
            aUStack_38[0].fields.z = 1.0;
            UnityEngine_Transform__set_localScale
                      (pUVar5,(UnityEngine_Vector3_o *)aUStack_38,(MethodInfo *)0x0);
            pUVar5 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)l,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              pUVar6 = UnityEngine_Transform__get_position
                                 ((UnityEngine_Vector3_o *)aUStack_38,pUVar5,(MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar6->fields).x;
              uVar1._4_4_ = (pUVar6->fields).y;
              aUStack_38[0].fields.z = (pUVar6->fields).z;
              pUVar5 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                aUStack_38[0].fields.z = -0.125;
                aUStack_38[0].fields._0_8_ = uVar1;
                UnityEngine_Transform__set_position
                          (pUVar5,(UnityEngine_Vector3_o *)aUStack_38,(MethodInfo *)0x0);
                pUVar5 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                __this_01 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)l,(MethodInfo *)0x0);
                if (__this_01 != (UnityEngine_Transform_o *)0x0) {
                  pUVar7 = UnityEngine_Transform__get_rotation
                                     (aUStack_38,__this_01,(MethodInfo *)0x0);
                  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                    aUStack_38[0].fields.x = (pUVar7->fields).x;
                    aUStack_38[0].fields.y = (pUVar7->fields).y;
                    aUStack_38[0].fields.z = (pUVar7->fields).z;
                    aUStack_38[0].fields.w = (pUVar7->fields).w;
                    UnityEngine_Transform__set_rotation(pUVar5,aUStack_38,(MethodInfo *)0x0);
                    if (DAT_18344345c == '\0') {
                      FUN_1802b54c0(&BoxRangeViz_<_FadeIn>d__7_TypeInfo);
                      DAT_18344345c = '\x01';
                    }
                    msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeIn>d__7_TypeInfo);
                    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                    *(undefined4 *)&msg[1].klass = 0;
                    msg[1].monitor = __this;
                    thunk_FUN_180331db0(&msg[1].monitor);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MVar4 = MEC_Timing__RunCoroutine
                                      ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                       (MethodInfo *)0x0);
                    (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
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
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BoxRangeViz :: public void Init(Vector3 startPos, Vector3 tgtPos, float thickness) { } | RVA 0x6FBF50 | VA 0x1806FBF50 | Ghidra 函数: BoxRangeViz$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz__Init(BoxRangeViz_o *__this,UnityEngine_Vector3_o *startPos,
                      UnityEngine_Vector3_o *tgtPos,float thickness,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  UnityEngine_Vector2_Fields UVar3;
  System_Int32_array *pSVar4;
  code *pcVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector2_Fields *pUVar8;
  Il2CppObject *msg;
  double dVar9;
  undefined auVar10 [16];
  float fVar11;
  float fVar12;
  float fVar13;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  UnityEngine_Vector2_Fields UStack_78;
  float fStack_70;
  
  if (DAT_18344345b == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344345b = '\x01';
  }
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  if (ColMgr_TypeInfo->static_fields->I != (ColMgr_o *)0x0) {
    if (DAT_183443489 == '\0') {
      FUN_1802b54c0(&ColMgr_TypeInfo);
      DAT_183443489 = '\x01';
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pSVar4 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
    if (pSVar4 != (System_Int32_array *)0x0) {
      if (*(uint *)&pSVar4->max_length < 8) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__set_layer(__this_00,pSVar4->m_Items[7],(MethodInfo *)0x0);
        uVar1._0_4_ = (tgtPos->fields).x;
        uVar1._4_4_ = (tgtPos->fields).y;
        UStack_78.x = (startPos->fields).x;
        UStack_78.y = (startPos->fields).y;
        fVar12 = (float)uVar1 - UStack_78.x;
        fVar13 = (tgtPos->fields).z - (startPos->fields).z;
        fVar11 = (float)((ulonglong)uVar1 >> 0x20) - UStack_78.y;
        fStack_88 = fVar12;
        fStack_84 = fVar11;
        fStack_80 = fVar13;
        if (DAT_183441c9b == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo);
          DAT_183441c9b = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        uVar2._0_4_ = (tgtPos->fields).x;
        uVar2._4_4_ = (tgtPos->fields).y;
        UVar3.x = (startPos->fields).x;
        UVar3.y = (startPos->fields).y;
        fStack_70 = (startPos->fields).z;
        pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        UStack_78 = UVar3;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          UStack_78.y = ((float)((ulonglong)uVar2 >> 0x20) + UVar3.y) * 0.5;
          UStack_78.x = ((float)uVar2 + UVar3.x) * 0.5;
          fStack_70 = -1.0;
          UnityEngine_Transform__set_position
                    (pUVar7,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0);
          pUVar7 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          dVar9 = (double)(fVar11 * fVar11 + fVar12 * fVar12 + fVar13 * fVar13);
          if (dVar9 < 0.0) {
            dVar9 = (double)FUN_18034a160();
          }
          else {
            auVar10._8_8_ = 0;
            auVar10._0_8_ = dVar9;
            auVar10 = sqrtpd(ZEXT816(0),auVar10);
            dVar9 = auVar10._0_8_;
          }
          if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
            UStack_78.y = thickness;
            UStack_78.x = (float)dVar9;
            fStack_70 = 1.0;
            UnityEngine_Transform__set_localScale
                      (pUVar7,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0);
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            pUVar8 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_78,&fStack_88);
            UVar3 = *pUVar8;
            fStack_70 = pUVar8[1].x;
            UStack_78 = UVar3;
            if (DAT_183441d84 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441d84 = '\x01';
            }
            fVar11 = UnityEngine_Vector2__SignedAngle
                               ((UnityEngine_Vector2_o)UVar3,
                                (UnityEngine_Vector2_o)
                                (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                                (MethodInfo *)0x0);
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              UStack_78.x = 0.0;
              UStack_78.y = 0.0;
              fStack_70 = (float)((uint)fVar11 ^ 0x80000000);
              UnityEngine_Transform__set_localEulerAngles
                        (pUVar7,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0);
              if (DAT_18344345c == '\0') {
                FUN_1802b54c0(&BoxRangeViz_<_FadeIn>d__7_TypeInfo);
                DAT_18344345c = '\x01';
              }
              msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeIn>d__7_TypeInfo);
              Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
              *(undefined4 *)&msg[1].klass = 0;
              msg[1].monitor = __this;
              thunk_FUN_180331db0(&msg[1].monitor);
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MVar6 = MEC_Timing__RunCoroutine
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                 (MethodInfo *)0x0);
              (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
              return;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BoxRangeViz :: private IEnumerator<float> _FadeIn() { } | RVA 0x6FC470 | VA 0x1806FC470 | Ghidra 函数: BoxRangeViz$$_FadeIn ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BoxRangeViz___FadeIn(BoxRangeViz_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344345c == '\0') {
    FUN_1802b54c0(&BoxRangeViz_<_FadeIn>d__7_TypeInfo);
    DAT_18344345c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeIn>d__7_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BoxRangeViz :: public void SetVisible(bool isVis) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BoxRangeViz :: public void Reset() { } | RVA 0x6FC380 | VA 0x1806FC380 | Ghidra 函数: BoxRangeViz$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz__Reset(BoxRangeViz_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344345d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344345d = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== BoxRangeViz :: public void FadeOutAndRemove() { } | RVA 0x6FBC00 | VA 0x1806FBC00 | Ghidra 函数: BoxRangeViz$$FadeOutAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz__FadeOutAndRemove(BoxRangeViz_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_18344345e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344345e = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_18344345f == '\0') {
    FUN_1802b54c0(&BoxRangeViz_<_FadeOut>d__12_TypeInfo);
    DAT_18344345f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeOut>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== BoxRangeViz :: private IEnumerator<float> _FadeOut() { } | RVA 0x6FC4E0 | VA 0x1806FC4E0 | Ghidra 函数: BoxRangeViz$$_FadeOut ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BoxRangeViz___FadeOut(BoxRangeViz_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344345f == '\0') {
    FUN_1802b54c0(&BoxRangeViz_<_FadeOut>d__12_TypeInfo);
    DAT_18344345f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BoxRangeViz_<_FadeOut>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BoxRangeViz :: public void SetAlpha(float alpha) { } | RVA 0x6FC3D0 | VA 0x1806FC3D0 | Ghidra 函数: BoxRangeViz$$SetAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz__SetAlpha(BoxRangeViz_o *__this,float alpha,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  
  if (DAT_183443460 == '\0') {
    FUN_1802b54c0(&StringLiteral_13780);
    DAT_183443460 = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).InnerRend;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13780,alpha,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).OuterRend;
      if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
        pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13780,alpha,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BoxRangeViz :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BoxRangeViz.<_FadeIn>d__7 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BoxRangeViz.<_FadeIn>d__7 :: private bool MoveNext() { } | RVA 0x70E2D0 | VA 0x18070E2D0 | Ghidra 函数: BoxRangeViz.<_FadeIn>d__7$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BoxRangeViz_<_FadeIn>d__7__MoveNext(BoxRangeViz___FadeIn_d__7_o *__this,MethodInfo *method)

{
  int iVar1;
  BoxRangeViz_o *__this_00;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_183443461 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443461 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18070e3fe;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.3 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (BoxRangeViz_o *)0x0) {
        BoxRangeViz__SetAlpha(__this_00,1.0,(MethodInfo *)0x0);
        return false;
      }
    }
    else {
      fVar6 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.3,(MethodInfo *)0x0);
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (((pAVar3 != (AnimCurveMgr_o *)0x0) &&
          (__this_01 = (pAVar3->fields).CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0
          )) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6,(MethodInfo *)0x0),
                __this_00 != (BoxRangeViz_o *)0x0)) {
        BoxRangeViz__SetAlpha(__this_00,fVar6,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18070e3fe:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== BoxRangeViz.<_FadeIn>d__7 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BoxRangeViz.<_FadeIn>d__7 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70E410 | VA 0x18070E410 | Ghidra 函数: BoxRangeViz.<_FadeIn>d__7$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz_<_FadeIn>d__7__System_Collections_IEnumerator_Reset
               (BoxRangeViz___FadeIn_d__7_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BoxRangeViz_<_FadeIn>d__7_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BoxRangeViz.<_FadeIn>d__7 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BoxRangeViz.<_FadeOut>d__12 :: private bool MoveNext() { } | RVA 0x70E450 | VA 0x18070E450 | Ghidra 函数: BoxRangeViz.<_FadeOut>d__12$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BoxRangeViz_<_FadeOut>d__12__MoveNext(BoxRangeViz___FadeOut_d__12_o *__this,MethodInfo *method)

{
  int iVar1;
  MEC_CoroutineHandle_o handle;
  BoxRangeViz_o *__this_00;
  TimeMgr_o *pTVar2;
  AnimCurveMgr_o *pAVar3;
  UnityEngine_AnimationCurve_o *__this_01;
  FXMgr_o *__this_02;
  SerializedObjectPool_T__o *__this_03;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Transform_o *p;
  float fVar6;
  
  if (DAT_183443462 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443462 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_18070e657;
    (__this->fields)._startTime_5__2 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    if (0.3 <= (pTVar2->fields)._gameTime - (__this->fields)._startTime_5__2) {
      __this_02 = FXMgr_TypeInfo->static_fields->I;
      if (__this_02 != (FXMgr_o *)0x0) {
        if (DAT_1834434f5 == '\0') {
          FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
          DAT_1834434f5 = '\x01';
        }
        if (__this_00 != (BoxRangeViz_o *)0x0) {
          __this_04 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          p = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
          if (__this_04 != (UnityEngine_Transform_o *)0x0) {
            UnityEngine_Transform__SetParent__ICF2(__this_04,p,(MethodInfo *)0x0);
            if (DAT_18344345d == '\0') {
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              DAT_18344345d = '\x01';
            }
            handle.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._curAnim.fields._id;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
            __this_03 = (SerializedObjectPool_T__o *)(__this_02->fields).BoxRangeVizPool;
            if (__this_03 != (SerializedObjectPool_T__o *)0x0) {
              SerializedObjectPool<object>__DisableObj
                        (__this_03,(Il2CppObject *)__this_00,
                         (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BoxRangeViz>_DisableObj__)
              ;
              return false;
            }
          }
        }
      }
    }
    else {
      fVar6 = TimeMgr__GetPct(pTVar2,(__this->fields)._startTime_5__2,0.3,(MethodInfo *)0x0);
      pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (((pAVar3 != (AnimCurveMgr_o *)0x0) &&
          (__this_01 = (pAVar3->fields).CrvEaseOut, __this_01 != (UnityEngine_AnimationCurve_o *)0x0
          )) && (fVar6 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar6,(MethodInfo *)0x0),
                __this_00 != (BoxRangeViz_o *)0x0)) {
        BoxRangeViz__SetAlpha(__this_00,1.0 - fVar6,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
LAB_18070e657:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== BoxRangeViz.<_FadeOut>d__12 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70E660 | VA 0x18070E660 | Ghidra 函数: BoxRangeViz.<_FadeOut>d__12$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BoxRangeViz_<_FadeOut>d__12__System_Collections_IEnumerator_Reset
               (BoxRangeViz___FadeOut_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BoxRangeViz_<_FadeOut>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
