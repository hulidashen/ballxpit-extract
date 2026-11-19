/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BasicRotator :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BasicRotator :: private void Update() { } | RVA 0x5BA280 | VA 0x1805BA280 | Ghidra 函数: BasicRotator$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasicRotator__Update(BasicRotator_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  float fVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  uVar1._0_4_ = (__this->fields).rotationSpeed.fields.x;
  uVar1._4_4_ = (__this->fields).rotationSpeed.fields.y;
  fVar2 = (__this->fields).rotationSpeed.fields.z;
  fVar4 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  aUStack_28[0].fields.z = fVar2 * fVar4;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.y = SUB84(uVar1,4) * fVar4;
    aUStack_28[0].fields.x = (float)uVar1 * fVar4;
    UnityEngine_Transform__Rotate(__this_00,aUStack_28,1,(MethodInfo *)0x0);
    return;
  }
  aUStack_28[0].fields._0_8_ = uVar1;
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BasicRotator :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
