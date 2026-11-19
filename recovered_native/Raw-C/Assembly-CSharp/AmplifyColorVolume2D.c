/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColorVolume2D :: private void OnTriggerEnter2D(Collider2D other) { } | RVA 0x398090 | VA 0x180398090 | Ghidra 函数: AmplifyColorVolume2D$$OnTriggerEnter2D ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolume2D__OnTriggerEnter2D
               (AmplifyColorVolume2D_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  longlong lVar1;
  AmplifyColorEffect_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183441c35 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c35 = '\x01';
  }
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)other,
                   (MethodInfo_8B6A30 *)
                   Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if ((x == (UnityEngine_Object_o *)0x0) || (lVar1 = x[1].fields.m_CachedPtr, lVar1 == 0))
      goto LAB_180398173;
      if (*(char *)(lVar1 + 0x60) != '\0') {
        uVar4 = UnityEngine_LayerMask__op_Implicit__ICF2
                          ((UnityEngine_LayerMask_o)
                           ((UnityEngine_LayerMask_Fields *)(lVar1 + 0x70))->m_Mask,
                           (MethodInfo *)0x0);
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180398173;
        uVar5 = UnityEngine_GameObject__get_layer(__this_01,(MethodInfo *)0x0);
        if ((uVar4 >> (uVar5 & 0x1f) & 1) != 0) {
          __this_00 = (AmplifyColorEffect_o *)x[1].fields.m_CachedPtr;
          if (__this_00 == (AmplifyColorEffect_o *)0x0) goto LAB_180398173;
          AmplifyColorEffect__EnterVolume
                    (__this_00,(AmplifyColorVolumeBase_o *)__this,(MethodInfo *)0x0);
        }
      }
    }
    return;
  }
LAB_180398173:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorVolume2D :: private void OnTriggerExit2D(Collider2D other) { } | RVA 0x398180 | VA 0x180398180 | Ghidra 函数: AmplifyColorVolume2D$$OnTriggerExit2D ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolume2D__OnTriggerExit2D
               (AmplifyColorVolume2D_o *__this,UnityEngine_Collider2D_o *other,MethodInfo *method)

{
  longlong lVar1;
  AmplifyColorEffect_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183441c36 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c36 = '\x01';
  }
  if (other != (UnityEngine_Collider2D_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)other,
                   (MethodInfo_8B6A30 *)
                   Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy2D>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if ((x == (UnityEngine_Object_o *)0x0) || (lVar1 = x[1].fields.m_CachedPtr, lVar1 == 0))
      goto LAB_180398263;
      if (*(char *)(lVar1 + 0x60) != '\0') {
        uVar4 = UnityEngine_LayerMask__op_Implicit__ICF2
                          ((UnityEngine_LayerMask_o)
                           ((UnityEngine_LayerMask_Fields *)(lVar1 + 0x70))->m_Mask,
                           (MethodInfo *)0x0);
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_180398263;
        uVar5 = UnityEngine_GameObject__get_layer(__this_01,(MethodInfo *)0x0);
        if ((uVar4 >> (uVar5 & 0x1f) & 1) != 0) {
          __this_00 = (AmplifyColorEffect_o *)x[1].fields.m_CachedPtr;
          if (__this_00 == (AmplifyColorEffect_o *)0x0) goto LAB_180398263;
          AmplifyColorEffect__ExitVolume
                    (__this_00,(AmplifyColorVolumeBase_o *)__this,(MethodInfo *)0x0);
        }
      }
    }
    return;
  }
LAB_180398263:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorVolume2D :: public void .ctor() { } | RVA 0x398270 | VA 0x180398270 | Ghidra 函数: AmplifyColorVolume$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolume___ctor__ICF2(AmplifyColorVolume_o *__this,MethodInfo *method)

{
  AmplifyColorVolumeBase___ctor((AmplifyColorVolumeBase_o *)__this,(MethodInfo *)0x0);
  return;
}
