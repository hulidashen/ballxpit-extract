/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LineRendFX :: public override void Init(DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness = 0, LineFX parent) { } | RVA 0x73C290 | VA 0x18073C290 | Ghidra 函数: LineRendFX$$Init ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineRendFX__Init(LineRendFX_o *__this,int32_t dt,UnityEngine_Vector3_o *startPos,
                     UnityEngine_Vector3_o *endPos,bool isBaby,float thickness,LineFX_o *parent,
                     MethodInfo *method)

{
  UnityEngine_Component_o *pUVar1;
  ColorMgr_o *__this_00;
  UnityEngine_Renderer_o *pUVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  code *pcVar6;
  undefined auVar7 [16];
  double dVar8;
  bool bVar9;
  UnityEngine_MaterialPropertyBlock_o *pUVar10;
  UnityEngine_MaterialPropertyBlock_array *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  UnityEngine_Color_o *pUVar13;
  UnityEngine_Vector2_Fields *pUVar14;
  UnityEngine_Renderer_array *pUVar15;
  UnityEngine_Vector2_o from;
  UnityEngine_Transform_array *pUVar16;
  UnityEngine_Vector3_o *pUVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector2_Fields UVar24;
  UnityEngine_Vector2_Fields UVar25;
  UnityEngine_Vector2_Fields UVar26;
  undefined auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uStackX_8;
  int32_t iStackX_10;
  UnityEngine_Vector2_Fields *pUStackX_18;
  UnityEngine_Vector2_Fields *pUStackX_20;
  UnityEngine_Vector2_Fields UStack_148;
  float fStack_140;
  UnityEngine_Vector2_Fields UStack_138;
  float fStack_130;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector2_Fields UStack_118;
  float fStack_110;
  UnityEngine_Color_o UStack_108;
  UnityEngine_Color_o aUStack_f8 [11];
  
  iStackX_10 = dt;
  pUStackX_18 = (UnityEngine_Vector2_Fields *)startPos;
  pUStackX_20 = (UnityEngine_Vector2_Fields *)endPos;
  if (DAT_1834435b3 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock___TypeInfo);
    FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14879);
    FUN_1802b54c0(&StringLiteral_14130);
    FUN_1802b54c0(&StringLiteral_15159);
    DAT_1834435b3 = '\x01';
  }
  uVar19 = 0;
  lVar21 = 0x20;
  uStackX_8 = 0;
  if ((__this->fields)._lineRendProps == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
    pUVar10 = (UnityEngine_MaterialPropertyBlock_o *)
              thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
    UnityEngine_MaterialPropertyBlock___ctor(pUVar10,(MethodInfo *)0x0);
    (__this->fields)._lineRendProps = pUVar10;
                    /* WARNING (jumptable): Read-only address (ram,0x00018288ad60) is written */
    thunk_FUN_180331db0(&(__this->fields)._lineRendProps);
    pUVar15 = (__this->fields).ExtraRenderers;
    if (pUVar15 == (UnityEngine_Renderer_array *)0x0) goto LAB_18073d38b;
    if (pUVar15->max_length != 0) {
      pUVar11 = (UnityEngine_MaterialPropertyBlock_array *)
                FUN_1802b4870(UnityEngine_MaterialPropertyBlock___TypeInfo,
                              *(undefined4 *)&pUVar15->max_length);
      (__this->fields)._extraRendProps = pUVar11;
      thunk_FUN_180331db0(&(__this->fields)._extraRendProps);
      pUVar11 = (__this->fields)._extraRendProps;
      if (pUVar11 != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
        lVar20 = 0x20;
        uVar18 = uVar19;
        do {
                    /* WARNING (jumptable): Read-only address (ram,0x00018288ad60) is written */
          startPos = (UnityEngine_Vector3_o *)pUStackX_18;
          endPos = (UnityEngine_Vector3_o *)pUStackX_20;
          dt = iStackX_10;
          if (*(int *)&pUVar11->max_length <= (int)uVar18) goto LAB_18073c4f7;
          pUVar11 = (__this->fields)._extraRendProps;
          pUVar10 = (UnityEngine_MaterialPropertyBlock_o *)
                    thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
          UnityEngine_MaterialPropertyBlock___ctor(pUVar10,(MethodInfo *)0x0);
          if (pUVar11 == (UnityEngine_MaterialPropertyBlock_array *)0x0) break;
          if (*(uint *)&pUVar11->max_length <= uVar18) goto LAB_18073d391;
          *(UnityEngine_MaterialPropertyBlock_o **)((longlong)pUVar11->m_Items + lVar20 + -0x20) =
               pUVar10;
          thunk_FUN_180331db0(pUVar11->m_Items + (int)uVar18);
          pUVar11 = (__this->fields)._extraRendProps;
          uVar18 = uVar18 + 1;
          lVar20 = lVar20 + 8;
        } while (pUVar11 != (UnityEngine_MaterialPropertyBlock_array *)0x0);
      }
      goto LAB_18073d38b;
    }
  }
  else {
    pUVar10 = (__this->fields)._lineRendProps;
    if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_18073d38b;
                    /* WARNING (jumptable): Read-only address (ram,0x00018288ad60) is written */
    UnityEngine_MaterialPropertyBlock__Clear(pUVar10,(MethodInfo *)0x0);
    if ((__this->fields)._extraRendProps != (UnityEngine_MaterialPropertyBlock_array *)0x0) {
      pUVar11 = (__this->fields)._extraRendProps;
      lVar20 = 0x20;
      uVar18 = uVar19;
      do {
                    /* WARNING (jumptable): Read-only address (ram,0x00018288ad60) is written */
        dt = iStackX_10;
        if (*(int *)&pUVar11->max_length <= (int)uVar18) goto LAB_18073c4f7;
        pUVar11 = (__this->fields)._extraRendProps;
        if (pUVar11 == (UnityEngine_MaterialPropertyBlock_array *)0x0) break;
        if (*(uint *)&pUVar11->max_length <= uVar18) goto LAB_18073d391;
        pUVar10 = *(UnityEngine_MaterialPropertyBlock_o **)
                   ((longlong)pUVar11->m_Items + lVar20 + -0x20);
        if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) break;
        UnityEngine_MaterialPropertyBlock__Clear(pUVar10,(MethodInfo *)0x0);
        pUVar11 = (__this->fields)._extraRendProps;
        uVar18 = uVar18 + 1;
        lVar20 = lVar20 + 8;
      } while (pUVar11 != (UnityEngine_MaterialPropertyBlock_array *)0x0);
      goto LAB_18073d38b;
    }
  }
LAB_18073c4f7:
  UVar24 = *(UnityEngine_Vector2_Fields *)endPos;
  UStack_118 = *(UnityEngine_Vector2_Fields *)startPos;
  fVar28 = UStack_118.x;
  fVar29 = UStack_118.y;
  fVar22 = ((UnityEngine_Vector2_Fields *)((longlong)endPos + 8))->x;
  fVar31 = ((UnityEngine_Vector2_Fields *)((longlong)startPos + 8))->x;
  pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
  if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18073d38b;
  UStack_148.y = (UVar24.y + fVar29) * 0.5;
  UStack_148.x = (UVar24.x + fVar28) * 0.5;
  fStack_140 = (fVar22 + fVar31) * 0.5;
  UnityEngine_Transform__set_position
            (pUVar12,(UnityEngine_Vector3_o *)&UStack_148,(MethodInfo *)0x0);
  UStack_118 = *(UnityEngine_Vector2_Fields *)startPos;
  fStack_140 = ((UnityEngine_Vector2_Fields *)((longlong)endPos + 8))->x -
               ((UnityEngine_Vector2_Fields *)((longlong)startPos + 8))->x;
  UStack_148.y = (*(UnityEngine_Vector2_Fields *)endPos).y - UStack_118.y;
  UStack_148.x = (*(UnityEngine_Vector2_Fields *)endPos).x - UStack_118.x;
  if ((float)((uint)(((UnityEngine_Vector2_Fields *)((longlong)startPos + 8))->x -
                    ((UnityEngine_Vector2_Fields *)((longlong)endPos + 8))->x) & 0x7fffffff) < 5.0)
  {
    pUVar14 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(&UStack_118);
    UVar24 = *pUVar14;
    fStack_110 = pUVar14[1].x;
    pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
    UStack_118 = UVar24;
    if (pUVar1 == (UnityEngine_Component_o *)0x0) goto LAB_18073d38b;
    pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
    if (DAT_183441d84 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
      DAT_183441d84 = '\x01';
    }
    fVar22 = UnityEngine_Vector2__SignedAngle
                       ((UnityEngine_Vector2_o)
                        (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                        (UnityEngine_Vector2_o)UVar24,(MethodInfo *)0x0);
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18073d38b;
    UStack_138.x = 0.0;
    UStack_138.y = 0.0;
    fStack_130 = fVar22;
  }
  else {
    pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
    if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18073d38b;
    UStack_138.x = -90.0;
    UStack_138.y = 0.0;
    fStack_130 = 90.0;
  }
  UnityEngine_Transform__set_localEulerAngles
            (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
  pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
  if (pUVar1 == (UnityEngine_Component_o *)0x0) goto LAB_18073d38b;
  pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
  fVar22 = (float)FUN_180392c80(&UStack_148,0);
  fVar31 = 1.0;
  UVar24.x = fVar22 + 0.2;
  if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18073d38b;
  UVar24.y = 0.4;
  fStack_130 = 1.0;
  UStack_138 = UVar24;
  UnityEngine_Transform__set_localScale
            (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
  UStack_148 = *(UnityEngine_Vector2_Fields *)endPos;
  UStack_138 = *(UnityEngine_Vector2_Fields *)startPos;
  if (DAT_183441c9e == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183441c9e = '\x01';
  }
  fVar28 = UStack_138.x - UStack_148.x;
  fVar22 = UStack_138.y - UStack_148.y;
  fVar29 = ((UnityEngine_Vector2_Fields *)((longlong)startPos + 8))->x -
           ((UnityEngine_Vector2_Fields *)((longlong)endPos + 8))->x;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar8 = (double)(fVar22 * fVar22 + fVar28 * fVar28 + fVar29 * fVar29);
  if (dVar8 < 0.0) {
    FUN_18034a160();
  }
  else {
    auVar7._8_8_ = 0;
    auVar7._0_8_ = dVar8;
    sqrtpd(ZEXT816(0),auVar7);
  }
  __this_00 = ColorMgr_TypeInfo->static_fields->I;
  if (__this_00 == (ColorMgr_o *)0x0) goto LAB_18073d38b;
  pUVar13 = ColorMgr__GetColor(aUStack_f8,__this_00,dt,(MethodInfo *)0x0);
  aUStack_f8[0].fields.r = (pUVar13->fields).r;
  aUStack_f8[0].fields.g = (pUVar13->fields).g;
  aUStack_f8[0].fields.b = (pUVar13->fields).b;
  aUStack_f8[0].fields.a = (pUVar13->fields).a;
  if ((__this->fields).super.Type == 1) {
    fVar22 = aUStack_f8[0].fields.a * 16.0;
    fVar29 = aUStack_f8[0].fields.r * 16.0;
    fVar31 = aUStack_f8[0].fields.g * 16.0;
    fVar28 = aUStack_f8[0].fields.b * 16.0;
    if (thickness <= 0.0) {
      thickness = 0.5;
    }
    pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
    fVar30 = (__this->fields).ThicknessMultiplier;
    if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18073d38b;
    pUVar14 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_localScale
                        ((UnityEngine_Vector3_o *)aUStack_f8,pUVar12,(MethodInfo *)0x0);
    pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
    UStack_118 = *pUVar14;
    fVar23 = pUVar14[1].x;
    if ((pUVar1 == (UnityEngine_Component_o *)0x0) ||
       (pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0),
       pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18073d38b;
    UStack_118.y = thickness * fVar30;
    fStack_110 = fVar23;
    UnityEngine_Transform__set_localScale
              (pUVar12,(UnityEngine_Vector3_o *)&UStack_118,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)parent,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar9) {
      if (parent == (LineFX_o *)0x0) goto LAB_18073d38b;
      if (((parent->fields).Type != 5) && ((parent->fields).Type != 4)) goto LAB_18073d258;
      pUVar10 = (__this->fields)._lineRendProps;
      if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_18073d38b;
      fVar22 = (float)FUN_18034ba20();
      UnityEngine_MaterialPropertyBlock__SetFloat
                (pUVar10,StringLiteral_15159,fVar22 * 0.3,(MethodInfo *)0x0);
    }
    else {
LAB_18073d258:
      pUVar10 = (__this->fields)._lineRendProps;
      if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_18073d38b;
      fVar30 = (float)FUN_18034ba20();
      UnityEngine_MaterialPropertyBlock__SetFloat
                (pUVar10,StringLiteral_15159,fVar30 * 0.3,(MethodInfo *)0x0);
      pUVar10 = (__this->fields)._lineRendProps;
      aUStack_f8[0].fields.r = fVar29;
      aUStack_f8[0].fields.g = fVar31;
      aUStack_f8[0].fields.b = fVar28;
      aUStack_f8[0].fields.a = fVar22;
      if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_18073d38b;
      UnityEngine_MaterialPropertyBlock__SetColor
                (pUVar10,StringLiteral_14130,aUStack_f8,(MethodInfo *)0x0);
    }
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).LineMesh;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar9) {
                    /* WARNING: Read-only address (ram,0x00018288b7e0) is written */
                    /* WARNING: Read-only address (ram,0x00018288b7f0) is written */
      return;
    }
    pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).LineMesh;
    if (pUVar2 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__SetPropertyBlock__ICF2
                (pUVar2,(__this->fields)._lineRendProps,(MethodInfo *)0x0);
      return;
    }
    goto LAB_18073d38b;
  }
  if ((((((__this->fields).super.Type != 2) && ((__this->fields).super.Type != 3)) &&
       ((__this->fields).super.Type != 4)) &&
      (((__this->fields).super.Type != 5 && ((__this->fields).super.Type != 6)))) &&
     (((__this->fields).super.Type != 7 && ((__this->fields).super.Type != 8)))) {
    return;
  }
  fVar28 = aUStack_f8[0].fields.b;
  fVar29 = aUStack_f8[0].fields.g;
  fVar22 = aUStack_f8[0].fields.r;
  switch((__this->fields).super.Type) {
  case 2:
  case 4:
  case 5:
    fVar23 = 54.0;
    goto code_r0x00018073c8e8;
  case 3:
    fVar23 = 20.0;
    fVar28 = aUStack_f8[0].fields.b + 0.5;
    fVar29 = aUStack_f8[0].fields.g + 0.5;
    fVar22 = aUStack_f8[0].fields.r + 0.5;
code_r0x00018073c8e8:
    fVar30 = aUStack_f8[0].fields.a * fVar23;
    fVar29 = fVar29 * fVar23;
    fVar28 = fVar28 * fVar23;
    auVar27 = ZEXT416((uint)(fVar22 * fVar23));
    break;
  default:
    auVar27 = ZEXT416((uint)aUStack_f8[0].fields.r);
    fVar30 = aUStack_f8[0].fields.a;
    break;
  case 7:
    if (dt != 0xc) {
      fVar23 = 16.0;
      goto code_r0x00018073c8e8;
    }
    fVar29 = SUB164(_UNK_18288b7f0,4);
    fVar28 = SUB164(_UNK_18288b7f0,8);
    fVar30 = SUB164(_UNK_18288b7f0,0xc);
    auVar27 = _UNK_18288b7f0;
    break;
  case 8:
    fVar29 = (aUStack_f8[0].fields.g + 0.25) * 28.0;
    fVar28 = (aUStack_f8[0].fields.b + 0.25) * 28.0;
    fVar30 = aUStack_f8[0].fields.a * 28.0;
    auVar27 = ZEXT416((uint)((aUStack_f8[0].fields.r + 0.25) * 28.0));
  }
  if (thickness <= 0.0) {
    thickness = 0.1;
  }
  fVar22 = thickness * (__this->fields).ThicknessMultiplier;
  if (isBaby) {
    if ((__this->fields).super.Type == 1) {
      fVar31 = 0.75;
      fVar22 = fVar22 * 0.75;
    }
    else {
      fVar22 = fVar22 * 0.5;
      auVar27._0_4_ = auVar27._0_4_ * 0.5;
      fVar31 = 0.5;
      fVar29 = fVar29 * 0.5;
      fVar28 = fVar28 * 0.5;
      fVar30 = fVar30 * 0.5;
    }
  }
  pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
  if ((pUVar1 != (UnityEngine_Component_o *)0x0) &&
     (pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0),
     pUVar12 != (UnityEngine_Transform_o *)0x0)) {
    pUVar14 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__get_localScale(&UStack_128,pUVar12,(MethodInfo *)0x0);
    pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
    UStack_118 = *pUVar14;
    fVar23 = pUVar14[1].x;
    if ((pUVar1 != (UnityEngine_Component_o *)0x0) &&
       (pUVar12 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0),
       pUVar12 != (UnityEngine_Transform_o *)0x0)) {
      UStack_138.y = fVar22;
      UStack_138.x = UStack_118.x;
      fStack_130 = fVar23;
      UnityEngine_Transform__set_localScale
                (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
      if (((__this->fields).super.Type == 5) || ((__this->fields).super.Type == 4)) {
        fVar29 = SUB164(_DAT_18288b7e0,4);
        fVar28 = SUB164(_DAT_18288b7e0,8);
        fVar30 = SUB164(_DAT_18288b7e0,0xc);
        auVar27 = _DAT_18288b7e0;
      }
      pUVar10 = (__this->fields)._lineRendProps;
      fVar22 = auVar27._0_4_;
      aUStack_f8[0].fields.r = fVar22;
      aUStack_f8[0].fields.g = fVar29;
      aUStack_f8[0].fields.b = fVar28;
      aUStack_f8[0].fields.a = fVar30;
      if (pUVar10 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
        UnityEngine_MaterialPropertyBlock__SetColor
                  (pUVar10,StringLiteral_14879,aUStack_f8,(MethodInfo *)0x0);
        pUVar15 = (__this->fields).ExtraRenderers;
        if (pUVar15 != (UnityEngine_Renderer_array *)0x0) {
          lVar20 = 0x20;
          uVar18 = uVar19;
          do {
            if (*(int *)&pUVar15->max_length <= (int)uVar18) {
              pUVar3 = (UnityEngine_Object_o *)(__this->fields).LineMesh;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = UnityEngine_Object__op_Inequality
                                (pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
              if (bVar9) {
                pUVar2 = (UnityEngine_Renderer_o *)(__this->fields).LineMesh;
                if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
                UnityEngine_Renderer__SetPropertyBlock__ICF2
                          (pUVar2,(__this->fields)._lineRendProps,(MethodInfo *)0x0);
              }
              uStackX_8 = CONCAT44(((UnityEngine_Vector2_Fields *)endPos)->y -
                                   ((UnityEngine_Vector2_Fields *)startPos)->y,
                                   ((UnityEngine_Vector2_Fields *)endPos)->x -
                                   ((UnityEngine_Vector2_Fields *)startPos)->x);
              from = UnityEngine_Vector2__get_normalized
                               ((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
              if (DAT_183441c9c == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                DAT_183441c9c = '\x01';
              }
              fVar22 = UnityEngine_Vector2__SignedAngle
                                 (from,(UnityEngine_Vector2_o)
                                       (UnityEngine_Vector2_TypeInfo->static_fields->upVector).
                                       fields,(MethodInfo *)0x0);
              pUVar12 = (__this->fields).StartXfm;
              fVar28 = (float)((uint)fVar22 ^ 0x80000000);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar9) {
                pUVar12 = (__this->fields).StartXfm;
                if ((__this->fields).super.Type == 6) {
                  fVar22 = fVar22 + 270.0;
                  if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                  fStack_130 = 90.0;
LAB_18073cd22:
                  UStack_138.y = 90.0;
                  UStack_138.x = fVar22;
                }
                else {
                  if ((__this->fields).super.Type == 8) {
                    if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
                      fStack_130 = 0.0;
                      fVar22 = fVar28;
                      goto LAB_18073cd22;
                    }
                    break;
                  }
                  if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                  UStack_138.x = 0.0;
                  UStack_138.y = 0.0;
                  fStack_130 = fVar28;
                }
                UnityEngine_Transform__set_localEulerAngles
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
                pUVar12 = (__this->fields).StartXfm;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                UStack_138 = *(UnityEngine_Vector2_Fields *)startPos;
                fStack_130 = ((UnityEngine_Vector2_Fields *)((longlong)startPos + 8))->x;
                UnityEngine_Transform__set_position
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
                pUVar12 = (__this->fields).StartXfm;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0);
                if (DAT_183441c9d == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441c9d = '\x01';
                }
                pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_118.x = (pUVar4->oneVector).fields.x;
                UStack_118.y = (pUVar4->oneVector).fields.y;
                UVar25.x = UStack_118.x * fVar31;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                UVar25.y = UStack_118.y * fVar31;
                UStack_138 = UVar25;
                fStack_130 = (pUVar4->oneVector).fields.z * fVar31;
                UnityEngine_Transform__set_localScale
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
              }
              pUVar12 = (__this->fields).EndXfm;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar9) {
                pUVar12 = (__this->fields).EndXfm;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                UStack_138.x = 0.0;
                UStack_138.y = 0.0;
                fStack_130 = fVar28 + 180.0;
                UnityEngine_Transform__set_localEulerAngles
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
                pUVar12 = (__this->fields).EndXfm;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                UStack_138 = *(UnityEngine_Vector2_Fields *)endPos;
                fStack_130 = ((UnityEngine_Vector2_Fields *)((longlong)endPos + 8))->x;
                UnityEngine_Transform__set_position
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
                pUVar12 = (__this->fields).EndXfm;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                pUVar12 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar12,(MethodInfo *)0x0);
                if (DAT_183441c9d == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441c9d = '\x01';
                }
                pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
                UStack_118.x = (pUVar4->oneVector).fields.x;
                UStack_118.y = (pUVar4->oneVector).fields.y;
                UVar26.x = UStack_118.x * fVar31;
                if (pUVar12 == (UnityEngine_Transform_o *)0x0) break;
                UVar26.y = UStack_118.y * fVar31;
                UStack_138 = UVar26;
                fStack_130 = (pUVar4->oneVector).fields.z * fVar31;
                UnityEngine_Transform__set_localScale
                          (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
              }
              pUVar16 = (__this->fields).XfmsToRotate;
              if (pUVar16 != (UnityEngine_Transform_array *)0x0) goto LAB_18073cf33;
              break;
            }
            pUVar11 = (__this->fields)._extraRendProps;
            if (pUVar11 == (UnityEngine_MaterialPropertyBlock_array *)0x0) break;
            if (*(uint *)&pUVar11->max_length <= uVar18) goto LAB_18073d391;
            pUVar10 = *(UnityEngine_MaterialPropertyBlock_o **)
                       ((longlong)pUVar11->m_Items + lVar20 + -0x20);
            aUStack_f8[0].fields.r = fVar22;
            aUStack_f8[0].fields.g = fVar29;
            aUStack_f8[0].fields.b = fVar28;
            aUStack_f8[0].fields.a = fVar30;
            if (pUVar10 == (UnityEngine_MaterialPropertyBlock_o *)0x0) break;
            UStack_108.fields.r = fVar22;
            UStack_108.fields.g = fVar29;
            UStack_108.fields.b = fVar28;
            UStack_108.fields.a = fVar30;
            UnityEngine_MaterialPropertyBlock__SetColor
                      (pUVar10,StringLiteral_14130,&UStack_108,(MethodInfo *)0x0);
            pUVar15 = (__this->fields).ExtraRenderers;
            if (pUVar15 == (UnityEngine_Renderer_array *)0x0) break;
            if (*(uint *)&pUVar15->max_length <= uVar18) goto LAB_18073d391;
            pUVar11 = (__this->fields)._extraRendProps;
            if (pUVar11 == (UnityEngine_MaterialPropertyBlock_array *)0x0) break;
            if (*(uint *)&pUVar11->max_length <= uVar18) goto LAB_18073d391;
            pUVar2 = *(UnityEngine_Renderer_o **)((longlong)pUVar15->m_Items + lVar20 + -0x20);
            if (pUVar2 == (UnityEngine_Renderer_o *)0x0) break;
            UnityEngine_Renderer__SetPropertyBlock__ICF2
                      (pUVar2,*(UnityEngine_MaterialPropertyBlock_o **)
                               ((longlong)pUVar11->m_Items + lVar20 + -0x20),(MethodInfo *)0x0);
            pUVar15 = (__this->fields).ExtraRenderers;
            uVar18 = uVar18 + 1;
            lVar20 = lVar20 + 8;
          } while (pUVar15 != (UnityEngine_Renderer_array *)0x0);
        }
      }
    }
  }
LAB_18073d38b:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_18073cf33:
  if (*(int *)&pUVar16->max_length <= (int)uVar19) {
    return;
  }
  pUVar16 = (__this->fields).XfmsToRotate;
  if (pUVar16 == (UnityEngine_Transform_array *)0x0) goto LAB_18073d38b;
  if (*(uint *)&pUVar16->max_length <= uVar19) {
LAB_18073d391:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  pUVar12 = *(UnityEngine_Transform_o **)((longlong)pUVar16->m_Items + lVar21 + -0x20);
  if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18073d38b;
  UStack_138 = *(UnityEngine_Vector2_Fields *)startPos;
  fStack_130 = ((UnityEngine_Vector2_Fields *)((longlong)startPos + 8))->x;
  UnityEngine_Transform__set_position
            (pUVar12,(UnityEngine_Vector3_o *)&UStack_138,(MethodInfo *)0x0);
  if ((__this->fields).super.Type == 7) {
    pUVar16 = (__this->fields).XfmsToRotate;
    if (pUVar16 == (UnityEngine_Transform_array *)0x0) goto LAB_18073d38b;
    if (*(uint *)&pUVar16->max_length <= uVar19) goto LAB_18073d391;
    pUVar12 = *(UnityEngine_Transform_o **)((longlong)pUVar16->m_Items + lVar21 + -0x20);
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18073d38b;
    pUVar14 = &UStack_118;
    UStack_118.x = 0.0;
    UStack_118.y = 0.0;
    fStack_110 = fVar28 + 180.0;
LAB_18073d0f0:
    UnityEngine_Transform__set_localEulerAngles
              (pUVar12,(UnityEngine_Vector3_o *)pUVar14,(MethodInfo *)0x0);
  }
  else {
    pUVar12 = (__this->fields).EndXfm;
    if ((__this->fields).super.Type == 3) {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar9) {
        pUVar16 = (__this->fields).XfmsToRotate;
        if (pUVar16 != (UnityEngine_Transform_array *)0x0) {
          if (*(uint *)&pUVar16->max_length <= uVar19) goto LAB_18073d391;
          pUVar5 = (__this->fields).EndXfm;
          pUVar12 = *(UnityEngine_Transform_o **)((longlong)pUVar16->m_Items + lVar21 + -0x20);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar17 = UnityEngine_Transform__get_localEulerAngles
                                ((UnityEngine_Vector3_o *)aUStack_f8,pUVar5,(MethodInfo *)0x0);
            if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
              pUVar14 = (UnityEngine_Vector2_Fields *)&UStack_128;
              UStack_128.fields.x = 0.0;
              UStack_128.fields.y = 0.0;
              UStack_128.fields.z = (pUVar17->fields).z;
              goto LAB_18073d0f0;
            }
          }
        }
        goto LAB_18073d38b;
      }
    }
    else {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar12,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar9) {
        pUVar16 = (__this->fields).XfmsToRotate;
        if (pUVar16 != (UnityEngine_Transform_array *)0x0) {
          if (*(uint *)&pUVar16->max_length <= uVar19) goto LAB_18073d391;
          pUVar5 = (__this->fields).EndXfm;
          pUVar12 = *(UnityEngine_Transform_o **)((longlong)pUVar16->m_Items + lVar21 + -0x20);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            pUVar17 = UnityEngine_Transform__get_localEulerAngles
                                ((UnityEngine_Vector3_o *)&UStack_108,pUVar5,(MethodInfo *)0x0);
            if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
              pUVar14 = &UStack_148;
              UStack_148.x = 0.0;
              UStack_148.y = 0.0;
              fStack_140 = (float)((uint)(pUVar17->fields).z ^ 0x80000000);
              goto LAB_18073d0f0;
            }
          }
        }
        goto LAB_18073d38b;
      }
    }
  }
  pUVar16 = (__this->fields).XfmsToRotate;
  uVar19 = uVar19 + 1;
  lVar21 = lVar21 + 8;
  if (pUVar16 == (UnityEngine_Transform_array *)0x0) goto LAB_18073d38b;
  goto LAB_18073cf33;
}

/* ==================== LineRendFX :: protected float GetThickness() { } | RVA 0x73C250 | VA 0x18073C250 | Ghidra 函数: LineRendFX$$GetThickness ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LineRendFX__GetThickness(LineRendFX_o *__this,MethodInfo *method)

{
  UnityEngine_Component_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  __this_00 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
  if (__this_00 != (UnityEngine_Component_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_localScale(aUStack_18,__this_01,(MethodInfo *)0x0);
      return (pUVar2->fields).y;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  fVar3 = (float)(*pcVar1)();
  return fVar3;
}

/* ==================== LineRendFX :: protected void SetThickness(float w) { } | RVA 0x73D5E0 | VA 0x18073D5E0 | Ghidra 函数: LineRendFX$$SetThickness ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineRendFX__SetThickness(LineRendFX_o *__this,float w,MethodInfo *method)

{
  UnityEngine_Component_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
  if (pUVar1 != (UnityEngine_Component_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar3,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Component_o *)(__this->fields).LineMesh;
      UStack_38.fields.x = (pUVar4->fields).x;
      UStack_38.fields.y = (pUVar4->fields).y;
      UStack_38.fields.z = (pUVar4->fields).z;
      if (pUVar1 != (UnityEngine_Component_o *)0x0) {
        pUVar3 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          UStack_38.fields.y = w;
          UnityEngine_Transform__set_localScale(pUVar3,&UStack_38,(MethodInfo *)0x0);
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

/* ==================== LineRendFX :: public override void Run(DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness = 0) { } | RVA 0x73D3C0 | VA 0x18073D3C0 | Ghidra 函数: LineRendFX$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineRendFX__Run(LineRendFX_o *__this,int32_t dt,UnityEngine_Vector3_o *startPos,
                    UnityEngine_Vector3_o *endPos,bool isBaby,float thickness,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  LineRendFX_array *pLVar3;
  Il2CppObject *msg;
  uint uVar4;
  longlong lVar5;
  undefined8 uStack_48;
  float fStack_40;
  undefined8 uStack_38;
  float fStack_30;
  
  if (DAT_1834435b4 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834435b4 = '\x01';
  }
  fStack_40 = (endPos->fields).z;
  uStack_48._0_4_ = (endPos->fields).x;
  uStack_48._4_4_ = (endPos->fields).y;
  fStack_30 = (startPos->fields).z;
  uStack_38._0_4_ = (startPos->fields).x;
  uStack_38._4_4_ = (startPos->fields).y;
  (*(__this->klass->vtable)._6_Init.methodPtr)
            (__this,(ulonglong)(uint)dt,&uStack_38,&uStack_48,isBaby,thickness,0,
             (__this->klass->vtable)._6_Init.method);
  pLVar3 = (__this->fields).SubFX;
  uVar4 = 0;
  if (pLVar3 != (LineRendFX_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pLVar3->max_length <= (int)uVar4) {
        if (DAT_1834435b5 == '\0') {
          FUN_1802b54c0(&LineRendFX_<_Run>d__13_TypeInfo);
          DAT_1834435b5 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(LineRendFX_<_Run>d__13_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
        return;
      }
      if (pLVar3 == (LineRendFX_array *)0x0) break;
      if (*(uint *)&pLVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)((longlong)pLVar3->m_Items + lVar5 + -0x20);
      if (plVar1 == (longlong *)0x0) break;
      fStack_30 = (endPos->fields).z;
      uStack_38._0_4_ = (endPos->fields).x;
      uStack_38._4_4_ = (endPos->fields).y;
      fStack_40 = (startPos->fields).z;
      uStack_48._0_4_ = (startPos->fields).x;
      uStack_48._4_4_ = (startPos->fields).y;
      (**(code **)(*plVar1 + 0x198))
                (plVar1,dt,&uStack_48,&uStack_38,isBaby,thickness,__this,
                 *(undefined8 *)(*plVar1 + 0x1a0));
      pLVar3 = (__this->fields).SubFX;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pLVar3 != (LineRendFX_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LineRendFX :: private IEnumerator<float> _Run() { } | RVA 0x73D680 | VA 0x18073D680 | Ghidra 函数: LineRendFX$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
LineRendFX___Run(LineRendFX_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834435b5 == '\0') {
    FUN_1802b54c0(&LineRendFX_<_Run>d__13_TypeInfo);
    DAT_1834435b5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(LineRendFX_<_Run>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== LineRendFX :: public void .ctor() { } | RVA 0x73D6F0 | VA 0x18073D6F0 | Ghidra 函数: LineRendFX$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineRendFX___ctor(LineRendFX_o *__this,MethodInfo *method)

{
  (__this->fields).ThicknessMultiplier = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== LineRendFX.<_Run>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== LineRendFX.<_Run>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LineRendFX.<_Run>d__13 :: private bool MoveNext() { } | RVA 0x74DEC0 | VA 0x18074DEC0 | Ghidra 函数: LineRendFX.<_Run>d__13$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LineRendFX_<_Run>d__13__MoveNext(LineRendFX___Run_d__13_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  LineRendFX_o *__this_00;
  TimeMgr_o *pTVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *pUVar5;
  FXMgr_o *__this_01;
  UnityEngine_Component_o *__this_02;
  code *pcVar6;
  undefined uVar7;
  UnityEngine_Transform_o *__this_03;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834435b6 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834435b6 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18074e1e0;
    (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
    (__this->fields)._entryLen_5__3 = 0.12;
    if (((__this_00 == (LineRendFX_o *)0x0) ||
        (__this_02 = (UnityEngine_Component_o *)(__this_00->fields).LineMesh,
        __this_02 == (UnityEngine_Component_o *)0x0)) ||
       (__this_03 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0),
       __this_03 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074e1e0;
    pUVar8 = UnityEngine_Transform__get_localScale(aUStack_28,__this_03,(MethodInfo *)0x0);
    (__this->fields)._tgtWidth_5__4 = (pUVar8->fields).y;
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        (__this->fields).__1__state = -1;
        pTVar3 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18074e1e0;
        (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
      }
      else {
        if (iVar2 != 3) {
          return false;
        }
        (__this->fields).__1__state = -1;
      }
      pTVar3 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar3 != (TimeMgr_o *)0x0) {
        fVar9 = (__this->fields)._entryLen_5__3;
        if (fVar9 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) {
          __this_01 = FXMgr_TypeInfo->static_fields->I;
          if (__this_01 != (FXMgr_o *)0x0) {
            FXMgr__RemoveLineFX(__this_01,(LineFX_o *)__this_00,(MethodInfo *)0x0);
            return false;
          }
        }
        else {
          pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
          if ((pAVar4 != (AnimCurveMgr_o *)0x0) &&
             (pUVar5 = (pAVar4->fields).CrvEaseOut, pUVar5 != (UnityEngine_AnimationCurve_o *)0x0))
          {
            fVar1 = (__this->fields)._tgtWidth_5__4;
            fVar9 = UnityEngine_AnimationCurve__Evaluate
                              (pUVar5,((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2
                                      ) / fVar9,(MethodInfo *)0x0);
            if (fVar9 < 0.0) {
              fVar9 = 0.0;
            }
            else if (1.0 < fVar9) {
              fVar9 = 1.0;
            }
            if (__this_00 != (LineRendFX_o *)0x0) {
              LineRendFX__SetThickness(__this_00,(0.0 - fVar1) * fVar9 + fVar1,(MethodInfo *)0x0);
              (__this->fields).__1__state = 3;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
      goto LAB_18074e1e0;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar9 = (__this->fields)._entryLen_5__3;
    if (fVar9 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 != (LineRendFX_o *)0x0) {
        LineRendFX__SetThickness(__this_00,(__this->fields)._tgtWidth_5__4,(MethodInfo *)0x0);
        pTVar3 = TimeMgr_TypeInfo->static_fields->I;
        if (pTVar3 != (TimeMgr_o *)0x0) {
          fVar9 = TimeMgr__WaitForGameSeconds(pTVar3,0.24,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar9;
          (__this->fields).__1__state = 2;
          return true;
        }
      }
    }
    else {
      pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar4 != (AnimCurveMgr_o *)0x0) &&
         (pUVar5 = (pAVar4->fields).CrvPopIn, pUVar5 != (UnityEngine_AnimationCurve_o *)0x0)) {
        fVar1 = (__this->fields)._tgtWidth_5__4;
        fVar9 = UnityEngine_AnimationCurve__Evaluate
                          (pUVar5,((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) /
                                  fVar9,(MethodInfo *)0x0);
        if (__this_00 != (LineRendFX_o *)0x0) {
          LineRendFX__SetThickness(__this_00,fVar9 * (fVar1 - 0.0) + 0.0,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_18074e1e0:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== LineRendFX.<_Run>d__13 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== LineRendFX.<_Run>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x74E1F0 | VA 0x18074E1F0 | Ghidra 函数: LineRendFX.<_Run>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LineRendFX_<_Run>d__13__System_Collections_IEnumerator_Reset
               (LineRendFX___Run_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_LineRendFX_<_Run>d__13_System_Collections_IEnumerator_Reset__)
  ;
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LineRendFX.<_Run>d__13 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
