/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseBoardObj :: protected override void Awake() { } | RVA 0x3D3CD0 | VA 0x1803D3CD0 | Ghidra 函数: BaseBoardObj$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseBoardObj__Awake(BaseBoardObj_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441e58 == '\0') {
    FUN_1802b54c0(&BaseBoardObj_TypeInfo);
    DAT_183441e58 = '\x01';
  }
  if (DAT_183441ecf == '\0') {
    FUN_1802b54c0(&GridBoardObj_TypeInfo);
    DAT_183441ecf = '\x01';
  }
  GridBoardObj_TypeInfo->static_fields->I = (GridBoardObj_o *)__this;
  thunk_FUN_180331db0(GridBoardObj_TypeInfo->static_fields,__this);
  BaseBoardObj_TypeInfo->static_fields->II = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)BaseBoardObj_TypeInfo->static_fields >> 0xc);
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

/* ==================== BaseBoardObj :: public override void InitBoard(float numCols, float numRows) { } | RVA 0x3D3D70 | VA 0x1803D3D70 | Ghidra 函数: BaseBoardObj$$InitBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseBoardObj__InitBoard(BaseBoardObj_o *__this,float numCols,float numRows,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Transform_o *__this_01;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar1 = (__this->fields).RendWallFront;
  __this_00 = (__this->fields).super.RendBorder;
  if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UVar3 = UnityEngine_SpriteRenderer__get_size(__this_00,(MethodInfo *)0x0);
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      fStackX_8 = UVar3.fields.x;
      UVar3.fields.y = 2.25;
      UVar3.fields.x = fStackX_8;
      UnityEngine_SpriteRenderer__set_size(pUVar1,UVar3,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).RendWallFront;
      if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).super.RendBorder;
        if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
          UVar3 = UnityEngine_SpriteRenderer__get_size(pUVar1,(MethodInfo *)0x0);
          fStackX_c = UVar3.fields.y;
          if (__this_01 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.z = 0.0;
            UStack_18.fields._0_8_ =
                 (ulonglong)(uint)((float)((uint)fStackX_c ^ 0x80000000) * 0.5 + 1.125) << 0x20;
            UnityEngine_Transform__set_localPosition(__this_01,&UStack_18,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseBoardObj :: public void .ctor() { } | RVA 0x3D3E50 | VA 0x1803D3E50 | Ghidra 函数: BaseBoardObj$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseBoardObj___ctor__ICF3(BaseBoardObj_o *__this,MethodInfo *method)

{
  (__this->fields).super.ExtraMarginX = 0.75;
  (__this->fields).super.ExtraMarginY = 0.75;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
