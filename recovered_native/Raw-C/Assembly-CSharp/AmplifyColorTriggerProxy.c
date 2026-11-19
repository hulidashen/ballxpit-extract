/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColorTriggerProxy :: private void Start() { } | RVA 0x397FC0 | VA 0x180397FC0 | Ghidra 函数: AmplifyColorTriggerProxy$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorTriggerProxy__Start(AmplifyColorTriggerProxy_o *__this,MethodInfo *method)

{
  UnityEngine_Collider_o *__this_00;
  code *pcVar1;
  UnityEngine_SphereCollider_o *pUVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  
  if (DAT_183441c31 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Rigidbody>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SphereCollider>__);
    DAT_183441c31 = '\x01';
  }
  pUVar2 = (UnityEngine_SphereCollider_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<SphereCollider>__);
  (__this->fields).sphereCollider = pUVar2;
  thunk_FUN_180331db0(&(__this->fields).sphereCollider,pUVar2);
  pUVar2 = (__this->fields).sphereCollider;
  if (pUVar2 != (UnityEngine_SphereCollider_o *)0x0) {
    UnityEngine_SphereCollider__set_radius(pUVar2,0.01,(MethodInfo *)0x0);
    __this_00 = (UnityEngine_Collider_o *)(__this->fields).sphereCollider;
    if (__this_00 != (UnityEngine_Collider_o *)0x0) {
      UnityEngine_Collider__set_isTrigger(__this_00,true,(MethodInfo *)0x0);
      pUVar3 = (UnityEngine_Rigidbody_o *)
               UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)__this,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<Rigidbody>__);
      (__this->fields).rigidBody = pUVar3;
      thunk_FUN_180331db0(&(__this->fields).rigidBody);
      pUVar3 = (__this->fields).rigidBody;
      if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
        UnityEngine_Rigidbody__set_useGravity(pUVar3,false,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).rigidBody;
        if (pUVar3 != (UnityEngine_Rigidbody_o *)0x0) {
          UnityEngine_Rigidbody__set_isKinematic(pUVar3,true,(MethodInfo *)0x0);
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

/* ==================== AmplifyColorTriggerProxy :: private void LateUpdate() { } | RVA 0x397E40 | VA 0x180397E40 | Ghidra 函数: AmplifyColorTriggerProxy$$LateUpdate__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorTriggerProxy__LateUpdate__ICF2
               (AmplifyColorTriggerProxy_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Quaternion_o *pUVar5;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  pUVar1 = (__this->fields).super.Reference;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position
                       ((UnityEngine_Vector3_o *)&UStack_18,pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UStack_28.fields.x = (pUVar4->fields).x;
      UStack_28.fields.y = (pUVar4->fields).y;
      UStack_28.fields.z = (pUVar4->fields).z;
      UnityEngine_Transform__set_position(pUVar3,&UStack_28,(MethodInfo *)0x0);
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).super.Reference;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = UnityEngine_Transform__get_rotation(&UStack_18,pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.x = (pUVar5->fields).x;
          UStack_18.fields.y = (pUVar5->fields).y;
          UStack_18.fields.z = (pUVar5->fields).z;
          UStack_18.fields.w = (pUVar5->fields).w;
          UnityEngine_Transform__set_rotation(pUVar3,&UStack_18,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorTriggerProxy :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
