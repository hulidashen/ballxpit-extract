/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridBoardObj :: protected virtual void Awake() { } | RVA 0x3DB300 | VA 0x1803DB300 | Ghidra 函数: GridBoardObj$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridBoardObj__Awake(GridBoardObj_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441e7a == '\0') {
    FUN_1802b54c0(&GridBoardObj_TypeInfo);
    DAT_183441e7a = '\x01';
  }
  GridBoardObj_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)GridBoardObj_TypeInfo->static_fields >> 0xc);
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

/* ==================== GridBoardObj :: public virtual void InitBoard(float numCols, float numRows) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridBoardObj :: public virtual void InitBoard(float minX, float minY, float maxX, float maxY) { } | RVA 0x3DB360 | VA 0x1803DB360 | Ghidra 函数: GridBoardObj$$InitBoard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridBoardObj__InitBoard
               (GridBoardObj_o *__this,float minX,float minY,float maxX,float maxY,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  (*(__this->klass->vtable)._5_InitBoard.methodPtr)
            (__this,maxX - minX,maxY - minY,(__this->klass->vtable)._5_InitBoard.method);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_48[0].fields.y = ((minY + maxY) - 1.0) * 0.5 * 1.125;
    aUStack_48[0].fields.x = ((minX + maxX) - 1.0) * 0.5 * 1.125;
    aUStack_48[0].fields.z = 0.0;
    UnityEngine_Transform__set_position(__this_00,aUStack_48,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridBoardObj :: public void SetExpansionPct(float minX, float minY, float maxX, float maxY, CardinalDir dir, float pct) { } | RVA 0x3DB450 | VA 0x1803DB450 | Ghidra 函数: GridBoardObj$$SetExpansionPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridBoardObj__SetExpansionPct
               (GridBoardObj_o *__this,float minX,float minY,float maxX,float maxY,int32_t dir,
               float pct,MethodInfo *method)

{
  if (dir != 0) {
    if (dir == 1) {
      maxX = maxX + pct;
    }
    else if (dir == 2) {
      minY = minY - pct;
    }
    else if (dir == 3) {
      minX = minX - pct;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001803db4a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._6_InitBoard.methodPtr)(__this,minX,minY,maxX);
  return;
}

/* ==================== GridBoardObj :: public void .ctor() { } | RVA 0x3D3E50 | VA 0x1803D3E50 | Ghidra 函数: BaseBoardObj$$.ctor__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseBoardObj___ctor__ICF3(BaseBoardObj_o *__this,MethodInfo *method)

{
  (__this->fields).super.ExtraMarginX = 0.75;
  (__this->fields).super.ExtraMarginY = 0.75;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
