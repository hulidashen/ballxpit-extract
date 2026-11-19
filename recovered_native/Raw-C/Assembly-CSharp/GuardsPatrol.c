/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GuardsPatrol :: private void Start() { } | RVA 0x5BEC80 | VA 0x1805BEC80 | Ghidra 函数: GuardsPatrol$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuardsPatrol__Start(GuardsPatrol_o *__this,MethodInfo *method)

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
    pUVar4 = UnityEngine_Transform__get_localPosition(&UStack_18,__this_00,(MethodInfo *)0x0);
    fVar3 = (pUVar4->fields).y;
    fVar1 = (pUVar4->fields).z;
    (__this->fields).startPos.fields.x = (pUVar4->fields).x;
    (__this->fields).startPos.fields.y = fVar3;
    (__this->fields).startPos.fields.z = fVar1;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GuardsPatrol :: private void Update() { } | RVA 0x5BECC0 | VA 0x1805BECC0 | Ghidra 函数: GuardsPatrol$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuardsPatrol__Update(GuardsPatrol_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  float fVar6;
  undefined extraout_var [12];
  undefined auVar7 [16];
  UnityEngine_Vector3_o aUStack_38 [4];
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  uVar1._0_4_ = (__this->fields).startPos.fields.x;
  uVar1._4_4_ = (__this->fields).startPos.fields.y;
  fVar3 = (__this->fields).startPos.fields.z;
  uVar2._0_4_ = (__this->fields).moveAmount.fields.x;
  uVar2._4_4_ = (__this->fields).moveAmount.fields.y;
  fVar4 = (__this->fields).moveAmount.fields.z;
  fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  auVar7._0_4_ = fVar6 * (__this->fields).speed;
  auVar7._4_12_ = extraout_var;
  fVar6 = (float)FUN_18034ca70(auVar7._0_8_);
  aUStack_38[0].fields.z = fVar6 * fVar4 + fVar3;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_38[0].fields.y = fVar6 * (float)((ulonglong)uVar2 >> 0x20) + SUB84(uVar1,4);
    aUStack_38[0].fields.x = fVar6 * (float)uVar2 + (float)uVar1;
    UnityEngine_Transform__set_localPosition(__this_00,aUStack_38,(MethodInfo *)0x0);
    return;
  }
  aUStack_38[0].fields._0_8_ = uVar1;
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== GuardsPatrol :: public void .ctor() { } | RVA 0x5BEDA0 | VA 0x1805BEDA0 | Ghidra 函数: GuardsPatrol$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GuardsPatrol___ctor(GuardsPatrol_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 2.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
