/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ShapeObject :: public static List<ShapeObject> GetList() { } | RVA 0x5AD9E0 | VA 0x1805AD9E0 | Ghidra 函数: ShapeObject$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_ShapeObject__o * ShapeObject__GetList(MethodInfo *method)

{
  if (DAT_1834429ba == '\0') {
    FUN_1802b54c0(&ShapeObject_TypeInfo);
    DAT_1834429ba = '\x01';
  }
  if (*(int *)&(ShapeObject_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ShapeObject_TypeInfo);
  }
  return ShapeObject_TypeInfo->static_fields->shapeList;
}

/* ==================== ShapeObject :: private void OnEnable() { } | RVA 0x5ADBE0 | VA 0x1805ADBE0 | Ghidra 函数: ShapeObject$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeObject__OnEnable(ShapeObject_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  System_Collections_Generic_List_ShapeObject__o *__this_00;
  ShapeObject_array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  uint uVar8;
  
  if (DAT_1834429bb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>_Add__);
    FUN_1802b54c0(&ShapeObject_TypeInfo);
    DAT_1834429bb = '\x01';
  }
  if (*(int *)&(ShapeObject_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ShapeObject_TypeInfo);
  }
  pMVar7 = Method_System_Collections_Generic_List<ShapeObject>_Add__;
  __this_00 = ShapeObject_TypeInfo->static_fields->shapeList;
  if (__this_00 != (System_Collections_Generic_List_ShapeObject__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar5 = (__this_00->fields)._items;
    if (pSVar5 != (ShapeObject_array *)0x0) {
      uVar8 = (__this_00->fields)._size;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this,
                   (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar8 + 1;
      if (*(uint *)&pSVar5->max_length <= uVar8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pSVar5->m_Items[(int)uVar8] = __this;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)(pSVar5->m_Items + (int)uVar8) >> 0xc);
        puVar2 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar4 = *puVar2;
          LOCK();
          uVar3 = *puVar2;
          if (uVar4 == uVar3) {
            *puVar2 = uVar4 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar4 != uVar3);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== ShapeObject :: private void OnDisable() { } | RVA 0x5ADB60 | VA 0x1805ADB60 | Ghidra 函数: ShapeObject$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeObject__OnDisable(ShapeObject_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ShapeObject__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834429bc == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>_Remove__);
    FUN_1802b54c0(&ShapeObject_TypeInfo);
    DAT_1834429bc = '\x01';
  }
  if (*(int *)&(ShapeObject_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ShapeObject_TypeInfo);
  }
  __this_00 = ShapeObject_TypeInfo->static_fields->shapeList;
  if (__this_00 != (System_Collections_Generic_List_ShapeObject__o *)0x0) {
    System_Collections_Generic_List<object>__Remove
              ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)__this,
               (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<ShapeObject>_Remove__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ShapeObject :: public void Awake() { } | RVA 0x5AD7A0 | VA 0x1805AD7A0 | Ghidra 函数: ShapeObject$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeObject__Awake(ShapeObject_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Collections_Generic_List_Vector2D__o *pSVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  Polygon2D_o *__this_00;
  UnityEngine_Rect_o *pUVar10;
  Vector2D_o *__this_01;
  float fVar11;
  float fVar12;
  UnityEngine_Rect_o aUStack_b8 [11];
  
  if (DAT_1834429bd == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834429bd = '\x01';
  }
  __this_00 = ShapeObject__GetPolygon(__this,(MethodInfo *)0x0);
  if (__this_00 == (Polygon2D_o *)0x0) {
LAB_1805ad9d6:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (DAT_183442a16 == '\0') {
    FUN_1802b54c0(&Math2D_TypeInfo);
    DAT_183442a16 = '\x01';
  }
  pSVar3 = (__this_00->fields).pointsList;
  if (*(int *)&(Math2D_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar10 = Math2D__GetBounds(aUStack_b8,pSVar3,(MethodInfo *)0x0);
  fVar5 = (pUVar10->fields).m_XMin;
  fVar6 = (pUVar10->fields).m_YMin;
  fVar7 = (pUVar10->fields).m_Width;
  fVar8 = (pUVar10->fields).m_Height;
  iVar1 = (__this->fields).gridWidth;
  iVar2 = (__this->fields).gridHeight;
  fVar12 = 0.0;
  aUStack_b8[0].fields.m_XMin = fVar5;
  aUStack_b8[0].fields.m_YMin = fVar6;
  aUStack_b8[0].fields.m_Width = fVar7;
  aUStack_b8[0].fields.m_Height = fVar8;
  if (0.0 <= fVar7) {
    do {
      fVar11 = 0.0;
      if (0.0 <= fVar8) {
        do {
          __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
          Vector2D___ctor__ICF2
                    (__this_01,(double)(fVar5 + fVar12),(double)(fVar6 + fVar11),(MethodInfo *)0x0);
          bVar9 = Polygon2D__PointInPoly(__this_00,__this_01,(MethodInfo *)0x0);
          if (bVar9) {
            pSVar3 = (__this->fields).pointsIn;
            if (pSVar3 == (System_Collections_Generic_List_Vector2D__o *)0x0) goto LAB_1805ad9d6;
            FUN_180001f30(pSVar3,__this_01);
          }
          fVar11 = fVar11 + fVar8 / (float)iVar2;
        } while (fVar11 <= fVar8);
      }
      fVar12 = fVar12 + fVar7 / (float)iVar1;
    } while (fVar12 <= fVar7);
  }
  return;
}

/* ==================== ShapeObject :: public Polygon2D GetWorldPolygon() { } | RVA 0x5ADAB0 | VA 0x1805ADAB0 | Ghidra 函数: ShapeObject$$GetWorldPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * ShapeObject__GetWorldPolygon(ShapeObject_o *__this,MethodInfo *method)

{
  ShapeMovement_o *pSVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  Polygon2D_o *pPVar4;
  
  pSVar1 = (__this->fields).movement;
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 != (ShapeMovement_o *)0x0) {
    ShapeMovement__Update(pSVar1,pUVar3,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).movement;
    if (pSVar1 != (ShapeMovement_o *)0x0) {
      if ((pSVar1->fields).update != false) {
        (pSVar1->fields).update = false;
        (__this->fields).polygon_world = (Polygon2D_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).polygon_world);
      }
      if ((__this->fields).polygon_world == (Polygon2D_o *)0x0) {
        pPVar4 = ShapeObject__GetPolygon(__this,(MethodInfo *)0x0);
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pPVar4 == (Polygon2D_o *)0x0) goto LAB_1805adb55;
        pPVar4 = Polygon2D__ToWorldSpace(pPVar4,pUVar3,(MethodInfo *)0x0);
        (__this->fields).polygon_world = pPVar4;
        thunk_FUN_180331db0(&(__this->fields).polygon_world,pPVar4);
      }
      return (__this->fields).polygon_world;
    }
  }
LAB_1805adb55:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar4 = (Polygon2D_o *)(*pcVar2)();
  return pPVar4;
}

/* ==================== ShapeObject :: public Polygon2D GetPolygon() { } | RVA 0x5ADA30 | VA 0x1805ADA30 | Ghidra 函数: ShapeObject$$GetPolygon ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * ShapeObject__GetPolygon(ShapeObject_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Polygon2D__o *__this_00;
  Polygon2D_o *pPVar2;
  
  if (DAT_1834429be == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    DAT_1834429be = '\x01';
  }
  if ((__this->fields).polygon == (Polygon2D_o *)0x0) {
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    __this_00 = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
    if (__this_00 == (System_Collections_Generic_List_Polygon2D__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pPVar2 = (Polygon2D_o *)(*pcVar1)();
      return pPVar2;
    }
    pPVar2 = (Polygon2D_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    (__this->fields).polygon = pPVar2;
    thunk_FUN_180331db0(&(__this->fields).polygon,pPVar2);
  }
  return (__this->fields).polygon;
}

/* ==================== ShapeObject :: public static bool PointInShapes(Vector2D point) { } | RVA 0x5ADCB0 | VA 0x1805ADCB0 | Ghidra 函数: ShapeObject$$PointInShapes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ShapeObject__PointInShapes(Vector2D_o *point,MethodInfo *method)

{
  System_Collections_Generic_List_ShapeObject__o *__this;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  Polygon2D_o *__this_00;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  ShapeObject_o *pSStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  ShapeObject_o *pSStack_18;
  
  if (DAT_1834429bf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ShapeObject>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ShapeObject>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ShapeObject>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>_GetEnumerator__);
    FUN_1802b54c0(&ShapeObject_TypeInfo);
    DAT_1834429bf = '\x01';
  }
  if (*(int *)&(ShapeObject_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442a2a == '\0') {
    FUN_1802b54c0(&ShapeObject_TypeInfo);
    DAT_183442a2a = '\x01';
  }
  if (*(int *)&(ShapeObject_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this = ShapeObject_TypeInfo->static_fields->shapeList;
  if (__this == (System_Collections_Generic_List_ShapeObject__o *)0x0) {
    FUN_1802b5710();
LAB_1805ade3f:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<ShapeObject>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pSStack_18 = pSStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<ShapeObject>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<ShapeObject>_Dispose__
                           );
        return false;
      }
      if (pSStack_18 == (ShapeObject_o *)0x0) break;
      __this_00 = ShapeObject__GetWorldPolygon(pSStack_18,(MethodInfo *)0x0);
      if (__this_00 == (Polygon2D_o *)0x0) goto LAB_1805ade3f;
      bVar2 = Polygon2D__PointInPoly(__this_00,point,(MethodInfo *)0x0);
      if (bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<ShapeObject>_Dispose__
                           );
        return true;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== ShapeObject :: public void .ctor() { } | RVA 0x5ADEF0 | VA 0x1805ADEF0 | Ghidra 函数: ShapeObject$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeObject___ctor(ShapeObject_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  ShapeMovement_o *msg;
  
  if (DAT_1834429c0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&ShapeMovement_TypeInfo);
    DAT_1834429c0 = '\x01';
  }
  (__this->fields).gridWidth = 10;
  (__this->fields).gridHeight = 10;
  __this_00 = (System_Collections_Generic_List_Vector2D__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  (__this->fields).pointsIn = __this_00;
  thunk_FUN_180331db0(&(__this->fields).pointsIn,__this_00);
  msg = (ShapeMovement_o *)thunk_FUN_1802f0450(ShapeMovement_TypeInfo);
  (msg->fields).update = true;
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (msg->fields).updatePosition.fields.x = (pUVar2->zeroVector).fields.x;
  (msg->fields).updatePosition.fields.y = fVar3;
  (msg->fields).updatePosition.fields.z = fVar1;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (__this->fields).movement = msg;
  thunk_FUN_180331db0(&(__this->fields).movement);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ShapeObject :: private static void .cctor() { } | RVA 0x5ADE60 | VA 0x1805ADE60 | Ghidra 函数: ShapeObject$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ShapeObject___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_ShapeObject__o *__this;
  uint uVar4;
  
  if (DAT_1834429c1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ShapeObject>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<ShapeObject>_TypeInfo);
    FUN_1802b54c0(&ShapeObject_TypeInfo);
    DAT_1834429c1 = '\x01';
  }
  __this = (System_Collections_Generic_List_ShapeObject__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ShapeObject>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ShapeObject>__ctor__);
  ShapeObject_TypeInfo->static_fields->shapeList = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)ShapeObject_TypeInfo->static_fields >> 0xc);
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
