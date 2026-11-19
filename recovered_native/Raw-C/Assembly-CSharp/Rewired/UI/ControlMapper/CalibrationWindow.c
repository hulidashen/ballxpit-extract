/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private bool get_axisSelected() { } | RVA 0x5F9590 | VA 0x1805F9590 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$get_axisSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CalibrationWindow__get_axisSelected
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  Rewired_CalibrationMap_o *__this_00;
  
  if (((__this->fields).joystick != (Rewired_Joystick_o *)0x0) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar4) {
      return true;
    }
  }
  return false;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private AxisCalibration get_axisCalibration() { } | RVA 0x5F9500 | VA 0x1805F9500 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$get_axisCalibration ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_AxisCalibration_o *
Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
          (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  int iVar1;
  Rewired_Joystick_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  Rewired_CalibrationMap_o *pRVar4;
  Rewired_AxisCalibration_o *pRVar5;
  
  if (((__this->fields).joystick == (Rewired_Joystick_o *)0x0) ||
     ((__this->fields).selectedAxis < 0)) {
    return (Rewired_AxisCalibration_o *)0x0;
  }
  iVar1 = (__this->fields).selectedAxis;
  pRVar4 = Rewired_ControllerWithAxes__get_calibrationMap
                     ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,(MethodInfo *)0x0);
  if (pRVar4 != (Rewired_CalibrationMap_o *)0x0) {
    iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(pRVar4,(MethodInfo *)0x0);
    if (iVar3 <= iVar1) {
      return (Rewired_AxisCalibration_o *)0x0;
    }
    __this_00 = (__this->fields).joystick;
    if ((__this_00 != (Rewired_Joystick_o *)0x0) &&
       (pRVar4 = Rewired_ControllerWithAxes__get_calibrationMap
                           ((Rewired_ControllerWithAxes_o *)__this_00,(MethodInfo *)0x0),
       pRVar4 != (Rewired_CalibrationMap_o *)0x0)) {
      pRVar5 = Rewired_CalibrationMap__GetAxis
                         (pRVar4,(__this->fields).selectedAxis,(MethodInfo *)0x0);
      return pRVar5;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pRVar5 = (Rewired_AxisCalibration_o *)(*pcVar2)();
  return pRVar5;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public override void Initialize(int id, Func<int, bool> isFocusedCallback) { } | RVA 0x5F6D90 | VA 0x1805F6D90 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__Initialize
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t id,
               System_Func_int__bool__o *isFocusedCallback,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  UnityEngine_UI_Toggle_o *x;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_Object_o *x_00;
  UnityEngine_UI_Text_o *pUVar4;
  Rewired_UI_ControlMapper_LanguageDataBase_c *pRVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  code *pcVar8;
  bool bVar9;
  System_Collections_Generic_List_Button__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  Rewired_UI_ControlMapper_LanguageDataBase_o *pRVar10;
  undefined8 uVar11;
  
  if (DAT_183442d54 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_Action<int>>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Button>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7543);
    DAT_183442d54 = '\x01';
  }
  pUVar1 = (__this->fields).rightContentContainer;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar9) {
    pUVar1 = (__this->fields).valueDisplayGroup;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar9) {
      pUVar1 = (__this->fields).calibratedValueMarker;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar9 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar9) {
        pUVar1 = (__this->fields).rawValueMarker;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar9 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar9) {
          pUVar1 = (__this->fields).calibratedZeroMarker;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Equality
                            ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (!bVar9) {
            pUVar1 = (__this->fields).deadzoneArea;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar9 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                               (MethodInfo *)0x0);
            if (!bVar9) {
              pUVar2 = (__this->fields).deadzoneSlider;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (!bVar9) {
                pUVar2 = (__this->fields).sensitivitySlider;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar9 = UnityEngine_Object__op_Equality
                                  ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (!bVar9) {
                  pUVar2 = (__this->fields).zeroSlider;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar9 = UnityEngine_Object__op_Equality
                                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                                     (MethodInfo *)0x0);
                  if (!bVar9) {
                    x = (__this->fields).invertToggle;
                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    bVar9 = UnityEngine_Object__op_Equality
                                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                       (MethodInfo *)0x0);
                    if (!bVar9) {
                      pUVar1 = (__this->fields).axisScrollAreaContent;
                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      bVar9 = UnityEngine_Object__op_Equality
                                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                                         (MethodInfo *)0x0);
                      if (!bVar9) {
                        pUVar3 = (__this->fields).doneButton;
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar9 = UnityEngine_Object__op_Equality
                                          ((UnityEngine_Object_o *)pUVar3,
                                           (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                        if (!bVar9) {
                          pUVar3 = (__this->fields).calibrateButton;
                          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          bVar9 = UnityEngine_Object__op_Equality
                                            ((UnityEngine_Object_o *)pUVar3,
                                             (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                          if (!bVar9) {
                            x_00 = (UnityEngine_Object_o *)(__this->fields).axisButtonPrefab;
                            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                              il2cpp_runtime_class_init();
                            }
                            bVar9 = UnityEngine_Object__op_Equality
                                              (x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                            if (!bVar9) {
                              pUVar4 = (__this->fields).doneButtonLabel;
                              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              bVar9 = UnityEngine_Object__op_Equality
                                                ((UnityEngine_Object_o *)pUVar4,
                                                 (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                              if (!bVar9) {
                                pUVar4 = (__this->fields).cancelButtonLabel;
                                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                  il2cpp_runtime_class_init();
                                }
                                bVar9 = UnityEngine_Object__op_Equality
                                                  ((UnityEngine_Object_o *)pUVar4,
                                                   (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                                if (!bVar9) {
                                  pUVar4 = (__this->fields).defaultButtonLabel;
                                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  bVar9 = UnityEngine_Object__op_Equality
                                                    ((UnityEngine_Object_o *)pUVar4,
                                                     (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                                  if (!bVar9) {
                                    pUVar4 = (__this->fields).deadzoneSliderLabel;
                                    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0)
                                    {
                                      il2cpp_runtime_class_init();
                                    }
                                    bVar9 = UnityEngine_Object__op_Equality
                                                      ((UnityEngine_Object_o *)pUVar4,
                                                       (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                                                      );
                                    if (!bVar9) {
                                      pUVar4 = (__this->fields).zeroSliderLabel;
                                      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0
                                         ) {
                                        il2cpp_runtime_class_init();
                                      }
                                      bVar9 = UnityEngine_Object__op_Equality
                                                        ((UnityEngine_Object_o *)pUVar4,
                                                         (UnityEngine_Object_o *)0x0,
                                                         (MethodInfo *)0x0);
                                      if (!bVar9) {
                                        pUVar4 = (__this->fields).sensitivitySliderLabel;
                                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c ==
                                            0) {
                                          il2cpp_runtime_class_init();
                                        }
                                        bVar9 = UnityEngine_Object__op_Equality
                                                          ((UnityEngine_Object_o *)pUVar4,
                                                           (UnityEngine_Object_o *)0x0,
                                                           (MethodInfo *)0x0);
                                        if (!bVar9) {
                                          pUVar4 = (__this->fields).invertToggleLabel;
                                          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c
                                              == 0) {
                                            il2cpp_runtime_class_init();
                                          }
                                          bVar9 = UnityEngine_Object__op_Equality
                                                            ((UnityEngine_Object_o *)pUVar4,
                                                             (UnityEngine_Object_o *)0x0,
                                                             (MethodInfo *)0x0);
                                          if (!bVar9) {
                                            pUVar4 = (__this->fields).calibrateButtonLabel;
                                            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).
                                                         field_0x1c == 0) {
                                              il2cpp_runtime_class_init();
                                            }
                                            bVar9 = UnityEngine_Object__op_Equality
                                                              ((UnityEngine_Object_o *)pUVar4,
                                                               (UnityEngine_Object_o *)0x0,
                                                               (MethodInfo *)0x0);
                                            if (!bVar9) {
                                              __this_00 = (System_Collections_Generic_List_Button__o
                                                           *)thunk_FUN_1802f0450(
                                                  System_Collections_Generic_List<Button>_TypeInfo);
                                              System_Collections_Generic_List<int>___ctor__ICF2
                                                        ((System_Collections_Generic_List_int__o *)
                                                         __this_00,
                                                         (MethodInfo_1351510 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_List<Button>__ctor__
                                                  );
                                              (__this->fields).axisButtons = __this_00;
                                              thunk_FUN_180331db0(&(__this->fields).axisButtons,
                                                                  __this_00);
                                              __this_01 = (
                                                  System_Collections_Generic_Dictionary_TKey__TValue__o
                                                  *)thunk_FUN_1802f0450(
                                                  System_Collections_Generic_Dictionary<int,_Action<int>>_TypeInfo
                                                  );
                                              System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                                                        (__this_01,
                                                         (MethodInfo_F93ED0 *)
                                                                                                                  
                                                  Method_System_Collections_Generic_Dictionary<int,_Action<int>>__ctor__
                                                  );
                                              (__this->fields).buttonCallbacks =
                                                   (
                                                  System_Collections_Generic_Dictionary_int__Action_int___o
                                                  *)__this_01;
                                              thunk_FUN_180331db0(&(__this->fields).buttonCallbacks,
                                                                  __this_01);
                                              pUVar4 = (__this->fields).doneButtonLabel;
                                              pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                              if ((pRVar10 !=
                                                   (Rewired_UI_ControlMapper_LanguageDataBase_o *)
                                                   0x0) && (uVar11 = (*(code *)pRVar10->klass[1].
                                                                               rgctx_data)
                                                                               (pRVar10,pRVar10->
                                                  klass[1]._2.typeHierarchy),
                                                  pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                          (pUVar4,uVar11,
                                                           (pUVar4->klass->vtable)._75_set_text.
                                                           method);
                                                pUVar4 = (__this->fields).cancelButtonLabel;
                                                pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                if ((pRVar10 !=
                                                     (Rewired_UI_ControlMapper_LanguageDataBase_o *)
                                                     0x0) && (uVar11 = (*(code *)pRVar10->klass[1].
                                                                                 _1.properties)
                                                                                 (pRVar10,pRVar10->
                                                  klass[1]._1.methods),
                                                  pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar4,uVar11,
                                                             (pUVar4->klass->vtable)._75_set_text.
                                                             method);
                                                  pUVar4 = (__this->fields).defaultButtonLabel;
                                                  pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                  if ((pRVar10 !=
                                                       (Rewired_UI_ControlMapper_LanguageDataBase_o
                                                        *)0x0) &&
                                                     (pRVar5 = pRVar10->klass,
                                                     uVar11._0_4_ = pRVar5[1]._2.
                                                                    initializationExceptionGCHandle,
                                                     uVar11._4_4_ = pRVar5[1]._2.cctor_started,
                                                     uVar11 = (*(code *)pRVar5[1]._2.unity_user_data
                                                              )(pRVar10,uVar11),
                                                     pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar11,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    pUVar4 = (__this->fields).deadzoneSliderLabel;
                                                    pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                  if ((pRVar10 !=
                                                       (Rewired_UI_ControlMapper_LanguageDataBase_o
                                                        *)0x0) &&
                                                     (pRVar5 = pRVar10->klass,
                                                     uVar6._0_2_ = pRVar5[2]._2.field_count,
                                                     uVar6._2_2_ = pRVar5[2]._2.event_count,
                                                     uVar6._4_2_ = pRVar5[2]._2.nested_type_count,
                                                     uVar6._6_2_ = pRVar5[2]._2.vtable_count,
                                                     uVar11 = (**(code **)&pRVar5[2]._2.token)
                                                                        (pRVar10,uVar6),
                                                     pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar11,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    pUVar4 = (__this->fields).zeroSliderLabel;
                                                    pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                  if ((pRVar10 !=
                                                       (Rewired_UI_ControlMapper_LanguageDataBase_o
                                                        *)0x0) &&
                                                     (pRVar5 = pRVar10->klass,
                                                     uVar7._0_1_ = pRVar5[2]._2.naturalAligment,
                                                     uVar7._1_1_ = pRVar5[2]._2.packingSize,
                                                     uVar7._2_1_ = pRVar5[2]._2.bitflags1,
                                                     uVar7._3_1_ = pRVar5[2]._2.bitflags2,
                                                     uVar7._4_4_ = *(undefined4 *)
                                                                    &pRVar5[2]._2.field_0x6c,
                                                     uVar11 = (**(code **)&pRVar5[2]._2.
                                                                           interfaces_count)
                                                                        (pRVar10,uVar7),
                                                     pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar11,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    pUVar4 = (__this->fields).sensitivitySliderLabel
                                                    ;
                                                    pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                  if ((pRVar10 !=
                                                       (Rewired_UI_ControlMapper_LanguageDataBase_o
                                                        *)0x0) &&
                                                     (uVar11 = (*pRVar10->klass[2].vtable._0_Equals.
                                                                 methodPtr)(pRVar10,pRVar10->klass
                                                                                    [2].vtable.
                                                                                    _0_Equals.method
                                                                           ),
                                                     pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar11,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    pUVar4 = (__this->fields).invertToggleLabel;
                                                    pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                  if ((pRVar10 !=
                                                       (Rewired_UI_ControlMapper_LanguageDataBase_o
                                                        *)0x0) &&
                                                     (uVar11 = (*pRVar10->klass[2].vtable.
                                                                 _1_Finalize.methodPtr)
                                                                         (pRVar10,pRVar10->klass[2].
                                                                                  vtable._1_Finalize
                                                                                  .method),
                                                     pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar11,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    pUVar4 = (__this->fields).calibrateButtonLabel;
                                                    pRVar10 = 
                                                  Rewired_UI_ControlMapper_ControlMapper__GetLanguage
                                                            ((MethodInfo *)0x0);
                                                  if ((pRVar10 !=
                                                       (Rewired_UI_ControlMapper_LanguageDataBase_o
                                                        *)0x0) &&
                                                     (uVar11 = (*pRVar10->klass[2].vtable.
                                                                 _2_GetHashCode.methodPtr)
                                                                         (pRVar10,pRVar10->klass[2].
                                                                                  vtable.
                                                  _2_GetHashCode.method),
                                                  pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar11,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    Rewired_UI_ControlMapper_Window__Initialize
                                                              ((Rewired_UI_ControlMapper_Window_o *)
                                                               __this,id,isFocusedCallback,
                                                               (MethodInfo *)0x0);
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
                                              pcVar8 = (code *)swi(3);
                                              (*pcVar8)();
                                              return;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7543,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void SetJoystick(int playerId, Joystick joystick) { } | RVA 0x5F8AB0 | VA 0x1805F8AB0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$SetJoystick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__SetJoystick
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t playerId,
               Rewired_Joystick_o *joystick,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_UI_Button_o *__this_02;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  int32_t iVar5;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  Il2CppObject *pIVar9;
  System_Action_o *__this_03;
  UnityEngine_Object_o *pUVar10;
  Rewired_UI_ControlMapper_LanguageDataBase_o *pRVar11;
  System_Collections_Generic_IList_ControllerElementIdentifier__o *pSVar12;
  longlong lVar13;
  undefined8 uVar14;
  void *pvVar15;
  UnityEngine_Vector2_o UVar16;
  UnityEngine_Vector2_o UVar17;
  Rewired_CalibrationMap_o *__this_04;
  UnityEngine_Transform_o *pUVar18;
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *pRVar19;
  Rewired_ReInput_MappingHelper_o *pRVar20;
  float fVar21;
  float fVar22;
  int aiStackX_8 [2];
  float fStack_58;
  float fStack_50;
  float fStack_4c;
  
  if (DAT_183442d55 == '\0') {
    FUN_1802b54c0(&
                  Method_UnityEngine_Component_GetComponentInChildren<RewiredStandaloneInputModule>__
                 );
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Button>__);
    FUN_1802b54c0(&System_Collections_Generic_IList<ControllerElementIdentifier>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>_Add__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_<SetJoystick>b__0__
                 );
    FUN_1802b54c0(&Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Button>__);
    FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<LayoutElement>__);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<Text>__);
    FUN_1802b54c0(&
                  Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<UnityUIControllerElementGlyph>__
                 );
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7606);
    FUN_1802b54c0(&StringLiteral_2795);
    DAT_183442d55 = '\x01';
  }
  if ((__this->fields).super._initialized == false) {
    return;
  }
  (__this->fields).playerId = playerId;
  (__this->fields).joystick = joystick;
  thunk_FUN_180331db0(&(__this->fields).joystick);
  if (joystick == (Rewired_Joystick_o *)0x0) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7606,(MethodInfo *)0x0);
    return;
  }
  fVar22 = 0.0;
  for (aiStackX_8[0] = 0; iVar3 = aiStackX_8[0],
      iVar5 = Rewired_ControllerWithAxes__get_axisCount
                        ((Rewired_ControllerWithAxes_o *)joystick,(MethodInfo *)0x0), iVar3 < iVar5;
      aiStackX_8[0] = aiStackX_8[0] + 1) {
    pIVar6 = (Il2CppObject *)
             thunk_FUN_1802f0450(
                                Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_TypeInfo
                                );
    Mathk__Log__ICF1633(pIVar6,(MethodInfo *)0x0);
    if (pIVar6 == (Il2CppObject *)0x0) goto LAB_1805f922e;
    pIVar6[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(pIVar6 + 2);
    *(int *)&pIVar6[1].klass = aiStackX_8[0];
    pUVar8 = (__this->fields).axisButtonPrefab;
    pUVar1 = (__this->fields).axisScrollAreaContent;
    pSVar7 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat(StringLiteral_2795,pSVar7,(MethodInfo *)0x0);
    pUVar8 = Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
                       (pUVar8,(UnityEngine_Transform_o *)pUVar1,pSVar7,
                        (MethodInfo_A2AD80 *)
                        Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Button>__);
    if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805f922e;
    pIVar9 = UnityEngine_GameObject__GetComponent<object>
                       (pUVar8,(MethodInfo_9017D0 *)
                               Method_UnityEngine_GameObject_GetComponent<Button>__);
    pIVar6[1].monitor = pIVar9;
    thunk_FUN_180331db0(&pIVar6[1].monitor,pIVar9);
    if (pIVar6[1].monitor == (void *)0x0) goto LAB_1805f922e;
    __this_00 = *(UnityEngine_Events_UnityEvent_o **)((longlong)pIVar6[1].monitor + 0x100);
    __this_03 = (System_Action_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityAction_TypeInfo);
    System_Action___ctor__ICF34
              (__this_03,pIVar6,
               (intptr_t)
               Method_Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0_<SetJoystick>b__0__
               ,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0) goto LAB_1805f922e;
    UnityEngine_Events_UnityEvent__AddListener
              (__this_00,(UnityEngine_Events_UnityAction_o *)__this_03,(MethodInfo *)0x0);
    if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar10 = (UnityEngine_Object_o *)
              Rewired_Utils_UnityTools__GetComponentInSelfOrChildren<object>
                        (pUVar8,(MethodInfo_A2D390 *)
                                Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<UnityUIControllerElementGlyph>__
                        );
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      lVar13 = FUN_1805f5be0(0);
      if ((lVar13 == 0) || (pUVar10 == (UnityEngine_Object_o *)0x0)) goto LAB_1805f922e;
      uVar14 = 0;
      if (*(char *)(lVar13 + 0x5a) == '\0') {
        uVar14 = 2;
      }
      (*(code *)pUVar10->klass[1]._1.this_arg.data)
                (pUVar10,uVar14,*(undefined8 *)&pUVar10->klass[1]._1.this_arg.bits);
      pSVar12 = Rewired_ControllerWithAxes__get_AxisElementIdentifiers
                          ((Rewired_ControllerWithAxes_o *)joystick,(MethodInfo *)0x0);
      if (pSVar12 == (System_Collections_Generic_IList_ControllerElementIdentifier__o *)0x0)
      goto LAB_1805f922e;
      pvVar15 = (void *)FUN_180002370(0,
                                      System_Collections_Generic_IList<ControllerElementIdentifier>_TypeInfo
                                      ,pSVar12,aiStackX_8[0]);
      pUVar10[3].monitor = pvVar15;
      thunk_FUN_180331db0(&pUVar10[3].monitor,pvVar15);
    }
    else {
      if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar10 = (UnityEngine_Object_o *)
                Rewired_Utils_UnityTools__GetComponentInSelfOrChildren<object>
                          (pUVar8,(MethodInfo_A2D390 *)
                                  Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<Text>__
                          );
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        (pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        pRVar11 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
        pSVar12 = Rewired_ControllerWithAxes__get_AxisElementIdentifiers
                            ((Rewired_ControllerWithAxes_o *)joystick,(MethodInfo *)0x0);
        if ((((pSVar12 == (System_Collections_Generic_IList_ControllerElementIdentifier__o *)0x0) ||
             (lVar13 = FUN_180002370(0,
                                     System_Collections_Generic_IList<ControllerElementIdentifier>_TypeInfo
                                     ,pSVar12,aiStackX_8[0]), lVar13 == 0)) ||
            (pRVar11 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0)) ||
           (uVar14 = FUN_180005e80(0x40,pRVar11,joystick,*(undefined4 *)(lVar13 + 0x10),0),
           pUVar10 == (UnityEngine_Object_o *)0x0)) goto LAB_1805f922e;
        (*(code *)pUVar10->klass[4]._1.gc_desc)(pUVar10,uVar14,pUVar10->klass[4]._1.name);
      }
    }
    if (fVar22 == 0.0) {
      if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar6 = Rewired_Utils_UnityTools__GetComponentInSelfOrChildren<object>
                         (pUVar8,(MethodInfo_A2D390 *)
                                 Method_Rewired_Utils_UnityTools_GetComponentInSelfOrChildren<LayoutElement>__
                         );
      if (pIVar6 == (Il2CppObject *)0x0) goto LAB_1805f922e;
      fVar22 = (float)(*pIVar6->klass->vtable[0x21].methodPtr)
                                (pIVar6,pIVar6->klass->vtable[0x21].method);
    }
    if ((__this->fields).axisButtons == (System_Collections_Generic_List_Button__o *)0x0)
    goto LAB_1805f922e;
    FUN_180001f30();
  }
  pUVar1 = (__this->fields).axisScrollAreaContent;
  if ((pUVar1 != (UnityEngine_RectTransform_o *)0x0) &&
     (pIVar6 = UnityEngine_Component__GetComponent<object>
                         ((UnityEngine_Component_o *)pUVar1,
                          (MethodInfo_8B6A30 *)
                          Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__),
     pIVar6 != (Il2CppObject *)0x0)) {
    pUVar1 = (__this->fields).axisScrollAreaContent;
    fVar21 = *(float *)&pIVar6[6].klass;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      UVar16 = UnityEngine_RectTransform__get_sizeDelta(pUVar1,(MethodInfo *)0x0);
      iVar5 = Rewired_ControllerWithAxes__get_axisCount
                        ((Rewired_ControllerWithAxes_o *)joystick,(MethodInfo *)0x0);
      __this_01 = (__this->fields).axisScrollAreaContent;
      if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
        UVar17 = UnityEngine_RectTransform__get_sizeDelta(__this_01,(MethodInfo *)0x0);
        fStack_4c = UVar17.fields.y;
        fVar21 = (fVar21 + fVar22) * (float)iVar5 - fVar21;
        if (fVar21 <= fStack_4c) {
          fVar21 = fStack_4c;
        }
        fStack_58 = UVar16.fields.x;
        UVar16.fields.y = fVar21;
        UVar16.fields.x = fStack_58;
        UnityEngine_RectTransform__set_sizeDelta(pUVar1,UVar16,(MethodInfo *)0x0);
        __this_04 = Rewired_ControllerWithAxes__get_calibrationMap
                              ((Rewired_ControllerWithAxes_o *)joystick,(MethodInfo *)0x0);
        if (__this_04 != (Rewired_CalibrationMap_o *)0x0) {
          pSVar7 = Rewired_CalibrationMap__ToXmlString(__this_04,(MethodInfo *)0x0);
          (__this->fields).origCalibrationData = pSVar7;
          thunk_FUN_180331db0(&(__this->fields).origCalibrationData);
          pUVar1 = (__this->fields).rightContentContainer;
          if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
            UVar16 = UnityEngine_RectTransform__get_sizeDelta(pUVar1,(MethodInfo *)0x0);
            fStack_50 = UVar16.fields.x;
            (__this->fields).displayAreaWidth = fStack_50;
            pUVar8 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (((pUVar8 != (UnityEngine_GameObject_o *)0x0) &&
                (pUVar18 = UnityEngine_GameObject__get_transform(pUVar8,(MethodInfo *)0x0),
                pUVar18 != (UnityEngine_Transform_o *)0x0)) &&
               (pUVar18 = UnityEngine_Transform__GetRoot__ICF2(pUVar18,(MethodInfo *)0x0),
               pUVar18 != (UnityEngine_Transform_o *)0x0)) {
              pRVar19 = (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)
                        UnityEngine_Component__GetComponentInChildren<object>
                                  ((UnityEngine_Component_o *)pUVar18,
                                   (MethodInfo_8B65C0 *)
                                   Method_UnityEngine_Component_GetComponentInChildren<RewiredStandaloneInputModule>__
                                  );
              (__this->fields).rewiredStandaloneInputModule = pRVar19;
              thunk_FUN_180331db0(&(__this->fields).rewiredStandaloneInputModule);
              pRVar19 = (__this->fields).rewiredStandaloneInputModule;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar4 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pRVar19,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar4) {
                if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                pRVar20 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
                pRVar19 = (__this->fields).rewiredStandaloneInputModule;
                if ((pRVar19 == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)0x0)
                   || (pRVar20 == (Rewired_ReInput_MappingHelper_o *)0x0)) goto LAB_1805f922e;
                iVar5 = Rewired_ReInput_MappingHelper__GetActionId
                                  (pRVar20,(pRVar19->fields).m_HorizontalAxis,(MethodInfo *)0x0);
                (__this->fields).menuHorizActionId = iVar5;
                pRVar20 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
                pRVar19 = (__this->fields).rewiredStandaloneInputModule;
                if ((pRVar19 == (Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *)0x0)
                   || (pRVar20 == (Rewired_ReInput_MappingHelper_o *)0x0)) goto LAB_1805f922e;
                iVar5 = Rewired_ReInput_MappingHelper__GetActionId
                                  (pRVar20,(pRVar19->fields).m_VerticalAxis,(MethodInfo *)0x0);
                (__this->fields).menuVertActionId = iVar5;
              }
              iVar5 = Rewired_ControllerWithAxes__get_axisCount
                                ((Rewired_ControllerWithAxes_o *)joystick,(MethodInfo *)0x0);
              if (0 < iVar5) {
                Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(__this,0,(MethodInfo *)0x0);
              }
              __this_02 = (__this->fields).doneButton;
              if (__this_02 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar8 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
                (__this->fields).super._defaultUIElement = pUVar8;
                thunk_FUN_180331db0(&(__this->fields).super._defaultUIElement);
                Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls
                          (__this,(MethodInfo *)0x0);
                Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero
                          (__this,(MethodInfo *)0x0);
                Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers
                          (__this,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805f922e:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void SetButtonCallback(CalibrationWindow.ButtonIdentifier buttonIdentifier, Action<int> callback) { } | RVA 0x5F89E0 | VA 0x1805F89E0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$SetButtonCallback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__SetButtonCallback
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t buttonIdentifier,
               System_Action_int__o *callback,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442d56 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_set_Item__);
    DAT_183442d56 = '\x01';
  }
  if (((__this->fields).super._initialized != false) && (callback != (System_Action_int__o *)0x0)) {
    __this_00 = (System_Collections_Generic_Dictionary_int__long__o *)
                (__this->fields).buttonCallbacks;
    if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey
                        (__this_00,buttonIdentifier,
                         (MethodInfo_F96540 *)
                         Method_System_Collections_Generic_Dictionary<int,_Action<int>>_ContainsKey__
                        );
      __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)
                  (__this->fields).buttonCallbacks;
      if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
        if (!bVar2) {
          System_Collections_Generic_Dictionary<int,_object>__Add
                    (__this_01,buttonIdentifier,(Il2CppObject *)callback,
                     (MethodInfo_FA58E0 *)
                     Method_System_Collections_Generic_Dictionary<int,_Action<int>>_Add__);
          return;
        }
        System_Collections_Generic_Dictionary<int,_object>__set_Item
                  (__this_01,buttonIdentifier,(Il2CppObject *)callback,
                   (MethodInfo_FB5D70 *)
                   Method_System_Collections_Generic_Dictionary<int,_Action<int>>_set_Item__);
        return;
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public override void Cancel() { } | RVA 0x5F6BB0 | VA 0x1805F6BB0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$Cancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__Cancel
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  UnityEngine_Events_UnityAction_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *apIStackX_8 [4];
  
  if (DAT_183442d57 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
    DAT_183442d57 = '\x01';
  }
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if ((__this->fields).super._initialized != false) {
    if ((__this->fields).joystick != (Rewired_Joystick_o *)0x0) {
      Rewired_ControllerWithAxes__ImportCalibrationMapFromXmlString
                ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                 (__this->fields).origCalibrationData,(MethodInfo *)0x0);
    }
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                (__this->fields).buttonCallbacks;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805f6c6a:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      (__this_00,1,apIStackX_8,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__)
    ;
    if (bVar3) {
      if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1805f6c6a;
      (*(code *)apIStackX_8[0][1].monitor)
                (apIStackX_8[0][4].klass,(__this->fields).super._id,apIStackX_8[0][2].monitor);
    }
    else if ((__this->fields).super.cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0) {
      pUVar1 = (__this->fields).super.cancelCallback;
      (*(code *)(pUVar1->fields).super.super.invoke_impl)
                ((pUVar1->fields).super.super.method_code,(pUVar1->fields).super.super.method);
      return;
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: protected override void Update() { } | RVA 0x5F94B0 | VA 0x1805F94B0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__Update
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  if ((__this->fields).super._initialized != false) {
    Rewired_UI_ControlMapper_Window__Update
              ((Rewired_UI_ControlMapper_Window_o *)__this,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnDone() { } | RVA 0x5F7AC0 | VA 0x1805F7AC0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnDone ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnDone
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *apIStackX_8 [4];
  
  if (DAT_183442d58 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
    DAT_183442d58 = '\x01';
  }
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if ((__this->fields).super._initialized != false) {
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                (__this->fields).buttonCallbacks;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805f7b38:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      (__this_00,0,apIStackX_8,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__)
    ;
    if (bVar2) {
      if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1805f7b38;
      (*(code *)apIStackX_8[0][1].monitor)
                (apIStackX_8[0][4].klass,(__this->fields).super._id,apIStackX_8[0][2].monitor);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnCancel() { } | RVA 0x5F7900 | VA 0x1805F7900 | Ghidra 函数: System.Data.DataRelation$$ToString__ICF8 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Data_DataRelation__ToString__ICF8(System_Data_DataRelation_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001805f7911. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = (System_String_o *)
           (*(__this->klass->vtable)._9_get_RelationName.methodPtr)
                     (__this,(__this->klass->vtable)._9_get_RelationName.method);
  return pSVar1;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnRestoreDefault() { } | RVA 0x5F7BC0 | VA 0x1805F7BC0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnRestoreDefault ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnRestoreDefault
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Rewired_CalibrationMap_o *__this_00;
  
  if (((__this->fields).super._initialized != false) &&
     ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) {
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 != (Rewired_CalibrationMap_o *)0x0) {
      Rewired_CalibrationMap__Reset(__this_00,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this,(MethodInfo *)0x0);
      return;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnCalibrate() { } | RVA 0x5F7870 | VA 0x1805F7870 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnCalibrate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnCalibrate
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *apIStackX_8 [4];
  
  if (DAT_183442d59 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
    DAT_183442d59 = '\x01';
  }
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if ((__this->fields).super._initialized != false) {
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                (__this->fields).buttonCallbacks;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1805f78ee:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                      (__this_00,3,apIStackX_8,
                       (MethodInfo_FB17B0 *)
                       Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__)
    ;
    if (bVar2) {
      if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1805f78ee;
      (*(code *)apIStackX_8[0][1].monitor)
                (apIStackX_8[0][4].klass,(__this->fields).selectedAxis,apIStackX_8[0][2].monitor);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnInvert(bool state) { } | RVA 0x5F7B40 | VA 0x1805F7B40 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnInvert ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnInvert
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,bool state,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar4;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f7bb8:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar3) {
      pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7bb8;
      (pRVar4->fields)._invert = state;
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnZeroValueChange(float value) { } | RVA 0x5F7E90 | VA 0x1805F7E90 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnZeroValueChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnZeroValueChange
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,float value,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar4;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f7f14:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar3) {
      pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7f14;
      (pRVar4->fields)._calibratedZero = value;
      Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnZeroCancel() { } | RVA 0x5F7E00 | VA 0x1805F7E00 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnZeroCancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnZeroCancel
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar4;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f7e85:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar3) {
      pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7e85;
      (pRVar4->fields)._calibratedZero =
           (__this->fields).origSelectedAxisCalibrationData.fields.zero;
      Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnDeadzoneValueChange(float value) { } | RVA 0x5F79C0 | VA 0x1805F79C0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnDeadzoneValueChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnDeadzoneValueChange
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,float value,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *__this_01;
  float value_00;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f7aab:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar4) {
      __this_01 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                            (__this,(MethodInfo *)0x0);
      if (value < 0.0) {
        value_00 = 0.0;
      }
      else {
        value_00 = value;
        if (0.8 < value) {
          value_00 = 0.8;
        }
      }
      if (__this_01 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7aab;
      Rewired_AxisCalibration__set_deadZone(__this_01,value_00,(MethodInfo *)0x0);
      if (0.8 < value) {
        pUVar2 = (__this->fields).deadzoneSlider;
        if (pUVar2 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805f7aab;
        (*(pUVar2->klass->vtable)._47_set_value.methodPtr)
                  (pUVar2,0x3f4ccccd,(pUVar2->klass->vtable)._47_set_value.method);
      }
      Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnDeadzoneCancel() { } | RVA 0x5F7920 | VA 0x1805F7920 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnDeadzoneCancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnDeadzoneCancel
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *__this_01;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f79af:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar3) {
      __this_01 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                            (__this,(MethodInfo *)0x0);
      if (__this_01 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f79af;
      Rewired_AxisCalibration__set_deadZone
                (__this_01,(__this->fields).origSelectedAxisCalibrationData.fields.deadZone,
                 (MethodInfo *)0x0);
      Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(__this,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnSensitivityValueChange(float value) { } | RVA 0x5F7CC0 | VA 0x1805F7CC0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnSensitivityValueChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnSensitivityValueChange
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,float value,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Slider_o *pUVar2;
  code *pcVar3;
  int32_t iVar4;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar5;
  float fVar6;
  float fVar7;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f7df0:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar4) {
      pRVar5 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar5 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7df0;
      if ((pRVar5->fields)._sensitivityType == 0) {
        fVar6 = (__this->fields).minSensitivity;
        if ((value < fVar6) || (fVar7 = value, fVar6 = INFINITY, INFINITY < value)) {
          fVar7 = fVar6;
        }
        (pRVar5->fields)._sensitivity = fVar7;
        fVar6 = (__this->fields).minSensitivity;
        if (value < fVar6) {
          pUVar2 = (__this->fields).sensitivitySlider;
          if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805f7ded. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar2->klass->vtable)._47_set_value.methodPtr)
                      (pUVar2,fVar6,(pUVar2->klass->vtable)._47_set_value.method);
            return;
          }
          goto LAB_1805f7df0;
        }
      }
      else {
        if ((pRVar5->fields)._sensitivityType == 1) {
          pUVar2 = (__this->fields).sensitivitySlider;
          if (pUVar2 != (UnityEngine_UI_Slider_o *)0x0) {
            fVar6 = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue
                              (value,0.0,(pUVar2->fields).m_MaxValue,(MethodInfo *)0x0);
            (pRVar5->fields)._sensitivity = fVar6;
            return;
          }
          goto LAB_1805f7df0;
        }
        (pRVar5->fields)._sensitivity = value;
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnSensitivityCancel(float value) { } | RVA 0x5F7C30 | VA 0x1805F7C30 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnSensitivityCancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnSensitivityCancel
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,float value,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  int32_t iVar3;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar4;
  
  if ((((__this->fields).super._initialized != false) &&
      ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
LAB_1805f7cab:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar3 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar3) {
      pRVar4 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar4 == (Rewired_AxisCalibration_o *)0x0) goto LAB_1805f7cab;
      (pRVar4->fields)._sensitivity =
           (__this->fields).origSelectedAxisCalibrationData.fields.sensitivity;
      Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void OnAxisScrollRectScroll(Vector2 pos) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void OnAxisSelected(int axisIndex, Button button) { } | RVA 0x5F7820 | VA 0x1805F7820 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$OnAxisSelected ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__OnAxisSelected
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t axisIndex,
               UnityEngine_UI_Button_o *button,MethodInfo *method)

{
  if (((__this->fields).super._initialized != false) &&
     ((__this->fields).joystick != (Rewired_Joystick_o *)0x0)) {
    Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis(__this,axisIndex,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void UpdateDisplay() { } | RVA 0x5F94A0 | VA 0x1805F94A0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$UpdateDisplay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__UpdateDisplay
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void Redraw() { } | RVA 0x5F8420 | VA 0x1805F8420 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$Redraw ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__Redraw
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this,(MethodInfo *)0x0);
  Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void RefreshControls() { } | RVA 0x5F8440 | VA 0x1805F8440 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$RefreshControls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  int iVar1;
  Il2CppMethodPointer pIVar2;
  UnityEngine_UI_Slider_o *pUVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  code *pcVar5;
  int32_t iVar6;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar7;
  UnityEngine_UI_Slider_o *pUVar8;
  float value;
  
  if ((__this->fields).joystick == (Rewired_Joystick_o *)0x0) {
    pUVar8 = (__this->fields).deadzoneSlider;
  }
  else {
    if (-1 < (__this->fields).selectedAxis) {
      iVar1 = (__this->fields).selectedAxis;
      __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                            ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                             (MethodInfo *)0x0);
      if (__this_00 == (Rewired_CalibrationMap_o *)0x0) goto LAB_1805f864e;
      iVar6 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
      if (iVar1 < iVar6) {
        pUVar8 = (__this->fields).deadzoneSlider;
        pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                           (__this,(MethodInfo *)0x0);
        if ((pRVar7 != (Rewired_AxisCalibration_o *)0x0) &&
           (pUVar8 != (UnityEngine_UI_Slider_o *)0x0)) {
          (*(pUVar8->klass->vtable)._47_set_value.methodPtr)
                    (pUVar8,(pRVar7->fields)._deadZone,(pUVar8->klass->vtable)._47_set_value.method)
          ;
          pUVar8 = (__this->fields).zeroSlider;
          pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                             (__this,(MethodInfo *)0x0);
          if ((pRVar7 != (Rewired_AxisCalibration_o *)0x0) &&
             (pUVar8 != (UnityEngine_UI_Slider_o *)0x0)) {
            pIVar2 = (pUVar8->klass->vtable)._47_set_value.methodPtr;
            (*pIVar2)(pUVar8,pIVar2,(pUVar8->klass->vtable)._47_set_value.method);
            pUVar8 = (__this->fields).sensitivitySlider;
            pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                               (__this,(MethodInfo *)0x0);
            if (pRVar7 != (Rewired_AxisCalibration_o *)0x0) {
              value = (pRVar7->fields)._sensitivity;
              if (((pRVar7->fields)._sensitivityType != 0) &&
                 ((pRVar7->fields)._sensitivityType == 1)) {
                pUVar3 = (__this->fields).sensitivitySlider;
                if (pUVar3 == (UnityEngine_UI_Slider_o *)0x0) goto LAB_1805f864e;
                value = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue
                                  (value,0.0,(pUVar3->fields).m_MaxValue,(MethodInfo *)0x0);
              }
              if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
                (*(pUVar8->klass->vtable)._47_set_value.methodPtr)(pUVar8,value);
                pUVar4 = (__this->fields).invertToggle;
                pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                                   (__this,(MethodInfo *)0x0);
                if ((pRVar7 != (Rewired_AxisCalibration_o *)0x0) &&
                   (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  UnityEngine_UI_Toggle__set_isOn(pUVar4,(pRVar7->fields)._invert,(MethodInfo *)0x0)
                  ;
                  return;
                }
              }
            }
          }
        }
        goto LAB_1805f864e;
      }
    }
    pUVar8 = (__this->fields).deadzoneSlider;
  }
  if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
    (*(pUVar8->klass->vtable)._47_set_value.methodPtr)
              (pUVar8,0,(pUVar8->klass->vtable)._47_set_value.method);
    pUVar8 = (__this->fields).zeroSlider;
    if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
      (*(pUVar8->klass->vtable)._47_set_value.methodPtr)
                (pUVar8,0,(pUVar8->klass->vtable)._47_set_value.method);
      pUVar8 = (__this->fields).sensitivitySlider;
      if (pUVar8 != (UnityEngine_UI_Slider_o *)0x0) {
        (*(pUVar8->klass->vtable)._47_set_value.methodPtr)(pUVar8,0);
        pUVar4 = (__this->fields).invertToggle;
        if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
          UnityEngine_UI_Toggle__set_isOn(pUVar4,false,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_1805f864e:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void RedrawDeadzone() { } | RVA 0x5F80C0 | VA 0x1805F80C0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$RedrawDeadzone ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_RectTransform_o *pUVar5;
  code *pcVar6;
  UnityEngine_Vector2_o value;
  int32_t iVar7;
  Rewired_CalibrationMap_o *__this_00;
  Rewired_AxisCalibration_o *pRVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar10;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (((__this->fields).joystick != (Rewired_Joystick_o *)0x0) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar3 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 != (Rewired_CalibrationMap_o *)0x0) {
      iVar7 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
      if (iVar7 <= iVar3) {
        return;
      }
      fVar1 = (__this->fields).displayAreaWidth;
      pRVar8 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar8 != (Rewired_AxisCalibration_o *)0x0) {
        pUVar4 = (__this->fields).deadzoneArea;
        fVar2 = (pRVar8->fields)._deadZone;
        if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
          UVar9 = UnityEngine_RectTransform__get_sizeDelta(pUVar4,(MethodInfo *)0x0);
          fStackX_c = UVar9.fields.y;
          UVar9.fields.y = fStackX_c;
          UVar9.fields.x = fVar1 * fVar2;
          UnityEngine_RectTransform__set_sizeDelta(pUVar4,UVar9,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).deadzoneArea;
          pRVar8 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                             (__this,(MethodInfo *)0x0);
          if (pRVar8 != (Rewired_AxisCalibration_o *)0x0) {
            pUVar5 = (__this->fields).deadzoneArea;
            fVar1 = (pRVar8->fields)._calibratedZero;
            if ((pUVar5 != (UnityEngine_RectTransform_o *)0x0) &&
               (__this_01 = UnityEngine_Transform__GetParent__ICF3
                                      ((UnityEngine_Transform_o *)pUVar5,(MethodInfo *)0x0),
               __this_01 != (UnityEngine_Transform_o *)0x0)) {
              pUVar10 = UnityEngine_Transform__get_localPosition
                                  (aUStack_38,__this_01,(MethodInfo *)0x0);
              pUVar5 = (__this->fields).deadzoneArea;
              fVar2 = (pUVar10->fields).x;
              if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
                UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar5,(MethodInfo *)0x0);
                fStackX_c = UVar9.fields.y;
                if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
                  value.fields.y = fStackX_c;
                  value.fields.x = (float)((uint)fVar2 ^ 0x80000000) * fVar1;
                  UnityEngine_RectTransform__set_anchoredPosition(pUVar4,value,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void RedrawCalibratedZero() { } | RVA 0x5F7FA0 | VA 0x1805F7FA0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$RedrawCalibratedZero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  int iVar3;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  int32_t iVar6;
  Rewired_CalibrationMap_o *__this_01;
  Rewired_AxisCalibration_o *pRVar7;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector3_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (((__this->fields).joystick != (Rewired_Joystick_o *)0x0) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar3 = (__this->fields).selectedAxis;
    __this_01 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_01 != (Rewired_CalibrationMap_o *)0x0) {
      iVar6 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_01,(MethodInfo *)0x0);
      if (iVar6 <= iVar3) {
        return;
      }
      __this_00 = (__this->fields).calibratedZeroMarker;
      pRVar7 = Rewired_UI_ControlMapper_CalibrationWindow__get_axisCalibration
                         (__this,(MethodInfo *)0x0);
      if (pRVar7 != (Rewired_AxisCalibration_o *)0x0) {
        pUVar4 = (__this->fields).deadzoneArea;
        fVar1 = (pRVar7->fields)._calibratedZero;
        if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) &&
           (__this_02 = UnityEngine_Transform__GetParent__ICF3
                                  ((UnityEngine_Transform_o *)pUVar4,(MethodInfo *)0x0),
           __this_02 != (UnityEngine_Transform_o *)0x0)) {
          pUVar8 = UnityEngine_Transform__get_localPosition(aUStack_38,__this_02,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).calibratedZeroMarker;
          fVar2 = (pUVar8->fields).x;
          if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
            UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar4,(MethodInfo *)0x0);
            fStackX_c = UVar9.fields.y;
            if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
              UVar9.fields.y = fStackX_c;
              UVar9.fields.x = (float)((uint)fVar2 ^ 0x80000000) * fVar1;
              UnityEngine_RectTransform__set_anchoredPosition(__this_00,UVar9,(MethodInfo *)0x0);
              Rewired_UI_ControlMapper_CalibrationWindow__RedrawDeadzone(__this,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void RedrawValueMarkers() { } | RVA 0x5F8230 | VA 0x1805F8230 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$RedrawValueMarkers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  Rewired_Joystick_o *pRVar3;
  code *pcVar4;
  int32_t iVar5;
  Rewired_CalibrationMap_o *__this_00;
  UnityEngine_Vector2_o UVar6;
  UnityEngine_Vector2_Fields value;
  UnityEngine_RectTransform_o *pUVar7;
  float fVar8;
  float fVar9;
  float fStackX_c;
  
  if (((__this->fields).joystick != (Rewired_Joystick_o *)0x0) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar2 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) goto LAB_1805f841a;
    iVar5 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar2 < iVar5) {
      pRVar3 = (__this->fields).joystick;
      if (pRVar3 == (Rewired_Joystick_o *)0x0) goto LAB_1805f841a;
      fVar8 = Rewired_ControllerWithAxes__GetAxis
                        ((Rewired_ControllerWithAxes_o *)pRVar3,(__this->fields).selectedAxis,
                         (MethodInfo *)0x0);
      pRVar3 = (__this->fields).joystick;
      if (pRVar3 == (Rewired_Joystick_o *)0x0) goto LAB_1805f841a;
      fVar9 = Rewired_ControllerWithAxes__GetAxisRaw
                        ((Rewired_ControllerWithAxes_o *)pRVar3,(__this->fields).selectedAxis,
                         (MethodInfo *)0x0);
      if (fVar9 < -1.0) {
        fVar9 = -1.0;
      }
      else if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
      pUVar7 = (__this->fields).calibratedValueMarker;
      fVar1 = (__this->fields).displayAreaWidth;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805f841a;
      UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
      fStackX_c = UVar6.fields.y;
      UVar6.fields.y = fStackX_c;
      UVar6.fields.x = fVar1 * 0.5 * fVar8;
      UnityEngine_RectTransform__set_anchoredPosition(pUVar7,UVar6,(MethodInfo *)0x0);
      pUVar7 = (__this->fields).rawValueMarker;
      fVar8 = (__this->fields).displayAreaWidth;
      if (pUVar7 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1805f841a;
      UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
      fStackX_c = UVar6.fields.y;
      value.y = fStackX_c;
      value.x = fVar8 * 0.5 * fVar9;
      goto LAB_1805f838d;
    }
  }
  pUVar7 = (__this->fields).calibratedValueMarker;
  if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
    UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
    UnityEngine_RectTransform__set_anchoredPosition
              (pUVar7,(UnityEngine_Vector2_o)(UVar6.fields & 0xffffffff00000000),(MethodInfo *)0x0);
    pUVar7 = (__this->fields).rawValueMarker;
    if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
      UVar6 = UnityEngine_RectTransform__get_anchoredPosition(pUVar7,(MethodInfo *)0x0);
      value = UVar6.fields & 0xffffffff00000000;
LAB_1805f838d:
      UnityEngine_RectTransform__set_anchoredPosition
                (pUVar7,(UnityEngine_Vector2_o)value,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805f841a:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void SelectAxis(int index) { } | RVA 0x5F8660 | VA 0x1805F8660 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$SelectAxis ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__AxisCalibrationInfo__o *pSVar1;
  Rewired_Joystick_o *__this_00;
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *x;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined3 uVar11;
  undefined3 uVar12;
  bool bVar13;
  undefined3 uVar14;
  bool bVar15;
  int32_t iVar16;
  UnityEngine_Object_o *x_00;
  UnityEngine_UI_Selectable_o *pUVar17;
  longlong *plVar18;
  System_Collections_Generic_List_Button__o *pSVar19;
  Rewired_CalibrationMap_o *pRVar20;
  Rewired_AxisCalibration_o *__this_01;
  Rewired_AxisCalibrationData_o *pRVar21;
  int32_t playerId;
  int iVar22;
  Rewired_AxisCalibrationData_o RStack_48;
  
  if (DAT_183442d5a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Button>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d5a = '\x01';
  }
  if (-1 < index) {
    pSVar19 = (__this->fields).axisButtons;
    if (pSVar19 == (System_Collections_Generic_List_Button__o *)0x0) {
LAB_1805f89d4:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if (index < (pSVar19->fields)._size) {
      x_00 = (UnityEngine_Object_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar19,index,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<Button>_get_Item__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar15 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar15) {
        pSVar19 = (__this->fields).axisButtons;
        if ((pSVar19 != (System_Collections_Generic_List_Button__o *)0x0) &&
           (pUVar17 = (UnityEngine_UI_Selectable_o *)
                      System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar19,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<Button>_get_Item__),
           pUVar17 != (UnityEngine_UI_Selectable_o *)0x0)) {
          UnityEngine_UI_Selectable__set_interactable(pUVar17,false,(MethodInfo *)0x0);
          pSVar19 = (__this->fields).axisButtons;
          if ((pSVar19 != (System_Collections_Generic_List_Button__o *)0x0) &&
             (plVar18 = (longlong *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar19,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<Button>_get_Item__),
             plVar18 != (longlong *)0x0)) {
            (**(code **)(*plVar18 + 0x398))();
            pSVar19 = (__this->fields).axisButtons;
            iVar22 = 0;
            if (pSVar19 != (System_Collections_Generic_List_Button__o *)0x0) {
              while (iVar22 < (pSVar19->fields)._size) {
                if (iVar22 != index) {
                  pSVar19 = (__this->fields).axisButtons;
                  if ((pSVar19 == (System_Collections_Generic_List_Button__o *)0x0) ||
                     (pUVar17 = (UnityEngine_UI_Selectable_o *)
                                System_Collections_Generic_List<long>__get_Item__ICF2
                                          ((System_Collections_Generic_List_long__o *)pSVar19,iVar22
                                           ,(MethodInfo_1370710 *)
                                            Method_System_Collections_Generic_List<Button>_get_Item__
                                          ), pUVar17 == (UnityEngine_UI_Selectable_o *)0x0))
                  goto LAB_1805f89d4;
                  UnityEngine_UI_Selectable__set_interactable(pUVar17,true,(MethodInfo *)0x0);
                }
                pSVar19 = (__this->fields).axisButtons;
                iVar22 = iVar22 + 1;
                if (pSVar19 == (System_Collections_Generic_List_Button__o *)0x0) goto LAB_1805f89d4;
              }
              (__this->fields).selectedAxis = index;
              if (((((__this->fields).joystick != (Rewired_Joystick_o *)0x0) &&
                   (pRVar20 = Rewired_ControllerWithAxes__get_calibrationMap
                                        ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                                         (MethodInfo *)0x0),
                   pRVar20 != (Rewired_CalibrationMap_o *)0x0)) &&
                  (iVar16 = Rewired_CalibrationMap__get_axisCount__ICF23(pRVar20,(MethodInfo *)0x0),
                  index < iVar16)) &&
                 (((__this_00 = (__this->fields).joystick, __this_00 != (Rewired_Joystick_o *)0x0 &&
                   (pRVar20 = Rewired_ControllerWithAxes__get_calibrationMap
                                        ((Rewired_ControllerWithAxes_o *)__this_00,(MethodInfo *)0x0
                                        ), pRVar20 != (Rewired_CalibrationMap_o *)0x0)) &&
                  (__this_01 = Rewired_CalibrationMap__GetAxis
                                         (pRVar20,(__this->fields).selectedAxis,(MethodInfo *)0x0),
                  __this_01 != (Rewired_AxisCalibration_o *)0x0)))) {
                pRVar21 = Rewired_AxisCalibration__GetData(&RStack_48,__this_01,(MethodInfo *)0x0);
                uVar11 = *(undefined3 *)&(pRVar21->fields).field_0x1;
                fVar3 = (pRVar21->fields).deadZone;
                fVar4 = (pRVar21->fields).zero;
                fVar5 = (pRVar21->fields).min;
                fVar6 = (pRVar21->fields).max;
                bVar15 = (pRVar21->fields).invert;
                uVar12 = *(undefined3 *)&(pRVar21->fields).field_0x15;
                iVar16 = (pRVar21->fields).sensitivityType;
                fVar7 = (pRVar21->fields).sensitivity;
                uVar8 = *(undefined4 *)&(pRVar21->fields).sensitivityCurve;
                uVar9 = *(undefined4 *)((longlong)&(pRVar21->fields).sensitivityCurve + 4);
                bVar13 = (pRVar21->fields).applyRangeCalibration;
                uVar14 = *(undefined3 *)&(pRVar21->fields).field_0x29;
                uVar10 = *(undefined4 *)&(pRVar21->fields).field_0x2c;
                pSVar1 = (pRVar21->fields).calibrations;
                (__this->fields).origSelectedAxisCalibrationData.fields.enabled =
                     (pRVar21->fields).enabled;
                *(undefined3 *)&(__this->fields).origSelectedAxisCalibrationData.fields.field_0x1 =
                     uVar11;
                (__this->fields).origSelectedAxisCalibrationData.fields.deadZone = fVar3;
                (__this->fields).origSelectedAxisCalibrationData.fields.zero = fVar4;
                (__this->fields).origSelectedAxisCalibrationData.fields.min = fVar5;
                (__this->fields).origSelectedAxisCalibrationData.fields.max = fVar6;
                (__this->fields).origSelectedAxisCalibrationData.fields.invert = bVar15;
                *(undefined3 *)&(__this->fields).origSelectedAxisCalibrationData.fields.field_0x15 =
                     uVar12;
                (__this->fields).origSelectedAxisCalibrationData.fields.sensitivityType = iVar16;
                (__this->fields).origSelectedAxisCalibrationData.fields.sensitivity = fVar7;
                *(undefined4 *)
                 &(__this->fields).origSelectedAxisCalibrationData.fields.sensitivityCurve = uVar8;
                *(undefined4 *)
                 ((longlong)
                  &(__this->fields).origSelectedAxisCalibrationData.fields.sensitivityCurve + 4) =
                     uVar9;
                (__this->fields).origSelectedAxisCalibrationData.fields.applyRangeCalibration =
                     bVar13;
                *(undefined3 *)&(__this->fields).origSelectedAxisCalibrationData.fields.field_0x29 =
                     uVar14;
                *(undefined4 *)&(__this->fields).origSelectedAxisCalibrationData.fields.field_0x2c =
                     uVar10;
                (__this->fields).origSelectedAxisCalibrationData.fields.calibrations = pSVar1;
                thunk_FUN_180331db0(&(__this->fields).origSelectedAxisCalibrationData.fields.
                                     sensitivityCurve);
                if (DAT_183442d5b == '\0') {
                  FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
                  DAT_183442d5b = '\x01';
                }
                if ((__this->fields).joystick == (Rewired_Joystick_o *)0x0) {
                  return;
                }
                if ((__this->fields).selectedAxis < 0) {
                  return;
                }
                iVar22 = (__this->fields).selectedAxis;
                pRVar20 = Rewired_ControllerWithAxes__get_calibrationMap
                                    ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                                     (MethodInfo *)0x0);
                if (pRVar20 != (Rewired_CalibrationMap_o *)0x0) {
                  iVar16 = Rewired_CalibrationMap__get_axisCount__ICF23(pRVar20,(MethodInfo *)0x0);
                  if (iVar16 <= iVar22) {
                    return;
                  }
                  x = (__this->fields).rewiredStandaloneInputModule;
                  (__this->fields).minSensitivity = 0.1;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar15 = UnityEngine_Object__op_Inequality
                                     ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                      (MethodInfo *)0x0);
                  if (bVar15) {
                    bVar15 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis
                                       (__this,(__this->fields).menuHorizActionId,
                                        (__this->fields).selectedAxis,(MethodInfo *)0x0);
                    if (bVar15) {
                      iVar16 = (__this->fields).menuHorizActionId;
                      playerId = (__this->fields).playerId;
                    }
                    else {
                      bVar15 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis
                                         (__this,(__this->fields).menuVertActionId,
                                          (__this->fields).selectedAxis,(MethodInfo *)0x0);
                      if (!bVar15) {
                        return;
                      }
                      iVar16 = (__this->fields).menuVertActionId;
                      playerId = (__this->fields).playerId;
                    }
                    Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone
                              (__this,playerId,iVar16,&(__this->fields).minSensitivity,
                               (MethodInfo *)0x0);
                    return;
                  }
                  return;
                }
              }
            }
          }
        }
        goto LAB_1805f89d4;
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public override void TakeInputFocus() { } | RVA 0x5F9450 | VA 0x1805F9450 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$TakeInputFocus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__TakeInputFocus
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  Rewired_UI_ControlMapper_Window__TakeInputFocus__ICF2
            ((Rewired_UI_ControlMapper_Window_o *)__this,(MethodInfo *)0x0);
  if (-1 < (__this->fields).selectedAxis) {
    Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis
              (__this,(__this->fields).selectedAxis,(MethodInfo *)0x0);
  }
  Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this,(MethodInfo *)0x0);
  Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this,(MethodInfo *)0x0);
  Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void SetMinSensitivity() { } | RVA 0x5F9240 | VA 0x1805F9240 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$SetMinSensitivity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__SetMinSensitivity
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  int iVar1;
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *x;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  Rewired_CalibrationMap_o *__this_00;
  
  if (DAT_183442d5b == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d5b = '\x01';
  }
  if (((__this->fields).joystick != (Rewired_Joystick_o *)0x0) &&
     (-1 < (__this->fields).selectedAxis)) {
    iVar1 = (__this->fields).selectedAxis;
    __this_00 = Rewired_ControllerWithAxes__get_calibrationMap
                          ((Rewired_ControllerWithAxes_o *)(__this->fields).joystick,
                           (MethodInfo *)0x0);
    if (__this_00 == (Rewired_CalibrationMap_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar4 = Rewired_CalibrationMap__get_axisCount__ICF23(__this_00,(MethodInfo *)0x0);
    if (iVar1 < iVar4) {
      x = (__this->fields).rewiredStandaloneInputModule;
      (__this->fields).minSensitivity = 0.1;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar3) {
        bVar3 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis
                          (__this,(__this->fields).menuHorizActionId,(__this->fields).selectedAxis,
                           (MethodInfo *)0x0);
        if (bVar3) {
          Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone
                    (__this,(__this->fields).playerId,(__this->fields).menuHorizActionId,
                     &(__this->fields).minSensitivity,(MethodInfo *)0x0);
          return;
        }
        bVar3 = Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis
                          (__this,(__this->fields).menuVertActionId,(__this->fields).selectedAxis,
                           (MethodInfo *)0x0);
        if (bVar3) {
          Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone
                    (__this,(__this->fields).playerId,(__this->fields).menuVertActionId,
                     &(__this->fields).minSensitivity,(MethodInfo *)0x0);
        }
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private bool IsMenuAxis(int actionId, int axisIndex) { } | RVA 0x5F7590 | VA 0x1805F7590 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$IsMenuAxis ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_CalibrationWindow__IsMenuAxis
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t actionId,
               int32_t axisIndex,MethodInfo *method)

{
  Rewired_Integration_UnityUI_RewiredStandaloneInputModule_o *x;
  Rewired_Joystick_o *pRVar1;
  Rewired_Player_ControllerHelper_MapHelper_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  Rewired_ReInput_PlayerHelper_o *__this_01;
  System_Collections_Generic_IList_Player__o *pSVar8;
  longlong lVar9;
  System_Collections_Generic_IList_T__o *pSVar10;
  Rewired_ControllerMapWithAxes_o *__this_02;
  System_Collections_Generic_IList_ActionElementMap__o *pSVar11;
  int iVar12;
  int iVar13;
  int iStack_38;
  
  if (DAT_183442d5c == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_ICollection<Player>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_ICollection<JoystickMap>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<Player>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<JoystickMap>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IList<ActionElementMap>_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Player_ControllerHelper_MapHelper_GetMaps<JoystickMap>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442d5c = '\x01';
  }
  x = (__this->fields).rewiredStandaloneInputModule;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_01 = Rewired_ReInput__get_players((MethodInfo *)0x0);
    if ((__this_01 == (Rewired_ReInput_PlayerHelper_o *)0x0) ||
       (pSVar8 = Rewired_ReInput_PlayerHelper__get_AllPlayers(__this_01,(MethodInfo *)0x0),
       pSVar8 == (System_Collections_Generic_IList_Player__o *)0x0)) {
LAB_1805f7819:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
    iVar5 = FUN_180001de0(0,System_Collections_Generic_ICollection<Player>_TypeInfo,pSVar8);
    iStack_38 = 0;
    if (0 < iVar5) {
      do {
        lVar9 = FUN_180002370(0,System_Collections_Generic_IList<Player>_TypeInfo,pSVar8,iStack_38);
        if ((((lVar9 == 0) || (*(longlong *)(lVar9 + 0x50) == 0)) ||
            (pRVar1 = (__this->fields).joystick, pRVar1 == (Rewired_Joystick_o *)0x0)) ||
           (__this_00 = *(Rewired_Player_ControllerHelper_MapHelper_o **)
                         (*(longlong *)(lVar9 + 0x50) + 0x60),
           __this_00 == (Rewired_Player_ControllerHelper_MapHelper_o *)0x0)) goto LAB_1805f7819;
        pSVar10 = Rewired_Player_ControllerHelper_MapHelper__GetMaps<object>
                            (__this_00,(pRVar1->fields).super.super.super.id,
                             (MethodInfo_A519A0 *)
                             Method_Rewired_Player_ControllerHelper_MapHelper_GetMaps<JoystickMap>__
                            );
        if (pSVar10 != (System_Collections_Generic_IList_T__o *)0x0) {
          iVar6 = FUN_180001de0(0,System_Collections_Generic_ICollection<JoystickMap>_TypeInfo,
                                pSVar10);
          iVar13 = 0;
          if (0 < iVar6) {
            do {
              __this_02 = (Rewired_ControllerMapWithAxes_o *)
                          FUN_180002370(0,System_Collections_Generic_IList<JoystickMap>_TypeInfo,
                                        pSVar10,iVar13);
              if (__this_02 == (Rewired_ControllerMapWithAxes_o *)0x0) goto LAB_1805f7819;
              pSVar11 = Rewired_ControllerMapWithAxes__get_AxisMaps(__this_02,(MethodInfo *)0x0);
              if (pSVar11 != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
                iVar7 = FUN_180001de0(0,
                                      System_Collections_Generic_ICollection<ActionElementMap>_TypeInfo
                                      ,pSVar11);
                iVar12 = 0;
                if (0 < iVar7) {
                  do {
                    lVar9 = FUN_180002370(0,
                                          System_Collections_Generic_IList<ActionElementMap>_TypeInfo
                                          ,pSVar11,iVar12);
                    if (lVar9 == 0) goto LAB_1805f7819;
                    if ((*(int *)(lVar9 + 0x14) == actionId) &&
                       (*(int *)(lVar9 + 0x4c) == axisIndex)) {
                      return true;
                    }
                    iVar12 = iVar12 + 1;
                  } while (iVar12 < iVar7);
                }
              }
              iVar13 = iVar13 + 1;
            } while (iVar13 < iVar6);
          }
        }
        iStack_38 = iStack_38 + 1;
      } while (iStack_38 < iVar5);
    }
  }
  return false;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private void GetAxisButtonDeadZone(int playerId, int actionId, ref float value) { } | RVA 0x5F6C70 | VA 0x1805F6C70 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$GetAxisButtonDeadZone ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__GetAxisButtonDeadZone
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,int32_t playerId,
               int32_t actionId,float *value,MethodInfo *method)

{
  int32_t behaviorId;
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *pRVar2;
  Rewired_InputAction_o *pRVar3;
  Rewired_InputBehavior_o *pRVar4;
  
  if (DAT_183442d5d == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442d5d = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (pRVar2 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    pRVar3 = Rewired_ReInput_MappingHelper__GetAction(pRVar2,actionId,(MethodInfo *)0x0);
    if (pRVar3 != (Rewired_InputAction_o *)0x0) {
      behaviorId = (pRVar3->fields)._behaviorId;
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar2 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_1805f6d30;
      pRVar4 = Rewired_ReInput_MappingHelper__GetInputBehavior
                         (pRVar2,playerId,behaviorId,(MethodInfo *)0x0);
      if (pRVar4 != (Rewired_InputBehavior_o *)0x0) {
        *value = (pRVar4->fields)._buttonDeadZone + 0.1;
      }
    }
    return;
  }
LAB_1805f6d30:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private float GetSliderSensitivity(AxisCalibration axisCalibration) { } | RVA 0x5F6D40 | VA 0x1805F6D40 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$GetSliderSensitivity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_UI_ControlMapper_CalibrationWindow__GetSliderSensitivity
                (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,
                Rewired_AxisCalibration_o *axisCalibration,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  float fVar3;
  
  if (axisCalibration != (Rewired_AxisCalibration_o *)0x0) {
    fVar3 = (axisCalibration->fields)._sensitivity;
    if (((axisCalibration->fields)._sensitivityType == 0) ||
       ((axisCalibration->fields)._sensitivityType != 1)) {
      return fVar3;
    }
    pUVar1 = (__this->fields).sensitivitySlider;
    if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
      fVar3 = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue
                        (fVar3,0.0,(pUVar1->fields).m_MaxValue,(MethodInfo *)0x0);
      return fVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void SetSensitivity(AxisCalibration axisCalibration, float sliderValue) { } | RVA 0x5F9390 | VA 0x1805F9390 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$SetSensitivity ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow__SetSensitivity
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,
               Rewired_AxisCalibration_o *axisCalibration,float sliderValue,MethodInfo *method)

{
  UnityEngine_UI_Slider_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  
  if (axisCalibration == (Rewired_AxisCalibration_o *)0x0) {
LAB_1805f9446:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((axisCalibration->fields)._sensitivityType == 0) {
    fVar3 = (__this->fields).minSensitivity;
    if ((sliderValue < fVar3) || (fVar4 = sliderValue, fVar3 = INFINITY, INFINITY < sliderValue)) {
      fVar4 = fVar3;
    }
    (axisCalibration->fields)._sensitivity = fVar4;
    fVar3 = (__this->fields).minSensitivity;
    if (sliderValue < fVar3) {
      pUVar1 = (__this->fields).sensitivitySlider;
      if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805f9443. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pUVar1->klass->vtable)._47_set_value.methodPtr)
                  (pUVar1,fVar3,(pUVar1->klass->vtable)._47_set_value.method);
        return;
      }
      goto LAB_1805f9446;
    }
  }
  else {
    if ((axisCalibration->fields)._sensitivityType == 1) {
      pUVar1 = (__this->fields).sensitivitySlider;
      if (pUVar1 != (UnityEngine_UI_Slider_o *)0x0) {
        fVar3 = Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue
                          (sliderValue,0.0,(pUVar1->fields).m_MaxValue,(MethodInfo *)0x0);
        (axisCalibration->fields)._sensitivity = fVar3;
        return;
      }
      goto LAB_1805f9446;
    }
    (axisCalibration->fields)._sensitivity = sliderValue;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: private static float ProcessPowerValue(float value, float minValue, float maxValue) { } | RVA 0x5F7F20 | VA 0x1805F7F20 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$ProcessPowerValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_UI_ControlMapper_CalibrationWindow__ProcessPowerValue
                (float value,float minValue,float maxValue,MethodInfo *method)

{
  float fVar1;
  
  if ((minValue <= value) && (minValue = value, maxValue < value)) {
    minValue = maxValue;
  }
  if (1.0 < minValue) {
    minValue = Rewired_Utils_MathTools__ValueInNewRange
                         (minValue,1.0,maxValue,1.0,0.0,(MethodInfo *)0x0);
  }
  else if (minValue < 1.0) {
    fVar1 = Rewired_Utils_MathTools__ValueInNewRange
                      (minValue,0.0,1.0,maxValue,1.0,(MethodInfo *)0x0);
    return fVar1;
  }
  return minValue;
}

/* ==================== Rewired.UI.ControlMapper.CalibrationWindow :: public void .ctor() { } | RVA 0x5F94E0 | VA 0x1805F94E0 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow___ctor
               (Rewired_UI_ControlMapper_CalibrationWindow_o *__this,MethodInfo *method)

{
  (__this->fields).selectedAxis = -1;
  (__this->fields).menuHorizActionId = -1;
  (__this->fields).menuVertActionId = -1;
  Rewired_UI_ControlMapper_Window___ctor__ICF2
            ((Rewired_UI_ControlMapper_Window_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CalibrationWindow.<>c__DisplayClass41_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CalibrationWindow.<>c__DisplayClass41_0 :: internal void <SetJoystick>b__0() { } | RVA 0x614F10 | VA 0x180614F10 | Ghidra 函数: Rewired.UI.ControlMapper.CalibrationWindow.<>c__DisplayClass41_0$$<SetJoystick>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_CalibrationWindow_<>c__DisplayClass41_0__<SetJoystick>b__0
               (Rewired_UI_ControlMapper_CalibrationWindow___c__DisplayClass41_0_o *__this,
               MethodInfo *method)

{
  Rewired_UI_ControlMapper_CalibrationWindow_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (Rewired_UI_ControlMapper_CalibrationWindow_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (((__this_00->fields).super._initialized != false) &&
     ((__this_00->fields).joystick != (Rewired_Joystick_o *)0x0)) {
    Rewired_UI_ControlMapper_CalibrationWindow__SelectAxis
              (__this_00,(__this->fields).index,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RefreshControls(__this_00,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RedrawCalibratedZero(__this_00,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_CalibrationWindow__RedrawValueMarkers(__this_00,(MethodInfo *)0x0);
    return;
  }
  return;
}
