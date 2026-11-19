/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TouchInputMgr :: private void Awake() { } | RVA 0x3BC5C0 | VA 0x1803BC5C0 | Ghidra 函数: TouchInputMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchInputMgr__Awake(TouchInputMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183441d2c == '\0') {
    FUN_1802b54c0(&TouchInputMgr_TypeInfo);
    DAT_183441d2c = '\x01';
  }
  TouchInputMgr_TypeInfo->static_fields->I = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)TouchInputMgr_TypeInfo->static_fields >> 0xc);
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

/* ==================== TouchInputMgr :: private void Start() { } | RVA 0x3BD9E0 | VA 0x1803BD9E0 | Ghidra 函数: TouchInputMgr$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchInputMgr__Start(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Action_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441d2d == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_TouchInputMgr_MyUpdate__);
    DAT_183441d2d = '\x01';
  }
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TouchInputMgr_MyUpdate__,
             (MethodInfo *)0x0);
  if (DAT_183441ce5 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441ce5 = '\x01';
  }
  coroutine = MECUtl__EmulateUpdate
                        (__this_00,(UnityEngine_MonoBehaviour_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  return;
}

/* ==================== TouchInputMgr :: private void MyUpdate() { } | RVA 0x3BD480 | VA 0x1803BD480 | Ghidra 函数: TouchInputMgr$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchInputMgr__MyUpdate(TouchInputMgr_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int32_t iVar26;
  int32_t iVar27;
  int32_t iVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  bool bVar34;
  int32_t iVar35;
  int32_t iVar36;
  int32_t iVar37;
  int64_t iVar38;
  UnityEngine_Touch_o *pUVar39;
  TouchInfo_o *__this_00;
  int64_t iVar40;
  UnityEngine_Vector2_o UVar41;
  UnityEngine_Vector2_o UVar42;
  System_Collections_Generic_List_TouchInfo__o *pSVar43;
  int index;
  int index_00;
  float fStackX_8;
  float fStackX_c;
  float fStackX_18;
  float fStackX_1c;
  undefined auStack_168 [8];
  float fStack_160;
  float fStack_15c;
  undefined auStack_158 [8];
  float fStack_150;
  float fStack_14c;
  undefined auStack_148 [8];
  int32_t iStack_140;
  float fStack_13c;
  undefined auStack_138 [8];
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  UnityEngine_Touch_o UStack_118;
  UnityEngine_Touch_o aUStack_c8 [2];
  
  if (DAT_183441d2e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    FUN_1802b54c0(&TouchInfo_TypeInfo);
    DAT_183441d2e = '\x01';
  }
  index_00 = 0;
  index = 0;
  fStack_128 = 0.0;
  _auStack_168 = ZEXT816(0);
  _auStack_158 = ZEXT816(0);
  _auStack_148 = ZEXT816(0);
  _auStack_138 = ZEXT816(0);
  pSVar43 = (__this->fields).ActiveTouches;
  while (pSVar43 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar43->fields)._size <= index) {
      iVar35 = UnityEngine_Input__get_touchCount((MethodInfo *)0x0);
      if (iVar35 < 1) {
        return;
      }
      goto LAB_1803bd610;
    }
    pSVar43 = (__this->fields).ActiveTouches;
    if ((pSVar43 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
       (iVar38 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar43,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
       iVar38 == 0)) break;
    if ((*(char *)(iVar38 + 0xdd) == '\0') ||
       ((iVar35 = UnityEngine_Touch__get_phase
                            ((UnityEngine_Touch_o *)(iVar38 + 0x98),(MethodInfo *)0x0), iVar35 == 3
        || (iVar35 = UnityEngine_Touch__get_phase
                               ((UnityEngine_Touch_o *)(iVar38 + 0x98),(MethodInfo *)0x0),
           iVar35 == 4)))) {
      pSVar43 = (__this->fields).ActiveTouches;
      if (pSVar43 == (System_Collections_Generic_List_TouchInfo__o *)0x0) break;
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar43,index,
                 (MethodInfo_13D6940 *)Method_System_Collections_Generic_List<TouchInfo>_RemoveAt__)
      ;
      index = index + -1;
    }
    index = index + 1;
    pSVar43 = (__this->fields).ActiveTouches;
  }
LAB_1803bd96a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
LAB_1803bd610:
  pUVar39 = UnityEngine_Input__GetTouch(aUStack_c8,index_00,(MethodInfo *)0x0);
  auStack_168._0_4_ = (pUVar39->fields).m_FingerId;
  unique0x10000edd = (pUVar39->fields).m_Position;
  fStack_15c = (pUVar39->fields).m_RawPosition.fields.x;
  _auStack_158 = *(undefined (*) [16])&(pUVar39->fields).m_RawPosition.fields.y;
  auStack_148._0_4_ = (pUVar39->fields).m_TapCount;
  auStack_148._4_4_ = (pUVar39->fields).m_Phase;
  iStack_140 = (pUVar39->fields).m_Type;
  fStack_13c = (pUVar39->fields).m_Pressure;
  auStack_138._0_4_ = (pUVar39->fields).m_maximumPossiblePressure;
  auStack_138._4_4_ = (pUVar39->fields).m_Radius;
  fStack_130 = (pUVar39->fields).m_RadiusVariance;
  fStack_12c = (pUVar39->fields).m_AltitudeAngle;
  fStack_128 = (pUVar39->fields).m_AzimuthAngle;
  iVar36 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_168,(MethodInfo *)0x0);
  fVar33 = fStack_128;
  iVar37 = auStack_168._0_4_;
  fVar18 = (float)auStack_168._4_4_;
  fVar19 = fStack_160;
  fVar20 = fStack_15c;
  fVar21 = (float)auStack_158._0_4_;
  fVar22 = (float)auStack_158._4_4_;
  fVar23 = fStack_150;
  fVar24 = fStack_14c;
  iVar26 = auStack_148._0_4_;
  iVar27 = auStack_148._4_4_;
  iVar28 = iStack_140;
  fVar25 = fStack_13c;
  fVar29 = (float)auStack_138._0_4_;
  fVar30 = (float)auStack_138._4_4_;
  fVar31 = fStack_130;
  fVar32 = fStack_12c;
  if (iVar36 == 0) {
    __this_00 = (TouchInfo_o *)thunk_FUN_1802f0450(TouchInfo_TypeInfo);
    UStack_118.fields.m_FingerId = iVar37;
    UStack_118.fields.m_Position.fields.x = fVar18;
    UStack_118.fields.m_Position.fields.y = fVar19;
    UStack_118.fields.m_RawPosition.fields.x = fVar20;
    UStack_118.fields.m_RawPosition.fields.y = fVar21;
    UStack_118.fields.m_PositionDelta.fields.x = fVar22;
    UStack_118.fields.m_PositionDelta.fields.y = fVar23;
    UStack_118.fields.m_TimeDelta = fVar24;
    UStack_118.fields.m_TapCount = iVar26;
    UStack_118.fields.m_Phase = iVar27;
    UStack_118.fields.m_Type = iVar28;
    UStack_118.fields.m_Pressure = fVar25;
    UStack_118.fields.m_maximumPossiblePressure = fVar29;
    UStack_118.fields.m_Radius = fVar30;
    UStack_118.fields.m_RadiusVariance = fVar31;
    UStack_118.fields.m_AltitudeAngle = fVar32;
    UStack_118.fields.m_AzimuthAngle = fVar33;
    TouchInfo___ctor(__this_00,&UStack_118,(MethodInfo *)0x0);
    aUStack_c8[0].fields.m_FingerId = auStack_168._0_4_;
    aUStack_c8[0].fields.m_Position.fields.x = (float)auStack_168._4_4_;
    aUStack_c8[0].fields.m_Position.fields.y = fStack_160;
    aUStack_c8[0].fields.m_RawPosition.fields.x = fStack_15c;
    aUStack_c8[0].fields.m_RawPosition.fields.y = (float)auStack_158._0_4_;
    aUStack_c8[0].fields.m_PositionDelta.fields.x = (float)auStack_158._4_4_;
    aUStack_c8[0].fields.m_PositionDelta.fields.y = fStack_150;
    aUStack_c8[0].fields.m_TimeDelta = fStack_14c;
    aUStack_c8[0].fields.m_TapCount = auStack_148._0_4_;
    aUStack_c8[0].fields.m_Phase = auStack_148._4_4_;
    aUStack_c8[0].fields.m_Type = iStack_140;
    aUStack_c8[0].fields.m_Pressure = fStack_13c;
    aUStack_c8[0].fields.m_maximumPossiblePressure = (float)auStack_138._0_4_;
    aUStack_c8[0].fields.m_Radius = (float)auStack_138._4_4_;
    aUStack_c8[0].fields.m_RadiusVariance = fStack_130;
    aUStack_c8[0].fields.m_AltitudeAngle = fStack_12c;
    aUStack_c8[0].fields.m_AzimuthAngle = fStack_128;
    bVar34 = TouchInputMgr__IsTouchOverUIObject(__this,aUStack_c8,(MethodInfo *)0x0);
    if (__this_00 == (TouchInfo_o *)0x0) {
LAB_1803bd964:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (__this_00->fields).ClickedOnUI = bVar34;
    pSVar43 = (__this->fields).ActiveTouches;
    if (pSVar43 == (System_Collections_Generic_List_TouchInfo__o *)0x0) goto LAB_1803bd964;
LAB_1803bd8fc:
    FUN_180001f30(pSVar43,__this_00);
  }
  else {
    UStack_118.fields.m_FingerId = auStack_168._0_4_;
    UStack_118.fields.m_Position.fields.x = (float)auStack_168._4_4_;
    UStack_118.fields.m_Position.fields.y = fStack_160;
    UStack_118.fields.m_RawPosition.fields.x = fStack_15c;
    UStack_118.fields.m_RawPosition.fields.y = (float)auStack_158._0_4_;
    UStack_118.fields.m_PositionDelta.fields.x = (float)auStack_158._4_4_;
    UStack_118.fields.m_PositionDelta.fields.y = fStack_150;
    UStack_118.fields.m_TimeDelta = fStack_14c;
    UStack_118.fields.m_TapCount = auStack_148._0_4_;
    UStack_118.fields.m_Phase = auStack_148._4_4_;
    UStack_118.fields.m_Type = iStack_140;
    UStack_118.fields.m_Pressure = fStack_13c;
    UStack_118.fields.m_maximumPossiblePressure = (float)auStack_138._0_4_;
    UStack_118.fields.m_Radius = (float)auStack_138._4_4_;
    UStack_118.fields.m_RadiusVariance = fStack_130;
    UStack_118.fields.m_AltitudeAngle = fStack_12c;
    UStack_118.fields.m_AzimuthAngle = fStack_128;
    iVar37 = TouchInputMgr__GetActiveTouchIdx(__this,&UStack_118,(MethodInfo *)0x0);
    fVar18 = fStack_128;
    pSVar43 = (__this->fields).ActiveTouches;
    if (iVar37 < 0) {
      iVar37 = auStack_168._0_4_;
      fVar19 = (float)auStack_168._4_4_;
      fVar20 = fStack_160;
      fVar21 = fStack_15c;
      fVar22 = (float)auStack_158._0_4_;
      fVar23 = (float)auStack_158._4_4_;
      fVar24 = fStack_150;
      fVar25 = fStack_14c;
      iVar26 = auStack_148._0_4_;
      iVar27 = auStack_148._4_4_;
      iVar28 = iStack_140;
      fVar29 = fStack_13c;
      fVar30 = (float)auStack_138._0_4_;
      fVar31 = (float)auStack_138._4_4_;
      fVar32 = fStack_130;
      fVar33 = fStack_12c;
      __this_00 = (TouchInfo_o *)thunk_FUN_1802f0450(TouchInfo_TypeInfo);
      UStack_118.fields.m_FingerId = iVar37;
      UStack_118.fields.m_Position.fields.x = fVar19;
      UStack_118.fields.m_Position.fields.y = fVar20;
      UStack_118.fields.m_RawPosition.fields.x = fVar21;
      UStack_118.fields.m_RawPosition.fields.y = fVar22;
      UStack_118.fields.m_PositionDelta.fields.x = fVar23;
      UStack_118.fields.m_PositionDelta.fields.y = fVar24;
      UStack_118.fields.m_TimeDelta = fVar25;
      UStack_118.fields.m_TapCount = iVar26;
      UStack_118.fields.m_Phase = iVar27;
      UStack_118.fields.m_Type = iVar28;
      UStack_118.fields.m_Pressure = fVar29;
      UStack_118.fields.m_maximumPossiblePressure = fVar30;
      UStack_118.fields.m_Radius = fVar31;
      UStack_118.fields.m_RadiusVariance = fVar32;
      UStack_118.fields.m_AltitudeAngle = fVar33;
      UStack_118.fields.m_AzimuthAngle = fVar18;
      TouchInfo___ctor(__this_00,&UStack_118,(MethodInfo *)0x0);
      if (pSVar43 != (System_Collections_Generic_List_TouchInfo__o *)0x0) goto LAB_1803bd8fc;
      goto LAB_1803bd96a;
    }
    if (pSVar43 == (System_Collections_Generic_List_TouchInfo__o *)0x0) goto LAB_1803bd96a;
    iVar38 = System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)pSVar43,iVar37,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    pSVar43 = (__this->fields).ActiveTouches;
    if ((pSVar43 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
       (iVar40 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar43,iVar37,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
       iVar40 == 0)) goto LAB_1803bd96a;
    uVar1 = *(undefined4 *)(iVar40 + 0xd8);
    uVar3 = *(undefined4 *)(iVar40 + 0x9c);
    uVar4 = *(undefined4 *)(iVar40 + 0xa0);
    uVar5 = *(undefined4 *)(iVar40 + 0xa4);
    uVar6 = *(undefined4 *)(iVar40 + 0xa8);
    uVar7 = *(undefined4 *)(iVar40 + 0xac);
    uVar8 = *(undefined4 *)(iVar40 + 0xb0);
    uVar9 = *(undefined4 *)(iVar40 + 0xb4);
    uVar10 = *(undefined4 *)(iVar40 + 0xb8);
    uVar11 = *(undefined4 *)(iVar40 + 0xbc);
    uVar12 = *(undefined4 *)(iVar40 + 0xc0);
    uVar13 = *(undefined4 *)(iVar40 + 0xc4);
    uVar14 = *(undefined4 *)(iVar40 + 200);
    uVar15 = *(undefined4 *)(iVar40 + 0xcc);
    uVar16 = *(undefined4 *)(iVar40 + 0xd0);
    uVar17 = *(undefined4 *)(iVar40 + 0xd4);
    if (iVar38 == 0) goto LAB_1803bd96a;
    *(undefined4 *)(iVar38 + 0x54) = *(undefined4 *)(iVar40 + 0x98);
    *(undefined4 *)(iVar38 + 0x58) = uVar3;
    *(undefined4 *)(iVar38 + 0x5c) = uVar4;
    *(undefined4 *)(iVar38 + 0x60) = uVar5;
    *(undefined4 *)(iVar38 + 100) = uVar6;
    *(undefined4 *)(iVar38 + 0x68) = uVar7;
    *(undefined4 *)(iVar38 + 0x6c) = uVar8;
    *(undefined4 *)(iVar38 + 0x70) = uVar9;
    *(undefined4 *)(iVar38 + 0x74) = uVar10;
    *(undefined4 *)(iVar38 + 0x78) = uVar11;
    *(undefined4 *)(iVar38 + 0x7c) = uVar12;
    *(undefined4 *)(iVar38 + 0x80) = uVar13;
    *(undefined4 *)(iVar38 + 0x84) = uVar14;
    *(undefined4 *)(iVar38 + 0x88) = uVar15;
    *(undefined4 *)(iVar38 + 0x8c) = uVar16;
    *(undefined4 *)(iVar38 + 0x90) = uVar17;
    *(undefined4 *)(iVar38 + 0x94) = uVar1;
    *(undefined4 *)(iVar38 + 0x98) = auStack_168._0_4_;
    *(undefined4 *)(iVar38 + 0x9c) = auStack_168._4_4_;
    *(float *)(iVar38 + 0xa0) = fStack_160;
    *(float *)(iVar38 + 0xa4) = fStack_15c;
    *(undefined *)(iVar38 + 0xdd) = 1;
    *(undefined4 *)(iVar38 + 0xa8) = auStack_158._0_4_;
    *(undefined4 *)(iVar38 + 0xac) = auStack_158._4_4_;
    *(float *)(iVar38 + 0xb0) = fStack_150;
    *(float *)(iVar38 + 0xb4) = fStack_14c;
    *(undefined4 *)(iVar38 + 0xb8) = auStack_148._0_4_;
    *(undefined4 *)(iVar38 + 0xbc) = auStack_148._4_4_;
    *(int32_t *)(iVar38 + 0xc0) = iStack_140;
    *(float *)(iVar38 + 0xc4) = fStack_13c;
    *(undefined4 *)(iVar38 + 200) = auStack_138._0_4_;
    *(undefined4 *)(iVar38 + 0xcc) = auStack_138._4_4_;
    *(float *)(iVar38 + 0xd0) = fStack_130;
    *(float *)(iVar38 + 0xd4) = fStack_12c;
    *(float *)(iVar38 + 0xd8) = fStack_128;
    if ((*(char *)(iVar38 + 0xdc) == '\0') &&
       (iVar37 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)auStack_168,(MethodInfo *)0x0),
       iVar37 == 1)) {
      UVar41 = UnityEngine_Touch__get_position__ICF3
                         ((UnityEngine_Touch_o *)auStack_168,(MethodInfo *)0x0);
      UVar42 = UnityEngine_Touch__get_position__ICF3
                         ((UnityEngine_Touch_o *)(iVar38 + 0x10),(MethodInfo *)0x0);
      fStackX_8 = UVar41.fields.x;
      fStackX_c = UVar41.fields.y;
      fStackX_18 = UVar42.fields.x;
      fStackX_1c = UVar42.fields.y;
      if (900.0 < (fStackX_c - fStackX_1c) * (fStackX_c - fStackX_1c) +
                  (fStackX_8 - fStackX_18) * (fStackX_8 - fStackX_18)) {
        *(undefined *)(iVar38 + 0xdc) = 1;
      }
    }
  }
  index_00 = index_00 + 1;
  if (iVar35 <= index_00) {
    return;
  }
  goto LAB_1803bd610;
}

/* ==================== TouchInputMgr :: private void OnApplicationPause(bool pauseStatus) { } | RVA 0x3BD970 | VA 0x1803BD970 | Ghidra 函数: TouchInputMgr$$OnApplicationPause ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchInputMgr__OnApplicationPause(TouchInputMgr_o *__this,bool pauseStatus,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_TouchInfo__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183441d2f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_Clear__);
    DAT_183441d2f = '\x01';
  }
  if (pauseStatus) {
    pSVar2 = (__this->fields).ActiveTouches;
    if (pSVar2 == (System_Collections_Generic_List_TouchInfo__o *)0x0) {
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== TouchInputMgr :: public TouchInfo GetActiveTouchById(int id) { } | RVA 0x3BC6A0 | VA 0x1803BC6A0 | Ghidra 函数: TouchInputMgr$$GetActiveTouchById ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TouchInfo_o *
TouchInputMgr__GetActiveTouchById(TouchInputMgr_o *__this,int32_t id,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  int64_t iVar4;
  TouchInfo_o *pTVar5;
  int index;
  
  if (DAT_183441d30 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d30 = '\x01';
  }
  pSVar1 = (__this->fields).ActiveTouches;
  index = 0;
  do {
    if (pSVar1 == (System_Collections_Generic_List_TouchInfo__o *)0x0) {
LAB_1803bc766:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pTVar5 = (TouchInfo_o *)(*pcVar2)();
      return pTVar5;
    }
    if ((pSVar1->fields)._size <= index) {
      return (TouchInfo_o *)0x0;
    }
    pSVar1 = (__this->fields).ActiveTouches;
    if ((pSVar1 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
       (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TouchInfo>_get_Item__), iVar4 == 0
       )) goto LAB_1803bc766;
    iVar3 = UnityEngine_RectInt__get_x__ICF28
                      ((UnityEngine_RectInt_o *)(iVar4 + 0x98),(MethodInfo *)0x0);
    pSVar1 = (__this->fields).ActiveTouches;
    if (iVar3 == id) {
      if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
        pTVar5 = (TouchInfo_o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
        return pTVar5;
      }
      goto LAB_1803bc766;
    }
    index = index + 1;
  } while( true );
}

/* ==================== TouchInputMgr :: private int GetActiveTouchIdx(Touch t) { } | RVA 0x3BC770 | VA 0x1803BC770 | Ghidra 函数: TouchInputMgr$$GetActiveTouchIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t TouchInputMgr__GetActiveTouchIdx
                  (TouchInputMgr_o *__this,UnityEngine_Touch_o *t,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  int32_t iVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d31 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d31 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).ActiveTouches;
  while (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return -1;
    }
    pSVar1 = (__this->fields).ActiveTouches;
    if ((pSVar1 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TouchInfo>_get_Item__), iVar5 == 0
       )) break;
    iVar3 = UnityEngine_RectInt__get_x__ICF28
                      ((UnityEngine_RectInt_o *)(iVar5 + 0x10),(MethodInfo *)0x0);
    iVar4 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)t,(MethodInfo *)0x0);
    if (iVar3 == iVar4) {
      return index;
    }
    index = index + 1;
    pSVar1 = (__this->fields).ActiveTouches;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== TouchInputMgr :: public bool IsAnyTouchDown() { } | RVA 0x3BCB80 | VA 0x1803BCB80 | Ghidra 函数: TouchInputMgr$$IsAnyTouchDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsAnyTouchDown(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d32 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d32 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields).ActiveTouches;
  while (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return false;
    }
    pSVar1 = (__this->fields).ActiveTouches;
    if ((pSVar1 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TouchInfo>_get_Item__), iVar5 == 0
       )) break;
    iVar4 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
    if (iVar4 == 0) {
      pSVar1 = (__this->fields).ActiveTouches;
      if ((pSVar1 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 == 0)) break;
      if (*(char *)(iVar5 + 0xde) == '\0') {
        return true;
      }
    }
    index = index + 1;
    pSVar1 = (__this->fields).ActiveTouches;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== TouchInputMgr :: public bool IsAnyTouchHeld() { } | RVA 0x3BCC50 | VA 0x1803BCC50 | Ghidra 函数: TouchInputMgr$$IsAnyTouchHeld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsAnyTouchHeld(TouchInputMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_TouchInfo__o *pSVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d33 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d33 = '\x01';
  }
  pSVar4 = (__this->fields).ActiveTouches;
  index = 0;
  if (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    while( true ) {
      if ((pSVar4->fields)._size <= index) {
        return false;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 == 0)) break;
      iVar3 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
      if (iVar3 == 2) {
LAB_1803bcd05:
        pSVar4 = (__this->fields).ActiveTouches;
        if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) break;
        if (*(char *)(iVar5 + 0xde) == '\0') {
          return true;
        }
      }
      else {
        pSVar4 = (__this->fields).ActiveTouches;
        if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) break;
        iVar3 = UnityEngine_Touch__get_phase
                          ((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
        if (iVar3 == 1) goto LAB_1803bcd05;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== TouchInputMgr :: public bool IsSingleTouchDown() { } | RVA 0x3BD0B0 | VA 0x1803BD0B0 | Ghidra 函数: TouchInputMgr$$IsSingleTouchDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsSingleTouchDown(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (DAT_183441d34 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    DAT_183441d34 = '\x01';
  }
  pSVar1 = (__this->fields).ActiveTouches;
  if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar1->fields)._size != 1) {
      return false;
    }
    bVar3 = TouchInputMgr__IsAnyTouchDown(__this,(MethodInfo *)0x0);
    return bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== TouchInputMgr :: public bool IsSingleTouchHeld() { } | RVA 0x3BD110 | VA 0x1803BD110 | Ghidra 函数: TouchInputMgr$$IsSingleTouchHeld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsSingleTouchHeld(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  int64_t iVar5;
  
  if (DAT_183441d35 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d35 = '\x01';
  }
  pSVar1 = (__this->fields).ActiveTouches;
  if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar1->fields)._size != 1) {
      return false;
    }
    iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar1,0,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    if (iVar5 != 0) {
      iVar4 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
      if (iVar4 != 1) {
        pSVar1 = (__this->fields).ActiveTouches;
        if ((pSVar1 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) goto LAB_1803bd1e4;
        iVar4 = UnityEngine_Touch__get_phase
                          ((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
        if (iVar4 != 2) {
          return false;
        }
      }
      pSVar1 = (__this->fields).ActiveTouches;
      if ((pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) &&
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar1,0,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 != 0)) {
        return *(char *)(iVar5 + 0xde) == '\0';
      }
    }
  }
LAB_1803bd1e4:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== TouchInputMgr :: public bool IsSingleTouchUp() { } | RVA 0x3BD1F0 | VA 0x1803BD1F0 | Ghidra 函数: TouchInputMgr$$IsSingleTouchUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsSingleTouchUp(TouchInputMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_TouchInfo__o *pSVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d36 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    DAT_183441d36 = '\x01';
  }
  pSVar4 = (__this->fields).ActiveTouches;
  if (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar4->fields)._size != 1) {
      return false;
    }
    if (DAT_183441d3a == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
      DAT_183441d3a = '\x01';
    }
    pSVar4 = (__this->fields).ActiveTouches;
    index = 0;
    if (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
      while( true ) {
        if ((pSVar4->fields)._size <= index) {
          return false;
        }
        pSVar4 = (__this->fields).ActiveTouches;
        if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) break;
        iVar3 = UnityEngine_Touch__get_phase
                          ((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
        if (iVar3 == 3) {
LAB_1803bd2df:
          pSVar4 = (__this->fields).ActiveTouches;
          if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
             (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
             iVar5 == 0)) break;
          if (*(char *)(iVar5 + 0xde) == '\0') {
            return true;
          }
        }
        else {
          pSVar4 = (__this->fields).ActiveTouches;
          if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
             (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
             iVar5 == 0)) break;
          iVar3 = UnityEngine_Touch__get_phase
                            ((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
          if (iVar3 == 4) goto LAB_1803bd2df;
        }
        pSVar4 = (__this->fields).ActiveTouches;
        index = index + 1;
        if (pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== TouchInputMgr :: public TouchInfo GetFirstTouch() { } | RVA 0x3BC9D0 | VA 0x1803BC9D0 | Ghidra 函数: TouchInputMgr$$GetFirstTouch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TouchInfo_o * TouchInputMgr__GetFirstTouch(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *__this_00;
  code *pcVar1;
  TouchInfo_o *pTVar2;
  
  if (DAT_183441d37 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d37 = '\x01';
  }
  __this_00 = (__this->fields).ActiveTouches;
  if (__this_00 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((__this_00->fields)._size < 1) {
      return (TouchInfo_o *)0x0;
    }
    pTVar2 = (TouchInfo_o *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)__this_00,0,
                        (MethodInfo_1370710 *)
                        Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    return pTVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pTVar2 = (TouchInfo_o *)(*pcVar1)();
  return pTVar2;
}

/* ==================== TouchInputMgr :: public bool IsDoubleTouchDown() { } | RVA 0x3BCE70 | VA 0x1803BCE70 | Ghidra 函数: TouchInputMgr$$IsDoubleTouchDown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsDoubleTouchDown(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (DAT_183441d38 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    DAT_183441d38 = '\x01';
  }
  pSVar1 = (__this->fields).ActiveTouches;
  if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar1->fields)._size != 2) {
      return false;
    }
    bVar3 = TouchInputMgr__IsAnyTouchDown(__this,(MethodInfo *)0x0);
    return bVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== TouchInputMgr :: public bool IsDoubleTouchHeld() { } | RVA 0x3BCED0 | VA 0x1803BCED0 | Ghidra 函数: TouchInputMgr$$IsDoubleTouchHeld ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsDoubleTouchHeld(TouchInputMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_TouchInfo__o *pSVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d39 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d39 = '\x01';
  }
  pSVar4 = (__this->fields).ActiveTouches;
  if (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar4->fields)._size != 2) {
      return false;
    }
    index = 0;
    do {
      if ((pSVar4->fields)._size <= index) {
        return true;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 == 0)) break;
      iVar3 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
      if (iVar3 != 2) {
        pSVar4 = (__this->fields).ActiveTouches;
        if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) break;
        iVar3 = UnityEngine_Touch__get_phase
                          ((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
        if (iVar3 != 1) {
          return false;
        }
      }
      pSVar4 = (__this->fields).ActiveTouches;
      index = index + 1;
    } while (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== TouchInputMgr :: public bool IsAnyTouchUp() { } | RVA 0x3BCD60 | VA 0x1803BCD60 | Ghidra 函数: TouchInputMgr$$IsAnyTouchUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsAnyTouchUp(TouchInputMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_TouchInfo__o *pSVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d3a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d3a = '\x01';
  }
  pSVar4 = (__this->fields).ActiveTouches;
  index = 0;
  if (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    while( true ) {
      if ((pSVar4->fields)._size <= index) {
        return false;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 == 0)) break;
      iVar3 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
      if (iVar3 == 3) {
LAB_1803bce15:
        pSVar4 = (__this->fields).ActiveTouches;
        if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) break;
        if (*(char *)(iVar5 + 0xde) == '\0') {
          return true;
        }
      }
      else {
        pSVar4 = (__this->fields).ActiveTouches;
        if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
           (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar4,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
           iVar5 == 0)) break;
        iVar3 = UnityEngine_Touch__get_phase
                          ((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
        if (iVar3 == 4) goto LAB_1803bce15;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== TouchInputMgr :: public bool IsDoubleTouchUp() { } | RVA 0x3BCFC0 | VA 0x1803BCFC0 | Ghidra 函数: TouchInputMgr$$IsDoubleTouchUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsDoubleTouchUp(TouchInputMgr_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  int32_t iVar3;
  System_Collections_Generic_List_TouchInfo__o *pSVar4;
  int64_t iVar5;
  int index;
  
  if (DAT_183441d3b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d3b = '\x01';
  }
  pSVar4 = (__this->fields).ActiveTouches;
  if (pSVar4 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar4->fields)._size != 2) {
      return false;
    }
    index = 0;
    while( true ) {
      if ((pSVar4->fields)._size <= index) {
        return false;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 == 0)) break;
      iVar3 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
      if (iVar3 == 4) {
        return true;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      if ((pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar4,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar5 == 0)) break;
      iVar3 = UnityEngine_Touch__get_phase((UnityEngine_Touch_o *)(iVar5 + 0x98),(MethodInfo *)0x0);
      if (iVar3 == 3) {
        return true;
      }
      pSVar4 = (__this->fields).ActiveTouches;
      index = index + 1;
      if (pSVar4 == (System_Collections_Generic_List_TouchInfo__o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== TouchInputMgr :: public float GetDoubleTouchDeltaPos() { } | RVA 0x3BC830 | VA 0x1803BC830 | Ghidra 函数: TouchInputMgr$$GetDoubleTouchDeltaPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TouchInputMgr__GetDoubleTouchDeltaPos(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  float fVar4;
  float fVar5;
  UnityEngine_Vector2_Fields aUStackX_8 [2];
  UnityEngine_Vector2_Fields UStackX_18;
  
  if (DAT_183441d3c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d3c = '\x01';
  }
  pSVar1 = (__this->fields).ActiveTouches;
  if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    if ((pSVar1->fields)._size != 2) {
      return 0.0;
    }
    iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar1,0,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    if (iVar3 != 0) {
      aUStackX_8[0] =
           (UnityEngine_Vector2_Fields)
           UnityEngine_Touch__get_position__ICF3
                     ((UnityEngine_Touch_o *)(iVar3 + 0x54),(MethodInfo *)0x0);
      pSVar1 = (__this->fields).ActiveTouches;
      if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
        iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar1,1,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
        if (iVar3 != 0) {
          UStackX_18 = (UnityEngine_Vector2_Fields)
                       UnityEngine_Touch__get_position__ICF3
                                 ((UnityEngine_Touch_o *)(iVar3 + 0x54),(MethodInfo *)0x0);
          aUStackX_8[0].y = aUStackX_8[0].y - UStackX_18.y;
          aUStackX_8[0].x = aUStackX_8[0].x - UStackX_18.x;
          fVar4 = (float)FUN_1803a7a80(aUStackX_8);
          pSVar1 = (__this->fields).ActiveTouches;
          if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
            iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,0,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
            if (iVar3 != 0) {
              aUStackX_8[0] =
                   (UnityEngine_Vector2_Fields)
                   UnityEngine_Touch__get_position__ICF3
                             ((UnityEngine_Touch_o *)(iVar3 + 0x98),(MethodInfo *)0x0);
              pSVar1 = (__this->fields).ActiveTouches;
              if (pSVar1 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
                iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar1,1,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
                if (iVar3 != 0) {
                  UStackX_18 = (UnityEngine_Vector2_Fields)
                               UnityEngine_Touch__get_position__ICF3
                                         ((UnityEngine_Touch_o *)(iVar3 + 0x98),(MethodInfo *)0x0);
                  aUStackX_8[0].y = aUStackX_8[0].y - UStackX_18.y;
                  aUStackX_8[0].x = aUStackX_8[0].x - UStackX_18.x;
                  fVar5 = (float)FUN_1803a7a80(aUStackX_8,0);
                  return fVar5 - fVar4;
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== TouchInputMgr :: public Vector2 GetMultiTouchCenter() { } | RVA 0x3BCA40 | VA 0x1803BCA40 | Ghidra 函数: TouchInputMgr$$GetMultiTouchCenter ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o TouchInputMgr__GetMultiTouchCenter(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *__this_00;
  code *pcVar1;
  UnityEngine_Vector2_Fields UVar2;
  int64_t iVar3;
  UnityEngine_Vector2_o UVar4;
  System_Collections_Generic_List_TouchInfo__o *pSVar5;
  int index;
  float fVar6;
  float fVar7;
  float fVar8;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183441d3d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Item__);
    DAT_183441d3d = '\x01';
  }
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  UVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
  index = 0;
  pSVar5 = (__this->fields).ActiveTouches;
  if (pSVar5 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
    fStackX_c = UVar2.y;
    fStackX_8 = UVar2.x;
    fVar6 = fStackX_8;
    fVar8 = fStackX_c;
    while (__this_00 = (__this->fields).ActiveTouches, index < (pSVar5->fields)._size) {
      if ((__this_00 == (System_Collections_Generic_List_TouchInfo__o *)0x0) ||
         (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)__this_00,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<TouchInfo>_get_Item__),
         iVar3 == 0)) goto LAB_1803bcb76;
      UVar4 = UnityEngine_Touch__get_position__ICF3
                        ((UnityEngine_Touch_o *)(iVar3 + 0x98),(MethodInfo *)0x0);
      fStackX_8 = UVar4.fields.x;
      index = index + 1;
      fStackX_c = UVar4.fields.y;
      fVar6 = fStackX_8 + fVar6;
      pSVar5 = (__this->fields).ActiveTouches;
      fVar8 = fStackX_c + fVar8;
      if (pSVar5 == (System_Collections_Generic_List_TouchInfo__o *)0x0) goto LAB_1803bcb76;
    }
    if (__this_00 != (System_Collections_Generic_List_TouchInfo__o *)0x0) {
      fVar7 = (float)(__this_00->fields)._size;
      UVar2.y = fVar8 / fVar7;
      UVar2.x = fVar6 / fVar7;
      return (UnityEngine_Vector2_o)UVar2;
    }
  }
LAB_1803bcb76:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}

/* ==================== TouchInputMgr :: public bool IsTouchOverUIObject(Touch t) { } | RVA 0x3BD340 | VA 0x1803BD340 | Ghidra 函数: TouchInputMgr$$IsTouchOverUIObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TouchInputMgr__IsTouchOverUIObject
               (TouchInputMgr_o *__this,UnityEngine_Touch_o *t,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  UnityEngine_EventSystems_PointerEventData_o *__this_00;
  UnityEngine_Vector2_o UVar4;
  UnityEngine_Vector2_o UVar5;
  System_Collections_Generic_List_RaycastResult__o *raycastResults;
  float fStackX_20;
  float fStack_14;
  
  if (DAT_183441d3e == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastResult>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<RaycastResult>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_PointerEventData_TypeInfo);
    DAT_183441d3e = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  __this_00 = (UnityEngine_EventSystems_PointerEventData_o *)
              thunk_FUN_1802f0450(UnityEngine_EventSystems_PointerEventData_TypeInfo);
  UnityEngine_EventSystems_PointerEventData___ctor(__this_00,pUVar3,(MethodInfo *)0x0);
  UVar4 = UnityEngine_Touch__get_position__ICF3(t,(MethodInfo *)0x0);
  UVar5 = UnityEngine_Touch__get_position__ICF3(t,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_EventSystems_PointerEventData_o *)0x0) {
    fStackX_20 = UVar4.fields.x;
    fStack_14 = UVar5.fields.y;
    (__this_00->fields)._position_k__BackingField.fields.x = fStackX_20;
    (__this_00->fields)._position_k__BackingField.fields.y = fStack_14;
    raycastResults =
         (System_Collections_Generic_List_RaycastResult__o *)
         thunk_FUN_1802f0450(System_Collections_Generic_List<RaycastResult>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)raycastResults,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<RaycastResult>__ctor__);
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      UnityEngine_EventSystems_EventSystem__RaycastAll
                (pUVar3,__this_00,raycastResults,(MethodInfo *)0x0);
      if (raycastResults != (System_Collections_Generic_List_RaycastResult__o *)0x0) {
        return 0 < (raycastResults->fields)._size;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== TouchInputMgr :: public Touch CreateTouchFromMouse(int id, TouchPhase ph) { } | RVA 0x3BC620 | VA 0x1803BC620 | Ghidra 函数: TouchInputMgr$$CreateTouchFromMouse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Touch_o *
TouchInputMgr__CreateTouchFromMouse
          (UnityEngine_Touch_o *__return_storage_ptr__,TouchInputMgr_o *__this,int32_t id,int32_t ph
          ,MethodInfo *method)

{
  UnityEngine_Vector2_Fields *pUVar1;
  UnityEngine_Vector3_o UStack_18;
  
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
  PetId___ctor__ICF64((PetId_Fields)(int32_t)__return_storage_ptr__,id,(MethodInfo *)0x0);
  pUVar1 = (UnityEngine_Vector2_Fields *)
           UnityEngine_Input__get_mousePosition(&UStack_18,(MethodInfo *)0x0);
  UnityEngine_Touch__set_position__ICF7
            (__return_storage_ptr__,(UnityEngine_Vector2_o)*pUVar1,(MethodInfo *)0x0);
  UnityEngine_Touch__set_phase__ICF31(__return_storage_ptr__,ph,(MethodInfo *)0x0);
  return __return_storage_ptr__;
}

/* ==================== TouchInputMgr :: public void .ctor() { } | RVA 0x3BDA90 | VA 0x1803BDA90 | Ghidra 函数: TouchInputMgr$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchInputMgr___ctor(TouchInputMgr_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_TouchInfo__o *__this_00;
  
  if (DAT_183441d3f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<TouchInfo>_TypeInfo);
    DAT_183441d3f = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_TouchInfo__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<TouchInfo>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TouchInfo>__ctor__);
  (__this->fields).ActiveTouches = __this_00;
  thunk_FUN_180331db0(&(__this->fields).ActiveTouches);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
