/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LovestruckStatus :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== LovestruckStatus :: private void Update() { } | RVA 0x5C2800 | VA 0x1805C2800 | Ghidra 函数: LovestruckStatus$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LovestruckStatus__Update(LovestruckStatus_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  TimeMgr_o *pTVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  undefined auVar5 [16];
  undefined8 uVar6;
  bool bVar7;
  UnityEngine_Transform_o *pUVar8;
  float fVar9;
  float fVar10;
  undefined extraout_var [12];
  undefined auVar11 [16];
  undefined extraout_var_00 [12];
  undefined auVar12 [16];
  undefined extraout_var_01 [12];
  undefined auVar13 [16];
  undefined8 extraout_XMM0_Qb;
  undefined auVar14 [16];
  undefined8 uVar15;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183442a79 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442a79 = '\x01';
  }
  pUVar8 = (__this->fields).arrow;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8,(MethodInfo *)0x0);
  if (bVar7) {
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    uVar6 = aUStack_58[0].fields._0_8_;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1805c2ae8;
    fVar9 = (float)FUN_18034ca70((pTVar2->fields)._gameTime * (__this->fields).speed);
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar9 = fVar9 * 0.5;
    auVar11._0_4_ = (fVar10 + fVar10) * (__this->fields).speed;
    auVar11._4_12_ = extraout_var;
    fVar10 = (float)FUN_18034ca70(auVar11._0_8_);
    (__this->fields).pos.fields.x = (float)(int)(ulonglong)(uint)fVar9;
    (__this->fields).pos.fields.y = (float)(int)((ulonglong)(uint)fVar9 >> 0x20);
    uVar6._0_4_ = (__this->fields).prevPos.fields.x;
    uVar6._4_4_ = (__this->fields).prevPos.fields.y;
    (__this->fields).pos.fields.z = fVar10 * 0.1;
    fVar10 = fVar10 * 0.1 - (__this->fields).prevPos.fields.z;
    pUVar8 = (__this->fields).arrow;
    aUStack_58[0].fields.y = 0.0 - SUB84(uVar6,4);
    aUStack_58[0].fields.x = fVar9 - (float)uVar6;
    (__this->fields).dir.fields.x = (float)aUStack_58[0].fields._0_8_;
    (__this->fields).dir.fields.y = SUB84(aUStack_58[0].fields._0_8_,4);
    (__this->fields).dir.fields.z = fVar10;
    if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1805c2ae8;
    aUStack_58[0].fields.z = fVar10;
    UnityEngine_Transform__set_up(pUVar8,aUStack_58,(MethodInfo *)0x0);
    pUVar8 = (__this->fields).arrow;
    uVar6 = aUStack_58[0].fields._0_8_;
    if ((pUVar8 == (UnityEngine_Transform_o *)0x0) ||
       (pUVar8 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0),
       uVar6 = aUStack_58[0].fields._0_8_, pUVar8 == (UnityEngine_Transform_o *)0x0))
    goto LAB_1805c2ae8;
    aUStack_58[0].fields.z = (__this->fields).pos.fields.z;
    aUStack_58[0].fields.x = (__this->fields).pos.fields.x;
    aUStack_58[0].fields.y = (__this->fields).pos.fields.y;
    UnityEngine_Transform__set_localPosition(pUVar8,aUStack_58,(MethodInfo *)0x0);
    fVar10 = (__this->fields).pos.fields.y;
    fVar9 = (__this->fields).pos.fields.z;
    (__this->fields).prevPos.fields.x = (__this->fields).pos.fields.x;
    (__this->fields).prevPos.fields.y = fVar10;
    (__this->fields).prevPos.fields.z = fVar9;
  }
  pUVar8 = (__this->fields).heart;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar8,(MethodInfo *)0x0);
  if (!bVar7) {
    return;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  auVar12._0_4_ = fVar9 * 7.0 + 2.0;
  auVar12._4_12_ = extraout_var_00;
  fVar9 = (float)FUN_18034ca70(auVar12._0_8_);
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  auVar13._0_4_ = fVar10 * 7.0;
  auVar13._4_12_ = extraout_var_01;
  auVar14._0_8_ = FUN_18034ca70(auVar13._0_8_);
  auVar14._8_8_ = extraout_XMM0_Qb;
  if ((float)auVar14._0_8_ <= 0.0) {
    auVar5._12_4_ = 0;
    auVar5._0_12_ = auVar14._4_12_;
    auVar14 = auVar5 << 0x20;
  }
  if (fVar9 <= auVar14._0_4_) {
    fVar9 = auVar14._0_4_;
  }
  pUVar8 = (__this->fields).heart;
  uVar6 = aUStack_58[0].fields._0_8_;
  if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
    pUVar8 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)pUVar8,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    aUStack_58[0].fields.x = (pUVar3->oneVector).fields.x;
    aUStack_58[0].fields.y = (pUVar3->oneVector).fields.y;
    fVar10 = (pUVar3->oneVector).fields.z;
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar1._0_4_ = (pUVar3->oneVector).fields.x;
    uVar1._4_4_ = (pUVar3->oneVector).fields.y;
    uVar15._0_4_ = (float)uVar1 * 0.2 * fVar9 + aUStack_58[0].fields.x;
    uVar6 = aUStack_58[0].fields._0_8_;
    if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
      uVar15._4_4_ = (pUVar3->oneVector).fields.y * 0.2 * fVar9 + aUStack_58[0].fields.y;
      aUStack_58[0].fields._0_8_ = uVar15;
      aUStack_58[0].fields.z = (pUVar3->oneVector).fields.z * 0.2 * fVar9 + fVar10;
      UnityEngine_Transform__set_localScale(pUVar8,aUStack_58,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805c2ae8:
  aUStack_58[0].fields._0_8_ = uVar6;
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== LovestruckStatus :: public void .ctor() { } | RVA 0x5C2AF0 | VA 0x1805C2AF0 | Ghidra 函数: LovestruckStatus$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LovestruckStatus___ctor(LovestruckStatus_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 3.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
