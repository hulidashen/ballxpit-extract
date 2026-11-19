/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: public void Apply(ThemedElement.ElementInfo[] elementInfo) { } | RVA 0x62DC80 | VA 0x18062DC80 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_o *__this,
               Rewired_UI_ControlMapper_ThemedElement_ElementInfo_array *elementInfo,
               MethodInfo *method)

{
  code *pcVar1;
  uint uVar2;
  Rewired_UI_ControlMapper_ThemedElement_ElementInfo_o **ppRVar3;
  
  if (elementInfo != (Rewired_UI_ControlMapper_ThemedElement_ElementInfo_array *)0x0) {
    ppRVar3 = elementInfo->m_Items;
    for (uVar2 = 0; (int)uVar2 < *(int *)&elementInfo->max_length; uVar2 = uVar2 + 1) {
      if (*(uint *)&elementInfo->max_length <= uVar2) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      if (*ppRVar3 != (Rewired_UI_ControlMapper_ThemedElement_ElementInfo_o *)0x0) {
        Rewired_UI_ControlMapper_ThemeSettings__Apply
                  (__this,((*ppRVar3)->fields)._themeClass,((*ppRVar3)->fields)._component,
                   (MethodInfo *)0x0);
      }
      ppRVar3 = ppRVar3 + 1;
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: private void Apply(string themeClass, Component component) { } | RVA 0x62D770 | VA 0x18062D770 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$Apply ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_o *__this,System_String_o *themeClass,
               UnityEngine_Component_o *component,MethodInfo *method)

{
  byte bVar1;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  bool bVar9;
  longlong lVar10;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Image_o *pUVar11;
  UnityEngine_UI_Image_o *item;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_183442e8d == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_Text_TypeInfo);
    FUN_1802b54c0(&Rewired_UI_ControlMapper_UIImageHelper_TypeInfo);
    DAT_183442e8d = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  item = (UnityEngine_UI_Image_o *)0x0;
  bVar9 = false;
  pUVar11 = item;
  if (component != (UnityEngine_Component_o *)0x0) {
    bVar1 = (UnityEngine_UI_Selectable_TypeInfo->_2).naturalAligment;
    if (((component->klass->_2).naturalAligment < bVar1) ||
       (bVar8 = true,
       (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_UI_Selectable_TypeInfo)) {
      bVar8 = bVar9;
    }
    pUVar11 = (UnityEngine_UI_Image_o *)0x0;
    if (bVar8) {
      pUVar11 = (UnityEngine_UI_Image_o *)component;
    }
  }
  bVar8 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar8) {
    if (component != (UnityEngine_Component_o *)0x0) {
      bVar1 = (UnityEngine_UI_Selectable_TypeInfo->_2).naturalAligment;
      if (((component->klass->_2).naturalAligment < bVar1) ||
         (item = (UnityEngine_UI_Image_o *)component,
         (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_UI_Selectable_TypeInfo)) {
        FUN_1802b4830(component);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
    }
    Rewired_UI_ControlMapper_ThemeSettings__Apply
              (__this,themeClass,(UnityEngine_UI_Selectable_o *)item,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar11 = item;
    if (component != (UnityEngine_Component_o *)0x0) {
      bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
      if (((component->klass->_2).naturalAligment < bVar1) ||
         (bVar8 = true,
         (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
        bVar8 = bVar9;
      }
      if (bVar8) {
        pUVar11 = (UnityEngine_UI_Image_o *)component;
      }
    }
    bVar8 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                      );
    if (bVar8) {
      if (component != (UnityEngine_Component_o *)0x0) {
        bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
        if (((component->klass->_2).naturalAligment < bVar1) ||
           (item = (UnityEngine_UI_Image_o *)component,
           (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
          FUN_1802b4830(component);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
      }
      Rewired_UI_ControlMapper_ThemeSettings__Apply(__this,themeClass,item,(MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar11 = item;
      if (component != (UnityEngine_Component_o *)0x0) {
        bVar1 = (UnityEngine_UI_Text_TypeInfo->_2).naturalAligment;
        if (((component->klass->_2).naturalAligment < bVar1) ||
           (bVar8 = true,
           (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)UnityEngine_UI_Text_TypeInfo)) {
          bVar8 = bVar9;
        }
        if (bVar8) {
          pUVar11 = (UnityEngine_UI_Image_o *)component;
        }
      }
      bVar8 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar8) {
        if (component != (UnityEngine_Component_o *)0x0) {
          bVar1 = (UnityEngine_UI_Text_TypeInfo->_2).naturalAligment;
          if (((component->klass->_2).naturalAligment < bVar1) ||
             (item = (UnityEngine_UI_Image_o *)component,
             (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)UnityEngine_UI_Text_TypeInfo)) {
            FUN_1802b4830(component);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
        Rewired_UI_ControlMapper_ThemeSettings__Apply
                  (__this,themeClass,(UnityEngine_UI_Text_o *)item,(MethodInfo *)0x0);
      }
      else {
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar11 = item;
        if (component != (UnityEngine_Component_o *)0x0) {
          bVar1 = (Rewired_UI_ControlMapper_UIImageHelper_TypeInfo->_2).naturalAligment;
          if (((component->klass->_2).naturalAligment < bVar1) ||
             (bVar8 = true,
             (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
             (Il2CppClass *)Rewired_UI_ControlMapper_UIImageHelper_TypeInfo)) {
            bVar8 = bVar9;
          }
          if (bVar8) {
            pUVar11 = (UnityEngine_UI_Image_o *)component;
          }
        }
        bVar9 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pUVar11,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar9) {
          if (component != (UnityEngine_Component_o *)0x0) {
            bVar1 = (Rewired_UI_ControlMapper_UIImageHelper_TypeInfo->_2).naturalAligment;
            if (((component->klass->_2).naturalAligment < bVar1) ||
               (item = (UnityEngine_UI_Image_o *)component,
               (component->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
               (Il2CppClass *)Rewired_UI_ControlMapper_UIImageHelper_TypeInfo)) {
              FUN_1802b4830(component);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          if (DAT_183442e91 == '\0') {
            FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
            DAT_183442e91 = '\x01';
          }
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (!bVar9) {
            pRVar2 = (__this->fields)._invertToggle;
            if ((pRVar2 != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) &&
               (item != (UnityEngine_UI_Image_o *)0x0)) {
              pUVar3 = (item->fields).super.super.m_Material;
              fVar5 = (pRVar2->fields)._color.fields.g;
              fVar6 = (pRVar2->fields)._color.fields.b;
              fVar7 = (pRVar2->fields)._color.fields.a;
              if (pUVar3 != (UnityEngine_Material_o *)0x0) {
                *(float *)&(pUVar3->fields).super.m_CachedPtr = (pRVar2->fields)._color.fields.r;
                *(float *)((longlong)&(pUVar3->fields).super.m_CachedPtr + 4) = fVar5;
                *(float *)&pUVar3[1].klass = fVar6;
                *(float *)((longlong)&pUVar3[1].klass + 4) = fVar7;
                lVar10 = *(longlong *)&(item->fields).super.super.m_Color.fields;
                fVar5 = (__this->fields)._invertToggleDisabledColor.fields.g;
                fVar6 = (__this->fields)._invertToggleDisabledColor.fields.b;
                fVar7 = (__this->fields)._invertToggleDisabledColor.fields.a;
                if (lVar10 != 0) {
                  bVar9 = DAT_183442ea8 == '\0';
                  *(float *)(lVar10 + 0x10) = (__this->fields)._invertToggleDisabledColor.fields.r;
                  *(float *)(lVar10 + 0x14) = fVar5;
                  *(float *)(lVar10 + 0x18) = fVar6;
                  *(float *)(lVar10 + 0x1c) = fVar7;
                  if (bVar9) {
                    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
                    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
                    DAT_183442ea8 = '\x01';
                  }
                  lVar10 = 0x20;
                  if (*(char *)&(item->fields).super.super.m_Color.fields.b == '\0') {
                    lVar10 = 0x28;
                  }
                  lVar10 = *(longlong *)((longlong)&item->klass + lVar10);
                  __this_00 = UnityEngine_Component__get_gameObject
                                        ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
                  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
                    x = (UnityEngine_Object_o *)
                        UnityEngine_GameObject__GetComponent<object>
                                  (__this_00,
                                   (MethodInfo_9017D0 *)
                                   Method_UnityEngine_GameObject_GetComponent<Image>__);
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar9 = UnityEngine_Object__op_Equality
                                      (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                    if (bVar9) {
                      return;
                    }
                    if (lVar10 != 0) {
                      if ((bool)DAT_183442ea9 == bVar9) {
                        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
                        DAT_183442ea9 = '\x01';
                      }
                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar9 = UnityEngine_Object__op_Equality
                                        (x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                      if (bVar9) {
                        return;
                      }
                      if (x != (UnityEngine_Object_o *)0x0) {
                        uStack_18 = *(undefined4 *)(lVar10 + 0x10);
                        uStack_14 = *(undefined4 *)(lVar10 + 0x14);
                        uStack_10 = *(undefined4 *)(lVar10 + 0x18);
                        uStack_c = *(undefined4 *)(lVar10 + 0x1c);
                        (**(code **)&x->klass[1]._2.naturalAligment)
                                  (x,&uStack_18,x->klass[1].vtable._0_Equals.methodPtr);
                        return;
                      }
                    }
                  }
                }
              }
            }
            FUN_1802b5710();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
        }
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: private void Apply(string themeClass, Selectable item) { } | RVA 0x62DCF0 | VA 0x18062DCF0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_o *__this,System_String_o *themeClass,
               UnityEngine_UI_Selectable_o *item,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  UnityEngine_UI_Selectable_o *pUVar5;
  Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *pRVar6;
  UnityEngine_UI_Selectable_o *x;
  
  if (DAT_183442e8e == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Button_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_Scrollbar_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_Slider_TypeInfo);
    FUN_1802b54c0(&UnityEngine_UI_Toggle_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2153);
    FUN_1802b54c0(&StringLiteral_15287);
    DAT_183442e8e = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    return;
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  x = (UnityEngine_UI_Selectable_o *)0x0;
  bVar3 = false;
  pUVar5 = x;
  if (item != (UnityEngine_UI_Selectable_o *)0x0) {
    bVar1 = (UnityEngine_UI_Button_TypeInfo->_2).naturalAligment;
    if (((item->klass->_2).naturalAligment < bVar1) ||
       (bVar4 = true,
       (item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_UI_Button_TypeInfo)) {
      bVar4 = bVar3;
    }
    pUVar5 = (UnityEngine_UI_Selectable_o *)0x0;
    if (bVar4) {
      pUVar5 = item;
    }
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    bVar3 = System_String__Equals__ICF2(themeClass,StringLiteral_15287,(MethodInfo *)0x0);
    if (bVar3) {
      pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)
               (__this->fields)._inputGridFieldSettings;
      goto LAB_18062df8e;
    }
  }
  else {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar5 = x;
    if (item != (UnityEngine_UI_Selectable_o *)0x0) {
      bVar1 = (UnityEngine_UI_Scrollbar_TypeInfo->_2).naturalAligment;
      if (((item->klass->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_UI_Scrollbar_TypeInfo)) {
        bVar4 = bVar3;
      }
      if (bVar4) {
        pUVar5 = item;
      }
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)
               (__this->fields)._scrollbarSettings;
      goto LAB_18062df8e;
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar5 = x;
    if (item != (UnityEngine_UI_Selectable_o *)0x0) {
      bVar1 = (UnityEngine_UI_Slider_TypeInfo->_2).naturalAligment;
      if (((item->klass->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_UI_Slider_TypeInfo)) {
        bVar4 = bVar3;
      }
      if (bVar4) {
        pUVar5 = item;
      }
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pRVar6 = (__this->fields)._sliderSettings;
      goto LAB_18062df8e;
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (item != (UnityEngine_UI_Selectable_o *)0x0) {
      bVar1 = (UnityEngine_UI_Toggle_TypeInfo->_2).naturalAligment;
      if (((item->klass->_2).naturalAligment < bVar1) ||
         (bVar4 = true,
         (item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
         (Il2CppClass *)UnityEngine_UI_Toggle_TypeInfo)) {
        bVar4 = bVar3;
      }
      if (bVar4) {
        x = item;
      }
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)
               (__this->fields)._selectableSettings;
      goto LAB_18062df8e;
    }
    bVar3 = System_String__Equals__ICF2(themeClass,StringLiteral_2153,(MethodInfo *)0x0);
    if (!bVar3) {
      pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)
               (__this->fields)._selectableSettings;
      goto LAB_18062df8e;
    }
  }
  pRVar6 = (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)
           (__this->fields)._buttonSettings;
LAB_18062df8e:
  if (pRVar6 != (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *)0x0) {
    (*(((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_c *)pRVar6->klass)->vtable).
      _4_Apply.methodPtr)
              (pRVar6,item,
               (((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_c *)pRVar6->klass)->
               vtable)._4_Apply.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: private void Apply(string themeClass, Image item) { } | RVA 0x62DFD0 | VA 0x18062DFD0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_o *__this,System_String_o *themeClass,
               UnityEngine_UI_Image_o *item,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  uint32_t uVar3;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar4;
  
  if (DAT_183442e8f == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15700);
    FUN_1802b54c0(&StringLiteral_2507);
    FUN_1802b54c0(&StringLiteral_2495);
    FUN_1802b54c0(&StringLiteral_18836);
    FUN_1802b54c0(&StringLiteral_2525);
    FUN_1802b54c0(&StringLiteral_15693);
    FUN_1802b54c0(&StringLiteral_2513);
    FUN_1802b54c0(&StringLiteral_72);
    FUN_1802b54c0(&StringLiteral_15686);
    FUN_1802b54c0(&StringLiteral_2501);
    FUN_1802b54c0(&StringLiteral_4633);
    FUN_1802b54c0(&StringLiteral_2519);
    DAT_183442e8f = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  uVar3 = <PrivateImplementationDetails>__ComputeStringHash(themeClass,(MethodInfo *)0x0);
  if (uVar3 < 0xa840d882) {
    if (0x27a789eb < uVar3) {
      if (uVar3 == 0x99bb56fb) {
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2507,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._calibrationDeadzone ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._calibrationDeadzone;
      }
      else if (uVar3 == 0x9b0f2144) {
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_72,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._areaBackground ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._areaBackground;
      }
      else {
        if (uVar3 != 0xa840d881) {
          return;
        }
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_15686,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._invertToggle ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._invertToggle;
      }
      goto LAB_18062e38a;
    }
    if (uVar3 != 0x654648d) {
      if (uVar3 == 0x10ebe945) {
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_4633,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._popupWindowBackground ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._popupWindowBackground;
      }
      else {
        if (uVar3 != 0x27a789eb) {
          return;
        }
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2495,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._calibrationBackground ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._calibrationBackground;
      }
      goto LAB_18062e38a;
    }
    bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_15700,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    if ((__this->fields)._buttonSettings ==
        (Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_o *)0x0) {
      return;
    }
    pRVar4 = (((__this->fields)._buttonSettings)->fields)._imageSettings;
  }
  else {
    if (uVar3 < 0xd009f527) {
      if (uVar3 == 0xb2bd8ed4) {
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_18836,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._mainWindowBackground ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._mainWindowBackground;
      }
      else if (uVar3 == 0xc6fa6270) {
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2501,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._calibrationCalibratedZeroMarker ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._calibrationCalibratedZeroMarker;
      }
      else {
        if (uVar3 != 0xd009f526) {
          return;
        }
        bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2513,(MethodInfo *)0x0);
        if (!bVar2) {
          return;
        }
        if ((__this->fields)._calibrationRawValueMarker ==
            (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
          return;
        }
        pRVar4 = (__this->fields)._calibrationRawValueMarker;
      }
      goto LAB_18062e38a;
    }
    if (uVar3 == 0xe113ee46) {
      bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2519,(MethodInfo *)0x0);
      if (!bVar2) {
        return;
      }
      if ((__this->fields)._calibrationValueMarker ==
          (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
        return;
      }
      pRVar4 = (__this->fields)._calibrationValueMarker;
      goto LAB_18062e38a;
    }
    if (uVar3 == 0xe4aac50b) {
      bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2525,(MethodInfo *)0x0);
      if (!bVar2) {
        return;
      }
      if ((__this->fields)._calibrationZeroMarker ==
          (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
        return;
      }
      pRVar4 = (__this->fields)._calibrationZeroMarker;
      goto LAB_18062e38a;
    }
    if (uVar3 != 0xe923fe81) {
      return;
    }
    bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_15693,(MethodInfo *)0x0);
    if (!bVar2) {
      return;
    }
    if ((__this->fields)._inputGridFieldSettings ==
        (Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_o *)0x0) {
      return;
    }
    pRVar4 = (((__this->fields)._inputGridFieldSettings)->fields)._imageSettings;
  }
  if (pRVar4 == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
LAB_18062e38a:
  (*(pRVar4->klass->vtable)._4_CopyTo.methodPtr)
            (pRVar4,item,(pRVar4->klass->vtable)._4_CopyTo.method);
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: private void Apply(string themeClass, Text item) { } | RVA 0x62D580 | VA 0x18062D580 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_o *__this,System_String_o *themeClass,
               UnityEngine_UI_Text_o *item,MethodInfo *method)

{
  UnityEngine_Font_o *x;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  Rewired_UI_ControlMapper_ThemeSettings_TextSettings_o *pRVar4;
  
  if (DAT_183442e90 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2153);
    FUN_1802b54c0(&StringLiteral_15287);
    DAT_183442e90 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_2153,(MethodInfo *)0x0);
    if (bVar2) {
      pRVar4 = (__this->fields)._buttonTextSettings;
    }
    else {
      bVar2 = System_String__Equals__ICF2(themeClass,StringLiteral_15287,(MethodInfo *)0x0);
      if (bVar2) {
        pRVar4 = (__this->fields)._inputGridFieldTextSettings;
      }
      else {
        pRVar4 = (__this->fields)._textSettings;
      }
    }
    if (pRVar4 == (Rewired_UI_ControlMapper_ThemeSettings_TextSettings_o *)0x0) {
LAB_18062d76a:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    x = (pRVar4->fields)._font;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      if (item == (UnityEngine_UI_Text_o *)0x0) goto LAB_18062d76a;
      UnityEngine_UI_Text__set_font(item,(pRVar4->fields)._font,(MethodInfo *)0x0);
    }
    else if (item == (UnityEngine_UI_Text_o *)0x0) goto LAB_18062d76a;
    (*(item->klass->vtable)._23_set_color.methodPtr)(item);
    UnityEngine_UI_Text__set_lineSpacing(item,(pRVar4->fields)._lineSpacing,(MethodInfo *)0x0);
    if ((pRVar4->fields)._sizeMultiplier != 1.0) {
      iVar3 = UnityEngine_UI_Text__get_fontSize(item,(MethodInfo *)0x0);
      UnityEngine_UI_Text__set_fontSize
                (item,(int)((float)iVar3 * (pRVar4->fields)._sizeMultiplier),(MethodInfo *)0x0);
      iVar3 = UnityEngine_UI_Text__get_resizeTextMaxSize(item,(MethodInfo *)0x0);
      UnityEngine_UI_Text__set_resizeTextMaxSize
                (item,(int)((float)iVar3 * (pRVar4->fields)._sizeMultiplier),(MethodInfo *)0x0);
      iVar3 = UnityEngine_UI_Text__get_resizeTextMinSize(item,(MethodInfo *)0x0);
      UnityEngine_UI_Text__set_resizeTextMinSize
                (item,(int)((float)iVar3 * (pRVar4->fields)._sizeMultiplier),(MethodInfo *)0x0);
    }
    if ((pRVar4->fields)._style != 0) {
      UnityEngine_UI_Text__set_fontStyle(item,(pRVar4->fields)._style + -1,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: private void Apply(string themeClass, UIImageHelper item) { } | RVA 0x62D3E0 | VA 0x18062D3E0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_o *__this,System_String_o *themeClass,
               Rewired_UI_ControlMapper_UIImageHelper_o *item,MethodInfo *method)

{
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar1;
  Rewired_UI_ControlMapper_UIImageHelper_State_o *pRVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  longlong lVar8;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_Object_o *x;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_183442e91 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e91 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar7 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar7) {
    return;
  }
  pRVar1 = (__this->fields)._invertToggle;
  if ((pRVar1 != (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) &&
     (item != (Rewired_UI_ControlMapper_UIImageHelper_o *)0x0)) {
    pRVar2 = (item->fields).enabledState;
    fVar4 = (pRVar1->fields)._color.fields.g;
    fVar5 = (pRVar1->fields)._color.fields.b;
    fVar6 = (pRVar1->fields)._color.fields.a;
    if (pRVar2 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
      (pRVar2->fields).color.fields.r = (pRVar1->fields)._color.fields.r;
      (pRVar2->fields).color.fields.g = fVar4;
      (pRVar2->fields).color.fields.b = fVar5;
      (pRVar2->fields).color.fields.a = fVar6;
      pRVar2 = (item->fields).disabledState;
      fVar4 = (__this->fields)._invertToggleDisabledColor.fields.g;
      fVar5 = (__this->fields)._invertToggleDisabledColor.fields.b;
      fVar6 = (__this->fields)._invertToggleDisabledColor.fields.a;
      if (pRVar2 != (Rewired_UI_ControlMapper_UIImageHelper_State_o *)0x0) {
        bVar7 = DAT_183442ea8 == '\0';
        (pRVar2->fields).color.fields.r = (__this->fields)._invertToggleDisabledColor.fields.r;
        (pRVar2->fields).color.fields.g = fVar4;
        (pRVar2->fields).color.fields.b = fVar5;
        (pRVar2->fields).color.fields.a = fVar6;
        if (bVar7) {
          FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Image>__);
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442ea8 = '\x01';
        }
        lVar8 = 0x20;
        if ((item->fields).currentState == false) {
          lVar8 = 0x28;
        }
        lVar8 = *(longlong *)((longlong)&item->klass + lVar8);
        __this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)item,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
          x = (UnityEngine_Object_o *)
              UnityEngine_GameObject__GetComponent<object>
                        (__this_00,
                         (MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Image>__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar7) {
            if (lVar8 == 0) goto LAB_18062d578;
            if ((bool)DAT_183442ea9 == bVar7) {
              FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
              DAT_183442ea9 = '\x01';
            }
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
            ;
            if (!bVar7) {
              if (x == (UnityEngine_Object_o *)0x0) goto LAB_18062d578;
              uStack_18 = *(undefined4 *)(lVar8 + 0x10);
              uStack_14 = *(undefined4 *)(lVar8 + 0x14);
              uStack_10 = *(undefined4 *)(lVar8 + 0x18);
              uStack_c = *(undefined4 *)(lVar8 + 0x1c);
              (**(code **)&x->klass[1]._2.naturalAligment)
                        (x,&uStack_18,x->klass[1].vtable._0_Equals.methodPtr);
            }
          }
          return;
        }
      }
    }
  }
LAB_18062d578:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: private static FontStyle GetFontStyle(ThemeSettings.FontStyleOverride style) { } | RVA 0x62E3C0 | VA 0x18062E3C0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings$$GetFontStyle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_UI_ControlMapper_ThemeSettings__GetFontStyle(int32_t style,MethodInfo *method)

{
  return style + -1;
}

/* ==================== Rewired.UI.ControlMapper.ThemeSettings :: public void .ctor() { } | RVA 0x3A8F80 | VA 0x1803A8F80 | Ghidra 函数: ListBtnViz$$.ctor__ICF42 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ListBtnViz___ctor__ICF42(ListBtnViz_o *__this,MethodInfo *method)

{
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ThemeSettings.SelectableSettings_Base :: public Selectable.Transition get_transition() { } | RVA 0x3A79D0 | VA 0x1803A79D0 | Ghidra 函数: System.String$$get_Length__ICF193 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_String__get_Length__ICF193(System_String_o *__this,MethodInfo *method)

{
  return (__this->fields)._stringLength;
}

/* ==================== ThemeSettings.SelectableSettings_Base :: public ThemeSettings.CustomColorBlock get_selectableColors() { } | RVA 0x62CFC0 | VA 0x18062CFC0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.SelectableSettings_Base$$get_selectableColors ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *
Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__get_selectableColors
          (Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *__return_storage_ptr__,
          Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_Fields *pRVar9;
  
  fVar1 = (__this->fields)._colors.fields.m_DisabledColor.fields.r;
  fVar2 = (__this->fields)._colors.fields.m_DisabledColor.fields.g;
  fVar3 = (__this->fields)._colors.fields.m_DisabledColor.fields.b;
  fVar4 = (__this->fields)._colors.fields.m_DisabledColor.fields.a;
  fVar5 = (__this->fields)._colors.fields.m_FadeDuration;
  fVar6 = (__this->fields)._colors.fields.m_HighlightedColor.fields.r;
  fVar7 = (__this->fields)._colors.fields.m_HighlightedColor.fields.g;
  (__return_storage_ptr__->fields).m_ColorMultiplier =
       (__this->fields)._colors.fields.m_ColorMultiplier;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.r = fVar1;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.g = fVar2;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.b = fVar3;
  fVar1 = (__this->fields)._colors.fields.m_HighlightedColor.fields.b;
  fVar2 = (__this->fields)._colors.fields.m_HighlightedColor.fields.a;
  fVar3 = (__this->fields)._colors.fields.m_NormalColor.fields.r;
  fVar8 = (__this->fields)._colors.fields.m_NormalColor.fields.g;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.a = fVar4;
  (__return_storage_ptr__->fields).m_FadeDuration = fVar5;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.r = fVar6;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.g = fVar7;
  fVar4 = (__this->fields)._colors.fields.m_NormalColor.fields.b;
  fVar5 = (__this->fields)._colors.fields.m_NormalColor.fields.a;
  fVar6 = (__this->fields)._colors.fields.m_PressedColor.fields.r;
  fVar7 = (__this->fields)._colors.fields.m_PressedColor.fields.g;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.b = fVar1;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.a = fVar2;
  (__return_storage_ptr__->fields).m_NormalColor.fields.r = fVar3;
  (__return_storage_ptr__->fields).m_NormalColor.fields.g = fVar8;
  fVar1 = (__this->fields)._colors.fields.m_PressedColor.fields.b;
  fVar2 = (__this->fields)._colors.fields.m_PressedColor.fields.a;
  fVar3 = (__this->fields)._colors.fields.m_SelectedColor.fields.r;
  fVar8 = (__this->fields)._colors.fields.m_SelectedColor.fields.g;
  (__return_storage_ptr__->fields).m_NormalColor.fields.b = fVar4;
  (__return_storage_ptr__->fields).m_NormalColor.fields.a = fVar5;
  (__return_storage_ptr__->fields).m_PressedColor.fields.r = fVar6;
  (__return_storage_ptr__->fields).m_PressedColor.fields.g = fVar7;
  fVar4 = (__this->fields)._colors.fields.m_SelectedColor.fields.b;
  fVar5 = (__this->fields)._colors.fields.m_SelectedColor.fields.a;
  fVar6 = (__this->fields)._colors.fields.m_DisabledHighlightedColor.fields.r;
  fVar7 = (__this->fields)._colors.fields.m_DisabledHighlightedColor.fields.g;
  (__return_storage_ptr__->fields).m_PressedColor.fields.b = fVar1;
  (__return_storage_ptr__->fields).m_PressedColor.fields.a = fVar2;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.r = fVar3;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.g = fVar8;
  pRVar9 = &(__this->fields)._colors.fields;
  fVar1 = (pRVar9->m_DisabledHighlightedColor).fields.b;
  fVar2 = (pRVar9->m_DisabledHighlightedColor).fields.a;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.b = fVar4;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.a = fVar5;
  (__return_storage_ptr__->fields).m_DisabledHighlightedColor.fields.r = fVar6;
  (__return_storage_ptr__->fields).m_DisabledHighlightedColor.fields.g = fVar7;
  (__return_storage_ptr__->fields).m_DisabledHighlightedColor.fields.b = fVar1;
  (__return_storage_ptr__->fields).m_DisabledHighlightedColor.fields.a = fVar2;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.SelectableSettings_Base :: public ThemeSettings.CustomSpriteState get_spriteState() { } | RVA 0x62D000 | VA 0x18062D000 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.SelectableSettings_Base$$get_spriteState ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState_o *
Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__get_spriteState
          (Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState_o *__return_storage_ptr__,
          Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *__this,
          MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar2 = *(undefined4 *)((longlong)&(__this->fields)._spriteState.fields.m_DisabledSprite + 4);
  uVar3 = *(undefined4 *)&(__this->fields)._spriteState.fields.m_HighlightedSprite;
  uVar4 = *(undefined4 *)((longlong)&(__this->fields)._spriteState.fields.m_HighlightedSprite + 4);
  uVar5 = *(undefined4 *)&(__this->fields)._spriteState.fields.m_PressedSprite;
  uVar6 = *(undefined4 *)((longlong)&(__this->fields)._spriteState.fields.m_PressedSprite + 4);
  uVar7 = *(undefined4 *)&(__this->fields)._spriteState.fields.m_SelectedSprite;
  uVar8 = *(undefined4 *)((longlong)&(__this->fields)._spriteState.fields.m_SelectedSprite + 4);
  *(undefined4 *)&(__return_storage_ptr__->fields).m_DisabledSprite =
       *(undefined4 *)&(__this->fields)._spriteState.fields.m_DisabledSprite;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).m_DisabledSprite + 4) = uVar2;
  *(undefined4 *)&(__return_storage_ptr__->fields).m_HighlightedSprite = uVar3;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).m_HighlightedSprite + 4) = uVar4;
  pUVar1 = (__this->fields)._spriteState.fields.m_DisabledHighlightedSprite;
  *(undefined4 *)&(__return_storage_ptr__->fields).m_PressedSprite = uVar5;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).m_PressedSprite + 4) = uVar6;
  *(undefined4 *)&(__return_storage_ptr__->fields).m_SelectedSprite = uVar7;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).m_SelectedSprite + 4) = uVar8;
  (__return_storage_ptr__->fields).m_DisabledHighlightedSprite = pUVar1;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.SelectableSettings_Base :: public ThemeSettings.CustomAnimationTriggers get_animationTriggers() { } | RVA 0x62BF10 | VA 0x18062BF10 | Ghidra 函数: System.Net.HttpWebRequest$$get_Method__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_HttpWebRequest__get_Method__ICF20(System_Net_HttpWebRequest_o *__this,MethodInfo *method)

{
  return (__this->fields).method;
}

/* ==================== ThemeSettings.SelectableSettings_Base :: public virtual void Apply(Selectable item) { } | RVA 0x62C9D0 | VA 0x18062C9D0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.SelectableSettings_Base$$Apply ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *__this,
               UnityEngine_UI_Selectable_o *item,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  int iVar2;
  Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *pRVar3;
  UnityEngine_UI_AnimationTriggers_o *pUVar4;
  UnityEngine_UI_Graphic_o *pUVar5;
  code *pcVar6;
  System_String_c *pSVar7;
  UnityEngine_Sprite_o *pUVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_Fields *pRVar28;
  System_String_Fields SVar29;
  int iVar30;
  longlong *plVar31;
  code **ppcVar32;
  UnityEngine_UI_ColorBlock_o *pUVar33;
  System_String_c **ppSVar34;
  System_String_o *pSVar35;
  ushort uVar36;
  code *in_R9;
  longlong lVar38;
  bool bVar39;
  undefined auStack_218 [24];
  undefined8 uStack_200;
  undefined auStack_1f8 [16];
  UnityEngine_Color_Fields UStack_1e8;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float fStack_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 uStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  UnityEngine_Sprite_o *pUStack_198;
  undefined auStack_188 [20];
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  UnityEngine_Sprite_o *pUStack_168;
  float fStack_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  UnityEngine_Sprite_o *pUStack_f8;
  UnityEngine_UI_ColorBlock_o aUStack_e8 [2];
  ulonglong uVar37;
  
  if (DAT_183442e92 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
    DAT_183442e92 = '\x01';
  }
  iVar30 = (__this->fields)._transition;
  if (item == (UnityEngine_UI_Selectable_o *)0x0) goto LAB_18062cfb5;
  iVar2 = (item->fields).m_Transition;
  UnityEngine_UI_Selectable__set_transition(item,iVar30,(MethodInfo *)0x0);
  plVar31 = (longlong *)
            thunk_FUN_1802ef2d0(item,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo);
  uVar37 = 0;
  if (iVar30 == 1) {
    fStack_148 = (__this->fields)._colors.fields.m_DisabledColor.fields.a;
    fStack_140 = (__this->fields)._colors.fields.m_HighlightedColor.fields.r;
    fStack_13c = (__this->fields)._colors.fields.m_HighlightedColor.fields.g;
    bVar39 = iVar2 != 1;
    pUVar1 = *(UnityEngine_Sprite_o **)
              &(__this->fields)._colors.fields.m_DisabledHighlightedColor.fields.b;
    fVar9 = (__this->fields)._colors.fields.m_ColorMultiplier;
    fVar10 = (__this->fields)._colors.fields.m_DisabledColor.fields.r;
    fVar11 = (__this->fields)._colors.fields.m_DisabledColor.fields.g;
    fVar12 = (__this->fields)._colors.fields.m_DisabledColor.fields.b;
    fVar13 = (__this->fields)._colors.fields.m_HighlightedColor.fields.b;
    fVar14 = (__this->fields)._colors.fields.m_HighlightedColor.fields.a;
    fVar15 = (__this->fields)._colors.fields.m_NormalColor.fields.r;
    fVar16 = (__this->fields)._colors.fields.m_NormalColor.fields.g;
    fVar17 = (__this->fields)._colors.fields.m_NormalColor.fields.b;
    fVar18 = (__this->fields)._colors.fields.m_NormalColor.fields.a;
    fVar19 = (__this->fields)._colors.fields.m_PressedColor.fields.r;
    fVar20 = (__this->fields)._colors.fields.m_PressedColor.fields.g;
    fVar21 = (__this->fields)._colors.fields.m_PressedColor.fields.b;
    fVar22 = (__this->fields)._colors.fields.m_PressedColor.fields.a;
    fVar23 = (__this->fields)._colors.fields.m_SelectedColor.fields.r;
    fVar24 = (__this->fields)._colors.fields.m_SelectedColor.fields.g;
    pRVar28 = &(__this->fields)._colors.fields;
    fStack_108 = (pRVar28->m_SelectedColor).fields.b;
    fStack_104 = (__this->fields)._colors.fields.m_SelectedColor.fields.a;
    uVar27._0_4_ = (pRVar28->m_SelectedColor).fields.b;
    uVar27._4_4_ = (pRVar28->m_SelectedColor).fields.a;
    uStack_1a8._0_4_ = (pRVar28->m_SelectedColor).fields.b;
    uStack_1a8._4_4_ = (pRVar28->m_SelectedColor).fields.a;
    fVar25 = (__this->fields)._colors.fields.m_DisabledHighlightedColor.fields.r;
    fVar26 = (__this->fields)._colors.fields.m_DisabledHighlightedColor.fields.g;
    uStack_144 = 0;
    UStack_1e8.g = 0.0;
    UStack_1e8.r = fStack_148;
    UStack_1e8.b = fStack_140;
    UStack_1e8.a = fStack_13c;
    auStack_1f8._0_4_ = fVar9;
    auStack_1f8._4_4_ = fVar10;
    auStack_1f8._8_4_ = fVar11;
    auStack_1f8._12_4_ = fVar12;
    fStack_1d8 = fVar13;
    fStack_1d4 = fVar14;
    fStack_1d0 = fVar15;
    fStack_1cc = fVar16;
    fStack_1c8 = fVar17;
    fStack_1c4 = fVar18;
    fStack_1c0 = fVar19;
    fStack_1bc = fVar20;
    fStack_1b8 = fVar21;
    fStack_1b4 = fVar22;
    fStack_1b0 = fVar23;
    fStack_1ac = fVar24;
    fStack_1a0 = fVar25;
    fStack_19c = fVar26;
    pUStack_198 = pUVar1;
    fStack_100 = fVar25;
    fStack_fc = fVar26;
    pUStack_f8 = pUVar1;
    pUVar33 = Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock__op_Implicit
                        (aUStack_e8,
                         (Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *)auStack_1f8,
                         (MethodInfo *)0x0);
    auStack_1f8._0_4_ = (pUVar33->fields).m_NormalColor.fields.r;
    auStack_1f8._4_4_ = (pUVar33->fields).m_NormalColor.fields.g;
    auStack_1f8._8_4_ = (pUVar33->fields).m_NormalColor.fields.b;
    auStack_1f8._12_4_ = (pUVar33->fields).m_NormalColor.fields.a;
    UStack_1e8 = (pUVar33->fields).m_HighlightedColor.fields;
    fStack_1d8 = (pUVar33->fields).m_PressedColor.fields.r;
    fStack_1d4 = (pUVar33->fields).m_PressedColor.fields.g;
    fStack_1d0 = (pUVar33->fields).m_PressedColor.fields.b;
    fStack_1cc = (pUVar33->fields).m_PressedColor.fields.a;
    fStack_1c8 = (pUVar33->fields).m_SelectedColor.fields.r;
    fStack_1c4 = (pUVar33->fields).m_SelectedColor.fields.g;
    fStack_1c0 = (pUVar33->fields).m_SelectedColor.fields.b;
    fStack_1bc = (pUVar33->fields).m_SelectedColor.fields.a;
    fStack_1b8 = (pUVar33->fields).m_DisabledColor.fields.r;
    fStack_1b4 = (pUVar33->fields).m_DisabledColor.fields.g;
    fStack_1b0 = (pUVar33->fields).m_DisabledColor.fields.b;
    fStack_1ac = (pUVar33->fields).m_DisabledColor.fields.a;
    uStack_1a8._0_4_ = (pUVar33->fields).m_ColorMultiplier;
    uStack_1a8._4_4_ = (pUVar33->fields).m_FadeDuration;
    UnityEngine_UI_Selectable__set_colors
              (item,(UnityEngine_UI_ColorBlock_o *)auStack_1f8,(MethodInfo *)0x0);
    UStack_1e8.g = (__this->fields)._colors.fields.m_FadeDuration;
    UStack_1e8.r = fStack_148;
    UStack_1e8.b = fStack_140;
    UStack_1e8.a = fStack_13c;
    auStack_1f8._0_4_ = fVar9;
    auStack_1f8._4_4_ = fVar10;
    auStack_1f8._8_4_ = fVar11;
    auStack_1f8._12_4_ = fVar12;
    fStack_1d8 = fVar13;
    fStack_1d4 = fVar14;
    fStack_1d0 = fVar15;
    fStack_1cc = fVar16;
    fStack_1c8 = fVar17;
    fStack_1c4 = fVar18;
    fStack_1c0 = fVar19;
    fStack_1bc = fVar20;
    fStack_1b8 = fVar21;
    fStack_1b4 = fVar22;
    fStack_1b0 = fVar23;
    fStack_1ac = fVar24;
    uStack_1a8 = uVar27;
    fStack_1a0 = fVar25;
    fStack_19c = fVar26;
    pUStack_198 = pUVar1;
    pUVar33 = Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock__op_Implicit
                        (aUStack_e8,
                         (Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *)auStack_1f8,
                         (MethodInfo *)0x0);
    auStack_1f8._0_4_ = (pUVar33->fields).m_NormalColor.fields.r;
    auStack_1f8._4_4_ = (pUVar33->fields).m_NormalColor.fields.g;
    auStack_1f8._8_4_ = (pUVar33->fields).m_NormalColor.fields.b;
    auStack_1f8._12_4_ = (pUVar33->fields).m_NormalColor.fields.a;
    UStack_1e8 = (pUVar33->fields).m_HighlightedColor.fields;
    fStack_1d8 = (pUVar33->fields).m_PressedColor.fields.r;
    fStack_1d4 = (pUVar33->fields).m_PressedColor.fields.g;
    fStack_1d0 = (pUVar33->fields).m_PressedColor.fields.b;
    fStack_1cc = (pUVar33->fields).m_PressedColor.fields.a;
    fStack_1c8 = (pUVar33->fields).m_SelectedColor.fields.r;
    fStack_1c4 = (pUVar33->fields).m_SelectedColor.fields.g;
    fStack_1c0 = (pUVar33->fields).m_SelectedColor.fields.b;
    fStack_1bc = (pUVar33->fields).m_SelectedColor.fields.a;
    fStack_1b8 = (pUVar33->fields).m_DisabledColor.fields.r;
    fStack_1b4 = (pUVar33->fields).m_DisabledColor.fields.g;
    fStack_1b0 = (pUVar33->fields).m_DisabledColor.fields.b;
    fStack_1ac = (pUVar33->fields).m_DisabledColor.fields.a;
    uStack_1a8._0_4_ = (pUVar33->fields).m_ColorMultiplier;
    uStack_1a8._4_4_ = (pUVar33->fields).m_FadeDuration;
    UnityEngine_UI_Selectable__set_colors
              (item,(UnityEngine_UI_ColorBlock_o *)auStack_1f8,(MethodInfo *)0x0);
    if (plVar31 != (longlong *)0x0) {
      lVar38 = *plVar31;
      if (*(ushort *)(lVar38 + 0x12e) != 0) {
        do {
          if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)
               (*(longlong *)(lVar38 + 0xb0) + uVar37 * 0x10) ==
              Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) {
            ppcVar32 = (code **)((longlong)
                                 (*(int *)(*(longlong *)(lVar38 + 0xb0) + 8 + uVar37 * 0x10) + 3) *
                                 0x10 + 0x138 + lVar38);
            goto LAB_18062ced6;
          }
          uVar36 = (short)uVar37 + 1;
          uVar37 = (ulonglong)uVar36;
        } while (uVar36 < *(ushort *)(lVar38 + 0x12e));
      }
      ppcVar32 = (code **)FUN_1802b2550(plVar31,Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,
                                        3);
LAB_18062ced6:
      pSVar35 = (System_String_o *)auStack_218;
      auStack_218._0_8_ = CONCAT44(fStack_fc,fStack_100);
      auStack_218._8_8_ = pUStack_f8;
LAB_18062cee5:
      in_R9 = *ppcVar32;
      (*in_R9)(plVar31,pSVar35,ppcVar32[1]);
    }
  }
  else {
    bVar39 = iVar2 != iVar30;
    if (iVar30 == 2) {
      pUStack_168 = (__this->fields)._spriteState.fields.m_DisabledHighlightedSprite;
      pUVar1 = (__this->fields)._spriteState.fields.m_DisabledSprite;
      pSVar7 = (System_String_c *)(__this->fields)._spriteState.fields.m_HighlightedSprite;
      auStack_218._16_8_ = (__this->fields)._spriteState.fields.m_SelectedSprite;
      pUVar8 = (__this->fields)._spriteState.fields.m_PressedSprite;
      auStack_218._0_8_ = (System_String_c *)0x0;
      auStack_218._8_8_ = (void *)0x0;
      uStack_200 = (UnityEngine_Sprite_o *)0x0;
      auStack_188._0_8_ = pUVar1;
      auStack_188._8_8_ = pSVar7;
      thunk_FUN_180331db0(&((System_String_o *)auStack_218)->fields);
      uStack_200 = pUVar1;
      thunk_FUN_180331db0(&uStack_200);
      auStack_218._0_8_ = pSVar7;
      thunk_FUN_180331db0((System_String_o *)auStack_218);
      auStack_218._8_8_ = pUVar8;
      thunk_FUN_180331db0(&((System_String_o *)auStack_218)->monitor);
      SVar29 = (System_String_Fields)auStack_218._16_8_;
      auStack_188._0_8_ = auStack_218._0_8_;
      auStack_188._8_8_ = auStack_218._8_8_;
      auStack_188._16_4_ = auStack_218._16_4_;
      uStack_174._0_2_ = auStack_218._20_2_;
      uStack_174._2_2_ = auStack_218._22_2_;
      uStack_170 = (undefined4)uStack_200;
      uStack_16c = uStack_200._4_4_;
      auStack_218._16_8_ = SVar29;
      UnityEngine_UI_Selectable__set_spriteState
                (item,(UnityEngine_UI_SpriteState_o *)auStack_188,(MethodInfo *)0x0);
      if (plVar31 != (longlong *)0x0) {
        lVar38 = *plVar31;
        pSVar35 = (System_String_o *)
                  (__this->fields)._spriteState.fields.m_DisabledHighlightedSprite;
        if (*(ushort *)(lVar38 + 0x12e) != 0) {
          do {
            if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)
                 (*(longlong *)(lVar38 + 0xb0) + uVar37 * 0x10) ==
                Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) {
              iVar30 = *(int *)(*(longlong *)(lVar38 + 0xb0) + 8 + uVar37 * 0x10) + 1;
              goto LAB_18062cbc9;
            }
            uVar36 = (short)uVar37 + 1;
            uVar37 = (ulonglong)uVar36;
          } while (uVar36 < *(ushort *)(lVar38 + 0x12e));
        }
        ppcVar32 = (code **)FUN_1802b2550(plVar31,
                                          Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,1);
        goto LAB_18062cee5;
      }
    }
    else if (iVar30 == 3) {
      pRVar3 = (__this->fields)._animationTriggers;
      if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) ||
         (pUVar4 = (item->fields).m_AnimationTriggers,
         pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
      (pUVar4->fields).m_DisabledTrigger = (pRVar3->fields).m_DisabledTrigger;
      thunk_FUN_180331db0(&(pUVar4->fields).m_DisabledTrigger);
      pRVar3 = (__this->fields)._animationTriggers;
      if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) ||
         (pUVar4 = (item->fields).m_AnimationTriggers,
         pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
      (pUVar4->fields).m_HighlightedTrigger = (pRVar3->fields).m_HighlightedTrigger;
      thunk_FUN_180331db0(&(pUVar4->fields).m_HighlightedTrigger);
      pRVar3 = (__this->fields)._animationTriggers;
      if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) ||
         (pUVar4 = (item->fields).m_AnimationTriggers,
         pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
      (pUVar4->fields).m_NormalTrigger = (pRVar3->fields).m_NormalTrigger;
      thunk_FUN_180331db0(&pUVar4->fields);
      pRVar3 = (__this->fields)._animationTriggers;
      if ((pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) ||
         (pUVar4 = (item->fields).m_AnimationTriggers,
         pUVar4 == (UnityEngine_UI_AnimationTriggers_o *)0x0)) goto LAB_18062cfb5;
      (pUVar4->fields).m_PressedTrigger = (pRVar3->fields).m_PressedTrigger;
      thunk_FUN_180331db0(&(pUVar4->fields).m_PressedTrigger);
      if (plVar31 != (longlong *)0x0) {
        pRVar3 = (__this->fields)._animationTriggers;
        if (pRVar3 == (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0)
        goto LAB_18062cfb5;
        lVar38 = *plVar31;
        pSVar35 = (pRVar3->fields).m_DisabledHighlightedTrigger;
        if (*(ushort *)(lVar38 + 0x12e) != 0) {
LAB_18062cb91:
          if (*(Rewired_UI_ControlMapper_ICustomSelectable_c **)
               (*(longlong *)(lVar38 + 0xb0) + uVar37 * 0x10) !=
              Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo) goto code_r0x00018062cb9d;
          iVar30 = *(int *)(*(longlong *)(lVar38 + 0xb0) + 8 + uVar37 * 0x10) + 5;
LAB_18062cbc9:
          ppcVar32 = (code **)((longlong)iVar30 * 0x10 + 0x138 + lVar38);
          goto LAB_18062cee5;
        }
LAB_18062cba5:
        ppcVar32 = (code **)FUN_1802b2550(plVar31,
                                          Rewired_UI_ControlMapper_ICustomSelectable_TypeInfo,5);
        goto LAB_18062cee5;
      }
    }
  }
  if (bVar39) {
    pUVar5 = (item->fields).m_TargetGraphic;
    if (pUVar5 == (UnityEngine_UI_Graphic_o *)0x0) {
LAB_18062cfb5:
      FUN_1802b5710();
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    ppSVar34 = (System_String_c **)
               (*(pUVar5->klass->vtable)._22_get_color.methodPtr)
                         ((System_String_o *)auStack_218,pUVar5,
                          (pUVar5->klass->vtable)._22_get_color.method);
    auStack_218._0_8_ = *ppSVar34;
    auStack_218._8_8_ = ppSVar34[1];
    (*(pUVar5->klass->vtable)._47_CrossFadeColor.methodPtr)
              (pUVar5,(System_String_o *)auStack_218,0,CONCAT71((int7)((ulonglong)in_R9 >> 8),1),1,
               (pUVar5->klass->vtable)._47_CrossFadeColor.method);
  }
  return;
code_r0x00018062cb9d:
  uVar36 = (short)uVar37 + 1;
  uVar37 = (ulonglong)uVar36;
  if (*(ushort *)(lVar38 + 0x12e) <= uVar36) goto LAB_18062cba5;
  goto LAB_18062cb91;
}

/* ==================== ThemeSettings.SelectableSettings_Base :: protected void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ThemeSettings.SelectableSettings :: public ThemeSettings.ImageSettings get_imageSettings() { } | RVA 0x62BEC0 | VA 0x18062BEC0 | Ghidra 函数: System.Xml.XsdValidatingReader$$get_NameTable__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Xml_XmlNameTable_o *
System_Xml_XsdValidatingReader__get_NameTable__ICF19
          (System_Xml_XsdValidatingReader_o *__this,MethodInfo *method)

{
  return (__this->fields).coreReaderNameTable;
}

/* ==================== ThemeSettings.SelectableSettings :: public override void Apply(Selectable item) { } | RVA 0x62C8D0 | VA 0x18062C8D0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.SelectableSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_o *__this,
               UnityEngine_UI_Selectable_o *item,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar3;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_c *pRVar4;
  code *pcVar5;
  bool bVar6;
  UnityEngine_UI_Graphic_o *pUVar7;
  
  if (DAT_183442e93 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e93 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply
              ((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *)__this,item,
               (MethodInfo *)0x0);
    if ((__this->fields)._imageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      if (item == (UnityEngine_UI_Selectable_o *)0x0) {
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pUVar2 = (item->fields).m_TargetGraphic;
      pRVar3 = (__this->fields)._imageSettings;
      pUVar7 = (UnityEngine_UI_Graphic_o *)0x0;
      if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
        bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
        if (((pUVar2->klass->_2).naturalAligment < bVar1) ||
           (bVar6 = true,
           (pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
          bVar6 = false;
        }
        if (bVar6) {
          pUVar7 = pUVar2;
        }
      }
      pRVar4 = pRVar3->klass;
      (*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pUVar7,(pRVar4->vtable)._4_CopyTo.method);
    }
  }
  return;
}

/* ==================== ThemeSettings.SliderSettings :: public ThemeSettings.ImageSettings get_fillImageSettings() { } | RVA 0x3AFE70 | VA 0x1803AFE70 | Ghidra 函数: System.Data.DataTable$$get_Locale__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
System_Data_DataTable__get_Locale__ICF17(System_Data_DataTable_o *__this,MethodInfo *method)

{
  return (__this->fields)._culture;
}

/* ==================== ThemeSettings.SliderSettings :: public ThemeSettings.ImageSettings get_backgroundImageSettings() { } | RVA 0x4AD3A0 | VA 0x1804AD3A0 | Ghidra 函数: BuildingInfo$$GetCost__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Cost_o * BuildingInfo__GetCost__ICF26(BuildingInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).BuildCost;
}

/* ==================== ThemeSettings.SliderSettings :: private void Apply(Slider item) { } | RVA 0x62D0C0 | VA 0x18062D0C0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.SliderSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_SliderSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *__this,
               UnityEngine_UI_Slider_o *item,MethodInfo *method)

{
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar1;
  UnityEngine_RectTransform_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  Il2CppObject *pIVar5;
  
  if (DAT_183442e94 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3061);
    DAT_183442e94 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    if ((__this->fields)._handleImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      if (item == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18062d2f1;
      pRVar1 = (__this->fields)._handleImageSettings;
      (*(pRVar1->klass->vtable)._4_CopyTo.methodPtr)(pRVar1);
    }
    if ((__this->fields)._fillImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      if (item == (UnityEngine_UI_Slider_o *)0x0) goto LAB_18062d2f1;
      x = (item->fields).m_FillRect;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        pRVar1 = (__this->fields)._fillImageSettings;
        if ((x == (UnityEngine_RectTransform_o *)0x0) ||
           (UnityEngine_Component__GetComponent<object>
                      ((UnityEngine_Component_o *)x,
                       (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__),
           pRVar1 == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0))
        goto LAB_18062d2f1;
        (*(pRVar1->klass->vtable)._4_CopyTo.methodPtr)(pRVar1);
      }
    }
    if ((__this->fields)._backgroundImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      if ((item == (UnityEngine_UI_Slider_o *)0x0) ||
         (pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)item,(MethodInfo *)0x0),
         pUVar4 == (UnityEngine_Transform_o *)0x0)) {
LAB_18062d2f1:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      pUVar4 = UnityEngine_Transform__Find__ICF2(pUVar4,StringLiteral_3061,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar3) {
        pRVar1 = (__this->fields)._backgroundImageSettings;
        if ((pUVar4 == (UnityEngine_Transform_o *)0x0) ||
           (pIVar5 = UnityEngine_Component__GetComponent<object>
                               ((UnityEngine_Component_o *)pUVar4,
                                (MethodInfo_8B6A30 *)
                                Method_UnityEngine_Component_GetComponent<Image>__),
           pRVar1 == (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0))
        goto LAB_18062d2f1;
        (*(pRVar1->klass->vtable)._4_CopyTo.methodPtr)
                  (pRVar1,pIVar5,(pRVar1->klass->vtable)._4_CopyTo.method);
      }
    }
  }
  return;
}

/* ==================== ThemeSettings.SliderSettings :: public override void Apply(Selectable item) { } | RVA 0x62D030 | VA 0x18062D030 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.SliderSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_SliderSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_SliderSettings_o *__this,
               UnityEngine_UI_Selectable_o *item,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  UnityEngine_UI_Slider_o *item_00;
  
  if (DAT_183442e95 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Slider_TypeInfo);
    DAT_183442e95 = '\x01';
  }
  Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply
            ((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *)__this,item,
             (MethodInfo *)0x0);
  item_00 = (UnityEngine_UI_Slider_o *)0x0;
  if (item != (UnityEngine_UI_Selectable_o *)0x0) {
    bVar1 = (UnityEngine_UI_Slider_TypeInfo->_2).naturalAligment;
    if (((item->klass->_2).naturalAligment < bVar1) ||
       (bVar2 = true,
       (item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_UI_Slider_TypeInfo)) {
      bVar2 = false;
    }
    if (bVar2) {
      item_00 = (UnityEngine_UI_Slider_o *)item;
    }
  }
  Rewired_UI_ControlMapper_ThemeSettings_SliderSettings__Apply(__this,item_00,(MethodInfo *)0x0);
  return;
}

/* ==================== ThemeSettings.ScrollbarSettings :: private void Apply(Scrollbar item) { } | RVA 0x62C5C0 | VA 0x18062C5C0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.ScrollbarSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings_o *__this,
               UnityEngine_UI_Scrollbar_o *item,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Graphic_o *pUVar2;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar3;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_c *pRVar4;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  UnityEngine_UI_Graphic_o *pUVar8;
  
  if (DAT_183442e96 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e96 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)item,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    if ((__this->fields)._handleImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      if (item == (UnityEngine_UI_Scrollbar_o *)0x0) goto LAB_18062c6ef;
      pUVar2 = (item->fields).super.m_TargetGraphic;
      pRVar3 = (__this->fields)._handleImageSettings;
      pUVar8 = (UnityEngine_UI_Graphic_o *)0x0;
      if (pUVar2 != (UnityEngine_UI_Graphic_o *)0x0) {
        bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
        if (((pUVar2->klass->_2).naturalAligment < bVar1) ||
           (bVar6 = true,
           (pUVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
          bVar6 = false;
        }
        if (bVar6) {
          pUVar8 = pUVar2;
        }
      }
      pRVar4 = pRVar3->klass;
      (*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pUVar8,(pRVar4->vtable)._4_CopyTo.method);
    }
    if ((__this->fields)._backgroundImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      pRVar3 = (__this->fields)._backgroundImageSettings;
      if (item == (UnityEngine_UI_Scrollbar_o *)0x0) {
LAB_18062c6ef:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pIVar7 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)item,
                          (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
      pRVar4 = pRVar3->klass;
      (*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pIVar7,(pRVar4->vtable)._4_CopyTo.method);
    }
  }
  return;
}

/* ==================== ThemeSettings.ScrollbarSettings :: public override void Apply(Selectable item) { } | RVA 0x62C700 | VA 0x18062C700 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.ScrollbarSettings$$Apply ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings__Apply
               (Rewired_UI_ControlMapper_ThemeSettings_ScrollbarSettings_o *__this,
               UnityEngine_UI_Selectable_o *item,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_UI_Selectable_o *pUVar2;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *pRVar3;
  Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_c *pRVar4;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *pIVar7;
  UnityEngine_UI_Selectable_o *pUVar8;
  UnityEngine_UI_Selectable_o *x;
  
  if (DAT_183442e97 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Scrollbar_TypeInfo);
    DAT_183442e97 = '\x01';
  }
  Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base__Apply
            ((Rewired_UI_ControlMapper_ThemeSettings_SelectableSettings_Base_o *)__this,item,
             (MethodInfo *)0x0);
  pUVar8 = (UnityEngine_UI_Selectable_o *)0x0;
  x = pUVar8;
  if (item != (UnityEngine_UI_Selectable_o *)0x0) {
    bVar1 = (UnityEngine_UI_Scrollbar_TypeInfo->_2).naturalAligment;
    if (((item->klass->_2).naturalAligment < bVar1) ||
       (bVar6 = true,
       (item->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)UnityEngine_UI_Scrollbar_TypeInfo)) {
      bVar6 = false;
    }
    x = (UnityEngine_UI_Selectable_o *)0x0;
    if (bVar6) {
      x = item;
    }
  }
  if (DAT_183442e96 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e96 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    if ((__this->fields)._handleImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      if (x == (UnityEngine_UI_Selectable_o *)0x0) goto LAB_18062c8bb;
      pUVar2 = (UnityEngine_UI_Selectable_o *)(x->fields).m_TargetGraphic;
      pRVar3 = (__this->fields)._handleImageSettings;
      if (pUVar2 != (UnityEngine_UI_Selectable_o *)0x0) {
        bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
        if (((((UnityEngine_UI_Graphic_c *)pUVar2->klass)->_2).naturalAligment < bVar1) ||
           (bVar6 = true,
           (((UnityEngine_UI_Graphic_c *)pUVar2->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
           (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
          bVar6 = false;
        }
        if (bVar6) {
          pUVar8 = pUVar2;
        }
      }
      pRVar4 = pRVar3->klass;
      (*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pUVar8,(pRVar4->vtable)._4_CopyTo.method);
    }
    if ((__this->fields)._backgroundImageSettings !=
        (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *)0x0) {
      pRVar3 = (__this->fields)._backgroundImageSettings;
      if (x == (UnityEngine_UI_Selectable_o *)0x0) {
LAB_18062c8bb:
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pIVar7 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)x,
                          (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
      pRVar4 = pRVar3->klass;
      (*(pRVar4->vtable)._4_CopyTo.methodPtr)(pRVar3,pIVar7,(pRVar4->vtable)._4_CopyTo.method);
    }
  }
  return;
}

/* ==================== ThemeSettings.ImageSettings :: public Color get_color() { } | RVA 0x623D30 | VA 0x180623D30 | Ghidra 函数: System.Tuple<Guid,-object>$$get_Item1__ICF23 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Guid_o *
System_Tuple<Guid,_object>__get_Item1__ICF23
          (System_Guid_o *__return_storage_ptr__,System_Tuple_T1__T2__o *__this,
          MethodInfo_623D30 *method)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined uVar5;
  undefined uVar6;
  undefined uVar7;
  undefined uVar8;
  
  puVar1 = (undefined4 *)((longlong)&(__this->fields).m_Item1 + 4);
  uVar3 = *(undefined2 *)puVar1;
  uVar4 = *(undefined2 *)((longlong)puVar1 + 2);
  uVar2 = *(undefined4 *)&(__this->fields).m_Item2;
  puVar1 = (undefined4 *)((longlong)&(__this->fields).m_Item2 + 4);
  uVar5 = *(undefined *)puVar1;
  uVar6 = *(undefined *)((longlong)puVar1 + 1);
  uVar7 = *(undefined *)((longlong)puVar1 + 2);
  uVar8 = *(undefined *)((longlong)puVar1 + 3);
  (__return_storage_ptr__->fields)._a = *(int32_t *)&(__this->fields).m_Item1;
  (__return_storage_ptr__->fields)._b = uVar3;
  (__return_storage_ptr__->fields)._c = uVar4;
  (__return_storage_ptr__->fields)._d = (char)uVar2;
  (__return_storage_ptr__->fields)._e = (char)((uint)uVar2 >> 8);
  (__return_storage_ptr__->fields)._f = (char)((uint)uVar2 >> 0x10);
  (__return_storage_ptr__->fields)._g = (char)((uint)uVar2 >> 0x18);
  (__return_storage_ptr__->fields)._h = uVar5;
  (__return_storage_ptr__->fields)._i = uVar6;
  (__return_storage_ptr__->fields)._j = uVar7;
  (__return_storage_ptr__->fields)._k = uVar8;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.ImageSettings :: public Sprite get_sprite() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== ThemeSettings.ImageSettings :: public Material get_materal() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== ThemeSettings.ImageSettings :: public Image.Type get_type() { } | RVA 0x5D48A0 | VA 0x1805D48A0 | Ghidra 函数: Rewired.InputCategory$$get_id__ICF70 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputCategory__get_id__ICF70(Rewired_InputCategory_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== ThemeSettings.ImageSettings :: public bool get_preserveAspect() { } | RVA 0x623D80 | VA 0x180623D80 | Ghidra 函数: Rewired.AxisCalibration$$get_invert__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_AxisCalibration__get_invert__ICF15
               (Rewired_AxisCalibration_o *__this,MethodInfo *method)

{
  return (__this->fields)._invert;
}

/* ==================== ThemeSettings.ImageSettings :: public bool get_fillCenter() { } | RVA 0x623D50 | VA 0x180623D50 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.ImageSettings$$get_fillCenter__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_ThemeSettings_ImageSettings__get_fillCenter__ICF2
               (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *__this,MethodInfo *method)

{
  return (__this->fields)._fillCenter;
}

/* ==================== ThemeSettings.ImageSettings :: public Image.FillMethod get_fillMethod() { } | RVA 0x623D70 | VA 0x180623D70 | Ghidra 函数: System.Data.SimpleType$$get_MaxLength__ICF56 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_SimpleType__get_MaxLength__ICF56
                  (System_Data_SimpleType_o *__this,MethodInfo *method)

{
  return (__this->fields)._maxLength;
}

/* ==================== ThemeSettings.ImageSettings :: public float get_fillAmout() { } | RVA 0x623D40 | VA 0x180623D40 | Ghidra 函数: Rewired.AxisCalibration$$get_sensitivity__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_AxisCalibration__get_sensitivity__ICF6
                (Rewired_AxisCalibration_o *__this,MethodInfo *method)

{
  return (__this->fields)._sensitivity;
}

/* ==================== ThemeSettings.ImageSettings :: public bool get_fillClockwise() { } | RVA 0x623D60 | VA 0x180623D60 | Ghidra 函数: TwitchMgr$$IsPollInProgress__ICF23 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *__this,MethodInfo *method)

{
  return (__this->fields)._isPollInProgress;
}

/* ==================== ThemeSettings.ImageSettings :: public int get_fillOrigin() { } | RVA 0x60F970 | VA 0x18060F970 | Ghidra 函数: System.Data.Index$$get_RefCount__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_Index__get_RefCount__ICF20(System_Data_Index_o *__this,MethodInfo *method)

{
  return (__this->fields)._refCount;
}

/* ==================== ThemeSettings.ImageSettings :: public virtual void CopyTo(Image image) { } | RVA 0x623BE0 | VA 0x180623BE0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.ImageSettings$$CopyTo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_ImageSettings__CopyTo
               (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *__this,
               UnityEngine_UI_Image_o *image,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183442e98 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e98 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)image,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (image == (UnityEngine_UI_Image_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    fStack_18 = (__this->fields)._color.fields.r;
    fStack_14 = (__this->fields)._color.fields.g;
    fStack_10 = (__this->fields)._color.fields.b;
    fStack_c = (__this->fields)._color.fields.a;
    (*(image->klass->vtable)._23_set_color.methodPtr)(image,&fStack_18);
    UnityEngine_UI_Image__set_sprite(image,(__this->fields)._sprite,(MethodInfo *)0x0);
    (*(image->klass->vtable)._33_set_material.methodPtr)(image,(__this->fields)._materal);
    UnityEngine_UI_Image__set_type(image,(__this->fields)._type,(MethodInfo *)0x0);
    UnityEngine_UI_Image__set_preserveAspect
              (image,(__this->fields)._preserveAspect,(MethodInfo *)0x0);
    UnityEngine_UI_Image__set_fillCenter(image,(__this->fields)._fillCenter,(MethodInfo *)0x0);
    UnityEngine_UI_Image__set_fillMethod(image,(__this->fields)._fillMethod,(MethodInfo *)0x0);
    UnityEngine_UI_Image__set_fillAmount(image,(__this->fields)._fillAmout,(MethodInfo *)0x0);
    UnityEngine_UI_Image__set_fillClockwise(image,(__this->fields)._fillClockwise,(MethodInfo *)0x0)
    ;
    UnityEngine_UI_Image__set_fillOrigin(image,(__this->fields)._fillOrigin,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== ThemeSettings.ImageSettings :: public void .ctor() { } | RVA 0x623D10 | VA 0x180623D10 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.ImageSettings$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_ImageSettings___ctor
               (Rewired_UI_ControlMapper_ThemeSettings_ImageSettings_o *__this,MethodInfo *method)

{
  (__this->fields)._color.fields.r = 1.0;
  (__this->fields)._color.fields.g = 1.0;
  (__this->fields)._color.fields.b = 1.0;
  (__this->fields)._color.fields.a = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public float get_colorMultiplier() { } | RVA 0x612780 | VA 0x180612780 | Ghidra 函数: TMPro.TMP_Offset$$get_left__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TMPro_TMP_Offset__get_left__ICF19(TMPro_TMP_Offset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Left;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_colorMultiplier(float value) { } | RVA 0x612920 | VA 0x180612920 | Ghidra 函数: UnityEngine.Rect$$set_x__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Rect__set_x__ICF20(UnityEngine_Rect_o *__this,float value,MethodInfo *method)

{
  (__this->fields).m_XMin = value;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public Color get_disabledColor() { } | RVA 0x61EE00 | VA 0x18061EE00 | Ghidra 函数: System.Nullable<Guid>$$GetValueOrDefault__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Guid_o *
System_Nullable<Guid>__GetValueOrDefault__ICF4
          (System_Guid_o *__return_storage_ptr__,System_Nullable_Guid__o *__this,
          MethodInfo_61EE00 *method)

{
  System_Nullable_Guid__Fields *pSVar1;
  int16_t iVar2;
  int16_t iVar3;
  uint8_t uVar4;
  uint8_t uVar5;
  uint8_t uVar6;
  uint8_t uVar7;
  uint8_t uVar8;
  uint8_t uVar9;
  uint8_t uVar10;
  uint8_t uVar11;
  
  iVar2 = (__this->fields).value.fields._b;
  iVar3 = (__this->fields).value.fields._c;
  pSVar1 = &__this->fields;
  uVar4 = (pSVar1->value).fields._d;
  uVar5 = (pSVar1->value).fields._e;
  uVar6 = (pSVar1->value).fields._f;
  uVar7 = (pSVar1->value).fields._g;
  pSVar1 = &__this->fields;
  uVar8 = (pSVar1->value).fields._h;
  uVar9 = (pSVar1->value).fields._i;
  uVar10 = (pSVar1->value).fields._j;
  uVar11 = (pSVar1->value).fields._k;
  (__return_storage_ptr__->fields)._a = (__this->fields).value.fields._a;
  (__return_storage_ptr__->fields)._b = iVar2;
  (__return_storage_ptr__->fields)._c = iVar3;
  (__return_storage_ptr__->fields)._d = uVar4;
  (__return_storage_ptr__->fields)._e = uVar5;
  (__return_storage_ptr__->fields)._f = uVar6;
  (__return_storage_ptr__->fields)._g = uVar7;
  (__return_storage_ptr__->fields)._h = uVar8;
  (__return_storage_ptr__->fields)._i = uVar9;
  (__return_storage_ptr__->fields)._j = uVar10;
  (__return_storage_ptr__->fields)._k = uVar11;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_disabledColor(Color value) { } | RVA 0x61EFF0 | VA 0x18061EFF0 | Ghidra 函数: UnityEngine.Tilemaps.TileData$$set_color__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Tilemaps_TileData__set_color__ICF3
               (UnityEngine_Tilemaps_TileData_o *__this,UnityEngine_Color_o *value,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (value->fields).g;
  fVar2 = (value->fields).b;
  fVar3 = (value->fields).a;
  (__this->fields).m_Color.fields.r = (value->fields).r;
  (__this->fields).m_Color.fields.g = fVar1;
  (__this->fields).m_Color.fields.b = fVar2;
  (__this->fields).m_Color.fields.a = fVar3;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public float get_fadeDuration() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_fadeDuration(float value) { } | RVA 0x612930 | VA 0x180612930 | Ghidra 函数: XGamingRuntime.XStorePrice$$set_Price__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XStorePrice__set_Price__ICF7
               (XGamingRuntime_XStorePrice_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._Price_k__BackingField = value;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public Color get_highlightedColor() { } | RVA 0x61EE20 | VA 0x18061EE20 | Ghidra 函数: TMPro.ColorTween$$get_targetColor__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
TMPro_ColorTween__get_targetColor__ICF25
          (UnityEngine_Color_o *__return_storage_ptr__,TMPro_ColorTween_o *__this,MethodInfo *method
          )

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).m_TargetColor.fields.g;
  fVar2 = (__this->fields).m_TargetColor.fields.b;
  fVar3 = (__this->fields).m_TargetColor.fields.a;
  (__return_storage_ptr__->fields).r = (__this->fields).m_TargetColor.fields.r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_highlightedColor(Color value) { } | RVA 0x61F010 | VA 0x18061F010 | Ghidra 函数: TMPro.ColorTween$$set_targetColor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_ColorTween__set_targetColor__ICF6
               (TMPro_ColorTween_o *__this,UnityEngine_Color_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (value->fields).g;
  fVar2 = (value->fields).b;
  fVar3 = (value->fields).a;
  (__this->fields).m_TargetColor.fields.r = (value->fields).r;
  (__this->fields).m_TargetColor.fields.g = fVar1;
  (__this->fields).m_TargetColor.fields.b = fVar2;
  (__this->fields).m_TargetColor.fields.a = fVar3;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public Color get_normalColor() { } | RVA 0x61EE30 | VA 0x18061EE30 | Ghidra 函数: UnityEngine.UI.Graphic$$get_color__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_UI_Graphic__get_color__ICF15
          (UnityEngine_Color_o *__return_storage_ptr__,UnityEngine_UI_Graphic_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).m_Color.fields.g;
  fVar2 = (__this->fields).m_Color.fields.b;
  fVar3 = (__this->fields).m_Color.fields.a;
  (__return_storage_ptr__->fields).r = (__this->fields).m_Color.fields.r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_normalColor(Color value) { } | RVA 0x61F020 | VA 0x18061F020 | Ghidra 函数: UnityEngine.TextCore.Glyph$$set_glyphRect__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_TextCore_Glyph__set_glyphRect__ICF8
               (UnityEngine_TextCore_Glyph_o *__this,UnityEngine_TextCore_GlyphRect_o *value,
               MethodInfo *method)

{
  int32_t iVar1;
  int32_t iVar2;
  int32_t iVar3;
  
  iVar1 = (value->fields).m_Y;
  iVar2 = (value->fields).m_Width;
  iVar3 = (value->fields).m_Height;
  (__this->fields).m_GlyphRect.fields.m_X = (value->fields).m_X;
  (__this->fields).m_GlyphRect.fields.m_Y = iVar1;
  (__this->fields).m_GlyphRect.fields.m_Width = iVar2;
  (__this->fields).m_GlyphRect.fields.m_Height = iVar3;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public Color get_pressedColor() { } | RVA 0x61EE40 | VA 0x18061EE40 | Ghidra 函数: VoxelBusters.CoreLibrary.User$$get_DateOfBirth__ICF5 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Nullable_DateTime__o *
VoxelBusters_CoreLibrary_User__get_DateOfBirth__ICF5
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          VoxelBusters_CoreLibrary_User_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(__this->fields)._DateOfBirth_k__BackingField.fields.field_0x1;
  uVar1 = *(undefined4 *)&(__this->fields)._DateOfBirth_k__BackingField.fields.field_0x4;
  uVar2 = *(undefined4 *)
           &(__this->fields)._DateOfBirth_k__BackingField.fields.value.fields._dateData;
  uVar3 = *(undefined4 *)
           ((longlong)&(__this->fields)._DateOfBirth_k__BackingField.fields.value.fields._dateData +
           4);
  (__return_storage_ptr__->fields).hasValue =
       (__this->fields)._DateOfBirth_k__BackingField.fields.hasValue;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar4;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = uVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).value.fields._dateData + 4) = uVar3;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_pressedColor(Color value) { } | RVA 0x61F030 | VA 0x18061F030 | Ghidra 函数: VoxelBusters.CoreLibrary.User$$set_DateOfBirth__ICF3 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_CoreLibrary_User__set_DateOfBirth__ICF3
               (VoxelBusters_CoreLibrary_User_o *__this,System_Nullable_DateTime__o *value,
               MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(value->fields).field_0x1;
  uVar1 = *(undefined4 *)&(value->fields).field_0x4;
  uVar2 = *(undefined4 *)&(value->fields).value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(value->fields).value.fields._dateData + 4);
  (__this->fields)._DateOfBirth_k__BackingField.fields.hasValue = (value->fields).hasValue;
  *(undefined3 *)&(__this->fields)._DateOfBirth_k__BackingField.fields.field_0x1 = uVar4;
  *(undefined4 *)&(__this->fields)._DateOfBirth_k__BackingField.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields)._DateOfBirth_k__BackingField.fields.value.fields._dateData =
       uVar2;
  *(undefined4 *)
   ((longlong)&(__this->fields)._DateOfBirth_k__BackingField.fields.value.fields._dateData + 4) =
       uVar3;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public Color get_selectedColor() { } | RVA 0x61EE50 | VA 0x18061EE50 | Ghidra 函数: VoxelBusters.EssentialKit.DatePicker$$GetMaximumDate__ICF6 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Nullable_DateTime__o *
VoxelBusters_EssentialKit_DatePicker__GetMaximumDate__ICF6
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          VoxelBusters_EssentialKit_DatePicker_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(__this->fields).m_maxDate.fields.field_0x1;
  uVar1 = *(undefined4 *)&(__this->fields).m_maxDate.fields.field_0x4;
  uVar2 = *(undefined4 *)&(__this->fields).m_maxDate.fields.value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(__this->fields).m_maxDate.fields.value.fields._dateData + 4);
  (__return_storage_ptr__->fields).hasValue = (__this->fields).m_maxDate.fields.hasValue;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar4;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = uVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).value.fields._dateData + 4) = uVar3;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_selectedColor(Color value) { } | RVA 0x61F040 | VA 0x18061F040 | Ghidra 函数: DtPrmXkrmceARDZkilDczGXmWArk$$DNKxRWNfHCqvhdYrIVjVMjWvaxVe__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DtPrmXkrmceARDZkilDczGXmWArk__DNKxRWNfHCqvhdYrIVjVMjWvaxVe__ICF3
               (DtPrmXkrmceARDZkilDczGXmWArk_o *__this,
               DtPrmXkrmceARDZkilDczGXmWArk_liiMIONspRyqdEOBPPEVXYBTyDfC_o *param_2,
               MethodInfo *method)

{
  uint16_t uVar1;
  uint16_t uVar2;
  uint16_t uVar3;
  uint16_t uVar4;
  uint16_t uVar5;
  uint16_t uVar6;
  uint16_t uVar7;
  
  uVar1 = (param_2->fields).MEhuWDUlOekdVYGgcmztKcAsUOIu;
  uVar2 = (param_2->fields).QXARRSOhRhGccurilcUbDcehoFQaA;
  uVar3 = (param_2->fields).ReZfzagxfxRsQHoeuBSAtLdPwriu;
  uVar4 = (param_2->fields).SsmCQxohRDnqBduLdMdYYJGOioWhA;
  uVar5 = (param_2->fields).BxquaqTRodmEYCSTqEYkzCJggAVjA;
  uVar6 = (param_2->fields).yLbTXQkYHxwfHKhaLQCryMhbFlXG;
  uVar7 = (param_2->fields).vCRRgSTNNHjeHJkINcjqexDjVFuu;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.ltjwScnTApIYABdvHDvkzWKfTWOK =
       (param_2->fields).ltjwScnTApIYABdvHDvkzWKfTWOK;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.MEhuWDUlOekdVYGgcmztKcAsUOIu = uVar1;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.QXARRSOhRhGccurilcUbDcehoFQaA = uVar2;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.ReZfzagxfxRsQHoeuBSAtLdPwriu = uVar3;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.SsmCQxohRDnqBduLdMdYYJGOioWhA = uVar4;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.BxquaqTRodmEYCSTqEYkzCJggAVjA = uVar5;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.yLbTXQkYHxwfHKhaLQCryMhbFlXG = uVar6;
  (__this->fields).FMPaTTNbrnvzLBopaAvzhShwlIUQ.fields.vCRRgSTNNHjeHJkINcjqexDjVFuu = uVar7;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public Color get_disabledHighlightedColor() { } | RVA 0x61EE10 | VA 0x18061EE10 | Ghidra 函数: TMPro.TextContainer$$get_margins__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector4_o *
TMPro_TextContainer__get_margins__ICF8
          (UnityEngine_Vector4_o *__return_storage_ptr__,TMPro_TextContainer_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).m_margins.fields.y;
  fVar2 = (__this->fields).m_margins.fields.z;
  fVar3 = (__this->fields).m_margins.fields.w;
  (__return_storage_ptr__->fields).x = (__this->fields).m_margins.fields.x;
  (__return_storage_ptr__->fields).y = fVar1;
  (__return_storage_ptr__->fields).z = fVar2;
  (__return_storage_ptr__->fields).w = fVar3;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomColorBlock :: public void set_disabledHighlightedColor(Color value) { } | RVA 0x61F000 | VA 0x18061F000 | Ghidra 函数: DtPrmXkrmceARDZkilDczGXmWArk$$GfeZjzhAkHHVWMzZsBVXiAGjnFzS__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DtPrmXkrmceARDZkilDczGXmWArk__GfeZjzhAkHHVWMzZsBVXiAGjnFzS__ICF2
               (DtPrmXkrmceARDZkilDczGXmWArk_o *__this,
               DtPrmXkrmceARDZkilDczGXmWArk_TceMusefKXYURKmGcDdFNwwsZyRb_o *param_2,
               MethodInfo *method)

{
  uint16_t uVar1;
  uint16_t uVar2;
  uint16_t uVar3;
  uint16_t uVar4;
  uint16_t uVar5;
  uint16_t uVar6;
  uint16_t uVar7;
  
  uVar1 = (param_2->fields).ZQbAOAeVKpfOQHsGMEaOqehdDxSS;
  uVar2 = (param_2->fields).DuyeZsBoWPgOkybwuyLrbOkAXMNoA;
  uVar3 = (param_2->fields).huOkNmjHiNUqtWnMDDtgGlrJoxii;
  uVar4 = (param_2->fields).oJOJCYoRCzknxcjXSMprOABIswBG;
  uVar5 = (param_2->fields).jpxKxstrnjKdyMdECZYBSyWDEofS;
  uVar6 = (param_2->fields).fvSyEFUcXyOzZVWMkxFuHCsLSrrJ;
  uVar7 = (param_2->fields).XrJSNgdSfueVuKopDfpyLEdyICSh;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.enFfKrRJSQZHMLRJdVQWNkjHhJLl =
       (param_2->fields).enFfKrRJSQZHMLRJdVQWNkjHhJLl;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.ZQbAOAeVKpfOQHsGMEaOqehdDxSS = uVar1;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.DuyeZsBoWPgOkybwuyLrbOkAXMNoA = uVar2;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.huOkNmjHiNUqtWnMDDtgGlrJoxii = uVar3;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.oJOJCYoRCzknxcjXSMprOABIswBG = uVar4;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.jpxKxstrnjKdyMdECZYBSyWDEofS = uVar5;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.fvSyEFUcXyOzZVWMkxFuHCsLSrrJ = uVar6;
  (__this->fields).OGnjBmKFGANeJpCNHcINjHwHPqFaA.fields.XrJSNgdSfueVuKopDfpyLEdyICSh = uVar7;
  return;
}

/* ==================== ThemeSettings.CustomColorBlock :: public static ColorBlock op_Implicit(ThemeSettings.CustomColorBlock item) { } | RVA 0x61EE60 | VA 0x18061EE60 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.CustomColorBlock$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_ColorBlock_o *
Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock__op_Implicit
          (UnityEngine_UI_ColorBlock_o *__return_storage_ptr__,
          Rewired_UI_ControlMapper_ThemeSettings_CustomColorBlock_o *item,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  UnityEngine_UI_ColorBlock_c *pUVar9;
  
  if (DAT_183442e99 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_ColorBlock_TypeInfo);
    DAT_183442e99 = '\x01';
  }
  pUVar9 = UnityEngine_UI_ColorBlock_TypeInfo;
  (__return_storage_ptr__->fields).m_NormalColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
  (__return_storage_ptr__->fields).m_HighlightedColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
  (__return_storage_ptr__->fields).m_PressedColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
  (__return_storage_ptr__->fields).m_SelectedColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
  (__return_storage_ptr__->fields).m_DisabledColor.fields = (UnityEngine_Color_Fields)ZEXT816(0);
  (__return_storage_ptr__->fields).m_ColorMultiplier = 0.0;
  (__return_storage_ptr__->fields).m_FadeDuration = 0.0;
  fVar1 = (item->fields).m_SelectedColor.fields.b;
  fVar2 = (item->fields).m_SelectedColor.fields.a;
  fVar3 = (item->fields).m_SelectedColor.fields.r;
  fVar4 = (item->fields).m_SelectedColor.fields.g;
  if (*(int *)&(pUVar9->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar5 = (item->fields).m_ColorMultiplier;
  fVar6 = (item->fields).m_DisabledColor.fields.r;
  fVar7 = (item->fields).m_DisabledColor.fields.g;
  fVar8 = (item->fields).m_DisabledColor.fields.b;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.r = fVar3;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.g = fVar4;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.b = fVar1;
  (__return_storage_ptr__->fields).m_SelectedColor.fields.a = fVar2;
  fVar1 = (item->fields).m_DisabledColor.fields.a;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.r = fVar6;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.g = fVar7;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.b = fVar8;
  (__return_storage_ptr__->fields).m_DisabledColor.fields.a = fVar1;
  fVar1 = (item->fields).m_HighlightedColor.fields.b;
  fVar2 = (item->fields).m_HighlightedColor.fields.a;
  fVar3 = (item->fields).m_HighlightedColor.fields.g;
  fVar4 = (item->fields).m_NormalColor.fields.r;
  fVar6 = (item->fields).m_NormalColor.fields.g;
  fVar7 = (item->fields).m_PressedColor.fields.b;
  fVar8 = (item->fields).m_PressedColor.fields.a;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.r =
       (item->fields).m_HighlightedColor.fields.r;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.g = fVar3;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.b = fVar1;
  (__return_storage_ptr__->fields).m_HighlightedColor.fields.a = fVar2;
  fVar2 = (item->fields).m_NormalColor.fields.b;
  fVar3 = (item->fields).m_NormalColor.fields.a;
  (__return_storage_ptr__->fields).m_ColorMultiplier = fVar5;
  fVar1 = (item->fields).m_FadeDuration;
  (__return_storage_ptr__->fields).m_NormalColor.fields.r = fVar4;
  (__return_storage_ptr__->fields).m_NormalColor.fields.g = fVar6;
  (__return_storage_ptr__->fields).m_NormalColor.fields.b = fVar2;
  (__return_storage_ptr__->fields).m_NormalColor.fields.a = fVar3;
  fVar2 = (item->fields).m_PressedColor.fields.r;
  fVar3 = (item->fields).m_PressedColor.fields.g;
  (__return_storage_ptr__->fields).m_FadeDuration = fVar1;
  (__return_storage_ptr__->fields).m_PressedColor.fields.r = fVar2;
  (__return_storage_ptr__->fields).m_PressedColor.fields.g = fVar3;
  (__return_storage_ptr__->fields).m_PressedColor.fields.b = fVar7;
  (__return_storage_ptr__->fields).m_PressedColor.fields.a = fVar8;
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomSpriteState :: public Sprite get_disabledSprite() { } | RVA 0x6202B0 | VA 0x1806202B0 | Ghidra 函数: System.IntPtr$$ToPointer__ICF83 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * System_IntPtr__ToPointer__ICF83(intptr_t __this,MethodInfo *method)

{
  return *(void **)__this;
}

/* ==================== ThemeSettings.CustomSpriteState :: public void set_disabledSprite(Sprite value) { } | RVA 0x620340 | VA 0x180620340 | Ghidra 函数: System.Xml.XmlCharType$$.ctor__ICF59 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlCharType___ctor__ICF59
               (System_Xml_XmlCharType_o __this,System_Byte_array *charProperties,MethodInfo *method
               )

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  *(System_Byte_array **)__this.fields.charProperties = charProperties;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)__this.fields.charProperties >> 0xc);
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

/* ==================== ThemeSettings.CustomSpriteState :: public Sprite get_highlightedSprite() { } | RVA 0x6202C0 | VA 0x1806202C0 | Ghidra 函数: Unity.Properties.FieldMember$$get_Name__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Unity_Properties_FieldMember__get_Name__ICF45
          (Unity_Properties_FieldMember_o *__this,MethodInfo *method)

{
  return (__this->fields)._Name_k__BackingField;
}

/* ==================== ThemeSettings.CustomSpriteState :: public void set_highlightedSprite(Sprite value) { } | RVA 0x620350 | VA 0x180620350 | Ghidra 函数: UnityEngine.UI.CoolNav$$set_SelectOnUp__ICF14 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_CoolNav__set_SelectOnUp__ICF14
               (UnityEngine_UI_CoolNav_o *__this,CoolSelectable_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._selectOnUp = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._selectOnUp >> 0xc);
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

/* ==================== ThemeSettings.CustomSpriteState :: public Sprite get_pressedSprite() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== ThemeSettings.CustomSpriteState :: public void set_pressedSprite(Sprite value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== ThemeSettings.CustomSpriteState :: public Sprite get_selectedSprite() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== ThemeSettings.CustomSpriteState :: public void set_selectedSprite(Sprite value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== ThemeSettings.CustomSpriteState :: public void set_disabledHighlightedSprite(Sprite value) { } | RVA 0x5C7F70 | VA 0x1805C7F70 | Ghidra 函数: Rewired.InputMapper$$set_options__ICF190 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_InputMapper__set_options__ICF190
               (Rewired_InputMapper_o *__this,Rewired_InputMapper_Options_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

/* ==================== ThemeSettings.CustomSpriteState :: public static SpriteState op_Implicit(ThemeSettings.CustomSpriteState item) { } | RVA 0x6202D0 | VA 0x1806202D0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.CustomSpriteState$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_SpriteState_o *
Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState__op_Implicit
          (UnityEngine_UI_SpriteState_o *__return_storage_ptr__,
          Rewired_UI_ControlMapper_ThemeSettings_CustomSpriteState_o *item,MethodInfo *method)

{
  (__return_storage_ptr__->fields).m_HighlightedSprite = (UnityEngine_Sprite_o *)0x0;
  (__return_storage_ptr__->fields).m_PressedSprite = (UnityEngine_Sprite_o *)0x0;
  (__return_storage_ptr__->fields).m_DisabledSprite = (UnityEngine_Sprite_o *)0x0;
  (__return_storage_ptr__->fields).m_SelectedSprite = (item->fields).m_SelectedSprite;
  thunk_FUN_180331db0(&(__return_storage_ptr__->fields).m_SelectedSprite);
  (__return_storage_ptr__->fields).m_DisabledSprite = (item->fields).m_DisabledSprite;
  thunk_FUN_180331db0(&(__return_storage_ptr__->fields).m_DisabledSprite);
  (__return_storage_ptr__->fields).m_HighlightedSprite = (item->fields).m_HighlightedSprite;
  thunk_FUN_180331db0(__return_storage_ptr__);
  (__return_storage_ptr__->fields).m_PressedSprite = (item->fields).m_PressedSprite;
  thunk_FUN_180331db0(&(__return_storage_ptr__->fields).m_PressedSprite);
  return __return_storage_ptr__;
}

/* ==================== ThemeSettings.CustomAnimationTriggers :: public void .ctor() { } | RVA 0x61D910 | VA 0x18061D910 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.CustomAnimationTriggers$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers___ctor
               (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).m_DisabledTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&__this->fields);
  (__this->fields).m_HighlightedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).m_HighlightedTrigger);
  (__this->fields).m_NormalTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).m_NormalTrigger);
  (__this->fields).m_PressedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).m_PressedTrigger);
  (__this->fields).m_SelectedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields).m_SelectedTrigger);
  (__this->fields).m_DisabledHighlightedTrigger = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_DisabledHighlightedTrigger >> 0xc);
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

/* ==================== ThemeSettings.CustomAnimationTriggers :: public void set_pressedTrigger(string value) { } | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_spriteAsset__ICF124
               (TMPro_TMP_SubMesh_o *__this,TMPro_TMP_SpriteAsset_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_spriteAsset = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_spriteAsset >> 0xc);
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

/* ==================== ThemeSettings.CustomAnimationTriggers :: public string get_selectedTrigger() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== ThemeSettings.CustomAnimationTriggers :: public void set_selectedTrigger(string value) { } | RVA 0x5E0930 | VA 0x1805E0930 | Ghidra 函数: CielaSpike.Task$$set_Exception__ICF77 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CielaSpike_Task__set_Exception__ICF77
               (CielaSpike_Task_o *__this,System_Exception_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._Exception_k__BackingField = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._Exception_k__BackingField >> 0xc);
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

/* ==================== ThemeSettings.CustomAnimationTriggers :: public string get_disabledHighlightedTrigger() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== ThemeSettings.CustomAnimationTriggers :: public void set_disabledHighlightedTrigger(string value) { } | RVA 0x61DAA0 | VA 0x18061DAA0 | Ghidra 函数: MS.Internal.Xml.XPath.Axis$$set_Urn__ICF67 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MS_Internal_Xml_XPath_Axis__set_Urn__ICF67
               (MS_Internal_Xml_XPath_Axis_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._urn = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._urn >> 0xc);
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

/* ==================== ThemeSettings.CustomAnimationTriggers :: public static AnimationTriggers op_Implicit(ThemeSettings.CustomAnimationTriggers item) { } | RVA 0x61D9E0 | VA 0x18061D9E0 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.CustomAnimationTriggers$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_AnimationTriggers_o *
Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers__op_Implicit
          (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *item,MethodInfo *method
          )

{
  code *pcVar1;
  UnityEngine_UI_AnimationTriggers_o *pUVar2;
  
  if (DAT_183442e9c == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_AnimationTriggers_TypeInfo);
    DAT_183442e9c = '\x01';
  }
  pUVar2 = (UnityEngine_UI_AnimationTriggers_o *)
           thunk_FUN_1802f0450(UnityEngine_UI_AnimationTriggers_TypeInfo);
  UnityEngine_UI_AnimationTriggers___ctor(pUVar2,(MethodInfo *)0x0);
  if ((item != (Rewired_UI_ControlMapper_ThemeSettings_CustomAnimationTriggers_o *)0x0) &&
     (pUVar2 != (UnityEngine_UI_AnimationTriggers_o *)0x0)) {
    (pUVar2->fields).m_SelectedTrigger = (item->fields).m_SelectedTrigger;
    thunk_FUN_180331db0(&(pUVar2->fields).m_SelectedTrigger);
    (pUVar2->fields).m_DisabledTrigger = (item->fields).m_DisabledTrigger;
    thunk_FUN_180331db0(&(pUVar2->fields).m_DisabledTrigger);
    (pUVar2->fields).m_HighlightedTrigger = (item->fields).m_HighlightedTrigger;
    thunk_FUN_180331db0(&(pUVar2->fields).m_HighlightedTrigger);
    (pUVar2->fields).m_NormalTrigger = (item->fields).m_NormalTrigger;
    thunk_FUN_180331db0(&pUVar2->fields);
    (pUVar2->fields).m_PressedTrigger = (item->fields).m_PressedTrigger;
    thunk_FUN_180331db0(&(pUVar2->fields).m_PressedTrigger);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_UI_AnimationTriggers_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== ThemeSettings.TextSettings :: public ThemeSettings.FontStyleOverride get_style() { } | RVA 0x5D42F0 | VA 0x1805D42F0 | Ghidra 函数: Rewired.InputLayout$$get_id__ICF91 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== ThemeSettings.TextSettings :: public float get_sizeMultiplier() { } | RVA 0x62D3D0 | VA 0x18062D3D0 | Ghidra 函数: TMPro.ColorTween$$GetDuration__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TMPro_ColorTween__GetDuration__ICF11(TMPro_ColorTween_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Duration;
}

/* ==================== ThemeSettings.TextSettings :: public float get_lineSpacing() { } | RVA 0x62D3C0 | VA 0x18062D3C0 | Ghidra 函数: UnityEngine.UI.ScrollRect$$get_elasticity__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float UnityEngine_UI_ScrollRect__get_elasticity__ICF11
                (UnityEngine_UI_ScrollRect_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Elasticity;
}

/* ==================== ThemeSettings.TextSettings :: public void .ctor() { } | RVA 0x62D390 | VA 0x18062D390 | Ghidra 函数: Rewired.UI.ControlMapper.ThemeSettings.TextSettings$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_ThemeSettings_TextSettings___ctor
               (Rewired_UI_ControlMapper_ThemeSettings_TextSettings_o *__this,MethodInfo *method)

{
  (__this->fields)._sizeMultiplier = 1.0;
  (__this->fields)._color.fields.r = 1.0;
  (__this->fields)._color.fields.g = 1.0;
  (__this->fields)._color.fields.b = 1.0;
  (__this->fields)._color.fields.a = 1.0;
  (__this->fields)._lineSpacing = 1.0;
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}
