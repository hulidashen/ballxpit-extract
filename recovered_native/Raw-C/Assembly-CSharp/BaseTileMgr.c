/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseTileMgr :: private void Awake() { } | RVA 0x3D3E70 | VA 0x1803D3E70 | Ghidra 函数: BaseTileMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTileMgr__Awake(BaseTileMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441e59 == '\0') {
    FUN_1802b54c0(&BaseTileMgr_TypeInfo);
    DAT_183441e59 = '\x01';
  }
  BaseTileMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)BaseTileMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== BaseTileMgr :: private void Start() { } | RVA 0x3D48E0 | VA 0x1803D48E0 | Ghidra 函数: BaseTileMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTileMgr__Start(BaseTileMgr_o *__this,MethodInfo *method)

{
  BaseTileMgr__InitTiles(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseTileMgr :: public void InitTiles() { } | RVA 0x3D41D0 | VA 0x1803D41D0 | Ghidra 函数: BaseTileMgr$$InitTiles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTileMgr__InitTiles(BaseTileMgr_o *__this,MethodInfo *method)

{
  int iVar1;
  BaseGridMgr_o *pBVar2;
  BaseChunkInst_array_array *pBVar3;
  longlong lVar4;
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  longlong lVar5;
  BaseTileMgr_o *__this_01;
  code *pcVar6;
  int32_t startY;
  bool bVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  System_Random_o *__this_03;
  MetaSaveData_o *pMVar9;
  MetaSaveData_c *pMVar10;
  uint uVar11;
  longlong lVar12;
  int endY;
  uint uVar13;
  int startX;
  uint uVar14;
  longlong lVar15;
  int endX;
  uint uVar16;
  longlong lVar17;
  int startY_00;
  longlong lVar18;
  float fVar19;
  uint uStackX_18;
  UnityEngine_Vector3_o UStack_78;
  undefined8 uStack_68;
  UnityEngine_Vector3Int_o aUStack_58 [2];
  
  if (DAT_183441e5a == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&BaseTileMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183441e5a = '\x01';
  }
  __this_02 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
  if (pBVar2 != (BaseGridMgr_o *)0x0) {
    pUVar8 = BaseGridMgr__GetWorldPos
                       ((UnityEngine_Vector3_o *)aUStack_58,pBVar2,0,0,(MethodInfo *)0x0);
    uStack_68._0_4_ = (int32_t)(pUVar8->fields).x;
    uStack_68._4_4_ = (int32_t)(pUVar8->fields).y;
    if (__this_02 != (UnityEngine_Transform_o *)0x0) {
      UStack_78.fields._0_8_ = CONCAT44(SUB84(uStack_68,4) - 0.5625,(float)uStack_68 - 0.5625);
      UStack_78.fields.z = (pUVar8->fields).z - 0.0;
      UnityEngine_Transform__set_position(__this_02,&UStack_78,(MethodInfo *)0x0);
      uStackX_18 = 0xfffffffd;
      pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar9 != (MetaSaveData_o *)0x0) {
        UStack_78.fields._0_8_ = 8;
        pMVar10 = MetaSaveData_TypeInfo;
LAB_1803d4340:
        pBVar3 = (pMVar9->fields).BaseChunks;
        if (pBVar3 != (BaseChunkInst_array_array *)0x0) {
          if ((int)uStackX_18 <= *(int *)&pBVar3->max_length + 2) {
            uVar14 = 0;
            lVar12 = 0x20;
            lVar15 = UStack_78.fields._0_8_;
            do {
              pMVar9 = pMVar10->static_fields->I;
              if ((pMVar9 == (MetaSaveData_o *)0x0) ||
                 (pBVar3 = (pMVar9->fields).BaseChunks, pBVar3 == (BaseChunkInst_array_array *)0x0))
              goto LAB_1803d4865;
              if (*(int *)&pBVar3->max_length == 0) {
LAB_1803d486b:
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                (*pcVar6)();
                return;
              }
              if (pBVar3->m_Items[0] == (BaseChunkInst_array *)0x0) goto LAB_1803d4865;
              if (*(int *)&pBVar3->m_Items[0]->max_length + 2 < (int)uVar14) goto LAB_1803d4613;
              pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
              if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1803d4865;
              bVar7 = BaseGridMgr__IsChunkInBounds(pBVar2,uStackX_18,uVar14,(MethodInfo *)0x0);
              if (bVar7) {
                pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                if ((pMVar9 == (MetaSaveData_o *)0x0) ||
                   (pBVar3 = (pMVar9->fields).BaseChunks, pBVar3 == (BaseChunkInst_array_array *)0x0
                   )) goto LAB_1803d4865;
                if (*(uint *)&pBVar3->max_length <= uStackX_18) goto LAB_1803d486b;
                lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar15 + -0x20);
                if (lVar4 == 0) goto LAB_1803d4865;
                if (*(uint *)(lVar4 + 0x18) <= uVar14) goto LAB_1803d486b;
                if (*(longlong *)(lVar12 + lVar4) == 0) goto LAB_1803d4865;
                if (*(char *)(*(longlong *)(lVar12 + lVar4) + 0x10) != '\0') {
                  startX = uStackX_18 * 8;
                  startY_00 = uVar14 * 6 + -1;
                  endX = startX + 8;
                  bVar7 = ChunkUtl__IsWalledOnTop(uStackX_18,uVar14,(MethodInfo *)0x0);
                  endY = bVar7 + 7 + startY_00;
                  bVar7 = ChunkUtl__IsWalledOnLeft(uStackX_18,uVar14,(MethodInfo *)0x0);
                  if (!bVar7) {
                    startX = startX + -1;
                  }
                  TileUtl__BoxFill((__this->fields).super.GroundTilemap,
                                   (__this->fields).TileGroundInner,startX,startY_00,endX,endY,
                                   (MethodInfo *)0x0);
                  bVar7 = ChunkUtl__IsWalledOnLeft(uStackX_18,uVar14,(MethodInfo *)0x0);
                  if (bVar7) {
                    bVar7 = ChunkUtl__HasBot(uStackX_18,uVar14,(MethodInfo *)0x0);
                    startY = startY_00;
                    if (bVar7) {
                      startY = uVar14 * 6;
                    }
                    TileUtl__BoxFill((__this->fields).super.GroundTilemap,
                                     (__this->fields).TileGroundOuter,startX + -1,startY,startX + -1
                                     ,endY,(MethodInfo *)0x0);
                  }
                  TileUtl__BoxFill((__this->fields).OuterTilemapDetails,
                                   (UnityEngine_Tilemaps_TileBase_o *)0x0,startX,startY_00,endX,endY
                                   ,(MethodInfo *)0x0);
                  pMVar9 = MetaSaveData_TypeInfo->static_fields->I;
                  if (pMVar9 == (MetaSaveData_o *)0x0) goto LAB_1803d4865;
                  iVar1 = (pMVar9->fields).Seed;
                  __this_03 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
                  System_Random___ctor
                            (__this_03,uStackX_18 * 100 + iVar1 + uVar14,(MethodInfo *)0x0);
                  lVar15 = UStack_78.fields._0_8_;
                  for (; UStack_78.fields._0_8_ = lVar15, iVar1 = startY_00, startX < endX;
                      startX = startX + 1) {
                    for (; iVar1 < endY; iVar1 = iVar1 + 1) {
                      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      fVar19 = Mathk__RandomValue(__this_03,(MethodInfo *)0x0);
                      if (fVar19 < 0.05) {
                        __this_00 = (__this->fields).super.GroundTilemap;
                        uStack_68._4_4_ = iVar1;
                        uStack_68._0_4_ = startX;
                        if (__this_00 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto LAB_1803d4865;
                        aUStack_58[0].fields.m_X = (int32_t)uStack_68;
                        aUStack_58[0].fields.m_Y = uStack_68._4_4_;
                        aUStack_58[0].fields.m_Z = 0;
                        UnityEngine_Tilemaps_Tilemap__SetTile
                                  (__this_00,aUStack_58,(__this->fields).TileGroundDetailsInner,
                                   (MethodInfo *)0x0);
                      }
                    }
                    lVar15 = UStack_78.fields._0_8_;
                  }
                }
              }
              uVar14 = uVar14 + 1;
              lVar12 = lVar12 + 8;
              pMVar10 = MetaSaveData_TypeInfo;
            } while( true );
          }
          uVar14 = 0;
          pMVar9 = pMVar10->static_fields->I;
          if (pMVar9 != (MetaSaveData_o *)0x0) {
            lVar15 = 0x20;
            goto LAB_1803d4660;
          }
        }
      }
    }
  }
LAB_1803d4865:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_1803d4660:
  pBVar3 = (pMVar9->fields).BaseChunks;
  if (pBVar3 == (BaseChunkInst_array_array *)0x0) goto LAB_1803d4865;
  if (*(int *)&pBVar3->max_length <= (int)uVar14) {
    return;
  }
  uVar16 = 0;
  lVar12 = 0x20;
  while( true ) {
    pMVar9 = pMVar10->static_fields->I;
    if ((pMVar9 == (MetaSaveData_o *)0x0) ||
       (pBVar3 = (pMVar9->fields).BaseChunks, pBVar3 == (BaseChunkInst_array_array *)0x0))
    goto LAB_1803d4865;
    pMVar9 = pMVar10->static_fields->I;
    if (*(int *)&pBVar3->max_length <= (int)uVar16) break;
    pBVar3 = (pMVar9->fields).BaseChunks;
    if (*(uint *)&pBVar3->max_length <= uVar14) goto LAB_1803d486b;
    lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar15 + -0x20);
    if (lVar4 == 0) goto LAB_1803d4865;
    if (*(uint *)(lVar4 + 0x18) <= uVar16) goto LAB_1803d486b;
    if (*(longlong *)(lVar12 + lVar4) == 0) goto LAB_1803d4865;
    if (*(char *)(*(longlong *)(lVar12 + lVar4) + 0x10) != '\0') {
      lVar4 = *(longlong *)
               (lVar12 + *(longlong *)
                          ((longlong)((pMVar10->static_fields->I->fields).BaseChunks)->m_Items +
                          lVar15 + -0x20));
      uVar13 = 0;
      lVar18 = 0x20;
      while( true ) {
        if (*(longlong *)(lVar4 + 0x20) == 0) goto LAB_1803d4865;
        pMVar10 = MetaSaveData_TypeInfo;
        if (*(int *)(*(longlong *)(lVar4 + 0x20) + 0x18) <= (int)uVar13) break;
        uVar11 = 0;
        lVar17 = 0x20;
        while( true ) {
          lVar5 = *(longlong *)(lVar4 + 0x20);
          if (lVar5 == 0) goto LAB_1803d4865;
          if (*(uint *)(lVar5 + 0x18) <= uVar14) goto LAB_1803d486b;
          if (*(longlong *)(lVar5 + lVar15) == 0) goto LAB_1803d4865;
          if (*(int *)(*(longlong *)(lVar5 + lVar15) + 0x18) <= (int)uVar11) break;
          lVar5 = *(longlong *)(lVar4 + 0x28);
          __this_01 = BaseTileMgr_TypeInfo->static_fields->I;
          if (lVar5 == 0) goto LAB_1803d4865;
          if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_1803d486b;
          lVar5 = *(longlong *)(lVar18 + lVar5);
          if (lVar5 == 0) goto LAB_1803d4865;
          if (*(uint *)(lVar5 + 0x18) <= uVar11) goto LAB_1803d486b;
          if (__this_01 == (BaseTileMgr_o *)0x0) goto LAB_1803d4865;
          BaseTileMgr__SetGroundTile
                    (__this_01,uVar13 + *(int *)(lVar4 + 0x14) * 8,
                     uVar11 + *(int *)(lVar4 + 0x18) * 6,*(int32_t *)(lVar17 + lVar5),
                     (MethodInfo *)0x0);
          uVar11 = uVar11 + 1;
          lVar17 = lVar17 + 4;
        }
        uVar13 = uVar13 + 1;
        lVar18 = lVar18 + 8;
      }
    }
    uVar16 = uVar16 + 1;
    lVar12 = lVar12 + 8;
  }
  uVar14 = uVar14 + 1;
  lVar15 = lVar15 + 8;
  if (pMVar9 == (MetaSaveData_o *)0x0) goto LAB_1803d4865;
  goto LAB_1803d4660;
LAB_1803d4613:
  uStackX_18 = uStackX_18 + 1;
  UStack_78.fields._0_8_ = lVar15 + 8;
  pMVar9 = pMVar10->static_fields->I;
  if (pMVar9 == (MetaSaveData_o *)0x0) goto LAB_1803d4865;
  goto LAB_1803d4340;
}

/* ==================== BaseTileMgr :: public void SetGroundTile(int x, int y, BaseTileType type) { } | RVA 0x3D4880 | VA 0x1803D4880 | Ghidra 函数: BaseTileMgr$$SetGroundTile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTileMgr__SetGroundTile
               (BaseTileMgr_o *__this,int32_t x,int32_t y,int32_t type,MethodInfo *method)

{
  UnityEngine_Tilemaps_Tilemap_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  UnityEngine_Vector3Int_o aUStack_18 [2];
  
  __this_00 = (__this->fields).super.GroundTilemap;
  aUStack_18[0].fields.m_Y = y;
  aUStack_18[0].fields.m_X = x;
  lVar2 = 0x38;
  if (type == 1) {
    lVar2 = 0x58;
  }
  if (__this_00 != (UnityEngine_Tilemaps_Tilemap_o *)0x0) {
    aUStack_18[0].fields.m_Z = 0;
    UnityEngine_Tilemaps_Tilemap__SetTile
              (__this_00,aUStack_18,
               *(UnityEngine_Tilemaps_TileBase_o **)((longlong)&__this->klass + lVar2),
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseTileMgr :: public TileBase GetTile(BaseTileType type) { } | RVA 0x3D41C0 | VA 0x1803D41C0 | Ghidra 函数: BaseTileMgr$$GetTile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Tilemaps_TileBase_o *
BaseTileMgr__GetTile(BaseTileMgr_o *__this,int32_t type,MethodInfo *method)

{
  if (type != 1) {
    return (__this->fields).TileGroundInner;
  }
  return (__this->fields).TileStoneRoad;
}

/* ==================== BaseTileMgr :: private void FillOuterDetails(int chunkX, int chunkY) { } | RVA 0x3D3ED0 | VA 0x1803D3ED0 | Ghidra 函数: BaseTileMgr$$FillOuterDetails ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseTileMgr__FillOuterDetails
               (BaseTileMgr_o *__this,int32_t chunkX,int32_t chunkY,MethodInfo *method)

{
  int iVar1;
  MetaSaveData_o *pMVar2;
  UnityEngine_Tilemaps_Tilemap_o *pUVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  System_Random_o *__this_00;
  UnityEngine_Tilemaps_TileBase_o *x;
  UnityEngine_Tilemaps_TileBase_o *pUVar11;
  int iVar12;
  float fVar13;
  UnityEngine_Vector3Int_o UStack_88;
  int iStack_78;
  int iStack_74;
  UnityEngine_Vector3Int_o UStack_68;
  int iStack_58;
  int iStack_54;
  UnityEngine_Vector3Int_o aUStack_48 [2];
  
  if (DAT_183441e5b == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&System_Random_TypeInfo);
    DAT_183441e5b = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar2 == (MetaSaveData_o *)0x0) {
LAB_1803d41ac:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  iVar1 = (pMVar2->fields).Seed;
  __this_00 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
  System_Random___ctor(__this_00,chunkX * 100 + iVar1 + chunkY,(MethodInfo *)0x0);
  iVar6 = chunkY * 6;
  iVar1 = chunkX * 8;
  bVar8 = ChunkUtl__HasRight(chunkX,chunkY,(MethodInfo *)0x0);
  bVar9 = ChunkUtl__HasLeft(chunkX,chunkY,(MethodInfo *)0x0);
  iVar12 = iVar1 + 2;
  if (!bVar9) {
    iVar12 = iVar1;
  }
  bVar9 = ChunkUtl__HasBot(chunkX,chunkY,(MethodInfo *)0x0);
  iVar5 = iVar6 + 2;
  if (!bVar9) {
    iVar5 = iVar6;
  }
  bVar9 = ChunkUtl__HasTop(chunkX,chunkY,(MethodInfo *)0x0);
  do {
    iVar7 = iVar5;
    if ((int)(iVar1 + ((bVar8 ^ 1) + 3) * 2) <= iVar12) {
      return;
    }
    for (; iVar7 < (int)(iVar6 + ((bVar9 ^ 1) + 2) * 2); iVar7 = iVar7 + 1) {
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar13 = Mathk__RandomValue(__this_00,(MethodInfo *)0x0);
      if (fVar13 < 0.035) {
        pUVar3 = (__this->fields).super.GroundTilemap;
        if (pUVar3 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto LAB_1803d41ac;
        UStack_88.fields.m_Y = iVar7;
        UStack_88.fields.m_X = iVar12;
        UStack_88.fields.m_Z = 0;
        x = UnityEngine_Tilemaps_Tilemap__GetTile(pUVar3,&UStack_88,(MethodInfo *)0x0);
        pUVar11 = (__this->fields).TileGroundOuter;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar10 = UnityEngine_Object__op_Equality
                           ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)pUVar11,
                            (MethodInfo *)0x0);
        if (bVar10) {
          pUVar3 = (__this->fields).OuterTilemapDetails;
          iStack_78 = iVar12;
          iStack_74 = iVar7;
          if (pUVar3 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto LAB_1803d41ac;
          UStack_68.fields.m_Y = iVar7;
          UStack_68.fields.m_X = iVar12;
          UStack_68.fields.m_Z = 0;
          pUVar11 = UnityEngine_Tilemaps_Tilemap__GetTile(pUVar3,&UStack_68,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar10 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (bVar10) {
            pUVar3 = (__this->fields).OuterTilemapDetails;
            iStack_58 = iVar12;
            iStack_54 = iVar7;
            if (pUVar3 == (UnityEngine_Tilemaps_Tilemap_o *)0x0) goto LAB_1803d41ac;
            aUStack_48[0].fields.m_Y = iVar7;
            aUStack_48[0].fields.m_X = iVar12;
            aUStack_48[0].fields.m_Z = 0;
            UnityEngine_Tilemaps_Tilemap__SetTile
                      (pUVar3,aUStack_48,(__this->fields).TileGroundDetailsOuter,(MethodInfo *)0x0);
          }
        }
      }
    }
    iVar12 = iVar12 + 1;
  } while( true );
}

/* ==================== BaseTileMgr :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
