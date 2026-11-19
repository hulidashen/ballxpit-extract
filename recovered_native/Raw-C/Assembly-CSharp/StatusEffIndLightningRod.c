/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndLightningRod :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3CA6F0 | VA 0x1803CA6F0 | Ghidra 函数: StatusEffIndLightningRod$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndLightningRod__Init
               (StatusEffIndLightningRod_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,
               MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Transform_o *__this_00;
  Il2CppObject *msg;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441e14 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e14 = '\x01';
  }
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (p != (GridPieceObj_o *)0x0) {
    aUStack_28[0].fields.z =
         (float)(*(p->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)
                          (p,(p->klass->vtable)._47_GetLocalPlatformTopZ.method);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.x = 0.0;
      aUStack_28[0].fields.y = 0.0;
      UnityEngine_Transform__set_localPosition(__this_00,aUStack_28,(MethodInfo *)0x0);
      if (DAT_183441dff == '\0') {
        FUN_1802b54c0(&StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
        DAT_183441dff = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MVar2 = MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      (__this->fields).super._curAnim.fields._id = (int32_t)MVar2.fields._id;
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndLightningRod :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
