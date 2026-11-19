/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DJoints :: public static void LinearSliceJoints(Pair2D slice) { } | RVA 0x5B3A30 | VA 0x1805B3A30 | Ghidra 函数: Slicer2DJoints$$LinearSliceJoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DJoints__LinearSliceJoints(Pair2D_o *slice,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  UnityEngine_Object_o *obj;
  code *pcVar3;
  UnityEngine_Vector2_o pointA;
  Il2CppObject *pIVar4;
  bool bVar5;
  System_Collections_Generic_List_Joint2D__o *__this;
  UnityEngine_Vector2_Fields UVar6;
  UnityEngine_Component_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  UnityEngine_Vector2_Fields *pUVar10;
  Pair2D_o *__this_00;
  float fVar11;
  float fVar12;
  undefined auStack_e8 [8];
  undefined8 uStack_e0;
  Il2CppObject *pIStack_d8;
  UnityEngine_Vector2_Fields UStack_c8;
  undefined4 uStack_c0;
  UnityEngine_Vector2_Fields UStack_b8;
  undefined4 uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  int32_t iStack_9c;
  Il2CppObject *pIStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344297d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_18344297d = '\x01';
  }
  __this = Joint2D__GetJointsConnected((MethodInfo *)0x0);
  if (__this == (System_Collections_Generic_List_Joint2D__o *)0x0) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_e8,
             (System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
  uStack_a8 = auStack_e8._0_4_;
  uStack_a4 = auStack_e8._4_4_;
  iStack_a0 = (int32_t)uStack_e0;
  iStack_9c = uStack_e0._4_4_;
  pIStack_98 = pIStack_d8;
  auStack_e8 = (undefined  [8])0x0;
  uStack_e0 = (Il2CppObject *)&uStack_a8;
  while( true ) {
    bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_a8,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
    pIVar4 = pIStack_98;
    if (!bVar5) {
      Mathk__Log__ICF1633((Il2CppObject *)&uStack_a8,
                          Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
      return;
    }
    if (pIStack_98 == (Il2CppObject *)0x0) goto LAB_1805b3dca;
    if ((UnityEngine_AnchoredJoint2D_o *)pIStack_98[6].monitor ==
        (UnityEngine_AnchoredJoint2D_o *)0x0) break;
    UVar6 = (UnityEngine_Vector2_Fields)
            UnityEngine_AnchoredJoint2D__get_connectedAnchor
                      ((UnityEngine_AnchoredJoint2D_o *)pIStack_98[6].monitor,(MethodInfo *)0x0);
    if ((UnityEngine_Joint2D_o *)pIVar4[6].monitor == (UnityEngine_Joint2D_o *)0x0) {
LAB_1805b3dc0:
      FUN_1802b5710();
      break;
    }
    pUVar7 = (UnityEngine_Component_o *)
             UnityEngine_Joint2D__get_connectedBody
                       ((UnityEngine_Joint2D_o *)pIVar4[6].monitor,(MethodInfo *)0x0);
    if (pUVar7 == (UnityEngine_Component_o *)0x0) {
LAB_1805b3dbb:
      FUN_1802b5710();
      goto LAB_1805b3dc0;
    }
    pUVar8 = UnityEngine_Component__get_transform(pUVar7,(MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
LAB_1805b3db6:
      FUN_1802b5710();
      goto LAB_1805b3dbb;
    }
    uStack_c0 = 0;
    UStack_c8 = UVar6;
    pUVar9 = UnityEngine_Transform__TransformPoint
                       (&UStack_88,pUVar8,(UnityEngine_Vector3_o *)&UStack_c8,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar9->fields).x;
    uVar1._4_4_ = (pUVar9->fields).y;
    fVar12 = (float)uVar1;
    fVar11 = (float)((ulonglong)uVar1 >> 0x20);
    if ((UnityEngine_AnchoredJoint2D_o *)pIVar4[6].monitor == (UnityEngine_AnchoredJoint2D_o *)0x0)
    {
LAB_1805b3db1:
      FUN_1802b5710();
      goto LAB_1805b3db6;
    }
    UVar6 = (UnityEngine_Vector2_Fields)
            UnityEngine_AnchoredJoint2D__get_anchor
                      ((UnityEngine_AnchoredJoint2D_o *)pIVar4[6].monitor,(MethodInfo *)0x0);
    if ((UnityEngine_Component_o *)pIVar4[6].monitor == (UnityEngine_Component_o *)0x0) {
LAB_1805b3dac:
      FUN_1802b5710();
      goto LAB_1805b3db1;
    }
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pIVar4[6].monitor,(MethodInfo *)0x0);
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) {
LAB_1805b3da7:
      FUN_1802b5710();
      goto LAB_1805b3dac;
    }
    uStack_b0 = 0;
    UStack_b8 = UVar6;
    pUVar10 = (UnityEngine_Vector2_Fields *)
              UnityEngine_Transform__TransformPoint
                        (&UStack_78,pUVar8,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
    UVar6 = *pUVar10;
    if (*(int *)&pIVar4[1].klass == 3) {
      if ((UnityEngine_Joint2D_o *)pIVar4[6].monitor != (UnityEngine_Joint2D_o *)0x0) {
        pUVar7 = (UnityEngine_Component_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar4[6].monitor,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_Component_o *)0x0) {
          pUVar8 = UnityEngine_Component__get_transform(pUVar7,(MethodInfo *)0x0);
          if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
            pUVar9 = UnityEngine_Transform__get_position(aUStack_68,pUVar8,(MethodInfo *)0x0);
            uVar2._0_4_ = (pUVar9->fields).x;
            uVar2._4_4_ = (pUVar9->fields).y;
            fVar12 = (float)uVar2;
            fVar11 = (pUVar9->fields).y;
            goto LAB_1805b3cb3;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
      goto LAB_1805b3da7;
    }
LAB_1805b3cb3:
    __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
    pointA.fields.y = fVar11;
    pointA.fields.x = fVar12;
    Pair2D___ctor(__this_00,pointA,(UnityEngine_Vector2_o)UVar6,(MethodInfo *)0x0);
    if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = Math2D__LineIntersectLine(slice,__this_00,(MethodInfo *)0x0);
    if (bVar5) {
      obj = (UnityEngine_Object_o *)pIVar4[6].monitor;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
    }
  }
  FUN_1802b5710();
LAB_1805b3dca:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2DJoints :: public static void ComplexSliceJoints(List<Vector2D> slice) { } | RVA 0x5B3520 | VA 0x1805B3520 | Ghidra 函数: Slicer2DJoints$$ComplexSliceJoints ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DJoints__ComplexSliceJoints
               (System_Collections_Generic_List_Vector2D__o *slice,MethodInfo *method)

{
  UnityEngine_Object_o *obj;
  code *pcVar1;
  UnityEngine_Vector2_o pointA;
  Pair2D_o *lineA;
  Il2CppObject *pIVar2;
  bool bVar3;
  System_Collections_Generic_List_Joint2D__o *__this;
  UnityEngine_Vector2_Fields UVar4;
  UnityEngine_Component_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector2_Fields *pUVar7;
  Pair2D_o *__this_00;
  System_Collections_Generic_List_Pair2D__o *__this_01;
  float fVar8;
  float fVar9;
  System_Collections_Generic_List_Enumerator_T__o SStack_158;
  undefined8 uStack_138;
  Il2CppObject *pIStack_130;
  undefined auStack_128 [8];
  undefined8 uStack_120;
  Il2CppObject *pIStack_118;
  System_Collections_Generic_List_Enumerator_T__o SStack_110;
  UnityEngine_Vector2_Fields UStack_f8;
  undefined4 uStack_f0;
  UnityEngine_Vector2_Fields UStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  int32_t iStack_d0;
  int32_t iStack_cc;
  Il2CppObject *pIStack_c8;
  UnityEngine_Vector3_o UStack_b0;
  UnityEngine_Vector3_o UStack_a0;
  UnityEngine_Vector3_o aUStack_90 [8];
  
  if (DAT_18344297e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Joint2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Pair2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0();
    DAT_18344297e = '\x01';
  }
  SStack_110.fields._0_16_ = ZEXT816(0);
  SStack_110.fields._current = (Il2CppObject *)0x0;
  __this = Joint2D__GetJointsConnected((MethodInfo *)0x0);
  if (__this == (System_Collections_Generic_List_Joint2D__o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  System_Collections_Generic_List<object>__GetEnumerator
            ((System_Collections_Generic_List_Enumerator_T__o *)auStack_128,
             (System_Collections_Generic_List_object__o *)__this,
             (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Joint2D>_GetEnumerator__);
  uStack_d8 = auStack_128._0_4_;
  uStack_d4 = auStack_128._4_4_;
  iStack_d0 = (int32_t)uStack_120;
  iStack_cc = uStack_120._4_4_;
  pIStack_c8 = pIStack_118;
  uStack_138 = 0;
  pIStack_130 = (Il2CppObject *)&uStack_d8;
  while( true ) {
    bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_d8,
                       (MethodInfo_10BF4A0 *)
                       Method_System_Collections_Generic_List_Enumerator<Joint2D>_MoveNext__);
    pIVar2 = pIStack_c8;
    if (!bVar3) {
      Mathk__Log__ICF1633(pIStack_130,
                          Method_System_Collections_Generic_List_Enumerator<Joint2D>_Dispose__);
      return;
    }
    if (pIStack_c8 == (Il2CppObject *)0x0) goto LAB_1805b3a15;
    if ((UnityEngine_AnchoredJoint2D_o *)pIStack_c8[6].monitor ==
        (UnityEngine_AnchoredJoint2D_o *)0x0) break;
    UVar4 = (UnityEngine_Vector2_Fields)
            UnityEngine_AnchoredJoint2D__get_connectedAnchor
                      ((UnityEngine_AnchoredJoint2D_o *)pIStack_c8[6].monitor,(MethodInfo *)0x0);
    if ((UnityEngine_Joint2D_o *)pIVar2[6].monitor == (UnityEngine_Joint2D_o *)0x0) {
LAB_1805b3a0b:
      FUN_1802b5710();
      break;
    }
    pUVar5 = (UnityEngine_Component_o *)
             UnityEngine_Joint2D__get_connectedBody
                       ((UnityEngine_Joint2D_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
    if (pUVar5 == (UnityEngine_Component_o *)0x0) {
LAB_1805b3a06:
      FUN_1802b5710();
      goto LAB_1805b3a0b;
    }
    pUVar6 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
LAB_1805b3a01:
      FUN_1802b5710();
      goto LAB_1805b3a06;
    }
    uStack_f0 = 0;
    UStack_f8 = UVar4;
    pUVar7 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__TransformPoint
                       (&UStack_b0,pUVar6,(UnityEngine_Vector3_o *)&UStack_f8,(MethodInfo *)0x0);
    SStack_158.fields._list = *(System_Collections_Generic_List_T__o **)pUVar7;
    fVar8 = SUB84(SStack_158.fields._list,0);
    fVar9 = SUB84(SStack_158.fields._list,4);
    SStack_158.fields._index = (int32_t)pUVar7[1].x;
    if ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor == (UnityEngine_AnchoredJoint2D_o *)0x0)
    {
LAB_1805b39fc:
      FUN_1802b5710();
      goto LAB_1805b3a01;
    }
    UVar4 = (UnityEngine_Vector2_Fields)
            UnityEngine_AnchoredJoint2D__get_anchor
                      ((UnityEngine_AnchoredJoint2D_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
    if ((UnityEngine_Component_o *)pIVar2[6].monitor == (UnityEngine_Component_o *)0x0) {
LAB_1805b39f7:
      FUN_1802b5710();
      goto LAB_1805b39fc;
    }
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) {
LAB_1805b39f2:
      FUN_1802b5710();
      goto LAB_1805b39f7;
    }
    uStack_e0 = 0;
    UStack_e8 = UVar4;
    pUVar7 = (UnityEngine_Vector2_Fields *)
             UnityEngine_Transform__TransformPoint
                       (&UStack_a0,pUVar6,(UnityEngine_Vector3_o *)&UStack_e8,(MethodInfo *)0x0);
    UVar4 = *pUVar7;
    SStack_158.fields._index = (int32_t)pUVar7[1].x;
    SStack_158.fields._list = (System_Collections_Generic_List_T__o *)UVar4;
    if (*(int *)&pIVar2[1].klass == 3) {
      if ((UnityEngine_Joint2D_o *)pIVar2[6].monitor != (UnityEngine_Joint2D_o *)0x0) {
        pUVar5 = (UnityEngine_Component_o *)
                 UnityEngine_Joint2D__get_connectedBody
                           ((UnityEngine_Joint2D_o *)pIVar2[6].monitor,(MethodInfo *)0x0);
        if (pUVar5 != (UnityEngine_Component_o *)0x0) {
          pUVar6 = UnityEngine_Component__get_transform(pUVar5,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = (UnityEngine_Vector2_Fields *)
                     UnityEngine_Transform__get_position(aUStack_90,pUVar6,(MethodInfo *)0x0);
            SStack_158.fields._list = *(System_Collections_Generic_List_T__o **)pUVar7;
            fVar8 = SUB84(SStack_158.fields._list,0);
            fVar9 = SUB84(SStack_158.fields._list,4);
            SStack_158.fields._index = (int32_t)pUVar7[1].x;
            goto LAB_1805b3836;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_1805b39e2:
      FUN_1802b5710();
      FUN_1802b1490();
LAB_1805b39ed:
      FUN_1802b5710();
      goto LAB_1805b39f2;
    }
LAB_1805b3836:
    __this_00 = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
    pointA.fields.y = fVar9;
    pointA.fields.x = fVar8;
    Pair2D___ctor(__this_00,pointA,(UnityEngine_Vector2_o)UVar4,(MethodInfo *)0x0);
    __this_01 = Pair2D__GetList(slice,false,(MethodInfo *)0x0);
    if (__this_01 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_1805b39ed;
    System_Collections_Generic_List<object>__GetEnumerator
              (&SStack_158,(System_Collections_Generic_List_object__o *)__this_01,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Pair2D>_GetEnumerator__)
    ;
    SStack_110.fields._index = SStack_158.fields._index;
    SStack_110.fields._list = SStack_158.fields._list;
    SStack_110.fields._version = SStack_158.fields._version;
    SStack_110.fields._current = SStack_158.fields._current;
    auStack_128 = (undefined  [8])0x0;
    uStack_120 = (Il2CppObject *)&SStack_110;
    while( true ) {
      bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        (&SStack_110,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Pair2D>_MoveNext__);
      lineA = (Pair2D_o *)SStack_110.fields._current;
      if (!bVar3) break;
      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = Math2D__LineIntersectLine(lineA,__this_00,(MethodInfo *)0x0);
      if (bVar3) {
        if (pIVar2 == (Il2CppObject *)0x0) goto LAB_1805b39e2;
        obj = (UnityEngine_Object_o *)pIVar2[6].monitor;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&SStack_110,
                        Method_System_Collections_Generic_List_Enumerator<Pair2D>_Dispose__);
  }
  FUN_1802b5710();
LAB_1805b3a15:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2DJoints :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
