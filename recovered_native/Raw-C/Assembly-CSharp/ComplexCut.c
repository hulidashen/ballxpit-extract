/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ComplexCut :: public static ComplexCut Create(List<Vector2D> pointsList, float size) { } | RVA 0x59F0D0 | VA 0x18059F0D0 | Ghidra 函数: ComplexCut$$Create ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ComplexCut_o *
ComplexCut__Create(System_Collections_Generic_List_Vector2D__o *pointsList,float size,
                  MethodInfo *method)

{
  ComplexCut_o *msg;
  System_Collections_Generic_List_Vector2__o *pSStackX_20;
  
  if (DAT_1834429de == '\0') {
    FUN_1802b54c0(&ComplexCut_TypeInfo);
    DAT_1834429de = '\x01';
  }
  msg = (ComplexCut_o *)thunk_FUN_1802f0450(ComplexCut_TypeInfo);
  (msg->fields).size = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).size = size;
  pSStackX_20 = (System_Collections_Generic_List_Vector2__o *)0x0;
  Vector2List___ctor((Vector2List_o)&pSStackX_20,pointsList,(MethodInfo *)0x0);
  (msg->fields).pointsList.fields.points = pSStackX_20;
  thunk_FUN_180331db0(&msg->fields,0);
  return msg;
}

/* ==================== ComplexCut :: public Vector2List GetPointsList(float multiplier = 1) { } | RVA 0x59F170 | VA 0x18059F170 | Ghidra 函数: ComplexCut$$GetPointsList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o ComplexCut__GetPointsList(ComplexCut_o *__this,float multiplier,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  bool bVar3;
  int32_t iVar4;
  System_Collections_Generic_List_Vector2__o *__this_00;
  System_Collections_Generic_List_Vector2__o *__this_01;
  Pair2D_o *lineA;
  Pair2D_o *lineB;
  System_Collections_Generic_List_DoublePair2__o *__this_02;
  Vector2D_o *pVVar5;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_o UVar7;
  Vector2List_o VVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector2_Fields UStackX_8;
  float fStackX_10;
  Vector2List_o VStackX_20;
  Vector2List_Fields VStack_1b8;
  undefined8 uStack_1b0;
  Il2CppObject *pIStack_1a8;
  UnityEngine_Vector2_Fields UStack_1a0;
  UnityEngine_Vector2_Fields UStack_198;
  UnityEngine_Vector2_Fields UStack_190;
  UnityEngine_Vector2_Fields UStack_188;
  undefined auStack_180 [8];
  int32_t iStack_178;
  int32_t iStack_174;
  UnityEngine_Vector2_Fields UStack_170;
  System_Collections_Generic_List_Vector2__o *pSStack_168;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  int32_t iStack_158;
  int32_t iStack_154;
  UnityEngine_Vector2_Fields UStack_150;
  undefined4 uStack_148;
  undefined4 uStack_144;
  UnityEngine_Vector2_Fields UStack_140;
  undefined auStack_138 [8];
  int32_t iStack_130;
  int32_t iStack_12c;
  undefined auStack_128 [8];
  UnityEngine_Vector2_o UStack_120;
  UnityEngine_Vector2_Fields UStack_118;
  System_Collections_Generic_List_Vector2__o *pSStack_110;
  Pair2D_o *pPStack_108;
  Pair2D_o *pPStack_100;
  System_Collections_Generic_List_DoublePair2__o *pSStack_f8;
  
  if (DAT_1834429df == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_ElementAt<Vector2>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2>__);
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DoublePair2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DoublePair2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<DoublePair2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<DoublePair2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Reverse__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_1834429df = '\x01';
  }
  VStack_1b8.points = (System_Collections_Generic_List_Vector2__o *)0x0;
  _auStack_138 = (Il2CppObject)ZEXT816(0);
  _auStack_128 = ZEXT816(0);
  UStack_118.x = 0.0;
  UStack_118.y = 0.0;
  _auStack_180 = (Il2CppObject)ZEXT816(0);
  UStack_170.x = 0.0;
  UStack_170.y = 0.0;
  fVar11 = multiplier * (__this->fields).size;
  UStackX_8.x = fVar11;
  VStackX_20.fields.points = (Vector2List_Fields)(__this->fields).pointsList.fields.points;
  fStackX_10 = fVar11 + fVar11;
  iVar4 = Vector2List__Count((Vector2List_o)&VStackX_20,(MethodInfo *)0x0);
  if (iVar4 < 2) {
    UStackX_8 = (UnityEngine_Vector2_Fields)0x0;
    Vector2List___ctor((Vector2List_o)&UStackX_8,true,(MethodInfo *)0x0);
    return (Vector2List_o)(Vector2List_Fields)UStackX_8;
  }
  __this_00 = (System_Collections_Generic_List_Vector2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  pSStack_110 = __this_00;
  __this_01 = (System_Collections_Generic_List_Vector2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  pSStack_168 = __this_01;
  lineA = Pair2D__Zero((MethodInfo *)0x0);
  pPStack_108 = lineA;
  lineB = Pair2D__Zero((MethodInfo *)0x0);
  pPStack_100 = lineB;
  iVar4 = Vector2List__Count((Vector2List_o)&VStackX_20,(MethodInfo *)0x0);
  fVar9 = fVar11 + fVar11;
  if (iVar4 < 3) {
LAB_18059fbb6:
    Vector2List___ctor((Vector2List_o)&VStack_1b8,true,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18059ffc5;
  }
  else {
    __this_02 = DoublePair2__GetList(VStackX_20,true,(MethodInfo *)0x0);
    pSStack_f8 = __this_02;
    if (__this_02 == (System_Collections_Generic_List_DoublePair2__o *)0x0) goto LAB_18059ffc5;
    System_Collections_Generic_List<NamedValue>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_160,
               (System_Collections_Generic_List_T__o *)__this_02,
               (MethodInfo_1366250 *)
               Method_System_Collections_Generic_List<DoublePair2>_GetEnumerator__);
    auStack_138._4_4_ = uStack_15c;
    auStack_138._0_4_ = uStack_160;
    iStack_130 = iStack_158;
    iStack_12c = iStack_154;
    UStack_120.fields.x = (float)uStack_148;
    auStack_128._0_4_ = UStack_150.x;
    auStack_128._4_4_ = UStack_150.y;
    UStack_120.fields.y = (float)uStack_144;
    UStack_118 = UStack_140;
    uStack_1b0 = 0;
    pIStack_1a8 = (Il2CppObject *)auStack_138;
LAB_18059f450:
    bVar3 = System_Collections_Generic_List_Enumerator<StyleValue>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,
                       (MethodInfo_10AF160 *)
                       Method_System_Collections_Generic_List_Enumerator<DoublePair2>_MoveNext__);
    if (bVar3) {
      UVar6.fields = (UnityEngine_Vector2_Fields)auStack_128;
      UVar7.fields = UStack_120.fields;
      UStack_150 = UStack_118;
      fVar9 = Extensions_Vector2Extension__Atan2
                        (UStack_120,(UnityEngine_Vector2_o)auStack_128,(MethodInfo *)0x0);
      UVar2 = UStack_150;
      fVar10 = Extensions_Vector2Extension__Atan2
                         (UVar7,(UnityEngine_Vector2_o)UStack_150,(MethodInfo *)0x0);
      UStack_198 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             (UVar6,fVar9 - 1.570796,fVar11,(MethodInfo *)0x0);
      UStack_188 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             ((UnityEngine_Vector2_o)UVar2,fVar10 + 1.570796,fVar11,
                              (MethodInfo *)0x0);
      UStack_1a0 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             (UVar7,fVar9 - 1.570796,fVar11,(MethodInfo *)0x0);
      UStack_190 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             ((UnityEngine_Vector2_o)UStack_1a0,fVar9,10.0,(MethodInfo *)0x0);
      UStack_1a0 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             (UVar7,fVar10 + 1.570796,fVar11,(MethodInfo *)0x0);
      UStack_1a0 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             ((UnityEngine_Vector2_o)UStack_1a0,fVar10,10.0,(MethodInfo *)0x0);
      if (lineA != (Pair2D_o *)0x0) {
        pVVar5 = (lineA->fields).A;
        if (pVVar5 != (Vector2D_o *)0x0) {
          (pVVar5->fields).x = (double)UStack_198.x;
          (pVVar5->fields).y = (double)UStack_198.y;
          pVVar5 = (lineA->fields).B;
          if (pVVar5 != (Vector2D_o *)0x0) {
            (pVVar5->fields).x = (double)UStack_190.x;
            (pVVar5->fields).y = (double)UStack_190.y;
            if (lineB != (Pair2D_o *)0x0) {
              pVVar5 = (lineB->fields).A;
              if (pVVar5 != (Vector2D_o *)0x0) {
                (pVVar5->fields).x = (double)UStack_188.x;
                (pVVar5->fields).y = (double)UStack_188.y;
                pVVar5 = (lineB->fields).B;
                if (pVVar5 != (Vector2D_o *)0x0) goto code_r0x00018059f68f;
                goto LAB_18059ff6a;
              }
              goto LAB_18059ff6f;
            }
            goto LAB_18059ff74;
          }
          goto LAB_18059ff79;
        }
        goto LAB_18059ff7e;
      }
      goto LAB_18059ff83;
    }
    Mathk__Log__ICF1633((Il2CppObject *)auStack_138,
                        Method_System_Collections_Generic_List_Enumerator<DoublePair2>_Dispose__);
    if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18059ffc5;
    if (2 < (__this_00->fields)._size) {
      UVar6 = System_Linq_Enumerable__First<Vector2>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)__this_00,
                         (MethodInfo_8E9A20 *)Method_System_Linq_Enumerable_First<Vector2>__);
      System_Collections_Generic_List<Vector2>__Remove
                (__this_00,UVar6,
                 (MethodInfo_14179A0 *)Method_System_Collections_Generic_List<Vector2>_Remove__);
      UVar6 = System_Linq_Enumerable__Last<Vector2>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)__this_00,
                         (MethodInfo_8EE4C0 *)Method_System_Linq_Enumerable_Last<Vector2>__);
      System_Collections_Generic_List<Vector2>__Remove
                (__this_00,UVar6,
                 (MethodInfo_14179A0 *)Method_System_Collections_Generic_List<Vector2>_Remove__);
    }
    System_Collections_Generic_List<NamedValue>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_160,
               (System_Collections_Generic_List_T__o *)__this_02,
               (MethodInfo_1366250 *)
               Method_System_Collections_Generic_List<DoublePair2>_GetEnumerator__);
    auStack_138._4_4_ = uStack_15c;
    auStack_138._0_4_ = uStack_160;
    iStack_130 = iStack_158;
    iStack_12c = iStack_154;
    UStack_120.fields.x = (float)uStack_148;
    auStack_128._0_4_ = UStack_150.x;
    auStack_128._4_4_ = UStack_150.y;
    UStack_120.fields.y = (float)uStack_144;
    UStack_118 = UStack_140;
    uStack_1b0 = 0;
    pIStack_1a8 = (Il2CppObject *)auStack_138;
    while (bVar3 = System_Collections_Generic_List_Enumerator<StyleValue>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)auStack_138,
                              (MethodInfo_10AF160 *)
                              Method_System_Collections_Generic_List_Enumerator<DoublePair2>_MoveNext__
                             ), bVar3) {
      UVar6.fields = (UnityEngine_Vector2_Fields)auStack_128;
      UVar7.fields = UStack_120.fields;
      UStack_150 = UStack_118;
      fVar9 = Extensions_Vector2Extension__Atan2
                        (UStack_120,(UnityEngine_Vector2_o)auStack_128,(MethodInfo *)0x0);
      UVar2 = UStack_150;
      fVar10 = Extensions_Vector2Extension__Atan2
                         (UVar7,(UnityEngine_Vector2_o)UStack_150,(MethodInfo *)0x0);
      UStack_188 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             (UVar6,fVar9 - 1.570796,(float)((uint)fVar11 ^ 0x80000000),
                              (MethodInfo *)0x0);
      UStack_198 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             ((UnityEngine_Vector2_o)UVar2,fVar10 + 1.570796,
                              (float)((uint)fVar11 ^ 0x80000000),(MethodInfo *)0x0);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  Extensions_Vector2Extension__Push
                            (UVar7,fVar9 - 1.570796,(float)((uint)fVar11 ^ 0x80000000),
                             (MethodInfo *)0x0);
      UStack_190 = (UnityEngine_Vector2_Fields)
                   Extensions_Vector2Extension__Push
                             ((UnityEngine_Vector2_o)UStackX_8,fVar9,10.0,(MethodInfo *)0x0);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  Extensions_Vector2Extension__Push
                            (UVar7,fVar10 + 1.570796,(float)((uint)fVar11 ^ 0x80000000),
                             (MethodInfo *)0x0);
      UStackX_8 = (UnityEngine_Vector2_Fields)
                  Extensions_Vector2Extension__Push
                            ((UnityEngine_Vector2_o)UStackX_8,fVar10,10.0,(MethodInfo *)0x0);
      if (lineA == (Pair2D_o *)0x0) goto LAB_18059ffad;
      pVVar5 = (lineA->fields).A;
      if (pVVar5 == (Vector2D_o *)0x0) goto LAB_18059ffa8;
      (pVVar5->fields).x = (double)UStack_188.x;
      (pVVar5->fields).y = (double)UStack_188.y;
      pVVar5 = (lineA->fields).B;
      if (pVVar5 == (Vector2D_o *)0x0) goto LAB_18059ffa3;
      (pVVar5->fields).x = (double)UStack_190.x;
      (pVVar5->fields).y = (double)UStack_190.y;
      if (lineB == (Pair2D_o *)0x0) goto LAB_18059ff9e;
      pVVar5 = (lineB->fields).A;
      if (pVVar5 == (Vector2D_o *)0x0) goto LAB_18059ff99;
      (pVVar5->fields).x = (double)UStack_198.x;
      (pVVar5->fields).y = (double)UStack_198.y;
      pVVar5 = (lineB->fields).B;
      if (pVVar5 == (Vector2D_o *)0x0) goto LAB_18059ff94;
      (pVVar5->fields).x = (double)UStackX_8.x;
      (pVVar5->fields).y = (double)UStackX_8.y;
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pVVar5 = Math2D__GetPointLineIntersectLine(lineA,lineB,(MethodInfo *)0x0);
      if (pVVar5 != (Vector2D_o *)0x0) {
        UVar6 = Vector2D__ToVector2(pVVar5,(MethodInfo *)0x0);
        if (__this_01 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18059ff8f;
        FUN_180003dc0(__this_01,UVar6.fields);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)auStack_138,
                        Method_System_Collections_Generic_List_Enumerator<DoublePair2>_Dispose__);
    fVar9 = fStackX_10;
    if (__this_01 == (System_Collections_Generic_List_Vector2__o *)0x0) goto LAB_18059ffc5;
    if ((__this_01->fields)._size < 3) goto LAB_18059fbb6;
    UVar6 = System_Linq_Enumerable__First<Vector2>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,
                       (MethodInfo_8E9A20 *)Method_System_Linq_Enumerable_First<Vector2>__);
    System_Collections_Generic_List<Vector2>__Remove
              (__this_01,UVar6,
               (MethodInfo_14179A0 *)Method_System_Collections_Generic_List<Vector2>_Remove__);
    UVar6 = System_Linq_Enumerable__Last<Vector2>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)__this_01,
                       (MethodInfo_8EE4C0 *)Method_System_Linq_Enumerable_Last<Vector2>__);
    System_Collections_Generic_List<Vector2>__Remove
              (__this_01,UVar6,
               (MethodInfo_14179A0 *)Method_System_Collections_Generic_List<Vector2>_Remove__);
    Vector2List___ctor((Vector2List_o)&VStack_1b8,true,(MethodInfo *)0x0);
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_160,
             (System_Collections_Generic_List_object__o *)__this_00,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
  auStack_180._4_4_ = uStack_15c;
  auStack_180._0_4_ = uStack_160;
  iStack_178 = iStack_158;
  iStack_174 = iStack_154;
  UStack_170 = UStack_150;
  uStack_1b0 = 0;
  pIStack_1a8 = (Il2CppObject *)auStack_180;
  while (bVar3 = System_Collections_Generic_List_Enumerator<Vector2>__MoveNext
                           ((System_Collections_Generic_List_Enumerator_T__o *)auStack_180,
                            (MethodInfo_10C7620 *)
                            Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__),
        bVar3) {
    Vector2List__Add((Vector2List_o)&VStack_1b8,(UnityEngine_Vector2_o)UStack_170,(MethodInfo *)0x0)
    ;
  }
  Mathk__Log__ICF1633((Il2CppObject *)auStack_180,
                      Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
  if (VStackX_20.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
    UVar6 = System_Linq_Enumerable__ElementAt<Vector2>
                      ((System_Collections_Generic_IEnumerable_TSource__o *)VStackX_20.fields.points
                       ,((System_Collections_Generic_List_Vector2__Fields *)
                        ((longlong)VStackX_20.fields.points + 0x10))->_size + -2,
                       (MethodInfo_8E7D90 *)Method_System_Linq_Enumerable_ElementAt<Vector2>__);
    UVar7 = Vector2List__Last((Vector2List_o)&VStackX_20,(MethodInfo *)0x0);
    fVar11 = Extensions_Vector2Extension__Atan2(UVar7,UVar6,(MethodInfo *)0x0);
    UVar7 = Extensions_Vector2Extension__Push(UVar7,fVar11 - 0.5235988,fVar9,(MethodInfo *)0x0);
    Vector2List__Add((Vector2List_o)&VStack_1b8,UVar7,(MethodInfo *)0x0);
    UVar7 = Vector2List__Last((Vector2List_o)&VStackX_20,(MethodInfo *)0x0);
    fVar11 = Extensions_Vector2Extension__Atan2(UVar7,UVar6,(MethodInfo *)0x0);
    UVar6 = Extensions_Vector2Extension__Push(UVar7,fVar11 + 0.5235988,fVar9,(MethodInfo *)0x0);
    Vector2List__Add((Vector2List_o)&VStack_1b8,UVar6,(MethodInfo *)0x0);
    if (__this_01 != (System_Collections_Generic_List_Vector2__o *)0x0) {
      System_Collections_Generic_List<Vector2>__Reverse
                (__this_01,
                 (MethodInfo_14180B0 *)Method_System_Collections_Generic_List<Vector2>_Reverse__);
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_160,
                 (System_Collections_Generic_List_object__o *)__this_01,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
      UStack_170 = UStack_150;
      uStack_1b0 = 0;
      pIStack_1a8 = (Il2CppObject *)auStack_180;
      while (bVar3 = System_Collections_Generic_List_Enumerator<Vector2>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)auStack_180,
                                (MethodInfo_10C7620 *)
                                Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__
                               ), bVar3) {
        Vector2List__Add((Vector2List_o)&VStack_1b8,(UnityEngine_Vector2_o)UStack_170,
                         (MethodInfo *)0x0);
      }
      Mathk__Log__ICF1633((Il2CppObject *)auStack_180,
                          Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
      UVar6 = System_Linq_Enumerable__ElementAt<Vector2>
                        ((System_Collections_Generic_IEnumerable_TSource__o *)
                         VStackX_20.fields.points,1,
                         (MethodInfo_8E7D90 *)Method_System_Linq_Enumerable_ElementAt<Vector2>__);
      UVar7 = Vector2List__First((Vector2List_o)&VStackX_20,(MethodInfo *)0x0);
      fVar11 = Extensions_Vector2Extension__Atan2(UVar7,UVar6,(MethodInfo *)0x0);
      UVar7 = Extensions_Vector2Extension__Push(UVar7,fVar11 - 0.5235988,fVar9,(MethodInfo *)0x0);
      Vector2List__Add((Vector2List_o)&VStack_1b8,UVar7,(MethodInfo *)0x0);
      UVar7 = Vector2List__First((Vector2List_o)&VStackX_20,(MethodInfo *)0x0);
      fVar11 = Extensions_Vector2Extension__Atan2(UVar7,UVar6,(MethodInfo *)0x0);
      UVar6 = Extensions_Vector2Extension__Push(UVar7,fVar11 + 0.5235988,fVar9,(MethodInfo *)0x0);
      Vector2List__Add((Vector2List_o)&VStack_1b8,UVar6,(MethodInfo *)0x0);
      return (Vector2List_o)(Vector2List_Fields)VStack_1b8.points;
    }
  }
LAB_18059ffc5:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  VVar8.fields.points = (Vector2List_Fields)(*pcVar1)();
  return (Vector2List_o)VVar8.fields.points;
code_r0x00018059f68f:
  (pVVar5->fields).x = (double)UStack_1a0.x;
  (pVVar5->fields).y = (double)UStack_1a0.y;
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pVVar5 = Math2D__GetPointLineIntersectLine(lineA,lineB,(MethodInfo *)0x0);
  if (pVVar5 != (Vector2D_o *)0x0) {
    UVar6 = Vector2D__ToVector2(pVVar5,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Vector2__o *)0x0) {
      FUN_1802b5710();
LAB_18059ff6a:
      FUN_1802b5710();
LAB_18059ff6f:
      FUN_1802b5710();
LAB_18059ff74:
      FUN_1802b5710();
LAB_18059ff79:
      FUN_1802b5710();
LAB_18059ff7e:
      FUN_1802b5710();
LAB_18059ff83:
      FUN_1802b5710();
      FUN_1802b1490();
      goto LAB_18059ff8f;
    }
    FUN_180003dc0(__this_00,UVar6.fields);
  }
  goto LAB_18059f450;
LAB_18059ff8f:
  FUN_1802b5710();
LAB_18059ff94:
  FUN_1802b5710();
LAB_18059ff99:
  FUN_1802b5710();
LAB_18059ff9e:
  FUN_1802b5710();
LAB_18059ffa3:
  FUN_1802b5710();
LAB_18059ffa8:
  FUN_1802b5710();
LAB_18059ffad:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  VVar8.fields.points = (Vector2List_Fields)(*pcVar1)();
  return (Vector2List_o)VVar8.fields.points;
}

/* ==================== ComplexCut :: public void .ctor() { } | RVA 0x59FFD0 | VA 0x18059FFD0 | Ghidra 函数: ComplexCut$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ComplexCut___ctor(ComplexCut_o *__this,MethodInfo *method)

{
  (__this->fields).size = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
