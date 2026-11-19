/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridSpriteObj :: private void OnValidate() { } | RVA 0x4610D0 | VA 0x1804610D0 | Ghidra 函数: GridSpriteObj$$OnValidate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__OnValidate(GridSpriteObj_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Object_o *pUVar3;
  SpriteAnimator_o *pSVar4;
  UnityEngine_SpriteRenderer_o *pUVar5;
  UnityEngine_Rendering_SortingGroup_o *pUVar6;
  
  if (DAT_18344219d == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SortingGroup>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteAnimator>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344219d = '\x01';
  }
  pUVar3 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<SpriteAnimator>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar4 = (SpriteAnimator_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<SpriteAnimator>__);
    (__this->fields).SprAnimator = pSVar4;
    thunk_FUN_180331db0(&(__this->fields).SprAnimator,pSVar4);
  }
  pUVar3 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar5 = (UnityEngine_SpriteRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    (__this->fields).Rend = pUVar5;
    thunk_FUN_180331db0(&(__this->fields).Rend,pUVar5);
  }
  pUVar3 = (UnityEngine_Object_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<SortingGroup>__
                     );
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar6 = (UnityEngine_Rendering_SortingGroup_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<SortingGroup>__);
    (__this->fields).SortGrp = pUVar6;
    thunk_FUN_180331db0(&(__this->fields).SortGrp);
  }
  pSVar4 = (__this->fields).SprAnimator;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pSVar4 = (__this->fields).SprAnimator;
    if (pSVar4 == (SpriteAnimator_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    (pSVar4->fields).Rend = (__this->fields).Rend;
    thunk_FUN_180331db0(&(pSVar4->fields).Rend);
  }
  return;
}

/* ==================== GridSpriteObj :: private void Awake() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridSpriteObj :: public void SetSortLayer(SortLayerType st) { } | RVA 0x461580 | VA 0x180461580 | Ghidra 函数: GridSpriteObj$$SetSortLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetSortLayer(GridSpriteObj_o *__this,int32_t st,MethodInfo *method)

{
  ColMgr_o *__this_00;
  code *pcVar1;
  int32_t sl;
  
  if (DAT_18344219e == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    DAT_18344219e = '\x01';
  }
  if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(ColMgr_TypeInfo);
  }
  __this_00 = ColMgr_TypeInfo->static_fields->I;
  if (__this_00 != (ColMgr_o *)0x0) {
    sl = ColMgr__GetSortLayer(__this_00,st,(MethodInfo *)0x0);
    GridSpriteObj__SetSortLayer(__this,sl,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridSpriteObj :: public void SetSortLayer(int sl) { } | RVA 0x461600 | VA 0x180461600 | Ghidra 函数: GridSpriteObj$$SetSortLayer ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetSortLayer(GridSpriteObj_o *__this,int32_t sl,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Rendering_SortingGroup_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344219f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344219f = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).SortGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pUVar1 = (__this->fields).Rend;
      if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804616c9;
      UnityEngine_Renderer__set_sortingLayerID
                ((UnityEngine_Renderer_o *)pUVar1,sl,(MethodInfo *)0x0);
    }
    return;
  }
  __this_00 = (__this->fields).SortGrp;
  if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
    UnityEngine_Rendering_SortingGroup__set_sortingLayerID(__this_00,sl,(MethodInfo *)0x0);
    return;
  }
LAB_1804616c9:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridSpriteObj :: public int GetSortLayerID() { } | RVA 0x460DA0 | VA 0x180460DA0 | Ghidra 函数: GridSpriteObj$$GetSortLayerID ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridSpriteObj__GetSortLayerID(GridSpriteObj_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Rendering_SortingGroup_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  if (DAT_1834421a0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a0 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).SortGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    __this_00 = (__this->fields).SortGrp;
    if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
      iVar4 = UnityEngine_Rendering_SortingGroup__get_sortingLayerID(__this_00,(MethodInfo *)0x0);
      return iVar4;
    }
  }
  else {
    pUVar1 = (__this->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      return 0;
    }
    pUVar1 = (__this->fields).Rend;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      iVar4 = UnityEngine_Renderer__get_sortingLayerID
                        ((UnityEngine_Renderer_o *)pUVar1,(MethodInfo *)0x0);
      return iVar4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== GridSpriteObj :: public void SetSortOrder(int ord) { } | RVA 0x4616D0 | VA 0x1804616D0 | Ghidra 函数: GridSpriteObj$$SetSortOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetSortOrder(GridSpriteObj_o *__this,int32_t ord,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Rendering_SortingGroup_o *__this_00;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834421a1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a1 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).SortGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pUVar1 = (__this->fields).Rend;
      if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180461799;
      UnityEngine_Renderer__set_sortingOrder((UnityEngine_Renderer_o *)pUVar1,ord,(MethodInfo *)0x0)
      ;
    }
    return;
  }
  __this_00 = (__this->fields).SortGrp;
  if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
    UnityEngine_Rendering_SortingGroup__set_sortingOrder(__this_00,ord,(MethodInfo *)0x0);
    return;
  }
LAB_180461799:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridSpriteObj :: public int GetSortOrder() { } | RVA 0x460E70 | VA 0x180460E70 | Ghidra 函数: GridSpriteObj$$GetSortOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t GridSpriteObj__GetSortOrder(GridSpriteObj_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_Rendering_SortingGroup_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  if (DAT_1834421a2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a2 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).SortGrp;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    __this_00 = (__this->fields).SortGrp;
    if (__this_00 != (UnityEngine_Rendering_SortingGroup_o *)0x0) {
      iVar4 = UnityEngine_Rendering_SortingGroup__get_sortingOrder(__this_00,(MethodInfo *)0x0);
      return iVar4;
    }
  }
  else {
    pUVar1 = (__this->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      return 0;
    }
    pUVar1 = (__this->fields).Rend;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      iVar4 = UnityEngine_Renderer__get_sortingOrder
                        ((UnityEngine_Renderer_o *)pUVar1,(MethodInfo *)0x0);
      return iVar4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar4 = (*pcVar2)();
  return iVar4;
}

/* ==================== GridSpriteObj :: public void SetSprite(Sprite spr) { } | RVA 0x4617A0 | VA 0x1804617A0 | Ghidra 函数: GridSpriteObj$$SetSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetSprite(GridSpriteObj_o *__this,UnityEngine_Sprite_o *spr,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_1834421a3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a3 = '\x01';
  }
  pUVar1 = (__this->fields).Rend;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).Rend;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UnityEngine_SpriteRenderer__set_sprite(pUVar1,spr,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== GridSpriteObj :: public void SetMat(Material mat) { } | RVA 0x4613A0 | VA 0x1804613A0 | Ghidra 函数: GridSpriteObj$$SetMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetMat(GridSpriteObj_o *__this,UnityEngine_Material_o *mat,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_SpriteRenderer_o *pUVar1;
  AllIn1SpriteShader_SetAtlasUvs_o *pAVar2;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_1834421a4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a4 = '\x01';
  }
  if ((__this->fields).IgnoreMats == false) {
    x = (UnityEngine_Object_o *)(__this->fields).MeshRend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      __this_00 = (UnityEngine_Renderer_o *)(__this->fields).MeshRend;
      if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
        UnityEngine_Renderer__SetMaterial__ICF3(__this_00,mat,(MethodInfo *)0x0);
        return;
      }
LAB_1804614b4:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pUVar1 = (__this->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pUVar1 = (__this->fields).Rend;
      if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804614b4;
      UnityEngine_Renderer__SetMaterial__ICF3
                ((UnityEngine_Renderer_o *)pUVar1,mat,(MethodInfo *)0x0);
      pAVar2 = (__this->fields).AtlasUvSetter;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pAVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        pAVar2 = (__this->fields).AtlasUvSetter;
        if (pAVar2 == (AllIn1SpriteShader_SetAtlasUvs_o *)0x0) goto LAB_1804614b4;
        AllIn1SpriteShader_SetAtlasUvs__GetAndSetUVs(pAVar2,(MethodInfo *)0x0);
      }
    }
  }
  return;
}

/* ==================== GridSpriteObj :: public void LayerRightInFrontOf(GridSpriteObj other) { } | RVA 0x460F40 | VA 0x180460F40 | Ghidra 函数: GridSpriteObj$$LayerRightInFrontOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__LayerRightInFrontOf
               (GridSpriteObj_o *__this,GridSpriteObj_o *other,MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  UnityEngine_Rendering_SortingGroup_o *pUVar3;
  code *pcVar4;
  bool bVar5;
  int32_t sl;
  int32_t iVar6;
  
  if (other != (GridSpriteObj_o *)0x0) {
    if (DAT_1834421a0 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_1834421a0 = '\x01';
    }
    pUVar1 = (UnityEngine_Object_o *)(other->fields).SortGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    iVar6 = 0;
    if (bVar5) {
      pUVar3 = (other->fields).SortGrp;
      if (pUVar3 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto LAB_1804610c3;
      sl = UnityEngine_Rendering_SortingGroup__get_sortingLayerID(pUVar3,(MethodInfo *)0x0);
    }
    else {
      pUVar2 = (other->fields).Rend;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        pUVar2 = (other->fields).Rend;
        if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804610c3;
        sl = UnityEngine_Renderer__get_sortingLayerID
                       ((UnityEngine_Renderer_o *)pUVar2,(MethodInfo *)0x0);
      }
      else {
        sl = 0;
      }
    }
    GridSpriteObj__SetSortLayer(__this,sl,(MethodInfo *)0x0);
    if (DAT_1834421a2 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_1834421a2 = '\x01';
    }
    pUVar1 = (UnityEngine_Object_o *)(other->fields).SortGrp;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar5) {
      pUVar3 = (other->fields).SortGrp;
      if (pUVar3 == (UnityEngine_Rendering_SortingGroup_o *)0x0) goto LAB_1804610c3;
      iVar6 = UnityEngine_Rendering_SortingGroup__get_sortingOrder(pUVar3,(MethodInfo *)0x0);
    }
    else {
      pUVar2 = (other->fields).Rend;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar5) {
        pUVar2 = (other->fields).Rend;
        if (pUVar2 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1804610c3;
        iVar6 = UnityEngine_Renderer__get_sortingOrder
                          ((UnityEngine_Renderer_o *)pUVar2,(MethodInfo *)0x0);
      }
    }
    GridSpriteObj__SetSortOrder(__this,iVar6 + 1,(MethodInfo *)0x0);
    return;
  }
LAB_1804610c3:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridSpriteObj :: public void SetPos(Vector3 pos) { } | RVA 0x4614C0 | VA 0x1804614C0 | Ghidra 函数: GridSpriteObj$$SetPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetPos(GridSpriteObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Vector3_o *pUVar3;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (pos->fields).z;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(pUVar2,&UStack_18,(MethodInfo *)0x0);
    pUVar2 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2,(MethodInfo *)0x0);
      GridSpriteObj__SetSortOrder(__this,10000 - (int)((pUVar3->fields).y * 10.0),(MethodInfo *)0x0)
      ;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridSpriteObj :: public void RefreshSortOrder() { } | RVA 0x461280 | VA 0x180461280 | Ghidra 函数: GridSpriteObj$$RefreshSortOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__RefreshSortOrder(GridSpriteObj_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
    GridSpriteObj__SetSortOrder(__this,10000 - (int)((pUVar2->fields).y * 10.0),(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridSpriteObj :: public void RefreshSortOrder(Vector3 pos) { } | RVA 0x4612E0 | VA 0x1804612E0 | Ghidra 函数: GridSpriteObj$$RefreshSortOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__RefreshSortOrder
               (GridSpriteObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  GridSpriteObj__SetSortOrder(__this,10000 - (int)((pos->fields).y * 10.0),(MethodInfo *)0x0);
  return;
}

/* ==================== GridSpriteObj :: public void SetRendEnabled(bool isOn) { } | RVA 0x461550 | VA 0x180461550 | Ghidra 函数: GridSpriteObj$$SetRendEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetRendEnabled(GridSpriteObj_o *__this,bool isOn,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,isOn,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridSpriteObj :: public void SetColor(Color c) { } | RVA 0x461310 | VA 0x180461310 | Ghidra 函数: GridSpriteObj$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridSpriteObj__SetColor(GridSpriteObj_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834421a5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a5 = '\x01';
  }
  pUVar1 = (__this->fields).Rend;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields).Rend;
    if (pUVar1 == (UnityEngine_SpriteRenderer_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    UStack_18.fields.r = (c->fields).r;
    UStack_18.fields.g = (c->fields).g;
    UStack_18.fields.b = (c->fields).b;
    UStack_18.fields.a = (c->fields).a;
    UnityEngine_SpriteRenderer__set_color(pUVar1,&UStack_18,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== GridSpriteObj :: public Material GetMat() { } | RVA 0x460CF0 | VA 0x180460CF0 | Ghidra 函数: GridSpriteObj$$GetMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o * GridSpriteObj__GetMat(GridSpriteObj_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_SpriteRenderer_o *pUVar4;
  
  if (DAT_1834421a6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834421a6 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).MeshRend;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar4 = (UnityEngine_SpriteRenderer_o *)(__this->fields).MeshRend;
  }
  else {
    pUVar4 = (__this->fields).Rend;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar2) {
      return (UnityEngine_Material_o *)0x0;
    }
    pUVar4 = (__this->fields).Rend;
  }
  if (pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0) {
    pUVar3 = UnityEngine_Renderer__GetMaterial__ICF2
                       ((UnityEngine_Renderer_o *)pUVar4,(MethodInfo *)0x0);
    return pUVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== GridSpriteObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
