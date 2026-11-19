/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameGridBoardObj :: protected override void Awake() { } | RVA 0x3D5D40 | VA 0x1803D5D40 | Ghidra 函数: GameGridBoardObj$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameGridBoardObj__Awake(GameGridBoardObj_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441e6b == '\0') {
    FUN_1802b54c0(&GameGridBoardObj_TypeInfo);
    DAT_183441e6b = '\x01';
  }
  if (DAT_183441ecf == '\0') {
    FUN_1802b54c0(&GridBoardObj_TypeInfo);
    DAT_183441ecf = '\x01';
  }
  GridBoardObj_TypeInfo->static_fields->I = (GridBoardObj_o *)__this;
  thunk_FUN_180331db0(GridBoardObj_TypeInfo->static_fields,__this);
  GameGridBoardObj_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)GameGridBoardObj_TypeInfo->static_fields >> 0xc);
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

/* ==================== GameGridBoardObj :: public override void InitBoard(float numCols, float numRows) { } | RVA 0x3D5DE0 | VA 0x1803D5DE0 | Ghidra 函数: GameGridBoardObj$$InitBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameGridBoardObj__InitBoard
               (GameGridBoardObj_o *__this,float numCols,float numRows,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Component_o *pUVar2;
  UnityEngine_BoxCollider2D_o *pUVar3;
  UnityEngine_BoxCollider2D_o *pUVar4;
  UnityEngine_Behaviour_o *pUVar5;
  CharBattleInst_o *pCVar6;
  LevelMgr_o *pLVar7;
  code *pcVar8;
  UnityEngine_Vector2_o value;
  UnityEngine_Vector2_o value_00;
  UnityEngine_Vector2_o value_01;
  bool bVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar11;
  Il2CppObject *msg;
  UnityEngine_Vector2_o UVar12;
  float fVar13;
  UnityEngine_Vector3_o aUStack_78 [9];
  
  if (DAT_183441e6c == '\0') {
    FUN_1802b54c0(&CharBattleInst_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e6c = '\x01';
  }
  pUVar1 = (__this->fields).super.RendBorder;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UVar12.fields.y = numRows * 1.125 + (__this->fields).super.ExtraMarginY + 200.0;
    UVar12.fields.x = numCols * 1.125 + (__this->fields).super.ExtraMarginX;
    UnityEngine_SpriteRenderer__set_size(pUVar1,UVar12,(MethodInfo *)0x0);
    pUVar2 = (UnityEngine_Component_o *)(__this->fields).super.ColBorderLeft;
    if (pUVar2 != (UnityEngine_Component_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0);
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        aUStack_78[0].fields._0_8_ =
             CONCAT44(0x3f100000,
                      (float)((uint)numCols ^ 0x80000000) * 0.5 * 1.125 -
                      (__this->fields).super.ExtraColliderMarginX);
        aUStack_78[0].fields.z = 0.0;
        UnityEngine_Transform__set_localPosition(pUVar10,aUStack_78,(MethodInfo *)0x0);
        pUVar2 = (UnityEngine_Component_o *)(__this->fields).super.ColBorderRight;
        if (pUVar2 != (UnityEngine_Component_o *)0x0) {
          pUVar10 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0);
          pUVar2 = (UnityEngine_Component_o *)(__this->fields).super.ColBorderLeft;
          if (pUVar2 != (UnityEngine_Component_o *)0x0) {
            __this_00 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0);
            if (__this_00 != (UnityEngine_Transform_o *)0x0) {
              pUVar11 = UnityEngine_Transform__get_localPosition
                                  (aUStack_78,__this_00,(MethodInfo *)0x0);
              if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                aUStack_78[0].fields._0_8_ =
                     CONCAT44(0x3f100000,(uint)(pUVar11->fields).x ^ 0x80000000);
                aUStack_78[0].fields.z = 0.0;
                UnityEngine_Transform__set_localPosition(pUVar10,aUStack_78,(MethodInfo *)0x0);
                if (DAT_183441e6d == '\0') {
                  FUN_1802b54c0(&GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
                  DAT_183441e6d = '\x01';
                }
                msg = (Il2CppObject *)
                      thunk_FUN_1802f0450(GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
                Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
                *(undefined4 *)&msg[1].klass = 0;
                msg[1].monitor = __this;
                thunk_FUN_180331db0(&msg[1].monitor);
                if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
                ;
                pUVar3 = (__this->fields).super.ColBorderLeft;
                if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
                  value.fields.y = (numRows + 50.0) * 1.125;
                  value.fields.x = 0.1;
                  UnityEngine_BoxCollider2D__set_size(pUVar3,value,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).super.ColBorderLeft;
                  pUVar4 = (__this->fields).super.ColBorderRight;
                  if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
                    UVar12 = UnityEngine_BoxCollider2D__get_size(pUVar3,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_BoxCollider2D_o *)0x0) {
                      UnityEngine_BoxCollider2D__set_size(pUVar4,UVar12,(MethodInfo *)0x0);
                      pUVar3 = (__this->fields).super.ColBorderTop;
                      if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
                        value_00.fields.y = 100.0;
                        value_00.fields.x = numCols * 1.125 + 1.0;
                        UnityEngine_BoxCollider2D__set_size(pUVar3,value_00,(MethodInfo *)0x0);
                        pUVar5 = (UnityEngine_Behaviour_o *)(__this->fields).ColBorderBot;
                        pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                        if (pCVar6 != (CharBattleInst_o *)0x0) {
                          bVar9 = CharBattleInst__HasProp(pCVar6,7,(MethodInfo *)0x0);
                          if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
                            UnityEngine_Behaviour__set_enabled(pUVar5,bVar9,(MethodInfo *)0x0);
                            pUVar3 = (__this->fields).super.ColBorderTop;
                            pUVar4 = (__this->fields).ColBorderBot;
                            if (pUVar3 != (UnityEngine_BoxCollider2D_o *)0x0) {
                              UVar12 = UnityEngine_BoxCollider2D__get_size(pUVar3,(MethodInfo *)0x0)
                              ;
                              if (pUVar4 != (UnityEngine_BoxCollider2D_o *)0x0) {
                                UnityEngine_BoxCollider2D__set_size(pUVar4,UVar12,(MethodInfo *)0x0)
                                ;
                                pUVar5 = (UnityEngine_Behaviour_o *)
                                         (__this->fields).super.ColBorderTop;
                                pCVar6 = CharBattleInst_TypeInfo->static_fields->I;
                                if (pCVar6 != (CharBattleInst_o *)0x0) {
                                  bVar9 = CharBattleInst__HasProp(pCVar6,0xc,(MethodInfo *)0x0);
                                  if (pUVar5 != (UnityEngine_Behaviour_o *)0x0) {
                                    UnityEngine_Behaviour__set_enabled
                                              (pUVar5,!bVar9,(MethodInfo *)0x0);
                                    fVar13 = (float)((uint)(__this->fields).super.ExtraMarginY ^
                                                    0x80000000) * 0.5 + 1.96875;
                                    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                                    }
                                    pLVar7 = LevelMgr_TypeInfo->static_fields->I;
                                    if (pLVar7 != (LevelMgr_o *)0x0) {
                                      if ((pLVar7->fields).CurLevel == 2) {
                                        fVar13 = fVar13 + 1.125;
                                      }
                                      pUVar1 = (__this->fields).super.RendBorder;
                                      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                                        pUVar10 = UnityEngine_Component__get_transform
                                                            ((UnityEngine_Component_o *)pUVar1,
                                                             (MethodInfo *)0x0);
                                        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                                          aUStack_78[0].fields.z = 0.0;
                                          aUStack_78[0].fields._0_8_ =
                                               (ulonglong)(uint)fVar13 << 0x20;
                                          UnityEngine_Transform__set_localPosition
                                                    (pUVar10,aUStack_78,(MethodInfo *)0x0);
                                          pUVar1 = (__this->fields).super.RendPlayerPathHorz;
                                          if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                                            pUVar10 = UnityEngine_Component__get_transform
                                                                ((UnityEngine_Component_o *)pUVar1,
                                                                 (MethodInfo *)0x0);
                                            if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                                              aUStack_78[0].fields.z = 0.0;
                                              aUStack_78[0].fields._0_8_ =
                                                   (ulonglong)
                                                   (uint)((float)((uint)(numRows + 3.0) ^ 0x80000000
                                                                 ) * 0.5 * 1.125) << 0x20;
                                              UnityEngine_Transform__set_localPosition
                                                        (pUVar10,aUStack_78,(MethodInfo *)0x0);
                                              pUVar1 = (__this->fields).super.RendPlayerPathHorz;
                                              if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
                                                value_01.fields.y = 3.375;
                                                value_01.fields.x = numCols * 1.125;
                                                UnityEngine_SpriteRenderer__set_size
                                                          (pUVar1,value_01,(MethodInfo *)0x0);
                                                return;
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
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== GameGridBoardObj :: private IEnumerator<float> _WaitAndPlaceTopBorder() { } | RVA 0x3D6290 | VA 0x1803D6290 | Ghidra 函数: GameGridBoardObj$$_WaitAndPlaceTopBorder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameGridBoardObj___WaitAndPlaceTopBorder(GameGridBoardObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e6d == '\0') {
    FUN_1802b54c0(&GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
    DAT_183441e6d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameGridBoardObj :: public void .ctor() { } | RVA 0x3D3E50 | VA 0x1803D3E50 | Ghidra 函数: BaseBoardObj$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseBoardObj___ctor__ICF3(BaseBoardObj_o *__this,MethodInfo *method)

{
  (__this->fields).super.ExtraMarginX = 0.75;
  (__this->fields).super.ExtraMarginY = 0.75;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 :: private bool MoveNext() { } | RVA 0x3F37B0 | VA 0x1803F37B0 | Ghidra 函数: GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4__MoveNext
               (GameGridBoardObj___WaitAndPlaceTopBorder_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  GameGridBoardObj_o *pGVar2;
  CamMgr_o *pCVar3;
  UnityEngine_Component_o *pUVar4;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e6e == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183441e6e = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  pCVar3 = CamMgr_TypeInfo->static_fields->I;
  if (pCVar3 != (CamMgr_o *)0x0) {
    aUStack_28[0].fields.z = (pCVar3->fields).SteadyPos.fields.z;
    aUStack_28[0].fields.x = (pCVar3->fields).SteadyPos.fields.x;
    aUStack_28[0].fields.y = (pCVar3->fields).SteadyPos.fields.y;
    (*(pCVar3->klass->vtable)._8_SetSteadyPos.methodPtr)(pCVar3);
    if ((pGVar2 != (GameGridBoardObj_o *)0x0) &&
       (pUVar4 = (UnityEngine_Component_o *)(pGVar2->fields).super.ColBorderTop,
       pUVar4 != (UnityEngine_Component_o *)0x0)) {
      pUVar7 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0);
      pCVar3 = CamMgr_TypeInfo->static_fields->I;
      if (pCVar3 != (CamMgr_o *)0x0) {
        fVar8 = CamMgr__GetMaxY(pCVar3,(MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.z = 0.0;
          aUStack_28[0].fields._0_8_ = (ulonglong)(uint)(fVar8 + 50.0) << 0x20;
          UnityEngine_Transform__set_localPosition(pUVar7,aUStack_28,(MethodInfo *)0x0);
          pUVar4 = (UnityEngine_Component_o *)(pGVar2->fields).ColBorderBot;
          if (pUVar4 != (UnityEngine_Component_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_transform(pUVar4,(MethodInfo *)0x0);
            pCVar3 = CamMgr_TypeInfo->static_fields->I;
            if (pCVar3 != (CamMgr_o *)0x0) {
              fVar8 = CamMgr__GetMinY(pCVar3,(MethodInfo *)0x0);
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                aUStack_28[0].fields.z = 0.0;
                aUStack_28[0].fields._0_8_ = (ulonglong)(uint)(fVar8 - 50.0) << 0x20;
                UnityEngine_Transform__set_localPosition(pUVar7,aUStack_28,(MethodInfo *)0x0);
                return false;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F3960 | VA 0x1803F3960 | Ghidra 函数: GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4__System_Collections_IEnumerator_Reset
               (GameGridBoardObj___WaitAndPlaceTopBorder_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameGridBoardObj_<_WaitAndPlaceTopBorder>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameGridBoardObj.<_WaitAndPlaceTopBorder>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
