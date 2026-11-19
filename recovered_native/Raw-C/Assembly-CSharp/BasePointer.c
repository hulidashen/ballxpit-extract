/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BasePointer :: private void Awake() { } | RVA 0x4F8E70 | VA 0x1804F8E70 | Ghidra 函数: BasePointer$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePointer__Awake(BasePointer_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183442550 == '\0') {
    FUN_1802b54c0(&BasePointer_TypeInfo);
    DAT_183442550 = '\x01';
  }
  BasePointer_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)BasePointer_TypeInfo->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== BasePointer :: public void HoverBuilding(BuildingObj b) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BasePointer :: public void HoverSpace(int x, int y) { } | RVA 0x4F8F20 | VA 0x1804F8F20 | Ghidra 函数: BasePointer$$HoverSpace ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePointer__HoverSpace(BasePointer_o *__this,int32_t x,int32_t y,MethodInfo *method)

{
  UnityEngine_Quaternion_StaticFields *pUVar1;
  GridMgr_o *__this_00;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_01;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_183442551 == '\0') {
    FUN_1802b54c0(&GridMgr_TypeInfo);
    DAT_183442551 = '\x01';
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,true,(MethodInfo *)0x0);
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2
                (pUVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (DAT_183441ca0 == '\0') {
        FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
        DAT_183441ca0 = '\x01';
      }
      pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        UStack_18.fields.x = (pUVar1->identityQuaternion).fields.x;
        UStack_18.fields.y = (pUVar1->identityQuaternion).fields.y;
        UStack_18.fields.z = (pUVar1->identityQuaternion).fields.z;
        UStack_18.fields.w = (pUVar1->identityQuaternion).fields.w;
        UnityEngine_Transform__set_localRotation(pUVar3,&UStack_18,(MethodInfo *)0x0);
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_00 = GridMgr_TypeInfo->static_fields->I;
        if (__this_00 != (GridMgr_o *)0x0) {
          pUVar4 = GridMgr__GetWorldPos
                             ((UnityEngine_Vector3_o *)&UStack_18,__this_00,(float)x,(float)y,1.0,
                              1.0,-1.0,-1.0,(MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            UStack_28.fields.x = (pUVar4->fields).x;
            UStack_28.fields.y = (pUVar4->fields).y;
            UStack_28.fields.z = (pUVar4->fields).z;
            UnityEngine_Transform__set_position(pUVar3,&UStack_28,(MethodInfo *)0x0);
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

/* ==================== BasePointer :: public void Hide() { } | RVA 0x4F8ED0 | VA 0x1804F8ED0 | Ghidra 函数: BasePointer$$Hide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasePointer__Hide(BasePointer_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2
              (__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BasePointer :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
