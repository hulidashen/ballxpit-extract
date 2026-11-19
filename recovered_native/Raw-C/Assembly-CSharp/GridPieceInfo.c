/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceInfo :: private int GetVizIdx(LevelType lvl) { } | RVA 0x3F4300 | VA 0x1803F4300 | Ghidra 函数: GridPieceInfo$$GetVizIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInfo__GetVizIdx(GridPieceInfo_o *__this,int32_t lvl,MethodInfo *method)

{
  GridPieceViz_array *pGVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  uint uVar5;
  
  if (DAT_183441ee0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441ee0 = '\x01';
  }
  pGVar1 = (__this->fields).Viz;
  if (pGVar1 != (GridPieceViz_array *)0x0) {
    uVar5 = 0;
    if (lvl < *(int *)&pGVar1->max_length) {
      uVar5 = lvl;
    }
    if (*(uint *)&pGVar1->max_length <= uVar5) {
LAB_1803f43db:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      iVar4 = (*pcVar2)();
      return iVar4;
    }
    if (pGVar1->m_Items[(int)uVar5] != (GridPieceViz_o *)0x0) {
      x = (UnityEngine_Object_o *)(pGVar1->m_Items[(int)uVar5]->fields).SprPreview;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar3) {
        return uVar5;
      }
      pGVar1 = (__this->fields).Viz;
      if (pGVar1 != (GridPieceViz_array *)0x0) {
        if (*(uint *)&pGVar1->max_length <= uVar5) goto LAB_1803f43db;
        if (pGVar1->m_Items[(int)uVar5] != (GridPieceViz_o *)0x0) {
          bVar3 = GridPieceViz__HasMeshController(pGVar1->m_Items[(int)uVar5],(MethodInfo *)0x0);
          if (bVar3) {
            return uVar5;
          }
          return 0;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== GridPieceInfo :: public GridPieceViz GetCurViz() { } | RVA 0x3F4100 | VA 0x1803F4100 | Ghidra 函数: GridPieceInfo$$GetCurViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceViz_o * GridPieceInfo__GetCurViz(GridPieceInfo_o *__this,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  GridPieceViz_array *pGVar2;
  code *pcVar3;
  uint uVar4;
  GridPieceViz_o *pGVar5;
  
  if (DAT_183441ee1 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441ee1 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pLVar1 = LevelMgr_TypeInfo->static_fields->I;
  if ((pLVar1 == (LevelMgr_o *)0x0) ||
     (pGVar2 = (__this->fields).Viz, pGVar2 == (GridPieceViz_array *)0x0)) {
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pGVar5 = (GridPieceViz_o *)(*pcVar3)();
    return pGVar5;
  }
  if (pGVar2->max_length == 0) {
    return (GridPieceViz_o *)0x0;
  }
  uVar4 = GridPieceInfo__GetVizIdx(__this,(pLVar1->fields).CurLevel,(MethodInfo *)0x0);
  if (uVar4 < *(uint *)&pGVar2->max_length) {
    return pGVar2->m_Items[(int)uVar4];
  }
  FUN_1802b5700();
  pcVar3 = (code *)swi(3);
  pGVar5 = (GridPieceViz_o *)(*pcVar3)();
  return pGVar5;
}

/* ==================== GridPieceInfo :: public GridPieceViz GetViz(LevelType lt) { } | RVA 0x3F43F0 | VA 0x1803F43F0 | Ghidra 函数: GridPieceInfo$$GetViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GridPieceViz_o * GridPieceInfo__GetViz(GridPieceInfo_o *__this,int32_t lt,MethodInfo *method)

{
  GridPieceViz_array *pGVar1;
  code *pcVar2;
  uint uVar3;
  GridPieceViz_o *pGVar4;
  
  pGVar1 = (__this->fields).Viz;
  if (pGVar1 == (GridPieceViz_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pGVar4 = (GridPieceViz_o *)(*pcVar2)();
    return pGVar4;
  }
  if (pGVar1->max_length != 0) {
    uVar3 = GridPieceInfo__GetVizIdx(__this,lt,(MethodInfo *)0x0);
    if (uVar3 < *(uint *)&pGVar1->max_length) {
      return pGVar1->m_Items[(int)uVar3];
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pGVar4 = (GridPieceViz_o *)(*pcVar2)();
    return pGVar4;
  }
  return (GridPieceViz_o *)0x0;
}

/* ==================== GridPieceInfo :: public Sprite GetSprPreview(LevelType lvl) { } | RVA 0x3F4290 | VA 0x1803F4290 | Ghidra 函数: GridPieceInfo$$GetSprPreview ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
GridPieceInfo__GetSprPreview(GridPieceInfo_o *__this,int32_t lvl,MethodInfo *method)

{
  GridPieceViz_array *pGVar1;
  code *pcVar2;
  uint uVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  pGVar1 = (__this->fields).Viz;
  if (pGVar1 != (GridPieceViz_array *)0x0) {
    if (pGVar1->max_length == 0) {
      return (UnityEngine_Sprite_o *)0x0;
    }
    uVar3 = GridPieceInfo__GetVizIdx(__this,lvl,(MethodInfo *)0x0);
    pGVar1 = (__this->fields).Viz;
    if (pGVar1 != (GridPieceViz_array *)0x0) {
      if (*(uint *)&pGVar1->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
        return pUVar4;
      }
      if (pGVar1->m_Items[(int)uVar3] != (GridPieceViz_o *)0x0) {
        return (pGVar1->m_Items[(int)uVar3]->fields).SprPreview;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar4;
}

/* ==================== GridPieceInfo :: public SpriteAnimClip GetClipNormal(LevelType lvl, float healthPct) { } | RVA 0x3F3FF0 | VA 0x1803F3FF0 | Ghidra 函数: GridPieceInfo$$GetClipNormal ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpriteAnimClip_o *
GridPieceInfo__GetClipNormal(GridPieceInfo_o *__this,int32_t lvl,float healthPct,MethodInfo *method)

{
  int iVar1;
  GridPieceViz_array *pGVar2;
  SpriteAnimClip_array *pSVar3;
  code *pcVar4;
  uint uVar5;
  SpriteAnimClip_o *pSVar6;
  uint uVar7;
  double dVar8;
  
  pGVar2 = (__this->fields).Viz;
  if (pGVar2 == (GridPieceViz_array *)0x0) {
LAB_1803f40e5:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pSVar6 = (SpriteAnimClip_o *)(*pcVar4)();
    return pSVar6;
  }
  if (pGVar2->max_length == 0) {
    return (SpriteAnimClip_o *)0x0;
  }
  uVar5 = GridPieceInfo__GetVizIdx(__this,lvl,(MethodInfo *)0x0);
  if (uVar5 < *(uint *)&pGVar2->max_length) {
    if (pGVar2->m_Items[(int)uVar5] == (GridPieceViz_o *)0x0) goto LAB_1803f40e5;
    pSVar3 = (pGVar2->m_Items[(int)uVar5]->fields).ClipNormal;
    if (pSVar3 == (SpriteAnimClip_array *)0x0) {
      return (SpriteAnimClip_o *)0x0;
    }
    if (pSVar3->max_length == 0) {
      return (SpriteAnimClip_o *)0x0;
    }
    iVar1 = *(int *)&pSVar3->max_length;
    if (DAT_183441c97 == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c97 = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar8 = (double)FUN_18034a680((double)((float)iVar1 * (1.0 - healthPct)));
    uVar7 = *(int *)&pSVar3->max_length - 1;
    uVar5 = (int)dVar8;
    if ((int)uVar7 <= (int)dVar8) {
      uVar5 = uVar7;
    }
    if (uVar5 < *(uint *)&pSVar3->max_length) {
      return pSVar3->m_Items[(int)uVar5];
    }
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  pSVar6 = (SpriteAnimClip_o *)(*pcVar4)();
  return pSVar6;
}

/* ==================== GridPieceInfo :: public float GetSpeedMult() { } | RVA 0x3F4280 | VA 0x1803F4280 | Ghidra 函数: Shapes.Line$$get_Thickness__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Shapes_Line__get_Thickness__ICF3(Shapes_Line_o *__this,MethodInfo *method)

{
  return (__this->fields).thickness;
}

/* ==================== GridPieceInfo :: public float GetMaxGridDimension() { } | RVA 0x3F41F0 | VA 0x1803F41F0 | Ghidra 函数: GridPieceInfo$$GetMaxGridDimension ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceInfo__GetMaxGridDimension(GridPieceInfo_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (__this->fields).GridHeight;
  fVar1 = (__this->fields).GridWidth;
  if (fVar2 <= fVar1) {
    fVar2 = fVar1;
  }
  return fVar2;
}

/* ==================== GridPieceInfo :: public string GetNameSlug(int lvlIdx) { } | RVA 0x3F4210 | VA 0x1803F4210 | Ghidra 函数: GridPieceInfo$$GetNameSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
GridPieceInfo__GetNameSlug(GridPieceInfo_o *__this,int32_t lvlIdx,MethodInfo *method)

{
  System_String_o *str3;
  System_String_o *pSVar1;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = lvlIdx;
  if (DAT_183441ee2 == '\0') {
    FUN_1802b54c0(&StringLiteral_17497);
    FUN_1802b54c0(&StringLiteral_2993);
    DAT_183441ee2 = '\x01';
  }
  pSVar1 = (__this->fields).Slug;
  str3 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  pSVar1 = System_String__Concat
                     (StringLiteral_2993,pSVar1,StringLiteral_17497,str3,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceInfo :: public string GetGameplayDescSlug() { } | RVA 0x3F41B0 | VA 0x1803F41B0 | Ghidra 函数: GridPieceInfo$$GetGameplayDescSlug ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * GridPieceInfo__GetGameplayDescSlug(GridPieceInfo_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
  if (DAT_183441ee3 == '\0') {
    FUN_1802b54c0(&StringLiteral_17371);
    DAT_183441ee3 = '\x01';
  }
  pSVar1 = System_String__Concat((__this->fields).Slug,StringLiteral_17371,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceInfo :: public bool HasAltMeshes() { } | RVA 0x3F4440 | VA 0x1803F4440 | Ghidra 函数: GridPieceInfo$$HasAltMeshes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceInfo__HasAltMeshes(GridPieceInfo_o *__this,MethodInfo *method)

{
  uint uVar1;
  GridPieceViz_array *pGVar2;
  LevelMgr_o *pLVar3;
  GridPieceViz_o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  
  if (DAT_183441ee4 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183441ee4 = '\x01';
  }
  pGVar2 = (__this->fields).Viz;
  if (pGVar2 != (GridPieceViz_array *)0x0) {
    if (pGVar2->max_length != 0) {
      if (*(int *)&pGVar2->max_length == 0) goto LAB_1803f453b;
      if (pGVar2->m_Items[0] != (GridPieceViz_o *)0x0) {
        bVar5 = GridPieceViz__HasMeshController(pGVar2->m_Items[0],(MethodInfo *)0x0);
        if (bVar5) {
          return true;
        }
      }
    }
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar3 != (LevelMgr_o *)0x0) &&
       (pGVar2 = (__this->fields).Viz, pGVar2 != (GridPieceViz_array *)0x0)) {
      if (*(int *)&pGVar2->max_length <= (pLVar3->fields).CurLevel) {
        return false;
      }
      pGVar2 = (__this->fields).Viz;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->I;
      if (pLVar3 != (LevelMgr_o *)0x0) {
        uVar1 = (pLVar3->fields).CurLevel;
        if (*(uint *)&pGVar2->max_length <= uVar1) {
LAB_1803f453b:
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          uVar6 = (*pcVar4)();
          return (bool)uVar6;
        }
        __this_00 = pGVar2->m_Items[(int)uVar1];
        if (__this_00 != (GridPieceViz_o *)0x0) {
          bVar5 = GridPieceViz__HasMeshController(__this_00,(MethodInfo *)0x0);
          return bVar5;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== GridPieceInfo :: public int GetAltMeshIdx(LevelType t) { } | RVA 0x3F3F90 | VA 0x1803F3F90 | Ghidra 函数: GridPieceInfo$$GetAltMeshIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridPieceInfo__GetAltMeshIdx(GridPieceInfo_o *__this,int32_t t,MethodInfo *method)

{
  GridPieceViz_array *pGVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  pGVar1 = (__this->fields).Viz;
  if (pGVar1 == (GridPieceViz_array *)0x0) {
LAB_1803f3fdc:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    iVar4 = (*pcVar2)();
    return iVar4;
  }
  if (t < (int)*(uint *)&pGVar1->max_length) {
    if (*(uint *)&pGVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      iVar4 = (*pcVar2)();
      return iVar4;
    }
    if (pGVar1->m_Items[t] != (GridPieceViz_o *)0x0) {
      if (pGVar1->m_Items[t] != (GridPieceViz_o *)0x0) {
        bVar3 = GridPieceViz__HasMeshController(pGVar1->m_Items[t],(MethodInfo *)0x0);
        if (!bVar3) {
          t = 0;
        }
        return t;
      }
      goto LAB_1803f3fdc;
    }
  }
  return 0;
}

/* ==================== GridPieceInfo :: public void .ctor() { } | RVA 0x3F4550 | VA 0x1803F4550 | Ghidra 函数: GridPieceInfo$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInfo___ctor(GridPieceInfo_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).ShadowScale.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).ShadowScale.fields.y = fVar3;
  (__this->fields).ShadowScale.fields.z = fVar1;
  (__this->fields).GridWidth = 1.0;
  (__this->fields).GridHeight = 1.0;
  (__this->fields).HealthScale = 1.0;
  (__this->fields).SpeedMult = 1.0;
  ListBtnViz___ctor__ICF42((ListBtnViz_o *)__this,(MethodInfo *)0x0);
  return;
}
