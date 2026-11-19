/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VillageCharacterAnimation :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== VillageCharacterAnimation :: private void Breath() { } | RVA 0x5D9DB0 | VA 0x1805D9DB0 | Ghidra 函数: VillageCharacterAnimation$$Breath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VillageCharacterAnimation__Breath(VillageCharacterAnimation_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  fVar6 = (__this->fields).speed;
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3,(MethodInfo *)0x0);
    fVar1 = (pUVar4->fields).x;
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3,(MethodInfo *)0x0);
      fVar6 = (float)FUN_18034ca70(fVar6 * fVar5 + fVar1 + (pUVar4->fields).y);
      (__this->fields).scale.fields.y = fVar6 * (__this->fields).intensity + 1.0;
      fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar6 = (__this->fields).speed;
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3,(MethodInfo *)0x0);
        fVar1 = (pUVar4->fields).x;
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3,(MethodInfo *)0x0);
          fVar6 = (float)FUN_18034ca70(fVar6 * fVar5 + fVar1 + (pUVar4->fields).y);
          (__this->fields).scale.fields.x = 1.0 - fVar6 * (__this->fields).intensity * 0.5;
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          fVar6 = (__this->fields).scaleFactor;
          aUStack_58[0].fields.x = (__this->fields).scale.fields.x;
          aUStack_58[0].fields.y = (__this->fields).scale.fields.y;
          fVar5 = (float)aUStack_58[0].fields._0_8_;
          aUStack_58[0].fields.z = fVar6 * (__this->fields).scale.fields.z;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            aUStack_58[0].fields.y = fVar6 * SUB84(aUStack_58[0].fields._0_8_,4);
            aUStack_58[0].fields.x = fVar6 * fVar5;
            UnityEngine_Transform__set_localScale(pUVar3,aUStack_58,(MethodInfo *)0x0);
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

/* ==================== VillageCharacterAnimation :: private void Dance() { } | RVA 0x5D9F60 | VA 0x1805D9F60 | Ghidra 函数: VillageCharacterAnimation$$Dance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VillageCharacterAnimation__Dance(VillageCharacterAnimation_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Quaternion_o UStack_78;
  UnityEngine_Quaternion_o aUStack_68 [6];
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_localRotation(aUStack_68,pUVar3,(MethodInfo *)0x0);
    aUStack_68[0].fields.x = (pUVar4->fields).x;
    aUStack_68[0].fields.y = (pUVar4->fields).y;
    aUStack_68[0].fields.z = (pUVar4->fields).z;
    aUStack_68[0].fields.w = (pUVar4->fields).w;
    pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad
                       ((UnityEngine_Vector3_o *)&UStack_78,aUStack_68,(MethodInfo *)0x0);
    aUStack_68[0].fields.x = (pUVar5->fields).x;
    aUStack_68[0].fields.y = (pUVar5->fields).y;
    UStack_78.fields.z = (pUVar5->fields).z * 57.29578;
    UStack_78.fields.y = SUB84(aUStack_68[0].fields._0_8_,4) * 57.29578;
    UStack_78.fields.x = (float)aUStack_68[0].fields._0_8_ * 57.29578;
    pUVar5 = UnityEngine_Quaternion__Internal_MakePositive
                       ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Vector3_o *)&UStack_78,
                        (MethodInfo *)0x0);
    UStack_78.fields.x = (pUVar5->fields).x;
    UStack_78.fields.y = (pUVar5->fields).y;
    UStack_78.fields.z = (pUVar5->fields).z;
    (__this->fields).rotation.fields.x = (float)UStack_78.fields._0_8_;
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localRotation(aUStack_68,pUVar3,(MethodInfo *)0x0);
      UStack_78.fields.x = (pUVar4->fields).x;
      UStack_78.fields.y = (pUVar4->fields).y;
      UStack_78.fields.z = (pUVar4->fields).z;
      UStack_78.fields.w = (pUVar4->fields).w;
      pUVar5 = UnityEngine_Quaternion__Internal_ToEulerRad
                         ((UnityEngine_Vector3_o *)aUStack_68,&UStack_78,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar5->fields).x;
      uVar1._4_4_ = (pUVar5->fields).y;
      UStack_78.fields.z = (pUVar5->fields).z * 57.29578;
      UStack_78.fields.y = (float)((ulonglong)uVar1 >> 0x20) * 57.29578;
      UStack_78.fields.x = (float)uVar1 * 57.29578;
      pUVar5 = UnityEngine_Quaternion__Internal_MakePositive
                         ((UnityEngine_Vector3_o *)aUStack_68,(UnityEngine_Vector3_o *)&UStack_78,
                          (MethodInfo *)0x0);
      UStack_78.fields.x = (pUVar5->fields).x;
      UStack_78.fields.y = (pUVar5->fields).y;
      UStack_78.fields.z = (pUVar5->fields).z;
      (__this->fields).rotation.fields.y = SUB84(UStack_78.fields._0_8_,4);
      fVar7 = (__this->fields).angle;
      fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar6 = (float)FUN_18034ca70(fVar6 * (__this->fields).speed);
      fVar9 = (float)((uint)fVar7 ^ 0x80000000);
      fVar7 = fVar7 - fVar9;
      fVar8 = (fVar6 + 1.0) * 0.5;
      fVar6 = (float)FUN_18034bf80(fVar7 / 360.0);
      fVar7 = fVar7 - fVar6 * 360.0;
      if (fVar7 < 0.0) {
        fVar7 = 0.0;
      }
      else if (360.0 < fVar7) {
        fVar7 = 360.0;
      }
      if (180.0 < fVar7) {
        fVar7 = fVar7 - 360.0;
      }
      if (fVar8 < 0.0) {
        fVar8 = 0.0;
      }
      else if (1.0 < fVar8) {
        fVar8 = 1.0;
      }
      (__this->fields).rotation.fields.z = fVar8 * fVar7 + fVar9;
      fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar7 = (__this->fields).speed;
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_68,pUVar3,(MethodInfo *)0x0);
        fVar8 = (pUVar5->fields).x;
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          fVar7 = fVar7 * fVar6;
          pUVar5 = UnityEngine_Transform__get_position
                             ((UnityEngine_Vector3_o *)aUStack_68,pUVar3,(MethodInfo *)0x0);
          fVar7 = (float)FUN_18034ca70(fVar7 + fVar7 + fVar8 + (pUVar5->fields).y);
          (__this->fields).scale.fields.y = fVar7 * (__this->fields).intensity + 1.0;
          fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          fVar7 = (__this->fields).speed;
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            pUVar5 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)aUStack_68,pUVar3,(MethodInfo *)0x0);
            fVar8 = (pUVar5->fields).x;
            pUVar3 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              fVar7 = fVar7 * fVar6;
              pUVar5 = UnityEngine_Transform__get_position
                                 ((UnityEngine_Vector3_o *)aUStack_68,pUVar3,(MethodInfo *)0x0);
              fVar7 = (float)FUN_18034ca70(fVar7 + fVar7 + fVar8 + (pUVar5->fields).y);
              (__this->fields).scale.fields.x = 1.0 - fVar7 * (__this->fields).intensity * 0.5;
              pUVar3 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              fVar7 = (__this->fields).scaleFactor;
              aUStack_68[0].fields.x = (__this->fields).scale.fields.x;
              aUStack_68[0].fields.y = (__this->fields).scale.fields.y;
              if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                UStack_78.fields.y = SUB84(aUStack_68[0].fields._0_8_,4) * fVar7;
                UStack_78.fields.x = (float)aUStack_68[0].fields._0_8_ * fVar7;
                UStack_78.fields.z = (__this->fields).scale.fields.z * fVar7;
                UnityEngine_Transform__set_localScale
                          (pUVar3,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0);
                pUVar3 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
                aUStack_68[0].fields.x = (__this->fields).rotation.fields.x;
                aUStack_68[0].fields.y = (__this->fields).rotation.fields.y;
                UStack_78.fields.z = (__this->fields).rotation.fields.z * 0.01745329;
                UStack_78.fields.y = SUB84(aUStack_68[0].fields._0_8_,4) * 0.01745329;
                UStack_78.fields.x = (float)aUStack_68[0].fields._0_8_ * 0.01745329;
                pUVar4 = UnityEngine_Quaternion__Internal_FromEulerRad
                                   (aUStack_68,(UnityEngine_Vector3_o *)&UStack_78,(MethodInfo *)0x0
                                   );
                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_68[0].fields.x = (pUVar4->fields).x;
                  aUStack_68[0].fields.y = (pUVar4->fields).y;
                  aUStack_68[0].fields.z = (pUVar4->fields).z;
                  aUStack_68[0].fields.w = (pUVar4->fields).w;
                  UnityEngine_Transform__set_localRotation(pUVar3,aUStack_68,(MethodInfo *)0x0);
                  return;
                }
              }
            }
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

/* ==================== VillageCharacterAnimation :: private void Update() { } | RVA 0x5DA370 | VA 0x1805DA370 | Ghidra 函数: VillageCharacterAnimation$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VillageCharacterAnimation__Update(VillageCharacterAnimation_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).behaviour;
  if (iVar1 == 0) {
    VillageCharacterAnimation__Breath(__this,(MethodInfo *)0x0);
    return;
  }
  if (iVar1 == 1) {
    VillageCharacterAnimation__Dance(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== VillageCharacterAnimation :: public void .ctor() { } | RVA 0x5DA390 | VA 0x1805DA390 | Ghidra 函数: VillageCharacterAnimation$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VillageCharacterAnimation___ctor(VillageCharacterAnimation_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  (__this->fields).speed = 1.0;
  (__this->fields).intensity = 0.1;
  (__this->fields).angle = 30.0;
  (__this->fields).scaleFactor = 0.9;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).scale.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).scale.fields.y = fVar3;
  (__this->fields).scale.fields.z = fVar1;
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->zeroVector).fields.y;
  fVar1 = (pUVar2->zeroVector).fields.z;
  (__this->fields).rotation.fields.x = (pUVar2->zeroVector).fields.x;
  (__this->fields).rotation.fields.y = fVar3;
  (__this->fields).rotation.fields.z = fVar1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
