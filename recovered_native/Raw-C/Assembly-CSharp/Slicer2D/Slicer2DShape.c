/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DShape :: public void ForceUpdate() { } | RVA 0x683DE0 | VA 0x180683DE0 | Ghidra 函数: Slicer2D.Slicer2DShape$$ForceUpdate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DShape__ForceUpdate(Slicer2D_Slicer2DShape_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Slicer2D_Slicer2DMovement_o *__this_00;
  code *pcVar4;
  uint uVar5;
  
  __this_00 = (__this->fields).movement;
  if (__this_00 == (Slicer2D_Slicer2DMovement_o *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  ShapeMovement__ForceUpdate__ICF9((ShapeMovement_o *)__this_00,(MethodInfo *)0x0);
  (__this->fields).polygon = (Polygon2D_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  (__this->fields).polygon_world = (Polygon2D_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).polygon_world,0);
  (__this->fields).polygon_world_cache = (Polygon2D_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).polygon_world_cache >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Slicer2D.Slicer2DShape :: public void SetSlicer2D(Slicer2D slicerPass) { } | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_spriteAsset__ICF124
               (TMPro_TMP_SubMesh_o *__this,TMPro_TMP_SpriteAsset_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_spriteAsset = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_spriteAsset >> 0xc);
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

/* ==================== Slicer2D.Slicer2DShape :: public Polygon2D GetLocal() { } | RVA 0x683E40 | VA 0x180683E40 | Ghidra 函数: Slicer2D.Slicer2DShape$$GetLocal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Slicer2D_Slicer2DShape__GetLocal(Slicer2D_Slicer2DShape_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2D_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_List_Polygon2D__o *__this_01;
  Polygon2D_o *pPVar2;
  
  if (DAT_18344313a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    DAT_18344313a = '\x01';
  }
  if ((__this->fields).polygon == (Polygon2D_o *)0x0) {
    __this_00 = (__this->fields).slicer;
    if (__this_00 != (Slicer2D_Slicer2D_o *)0x0) {
      gameObject = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      __this_01 = Polygon2DList__CreateFromGameObject(gameObject,(MethodInfo *)0x0);
      if (__this_01 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
        pPVar2 = (Polygon2D_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_01,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
        (__this->fields).polygon = pPVar2;
        thunk_FUN_180331db0(&__this->fields,pPVar2);
        goto LAB_180683eac;
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pPVar2 = (Polygon2D_o *)(*pcVar1)();
    return pPVar2;
  }
LAB_180683eac:
  return (__this->fields).polygon;
}

/* ==================== Slicer2D.Slicer2DShape :: public Polygon2D GetWorld() { } | RVA 0x683EC0 | VA 0x180683EC0 | Ghidra 函数: Slicer2D.Slicer2DShape$$GetWorld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Polygon2D_o * Slicer2D_Slicer2DShape__GetWorld(Slicer2D_Slicer2DShape_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Slicer2D_Slicer2DMovement_o *pSVar3;
  System_Collections_Generic_List_Vector2D__o *__this_00;
  Slicer2D_Slicer2D_o *pSVar4;
  System_Collections_Generic_List_Vector2D__o *pSVar5;
  System_Collections_Generic_List_Polygon2D__o *pSVar6;
  System_Collections_Generic_List_long__o *__this_01;
  code *pcVar7;
  Polygon2D_o *pPVar8;
  UnityEngine_Transform_o *pUVar9;
  Vector2D_o *pVVar10;
  UnityEngine_Vector2_Fields UVar11;
  UnityEngine_Vector3_o *pUVar12;
  int64_t iVar13;
  Polygon2D_o *pPVar14;
  Polygon2D_o **ppPVar15;
  int32_t iVar16;
  int index;
  float fStack_68;
  float fStack_64;
  UnityEngine_Vector2_Fields UStack_58;
  undefined4 uStack_50;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_18344313b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Polygon2D>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Item__);
    DAT_18344313b = '\x01';
  }
  pSVar3 = (__this->fields).movement;
  if (pSVar3 != (Slicer2D_Slicer2DMovement_o *)0x0) {
    Slicer2D_Slicer2DMovement__Update(pSVar3,(__this->fields).slicer,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).movement;
    if (pSVar3 != (Slicer2D_Slicer2DMovement_o *)0x0) {
      if ((pSVar3->fields).update != false) {
        (pSVar3->fields).update = false;
        (__this->fields).polygon_world = (Polygon2D_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).polygon_world);
      }
      if ((__this->fields).polygon_world != (Polygon2D_o *)0x0) {
LAB_1806842cb:
        return (__this->fields).polygon_world;
      }
      if ((__this->fields).polygon_world_cache == (Polygon2D_o *)0x0) {
        pPVar14 = Slicer2D_Slicer2DShape__GetLocal(__this,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).slicer;
        if ((pSVar4 != (Slicer2D_Slicer2D_o *)0x0) &&
           (pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0),
           pPVar14 != (Polygon2D_o *)0x0)) {
          pPVar14 = Polygon2D__ToWorldSpace(pPVar14,pUVar9,(MethodInfo *)0x0);
          (__this->fields).polygon_world = pPVar14;
          thunk_FUN_180331db0(&(__this->fields).polygon_world,pPVar14);
          pPVar14 = (__this->fields).polygon_world;
          ppPVar15 = &(__this->fields).polygon_world_cache;
          (__this->fields).polygon_world_cache = pPVar14;
LAB_1806842c6:
          thunk_FUN_180331db0(ppPVar15,pPVar14);
          goto LAB_1806842cb;
        }
      }
      else {
        pPVar14 = (__this->fields).polygon_world_cache;
        pPVar8 = Slicer2D_Slicer2DShape__GetLocal(__this,(MethodInfo *)0x0);
        if (pPVar8 != (Polygon2D_o *)0x0) {
          __this_00 = (pPVar8->fields).pointsList;
          iVar16 = 0;
          if (__this_00 != (System_Collections_Generic_List_Vector2D__o *)0x0) {
            for (; iVar16 < (__this_00->fields)._size; iVar16 = iVar16 + 1) {
              pSVar4 = (__this->fields).slicer;
              if (pSVar4 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180684301;
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
              pVVar10 = (Vector2D_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)__this_00,iVar16,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Vector2D>_get_Item__);
              if ((pVVar10 == (Vector2D_o *)0x0) ||
                 (UVar11 = (UnityEngine_Vector2_Fields)
                           Vector2D__ToVector2(pVVar10,(MethodInfo *)0x0),
                 pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_180684301;
              uStack_50 = 0;
              UStack_58 = UVar11;
              pUVar12 = UnityEngine_Transform__TransformPoint
                                  (aUStack_48,pUVar9,(UnityEngine_Vector3_o *)&UStack_58,
                                   (MethodInfo *)0x0);
              uVar1._0_4_ = (pUVar12->fields).x;
              uVar1._4_4_ = (pUVar12->fields).y;
              pSVar5 = (pPVar14->fields).pointsList;
              if ((pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
                 (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar5,iVar16,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Vector2D>_get_Item__),
                 iVar13 == 0)) goto LAB_180684301;
              fStack_68 = (float)uVar1;
              pSVar5 = (pPVar14->fields).pointsList;
              *(double *)(iVar13 + 0x10) = (double)fStack_68;
              if ((pSVar5 == (System_Collections_Generic_List_Vector2D__o *)0x0) ||
                 (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar5,iVar16,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Vector2D>_get_Item__),
                 iVar13 == 0)) goto LAB_180684301;
              fStack_64 = (float)((ulonglong)uVar1 >> 0x20);
              *(double *)(iVar13 + 0x18) = (double)fStack_64;
            }
            iVar16 = 0;
            while (pSVar6 = (pPVar14->fields).holesList,
                  pSVar6 != (System_Collections_Generic_List_Polygon2D__o *)0x0) {
              if ((pSVar6->fields)._size <= iVar16) {
                (__this->fields).polygon_world = pPVar14;
                ppPVar15 = &(__this->fields).polygon_world;
                goto LAB_1806842c6;
              }
              pSVar6 = (pPVar8->fields).holesList;
              if ((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) ||
                 (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar6,iVar16,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Polygon2D>_get_Item__),
                 iVar13 == 0)) break;
              __this_01 = *(System_Collections_Generic_List_long__o **)(iVar13 + 0x10);
              index = 0;
              if (__this_01 == (System_Collections_Generic_List_long__o *)0x0) break;
              for (; index < (__this_01->fields)._size; index = index + 1) {
                pSVar4 = (__this->fields).slicer;
                if (pSVar4 == (Slicer2D_Slicer2D_o *)0x0) goto LAB_180684301;
                pUVar9 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pSVar4,(MethodInfo *)0x0);
                pVVar10 = (Vector2D_o *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    (__this_01,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<Vector2D>_get_Item__);
                if ((pVVar10 == (Vector2D_o *)0x0) ||
                   (UVar11 = (UnityEngine_Vector2_Fields)
                             Vector2D__ToVector2(pVVar10,(MethodInfo *)0x0),
                   pUVar9 == (UnityEngine_Transform_o *)0x0)) goto LAB_180684301;
                uStack_50 = 0;
                UStack_58 = UVar11;
                pUVar12 = UnityEngine_Transform__TransformPoint
                                    (aUStack_48,pUVar9,(UnityEngine_Vector3_o *)&UStack_58,
                                     (MethodInfo *)0x0);
                uVar2._0_4_ = (pUVar12->fields).x;
                uVar2._4_4_ = (pUVar12->fields).y;
                pSVar6 = (pPVar14->fields).holesList;
                if ((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) ||
                   (((iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar6,iVar16,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Polygon2D>_get_Item__
                                         ), iVar13 == 0 ||
                     (*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10) ==
                      (System_Collections_Generic_List_long__o *)0x0)) ||
                    (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        (*(System_Collections_Generic_List_long__o **)
                                          (iVar13 + 0x10),index,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                        ), iVar13 == 0)))) goto LAB_180684301;
                fStack_68 = (float)uVar2;
                pSVar6 = (pPVar14->fields).holesList;
                *(double *)(iVar13 + 0x10) = (double)fStack_68;
                if ((((pSVar6 == (System_Collections_Generic_List_Polygon2D__o *)0x0) ||
                     (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                         ((System_Collections_Generic_List_long__o *)pSVar6,iVar16,
                                          (MethodInfo_1370710 *)
                                          Method_System_Collections_Generic_List<Polygon2D>_get_Item__
                                         ), iVar13 == 0)) ||
                    (*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10) ==
                     (System_Collections_Generic_List_long__o *)0x0)) ||
                   (iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2
                                       (*(System_Collections_Generic_List_long__o **)(iVar13 + 0x10)
                                        ,index,(MethodInfo_1370710 *)
                                               Method_System_Collections_Generic_List<Vector2D>_get_Item__
                                       ), iVar13 == 0)) goto LAB_180684301;
                fStack_64 = (float)((ulonglong)uVar2 >> 0x20);
                *(double *)(iVar13 + 0x18) = (double)fStack_64;
              }
              iVar16 = iVar16 + 1;
            }
          }
        }
      }
    }
  }
LAB_180684301:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  pPVar14 = (Polygon2D_o *)(*pcVar7)();
  return pPVar14;
}

/* ==================== Slicer2D.Slicer2DShape :: public void .ctor() { } | RVA 0x684310 | VA 0x180684310 | Ghidra 函数: Slicer2D.Slicer2DShape$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DShape___ctor(Slicer2D_Slicer2DShape_o *__this,MethodInfo *method)

{
  Slicer2D_Slicer2DMovement_o *__this_00;
  
  if (DAT_18344313c == '\0') {
    FUN_1802b54c0(&Slicer2D_Slicer2DMovement_TypeInfo);
    DAT_18344313c = '\x01';
  }
  __this_00 = (Slicer2D_Slicer2DMovement_o *)thunk_FUN_1802f0450(Slicer2D_Slicer2DMovement_TypeInfo)
  ;
  ShapeMovement___ctor__ICF2((ShapeMovement_o *)__this_00,(MethodInfo *)0x0);
  (__this->fields).movement = __this_00;
  thunk_FUN_180331db0(&(__this->fields).movement);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
