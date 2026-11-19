/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameTileMgr :: private void Awake() { } | RVA 0x3D6300 | VA 0x1803D6300 | Ghidra 函数: GameTileMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__Awake(GameTileMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441e6f == '\0') {
    FUN_1802b54c0(&GameTileMgr_TypeInfo);
    DAT_183441e6f = '\x01';
  }
  GameTileMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)GameTileMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== GameTileMgr :: public void InitTiles() { } | RVA 0x3D7D40 | VA 0x1803D7D40 | Ghidra 函数: GameTileMgr$$InitTiles ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__InitTiles(GameTileMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  int iVar2;
  LevelMgr_o *pLVar3;
  LevelInfo_o *pLVar4;
  GridMgr_o *pGVar5;
  BattleSaveData_o *pBVar6;
  AddressablesMgr_o *pAVar7;
  LevelAssetState_array *pLVar8;
  SerializedObjectPool_T__o *pSVar9;
  UnityEngine_Mesh_array *pUVar10;
  UnityEngine_MeshFilter_o *pUVar11;
  SerializedObjectPool_GameWallPiece__o *__this_00;
  UnityEngine_MeshRenderer_array *pUVar12;
  PartSysGroup_o *pPVar13;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array *pUVar14;
  code *pcVar15;
  bool bVar16;
  int32_t iVar17;
  uint uVar18;
  uint uVar19;
  UnityEngine_Material_o *pUVar20;
  UnityEngine_Material_o *pUVar21;
  UnityEngine_Transform_o *pUVar22;
  Il2CppObject *pIVar23;
  UnityEngine_GameObject_o *pUVar24;
  OuterTilemapSet_o *pOVar25;
  UnityEngine_Material_array *pUVar26;
  longlong lVar27;
  UnityEngine_Material_array_array *pUVar28;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Component_o *__this_02;
  System_String_array *values;
  UnityEngine_Component_o *__this_03;
  System_String_o *pSVar29;
  GameCompleteObj_o *pGVar30;
  undefined8 uVar31;
  UnityEngine_Material_array **ppUVar32;
  UnityEngine_Renderer_o *pUVar33;
  UnityEngine_MeshRenderer_array *pUVar34;
  GameCompleteObj_c *pGVar35;
  UnityEngine_Material_array *pUVar36;
  uint uVar37;
  float fVar38;
  float yPos;
  float fVar39;
  float fVar40;
  int aiStackX_8 [2];
  uint auStackX_18 [2];
  uint auStackX_20 [2];
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Color_o UStack_f8;
  ChunkSet_o *pCStack_e8;
  ChunkSet_o *pCStack_e0;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o aUStack_a8 [9];
  
  if (DAT_183441e70 == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                 );
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&GameCompleteObjDLC_TypeInfo);
    FUN_1802b54c0(&GameCompleteObj_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GameCompleteObjDLC>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GameCompleteObj>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<OuterTilemapSet>__);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_____TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Item__);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_14130);
    FUN_1802b54c0(&StringLiteral_14837);
    FUN_1802b54c0(&StringLiteral_14137);
    FUN_1802b54c0(&StringLiteral_12691);
    FUN_1802b54c0(&StringLiteral_7507);
    DAT_183441e70 = '\x01';
  }
  pUVar33 = (UnityEngine_Renderer_o *)(__this->fields).LevelFakeLight;
  aiStackX_8[0] = 0;
  pCStack_e8 = (ChunkSet_o *)0x0;
  pCStack_e0 = (ChunkSet_o *)0x0;
  auStackX_18[0] = 0;
  auStackX_20[0] = 0;
  if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
  pUVar20 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar33,(MethodInfo *)0x0);
  pUVar21 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
  UnityEngine_Material___ctor(pUVar21,pUVar20,(MethodInfo *)0x0);
  UnityEngine_Renderer__SetMaterial__ICF3(pUVar33,pUVar21,(MethodInfo *)0x0);
  pUVar33 = (UnityEngine_Renderer_o *)(__this->fields).LevelFakeLight;
  if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
  pUVar20 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar33,(MethodInfo *)0x0);
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
  if (((pLVar3 == (LevelMgr_o *)0x0) ||
      (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
     (pUVar20 == (UnityEngine_Material_o *)0x0)) goto LAB_1803d9610;
  UStack_f8.fields.r = (pLVar4->fields).FakeLightColor.fields.r;
  UStack_f8.fields.g = (pLVar4->fields).FakeLightColor.fields.g;
  UStack_f8.fields.b = (pLVar4->fields).FakeLightColor.fields.b;
  UStack_f8.fields.a = (pLVar4->fields).FakeLightColor.fields.a;
  UnityEngine_Material__SetColor(pUVar20,StringLiteral_14130,&UStack_f8,(MethodInfo *)0x0);
  pUVar33 = (UnityEngine_Renderer_o *)(__this->fields).LevelFakeLight;
  if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
  pUVar20 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar33,(MethodInfo *)0x0);
  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
  if (((pLVar3 == (LevelMgr_o *)0x0) ||
      (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 == (LevelInfo_o *)0x0)) ||
     (pUVar20 == (UnityEngine_Material_o *)0x0)) goto LAB_1803d9610;
  UnityEngine_Material__SetFloat
            (pUVar20,StringLiteral_14837,(pLVar4->fields).FakeLightIntensity,(MethodInfo *)0x0);
  pUVar22 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pGVar5 = GridMgr_TypeInfo->static_fields->I;
  if ((pGVar5 == (GridMgr_o *)0x0) ||
     (pBVar6 = (pGVar5->fields)._bSave, pBVar6 == (BattleSaveData_o *)0x0)) goto LAB_1803d9610;
  if (pUVar22 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d9610;
  UStack_108.fields.y =
       ((0.0 - ((float)(pBVar6->fields).NumRows - 1.0) * 0.5) + 0.0) * 1.125 - 0.5625;
  UStack_108.fields.x =
       ((0.0 - ((float)(pBVar6->fields).NumCols - 1.0) * 0.5) + 0.0) * 1.125 - 0.5625;
  UStack_108.fields.z = 0.0;
  UnityEngine_Transform__set_position(pUVar22,&UStack_108,(MethodInfo *)0x0);
  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
  if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1803d9610;
  iVar2 = (pLVar3->fields).CurLevel;
  if (DAT_183441ed0 == '\0') {
    FUN_1802b54c0(&AddressablesMgr_TypeInfo);
    DAT_183441ed0 = '\x01';
  }
  pAVar7 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
  if (((pAVar7 == (AddressablesMgr_o *)0x0) ||
      (pLVar3 = LevelMgr_TypeInfo->static_fields->I, pLVar3 == (LevelMgr_o *)0x0)) ||
     (pLVar8 = (pAVar7->fields).LoadedLevelAssets, pLVar8 == (LevelAssetState_array *)0x0))
  goto LAB_1803d9610;
  uVar37 = (pLVar3->fields).CurLevel;
  if (*(uint *)&pLVar8->max_length <= uVar37) goto LAB_1803d954a;
  if (pLVar8->m_Items[(int)uVar37] == (LevelAssetState_o *)0x0) goto LAB_1803d9610;
  pIVar23 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                      ((UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                        *)&(pLVar8->m_Items[(int)uVar37]->fields).LoadedOuterTiles,
                       (MethodInfo_D5B510 *)
                       Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                      );
  pUVar22 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar24 = (UnityEngine_GameObject_o *)
            UnityEngine_Object__Instantiate<object>
                      (pIVar23,pUVar22,
                       (MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((pUVar24 == (UnityEngine_GameObject_o *)0x0) ||
     (pUVar22 = UnityEngine_GameObject__get_transform(pUVar24,(MethodInfo *)0x0),
     pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9610;
  UStack_108.fields.z = -0.02;
  UStack_108.fields.x = 0.0;
  UStack_108.fields.y = 0.0;
  UnityEngine_Transform__set_localPosition(pUVar22,&UStack_108,(MethodInfo *)0x0);
  UnityEngine_GameObject__SetActive(pUVar24,true,(MethodInfo *)0x0);
  pOVar25 = (OuterTilemapSet_o *)
            UnityEngine_GameObject__GetComponent<object>
                      (pUVar24,(MethodInfo_9017D0 *)
                               Method_UnityEngine_GameObject_GetComponent<OuterTilemapSet>__);
  (__this->fields)._curOuterTilemap = pOVar25;
  thunk_FUN_180331db0(&(__this->fields)._curOuterTilemap);
  pOVar25 = (__this->fields)._curOuterTilemap;
  if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
  uVar37 = 1;
  if ((pOVar25->fields).UsePrefabs == false) {
    if (iVar2 == 3) {
      pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,3);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar20 = (pOVar25->fields).EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
      pUVar26->m_Items[0] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar36 = (pOVar25->fields).ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if (*(int *)&pUVar36->max_length == 0) goto LAB_1803d954a;
      pUVar20 = pUVar36->m_Items[0];
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(uint *)&pUVar26->max_length < 2) goto LAB_1803d954a;
      pUVar26->m_Items[1] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items + 1,pUVar20);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar36 = (pOVar25->fields).ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if (*(uint *)&pUVar36->max_length < 2) goto LAB_1803d954a;
      pUVar20 = pUVar36->m_Items[1];
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(uint *)&pUVar26->max_length < 3) goto LAB_1803d954a;
      pUVar26->m_Items[2] = pUVar20;
      ppUVar32 = (UnityEngine_Material_array **)(pUVar26->m_Items + 2);
    }
    else if (iVar2 == 4) {
      pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,2);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar20 = (pOVar25->fields).EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
      pUVar26->m_Items[0] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar36 = (pOVar25->fields).ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if (*(int *)&pUVar36->max_length == 0) goto LAB_1803d954a;
      pUVar20 = pUVar36->m_Items[0];
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(uint *)&pUVar26->max_length < 2) goto LAB_1803d954a;
      pUVar26->m_Items[1] = pUVar20;
      ppUVar32 = (UnityEngine_Material_array **)(pUVar26->m_Items + 1);
    }
    else if (iVar2 == 7) {
      pUVar28 = (UnityEngine_Material_array_array *)
                FUN_1802b4870(UnityEngine_Material_____TypeInfo,2);
      (__this->fields)._matArrByWallIdx = pUVar28;
      thunk_FUN_180331db0(&(__this->fields)._matArrByWallIdx,pUVar28);
      pUVar28 = (__this->fields)._matArrByWallIdx;
      pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,1);
      if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
      if ((pUVar26 != (UnityEngine_Material_array *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar26,(((pUVar28->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
      pUVar28->m_Items[0] = pUVar26;
      thunk_FUN_180331db0(pUVar28->m_Items,pUVar26);
      pUVar28 = (__this->fields)._matArrByWallIdx;
      if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
      if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
      pOVar25 = (__this->fields)._curOuterTilemap;
      pUVar26 = pUVar28->m_Items[0];
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar20 = (pOVar25->fields).EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
      pUVar26->m_Items[0] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
      pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,3);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar20 = (pOVar25->fields).EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
      pUVar26->m_Items[0] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items,pUVar20);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar36 = (pOVar25->fields).ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if (*(int *)&pUVar36->max_length == 0) goto LAB_1803d954a;
      pUVar20 = pUVar36->m_Items[0];
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(uint *)&pUVar26->max_length < 2) goto LAB_1803d954a;
      pUVar26->m_Items[1] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items + 1,pUVar20);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar36 = (pOVar25->fields).ExtraWallMats, pUVar36 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if (*(uint *)&pUVar36->max_length < 2) goto LAB_1803d954a;
      pUVar20 = pUVar36->m_Items[1];
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(uint *)&pUVar26->max_length < 3) goto LAB_1803d954a;
      pUVar26->m_Items[2] = pUVar20;
      thunk_FUN_180331db0(pUVar26->m_Items + 2,pUVar20);
      pUVar28 = (__this->fields)._matArrByWallIdx;
      if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
      lVar27 = thunk_FUN_1802ef2d0(pUVar26,(((pUVar28->obj).klass)->_1).element_class);
      if (lVar27 == 0) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(uint *)&pUVar28->max_length < 2) goto LAB_1803d954a;
      pUVar28->m_Items[1] = pUVar26;
      ppUVar32 = pUVar28->m_Items + 1;
    }
    else {
      (__this->fields)._matArrByWallIdx = (UnityEngine_Material_array_array *)0x0;
      thunk_FUN_180331db0(&(__this->fields)._matArrByWallIdx,0);
      pUVar26 = (UnityEngine_Material_array *)FUN_1802b4870(UnityEngine_Material___TypeInfo,1);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
         (pUVar20 = (pOVar25->fields).EnviroMat, pUVar26 == (UnityEngine_Material_array *)0x0))
      goto LAB_1803d9610;
      if ((pUVar20 != (UnityEngine_Material_o *)0x0) &&
         (lVar27 = thunk_FUN_1802ef2d0(pUVar20,(((pUVar26->obj).klass)->_1).element_class),
         lVar27 == 0)) {
        uVar31 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar31,0);
        pcVar15 = (code *)swi(3);
        (*pcVar15)();
        return;
      }
      if (*(int *)&pUVar26->max_length == 0) goto LAB_1803d954a;
      pUVar26->m_Items[0] = pUVar20;
      ppUVar32 = (UnityEngine_Material_array **)pUVar26->m_Items;
    }
    thunk_FUN_180331db0(ppUVar32);
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_1803d9610;
    iVar17 = LevelMgr__GetFinalTurn(pLVar3,(MethodInfo *)0x0);
    pOVar25 = (__this->fields)._curOuterTilemap;
    if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
    pfVar1 = &(pOVar25->fields).TileLength;
    fVar39 = (float)((uint)(pOVar25->fields).TileLength ^ 0x80000000) * 4.0;
    if (*pfVar1 <= 40.0 && *pfVar1 != 40.0) {
      fVar39 = fVar39 - (40.0 - (pOVar25->fields).TileLength);
    }
    fVar40 = -0.01;
    if (iVar2 == 7) {
      fVar40 = -0.04;
    }
    do {
      pOVar25 = (__this->fields)._curOuterTilemap;
      if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
      fVar38 = (float)aiStackX_8[0] * (pOVar25->fields).TileLength;
      pSVar9 = (SerializedObjectPool_T__o *)(__this->fields).LeftWallPool;
      yPos = fVar38 + fVar39;
      if ((pSVar9 == (SerializedObjectPool_T__o *)0x0) ||
         (__this_01 = (UnityEngine_Component_o *)
                      SerializedObjectPool<object>__Get
                                (pSVar9,(__this->fields).WrapperLeftWall,
                                 (MethodInfo_BEB120 *)
                                 Method_SerializedObjectPool<GameWallPiece>_Get__),
         __this_01 == (UnityEngine_Component_o *)0x0)) goto LAB_1803d9610;
      pUVar22 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d9610;
      UStack_108.fields.x = (pOVar25->fields).DefaultScale.fields.x;
      UStack_108.fields.y = (pOVar25->fields).DefaultScale.fields.y;
      UStack_108.fields.z = (pOVar25->fields).DefaultScale.fields.z;
      UnityEngine_Transform__set_localScale(pUVar22,&UStack_108,(MethodInfo *)0x0);
      pUVar22 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d9610;
      UStack_d8.fields.y = yPos;
      UStack_d8.fields.x = (pOVar25->fields).LeftWallX;
      UStack_d8.fields.z = fVar40;
      UnityEngine_Transform__set_localPosition(pUVar22,&UStack_d8,(MethodInfo *)0x0);
      pUVar22 = UnityEngine_Component__get_transform(__this_01,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d9610;
      UStack_c8.fields.x = (pOVar25->fields).DefaultWallRot.fields.x;
      UStack_c8.fields.y = (pOVar25->fields).DefaultWallRot.fields.y;
      UStack_c8.fields.z = (pOVar25->fields).DefaultWallRot.fields.z;
      UnityEngine_Transform__set_localEulerAngles(pUVar22,&UStack_c8,(MethodInfo *)0x0);
      pSVar9 = (SerializedObjectPool_T__o *)(__this->fields).RightWallPool;
      if ((pSVar9 == (SerializedObjectPool_T__o *)0x0) ||
         (__this_02 = (UnityEngine_Component_o *)
                      SerializedObjectPool<object>__Get
                                (pSVar9,(__this->fields).WrapperRightWall,
                                 (MethodInfo_BEB120 *)
                                 Method_SerializedObjectPool<GameWallPiece>_Get__),
         __this_02 == (UnityEngine_Component_o *)0x0)) goto LAB_1803d9610;
      pUVar22 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d9610;
      UStack_b8.fields.x = (pOVar25->fields).DefaultScale.fields.x;
      UStack_b8.fields.y = (pOVar25->fields).DefaultScale.fields.y;
      UStack_b8.fields.z = (pOVar25->fields).DefaultScale.fields.z;
      UnityEngine_Transform__set_localScale(pUVar22,&UStack_b8,(MethodInfo *)0x0);
      pUVar22 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d9610;
      aUStack_a8[0].fields.y = yPos;
      aUStack_a8[0].fields.x = (pOVar25->fields).RightWallX;
      aUStack_a8[0].fields.z = fVar40;
      UnityEngine_Transform__set_localPosition(pUVar22,aUStack_a8,(MethodInfo *)0x0);
      pUVar22 = UnityEngine_Component__get_transform(__this_02,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if ((pOVar25 == (OuterTilemapSet_o *)0x0) || (pUVar22 == (UnityEngine_Transform_o *)0x0))
      goto LAB_1803d9610;
      UStack_f8.fields.r = (pOVar25->fields).DefaultWallRot.fields.x;
      UStack_f8.fields.g = (pOVar25->fields).DefaultWallRot.fields.y;
      UStack_f8.fields.b = (pOVar25->fields).DefaultWallRot.fields.z;
      UnityEngine_Transform__set_localEulerAngles
                (pUVar22,(UnityEngine_Vector3_o *)&UStack_f8,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
      bVar16 = OuterTilemapSet__HasChunkProgression(pOVar25,(MethodInfo *)0x0);
      pOVar25 = (__this->fields)._curOuterTilemap;
      if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
      if (bVar16) {
        OuterTilemapSet__PickWalls
                  (pOVar25,fVar38 / ((float)iVar17 * 1.125),&pCStack_e8,&pCStack_e0,
                   (int32_t *)auStackX_18,(int32_t *)auStackX_20,(MethodInfo *)0x0);
        values = (System_String_array *)FUN_1802b4870(string___TypeInfo,6);
        __this_00 = (__this->fields).LeftWallPool;
        if ((((__this_00 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
             (__this_03 = (UnityEngine_Component_o *)
                          FastPool<object>__get_Item__ICF3
                                    ((FastPool_T__o *)__this_00,aiStackX_8[0],
                                     (MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<GameWallPiece>_get_Item__),
             __this_03 == (UnityEngine_Component_o *)0x0)) ||
            (pUVar22 = UnityEngine_Component__get_transform(__this_03,(MethodInfo *)0x0),
            pUVar22 == (UnityEngine_Transform_o *)0x0)) ||
           (pSVar29 = UnityEngine_Object__get_name
                                ((UnityEngine_Object_o *)pUVar22,(MethodInfo *)0x0),
           values == (System_String_array *)0x0)) goto LAB_1803d9610;
        if (*(int *)&values->max_length == 0) goto LAB_1803d954a;
        values->m_Items[0] = pSVar29;
        thunk_FUN_180331db0(values->m_Items,pSVar29);
        if (*(uint *)&values->max_length < 2) goto LAB_1803d954a;
        values->m_Items[1] = StringLiteral_12691;
        thunk_FUN_180331db0(values->m_Items + 1);
        pSVar29 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
        if (*(uint *)&values->max_length < 3) goto LAB_1803d954a;
        values->m_Items[2] = pSVar29;
        thunk_FUN_180331db0(values->m_Items + 2,pSVar29);
        if (*(uint *)&values->max_length < 4) goto LAB_1803d954a;
        values->m_Items[3] = StringLiteral_14889;
        fVar38 = (float)thunk_FUN_180331db0(values->m_Items + 3);
        pSVar29 = System_Single__ToString(fVar38,(MethodInfo *)0x0);
        if (*(uint *)&values->max_length < 5) goto LAB_1803d954a;
        values->m_Items[4] = pSVar29;
        thunk_FUN_180331db0(values->m_Items + 4,pSVar29);
        if (*(uint *)&values->max_length < 6) goto LAB_1803d954a;
        values->m_Items[5] = StringLiteral_7507;
        thunk_FUN_180331db0(values->m_Items + 5);
        pSVar29 = System_String__Concat(values,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__Log((Il2CppObject *)pSVar29,(MethodInfo *)0x0);
        if ((pCStack_e8 == (ChunkSet_o *)0x0) ||
           (pUVar10 = (pCStack_e8->fields).LeftWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)
           ) goto LAB_1803d9610;
        if (*(uint *)&pUVar10->max_length <= auStackX_18[0]) goto LAB_1803d954a;
        pUVar11 = (UnityEngine_MeshFilter_o *)__this_01[1].fields.super.m_CachedPtr;
        if (((pUVar11 == (UnityEngine_MeshFilter_o *)0x0) ||
            (UnityEngine_MeshFilter__set_sharedMesh
                       (pUVar11,pUVar10->m_Items[(int)auStackX_18[0]],(MethodInfo *)0x0),
            pCStack_e0 == (ChunkSet_o *)0x0)) ||
           (pUVar10 = (pCStack_e0->fields).RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0
           )) goto LAB_1803d9610;
        if (*(uint *)&pUVar10->max_length <= auStackX_20[0]) goto LAB_1803d954a;
        pUVar11 = (UnityEngine_MeshFilter_o *)__this_02[1].fields.super.m_CachedPtr;
        if (pUVar11 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d9610;
        UnityEngine_MeshFilter__set_sharedMesh
                  (pUVar11,pUVar10->m_Items[(int)auStackX_20[0]],(MethodInfo *)0x0);
        if (iVar2 != 7) {
          if ((UnityEngine_Renderer_o *)__this_02[1].monitor != (UnityEngine_Renderer_o *)0x0) {
            UnityEngine_Renderer__set_materials__ICF2
                      ((UnityEngine_Renderer_o *)__this_02[1].monitor,pUVar26,(MethodInfo *)0x0);
            pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
            goto joined_r0x0001803d8e5d;
          }
          goto LAB_1803d9610;
        }
        pOVar25 = (__this->fields)._curOuterTilemap;
        if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
        if (((pCStack_e8 == (pOVar25->fields).MidChunks) && (auStackX_18[0] == 1)) ||
           (pCStack_e8 == (((__this->fields)._curOuterTilemap)->fields).EndChunks)) {
          pUVar28 = (__this->fields)._matArrByWallIdx;
          if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
          if (*(uint *)&pUVar28->max_length < 2) goto LAB_1803d954a;
          pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
          if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
          pUVar36 = pUVar28->m_Items[1];
        }
        else {
          pUVar28 = (__this->fields)._matArrByWallIdx;
          if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
          if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
          pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
          if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
          pUVar36 = pUVar28->m_Items[0];
        }
        UnityEngine_Renderer__set_materials__ICF2(pUVar33,pUVar36,(MethodInfo *)0x0);
        pOVar25 = (__this->fields)._curOuterTilemap;
        if (pOVar25 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9610;
        if (((pCStack_e0 == (pOVar25->fields).MidChunks) && (auStackX_20[0] == 1)) ||
           (pCStack_e0 == (((__this->fields)._curOuterTilemap)->fields).EndChunks)) {
          pUVar28 = (__this->fields)._matArrByWallIdx;
          if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
          if (*(uint *)&pUVar28->max_length < 2) goto LAB_1803d954a;
          pUVar33 = (UnityEngine_Renderer_o *)__this_02[1].monitor;
          if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
          pUVar36 = pUVar28->m_Items[1];
        }
        else {
          pUVar28 = (__this->fields)._matArrByWallIdx;
          if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
          if (*(int *)&pUVar28->max_length == 0) goto LAB_1803d954a;
          pUVar33 = (UnityEngine_Renderer_o *)__this_02[1].monitor;
          if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
          pUVar36 = pUVar28->m_Items[0];
        }
      }
      else {
        pUVar10 = (pOVar25->fields).LeftWallMeshes;
        if (pUVar10 == (UnityEngine_Mesh_array *)0x0) goto LAB_1803d9610;
        uVar18 = UnityEngine_Random__Range__ICF2
                           (0,*(int32_t *)&pUVar10->max_length,(MethodInfo *)0x0);
        pOVar25 = (__this->fields)._curOuterTilemap;
        if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
           (pUVar10 = (pOVar25->fields).RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0))
        goto LAB_1803d9610;
        uVar19 = UnityEngine_Random__Range__ICF2
                           (0,*(int32_t *)&pUVar10->max_length,(MethodInfo *)0x0);
        while (uVar19 == uVar18) {
          pOVar25 = (__this->fields)._curOuterTilemap;
          if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
             (pUVar10 = (pOVar25->fields).RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0)
             ) goto LAB_1803d9610;
          if (*(int *)&pUVar10->max_length < 2) break;
          uVar19 = UnityEngine_Random__Range__ICF2
                             (0,*(int32_t *)&((pOVar25->fields).RightWallMeshes)->max_length,
                              (MethodInfo *)0x0);
        }
        pOVar25 = (__this->fields)._curOuterTilemap;
        if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
           (pUVar10 = (pOVar25->fields).LeftWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0))
        goto LAB_1803d9610;
        if (*(uint *)&pUVar10->max_length <= uVar18) goto LAB_1803d954a;
        pUVar11 = (UnityEngine_MeshFilter_o *)__this_01[1].fields.super.m_CachedPtr;
        if (pUVar11 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d9610;
        UnityEngine_MeshFilter__set_sharedMesh
                  (pUVar11,pUVar10->m_Items[(int)uVar18],(MethodInfo *)0x0);
        pOVar25 = (__this->fields)._curOuterTilemap;
        if ((pOVar25 == (OuterTilemapSet_o *)0x0) ||
           (pUVar10 = (pOVar25->fields).RightWallMeshes, pUVar10 == (UnityEngine_Mesh_array *)0x0))
        goto LAB_1803d9610;
        if (*(uint *)&pUVar10->max_length <= uVar19) goto LAB_1803d954a;
        pUVar11 = (UnityEngine_MeshFilter_o *)__this_02[1].fields.super.m_CachedPtr;
        if (pUVar11 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d9610;
        UnityEngine_MeshFilter__set_sharedMesh
                  (pUVar11,pUVar10->m_Items[(int)uVar19],(MethodInfo *)0x0);
        if ((__this->fields)._matArrByWallIdx == (UnityEngine_Material_array_array *)0x0) {
          if ((UnityEngine_Renderer_o *)__this_02[1].monitor == (UnityEngine_Renderer_o *)0x0)
          goto LAB_1803d9610;
          UnityEngine_Renderer__set_materials__ICF2
                    ((UnityEngine_Renderer_o *)__this_02[1].monitor,pUVar26,(MethodInfo *)0x0);
          pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
joined_r0x0001803d8e5d:
          pUVar36 = pUVar26;
          if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
        }
        else {
          pUVar28 = (__this->fields)._matArrByWallIdx;
          if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
          if (*(uint *)&pUVar28->max_length <= uVar19) goto LAB_1803d954a;
          if ((UnityEngine_Renderer_o *)__this_02[1].monitor == (UnityEngine_Renderer_o *)0x0)
          goto LAB_1803d9610;
          UnityEngine_Renderer__set_materials__ICF2
                    ((UnityEngine_Renderer_o *)__this_02[1].monitor,pUVar28->m_Items[(int)uVar19],
                     (MethodInfo *)0x0);
          pUVar28 = (__this->fields)._matArrByWallIdx;
          if (pUVar28 == (UnityEngine_Material_array_array *)0x0) goto LAB_1803d9610;
          if (*(uint *)&pUVar28->max_length <= uVar18) goto LAB_1803d954a;
          pUVar33 = (UnityEngine_Renderer_o *)__this_01[1].monitor;
          if (pUVar33 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803d9610;
          pUVar36 = pUVar28->m_Items[(int)uVar18];
        }
      }
      UnityEngine_Renderer__set_materials__ICF2(pUVar33,pUVar36,(MethodInfo *)0x0);
      GameTileMgr__InitGround(__this,aiStackX_8[0],yPos,(MethodInfo *)0x0);
      aiStackX_8[0] = aiStackX_8[0] + 1;
    } while (aiStackX_8[0] < 8);
  }
  else {
    GameTileMgr__InitPrefabs(__this,(MethodInfo *)0x0);
  }
  GameTileMgr__SetExpansionPct(__this,0,0.0,(MethodInfo *)0x0);
  pUVar34 = (__this->fields).DisplacementSmoke;
  if (pUVar34 != (UnityEngine_MeshRenderer_array *)0x0) {
    if (*(int *)&pUVar34->max_length == 0) {
LAB_1803d954a:
      FUN_1802b5700();
      pcVar15 = (code *)swi(3);
      (*pcVar15)();
      return;
    }
    pUVar33 = (UnityEngine_Renderer_o *)pUVar34->m_Items[0];
    if ((UnityEngine_Renderer_o *)pUVar34->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
      pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                          ((UnityEngine_Renderer_o *)pUVar34->m_Items[0],(MethodInfo *)0x0);
      pUVar21 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
      UnityEngine_Material___ctor(pUVar21,pUVar20,(MethodInfo *)0x0);
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar33,pUVar21,(MethodInfo *)0x0);
      pUVar34 = (__this->fields).DisplacementSmoke;
      if (pUVar34 != (UnityEngine_MeshRenderer_array *)0x0) {
        lVar27 = 0x28;
        while (pUVar12 = (__this->fields).DisplacementSmoke,
              (int)uVar37 < *(int *)&pUVar34->max_length) {
          if (pUVar12 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1803d9610;
          if ((*(uint *)&pUVar12->max_length <= uVar37) ||
             (pUVar33 = *(UnityEngine_Renderer_o **)((longlong)pUVar12->m_Items + lVar27 + -0x20),
             *(int *)&pUVar12->max_length == 0)) goto LAB_1803d954a;
          if (((UnityEngine_Renderer_o *)pUVar12->m_Items[0] == (UnityEngine_Renderer_o *)0x0) ||
             (pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                  ((UnityEngine_Renderer_o *)pUVar12->m_Items[0],(MethodInfo *)0x0),
             pUVar33 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1803d9610;
          UnityEngine_Renderer__SetMaterial__ICF3(pUVar33,pUVar20,(MethodInfo *)0x0);
          pUVar34 = (__this->fields).DisplacementSmoke;
          uVar37 = uVar37 + 1;
          lVar27 = lVar27 + 8;
          if (pUVar34 == (UnityEngine_MeshRenderer_array *)0x0) goto LAB_1803d9610;
        }
        if (pUVar12 != (UnityEngine_MeshRenderer_array *)0x0) {
          if (*(int *)&pUVar12->max_length == 0) goto LAB_1803d954a;
          if ((UnityEngine_Renderer_o *)pUVar12->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
            pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                ((UnityEngine_Renderer_o *)pUVar12->m_Items[0],(MethodInfo *)0x0);
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pLVar3 = LevelMgr_TypeInfo->static_fields->I;
            if (((pLVar3 != (LevelMgr_o *)0x0) &&
                (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) &&
               (pUVar20 != (UnityEngine_Material_o *)0x0)) {
              UStack_f8.fields.r = (pLVar4->fields).DustColor.fields.r;
              UStack_f8.fields.g = (pLVar4->fields).DustColor.fields.g;
              UStack_f8.fields.b = (pLVar4->fields).DustColor.fields.b;
              UStack_f8.fields.a = (pLVar4->fields).DustColor.fields.a;
              UnityEngine_Material__SetColor
                        (pUVar20,StringLiteral_14130,&UStack_f8,(MethodInfo *)0x0);
              pUVar34 = (__this->fields).DisplacementSmoke;
              if (pUVar34 != (UnityEngine_MeshRenderer_array *)0x0) {
                if (*(int *)&pUVar34->max_length == 0) goto LAB_1803d954a;
                if ((UnityEngine_Renderer_o *)pUVar34->m_Items[0] != (UnityEngine_Renderer_o *)0x0)
                {
                  pUVar20 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                                      ((UnityEngine_Renderer_o *)pUVar34->m_Items[0],
                                       (MethodInfo *)0x0);
                  pLVar3 = LevelMgr_TypeInfo->static_fields->I;
                  if (((pLVar3 != (LevelMgr_o *)0x0) &&
                      (pLVar4 = (pLVar3->fields).CurLevelInfo, pLVar4 != (LevelInfo_o *)0x0)) &&
                     (pUVar20 != (UnityEngine_Material_o *)0x0)) {
                    UStack_f8.fields.r = (pLVar4->fields).DustColor2.fields.r;
                    UStack_f8.fields.g = (pLVar4->fields).DustColor2.fields.g;
                    UStack_f8.fields.b = (pLVar4->fields).DustColor2.fields.b;
                    UStack_f8.fields.a = (pLVar4->fields).DustColor2.fields.a;
                    UnityEngine_Material__SetColor
                              (pUVar20,StringLiteral_14137,&UStack_f8,(MethodInfo *)0x0);
                    pPVar13 = (__this->fields).ExpandPartsLeft;
                    if ((pPVar13 != (PartSysGroup_o *)0x0) &&
                       (pUVar24 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pPVar13,(MethodInfo *)0x0),
                       pUVar24 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive(pUVar24,false,(MethodInfo *)0x0);
                      pPVar13 = (__this->fields).ExpandPartsRight;
                      if ((pPVar13 != (PartSysGroup_o *)0x0) &&
                         (pUVar24 = UnityEngine_Component__get_gameObject
                                              ((UnityEngine_Component_o *)pPVar13,(MethodInfo *)0x0)
                         , pUVar24 != (UnityEngine_GameObject_o *)0x0)) {
                        UnityEngine_GameObject__SetActive(pUVar24,false,(MethodInfo *)0x0);
                        pLVar3 = LevelMgr_TypeInfo->static_fields->I;
                        if (pLVar3 != (LevelMgr_o *)0x0) {
                          if ((pLVar3->fields).CurLevel == 5) {
                            if (DAT_183441ed0 == '\0') {
                              FUN_1802b54c0(&AddressablesMgr_TypeInfo);
                              DAT_183441ed0 = '\x01';
                            }
                            pAVar7 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
                            if (pAVar7 != (AddressablesMgr_o *)0x0) {
                              pLVar8 = (pAVar7->fields).LoadedLevelAssets;
                              if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                              }
                              pLVar3 = LevelMgr_TypeInfo->static_fields->I;
                              if ((pLVar3 != (LevelMgr_o *)0x0) &&
                                 (pLVar8 != (LevelAssetState_array *)0x0)) {
                                uVar37 = (pLVar3->fields).CurLevel;
                                if (*(uint *)&pLVar8->max_length <= uVar37) goto LAB_1803d954a;
                                if ((pLVar8->m_Items[(int)uVar37] != (LevelAssetState_o *)0x0) &&
                                   (pUVar14 = (pLVar8->m_Items[(int)uVar37]->fields).LoadedExtraObjs
                                   , pUVar14 !=
                                     (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array
                                      *)0x0)) {
                                  if (*(int *)&pUVar14->max_length == 0) goto LAB_1803d954a;
                                  pIVar23 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                                                      ((
                                                  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                                  *)pUVar14->m_Items,
                                                  (MethodInfo_D5B510 *)
                                                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                                                  );
                                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  pUVar24 = (UnityEngine_GameObject_o *)
                                            UnityEngine_Object__Instantiate<object>
                                                      (pIVar23,(UnityEngine_Transform_o *)0x0,
                                                       (MethodInfo_95DA00 *)
                                                                                                              
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                  if (pUVar24 != (UnityEngine_GameObject_o *)0x0) {
                                    UnityEngine_GameObject__SetActive
                                              (pUVar24,false,(MethodInfo *)0x0);
                                    pGVar30 = (GameCompleteObj_o *)
                                              UnityEngine_GameObject__GetComponent<object>
                                                        (pUVar24,(MethodInfo_9017D0 *)
                                                                                                                                  
                                                  Method_UnityEngine_GameObject_GetComponent<GameCompleteObj>__
                                                  );
                                    (__this->fields).GameComplete = pGVar30;
                                    thunk_FUN_180331db0(&(__this->fields).GameComplete,pGVar30);
                                    pGVar30 = (__this->fields).GameComplete;
                                    GameCompleteObj_TypeInfo->static_fields->I = pGVar30;
                                    pGVar35 = GameCompleteObj_TypeInfo;
LAB_1803d9399:
                                    thunk_FUN_180331db0(pGVar35->static_fields,pGVar30);
                                    return;
                                  }
                                }
                              }
                            }
                          }
                          else {
                            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                            }
                            pLVar3 = LevelMgr_TypeInfo->static_fields->I;
                            if (pLVar3 != (LevelMgr_o *)0x0) {
                              if ((pLVar3->fields).CurLevel != 0xb) {
                                return;
                              }
                              if (DAT_183441ed0 == '\0') {
                                FUN_1802b54c0(&AddressablesMgr_TypeInfo);
                                DAT_183441ed0 = '\x01';
                              }
                              pAVar7 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
                              if (pAVar7 != (AddressablesMgr_o *)0x0) {
                                pLVar8 = (pAVar7->fields).LoadedLevelAssets;
                                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                                }
                                pLVar3 = LevelMgr_TypeInfo->static_fields->I;
                                if ((pLVar3 != (LevelMgr_o *)0x0) &&
                                   (pLVar8 != (LevelAssetState_array *)0x0)) {
                                  uVar37 = (pLVar3->fields).CurLevel;
                                  if (*(uint *)&pLVar8->max_length <= uVar37) goto LAB_1803d954a;
                                  if ((pLVar8->m_Items[(int)uVar37] != (LevelAssetState_o *)0x0) &&
                                     (pUVar14 = (pLVar8->m_Items[(int)uVar37]->fields).
                                                LoadedExtraObjs,
                                     pUVar14 !=
                                     (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__array
                                      *)0x0)) {
                                    if (*(int *)&pUVar14->max_length == 0) goto LAB_1803d954a;
                                    pIVar23 = UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<object>__get_Result
                                                        ((
                                                  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_object__o
                                                  *)pUVar14->m_Items,
                                                  (MethodInfo_D5B510 *)
                                                  Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<GameObject>_get_Result__
                                                  );
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      il2cpp_runtime_class_init();
                                    }
                                    pUVar24 = (UnityEngine_GameObject_o *)
                                              UnityEngine_Object__Instantiate<object>
                                                        (pIVar23,(UnityEngine_Transform_o *)0x0,
                                                         (MethodInfo_95DA00 *)
                                                                                                                  
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                    if (pUVar24 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar24,false,(MethodInfo *)0x0);
                                      pGVar30 = (GameCompleteObj_o *)
                                                UnityEngine_GameObject__GetComponent<object>
                                                          (pUVar24,(MethodInfo_9017D0 *)
                                                                                                                                      
                                                  Method_UnityEngine_GameObject_GetComponent<GameCompleteObjDLC>__
                                                  );
                                      GameCompleteObjDLC_TypeInfo->static_fields->I =
                                           (GameCompleteObjDLC_o *)pGVar30;
                                      pGVar35 = (GameCompleteObj_c *)GameCompleteObjDLC_TypeInfo;
                                      goto LAB_1803d9399;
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
LAB_1803d9610:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  (*pcVar15)();
  return;
}

/* ==================== GameTileMgr :: private void InitPrefabs() { } | RVA 0x3D6BF0 | VA 0x1803D6BF0 | Ghidra 函数: GameTileMgr$$InitPrefabs ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__InitPrefabs(GameTileMgr_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  undefined8 uVar3;
  PoolMgr_o *pPVar4;
  LevelMgr_o *pLVar5;
  LvlChunkObj_array *pLVar6;
  LvlChunkObj_array *pLVar7;
  LvlChunkObj_array *pLVar8;
  ObjectPool_LvlChunkObj__array *pOVar9;
  Il2CppObject *pIVar10;
  code *pcVar11;
  int32_t iVar12;
  ObjectPool_LvlChunkObj__array *pOVar13;
  longlong lVar14;
  ObjectPool_T__o *pOVar15;
  longlong lVar16;
  OuterTilemapSet_o *pOVar17;
  System_Collections_Generic_List_LvlChunkObj__o *pSVar18;
  System_Collections_Generic_List_float__o *__this_00;
  UnityEngine_Component_o *pUVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  undefined8 uVar22;
  ObjectPool_LvlChunkObj__array_array *pOVar23;
  int iVar24;
  uint uVar25;
  int32_t prevRightIdx;
  uint uVar26;
  int32_t prevLeftIdx;
  float fVar27;
  float yPos;
  float fVar28;
  ObjectPool_LvlChunkObj__o **ppOStackX_18;
  ObjectPool_LvlChunkObj__o **ppOStackX_20;
  LvlChunkObj_o *pLStack_158;
  LvlChunkObj_o *pLStack_150;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  UnityEngine_Vector3_o UStack_f8;
  UnityEngine_Vector3_o aUStack_e8 [2];
  float fStack_d0;
  UnityEngine_Vector3_o aUStack_c8 [12];
  
  if (DAT_183441e71 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<float>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<LvlChunkObj>_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&ObjectPool<LvlChunkObj>___TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_Get__);
    FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>__ctor__);
    FUN_1802b54c0(&ObjectPool<LvlChunkObj>_TypeInfo);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    DAT_183441e71 = '\x01';
  }
  uVar25 = 0;
  pLStack_158 = (LvlChunkObj_o *)0x0;
  pLStack_150 = (LvlChunkObj_o *)0x0;
  pPVar4 = PoolMgr_TypeInfo->static_fields->I;
  if (pPVar4 != (PoolMgr_o *)0x0) {
    pOVar23 = (pPVar4->fields).LvlChunkPool;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar5 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar5 != (LevelMgr_o *)0x0) && (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0)) {
      uVar26 = (pLVar5->fields).CurLevel;
      if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
      if (pOVar23->m_Items[(int)uVar26] == (ObjectPool_LvlChunkObj__array *)0x0) {
        pOVar17 = (__this->fields)._curOuterTilemap;
        if ((((pOVar17 != (OuterTilemapSet_o *)0x0) &&
             (pLVar6 = (pOVar17->fields).EarlyLvlPrefabs, pLVar6 != (LvlChunkObj_array *)0x0)) &&
            (pLVar7 = (pOVar17->fields).MidLvlPrefabs, pLVar7 != (LvlChunkObj_array *)0x0)) &&
           (pLVar8 = (pOVar17->fields).EndLvlPrefabs, pLVar8 != (LvlChunkObj_array *)0x0)) {
          iVar24 = *(int *)&pLVar8->max_length + *(int *)&pLVar7->max_length +
                   *(int *)&pLVar6->max_length;
          pPVar4 = PoolMgr_TypeInfo->static_fields->I;
          if (pPVar4 != (PoolMgr_o *)0x0) {
            pOVar23 = (pPVar4->fields).LvlChunkPool;
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pLVar5 = LevelMgr_TypeInfo->static_fields->I;
            if (pLVar5 != (LevelMgr_o *)0x0) {
              uVar26 = (pLVar5->fields).CurLevel;
              pOVar13 = (ObjectPool_LvlChunkObj__array *)
                        FUN_1802b4870(ObjectPool<LvlChunkObj>___TypeInfo,iVar24);
              if (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0) {
                if ((pOVar13 != (ObjectPool_LvlChunkObj__array *)0x0) &&
                   (lVar14 = thunk_FUN_1802ef2d0(pOVar13,(((pOVar23->obj).klass)->_1).element_class)
                   , lVar14 == 0)) {
                  uVar22 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar22,0);
                  pcVar11 = (code *)swi(3);
                  (*pcVar11)();
                  return;
                }
                if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
                pOVar23->m_Items[(int)uVar26] = pOVar13;
                thunk_FUN_180331db0(pOVar23->m_Items + (int)uVar26,pOVar13);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
                if ((((pOVar17->fields).SplitEarlyChunkPrefabs != false) ||
                    ((pOVar17->fields).SplitMidChunkPrefabs != false)) ||
                   ((pOVar17->fields).SplitLateChunkPrefabs != false)) {
                  pPVar4 = PoolMgr_TypeInfo->static_fields->I;
                  if (pPVar4 == (PoolMgr_o *)0x0) goto LAB_1803d7cd3;
                  pOVar23 = (pPVar4->fields).LvlAltChunkPool;
                  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                  }
                  pLVar5 = LevelMgr_TypeInfo->static_fields->I;
                  if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803d7cd3;
                  uVar26 = (pLVar5->fields).CurLevel;
                  pOVar13 = (ObjectPool_LvlChunkObj__array *)
                            FUN_1802b4870(ObjectPool<LvlChunkObj>___TypeInfo,iVar24);
                  if (pOVar23 == (ObjectPool_LvlChunkObj__array_array *)0x0) goto LAB_1803d7cd3;
                  if ((pOVar13 != (ObjectPool_LvlChunkObj__array *)0x0) &&
                     (lVar14 = thunk_FUN_1802ef2d0(pOVar13,(((pOVar23->obj).klass)->_1).
                                                           element_class), lVar14 == 0)) {
                    uVar22 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar22,0);
                    pcVar11 = (code *)swi(3);
                    (*pcVar11)();
                    return;
                  }
                  if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
                  pOVar23->m_Items[(int)uVar26] = pOVar13;
                  thunk_FUN_180331db0(pOVar23->m_Items + (int)uVar26,pOVar13);
                }
                pPVar4 = PoolMgr_TypeInfo->static_fields->I;
                if (pPVar4 != (PoolMgr_o *)0x0) {
                  pOVar23 = (pPVar4->fields).LvlChunkPool;
                  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  pLVar5 = LevelMgr_TypeInfo->static_fields->I;
                  if ((pLVar5 != (LevelMgr_o *)0x0) &&
                     (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0)) {
                    uVar26 = (pLVar5->fields).CurLevel;
                    if (*(uint *)&pOVar23->max_length <= uVar26) {
LAB_1803d7cad:
                      FUN_1802b5700();
                      pcVar11 = (code *)swi(3);
                      (*pcVar11)();
                      return;
                    }
                    pOVar13 = pOVar23->m_Items[(int)uVar26];
                    pPVar4 = PoolMgr_TypeInfo->static_fields->I;
                    if (pPVar4 != (PoolMgr_o *)0x0) {
                      pOVar23 = (pPVar4->fields).LvlAltChunkPool;
                      if (pOVar23 != (ObjectPool_LvlChunkObj__array_array *)0x0) {
                        uVar26 = (LevelMgr_TypeInfo->static_fields->I->fields).CurLevel;
                        if (*(uint *)&pOVar23->max_length <= uVar26) goto LAB_1803d7cad;
                        pOVar9 = pOVar23->m_Items[(int)uVar26];
                        pOVar17 = (__this->fields)._curOuterTilemap;
                        if (pOVar17 != (OuterTilemapSet_o *)0x0) {
                          ppOStackX_18 = (ObjectPool_LvlChunkObj__o **)0x0;
                          UStack_138.fields._0_8_ = 0x20;
                          lVar14 = 0x20;
                          while (pLVar6 = (pOVar17->fields).EarlyLvlPrefabs,
                                pLVar6 != (LvlChunkObj_array *)0x0) {
                            pOVar17 = (__this->fields)._curOuterTilemap;
                            if (*(int *)&pLVar6->max_length <= (int)uVar25) {
                              uVar26 = 0;
                              if (pOVar17 != (OuterTilemapSet_o *)0x0) {
                                UStack_148.fields._0_8_ = 0x20;
                                ppOStackX_20 = pOVar9->m_Items + (longlong)ppOStackX_18;
                                UStack_128.fields._0_8_ = (longlong)pOVar13 - (longlong)pOVar9;
                                goto LAB_1803d7220;
                              }
                              break;
                            }
                            if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                               (pLVar6 = (pOVar17->fields).EarlyLvlPrefabs,
                               pLVar6 == (LvlChunkObj_array *)0x0)) break;
                            if (*(uint *)&pLVar6->max_length <= uVar25) goto LAB_1803d7cad;
                            lVar16 = *(longlong *)((longlong)pLVar6->m_Items + lVar14 + -0x20);
                            if (lVar16 == 0) break;
                            *(uint *)(lVar16 + 0x20) = uVar25;
                            pOVar17 = (__this->fields)._curOuterTilemap;
                            if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                               (pLVar6 = (pOVar17->fields).EarlyLvlPrefabs,
                               pLVar6 == (LvlChunkObj_array *)0x0)) break;
                            if (*(uint *)&pLVar6->max_length <= uVar25) goto LAB_1803d7cad;
                            pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + lVar14 + -0x20)
                            ;
                            pOVar15 = (ObjectPool_T__o *)
                                      thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
                            ObjectPool<object>___ctor
                                      (pOVar15,pIVar10,
                                       (MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
                            if (pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0) break;
                            if ((pOVar15 != (ObjectPool_T__o *)0x0) &&
                               (lVar16 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar13->obj).klass)->_1).
                                                                     element_class), lVar16 == 0)) {
                              uVar22 = thunk_FUN_1802c9ca0();
                              FUN_1802b56d0(uVar22,0);
                              pcVar11 = (code *)swi(3);
                              (*pcVar11)();
                              return;
                            }
                            if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
                            *(ObjectPool_T__o **)((longlong)pOVar13->m_Items + lVar14 + -0x20) =
                                 pOVar15;
                            thunk_FUN_180331db0(pOVar13->m_Items + (int)uVar25,pOVar15);
                            pOVar17 = (__this->fields)._curOuterTilemap;
                            if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
                            if ((pOVar17->fields).SplitEarlyChunkPrefabs != false) {
                              pLVar6 = (pOVar17->fields).EarlyLvlPrefabsRight;
                              if (pLVar6 == (LvlChunkObj_array *)0x0) break;
                              if (*(uint *)&pLVar6->max_length <= uVar25) goto LAB_1803d7cad;
                              pIVar10 = *(Il2CppObject **)
                                         ((longlong)pLVar6->m_Items + lVar14 + -0x20);
                              pOVar15 = (ObjectPool_T__o *)
                                        thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
                              ObjectPool<object>___ctor
                                        (pOVar15,pIVar10,
                                         (MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__
                                        );
                              if (pOVar9 == (ObjectPool_LvlChunkObj__array *)0x0) break;
                              if ((pOVar15 != (ObjectPool_T__o *)0x0) &&
                                 (lVar16 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar9->obj).klass)->_1).
                                                                       element_class), lVar16 == 0))
                              {
                                uVar22 = thunk_FUN_1802c9ca0();
                                FUN_1802b56d0(uVar22,0);
                                pcVar11 = (code *)swi(3);
                                (*pcVar11)();
                                return;
                              }
                              if (*(uint *)&pOVar9->max_length <= uVar25) goto LAB_1803d7cad;
                              *(ObjectPool_T__o **)((longlong)pOVar9->m_Items + lVar14 + -0x20) =
                                   pOVar15;
                              thunk_FUN_180331db0(pOVar9->m_Items + (int)uVar25,pOVar15);
                            }
                            uVar25 = uVar25 + 1;
                            pOVar17 = (__this->fields)._curOuterTilemap;
                            ppOStackX_18 = (ObjectPool_LvlChunkObj__o **)
                                           ((longlong)ppOStackX_18 + 1);
                            lVar14 = lVar14 + 8;
                            if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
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
      else {
LAB_1803d7609:
        iVar24 = 0;
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar5 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar5 != (LevelMgr_o *)0x0) {
          iVar12 = LevelMgr__GetFinalTurn(pLVar5,(MethodInfo *)0x0);
          pOVar17 = (__this->fields)._curOuterTilemap;
          if (pOVar17 != (OuterTilemapSet_o *)0x0) {
            fVar28 = (float)((uint)(pOVar17->fields).TileLength ^ 0x80000000) * 4.0;
            pSVar18 = (System_Collections_Generic_List_LvlChunkObj__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<LvlChunkObj>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      ((System_Collections_Generic_List_int__o *)pSVar18,
                       (MethodInfo_1351510 *)
                       Method_System_Collections_Generic_List<LvlChunkObj>__ctor__);
            (__this->fields)._leftChunks = pSVar18;
            thunk_FUN_180331db0(&(__this->fields)._leftChunks,pSVar18);
            pSVar18 = (System_Collections_Generic_List_LvlChunkObj__o *)
                      thunk_FUN_1802f0450(System_Collections_Generic_List<LvlChunkObj>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      ((System_Collections_Generic_List_int__o *)pSVar18,
                       (MethodInfo_1351510 *)
                       Method_System_Collections_Generic_List<LvlChunkObj>__ctor__);
            (__this->fields)._rightChunks = pSVar18;
            thunk_FUN_180331db0(&(__this->fields)._rightChunks,pSVar18);
            __this_00 = (System_Collections_Generic_List_float__o *)
                        thunk_FUN_1802f0450(System_Collections_Generic_List<float>_TypeInfo);
            System_Collections_Generic_List<int>___ctor__ICF2
                      ((System_Collections_Generic_List_int__o *)__this_00,
                       (MethodInfo_1351510 *)Method_System_Collections_Generic_List<float>__ctor__);
            (__this->fields)._chunkY = __this_00;
            thunk_FUN_180331db0(&(__this->fields)._chunkY,__this_00);
            pOVar17 = (__this->fields)._curOuterTilemap;
            if (pOVar17 != (OuterTilemapSet_o *)0x0) {
              pfVar1 = &(pOVar17->fields).TileLength;
              if (*pfVar1 <= 40.0 && *pfVar1 != 40.0) {
                fVar28 = fVar28 - (40.0 - (pOVar17->fields).TileLength);
              }
              fVar2 = (pOVar17->fields).TileZ;
              prevLeftIdx = -1;
              prevRightIdx = -1;
              while (pOVar17 = (__this->fields)._curOuterTilemap,
                    pOVar17 != (OuterTilemapSet_o *)0x0) {
                fVar27 = (float)iVar24 * (pOVar17->fields).TileLength;
                yPos = fVar27 + fVar28;
                OuterTilemapSet__PickPrefabs
                          ((__this->fields)._curOuterTilemap,fVar27 / ((float)iVar12 * 1.125),
                           prevLeftIdx,prevRightIdx,&pLStack_158,&pLStack_150,(MethodInfo *)0x0);
                if (pLStack_158 == (LvlChunkObj_o *)0x0) break;
                pPVar4 = PoolMgr_TypeInfo->static_fields->I;
                if ((pLStack_158->fields).IsAlt == false) {
                  if (pPVar4 == (PoolMgr_o *)0x0) break;
                  pOVar23 = (pPVar4->fields).LvlChunkPool;
                }
                else {
                  if (pPVar4 == (PoolMgr_o *)0x0) break;
                  pOVar23 = (pPVar4->fields).LvlAltChunkPool;
                }
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar5 = LevelMgr_TypeInfo->static_fields->I;
                if ((pLVar5 == (LevelMgr_o *)0x0) ||
                   (pOVar23 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
                uVar25 = (pLVar5->fields).CurLevel;
                if (*(uint *)&pOVar23->max_length <= uVar25) goto LAB_1803d7cad;
                if ((pLStack_158 == (LvlChunkObj_o *)0x0) ||
                   (pOVar13 = pOVar23->m_Items[(int)uVar25],
                   pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
                uVar25 = (pLStack_158->fields).Idx;
                if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
                if (((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25] == (ObjectPool_T__o *)0x0) ||
                   (pUVar19 = (UnityEngine_Component_o *)
                              ObjectPool<object>__Get
                                        ((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25],
                                         (__this->fields).WrapperLeftWall,
                                         (MethodInfo_AEA800 *)Method_ObjectPool<LvlChunkObj>_Get__),
                   pUVar19 == (UnityEngine_Component_o *)0x0)) break;
                pUVar20 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                   (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
                UStack_128.fields.x = (pOVar17->fields).DefaultScale.fields.x;
                UStack_128.fields.y = (pOVar17->fields).DefaultScale.fields.y;
                UStack_128.fields.z = (pOVar17->fields).DefaultScale.fields.z;
                UnityEngine_Transform__set_localScale(pUVar20,&UStack_128,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                   (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
                UStack_138.fields._0_8_ = CONCAT44(yPos,(pOVar17->fields).LeftWallX);
                UStack_138.fields.z = fVar2;
                UnityEngine_Transform__set_localPosition(pUVar20,&UStack_138,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                   (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
                UStack_148.fields.x = (pOVar17->fields).DefaultWallRot.fields.x;
                UStack_148.fields.y = (pOVar17->fields).DefaultWallRot.fields.y;
                UStack_148.fields.z = (pOVar17->fields).DefaultWallRot.fields.z;
                UnityEngine_Transform__set_localEulerAngles(pUVar20,&UStack_148,(MethodInfo *)0x0);
                pSVar18 = (__this->fields)._leftChunks;
                prevLeftIdx = *(int32_t *)&pUVar19[1].monitor;
                if ((pSVar18 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                   (FUN_180001f30(pSVar18,pUVar19,
                                  Method_System_Collections_Generic_List<LvlChunkObj>_Add__),
                   pLStack_150 == (LvlChunkObj_o *)0x0)) break;
                pPVar4 = PoolMgr_TypeInfo->static_fields->I;
                if ((pLStack_150->fields).IsAlt == false) {
                  if (pPVar4 == (PoolMgr_o *)0x0) break;
                  pOVar23 = (pPVar4->fields).LvlChunkPool;
                }
                else {
                  if (pPVar4 == (PoolMgr_o *)0x0) break;
                  pOVar23 = (pPVar4->fields).LvlAltChunkPool;
                }
                if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                }
                pLVar5 = LevelMgr_TypeInfo->static_fields->I;
                if ((pLVar5 == (LevelMgr_o *)0x0) ||
                   (pOVar23 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
                uVar25 = (pLVar5->fields).CurLevel;
                if (*(uint *)&pOVar23->max_length <= uVar25) goto LAB_1803d7cad;
                if ((pLStack_150 == (LvlChunkObj_o *)0x0) ||
                   (pOVar13 = pOVar23->m_Items[(int)uVar25],
                   pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
                uVar25 = (pLStack_150->fields).Idx;
                if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
                if ((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25] == (ObjectPool_T__o *)0x0)
                break;
                pUVar19 = (UnityEngine_Component_o *)
                          ObjectPool<object>__Get
                                    ((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar25],
                                     (__this->fields).WrapperRightWall,
                                     (MethodInfo_AEA800 *)Method_ObjectPool<LvlChunkObj>_Get__);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
                uVar22._0_4_ = (pOVar17->fields).DefaultScale.fields.x;
                uVar22._4_4_ = (pOVar17->fields).DefaultScale.fields.y;
                fVar27 = (pOVar17->fields).DefaultScale.fields.z;
                if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UStack_118.fields._0_8_ = uVar22;
                UStack_118.fields.z = fVar27;
                pUVar21 = Mathk__Scale(aUStack_c8,&UStack_118,-1.0,1.0,1.0,(MethodInfo *)0x0);
                fStack_d0 = (pUVar21->fields).z;
                uVar3._0_4_ = (pUVar21->fields).x;
                uVar3._4_4_ = (pUVar21->fields).y;
                pOVar17 = (__this->fields)._curOuterTilemap;
                if (pOVar17 == (OuterTilemapSet_o *)0x0) break;
                fVar27 = fStack_d0;
                if ((pOVar17->fields).RightSideHasNegativeZScale != false) {
                  fVar27 = (float)((uint)fStack_d0 & 0x7fffffff) * -1.0;
                }
                if ((pUVar19 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar20 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0),
                   pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
                UStack_108.fields._0_8_ = uVar3;
                UStack_108.fields.z = fVar27;
                UnityEngine_Transform__set_localScale(pUVar20,&UStack_108,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                   (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
                UStack_f8.fields.y = yPos;
                UStack_f8.fields.x = (pOVar17->fields).RightWallX;
                UStack_f8.fields.z = fVar2;
                UnityEngine_Transform__set_localPosition(pUVar20,&UStack_f8,(MethodInfo *)0x0);
                pUVar20 = UnityEngine_Component__get_transform(pUVar19,(MethodInfo *)0x0);
                pOVar17 = (__this->fields)._curOuterTilemap;
                if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
                   (pUVar20 == (UnityEngine_Transform_o *)0x0)) break;
                aUStack_e8[0].fields.x = (pOVar17->fields).DefaultWallRot.fields.x;
                aUStack_e8[0].fields.y = (pOVar17->fields).DefaultWallRot.fields.y;
                aUStack_e8[0].fields.z = (pOVar17->fields).DefaultWallRot.fields.z;
                UnityEngine_Transform__set_localEulerAngles(pUVar20,aUStack_e8,(MethodInfo *)0x0);
                pSVar18 = (__this->fields)._rightChunks;
                prevRightIdx = *(int32_t *)&pUVar19[1].monitor;
                if ((pSVar18 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                   (FUN_180001f30(pSVar18,pUVar19,
                                  Method_System_Collections_Generic_List<LvlChunkObj>_Add__),
                   (__this->fields)._chunkY == (System_Collections_Generic_List_float__o *)0x0))
                break;
                FUN_180003940();
                GameTileMgr__InitGround(__this,iVar24,yPos,(MethodInfo *)0x0);
                iVar24 = iVar24 + 1;
                if (7 < iVar24) {
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803d7cd3:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  (*pcVar11)();
  return;
LAB_1803d7220:
  pLVar6 = (pOVar17->fields).MidLvlPrefabs;
  if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
  pOVar17 = (__this->fields)._curOuterTilemap;
  if (*(int *)&pLVar6->max_length <= (int)uVar26) {
    uVar26 = 0;
    if (pOVar17 != (OuterTilemapSet_o *)0x0) {
      lVar14 = 0x20;
      ppOStackX_18 = pOVar9->m_Items + (longlong)ppOStackX_18;
      goto LAB_1803d7430;
    }
    goto LAB_1803d7cd3;
  }
  if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
     (pLVar6 = (pOVar17->fields).MidLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0))
  goto LAB_1803d7cd3;
  if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
  lVar14 = *(longlong *)((longlong)pLVar6->m_Items + UStack_148.fields._0_8_ + -0x20);
  if (lVar14 == 0) goto LAB_1803d7cd3;
  *(uint *)(lVar14 + 0x20) = uVar25;
  pOVar17 = (__this->fields)._curOuterTilemap;
  if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
     (pLVar6 = (pOVar17->fields).MidLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0))
  goto LAB_1803d7cd3;
  if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
  pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + UStack_148.fields._0_8_ + -0x20);
  pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
  ObjectPool<object>___ctor
            (pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
  if (pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
  if ((pOVar15 != (ObjectPool_T__o *)0x0) &&
     (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar13->obj).klass)->_1).element_class), lVar14 == 0)
     ) {
    uVar22 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar22,0);
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
  *(ObjectPool_T__o **)(UStack_128.fields._0_8_ + (longlong)ppOStackX_20) = pOVar15;
  thunk_FUN_180331db0(pOVar13->m_Items + (int)uVar25,pOVar15);
  pOVar17 = (__this->fields)._curOuterTilemap;
  if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
  if ((pOVar17->fields).SplitMidChunkPrefabs != false) {
    pLVar6 = (pOVar17->fields).MidLvlPrefabsRight;
    if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
    if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
    pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + UStack_148.fields._0_8_ + -0x20);
    pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
    if (pOVar9 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
    if ((pOVar15 != (ObjectPool_T__o *)0x0) &&
       (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar9->obj).klass)->_1).element_class), lVar14 == 0
       )) {
      uVar22 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar22,0);
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
    if (*(uint *)&pOVar9->max_length <= uVar25) goto LAB_1803d7cad;
    *ppOStackX_20 = (ObjectPool_LvlChunkObj__o *)pOVar15;
    thunk_FUN_180331db0(pOVar9->m_Items + (int)uVar25,pOVar15);
  }
  uVar26 = uVar26 + 1;
  ppOStackX_18 = (ObjectPool_LvlChunkObj__o **)((longlong)ppOStackX_18 + 1);
  ppOStackX_20 = ppOStackX_20 + 1;
  UStack_148.fields._0_8_ = UStack_148.fields._0_8_ + 8;
  pOVar17 = (__this->fields)._curOuterTilemap;
  uVar25 = uVar25 + 1;
  if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
  goto LAB_1803d7220;
LAB_1803d7430:
  pLVar6 = (pOVar17->fields).EndLvlPrefabs;
  if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
  if (*(int *)&pLVar6->max_length <= (int)uVar26) goto LAB_1803d7609;
  pOVar17 = (__this->fields)._curOuterTilemap;
  if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
     (pLVar6 = (pOVar17->fields).EndLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0))
  goto LAB_1803d7cd3;
  if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
  lVar16 = *(longlong *)((longlong)pLVar6->m_Items + lVar14 + -0x20);
  if (lVar16 == 0) goto LAB_1803d7cd3;
  *(uint *)(lVar16 + 0x20) = uVar25;
  pOVar17 = (__this->fields)._curOuterTilemap;
  if ((pOVar17 == (OuterTilemapSet_o *)0x0) ||
     (pLVar6 = (pOVar17->fields).EndLvlPrefabs, pLVar6 == (LvlChunkObj_array *)0x0))
  goto LAB_1803d7cd3;
  if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
  pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + lVar14 + -0x20);
  pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
  ObjectPool<object>___ctor
            (pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
  if (pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
  if ((pOVar15 != (ObjectPool_T__o *)0x0) &&
     (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar13->obj).klass)->_1).element_class), lVar14 == 0)
     ) {
    uVar22 = thunk_FUN_1802c9ca0();
    FUN_1802b56d0(uVar22,0);
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  if (*(uint *)&pOVar13->max_length <= uVar25) goto LAB_1803d7cad;
  *(ObjectPool_T__o **)((longlong)ppOStackX_18 + ((longlong)pOVar13 - (longlong)pOVar9)) = pOVar15;
  thunk_FUN_180331db0(pOVar13->m_Items + (int)uVar25,pOVar15);
  pOVar17 = (__this->fields)._curOuterTilemap;
  if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
  if ((pOVar17->fields).SplitLateChunkPrefabs != false) {
    pLVar6 = (pOVar17->fields).EndLvlPrefabsRight;
    if (pLVar6 == (LvlChunkObj_array *)0x0) goto LAB_1803d7cd3;
    if (*(uint *)&pLVar6->max_length <= uVar26) goto LAB_1803d7cad;
    pIVar10 = *(Il2CppObject **)((longlong)pLVar6->m_Items + UStack_138.fields._0_8_ + -0x20);
    pOVar15 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<LvlChunkObj>_TypeInfo);
    ObjectPool<object>___ctor
              (pOVar15,pIVar10,(MethodInfo_AEB880 *)Method_ObjectPool<LvlChunkObj>__ctor__);
    if (pOVar9 == (ObjectPool_LvlChunkObj__array *)0x0) goto LAB_1803d7cd3;
    if ((pOVar15 != (ObjectPool_T__o *)0x0) &&
       (lVar14 = thunk_FUN_1802ef2d0(pOVar15,(((pOVar9->obj).klass)->_1).element_class), lVar14 == 0
       )) {
      uVar22 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar22,0);
      pcVar11 = (code *)swi(3);
      (*pcVar11)();
      return;
    }
    if (*(uint *)&pOVar9->max_length <= uVar25) goto LAB_1803d7cad;
    *ppOStackX_18 = (ObjectPool_LvlChunkObj__o *)pOVar15;
    thunk_FUN_180331db0(pOVar9->m_Items + (int)uVar25,pOVar15);
  }
  uVar26 = uVar26 + 1;
  ppOStackX_18 = ppOStackX_18 + 1;
  lVar14 = UStack_138.fields._0_8_ + 8;
  pOVar17 = (__this->fields)._curOuterTilemap;
  uVar25 = uVar25 + 1;
  UStack_138.fields._0_8_ = lVar14;
  if (pOVar17 == (OuterTilemapSet_o *)0x0) goto LAB_1803d7cd3;
  goto LAB_1803d7430;
}

/* ==================== GameTileMgr :: private void InitGround(int i, float yPos) { } | RVA 0x3D64E0 | VA 0x1803D64E0 | Ghidra 函数: GameTileMgr$$InitGround ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__InitGround(GameTileMgr_o *__this,int32_t i,float yPos,MethodInfo *method)

{
  undefined8 uVar1;
  OuterTilemapSet_o *pOVar2;
  SerializedObjectPool_T__o *pSVar3;
  LevelMgr_o *pLVar4;
  UnityEngine_Object_o *pUVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Component_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  System_String_o *pSVar11;
  UnityEngine_Vector3_o *pUVar12;
  Il2CppObject *message;
  UnityEngine_MeshFilter_o *pUVar13;
  UnityEngine_Mesh_o *pUVar14;
  float fVar15;
  int32_t aiStackX_10 [2];
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  aiStackX_10[0] = i;
  if (DAT_183441e72 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_Get__);
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7237);
    DAT_183441e72 = '\x01';
  }
  pOVar2 = (__this->fields)._curOuterTilemap;
  if (pOVar2 != (OuterTilemapSet_o *)0x0) {
    if ((pOVar2->fields).ScaleGroundWithLevel == false) {
      pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).GroundPool;
      if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
         (pUVar9 = (UnityEngine_Component_o *)
                   SerializedObjectPool<object>__Get
                             (pSVar3,(__this->fields).WrapperGround,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<GameWallPiece>_Get__)
         , pUVar9 != (UnityEngine_Component_o *)0x0)) {
        pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
        pOVar2 = (__this->fields)._curOuterTilemap;
        if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
          UStack_48.fields.y = yPos;
          UStack_48.fields.x = (pOVar2->fields).GroundX;
          UStack_48.fields.z = (pOVar2->fields).GroundZ;
          UnityEngine_Transform__set_localPosition(pUVar10,&UStack_48,(MethodInfo *)0x0);
          pOVar2 = (__this->fields)._curOuterTilemap;
          if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
             (pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].fields.super.m_CachedPtr,
             pUVar13 != (UnityEngine_MeshFilter_o *)0x0)) {
            UnityEngine_MeshFilter__set_sharedMesh
                      (pUVar13,(pOVar2->fields).GroundMesh,(MethodInfo *)0x0);
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            pLVar4 = LevelMgr_TypeInfo->static_fields->I;
            if (pLVar4 != (LevelMgr_o *)0x0) {
              if ((pLVar4->fields).CurLevel == 10) {
                pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                pOVar2 = (__this->fields)._curOuterTilemap;
                if (pOVar2 == (OuterTilemapSet_o *)0x0) goto LAB_1803d6bd5;
                uVar1._0_4_ = (pOVar2->fields).DefaultScale.fields.x;
                uVar1._4_4_ = (pOVar2->fields).DefaultScale.fields.y;
                if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d6bd5;
                UStack_48.fields.y = (float)((ulonglong)uVar1 >> 0x20) + 0.0;
                UStack_48.fields.x = (float)uVar1 + 0.05;
                UStack_48.fields.z = (pOVar2->fields).DefaultScale.fields.z + 0.0;
              }
              else {
                pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                pOVar2 = (__this->fields)._curOuterTilemap;
                if ((pOVar2 == (OuterTilemapSet_o *)0x0) ||
                   (pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d6bd5;
                UStack_48.fields.x = (pOVar2->fields).DefaultScale.fields.x;
                UStack_48.fields.y = (pOVar2->fields).DefaultScale.fields.y;
                UStack_48.fields.z = (pOVar2->fields).DefaultScale.fields.z;
              }
              UnityEngine_Transform__set_localScale(pUVar10,&UStack_48,(MethodInfo *)0x0);
              pOVar2 = (__this->fields)._curOuterTilemap;
              if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
                 ((UnityEngine_Renderer_o *)pUVar9[1].monitor != (UnityEngine_Renderer_o *)0x0)) {
                UnityEngine_Renderer__SetMaterial__ICF3
                          ((UnityEngine_Renderer_o *)pUVar9[1].monitor,(pOVar2->fields).EnviroMat,
                           (MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
    else {
      pSVar11 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
      pSVar11 = System_String__Concat(StringLiteral_7237,pSVar11,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar11,(MethodInfo *)0x0);
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar4 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar4 != (LevelMgr_o *)0x0) {
        if ((pLVar4->fields).CurLevel == 8) {
          pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).GroundPool;
          if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
             (pUVar9 = (UnityEngine_Component_o *)
                       SerializedObjectPool<object>__Get
                                 (pSVar3,(__this->fields).WrapperGround,
                                  (MethodInfo_BEB120 *)
                                  Method_SerializedObjectPool<GameWallPiece>_Get__),
             pUVar9 != (UnityEngine_Component_o *)0x0)) {
            pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
            pOVar2 = (__this->fields)._curOuterTilemap;
            if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0))
            {
              aUStack_38[0].fields.x = (pOVar2->fields).DefaultGroundScale.fields.x;
              aUStack_38[0].fields.y = (pOVar2->fields).DefaultGroundScale.fields.y;
              aUStack_38[0].fields.z = (pOVar2->fields).DefaultGroundScale.fields.z;
              UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
              pOVar2 = (__this->fields)._curOuterTilemap;
              if (pOVar2 != (OuterTilemapSet_o *)0x0) {
                fVar15 = (pOVar2->fields).GroundZ;
                pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                pOVar2 = (__this->fields)._curOuterTilemap;
                if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
                   (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
                  aUStack_38[0].fields.y = yPos;
                  aUStack_38[0].fields.x = (pOVar2->fields).GroundX;
                  aUStack_38[0].fields.z = fVar15;
                  UnityEngine_Transform__set_localPosition(pUVar10,aUStack_38,(MethodInfo *)0x0);
                  pOVar2 = (__this->fields)._curOuterTilemap;
                  if (pOVar2 != (OuterTilemapSet_o *)0x0) {
                    pUVar5 = (UnityEngine_Object_o *)(pOVar2->fields).GroundMesh;
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar8 = UnityEngine_Object__op_Inequality
                                      (pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                    if (bVar8) {
                      pOVar2 = (__this->fields)._curOuterTilemap;
                      if ((pOVar2 == (OuterTilemapSet_o *)0x0) ||
                         (pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].fields.super.m_CachedPtr,
                         pUVar13 == (UnityEngine_MeshFilter_o *)0x0)) goto LAB_1803d6bd5;
                      pUVar14 = (pOVar2->fields).GroundMesh;
                    }
                    else {
                      pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].fields.super.m_CachedPtr;
                      if (pUVar13 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803d6bd5;
                      pUVar14 = (__this->fields).TiledGroundMesh;
                    }
                    UnityEngine_MeshFilter__set_sharedMesh(pUVar13,pUVar14,(MethodInfo *)0x0);
                    pOVar2 = (__this->fields)._curOuterTilemap;
                    if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
                       ((UnityEngine_Renderer_o *)pUVar9[1].monitor != (UnityEngine_Renderer_o *)0x0
                       )) {
                      UnityEngine_Renderer__SetMaterial__ICF3
                                ((UnityEngine_Renderer_o *)pUVar9[1].monitor,
                                 (pOVar2->fields).TileableGroundMat,(MethodInfo *)0x0);
                      pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                      pOVar2 = (__this->fields)._curOuterTilemap;
                      if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
                         (pUVar10 != (UnityEngine_Transform_o *)0x0)) {
                        aUStack_38[0].fields.x = (pOVar2->fields).DefaultScale.fields.x;
                        aUStack_38[0].fields.y = (pOVar2->fields).DefaultScale.fields.y;
                        aUStack_38[0].fields.z = (pOVar2->fields).DefaultScale.fields.z;
                        UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
                        pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                        if (DAT_183441b81 == '\0') {
                          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                          DAT_183441b81 = '\x01';
                        }
                        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
                        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                          aUStack_38[0].fields.x = (pUVar6->zeroVector).fields.x;
                          aUStack_38[0].fields.y = (pUVar6->zeroVector).fields.y;
                          aUStack_38[0].fields.z = (pUVar6->zeroVector).fields.z;
                          UnityEngine_Transform__set_localEulerAngles
                                    (pUVar10,aUStack_38,(MethodInfo *)0x0);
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
        else {
          if (aiStackX_10[0] != 0) {
            return;
          }
          pSVar3 = (SerializedObjectPool_T__o *)(__this->fields).GroundPool;
          if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
             (pUVar9 = (UnityEngine_Component_o *)
                       SerializedObjectPool<object>__Get
                                 (pSVar3,(__this->fields).WrapperGround,
                                  (MethodInfo_BEB120 *)
                                  Method_SerializedObjectPool<GameWallPiece>_Get__),
             pUVar9 != (UnityEngine_Component_o *)0x0)) {
            pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
            pOVar2 = (__this->fields)._curOuterTilemap;
            if ((pOVar2 != (OuterTilemapSet_o *)0x0) && (pUVar10 != (UnityEngine_Transform_o *)0x0))
            {
              UStack_48.fields.y = yPos;
              UStack_48.fields.x = (pOVar2->fields).GroundX;
              UStack_48.fields.z = 0.0;
              UnityEngine_Transform__set_localPosition(pUVar10,&UStack_48,(MethodInfo *)0x0);
              pOVar2 = (__this->fields)._curOuterTilemap;
              if (pOVar2 != (OuterTilemapSet_o *)0x0) {
                pUVar5 = (UnityEngine_Object_o *)(pOVar2->fields).GroundMesh;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar8 = UnityEngine_Object__op_Inequality
                                  (pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (bVar8) {
                  pOVar2 = (__this->fields)._curOuterTilemap;
                  if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
                     (pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].fields.super.m_CachedPtr,
                     pUVar13 != (UnityEngine_MeshFilter_o *)0x0)) {
                    pUVar14 = (pOVar2->fields).GroundMesh;
                    goto LAB_1803d68bb;
                  }
                }
                else {
                  pUVar13 = (UnityEngine_MeshFilter_o *)pUVar9[1].fields.super.m_CachedPtr;
                  if (pUVar13 != (UnityEngine_MeshFilter_o *)0x0) {
                    pUVar14 = (__this->fields).TiledGroundMesh;
LAB_1803d68bb:
                    UnityEngine_MeshFilter__set_sharedMesh(pUVar13,pUVar14,(MethodInfo *)0x0);
                    pOVar2 = (__this->fields)._curOuterTilemap;
                    if ((pOVar2 != (OuterTilemapSet_o *)0x0) &&
                       ((UnityEngine_Renderer_o *)pUVar9[1].monitor != (UnityEngine_Renderer_o *)0x0
                       )) {
                      UnityEngine_Renderer__SetMaterial__ICF3
                                ((UnityEngine_Renderer_o *)pUVar9[1].monitor,
                                 (pOVar2->fields).TileableGroundMat,(MethodInfo *)0x0);
                      pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                      pOVar2 = (__this->fields)._curOuterTilemap;
                      if (pOVar2 != (OuterTilemapSet_o *)0x0) {
                        UStack_48.fields.x = (pOVar2->fields).DefaultGroundScale.fields.x;
                        UStack_48.fields.y = (pOVar2->fields).DefaultGroundScale.fields.y;
                        fVar15 = (float)UStack_48.fields._0_8_;
                        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                          UStack_48.fields.y = SUB84(UStack_48.fields._0_8_,4) + 0.0;
                          UStack_48.fields.x = fVar15 + 0.0;
                          UStack_48.fields.z = (pOVar2->fields).DefaultGroundScale.fields.z + 1000.0
                          ;
                          UnityEngine_Transform__set_localScale
                                    (pUVar10,&UStack_48,(MethodInfo *)0x0);
                          pUVar10 = UnityEngine_Component__get_transform(pUVar9,(MethodInfo *)0x0);
                          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                            pUVar12 = UnityEngine_Transform__get_localScale
                                                (&UStack_48,pUVar10,(MethodInfo *)0x0);
                            aUStack_38[0].fields.x = (pUVar12->fields).x;
                            aUStack_38[0].fields.y = (pUVar12->fields).y;
                            aUStack_38[0].fields.z = (pUVar12->fields).z;
                            message = (Il2CppObject *)il2cpp_value_box(UnityEngine_Vector3_TypeInfo)
                            ;
                            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            UnityEngine_Debug__Log(message,(MethodInfo *)0x0);
                            return;
                          }
                        }
                      }
                    }
                    FUN_1802b5710();
                    pcVar7 = (code *)swi(3);
                    (*pcVar7)();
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
LAB_1803d6bd5:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GameTileMgr :: public float GetTileHeight() { } | RVA 0x3D64B0 | VA 0x1803D64B0 | Ghidra 函数: GameTileMgr$$GetTileHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GameTileMgr__GetTileHeight(GameTileMgr_o *__this,MethodInfo *method)

{
  OuterTilemapSet_o *pOVar1;
  code *pcVar2;
  float fVar3;
  
  pOVar1 = (__this->fields)._curOuterTilemap;
  if (pOVar1 != (OuterTilemapSet_o *)0x0) {
    return (pOVar1->fields).TileLength;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== GameTileMgr :: public void WrapTiles(int numRows, bool isBackwards) { } | RVA 0x3D9BC0 | VA 0x1803D9BC0 | Ghidra 函数: GameTileMgr$$WrapTiles ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__WrapTiles
               (GameTileMgr_o *__this,int32_t numRows,bool isBackwards,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  OuterTilemapSet_o *pOVar4;
  BattleSaveData_o *pBVar5;
  LevelMgr_o *pLVar6;
  SerializedObjectPool_GameWallPiece__o *pSVar7;
  UnityEngine_Mesh_array *pUVar8;
  UnityEngine_Material_array_array *pUVar9;
  OuterTilemapSet_o *__this_00;
  ChunkSet_o *pCVar10;
  System_Collections_Generic_List_LvlChunkObj__o *pSVar11;
  PoolMgr_o *pPVar12;
  ObjectPool_LvlChunkObj__array *pOVar13;
  System_Collections_Generic_List_float__o *pSVar14;
  code *pcVar15;
  bool bVar16;
  int32_t iVar17;
  int32_t iVar18;
  uint uVar19;
  uint uVar20;
  System_String_o *pSVar21;
  System_String_o *str3;
  Il2CppObject *pIVar22;
  UnityEngine_Mesh_o *pUVar23;
  UnityEngine_Material_array *pUVar24;
  int64_t iVar25;
  UnityEngine_Component_o *pUVar26;
  UnityEngine_Transform_o *pUVar27;
  UnityEngine_Vector3_o *pUVar28;
  LvlChunkObj_o *pLVar29;
  Il2CppClass *pIVar30;
  UnityEngine_MeshFilter_o *pUVar31;
  int iVar32;
  ObjectPool_LvlChunkObj__array_array *pOVar33;
  int index;
  int iVar34;
  int32_t prevRightIdx;
  float fVar35;
  uint auStackX_8 [2];
  uint auStack_198 [2];
  LvlChunkObj_o *pLStack_190;
  LvlChunkObj_o *pLStack_188;
  int32_t aiStack_180 [2];
  ChunkSet_o *pCStack_178;
  ChunkSet_o *pCStack_170;
  UnityEngine_Vector3_o UStack_168;
  UnityEngine_Vector3_o UStack_158;
  UnityEngine_Vector3_o UStack_148;
  UnityEngine_Vector3_o UStack_138;
  UnityEngine_Vector3_o UStack_128;
  UnityEngine_Vector3_o UStack_118;
  UnityEngine_Vector3_o UStack_108;
  undefined8 uStack_f8;
  UnityEngine_Vector3_o UStack_e8;
  undefined8 uStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Vector3_o UStack_b8;
  UnityEngine_Vector3_o UStack_a8;
  UnityEngine_Vector3_o aUStack_98 [9];
  
  if (DAT_183441e73 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<float>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<LvlChunkObj>_Get__);
    FUN_1802b54c0(&PoolMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Item__);
    FUN_1802b54c0(&StringLiteral_12112);
    FUN_1802b54c0(&StringLiteral_5730);
    DAT_183441e73 = '\x01';
  }
  pOVar4 = (__this->fields)._curOuterTilemap;
  pLStack_190 = (LvlChunkObj_o *)0x0;
  pLStack_188 = (LvlChunkObj_o *)0x0;
  pCStack_178 = (ChunkSet_o *)0x0;
  pCStack_170 = (ChunkSet_o *)0x0;
  iVar32 = 0;
  auStackX_8[0] = 0;
  auStack_198[0] = 0;
  if (pOVar4 != (OuterTilemapSet_o *)0x0) {
    if ((pOVar4->fields).UsePrefabs == false) {
      if (isBackwards) {
        pSVar7 = (__this->fields).LeftWallPool;
        if (pSVar7 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
          iVar17 = FastPool<object>__get_Count__ICF9
                             ((FastPool_T__o *)pSVar7,
                              (MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<GameWallPiece>_get_Count__);
          iVar32 = iVar17 + -1;
          if (-1 < iVar32) {
            iVar34 = iVar32 - numRows;
            do {
              if (iVar34 < 0) {
                pOVar4 = (__this->fields)._curOuterTilemap;
                if (((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                    (pCVar10 = (pOVar4->fields).EndChunks, pCVar10 == (ChunkSet_o *)0x0)) ||
                   (pUVar8 = (pCVar10->fields).LeftWallMeshes,
                   pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
                uVar19 = UnityEngine_Random__Range__ICF2
                                   (0,*(int32_t *)&pUVar8->max_length,(MethodInfo *)0x0);
                pOVar4 = (__this->fields)._curOuterTilemap;
                if (((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                    (pCVar10 = (pOVar4->fields).EndChunks, pCVar10 == (ChunkSet_o *)0x0)) ||
                   (pUVar8 = (pCVar10->fields).RightWallMeshes,
                   pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
                uVar20 = UnityEngine_Random__Range__ICF2
                                   (0,*(int32_t *)&pUVar8->max_length,(MethodInfo *)0x0);
                while (uVar20 == uVar19) {
                  pOVar4 = (__this->fields)._curOuterTilemap;
                  if (((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                      (pCVar10 = (pOVar4->fields).EndChunks, pCVar10 == (ChunkSet_o *)0x0)) ||
                     (pUVar8 = (pCVar10->fields).RightWallMeshes,
                     pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
                  if (*(int *)&pUVar8->max_length < 2) break;
                  uVar20 = UnityEngine_Random__Range__ICF2
                                     (0,*(int32_t *)
                                         &((((pOVar4->fields).EndChunks)->fields).RightWallMeshes)->
                                          max_length,(MethodInfo *)0x0);
                }
                pSVar7 = (__this->fields).LeftWallPool;
                if ((((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                     (pIVar22 = FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar7,iVar32,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                     pIVar22 == (Il2CppObject *)0x0)) ||
                    (pOVar4 = (__this->fields)._curOuterTilemap, pOVar4 == (OuterTilemapSet_o *)0x0)
                    ) || ((pCVar10 = (pOVar4->fields).EndChunks, pCVar10 == (ChunkSet_o *)0x0 ||
                          (pUVar8 = (pCVar10->fields).LeftWallMeshes,
                          pUVar8 == (UnityEngine_Mesh_array *)0x0)))) goto LAB_1803db211;
                if (*(uint *)&pUVar8->max_length <= uVar19) goto LAB_1803db20b;
                if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                    (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803db211;
                UnityEngine_MeshFilter__set_sharedMesh
                          ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                           pUVar8->m_Items[(int)uVar19],(MethodInfo *)0x0);
                pSVar7 = (__this->fields).RightWallPool;
                if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                    (pIVar22 = FastPool<object>__get_Item__ICF3
                                         ((FastPool_T__o *)pSVar7,iVar32,
                                          (MethodInfo_AEC140 *)
                                          Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                    pIVar22 == (Il2CppObject *)0x0)) ||
                   ((pOVar4 = (__this->fields)._curOuterTilemap, pOVar4 == (OuterTilemapSet_o *)0x0
                    || ((pCVar10 = (pOVar4->fields).EndChunks, pCVar10 == (ChunkSet_o *)0x0 ||
                        (pUVar8 = (pCVar10->fields).RightWallMeshes,
                        pUVar8 == (UnityEngine_Mesh_array *)0x0)))))) goto LAB_1803db211;
                if (*(uint *)&pUVar8->max_length <= uVar20) goto LAB_1803db20b;
                pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
                if (pUVar31 == (UnityEngine_MeshFilter_o *)0x0) goto LAB_1803db211;
                pUVar23 = pUVar8->m_Items[(int)uVar20];
              }
              else {
                pSVar7 = (__this->fields).LeftWallPool;
                if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                   (pIVar22 = FastPool<object>__get_Item__ICF3
                                        ((FastPool_T__o *)pSVar7,iVar32,
                                         (MethodInfo_AEC140 *)
                                         Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                   pIVar22 == (Il2CppObject *)0x0)) goto LAB_1803db211;
                pSVar7 = (__this->fields).LeftWallPool;
                pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
                if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                   (((pIVar22 = FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar7,iVar34,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                     pIVar22 == (Il2CppObject *)0x0 ||
                     ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                      (UnityEngine_MeshFilter_o *)0x0)) ||
                    (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh
                                         ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                          (MethodInfo *)0x0),
                    pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) goto LAB_1803db211;
                UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23,(MethodInfo *)0x0);
                pSVar7 = (__this->fields).RightWallPool;
                if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                   (pIVar22 = FastPool<object>__get_Item__ICF3
                                        ((FastPool_T__o *)pSVar7,iVar32,
                                         (MethodInfo_AEC140 *)
                                         Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                   pIVar22 == (Il2CppObject *)0x0)) goto LAB_1803db211;
                pSVar7 = (__this->fields).RightWallPool;
                pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
                if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                   (((pIVar22 = FastPool<object>__get_Item__ICF3
                                          ((FastPool_T__o *)pSVar7,iVar34,
                                           (MethodInfo_AEC140 *)
                                           Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                     pIVar22 == (Il2CppObject *)0x0 ||
                     ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                      (UnityEngine_MeshFilter_o *)0x0)) ||
                    (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh
                                         ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                          (MethodInfo *)0x0),
                    pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) goto LAB_1803db211;
              }
              UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23,(MethodInfo *)0x0);
              iVar34 = iVar34 + -1;
              iVar32 = iVar32 + -1;
            } while (-1 < iVar32);
          }
          return;
        }
      }
      else {
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 != (BattleSaveData_o *)0x0) {
          pSVar21 = System_Int32__ToString((int)pBVar5 + 0x54,(MethodInfo *)0x0);
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pLVar6 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar6 != (LevelMgr_o *)0x0) {
            aiStack_180[0] = LevelMgr__GetFinalTurn(pLVar6,(MethodInfo *)0x0);
            str3 = System_Int32__ToString((int32_t)aiStack_180,(MethodInfo *)0x0);
            pSVar21 = System_String__Concat
                                (StringLiteral_12112,pSVar21,StringLiteral_5730,str3,
                                 (MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Debug__Log((Il2CppObject *)pSVar21,(MethodInfo *)0x0);
            pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
            if (pBVar5 != (BattleSaveData_o *)0x0) {
              iVar34 = (pBVar5->fields).CurTurn;
              pLVar6 = LevelMgr_TypeInfo->static_fields->I;
              if (pLVar6 != (LevelMgr_o *)0x0) {
                iVar17 = LevelMgr__GetFinalTurn(pLVar6,(MethodInfo *)0x0);
                pSVar7 = (__this->fields).LeftWallPool;
                while (pSVar7 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
                  iVar18 = FastPool<object>__get_Count__ICF9
                                     ((FastPool_T__o *)pSVar7,
                                      (MethodInfo_AEC120 *)
                                      Method_SerializedObjectPool<GameWallPiece>_get_Count__);
                  if (iVar18 <= iVar32) {
                    return;
                  }
                  pSVar7 = (__this->fields).LeftWallPool;
                  if (pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) break;
                  iVar18 = FastPool<object>__get_Count__ICF9
                                     ((FastPool_T__o *)pSVar7,
                                      (MethodInfo_AEC120 *)
                                      Method_SerializedObjectPool<GameWallPiece>_get_Count__);
                  if (iVar32 + numRows < iVar18) {
                    pSVar7 = (__this->fields).LeftWallPool;
                    if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                       (pIVar22 = FastPool<object>__get_Item__ICF3
                                            ((FastPool_T__o *)pSVar7,iVar32,
                                             (MethodInfo_AEC140 *)
                                             Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                       pIVar22 == (Il2CppObject *)0x0)) break;
                    pSVar7 = (__this->fields).LeftWallPool;
                    pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
                    if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                       (((pIVar22 = FastPool<object>__get_Item__ICF3
                                              ((FastPool_T__o *)pSVar7,iVar32 + numRows,
                                               (MethodInfo_AEC140 *)
                                               Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                              ), pIVar22 == (Il2CppObject *)0x0 ||
                         ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                          (UnityEngine_MeshFilter_o *)0x0)) ||
                        (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh
                                             ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                              (MethodInfo *)0x0),
                        pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) break;
                    UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23,(MethodInfo *)0x0);
                    pSVar7 = (__this->fields).RightWallPool;
                    if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                       (pIVar22 = FastPool<object>__get_Item__ICF3
                                            ((FastPool_T__o *)pSVar7,iVar32,
                                             (MethodInfo_AEC140 *)
                                             Method_SerializedObjectPool<GameWallPiece>_get_Item__),
                       pIVar22 == (Il2CppObject *)0x0)) break;
                    pSVar7 = (__this->fields).RightWallPool;
                    pUVar31 = (UnityEngine_MeshFilter_o *)pIVar22[2].monitor;
                    if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                       (((pIVar22 = FastPool<object>__get_Item__ICF3
                                              ((FastPool_T__o *)pSVar7,iVar32 + numRows,
                                               (MethodInfo_AEC140 *)
                                               Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                              ), pIVar22 == (Il2CppObject *)0x0 ||
                         ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                          (UnityEngine_MeshFilter_o *)0x0)) ||
                        (pUVar23 = UnityEngine_MeshFilter__get_sharedMesh
                                             ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                              (MethodInfo *)0x0),
                        pUVar31 == (UnityEngine_MeshFilter_o *)0x0)))) break;
                    UnityEngine_MeshFilter__set_sharedMesh(pUVar31,pUVar23,(MethodInfo *)0x0);
                    if ((__this->fields)._matArrByWallIdx != (UnityEngine_Material_array_array *)0x0
                       ) {
                      pSVar7 = (__this->fields).LeftWallPool;
                      if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                         (pIVar22 = FastPool<object>__get_Item__ICF3
                                              ((FastPool_T__o *)pSVar7,iVar32,
                                               (MethodInfo_AEC140 *)
                                               Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                              ), pIVar22 == (Il2CppObject *)0x0)) break;
                      pSVar7 = (__this->fields).LeftWallPool;
                      pIVar30 = pIVar22[2].klass;
                      if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                         (((pIVar22 = FastPool<object>__get_Item__ICF3
                                                ((FastPool_T__o *)pSVar7,iVar32 + numRows,
                                                 (MethodInfo_AEC140 *)
                                                 Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                ), pIVar22 == (Il2CppObject *)0x0 ||
                           (pIVar22[2].klass == (Il2CppClass *)0x0)) ||
                          (pUVar24 = UnityEngine_Renderer__get_sharedMaterials__ICF2
                                               ((UnityEngine_Renderer_o *)pIVar22[2].klass,
                                                (MethodInfo *)0x0), pIVar30 == (Il2CppClass *)0x0)))
                         ) break;
                      UnityEngine_Renderer__set_materials__ICF2
                                ((UnityEngine_Renderer_o *)pIVar30,pUVar24,(MethodInfo *)0x0);
                      pSVar7 = (__this->fields).RightWallPool;
                      if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                         (pIVar22 = FastPool<object>__get_Item__ICF3
                                              ((FastPool_T__o *)pSVar7,iVar32,
                                               (MethodInfo_AEC140 *)
                                               Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                              ), pIVar22 == (Il2CppObject *)0x0)) break;
                      pSVar7 = (__this->fields).RightWallPool;
                      pIVar30 = pIVar22[2].klass;
                      if ((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                         (((pIVar22 = FastPool<object>__get_Item__ICF3
                                                ((FastPool_T__o *)pSVar7,iVar32 + numRows,
                                                 (MethodInfo_AEC140 *)
                                                 Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                ), pIVar22 == (Il2CppObject *)0x0 ||
                           (pIVar22[2].klass == (Il2CppClass *)0x0)) ||
                          (pUVar24 = UnityEngine_Renderer__get_sharedMaterials__ICF2
                                               ((UnityEngine_Renderer_o *)pIVar22[2].klass,
                                                (MethodInfo *)0x0), pIVar30 == (Il2CppClass *)0x0)))
                         ) break;
                      UnityEngine_Renderer__set_materials__ICF2
                                ((UnityEngine_Renderer_o *)pIVar30,pUVar24,(MethodInfo *)0x0);
                    }
                  }
                  else {
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                    bVar16 = OuterTilemapSet__HasChunkProgression(pOVar4,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                    if (bVar16) {
                      __this_00 = (__this->fields)._curOuterTilemap;
                      if (__this_00 == (OuterTilemapSet_o *)0x0) break;
                      OuterTilemapSet__PickWalls
                                (__this_00,
                                 ((float)iVar32 * (pOVar4->fields).TileLength +
                                 (float)iVar34 * 1.125) / ((float)iVar17 * 1.125),&pCStack_178,
                                 &pCStack_170,(int32_t *)auStackX_8,(int32_t *)auStack_198,
                                 (MethodInfo *)0x0);
                      pSVar7 = (__this->fields).LeftWallPool;
                      if ((((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                           (pIVar22 = FastPool<object>__get_Item__ICF3
                                                ((FastPool_T__o *)pSVar7,iVar32,
                                                 (MethodInfo_AEC140 *)
                                                 Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                ), pIVar22 == (Il2CppObject *)0x0)) ||
                          (pCStack_178 == (ChunkSet_o *)0x0)) ||
                         (pUVar8 = (pCStack_178->fields).LeftWallMeshes,
                         pUVar8 == (UnityEngine_Mesh_array *)0x0)) break;
                      if (*(uint *)&pUVar8->max_length <= auStackX_8[0]) goto LAB_1803db20b;
                      if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                          (UnityEngine_MeshFilter_o *)0x0) break;
                      UnityEngine_MeshFilter__set_sharedMesh
                                ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                 pUVar8->m_Items[(int)auStackX_8[0]],(MethodInfo *)0x0);
                      pSVar7 = (__this->fields).RightWallPool;
                      if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                          (pIVar22 = FastPool<object>__get_Item__ICF3
                                               ((FastPool_T__o *)pSVar7,iVar32,
                                                (MethodInfo_AEC140 *)
                                                Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                               ), pIVar22 == (Il2CppObject *)0x0)) ||
                         ((pCStack_170 == (ChunkSet_o *)0x0 ||
                          (pUVar8 = (pCStack_170->fields).RightWallMeshes,
                          pUVar8 == (UnityEngine_Mesh_array *)0x0)))) break;
                      if (*(uint *)&pUVar8->max_length <= auStack_198[0]) goto LAB_1803db20b;
                      if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                          (UnityEngine_MeshFilter_o *)0x0) break;
                      UnityEngine_MeshFilter__set_sharedMesh
                                ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                 pUVar8->m_Items[(int)auStack_198[0]],(MethodInfo *)0x0);
                      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                      }
                      pLVar6 = LevelMgr_TypeInfo->static_fields->I;
                      if (pLVar6 == (LevelMgr_o *)0x0) break;
                      if ((pLVar6->fields).CurLevel == 7) {
                        pOVar4 = (__this->fields)._curOuterTilemap;
                        if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                        if (((pCStack_178 == (pOVar4->fields).MidChunks) && (auStackX_8[0] == 1)) ||
                           (pCStack_178 == (((__this->fields)._curOuterTilemap)->fields).EndChunks))
                        {
                          pSVar7 = (__this->fields).LeftWallPool;
                          if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                              (pIVar22 = FastPool<object>__get_Item__ICF3
                                                   ((FastPool_T__o *)pSVar7,iVar32,
                                                    (MethodInfo_AEC140 *)
                                                                                                        
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                  ), pIVar22 == (Il2CppObject *)0x0)) ||
                             (pUVar9 = (__this->fields)._matArrByWallIdx,
                             pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
                          if (*(uint *)&pUVar9->max_length < 2) {
LAB_1803db20b:
                            FUN_1802b5700();
                            pcVar15 = (code *)swi(3);
                            (*pcVar15)();
                            return;
                          }
                          pIVar30 = pIVar22[2].klass;
                          if (pIVar30 == (Il2CppClass *)0x0) break;
                          pUVar24 = pUVar9->m_Items[1];
                        }
                        else {
                          pSVar7 = (__this->fields).LeftWallPool;
                          if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                              (pIVar22 = FastPool<object>__get_Item__ICF3
                                                   ((FastPool_T__o *)pSVar7,iVar32,
                                                    (MethodInfo_AEC140 *)
                                                                                                        
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                  ), pIVar22 == (Il2CppObject *)0x0)) ||
                             (pUVar9 = (__this->fields)._matArrByWallIdx,
                             pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
                          if (*(int *)&pUVar9->max_length == 0) goto LAB_1803db20b;
                          pIVar30 = pIVar22[2].klass;
                          if (pIVar30 == (Il2CppClass *)0x0) break;
                          pUVar24 = pUVar9->m_Items[0];
                        }
                        UnityEngine_Renderer__set_materials__ICF2
                                  ((UnityEngine_Renderer_o *)pIVar30,pUVar24,(MethodInfo *)0x0);
                        pOVar4 = (__this->fields)._curOuterTilemap;
                        if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                        if (((pCStack_170 == (pOVar4->fields).MidChunks) && (auStack_198[0] == 1))
                           || (pCStack_170 ==
                               (((__this->fields)._curOuterTilemap)->fields).EndChunks)) {
                          pSVar7 = (__this->fields).RightWallPool;
                          if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                              (pIVar22 = FastPool<object>__get_Item__ICF3
                                                   ((FastPool_T__o *)pSVar7,iVar32,
                                                    (MethodInfo_AEC140 *)
                                                                                                        
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                  ), pIVar22 == (Il2CppObject *)0x0)) ||
                             (pUVar9 = (__this->fields)._matArrByWallIdx,
                             pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
                          if (*(uint *)&pUVar9->max_length < 2) goto LAB_1803db20b;
                          if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
                          UnityEngine_Renderer__set_materials__ICF2
                                    ((UnityEngine_Renderer_o *)pIVar22[2].klass,pUVar9->m_Items[1],
                                     (MethodInfo *)0x0);
                        }
                        else {
                          pSVar7 = (__this->fields).RightWallPool;
                          if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                              (pIVar22 = FastPool<object>__get_Item__ICF3
                                                   ((FastPool_T__o *)pSVar7,iVar32,
                                                    (MethodInfo_AEC140 *)
                                                                                                        
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                  ), pIVar22 == (Il2CppObject *)0x0)) ||
                             (pUVar9 = (__this->fields)._matArrByWallIdx,
                             pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
                          if (*(int *)&pUVar9->max_length == 0) goto LAB_1803db20b;
                          if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
                          UnityEngine_Renderer__set_materials__ICF2
                                    ((UnityEngine_Renderer_o *)pIVar22[2].klass,pUVar9->m_Items[0],
                                     (MethodInfo *)0x0);
                        }
                      }
                    }
                    else {
                      pUVar8 = (pOVar4->fields).LeftWallMeshes;
                      if (pUVar8 == (UnityEngine_Mesh_array *)0x0) break;
                      uVar19 = UnityEngine_Random__Range__ICF2
                                         (0,*(int32_t *)&pUVar8->max_length,(MethodInfo *)0x0);
                      pOVar4 = (__this->fields)._curOuterTilemap;
                      if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                         (pUVar8 = (pOVar4->fields).RightWallMeshes,
                         pUVar8 == (UnityEngine_Mesh_array *)0x0)) break;
                      uVar20 = UnityEngine_Random__Range__ICF2
                                         (0,*(int32_t *)&pUVar8->max_length,(MethodInfo *)0x0);
                      while (uVar20 == uVar19) {
                        pOVar4 = (__this->fields)._curOuterTilemap;
                        if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                           (pUVar8 = (pOVar4->fields).RightWallMeshes,
                           pUVar8 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1803db211;
                        if (*(int *)&pUVar8->max_length < 2) break;
                        uVar20 = UnityEngine_Random__Range__ICF2
                                           (0,*(int32_t *)
                                               &((pOVar4->fields).RightWallMeshes)->max_length,
                                            (MethodInfo *)0x0);
                      }
                      pSVar7 = (__this->fields).LeftWallPool;
                      if ((((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                           (pIVar22 = FastPool<object>__get_Item__ICF3
                                                ((FastPool_T__o *)pSVar7,iVar32,
                                                 (MethodInfo_AEC140 *)
                                                 Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                ), pIVar22 == (Il2CppObject *)0x0)) ||
                          (pOVar4 = (__this->fields)._curOuterTilemap,
                          pOVar4 == (OuterTilemapSet_o *)0x0)) ||
                         (pUVar8 = (pOVar4->fields).LeftWallMeshes,
                         pUVar8 == (UnityEngine_Mesh_array *)0x0)) break;
                      if (*(uint *)&pUVar8->max_length <= uVar19) goto LAB_1803db20b;
                      if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                          (UnityEngine_MeshFilter_o *)0x0) break;
                      UnityEngine_MeshFilter__set_sharedMesh
                                ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                 pUVar8->m_Items[(int)uVar19],(MethodInfo *)0x0);
                      pSVar7 = (__this->fields).RightWallPool;
                      if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                          (pIVar22 = FastPool<object>__get_Item__ICF3
                                               ((FastPool_T__o *)pSVar7,iVar32,
                                                (MethodInfo_AEC140 *)
                                                Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                               ), pIVar22 == (Il2CppObject *)0x0)) ||
                         ((pOVar4 = (__this->fields)._curOuterTilemap,
                          pOVar4 == (OuterTilemapSet_o *)0x0 ||
                          (pUVar8 = (pOVar4->fields).RightWallMeshes,
                          pUVar8 == (UnityEngine_Mesh_array *)0x0)))) break;
                      if (*(uint *)&pUVar8->max_length <= uVar20) goto LAB_1803db20b;
                      if ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor ==
                          (UnityEngine_MeshFilter_o *)0x0) break;
                      UnityEngine_MeshFilter__set_sharedMesh
                                ((UnityEngine_MeshFilter_o *)pIVar22[2].monitor,
                                 pUVar8->m_Items[(int)uVar20],(MethodInfo *)0x0);
                      if ((__this->fields)._matArrByWallIdx !=
                          (UnityEngine_Material_array_array *)0x0) {
                        pSVar7 = (__this->fields).RightWallPool;
                        if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                            (pIVar22 = FastPool<object>__get_Item__ICF3
                                                 ((FastPool_T__o *)pSVar7,iVar32,
                                                  (MethodInfo_AEC140 *)
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                 ), pIVar22 == (Il2CppObject *)0x0)) ||
                           (pUVar9 = (__this->fields)._matArrByWallIdx,
                           pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
                        if (*(uint *)&pUVar9->max_length <= uVar20) goto LAB_1803db20b;
                        if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
                        UnityEngine_Renderer__set_materials__ICF2
                                  ((UnityEngine_Renderer_o *)pIVar22[2].klass,
                                   pUVar9->m_Items[(int)uVar20],(MethodInfo *)0x0);
                        pSVar7 = (__this->fields).LeftWallPool;
                        if (((pSVar7 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                            (pIVar22 = FastPool<object>__get_Item__ICF3
                                                 ((FastPool_T__o *)pSVar7,iVar32,
                                                  (MethodInfo_AEC140 *)
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                 ), pIVar22 == (Il2CppObject *)0x0)) ||
                           (pUVar9 = (__this->fields)._matArrByWallIdx,
                           pUVar9 == (UnityEngine_Material_array_array *)0x0)) break;
                        if (*(uint *)&pUVar9->max_length <= uVar19) goto LAB_1803db20b;
                        if (pIVar22[2].klass == (Il2CppClass *)0x0) break;
                        UnityEngine_Renderer__set_materials__ICF2
                                  ((UnityEngine_Renderer_o *)pIVar22[2].klass,
                                   pUVar9->m_Items[(int)uVar19],(MethodInfo *)0x0);
                      }
                    }
                  }
                  iVar32 = iVar32 + 1;
                  pSVar7 = (__this->fields).LeftWallPool;
                }
              }
            }
          }
        }
      }
    }
    else {
      pOVar4 = (__this->fields)._curOuterTilemap;
      if (pOVar4 != (OuterTilemapSet_o *)0x0) {
        fVar1 = (pOVar4->fields).TileZ;
        pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar5 != (BattleSaveData_o *)0x0) {
          iVar34 = (pBVar5->fields).CurTurn;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar6 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar6 != (LevelMgr_o *)0x0) {
            iVar17 = LevelMgr__GetFinalTurn(pLVar6,(MethodInfo *)0x0);
            pSVar11 = (__this->fields)._leftChunks;
            if ((pSVar11 != (System_Collections_Generic_List_LvlChunkObj__o *)0x0) &&
               (iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar11,
                                    (pSVar11->fields)._size + -1,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__),
               iVar25 != 0)) {
              pSVar11 = (__this->fields)._rightChunks;
              iVar18 = *(int32_t *)(iVar25 + 0x20);
              if ((pSVar11 != (System_Collections_Generic_List_LvlChunkObj__o *)0x0) &&
                 (iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar11,
                                      (pSVar11->fields)._size + -1,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                     ), iVar25 != 0)) {
                prevRightIdx = *(int32_t *)(iVar25 + 0x20);
                pSVar11 = (__this->fields)._leftChunks;
                while (pSVar11 != (System_Collections_Generic_List_LvlChunkObj__o *)0x0) {
                  if ((pSVar11->fields)._size <= iVar32) {
                    return;
                  }
                  pSVar11 = (__this->fields)._leftChunks;
                  if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
                  index = (iVar32 + numRows) % (pSVar11->fields)._size;
                  if (iVar32 + numRows < (((__this->fields)._leftChunks)->fields)._size) {
                    pSVar11 = (__this->fields)._leftChunks;
                    if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                        (pUVar26 = (UnityEngine_Component_o *)
                                   System_Collections_Generic_List<long>__get_Item__ICF2
                                             ((System_Collections_Generic_List_long__o *)pSVar11,
                                              iVar32,(MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                             ), pUVar26 == (UnityEngine_Component_o *)0x0)) ||
                       (pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0),
                       pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    pUVar28 = UnityEngine_Transform__get_localPosition
                                        (&UStack_a8,pUVar27,(MethodInfo *)0x0);
                    pSVar14 = (__this->fields)._chunkY;
                    uStack_f8._0_4_ = (pUVar28->fields).x;
                    uStack_f8._4_4_ = (pUVar28->fields).y;
                    fVar2 = (pUVar28->fields).z;
                    if (pSVar14 == (System_Collections_Generic_List_float__o *)0x0) break;
                    fVar35 = System_Collections_Generic_List<float>__get_Item
                                       (pSVar14,iVar32,
                                        (MethodInfo_1400A30 *)
                                        Method_System_Collections_Generic_List<float>_get_Item__);
                    pSVar11 = (__this->fields)._leftChunks;
                    uStack_f8._4_4_ = fVar35;
                    if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                        (pUVar26 = (UnityEngine_Component_o *)
                                   System_Collections_Generic_List<long>__get_Item__ICF2
                                             ((System_Collections_Generic_List_long__o *)pSVar11,
                                              index,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                             ), pUVar26 == (UnityEngine_Component_o *)0x0)) ||
                       (pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0),
                       pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    UStack_e8.fields.x = (float)uStack_f8;
                    UStack_e8.fields.y = uStack_f8._4_4_;
                    UStack_e8.fields.z = fVar2;
                    UnityEngine_Transform__set_localPosition(pUVar27,&UStack_e8,(MethodInfo *)0x0);
                    pPVar12 = PoolMgr_TypeInfo->static_fields->I;
                    pSVar11 = (__this->fields)._leftChunks;
                    if ((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                       (pLVar29 = (LvlChunkObj_o *)
                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar11,
                                             iVar32,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                            ), pPVar12 == (PoolMgr_o *)0x0)) break;
                    PoolMgr__DisableLvlChunk(pPVar12,pLVar29,(MethodInfo *)0x0);
                    pSVar11 = (__this->fields)._leftChunks;
                    if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
                    pIVar22 = (Il2CppObject *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar11,index,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                        );
                    System_Collections_Generic_List<object>__set_Item
                              ((System_Collections_Generic_List_object__o *)pSVar11,iVar32,pIVar22,
                               (MethodInfo_13DEB00 *)
                               Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
                    pSVar11 = (__this->fields)._rightChunks;
                    if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                        (pUVar26 = (UnityEngine_Component_o *)
                                   System_Collections_Generic_List<long>__get_Item__ICF2
                                             ((System_Collections_Generic_List_long__o *)pSVar11,
                                              iVar32,(MethodInfo_1370710 *)
                                                                                                          
                                                  Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                             ), pUVar26 == (UnityEngine_Component_o *)0x0)) ||
                       (pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0),
                       pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    pUVar28 = UnityEngine_Transform__get_localPosition
                                        (aUStack_98,pUVar27,(MethodInfo *)0x0);
                    pSVar14 = (__this->fields)._chunkY;
                    uStack_d8._0_4_ = (pUVar28->fields).x;
                    uStack_d8._4_4_ = (pUVar28->fields).y;
                    fVar2 = (pUVar28->fields).z;
                    if (pSVar14 == (System_Collections_Generic_List_float__o *)0x0) break;
                    fVar35 = System_Collections_Generic_List<float>__get_Item
                                       (pSVar14,iVar32,
                                        (MethodInfo_1400A30 *)
                                        Method_System_Collections_Generic_List<float>_get_Item__);
                    pSVar11 = (__this->fields)._rightChunks;
                    uStack_d8._4_4_ = fVar35;
                    if (((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                        (pUVar26 = (UnityEngine_Component_o *)
                                   System_Collections_Generic_List<long>__get_Item__ICF2
                                             ((System_Collections_Generic_List_long__o *)pSVar11,
                                              index,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                             ), pUVar26 == (UnityEngine_Component_o *)0x0)) ||
                       (pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0),
                       pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    UStack_c8.fields.x = (float)uStack_d8;
                    UStack_c8.fields.y = uStack_d8._4_4_;
                    UStack_c8.fields.z = fVar2;
                    UnityEngine_Transform__set_localPosition(pUVar27,&UStack_c8,(MethodInfo *)0x0);
                    pPVar12 = PoolMgr_TypeInfo->static_fields->I;
                    pSVar11 = (__this->fields)._rightChunks;
                    if ((pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) ||
                       (pLVar29 = (LvlChunkObj_o *)
                                  System_Collections_Generic_List<long>__get_Item__ICF2
                                            ((System_Collections_Generic_List_long__o *)pSVar11,
                                             iVar32,(MethodInfo_1370710 *)
                                                                                                        
                                                  Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                            ), pPVar12 == (PoolMgr_o *)0x0)) break;
                    PoolMgr__DisableLvlChunk(pPVar12,pLVar29,(MethodInfo *)0x0);
                    pSVar11 = (__this->fields)._rightChunks;
                    if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
                    pIVar22 = (Il2CppObject *)
                              System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar11,index,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<LvlChunkObj>_get_Item__
                                        );
                    System_Collections_Generic_List<object>__set_Item
                              ((System_Collections_Generic_List_object__o *)pSVar11,iVar32,pIVar22,
                               (MethodInfo_13DEB00 *)
                               Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
                  }
                  else {
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                       (OuterTilemapSet__PickPrefabs
                                  ((__this->fields)._curOuterTilemap,
                                   ((float)iVar32 * (pOVar4->fields).TileLength +
                                   (float)iVar34 * 1.125) / ((float)iVar17 * 1.125),iVar18,
                                   prevRightIdx,&pLStack_190,&pLStack_188,(MethodInfo *)0x0),
                       pLStack_190 == (LvlChunkObj_o *)0x0)) break;
                    pPVar12 = PoolMgr_TypeInfo->static_fields->I;
                    if ((pLStack_190->fields).IsAlt == false) {
                      if (pPVar12 == (PoolMgr_o *)0x0) break;
                      pOVar33 = (pPVar12->fields).LvlChunkPool;
                    }
                    else {
                      if (pPVar12 == (PoolMgr_o *)0x0) break;
                      pOVar33 = (pPVar12->fields).LvlAltChunkPool;
                    }
                    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                    }
                    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
                    if ((pLVar6 == (LevelMgr_o *)0x0) ||
                       (pOVar33 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
                    uVar19 = (pLVar6->fields).CurLevel;
                    if (*(uint *)&pOVar33->max_length <= uVar19) goto LAB_1803db20b;
                    if ((pLStack_190 == (LvlChunkObj_o *)0x0) ||
                       (pOVar13 = pOVar33->m_Items[(int)uVar19],
                       pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
                    uVar19 = (pLStack_190->fields).Idx;
                    if (*(uint *)&pOVar13->max_length <= uVar19) goto LAB_1803db20b;
                    if (((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19] == (ObjectPool_T__o *)0x0)
                       || (pUVar26 = (UnityEngine_Component_o *)
                                     ObjectPool<object>__Get
                                               ((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19],
                                                (__this->fields).WrapperLeftWall,
                                                (MethodInfo_AEA800 *)
                                                Method_ObjectPool<LvlChunkObj>_Get__),
                          pUVar26 == (UnityEngine_Component_o *)0x0)) break;
                    pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                       (pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    UStack_168.fields.x = (pOVar4->fields).DefaultScale.fields.x;
                    UStack_168.fields.y = (pOVar4->fields).DefaultScale.fields.y;
                    UStack_168.fields.z = (pOVar4->fields).DefaultScale.fields.z;
                    UnityEngine_Transform__set_localScale(pUVar27,&UStack_168,(MethodInfo *)0x0);
                    pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                       (pSVar14 = (__this->fields)._chunkY,
                       pSVar14 == (System_Collections_Generic_List_float__o *)0x0)) break;
                    fVar2 = (pOVar4->fields).LeftWallX;
                    fVar35 = System_Collections_Generic_List<float>__get_Item
                                       (pSVar14,iVar32,
                                        (MethodInfo_1400A30 *)
                                        Method_System_Collections_Generic_List<float>_get_Item__);
                    if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
                    UStack_158.fields.y = fVar35;
                    UStack_158.fields.x = fVar2;
                    UStack_158.fields.z = fVar1;
                    UnityEngine_Transform__set_localPosition(pUVar27,&UStack_158,(MethodInfo *)0x0);
                    pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                       (pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    UStack_148.fields.x = (pOVar4->fields).DefaultWallRot.fields.x;
                    UStack_148.fields.y = (pOVar4->fields).DefaultWallRot.fields.y;
                    UStack_148.fields.z = (pOVar4->fields).DefaultWallRot.fields.z;
                    UnityEngine_Transform__set_localEulerAngles
                              (pUVar27,&UStack_148,(MethodInfo *)0x0);
                    pSVar11 = (__this->fields)._leftChunks;
                    if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
                    System_Collections_Generic_List<object>__set_Item
                              ((System_Collections_Generic_List_object__o *)pSVar11,iVar32,
                               (Il2CppObject *)pUVar26,
                               (MethodInfo_13DEB00 *)
                               Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
                    iVar18 = *(int32_t *)&pUVar26[1].monitor;
                    if (pLStack_188 == (LvlChunkObj_o *)0x0) break;
                    pPVar12 = PoolMgr_TypeInfo->static_fields->I;
                    if ((pLStack_188->fields).IsAlt == false) {
                      if (pPVar12 == (PoolMgr_o *)0x0) break;
                      pOVar33 = (pPVar12->fields).LvlChunkPool;
                    }
                    else {
                      if (pPVar12 == (PoolMgr_o *)0x0) break;
                      pOVar33 = (pPVar12->fields).LvlAltChunkPool;
                    }
                    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                    }
                    pLVar6 = LevelMgr_TypeInfo->static_fields->I;
                    if ((pLVar6 == (LevelMgr_o *)0x0) ||
                       (pOVar33 == (ObjectPool_LvlChunkObj__array_array *)0x0)) break;
                    uVar19 = (pLVar6->fields).CurLevel;
                    if (*(uint *)&pOVar33->max_length <= uVar19) goto LAB_1803db20b;
                    if ((pLStack_188 == (LvlChunkObj_o *)0x0) ||
                       (pOVar13 = pOVar33->m_Items[(int)uVar19],
                       pOVar13 == (ObjectPool_LvlChunkObj__array *)0x0)) break;
                    uVar19 = (pLStack_188->fields).Idx;
                    if (*(uint *)&pOVar13->max_length <= uVar19) goto LAB_1803db20b;
                    if (((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19] == (ObjectPool_T__o *)0x0)
                       || (pUVar26 = (UnityEngine_Component_o *)
                                     ObjectPool<object>__Get
                                               ((ObjectPool_T__o *)pOVar13->m_Items[(int)uVar19],
                                                (__this->fields).WrapperRightWall,
                                                (MethodInfo_AEA800 *)
                                                Method_ObjectPool<LvlChunkObj>_Get__),
                          pUVar26 == (UnityEngine_Component_o *)0x0)) break;
                    pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                    uVar3._0_4_ = (pOVar4->fields).DefaultScale.fields.x;
                    uVar3._4_4_ = (pOVar4->fields).DefaultScale.fields.y;
                    fVar2 = (pOVar4->fields).DefaultScale.fields.z;
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    UStack_138.fields._0_8_ = uVar3;
                    UStack_138.fields.z = fVar2;
                    pUVar28 = Mathk__Scale(&UStack_b8,&UStack_138,-1.0,1.0,1.0,(MethodInfo *)0x0);
                    if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
                    UStack_128.fields.x = (pUVar28->fields).x;
                    UStack_128.fields.y = (pUVar28->fields).y;
                    UStack_128.fields.z = (pUVar28->fields).z;
                    UnityEngine_Transform__set_localScale(pUVar27,&UStack_128,(MethodInfo *)0x0);
                    pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                       (pSVar14 = (__this->fields)._chunkY,
                       pSVar14 == (System_Collections_Generic_List_float__o *)0x0)) break;
                    fVar2 = (pOVar4->fields).RightWallX;
                    fVar35 = System_Collections_Generic_List<float>__get_Item
                                       (pSVar14,iVar32,
                                        (MethodInfo_1400A30 *)
                                        Method_System_Collections_Generic_List<float>_get_Item__);
                    if (pUVar27 == (UnityEngine_Transform_o *)0x0) break;
                    UStack_118.fields.y = fVar35;
                    UStack_118.fields.x = fVar2;
                    UStack_118.fields.z = fVar1;
                    UnityEngine_Transform__set_localPosition(pUVar27,&UStack_118,(MethodInfo *)0x0);
                    pUVar27 = UnityEngine_Component__get_transform(pUVar26,(MethodInfo *)0x0);
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                       (pUVar27 == (UnityEngine_Transform_o *)0x0)) break;
                    UStack_108.fields.x = (pOVar4->fields).DefaultWallRot.fields.x;
                    UStack_108.fields.y = (pOVar4->fields).DefaultWallRot.fields.y;
                    UStack_108.fields.z = (pOVar4->fields).DefaultWallRot.fields.z;
                    UnityEngine_Transform__set_localEulerAngles
                              (pUVar27,&UStack_108,(MethodInfo *)0x0);
                    pSVar11 = (__this->fields)._rightChunks;
                    if (pSVar11 == (System_Collections_Generic_List_LvlChunkObj__o *)0x0) break;
                    System_Collections_Generic_List<object>__set_Item
                              ((System_Collections_Generic_List_object__o *)pSVar11,iVar32,
                               (Il2CppObject *)pUVar26,
                               (MethodInfo_13DEB00 *)
                               Method_System_Collections_Generic_List<LvlChunkObj>_set_Item__);
                    prevRightIdx = *(int32_t *)&pUVar26[1].monitor;
                  }
                  iVar32 = iVar32 + 1;
                  pSVar11 = (__this->fields)._leftChunks;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1803db211:
  FUN_1802b5710();
  pcVar15 = (code *)swi(3);
  (*pcVar15)();
  return;
}

/* ==================== GameTileMgr :: public void SetExpansionPct(int numExpansions, float pct) { } | RVA 0x3D96A0 | VA 0x1803D96A0 | Ghidra 函数: GameTileMgr$$SetExpansionPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__SetExpansionPct
               (GameTileMgr_o *__this,int32_t numExpansions,float pct,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  BattleSaveData_o *pBVar3;
  OuterTilemapSet_o *pOVar4;
  LevelMgr_o *pLVar5;
  SerializedObjectPool_GameWallPiece__o *pSVar6;
  code *pcVar7;
  bool bVar8;
  int32_t iVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  UnityEngine_Component_o *pUVar13;
  int i;
  float fVar14;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183441e74 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<GameWallPiece>_get_Item__);
    DAT_183441e74 = '\x01';
  }
  (__this->fields)._curExpansionPct = pct;
  (__this->fields)._numExpansions = numExpansions;
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    fVar14 = (float)(pBVar3->fields).NumTimesExpanded * 1.125;
    if (pct < 0.0) {
      pct = 0.0;
    }
    else if (1.0 < pct) {
      pct = 1.0;
    }
    pUVar11 = (__this->fields).WrapperLeftWall;
    fVar14 = ((float)((pBVar3->fields).NumTimesExpanded + numExpansions) * 1.125 - fVar14) * pct +
             fVar14;
    if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0);
      pUVar11 = (__this->fields).WrapperLeftWall;
      if ((pUVar11 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar11 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0),
         pUVar11 != (UnityEngine_Transform_o *)0x0)) {
        pUVar12 = UnityEngine_Transform__get_localPosition(aUStack_58,pUVar11,(MethodInfo *)0x0);
        if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
          aUStack_58[0].fields.z = 0.0;
          aUStack_58[0].fields._0_8_ = CONCAT44((pUVar12->fields).y,fVar14) ^ 0x80000000;
          UnityEngine_Transform__set_localPosition(pUVar10,aUStack_58,(MethodInfo *)0x0);
          pUVar11 = (__this->fields).WrapperRightWall;
          if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0);
            pUVar11 = (__this->fields).WrapperRightWall;
            if ((pUVar11 != (UnityEngine_Transform_o *)0x0) &&
               (pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar11,(MethodInfo *)0x0),
               pUVar11 != (UnityEngine_Transform_o *)0x0)) {
              pUVar12 = UnityEngine_Transform__get_localPosition
                                  (aUStack_58,pUVar11,(MethodInfo *)0x0);
              if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                aUStack_58[0].fields.z = 0.0;
                aUStack_58[0].fields._0_8_ = CONCAT44((pUVar12->fields).y,fVar14 + 1.125);
                UnityEngine_Transform__set_localPosition(pUVar10,aUStack_58,(MethodInfo *)0x0);
                pOVar4 = (__this->fields)._curOuterTilemap;
                if (pOVar4 != (OuterTilemapSet_o *)0x0) {
                  pUVar11 = (pOVar4->fields).WrapperLeftParallax;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar8 = UnityEngine_Object__op_Inequality
                                    ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                                     (MethodInfo *)0x0);
                  if (bVar8) {
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if (pOVar4 == (OuterTilemapSet_o *)0x0) goto LAB_1803d9bab;
                    pUVar11 = (pOVar4->fields).WrapperLeftParallax;
                    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1803d9bab;
                    aUStack_58[0].fields._0_8_ = ZEXT48((uint)fVar14 ^ 0x80000000);
                    aUStack_58[0].fields.z = 0.0;
                    UnityEngine_Transform__set_localPosition(pUVar11,aUStack_58,(MethodInfo *)0x0);
                  }
                  pOVar4 = (__this->fields)._curOuterTilemap;
                  if (pOVar4 != (OuterTilemapSet_o *)0x0) {
                    pUVar11 = (pOVar4->fields).WrapperRightParallax;
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar8 = UnityEngine_Object__op_Inequality
                                      ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                                       (MethodInfo *)0x0);
                    if (bVar8) {
                      pOVar4 = (__this->fields)._curOuterTilemap;
                      if ((pOVar4 == (OuterTilemapSet_o *)0x0) ||
                         (pUVar11 = (pOVar4->fields).WrapperRightParallax,
                         pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803d9bab;
                      aUStack_58[0].fields.z = 0.0;
                      aUStack_58[0].fields._0_8_ = ZEXT48((uint)fVar14);
                      UnityEngine_Transform__set_localPosition(pUVar11,aUStack_58,(MethodInfo *)0x0)
                      ;
                    }
                    pOVar4 = (__this->fields)._curOuterTilemap;
                    if (pOVar4 != (OuterTilemapSet_o *)0x0) {
                      if ((pOVar4->fields).ScaleGroundWithLevel == false) {
                        return;
                      }
                      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
                      }
                      pLVar5 = LevelMgr_TypeInfo->static_fields->I;
                      if (pLVar5 != (LevelMgr_o *)0x0) {
                        pSVar6 = (__this->fields).GroundPool;
                        i = 0;
                        if ((pLVar5->fields).CurLevel == 8) {
                          while (pSVar6 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
                            iVar9 = FastPool<object>__get_Count__ICF9
                                              ((FastPool_T__o *)pSVar6,
                                               (MethodInfo_AEC120 *)
                                               Method_SerializedObjectPool<GameWallPiece>_get_Count__
                                              );
                            if (iVar9 <= i) {
                              return;
                            }
                            pSVar6 = (__this->fields).GroundPool;
                            if ((pSVar6 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                               (pUVar13 = (UnityEngine_Component_o *)
                                          FastPool<object>__get_Item__ICF3
                                                    ((FastPool_T__o *)pSVar6,i,
                                                     (MethodInfo_AEC140 *)
                                                                                                          
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                  ), pUVar13 == (UnityEngine_Component_o *)0x0))
                            break;
                            pUVar11 = UnityEngine_Component__get_transform
                                                (pUVar13,(MethodInfo *)0x0);
                            pOVar4 = (__this->fields)._curOuterTilemap;
                            if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                            uVar2._0_4_ = (pOVar4->fields).DefaultGroundScale.fields.x;
                            uVar2._4_4_ = (pOVar4->fields).DefaultGroundScale.fields.y;
                            if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
                            aUStack_58[0].fields._0_8_ =
                                 CONCAT44((float)((ulonglong)uVar2 >> 0x20) + 0.0,
                                          fVar14 * (pOVar4->fields).GroundExpandScaleFactor +
                                          (float)uVar2);
                            aUStack_58[0].fields.z =
                                 (pOVar4->fields).DefaultGroundScale.fields.z + 0.0;
                            UnityEngine_Transform__set_localScale
                                      (pUVar11,aUStack_58,(MethodInfo *)0x0);
                            i = i + 1;
                            pSVar6 = (__this->fields).GroundPool;
                          }
                        }
                        else {
                          while (pSVar6 != (SerializedObjectPool_GameWallPiece__o *)0x0) {
                            iVar9 = FastPool<object>__get_Count__ICF9
                                              ((FastPool_T__o *)pSVar6,
                                               (MethodInfo_AEC120 *)
                                               Method_SerializedObjectPool<GameWallPiece>_get_Count__
                                              );
                            if (iVar9 <= i) {
                              return;
                            }
                            pSVar6 = (__this->fields).GroundPool;
                            if ((pSVar6 == (SerializedObjectPool_GameWallPiece__o *)0x0) ||
                               (pUVar13 = (UnityEngine_Component_o *)
                                          FastPool<object>__get_Item__ICF3
                                                    ((FastPool_T__o *)pSVar6,i,
                                                     (MethodInfo_AEC140 *)
                                                                                                          
                                                  Method_SerializedObjectPool<GameWallPiece>_get_Item__
                                                  ), pUVar13 == (UnityEngine_Component_o *)0x0))
                            break;
                            pUVar11 = UnityEngine_Component__get_transform
                                                (pUVar13,(MethodInfo *)0x0);
                            pOVar4 = (__this->fields)._curOuterTilemap;
                            if (pOVar4 == (OuterTilemapSet_o *)0x0) break;
                            uVar1._0_4_ = (pOVar4->fields).DefaultGroundScale.fields.x;
                            uVar1._4_4_ = (pOVar4->fields).DefaultGroundScale.fields.y;
                            if (pUVar11 == (UnityEngine_Transform_o *)0x0) break;
                            aUStack_58[0].fields._0_8_ =
                                 CONCAT44((float)((ulonglong)uVar1 >> 0x20) + 0.0,
                                          fVar14 * (pOVar4->fields).GroundExpandScaleFactor +
                                          (float)uVar1);
                            aUStack_58[0].fields.z =
                                 (pOVar4->fields).DefaultGroundScale.fields.z + 1000.0;
                            UnityEngine_Transform__set_localScale
                                      (pUVar11,aUStack_58,(MethodInfo *)0x0);
                            i = i + 1;
                            pSVar6 = (__this->fields).GroundPool;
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
LAB_1803d9bab:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== GameTileMgr :: public OuterTilemapSet GetCurOuterTilemap() { } | RVA 0x3D64A0 | VA 0x1803D64A0 | Ghidra 函数: TMPro.TMP_Asset$$get_material__ICF49 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
TMPro_TMP_Asset__get_material__ICF49(TMPro_TMP_Asset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Material;
}

/* ==================== GameTileMgr :: public void EnableExpandVFX() { } | RVA 0x3D6400 | VA 0x1803D6400 | Ghidra 函数: GameTileMgr$$EnableExpandVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__EnableExpandVFX(GameTileMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e75 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e75 = '\x01';
  }
  if (DAT_183441e77 == '\0') {
    FUN_1802b54c0(&GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
    DAT_183441e77 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== GameTileMgr :: private void SetDisplacementSmokeOpacity(float alpha) { } | RVA 0x3D9620 | VA 0x1803D9620 | Ghidra 函数: GameTileMgr$$SetDisplacementSmokeOpacity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__SetDisplacementSmokeOpacity(GameTileMgr_o *__this,float alpha,MethodInfo *method)

{
  UnityEngine_MeshRenderer_array *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *__this_00;
  
  if (DAT_183441e76 == '\0') {
    FUN_1802b54c0(&StringLiteral_15187);
    DAT_183441e76 = '\x01';
  }
  pUVar1 = (__this->fields).DisplacementSmoke;
  if (pUVar1 != (UnityEngine_MeshRenderer_array *)0x0) {
    if (*(int *)&pUVar1->max_length == 0) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((UnityEngine_Renderer_o *)pUVar1->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
      __this_00 = UnityEngine_Renderer__GetSharedMaterial__ICF2
                            ((UnityEngine_Renderer_o *)pUVar1->m_Items[0],(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Material_o *)0x0) {
        UnityEngine_Material__SetFloat(__this_00,StringLiteral_15187,alpha,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GameTileMgr :: private IEnumerator<float> _RunExpandVFX() { } | RVA 0x3DB290 | VA 0x1803DB290 | Ghidra 函数: GameTileMgr$$_RunExpandVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTileMgr___RunExpandVFX(GameTileMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e77 == '\0') {
    FUN_1802b54c0(&GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
    DAT_183441e77 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunExpandVFX>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTileMgr :: public void DisableExpandVFX() { } | RVA 0x3D6360 | VA 0x1803D6360 | Ghidra 函数: GameTileMgr$$DisableExpandVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr__DisableExpandVFX(GameTileMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e78 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e78 = '\x01';
  }
  if (DAT_183441e79 == '\0') {
    FUN_1802b54c0(&GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
    DAT_183441e79 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== GameTileMgr :: private IEnumerator<float> _RunDisableExpandVFX() { } | RVA 0x3DB220 | VA 0x1803DB220 | Ghidra 函数: GameTileMgr$$_RunDisableExpandVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GameTileMgr___RunDisableExpandVFX(GameTileMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e79 == '\0') {
    FUN_1802b54c0(&GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
    DAT_183441e79 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GameTileMgr_<_RunDisableExpandVFX>d__33_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GameTileMgr :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GameTileMgr.<_RunDisableExpandVFX>d__33 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GameTileMgr.<_RunDisableExpandVFX>d__33 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GameTileMgr.<_RunDisableExpandVFX>d__33 :: private bool MoveNext() { } | RVA 0x3F2EC0 | VA 0x1803F2EC0 | Ghidra 函数: GameTileMgr.<_RunDisableExpandVFX>d__33$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTileMgr_<_RunDisableExpandVFX>d__33__MoveNext
               (GameTileMgr___RunDisableExpandVFX_d__33_o *__this,MethodInfo *method)

{
  int iVar1;
  GameTileMgr_o *__this_00;
  PartSysGroup_o *pPVar2;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_GameObject_o *pUVar5;
  float fVar6;
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar6;
    (__this->fields)._len_5__3 = 0.3;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__3 <= fVar6 - (__this->fields)._startTime_5__2) {
    if (((__this_00 != (GameTileMgr_o *)0x0) &&
        (pPVar2 = (__this_00->fields).ExpandPartsLeft, pPVar2 != (PartSysGroup_o *)0x0)) &&
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
      pPVar2 = (__this_00->fields).ExpandPartsRight;
      if ((pPVar2 != (PartSysGroup_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
        return false;
      }
    }
  }
  else {
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (__this_00 != (GameTileMgr_o *)0x0) {
      GameTileMgr__SetDisplacementSmokeOpacity
                (__this_00,
                 (1.0 - (fVar6 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3) *
                 0.3,(MethodInfo *)0x0);
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GameTileMgr.<_RunDisableExpandVFX>d__33 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GameTileMgr.<_RunDisableExpandVFX>d__33 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F2FD0 | VA 0x1803F2FD0 | Ghidra 函数: GameTileMgr.<_RunDisableExpandVFX>d__33$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr_<_RunDisableExpandVFX>d__33__System_Collections_IEnumerator_Reset
               (GameTileMgr___RunDisableExpandVFX_d__33_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTileMgr_<_RunDisableExpandVFX>d__33_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GameTileMgr.<_RunDisableExpandVFX>d__33 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GameTileMgr.<_RunExpandVFX>d__31 :: private bool MoveNext() { } | RVA 0x3F3010 | VA 0x1803F3010 | Ghidra 函数: GameTileMgr.<_RunExpandVFX>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameTileMgr_<_RunExpandVFX>d__31__MoveNext
               (GameTileMgr___RunExpandVFX_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  GameTileMgr_o *__this_00;
  PartSysGroup_o *pPVar2;
  code *pcVar3;
  undefined uVar4;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (((__this_00 == (GameTileMgr_o *)0x0) ||
        (pPVar2 = (__this_00->fields).ExpandPartsLeft, pPVar2 == (PartSysGroup_o *)0x0)) ||
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803f32b1;
    UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsRight;
    if ((pPVar2 == (PartSysGroup_o *)0x0) ||
       (pUVar5 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803f32b1;
    UnityEngine_GameObject__SetActive(pUVar5,true,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsLeft;
    if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsLeft;
    if ((pPVar2 == (PartSysGroup_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsLeft;
    fVar9 = (pUVar8->fields).x;
    if ((pPVar2 == (PartSysGroup_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f32b1;
    aUStack_38[0].fields._0_8_ = ZEXT48((uint)fVar9);
    aUStack_38[0].fields.z = (pUVar8->fields).z;
    UnityEngine_Transform__set_position(pUVar6,aUStack_38,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsRight;
    if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
    pUVar6 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsRight;
    if ((pPVar2 == (PartSysGroup_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsRight;
    fVar9 = (pUVar8->fields).x;
    if ((pPVar2 == (PartSysGroup_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pPVar2,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f32b1;
    pUVar8 = UnityEngine_Transform__get_position(aUStack_38,pUVar7,(MethodInfo *)0x0);
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_1803f32b1;
    aUStack_38[0].fields._0_8_ = ZEXT48((uint)fVar9);
    aUStack_38[0].fields.z = (pUVar8->fields).z;
    UnityEngine_Transform__set_position(pUVar6,aUStack_38,(MethodInfo *)0x0);
    pPVar2 = (__this_00->fields).ExpandPartsLeft;
    if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
    (*(pPVar2->klass->vtable)._7_Run.methodPtr)(pPVar2,(pPVar2->klass->vtable)._7_Run.method);
    pPVar2 = (__this_00->fields).ExpandPartsRight;
    if (pPVar2 == (PartSysGroup_o *)0x0) goto LAB_1803f32b1;
    (*(pPVar2->klass->vtable)._7_Run.methodPtr)(pPVar2,(pPVar2->klass->vtable)._7_Run.method);
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar9;
    (__this->fields)._len_5__3 = 0.2;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields)._len_5__3 <= fVar9 - (__this->fields)._startTime_5__2) {
    return false;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if (__this_00 != (GameTileMgr_o *)0x0) {
    GameTileMgr__SetDisplacementSmokeOpacity
              (__this_00,
               ((fVar9 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__3) * 0.3,
               (MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
LAB_1803f32b1:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GameTileMgr.<_RunExpandVFX>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3F32C0 | VA 0x1803F32C0 | Ghidra 函数: GameTileMgr.<_RunExpandVFX>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameTileMgr_<_RunExpandVFX>d__31__System_Collections_IEnumerator_Reset
               (GameTileMgr___RunExpandVFX_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GameTileMgr_<_RunExpandVFX>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
