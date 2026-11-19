/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public override void Initialize(int id, Func<int, bool> isFocusedCallback) { } | RVA 0x6249E0 | VA 0x1806249E0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__Initialize
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t id,
               System_Func_int__bool__o *isFocusedCallback,MethodInfo *method)

{
  UnityEngine_RectTransform_o *x;
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_Object_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  Rewired_UI_ControlMapper_LanguageDataBase_c *pRVar4;
  code *pcVar5;
  bool bVar6;
  System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  Rewired_UI_ControlMapper_LanguageDataBase_o *pRVar7;
  undefined8 uVar8;
  Rewired_UI_ControlMapper_Window_Timer_o *msg;
  System_Collections_Generic_List_Text__o *__this_02;
  UnityEngine_CanvasGroup_o *pUVar9;
  System_String_o *message;
  
  if (DAT_183442e6b == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_Action<int>>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7543);
    DAT_183442e6b = '\x01';
  }
  x = (__this->fields).spawnTransform;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar6) {
    pUVar1 = (__this->fields).doneButton;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar6) {
      pUVar1 = (__this->fields).cancelButton;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar6) {
        pUVar1 = (__this->fields).defaultButton;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar6 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar6) {
          pUVar2 = (UnityEngine_Object_o *)(__this->fields).uiControlSetPrefab;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar6 = UnityEngine_Object__op_Equality
                            (pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar6) {
            pUVar2 = (UnityEngine_Object_o *)(__this->fields).uiSliderControlPrefab;
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar6 = UnityEngine_Object__op_Equality
                              (pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (!bVar6) {
              pUVar3 = (__this->fields).doneButtonLabel;
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = UnityEngine_Object__op_Equality
                                ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (!bVar6) {
                pUVar3 = (__this->fields).cancelButtonLabel;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar6 = UnityEngine_Object__op_Equality
                                  ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (!bVar6) {
                  pUVar3 = (__this->fields).defaultButtonLabel;
                  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  bVar6 = UnityEngine_Object__op_Equality
                                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                                     (MethodInfo *)0x0);
                  if (!bVar6) {
                    __this_00 = (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o
                                 *)thunk_FUN_1802f0450(
                                                  System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_TypeInfo
                                                  );
                    System_Collections_Generic_List<int>___ctor__ICF2
                              ((System_Collections_Generic_List_int__o *)__this_00,
                               (MethodInfo_1351510 *)
                               Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>__ctor__
                              );
                    (__this->fields).inputBehaviorInfo = __this_00;
                    thunk_FUN_180331db0(&(__this->fields).inputBehaviorInfo,__this_00);
                    __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                thunk_FUN_1802f0450(
                                                  System_Collections_Generic_Dictionary<int,_Action<int>>_TypeInfo
                                                  );
                    System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                              (__this_01,
                               (MethodInfo_F93ED0 *)
                               Method_System_Collections_Generic_Dictionary<int,_Action<int>>__ctor__
                              );
                    (__this->fields).buttonCallbacks =
                         (System_Collections_Generic_Dictionary_int__Action_int___o *)__this_01;
                    thunk_FUN_180331db0(&(__this->fields).buttonCallbacks,__this_01);
                    pUVar3 = (__this->fields).doneButtonLabel;
                    pRVar7 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
                    if ((pRVar7 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) ||
                       (uVar8 = (*(code *)pRVar7->klass[1].rgctx_data)
                                          (pRVar7,pRVar7->klass[1]._2.typeHierarchy),
                       pUVar3 == (UnityEngine_UI_Text_o *)0x0)) {
LAB_180624ebb:
                      FUN_1802b5710();
                      pcVar5 = (code *)swi(3);
                      (*pcVar5)();
                      return;
                    }
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
                    pUVar3 = (__this->fields).cancelButtonLabel;
                    pRVar7 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
                    if ((pRVar7 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) ||
                       (uVar8 = (*(code *)pRVar7->klass[1]._1.properties)
                                          (pRVar7,pRVar7->klass[1]._1.methods),
                       pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180624ebb;
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
                    pUVar3 = (__this->fields).defaultButtonLabel;
                    pRVar7 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
                    if ((pRVar7 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) ||
                       (pRVar4 = pRVar7->klass,
                       uVar8._0_4_ = pRVar4[1]._2.initializationExceptionGCHandle,
                       uVar8._4_4_ = pRVar4[1]._2.cctor_started,
                       uVar8 = (*(code *)pRVar4[1]._2.unity_user_data)(pRVar7,uVar8),
                       pUVar3 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180624ebb;
                    (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                              (pUVar3,uVar8,(pUVar3->klass->vtable)._75_set_text.method);
                    if (DAT_183442eb5 == '\0') {
                      FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
                      FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
                      FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>__ctor__);
                      FUN_1802b54c0(&System_Collections_Generic_List<Text>_TypeInfo);
                      FUN_1802b54c0(&Rewired_UI_ControlMapper_Window_Timer_TypeInfo);
                      FUN_1802b54c0(&StringLiteral_9568);
                      DAT_183442eb5 = '\x01';
                    }
                    if ((__this->fields).super._initialized == false) {
                      (__this->fields).super._id = id;
                      (__this->fields).super._isFocusedCallback = isFocusedCallback;
                      thunk_FUN_180331db0(&(__this->fields).super._isFocusedCallback);
                      msg = (Rewired_UI_ControlMapper_Window_Timer_o *)
                            thunk_FUN_1802f0450(Rewired_UI_ControlMapper_Window_Timer_TypeInfo);
                      Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
                      (__this->fields).super._timer = msg;
                      thunk_FUN_180331db0(&(__this->fields).super._timer,msg);
                      __this_02 = (System_Collections_Generic_List_Text__o *)
                                  thunk_FUN_1802f0450(System_Collections_Generic_List<Text>_TypeInfo
                                                     );
                      System_Collections_Generic_List<int>___ctor__ICF2
                                ((System_Collections_Generic_List_int__o *)__this_02,
                                 (MethodInfo_1351510 *)
                                 Method_System_Collections_Generic_List<Text>__ctor__);
                      (__this->fields).super._contentText = __this_02;
                      thunk_FUN_180331db0(&(__this->fields).super._contentText,__this_02);
                      pUVar9 = (UnityEngine_CanvasGroup_o *)
                               UnityEngine_Component__GetComponent<object>
                                         ((UnityEngine_Component_o *)__this,
                                          (MethodInfo_8B6A30 *)
                                          Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
                      (__this->fields).super._canvasGroup = pUVar9;
                      thunk_FUN_180331db0(&(__this->fields).super._canvasGroup,pUVar9);
                      (__this->fields).super._initialized = true;
                      return;
                    }
                    message = StringLiteral_9568;
                    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                      message = StringLiteral_9568;
                    }
                    goto LAB_180624e9f;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  message = StringLiteral_7543;
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
    message = StringLiteral_7543;
  }
LAB_180624e9f:
  UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public void SetData(int playerId, ControlMapper.InputBehaviorSettings[] data) { } | RVA 0x6253D0 | VA 0x1806253D0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$SetData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__SetData
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t playerId,
               Rewired_UI_ControlMapper_ControlMapper_InputBehaviorSettings_array *data,
               MethodInfo *method)

{
  int32_t iVar1;
  Rewired_UI_ControlMapper_ControlMapper_InputBehaviorSettings_o *pRVar2;
  UnityEngine_Sprite_o *pUVar3;
  UnityEngine_UI_Slider_o *pUVar4;
  System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *pSVar5;
  UnityEngine_UI_Button_o *__this_00;
  code *pcVar6;
  bool bVar7;
  Rewired_InputBehavior_o *inputBehavior;
  Rewired_UI_ControlMapper_UIControlSet_o *__this_01;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  Rewired_UI_ControlMapper_LanguageDataBase_o *pRVar8;
  System_String_o *pSVar9;
  System_Action_int__int__float__o *pSVar10;
  System_Action_int__int__o *pSVar11;
  Rewired_UI_ControlMapper_UISliderControl_o *pRVar12;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this_03;
  UnityEngine_GameObject_o *pUVar13;
  Rewired_UI_ControlMapper_ControlMapper_InputBehaviorSettings_o **ppRVar14;
  float fVar15;
  float fVar16;
  uint uStackX_8;
  
  if (DAT_183442e6c == '\0') {
    FUN_1802b54c0(&System_Action<int,_int>_TypeInfo);
    FUN_1802b54c0(&System_Action<int,_int,_float>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_TypeInfo
                 );
    FUN_1802b54c0(&Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_InputBehaviorWindow_JoystickAxisSensitivityCanceled__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_InputBehaviorWindow_JoystickAxisSensitivityValueChanged__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_InputBehaviorWindow_MouseXYAxisSensitivityCanceled__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_InputBehaviorWindow_MouseXYAxisSensitivityValueChanged__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_Add__
                 );
    DAT_183442e6c = '\x01';
  }
  if ((__this->fields).super._initialized == false) {
    return;
  }
  (__this->fields).playerId = playerId;
  uStackX_8 = 0;
  if (data != (Rewired_UI_ControlMapper_ControlMapper_InputBehaviorSettings_array *)0x0) {
    ppRVar14 = data->m_Items;
    for (; (int)uStackX_8 < *(int *)&data->max_length; uStackX_8 = uStackX_8 + 1) {
      if (*(uint *)&data->max_length <= uStackX_8) {
        FUN_1802b5700();
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      pRVar2 = *ppRVar14;
      if ((((pRVar2 != (Rewired_UI_ControlMapper_ControlMapper_InputBehaviorSettings_o *)0x0) &&
           (-1 < (pRVar2->fields)._inputBehaviorId)) &&
          (((pRVar2->fields)._showJoystickAxisSensitivity != false ||
           ((pRVar2->fields)._showMouseXYAxisSensitivity != false)))) &&
         (inputBehavior =
               Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehavior
                         (__this,(pRVar2->fields)._inputBehaviorId,(MethodInfo *)0x0),
         inputBehavior != (Rewired_InputBehavior_o *)0x0)) {
        __this_01 = Rewired_UI_ControlMapper_InputBehaviorWindow__CreateControlSet
                              (__this,(MethodInfo *)0x0);
        __this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                    thunk_FUN_1802f0450(
                                       System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_TypeInfo
                                       );
        System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
                  (__this_02,
                   (MethodInfo_F93ED0 *)
                   Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>__ctor__
                  );
        pRVar8 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
        if (pRVar8 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) goto LAB_18062593c;
        pSVar9 = (System_String_o *)(*(code *)pRVar8->klass[1]._1.name)(pRVar8);
        bVar7 = System_String__IsNullOrEmpty(pSVar9,(MethodInfo *)0x0);
        if (__this_01 == (Rewired_UI_ControlMapper_UIControlSet_o *)0x0) goto LAB_18062593c;
        if (bVar7) {
          pSVar9 = (inputBehavior->fields)._name;
        }
        Rewired_UI_ControlMapper_UIControlSet__SetTitle(__this_01,pSVar9,(MethodInfo *)0x0);
        if ((pRVar2->fields)._showJoystickAxisSensitivity != false) {
          iVar1 = (inputBehavior->fields)._id;
          pRVar8 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
          if (pRVar8 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) goto LAB_18062593c;
          pSVar9 = (System_String_o *)
                   (*(code *)pRVar8->klass[1]._1.name)
                             (pRVar8,(pRVar2->fields)._joystickAxisSensitivityLabelLanguageKey,
                              pRVar8->klass[1]._1.namespaze);
          pUVar3 = (pRVar2->fields)._joystickAxisSensitivityIcon;
          fVar16 = (pRVar2->fields)._joystickAxisSensitivityMin;
          fVar15 = (pRVar2->fields)._joystickAxisSensitivityMax;
          pSVar10 = (System_Action_int__int__float__o *)
                    thunk_FUN_1802f0450(System_Action<int,_int,_float>_TypeInfo);
          System_Action<int,_int,_float>___ctor();
          pSVar11 = (System_Action_int__int__o *)
                    thunk_FUN_1802f0450(System_Action<int,_int>_TypeInfo);
          System_Action<int,_int>___ctor__ICF6();
          pRVar12 = Rewired_UI_ControlMapper_InputBehaviorWindow__CreateSlider
                              (__this,__this_01,iVar1,(System_String_o *)0x0,pSVar9,pUVar3,fVar16,
                               fVar15,pSVar10,pSVar11,(MethodInfo *)0x0);
          if (pRVar12 == (Rewired_UI_ControlMapper_UISliderControl_o *)0x0) goto LAB_18062593c;
          fVar16 = (inputBehavior->fields)._joystickAxisSensitivity;
          fVar15 = (pRVar2->fields)._joystickAxisSensitivityMin;
          pUVar4 = (pRVar12->fields).slider;
          if ((fVar16 < fVar15) ||
             (fVar15 = (pRVar2->fields)._joystickAxisSensitivityMax, fVar15 < fVar16)) {
            fVar16 = fVar15;
          }
          if ((pUVar4 == (UnityEngine_UI_Slider_o *)0x0) ||
             ((*(pUVar4->klass->vtable)._47_set_value.methodPtr)(pUVar4,fVar16),
             __this_02 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
          goto LAB_18062593c;
          System_Collections_Generic_Dictionary<int,_Int32Enum>__Add
                    (__this_02,(pRVar12->fields).super._id,0,
                     (MethodInfo_F964B0 *)
                     Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_Add__
                    );
        }
        if ((pRVar2->fields)._showMouseXYAxisSensitivity != false) {
          iVar1 = (inputBehavior->fields)._id;
          pRVar8 = Rewired_UI_ControlMapper_ControlMapper__GetLanguage((MethodInfo *)0x0);
          if (pRVar8 == (Rewired_UI_ControlMapper_LanguageDataBase_o *)0x0) goto LAB_18062593c;
          pSVar9 = (System_String_o *)
                   (*(code *)pRVar8->klass[1]._1.name)
                             (pRVar8,(pRVar2->fields)._mouseXYAxisSensitivityLabelLanguageKey,
                              pRVar8->klass[1]._1.namespaze);
          pUVar3 = (pRVar2->fields)._mouseXYAxisSensitivityIcon;
          fVar16 = (pRVar2->fields)._mouseXYAxisSensitivityMin;
          fVar15 = (pRVar2->fields)._mouseXYAxisSensitivityMax;
          pSVar10 = (System_Action_int__int__float__o *)
                    thunk_FUN_1802f0450(System_Action<int,_int,_float>_TypeInfo);
          System_Action<int,_int,_float>___ctor();
          pSVar11 = (System_Action_int__int__o *)
                    thunk_FUN_1802f0450(System_Action<int,_int>_TypeInfo);
          System_Action<int,_int>___ctor__ICF6();
          pRVar12 = Rewired_UI_ControlMapper_InputBehaviorWindow__CreateSlider
                              (__this,__this_01,iVar1,(System_String_o *)0x0,pSVar9,pUVar3,fVar16,
                               fVar15,pSVar10,pSVar11,(MethodInfo *)0x0);
          if (pRVar12 == (Rewired_UI_ControlMapper_UISliderControl_o *)0x0) goto LAB_18062593c;
          fVar16 = (inputBehavior->fields)._mouseXYAxisSensitivity;
          fVar15 = (pRVar2->fields)._mouseXYAxisSensitivityMin;
          pUVar4 = (pRVar12->fields).slider;
          if ((fVar16 < fVar15) ||
             (fVar15 = (pRVar2->fields)._mouseXYAxisSensitivityMax, fVar15 < fVar16)) {
            fVar16 = fVar15;
          }
          if ((pUVar4 == (UnityEngine_UI_Slider_o *)0x0) ||
             ((*(pUVar4->klass->vtable)._47_set_value.methodPtr)
                        (pUVar4,fVar16,(pUVar4->klass->vtable)._47_set_value.method),
             __this_02 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
          goto LAB_18062593c;
          System_Collections_Generic_Dictionary<int,_Int32Enum>__Add
                    (__this_02,(pRVar12->fields).super._id,1,
                     (MethodInfo_F964B0 *)
                     Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_Add__
                    );
        }
        pSVar5 = (__this->fields).inputBehaviorInfo;
        __this_03 = (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)
                    thunk_FUN_1802f0450(
                                       Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_TypeInfo
                                       );
        Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo___ctor
                  (__this_03,inputBehavior,__this_01,
                   (System_Collections_Generic_Dictionary_int__InputBehaviorWindow_PropertyType__o *
                   )__this_02,(MethodInfo *)0x0);
        if (pSVar5 == (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *)
                      0x0) goto LAB_18062593c;
        FUN_180001f30(pSVar5,__this_03,
                      Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_Add__
                     );
      }
      ppRVar14 = ppRVar14 + 1;
    }
    __this_00 = (__this->fields).doneButton;
    if (__this_00 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar13 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      (__this->fields).super._defaultUIElement = pUVar13;
      thunk_FUN_180331db0(&(__this->fields).super._defaultUIElement,pUVar13);
      return;
    }
  }
LAB_18062593c:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public void SetButtonCallback(InputBehaviorWindow.ButtonIdentifier buttonIdentifier, Action<int> callback) { } | RVA 0x625300 | VA 0x180625300 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$SetButtonCallback ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__SetButtonCallback
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t buttonIdentifier,
               System_Action_int__o *callback,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__long__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442e6d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_set_Item__);
    DAT_183442e6d = '\x01';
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

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public override void Cancel() { } | RVA 0x624380 | VA 0x180624380 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$Cancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__Cancel
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *__this_00;
  System_Collections_Generic_Dictionary_int__object__o *__this_01;
  UnityEngine_Events_UnityAction_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *apIStackX_18 [2];
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183442e6e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_GetEnumerator__
                 );
    DAT_183442e6e = '\x01';
  }
  apIStackX_18[0] = (Il2CppObject *)0x0;
  if ((__this->fields).super._initialized == false) {
    return;
  }
  __this_00 = (__this->fields).inputBehaviorInfo;
  if (__this_00 != (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *)0x0)
  {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while (bVar3 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                             ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                              (MethodInfo_10BF4A0 *)
                              Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_MoveNext__
                             ), bVar3) {
      if (pIStack_18 == (Il2CppObject *)0x0) goto LAB_180624535;
      if (pIStack_18[1].klass == (Il2CppClass *)0x0) goto LAB_18062452f;
      Rewired_InputBehavior__ImportData
                ((Rewired_InputBehavior_o *)pIStack_18[1].klass,
                 (Rewired_InputBehavior_o *)pIStack_18[2].monitor,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_Dispose__
                       );
    __this_01 = (System_Collections_Generic_Dictionary_int__object__o *)
                (__this->fields).buttonCallbacks;
    if (__this_01 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<int,_object>__TryGetValue
                        (__this_01,1,apIStackX_18,
                         (MethodInfo_FB17B0 *)
                         Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__
                        );
      if (bVar3) {
        if (apIStackX_18[0] == (Il2CppObject *)0x0) goto LAB_180624529;
        (*(code *)apIStackX_18[0][1].monitor)
                  (apIStackX_18[0][4].klass,(__this->fields).super._id,apIStackX_18[0][2].monitor);
      }
      else if ((__this->fields).super.cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0) {
        pUVar1 = (__this->fields).super.cancelCallback;
        (*(code *)(pUVar1->fields).super.super.invoke_impl)
                  ((pUVar1->fields).super.super.method_code,(pUVar1->fields).super.super.method);
        return;
      }
      return;
    }
  }
LAB_180624529:
  FUN_1802b5710();
LAB_18062452f:
  FUN_1802b5710();
LAB_180624535:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public void OnDone() { } | RVA 0x625150 | VA 0x180625150 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$OnDone ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__OnDone
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  Il2CppObject *apIStackX_8 [4];
  
  if (DAT_183442e6f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_Action<int>>_TryGetValue__);
    DAT_183442e6f = '\x01';
  }
  apIStackX_8[0] = (Il2CppObject *)0x0;
  if ((__this->fields).super._initialized != false) {
    __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                (__this->fields).buttonCallbacks;
    if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
LAB_1806251c8:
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
      if (apIStackX_8[0] == (Il2CppObject *)0x0) goto LAB_1806251c8;
      (*(code *)apIStackX_8[0][1].monitor)
                (apIStackX_8[0][4].klass,(__this->fields).super._id,apIStackX_8[0][2].monitor);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public void OnCancel() { } | RVA 0x5F7900 | VA 0x1805F7900 | Ghidra 函数: System.Data.DataRelation$$ToString__ICF8 ==================== */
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

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public void OnRestoreDefault() { } | RVA 0x6251D0 | VA 0x1806251D0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$OnRestoreDefault ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__OnRestoreDefault
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *__this_00;
  Rewired_InputBehavior_o *__this_01;
  code *pcVar1;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this_02;
  bool bVar2;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *pRStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *pRStack_18;
  
  if (DAT_183442e70 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_GetEnumerator__
                 );
    DAT_183442e70 = '\x01';
  }
  if ((__this->fields).super._initialized != false) {
    __this_00 = (__this->fields).inputBehaviorInfo;
    if (__this_00 == (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *)0x0
       ) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_GetEnumerator__
              );
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pRStack_18 = pRStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_MoveNext__
                        );
      __this_02 = pRStack_18;
      if (!bVar2) break;
      if (pRStack_18 == (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)0x0) {
LAB_1806252e9:
        FUN_1802b5710();
        FUN_1802b1490();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_01 = (pRStack_18->fields)._inputBehavior;
      if (__this_01 == (Rewired_InputBehavior_o *)0x0) {
        FUN_1802b5710();
        goto LAB_1806252e9;
      }
      Rewired_InputBehavior__Reset(__this_01,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo__RefreshControls
                (__this_02,(MethodInfo *)0x0);
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                        Method_System_Collections_Generic_List_Enumerator<InputBehaviorWindow_InputBehaviorInfo>_Dispose__
                       );
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private void JoystickAxisSensitivityValueChanged(int inputBehaviorId, int controlId, float value) { } | RVA 0x624FD0 | VA 0x180624FD0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$JoystickAxisSensitivityValueChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__JoystickAxisSensitivityValueChanged
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t inputBehaviorId,
               int32_t controlId,float value,MethodInfo *method)

{
  code *pcVar1;
  Rewired_InputBehavior_o *__this_00;
  
  __this_00 = Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehavior
                        (__this,inputBehaviorId,(MethodInfo *)0x0);
  if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
    Rewired_InputBehavior__set_joystickAxisSensitivity(__this_00,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private void MouseXYAxisSensitivityValueChanged(int inputBehaviorId, int controlId, float value) { } | RVA 0x625110 | VA 0x180625110 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$MouseXYAxisSensitivityValueChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__MouseXYAxisSensitivityValueChanged
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t inputBehaviorId,
               int32_t controlId,float value,MethodInfo *method)

{
  code *pcVar1;
  Rewired_InputBehavior_o *__this_00;
  
  __this_00 = Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehavior
                        (__this,inputBehaviorId,(MethodInfo *)0x0);
  if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
    Rewired_InputBehavior__set_mouseXYAxisSensitivity(__this_00,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private void JoystickAxisSensitivityCanceled(int inputBehaviorId, int controlId) { } | RVA 0x624ED0 | VA 0x180624ED0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$JoystickAxisSensitivityCanceled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__JoystickAxisSensitivityCanceled
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t inputBehaviorId,
               int32_t controlId,MethodInfo *method)

{
  float value;
  Rewired_InputBehavior_o *pRVar1;
  Rewired_InputBehavior_o *__this_00;
  Rewired_UI_ControlMapper_UIControlSet_o *__this_01;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *pRVar5;
  UnityEngine_Object_o *x;
  
  pRVar5 = Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehaviorInfo
                     (__this,inputBehaviorId,(MethodInfo *)0x0);
  if (pRVar5 == (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)0x0) {
    return;
  }
  if (DAT_183442e76 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
    DAT_183442e76 = '\x01';
  }
  pRVar1 = (pRVar5->fields).copyOfOriginal;
  if ((pRVar1 != (Rewired_InputBehavior_o *)0x0) &&
     (__this_00 = (pRVar5->fields)._inputBehavior, __this_00 != (Rewired_InputBehavior_o *)0x0)) {
    value = (pRVar1->fields)._joystickAxisSensitivity;
    Rewired_InputBehavior__set_joystickAxisSensitivity(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (pRVar5->fields)._controlSet;
    if (__this_01 != (Rewired_UI_ControlMapper_UIControlSet_o *)0x0) {
      x = (UnityEngine_Object_o *)
          Rewired_UI_ControlMapper_UIControlSet__GetControl<object>
                    (__this_01,controlId,
                     (MethodInfo_A2A890 *)
                     Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        if ((x == (UnityEngine_Object_o *)0x0) ||
           (plVar2 = (longlong *)x[2].monitor, plVar2 == (longlong *)0x0)) goto LAB_180624fbc;
        (**(code **)(*plVar2 + 0x428))(plVar2,value,*(undefined8 *)(*plVar2 + 0x430));
      }
      return;
    }
  }
LAB_180624fbc:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private void MouseXYAxisSensitivityCanceled(int inputBehaviorId, int controlId) { } | RVA 0x625010 | VA 0x180625010 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$MouseXYAxisSensitivityCanceled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow__MouseXYAxisSensitivityCanceled
               (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t inputBehaviorId,
               int32_t controlId,MethodInfo *method)

{
  float value;
  Rewired_InputBehavior_o *pRVar1;
  Rewired_InputBehavior_o *__this_00;
  Rewired_UI_ControlMapper_UIControlSet_o *__this_01;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *pRVar5;
  UnityEngine_Object_o *x;
  
  pRVar5 = Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehaviorInfo
                     (__this,inputBehaviorId,(MethodInfo *)0x0);
  if (pRVar5 == (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)0x0) {
    return;
  }
  if (DAT_183442e76 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
    DAT_183442e76 = '\x01';
  }
  pRVar1 = (pRVar5->fields).copyOfOriginal;
  if ((pRVar1 != (Rewired_InputBehavior_o *)0x0) &&
     (__this_00 = (pRVar5->fields)._inputBehavior, __this_00 != (Rewired_InputBehavior_o *)0x0)) {
    value = (pRVar1->fields)._mouseXYAxisSensitivity;
    Rewired_InputBehavior__set_mouseXYAxisSensitivity(__this_00,value,(MethodInfo *)0x0);
    __this_01 = (pRVar5->fields)._controlSet;
    if (__this_01 != (Rewired_UI_ControlMapper_UIControlSet_o *)0x0) {
      x = (UnityEngine_Object_o *)
          Rewired_UI_ControlMapper_UIControlSet__GetControl<object>
                    (__this_01,controlId,
                     (MethodInfo_A2A890 *)
                     Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        if ((x == (UnityEngine_Object_o *)0x0) ||
           (plVar2 = (longlong *)x[2].monitor, plVar2 == (longlong *)0x0)) goto LAB_1806250fc;
        (**(code **)(*plVar2 + 0x428))(plVar2,value,*(undefined8 *)(*plVar2 + 0x430));
      }
      return;
    }
  }
LAB_1806250fc:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public override void TakeInputFocus() { } | RVA 0x625950 | VA 0x180625950 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$TakeInputFocus__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__TakeInputFocus__ICF2
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  
  if (DAT_183442ec0 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec0 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (pUVar3,(__this->fields)._defaultUIElement,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._7_Enable.methodPtr)(__this,(__this->klass->vtable)._7_Enable.method);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private UIControlSet CreateControlSet() { } | RVA 0x624550 | VA 0x180624550 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$CreateControlSet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_ControlMapper_UIControlSet_o *
Rewired_UI_ControlMapper_InputBehaviorWindow__CreateControlSet
          (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *__this_00;
  Rewired_UI_ControlMapper_UIControlSet_o *pRVar3;
  
  if (DAT_183442e71 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<UIControlSet>__);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442e71 = '\x01';
  }
  pUVar2 = (__this->fields).uiControlSetPrefab;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar2 = (UnityEngine_GameObject_o *)
           UnityEngine_Object__Instantiate<object>
                     ((Il2CppObject *)pUVar2,
                      (MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    __this_00 = UnityEngine_GameObject__get_transform(pUVar2,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent
                (__this_00,(UnityEngine_Transform_o *)(__this->fields).spawnTransform,false,
                 (MethodInfo *)0x0);
      pRVar3 = (Rewired_UI_ControlMapper_UIControlSet_o *)
               UnityEngine_GameObject__GetComponent<object>
                         (pUVar2,(MethodInfo_9017D0 *)
                                 Method_UnityEngine_GameObject_GetComponent<UIControlSet>__);
      return pRVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pRVar3 = (Rewired_UI_ControlMapper_UIControlSet_o *)(*pcVar1)();
  return pRVar3;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private UISliderControl CreateSlider(UIControlSet set, int inputBehaviorId, string defaultTitle, string overrideTitle, Sprite icon, float minValue, float maxValue, Action<int, int, float> valueChangedCallback, Action<int, int> cancelCallback) { } | RVA 0x624610 | VA 0x180624610 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$CreateSlider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_ControlMapper_UISliderControl_o *
Rewired_UI_ControlMapper_InputBehaviorWindow__CreateSlider
          (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,
          Rewired_UI_ControlMapper_UIControlSet_o *set,int32_t inputBehaviorId,
          System_String_o *defaultTitle,System_String_o *overrideTitle,UnityEngine_Sprite_o *icon,
          float minValue,float maxValue,System_Action_int__int__float__o *valueChangedCallback,
          System_Action_int__int__o *cancelCallback,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  Il2CppObject *msg;
  System_Action_int__float__o *valueChangedCallback_00;
  System_Action_int__o *cancelCallback_00;
  Rewired_UI_ControlMapper_UISliderControl_o *pRVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  if (DAT_183442e72 == '\0') {
    FUN_1802b54c0(&System_Action<int>_TypeInfo);
    FUN_1802b54c0(&System_Action<int,_float>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_InputBehaviorWindow_<>c__DisplayClass26_0_<CreateSlider>b__0__
                 );
    FUN_1802b54c0(&
                  Method_Rewired_UI_ControlMapper_InputBehaviorWindow_<>c__DisplayClass26_0_<CreateSlider>b__1__
                 );
    FUN_1802b54c0(&Rewired_UI_ControlMapper_InputBehaviorWindow_<>c__DisplayClass26_0_TypeInfo);
    DAT_183442e72 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           Rewired_UI_ControlMapper_InputBehaviorWindow_<>c__DisplayClass26_0_TypeInfo
                           );
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)valueChangedCallback;
    thunk_FUN_180331db0(msg + 1);
    msg[2].klass = (Il2CppClass *)cancelCallback;
    *(int32_t *)&msg[1].monitor = inputBehaviorId;
    thunk_FUN_180331db0(msg + 2);
    pUVar7 = (__this->fields).uiSliderControlPrefab;
    valueChangedCallback_00 =
         (System_Action_int__float__o *)thunk_FUN_1802f0450(System_Action<int,_float>_TypeInfo);
    System_Action<int,_float>___ctor__ICF2();
    cancelCallback_00 = (System_Action_int__o *)thunk_FUN_1802f0450(System_Action<int>_TypeInfo);
    System_Action<int>___ctor__ICF43();
    if (set != (Rewired_UI_ControlMapper_UIControlSet_o *)0x0) {
      pRVar6 = Rewired_UI_ControlMapper_UIControlSet__CreateSlider
                         (set,pUVar7,icon,minValue,maxValue,valueChangedCallback_00,
                          cancelCallback_00,(MethodInfo *)0x0);
      bVar4 = System_String__IsNullOrEmpty(overrideTitle,(MethodInfo *)0x0);
      if (!bVar4) {
        defaultTitle = overrideTitle;
      }
      bVar4 = System_String__IsNullOrEmpty(defaultTitle,(MethodInfo *)0x0);
      if (pRVar6 != (Rewired_UI_ControlMapper_UISliderControl_o *)0x0) {
        if (bVar4) {
          Rewired_UI_ControlMapper_UIControl__set_showTitle
                    ((Rewired_UI_ControlMapper_UIControl_o *)pRVar6,false,(MethodInfo *)0x0);
        }
        else {
          Rewired_UI_ControlMapper_UIControl__set_showTitle
                    ((Rewired_UI_ControlMapper_UIControl_o *)pRVar6,true,(MethodInfo *)0x0);
          pUVar1 = (pRVar6->fields).super.title;
          if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18062488c;
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)();
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar4 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)icon,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (DAT_183442eac == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442eac = '\x01';
        }
        pUVar2 = (pRVar6->fields).iconImage;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          return pRVar6;
        }
        pUVar2 = (pRVar6->fields).iconImage;
        if ((pUVar2 != (UnityEngine_UI_Image_o *)0x0) &&
           (pUVar7 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
           pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar7,bVar4,(MethodInfo *)0x0);
          (pRVar6->fields)._showIcon = bVar4;
          return pRVar6;
        }
      }
    }
  }
LAB_18062488c:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pRVar6 = (Rewired_UI_ControlMapper_UISliderControl_o *)(*pcVar3)();
  return pRVar6;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private InputBehavior GetInputBehavior(int id) { } | RVA 0x624970 | VA 0x180624970 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$GetInputBehavior ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_InputBehavior_o *
Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehavior
          (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t id,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputBehavior_o *pRVar2;
  
  if (DAT_183442e73 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442e73 = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
  if (__this_00 != (Rewired_ReInput_MappingHelper_o *)0x0) {
    pRVar2 = Rewired_ReInput_MappingHelper__GetInputBehavior
                       (__this_00,(__this->fields).playerId,id,(MethodInfo *)0x0);
    return pRVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pRVar2 = (Rewired_InputBehavior_o *)(*pcVar1)();
  return pRVar2;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: private InputBehaviorWindow.InputBehaviorInfo GetInputBehaviorInfo(int inputBehaviorId) { } | RVA 0x6248A0 | VA 0x1806248A0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow$$GetInputBehaviorInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *
Rewired_UI_ControlMapper_InputBehaviorWindow__GetInputBehaviorInfo
          (Rewired_UI_ControlMapper_InputBehaviorWindow_o *__this,int32_t inputBehaviorId,
          MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *pSVar2;
  code *pcVar3;
  int64_t iVar4;
  Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *pRVar5;
  int index;
  
  if (DAT_183442e74 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_get_Item__
                 );
    DAT_183442e74 = '\x01';
  }
  pSVar2 = (__this->fields).inputBehaviorInfo;
  if (pSVar2 == (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *)0x0) {
LAB_180624966:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pRVar5 = (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)(*pcVar3)();
    return pRVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields).inputBehaviorInfo;
      if (((pSVar2 == (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *)
                      0x0) ||
          (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_get_Item__
                             ), iVar4 == 0)) || (*(longlong *)(iVar4 + 0x10) == 0))
      goto LAB_180624966;
      if (*(int *)(*(longlong *)(iVar4 + 0x10) + 0x10) == inputBehaviorId) {
        pSVar2 = (__this->fields).inputBehaviorInfo;
        if (pSVar2 != (System_Collections_Generic_List_InputBehaviorWindow_InputBehaviorInfo__o *)
                      0x0) {
          pRVar5 = (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<InputBehaviorWindow_InputBehaviorInfo>_get_Item__
                             );
          return pRVar5;
        }
        goto LAB_180624966;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *)0x0;
}

/* ==================== Rewired.UI.ControlMapper.InputBehaviorWindow :: public void .ctor() { } | RVA 0x625A30 | VA 0x180625A30 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window___ctor__ICF2
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  (__this->fields)._id = -1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public InputBehavior get_inputBehavior() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public UIControlSet get_controlSet() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public void .ctor(InputBehavior inputBehavior, UIControlSet controlSet, Dictionary<int, InputBehaviorWindow.PropertyType> idToProperty) { } | RVA 0x6241C0 | VA 0x1806241C0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.InputBehaviorInfo$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo___ctor
               (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this,
               Rewired_InputBehavior_o *inputBehavior,
               Rewired_UI_ControlMapper_UIControlSet_o *controlSet,
               System_Collections_Generic_Dictionary_int__InputBehaviorWindow_PropertyType__o
               *idToProperty,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Rewired_InputBehavior_o *__this_00;
  uint uVar4;
  
  if (DAT_183442e75 == '\0') {
    FUN_1802b54c0(&Rewired_InputBehavior_TypeInfo);
    DAT_183442e75 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields)._inputBehavior = inputBehavior;
  thunk_FUN_180331db0(&__this->fields,inputBehavior);
  (__this->fields)._controlSet = controlSet;
  thunk_FUN_180331db0(&(__this->fields)._controlSet,controlSet);
  (__this->fields).idToProperty = idToProperty;
  thunk_FUN_180331db0(&(__this->fields).idToProperty,idToProperty);
  __this_00 = (Rewired_InputBehavior_o *)thunk_FUN_1802f0450(Rewired_InputBehavior_TypeInfo);
  Rewired_InputBehavior___ctor(__this_00,inputBehavior,(MethodInfo *)0x0);
  (__this->fields).copyOfOriginal = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).copyOfOriginal >> 0xc);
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

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public void RestorePreviousData() { } | RVA 0x624190 | VA 0x180624190 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.InputBehaviorInfo$$RestorePreviousData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo__RestorePreviousData
               (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this,
               MethodInfo *method)

{
  Rewired_InputBehavior_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._inputBehavior;
  if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
    Rewired_InputBehavior__ImportData(__this_00,(__this->fields).copyOfOriginal,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public void RestoreDefaultData() { } | RVA 0x624160 | VA 0x180624160 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.InputBehaviorInfo$$RestoreDefaultData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo__RestoreDefaultData
               (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this,
               MethodInfo *method)

{
  Rewired_InputBehavior_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._inputBehavior;
  if (__this_00 != (Rewired_InputBehavior_o *)0x0) {
    Rewired_InputBehavior__Reset(__this_00,(MethodInfo *)0x0);
    Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo__RefreshControls
              (__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public void RestoreData(InputBehaviorWindow.PropertyType propertyType, int controlId) { } | RVA 0x624030 | VA 0x180624030 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.InputBehaviorInfo$$RestoreData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo__RestoreData
               (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this,
               int32_t propertyType,int32_t controlId,MethodInfo *method)

{
  Rewired_InputBehavior_o *pRVar1;
  Rewired_InputBehavior_o *pRVar2;
  Rewired_UI_ControlMapper_UIControlSet_o *__this_00;
  longlong *plVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Object_o *x;
  float value;
  
  if (DAT_183442e76 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
    DAT_183442e76 = '\x01';
  }
  if (propertyType == 0) {
    pRVar1 = (__this->fields).copyOfOriginal;
    if ((pRVar1 == (Rewired_InputBehavior_o *)0x0) ||
       (pRVar2 = (__this->fields)._inputBehavior, pRVar2 == (Rewired_InputBehavior_o *)0x0))
    goto LAB_180624150;
    value = (pRVar1->fields)._joystickAxisSensitivity;
    Rewired_InputBehavior__set_joystickAxisSensitivity(pRVar2,value,(MethodInfo *)0x0);
  }
  else {
    if (propertyType != 1) {
      return;
    }
    pRVar1 = (__this->fields).copyOfOriginal;
    if ((pRVar1 == (Rewired_InputBehavior_o *)0x0) ||
       (pRVar2 = (__this->fields)._inputBehavior, pRVar2 == (Rewired_InputBehavior_o *)0x0))
    goto LAB_180624150;
    value = (pRVar1->fields)._mouseXYAxisSensitivity;
    Rewired_InputBehavior__set_mouseXYAxisSensitivity(pRVar2,value,(MethodInfo *)0x0);
  }
  __this_00 = (__this->fields)._controlSet;
  if (__this_00 == (Rewired_UI_ControlMapper_UIControlSet_o *)0x0) {
LAB_180624150:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  x = (UnityEngine_Object_o *)
      Rewired_UI_ControlMapper_UIControlSet__GetControl<object>
                (__this_00,controlId,
                 (MethodInfo_A2A890 *)
                 Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if ((x == (UnityEngine_Object_o *)0x0) ||
       (plVar3 = (longlong *)x[2].monitor, plVar3 == (longlong *)0x0)) goto LAB_180624150;
    (**(code **)(*plVar3 + 0x428))(plVar3,value,*(undefined8 *)(*plVar3 + 0x430));
  }
  return;
}

/* ==================== InputBehaviorWindow.InputBehaviorInfo :: public void RefreshControls() { } | RVA 0x623DD0 | VA 0x180623DD0 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.InputBehaviorInfo$$RefreshControls ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo__RefreshControls
               (Rewired_UI_ControlMapper_InputBehaviorWindow_InputBehaviorInfo_o *__this,
               MethodInfo *method)

{
  Rewired_UI_ControlMapper_UIControlSet_o *pRVar1;
  longlong *plVar2;
  Rewired_InputBehavior_o *pRVar3;
  code *pcVar4;
  int iVar5;
  bool bVar6;
  UnityEngine_Object_o *x;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  int32_t iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  undefined4 uStack_2c;
  int32_t iStack_28;
  int32_t iStack_24;
  int32_t iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_183442e77 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_GetEnumerator__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_InputBehaviorWindow_PropertyType>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_InputBehaviorWindow_PropertyType>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_InputBehaviorWindow_PropertyType>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_InputBehaviorWindow_PropertyType>_get_Key__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<int,_InputBehaviorWindow_PropertyType>_get_Value__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
    DAT_183442e77 = '\x01';
  }
  pRVar1 = (__this->fields)._controlSet;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((bVar6) ||
     ((__this->fields).idToProperty ==
      (System_Collections_Generic_Dictionary_int__InputBehaviorWindow_PropertyType__o *)0x0)) {
    return;
  }
  System_Collections_Generic_Dictionary<int,_int>__GetEnumerator
            ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_50,
             (System_Collections_Generic_Dictionary_int__int__o *)(__this->fields).idToProperty,
             (MethodInfo_F98020 *)
             Method_System_Collections_Generic_Dictionary<int,_InputBehaviorWindow_PropertyType>_GetEnumerator__
            );
  iStack_30 = auStack_50._0_4_;
  uStack_2c = auStack_50._4_4_;
  iStack_28 = (int32_t)uStack_48;
  iStack_24 = uStack_48._4_4_;
  iStack_20 = iStack_40;
  iStack_1c = iStack_3c;
  uStack_18 = uStack_38;
  uStack_14 = uStack_34;
  auStack_50 = (undefined  [8])0x0;
  uStack_48 = (Il2CppObject *)&iStack_30;
LAB_180623ed0:
  do {
    bVar6 = System_Collections_Generic_Dictionary_Enumerator<int,_int>__MoveNext
                      ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)
                       &iStack_30,
                       (MethodInfo_10DDDD0 *)
                       Method_System_Collections_Generic_Dictionary_Enumerator<int,_InputBehaviorWindow_PropertyType>_MoveNext__
                      );
    iVar5 = iStack_1c;
    if (!bVar6) {
      Mathk__Log__ICF1633((Il2CppObject *)&iStack_30,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_InputBehaviorWindow_PropertyType>_Dispose__
                         );
      return;
    }
    pRVar1 = (__this->fields)._controlSet;
    if (pRVar1 == (Rewired_UI_ControlMapper_UIControlSet_o *)0x0) goto LAB_180624021;
    x = (UnityEngine_Object_o *)
        Rewired_UI_ControlMapper_UIControlSet__GetControl<object>
                  (pRVar1,iStack_20,
                   (MethodInfo_A2A890 *)
                   Method_Rewired_UI_ControlMapper_UIControlSet_GetControl<UISliderControl>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  } while (bVar6);
  if (iVar5 == 0) {
    if (x != (UnityEngine_Object_o *)0x0) {
      plVar2 = (longlong *)x[2].monitor;
      pRVar3 = (__this->fields)._inputBehavior;
      if (pRVar3 != (Rewired_InputBehavior_o *)0x0) {
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x428))
                    (plVar2,(pRVar3->fields)._joystickAxisSensitivity,
                     *(undefined8 *)(*plVar2 + 0x430));
          goto LAB_180623ed0;
        }
        FUN_1802b5710();
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
LAB_180624012:
    FUN_1802b5710();
LAB_180624017:
    FUN_1802b5710();
  }
  else {
    if (iVar5 != 1) goto LAB_180623ed0;
    if (x != (UnityEngine_Object_o *)0x0) {
      plVar2 = (longlong *)x[2].monitor;
      pRVar3 = (__this->fields)._inputBehavior;
      if (pRVar3 == (Rewired_InputBehavior_o *)0x0) goto LAB_180624017;
      if (plVar2 == (longlong *)0x0) goto LAB_180624012;
      (**(code **)(*plVar2 + 0x428))
                (plVar2,(pRVar3->fields)._mouseXYAxisSensitivity,*(undefined8 *)(*plVar2 + 0x430));
      goto LAB_180623ed0;
    }
  }
  FUN_1802b5710();
LAB_180624021:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== InputBehaviorWindow.<>c__DisplayClass26_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== InputBehaviorWindow.<>c__DisplayClass26_0 :: internal void <CreateSlider>b__0(int cId, float value) { } | RVA 0x630410 | VA 0x180630410 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.<>c__DisplayClass26_0$$<CreateSlider>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_<>c__DisplayClass26_0__<CreateSlider>b__0
               (Rewired_UI_ControlMapper_InputBehaviorWindow___c__DisplayClass26_0_o *__this,
               int32_t cId,float value,MethodInfo *method)

{
  System_Action_int__int__float__o *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).valueChangedCallback;
  if (pSVar1 != (System_Action_int__int__float__o *)0x0) {
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(__this->fields).inputBehaviorId,cId,value,
               (pSVar1->fields).super.super.method);
    return;
  }
  FUN_1802b5710(0,__this,cId);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== InputBehaviorWindow.<>c__DisplayClass26_0 :: internal void <CreateSlider>b__1(int cId) { } | RVA 0x630450 | VA 0x180630450 | Ghidra 函数: Rewired.UI.ControlMapper.InputBehaviorWindow.<>c__DisplayClass26_0$$<CreateSlider>b__1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputBehaviorWindow_<>c__DisplayClass26_0__<CreateSlider>b__1
               (Rewired_UI_ControlMapper_InputBehaviorWindow___c__DisplayClass26_0_o *__this,
               int32_t cId,MethodInfo *method)

{
  System_Action_int__int__o *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).cancelCallback;
  if (pSVar1 != (System_Action_int__int__o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180630476. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(__this->fields).inputBehaviorId,cId,
               (pSVar1->fields).super.super.method);
    return;
  }
  FUN_1802b5710(0,__this,cId);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
