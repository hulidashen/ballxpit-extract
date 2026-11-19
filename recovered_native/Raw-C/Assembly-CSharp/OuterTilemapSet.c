/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== OuterTilemapSet :: public bool HasChunkProgression() { } | RVA 0x465210 | VA 0x180465210 | Ghidra 函数: OuterTilemapSet$$HasChunkProgression ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OuterTilemapSet__HasChunkProgression(OuterTilemapSet_o *__this,MethodInfo *method)

{
  ChunkSet_o *pCVar1;
  UnityEngine_Mesh_array *pUVar2;
  code *pcVar3;
  undefined uVar4;
  
  pCVar1 = (__this->fields).EarlyChunks;
  if ((pCVar1 != (ChunkSet_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).LeftWallMeshes, pUVar2 != (UnityEngine_Mesh_array *)0x0)) {
    if (pUVar2->max_length == 0) {
      return false;
    }
    pCVar1 = (__this->fields).MidChunks;
    if ((pCVar1 != (ChunkSet_o *)0x0) &&
       (method = (MethodInfo *)(pCVar1->fields).LeftWallMeshes,
       (UnityEngine_Mesh_array *)method != (UnityEngine_Mesh_array *)0x0)) {
      if (((UnityEngine_Mesh_array *)method)->max_length == 0) {
        return false;
      }
      pCVar1 = (__this->fields).EndChunks;
      if ((pCVar1 != (ChunkSet_o *)0x0) &&
         (pUVar2 = (pCVar1->fields).LeftWallMeshes, pUVar2 != (UnityEngine_Mesh_array *)0x0)) {
        return *(int *)&pUVar2->max_length != 0;
      }
    }
  }
  FUN_1802b5710(__this,method);
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== OuterTilemapSet :: public void PickWalls(float scrollPct, out ChunkSet leftSet, out ChunkSet rightSet, out int leftIdx, out int rightIdx) { } | RVA 0x465710 | VA 0x180465710 | Ghidra 函数: OuterTilemapSet$$PickWalls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OuterTilemapSet__PickWalls
               (OuterTilemapSet_o *__this,float scrollPct,ChunkSet_o **leftSet,ChunkSet_o **rightSet
               ,int32_t *leftIdx,int32_t *rightIdx,MethodInfo *method)

{
  UnityEngine_Mesh_array *pUVar1;
  code *pcVar2;
  int32_t iVar3;
  float fVar4;
  float fVar5;
  
  *leftSet = (__this->fields).EarlyChunks;
  thunk_FUN_180331db0(leftSet);
  *rightSet = (__this->fields).EarlyChunks;
  thunk_FUN_180331db0();
  if (0.5 <= scrollPct) {
    if (scrollPct <= 0.9) {
      fVar5 = ((scrollPct - 0.5) * 0.5) / 0.4 + 0.5;
      fVar4 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if (fVar4 < fVar5) {
        *leftSet = (__this->fields).MidChunks;
        thunk_FUN_180331db0();
      }
      fVar4 = UnityEngine_Random__get_value((MethodInfo *)0x0);
      if ((fVar4 < fVar5) || ((0.6 < scrollPct && (*leftSet != (__this->fields).MidChunks)))) {
        *rightSet = (__this->fields).MidChunks;
        thunk_FUN_180331db0();
      }
    }
    else {
      *leftSet = (__this->fields).EndChunks;
      thunk_FUN_180331db0(leftSet);
      *rightSet = (__this->fields).EndChunks;
      thunk_FUN_180331db0();
    }
  }
  if ((*leftSet != (ChunkSet_o *)0x0) &&
     (pUVar1 = ((*leftSet)->fields).LeftWallMeshes, pUVar1 != (UnityEngine_Mesh_array *)0x0)) {
    iVar3 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar1->max_length,(MethodInfo *)0x0);
    *leftIdx = iVar3;
    if ((*rightSet != (ChunkSet_o *)0x0) &&
       (pUVar1 = ((*rightSet)->fields).RightWallMeshes, pUVar1 != (UnityEngine_Mesh_array *)0x0)) {
      iVar3 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar1->max_length,(MethodInfo *)0x0);
      *rightIdx = iVar3;
      if (*leftSet == *rightSet) {
        do {
          if (*rightIdx != *leftIdx) {
            return;
          }
          if ((*rightSet == (ChunkSet_o *)0x0) ||
             (pUVar1 = ((*rightSet)->fields).RightWallMeshes,
             pUVar1 == (UnityEngine_Mesh_array *)0x0)) goto LAB_1804658cd;
          if (*(int *)&pUVar1->max_length < 2) {
            return;
          }
          iVar3 = UnityEngine_Random__Range__ICF2
                            (0,*(int32_t *)&pUVar1->max_length,(MethodInfo *)0x0);
          *rightIdx = iVar3;
        } while (*leftSet == *rightSet);
      }
      return;
    }
  }
LAB_1804658cd:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== OuterTilemapSet :: public void PickPrefabs(float scrollPct, int prevLeftIdx, int prevRightIdx, out LvlChunkObj leftPrefab, out LvlChunkObj rightPrefab) { } | RVA 0x465280 | VA 0x180465280 | Ghidra 函数: OuterTilemapSet$$PickPrefabs ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OuterTilemapSet__PickPrefabs
               (OuterTilemapSet_o *__this,float scrollPct,int32_t prevLeftIdx,int32_t prevRightIdx,
               LvlChunkObj_o **leftPrefab,LvlChunkObj_o **rightPrefab,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  LvlChunkObj_array *pLVar4;
  LvlChunkObj_array *pLVar5;
  code *pcVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
  LvlChunkObj_o *pLVar10;
  LvlChunkObj_array *pLVar11;
  int iVar12;
  uint uVar13;
  LvlChunkObj_array *pLVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  
  if (DAT_1834421ae == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_18221);
    FUN_1802b54c0();
    DAT_1834421ae = '\x01';
  }
  pLVar14 = (__this->fields).EarlyLvlPrefabs;
  pLVar11 = pLVar14;
  if (0.5 <= scrollPct) {
    if (scrollPct <= 0.9) {
      if ((__this->fields).AllowMixingChunkProgression == false) {
        pLVar11 = (__this->fields).MidLvlPrefabs;
        pLVar14 = pLVar11;
      }
      else {
        fVar17 = ((scrollPct - 0.5) * 0.5) / 0.4 + 0.5;
        fVar16 = UnityEngine_Random__get_value((MethodInfo *)0x0);
        if (fVar16 < fVar17) {
          pLVar11 = (__this->fields).MidLvlPrefabs;
        }
        fVar16 = UnityEngine_Random__get_value((MethodInfo *)0x0);
        if ((fVar16 < fVar17) || ((0.6 < scrollPct && (pLVar11 != (__this->fields).MidLvlPrefabs))))
        {
          pLVar14 = (__this->fields).MidLvlPrefabs;
        }
      }
      pLVar10 = (__this->fields).MidLvlTransitionPrefab;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar7) {
        pLVar4 = (__this->fields).EarlyLvlPrefabs;
        if (pLVar4 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
        if (prevLeftIdx < *(int *)&pLVar4->max_length) {
          *leftPrefab = (__this->fields).MidLvlTransitionPrefab;
          thunk_FUN_180331db0();
          pLVar10 = (__this->fields).MidLvlTransitionPrefabRight;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          pLVar10 = (&(__this->fields).MidLvlTransitionPrefab)[bVar7];
          goto code_r0x0001802b47f0;
        }
      }
    }
    else {
      pLVar11 = (__this->fields).EndLvlPrefabs;
      pLVar14 = pLVar11;
    }
  }
  iVar15 = 0;
  iVar12 = 0;
  if (pLVar11 == (LvlChunkObj_array *)0x0) {
LAB_1804656fa:
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  uVar8 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar11->max_length,(MethodInfo *)0x0);
  while (uVar8 < *(uint *)&pLVar11->max_length) {
    if (pLVar11->m_Items[(int)uVar8] == (LvlChunkObj_o *)0x0) goto LAB_1804656fa;
    if (((pLVar11->m_Items[(int)uVar8]->fields).Idx != prevLeftIdx) || (0x13 < iVar12)) {
      pLVar10 = (__this->fields).MidLvlTransitionPrefab;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar7) {
        if (*(uint *)&pLVar11->max_length <= uVar8) break;
        if ((pLVar11->m_Items[(int)uVar8] == (LvlChunkObj_o *)0x0) ||
           (pLVar10 = (__this->fields).MidLvlTransitionPrefab, pLVar10 == (LvlChunkObj_o *)0x0))
        goto LAB_1804656fa;
        if ((pLVar11->m_Items[(int)uVar8]->fields).Idx == (pLVar10->fields).Idx) goto LAB_1804653ce;
      }
LAB_18046554c:
      if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
      uVar9 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar14->max_length,(MethodInfo *)0x0);
      bVar7 = pLVar11 != (__this->fields).EarlyLvlPrefabs;
      pLVar4 = (__this->fields).MidLvlPrefabs;
      pLVar5 = (__this->fields).EndLvlPrefabs;
      if ((bVar7) || ((__this->fields).SplitEarlyChunkPrefabs == false)) {
        if ((pLVar11 == pLVar4) && ((__this->fields).SplitMidChunkPrefabs != false)) {
          pLVar14 = (__this->fields).MidLvlPrefabsRight;
        }
        else if ((pLVar11 == pLVar5) && ((__this->fields).SplitLateChunkPrefabs != false)) {
          pLVar14 = (__this->fields).EndLvlPrefabsRight;
        }
      }
      else {
        pLVar14 = (__this->fields).EarlyLvlPrefabsRight;
      }
      uVar13 = uVar8;
      if ((((!bVar7) && ((__this->fields).EarlyChunksAlwaysSymmetrical != false)) ||
          ((pLVar11 == pLVar4 && ((__this->fields).MidChunksAlwaysSymmetrical != false)))) ||
         ((pLVar11 == pLVar5 && ((__this->fields).LateChunksAlwaysSymmetrical != false))))
      goto LAB_1804655d9;
      goto LAB_180465622;
    }
LAB_1804653ce:
    if (*(int *)&pLVar11->max_length == 1) goto LAB_18046554c;
    uVar8 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar11->max_length,(MethodInfo *)0x0);
    iVar12 = iVar12 + 1;
    if (0x13 < iVar12) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_18221,(MethodInfo *)0x0);
    }
  }
LAB_180465700:
  FUN_1802b5700();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_180465622:
  uVar13 = uVar9;
  if (pLVar11 == pLVar14) {
    if (uVar9 != uVar8) {
      if (*(uint *)&pLVar11->max_length <= uVar9) goto LAB_180465700;
      if (pLVar11->m_Items[(int)uVar9] == (LvlChunkObj_o *)0x0) goto LAB_1804656fa;
      if ((pLVar11->m_Items[(int)uVar9]->fields).Idx != prevRightIdx) goto LAB_180465661;
    }
    if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
    if ((*(int *)&pLVar14->max_length < 2) || (0x13 < iVar15)) goto LAB_180465661;
  }
  else {
LAB_180465661:
    pLVar10 = (__this->fields).MidLvlTransitionPrefab;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pLVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (!bVar7) goto LAB_1804655d9;
    pLVar10 = (__this->fields).MidLvlTransitionPrefab;
    if (pLVar10 == (LvlChunkObj_o *)0x0) goto LAB_1804656fa;
    if (uVar9 != (pLVar10->fields).Idx) goto LAB_1804655d9;
    if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
  }
  if (*(int *)&pLVar14->max_length == 1) goto LAB_1804655d9;
  uVar9 = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pLVar14->max_length,(MethodInfo *)0x0);
  iVar15 = iVar15 + 1;
  if (0x13 < iVar15) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_18228,(MethodInfo *)0x0);
  }
  goto LAB_180465622;
LAB_1804655d9:
  if (uVar8 < *(uint *)&pLVar11->max_length) {
    *leftPrefab = pLVar11->m_Items[(int)uVar8];
    thunk_FUN_180331db0();
    if (pLVar14 == (LvlChunkObj_array *)0x0) goto LAB_1804656fa;
    if (uVar13 < *(uint *)&pLVar14->max_length) {
      pLVar10 = pLVar14->m_Items[(int)uVar13];
code_r0x0001802b47f0:
      *rightPrefab = pLVar10;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)rightPrefab >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  goto LAB_180465700;
}

/* ==================== OuterTilemapSet :: public void .ctor() { } | RVA 0x4658E0 | VA 0x1804658E0 | Ghidra 函数: OuterTilemapSet$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OuterTilemapSet___ctor(OuterTilemapSet_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  (__this->fields).AllowMixingChunkProgression = true;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).DefaultScale.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).DefaultScale.fields.y = fVar3;
  (__this->fields).DefaultWallRot.fields.x = -90.0;
  (__this->fields).DefaultWallRot.fields.y = 0.0;
  (__this->fields).DefaultWallRot.fields.z = 0.0;
  (__this->fields).DefaultScale.fields.z = fVar1;
  (__this->fields).GroundExpandScaleFactor = 0.05;
  (__this->fields).LeftWallX = 7.6;
  (__this->fields).RightWallX = -0.75;
  (__this->fields).TileLength = 45.76;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
