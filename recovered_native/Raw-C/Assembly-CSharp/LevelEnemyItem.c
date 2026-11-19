/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LevelEnemyItem :: public void Init(LevelInfo lvl, GridPieceInfo inf) { } | RVA 0x543630 | VA 0x180543630 | Ghidra 函数: LevelEnemyItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LevelEnemyItem__Init
               (LevelEnemyItem_o *__this,LevelInfo_o *lvl,GridPieceInfo_o *inf,MethodInfo *method)

{
  GridPieceViz_array *pGVar1;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  UnityEngine_Sprite_o *value;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  
  if (inf == (GridPieceInfo_o *)0x0) goto LAB_1805436fe;
  bVar3 = GridPieceInfo__HasAltMeshes(inf,(MethodInfo *)0x0);
  if (bVar3) {
    if (lvl == (LevelInfo_o *)0x0) goto LAB_1805436fe;
    uVar4 = GridPieceInfo__GetAltMeshIdx(inf,(lvl->fields).Type,(MethodInfo *)0x0);
    pGVar1 = (inf->fields).Viz;
    __this_01 = (__this->fields).Img;
    if (pGVar1 == (GridPieceViz_array *)0x0) goto LAB_1805436fe;
    if (*(uint *)&pGVar1->max_length <= uVar4) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((pGVar1->m_Items[(int)uVar4] == (GridPieceViz_o *)0x0) ||
       (__this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805436fe;
    value = (pGVar1->m_Items[(int)uVar4]->fields).Icon;
  }
  else {
    __this_01 = (__this->fields).Img;
    if ((lvl == (LevelInfo_o *)0x0) ||
       (value = GridPieceInfo__GetSprPreview(inf,(lvl->fields).Type,(MethodInfo *)0x0),
       __this_01 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1805436fe;
  }
  UnityEngine_UI_Image__set_sprite(__this_01,value,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetAsLastSibling(__this_00,(MethodInfo *)0x0);
    return;
  }
LAB_1805436fe:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LevelEnemyItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
