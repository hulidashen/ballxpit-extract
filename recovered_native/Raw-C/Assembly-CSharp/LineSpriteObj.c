/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LineSpriteObj :: private void InitInternal(LaserFXType type, Color c) { } | RVA 0x73D770 | VA 0x18073D770 | Ghidra 函数: LineSpriteObj$$InitInternal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineSpriteObj__InitInternal
               (LineSpriteObj_o *__this,int32_t type,UnityEngine_Color_o *c,MethodInfo *method)

{
  SpriteAnimator_o *pSVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  SpriteAnimator_o *pSVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Material_o *pUVar8;
  UnityEngine_Material_o *__this_01;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834435b7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15033);
    DAT_1834435b7 = '\x01';
  }
  (__this->fields).Type = type;
  if ((__this->fields)._inited == false) {
    pSVar1 = (__this->fields).SprAnimLeft;
    if ((pSVar1 == (SpriteAnimator_o *)0x0) ||
       (pUVar2 = (pSVar1->fields).Rend, pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_18073d8bd;
    pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2
                       ((UnityEngine_Renderer_o *)pUVar2,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(__this_01,pUVar8,(MethodInfo *)0x0);
    UnityEngine_Renderer__SetMaterial__ICF3
              ((UnityEngine_Renderer_o *)pUVar2,__this_01,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).SprAnimRight;
    if (pSVar1 == (SpriteAnimator_o *)0x0) goto LAB_18073d8bd;
    pSVar3 = (__this->fields).SprAnimLeft;
    pUVar2 = (pSVar1->fields).Rend;
    if ((pSVar3 == (SpriteAnimator_o *)0x0) ||
       (__this_00 = (pSVar3->fields).Rend, __this_00 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_18073d8bd;
    pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2
                       ((UnityEngine_Renderer_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18073d8bd;
    UnityEngine_Renderer__SetMaterial__ICF3
              ((UnityEngine_Renderer_o *)pUVar2,pUVar8,(MethodInfo *)0x0);
    (__this->fields)._inited = true;
  }
  pSVar1 = (__this->fields).SprAnimLeft;
  if ((pSVar1 != (SpriteAnimator_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).Rend, pUVar2 != (UnityEngine_SpriteRenderer_o *)0x0)) {
    pUVar8 = UnityEngine_Renderer__GetMaterial__ICF2
                       ((UnityEngine_Renderer_o *)pUVar2,(MethodInfo *)0x0);
    if (pUVar8 != (UnityEngine_Material_o *)0x0) {
      UStack_18.fields.r = (c->fields).r;
      UStack_18.fields.g = (c->fields).g;
      UStack_18.fields.b = (c->fields).b;
      UStack_18.fields.a = (c->fields).a;
      UnityEngine_Material__SetColor(pUVar8,StringLiteral_15033,&UStack_18,(MethodInfo *)0x0);
      fVar5 = (c->fields).g;
      fVar6 = (c->fields).b;
      fVar7 = (c->fields).a;
      (__this->fields).MainColor.fields.r = (c->fields).r;
      (__this->fields).MainColor.fields.g = fVar5;
      (__this->fields).MainColor.fields.b = fVar6;
      (__this->fields).MainColor.fields.a = fVar7;
      return;
    }
  }
LAB_18073d8bd:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LineSpriteObj :: public void Init(LaserFXType type, float leftWidth, float rightWidth, Color c) { } | RVA 0x73D8D0 | VA 0x18073D8D0 | Ghidra 函数: LineSpriteObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineSpriteObj__Init(LineSpriteObj_o *__this,int32_t type,float leftWidth,float rightWidth,
                        UnityEngine_Color_o *c,MethodInfo *method)

{
  FXMgr_o *pFVar1;
  LaserFXInfo_array *pLVar2;
  LaserFXInfo_o *pLVar3;
  SpriteAnimator_o *pSVar4;
  UnityEngine_SpriteRenderer_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  ulonglong uVar7;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Transform_o *pUVar8;
  Il2CppObject *msg;
  bool bVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Color_o aUStack_48 [4];
  
  if (DAT_1834435b8 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435b8 = '\x01';
  }
  aUStack_48[0].fields.r = (c->fields).r;
  aUStack_48[0].fields.g = (c->fields).g;
  aUStack_48[0].fields.b = (c->fields).b;
  aUStack_48[0].fields.a = (c->fields).a;
  LineSpriteObj__InitInternal(__this,type,aUStack_48,(MethodInfo *)0x0);
  pFVar1 = FXMgr_TypeInfo->static_fields->I;
  if ((pFVar1 != (FXMgr_o *)0x0) &&
     (pLVar2 = (pFVar1->fields).LaserInfo, pLVar2 != (LaserFXInfo_array *)0x0)) {
    if (*(uint *)&pLVar2->max_length <= (uint)type) {
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pLVar3 = pLVar2->m_Items[type];
    (__this->fields).Width = leftWidth + rightWidth;
    if (pLVar3 != (LaserFXInfo_o *)0x0) {
      pSVar4 = (__this->fields).SprAnimRight;
      fVar11 = leftWidth + (pLVar3->fields).ExtraWidth;
      fVar10 = rightWidth + (pLVar3->fields).ExtraWidth;
      if (pSVar4 != (SpriteAnimator_o *)0x0) {
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).SprAnimLeft;
          if (pSVar4 != (SpriteAnimator_o *)0x0) {
            pUVar5 = (pSVar4->fields).Rend;
            if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
              value.fields.y = (pLVar3->fields).Thickness;
              value.fields.x = fVar11 + (pLVar3->fields).Margin;
              UnityEngine_SpriteRenderer__set_size(pUVar5,value,(MethodInfo *)0x0);
              pSVar4 = (__this->fields).SprAnimRight;
              if (pSVar4 != (SpriteAnimator_o *)0x0) {
                pUVar5 = (pSVar4->fields).Rend;
                if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
                  value_00.fields.y = (pLVar3->fields).Thickness;
                  value_00.fields.x = fVar10 + (pLVar3->fields).Margin;
                  UnityEngine_SpriteRenderer__set_size(pUVar5,value_00,(MethodInfo *)0x0);
                  pSVar4 = (__this->fields).SprAnimLeft;
                  if (pSVar4 != (SpriteAnimator_o *)0x0) {
                    pUVar8 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
                    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_48[0].fields._0_8_ =
                           ZEXT48((uint)((float)((uint)(fVar11 - (pLVar3->fields).Margin) ^
                                                0x80000000) * 0.5));
                      aUStack_48[0].fields.b = 0.0;
                      UnityEngine_Transform__set_localPosition
                                (pUVar8,(UnityEngine_Vector3_o *)aUStack_48,(MethodInfo *)0x0);
                      pSVar4 = (__this->fields).SprAnimRight;
                      if (pSVar4 != (SpriteAnimator_o *)0x0) {
                        pUVar8 = UnityEngine_Component__get_transform
                                           ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
                        if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
                          aUStack_48[0].fields._0_8_ =
                               ZEXT48((uint)((fVar10 - (pLVar3->fields).Margin) * 0.5));
                          aUStack_48[0].fields.b = 0.0;
                          UnityEngine_Transform__set_localPosition
                                    (pUVar8,(UnityEngine_Vector3_o *)aUStack_48,(MethodInfo *)0x0);
                          bVar9 = DAT_1834435ba == '\0';
                          uVar7 = (ulonglong)(uint)((fVar10 - fVar11) * 0.5);
                          (__this->fields)._centerPosLocal.fields.x = (float)(int)uVar7;
                          (__this->fields)._centerPosLocal.fields.y = (float)(int)(uVar7 >> 0x20);
                          (__this->fields)._centerPosLocal.fields.z = 0.0;
                          if (bVar9) {
                            FUN_1802b54c0(&LineSpriteObj_<_Run>d__11_TypeInfo);
                            DAT_1834435ba = '\x01';
                          }
                          msg = (Il2CppObject *)
                                thunk_FUN_1802f0450(LineSpriteObj_<_Run>d__11_TypeInfo);
                          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                          *(undefined4 *)&msg[1].klass = 0;
                          msg[1].monitor = __this;
                          thunk_FUN_180331db0(&msg[1].monitor);
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          MEC_Timing__RunCoroutine
                                    ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                     (MethodInfo *)0x0);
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
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== LineSpriteObj :: public void Init(LaserFXType type, Vector3 pt1, Vector3 pt2, Color c) { } | RVA 0x73DB90 | VA 0x18073DB90 | Ghidra 函数: LineSpriteObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineSpriteObj__Init(LineSpriteObj_o *__this,int32_t type,UnityEngine_Vector3_o *pt1,
                        UnityEngine_Vector3_o *pt2,UnityEngine_Color_o *c,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  UnityEngine_Vector2_Fields UVar4;
  FXMgr_o *pFVar5;
  LaserFXInfo_array *pLVar6;
  LaserFXInfo_o *pLVar7;
  SpriteAnimator_o *pSVar8;
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar9;
  code *pcVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector2_Fields *pUVar12;
  UnityEngine_GameObject_o *__this_01;
  Il2CppObject *msg;
  double dVar13;
  UnityEngine_Vector2_o value;
  undefined auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  UnityEngine_Vector2_Fields UStack_68;
  float fStack_60;
  UnityEngine_Vector2_Fields UStack_58;
  float fStack_50;
  float fStack_4c;
  
  if (DAT_1834435b9 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435b9 = '\x01';
  }
  UStack_58.x = (c->fields).r;
  UStack_58.y = (c->fields).g;
  fStack_50 = (c->fields).b;
  fStack_4c = (c->fields).a;
  LineSpriteObj__InitInternal(__this,type,(UnityEngine_Color_o *)&UStack_58,(MethodInfo *)0x0);
  UVar4.x = (pt2->fields).x;
  UVar4.y = (pt2->fields).y;
  UVar1.x = (pt1->fields).x;
  UVar1.y = (pt1->fields).y;
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  UStack_58 = UVar1;
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
    UStack_68.y = (UVar4.y + UVar1.y) * 0.5;
    UStack_68.x = (UVar4.x + UVar1.x) * 0.5;
    fStack_60 = ((pt2->fields).z + (pt1->fields).z) * 0.5;
    UnityEngine_Transform__set_position
              (pUVar11,(UnityEngine_Vector3_o *)&UStack_68,(MethodInfo *)0x0);
    pFVar5 = FXMgr_TypeInfo->static_fields->I;
    if ((pFVar5 != (FXMgr_o *)0x0) &&
       (pLVar6 = (pFVar5->fields).LaserInfo, pLVar6 != (LaserFXInfo_array *)0x0)) {
      if (*(uint *)&pLVar6->max_length <= (uint)type) {
        FUN_1802b5700();
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
      pLVar7 = pLVar6->m_Items[type];
      UStack_68 = UVar1;
      UStack_58 = UVar4;
      if (DAT_183441c9e == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441c9e = '\x01';
      }
      fVar16 = UStack_68.x - UStack_58.x;
      fVar15 = UStack_68.y - UStack_58.y;
      fVar17 = (pt1->fields).z - (pt2->fields).z;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar13 = (double)(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17);
      if (dVar13 < 0.0) {
        dVar13 = (double)FUN_18034a160();
      }
      else {
        auVar14._8_8_ = 0;
        auVar14._0_8_ = dVar13;
        auVar14 = sqrtpd(ZEXT816(0),auVar14);
        dVar13 = auVar14._0_8_;
      }
      (__this->fields).Width = (float)dVar13;
      if ((pLVar7 != (LaserFXInfo_o *)0x0) &&
         (pSVar8 = (__this->fields).SprAnimLeft, pSVar8 != (SpriteAnimator_o *)0x0)) {
        __this_00 = (pSVar8->fields).Rend;
        value.fields.x = (float)dVar13 + (pLVar7->fields).ExtraWidth + (pLVar7->fields).Margin;
        if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
          value.fields.y = (pLVar7->fields).Thickness;
          UnityEngine_SpriteRenderer__set_size(__this_00,value,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          uVar2._0_4_ = (pt1->fields).x;
          uVar2._4_4_ = (pt1->fields).y;
          pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
          fVar16 = (pUVar9->zeroVector).fields.y;
          fVar15 = (pUVar9->zeroVector).fields.z;
          (__this->fields)._centerPosLocal.fields.x = (pUVar9->zeroVector).fields.x;
          (__this->fields)._centerPosLocal.fields.y = fVar16;
          uVar3._0_4_ = (pt2->fields).x;
          uVar3._4_4_ = (pt2->fields).y;
          fStack_50 = (pt2->fields).z - (pt1->fields).z;
          (__this->fields)._centerPosLocal.fields.z = fVar15;
          UStack_58.y = (float)((ulonglong)uVar3 >> 0x20) - (float)((ulonglong)uVar2 >> 0x20);
          UStack_58.x = (float)uVar3 - (float)uVar2;
          pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_68);
          UVar4 = *pUVar12;
          fStack_50 = pUVar12[1].x;
          UStack_58 = UVar4;
          pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (DAT_183441d84 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d84 = '\x01';
          }
          fVar15 = UnityEngine_Vector2__SignedAngle
                             ((UnityEngine_Vector2_o)UVar4,
                              (UnityEngine_Vector2_o)
                              (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                              (MethodInfo *)0x0);
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            UStack_58.x = 0.0;
            UStack_58.y = 0.0;
            fStack_50 = (float)((uint)fVar15 ^ 0x80000000);
            UnityEngine_Transform__set_localEulerAngles
                      (pUVar11,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
            pSVar8 = (__this->fields).SprAnimRight;
            if (pSVar8 != (SpriteAnimator_o *)0x0) {
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pSVar8,(MethodInfo *)0x0);
              if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
                pSVar8 = (__this->fields).SprAnimLeft;
                if (pSVar8 != (SpriteAnimator_o *)0x0) {
                  pUVar11 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pSVar8,(MethodInfo *)0x0);
                  if (DAT_183441b81 == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441b81 = '\x01';
                  }
                  pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
                  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
                    UStack_58.x = (pUVar9->zeroVector).fields.x;
                    UStack_58.y = (pUVar9->zeroVector).fields.y;
                    fStack_50 = (pUVar9->zeroVector).fields.z;
                    UnityEngine_Transform__set_localPosition
                              (pUVar11,(UnityEngine_Vector3_o *)&UStack_58,(MethodInfo *)0x0);
                    if (DAT_1834435ba == '\0') {
                      FUN_1802b54c0(&LineSpriteObj_<_Run>d__11_TypeInfo);
                      DAT_1834435ba = '\x01';
                    }
                    msg = (Il2CppObject *)thunk_FUN_1802f0450(LineSpriteObj_<_Run>d__11_TypeInfo);
                    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                    *(undefined4 *)&msg[1].klass = 0;
                    msg[1].monitor = __this;
                    thunk_FUN_180331db0(&msg[1].monitor);
                    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    MEC_Timing__RunCoroutine
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,
                               (MethodInfo *)0x0);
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
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== LineSpriteObj :: public Vector3 GetCenter() { } | RVA 0x73D700 | VA 0x18073D700 | Ghidra 函数: LineSpriteObj$$GetCenter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
LineSpriteObj__GetCenter
          (UnityEngine_Vector3_o *__return_storage_ptr__,LineSpriteObj_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_28.fields.z = (__this->fields)._centerPosLocal.fields.z;
    UStack_28.fields.x = (__this->fields)._centerPosLocal.fields.x;
    UStack_28.fields.y = (__this->fields)._centerPosLocal.fields.y;
    pUVar4 = UnityEngine_Transform__TransformPoint
                       (&UStack_18,__this_00,&UStack_28,(MethodInfo *)0x0);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__return_storage_ptr__->fields).x = (pUVar4->fields).x;
    (__return_storage_ptr__->fields).y = fVar3;
    (__return_storage_ptr__->fields).z = fVar1;
    return __return_storage_ptr__;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== LineSpriteObj :: private IEnumerator<float> _Run() { } | RVA 0x73E010 | VA 0x18073E010 | Ghidra 函数: LineSpriteObj$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
LineSpriteObj___Run(LineSpriteObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435ba == '\0') {
    FUN_1802b54c0(&LineSpriteObj_<_Run>d__11_TypeInfo);
    DAT_1834435ba = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(LineSpriteObj_<_Run>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== LineSpriteObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LineSpriteObj.<_Run>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LineSpriteObj.<_Run>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LineSpriteObj.<_Run>d__11 :: private bool MoveNext() { } | RVA 0x74DC50 | VA 0x18074DC50 | Ghidra 函数: LineSpriteObj.<_Run>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LineSpriteObj_<_Run>d__11__MoveNext(LineSpriteObj___Run_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  LineSpriteObj_o *pLVar3;
  LaserFXInfo_o *pLVar4;
  SpriteAnimator_o *pSVar5;
  FXMgr_o *pFVar6;
  LaserFXInfo_array *pLVar7;
  TimeMgr_o *__this_00;
  code *pcVar8;
  bool bVar9;
  undefined uVar10;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar11;
  
  if (DAT_1834435bb == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435bb = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pLVar3 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pFVar6 = FXMgr_TypeInfo->static_fields->I;
    if (((pFVar6 != (FXMgr_o *)0x0) && (pLVar3 != (LineSpriteObj_o *)0x0)) &&
       (pLVar7 = (pFVar6->fields).LaserInfo, pLVar7 != (LaserFXInfo_array *)0x0)) {
      uVar2 = (pLVar3->fields).Type;
      if (*(uint *)&pLVar7->max_length <= uVar2) {
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        uVar10 = (*pcVar8)();
        return (bool)uVar10;
      }
      (__this->fields)._info_5__2 = pLVar7->m_Items[(int)uVar2];
      thunk_FUN_180331db0(&(__this->fields)._info_5__2);
      pLVar4 = (__this->fields)._info_5__2;
      if ((pLVar4 != (LaserFXInfo_o *)0x0) &&
         (pSVar5 = (pLVar3->fields).SprAnimLeft, pSVar5 != (SpriteAnimator_o *)0x0)) {
        SpriteAnimator__PlayClip(pSVar5,(pLVar4->fields).ClipLoop,true,false,(MethodInfo *)0x0);
        pLVar4 = (__this->fields)._info_5__2;
        if ((pLVar4 != (LaserFXInfo_o *)0x0) &&
           (pSVar5 = (pLVar3->fields).SprAnimRight, pSVar5 != (SpriteAnimator_o *)0x0)) {
          SpriteAnimator__PlayClip(pSVar5,(pLVar4->fields).ClipLoop,true,false,(MethodInfo *)0x0);
          pLVar4 = (__this->fields)._info_5__2;
          if ((pLVar4 != (LaserFXInfo_o *)0x0) &&
             (__this_00 = TimeMgr_TypeInfo->static_fields->I, __this_00 != (TimeMgr_o *)0x0)) {
            routine = TimeMgr___WaitForGameSeconds
                                (__this_00,(pLVar4->fields).Duration,(MethodInfo *)0x0);
            fVar11 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar11;
            (__this->fields).__1__state = 1;
            return true;
          }
        }
      }
    }
    goto LAB_18074de71;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (((pLVar3 == (LineSpriteObj_o *)0x0) ||
        (pLVar4 = (__this->fields)._info_5__2, pLVar4 == (LaserFXInfo_o *)0x0)) ||
       (pSVar5 = (pLVar3->fields).SprAnimLeft, pSVar5 == (SpriteAnimator_o *)0x0))
    goto LAB_18074de71;
    SpriteAnimator__PlayClip(pSVar5,(pLVar4->fields).ClipDissolve,false,false,(MethodInfo *)0x0);
    pLVar4 = (__this->fields)._info_5__2;
    if ((pLVar4 == (LaserFXInfo_o *)0x0) ||
       (pSVar5 = (pLVar3->fields).SprAnimRight, pSVar5 == (SpriteAnimator_o *)0x0))
    goto LAB_18074de71;
    SpriteAnimator__PlayClip(pSVar5,(pLVar4->fields).ClipDissolve,false,false,(MethodInfo *)0x0);
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pLVar3 == (LineSpriteObj_o *)0x0) goto LAB_18074de71;
  }
  pSVar5 = (pLVar3->fields).SprAnimLeft;
  if (pSVar5 != (SpriteAnimator_o *)0x0) {
    bVar9 = SpriteAnimator__IsAtEndOfClip(pSVar5,(MethodInfo *)0x0);
    if (bVar9) {
      return false;
    }
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_18074de71:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar10 = (*pcVar8)();
  return (bool)uVar10;
}

/* ==================== LineSpriteObj.<_Run>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== LineSpriteObj.<_Run>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74DE80 | VA 0x18074DE80 | Ghidra 函数: LineSpriteObj.<_Run>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineSpriteObj_<_Run>d__11__System_Collections_IEnumerator_Reset
               (LineSpriteObj___Run_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_LineSpriteObj_<_Run>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LineSpriteObj.<_Run>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
