/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ChunkCoverObj :: public void Init(Random rnd) { } | RVA 0x3A8CB0 | VA 0x1803A8CB0 | Ghidra 函数: ChunkCoverObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChunkCoverObj__Init(ChunkCoverObj_o *__this,System_Random_o *rnd,MethodInfo *method)

{
  int iVar1;
  SelectionOutlineObj_o *pSVar2;
  BaseGridMgr_o *pBVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Mesh_o *value;
  UnityEngine_Mesh_array *l1;
  UnityEngine_MeshFilter_o *__this_00;
  
  if (DAT_183441ca5 == '\0') {
    FUN_1802b54c0(&BaseGridMgr_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Mesh>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441ca5 = '\x01';
  }
  pSVar2 = (__this->fields).OutlineObj;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    pSVar2 = (__this->fields).OutlineObj;
    if (pSVar2 == (SelectionOutlineObj_o *)0x0) goto LAB_1803a8e40;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar2,false,(MethodInfo *)0x0);
  }
  iVar1 = (__this->fields).Type;
  if (iVar1 == 0) {
    __this_00 = (__this->fields).Filt;
    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
    l1 = (pBVar3->fields).ChunkCoverMeshes;
  }
  else if (iVar1 == 1) {
    __this_00 = (__this->fields).Filt;
    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
    l1 = (pBVar3->fields).ChunkVerticalCoverMeshes;
  }
  else if (iVar1 == 2) {
    __this_00 = (__this->fields).Filt;
    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
    l1 = (pBVar3->fields).ChunkHorizontalCoverMeshes;
  }
  else {
    if (iVar1 != 3) {
      return;
    }
    __this_00 = (__this->fields).Filt;
    pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
    if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1803a8e40;
    l1 = (pBVar3->fields).ChunkCornerCoverMeshes;
  }
  value = (UnityEngine_Mesh_o *)
          ListUtl__PickRandomItem<object>
                    ((System_Object_array *)l1,rnd,
                     (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<Mesh>__);
  if (__this_00 != (UnityEngine_MeshFilter_o *)0x0) {
    UnityEngine_MeshFilter__set_mesh(__this_00,value,(MethodInfo *)0x0);
    return;
  }
LAB_1803a8e40:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== ChunkCoverObj :: public void SetHover(bool isOn) { } | RVA 0x3A8E50 | VA 0x1803A8E50 | Ghidra 函数: ChunkCoverObj$$SetHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChunkCoverObj__SetHover(ChunkCoverObj_o *__this,bool isOn,MethodInfo *method)

{
  SelectionOutlineObj_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).OutlineObj;
  if (__this_00 == (SelectionOutlineObj_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (!isOn) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false,(MethodInfo *)0x0)
    ;
    return;
  }
  UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,true,(MethodInfo *)0x0);
  return;
}

/* ==================== ChunkCoverObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
