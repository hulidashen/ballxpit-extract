/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== AmplifyColorVolume :: private void OnTriggerEnter(Collider other) { } | RVA 0x3987E0 | VA 0x1803987E0 | Ghidra 函数: AmplifyColorVolume$$OnTriggerEnter ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolume__OnTriggerEnter
               (AmplifyColorVolume_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  longlong lVar1;
  AmplifyColorEffect_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183441c33 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c33 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)other,
                   (MethodInfo_8B6A30 *)
                   Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if ((x == (UnityEngine_Object_o *)0x0) || (lVar1 = x[1].fields.m_CachedPtr, lVar1 == 0))
      goto LAB_1803988c3;
      if (*(char *)(lVar1 + 0x60) != '\0') {
        uVar4 = UnityEngine_LayerMask__op_Implicit__ICF2
                          ((UnityEngine_LayerMask_o)
                           ((UnityEngine_LayerMask_Fields *)(lVar1 + 0x70))->m_Mask,
                           (MethodInfo *)0x0);
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803988c3;
        uVar5 = UnityEngine_GameObject__get_layer(__this_01,(MethodInfo *)0x0);
        if ((uVar4 >> (uVar5 & 0x1f) & 1) != 0) {
          __this_00 = (AmplifyColorEffect_o *)x[1].fields.m_CachedPtr;
          if (__this_00 == (AmplifyColorEffect_o *)0x0) goto LAB_1803988c3;
          AmplifyColorEffect__EnterVolume
                    (__this_00,(AmplifyColorVolumeBase_o *)__this,(MethodInfo *)0x0);
        }
      }
    }
    return;
  }
LAB_1803988c3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorVolume :: private void OnTriggerExit(Collider other) { } | RVA 0x3988D0 | VA 0x1803988D0 | Ghidra 函数: AmplifyColorVolume$$OnTriggerExit ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolume__OnTriggerExit
               (AmplifyColorVolume_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  longlong lVar1;
  AmplifyColorEffect_o *__this_00;
  code *pcVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183441c34 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441c34 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    x = (UnityEngine_Object_o *)
        UnityEngine_Component__GetComponent<object>
                  ((UnityEngine_Component_o *)other,
                   (MethodInfo_8B6A30 *)
                   Method_UnityEngine_Component_GetComponent<AmplifyColorTriggerProxy>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if ((x == (UnityEngine_Object_o *)0x0) || (lVar1 = x[1].fields.m_CachedPtr, lVar1 == 0))
      goto LAB_1803989b3;
      if (*(char *)(lVar1 + 0x60) != '\0') {
        uVar4 = UnityEngine_LayerMask__op_Implicit__ICF2
                          ((UnityEngine_LayerMask_o)
                           ((UnityEngine_LayerMask_Fields *)(lVar1 + 0x70))->m_Mask,
                           (MethodInfo *)0x0);
        __this_01 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803989b3;
        uVar5 = UnityEngine_GameObject__get_layer(__this_01,(MethodInfo *)0x0);
        if ((uVar4 >> (uVar5 & 0x1f) & 1) != 0) {
          __this_00 = (AmplifyColorEffect_o *)x[1].fields.m_CachedPtr;
          if (__this_00 == (AmplifyColorEffect_o *)0x0) goto LAB_1803989b3;
          AmplifyColorEffect__ExitVolume
                    (__this_00,(AmplifyColorVolumeBase_o *)__this,(MethodInfo *)0x0);
        }
      }
    }
    return;
  }
LAB_1803989b3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== AmplifyColorVolume :: public void .ctor() { } | RVA 0x398270 | VA 0x180398270 | Ghidra 函数: AmplifyColorVolume$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AmplifyColorVolume___ctor__ICF2(AmplifyColorVolume_o *__this,MethodInfo *method)

{
  AmplifyColorVolumeBase___ctor((AmplifyColorVolumeBase_o *)__this,(MethodInfo *)0x0);
  return;
}
