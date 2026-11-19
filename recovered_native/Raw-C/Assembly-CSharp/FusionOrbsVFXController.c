/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FusionOrbsVFXController :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FusionOrbsVFXController :: private void Update() { } | RVA 0x5BDEF0 | VA 0x1805BDEF0 | Ghidra 函数: FusionOrbsVFXController$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FusionOrbsVFXController__Update(FusionOrbsVFXController_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_183442a7a == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442a7a = '\x01';
  }
  pUVar1 = (__this->fields).orb1;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pUVar1 = (__this->fields).orb2;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.fields.x = (pUVar2->zeroVector).fields.x;
      UStack_78.fields.y = (pUVar2->zeroVector).fields.y;
      UStack_78.fields.z = (pUVar2->zeroVector).fields.z;
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0();
        DAT_183441b81 = '\x01';
      }
      pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_68.fields.x = (pUVar2->zeroVector).fields.x;
      UStack_68.fields.y = (pUVar2->zeroVector).fields.y;
      UStack_68.fields.z = (pUVar2->zeroVector).fields.z;
      fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar8 = (float)FUN_18034ca70(fVar7 * (__this->fields).speed);
      fVar7 = (__this->fields).radius;
      fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      uVar10 = FUN_18034ca70(fVar9 * (__this->fields).speed);
      fVar9 = (__this->fields).radius;
      fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar12 = (float)FUN_18034bd60(fVar11 * (__this->fields).speed);
      fVar11 = (__this->fields).radius;
      fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      uVar14 = FUN_18034bd60(fVar13 * (__this->fields).speed);
      pUVar1 = (__this->fields).orb1;
      fVar13 = (__this->fields).radius;
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        UStack_78.fields.x = fVar8 * fVar7;
        UStack_78.fields.z = fVar12 * fVar11;
        pUVar6 = UnityEngine_Transform__TransformPoint
                           (aUStack_58,pUVar5,&UStack_78,(MethodInfo *)0x0);
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          UStack_78.fields.x = (pUVar6->fields).x;
          UStack_78.fields.y = (pUVar6->fields).y;
          UStack_78.fields.z = (pUVar6->fields).z;
          UnityEngine_Transform__set_position(pUVar1,&UStack_78,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).orb2;
          pUVar5 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
            UStack_68.fields.x = (float)(uVar10 ^ 0x80000000) * fVar9;
            UStack_68.fields.z = (float)(uVar14 ^ 0x80000000) * fVar13;
            pUVar6 = UnityEngine_Transform__TransformPoint
                               (aUStack_58,pUVar5,&UStack_68,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
              UStack_68.fields.x = (pUVar6->fields).x;
              UStack_68.fields.y = (pUVar6->fields).y;
              UStack_68.fields.z = (pUVar6->fields).z;
              UnityEngine_Transform__set_position(pUVar1,&UStack_68,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  return;
}

/* ==================== FusionOrbsVFXController :: public void .ctor() { } | RVA 0x5BE190 | VA 0x1805BE190 | Ghidra 函数: FusionOrbsVFXController$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FusionOrbsVFXController___ctor(FusionOrbsVFXController_o *__this,MethodInfo *method)

{
  (__this->fields).speed = 1.0;
  (__this->fields).radius = 0.25;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
