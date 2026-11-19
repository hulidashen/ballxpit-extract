/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SimpleTrailQuad :: private void Start() { } | RVA 0x5C8A90 | VA 0x1805C8A90 | Ghidra 函数: SimpleTrailQuad$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleTrailQuad__Start(SimpleTrailQuad_o *__this,MethodInfo *method)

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
    (__this->fields).previousPosition.fields.x = (pUVar4->fields).x;
    (__this->fields).previousPosition.fields.y = fVar3;
    (__this->fields).previousPosition.fields.z = fVar1;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SimpleTrailQuad :: private void Update() { } | RVA 0x5C8DA0 | VA 0x1805C8DA0 | Ghidra 函数: SimpleTrailQuad$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleTrailQuad__Update(SimpleTrailQuad_o *__this,MethodInfo *method)

{
  SimpleTrailQuad__UpdateQuad(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SimpleTrailQuad :: private void UpdateQuad() { } | RVA 0x5C8AD0 | VA 0x1805C8AD0 | Ghidra 函数: SimpleTrailQuad$$UpdateQuad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleTrailQuad__UpdateQuad(SimpleTrailQuad_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Vector3_o *pUVar6;
  UnityEngine_Quaternion_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Quaternion_o aUStack_78 [7];
  
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_position(&UStack_98,pUVar5,(MethodInfo *)0x0);
    aUStack_78[0].fields.x = (__this->fields).previousPosition.fields.x;
    aUStack_78[0].fields.y = (__this->fields).previousPosition.fields.y;
    uVar1._0_4_ = (pUVar6->fields).x;
    uVar1._4_4_ = (pUVar6->fields).y;
    fVar2 = (pUVar6->fields).z;
    fVar13 = (pUVar6->fields).z - (__this->fields).previousPosition.fields.z;
    fVar11 = (float)uVar1 - (float)aUStack_78[0].fields._0_8_;
    fVar9 = SUB84(uVar1,4) - SUB84(aUStack_78[0].fields._0_8_,4);
    UStack_98.fields.y = fVar9;
    UStack_98.fields.x = fVar11;
    UStack_98.fields.z = fVar13;
    UStack_88.fields._0_8_ = uVar1;
    fVar8 = (float)FUN_180392c80(&UStack_98);
    if (fVar8 <= 0.0001) {
      return;
    }
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    aUStack_78[0].fields.x = (__this->fields).previousPosition.fields.x;
    aUStack_78[0].fields.y = (__this->fields).previousPosition.fields.y;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      UStack_88.fields.y = (UStack_88.fields.y + SUB84(aUStack_78[0].fields._0_8_,4)) * 0.5;
      UStack_88.fields.x = (UStack_88.fields.x + (float)aUStack_78[0].fields._0_8_) * 0.5;
      UStack_88.fields.z = (fVar2 + (__this->fields).previousPosition.fields.z) * 0.5;
      UnityEngine_Transform__set_position(pUVar5,&UStack_88,(MethodInfo *)0x0);
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_78[0].fields.x = (pUVar3->zeroVector).fields.x;
      aUStack_78[0].fields.y = (pUVar3->zeroVector).fields.y;
      fVar14 = fVar13 - (pUVar3->zeroVector).fields.z;
      fVar12 = fVar11 - (float)aUStack_78[0].fields._0_8_;
      fVar10 = fVar9 - SUB84(aUStack_78[0].fields._0_8_,4);
      if (9.999999e-11 <= fVar10 * fVar10 + fVar12 * fVar12 + fVar14 * fVar14) {
        pUVar5 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (DAT_183442941 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183442941 = '\x01';
        }
        UStack_88.fields.y = fVar9;
        UStack_88.fields.x = fVar11;
        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
        UStack_98.fields.x = (pUVar3->forwardVector).fields.x;
        UStack_98.fields.y = (pUVar3->forwardVector).fields.y;
        UStack_98.fields.z = (pUVar3->forwardVector).fields.z;
        UStack_88.fields.z = fVar13;
        pUVar7 = UnityEngine_Quaternion__LookRotation
                           (aUStack_78,&UStack_98,&UStack_88,(MethodInfo *)0x0);
        if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_1805c8d91;
        aUStack_78[0].fields.x = (pUVar7->fields).x;
        aUStack_78[0].fields.y = (pUVar7->fields).y;
        aUStack_78[0].fields.z = (pUVar7->fields).z;
        aUStack_78[0].fields.w = (pUVar7->fields).w;
        UnityEngine_Transform__set_rotation(pUVar5,aUStack_78,(MethodInfo *)0x0);
      }
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
        UStack_88.fields.y = fVar8;
        UStack_88.fields.x = (__this->fields).thickness;
        UStack_88.fields.z = 1.0;
        UnityEngine_Transform__set_localScale(pUVar5,&UStack_88,(MethodInfo *)0x0);
        (__this->fields).previousPosition.fields.x = (float)uVar1;
        (__this->fields).previousPosition.fields.y = SUB84(uVar1,4);
        (__this->fields).previousPosition.fields.z = fVar2;
        return;
      }
    }
  }
LAB_1805c8d91:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SimpleTrailQuad :: public void .ctor() { } | RVA 0x49C2E0 | VA 0x18049C2E0 | Ghidra 函数: SimpleTrailQuad$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SimpleTrailQuad___ctor__ICF2(SimpleTrailQuad_o *__this,MethodInfo *method)

{
  (__this->fields).thickness = 0.1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
