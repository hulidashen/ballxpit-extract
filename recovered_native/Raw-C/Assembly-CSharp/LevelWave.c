/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelWave :: public List<GridPieceType> get_Item(int i) { } | RVA 0x73C160 | VA 0x18073C160 | Ghidra 函数: LevelWave$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_GridPieceType__o *
LevelWave__get_Item(LevelWave_o *__this,int32_t i,MethodInfo *method)

{
  System_Collections_Generic_List_List_GridPieceType___o *__this_00;
  code *pcVar1;
  System_Collections_Generic_List_GridPieceType__o *pSVar2;
  
  if (DAT_1834435ab == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    DAT_1834435ab = '\x01';
  }
  __this_00 = (__this->fields).Pieces;
  if (__this_00 != (System_Collections_Generic_List_List_GridPieceType___o *)0x0) {
    pSVar2 = (System_Collections_Generic_List_GridPieceType__o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,i,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_List_GridPieceType__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== LevelWave :: public void set_Item(int i, List<GridPieceType> value) { } | RVA 0x73C1C0 | VA 0x18073C1C0 | Ghidra 函数: LevelWave$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__set_Item(LevelWave_o *__this,int32_t i,
                        System_Collections_Generic_List_GridPieceType__o *value,MethodInfo *method)

{
  System_Collections_Generic_List_List_GridPieceType___o *__this_00;
  code *pcVar1;
  
  if (DAT_1834435ac == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_set_Item__);
    DAT_1834435ac = '\x01';
  }
  __this_00 = (__this->fields).Pieces;
  if (__this_00 != (System_Collections_Generic_List_List_GridPieceType___o *)0x0) {
    System_Collections_Generic_List<object>__set_Item
              ((System_Collections_Generic_List_object__o *)__this_00,i,(Il2CppObject *)value,
               (MethodInfo_13DEB00 *)
               Method_System_Collections_Generic_List<List<GridPieceType>>_set_Item__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LevelWave :: public void .ctor(int length) { } | RVA 0x73C080 | VA 0x18073C080 | Ghidra 函数: LevelWave$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave___ctor(LevelWave_o *__this,int32_t length,MethodInfo *method)

{
  System_Collections_Generic_List_List_GridPieceType___o *__this_00;
  System_Collections_Generic_List_List_EnemyPlacement___o *__this_01;
  
  if (DAT_1834435ad == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<List<EnemyPlacement>>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<List<GridPieceType>>_TypeInfo);
    DAT_1834435ad = '\x01';
  }
  (__this->fields).HealthMult = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (System_Collections_Generic_List_List_GridPieceType___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<GridPieceType>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<List<GridPieceType>>__ctor__);
  (__this->fields).Pieces = __this_00;
  thunk_FUN_180331db0(&(__this->fields).Pieces,__this_00);
  __this_01 = (System_Collections_Generic_List_List_EnemyPlacement___o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<List<EnemyPlacement>>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<List<EnemyPlacement>>__ctor__);
  (__this->fields).EnemyPlacements = __this_01;
  thunk_FUN_180331db0(&(__this->fields).EnemyPlacements,__this_01);
  LevelWave__SetLength(__this,length,(MethodInfo *)0x0);
  return;
}

/* ==================== LevelWave :: public void SetStackSize(int min, int max) { } | RVA 0x73C070 | VA 0x18073C070 | Ghidra 函数: LevelWave$$SetStackSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__SetStackSize(LevelWave_o *__this,int32_t min,int32_t max,MethodInfo *method)

{
  (__this->fields).MinStackSize = min;
  (__this->fields).MaxStackSize = max;
  return;
}

/* ==================== LevelWave :: public void SetStackSize(int sz) { } | RVA 0x73C060 | VA 0x18073C060 | Ghidra 函数: LevelWave$$SetStackSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__SetStackSize(LevelWave_o *__this,int32_t sz,MethodInfo *method)

{
  (__this->fields).MinStackSize = sz;
  (__this->fields).MaxStackSize = sz;
  return;
}

/* ==================== LevelWave :: public void SetLength(int l) { } | RVA 0x73BE50 | VA 0x18073BE50 | Ghidra 函数: LevelWave$$SetLength ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__SetLength(LevelWave_o *__this,int32_t l,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_List_GridPieceType___o *pSVar3;
  System_Collections_Generic_List_GridPieceType__array *pSVar4;
  System_Collections_Generic_List_List_EnemyPlacement___o *pSVar5;
  System_Collections_Generic_List_EnemyPlacement__array *pSVar6;
  code *pcVar7;
  MethodInfo *pMVar8;
  System_Collections_Generic_List_int__o *__this_00;
  System_Collections_Generic_List_EnemyPlacement__o *__this_01;
  int32_t iVar9;
  
  if (DAT_1834435ae == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyPlacement>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<GridPieceType>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<EnemyPlacement>_TypeInfo);
    DAT_1834435ae = '\x01';
  }
  pSVar3 = (__this->fields).Pieces;
  (__this->fields).Length = l;
  if (pSVar3 != (System_Collections_Generic_List_List_GridPieceType___o *)0x0) {
    if ((pSVar3->fields)._size < l) {
      iVar9 = (pSVar3->fields)._size;
      do {
        pSVar3 = (__this->fields).Pieces;
        __this_00 = (System_Collections_Generic_List_int__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<GridPieceType>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  (__this_00,
                   (MethodInfo_1351510 *)
                   Method_System_Collections_Generic_List<GridPieceType>__ctor__);
        pMVar8 = Method_System_Collections_Generic_List<List<GridPieceType>>_Add__;
        if (pSVar3 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
        goto LAB_18073c054;
        piVar1 = &(pSVar3->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (pSVar3->fields)._items;
        if (pSVar4 == (System_Collections_Generic_List_GridPieceType__array *)0x0)
        goto LAB_18073c054;
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < *(uint *)&pSVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar4->max_length <= uVar2) goto LAB_18073c05a;
          pSVar4->m_Items[(int)uVar2] =
               (System_Collections_Generic_List_GridPieceType__o *)__this_00;
          thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2,__this_00);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)__this_00,
                     (MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < l);
    }
    pSVar5 = (__this->fields).EnemyPlacements;
    if (pSVar5 != (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
      if ((pSVar5->fields)._size < l) {
        iVar9 = (pSVar5->fields)._size;
        do {
          pSVar5 = (__this->fields).EnemyPlacements;
          __this_01 = (System_Collections_Generic_List_EnemyPlacement__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<EnemyPlacement>_TypeInfo);
          System_Collections_Generic_List<int>___ctor__ICF2
                    ((System_Collections_Generic_List_int__o *)__this_01,
                     (MethodInfo_1351510 *)
                     Method_System_Collections_Generic_List<EnemyPlacement>__ctor__);
          pMVar8 = Method_System_Collections_Generic_List<List<EnemyPlacement>>_Add__;
          if (pSVar5 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0)
          goto LAB_18073c054;
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar6 = (pSVar5->fields)._items;
          if (pSVar6 == (System_Collections_Generic_List_EnemyPlacement__array *)0x0)
          goto LAB_18073c054;
          uVar2 = (pSVar5->fields)._size;
          if (uVar2 < *(uint *)&pSVar6->max_length) {
            (pSVar5->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar6->max_length <= uVar2) {
LAB_18073c05a:
              FUN_1802b5700();
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            pSVar6->m_Items[(int)uVar2] = __this_01;
            thunk_FUN_180331db0(pSVar6->m_Items + (int)uVar2,__this_01);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)__this_01
                       ,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < l);
      }
      return;
    }
  }
LAB_18073c054:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== LevelWave :: public void FillPieces(GridPieceType t, int amt) { } | RVA 0x73ABA0 | VA 0x18073ABA0 | Ghidra 函数: LevelWave$$FillPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__FillPieces(LevelWave_o *__this,int32_t t,int32_t amt,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  GridMgr_o *pGVar2;
  System_Random_o *pSVar3;
  System_Collections_Generic_List_List_GridPieceType___o *pSVar4;
  BattleSaveData_o *pBVar5;
  code *pcVar6;
  int64_t iVar7;
  char cVar8;
  undefined8 uVar9;
  int iVar10;
  int index;
  int iVar11;
  float fVar12;
  float fVar13;
  
  if (DAT_1834435af == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_1834435af = '\x01';
  }
  iVar10 = amt;
  if (t == 0) {
    pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18073be42;
    if (((pBVar5->fields).CurTurn < 1) || ((__this->fields).Length != 1)) goto LAB_18073bdce;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_18073be42;
    if ((pLVar1->fields).CurLevel == 8) {
      if ((__this->fields).Length != 1) goto LAB_18073bdce;
      if (amt < 4) {
LAB_18073bc03:
        iVar10 = amt;
        if (amt < 2) goto LAB_18073bdce;
      }
      else {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
        pSVar3 = (pGVar2->fields).LvlRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
        if (fVar12 < 0.5) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
          pSVar3 = (pGVar2->fields).LvlRnd;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).Pieces;
          if (fVar12 < 0.5) {
            amt = amt + -4;
            if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
               (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                  ), iVar7 == 0)) goto LAB_18073be42;
            uVar9 = 0x51;
          }
          else {
            amt = amt + -3;
            if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
               (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                  ), iVar7 == 0)) goto LAB_18073be42;
            uVar9 = 0x50;
          }
          FUN_1800039a0(iVar7,uVar9,Method_System_Collections_Generic_List<GridPieceType>_Add__);
          goto LAB_18073bc03;
        }
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      iVar10 = amt;
      if (0.4 <= fVar12) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -2;
      if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073be42;
      iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar13 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (iVar7 == 0) goto LAB_18073be42;
      cVar8 = '\t';
      uVar9 = 9;
      if (0.5 <= fVar13) {
        uVar9 = 0x4f;
      }
      FUN_1800039a0(iVar7,uVar9,Method_System_Collections_Generic_List<GridPieceType>_Add__);
      if ((iVar10 < 2) || (0.2 <= fVar12)) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -4;
      if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073be42;
      iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (iVar7 == 0) goto LAB_18073be42;
      if (0.5 <= fVar12) {
        cVar8 = 'O';
      }
      goto LAB_18073bdc2;
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_18073be42;
    if ((pLVar1->fields).CurLevel != 9) {
      if (amt < 4) {
LAB_18073b62e:
        iVar10 = amt;
        if (amt < 2) goto LAB_18073bdce;
      }
      else {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
        pSVar3 = (pGVar2->fields).LvlRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
        if (fVar12 < 0.15) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
          pSVar3 = (pGVar2->fields).LvlRnd;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).Pieces;
          if (fVar12 < 0.5) {
            amt = amt + -4;
            if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
               (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                  ), iVar7 == 0)) goto LAB_18073be42;
            uVar9 = 0xc;
          }
          else {
            amt = amt + -3;
            if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
               (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                  ), iVar7 == 0)) goto LAB_18073be42;
            uVar9 = 0xd;
          }
          FUN_1800039a0(iVar7,uVar9,Method_System_Collections_Generic_List<GridPieceType>_Add__);
          goto LAB_18073b62e;
        }
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      iVar10 = amt;
      if (0.2 <= fVar12) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -2;
      if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073be42;
      iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar13 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (iVar7 == 0) goto LAB_18073be42;
      FUN_1800039a0(iVar7,(0.5 <= fVar13) + '\x0e',
                    Method_System_Collections_Generic_List<GridPieceType>_Add__);
      if ((iVar10 < 2) || (0.1 <= fVar12)) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -4;
      if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073be42;
      iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (iVar7 == 0) goto LAB_18073be42;
      cVar8 = (0.5 <= fVar12) + '\x0e';
      goto LAB_18073bdc2;
    }
    if (amt < 4) {
LAB_18073b88e:
      if (2 < amt) goto LAB_18073b897;
LAB_18073b9c7:
      iVar10 = amt;
      if (amt < 2) goto LAB_18073bdce;
    }
    else {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (fVar12 < 0.25) {
        pSVar4 = (__this->fields).Pieces;
        amt = amt + -4;
        if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                              ), iVar7 == 0)) goto LAB_18073be42;
        FUN_1800039a0(iVar7,0x5b,Method_System_Collections_Generic_List<GridPieceType>_Add__);
        goto LAB_18073b88e;
      }
LAB_18073b897:
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (fVar12 < 0.35) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
        pSVar3 = (pGVar2->fields).LvlRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        amt = amt + -3;
        fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).Pieces;
        if (fVar12 < 0.5) {
          if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ), iVar7 == 0)) goto LAB_18073be42;
          uVar9 = 0x58;
        }
        else {
          if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ), iVar7 == 0)) goto LAB_18073be42;
          uVar9 = 0x5a;
        }
        FUN_1800039a0(iVar7,uVar9,Method_System_Collections_Generic_List<GridPieceType>_Add__);
        goto LAB_18073b9c7;
      }
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GridMgr_o *)0x0) {
LAB_18073be42:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    pSVar3 = (pGVar2->fields).LvlRnd;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
    iVar10 = amt;
    if (0.45 <= fVar12) goto LAB_18073bdce;
    pSVar4 = (__this->fields).Pieces;
    iVar10 = amt + -2;
    if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
       (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__),
       iVar7 == 0)) goto LAB_18073be42;
    FUN_1800039a0(iVar7,0x59,Method_System_Collections_Generic_List<GridPieceType>_Add__);
    if ((iVar10 < 2) || (0.1 <= fVar12)) goto LAB_18073bdce;
    pSVar4 = (__this->fields).Pieces;
    iVar10 = amt + -4;
    if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
       (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,0,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__),
       iVar7 == 0)) goto LAB_18073be42;
    cVar8 = 'Y';
  }
  else if (t == 8) {
    pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18073be42;
    if ((pBVar5->fields).CurTurn < 1) goto LAB_18073bdce;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_18073be42;
    if ((pLVar1->fields).CurLevel == 5) {
      if ((__this->fields).Length != 1) goto LAB_18073bdce;
      if (amt < 4) {
LAB_18073b35b:
        iVar10 = amt;
        if (amt < 2) goto LAB_18073bdce;
      }
      else {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
        pSVar3 = (pGVar2->fields).LvlRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
        if (fVar12 < 0.125) {
          pSVar4 = (__this->fields).Pieces;
          amt = amt + -4;
          if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ), iVar7 == 0)) goto LAB_18073be42;
          FUN_1800039a0(iVar7,0x4e,Method_System_Collections_Generic_List<GridPieceType>_Add__);
          goto LAB_18073b35b;
        }
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      iVar10 = amt;
      if (0.2 <= fVar12) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -2;
      if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
         (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__)
         , iVar7 == 0)) goto LAB_18073be42;
      FUN_1800039a0(iVar7,0x4d,Method_System_Collections_Generic_List<GridPieceType>_Add__);
      if ((iVar10 < 2) || (0.1 <= fVar12)) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -4;
      if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
         (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__)
         , iVar7 == 0)) goto LAB_18073be42;
      cVar8 = 'M';
    }
    else {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar1 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_18073be42;
      if ((pLVar1->fields).CurLevel != 0xb) goto LAB_18073bdce;
      if (amt < 4) {
LAB_18073b0f1:
        iVar10 = amt;
        if (amt < 2) goto LAB_18073bdce;
      }
      else {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
        pSVar3 = (pGVar2->fields).LvlRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
        if (fVar12 < 0.35) {
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar2 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
          pSVar3 = (pGVar2->fields).LvlRnd;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
          if (fVar12 < 0.5) {
            pSVar4 = (__this->fields).Pieces;
            amt = amt + -4;
            if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
               (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                  ), iVar7 == 0)) goto LAB_18073be42;
            FUN_1800039a0(iVar7,0x70,Method_System_Collections_Generic_List<GridPieceType>_Add__);
            goto LAB_18073b0f1;
          }
        }
      }
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      iVar10 = amt;
      if (0.4 <= fVar12) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -2;
      if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073be42;
      iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar13 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (iVar7 == 0) goto LAB_18073be42;
      FUN_1800039a0(iVar7,(0.5 <= fVar13) + 'n',
                    Method_System_Collections_Generic_List<GridPieceType>_Add__);
      if ((iVar10 < 2) || (0.3 <= fVar12)) goto LAB_18073bdce;
      pSVar4 = (__this->fields).Pieces;
      iVar10 = amt + -4;
      if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073be42;
      iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (iVar7 == 0) goto LAB_18073be42;
      cVar8 = (0.5 <= fVar12) + 'n';
    }
  }
  else {
    if (t != 1) goto LAB_18073bdce;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar1 == (LevelMgr_o *)0x0) goto LAB_18073be42;
    if ((pLVar1->fields).CurLevel != 10) goto LAB_18073bdce;
    if (amt < 4) {
LAB_18073adb5:
      iVar10 = amt;
      if (amt < 2) goto LAB_18073bdce;
    }
    else {
      if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(GridMgr_TypeInfo);
      }
      pGVar2 = GridMgr_TypeInfo->static_fields->I;
      if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
      pSVar3 = (pGVar2->fields).LvlRnd;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
      if (fVar12 < 0.5) {
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar2 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
        pSVar3 = (pGVar2->fields).LvlRnd;
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).Pieces;
        if (fVar12 < 0.5) {
          amt = amt + -4;
          if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ), iVar7 == 0)) goto LAB_18073be42;
          uVar9 = 0x66;
        }
        else {
          amt = amt + -3;
          if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,0,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ), iVar7 == 0)) goto LAB_18073be42;
          uVar9 = 0x65;
        }
        FUN_1800039a0(iVar7,uVar9,Method_System_Collections_Generic_List<GridPieceType>_Add__);
        goto LAB_18073adb5;
      }
    }
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(GridMgr_TypeInfo);
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
    pSVar3 = (pGVar2->fields).LvlRnd;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
    iVar10 = amt;
    if (0.5 <= fVar12) goto LAB_18073bdce;
    pSVar4 = (__this->fields).Pieces;
    if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) goto LAB_18073be42;
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,0,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
    pSVar3 = (pGVar2->fields).LvlRnd;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
    if (iVar7 == 0) goto LAB_18073be42;
    FUN_1800039a0(iVar7,(0.5 <= fVar12) + 'c',
                  Method_System_Collections_Generic_List<GridPieceType>_Add__);
    iVar10 = amt + -2;
    if (amt + -2 < 2) goto LAB_18073bdce;
    pSVar4 = (__this->fields).Pieces;
    iVar10 = amt + -4;
    if (pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) goto LAB_18073be42;
    iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,0,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pGVar2 = GridMgr_TypeInfo->static_fields->I;
    if (pGVar2 == (GridMgr_o *)0x0) goto LAB_18073be42;
    pSVar3 = (pGVar2->fields).LvlRnd;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar12 = Mathk__RandomValue(pSVar3,(MethodInfo *)0x0);
    if (iVar7 == 0) goto LAB_18073be42;
    cVar8 = (0.5 <= fVar12) + 'c';
  }
LAB_18073bdc2:
  FUN_1800039a0(iVar7,cVar8,Method_System_Collections_Generic_List<GridPieceType>_Add__);
LAB_18073bdce:
  index = 0;
  if (0 < (__this->fields).Length) {
    do {
      iVar11 = 0;
      if (0 < iVar10) {
        do {
          pSVar4 = (__this->fields).Pieces;
          if ((pSVar4 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
             (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ), iVar7 == 0)) goto LAB_18073be42;
          FUN_1800039a0(iVar7,t,Method_System_Collections_Generic_List<GridPieceType>_Add__);
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar10);
      }
      index = index + 1;
    } while (index < (__this->fields).Length);
  }
  return;
}

/* ==================== LevelWave :: public void AddPieces(int row, GridPieceType t, int amt) { } | RVA 0x73A970 | VA 0x18073A970 | Ghidra 函数: LevelWave$$AddPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__AddPieces(LevelWave_o *__this,int32_t row,int32_t t,int32_t amt,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_List_GridPieceType___o *__this_00;
  System_Object_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_T__o *__this_01;
  int iVar6;
  
  if (DAT_1834435b0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    DAT_1834435b0 = '\x01';
  }
  iVar6 = 0;
  if (0 < amt) {
    do {
      __this_00 = (__this->fields).Pieces;
      if ((__this_00 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
         (__this_01 = (System_Collections_Generic_List_T__o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)__this_00,row,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                ),
         pMVar5 = Method_System_Collections_Generic_List<GridPieceType>_Add__,
         __this_01 == (System_Collections_Generic_List_T__o *)0x0)) {
LAB_18073aa5d:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      piVar1 = &(__this_01->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_01->fields)._items;
      if (pSVar3 == (System_Object_array *)0x0) goto LAB_18073aa5d;
      uVar2 = (__this_01->fields)._size;
      if (uVar2 < *(uint *)&pSVar3->max_length) {
        (__this_01->fields)._size = uVar2 + 1;
        if (*(uint *)&pSVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        *(int32_t *)((longlong)pSVar3->m_Items + (longlong)(int)uVar2 * 4) = t;
      }
      else {
        System_Collections_Generic_List<Int32Enum>__AddWithResize
                  (__this_01,t,(MethodInfo_13AF760 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < amt);
  }
  return;
}

/* ==================== LevelWave :: public void AddBonusPieces() { } | RVA 0x73A540 | VA 0x18073A540 | Ghidra 函数: LevelWave$$AddBonusPieces ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__AddBonusPieces(LevelWave_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_List_GridPieceType___o *pSVar2;
  BattleSaveData_o *pBVar3;
  LevelMgr_o *__this_00;
  System_Collections_Generic_List_PassiveInst__o *pSVar4;
  System_Random_o *r;
  GridMgr_o *pGVar5;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  int iVar9;
  int64_t iVar10;
  longlong *plVar11;
  int index;
  float fVar12;
  
  if (DAT_1834435b1 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_1834435b1 = '\x01';
  }
  if (0 < (__this->fields).Length) {
    pSVar2 = (__this->fields).Pieces;
    if (((pSVar2 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
        (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__)
        , iVar10 == 0)) ||
       (pBVar3 = BattleSaveData_TypeInfo->static_fields->I, pBVar3 == (BattleSaveData_o *)0x0)) {
LAB_18073a95f:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    if (*(int *)(iVar10 + 0x18) < (pBVar3->fields).NumCols) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar3 == (BattleSaveData_o *)0x0) ||
         (__this_00 = LevelMgr_TypeInfo->static_fields->I, __this_00 == (LevelMgr_o *)0x0))
      goto LAB_18073a95f;
      bVar7 = LevelMgr__IsBossTurn(__this_00,(pBVar3->fields).CurTurn,(MethodInfo *)0x0);
      if (!bVar7) {
        index = 0;
        pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
        do {
          if ((pBVar3 == (BattleSaveData_o *)0x0) ||
             (pSVar4 = (pBVar3->fields).Passives,
             pSVar4 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) goto LAB_18073a95f;
          if ((pSVar4->fields)._size <= index) {
            return;
          }
          pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
          if (((pBVar3 == (BattleSaveData_o *)0x0) ||
              (pSVar4 = (pBVar3->fields).Passives,
              pSVar4 == (System_Collections_Generic_List_PassiveInst__o *)0x0)) ||
             (plVar11 = (longlong *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<PassiveInst>_get_Item__),
             plVar11 == (longlong *)0x0)) goto LAB_18073a95f;
          if (*(int *)(plVar11 + 4) == 0x13) {
            pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18073a95f;
            if (*(int *)((longlong)plVar11 + 0x24) <= (pBVar3->fields).CurTurn) {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18073a95f;
              r = (pGVar5->fields).LvlRnd;
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              fVar12 = Mathk__RandomValue(r,(MethodInfo *)0x0);
              pSVar2 = (__this->fields).Pieces;
              if (pSVar2 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
              goto LAB_18073a95f;
              if (fVar12 < 0.5) {
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar2,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                   );
                if (iVar10 == 0) goto LAB_18073a95f;
                iVar8 = 0x10;
              }
              else {
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar2,0,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                   );
                if (iVar10 == 0) goto LAB_18073a95f;
                iVar8 = 0x2e;
              }
LAB_18073a8a1:
              FUN_1800039a0(iVar10,iVar8,Method_System_Collections_Generic_List<GridPieceType>_Add__
                           );
              pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18073a95f;
              iVar1 = (pBVar3->fields).CurTurn;
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              pGVar5 = GridMgr_TypeInfo->static_fields->I;
              if (pGVar5 == (GridMgr_o *)0x0) goto LAB_18073a95f;
              iVar9 = (**(code **)(*plVar11 + 0x1a8))
                                (plVar11,0x46,(pGVar5->fields).MiscRndThreadSafe,
                                 *(undefined8 *)(*plVar11 + 0x1b0));
              *(int *)((longlong)plVar11 + 0x24) = iVar9 + iVar1;
            }
          }
          else {
            iVar8 = *(int32_t *)(plVar11 + 4);
            if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            iVar8 = StatUtl__GetPassivePiece(iVar8,(MethodInfo *)0x0);
            if ((iVar8 != 0x77) && (*(int *)(plVar11 + 4) != 0x21)) {
              pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
              if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18073a95f;
              if (*(int *)((longlong)plVar11 + 0x24) <= (pBVar3->fields).CurTurn) {
                pSVar2 = (__this->fields).Pieces;
                if (pSVar2 != (System_Collections_Generic_List_List_GridPieceType___o *)0x0) {
                  iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar2,0,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__
                                     );
                  iVar8 = *(int32_t *)(plVar11 + 4);
                  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  iVar8 = StatUtl__GetPassivePiece(iVar8,(MethodInfo *)0x0);
                  if (iVar10 != 0) goto LAB_18073a8a1;
                }
                goto LAB_18073a95f;
              }
            }
          }
          index = index + 1;
          pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
        } while( true );
      }
    }
  }
  return;
}

/* ==================== LevelWave :: public void Clear() { } | RVA 0x73AA70 | VA 0x18073AA70 | Ghidra 函数: LevelWave$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelWave__Clear(LevelWave_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Collections_Generic_List_List_GridPieceType___o *pSVar2;
  int64_t iVar3;
  System_Collections_Generic_List_List_EnemyPlacement___o *pSVar4;
  int32_t index;
  int32_t index_00;
  
  if (DAT_1834435b2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyPlacement>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
    DAT_1834435b2 = '\x01';
  }
  pSVar2 = (__this->fields).Pieces;
  index_00 = 0;
  (__this->fields).PlacementType = 0;
  index = index_00;
  if (pSVar2 != (System_Collections_Generic_List_List_GridPieceType___o *)0x0) {
    while (index < (pSVar2->fields)._size) {
      pSVar2 = (__this->fields).Pieces;
      if ((pSVar2 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) ||
         (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__)
         , iVar3 == 0)) goto LAB_18073ab8b;
      *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
      *(undefined4 *)(iVar3 + 0x18) = 0;
      pSVar2 = (__this->fields).Pieces;
      index = index + 1;
      if (pSVar2 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0)
      goto LAB_18073ab8b;
    }
    pSVar4 = (__this->fields).EnemyPlacements;
    if (pSVar4 != (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0)
    goto LAB_18073ab37;
  }
  goto LAB_18073ab8b;
  while( true ) {
    *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x1c) + 1;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    pSVar4 = (__this->fields).EnemyPlacements;
    index_00 = index_00 + 1;
    if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) break;
LAB_18073ab37:
    if ((pSVar4->fields)._size <= index_00) {
      (__this->fields).MaxStackSize = 0;
      (__this->fields).NumStacks = 0;
      (__this->fields).MinStackSize = 0;
      (__this->fields).OverlapWithPrevWaves = false;
      (__this->fields).SpawnTurnLength = 0.0;
      return;
    }
    pSVar4 = (__this->fields).EnemyPlacements;
    if ((pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) ||
       (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__),
       iVar3 == 0)) break;
  }
LAB_18073ab8b:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
