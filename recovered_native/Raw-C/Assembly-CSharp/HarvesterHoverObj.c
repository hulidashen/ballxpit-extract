/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== HarvesterHoverObj :: public void Init(BuildingObj b) { } | RVA 0x461C10 | VA 0x180461C10 | Ghidra 函数: HarvesterHoverObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvesterHoverObj__Init(HarvesterHoverObj_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  int32_t *piVar1;
  int length;
  System_Collections_Generic_List_BuildingObj__o *pSVar2;
  BuildingInst_o *pBVar3;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar4;
  UnityEngine_Vector2_o value;
  MEC_CoroutineHandle_o MVar5;
  UnityEngine_GameObject_o *pUVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar7;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar8;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834421a8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834421a8 = '\x01';
  }
  pUVar6 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
    (__this->fields).TgtBuilding = b;
    thunk_FUN_180331db0(&(__this->fields).TgtBuilding);
    pSVar2 = (__this->fields)._bldsInRange;
    if (pSVar2 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
      length = (pSVar2->fields)._size;
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar2->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      }
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (b != (BuildingObj_o *)0x0) {
        __this_02 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
        if (__this_02 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(aUStack_28,__this_02,(MethodInfo *)0x0);
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            UStack_38.fields.x = (pUVar7->fields).x;
            UStack_38.fields.y = (pUVar7->fields).y;
            UStack_38.fields.z = (pUVar7->fields).z;
            UnityEngine_Transform__set_position(__this_01,&UStack_38,(MethodInfo *)0x0);
            pBVar3 = (b->fields).Inst;
            if (pBVar3 != (BuildingInst_o *)0x0) {
              fVar8 = BuildingInst__GetRange(pBVar3,(MethodInfo *)0x0);
              __this_00 = (__this->fields).Rend;
              if (DAT_1834420c3 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
                DAT_1834420c3 = '\x01';
              }
              if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
                value.fields.y =
                     (fVar8 + fVar8) *
                     (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
                value.fields.x =
                     (fVar8 + fVar8) *
                     (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
                UnityEngine_SpriteRenderer__set_size(__this_00,value,(MethodInfo *)0x0);
                pBVar3 = (b->fields).Inst;
                if (pBVar3 != (BuildingInst_o *)0x0) {
                  HarvesterHoverObj__RefreshHighlightedBuildings
                            (__this,(pBVar3->fields).X,(pBVar3->fields).Y,(MethodInfo *)0x0);
                  MVar5.fields._id =
                       (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  MEC_Timing__KillCoroutines(MVar5,(MethodInfo *)0x0);
                  if (DAT_1834421ac == '\0') {
                    FUN_1802b54c0(&HarvesterHoverObj_<_Run>d__9_TypeInfo);
                    DAT_1834421ac = '\x01';
                  }
                  msg = (Il2CppObject *)thunk_FUN_1802f0450(HarvesterHoverObj_<_Run>d__9_TypeInfo);
                  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                  *(undefined4 *)&msg[1].klass = 0;
                  msg[1].monitor = __this;
                  thunk_FUN_180331db0(&msg[1].monitor);
                  pUVar6 = UnityEngine_Component__get_gameObject
                                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                  coroutine = MECExtensionMethods__CancelWith
                                        ((System_Collections_Generic_IEnumerator_float__o *)msg,
                                         pUVar6,(MethodInfo *)0x0);
                  MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
                  (__this->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== HarvesterHoverObj :: private void HighlightBuilding(BuildingObj b) { } | RVA 0x461B30 | VA 0x180461B30 | Ghidra 函数: HarvesterHoverObj$$HighlightBuilding ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvesterHoverObj__HighlightBuilding
               (HarvesterHoverObj_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  BuildingMeshObj_o *__this_00;
  System_Collections_Generic_List_BuildingObj__o *__this_01;
  BuildingObj_array *pBVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  uint uVar9;
  
  if (DAT_1834421a9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Add__);
    DAT_1834421a9 = '\x01';
  }
  if (b != (BuildingObj_o *)0x0) {
    bVar8 = BuildingObj__HasMesh(b,(MethodInfo *)0x0);
    if (!bVar8) {
      return;
    }
    __this_00 = (b->fields).MeshObj;
    if (__this_00 != (BuildingMeshObj_o *)0x0) {
      BuildingMeshObj__SetMaterial(__this_00,2,(MethodInfo *)0x0);
      pMVar7 = Method_System_Collections_Generic_List<BuildingObj>_Add__;
      __this_01 = (__this->fields)._bldsInRange;
      if (__this_01 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pBVar5 = (__this_01->fields)._items;
        if (pBVar5 != (BuildingObj_array *)0x0) {
          uVar9 = (__this_01->fields)._size;
          if (*(uint *)&pBVar5->max_length <= uVar9) {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)b,
                       (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
            return;
          }
          (__this_01->fields)._size = uVar9 + 1;
          if (uVar9 < *(uint *)&pBVar5->max_length) {
            pBVar5->m_Items[(int)uVar9] = b;
            if (_DAT_183459b48 != 0) {
              uVar9 = (uint)((ulonglong)(pBVar5->m_Items + (int)uVar9) >> 0xc);
              puVar2 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar4 = *puVar2;
                LOCK();
                uVar3 = *puVar2;
                if (uVar4 == uVar3) {
                  *puVar2 = uVar4 | 1L << (uVar9 & 0x3f);
                }
                UNLOCK();
              } while (uVar4 != uVar3);
            }
            return;
          }
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== HarvesterHoverObj :: public void RefreshHighlightedBuildings(float x, float y) { } | RVA 0x461E60 | VA 0x180461E60 | Ghidra 函数: HarvesterHoverObj$$RefreshHighlightedBuildings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvesterHoverObj__RefreshHighlightedBuildings
               (HarvesterHoverObj_o *__this,float x,float y,MethodInfo *method)

{
  int32_t *piVar1;
  BuildingObj_o *pBVar2;
  System_Collections_Generic_List_BuildingObj__o *__this_00;
  System_Collections_Generic_List_BuildingInfo__array *pSVar3;
  BuildingMgr_o *pBVar4;
  System_Collections_Generic_List_BuildingInst__array *pSVar5;
  System_Collections_Generic_List_BuildingInst__o *pSVar6;
  System_Collections_Generic_List_BuildingInfo__o *pSVar7;
  System_Collections_Generic_List_BuildingInfo__array_array *pSVar8;
  System_Collections_Generic_List_BuildingInfo__o *pSVar9;
  code *pcVar10;
  bool bVar11;
  uint uVar12;
  System_Collections_Generic_List_BuildingObj__o *pSVar13;
  BuildingObj_o *__this_01;
  int64_t iVar14;
  BuildingInst_o *pBVar15;
  BuildingInst_o *pBVar16;
  InfoDB_o *pIVar17;
  System_Collections_Generic_List_BuildingInfo__o *__this_02;
  MetaSaveData_o *pMVar18;
  int32_t iVar19;
  int32_t index;
  int iVar20;
  int index_00;
  float fVar21;
  
  if (DAT_1834421aa == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_1834421aa = '\x01';
  }
  pSVar13 = (__this->fields)._bldsInRange;
  index_00 = 0;
  pBVar2 = (__this->fields).TgtBuilding;
  iVar19 = index_00;
  if (pSVar13 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
    while (__this_00 = (__this->fields)._bldsInRange, iVar19 < (pSVar13->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_BuildingObj__o *)0x0) ||
         (__this_01 = (BuildingObj_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)__this_00,iVar19,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<BuildingObj>_get_Item__),
         __this_01 == (BuildingObj_o *)0x0)) goto LAB_180462c7a;
      BuildingObj__RefreshSprite(__this_01,false,(MethodInfo *)0x0);
      pSVar13 = (__this->fields)._bldsInRange;
      iVar19 = iVar19 + 1;
      if (pSVar13 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180462c7a;
    }
    if (__this_00 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
      iVar19 = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < iVar19) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar19,(MethodInfo *)0x0)
        ;
      }
      if ((pBVar2 != (BuildingObj_o *)0x0) &&
         (pBVar15 = (pBVar2->fields).Inst, pBVar15 != (BuildingInst_o *)0x0)) {
        iVar19 = (pBVar15->fields).Type;
        if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar11 = BuildingUtl__IsIdleHarvester(iVar19,(MethodInfo *)0x0);
        pBVar15 = (pBVar2->fields).Inst;
        if (bVar11) {
          if (pBVar15 != (BuildingInst_o *)0x0) {
            iVar19 = (pBVar15->fields).Type;
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            uVar12 = BuildingUtl__GetWorkstationResource(iVar19,(MethodInfo *)0x0);
            pIVar17 = InfoDB_TypeInfo->static_fields->I;
            if (pIVar17 != (InfoDB_o *)0x0) goto LAB_180462ac0;
          }
        }
        else if (pBVar15 != (BuildingInst_o *)0x0) {
          iVar19 = (pBVar15->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = BuildingUtl__IsRegrowthBonus(iVar19,(MethodInfo *)0x0);
          pBVar15 = (pBVar2->fields).Inst;
          if (bVar11) {
            if (pBVar15 != (BuildingInst_o *)0x0) {
              iVar19 = (pBVar15->fields).Type;
              if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              uVar12 = BuildingUtl__GetRegrowthBonusResource(iVar19,(MethodInfo *)0x0);
              pIVar17 = InfoDB_TypeInfo->static_fields->I;
              if (pIVar17 != (InfoDB_o *)0x0) goto LAB_1804628e0;
            }
          }
          else if (pBVar15 != (BuildingInst_o *)0x0) {
            if (((pBVar15->fields).Type == 0x50) || ((pBVar15->fields).Type == 0x55)) {
              pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar18 != (MetaSaveData_o *)0x0) goto LAB_1804626c0;
            }
            else if ((pBVar15->fields).Type == 0x7c) {
              pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
              if (pMVar18 != (MetaSaveData_o *)0x0) goto LAB_1804625c0;
            }
            else if ((pBVar15->fields).Type == 0x56) {
              pIVar17 = InfoDB_TypeInfo->static_fields->I;
              if ((pIVar17 != (InfoDB_o *)0x0) &&
                 (pSVar8 = (pIVar17->fields).BuildingsBySubCat,
                 pSVar8 != (System_Collections_Generic_List_BuildingInfo__array_array *)0x0)) {
                if (*(uint *)&pSVar8->max_length < 2) goto LAB_180462c80;
                pSVar3 = pSVar8->m_Items[1];
                if (pSVar3 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
                  if (*(int *)&pSVar3->max_length == 0) goto LAB_180462c80;
                  pSVar7 = pSVar3->m_Items[0];
                  pSVar3 = (InfoDB_TypeInfo->static_fields->I->fields).BuildingsByCat;
                  if (pSVar3 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
                    if (*(uint *)&pSVar3->max_length < 3) goto LAB_180462c80;
                    pSVar9 = pSVar3->m_Items[2];
                    if ((pSVar7 != (System_Collections_Generic_List_BuildingInfo__o *)0x0) &&
                       (pSVar9 != (System_Collections_Generic_List_BuildingInfo__o *)0x0))
                    goto LAB_180462470;
                  }
                }
              }
            }
            else if ((pBVar15->fields).Type == 0x4f) {
              pIVar17 = InfoDB_TypeInfo->static_fields->I;
              if ((pIVar17 != (InfoDB_o *)0x0) &&
                 (pSVar3 = (pIVar17->fields).BuildingsByCat,
                 pSVar3 != (System_Collections_Generic_List_BuildingInfo__array *)0x0)) {
                if (*(uint *)&pSVar3->max_length < 3) goto LAB_180462c80;
                pSVar7 = pSVar3->m_Items[2];
                if (pSVar7 != (System_Collections_Generic_List_BuildingInfo__o *)0x0)
                goto LAB_180462280;
              }
            }
            else {
              if ((((pBVar15->fields).Type != 0x74) && ((pBVar15->fields).Type != 0x78)) &&
                 ((pBVar15->fields).Type != 0x7a)) {
                return;
              }
              pIVar17 = InfoDB_TypeInfo->static_fields->I;
              iVar19 = index_00;
              if (pIVar17 != (InfoDB_o *)0x0) goto LAB_1804620b0;
            }
          }
        }
      }
    }
  }
LAB_180462c7a:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
LAB_180462ac0:
  pSVar3 = (pIVar17->fields).ResourceBuildings;
  if (pSVar3 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_180462c7a;
  if (*(uint *)&pSVar3->max_length <= uVar12) goto LAB_180462c80;
  if (pSVar3->m_Items[(int)uVar12] == (System_Collections_Generic_List_BuildingInfo__o *)0x0)
  goto LAB_180462c7a;
  if ((pSVar3->m_Items[(int)uVar12]->fields)._size <= index_00) {
    return;
  }
  pIVar17 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar17 == (InfoDB_o *)0x0) ||
     (pSVar3 = (pIVar17->fields).ResourceBuildings,
     pSVar3 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_180462c7a;
  if (*(uint *)&pSVar3->max_length <= uVar12) goto LAB_180462c80;
  if ((((pSVar3->m_Items[(int)uVar12] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) ||
       (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar3->m_Items[(int)uVar12],
                            index_00,(MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<BuildingInfo>_get_Item__
                           ), iVar14 == 0)) ||
      (pBVar4 = BuildingMgr_TypeInfo->static_fields->I, pBVar4 == (BuildingMgr_o *)0x0)) ||
     (pSVar5 = (pBVar4->fields).BuildingsByType,
     pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_180462c7a;
  if (*(uint *)&pSVar5->max_length <= *(uint *)(iVar14 + 0x58)) goto LAB_180462c80;
  pSVar6 = pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)];
  iVar20 = 0;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  for (; iVar20 < (pSVar6->fields)._size; iVar20 = iVar20 + 1) {
    pBVar15 = (pBVar2->fields).Inst;
    if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
    pBVar15 = (BuildingInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar6,iVar20,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar15,(MethodInfo *)0x0);
    if (bVar11) {
      iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar6,iVar20,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if (iVar14 == 0) goto LAB_180462c7a;
      HarvesterHoverObj__HighlightBuilding
                (__this,*(BuildingObj_o **)(iVar14 + 0x68),(MethodInfo *)0x0);
    }
  }
  index_00 = index_00 + 1;
  pIVar17 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar17 == (InfoDB_o *)0x0) goto LAB_180462c7a;
  goto LAB_180462ac0;
LAB_1804628e0:
  pSVar3 = (pIVar17->fields).ResourceBuildings;
  if (pSVar3 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_180462c7a;
  if (*(uint *)&pSVar3->max_length <= uVar12) goto LAB_180462c80;
  if (pSVar3->m_Items[(int)uVar12] == (System_Collections_Generic_List_BuildingInfo__o *)0x0)
  goto LAB_180462c7a;
  if ((pSVar3->m_Items[(int)uVar12]->fields)._size <= index_00) {
    return;
  }
  pIVar17 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar17 == (InfoDB_o *)0x0) ||
     (pSVar3 = (pIVar17->fields).ResourceBuildings,
     pSVar3 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_180462c7a;
  if (*(uint *)&pSVar3->max_length <= uVar12) goto LAB_180462c80;
  if (((pSVar3->m_Items[(int)uVar12] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) ||
      (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3->m_Items[(int)uVar12],
                           index_00,(MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<BuildingInfo>_get_Item__)
      , iVar14 == 0)) ||
     ((pBVar4 = BuildingMgr_TypeInfo->static_fields->I, pBVar4 == (BuildingMgr_o *)0x0 ||
      (pSVar5 = (pBVar4->fields).BuildingsByType,
      pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0)))) goto LAB_180462c7a;
  if (*(uint *)&pSVar5->max_length <= *(uint *)(iVar14 + 0x58)) goto LAB_180462c80;
  pSVar6 = pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)];
  iVar20 = 0;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  for (; iVar20 < (pSVar6->fields)._size; iVar20 = iVar20 + 1) {
    pBVar15 = (pBVar2->fields).Inst;
    if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
    pBVar15 = (BuildingInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar6,iVar20,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar15,(MethodInfo *)0x0);
    if (bVar11) {
      iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar6,iVar20,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if (iVar14 == 0) goto LAB_180462c7a;
      HarvesterHoverObj__HighlightBuilding
                (__this,*(BuildingObj_o **)(iVar14 + 0x68),(MethodInfo *)0x0);
    }
  }
  index_00 = index_00 + 1;
  pIVar17 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar17 == (InfoDB_o *)0x0) goto LAB_180462c7a;
  goto LAB_1804628e0;
LAB_1804626c0:
  pSVar6 = (pMVar18->fields).Buildings;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  if ((pSVar6->fields)._size <= index_00) {
    return;
  }
  pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
  if (((pMVar18 == (MetaSaveData_o *)0x0) ||
      (pSVar6 = (pMVar18->fields).Buildings,
      pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
     (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
     iVar14 == 0)) goto LAB_180462c7a;
  iVar19 = *(int32_t *)(iVar14 + 0x14);
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar11 = BuildingUtl__IsResource(iVar19,(MethodInfo *)0x0);
  if (!bVar11) {
    pBVar15 = (pBVar2->fields).Inst;
    if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
    pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar18 == (MetaSaveData_o *)0x0) ||
       (pSVar6 = (pMVar18->fields).Buildings,
       pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_180462c7a;
    pBVar15 = (BuildingInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar15,(MethodInfo *)0x0);
    if (bVar11) {
      pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar18 == (MetaSaveData_o *)0x0) ||
          (pSVar6 = (pMVar18->fields).Buildings,
          pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
         ((iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
          iVar14 == 0 || (pBVar15 = (pBVar2->fields).Inst, pBVar15 == (BuildingInst_o *)0x0))))
      goto LAB_180462c7a;
      if (*(int *)(iVar14 + 0x10) != (pBVar15->fields).Id) {
        pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
        if (((pMVar18 == (MetaSaveData_o *)0x0) ||
            (pSVar6 = (pMVar18->fields).Buildings,
            pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) ||
           (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<BuildingInst>_get_Item__),
           iVar14 == 0)) goto LAB_180462c7a;
        HarvesterHoverObj__HighlightBuilding
                  (__this,*(BuildingObj_o **)(iVar14 + 0x68),(MethodInfo *)0x0);
      }
    }
  }
  index_00 = index_00 + 1;
  pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_180462c7a;
  goto LAB_1804626c0;
LAB_1804625c0:
  pSVar6 = (pMVar18->fields).Buildings;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  if ((pSVar6->fields)._size <= index_00) {
    return;
  }
  pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar18 == (MetaSaveData_o *)0x0) ||
     (pSVar6 = (pMVar18->fields).Buildings,
     pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_180462c7a;
  pBVar16 = (BuildingInst_o *)
            System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar6,index_00,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
  pBVar15 = (pBVar2->fields).Inst;
  if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
  fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar16,(MethodInfo *)0x0);
  if (bVar11) {
    if (pBVar16 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    if (((pBVar16->fields).Type == 0x1a) || ((pBVar16->fields).Type == 0x77)) {
      HarvesterHoverObj__HighlightBuilding(__this,(pBVar16->fields).Obj,(MethodInfo *)0x0);
    }
  }
  index_00 = index_00 + 1;
  pMVar18 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar18 == (MetaSaveData_o *)0x0) goto LAB_180462c7a;
  goto LAB_1804625c0;
LAB_180462470:
  if ((pSVar7->fields)._size + (pSVar9->fields)._size <= index_00) {
    return;
  }
  __this_02 = pSVar7;
  iVar20 = index_00;
  if ((pSVar7->fields)._size <= index_00) {
    __this_02 = pSVar9;
    iVar20 = index_00 - (pSVar7->fields)._size;
  }
  iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)__this_02,iVar20,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
  pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
  if (((pBVar4 == (BuildingMgr_o *)0x0) || (iVar14 == 0)) ||
     (pSVar5 = (pBVar4->fields).BuildingsByType,
     pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_180462c7a;
  if (*(uint *)&pSVar5->max_length <= *(uint *)(iVar14 + 0x58)) goto LAB_180462c80;
  if (pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)] ==
      (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  if (0 < (pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)]->fields)._size) {
    pBVar16 = (BuildingInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)
                         ((BuildingMgr_TypeInfo->static_fields->I->fields).BuildingsByType)->m_Items
                         [*(int *)(iVar14 + 0x58)],0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    pBVar15 = (pBVar2->fields).Inst;
    if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar16,(MethodInfo *)0x0);
    if (bVar11) {
      pBVar15 = (pBVar2->fields).Inst;
      if ((pBVar15 == (BuildingInst_o *)0x0) || (pBVar16 == (BuildingInst_o *)0x0))
      goto LAB_180462c7a;
      if ((pBVar15->fields).Type != (pBVar16->fields).Type) {
        HarvesterHoverObj__HighlightBuilding(__this,(pBVar16->fields).Obj,(MethodInfo *)0x0);
      }
    }
  }
  index_00 = index_00 + 1;
  goto LAB_180462470;
LAB_180462280:
  if ((pSVar7->fields)._size <= index_00) {
    return;
  }
  pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
  if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_180462c7a;
  pSVar5 = (pBVar4->fields).BuildingsByType;
  iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar7,index_00,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
  if ((iVar14 == 0) || (pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
  goto LAB_180462c7a;
  if (*(uint *)&pSVar5->max_length <= *(uint *)(iVar14 + 0x58)) goto LAB_180462c80;
  if (pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)] ==
      (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  if (0 < (pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)]->fields)._size) {
    pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_180462c7a;
    pSVar5 = (pBVar4->fields).BuildingsByType;
    iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar7,index_00,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
    if ((iVar14 == 0) || (pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0))
    goto LAB_180462c7a;
    if (*(uint *)&pSVar5->max_length <= *(uint *)(iVar14 + 0x58)) goto LAB_180462c80;
    if (pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)] ==
        (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
    pBVar16 = (BuildingInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)
                         pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)],0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    pBVar15 = (pBVar2->fields).Inst;
    if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar16,(MethodInfo *)0x0);
    if (bVar11) {
      pBVar15 = (pBVar2->fields).Inst;
      if ((pBVar15 == (BuildingInst_o *)0x0) || (pBVar16 == (BuildingInst_o *)0x0))
      goto LAB_180462c7a;
      if ((pBVar15->fields).Type != (pBVar16->fields).Type) {
        HarvesterHoverObj__HighlightBuilding(__this,(pBVar16->fields).Obj,(MethodInfo *)0x0);
      }
    }
  }
  index_00 = index_00 + 1;
  goto LAB_180462280;
LAB_1804620b0:
  pSVar3 = (pIVar17->fields).ResourceBuildings;
  if (pSVar3 == (System_Collections_Generic_List_BuildingInfo__array *)0x0) goto LAB_180462c7a;
  if (*(uint *)&pSVar3->max_length < 5) {
LAB_180462c80:
    FUN_1802b5700();
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  if (pSVar3->m_Items[4] == (System_Collections_Generic_List_BuildingInfo__o *)0x0)
  goto LAB_180462c7a;
  if ((pSVar3->m_Items[4]->fields)._size <= iVar19) {
    return;
  }
  pIVar17 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar17 == (InfoDB_o *)0x0) ||
     (pSVar3 = (pIVar17->fields).ResourceBuildings,
     pSVar3 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) goto LAB_180462c7a;
  if (*(uint *)&pSVar3->max_length < 5) goto LAB_180462c80;
  if (((pSVar3->m_Items[4] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) ||
      (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar3->m_Items[4],iVar19,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<BuildingInfo>_get_Item__),
      iVar14 == 0)) ||
     ((pBVar4 = BuildingMgr_TypeInfo->static_fields->I, pBVar4 == (BuildingMgr_o *)0x0 ||
      (pSVar5 = (pBVar4->fields).BuildingsByType,
      pSVar5 == (System_Collections_Generic_List_BuildingInst__array *)0x0)))) goto LAB_180462c7a;
  if (*(uint *)&pSVar5->max_length <= *(uint *)(iVar14 + 0x58)) goto LAB_180462c80;
  pSVar6 = pSVar5->m_Items[(int)*(uint *)(iVar14 + 0x58)];
  index = index_00;
  if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180462c7a;
  for (; index < (pSVar6->fields)._size; index = index + 1) {
    pBVar15 = (pBVar2->fields).Inst;
    if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180462c7a;
    fVar21 = BuildingInst__GetRange(pBVar15,(MethodInfo *)0x0);
    pBVar15 = (BuildingInst_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar6,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar11 = BuildingUtl__IsInRange(x,y,fVar21,pBVar15,(MethodInfo *)0x0);
    if (bVar11) {
      iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar6,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
      if (iVar14 == 0) goto LAB_180462c7a;
      HarvesterHoverObj__HighlightBuilding
                (__this,*(BuildingObj_o **)(iVar14 + 0x68),(MethodInfo *)0x0);
    }
  }
  iVar19 = iVar19 + 1;
  pIVar17 = InfoDB_TypeInfo->static_fields->I;
  if (pIVar17 == (InfoDB_o *)0x0) goto LAB_180462c7a;
  goto LAB_1804620b0;
}

/* ==================== HarvesterHoverObj :: public void Deactivate() { } | RVA 0x461980 | VA 0x180461980 | Ghidra 函数: HarvesterHoverObj$$Deactivate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvesterHoverObj__Deactivate(HarvesterHoverObj_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  System_Collections_Generic_List_BuildingObj__o *__this_00;
  BaseGridMgr_o *pBVar2;
  code *pcVar3;
  System_Collections_Generic_List_BuildingObj__o *pSVar4;
  BuildingObj_o *pBVar5;
  UnityEngine_GameObject_o *__this_01;
  int index;
  int iVar6;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_1834421ab == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834421ab = '\x01';
  }
  pSVar4 = (__this->fields)._bldsInRange;
  index = 0;
  iVar6 = 0;
  if (pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
    while (__this_00 = (__this->fields)._bldsInRange, iVar6 < (pSVar4->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_BuildingObj__o *)0x0) ||
         (pBVar5 = (BuildingObj_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)__this_00,iVar6,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<BuildingObj>_get_Item__),
         pBVar5 == (BuildingObj_o *)0x0)) goto LAB_180461b28;
      BuildingObj__RefreshSprite(pBVar5,false,(MethodInfo *)0x0);
      pSVar4 = (__this->fields)._bldsInRange;
      iVar6 = iVar6 + 1;
      if (pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180461b28;
    }
    if (__this_00 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
      iVar6 = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < iVar6) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar6,(MethodInfo *)0x0);
      }
      pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
      if ((pBVar2 != (BaseGridMgr_o *)0x0) &&
         (pSVar4 = (pBVar2->fields)._multiSelectedBuildings,
         pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0)) goto LAB_180461aa0;
    }
  }
LAB_180461b28:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
LAB_180461aa0:
  if ((pSVar4->fields)._size <= index) goto LAB_180461ad7;
  pBVar5 = (BuildingObj_o *)
           System_Collections_Generic_List<long>__get_Item__ICF2
                     ((System_Collections_Generic_List_long__o *)pSVar4,index,
                      (MethodInfo_1370710 *)
                      Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
  if (pBVar5 == (BuildingObj_o *)0x0) goto LAB_180461b28;
  aUStack_28[0].fields.r = 1.0;
  aUStack_28[0].fields.g = 0.9215686;
  aUStack_28[0].fields.b = 0.01568628;
  aUStack_28[0].fields.a = 1.0;
  BuildingObj__SetOutline(pBVar5,aUStack_28,(MethodInfo *)0x0);
  index = index + 1;
  goto LAB_180461aa0;
LAB_180461ad7:
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
    return;
  }
  goto LAB_180461b28;
}

/* ==================== HarvesterHoverObj :: private IEnumerator<float> _Run() { } | RVA 0x462C90 | VA 0x180462C90 | Ghidra 函数: HarvesterHoverObj$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
HarvesterHoverObj___Run(HarvesterHoverObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834421ac == '\0') {
    FUN_1802b54c0(&HarvesterHoverObj_<_Run>d__9_TypeInfo);
    DAT_1834421ac = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(HarvesterHoverObj_<_Run>d__9_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== HarvesterHoverObj :: public void .ctor() { } | RVA 0x462D00 | VA 0x180462D00 | Ghidra 函数: HarvesterHoverObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvesterHoverObj___ctor(HarvesterHoverObj_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BuildingObj__o *__this_00;
  
  if (DAT_1834421ad == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<BuildingObj>_TypeInfo);
    DAT_1834421ad = '\x01';
  }
  (__this->fields)._tgtColor.fields.r = 1.0;
  (__this->fields)._tgtColor.fields.g = 1.0;
  (__this->fields)._tgtColor.fields.b = 1.0;
  (__this->fields)._tgtColor.fields.a = 1.0;
  __this_00 = (System_Collections_Generic_List_BuildingObj__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
  (__this->fields)._bldsInRange = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._bldsInRange);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== HarvesterHoverObj.<_Run>d__9 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== HarvesterHoverObj.<_Run>d__9 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== HarvesterHoverObj.<_Run>d__9 :: private bool MoveNext() { } | RVA 0x46F5A0 | VA 0x18046F5A0 | Ghidra 函数: HarvesterHoverObj.<_Run>d__9$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool HarvesterHoverObj_<_Run>d__9__MoveNext
               (HarvesterHoverObj___Run_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  HarvesterHoverObj_o *__this_00;
  BuildingObj_o *pBVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o *pUVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Color_o aUStack_38 [3];
  
  __this_00 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar10;
LAB_18046f6ff:
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (0.35 <= fVar10 - (__this->fields)._startTime_5__2) {
LAB_18046f5e7:
      if (__this_00 == (HarvesterHoverObj_o *)0x0) {
LAB_18046f80c:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return (bool)uVar6;
      }
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18046f80c;
      bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
      if (!bVar5) goto LAB_18046f5d9;
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pBVar2 = (__this_00->fields).TgtBuilding;
      if (pBVar2 == (BuildingObj_o *)0x0) goto LAB_18046f80c;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18046f80c;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,pUVar8,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_18046f80c;
      UStack_48.fields.x = (pUVar9->fields).x;
      UStack_48.fields.y = (pUVar9->fields).y;
      UStack_48.fields.z = (pUVar9->fields).z;
      UnityEngine_Transform__set_position(pUVar7,&UStack_48,(MethodInfo *)0x0);
      fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar10 = ApproxUtl__LowCos(fVar10 + fVar10,(MethodInfo *)0x0);
      (__this_00->fields)._tgtColor.fields.a = fVar10 * 0.1 + 0.9;
      pUVar3 = (__this_00->fields).Rend;
      if (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18046f80c;
      aUStack_38[0].fields.r = (__this_00->fields)._tgtColor.fields.r;
      aUStack_38[0].fields.g = (__this_00->fields)._tgtColor.fields.g;
      aUStack_38[0].fields.b = (__this_00->fields)._tgtColor.fields.b;
      aUStack_38[0].fields.a = (__this_00->fields)._tgtColor.fields.a;
      UnityEngine_SpriteRenderer__set_color(pUVar3,aUStack_38,(MethodInfo *)0x0);
      (__this->fields).__1__state = 2;
      (__this->fields).__2__current = 0.0;
    }
    else {
      fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar10 = (fVar10 - (__this->fields)._startTime_5__2) / 0.35;
      if (__this_00 == (HarvesterHoverObj_o *)0x0) goto LAB_18046f80c;
      fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar11 = ApproxUtl__LowCos(fVar11 + fVar11,(MethodInfo *)0x0);
      if (fVar10 < 0.0) {
        fVar10 = 0.0;
      }
      else if (1.0 < fVar10) {
        fVar10 = 1.0;
      }
      (__this_00->fields)._tgtColor.fields.a = ((fVar11 * 0.1 + 0.9) - 0.0) * fVar10 + 0.0;
      pUVar3 = (__this_00->fields).Rend;
      if (pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_18046f80c;
      aUStack_38[0].fields.r = (__this_00->fields)._tgtColor.fields.r;
      aUStack_38[0].fields.g = (__this_00->fields)._tgtColor.fields.g;
      aUStack_38[0].fields.b = (__this_00->fields)._tgtColor.fields.b;
      aUStack_38[0].fields.a = (__this_00->fields)._tgtColor.fields.a;
      UnityEngine_SpriteRenderer__set_color(pUVar3,aUStack_38,(MethodInfo *)0x0);
      pUVar7 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      pBVar2 = (__this_00->fields).TgtBuilding;
      if (pBVar2 == (BuildingObj_o *)0x0) goto LAB_18046f80c;
      pUVar8 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pBVar2,(MethodInfo *)0x0);
      if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_18046f80c;
      pUVar9 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_38,pUVar8,(MethodInfo *)0x0);
      if (pUVar7 == (UnityEngine_Transform_o *)0x0) goto LAB_18046f80c;
      UStack_48.fields.x = (pUVar9->fields).x;
      UStack_48.fields.y = (pUVar9->fields).y;
      UStack_48.fields.z = (pUVar9->fields).z;
      UnityEngine_Transform__set_position(pUVar7,&UStack_48,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
    }
    bVar5 = true;
  }
  else {
    if (iVar1 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18046f6ff;
    }
    if (iVar1 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_18046f5e7;
    }
LAB_18046f5d9:
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== HarvesterHoverObj.<_Run>d__9 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== HarvesterHoverObj.<_Run>d__9 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x46F820 | VA 0x18046F820 | Ghidra 函数: HarvesterHoverObj.<_Run>d__9$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HarvesterHoverObj_<_Run>d__9__System_Collections_IEnumerator_Reset
               (HarvesterHoverObj___Run_d__9_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_HarvesterHoverObj_<_Run>d__9_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== HarvesterHoverObj.<_Run>d__9 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
