/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjEggSac :: public override void Die(bool runDeathAnim) { } | RVA 0x414D50 | VA 0x180414D50 | Ghidra 函数: GridPieceObjEggSac$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEggSac__Die(GridPieceObjEggSac_o *__this,bool runDeathAnim,MethodInfo *method)

{
  Il2CppClass *pIVar1;
  Il2CppObject *msg;
  
  if (DAT_183441fad == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441fad = '\x01';
  }
  pIVar1 = (Il2CppClass *)(__this->fields).super.Inst;
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  if (DAT_183441fae == '\0') {
    FUN_1802b54c0(&GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
    DAT_183441fae = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = pIVar1;
  thunk_FUN_180331db0(msg + 2);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== GridPieceObjEggSac :: private IEnumerator<float> _SpawnBabies(GridPieceInst inst) { } | RVA 0x414ED0 | VA 0x180414ED0 | Ghidra 函数: GridPieceObjEggSac$$_SpawnBabies ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjEggSac___SpawnBabies
          (GridPieceObjEggSac_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fae == '\0') {
    FUN_1802b54c0(&GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
    DAT_183441fae = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEggSac_<_SpawnBabies>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)inst;
  thunk_FUN_180331db0(msg + 2,inst);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjEggSac :: public override void PlayBreakSFX() { } | RVA 0x414E20 | VA 0x180414E20 | Ghidra 函数: GridPieceObjEggSac$$PlayBreakSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEggSac__PlayBreakSFX(GridPieceObjEggSac_o *__this,MethodInfo *method)

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *tgtXfm;
  
  if (DAT_183441faf == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9822);
    DAT_183441faf = '\x01';
  }
  GridPieceObj__PlayBreakSFX((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (__this_00 != (AudioMgr_o *)0x0) {
    AudioMgr__PlayEvent(__this_00,StringLiteral_9822,tgtXfm,1.0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEggSac :: public void .ctor() { } | RVA 0x414F60 | VA 0x180414F60 | Ghidra 函数: GridPieceObjEggSac$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEggSac___ctor(GridPieceObjEggSac_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Vector3__o *__this_00;
  
  if (DAT_183441fb0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
    DAT_183441fb0 = '\x01';
  }
  (__this->fields).SpawnedType = 2;
  (__this->fields).MinSpawned = 3;
  (__this->fields).MaxSpawned = 5;
  (__this->fields).SpawnRange = 1.0;
  __this_00 = (System_Collections_Generic_List_Vector3__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
  (__this->fields)._spawnPos = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._spawnPos);
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEggSac.<_SpawnBabies>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjEggSac.<_SpawnBabies>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjEggSac.<_SpawnBabies>d__6 :: private bool MoveNext() { } | RVA 0x422F00 | VA 0x180422F00 | Ghidra 函数: GridPieceObjEggSac.<_SpawnBabies>d__6$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEggSac_<_SpawnBabies>d__6__MoveNext
               (GridPieceObjEggSac___SpawnBabies_d__6_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  undefined8 uVar2;
  uint uVar3;
  int iVar4;
  int32_t type;
  int32_t numTurns;
  GridPieceObjEggSac_o *__this_00;
  System_Collections_Generic_List_Vector3__o *pSVar5;
  GridMgr_o *pGVar6;
  ThreadSafeRandom_o *pTVar7;
  InfoDB_o *pIVar8;
  GridPieceInfo_array *pGVar9;
  GridPieceInfo_o *pGVar10;
  code *pcVar11;
  bool bVar12;
  undefined uVar13;
  int32_t iVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  GridPieceInst_o *pGVar17;
  GridPieceObj_o *__this_01;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [10];
  
  if (DAT_183441fb1 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceInst_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>_get_Item__);
    DAT_183441fb1 = '\x01';
  }
  iVar18 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar18 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar18 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if ((__this_00 != (GridPieceObjEggSac_o *)0x0) &&
     (pSVar5 = (__this_00->fields)._spawnPos,
     pSVar5 != (System_Collections_Generic_List_Vector3__o *)0x0)) {
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar18 = 0;
    (pSVar5->fields)._size = 0;
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar6 = GridMgr_TypeInfo->static_fields->I;
    if ((pGVar6 != (GridMgr_o *)0x0) &&
       (pTVar7 = (pGVar6->fields).MiscRndThreadSafe, pTVar7 != (ThreadSafeRandom_o *)0x0)) {
      iVar14 = ThreadSafeRandom__RandomRange
                         (pTVar7,(__this_00->fields).MinSpawned,(__this_00->fields).MaxSpawned + 1,
                          (MethodInfo *)0x0);
      pIVar8 = InfoDB_TypeInfo->static_fields->I;
      if ((pIVar8 != (InfoDB_o *)0x0) &&
         (pGVar9 = (pIVar8->fields).GridPieces, pGVar9 != (GridPieceInfo_array *)0x0)) {
        uVar3 = (__this_00->fields).SpawnedType;
        if (*(uint *)&pGVar9->max_length <= uVar3) {
          FUN_1802b5700();
          pcVar11 = (code *)swi(3);
          uVar13 = (*pcVar11)();
          return (bool)uVar13;
        }
        pGVar10 = pGVar9->m_Items[(int)uVar3];
        pUVar15 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
          pUVar16 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15,(MethodInfo *)0x0);
          pGVar6 = GridMgr_TypeInfo->static_fields->I;
          if ((pGVar6 != (GridMgr_o *)0x0) && (pGVar10 != (GridPieceInfo_o *)0x0)) {
            fVar23 = (pUVar16->fields).x - (__this_00->fields).SpawnRange;
            fVar19 = (pGVar10->fields).GridWidth * 0.5 + (pGVar6->fields).LeftBorderX;
            if (fVar23 <= fVar19) {
              fVar23 = fVar19;
            }
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
              pUVar16 = UnityEngine_Transform__get_position(&UStack_b8,pUVar15,(MethodInfo *)0x0);
              pGVar6 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar6 != (GridMgr_o *)0x0) {
                fVar19 = (pUVar16->fields).x + (__this_00->fields).SpawnRange;
                fVar21 = (pGVar6->fields).RightBorderX - (pGVar10->fields).GridWidth * 0.5;
                if (fVar21 <= fVar19) {
                  fVar19 = fVar21;
                }
                pUVar15 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                  pUVar16 = UnityEngine_Transform__get_position
                                      (&UStack_b8,pUVar15,(MethodInfo *)0x0);
                  pGVar6 = GridMgr_TypeInfo->static_fields->I;
                  if (pGVar6 != (GridMgr_o *)0x0) {
                    fVar21 = (pUVar16->fields).y - (__this_00->fields).SpawnRange;
                    fVar20 = (pGVar10->fields).GridHeight * 0.5 + (pGVar6->fields).BottomBorderY +
                             1.0;
                    if (fVar21 <= fVar20) {
                      fVar21 = fVar20;
                    }
                    pUVar15 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
                    if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
                      pUVar16 = UnityEngine_Transform__get_position
                                          (&UStack_b8,pUVar15,(MethodInfo *)0x0);
                      pGVar6 = GridMgr_TypeInfo->static_fields->I;
                      if (pGVar6 != (GridMgr_o *)0x0) {
                        fVar20 = (pUVar16->fields).y + (__this_00->fields).SpawnRange;
                        fVar22 = ((pGVar6->fields).TopBorderY - (pGVar10->fields).GridHeight * 0.5)
                                 - 1.125;
                        if (fVar22 <= fVar20) {
                          fVar20 = fVar22;
                        }
                        for (; fVar22 = fVar21, fVar23 <= fVar19;
                            fVar23 = fVar23 + (pGVar10->fields).GridWidth) {
                          for (; fVar22 <= fVar20; fVar22 = fVar22 + (pGVar10->fields).GridHeight) {
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            pGVar6 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18042360f;
                            bVar12 = GridMgr__HasPieceInWorldBounds
                                               (pGVar6,fVar23 - (pGVar10->fields).GridWidth * 0.5,
                                                fVar22 - (pGVar10->fields).GridHeight * 0.5,
                                                (pGVar10->fields).GridWidth * 0.5 + fVar23,
                                                (pGVar10->fields).GridHeight * 0.5 + fVar22,
                                                (MethodInfo *)0x0);
                            if (!bVar12) {
                              if ((__this_00->fields)._spawnPos ==
                                  (System_Collections_Generic_List_Vector3__o *)0x0)
                              goto LAB_18042360f;
                              UStack_d8.fields.z = 0.0;
                              UStack_d8.fields.y = fVar22;
                              UStack_d8.fields.x = fVar23;
                              FUN_180003a00();
                            }
                          }
                        }
                        while (pSVar5 = (__this_00->fields)._spawnPos,
                              pSVar5 != (System_Collections_Generic_List_Vector3__o *)0x0) {
                          if ((pSVar5->fields)._size <= iVar18) {
                            return false;
                          }
                          iVar4 = (pSVar5->fields)._size;
                          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          pGVar6 = GridMgr_TypeInfo->static_fields->I;
                          if ((pGVar6 == (GridMgr_o *)0x0) ||
                             (pTVar7 = (pGVar6->fields).MiscRndThreadSafe,
                             pTVar7 == (ThreadSafeRandom_o *)0x0)) break;
                          fVar23 = ThreadSafeRandom__RandomValue(pTVar7,(MethodInfo *)0x0);
                          if (fVar23 < (float)iVar14 / (float)(iVar4 - iVar18)) {
                            pGVar17 = (__this->fields).inst;
                            type = (__this_00->fields).SpawnedType;
                            if (pGVar17 == (GridPieceInst_o *)0x0) break;
                            fVar23 = (pGVar17->fields).X;
                            fVar19 = (pGVar17->fields).Y;
                            numTurns = (pGVar17->fields).SpawnTurn;
                            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(GridMgr_TypeInfo);
                            }
                            pGVar6 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar6 == (GridMgr_o *)0x0) break;
                            fVar21 = GridMgr__GetDefaultMoveSpeed(pGVar6,(MethodInfo *)0x0);
                            pGVar17 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo)
                            ;
                            GridPieceInst___ctor
                                      (pGVar17,type,fVar23,fVar19,numTurns,fVar21,(MethodInfo *)0x0)
                            ;
                            pGVar6 = GridMgr_TypeInfo->static_fields->I;
                            if (pGVar6 == (GridMgr_o *)0x0) break;
                            __this_01 = GridMgr__CreatePiece(pGVar6,pGVar17,false,(MethodInfo *)0x0)
                            ;
                            pUVar15 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)__this_00,
                                                 (MethodInfo *)0x0);
                            if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
                            pUVar16 = UnityEngine_Transform__get_position
                                                (aUStack_a8,pUVar15,(MethodInfo *)0x0);
                            pSVar5 = (__this_00->fields)._spawnPos;
                            uVar2._0_4_ = (pUVar16->fields).x;
                            uVar2._4_4_ = (pUVar16->fields).y;
                            fVar23 = (pUVar16->fields).z;
                            if ((pSVar5 == (System_Collections_Generic_List_Vector3__o *)0x0) ||
                               (System_Collections_Generic_List<Vector3>__get_Item
                                          (&UStack_d8,pSVar5,iVar18,
                                           (MethodInfo_13CDBD0 *)
                                           Method_System_Collections_Generic_List<Vector3>_get_Item__
                                          ), __this_01 == (GridPieceObj_o *)0x0)) break;
                            UStack_c8.fields.x = UStack_d8.fields.x;
                            UStack_c8.fields.y = UStack_d8.fields.y;
                            UStack_c8.fields.z = UStack_d8.fields.z;
                            UStack_b8.fields._0_8_ = uVar2;
                            UStack_b8.fields.z = fVar23;
                            GridPieceObj__RunJustSpawned
                                      (__this_01,&UStack_b8,&UStack_c8,(MethodInfo *)0x0);
                            iVar14 = iVar14 + -1;
                          }
                          iVar18 = iVar18 + 1;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18042360f:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar13 = (*pcVar11)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjEggSac.<_SpawnBabies>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjEggSac.<_SpawnBabies>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x423620 | VA 0x180423620 | Ghidra 函数: GridPieceObjEggSac.<_SpawnBabies>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEggSac_<_SpawnBabies>d__6__System_Collections_IEnumerator_Reset
               (GridPieceObjEggSac___SpawnBabies_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjEggSac_<_SpawnBabies>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEggSac.<_SpawnBabies>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
