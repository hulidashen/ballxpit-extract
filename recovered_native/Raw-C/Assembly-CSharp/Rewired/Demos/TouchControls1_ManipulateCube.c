/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnEnable() { } | RVA 0x62E8B0 | VA 0x18062E8B0 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnEnable
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  System_Action_InputActionEventData__o *pSVar2;
  
  if (DAT_183442ecc == '\0') {
    FUN_1802b54c0(&System_Action<InputActionEventData>_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColorReverse__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColor__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedX__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedY__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedX__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedY__);
    FUN_1802b54c0(&StringLiteral_8309);
    FUN_1802b54c0(&StringLiteral_8460);
    FUN_1802b54c0(&StringLiteral_5077);
    FUN_1802b54c0(&StringLiteral_12568);
    FUN_1802b54c0(&StringLiteral_8453);
    FUN_1802b54c0(&StringLiteral_12575);
    DAT_183442ecc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
    if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,0,(MethodInfo *)0x0);
    if (__this_01 != (Rewired_Player_o *)0x0) {
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x21,StringLiteral_5077,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x22,StringLiteral_5077,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x21,StringLiteral_8309,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x22,StringLiteral_8309,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,3,StringLiteral_12568,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,3,StringLiteral_12575,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x21,StringLiteral_8453,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x22,StringLiteral_8453,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x21,StringLiteral_8460,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__AddInputEventDelegate
                (__this_01,pSVar2,0,0x22,StringLiteral_8460,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnDisable() { } | RVA 0x62E640 | VA 0x18062E640 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnDisable
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  System_Action_InputActionEventData__o *pSVar2;
  
  if (DAT_183442ecd == '\0') {
    FUN_1802b54c0(&System_Action<InputActionEventData>_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColorReverse__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnCycleColor__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedX__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnMoveReceivedY__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedX__);
    FUN_1802b54c0(&Method_Rewired_Demos_TouchControls1_ManipulateCube_OnRotationReceivedY__);
    DAT_183442ecd = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
    if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer(__this_00,0,(MethodInfo *)0x0);
    if (__this_01 != (Rewired_Player_o *)0x0) {
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2,(MethodInfo *)0x0);
      pSVar2 = (System_Action_InputActionEventData__o *)
               thunk_FUN_1802f0450(System_Action<InputActionEventData>_TypeInfo);
      System_Action<NamedValue>___ctor__ICF3();
      Rewired_Player__RemoveInputEventDelegate(__this_01,pSVar2,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnMoveReceivedX(InputActionEventData data) { } | RVA 0x62ED20 | VA 0x18062ED20 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnMoveReceivedX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceivedX
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,
               Rewired_InputActionEventData_o *data,MethodInfo *method)

{
  UnityEngine_Vector2_o move;
  float fVar1;
  
  fVar1 = Rewired_InputActionEventData__GetAxis(data,(MethodInfo *)0x0);
  move.fields.y = 0.0;
  move.fields.x = fVar1;
  Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceived(__this,move,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnMoveReceivedY(InputActionEventData data) { } | RVA 0x62ED60 | VA 0x18062ED60 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnMoveReceivedY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceivedY
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,
               Rewired_InputActionEventData_o *data,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = Rewired_InputActionEventData__GetAxis(data,(MethodInfo *)0x0);
  Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceived
            (__this,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar1 << 0x20),(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnRotationReceivedX(InputActionEventData data) { } | RVA 0x62EE30 | VA 0x18062EE30 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnRotationReceivedX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceivedX
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,
               Rewired_InputActionEventData_o *data,MethodInfo *method)

{
  UnityEngine_Vector2_o rotate;
  float fVar1;
  
  fVar1 = Rewired_InputActionEventData__GetAxis(data,(MethodInfo *)0x0);
  rotate.fields.y = 0.0;
  rotate.fields.x = fVar1;
  Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceived(__this,rotate,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnRotationReceivedY(InputActionEventData data) { } | RVA 0x62EE70 | VA 0x18062EE70 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnRotationReceivedY ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceivedY
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,
               Rewired_InputActionEventData_o *data,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = Rewired_InputActionEventData__GetAxis(data,(MethodInfo *)0x0);
  Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceived
            (__this,(UnityEngine_Vector2_o)((ulonglong)(uint)fVar1 << 0x20),(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnCycleColor(InputActionEventData data) { } | RVA 0x62E580 | VA 0x18062E580 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnCycleColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnCycleColor
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,
               Rewired_InputActionEventData_o *data,MethodInfo *method)

{
  UnityEngine_Color_o *pUVar1;
  uint uVar2;
  UnityEngine_Color_array *pUVar3;
  code *pcVar4;
  int iVar5;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Material_o *__this_01;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442ece == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Renderer>__);
    DAT_183442ece = '\x01';
  }
  pUVar3 = (__this->fields).colors;
  if (pUVar3 != (UnityEngine_Color_array *)0x0) {
    if (pUVar3->max_length == 0) {
      return;
    }
    pUVar3 = (__this->fields).colors;
    iVar5 = (__this->fields).currentColorIndex + 1;
    (__this->fields).currentColorIndex = iVar5;
    if (pUVar3 != (UnityEngine_Color_array *)0x0) {
      if (*(int *)&pUVar3->max_length <= iVar5) {
        (__this->fields).currentColorIndex = 0;
      }
      __this_00 = (UnityEngine_Renderer_o *)
                  UnityEngine_Component__GetComponent<object>
                            ((UnityEngine_Component_o *)__this,
                             (MethodInfo_8B6A30 *)
                             Method_UnityEngine_Component_GetComponent<Renderer>__);
      if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
        __this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00,(MethodInfo *)0x0);
        pUVar3 = (__this->fields).colors;
        if (pUVar3 != (UnityEngine_Color_array *)0x0) {
          uVar2 = (__this->fields).currentColorIndex;
          if (*(uint *)&pUVar3->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          if (__this_01 != (UnityEngine_Material_o *)0x0) {
            pUVar1 = pUVar3->m_Items + (int)uVar2;
            UStack_18.fields.r = (pUVar1->fields).r;
            UStack_18.fields.g = (pUVar1->fields).g;
            UStack_18.fields.b = (pUVar1->fields).b;
            UStack_18.fields.a = (pUVar1->fields).a;
            UnityEngine_Material__set_color(__this_01,&UStack_18,(MethodInfo *)0x0);
            return;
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

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnCycleColorReverse(InputActionEventData data) { } | RVA 0x62E4C0 | VA 0x18062E4C0 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnCycleColorReverse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnCycleColorReverse
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,
               Rewired_InputActionEventData_o *data,MethodInfo *method)

{
  int32_t *piVar1;
  UnityEngine_Color_o *pUVar2;
  uint uVar3;
  UnityEngine_Color_array *pUVar4;
  code *pcVar5;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Material_o *__this_01;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442ecf == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Renderer>__);
    DAT_183442ecf = '\x01';
  }
  pUVar4 = (__this->fields).colors;
  if (pUVar4 != (UnityEngine_Color_array *)0x0) {
    if (pUVar4->max_length == 0) {
      return;
    }
    piVar1 = &(__this->fields).currentColorIndex;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      if (pUVar4 == (UnityEngine_Color_array *)0x0) goto LAB_18062e566;
      (__this->fields).currentColorIndex = *(int *)&pUVar4->max_length + -1;
    }
    __this_00 = (UnityEngine_Renderer_o *)
                UnityEngine_Component__GetComponent<object>
                          ((UnityEngine_Component_o *)__this,
                           (MethodInfo_8B6A30 *)
                           Method_UnityEngine_Component_GetComponent<Renderer>__);
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      __this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00,(MethodInfo *)0x0);
      pUVar4 = (__this->fields).colors;
      if (pUVar4 != (UnityEngine_Color_array *)0x0) {
        uVar3 = (__this->fields).currentColorIndex;
        if (*(uint *)&pUVar4->max_length <= uVar3) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (__this_01 != (UnityEngine_Material_o *)0x0) {
          pUVar2 = pUVar4->m_Items + (int)uVar3;
          UStack_18.fields.r = (pUVar2->fields).r;
          UStack_18.fields.g = (pUVar2->fields).g;
          UStack_18.fields.b = (pUVar2->fields).b;
          UStack_18.fields.a = (pUVar2->fields).a;
          UnityEngine_Material__set_color(__this_01,&UStack_18,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_18062e566:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnMoveReceived(Vector2 move) { } | RVA 0x62EDA0 | VA 0x18062EDA0 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnMoveReceived ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnMoveReceived
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,UnityEngine_Vector2_o move,
               MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  UnityEngine_Transform_o *__this_00;
  float fVar3;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o UStack_18;
  
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  fVar3 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
  fVar1 = (__this->fields).moveSpeed;
  fStackX_8 = move.fields.x;
  fStackX_c = move.fields.y;
  UStack_18.fields.z = fVar3 * 0.0 * fVar1;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.y = fStackX_c * fVar3 * fVar1;
    UStack_18.fields.x = fStackX_8 * fVar3 * fVar1;
    UnityEngine_Transform__Translate(__this_00,&UStack_18,0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: private void OnRotationReceived(Vector2 rotate) { } | RVA 0x62EEB0 | VA 0x18062EEB0 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$OnRotationReceived ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube__OnRotationReceived
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,UnityEngine_Vector2_o rotate,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *pUVar4;
  float fStackX_8;
  float fStackX_c;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  fVar1 = (__this->fields).rotateSpeed;
  fStackX_8 = rotate.fields.x;
  fStackX_c = rotate.fields.y;
  pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183441fc1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441fc1 = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
    aUStack_38[0].fields.x = (pUVar2->upVector).fields.x;
    aUStack_38[0].fields.y = (pUVar2->upVector).fields.y;
    aUStack_38[0].fields.z = (pUVar2->upVector).fields.z;
    UnityEngine_Transform__Rotate
              (pUVar4,aUStack_38,(float)((uint)(fVar1 * fStackX_8) ^ 0x80000000),0,(MethodInfo *)0x0
              );
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (DAT_183442940 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183442940 = '\x01';
    }
    pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
      aUStack_38[0].fields.x = (pUVar2->rightVector).fields.x;
      aUStack_38[0].fields.y = (pUVar2->rightVector).fields.y;
      aUStack_38[0].fields.z = (pUVar2->rightVector).fields.z;
      UnityEngine_Transform__Rotate(pUVar4,aUStack_38,fVar1 * fStackX_c,0,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.Demos.TouchControls1_ManipulateCube :: public void .ctor() { } | RVA 0x62EFE0 | VA 0x18062EFE0 | Ghidra 函数: Rewired.Demos.TouchControls1_ManipulateCube$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Demos_TouchControls1_ManipulateCube___ctor
               (Rewired_Demos_TouchControls1_ManipulateCube_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Color_array *pUVar2;
  
  if (DAT_183442ed0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Color___TypeInfo);
    DAT_183442ed0 = '\x01';
  }
  (__this->fields).rotateSpeed = 1.0;
  (__this->fields).moveSpeed = 1.0;
  pUVar2 = (UnityEngine_Color_array *)FUN_1802b4870(UnityEngine_Color___TypeInfo,4);
  if (pUVar2 != (UnityEngine_Color_array *)0x0) {
    if (*(int *)&pUVar2->max_length != 0) {
      pUVar2->m_Items[0].fields.r = 1.0;
      pUVar2->m_Items[0].fields.g = 1.0;
      pUVar2->m_Items[0].fields.b = 1.0;
      pUVar2->m_Items[0].fields.a = 1.0;
      if (1 < *(uint *)&pUVar2->max_length) {
        pUVar2->m_Items[1].fields.r = 1.0;
        pUVar2->m_Items[1].fields.g = 0.0;
        pUVar2->m_Items[1].fields.b = 0.0;
        pUVar2->m_Items[1].fields.a = 1.0;
        if (2 < *(uint *)&pUVar2->max_length) {
          pUVar2->m_Items[2].fields.r = 0.0;
          pUVar2->m_Items[2].fields.g = 1.0;
          pUVar2->m_Items[2].fields.b = 0.0;
          pUVar2->m_Items[2].fields.a = 1.0;
          if (3 < *(uint *)&pUVar2->max_length) {
            pUVar2->m_Items[3].fields.r = 0.0;
            pUVar2->m_Items[3].fields.g = 0.0;
            pUVar2->m_Items[3].fields.b = 1.0;
            pUVar2->m_Items[3].fields.a = 1.0;
            (__this->fields).colors = pUVar2;
            thunk_FUN_180331db0(&(__this->fields).colors);
            UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
