/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameInput :: public static bool GetMouseOrTouch() { } | RVA 0x3B1940 | VA 0x1803B1940 | Ghidra 函数: GameInput$$GetMouseOrTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__GetMouseOrTouch(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetMouseButton(0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static bool GetMouseOrTouchDown() { } | RVA 0x3B18F0 | VA 0x1803B18F0 | Ghidra 函数: GameInput$$GetMouseOrTouchDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__GetMouseOrTouchDown(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetMouseButtonDown(0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static bool GetMouseOrTouchUp() { } | RVA 0x3B1930 | VA 0x1803B1930 | Ghidra 函数: GameInput$$GetMouseOrTouchUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__GetMouseOrTouchUp(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetMouseButtonUp(0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static Vector2 GetMouseOrTouchPosition() { } | RVA 0x3B1900 | VA 0x1803B1900 | Ghidra 函数: GameInput$$GetMouseOrTouchPosition__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o GameInput__GetMouseOrTouchPosition__ICF2(MethodInfo *method)

{
  UnityEngine_Vector2_Fields *pUVar1;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  pUVar1 = (UnityEngine_Vector2_Fields *)
           UnityEngine_Input__get_mousePosition(aUStack_18,(MethodInfo *)0x0);
  return (UnityEngine_Vector2_o)*pUVar1;
}

/* ==================== GameInput :: public static bool GetRightMouseOrTouchDown() { } | RVA 0x3B1950 | VA 0x1803B1950 | Ghidra 函数: GameInput$$GetRightMouseOrTouchDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__GetRightMouseOrTouchDown(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetMouseButtonDown(1,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static bool GetRightMouseOrTouchUp() { } | RVA 0x3B1960 | VA 0x1803B1960 | Ghidra 函数: GameInput$$GetRightMouseOrTouchUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__GetRightMouseOrTouchUp(MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = UnityEngine_Input__GetMouseButtonUp(1,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static bool IsTouchAtPhase(int fingerId, TouchPhase phase) { } | RVA 0x3B1B90 | VA 0x1803B1B90 | Ghidra 函数: GameInput$$IsTouchAtPhase ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__IsTouchAtPhase(int32_t fingerId,int32_t phase,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_RectInt_Fields *pUVar2;
  int32_t index;
  undefined auStack_a8 [32];
  UnityEngine_RectInt_Fields UStack_88;
  UnityEngine_RectInt_Fields UStack_78;
  float fStack_68;
  UnityEngine_Touch_o UStack_58;
  
  auStack_a8._0_16_ = ZEXT816(0);
  fStack_68 = 0.0;
  auStack_a8._16_16_ = ZEXT816(0);
  index = 0;
  UStack_88 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_78 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  iVar1 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
  if (0 < iVar1) {
    do {
      pUVar2 = (UnityEngine_RectInt_Fields *)
               UnityEngine_Input__GetTouch(&UStack_58,index,(MethodInfo *)0x0);
      auStack_a8._0_16_ = *(undefined (*) [16])pUVar2;
      auStack_a8._16_16_ = *(undefined (*) [16])(pUVar2 + 1);
      UStack_88 = pUVar2[2];
      UStack_78 = pUVar2[3];
      fStack_68 = (float)pUVar2[4].m_XMin;
      iVar1 = UnityEngine_RectInt__get_x__ICF28
                        ((UnityEngine_RectInt_o *)auStack_a8,(MethodInfo *)0x0);
      if ((iVar1 == fingerId) &&
         (iVar1 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_a8,(MethodInfo *)0x0),
         iVar1 == phase)) {
        return true;
      }
      index = index + 1;
      iVar1 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
    } while (index < iVar1);
  }
  return false;
}

/* ==================== GameInput :: public static Touch GetFirstPressedTouch() { } | RVA 0x3B1660 | VA 0x1803B1660 | Ghidra 函数: GameInput$$GetFirstPressedTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
GameInput__GetFirstPressedTouch(UnityEngine_Touch_o *__return_storage_ptr__,MethodInfo *method)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  int32_t iVar3;
  UnityEngine_Touch_o *pUVar4;
  int32_t index;
  undefined auStack_a8 [8];
  float fStack_a0;
  float fStack_9c;
  undefined auStack_98 [8];
  float fStack_90;
  float fStack_8c;
  undefined auStack_88 [8];
  int32_t iStack_80;
  float fStack_7c;
  undefined auStack_78 [8];
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  undefined auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  undefined auStack_38 [8];
  int32_t iStack_30;
  float fStack_2c;
  undefined auStack_28 [8];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  _auStack_a8 = ZEXT816(0);
  fStack_68 = 0.0;
  index = 0;
  _auStack_98 = ZEXT816(0);
  _auStack_88 = ZEXT816(0);
  _auStack_78 = ZEXT816(0);
  iVar3 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
  if (0 < iVar3) {
    do {
      pUVar4 = UnityEngine_Input__GetTouch
                         ((UnityEngine_Touch_o *)auStack_58,index,(MethodInfo *)0x0);
      auStack_a8._0_4_ = (pUVar4->fields).m_FingerId;
      unique0x100005e2 = (pUVar4->fields).m_Position;
      fStack_9c = (pUVar4->fields).m_RawPosition.fields.x;
      _auStack_98 = *(undefined (*) [16])&(pUVar4->fields).m_RawPosition.fields.y;
      auStack_88._0_4_ = (pUVar4->fields).m_TapCount;
      auStack_88._4_4_ = (pUVar4->fields).m_Phase;
      iStack_80 = (pUVar4->fields).m_Type;
      fStack_7c = (pUVar4->fields).m_Pressure;
      auStack_78._0_4_ = (pUVar4->fields).m_maximumPossiblePressure;
      auStack_78._4_4_ = (pUVar4->fields).m_Radius;
      fStack_70 = (pUVar4->fields).m_RadiusVariance;
      fStack_6c = (pUVar4->fields).m_AltitudeAngle;
      fStack_68 = (pUVar4->fields).m_AzimuthAngle;
      iVar3 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_a8,(MethodInfo *)0x0);
      if (iVar3 == 0) {
        (__return_storage_ptr__->fields).m_FingerId = auStack_a8._0_4_;
        (__return_storage_ptr__->fields).m_Position.fields.x = (float)auStack_a8._4_4_;
        (__return_storage_ptr__->fields).m_Position.fields.y = fStack_a0;
        (__return_storage_ptr__->fields).m_RawPosition.fields.x = fStack_9c;
        (__return_storage_ptr__->fields).m_RawPosition.fields.y = (float)auStack_98._0_4_;
        (__return_storage_ptr__->fields).m_PositionDelta.fields.x = (float)auStack_98._4_4_;
        (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fStack_90;
        (__return_storage_ptr__->fields).m_TimeDelta = fStack_8c;
        auStack_38._0_4_ = auStack_88._0_4_;
        auStack_38._4_4_ = auStack_88._4_4_;
        iStack_30 = iStack_80;
        fStack_2c = fStack_7c;
        auStack_28._0_4_ = auStack_78._0_4_;
        auStack_28._4_4_ = auStack_78._4_4_;
        fStack_20 = fStack_70;
        fStack_1c = fStack_6c;
        fStack_18 = fStack_68;
        goto LAB_1803b1732;
      }
      index = index + 1;
      iVar3 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
    } while (index < iVar3);
  }
  fStack_18 = 0.0;
  _auStack_58 = ZEXT816(0);
  _auStack_48 = ZEXT816(0);
  _auStack_38 = ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  PetId___ctor__ICF64((PetId_Fields)(int32_t)auStack_58,-1,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).m_FingerId = auStack_58._0_4_;
  (__return_storage_ptr__->fields).m_Position.fields.x = (float)auStack_58._4_4_;
  (__return_storage_ptr__->fields).m_Position.fields.y = fStack_50;
  (__return_storage_ptr__->fields).m_RawPosition.fields.x = fStack_4c;
  (__return_storage_ptr__->fields).m_RawPosition.fields.y = (float)auStack_48._0_4_;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.x = (float)auStack_48._4_4_;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fStack_40;
  (__return_storage_ptr__->fields).m_TimeDelta = fStack_3c;
LAB_1803b1732:
  auVar1._4_4_ = auStack_38._4_4_;
  auVar1._0_4_ = auStack_38._0_4_;
  auVar1._8_4_ = iStack_30;
  auVar1._12_4_ = fStack_2c;
  (__return_storage_ptr__->fields).m_TapCount = auVar1._0_4_;
  (__return_storage_ptr__->fields).m_Phase = auVar1._4_4_;
  (__return_storage_ptr__->fields).m_Type = auVar1._8_4_;
  (__return_storage_ptr__->fields).m_Pressure = (float)auVar1._12_4_;
  auVar2._4_4_ = auStack_28._4_4_;
  auVar2._0_4_ = auStack_28._0_4_;
  auVar2._8_4_ = fStack_20;
  auVar2._12_4_ = fStack_1c;
  (__return_storage_ptr__->fields).m_maximumPossiblePressure = (float)auVar2._0_4_;
  (__return_storage_ptr__->fields).m_Radius = (float)auVar2._4_4_;
  (__return_storage_ptr__->fields).m_RadiusVariance = (float)auVar2._8_4_;
  (__return_storage_ptr__->fields).m_AltitudeAngle = (float)auVar2._12_4_;
  (__return_storage_ptr__->fields).m_AzimuthAngle = fStack_18;
  return __return_storage_ptr__;
}

/* ==================== GameInput :: public static Touch GetFirstTouchInPhaseOnSide(TouchPhase phase, bool isLeft) { } | RVA 0x3B1780 | VA 0x1803B1780 | Ghidra 函数: GameInput$$GetFirstTouchInPhaseOnSide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
GameInput__GetFirstTouchInPhaseOnSide
          (UnityEngine_Touch_o *__return_storage_ptr__,int32_t phase,bool isLeft,MethodInfo *method)

{
  undefined auVar1 [16];
  int32_t iVar2;
  UnityEngine_Touch_o *pUVar3;
  UnityEngine_Vector2_o UVar4;
  int32_t index;
  float fStackX_8;
  undefined auStack_c8 [8];
  float fStack_c0;
  float fStack_bc;
  undefined auStack_b8 [8];
  float fStack_b0;
  float fStack_ac;
  undefined auStack_a8 [8];
  int32_t iStack_a0;
  float fStack_9c;
  undefined auStack_98 [8];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined auStack_78 [8];
  float fStack_70;
  float fStack_6c;
  undefined auStack_68 [8];
  float fStack_60;
  float fStack_5c;
  undefined auStack_58 [8];
  int32_t iStack_50;
  float fStack_4c;
  undefined auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  
  _auStack_c8 = ZEXT816(0);
  fStack_88 = 0.0;
  index = 0;
  _auStack_b8 = _auStack_c8;
  _auStack_a8 = _auStack_c8;
  _auStack_98 = _auStack_c8;
  iVar2 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
  if (0 < iVar2) {
    do {
      pUVar3 = UnityEngine_Input__GetTouch
                         ((UnityEngine_Touch_o *)auStack_78,index,(MethodInfo *)0x0);
      auStack_c8._0_4_ = (pUVar3->fields).m_FingerId;
      unique0x100004df = (pUVar3->fields).m_Position;
      fStack_bc = (pUVar3->fields).m_RawPosition.fields.x;
      _auStack_b8 = *(undefined (*) [16])&(pUVar3->fields).m_RawPosition.fields.y;
      auStack_a8._0_4_ = (pUVar3->fields).m_TapCount;
      auStack_a8._4_4_ = (pUVar3->fields).m_Phase;
      iStack_a0 = (pUVar3->fields).m_Type;
      fStack_9c = (pUVar3->fields).m_Pressure;
      auStack_98._0_4_ = (pUVar3->fields).m_maximumPossiblePressure;
      auStack_98._4_4_ = (pUVar3->fields).m_Radius;
      fStack_90 = (pUVar3->fields).m_RadiusVariance;
      fStack_8c = (pUVar3->fields).m_AltitudeAngle;
      fStack_88 = (pUVar3->fields).m_AzimuthAngle;
      iVar2 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_c8,(MethodInfo *)0x0);
      if (iVar2 == phase) {
        UVar4 = UnityEngine_Touch__get_position__ICF3
                          ((UnityEngine_Touch_o *)auStack_c8,(MethodInfo *)0x0);
        iVar2 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
        fStackX_8 = UVar4.fields.x;
        if (fStackX_8 < (float)iVar2 * 0.5 == isLeft) {
          (__return_storage_ptr__->fields).m_FingerId = auStack_c8._0_4_;
          (__return_storage_ptr__->fields).m_Position.fields.x = (float)auStack_c8._4_4_;
          (__return_storage_ptr__->fields).m_Position.fields.y = fStack_c0;
          (__return_storage_ptr__->fields).m_RawPosition.fields.x = fStack_bc;
          (__return_storage_ptr__->fields).m_RawPosition.fields.y = (float)auStack_b8._0_4_;
          (__return_storage_ptr__->fields).m_PositionDelta.fields.x = (float)auStack_b8._4_4_;
          (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fStack_b0;
          (__return_storage_ptr__->fields).m_TimeDelta = fStack_ac;
          auStack_48._0_4_ = auStack_98._0_4_;
          auStack_48._4_4_ = auStack_98._4_4_;
          fStack_40 = fStack_90;
          fStack_3c = fStack_8c;
          fStack_38 = fStack_88;
          auStack_58._0_4_ = auStack_a8._0_4_;
          auStack_58._4_4_ = auStack_a8._4_4_;
          iStack_50 = iStack_a0;
          fStack_4c = fStack_9c;
          goto LAB_1803b18a1;
        }
      }
      index = index + 1;
      iVar2 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
    } while (index < iVar2);
  }
  _auStack_78 = ZEXT816(0);
  fStack_38 = 0.0;
  _auStack_68 = _auStack_78;
  _auStack_58 = _auStack_78;
  _auStack_48 = _auStack_78;
  PetId___ctor__ICF64((PetId_Fields)(int32_t)auStack_78,-1,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).m_FingerId = auStack_78._0_4_;
  (__return_storage_ptr__->fields).m_Position.fields.x = (float)auStack_78._4_4_;
  (__return_storage_ptr__->fields).m_Position.fields.y = fStack_70;
  (__return_storage_ptr__->fields).m_RawPosition.fields.x = fStack_6c;
  (__return_storage_ptr__->fields).m_RawPosition.fields.y = (float)auStack_68._0_4_;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.x = (float)auStack_68._4_4_;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fStack_60;
  (__return_storage_ptr__->fields).m_TimeDelta = fStack_5c;
LAB_1803b18a1:
  (__return_storage_ptr__->fields).m_TapCount = auStack_58._0_4_;
  (__return_storage_ptr__->fields).m_Phase = auStack_58._4_4_;
  (__return_storage_ptr__->fields).m_Type = iStack_50;
  (__return_storage_ptr__->fields).m_Pressure = fStack_4c;
  auVar1._4_4_ = auStack_48._4_4_;
  auVar1._0_4_ = auStack_48._0_4_;
  auVar1._8_4_ = fStack_40;
  auVar1._12_4_ = fStack_3c;
  (__return_storage_ptr__->fields).m_maximumPossiblePressure = (float)auVar1._0_4_;
  (__return_storage_ptr__->fields).m_Radius = (float)auVar1._4_4_;
  (__return_storage_ptr__->fields).m_RadiusVariance = (float)auVar1._8_4_;
  (__return_storage_ptr__->fields).m_AltitudeAngle = (float)auVar1._12_4_;
  (__return_storage_ptr__->fields).m_AzimuthAngle = fStack_38;
  return __return_storage_ptr__;
}

/* ==================== GameInput :: public static bool IsTouchPressed(int fingerId) { } | RVA 0x3B1CA0 | VA 0x1803B1CA0 | Ghidra 函数: GameInput$$IsTouchPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__IsTouchPressed(int32_t fingerId,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = GameInput__IsTouchAtPhase(fingerId,0,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static bool IsTouchHeld(int fingerId) { } | RVA 0x3B1C60 | VA 0x1803B1C60 | Ghidra 函数: GameInput$$IsTouchHeld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__IsTouchHeld(int32_t fingerId,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = GameInput__IsTouchAtPhase(fingerId,1,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  bVar1 = GameInput__IsTouchAtPhase(fingerId,2,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static bool IsTouchUp(int fingerId) { } | RVA 0x3B1CB0 | VA 0x1803B1CB0 | Ghidra 函数: GameInput$$IsTouchUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GameInput__IsTouchUp(int32_t fingerId,MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = GameInput__IsTouchAtPhase(fingerId,3,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== GameInput :: public static float GetTouchDeadzoneRadius() { } | RVA 0x3B1970 | VA 0x1803B1970 | Ghidra 函数: GameInput$$GetTouchDeadzoneRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GameInput__GetTouchDeadzoneRadius(MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Screen__get_dpi((MethodInfo *)0x0);
  return fVar1 * 0.02;
}

/* ==================== GameInput :: public static float GetTouchStickRadius(bool isRight) { } | RVA 0x3B1990 | VA 0x1803B1990 | Ghidra 函数: GameInput$$GetTouchStickRadius ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GameInput__GetTouchStickRadius(bool isRight,MethodInfo *method)

{
  float fVar1;
  
  if (DAT_183441cb9 == '\0') {
    FUN_1802b54c0();
    DAT_183441cb9 = '\x01';
  }
  if (isRight) {
    fVar1 = UnityEngine_Screen__get_dpi((MethodInfo *)0x0);
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    return fVar1 * 0.2 * PlayerPrefsMgr_TypeInfo->static_fields->sRightTouchStickRadius;
  }
  fVar1 = UnityEngine_Screen__get_dpi((MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  return fVar1 * 0.2 * PlayerPrefsMgr_TypeInfo->static_fields->sLeftTouchStickRadius;
}

/* ==================== GameInput :: public static Touch GetTouch(int id) { } | RVA 0x3B1A60 | VA 0x1803B1A60 | Ghidra 函数: GameInput$$GetTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
GameInput__GetTouch(UnityEngine_Touch_o *__return_storage_ptr__,int32_t id,MethodInfo *method)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  int32_t iVar3;
  UnityEngine_RectInt_Fields *pUVar4;
  int32_t index;
  UnityEngine_RectInt_Fields UStack_a8;
  UnityEngine_RectInt_Fields UStack_98;
  UnityEngine_RectInt_Fields UStack_88;
  UnityEngine_RectInt_Fields UStack_78;
  float fStack_68;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  undefined auStack_48 [8];
  float fStack_40;
  float fStack_3c;
  undefined auStack_38 [8];
  int32_t iStack_30;
  float fStack_2c;
  undefined auStack_28 [8];
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  UStack_a8 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  fStack_68 = 0.0;
  UStack_98 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  index = 0;
  UStack_88 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  UStack_78 = (UnityEngine_RectInt_Fields)ZEXT816(0);
  iVar3 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
  if (0 < iVar3) {
    do {
      pUVar4 = (UnityEngine_RectInt_Fields *)
               UnityEngine_Input__GetTouch
                         ((UnityEngine_Touch_o *)auStack_58,index,(MethodInfo *)0x0);
      UStack_a8 = *pUVar4;
      UStack_98 = pUVar4[1];
      UStack_88 = pUVar4[2];
      UStack_78 = pUVar4[3];
      fStack_68 = (float)pUVar4[4].m_XMin;
      iVar3 = UnityEngine_RectInt__get_x__ICF28
                        ((UnityEngine_RectInt_o *)&UStack_a8,(MethodInfo *)0x0);
      if (iVar3 == id) {
        (__return_storage_ptr__->fields).m_FingerId = UStack_a8.m_XMin;
        (__return_storage_ptr__->fields).m_Position.fields.x = (float)UStack_a8.m_YMin;
        (__return_storage_ptr__->fields).m_Position.fields.y = (float)UStack_a8.m_Width;
        (__return_storage_ptr__->fields).m_RawPosition.fields.x = (float)UStack_a8.m_Height;
        (__return_storage_ptr__->fields).m_RawPosition.fields.y = (float)UStack_98.m_XMin;
        (__return_storage_ptr__->fields).m_PositionDelta.fields.x = (float)UStack_98.m_YMin;
        (__return_storage_ptr__->fields).m_PositionDelta.fields.y = (float)UStack_98.m_Width;
        (__return_storage_ptr__->fields).m_TimeDelta = (float)UStack_98.m_Height;
        auStack_38._0_4_ = UStack_88.m_XMin;
        auStack_38._4_4_ = UStack_88.m_YMin;
        iStack_30 = UStack_88.m_Width;
        fStack_2c = (float)UStack_88.m_Height;
        auStack_28._0_4_ = UStack_78.m_XMin;
        auStack_28._4_4_ = UStack_78.m_YMin;
        fStack_20 = (float)UStack_78.m_Width;
        fStack_1c = (float)UStack_78.m_Height;
        fStack_18 = fStack_68;
        goto LAB_1803b1b42;
      }
      index = index + 1;
      iVar3 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
    } while (index < iVar3);
  }
  fStack_18 = 0.0;
  _auStack_58 = ZEXT816(0);
  _auStack_48 = ZEXT816(0);
  _auStack_38 = ZEXT816(0);
  _auStack_28 = ZEXT816(0);
  PetId___ctor__ICF64((PetId_Fields)(int32_t)auStack_58,-1,(MethodInfo *)0x0);
  (__return_storage_ptr__->fields).m_FingerId = auStack_58._0_4_;
  (__return_storage_ptr__->fields).m_Position.fields.x = (float)auStack_58._4_4_;
  (__return_storage_ptr__->fields).m_Position.fields.y = fStack_50;
  (__return_storage_ptr__->fields).m_RawPosition.fields.x = fStack_4c;
  (__return_storage_ptr__->fields).m_RawPosition.fields.y = (float)auStack_48._0_4_;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.x = (float)auStack_48._4_4_;
  (__return_storage_ptr__->fields).m_PositionDelta.fields.y = fStack_40;
  (__return_storage_ptr__->fields).m_TimeDelta = fStack_3c;
LAB_1803b1b42:
  auVar1._4_4_ = auStack_38._4_4_;
  auVar1._0_4_ = auStack_38._0_4_;
  auVar1._8_4_ = iStack_30;
  auVar1._12_4_ = fStack_2c;
  (__return_storage_ptr__->fields).m_TapCount = auVar1._0_4_;
  (__return_storage_ptr__->fields).m_Phase = auVar1._4_4_;
  (__return_storage_ptr__->fields).m_Type = auVar1._8_4_;
  (__return_storage_ptr__->fields).m_Pressure = (float)auVar1._12_4_;
  auVar2._4_4_ = auStack_28._4_4_;
  auVar2._0_4_ = auStack_28._0_4_;
  auVar2._8_4_ = fStack_20;
  auVar2._12_4_ = fStack_1c;
  (__return_storage_ptr__->fields).m_maximumPossiblePressure = (float)auVar2._0_4_;
  (__return_storage_ptr__->fields).m_Radius = (float)auVar2._4_4_;
  (__return_storage_ptr__->fields).m_RadiusVariance = (float)auVar2._8_4_;
  (__return_storage_ptr__->fields).m_AltitudeAngle = (float)auVar2._12_4_;
  (__return_storage_ptr__->fields).m_AzimuthAngle = fStack_18;
  return __return_storage_ptr__;
}

/* ==================== GameInput :: public static Touch CreateNullTouch() { } | RVA 0x3B1620 | VA 0x1803B1620 | Ghidra 函数: GameInput$$CreateNullTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
GameInput__CreateNullTouch(UnityEngine_Touch_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).m_FingerId = 0;
  (__return_storage_ptr__->fields).m_Position = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields).m_RawPosition.fields.x = 0.0;
  *(undefined (*) [16])&(__return_storage_ptr__->fields).m_RawPosition.fields.y = ZEXT816(0);
  (__return_storage_ptr__->fields).m_TapCount = 0;
  (__return_storage_ptr__->fields).m_Phase = 0;
  (__return_storage_ptr__->fields).m_Type = 0;
  (__return_storage_ptr__->fields).m_Pressure = 0.0;
  (__return_storage_ptr__->fields).m_maximumPossiblePressure = 0.0;
  (__return_storage_ptr__->fields).m_Radius = 0.0;
  (__return_storage_ptr__->fields).m_RadiusVariance = 0.0;
  (__return_storage_ptr__->fields).m_AltitudeAngle = 0.0;
  (__return_storage_ptr__->fields).m_AzimuthAngle = 0.0;
  PetId___ctor__ICF64((PetId_Fields)(int32_t)__return_storage_ptr__,-1,(MethodInfo *)0x0);
  return __return_storage_ptr__;
}
