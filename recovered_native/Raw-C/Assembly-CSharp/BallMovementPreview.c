/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BallMovementPreview :: private void Start() { } | RVA 0x5B9F80 | VA 0x1805B9F80 | Ghidra 函数: BallMovementPreview$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMovementPreview__Start(BallMovementPreview_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00,(MethodInfo *)0x0);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__this->fields).origin.fields.x = (pUVar4->fields).x;
    (__this->fields).origin.fields.y = fVar3;
    (__this->fields).origin.fields.z = fVar1;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BallMovementPreview :: private void Update() { } | RVA 0x5B9FC0 | VA 0x1805B9FC0 | Ghidra 函数: BallMovementPreview$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallMovementPreview__Update(BallMovementPreview_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Quaternion_Fields UVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Quaternion_o *pUVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Quaternion_Fields UStack_98;
  UnityEngine_Quaternion_o aUStack_88 [8];
  
  UStack_98._8_8_ = UStack_98._0_8_;
  fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  fVar13 = (float)FUN_18034ca70(fVar12 * (__this->fields).speed);
  pUVar10 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  fVar12 = (__this->fields).distance;
  uVar1._0_4_ = (__this->fields).origin.fields.x;
  uVar1._4_4_ = (__this->fields).origin.fields.y;
  UStack_98.x = (float)(int)uVar1;
  UStack_98.y = (float)(int)((ulonglong)uVar1 >> 0x20);
  if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
    UStack_98.y = fVar12 * fVar13 + (float)((ulonglong)uVar1 >> 0x20);
    UStack_98.x = fVar12 * fVar13 + (float)uVar1;
    UStack_98.z = fVar12 * 0.0 + (__this->fields).origin.fields.z;
    UnityEngine_Transform__set_position
              (pUVar10,(UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0);
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
      pUVar11 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)&UStack_98,pUVar10,(MethodInfo *)0x0);
      uVar2._0_4_ = (__this->fields).rotationSpeed.fields.x;
      uVar2._4_4_ = (__this->fields).rotationSpeed.fields.y;
      fVar12 = (__this->fields).rotationSpeed.fields.z;
      fVar13 = (pUVar11->fields).x;
      fVar4 = (pUVar11->fields).y;
      fVar5 = (pUVar11->fields).z;
      fVar6 = (pUVar11->fields).w;
      fVar14 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      UVar9 = UStack_98;
      UStack_98.y = (float)((ulonglong)uVar2 >> 0x20) * fVar14 * 0.01745329;
      UStack_98.x = (float)uVar2 * fVar14 * 0.01745329;
      UStack_98.w = UVar9.w;
      UStack_98.z = fVar12 * fVar14 * 0.01745329;
      pUVar11 = UnityEngine_Quaternion__Internal_FromEulerRad
                          (aUStack_88,(UnityEngine_Vector3_o *)&UStack_98,(MethodInfo *)0x0);
      fVar12 = (pUVar11->fields).x;
      fVar14 = (pUVar11->fields).y;
      fVar7 = (pUVar11->fields).z;
      fVar8 = (pUVar11->fields).w;
      UStack_98.y = (fVar4 * fVar8 + fVar6 * fVar14 + fVar5 * fVar12) - fVar13 * fVar7;
      UStack_98.x = (fVar13 * fVar8 + fVar6 * fVar12 + fVar4 * fVar7) - fVar5 * fVar14;
      UStack_98.z = (fVar5 * fVar8 + fVar6 * fVar7 + fVar13 * fVar14) - fVar4 * fVar12;
      UStack_98.w = ((fVar6 * fVar8 - fVar13 * fVar12) - fVar4 * fVar14) - fVar5 * fVar7;
      UnityEngine_Transform__set_rotation
                (pUVar10,(UnityEngine_Quaternion_o *)&UStack_98,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BallMovementPreview :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
