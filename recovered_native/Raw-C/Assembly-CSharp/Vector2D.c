/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Vector2D :: public static double round(double value, int places = 1) { } | RVA 0x5D9340 | VA 0x1805D9340 | Ghidra 函数: Vector2D$$round ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Vector2D__round(double value,int32_t places,MethodInfo *method)

{
  double dVar1;
  float fVar2;
  double dVar3;
  double adStackX_8 [4];
  
  if (DAT_183442a33 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a33 = '\x01';
  }
  fVar2 = (float)FUN_18034a740(0x41200000);
  dVar1 = (double)(longlong)fVar2 * value;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (dVar1 < 0.0) {
    dVar3 = (double)FUN_18034a220(dVar1,adStackX_8);
    if (dVar3 == -0.5) {
      if (((longlong)adStackX_8[0] & 1U) != 0) {
        adStackX_8[0] = adStackX_8[0] - 1.0;
      }
    }
    else {
      adStackX_8[0] = (double)FUN_18034a5b0(dVar1 - 0.5);
    }
  }
  else {
    dVar3 = (double)FUN_18034a220(dVar1,adStackX_8);
    if (dVar3 == 0.5) {
      if (((longlong)adStackX_8[0] & 1U) != 0) {
        adStackX_8[0] = adStackX_8[0] + 1.0;
      }
    }
    else {
      adStackX_8[0] = (double)FUN_18034a680(dVar1 + 0.5);
    }
  }
  return (double)(longlong)adStackX_8[0] / (double)(longlong)fVar2;
}

/* ==================== Vector2D :: public string ToString() { } | RVA 0x5D8BE0 | VA 0x1805D8BE0 | Ghidra 函数: Vector2D$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Vector2D__ToString(Vector2D_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_String_array *values;
  System_String_o *pSVar2;
  double dVar3;
  
  if (DAT_183442a34 == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_9648);
    FUN_1802b54c0(&StringLiteral_10152);
    DAT_183442a34 = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = StringLiteral_9648;
      thunk_FUN_180331db0(values->m_Items);
      dVar3 = Vector2D__round((__this->fields).x,3,(MethodInfo *)0x0);
      pSVar2 = System_Double__ToString(dVar3,(MethodInfo *)0x0);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = pSVar2;
        thunk_FUN_180331db0(values->m_Items + 1,pSVar2);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = StringLiteral_10733;
          thunk_FUN_180331db0(values->m_Items + 2);
          dVar3 = Vector2D__round((__this->fields).y,3,(MethodInfo *)0x0);
          pSVar2 = System_Double__ToString(dVar3,(MethodInfo *)0x0);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = pSVar2;
            thunk_FUN_180331db0(values->m_Items + 3,pSVar2);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = StringLiteral_10152;
              thunk_FUN_180331db0(values->m_Items + 4);
              pSVar2 = System_String__Concat(values,(MethodInfo *)0x0);
              return pSVar2;
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Vector2D :: public static Vector2D Zero() { } | RVA 0x5D8DF0 | VA 0x1805D8DF0 | Ghidra 函数: Vector2D$$Zero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__Zero(MethodInfo *method)

{
  Vector2D_o *msg;
  
  if (DAT_183442a35 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a35 = '\x01';
  }
  msg = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).x = 0.0;
  (msg->fields).y = 0.0;
  return msg;
}

/* ==================== Vector2D :: public void .ctor(double px, double py) { } | RVA 0x5D8E40 | VA 0x1805D8E40 | Ghidra 函数: Vector2D$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D___ctor__ICF2(Vector2D_o *__this,double px,double py,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).x = px;
  (__this->fields).y = py;
  return;
}

/* ==================== Vector2D :: public void .ctor(Vector2D point) { } | RVA 0x5D8EC0 | VA 0x1805D8EC0 | Ghidra 函数: Vector2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D___ctor(Vector2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  code *pcVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  if (point != (Vector2D_o *)0x0) {
    (__this->fields).x = (point->fields).x;
    (__this->fields).y = (point->fields).y;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2D :: public void .ctor(Vector2 point) { } | RVA 0x5D8E80 | VA 0x1805D8E80 | Ghidra 函数: Vector2D$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D___ctor(Vector2D_o *__this,UnityEngine_Vector2_o point,MethodInfo *method)

{
  float fStackX_8;
  float fStackX_c;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  fStackX_8 = point.fields.x;
  fStackX_c = point.fields.y;
  (__this->fields).x = (double)fStackX_8;
  (__this->fields).y = (double)fStackX_c;
  return;
}

/* ==================== Vector2D :: public Vector2D Copy() { } | RVA 0x5D8570 | VA 0x1805D8570 | Ghidra 函数: Vector2D$$Copy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__Copy(Vector2D_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  Vector2D_o *msg;
  
  if (DAT_183442a36 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a36 = '\x01';
  }
  uVar1 = *(undefined4 *)&(__this->fields).x;
  uVar2 = *(undefined4 *)((longlong)&(__this->fields).x + 4);
  uVar3 = *(undefined4 *)&(__this->fields).y;
  uVar4 = *(undefined4 *)((longlong)&(__this->fields).y + 4);
  msg = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  *(undefined4 *)&(msg->fields).x = uVar1;
  *(undefined4 *)((longlong)&(msg->fields).x + 4) = uVar2;
  *(undefined4 *)&(msg->fields).y = uVar3;
  *(undefined4 *)((longlong)&(msg->fields).y + 4) = uVar4;
  return msg;
}

/* ==================== Vector2D :: public void Set(double px, double py) { } | RVA 0x5D8BA0 | VA 0x1805D8BA0 | Ghidra 函数: Vector2D$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Set(Vector2D_o *__this,double px,double py,MethodInfo *method)

{
  (__this->fields).x = px;
  (__this->fields).y = py;
  return;
}

/* ==================== Vector2D :: public void Set(Vector2D point) { } | RVA 0x5D8BB0 | VA 0x1805D8BB0 | Ghidra 函数: Vector2D$$Set ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Set(Vector2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  code *pcVar1;
  
  if (point != (Vector2D_o *)0x0) {
    (__this->fields).x = (point->fields).x;
    (__this->fields).y = (point->fields).y;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2D :: public void Push(double rot, double distance) { } | RVA 0x5D8A00 | VA 0x1805D8A00 | Ghidra 函数: Vector2D$$Push ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Push(Vector2D_o *__this,double rot,double distance,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  
  if (DAT_183442a37 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a37 = '\x01';
  }
  dVar2 = (__this->fields).x;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = (double)FUN_18034d940(rot);
  (__this->fields).x = dVar1 * distance + dVar2;
  dVar2 = (double)FUN_18034dec0(rot);
  (__this->fields).y = dVar2 * distance + (__this->fields).y;
  return;
}

/* ==================== Vector2D :: public void Push(double rot, double distance, Vector2 scale) { } | RVA 0x5D8940 | VA 0x1805D8940 | Ghidra 函数: Vector2D$$Push ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Push(Vector2D_o *__this,double rot,double distance,UnityEngine_Vector2_o scale,
                   MethodInfo *method)

{
  double dVar1;
  double dVar2;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442a38 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a38 = '\x01';
  }
  dVar2 = (__this->fields).x;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = (double)FUN_18034d940(rot);
  fStackX_8 = scale.fields.x;
  (__this->fields).x = dVar1 * distance * (double)fStackX_8 + dVar2;
  dVar2 = (double)FUN_18034dec0(rot);
  fStackX_c = scale.fields.y;
  (__this->fields).y = dVar2 * distance * (double)fStackX_c + (__this->fields).y;
  return;
}

/* ==================== Vector2D :: public Vector2D InverseTransformPoint(Transform transform) { } | RVA 0x5D8870 | VA 0x1805D8870 | Ghidra 函数: Vector2D$$InverseTransformPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o *
Vector2D__InverseTransformPoint
          (Vector2D_o *__this,UnityEngine_Transform_o *transform,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  UnityEngine_Vector3_o *pUVar3;
  Vector2D_o *pVVar4;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442a39 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a39 = '\x01';
  }
  UStack_38.fields.x = (float)(__this->fields).x;
  if (transform != (UnityEngine_Transform_o *)0x0) {
    UStack_38.fields.y = (float)(__this->fields).y;
    UStack_38.fields.z = 0.0;
    pUVar3 = UnityEngine_Transform__InverseTransformPoint
                       (aUStack_28,transform,&UStack_38,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar3->fields).x;
    uVar1._4_4_ = (pUVar3->fields).y;
    pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar4,(MethodInfo *)0x0);
    (pVVar4->fields).x = (double)(float)uVar1;
    (pVVar4->fields).y = (double)(float)((ulonglong)uVar1 >> 0x20);
    return pVVar4;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pVVar4 = (Vector2D_o *)(*pcVar2)();
  return pVVar4;
}

/* ==================== Vector2D :: public void Inc(double px, double py) { } | RVA 0x5D8850 | VA 0x1805D8850 | Ghidra 函数: Vector2D$$Inc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Inc(Vector2D_o *__this,double px,double py,MethodInfo *method)

{
  (__this->fields).x = px + (__this->fields).x;
  (__this->fields).y = py + (__this->fields).y;
  return;
}

/* ==================== Vector2D :: public void Dec(double px, double py) { } | RVA 0x5D85E0 | VA 0x1805D85E0 | Ghidra 函数: Vector2D$$Dec ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Dec(Vector2D_o *__this,double px,double py,MethodInfo *method)

{
  (__this->fields).x = (__this->fields).x - px;
  (__this->fields).y = (__this->fields).y - py;
  return;
}

/* ==================== Vector2D :: public void Inc(Vector2D point) { } | RVA 0x5D8810 | VA 0x1805D8810 | Ghidra 函数: Vector2D$$Inc ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Inc(Vector2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  code *pcVar1;
  
  if (point != (Vector2D_o *)0x0) {
    (__this->fields).x = (__this->fields).x + (point->fields).x;
    (__this->fields).y = (__this->fields).y + (point->fields).y;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2D :: public void Dec(Vector2D point) { } | RVA 0x5D8600 | VA 0x1805D8600 | Ghidra 函数: Vector2D$$Dec ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__Dec(Vector2D_o *__this,Vector2D_o *point,MethodInfo *method)

{
  code *pcVar1;
  
  if (point != (Vector2D_o *)0x0) {
    (__this->fields).x = (__this->fields).x - (point->fields).x;
    (__this->fields).y = (__this->fields).y - (point->fields).y;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2D :: public static double Distance(Vector2D a, Vector2D b) { } | RVA 0x5D8710 | VA 0x1805D8710 | Ghidra 函数: Vector2D$$Distance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Vector2D__Distance(Vector2D_o *a,Vector2D_o *b,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  code *pcVar3;
  double dVar4;
  double dVar5;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined auVar6 [16];
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [12];
  
  auVar10._4_4_ = unaff_XMM6_Dc;
  auVar10._0_4_ = unaff_XMM6_Db;
  auVar10._8_4_ = unaff_XMM6_Dd;
  if (a == (Vector2D_o *)0x0) {
LAB_1805d87ff:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    dVar4 = (double)(*pcVar3)();
    return dVar4;
  }
  dVar4 = (a->fields).x;
  dVar5 = (a->fields).y;
  if (b == (Vector2D_o *)0x0) goto LAB_1805d87ff;
  dVar1 = (b->fields).x;
  auVar8._4_4_ = unaff_XMM8_Dc;
  auVar8._0_4_ = unaff_XMM8_Db;
  auVar8._8_4_ = unaff_XMM8_Dd;
  auVar8._12_4_ = 0;
  auVar8 = auVar8 << 0x20;
  dVar2 = (b->fields).y;
  if (DAT_183442a72 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a72 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar4 = System_Math__Pow(dVar1 - dVar4,2.0,(MethodInfo *)0x0);
  dVar5 = System_Math__Pow(dVar2 - dVar5,2.0,(MethodInfo *)0x0);
  dVar5 = dVar5 + dVar4;
  if (0.0 <= dVar5) {
    return SQRT(dVar5);
  }
  if (((ulonglong)dVar5 & 0x7ff0000000000000) == 0x7ff0000000000000) {
    if (((ulonglong)dVar5 & 0xfffffffffffff) != 0) {
      return (double)((ulonglong)dVar5 | 0x8000000000000);
    }
    if ((longlong)dVar5 < 0) goto LAB_18034a1a8;
  }
  if (-1 < (longlong)dVar5 || ((ulonglong)dVar5 & 0x7fffffffffffffff) == 0) {
    return SQRT(dVar5);
  }
LAB_18034a1a8:
  auVar9._4_12_ = auVar10;
  auVar9._0_4_ = 1;
  auVar6._12_4_ = auVar8._12_4_;
  auVar6._0_8_ = auVar8._0_8_;
  auVar6._8_4_ = 0x21;
  auVar7._4_12_ = auVar6._4_12_;
  auVar7._0_4_ = 8;
  dVar4 = (double)func_0x0001803626b0(&UNK_182fbd174,5,0xfff8000000000000,1,auVar7,dVar5,0,auVar9);
  return dVar4;
}

/* ==================== Vector2D :: public static double DistanceSqr(Vector2D a, Vector2D b) { } | RVA 0x5D8640 | VA 0x1805D8640 | Ghidra 函数: Vector2D$$DistanceSqr ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Vector2D__DistanceSqr(Vector2D_o *a,Vector2D_o *b,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  code *pcVar3;
  double dVar4;
  double dVar5;
  
  if (a != (Vector2D_o *)0x0) {
    dVar4 = (a->fields).x;
    dVar5 = (a->fields).y;
    if (b != (Vector2D_o *)0x0) {
      dVar1 = (b->fields).x;
      dVar2 = (b->fields).y;
      if (DAT_183442a73 == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183442a73 = '\x01';
      }
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar4 = System_Math__Pow(dVar1 - dVar4,2.0,(MethodInfo *)0x0);
      dVar5 = System_Math__Pow(dVar2 - dVar5,2.0,(MethodInfo *)0x0);
      return dVar5 + dVar4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  dVar4 = (double)(*pcVar3)();
  return dVar4;
}

/* ==================== Vector2D :: public static double Atan2(Vector2D a, Vector2D b) { } | RVA 0x5D84B0 | VA 0x1805D84B0 | Ghidra 函数: Vector2D$$Atan2 ==================== */
/* WARNING: Removing unreachable block (ram,0x000180364508) */
/* WARNING: Removing unreachable block (ram,0x0001803646b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Vector2D__Atan2(Vector2D_o *a,Vector2D_o *b,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined auVar16 [16];
  undefined auVar17 [16];
  undefined auVar18 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined in_YMM2 [32];
  double dVar22;
  undefined auVar23 [16];
  undefined auVar24 [16];
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined auVar29 [16];
  double dVar30;
  undefined auVar31 [12];
  undefined auVar32 [16];
  
  auVar24 = in_YMM2._0_16_;
  if (DAT_183442a3a == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a3a = '\x01';
  }
  if ((a == (Vector2D_o *)0x0) ||
     (auVar29._8_8_ = 0, auVar29._0_8_ = (a->fields).y, b == (Vector2D_o *)0x0)) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    dVar28 = (double)(*pcVar1)();
    return dVar28;
  }
  auVar32._8_8_ = 0;
  auVar32._0_8_ = (a->fields).x;
  dVar28 = (b->fields).y;
  dVar30 = (b->fields).x;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar28 = auVar29._0_8_ - dVar28;
  dVar30 = auVar32._0_8_ - dVar30;
  auVar16._8_4_ = auVar29._8_4_;
  auVar16._0_8_ = dVar28;
  auVar16._12_4_ = auVar29._12_4_;
  auVar17._8_4_ = auVar32._8_4_;
  auVar17._0_8_ = dVar30;
  auVar17._12_4_ = auVar32._12_4_;
  if (((byte)_DAT_18345aff8 & 3) == 3) {
    auVar24 = vxorpd_avx(auVar24,auVar24);
    auVar23._8_8_ = auVar24._8_8_;
    auVar23._0_8_ = dVar30;
    uVar5 = vmovq_avx(auVar23);
    auVar24._8_8_ = auVar24._8_8_;
    auVar24._0_8_ = dVar28;
    uVar9 = vmovq_avx(auVar24);
    uVar11 = (uint)(uVar9 >> 0x34) & 0x7ff;
    uVar4 = (uint)(uVar5 >> 0x34) & 0x7ff;
    iVar6 = uVar11 - uVar4;
    uVar10 = uVar5 & 0x7fffffffffffffff;
    uVar12 = uVar9 & 0x7fffffffffffffff;
    if (0x7ff0000000000000 < uVar10) {
      dVar28 = (double)func_0x000180373850(uVar5);
      return dVar28;
    }
    if (0x7ff0000000000000 < uVar12) {
      dVar28 = (double)func_0x000180373850(uVar9);
      return dVar28;
    }
    if (uVar12 == 0) {
      if (-1 < (longlong)uVar5) {
        return dVar28;
      }
LAB_1803641f0:
      func_0x000180362ca0(0x20);
      if ((longlong)uVar9 < 0) {
        dVar28 = -3.141592653589793;
      }
      else {
        dVar28 = 3.141592653589793;
      }
    }
    else {
      if ((uVar10 != 0) || (func_0x000180362ca0(), -1 < (longlong)uVar9)) {
        if ((uVar4 < 0x3fd) && (uVar11 < 0x3fd)) {
          if ((uVar5 & 0x7ff0000000000000) == 0) {
            auVar24 = vmovq_avx(uVar5 | 0x4010000000000000);
            if ((longlong)uVar5 < 0) {
              auVar24 = vaddsd_avx(auVar24,ZEXT816(0x4010000000000000));
              lVar3 = vmovq_avx(auVar24);
            }
            else {
              auVar24 = vaddsd_avx(auVar24,ZEXT816(0xc010000000000000));
              lVar3 = vmovq_avx(auVar24);
            }
          }
          else {
            lVar3 = uVar5 + 0x4000000000000000;
          }
          if ((uVar9 & 0x7ff0000000000000) == 0) {
            auVar24 = vmovq_avx(uVar9 | 0x4010000000000000);
            if ((longlong)uVar9 < 0) {
              auVar24 = vaddsd_avx(auVar24,ZEXT816(0x4010000000000000));
              lVar7 = vmovq_avx(auVar24);
            }
            else {
              auVar24 = vaddsd_avx(auVar24,ZEXT816(0xc010000000000000));
              lVar7 = vmovq_avx(auVar24);
            }
          }
          else {
            lVar7 = uVar9 + 0x4000000000000000;
          }
          auVar16 = vmovq_avx(lVar7);
          auVar17 = vmovq_avx(lVar3);
          iVar6 = ((uint)((ulonglong)lVar7 >> 0x34) & 0x7ff) -
                  ((uint)((ulonglong)lVar3 >> 0x34) & 0x7ff);
        }
        if (iVar6 < 0x39) {
          if ((iVar6 < -0x1c) && (-1 < (longlong)uVar5)) {
            if (iVar6 < -0x432) {
              func_0x000180362ca0(0x20);
              if ((longlong)uVar9 < 0) {
                return -0.0;
              }
              auVar24 = vxorpd_avx(auVar16,auVar16);
              return auVar24._0_8_;
            }
            if (-0x3ff < iVar6) {
              auVar24 = vdivsd_avx(auVar16,auVar17);
              return auVar24._0_8_;
            }
            auVar24 = vmovq_avx(0x4630000000000000);
            auVar24 = vmulsd_avx(auVar24,auVar16);
            auVar24 = vdivsd_avx(auVar24,auVar17);
            uVar5 = vmovq_avx(auVar24);
            uVar9 = (uVar5 & 0x7fffffffffffffff) >> 0x34;
            uVar4 = (uint)((uVar5 & 0x7fffffffffffffff) >> 0x34);
            if (uVar4 < 0x65) {
              if ((int)(0x65 - uVar4) < 0x37) {
                uVar9 = (uVar5 & 0x1fffffffffffff | 0x10000000000000) >> (100 - uVar9 & 0x3f);
                uVar9 = (uVar9 >> 1) + (ulonglong)((uint)uVar9 & 1);
              }
              else {
                uVar9 = 0;
              }
            }
            else {
              uVar9 = uVar9 - 100 << 0x34 | uVar5 & 0xfffffffffffff;
            }
            auVar24 = vmovq_avx(uVar5 & 0x8000000000000000 | uVar9);
            dVar28 = auVar24._0_8_;
            if ((uVar9 & 0x7ff0000000000000) != 0) {
              return dVar28;
            }
            func_0x000180362ca0(0x20);
            return dVar28;
          }
          if ((-0x39 < iVar6) || (-1 < (longlong)uVar5)) {
            if ((uVar12 != 0x7ff0000000000000) || (uVar10 != 0x7ff0000000000000)) {
              if ((longlong)uVar5 < 0) {
                auVar17 = vxorpd_avx(auVar17,_DAT_18288b540);
              }
              if ((longlong)uVar9 < 0) {
                vxorpd_avx(auVar16,_DAT_18288b540);
              }
              auVar32 = vcomisd_avx(auVar17);
              auVar24 = vmovd_avx(0);
              auVar29 = vmovd_avx(0);
              auVar18._0_8_ = -(ulonglong)(auVar24._0_8_ == auVar29._0_8_);
              auVar18._8_8_ = -(ulonglong)(auVar24._8_8_ == auVar29._8_8_);
              auVar24 = vblendvpd_avx(auVar17,auVar32,auVar18);
              auVar29 = vmovd_avx(0);
              auVar16 = vmovd_avx(0);
              auVar19._0_8_ = -(ulonglong)(auVar16._0_8_ == auVar29._0_8_);
              auVar19._8_8_ = -(ulonglong)(auVar16._8_8_ == auVar29._8_8_);
              auVar29 = vblendvpd_avx(auVar32,auVar17,auVar19);
              vdivsd_avx(auVar24,auVar29);
              auVar16 = vcomisd_avx(ZEXT816(0x3fb0000000000000));
              auVar17 = vcomisd_avx(auVar16);
              auVar19 = vxorpd_avx(auVar32,auVar32);
              auVar23 = vmulsd_avx(auVar16,auVar16);
              auVar32 = vxorpd_avx(auVar17,auVar17);
              auVar20._8_8_ = auVar32._8_8_;
              auVar20._0_8_ = auVar29._0_8_;
              uVar10 = vmovq_avx(auVar20);
              auVar21._8_8_ = auVar32._8_8_;
              auVar21._0_8_ = auVar16._0_8_;
              auVar32 = vmovq_avx(uVar10 & 0xffffffff00000000);
              uVar10 = vmovq_avx(auVar21);
              auVar18 = vsubsd_avx(auVar29,auVar32);
              auVar17 = vmovq_avx(uVar10 & 0xffffffff00000000);
              auVar24 = vfnmadd231sd_fma(auVar24,auVar32,auVar17);
              auVar32 = vfnmadd231sd_fma(auVar24,auVar17,auVar18);
              auVar24 = vsubsd_avx(auVar16,auVar17);
              auVar18 = vfnmadd231sd_fma(auVar32,auVar29,auVar24);
              auVar24 = vfnmadd213sd_fma(ZEXT816(0x3fb70c3192d751c2),auVar23,
                                         ZEXT816(0x3fbc718839b8c4eb));
              auVar24 = vfnmadd213sd_fma(auVar24,auVar23,ZEXT816(0x3fc2492482bd6be1));
              auVar24 = vfnmadd213sd_fma(auVar24,auVar23,ZEXT816(0x3fc99999999643a3));
              auVar17 = vfnmadd213sd_fma(auVar24,auVar23,ZEXT816(0x3fd5555555555538));
              auVar32 = vmulsd_avx(auVar23,auVar16);
              auVar24 = vdivsd_avx(auVar18,auVar29);
              auVar24 = vfnmadd231sd_fma(auVar24,auVar32,auVar17);
              auVar24 = vaddsd_avx(auVar24,auVar16);
              if ((longlong)uVar5 < 0) {
                auVar19 = vsubsd_avx(ZEXT816(0x400921fb50000000),auVar19);
                auVar24 = vsubsd_avx(ZEXT816(0x3e6110b4611a6263),auVar24);
              }
              auVar24 = vaddsd_avx(auVar19,auVar24);
              if (-1 < (longlong)uVar9) {
                return auVar24._0_8_;
              }
              auVar24 = vxorpd_avx(auVar24,_DAT_18288b540);
              return auVar24._0_8_;
            }
            func_0x000180362ca0(0x20);
            if (-1 < (longlong)uVar5) {
              if ((longlong)uVar9 < 0) {
                return -0.7853981633974483;
              }
              return 0.7853981633974483;
            }
            if ((longlong)uVar9 < 0) {
              return -2.356194490192345;
            }
            return 2.356194490192345;
          }
          goto LAB_1803641f0;
        }
        func_0x000180362ca0(0x20);
        if (-1 < (longlong)uVar9) {
          return 1.570796326794897;
        }
      }
      dVar28 = -1.570796326794897;
    }
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
    return dVar28;
  }
  auVar31._8_4_ = auVar29._8_4_;
  auVar31._0_8_ = dVar28;
  uVar11 = (uint)((ulonglong)dVar28 >> 0x34) & 0x7ff;
  uVar4 = (uint)((ulonglong)dVar30 >> 0x34) & 0x7ff;
  iVar6 = uVar11 - uVar4;
  uVar9 = (ulonglong)dVar30 & 0x7fffffffffffffff;
  if (0x7ff0000000000000 < uVar9) {
    dVar28 = (double)func_0x000180362930(dVar30);
    return dVar28;
  }
  if (0x7ff0000000000000 < ((ulonglong)dVar28 & 0x7fffffffffffffff)) {
    dVar28 = (double)func_0x000180362930(dVar28);
    return dVar28;
  }
  if ((auVar31 & (undefined  [12])0x7fffffffffffffff) == (undefined  [12])0x0) {
    if (-1 < (longlong)dVar30) {
      return dVar28;
    }
joined_r0x00018034d5f0:
    if ((longlong)dVar28 < 0) {
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
      func_0x000180362ca0(0x20);
      dVar28 = -3.141592653589793;
    }
    else {
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
      func_0x000180362ca0(0x20);
      dVar28 = 3.141592653589793;
    }
  }
  else {
    dVar14 = dVar28;
    if ((auVar17 & (undefined  [16])0x7fffffffffffffff) == (undefined  [16])0x0) {
      if (-1 < (longlong)dVar28) {
        func_0x000180362ca0((int)uVar9 + 0x20);
        goto LAB_18034d3df;
      }
    }
    else {
LAB_18034d3df:
      dVar13 = dVar30;
      if ((uVar4 < 0x3fd) && (uVar11 < 0x3fd)) {
        if ((auVar17 & (undefined  [16])0x7ff0000000000000) == (undefined  [16])0x0) {
          if ((longlong)dVar30 < 0) {
            dVar13 = (double)((ulonglong)dVar30 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar13 = (double)((ulonglong)dVar30 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar13 = (double)((longlong)dVar30 + 0x4000000000000000);
        }
        if (((ulonglong)dVar28 & 0x7ff0000000000000) == 0) {
          if ((longlong)dVar28 < 0) {
            dVar14 = (double)((ulonglong)dVar28 | 0x4010000000000000) + 4.0;
          }
          else {
            dVar14 = (double)((ulonglong)dVar28 | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar14 = (double)((longlong)dVar28 + 0x4000000000000000);
        }
        iVar6 = ((uint)((ulonglong)dVar14 >> 0x34) & 0x7ff) -
                ((uint)((ulonglong)dVar13 >> 0x34) & 0x7ff);
      }
      if (iVar6 < 0x39) {
        if ((iVar6 < -0x1c) && (-1 < (longlong)dVar30)) {
          if (iVar6 < -0x432) {
            func_0x000180362ca0(0x20);
            if ((longlong)dVar28 < 0) {
              return -0.0;
            }
            return 0.0;
          }
          if (-0x3ff < iVar6) {
            return dVar14 / dVar13;
          }
          dVar13 = (dVar14 * 1.267650600228229e+30) / dVar13;
          uVar9 = ((ulonglong)dVar13 & 0x7fffffffffffffff) >> 0x34;
          uVar4 = (uint)(((ulonglong)dVar13 & 0x7fffffffffffffff) >> 0x34);
          if (uVar4 < 0x65) {
            if ((int)(0x65 - uVar4) < 0x37) {
              uVar9 = ((ulonglong)dVar13 & 0x1fffffffffffff | 0x10000000000000) >>
                      (100U - (char)uVar9 & 0x3f);
              uVar9 = (uVar9 >> 1) + (ulonglong)((uint)uVar9 & 1);
            }
            else {
              uVar9 = 0;
            }
          }
          else {
            uVar9 = uVar9 - 100 << 0x34 | (ulonglong)dVar13 & 0xfffffffffffff;
          }
          dVar28 = (double)((ulonglong)dVar13 & 0x8000000000000000 | uVar9);
          if ((uVar9 & 0x7ff0000000000000) != 0) {
            return dVar28;
          }
          func_0x000180362ca0(0x20);
          return dVar28;
        }
        if ((-0x39 < iVar6) || (-1 < (longlong)dVar30)) {
          if ((((ulonglong)dVar28 & 0x7fffffffffffffff) != 0x7ff0000000000000) ||
             (uVar9 != 0x7ff0000000000000)) {
            if ((longlong)dVar30 < 0) {
              dVar13 = (double)((ulonglong)dVar13 ^ 0x8000000000000000);
            }
            if ((longlong)dVar28 < 0) {
              dVar14 = (double)((ulonglong)dVar14 ^ 0x8000000000000000);
            }
            dVar22 = dVar13;
            dVar26 = dVar14;
            if (dVar13 < dVar14) {
              dVar22 = dVar14;
              dVar26 = dVar13;
            }
            dVar25 = dVar26 / dVar22;
            if (dVar25 <= 0.0625) {
              dVar15 = 0.0;
              if (1e-08 <= dVar25) {
                dVar27 = dVar25 * dVar25;
                dVar2 = (double)((ulonglong)dVar25 & 0xffffffff00000000);
                dVar25 = dVar25 + ((((dVar26 - dVar2 * (double)((ulonglong)dVar22 &
                                                               0xffffffff00000000)) -
                                    (dVar22 - (double)((ulonglong)dVar22 & 0xffffffff00000000)) *
                                    dVar2) - (dVar25 - dVar2) * dVar22) / dVar22 -
                                  (0.3333333333333317 -
                                  (0.1999999999939322 -
                                  (0.1428571356180717 -
                                  (0.1111073628351453 - dVar27 * 0.09002981028544979) * dVar27) *
                                  dVar27) * dVar27) * dVar27 * dVar25);
              }
            }
            else {
              uVar11 = (uint)(dVar25 * 256.0 + 0.5);
              uVar4 = uVar11 - 0x10;
              dVar15 = *(double *)(&UNK_182fbe6a0 + (ulonglong)uVar4 * 8);
              dVar27 = (double)(ulonglong)uVar11 * 0.00390625;
              iVar8 = 0x3ff - ((uint)((ulonglong)dVar22 >> 0x34) & 0x7ff);
              iVar6 = iVar8 / 2;
              dVar2 = (double)((longlong)iVar6 + 0x3ff << 0x34);
              dVar25 = (double)((longlong)(iVar8 - iVar6) + 0x3ff << 0x34);
              dVar26 = dVar2 * dVar26 * dVar25;
              dVar25 = dVar2 * dVar22 * dVar25;
              dVar22 = ((dVar26 - dVar27 * (double)((ulonglong)dVar25 & 0xfffffffff8000000)) -
                       (dVar25 - (double)((ulonglong)dVar25 & 0xfffffffff8000000)) * dVar27) /
                       (dVar27 * dVar26 + dVar25);
              dVar25 = (dVar22 + *(double *)(&UNK_182fbee30 + (ulonglong)uVar4 * 8)) -
                       (0.333333333332241 - dVar22 * dVar22 * 0.1999991803898914) * dVar22 * dVar22
                       * dVar22;
            }
            if (dVar13 < dVar14) {
              dVar15 = 1.570796326794897 - dVar15;
              dVar25 = 6.123233995736766e-17 - dVar25;
            }
            if ((longlong)dVar30 < 0) {
              dVar15 = 3.141592621803284 - dVar15;
              dVar25 = 3.178650954705639e-08 - dVar25;
            }
            if (-1 < (longlong)dVar28) {
              return dVar15 + dVar25;
            }
            return (double)((ulonglong)(dVar15 + dVar25) ^ 0x8000000000000000);
          }
          func_0x000180362ca0(0x20);
          if (-1 < (longlong)dVar30) {
            if ((longlong)dVar28 < 0) {
              return -0.7853981633974483;
            }
            return 0.7853981633974483;
          }
          if ((longlong)dVar28 < 0) {
            return -2.356194490192345;
          }
          return 2.356194490192345;
        }
        goto joined_r0x00018034d5f0;
      }
      if (-1 < (longlong)dVar28) {
        func_0x000180362ca0(0x20);
        return 1.570796326794897;
      }
    }
    func_0x000180362ca0(0x20);
    dVar28 = -1.570796326794897;
  }
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
  return dVar28;
}

/* ==================== Vector2D :: public static double Atan2(Vector2 a, Vector2 b) { } | RVA 0x5D8440 | VA 0x1805D8440 | Ghidra 函数: Vector2D$$Atan2 ==================== */
/* WARNING: Removing unreachable block (ram,0x000180364508) */
/* WARNING: Removing unreachable block (ram,0x0001803646b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Vector2D__Atan2(UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,MethodInfo *method)

{
  double dVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined auVar15 [16];
  undefined auVar17 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined auVar22 [16];
  undefined in_YMM2 [32];
  double dVar23;
  undefined auVar24 [16];
  undefined auVar25 [16];
  double dVar26;
  double dVar27;
  double dVar28;
  undefined auVar29 [16];
  undefined auVar30 [12];
  float fStackX_20;
  float fStackX_24;
  float fVar16;
  float fVar18;
  
  auVar25 = in_YMM2._0_16_;
  if (DAT_183442a3b == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a3b = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fStackX_20 = a.fields.x;
  fStackX_24 = a.fields.y;
  auVar15._0_8_ = (double)(fStackX_24 - b.fields.y);
  fVar16 = (float)((ulonglong)auVar15._0_8_ >> 0x20);
  auVar15._8_8_ = (double)fVar16;
  auVar17._0_8_ = (double)(fStackX_20 - b.fields.x);
  fVar18 = (float)((ulonglong)auVar17._0_8_ >> 0x20);
  auVar17._8_8_ = (double)fVar18;
  if (((byte)_DAT_18345aff8 & 3) == 3) {
    auVar25 = vxorpd_avx(auVar25,auVar25);
    auVar24._8_8_ = auVar25._8_8_;
    auVar24._0_8_ = auVar17._0_8_;
    uVar4 = vmovq_avx(auVar24);
    auVar25._8_8_ = auVar25._8_8_;
    auVar25._0_8_ = auVar15._0_8_;
    uVar8 = vmovq_avx(auVar25);
    uVar10 = (uint)(uVar8 >> 0x34) & 0x7ff;
    uVar3 = (uint)(uVar4 >> 0x34) & 0x7ff;
    iVar5 = uVar10 - uVar3;
    uVar9 = uVar4 & 0x7fffffffffffffff;
    uVar11 = uVar8 & 0x7fffffffffffffff;
    if (0x7ff0000000000000 < uVar9) {
      dVar12 = (double)func_0x000180373850(uVar4);
      return dVar12;
    }
    if (0x7ff0000000000000 < uVar11) {
      dVar12 = (double)func_0x000180373850(uVar8);
      return dVar12;
    }
    if (uVar11 == 0) {
      if (-1 < (longlong)uVar4) {
        return auVar15._0_8_;
      }
LAB_1803641f0:
      func_0x000180362ca0(0x20);
      if ((longlong)uVar8 < 0) {
        dVar12 = -3.141592653589793;
      }
      else {
        dVar12 = 3.141592653589793;
      }
    }
    else {
      if ((uVar9 != 0) || (func_0x000180362ca0(), -1 < (longlong)uVar8)) {
        if ((uVar3 < 0x3fd) && (uVar10 < 0x3fd)) {
          if ((uVar4 & 0x7ff0000000000000) == 0) {
            auVar25 = vmovq_avx(uVar4 | 0x4010000000000000);
            if ((longlong)uVar4 < 0) {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0x4010000000000000));
              lVar2 = vmovq_avx(auVar25);
            }
            else {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0xc010000000000000));
              lVar2 = vmovq_avx(auVar25);
            }
          }
          else {
            lVar2 = uVar4 + 0x4000000000000000;
          }
          if ((uVar8 & 0x7ff0000000000000) == 0) {
            auVar25 = vmovq_avx(uVar8 | 0x4010000000000000);
            if ((longlong)uVar8 < 0) {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0x4010000000000000));
              lVar6 = vmovq_avx(auVar25);
            }
            else {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0xc010000000000000));
              lVar6 = vmovq_avx(auVar25);
            }
          }
          else {
            lVar6 = uVar8 + 0x4000000000000000;
          }
          auVar15 = vmovq_avx(lVar6);
          auVar17 = vmovq_avx(lVar2);
          iVar5 = ((uint)((ulonglong)lVar6 >> 0x34) & 0x7ff) -
                  ((uint)((ulonglong)lVar2 >> 0x34) & 0x7ff);
        }
        if (iVar5 < 0x39) {
          if ((iVar5 < -0x1c) && (-1 < (longlong)uVar4)) {
            if (iVar5 < -0x432) {
              func_0x000180362ca0(0x20);
              if ((longlong)uVar8 < 0) {
                return -0.0;
              }
              auVar25 = vxorpd_avx(auVar15,auVar15);
              return auVar25._0_8_;
            }
            if (-0x3ff < iVar5) {
              auVar25 = vdivsd_avx(auVar15,auVar17);
              return auVar25._0_8_;
            }
            auVar25 = vmovq_avx(0x4630000000000000);
            auVar25 = vmulsd_avx(auVar25,auVar15);
            auVar25 = vdivsd_avx(auVar25,auVar17);
            uVar4 = vmovq_avx(auVar25);
            uVar8 = (uVar4 & 0x7fffffffffffffff) >> 0x34;
            uVar3 = (uint)((uVar4 & 0x7fffffffffffffff) >> 0x34);
            if (uVar3 < 0x65) {
              if ((int)(0x65 - uVar3) < 0x37) {
                uVar8 = (uVar4 & 0x1fffffffffffff | 0x10000000000000) >> (100 - uVar8 & 0x3f);
                uVar8 = (uVar8 >> 1) + (ulonglong)((uint)uVar8 & 1);
              }
              else {
                uVar8 = 0;
              }
            }
            else {
              uVar8 = uVar8 - 100 << 0x34 | uVar4 & 0xfffffffffffff;
            }
            auVar25 = vmovq_avx(uVar4 & 0x8000000000000000 | uVar8);
            dVar12 = auVar25._0_8_;
            if ((uVar8 & 0x7ff0000000000000) != 0) {
              return dVar12;
            }
            func_0x000180362ca0(0x20);
            return dVar12;
          }
          if ((-0x39 < iVar5) || (-1 < (longlong)uVar4)) {
            if ((uVar11 != 0x7ff0000000000000) || (uVar9 != 0x7ff0000000000000)) {
              if ((longlong)uVar4 < 0) {
                auVar17 = vxorpd_avx(auVar17,_DAT_18288b540);
              }
              if ((longlong)uVar8 < 0) {
                vxorpd_avx(auVar15,_DAT_18288b540);
              }
              auVar24 = vcomisd_avx(auVar17);
              auVar25 = vmovd_avx(0);
              auVar15 = vmovd_avx(0);
              auVar19._0_8_ = -(ulonglong)(auVar25._0_8_ == auVar15._0_8_);
              auVar19._8_8_ = -(ulonglong)(auVar25._8_8_ == auVar15._8_8_);
              auVar25 = vblendvpd_avx(auVar17,auVar24,auVar19);
              auVar15 = vmovd_avx(0);
              auVar19 = vmovd_avx(0);
              auVar20._0_8_ = -(ulonglong)(auVar19._0_8_ == auVar15._0_8_);
              auVar20._8_8_ = -(ulonglong)(auVar19._8_8_ == auVar15._8_8_);
              auVar15 = vblendvpd_avx(auVar24,auVar17,auVar20);
              vdivsd_avx(auVar25,auVar15);
              auVar17 = vcomisd_avx(ZEXT816(0x3fb0000000000000));
              auVar19 = vcomisd_avx(auVar17);
              auVar29 = vxorpd_avx(auVar24,auVar24);
              auVar20 = vmulsd_avx(auVar17,auVar17);
              auVar24 = vxorpd_avx(auVar19,auVar19);
              auVar21._8_8_ = auVar24._8_8_;
              auVar21._0_8_ = auVar15._0_8_;
              uVar9 = vmovq_avx(auVar21);
              auVar22._8_8_ = auVar24._8_8_;
              auVar22._0_8_ = auVar17._0_8_;
              auVar24 = vmovq_avx(uVar9 & 0xffffffff00000000);
              uVar9 = vmovq_avx(auVar22);
              auVar21 = vsubsd_avx(auVar15,auVar24);
              auVar19 = vmovq_avx(uVar9 & 0xffffffff00000000);
              auVar25 = vfnmadd231sd_fma(auVar25,auVar24,auVar19);
              auVar24 = vfnmadd231sd_fma(auVar25,auVar19,auVar21);
              auVar25 = vsubsd_avx(auVar17,auVar19);
              auVar21 = vfnmadd231sd_fma(auVar24,auVar15,auVar25);
              auVar25 = vfnmadd213sd_fma(ZEXT816(0x3fb70c3192d751c2),auVar20,
                                         ZEXT816(0x3fbc718839b8c4eb));
              auVar25 = vfnmadd213sd_fma(auVar25,auVar20,ZEXT816(0x3fc2492482bd6be1));
              auVar25 = vfnmadd213sd_fma(auVar25,auVar20,ZEXT816(0x3fc99999999643a3));
              auVar19 = vfnmadd213sd_fma(auVar25,auVar20,ZEXT816(0x3fd5555555555538));
              auVar24 = vmulsd_avx(auVar20,auVar17);
              auVar25 = vdivsd_avx(auVar21,auVar15);
              auVar25 = vfnmadd231sd_fma(auVar25,auVar24,auVar19);
              auVar25 = vaddsd_avx(auVar25,auVar17);
              if ((longlong)uVar4 < 0) {
                auVar29 = vsubsd_avx(ZEXT816(0x400921fb50000000),auVar29);
                auVar25 = vsubsd_avx(ZEXT816(0x3e6110b4611a6263),auVar25);
              }
              auVar25 = vaddsd_avx(auVar29,auVar25);
              if (-1 < (longlong)uVar8) {
                return auVar25._0_8_;
              }
              auVar25 = vxorpd_avx(auVar25,_DAT_18288b540);
              return auVar25._0_8_;
            }
            func_0x000180362ca0(0x20);
            if (-1 < (longlong)uVar4) {
              if ((longlong)uVar8 < 0) {
                return -0.7853981633974483;
              }
              return 0.7853981633974483;
            }
            if ((longlong)uVar8 < 0) {
              return -2.356194490192345;
            }
            return 2.356194490192345;
          }
          goto LAB_1803641f0;
        }
        func_0x000180362ca0(0x20);
        if (-1 < (longlong)uVar8) {
          return 1.570796326794897;
        }
      }
      dVar12 = -1.570796326794897;
    }
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
    return dVar12;
  }
  auVar30._8_4_ = SUB84(auVar15._8_8_,0);
  auVar30._0_8_ = auVar15._0_8_;
  uVar10 = (uint)fVar16 >> 0x14 & 0x7ff;
  uVar3 = (uint)fVar18 >> 0x14 & 0x7ff;
  iVar5 = uVar10 - uVar3;
  uVar8 = (ulonglong)auVar17._0_8_ & 0x7fffffffffffffff;
  if (0x7ff0000000000000 < uVar8) {
    dVar12 = (double)func_0x000180362930(auVar17._0_8_);
    return dVar12;
  }
  if (0x7ff0000000000000 < ((ulonglong)auVar15._0_8_ & 0x7fffffffffffffff)) {
    dVar12 = (double)func_0x000180362930(auVar15._0_8_);
    return dVar12;
  }
  if ((auVar30 & (undefined  [12])0x7fffffffffffffff) == (undefined  [12])0x0) {
    if (-1 < (longlong)auVar17._0_8_) {
      return auVar15._0_8_;
    }
joined_r0x00018034d5f0:
    if ((longlong)auVar15._0_8_ < 0) {
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
      func_0x000180362ca0(0x20);
      dVar12 = -3.141592653589793;
    }
    else {
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
      func_0x000180362ca0(0x20);
      dVar12 = 3.141592653589793;
    }
  }
  else {
    dVar12 = auVar15._0_8_;
    if ((auVar17 & (undefined  [16])0x7fffffffffffffff) == (undefined  [16])0x0) {
      if (-1 < (longlong)auVar15._0_8_) {
        func_0x000180362ca0((int)uVar8 + 0x20);
        goto LAB_18034d3df;
      }
    }
    else {
LAB_18034d3df:
      dVar13 = auVar17._0_8_;
      if ((uVar3 < 0x3fd) && (uVar10 < 0x3fd)) {
        if ((auVar17 & (undefined  [16])0x7ff0000000000000) == (undefined  [16])0x0) {
          if ((longlong)auVar17._0_8_ < 0) {
            dVar13 = (double)((ulonglong)auVar17._0_8_ | 0x4010000000000000) + 4.0;
          }
          else {
            dVar13 = (double)((ulonglong)auVar17._0_8_ | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar13 = (double)((longlong)auVar17._0_8_ + 0x4000000000000000);
        }
        if (((ulonglong)auVar15._0_8_ & 0x7ff0000000000000) == 0) {
          if ((longlong)auVar15._0_8_ < 0) {
            dVar12 = (double)((ulonglong)auVar15._0_8_ | 0x4010000000000000) + 4.0;
          }
          else {
            dVar12 = (double)((ulonglong)auVar15._0_8_ | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar12 = (double)((longlong)auVar15._0_8_ + 0x4000000000000000);
        }
        iVar5 = ((uint)((ulonglong)dVar12 >> 0x34) & 0x7ff) -
                ((uint)((ulonglong)dVar13 >> 0x34) & 0x7ff);
      }
      if (iVar5 < 0x39) {
        if ((iVar5 < -0x1c) && (-1 < (longlong)auVar17._0_8_)) {
          if (iVar5 < -0x432) {
            func_0x000180362ca0(0x20);
            if ((longlong)auVar15._0_8_ < 0) {
              return -0.0;
            }
            return 0.0;
          }
          if (-0x3ff < iVar5) {
            return dVar12 / dVar13;
          }
          dVar13 = (dVar12 * 1.267650600228229e+30) / dVar13;
          uVar8 = ((ulonglong)dVar13 & 0x7fffffffffffffff) >> 0x34;
          uVar3 = (uint)(((ulonglong)dVar13 & 0x7fffffffffffffff) >> 0x34);
          if (uVar3 < 0x65) {
            if ((int)(0x65 - uVar3) < 0x37) {
              uVar8 = ((ulonglong)dVar13 & 0x1fffffffffffff | 0x10000000000000) >>
                      (100U - (char)uVar8 & 0x3f);
              uVar8 = (uVar8 >> 1) + (ulonglong)((uint)uVar8 & 1);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = uVar8 - 100 << 0x34 | (ulonglong)dVar13 & 0xfffffffffffff;
          }
          dVar12 = (double)((ulonglong)dVar13 & 0x8000000000000000 | uVar8);
          if ((uVar8 & 0x7ff0000000000000) != 0) {
            return dVar12;
          }
          func_0x000180362ca0(0x20);
          return dVar12;
        }
        if ((-0x39 < iVar5) || (-1 < (longlong)auVar17._0_8_)) {
          if ((((ulonglong)auVar15._0_8_ & 0x7fffffffffffffff) != 0x7ff0000000000000) ||
             (uVar8 != 0x7ff0000000000000)) {
            if ((longlong)auVar17._0_8_ < 0) {
              dVar13 = (double)((ulonglong)dVar13 ^ 0x8000000000000000);
            }
            if ((longlong)auVar15._0_8_ < 0) {
              dVar12 = (double)((ulonglong)dVar12 ^ 0x8000000000000000);
            }
            dVar23 = dVar13;
            dVar27 = dVar12;
            if (dVar13 < dVar12) {
              dVar23 = dVar12;
              dVar27 = dVar13;
            }
            dVar26 = dVar27 / dVar23;
            if (dVar26 <= 0.0625) {
              dVar14 = 0.0;
              if (1e-08 <= dVar26) {
                dVar28 = dVar26 * dVar26;
                dVar1 = (double)((ulonglong)dVar26 & 0xffffffff00000000);
                dVar26 = dVar26 + ((((dVar27 - dVar1 * (double)((ulonglong)dVar23 &
                                                               0xffffffff00000000)) -
                                    (dVar23 - (double)((ulonglong)dVar23 & 0xffffffff00000000)) *
                                    dVar1) - (dVar26 - dVar1) * dVar23) / dVar23 -
                                  (0.3333333333333317 -
                                  (0.1999999999939322 -
                                  (0.1428571356180717 -
                                  (0.1111073628351453 - dVar28 * 0.09002981028544979) * dVar28) *
                                  dVar28) * dVar28) * dVar28 * dVar26);
              }
            }
            else {
              uVar10 = (uint)(dVar26 * 256.0 + 0.5);
              uVar3 = uVar10 - 0x10;
              dVar14 = *(double *)(&UNK_182fbe6a0 + (ulonglong)uVar3 * 8);
              dVar28 = (double)(ulonglong)uVar10 * 0.00390625;
              iVar7 = 0x3ff - ((uint)((ulonglong)dVar23 >> 0x34) & 0x7ff);
              iVar5 = iVar7 / 2;
              dVar1 = (double)((longlong)iVar5 + 0x3ff << 0x34);
              dVar26 = (double)((longlong)(iVar7 - iVar5) + 0x3ff << 0x34);
              dVar27 = dVar1 * dVar27 * dVar26;
              dVar26 = dVar1 * dVar23 * dVar26;
              dVar23 = ((dVar27 - dVar28 * (double)((ulonglong)dVar26 & 0xfffffffff8000000)) -
                       (dVar26 - (double)((ulonglong)dVar26 & 0xfffffffff8000000)) * dVar28) /
                       (dVar28 * dVar27 + dVar26);
              dVar26 = (dVar23 + *(double *)(&UNK_182fbee30 + (ulonglong)uVar3 * 8)) -
                       (0.333333333332241 - dVar23 * dVar23 * 0.1999991803898914) * dVar23 * dVar23
                       * dVar23;
            }
            if (dVar13 < dVar12) {
              dVar14 = 1.570796326794897 - dVar14;
              dVar26 = 6.123233995736766e-17 - dVar26;
            }
            if ((longlong)auVar17._0_8_ < 0) {
              dVar14 = 3.141592621803284 - dVar14;
              dVar26 = 3.178650954705639e-08 - dVar26;
            }
            if (-1 < (longlong)auVar15._0_8_) {
              return dVar14 + dVar26;
            }
            return (double)((ulonglong)(dVar14 + dVar26) ^ 0x8000000000000000);
          }
          func_0x000180362ca0(0x20);
          if (-1 < (longlong)auVar17._0_8_) {
            if ((longlong)auVar15._0_8_ < 0) {
              return -0.7853981633974483;
            }
            return 0.7853981633974483;
          }
          if ((longlong)auVar15._0_8_ < 0) {
            return -2.356194490192345;
          }
          return 2.356194490192345;
        }
        goto joined_r0x00018034d5f0;
      }
      if (-1 < (longlong)auVar15._0_8_) {
        func_0x000180362ca0(0x20);
        return 1.570796326794897;
      }
    }
    func_0x000180362ca0(0x20);
    dVar12 = -1.570796326794897;
  }
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
  return dVar12;
}

/* ==================== Vector2D :: public static Vector2D RotToVec(double rotation) { } | RVA 0x5D8B10 | VA 0x1805D8B10 | Ghidra 函数: Vector2D$$RotToVec ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__RotToVec(double rotation,MethodInfo *method)

{
  double dVar1;
  Vector2D_o *msg;
  
  if (DAT_183442a3c == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a3c = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  msg = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  dVar1 = (double)FUN_18034d940(SUB84(rotation,0));
  (msg->fields).x = dVar1;
  dVar1 = (double)FUN_18034dec0(SUB84(rotation,0));
  (msg->fields).y = dVar1;
  return msg;
}

/* ==================== Vector2D :: public static double VecToRot(Vector2 vec) { } | RVA 0x5D8D90 | VA 0x1805D8D90 | Ghidra 函数: Vector2D$$VecToRot ==================== */
/* WARNING: Removing unreachable block (ram,0x000180364508) */
/* WARNING: Removing unreachable block (ram,0x0001803646b8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double Vector2D__VecToRot(UnityEngine_Vector2_o vec,MethodInfo *method)

{
  double dVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined auVar15 [16];
  undefined auVar17 [16];
  undefined auVar19 [16];
  undefined auVar20 [16];
  undefined auVar21 [16];
  undefined auVar22 [16];
  undefined in_YMM2 [32];
  double dVar23;
  undefined auVar24 [16];
  undefined auVar25 [16];
  double dVar26;
  double dVar27;
  double dVar28;
  undefined auVar29 [16];
  undefined auVar30 [12];
  float fVar16;
  float fVar18;
  
  auVar25 = in_YMM2._0_16_;
  if (DAT_183442a3d == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a3d = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  auVar15._0_8_ = (double)vec.fields.y;
  fVar16 = (float)((ulonglong)auVar15._0_8_ >> 0x20);
  auVar15._8_8_ = (double)fVar16;
  auVar17._0_8_ = (double)vec.fields.x;
  fVar18 = (float)((ulonglong)auVar17._0_8_ >> 0x20);
  auVar17._8_8_ = (double)fVar18;
  if (((byte)_DAT_18345aff8 & 3) == 3) {
    auVar25 = vxorpd_avx(auVar25,auVar25);
    auVar24._8_8_ = auVar25._8_8_;
    auVar24._0_8_ = auVar17._0_8_;
    uVar4 = vmovq_avx(auVar24);
    auVar25._8_8_ = auVar25._8_8_;
    auVar25._0_8_ = auVar15._0_8_;
    uVar8 = vmovq_avx(auVar25);
    uVar10 = (uint)(uVar8 >> 0x34) & 0x7ff;
    uVar3 = (uint)(uVar4 >> 0x34) & 0x7ff;
    iVar5 = uVar10 - uVar3;
    uVar9 = uVar4 & 0x7fffffffffffffff;
    uVar11 = uVar8 & 0x7fffffffffffffff;
    if (0x7ff0000000000000 < uVar9) {
      dVar12 = (double)func_0x000180373850(uVar4);
      return dVar12;
    }
    if (0x7ff0000000000000 < uVar11) {
      dVar12 = (double)func_0x000180373850(uVar8);
      return dVar12;
    }
    if (uVar11 == 0) {
      if (-1 < (longlong)uVar4) {
        return auVar15._0_8_;
      }
LAB_1803641f0:
      func_0x000180362ca0(0x20);
      if ((longlong)uVar8 < 0) {
        dVar12 = -3.141592653589793;
      }
      else {
        dVar12 = 3.141592653589793;
      }
    }
    else {
      if ((uVar9 != 0) || (func_0x000180362ca0(), -1 < (longlong)uVar8)) {
        if ((uVar3 < 0x3fd) && (uVar10 < 0x3fd)) {
          if ((uVar4 & 0x7ff0000000000000) == 0) {
            auVar25 = vmovq_avx(uVar4 | 0x4010000000000000);
            if ((longlong)uVar4 < 0) {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0x4010000000000000));
              lVar2 = vmovq_avx(auVar25);
            }
            else {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0xc010000000000000));
              lVar2 = vmovq_avx(auVar25);
            }
          }
          else {
            lVar2 = uVar4 + 0x4000000000000000;
          }
          if ((uVar8 & 0x7ff0000000000000) == 0) {
            auVar25 = vmovq_avx(uVar8 | 0x4010000000000000);
            if ((longlong)uVar8 < 0) {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0x4010000000000000));
              lVar6 = vmovq_avx(auVar25);
            }
            else {
              auVar25 = vaddsd_avx(auVar25,ZEXT816(0xc010000000000000));
              lVar6 = vmovq_avx(auVar25);
            }
          }
          else {
            lVar6 = uVar8 + 0x4000000000000000;
          }
          auVar15 = vmovq_avx(lVar6);
          auVar17 = vmovq_avx(lVar2);
          iVar5 = ((uint)((ulonglong)lVar6 >> 0x34) & 0x7ff) -
                  ((uint)((ulonglong)lVar2 >> 0x34) & 0x7ff);
        }
        if (iVar5 < 0x39) {
          if ((iVar5 < -0x1c) && (-1 < (longlong)uVar4)) {
            if (iVar5 < -0x432) {
              func_0x000180362ca0(0x20);
              if ((longlong)uVar8 < 0) {
                return -0.0;
              }
              auVar25 = vxorpd_avx(auVar15,auVar15);
              return auVar25._0_8_;
            }
            if (-0x3ff < iVar5) {
              auVar25 = vdivsd_avx(auVar15,auVar17);
              return auVar25._0_8_;
            }
            auVar25 = vmovq_avx(0x4630000000000000);
            auVar25 = vmulsd_avx(auVar25,auVar15);
            auVar25 = vdivsd_avx(auVar25,auVar17);
            uVar4 = vmovq_avx(auVar25);
            uVar8 = (uVar4 & 0x7fffffffffffffff) >> 0x34;
            uVar3 = (uint)((uVar4 & 0x7fffffffffffffff) >> 0x34);
            if (uVar3 < 0x65) {
              if ((int)(0x65 - uVar3) < 0x37) {
                uVar8 = (uVar4 & 0x1fffffffffffff | 0x10000000000000) >> (100 - uVar8 & 0x3f);
                uVar8 = (uVar8 >> 1) + (ulonglong)((uint)uVar8 & 1);
              }
              else {
                uVar8 = 0;
              }
            }
            else {
              uVar8 = uVar8 - 100 << 0x34 | uVar4 & 0xfffffffffffff;
            }
            auVar25 = vmovq_avx(uVar4 & 0x8000000000000000 | uVar8);
            dVar12 = auVar25._0_8_;
            if ((uVar8 & 0x7ff0000000000000) != 0) {
              return dVar12;
            }
            func_0x000180362ca0(0x20);
            return dVar12;
          }
          if ((-0x39 < iVar5) || (-1 < (longlong)uVar4)) {
            if ((uVar11 != 0x7ff0000000000000) || (uVar9 != 0x7ff0000000000000)) {
              if ((longlong)uVar4 < 0) {
                auVar17 = vxorpd_avx(auVar17,_DAT_18288b540);
              }
              if ((longlong)uVar8 < 0) {
                vxorpd_avx(auVar15,_DAT_18288b540);
              }
              auVar24 = vcomisd_avx(auVar17);
              auVar25 = vmovd_avx(0);
              auVar15 = vmovd_avx(0);
              auVar19._0_8_ = -(ulonglong)(auVar25._0_8_ == auVar15._0_8_);
              auVar19._8_8_ = -(ulonglong)(auVar25._8_8_ == auVar15._8_8_);
              auVar25 = vblendvpd_avx(auVar17,auVar24,auVar19);
              auVar15 = vmovd_avx(0);
              auVar19 = vmovd_avx(0);
              auVar20._0_8_ = -(ulonglong)(auVar19._0_8_ == auVar15._0_8_);
              auVar20._8_8_ = -(ulonglong)(auVar19._8_8_ == auVar15._8_8_);
              auVar15 = vblendvpd_avx(auVar24,auVar17,auVar20);
              vdivsd_avx(auVar25,auVar15);
              auVar17 = vcomisd_avx(ZEXT816(0x3fb0000000000000));
              auVar19 = vcomisd_avx(auVar17);
              auVar29 = vxorpd_avx(auVar24,auVar24);
              auVar20 = vmulsd_avx(auVar17,auVar17);
              auVar24 = vxorpd_avx(auVar19,auVar19);
              auVar21._8_8_ = auVar24._8_8_;
              auVar21._0_8_ = auVar15._0_8_;
              uVar9 = vmovq_avx(auVar21);
              auVar22._8_8_ = auVar24._8_8_;
              auVar22._0_8_ = auVar17._0_8_;
              auVar24 = vmovq_avx(uVar9 & 0xffffffff00000000);
              uVar9 = vmovq_avx(auVar22);
              auVar21 = vsubsd_avx(auVar15,auVar24);
              auVar19 = vmovq_avx(uVar9 & 0xffffffff00000000);
              auVar25 = vfnmadd231sd_fma(auVar25,auVar24,auVar19);
              auVar24 = vfnmadd231sd_fma(auVar25,auVar19,auVar21);
              auVar25 = vsubsd_avx(auVar17,auVar19);
              auVar21 = vfnmadd231sd_fma(auVar24,auVar15,auVar25);
              auVar25 = vfnmadd213sd_fma(ZEXT816(0x3fb70c3192d751c2),auVar20,
                                         ZEXT816(0x3fbc718839b8c4eb));
              auVar25 = vfnmadd213sd_fma(auVar25,auVar20,ZEXT816(0x3fc2492482bd6be1));
              auVar25 = vfnmadd213sd_fma(auVar25,auVar20,ZEXT816(0x3fc99999999643a3));
              auVar19 = vfnmadd213sd_fma(auVar25,auVar20,ZEXT816(0x3fd5555555555538));
              auVar24 = vmulsd_avx(auVar20,auVar17);
              auVar25 = vdivsd_avx(auVar21,auVar15);
              auVar25 = vfnmadd231sd_fma(auVar25,auVar24,auVar19);
              auVar25 = vaddsd_avx(auVar25,auVar17);
              if ((longlong)uVar4 < 0) {
                auVar29 = vsubsd_avx(ZEXT816(0x400921fb50000000),auVar29);
                auVar25 = vsubsd_avx(ZEXT816(0x3e6110b4611a6263),auVar25);
              }
              auVar25 = vaddsd_avx(auVar29,auVar25);
              if (-1 < (longlong)uVar8) {
                return auVar25._0_8_;
              }
              auVar25 = vxorpd_avx(auVar25,_DAT_18288b540);
              return auVar25._0_8_;
            }
            func_0x000180362ca0(0x20);
            if (-1 < (longlong)uVar4) {
              if ((longlong)uVar8 < 0) {
                return -0.7853981633974483;
              }
              return 0.7853981633974483;
            }
            if ((longlong)uVar8 < 0) {
              return -2.356194490192345;
            }
            return 2.356194490192345;
          }
          goto LAB_1803641f0;
        }
        func_0x000180362ca0(0x20);
        if (-1 < (longlong)uVar8) {
          return 1.570796326794897;
        }
      }
      dVar12 = -1.570796326794897;
    }
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
    return dVar12;
  }
  auVar30._8_4_ = SUB84(auVar15._8_8_,0);
  auVar30._0_8_ = auVar15._0_8_;
  uVar10 = (uint)fVar16 >> 0x14 & 0x7ff;
  uVar3 = (uint)fVar18 >> 0x14 & 0x7ff;
  iVar5 = uVar10 - uVar3;
  uVar8 = (ulonglong)auVar17._0_8_ & 0x7fffffffffffffff;
  if (0x7ff0000000000000 < uVar8) {
    dVar12 = (double)func_0x000180362930(auVar17._0_8_);
    return dVar12;
  }
  if (0x7ff0000000000000 < ((ulonglong)auVar15._0_8_ & 0x7fffffffffffffff)) {
    dVar12 = (double)func_0x000180362930(auVar15._0_8_);
    return dVar12;
  }
  if ((auVar30 & (undefined  [12])0x7fffffffffffffff) == (undefined  [12])0x0) {
    if (-1 < (longlong)auVar17._0_8_) {
      return auVar15._0_8_;
    }
joined_r0x00018034d5f0:
    if ((longlong)auVar15._0_8_ < 0) {
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
      func_0x000180362ca0(0x20);
      dVar12 = -3.141592653589793;
    }
    else {
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
      func_0x000180362ca0(0x20);
      dVar12 = 3.141592653589793;
    }
  }
  else {
    dVar12 = auVar15._0_8_;
    if ((auVar17 & (undefined  [16])0x7fffffffffffffff) == (undefined  [16])0x0) {
      if (-1 < (longlong)auVar15._0_8_) {
        func_0x000180362ca0((int)uVar8 + 0x20);
        goto LAB_18034d3df;
      }
    }
    else {
LAB_18034d3df:
      dVar13 = auVar17._0_8_;
      if ((uVar3 < 0x3fd) && (uVar10 < 0x3fd)) {
        if ((auVar17 & (undefined  [16])0x7ff0000000000000) == (undefined  [16])0x0) {
          if ((longlong)auVar17._0_8_ < 0) {
            dVar13 = (double)((ulonglong)auVar17._0_8_ | 0x4010000000000000) + 4.0;
          }
          else {
            dVar13 = (double)((ulonglong)auVar17._0_8_ | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar13 = (double)((longlong)auVar17._0_8_ + 0x4000000000000000);
        }
        if (((ulonglong)auVar15._0_8_ & 0x7ff0000000000000) == 0) {
          if ((longlong)auVar15._0_8_ < 0) {
            dVar12 = (double)((ulonglong)auVar15._0_8_ | 0x4010000000000000) + 4.0;
          }
          else {
            dVar12 = (double)((ulonglong)auVar15._0_8_ | 0x4010000000000000) + -4.0;
          }
        }
        else {
          dVar12 = (double)((longlong)auVar15._0_8_ + 0x4000000000000000);
        }
        iVar5 = ((uint)((ulonglong)dVar12 >> 0x34) & 0x7ff) -
                ((uint)((ulonglong)dVar13 >> 0x34) & 0x7ff);
      }
      if (iVar5 < 0x39) {
        if ((iVar5 < -0x1c) && (-1 < (longlong)auVar17._0_8_)) {
          if (iVar5 < -0x432) {
            func_0x000180362ca0(0x20);
            if ((longlong)auVar15._0_8_ < 0) {
              return -0.0;
            }
            return 0.0;
          }
          if (-0x3ff < iVar5) {
            return dVar12 / dVar13;
          }
          dVar13 = (dVar12 * 1.267650600228229e+30) / dVar13;
          uVar8 = ((ulonglong)dVar13 & 0x7fffffffffffffff) >> 0x34;
          uVar3 = (uint)(((ulonglong)dVar13 & 0x7fffffffffffffff) >> 0x34);
          if (uVar3 < 0x65) {
            if ((int)(0x65 - uVar3) < 0x37) {
              uVar8 = ((ulonglong)dVar13 & 0x1fffffffffffff | 0x10000000000000) >>
                      (100U - (char)uVar8 & 0x3f);
              uVar8 = (uVar8 >> 1) + (ulonglong)((uint)uVar8 & 1);
            }
            else {
              uVar8 = 0;
            }
          }
          else {
            uVar8 = uVar8 - 100 << 0x34 | (ulonglong)dVar13 & 0xfffffffffffff;
          }
          dVar12 = (double)((ulonglong)dVar13 & 0x8000000000000000 | uVar8);
          if ((uVar8 & 0x7ff0000000000000) != 0) {
            return dVar12;
          }
          func_0x000180362ca0(0x20);
          return dVar12;
        }
        if ((-0x39 < iVar5) || (-1 < (longlong)auVar17._0_8_)) {
          if ((((ulonglong)auVar15._0_8_ & 0x7fffffffffffffff) != 0x7ff0000000000000) ||
             (uVar8 != 0x7ff0000000000000)) {
            if ((longlong)auVar17._0_8_ < 0) {
              dVar13 = (double)((ulonglong)dVar13 ^ 0x8000000000000000);
            }
            if ((longlong)auVar15._0_8_ < 0) {
              dVar12 = (double)((ulonglong)dVar12 ^ 0x8000000000000000);
            }
            dVar23 = dVar13;
            dVar27 = dVar12;
            if (dVar13 < dVar12) {
              dVar23 = dVar12;
              dVar27 = dVar13;
            }
            dVar26 = dVar27 / dVar23;
            if (dVar26 <= 0.0625) {
              dVar14 = 0.0;
              if (1e-08 <= dVar26) {
                dVar28 = dVar26 * dVar26;
                dVar1 = (double)((ulonglong)dVar26 & 0xffffffff00000000);
                dVar26 = dVar26 + ((((dVar27 - dVar1 * (double)((ulonglong)dVar23 &
                                                               0xffffffff00000000)) -
                                    (dVar23 - (double)((ulonglong)dVar23 & 0xffffffff00000000)) *
                                    dVar1) - (dVar26 - dVar1) * dVar23) / dVar23 -
                                  (0.3333333333333317 -
                                  (0.1999999999939322 -
                                  (0.1428571356180717 -
                                  (0.1111073628351453 - dVar28 * 0.09002981028544979) * dVar28) *
                                  dVar28) * dVar28) * dVar28 * dVar26);
              }
            }
            else {
              uVar10 = (uint)(dVar26 * 256.0 + 0.5);
              uVar3 = uVar10 - 0x10;
              dVar14 = *(double *)(&UNK_182fbe6a0 + (ulonglong)uVar3 * 8);
              dVar28 = (double)(ulonglong)uVar10 * 0.00390625;
              iVar7 = 0x3ff - ((uint)((ulonglong)dVar23 >> 0x34) & 0x7ff);
              iVar5 = iVar7 / 2;
              dVar1 = (double)((longlong)iVar5 + 0x3ff << 0x34);
              dVar26 = (double)((longlong)(iVar7 - iVar5) + 0x3ff << 0x34);
              dVar27 = dVar1 * dVar27 * dVar26;
              dVar26 = dVar1 * dVar23 * dVar26;
              dVar23 = ((dVar27 - dVar28 * (double)((ulonglong)dVar26 & 0xfffffffff8000000)) -
                       (dVar26 - (double)((ulonglong)dVar26 & 0xfffffffff8000000)) * dVar28) /
                       (dVar28 * dVar27 + dVar26);
              dVar26 = (dVar23 + *(double *)(&UNK_182fbee30 + (ulonglong)uVar3 * 8)) -
                       (0.333333333332241 - dVar23 * dVar23 * 0.1999991803898914) * dVar23 * dVar23
                       * dVar23;
            }
            if (dVar13 < dVar12) {
              dVar14 = 1.570796326794897 - dVar14;
              dVar26 = 6.123233995736766e-17 - dVar26;
            }
            if ((longlong)auVar17._0_8_ < 0) {
              dVar14 = 3.141592621803284 - dVar14;
              dVar26 = 3.178650954705639e-08 - dVar26;
            }
            if (-1 < (longlong)auVar15._0_8_) {
              return dVar14 + dVar26;
            }
            return (double)((ulonglong)(dVar14 + dVar26) ^ 0x8000000000000000);
          }
          func_0x000180362ca0(0x20);
          if (-1 < (longlong)auVar17._0_8_) {
            if ((longlong)auVar15._0_8_ < 0) {
              return -0.7853981633974483;
            }
            return 0.7853981633974483;
          }
          if ((longlong)auVar15._0_8_ < 0) {
            return -2.356194490192345;
          }
          return 2.356194490192345;
        }
        goto joined_r0x00018034d5f0;
      }
      if (-1 < (longlong)auVar15._0_8_) {
        func_0x000180362ca0(0x20);
        return 1.570796326794897;
      }
    }
    func_0x000180362ca0(0x20);
    dVar12 = -1.570796326794897;
  }
                    /* WARNING: Read-only address (ram,0x00018288b540) is written */
  return dVar12;
}

/* ==================== Vector2D :: public Vector2 ToVector2() { } | RVA 0x5D8D40 | VA 0x1805D8D40 | Ghidra 函数: Vector2D$$ToVector2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Vector2D__ToVector2(Vector2D_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1.y = (float)(__this->fields).y;
  UVar1.x = (float)(__this->fields).x;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== Vector2D :: public Vector3 ToVector3(float z = 0) { } | RVA 0x5D8D60 | VA 0x1805D8D60 | Ghidra 函数: Vector2D$$ToVector3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
Vector2D__ToVector3(UnityEngine_Vector3_o *__return_storage_ptr__,Vector2D_o *__this,float z,
                   MethodInfo *method)

{
  double dVar1;
  
  dVar1 = (__this->fields).y;
  (__return_storage_ptr__->fields).x = (float)(__this->fields).x;
  (__return_storage_ptr__->fields).y = (float)dVar1;
  (__return_storage_ptr__->fields).z = z;
  return __return_storage_ptr__;
}

/* ==================== Vector2D :: public void RotToVecItself(double rotation) { } | RVA 0x5D8AA0 | VA 0x1805D8AA0 | Ghidra 函数: Vector2D$$RotToVecItself ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2D__RotToVecItself(Vector2D_o *__this,double rotation,MethodInfo *method)

{
  double dVar1;
  
  if (DAT_183442a3e == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_183442a3e = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar1 = (double)FUN_18034d940(SUB84(rotation,0));
  (__this->fields).x = dVar1;
  dVar1 = (double)FUN_18034dec0(SUB84(rotation,0));
  (__this->fields).y = dVar1;
  return;
}

/* ==================== Vector2D :: public static Vector2D op_Addition(Vector2D c1, Vector2D c2) { } | RVA 0x5D8F00 | VA 0x1805D8F00 | Ghidra 函数: Vector2D$$op_Addition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__op_Addition(Vector2D_o *c1,Vector2D_o *c2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  code *pcVar5;
  Vector2D_o *pVVar6;
  
  if (DAT_183442a3f == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a3f = '\x01';
  }
  if ((c1 != (Vector2D_o *)0x0) && (dVar1 = (c1->fields).x, c2 != (Vector2D_o *)0x0)) {
    dVar2 = (c2->fields).x;
    dVar3 = (c1->fields).y;
    dVar4 = (c2->fields).y;
    pVVar6 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar6,(MethodInfo *)0x0);
    (pVVar6->fields).x = dVar2 + dVar1;
    (pVVar6->fields).y = dVar4 + dVar3;
    return pVVar6;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pVVar6 = (Vector2D_o *)(*pcVar5)();
  return pVVar6;
}

/* ==================== Vector2D :: public static Vector2D op_Subtraction(Vector2D c1, Vector2D c2) { } | RVA 0x5D91D0 | VA 0x1805D91D0 | Ghidra 函数: Vector2D$$op_Subtraction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__op_Subtraction(Vector2D_o *c1,Vector2D_o *c2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  code *pcVar5;
  Vector2D_o *pVVar6;
  
  if (DAT_183442a40 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a40 = '\x01';
  }
  if ((c1 != (Vector2D_o *)0x0) && (dVar1 = (c1->fields).x, c2 != (Vector2D_o *)0x0)) {
    dVar2 = (c2->fields).x;
    dVar3 = (c2->fields).y;
    dVar4 = (c1->fields).y;
    pVVar6 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar6,(MethodInfo *)0x0);
    (pVVar6->fields).x = dVar1 - dVar2;
    (pVVar6->fields).y = dVar4 - dVar3;
    return pVVar6;
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pVVar6 = (Vector2D_o *)(*pcVar5)();
  return pVVar6;
}

/* ==================== Vector2D :: public static Vector2D op_Division(Vector2D c1, float c2) { } | RVA 0x5D9070 | VA 0x1805D9070 | Ghidra 函数: Vector2D$$op_Division ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__op_Division(Vector2D_o *c1,float c2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  code *pcVar3;
  Vector2D_o *pVVar4;
  
  if (DAT_183442a41 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a41 = '\x01';
  }
  if (c1 != (Vector2D_o *)0x0) {
    dVar1 = (c1->fields).x;
    dVar2 = (c1->fields).y;
    pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar4,(MethodInfo *)0x0);
    (pVVar4->fields).x = dVar1 / (double)c2;
    (pVVar4->fields).y = dVar2 / (double)c2;
    return pVVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pVVar4 = (Vector2D_o *)(*pcVar3)();
  return pVVar4;
}

/* ==================== Vector2D :: public static Vector2D op_Multiply(Vector2D c1, float c2) { } | RVA 0x5D9120 | VA 0x1805D9120 | Ghidra 函数: Vector2D$$op_Multiply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__op_Multiply(Vector2D_o *c1,float c2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  code *pcVar3;
  Vector2D_o *pVVar4;
  
  if (DAT_183442a42 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a42 = '\x01';
  }
  if (c1 != (Vector2D_o *)0x0) {
    dVar1 = (c1->fields).x;
    dVar2 = (c1->fields).y;
    pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar4,(MethodInfo *)0x0);
    (pVVar4->fields).x = (double)c2 * dVar1;
    (pVVar4->fields).y = (double)c2 * dVar2;
    return pVVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pVVar4 = (Vector2D_o *)(*pcVar3)();
  return pVVar4;
}

/* ==================== Vector2D :: public static Vector2D op_Subtraction(Vector2D c1, float c2) { } | RVA 0x5D9290 | VA 0x1805D9290 | Ghidra 函数: Vector2D$$op_Subtraction ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__op_Subtraction(Vector2D_o *c1,float c2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  code *pcVar3;
  Vector2D_o *pVVar4;
  
  if (DAT_183442a43 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a43 = '\x01';
  }
  if (c1 != (Vector2D_o *)0x0) {
    dVar1 = (c1->fields).x;
    dVar2 = (c1->fields).y;
    pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar4,(MethodInfo *)0x0);
    (pVVar4->fields).x = dVar1 - (double)c2;
    (pVVar4->fields).y = dVar2 - (double)c2;
    return pVVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pVVar4 = (Vector2D_o *)(*pcVar3)();
  return pVVar4;
}

/* ==================== Vector2D :: public static Vector2D op_Addition(Vector2D c1, float c2) { } | RVA 0x5D8FC0 | VA 0x1805D8FC0 | Ghidra 函数: Vector2D$$op_Addition ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2D_o * Vector2D__op_Addition(Vector2D_o *c1,float c2,MethodInfo *method)

{
  double dVar1;
  double dVar2;
  code *pcVar3;
  Vector2D_o *pVVar4;
  
  if (DAT_183442a44 == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a44 = '\x01';
  }
  if (c1 != (Vector2D_o *)0x0) {
    dVar1 = (c1->fields).x;
    dVar2 = (c1->fields).y;
    pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pVVar4,(MethodInfo *)0x0);
    (pVVar4->fields).x = (double)c2 + dVar1;
    (pVVar4->fields).y = (double)c2 + dVar2;
    return pVVar4;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pVVar4 = (Vector2D_o *)(*pcVar3)();
  return pVVar4;
}
