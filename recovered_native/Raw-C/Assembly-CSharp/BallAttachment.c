/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BallAttachment :: public void Attach(BallObj b) { } | RVA 0x590110 | VA 0x180590110 | Ghidra 函数: BallAttachment$$Attach ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallAttachment__Attach(BallAttachment_o *__this,BallObj_o *b,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Transform_o *p;
  UnityEngine_Vector3_StaticFields *pUVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector3_o UStack_18;
  
  (__this->fields).TgtBall = b;
  thunk_FUN_180331db0(&(__this->fields).TgtBall);
  pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (b != (BallObj_o *)0x0) {
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(pUVar2,p,(MethodInfo *)0x0);
      pUVar2 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (DAT_183441b81 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441b81 = '\x01';
      }
      pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = (pUVar3->zeroVector).fields.x;
        UStack_18.fields.y = (pUVar3->zeroVector).fields.y;
        UStack_18.fields.z = (pUVar3->zeroVector).fields.z;
        UnityEngine_Transform__set_localPosition(pUVar2,&UStack_18,(MethodInfo *)0x0);
        if ((b->fields)._isBaby == false) {
          pUVar2 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_18.fields.x = (pUVar3->oneVector).fields.x;
          UStack_18.fields.y = (pUVar3->oneVector).fields.y;
          fVar5 = 1.1;
          fVar4 = (float)UStack_18.fields._0_8_;
        }
        else {
          pUVar2 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_18.fields.x = (pUVar3->oneVector).fields.x;
          UStack_18.fields.y = (pUVar3->oneVector).fields.y;
          fVar5 = 0.75;
          fVar4 = (float)UStack_18.fields._0_8_;
        }
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.y = SUB84(UStack_18.fields._0_8_,4) * fVar5;
          UStack_18.fields.x = fVar4 * fVar5;
          UStack_18.fields.z = (pUVar3->oneVector).fields.z * fVar5;
          UnityEngine_Transform__set_localScale(pUVar2,&UStack_18,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallAttachment :: public void OnAboutToRemove() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BallAttachment :: public void DetachAndRemove() { } | RVA 0x5902C0 | VA 0x1805902C0 | Ghidra 函数: BallAttachment$$DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BallAttachment__DetachAndRemove(BallAttachment_o *__this,MethodInfo *method)

{
  FXMgr_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442917 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183442917 = '\x01';
  }
  __this_00 = FXMgr_TypeInfo->static_fields->I;
  if (__this_00 != (FXMgr_o *)0x0) {
    FXMgr__RemoveBallAttachment(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BallAttachment :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
