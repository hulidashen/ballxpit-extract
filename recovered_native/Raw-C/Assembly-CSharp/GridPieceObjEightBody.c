/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjEightBody :: public override void Init(GridPieceInst inst) { } | RVA 0x423750 | VA 0x180423750 | Ghidra 函数: GridPieceObjEightBody$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBody__Init
               (GridPieceObjEightBody_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEightBody :: public override Vector3 GetDmgNumPos(HitType ht) { } | RVA 0x423700 | VA 0x180423700 | Ghidra 函数: GridPieceObjEightBody$$GetDmgNumPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridPieceObjEightBody__GetDmgNumPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridPieceObjEightBody_o *__this,int32_t ht,
          MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_o *pUVar2;
  undefined8 uVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  pUVar2 = GridPieceObj__GetDmgNumPos(aUStack_28,(GridPieceObj_o *)__this,ht,(MethodInfo *)0x0);
  uVar3._0_4_ = (pUVar2->fields).x;
  uVar3._4_4_ = (pUVar2->fields).y;
  fVar1 = (pUVar2->fields).z;
  uVar3 = CONCAT44((pUVar2->fields).y + 0.0,(float)uVar3 + 0.0);
  (__return_storage_ptr__->fields).x = (float)(int)uVar3;
  (__return_storage_ptr__->fields).y = (float)(int)((ulonglong)uVar3 >> 0x20);
  (__return_storage_ptr__->fields).z = fVar1 - 2.0;
  return __return_storage_ptr__;
}

/* ==================== GridPieceObjEightBody :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x423770 | VA 0x180423770 | Ghidra 函数: GridPieceObjEightBody$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjEightBody___AnimateEntry(GridPieceObjEightBody_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441fc3 == '\0') {
    FUN_1802b54c0(&GridPieceObjEightBody_<_AnimateEntry>d__2_TypeInfo);
    DAT_183441fc3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjEightBody_<_AnimateEntry>d__2_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjEightBody :: public override void InitShadow() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjEightBody :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x423660 | VA 0x180423660 | Ghidra 函数: GridPieceObjEightBody$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjEightBody__CanApplyStatusEffect
               (GridPieceObjEightBody_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183441fc4 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183441fc4 = '\x01';
  }
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  ef_00 = (ef->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
  if ((!bVar2) && ((ef->fields).Type != 10)) {
    bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjEightBody :: public override void Reset() { } | RVA 0x423760 | VA 0x180423760 | Ghidra 函数: GridPieceObjEightBody$$Reset__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBody__Reset__ICF2(GridPieceObjEightBody_o *__this,MethodInfo *method)

{
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEightBody :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjEightBody :: public void .ctor() { } | RVA 0x415B10 | VA 0x180415B10 | Ghidra 函数: GridPieceObjMoonBaby$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjEightBody.<_AnimateEntry>d__2 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjEightBody.<_AnimateEntry>d__2 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjEightBody.<_AnimateEntry>d__2 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjEightBody.<_AnimateEntry>d__2 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42CC40 | VA 0x18042CC40 | Ghidra 函数: GridPieceObjEightBody.<_AnimateEntry>d__2$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjEightBody_<_AnimateEntry>d__2__System_Collections_IEnumerator_Reset
               (GridPieceObjEightBody___AnimateEntry_d__2_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjEightBody_<_AnimateEntry>d__2_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjEightBody.<_AnimateEntry>d__2 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
