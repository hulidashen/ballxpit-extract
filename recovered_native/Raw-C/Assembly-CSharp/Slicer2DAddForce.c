/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2DAddForce :: public static void LinearSlice(Slice2D slice, float forceAmount) { } | RVA 0x5B0440 | VA 0x1805B0440 | Ghidra 函数: Slicer2DAddForce$$LinearSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce__LinearSlice(Slice2D_o *slice,float forceAmount,MethodInfo *method)

{
  code *pcVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  UnityEngine_GameObject_o *item;
  bool bVar6;
  int32_t index;
  Vector2D_o *pVVar7;
  Vector2D_o *pVVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  UnityEngine_Vector2_o v;
  System_Collections_Generic_List_GameObject__o *pSVar10;
  UnityEngine_Object_o *exists;
  System_Collections_Generic_List_Polygon2D__o *__this;
  int64_t iVar11;
  UnityEngine_Rect_o *pUVar12;
  UnityEngine_Vector2_o UVar13;
  UnityEngine_Vector2_o UVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined auStack_f0 [8];
  float fStack_e8;
  float fStack_e4;
  UnityEngine_GameObject_o *pUStack_e0;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  UnityEngine_GameObject_o *pUStack_c8;
  
  if (DAT_18344296b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344296b = '\x01';
  }
  if ((slice != (Slice2D_o *)0x0) &&
     (pSVar9 = (slice->fields).slice, pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0))
  {
    pVVar7 = (Vector2D_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar9,1,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    pSVar9 = (slice->fields).slice;
    if (pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
      pVVar8 = (Vector2D_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar9,0,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Vector2D>_get_Item__);
      dVar2 = Vector2D__Atan2(pVVar7,pVVar8,(MethodInfo *)0x0);
      pSVar9 = (slice->fields).slice;
      if (pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        pVVar7 = (Vector2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar9,1,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        pSVar9 = (slice->fields).slice;
        if (pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          pVVar8 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar9,0,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar3 = Vector2D__Atan2(pVVar7,pVVar8,(MethodInfo *)0x0);
          pSVar9 = Slice2D__GetCollisions(slice,(MethodInfo *)0x0);
          if (pSVar9 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
            pVVar7 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar9,0,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pVVar8 = (Vector2D_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar9,1,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Vector2D>_get_Item__);
            pVVar7 = Vector2D__op_Addition(pVVar7,pVVar8,(MethodInfo *)0x0);
            pVVar7 = Vector2D__op_Division(pVVar7,2.0,(MethodInfo *)0x0);
            if (pVVar7 != (Vector2D_o *)0x0) {
              v = Vector2D__ToVector2(pVVar7,(MethodInfo *)0x0);
              pSVar10 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
              if (pSVar10 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                System_Collections_Generic_List<object>__GetEnumerator
                          ((System_Collections_Generic_List_Enumerator_T__o *)auStack_f0,
                           (System_Collections_Generic_List_object__o *)pSVar10,
                           (MethodInfo_1366290 *)
                           Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
                fStack_d8 = (float)auStack_f0._0_4_;
                fStack_d4 = (float)auStack_f0._4_4_;
                fStack_d0 = fStack_e8;
                fStack_cc = fStack_e4;
                pUStack_c8 = pUStack_e0;
LAB_1805b06b0:
                do {
                  bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                    ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_d8,
                                     (MethodInfo_10BF4A0 *)
                                     Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                    );
                  item = pUStack_c8;
                  if (!bVar6) {
                    Mathk__Log__ICF1633((Il2CppObject *)&fStack_d8,
                                        Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                                       );
                    return;
                  }
                  if (pUStack_c8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b094a;
                  exists = (UnityEngine_Object_o *)
                           UnityEngine_GameObject__GetComponent<object>
                                     (pUStack_c8,
                                      (MethodInfo_9017D0 *)
                                      Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar6 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
                } while (!bVar6);
                __this = Slice2D__GetPolygons(slice,(MethodInfo *)0x0);
                pSVar10 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
                if (pSVar10 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                  index = System_Collections_Generic_List<object>__IndexOf
                                    ((System_Collections_Generic_List_object__o *)pSVar10,
                                     (Il2CppObject *)item,
                                     (MethodInfo_13D2B00 *)
                                     Method_System_Collections_Generic_List<GameObject>_IndexOf__);
                  if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
                    iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       ((System_Collections_Generic_List_long__o *)__this,index,
                                        (MethodInfo_1370710 *)
                                        Method_System_Collections_Generic_List<Polygon2D>_get_Item__
                                       );
                    if (iVar11 != 0) {
                      if (DAT_183442a16 == '\0') {
                        FUN_1802b54c0(&Math2D_TypeInfo);
                        DAT_183442a16 = '\x01';
                      }
                      pSVar9 = *(System_Collections_Generic_List_Vector2D__o **)(iVar11 + 0x10);
                      if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      pUVar12 = Math2D__GetBounds((UnityEngine_Rect_o *)auStack_f0,pSVar9,
                                                  (MethodInfo *)0x0);
                      fVar17 = (pUVar12->fields).m_XMin;
                      fVar16 = (pUVar12->fields).m_YMin;
                      fVar4 = (pUVar12->fields).m_Width;
                      fVar5 = (pUVar12->fields).m_Height;
                      UVar13 = Extensions_Vector2Extension__Push
                                         (v,(float)dVar2 - 1.570796,1.0,(MethodInfo *)0x0);
                      UVar14 = Extensions_Vector2Extension__Push
                                         (v,(float)dVar3 + 1.570796,1.0,(MethodInfo *)0x0);
                      fVar15 = (float)FUN_1803d3c20(UVar13.fields,
                                                    CONCAT44(fVar5 * 0.5 + fVar16,
                                                             fVar4 * 0.5 + fVar17));
                      fVar16 = (float)FUN_1803d3c20(UVar14.fields,
                                                    CONCAT44(fVar5 * 0.5 + fVar16,
                                                             fVar4 * 0.5 + fVar17));
                      fVar17 = (float)dVar2 - 1.570796;
                      if (fVar16 <= fVar15) {
                        fVar17 = (float)dVar3 + 1.570796;
                      }
                      fVar16 = (float)FUN_18034ca70(fVar17);
                      fVar17 = (float)FUN_18034bd60(fVar17);
                      if (exists != (UnityEngine_Object_o *)0x0) {
                        UVar13.fields.y = fVar16 * forceAmount;
                        UVar13.fields.x = fVar17 * forceAmount;
                        UnityEngine_Rigidbody2D__AddForce
                                  ((UnityEngine_Rigidbody2D_o *)exists,UVar13,(MethodInfo *)0x0);
                        goto LAB_1805b06b0;
                      }
                      FUN_1802b5710();
                    }
                    FUN_1802b5710();
                  }
                  FUN_1802b5710();
                }
                FUN_1802b5710();
LAB_1805b094a:
                FUN_1802b5710();
                FUN_1802b1490();
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2DAddForce :: public static void ComplexSlice(Slice2D slice, float forceAmount) { } | RVA 0x5AF5B0 | VA 0x1805AF5B0 | Ghidra 函数: Slicer2DAddForce$$ComplexSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce__ComplexSlice(Slice2D_o *slice,float forceAmount,MethodInfo *method)

{
  Pair2D_o *pPVar1;
  Vector2D_o *pVVar2;
  code *pcVar3;
  UnityEngine_Vector2_o position;
  UnityEngine_Vector2_o force;
  bool bVar4;
  System_Collections_Generic_List_GameObject__o *__this;
  UnityEngine_Object_o *exists;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Vector2D_o *pVVar5;
  int index;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined auStack_b0 [8];
  undefined8 uStack_a8;
  UnityEngine_GameObject_o *pUStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  UnityEngine_GameObject_o *pUStack_88;
  
  if (DAT_18344296c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    DAT_18344296c = '\x01';
  }
  if (slice != (Slice2D_o *)0x0) {
    __this = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
    if (__this != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      uStack_98 = auStack_b0._0_4_;
      uStack_94 = auStack_b0._4_4_;
      iStack_90 = (int32_t)uStack_a8;
      iStack_8c = uStack_a8._4_4_;
      pUStack_88 = pUStack_a0;
      auStack_b0 = (undefined  [8])0x0;
      uStack_a8 = (Il2CppObject *)&uStack_98;
      while( true ) {
        do {
          bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                            );
          if (!bVar4) {
            Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,
                                Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                               );
            return;
          }
          if (pUStack_88 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805af992;
          exists = (UnityEngine_Object_o *)
                   UnityEngine_GameObject__GetComponent<object>
                             (pUStack_88,
                              (MethodInfo_9017D0 *)
                              Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
          __this_00 = Slice2D__GetCollisions(slice,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar4 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
        } while (!bVar4);
        if (__this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        fVar8 = 2.0 / (float)(__this_00->fields)._size;
        for (index = 0; index < (__this_00->fields)._size + -1; index = index + 1) {
          if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Slicer2DAddForce_TypeInfo);
          }
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          pVVar5 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          if (pPVar1 == (Pair2D_o *)0x0) {
LAB_1805af988:
            FUN_1802b5710();
            goto LAB_1805af98d;
          }
          (pPVar1->fields).A = pVVar5;
          thunk_FUN_180331db0(&pPVar1->fields,pVVar5);
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          pVVar5 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,index + 1,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          if (pPVar1 == (Pair2D_o *)0x0) {
LAB_1805af983:
            FUN_1802b5710();
            goto LAB_1805af988;
          }
          (pPVar1->fields).B = pVVar5;
          thunk_FUN_180331db0(&(pPVar1->fields).B,pVVar5);
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          if (pPVar1 == (Pair2D_o *)0x0) {
LAB_1805af97e:
            FUN_1802b5710();
            goto LAB_1805af983;
          }
          Vector2D__Atan2((pPVar1->fields).B,(pPVar1->fields).A,(MethodInfo *)0x0);
          fVar6 = (float)FUN_18034bd60();
          fVar7 = (float)FUN_18034ca70();
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          if (pPVar1 == (Pair2D_o *)0x0) {
LAB_1805af979:
            FUN_1802b5710();
            goto LAB_1805af97e;
          }
          pVVar5 = (pPVar1->fields).A;
          if (pVVar5 == (Vector2D_o *)0x0) {
LAB_1805af974:
            FUN_1802b5710();
            goto LAB_1805af979;
          }
          pVVar2 = (Slicer2DAddForce_TypeInfo->static_fields->pair->fields).B;
          if (pVVar2 == (Vector2D_o *)0x0) {
            FUN_1802b5710();
            goto LAB_1805af974;
          }
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          position.fields.y =
               (float)((((pPVar1->fields).B)->fields).y + (((pPVar1->fields).A)->fields).y) * 0.5;
          position.fields.x = (float)((pVVar5->fields).x + (pVVar2->fields).x) * 0.5;
          force.fields.y = fVar7 * forceAmount * fVar8;
          force.fields.x = fVar6 * forceAmount * fVar8;
          PhysicsHelper2D__AddForceAtPosition
                    ((UnityEngine_Rigidbody2D_o *)exists,force,position,(MethodInfo *)0x0);
        }
      }
LAB_1805af98d:
      FUN_1802b5710();
LAB_1805af992:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2DAddForce :: public static void ExplodeByPoint(Slice2D slice, float forceAmount, Vector2D point) { } | RVA 0x5AFDA0 | VA 0x1805AFDA0 | Ghidra 函数: Slicer2DAddForce$$ExplodeByPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce__ExplodeByPoint
               (Slice2D_o *slice,float forceAmount,Vector2D_o *point,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point_00;
  System_Collections_Generic_List_Vector2D__o *pointsList;
  code *pcVar1;
  UnityEngine_Vector2_o position;
  double dVar2;
  UnityEngine_Vector2_o force;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_GameObject_o *__this;
  bool bVar7;
  System_Collections_Generic_List_GameObject__o *__this_00;
  UnityEngine_Object_o *exists;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar8;
  Vector2D_o *__this_02;
  System_Collections_Generic_List_Polygon2D__o *__this_03;
  int64_t iVar9;
  UnityEngine_Rect_o *pUVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_a8;
  undefined8 uStack_98;
  Il2CppObject *pIStack_90;
  undefined auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  UnityEngine_GameObject_o *pUStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_GameObject_o *pUStack_60;
  
  if (DAT_18344296d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_18344296d = '\x01';
  }
  if (slice != (Slice2D_o *)0x0) {
    __this_00 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
    if (__this_00 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      fStack_70 = (float)auStack_88._0_4_;
      fStack_6c = (float)auStack_88._4_4_;
      fStack_68 = fStack_80;
      fStack_64 = fStack_7c;
      pUStack_60 = pUStack_78;
      uStack_98 = 0;
      pIStack_90 = (Il2CppObject *)&fStack_70;
LAB_1805afeb2:
      do {
        bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_70,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
        ;
        __this = pUStack_60;
        if (!bVar7) {
          Mathk__Log__ICF1633((Il2CppObject *)&fStack_70,
                              Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                             );
          return;
        }
        if (pUStack_60 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b00cf;
        exists = (UnityEngine_Object_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUStack_60,
                            (MethodInfo_9017D0 *)
                            Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      } while (!bVar7);
      __this_01 = UnityEngine_GameObject__get_transform(__this,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(&UStack_a8,__this_01,(MethodInfo *)0x0);
        point_00 = *pUVar8;
        __this_02 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Vector2D___ctor(__this_02,(UnityEngine_Vector2_o)point_00,(MethodInfo *)0x0);
        dVar2 = Vector2D__Atan2(point,__this_02,(MethodInfo *)0x0);
        __this_03 = Polygon2DList__CreateFromGameObject(__this,(MethodInfo *)0x0);
        if (__this_03 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)__this_03,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
          if (iVar9 != 0) {
            if (DAT_183442a16 == '\0') {
              FUN_1802b54c0(&Math2D_TypeInfo);
              DAT_183442a16 = '\x01';
            }
            pointsList = *(System_Collections_Generic_List_Vector2D__o **)(iVar9 + 0x10);
            if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar10 = Math2D__GetBounds((UnityEngine_Rect_o *)auStack_88,pointsList,
                                        (MethodInfo *)0x0);
            fVar3 = (pUVar10->fields).m_XMin;
            fVar4 = (pUVar10->fields).m_YMin;
            fVar5 = (pUVar10->fields).m_Width;
            fVar6 = (pUVar10->fields).m_Height;
            fVar11 = (float)FUN_18034ca70((float)dVar2);
            fVar12 = (float)FUN_18034bd60((float)dVar2);
            position.fields.y = fVar6 * 0.5 + fVar4;
            position.fields.x = fVar5 * 0.5 + fVar3;
            force.fields.y = fVar11 * forceAmount;
            force.fields.x = fVar12 * forceAmount;
            PhysicsHelper2D__AddForceAtPosition
                      ((UnityEngine_Rigidbody2D_o *)exists,force,position,(MethodInfo *)0x0);
            goto LAB_1805afeb2;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_1805b00cf:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2DAddForce :: public static void ExplodeInPoint(Slice2D slice, float forceAmount, Vector2D point) { } | RVA 0x5B00F0 | VA 0x1805B00F0 | Ghidra 函数: Slicer2DAddForce$$ExplodeInPoint ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce__ExplodeInPoint
               (Slice2D_o *slice,float forceAmount,Vector2D_o *point,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point_00;
  System_Collections_Generic_List_Vector2D__o *pointsList;
  code *pcVar1;
  UnityEngine_Vector2_o position;
  double dVar2;
  UnityEngine_Vector2_o force;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  UnityEngine_GameObject_o *__this;
  bool bVar7;
  System_Collections_Generic_List_GameObject__o *__this_00;
  UnityEngine_Object_o *exists;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector2_Fields *pUVar8;
  Vector2D_o *__this_02;
  System_Collections_Generic_List_Polygon2D__o *__this_03;
  int64_t iVar9;
  UnityEngine_Rect_o *pUVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o UStack_a8;
  undefined8 uStack_98;
  Il2CppObject *pIStack_90;
  undefined auStack_88 [8];
  float fStack_80;
  float fStack_7c;
  UnityEngine_GameObject_o *pUStack_78;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  UnityEngine_GameObject_o *pUStack_60;
  
  if (DAT_18344296e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_18344296e = '\x01';
  }
  if (slice != (Slice2D_o *)0x0) {
    __this_00 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
    if (__this_00 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_88,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      fStack_70 = (float)auStack_88._0_4_;
      fStack_6c = (float)auStack_88._4_4_;
      fStack_68 = fStack_80;
      fStack_64 = fStack_7c;
      pUStack_60 = pUStack_78;
      uStack_98 = 0;
      pIStack_90 = (Il2CppObject *)&fStack_70;
LAB_1805b0202:
      do {
        bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_70,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
        ;
        __this = pUStack_60;
        if (!bVar7) {
          Mathk__Log__ICF1633((Il2CppObject *)&fStack_70,
                              Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                             );
          return;
        }
        if (pUStack_60 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b041f;
        exists = (UnityEngine_Object_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUStack_60,
                            (MethodInfo_9017D0 *)
                            Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar7 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      } while (!bVar7);
      __this_01 = UnityEngine_GameObject__get_transform(__this,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        pUVar8 = (UnityEngine_Vector2_Fields *)
                 UnityEngine_Transform__get_position(&UStack_a8,__this_01,(MethodInfo *)0x0);
        point_00 = *pUVar8;
        __this_02 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
        Vector2D___ctor(__this_02,(UnityEngine_Vector2_o)point_00,(MethodInfo *)0x0);
        dVar2 = Vector2D__Atan2(point,__this_02,(MethodInfo *)0x0);
        __this_03 = Polygon2DList__CreateFromGameObject(__this,(MethodInfo *)0x0);
        if (__this_03 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
          iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)__this_03,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
          if (iVar9 != 0) {
            if (DAT_183442a16 == '\0') {
              FUN_1802b54c0(&Math2D_TypeInfo);
              DAT_183442a16 = '\x01';
            }
            pointsList = *(System_Collections_Generic_List_Vector2D__o **)(iVar9 + 0x10);
            if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar10 = Math2D__GetBounds((UnityEngine_Rect_o *)auStack_88,pointsList,
                                        (MethodInfo *)0x0);
            fVar3 = (pUVar10->fields).m_XMin;
            fVar4 = (pUVar10->fields).m_YMin;
            fVar5 = (pUVar10->fields).m_Width;
            fVar6 = (pUVar10->fields).m_Height;
            fVar11 = (float)FUN_18034ca70((float)dVar2);
            fVar12 = (float)FUN_18034bd60((float)dVar2);
            position.fields.y = fVar6 * 0.5 + fVar4;
            position.fields.x = fVar5 * 0.5 + fVar3;
            force.fields.y = fVar11 * forceAmount;
            force.fields.x = fVar12 * forceAmount;
            PhysicsHelper2D__AddForceAtPosition
                      ((UnityEngine_Rigidbody2D_o *)exists,force,position,(MethodInfo *)0x0);
            goto LAB_1805b0202;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_1805b041f:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2DAddForce :: public static void LinearTrail(Slice2D slice, float forceAmount) { } | RVA 0x5B0960 | VA 0x1805B0960 | Ghidra 函数: Slicer2DAddForce$$LinearTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce__LinearTrail(Slice2D_o *slice,float forceAmount,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o force;
  double dVar2;
  bool bVar3;
  System_Collections_Generic_List_GameObject__o *__this;
  UnityEngine_Object_o *exists;
  Vector2D_o *a;
  Vector2D_o *b;
  System_Collections_Generic_List_Vector2D__o *pSVar4;
  UnityEngine_Vector2_o position;
  float fVar5;
  float fVar6;
  undefined auStack_c8 [8];
  undefined8 uStack_c0;
  UnityEngine_GameObject_o *pUStack_b8;
  undefined auStack_b0 [8];
  int32_t iStack_a8;
  int32_t iStack_a4;
  Vector2D_o *pVStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  int32_t iStack_8c;
  UnityEngine_GameObject_o *pUStack_88;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  Vector2D_o *pVStack_60;
  
  if (DAT_18344296f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344296f = '\x01';
  }
  _auStack_b0 = (Il2CppObject)ZEXT816(0);
  pVStack_a0 = (Vector2D_o *)0x0;
  if (slice != (Slice2D_o *)0x0) {
    __this = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
    if (__this != (System_Collections_Generic_List_GameObject__o *)0x0) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_c8,
                 (System_Collections_Generic_List_object__o *)__this,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      uStack_98 = auStack_c8._0_4_;
      uStack_94 = auStack_c8._4_4_;
      iStack_90 = (int32_t)uStack_c0;
      iStack_8c = uStack_c0._4_4_;
      pUStack_88 = pUStack_b8;
LAB_1805b0a93:
      do {
        bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_98,
                           (MethodInfo_10BF4A0 *)
                           Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__)
        ;
        if (!bVar3) {
          Mathk__Log__ICF1633((Il2CppObject *)&uStack_98,
                              Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__
                             );
          return;
        }
        if (pUStack_88 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805b0cb4;
        exists = (UnityEngine_Object_o *)
                 UnityEngine_GameObject__GetComponent<object>
                           (pUStack_88,
                            (MethodInfo_9017D0 *)
                            Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar3 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      } while (!bVar3);
      pSVar4 = (slice->fields).slice;
      if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
        a = (Vector2D_o *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,0,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<Vector2D>_get_Item__);
        pSVar4 = (slice->fields).slice;
        if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
          b = (Vector2D_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,1,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          dVar2 = Vector2D__Atan2(a,b,(MethodInfo *)0x0);
          pSVar4 = Slice2D__GetCollisions(slice,(MethodInfo *)0x0);
          if (pSVar4 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_70,
                       (System_Collections_Generic_List_object__o *)pSVar4,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
            auStack_b0._4_4_ = uStack_6c;
            auStack_b0._0_4_ = uStack_70;
            iStack_a8 = iStack_68;
            iStack_a4 = iStack_64;
            pVStack_a0 = pVStack_60;
            auStack_c8 = (undefined  [8])0x0;
            uStack_c0 = (Il2CppObject *)auStack_b0;
            while( true ) {
              bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_b0,
                                 (MethodInfo_10BF4A0 *)
                                 Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__
                                );
              if (!bVar3) break;
              fVar5 = (float)FUN_18034ca70((float)dVar2);
              fVar6 = (float)FUN_18034bd60((float)dVar2);
              if (pVStack_a0 == (Vector2D_o *)0x0) {
                FUN_1802b5710();
                FUN_1802b1490();
                goto LAB_1805b0ca5;
              }
              position = Vector2D__ToVector2(pVStack_a0,(MethodInfo *)0x0);
              force.fields.y = fVar5 * forceAmount;
              force.fields.x = fVar6 * forceAmount;
              PhysicsHelper2D__AddForceAtPosition
                        ((UnityEngine_Rigidbody2D_o *)exists,force,position,(MethodInfo *)0x0);
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_b0,
                                Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__
                               );
            goto LAB_1805b0a93;
          }
LAB_1805b0ca5:
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
LAB_1805b0cb4:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2DAddForce :: public static void ComplexTrail(Slice2D slice, float forceAmount) { } | RVA 0x5AF9B0 | VA 0x1805AF9B0 | Ghidra 函数: Slicer2DAddForce$$ComplexTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce__ComplexTrail(Slice2D_o *slice,float forceAmount,MethodInfo *method)

{
  Pair2D_o *pPVar1;
  Slicer2DAddForce_StaticFields *pSVar2;
  Vector2D_o *pVVar3;
  code *pcVar4;
  UnityEngine_Vector2_o position;
  UnityEngine_Vector2_o force;
  bool bVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  UnityEngine_GameObject_o *__this;
  UnityEngine_Object_o *exists;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Vector2D_o *pVVar7;
  int index;
  int index_00;
  float fVar8;
  float fVar9;
  
  if (DAT_183442970 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    DAT_183442970 = '\x01';
  }
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  index_00 = 0;
  if (slice != (Slice2D_o *)0x0) {
    while (pSVar6 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0),
          pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
      if ((pSVar6->fields)._size <= index_00) {
        return;
      }
      pSVar6 = Slice2D__GetGameObjects(slice,(MethodInfo *)0x0);
      if ((pSVar6 == (System_Collections_Generic_List_GameObject__o *)0x0) ||
         (__this = (UnityEngine_GameObject_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<GameObject>_get_Item__),
         __this == (UnityEngine_GameObject_o *)0x0)) break;
      exists = (UnityEngine_Object_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (__this,(MethodInfo_9017D0 *)
                                 Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
      if (bVar5) {
        __this_00 = Slice2D__GetCollisions(slice,(MethodInfo *)0x0);
        if (__this_00 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
        fVar9 = 2.0 / (float)(__this_00->fields)._size;
        for (index = 0; index < (__this_00->fields)._size; index = index + 1) {
          pVVar7 = (Vector2D_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Vector2D>_get_Item__);
          if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          if (pPVar1 == (Pair2D_o *)0x0) goto LAB_1805afd92;
          (pPVar1->fields).A = pVVar7;
          thunk_FUN_180331db0(&pPVar1->fields,pVVar7);
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          if (pPVar1 == (Pair2D_o *)0x0) goto LAB_1805afd92;
          if ((pPVar1->fields).A != (Vector2D_o *)0x0) {
            if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
            if (pPVar1 == (Pair2D_o *)0x0) goto LAB_1805afd92;
            if ((pPVar1->fields).B != (Vector2D_o *)0x0) {
              if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
              if (pPVar1 == (Pair2D_o *)0x0) goto LAB_1805afd92;
              Vector2D__Atan2((pPVar1->fields).A,(pPVar1->fields).B,(MethodInfo *)0x0);
              fVar8 = (float)FUN_18034bd60();
              (Slicer2DAddForce_TypeInfo->static_fields->force).fields.x = fVar8 * forceAmount;
              fVar8 = (float)FUN_18034ca70();
              (Slicer2DAddForce_TypeInfo->static_fields->force).fields.y = fVar8 * forceAmount;
              pSVar2 = Slicer2DAddForce_TypeInfo->static_fields;
              if ((pSVar2->pair == (Pair2D_o *)0x0) ||
                 (pVVar7 = (pSVar2->pair->fields).A, pVVar7 == (Vector2D_o *)0x0))
              goto LAB_1805afd92;
              pPVar1 = pSVar2->pair;
              pVVar3 = (pPVar1->fields).B;
              if (pVVar3 == (Vector2D_o *)0x0) goto LAB_1805afd92;
              force.fields.y = fVar9 * (pSVar2->force).fields.y;
              force.fields.x = fVar9 * (pSVar2->force).fields.x;
              position.fields.y =
                   (float)((((pPVar1->fields).B)->fields).y + (((pPVar1->fields).A)->fields).y) *
                   0.5;
              position.fields.x = (float)((pVVar3->fields).x + (pVVar7->fields).x) * 0.5;
              PhysicsHelper2D__AddForceAtPosition
                        ((UnityEngine_Rigidbody2D_o *)exists,force,position,(MethodInfo *)0x0);
            }
          }
          if (*(int *)&(Slicer2DAddForce_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pPVar1 = Slicer2DAddForce_TypeInfo->static_fields->pair;
          if (pPVar1 == (Pair2D_o *)0x0) goto LAB_1805afd92;
          (pPVar1->fields).B = (pPVar1->fields).A;
          thunk_FUN_180331db0(&(pPVar1->fields).B);
        }
      }
      index_00 = index_00 + 1;
    }
  }
LAB_1805afd92:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Slicer2DAddForce :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Slicer2DAddForce :: private static void .cctor() { } | RVA 0x5B0CD0 | VA 0x1805B0CD0 | Ghidra 函数: Slicer2DAddForce$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2DAddForce___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Pair2D_o *msg;
  uint uVar4;
  
  if (DAT_183442971 == '\0') {
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Slicer2DAddForce_TypeInfo);
    DAT_183442971 = '\x01';
  }
  (Slicer2DAddForce_TypeInfo->static_fields->force).fields = (UnityEngine_Vector2_Fields)0x0;
  msg = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).A = (Vector2D_o *)0x0;
  thunk_FUN_180331db0(&msg->fields,0);
  (msg->fields).B = (Vector2D_o *)0x0;
  thunk_FUN_180331db0(&(msg->fields).B,0);
  Slicer2DAddForce_TypeInfo->static_fields->pair = msg;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&Slicer2DAddForce_TypeInfo->static_fields->pair >> 0xc);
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
