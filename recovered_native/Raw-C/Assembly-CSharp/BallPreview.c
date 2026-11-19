/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BallPreview :: protected virtual void Awake() { } | RVA 0x4EFCE0 | VA 0x1804EFCE0 | Ghidra 函数: BallPreview$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__Awake(BallPreview_o *__this,MethodInfo *method)

{
  System_Action_o *__this_00;
  BallPreview_o *pBVar1;
  
  if (DAT_183442509 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&BallPreview_TypeInfo);
    DAT_183442509 = '\x01';
  }
  BallPreview_TypeInfo->static_fields->I = __this;
  pBVar1 = __this;
  thunk_FUN_180331db0(BallPreview_TypeInfo->static_fields,__this);
  (*(__this->klass->vtable)._5_SetInputEnabled.methodPtr)
            (__this,CONCAT71((int7)((ulonglong)pBVar1 >> 8),1),
             (__this->klass->vtable)._5_SetInputEnabled.method);
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)(__this->klass->vtable)._7_MyUpdate.method,
             (MethodInfo *)0x0);
  MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== BallPreview :: public virtual void SetInputEnabled(bool isEnabled) { } | RVA 0x4F12E0 | VA 0x1804F12E0 | Ghidra 函数: BallPreview$$SetInputEnabled__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetInputEnabled__ICF20(BallPreview_o *__this,bool isEnabled,MethodInfo *method)

{
  (__this->fields)._isEnabled = isEnabled;
  return;
}

/* ==================== BallPreview :: public bool IsInputEnabled() { } | RVA 0x49CFD0 | VA 0x18049CFD0 | Ghidra 函数: SlidingPanel$$IsAnimating__ICF33 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== BallPreview :: public void SetAlpha(float alpha) { } | RVA 0x4F1140 | VA 0x1804F1140 | Ghidra 函数: BallPreview$$SetAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetAlpha(BallPreview_o *__this,float alpha,MethodInfo *method)

{
  Shapes_Line_o *pSVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  float fStack_4c;
  
  pSVar1 = (__this->fields).StartLine;
  if (pSVar1 != (Shapes_Line_o *)0x0) {
    puVar6 = (undefined4 *)
             (*(pSVar1->klass->vtable)._4_get_Color.methodPtr)
                       (&uStack_58,pSVar1,(pSVar1->klass->vtable)._4_get_Color.method);
    pSVar1 = (__this->fields).StartLine;
    uVar3 = *puVar6;
    uVar4 = puVar6[1];
    uVar5 = puVar6[2];
    if (pSVar1 != (Shapes_Line_o *)0x0) {
      uStack_58 = uVar3;
      uStack_54 = uVar4;
      uStack_50 = uVar5;
      fStack_4c = alpha;
      (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                (pSVar1,&uStack_58,(pSVar1->klass->vtable)._5_set_Color.method);
      pSVar1 = (__this->fields).BounceLine;
      if (pSVar1 != (Shapes_Line_o *)0x0) {
        uStack_58 = uVar3;
        uStack_54 = uVar4;
        uStack_50 = uVar5;
        fStack_4c = alpha;
        (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                  (pSVar1,&uStack_58,(pSVar1->klass->vtable)._5_set_Color.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallPreview :: public virtual void SetColor(Color c) { } | RVA 0x4F1260 | VA 0x1804F1260 | Ghidra 函数: BallPreview$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetColor(BallPreview_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  Shapes_Line_o *pSVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar3 = (c->fields).r;
  fVar4 = (c->fields).g;
  fVar5 = (c->fields).b;
  fVar6 = (c->fields).a;
  (__this->fields).CurColor.fields.r = fVar3;
  (__this->fields).CurColor.fields.g = fVar4;
  (__this->fields).CurColor.fields.b = fVar5;
  (__this->fields).CurColor.fields.a = fVar6;
  pSVar1 = (__this->fields).StartLine;
  if (pSVar1 != (Shapes_Line_o *)0x0) {
    fStack_18 = fVar3;
    fStack_14 = fVar4;
    fStack_10 = fVar5;
    fStack_c = fVar6;
    (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
              (pSVar1,&fStack_18,(pSVar1->klass->vtable)._5_set_Color.method);
    pSVar1 = (__this->fields).BounceLine;
    if (pSVar1 != (Shapes_Line_o *)0x0) {
      fStack_18 = (c->fields).r;
      fStack_14 = (c->fields).g;
      fStack_10 = (c->fields).b;
      fStack_c = (c->fields).a;
      (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                (pSVar1,&fStack_18,(pSVar1->klass->vtable)._5_set_Color.method);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallPreview :: protected virtual void MyUpdate() { } | RVA 0x4F00C0 | VA 0x1804F00C0 | Ghidra 函数: BallPreview$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__MyUpdate(BallPreview_o *__this,MethodInfo *method)

{
  Shapes_Line_o *__this_00;
  Shapes_Line_o *pSVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int32_t iVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (DAT_18344250a == '\0') {
    FUN_1802b54c0();
    DAT_18344250a = '\x01';
  }
  uVar10 = 0x3f400000;
  if ((__this->fields)._isEnabled == false) {
    iVar6 = SceneMgr__GetCurScene((MethodInfo *)0x0);
    if (iVar6 == 3) {
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) goto LAB_1804f0153;
    }
    uVar10 = 0x3eb33333;
  }
  else {
LAB_1804f0153:
    fVar9 = (__this->fields)._t;
    fVar8 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    pSVar1 = (__this->fields).StartLine;
    fVar8 = fVar8 + fVar9;
    (__this->fields)._t = fVar8;
    if (pSVar1 == (Shapes_Line_o *)0x0) goto LAB_1804f02c0;
    fVar9 = (float)FUN_18034c010(fVar8 * 4.0,0x3f800000);
    Shapes_Line__set_DashOffset(pSVar1,fVar9,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).StartLine;
    __this_00 = (__this->fields).BounceLine;
    if (pSVar1 == (Shapes_Line_o *)0x0) goto LAB_1804f02c0;
    fVar9 = Shapes_Line__get_DashOffset__ICF2(pSVar1,(MethodInfo *)0x0);
    if (__this_00 == (Shapes_Line_o *)0x0) goto LAB_1804f02c0;
    Shapes_Line__set_DashOffset(__this_00,fVar9,(MethodInfo *)0x0);
  }
  pSVar1 = (__this->fields).StartLine;
  if (pSVar1 != (Shapes_Line_o *)0x0) {
    puVar7 = (undefined4 *)
             (*(pSVar1->klass->vtable)._4_get_Color.methodPtr)
                       (&uStack_58,pSVar1,(pSVar1->klass->vtable)._4_get_Color.method);
    pSVar1 = (__this->fields).StartLine;
    uVar3 = *puVar7;
    uVar4 = puVar7[1];
    uVar5 = puVar7[2];
    if (pSVar1 != (Shapes_Line_o *)0x0) {
      uStack_58 = uVar3;
      uStack_54 = uVar4;
      uStack_50 = uVar5;
      uStack_4c = uVar10;
      (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                (pSVar1,&uStack_58,(pSVar1->klass->vtable)._5_set_Color.method);
      pSVar1 = (__this->fields).BounceLine;
      if (pSVar1 != (Shapes_Line_o *)0x0) {
        uStack_58 = uVar3;
        uStack_54 = uVar4;
        uStack_50 = uVar5;
        uStack_4c = uVar10;
        (*(pSVar1->klass->vtable)._5_set_Color.methodPtr)
                  (pSVar1,&uStack_58,(pSVar1->klass->vtable)._5_set_Color.method);
        return;
      }
    }
  }
LAB_1804f02c0:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallPreview :: public virtual void SetAimDir(Vector3 pos, Vector2 aimDir, int firstBounceMask = -9999, int secondBounceMask = -9999) { } | RVA 0x4F07D0 | VA 0x1804F07D0 | Ghidra 函数: BallPreview$$SetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetAimDir
               (BallPreview_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Vector2_o aimDir,
               int32_t firstBounceMask,int32_t secondBounceMask,MethodInfo *method)

{
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar2;
  SceneMgr_o *pSVar3;
  GridMgr_o *pGVar4;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  code *pcVar5;
  UnityEngine_Vector2_o origin;
  bool bVar6;
  int32_t index;
  int32_t iVar7;
  int32_t iVar8;
  UnityEngine_RaycastHit2D_array *results;
  int64_t iVar9;
  UnityEngine_Collider2D_o *pUVar10;
  Il2CppObject *pIVar11;
  UnityEngine_Component_o *pUVar12;
  UnityEngine_GameObject_o *pUVar13;
  UnityEngine_Vector2_Fields UVar14;
  UnityEngine_Rect_Fields *pUVar15;
  Shapes_Line_o *pSVar16;
  longlong lVar17;
  longlong lVar18;
  uint uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStackX_10;
  UnityEngine_Vector2_Fields UStack_148;
  float fStack_140;
  undefined auStack_138 [20];
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  UnityEngine_Rect_Fields UStack_110;
  undefined auStack_100 [8];
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  UnityEngine_Rect_Fields UStack_e8;
  UnityEngine_Rect_Fields UStack_d8;
  float fStack_c8;
  UnityEngine_Rect_Fields UStack_b8;
  UnityEngine_Rect_Fields UStack_a8;
  float fStack_98;
  
  UStackX_8 = aimDir.fields;
  if (DAT_18344250b == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                 );
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344250b = '\x01';
  }
  fStack_f0 = 0.0;
  fStack_98 = 0.0;
  UStack_110 = (UnityEngine_Rect_Fields)ZEXT816(0);
  _auStack_100 = ZEXT816(0);
  UStack_b8 = (UnityEngine_Rect_Fields)ZEXT816(0);
  UStack_a8 = (UnityEngine_Rect_Fields)ZEXT816(0);
  if (firstBounceMask == -9999) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    firstBounceMask = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
  }
  if (secondBounceMask == -9999) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    secondBounceMask = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
  }
  pSVar16 = (__this->fields).StartLine;
  (__this->fields)._aimDir.fields = aimDir.fields;
  if (pSVar16 != (Shapes_Line_o *)0x0) {
    UStack_148.x = (pos->fields).x;
    UStack_148.y = (pos->fields).y;
    fStack_140 = (pos->fields).z;
    Shapes_Line__set_Start(pSVar16,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar1 != (ColMgr_o *)0x0) {
      index = ColMgr__GetAvailRaycastHit(pCVar1,(MethodInfo *)0x0);
      UVar14.x = (pos->fields).x;
      UVar14.y = (pos->fields).y;
      fStack_140 = (pos->fields).z;
      fStack_118 = 0.0;
      auStack_138._0_16_ = ZEXT816(0);
      unique0x100002d6 = ZEXT816(0);
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      UStack_148 = UVar14;
      if ((pCVar1 != (ColMgr_o *)0x0) &&
         (pSVar2 = (pCVar1->fields).RaycastAlloc,
         pSVar2 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
        results = (UnityEngine_RaycastHit2D_array *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
        if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar7 = UnityEngine_Physics2D__RaycastNonAlloc
                          ((UnityEngine_Vector2_o)UVar14,aimDir,results,99.0,firstBounceMask,
                           (MethodInfo *)0x0);
        uVar19 = 0;
        if (0 < iVar7) {
          UStackX_10 = (UnityEngine_Vector2_Fields)(longlong)iVar7;
          lVar18 = 0;
          lVar17 = 0;
          do {
            if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(ColMgr_TypeInfo);
            }
            pCVar1 = ColMgr_TypeInfo->static_fields->I;
            if (((pCVar1 == (ColMgr_o *)0x0) ||
                (pSVar2 = (pCVar1->fields).RaycastAlloc,
                pSVar2 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) ||
               (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar2,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__
                                  ), iVar9 == 0)) goto LAB_1804f1125;
            if (*(uint *)(iVar9 + 0x18) <= uVar19) {
              FUN_1802b5700();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            UStack_110 = *(UnityEngine_Rect_Fields *)(lVar17 + 0x20 + iVar9);
            _auStack_100 = *(undefined (*) [16])(lVar17 + 0x30 + iVar9);
            fStack_f0 = *(float *)(lVar17 + 0x40 + iVar9);
            pSVar3 = SceneMgr_TypeInfo->static_fields->I;
            if (pSVar3 == (SceneMgr_o *)0x0) goto LAB_1804f1125;
            if ((pSVar3->fields).CurScene != 3) {
LAB_1804f0c12:
              pUVar12 = (UnityEngine_Component_o *)
                        UnityEngine_RaycastHit2D__get_collider
                                  ((UnityEngine_RaycastHit2D_o *)&UStack_110,(MethodInfo *)0x0);
              if ((pUVar12 == (UnityEngine_Component_o *)0x0) ||
                 (pUVar13 = UnityEngine_Component__get_gameObject(pUVar12,(MethodInfo *)0x0),
                 pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f1125;
              iVar7 = UnityEngine_GameObject__get_layer(pUVar13,(MethodInfo *)0x0);
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pCVar1 = ColMgr_TypeInfo->static_fields->I;
              if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1804f1125;
              iVar8 = ColMgr__GetGameLayer(pCVar1,0,(MethodInfo *)0x0);
              if (iVar7 != iVar8) {
                pUVar12 = (UnityEngine_Component_o *)
                          UnityEngine_RaycastHit2D__get_collider
                                    ((UnityEngine_RaycastHit2D_o *)&UStack_110,(MethodInfo *)0x0);
                if ((pUVar12 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar13 = UnityEngine_Component__get_gameObject(pUVar12,(MethodInfo *)0x0),
                   pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f1125;
                iVar7 = UnityEngine_GameObject__get_layer(pUVar13,(MethodInfo *)0x0);
                if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pCVar1 = ColMgr_TypeInfo->static_fields->I;
                if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1804f1125;
                iVar8 = ColMgr__GetGameLayer(pCVar1,9,(MethodInfo *)0x0);
                bVar6 = iVar7 == iVar8;
LAB_1804f0cf9:
                if (!bVar6) goto LAB_1804f0cff;
              }
              fStack_118 = fStack_f0;
              auStack_138._0_16_ = (undefined  [16])UStack_110;
              stack0xfffffffffffffed8 = _auStack_100;
              fVar24 = UStack_110.m_XMin;
              fVar25 = UStack_110.m_YMin;
              fVar26 = UStack_110.m_Width;
              fVar27 = UStack_110.m_Height;
              fVar20 = (float)auStack_100._0_4_;
              fVar21 = (float)auStack_100._4_4_;
              fVar22 = fStack_f8;
              fVar23 = fStack_f4;
              goto LAB_1804f0d24;
            }
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1804f1125;
            __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                        (pGVar4->fields).PieceColDict;
            pUVar10 = UnityEngine_RaycastHit2D__get_collider
                                ((UnityEngine_RaycastHit2D_o *)&UStack_110,(MethodInfo *)0x0);
            if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
            goto LAB_1804f1125;
            bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                              (__this_00,(Il2CppObject *)pUVar10,
                               (MethodInfo_FF1420 *)
                               Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__
                              );
            if (!bVar6) goto LAB_1804f0c12;
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GridMgr_TypeInfo);
            }
            pGVar4 = GridMgr_TypeInfo->static_fields->I;
            if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1804f1125;
            __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (pGVar4->fields).PieceColDict;
            pUVar10 = UnityEngine_RaycastHit2D__get_collider
                                ((UnityEngine_RaycastHit2D_o *)&UStack_110,(MethodInfo *)0x0);
            if ((__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) ||
               (pIVar11 = System_Collections_Generic_Dictionary<object,_object>__get_Item
                                    (__this_01,(Il2CppObject *)pUVar10,
                                     (MethodInfo_10122E0 *)
                                     Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__
                                    ), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1804f1125;
            if (pIVar11[6].monitor != (void *)0x0) {
              iVar7 = *(int32_t *)((longlong)pIVar11[6].monitor + 0x10);
              if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = StatUtl__IsGhostly(iVar7,(MethodInfo *)0x0);
              bVar6 = !bVar6;
              goto LAB_1804f0cf9;
            }
LAB_1804f0cff:
            uVar19 = uVar19 + 1;
            lVar18 = lVar18 + 1;
            lVar17 = lVar17 + 0x24;
          } while (lVar18 < (longlong)UStackX_10);
        }
        fVar24 = (float)auStack_138._0_4_;
        fVar25 = (float)auStack_138._4_4_;
        fVar26 = (float)auStack_138._8_4_;
        fVar27 = (float)auStack_138._12_4_;
        fVar20 = (float)auStack_138._16_4_;
        fVar21 = fStack_124;
        fVar22 = fStack_120;
        fVar23 = fStack_11c;
LAB_1804f0d24:
        UStack_e8.m_YMin = fVar25;
        UStack_e8.m_XMin = fVar24;
        UStack_e8.m_Width = fVar26;
        UStack_e8.m_Height = fVar27;
        UStack_d8.m_YMin = fVar21;
        UStack_d8.m_XMin = fVar20;
        UStack_d8.m_Width = fVar22;
        UStack_d8.m_Height = fVar23;
        fStack_c8 = fStack_118;
        bVar6 = UnityEngine_RaycastHit2D__op_Implicit
                          ((UnityEngine_RaycastHit2D_o *)&UStack_e8,(MethodInfo *)0x0);
        pSVar16 = (__this->fields).BounceLine;
        if (pSVar16 != (Shapes_Line_o *)0x0) {
          if (bVar6) {
            pUVar13 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pSVar16,(MethodInfo *)0x0);
            if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f1125;
            UnityEngine_GameObject__SetActive(pUVar13,true,(MethodInfo *)0x0);
            pSVar16 = (__this->fields).StartLine;
            UStackX_10 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Rect__get_size__ICF2
                                   ((UnityEngine_Rect_o *)auStack_138,(MethodInfo *)0x0);
            if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
            fStack_140 = 0.0;
            UStack_148 = UStackX_10;
            Shapes_Line__set_End(pSVar16,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
            pSVar16 = (__this->fields).BounceLine;
            UStackX_10 = (UnityEngine_Vector2_Fields)
                         UnityEngine_Rect__get_size__ICF2
                                   ((UnityEngine_Rect_o *)auStack_138,(MethodInfo *)0x0);
            if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
            fStack_140 = 0.0;
            UStack_148 = UStackX_10;
            Shapes_Line__set_Start(pSVar16,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
            UStackX_10 = (UnityEngine_Vector2_Fields)
                         UnityEngine_RaycastHit2D__get_normal__ICF3
                                   ((UnityEngine_RaycastHit2D_o *)auStack_138,(MethodInfo *)0x0);
            fVar24 = (UStackX_8.y * (float)((uint)UStackX_10.y ^ 0x80000000) +
                     UStackX_8.x * (float)((uint)UStackX_10.x ^ 0x80000000)) * -2.0;
            UStackX_8 = (UnityEngine_Vector2_Fields)
                        CONCAT44(fVar24 * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.y,
                                 fVar24 * (float)((uint)UStackX_10.x ^ 0x80000000) + UStackX_8.x);
            UVar14 = (UnityEngine_Vector2_Fields)
                     UnityEngine_Vector2__get_normalized
                               ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
            UStackX_8 = (UnityEngine_Vector2_Fields)
                        UnityEngine_Rect__get_size__ICF2
                                  ((UnityEngine_Rect_o *)auStack_138,(MethodInfo *)0x0);
            fVar25 = UVar14.x;
            UStackX_10.y = UVar14.y;
            fVar24 = UStackX_10.y;
            fVar26 = fVar25 * 0.001 + UStackX_8.x;
            fVar27 = UStackX_10.y * 0.001 + UStackX_8.y;
            UStackX_10 = UVar14;
            if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            origin.fields.y = fVar27;
            origin.fields.x = fVar26;
            pUVar15 = (UnityEngine_Rect_Fields *)
                      UnityEngine_Physics2D__Raycast
                                ((UnityEngine_RaycastHit2D_o *)&UStack_e8,origin,
                                 (UnityEngine_Vector2_o)UVar14,2.0,secondBounceMask,
                                 (MethodInfo *)0x0);
            fStack_c8 = pUVar15[2].m_XMin;
            UStack_e8 = *pUVar15;
            UStack_b8 = *pUVar15;
            UStack_d8 = pUVar15[1];
            UStack_a8 = pUVar15[1];
            fStack_98 = fStack_c8;
            bVar6 = UnityEngine_RaycastHit2D__op_Implicit
                              ((UnityEngine_RaycastHit2D_o *)&UStack_e8,(MethodInfo *)0x0);
            pSVar16 = (__this->fields).BounceLine;
            if (bVar6) {
              UStackX_8 = (UnityEngine_Vector2_Fields)
                          UnityEngine_Rect__get_size__ICF2
                                    ((UnityEngine_Rect_o *)&UStack_b8,(MethodInfo *)0x0);
              if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
              fVar25 = UStackX_8.x;
              fVar24 = UStackX_8.y;
            }
            else {
              UStackX_8 = (UnityEngine_Vector2_Fields)
                          UnityEngine_Rect__get_size__ICF2
                                    ((UnityEngine_Rect_o *)auStack_138,(MethodInfo *)0x0);
              fVar25 = fVar25 + fVar25 + UStackX_8.x;
              fVar24 = fVar24 + fVar24 + UStackX_8.y;
              if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
            }
            fStack_140 = 0.0;
            UStack_148.y = fVar24;
            UStack_148.x = fVar25;
          }
          else {
            pUVar13 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pSVar16,(MethodInfo *)0x0);
            if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f1125;
            UnityEngine_GameObject__SetActive(pUVar13,false,(MethodInfo *)0x0);
            pSVar16 = (__this->fields).StartLine;
            UStack_148 = UVar14;
            if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
            UStack_148.y = UStackX_8.y * 99.0 + UVar14.y;
            UStack_148.x = UStackX_8.x * 99.0 + UVar14.x;
            fStack_140 = (pos->fields).z + 0.0;
          }
          Shapes_Line__set_End(pSVar16,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar1 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar1 != (ColMgr_o *)0x0) {
            ColMgr__ReleaseRaycastHit(pCVar1,index,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1804f1125:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== BallPreview :: private RaycastHit2D GetRCHit(Vector3 startPos, Vector2 aimDir, CharMetaInst worker) { } | RVA 0x4EFDC0 | VA 0x1804EFDC0 | Ghidra 函数: BallPreview$$GetRCHit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RaycastHit2D_o *
BallPreview__GetRCHit
          (UnityEngine_RaycastHit2D_o *__return_storage_ptr__,BallPreview_o *__this,
          UnityEngine_Vector3_o *startPos,UnityEngine_Vector2_o aimDir,CharMetaInst_o *worker,
          MethodInfo *method)

{
  UnityEngine_Vector2_o origin;
  ColMgr_o *pCVar1;
  System_Collections_Generic_List_RaycastHit2D____o *pSVar2;
  BaseGridMgr_o *pBVar3;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  code *pcVar4;
  int32_t index;
  int32_t iVar5;
  UnityEngine_RaycastHit2D_array *results;
  int64_t iVar6;
  UnityEngine_Collider2D_o *key;
  UnityEngine_RaycastHit2D_o *pUVar7;
  undefined auStack_68 [8];
  float fStack_60;
  float fStack_5c;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  int32_t iStack_48;
  
  if (DAT_18344250c == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    DAT_18344250c = '\x01';
  }
  (__return_storage_ptr__->fields).m_Centroid = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields).m_Point = (UnityEngine_Vector2_Fields)0x0;
  iStack_48 = 0;
  (__return_storage_ptr__->fields).m_Normal = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields).m_Distance = 0.0;
  (__return_storage_ptr__->fields).m_Fraction = 0.0;
  (__return_storage_ptr__->fields).m_Collider = 0;
  _auStack_68 = ZEXT816(0);
  _auStack_58 = ZEXT816(0);
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  pCVar1 = ColMgr_TypeInfo->static_fields->I;
  if (pCVar1 != (ColMgr_o *)0x0) {
    index = ColMgr__GetAvailRaycastHit(pCVar1,(MethodInfo *)0x0);
    origin.fields.x = (startPos->fields).x;
    origin.fields.y = (startPos->fields).y;
    pCVar1 = ColMgr_TypeInfo->static_fields->I;
    if ((pCVar1 != (ColMgr_o *)0x0) &&
       (pSVar2 = (pCVar1->fields).RaycastAlloc,
       pSVar2 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
      results = (UnityEngine_RaycastHit2D_array *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
      iVar5 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
      if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar5 = UnityEngine_Physics2D__RaycastNonAlloc
                        (origin,aimDir,results,99.0,iVar5,(MethodInfo *)0x0);
      (__return_storage_ptr__->fields).m_Centroid = (UnityEngine_Vector2_Fields)0x0;
      (__return_storage_ptr__->fields).m_Point = (UnityEngine_Vector2_Fields)0x0;
      (__return_storage_ptr__->fields).m_Normal = (UnityEngine_Vector2_Fields)0x0;
      (__return_storage_ptr__->fields).m_Distance = 0.0;
      (__return_storage_ptr__->fields).m_Fraction = 0.0;
      (__return_storage_ptr__->fields).m_Collider = 0;
      UnityEngine_RaycastHit2D__set_distance__ICF6(__return_storage_ptr__,0.0,(MethodInfo *)0x0);
      if (0 < iVar5) {
        if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(ColMgr_TypeInfo);
        }
        pCVar1 = ColMgr_TypeInfo->static_fields->I;
        if ((pCVar1 == (ColMgr_o *)0x0) ||
           (pSVar2 = (pCVar1->fields).RaycastAlloc,
           pSVar2 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) goto LAB_1804f00a7;
        iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
        if (iVar6 == 0) goto LAB_1804f00a7;
        if (*(int *)(iVar6 + 0x18) == 0) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pUVar7 = (UnityEngine_RaycastHit2D_o *)(*pcVar4)();
          return pUVar7;
        }
        _auStack_68 = *(undefined (*) [16])(iVar6 + 0x20);
        _auStack_58 = *(undefined (*) [16])(iVar6 + 0x30);
        iStack_48 = *(int32_t *)(iVar6 + 0x40);
        pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
        if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1804f00a7;
        __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (pBVar3->fields).BuildingColDict;
        key = UnityEngine_RaycastHit2D__get_collider
                        ((UnityEngine_RaycastHit2D_o *)auStack_68,(MethodInfo *)0x0);
        if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
        goto LAB_1804f00a7;
        System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                  (__this_00,(Il2CppObject *)key,
                   (MethodInfo_FF1420 *)
                   Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__
                  );
        (__return_storage_ptr__->fields).m_Centroid.fields.x = (float)auStack_68._0_4_;
        (__return_storage_ptr__->fields).m_Centroid.fields.y = (float)auStack_68._4_4_;
        (__return_storage_ptr__->fields).m_Point.fields.x = fStack_60;
        (__return_storage_ptr__->fields).m_Point.fields.y = fStack_5c;
        (__return_storage_ptr__->fields).m_Normal.fields.x = (float)auStack_58._0_4_;
        (__return_storage_ptr__->fields).m_Normal.fields.y = (float)auStack_58._4_4_;
        (__return_storage_ptr__->fields).m_Distance = fStack_50;
        (__return_storage_ptr__->fields).m_Fraction = fStack_4c;
        (__return_storage_ptr__->fields).m_Collider = iStack_48;
      }
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(ColMgr_TypeInfo);
      }
      pCVar1 = ColMgr_TypeInfo->static_fields->I;
      if (pCVar1 != (ColMgr_o *)0x0) {
        ColMgr__ReleaseRaycastHit(pCVar1,index,(MethodInfo *)0x0);
        return __return_storage_ptr__;
      }
    }
  }
LAB_1804f00a7:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pUVar7 = (UnityEngine_RaycastHit2D_o *)(*pcVar4)();
  return pUVar7;
}

/* ==================== BallPreview :: public void SetAimDirWorker(Vector3 pos, Vector2 aimDir, CharMetaInst worker) { } | RVA 0x4F02D0 | VA 0x1804F02D0 | Ghidra 函数: BallPreview$$SetAimDirWorker ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview__SetAimDirWorker
               (BallPreview_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Vector2_o aimDir,
               CharMetaInst_o *worker,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Rect_Fields *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Vector2_Fields aimDir_00;
  Shapes_Line_o *pSVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector2_Fields UStackX_8;
  UnityEngine_Vector2_Fields UStackX_10;
  UnityEngine_Vector2_Fields UStack_c8;
  undefined8 uStack_c0;
  undefined auStack_b8 [32];
  float fStack_98;
  undefined auStack_90 [32];
  float fStack_70;
  UnityEngine_RaycastHit2D_o aUStack_68 [2];
  
  auStack_b8._0_16_ = ZEXT816(0);
  (__this->fields)._aimDir.fields = aimDir.fields;
  fStack_98 = 0.0;
  pSVar4 = (__this->fields).StartLine;
  fStack_70 = 0.0;
  auStack_90._0_16_ = ZEXT816(0);
  auStack_90._16_16_ = ZEXT816(0);
  UStackX_8 = aimDir.fields;
  auStack_b8._16_16_ = auStack_b8._0_16_;
  if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
  UStack_c8.x = (pos->fields).x;
  UStack_c8.y = (pos->fields).y;
  uStack_c0._0_4_ = (pos->fields).z;
  Shapes_Line__set_Start(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0);
  UStack_c8.x = (pos->fields).x;
  UStack_c8.y = (pos->fields).y;
  uStack_c0 = CONCAT44(uStack_c0._4_4_,(pos->fields).z);
  pUVar2 = (UnityEngine_Rect_Fields *)
           BallPreview__GetRCHit
                     (aUStack_68,__this,(UnityEngine_Vector3_o *)&UStack_c8,aimDir,worker,
                      (MethodInfo *)0x0);
  auStack_b8._0_16_ = *(undefined (*) [16])pUVar2;
  auStack_b8._16_16_ = *(undefined (*) [16])(pUVar2 + 1);
  fStack_98 = pUVar2[2].m_XMin;
  fVar6 = UnityEngine_RaycastHit2D__get_distance__ICF2
                    ((UnityEngine_RaycastHit2D_o *)auStack_b8,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).BounceLine;
  if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
  if (fVar6 <= 0.0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f07c8;
    UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).StartLine;
    UStack_c8.x = (pos->fields).x;
    UStack_c8.y = (pos->fields).y;
    fVar6 = UStack_c8.x;
    if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
    UStack_c8.y = UStackX_8.y * 99.0 + UStack_c8.y;
    UStack_c8.x = UStackX_8.x * 99.0 + fVar6;
    uStack_c0 = CONCAT44(uStack_c0._4_4_,(pos->fields).z + 0.0);
    goto LAB_1804f0622;
  }
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f07c8;
  UnityEngine_GameObject__SetActive(pUVar3,true,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).StartLine;
  UStackX_10 = (UnityEngine_Vector2_Fields)
               UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8,(MethodInfo *)0x0);
  if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
  uStack_c0 = uStack_c0 & 0xffffffff00000000;
  UStack_c8 = UStackX_10;
  Shapes_Line__set_End(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0);
  pSVar4 = (__this->fields).BounceLine;
  UStackX_10 = (UnityEngine_Vector2_Fields)
               UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8,(MethodInfo *)0x0);
  if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
  uStack_c0 = uStack_c0 & 0xffffffff00000000;
  UStack_c8 = UStackX_10;
  Shapes_Line__set_Start(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0);
  uVar5 = 0;
  UStackX_10 = (UnityEngine_Vector2_Fields)
               UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8,(MethodInfo *)0x0);
  if (-0.5 <= UStackX_10.y) {
LAB_1804f064b:
    (*(__this->klass->vtable)._5_SetInputEnabled.methodPtr)
              (__this,CONCAT71((int7)((ulonglong)uVar5 >> 8),1),
               (__this->klass->vtable)._5_SetInputEnabled.method);
    UStack_c8.x = 1.0;
    UStack_c8.y = 1.0;
    uStack_c0 = 0x3f2666663f800000;
    (*(__this->klass->vtable)._6_SetColor.methodPtr)
              (__this,&UStack_c8,(__this->klass->vtable)._6_SetColor.method);
    UStackX_10 = (UnityEngine_Vector2_Fields)
                 UnityEngine_RaycastHit2D__get_normal__ICF3
                           ((UnityEngine_RaycastHit2D_o *)auStack_b8,(MethodInfo *)0x0);
    fVar6 = (UStackX_8.y * (float)((uint)UStackX_10.y ^ 0x80000000) +
            UStackX_8.x * (float)((uint)UStackX_10.x ^ 0x80000000)) * -2.0;
    UStackX_8 = (UnityEngine_Vector2_Fields)
                CONCAT44(fVar6 * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.y,
                         fVar6 * (float)((uint)UStackX_10.x ^ 0x80000000) + UStackX_8.x);
    aimDir_00 = (UnityEngine_Vector2_Fields)
                UnityEngine_Vector2__get_normalized
                          ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
    UStackX_10 = aimDir_00;
    UStackX_8 = (UnityEngine_Vector2_Fields)
                UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8,(MethodInfo *)0x0)
    ;
    uStack_c0 = uStack_c0 & 0xffffffff00000000;
    UStack_c8 = UStackX_8;
    pUVar2 = (UnityEngine_Rect_Fields *)
             BallPreview__GetRCHit
                       (aUStack_68,__this,(UnityEngine_Vector3_o *)&UStack_c8,
                        (UnityEngine_Vector2_o)aimDir_00,worker,(MethodInfo *)0x0);
    auStack_90._0_16_ = *(undefined (*) [16])pUVar2;
    auStack_90._16_16_ = *(undefined (*) [16])(pUVar2 + 1);
    fStack_70 = pUVar2[2].m_XMin;
    fVar6 = UnityEngine_RaycastHit2D__get_distance__ICF2
                      ((UnityEngine_RaycastHit2D_o *)auStack_90,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).BounceLine;
    if (fVar6 <= 0.0) {
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  UnityEngine_Rect__get_size__ICF2
                            ((UnityEngine_Rect_o *)auStack_b8,(MethodInfo *)0x0);
      fVar6 = UStackX_10.x + UStackX_10.x + UStackX_8.x;
      fVar7 = UStackX_10.y + UStackX_10.y + UStackX_8.y;
      goto LAB_1804f0609;
    }
    UStackX_8 = (UnityEngine_Vector2_Fields)
                UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_90,(MethodInfo *)0x0)
    ;
    if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
    fVar7 = UStackX_8.y;
    fVar6 = UStackX_8.x;
  }
  else {
    uVar5 = 0;
    UStackX_10 = (UnityEngine_Vector2_Fields)
                 UnityEngine_RaycastHit2D__get_normal__ICF3
                           ((UnityEngine_RaycastHit2D_o *)auStack_b8,(MethodInfo *)0x0);
    if (0.0 <= UStackX_10.y) goto LAB_1804f064b;
    uVar5 = 0;
    UStackX_10 = (UnityEngine_Vector2_Fields)
                 UnityEngine_RaycastHit2D__get_normal__ICF3
                           ((UnityEngine_RaycastHit2D_o *)auStack_b8,(MethodInfo *)0x0);
    if (0.1 < (float)((uint)UStackX_10.x & 0x7fffffff)) goto LAB_1804f064b;
    (*(__this->klass->vtable)._5_SetInputEnabled.methodPtr)
              (__this,0,(__this->klass->vtable)._5_SetInputEnabled.method);
    UStack_c8.x = 0.9;
    UStack_c8.y = 0.3;
    uStack_c0 = 0x3f2666663e99999a;
    (*(__this->klass->vtable)._6_SetColor.methodPtr)(__this);
    UStackX_10 = (UnityEngine_Vector2_Fields)
                 UnityEngine_RaycastHit2D__get_normal__ICF3
                           ((UnityEngine_RaycastHit2D_o *)auStack_b8,(MethodInfo *)0x0);
    fVar6 = (UStackX_8.y * (float)((uint)UStackX_10.y ^ 0x80000000) +
            UStackX_8.x * (float)((uint)UStackX_10.x ^ 0x80000000)) * -2.0;
    UStackX_8 = (UnityEngine_Vector2_Fields)
                CONCAT44(fVar6 * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.y,
                         fVar6 * (float)((uint)UStackX_10.x ^ 0x80000000) + UStackX_8.x);
    UStackX_8 = (UnityEngine_Vector2_Fields)
                UnityEngine_Vector2__get_normalized
                          ((UnityEngine_Vector2_o)&UStackX_8,(MethodInfo *)0x0);
    pSVar4 = (__this->fields).BounceLine;
    UStackX_10 = (UnityEngine_Vector2_Fields)
                 UnityEngine_Rect__get_size__ICF2
                           ((UnityEngine_Rect_o *)auStack_b8,(MethodInfo *)0x0);
    fVar6 = UStackX_8.x + UStackX_10.x;
    fVar7 = UStackX_8.y + UStackX_10.y;
LAB_1804f0609:
    if (pSVar4 == (Shapes_Line_o *)0x0) {
LAB_1804f07c8:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  UStack_c8.y = fVar7;
  UStack_c8.x = fVar6;
  uStack_c0 = uStack_c0 & 0xffffffff00000000;
LAB_1804f0622:
  Shapes_Line__set_End(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0);
  return;
}

/* ==================== BallPreview :: public Vector2 GetAimDir() { } | RVA 0x4EFDA0 | VA 0x1804EFDA0 | Ghidra 函数: BallPreview$$GetAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o BallPreview__GetAimDir(BallPreview_o *__this,MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._aimDir.fields;
}

/* ==================== BallPreview :: public void .ctor() { } | RVA 0x4F12F0 | VA 0x1804F12F0 | Ghidra 函数: BallPreview$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallPreview___ctor(BallPreview_o *__this,MethodInfo *method)

{
  (__this->fields).CurColor.fields.r = 1.0;
  (__this->fields).CurColor.fields.g = 1.0;
  (__this->fields).CurColor.fields.b = 1.0;
  (__this->fields).CurColor.fields.a = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
