/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DAnchor :: public Slicer2DAnchor Copy() { } | RVA 0x67C7D0 | VA 0x18067C7D0 | Ghidra 函数: Slicer2D.Slicer2DAnchor$$Copy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Slicer2D_Slicer2DAnchor_o *
Slicer2D_Slicer2DAnchor__Copy(Slicer2D_Slicer2DAnchor_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Slicer2D_Slicer2DAnchor_o *pSVar2;
  
  if (DAT_183443140 == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DAnchor_TypeInfo);
    DAT_183443140 = '\x01';
  }
  pSVar2 = (Slicer2D_Slicer2DAnchor_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DAnchor_TypeInfo);
  Slicer2D_Slicer2DAnchor___ctor(pSVar2,(MethodInfo *)0x0);
  if (pSVar2 != (Slicer2D_Slicer2DAnchor_o *)0x0) {
    (pSVar2->fields).anchorsList = (__this->fields).anchorsList;
    thunk_FUN_180331db0(&(pSVar2->fields).anchorsList);
    (pSVar2->fields).anchorType = (__this->fields).anchorType;
    (pSVar2->fields).anchorPolygons = (__this->fields).anchorPolygons;
    thunk_FUN_180331db0(&(pSVar2->fields).anchorPolygons);
    (pSVar2->fields).anchorColliders = (__this->fields).anchorColliders;
    thunk_FUN_180331db0(&(pSVar2->fields).anchorColliders);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (Slicer2D_Slicer2DAnchor_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== Slicer2D.Slicer2DAnchor :: public static Polygon2D GetPolygonInWorldSpace(Slicer2D slicer, Polygon2D poly) { } | RVA 0x67C870 | VA 0x18067C870 | Ghidra 函数: Slicer2D.Slicer2DAnchor$$GetPolygonInWorldSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o *
Slicer2D_Slicer2DAnchor__GetPolygonInWorldSpace
          (Slicer2D_Slicer2D_o *slicer,Polygon2D_o *poly,MethodInfo *method)

{
  Slicer2D_Slicer2DAnchor_o *pSVar1;
  System_Collections_Generic_List_Polygon2D__o *__this;
  System_Collections_Generic_List_Collider2D__o *__this_00;
  code *pcVar2;
  int32_t index;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Transform_o *transform;
  Polygon2D_o *pPVar3;
  
  if (DAT_183443141 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_IndexOf__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>_get_Item__);
    DAT_183443141 = '\x01';
  }
  if ((slicer != (Slicer2D_Slicer2D_o *)0x0) &&
     (pSVar1 = (slicer->fields).anchor, pSVar1 != (Slicer2D_Slicer2DAnchor_o *)0x0)) {
    __this = (pSVar1->fields).anchorPolygons;
    __this_00 = (pSVar1->fields).anchorColliders;
    if (__this != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      index = System_Collections_Generic_List<object>__IndexOf
                        ((System_Collections_Generic_List_object__o *)__this,(Il2CppObject *)poly,
                         (MethodInfo_13D2B00 *)
                         Method_System_Collections_Generic_List<Polygon2D>_IndexOf__);
      if (__this_00 != (System_Collections_Generic_List_Collider2D__o *)0x0) {
        __this_01 = (UnityEngine_Component_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)__this_00,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D>_get_Item__);
        if (__this_01 != (UnityEngine_Component_o *)0x0) {
          transform = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
          if (poly != (Polygon2D_o *)0x0) {
            pPVar3 = Polygon2D__ToWorldSpace(poly,transform,(MethodInfo *)0x0);
            return pPVar3;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar3 = (Polygon2D_o *)(*pcVar2)();
  return pPVar3;
}

/* ==================== Slicer2D.Slicer2DAnchor :: public static bool OnAnchorSlice(Slicer2D slicer, Slice2D sliceResult) { } | RVA 0x67D0F0 | VA 0x18067D0F0 | Ghidra 函数: Slicer2D.Slicer2DAnchor$$OnAnchorSlice ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Slicer2D_Slicer2DAnchor__OnAnchorSlice
               (Slicer2D_Slicer2D_o *slicer,Slice2D_o *sliceResult,MethodInfo *method)

{
  Slicer2DEventHandling_o *__this;
  Slicer2D_Slicer2DAnchor_o *pSVar1;
  code *pcVar2;
  Polygon2D_o *polyA;
  bool bVar3;
  bool bVar4;
  undefined uVar5;
  System_Collections_Generic_List_Polygon2D__o *pSVar6;
  System_Collections_Generic_List_object__o *__this_00;
  Polygon2D_o *polyB;
  undefined auStack_98 [8];
  undefined8 uStack_90;
  Polygon2D_o *pPStack_88;
  undefined auStack_80 [8];
  int32_t iStack_78;
  int32_t iStack_74;
  Polygon2D_o *pPStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int32_t iStack_60;
  int32_t iStack_5c;
  Polygon2D_o *pPStack_58;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  Polygon2D_o *pPStack_30;
  
  if (DAT_183443142 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183443142 = '\x01';
  }
  _auStack_80 = (Il2CppObject)ZEXT816(0);
  pPStack_70 = (Polygon2D_o *)0x0;
  if ((slicer != (Slicer2D_Slicer2D_o *)0x0) &&
     (__this = (slicer->fields).eventHandler, __this != (Slicer2DEventHandling_o *)0x0)) {
    bVar3 = Slicer2DEventHandling__AnchorSliceEvent(__this,sliceResult,(MethodInfo *)0x0);
    if ((!bVar3) ||
       (bVar3 = Slicer2DEventHandling__GlobalSliceEvent(sliceResult,(MethodInfo *)0x0), !bVar3)) {
      return false;
    }
    pSVar1 = (slicer->fields).anchor;
    if (pSVar1 != (Slicer2D_Slicer2DAnchor_o *)0x0) {
      if ((pSVar1->fields).anchorType != 2) {
        return true;
      }
      if (sliceResult != (Slice2D_o *)0x0) {
        pSVar6 = Slice2D__GetPolygons(sliceResult,(MethodInfo *)0x0);
        __this_00 = (System_Collections_Generic_List_object__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
        System_Collections_Generic_List<object>___ctor
                  (__this_00,(System_Collections_Generic_IEnumerable_T__o *)pSVar6,
                   (MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
        if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
          System_Collections_Generic_List<object>__GetEnumerator
                    ((System_Collections_Generic_List_Enumerator_T__o *)auStack_98,__this_00,
                     (MethodInfo_1366290 *)
                     Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
          uStack_68 = auStack_98._0_4_;
          uStack_64 = auStack_98._4_4_;
          iStack_60 = (int32_t)uStack_90;
          iStack_5c = uStack_90._4_4_;
          pPStack_58 = pPStack_88;
          while( true ) {
            bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                              ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_68,
                               (MethodInfo_10BF4A0 *)
                               Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                              );
            polyA = pPStack_58;
            if (!bVar3) {
              Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              return true;
            }
            bVar3 = true;
            pSVar1 = (slicer->fields).anchor;
            if (pSVar1 == (Slicer2D_Slicer2DAnchor_o *)0x0) break;
            pSVar6 = (pSVar1->fields).anchorPolygons;
            if (pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18067d409;
            System_Collections_Generic_List<object>__GetEnumerator
                      ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_40,
                       (System_Collections_Generic_List_object__o *)pSVar6,
                       (MethodInfo_1366290 *)
                       Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
            auStack_80._4_4_ = uStack_3c;
            auStack_80._0_4_ = uStack_40;
            iStack_78 = iStack_38;
            iStack_74 = iStack_34;
            pPStack_70 = pPStack_30;
            auStack_98 = (undefined  [8])0x0;
            uStack_90 = (Il2CppObject *)auStack_80;
            while (bVar4 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                     ((System_Collections_Generic_List_Enumerator_T__o *)auStack_80,
                                      (MethodInfo_10BF4A0 *)
                                      Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                     ), bVar4) {
              polyB = Slicer2D_Slicer2DAnchor__GetPolygonInWorldSpace
                                (slicer,pPStack_70,(MethodInfo *)0x0);
              if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar4 = Math2D__PolyCollidePoly(polyA,polyB,(MethodInfo *)0x0);
              if (bVar4) {
                bVar3 = false;
              }
            }
            Mathk__Log__ICF1633((Il2CppObject *)auStack_80,
                                Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                               );
            if (bVar3) {
              Mathk__Log__ICF1633((Il2CppObject *)&uStack_68,
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__
                                 );
              return false;
            }
          }
          goto LAB_18067d40e;
        }
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067d409:
  FUN_1802b5710();
LAB_18067d40e:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  uVar5 = (*pcVar2)();
  return (bool)uVar5;
}

/* ==================== Slicer2D.Slicer2DAnchor :: public static void OnAnchorSliceResult(Slicer2D slicer, Slice2D sliceResult) { } | RVA 0x67C930 | VA 0x18067C930 | Ghidra 函数: Slicer2D.Slicer2DAnchor$$OnAnchorSliceResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DAnchor__OnAnchorSliceResult
               (Slicer2D_Slicer2D_o *slicer,Slice2D_o *sliceResult,MethodInfo *method)

{
  int iVar1;
  Slicer2D_Slicer2DAnchor_o *pSVar2;
  Slicer2DEventHandling_o *__this;
  code *pcVar3;
  Polygon2D_o *pPVar4;
  bool bVar5;
  bool bVar6;
  System_Collections_Generic_List_GameObject__o *newGameObjects;
  System_Collections_Generic_List_GameObject__o *__this_00;
  System_Collections_Generic_List_Polygon2D__o *pSVar7;
  Polygon2D_o *pPVar8;
  UnityEngine_Transform_o *transform;
  Polygon2D_o *polyB;
  UnityEngine_Object_o *pUVar9;
  Il2CppObject *pIVar10;
  Il2CppClass *pIVar11;
  char *pcVar12;
  System_Collections_Generic_List_int__o *pSVar13;
  UnityEngine_GameObject_o *originGameObject;
  Slice2D_o *__this_01;
  undefined auStack_d8 [8];
  undefined8 uStack_d0;
  Polygon2D_o *pPStack_c8;
  System_Collections_Generic_List_GameObject__o *pSStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int32_t iStack_b0;
  int32_t iStack_ac;
  Polygon2D_o *pPStack_a8;
  undefined8 uStack_a0;
  Il2CppObject *pIStack_98;
  undefined auStack_90 [8];
  int32_t iStack_88;
  int32_t iStack_84;
  Polygon2D_o *pPStack_80;
  Polygon2D_o *pPStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int32_t iStack_68;
  int32_t iStack_64;
  Polygon2D_o *pPStack_60;
  
  if (DAT_183443143 == '\0') {
    FUN_1802b54c0(&UnityEngine_Collider2D___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<GameObject>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Polygon2D>_get_Current__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GameObject>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Collider2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<GameObject>_TypeInfo);
    FUN_1802b54c0(&Math2D_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DAnchor_TypeInfo);
    DAT_183443143 = '\x01';
  }
  _auStack_90 = (Il2CppObject)ZEXT816(0);
  pPStack_80 = (Polygon2D_o *)0x0;
  if (((slicer != (Slicer2D_Slicer2D_o *)0x0) &&
      (pSVar2 = (slicer->fields).anchor, pSVar2 != (Slicer2D_Slicer2DAnchor_o *)0x0)) &&
     (pSVar7 = (pSVar2->fields).anchorPolygons,
     pSVar7 != (System_Collections_Generic_List_Polygon2D__o *)0x0)) {
    if ((pSVar7->fields)._size < 1) {
      return;
    }
    newGameObjects =
         (System_Collections_Generic_List_GameObject__o *)
         thunk_FUN_1802f0450(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)newGameObjects,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<GameObject>__ctor__);
    pSStack_c0 = newGameObjects;
    if ((sliceResult != (Slice2D_o *)0x0) &&
       (__this_00 = Slice2D__GetGameObjects(sliceResult,(MethodInfo *)0x0),
       __this_00 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_d8,
                 (System_Collections_Generic_List_object__o *)__this_00,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
      uStack_b8 = auStack_d8._0_4_;
      uStack_b4 = auStack_d8._4_4_;
      iStack_b0 = (int32_t)uStack_d0;
      iStack_ac = uStack_d0._4_4_;
      pPStack_a8 = pPStack_c8;
      uStack_a0 = 0;
      pIStack_98 = (Il2CppObject *)&uStack_b8;
      while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                               ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_b8,
                                (MethodInfo_10BF4A0 *)
                                Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                               ), pPVar4 = pPStack_a8, bVar5) {
        pPStack_78 = pPStack_a8;
        pSVar7 = Polygon2DList__CreateFromGameObject
                           ((UnityEngine_GameObject_o *)pPStack_a8,(MethodInfo *)0x0);
        if (pSVar7 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18067d097;
        pPVar8 = (Polygon2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar7,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
        if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_18067d092;
        transform = UnityEngine_GameObject__get_transform
                              ((UnityEngine_GameObject_o *)pPVar4,(MethodInfo *)0x0);
        if (pPVar8 == (Polygon2D_o *)0x0) goto LAB_18067d08d;
        pPVar8 = Polygon2D__ToWorldSpace(pPVar8,transform,(MethodInfo *)0x0);
        bVar5 = true;
        pSVar2 = (slicer->fields).anchor;
        if (pSVar2 == (Slicer2D_Slicer2DAnchor_o *)0x0) goto LAB_18067d088;
        pSVar7 = (pSVar2->fields).anchorPolygons;
        if (pSVar7 == (System_Collections_Generic_List_Polygon2D__o *)0x0) goto LAB_18067d083;
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_70,
                   (System_Collections_Generic_List_object__o *)pSVar7,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<Polygon2D>_GetEnumerator__);
        auStack_90._4_4_ = uStack_6c;
        auStack_90._0_4_ = uStack_70;
        iStack_88 = iStack_68;
        iStack_84 = iStack_64;
        pPStack_80 = pPStack_60;
        auStack_d8 = (undefined  [8])0x0;
        uStack_d0 = (Il2CppObject *)auStack_90;
        while (bVar6 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)auStack_90,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<Polygon2D>_MoveNext__
                                 ), bVar6) {
          polyB = Slicer2D_Slicer2DAnchor__GetPolygonInWorldSpace
                            (slicer,pPStack_80,(MethodInfo *)0x0);
          if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar6 = Math2D__PolyCollidePoly(pPVar8,polyB,(MethodInfo *)0x0);
          if (bVar6) {
            bVar5 = false;
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_90,
                            Method_System_Collections_Generic_List_Enumerator<Polygon2D>_Dispose__);
        if (bVar5) {
          if (newGameObjects == (System_Collections_Generic_List_GameObject__o *)0x0)
          goto LAB_18067d07e;
          FUN_180001f30(newGameObjects,pPVar4,
                        Method_System_Collections_Generic_List<GameObject>_Add__);
        }
      }
      Mathk__Log__ICF1633(pIStack_98,
                          Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__);
      if (newGameObjects != (System_Collections_Generic_List_GameObject__o *)0x0) {
        System_Collections_Generic_List<object>__GetEnumerator
                  ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_70,
                   (System_Collections_Generic_List_object__o *)newGameObjects,
                   (MethodInfo_1366290 *)
                   Method_System_Collections_Generic_List<GameObject>_GetEnumerator__);
        uStack_b8 = uStack_70;
        uStack_b4 = uStack_6c;
        iStack_b0 = iStack_68;
        iStack_ac = iStack_64;
        pPStack_a8 = pPStack_60;
        auStack_d8 = (undefined  [8])0x0;
        uStack_d0 = (Il2CppObject *)&uStack_b8;
        while (bVar5 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                                 ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_b8,
                                  (MethodInfo_10BF4A0 *)
                                  Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                 ), pPVar4 = pPStack_a8, bVar5) {
          pSVar2 = (slicer->fields).anchor;
          if (pSVar2 == (Slicer2D_Slicer2DAnchor_o *)0x0) goto LAB_18067d0d5;
          iVar1 = (pSVar2->fields).anchorType;
          if (iVar1 == 0) {
            if (pPStack_a8 == (Polygon2D_o *)0x0) goto LAB_18067d0a8;
            pUVar9 = (UnityEngine_Object_o *)
                     UnityEngine_GameObject__GetComponent<object>
                               ((UnityEngine_GameObject_o *)pPStack_a8,
                                (MethodInfo_9017D0 *)
                                Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = UnityEngine_Object__op_Equality
                              (pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (bVar5) {
              pUVar9 = (UnityEngine_Object_o *)
                       UnityEngine_GameObject__AddComponent<object>
                                 ((UnityEngine_GameObject_o *)pPVar4,
                                  (MethodInfo_900DA0 *)
                                  Method_UnityEngine_GameObject_AddComponent<Rigidbody2D>__);
            }
            if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18067d0a3;
            UnityEngine_Rigidbody2D__set_isKinematic
                      ((UnityEngine_Rigidbody2D_o *)pUVar9,false,(MethodInfo *)0x0);
          }
          else if (iVar1 == 1) {
            if (pPStack_a8 == (Polygon2D_o *)0x0) goto LAB_18067d0b2;
            pUVar9 = (UnityEngine_Object_o *)
                     UnityEngine_GameObject__GetComponent<object>
                               ((UnityEngine_GameObject_o *)pPStack_a8,
                                (MethodInfo_9017D0 *)
                                Method_UnityEngine_GameObject_GetComponent<Rigidbody2D>__);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar5 = UnityEngine_Object__op_Inequality
                              (pUVar9,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (bVar5) {
              if (pUVar9 == (UnityEngine_Object_o *)0x0) goto LAB_18067d0ad;
              UnityEngine_Rigidbody2D__set_constraints
                        ((UnityEngine_Rigidbody2D_o *)pUVar9,0,(MethodInfo *)0x0);
              UnityEngine_Rigidbody2D__set_useAutoMass
                        ((UnityEngine_Rigidbody2D_o *)pUVar9,true,(MethodInfo *)0x0);
            }
          }
          if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_18067d0d0;
          pIVar10 = UnityEngine_GameObject__GetComponent<object>
                              ((UnityEngine_GameObject_o *)pPVar4,
                               (MethodInfo_9017D0 *)
                               Method_UnityEngine_GameObject_GetComponent<Slicer2D>__);
          pIVar11 = (Il2CppClass *)thunk_FUN_1802f0450(Slicer2D_Slicer2DAnchor_TypeInfo);
          Slicer2D_Slicer2DAnchor___ctor((Slicer2D_Slicer2DAnchor_o *)pIVar11,(MethodInfo *)0x0);
          if (pIVar10 == (Il2CppObject *)0x0) goto LAB_18067d0cb;
          pIVar10[10].klass = pIVar11;
          thunk_FUN_180331db0(pIVar10 + 10,pIVar11);
          if (pIVar10[10].klass == (Il2CppClass *)0x0) goto LAB_18067d0c6;
          *(undefined *)&((pIVar10[10].klass)->_1).name = 0;
          pIVar11 = pIVar10[10].klass;
          pcVar12 = (char *)FUN_1802b4870(UnityEngine_Collider2D___TypeInfo,1);
          if (pIVar11 == (Il2CppClass *)0x0) goto LAB_18067d0c1;
          (pIVar11->_1).namespaze = pcVar12;
          thunk_FUN_180331db0(&(pIVar11->_1).namespaze,pcVar12);
          pIVar11 = pIVar10[10].klass;
          pSVar13 = (System_Collections_Generic_List_int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    (pSVar13,(MethodInfo_1351510 *)
                             Method_System_Collections_Generic_List<Collider2D>__ctor__);
          if (pIVar11 == (Il2CppClass *)0x0) goto LAB_18067d0bc;
          (pIVar11->_1).this_arg.data = pSVar13;
          thunk_FUN_180331db0(&(pIVar11->_1).this_arg,pSVar13);
          pIVar11 = pIVar10[10].klass;
          pSVar13 = (System_Collections_Generic_List_int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    (pSVar13,(MethodInfo_1351510 *)
                             Method_System_Collections_Generic_List<Polygon2D>__ctor__);
          if (pIVar11 == (Il2CppClass *)0x0) goto LAB_18067d0b7;
          *(System_Collections_Generic_List_int__o **)&(pIVar11->_1).byval_arg.bits = pSVar13;
          thunk_FUN_180331db0(&(pIVar11->_1).byval_arg.bits,pSVar13);
        }
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_b8,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_Dispose__)
        ;
        if ((newGameObjects->fields)._size < 1) {
          return;
        }
        originGameObject =
             UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)slicer,(MethodInfo *)0x0);
        __this_01 = Slice2D__Create(originGameObject,(sliceResult->fields).sliceType,
                                    (MethodInfo *)0x0);
        if (__this_01 != (Slice2D_o *)0x0) {
          Slice2D__SetGameObjects(__this_01,newGameObjects,(MethodInfo *)0x0);
          __this = (slicer->fields).eventHandler;
          if (__this != (Slicer2DEventHandling_o *)0x0) {
            Slicer2DEventHandling__AnchorResult(__this,__this_01,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067d07e:
  FUN_1802b5710();
LAB_18067d083:
  FUN_1802b5710();
LAB_18067d088:
  FUN_1802b5710();
LAB_18067d08d:
  FUN_1802b5710();
LAB_18067d092:
  FUN_1802b5710();
LAB_18067d097:
  FUN_1802b5710();
  FUN_1802b1490();
LAB_18067d0a3:
  FUN_1802b5710();
LAB_18067d0a8:
  FUN_1802b5710();
LAB_18067d0ad:
  FUN_1802b5710();
LAB_18067d0b2:
  FUN_1802b5710();
LAB_18067d0b7:
  FUN_1802b5710();
LAB_18067d0bc:
  FUN_1802b5710();
LAB_18067d0c1:
  FUN_1802b5710();
LAB_18067d0c6:
  FUN_1802b5710();
LAB_18067d0cb:
  FUN_1802b5710();
LAB_18067d0d0:
  FUN_1802b5710();
LAB_18067d0d5:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Slicer2D.Slicer2DAnchor :: public void .ctor() { } | RVA 0x67D420 | VA 0x18067D420 | Ghidra 函数: Slicer2D.Slicer2DAnchor$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DAnchor___ctor(Slicer2D_Slicer2DAnchor_o *__this,MethodInfo *method)

{
  UnityEngine_Collider2D_array *pUVar1;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  System_Collections_Generic_List_Collider2D__o *__this_01;
  
  if (DAT_183443144 == '\0') {
    FUN_1802b54c0(&UnityEngine_Collider2D___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Polygon2D>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Collider2D>_TypeInfo);
    DAT_183443144 = '\x01';
  }
  pUVar1 = (UnityEngine_Collider2D_array *)FUN_1802b4870(UnityEngine_Collider2D___TypeInfo,1);
  (__this->fields).anchorsList = pUVar1;
  thunk_FUN_180331db0(&(__this->fields).anchorsList,pUVar1);
  __this_00 = (System_Collections_Generic_List_Polygon2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Polygon2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Polygon2D>__ctor__);
  (__this->fields).anchorPolygons = __this_00;
  thunk_FUN_180331db0(&(__this->fields).anchorPolygons,__this_00);
  __this_01 = (System_Collections_Generic_List_Collider2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Collider2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Collider2D>__ctor__);
  (__this->fields).anchorColliders = __this_01;
  thunk_FUN_180331db0(&(__this->fields).anchorColliders);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
