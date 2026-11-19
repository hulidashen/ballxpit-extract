/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: private static void Initialize() { } | RVA 0x643F40 | VA 0x180643F40 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback__Initialize(MethodInfo *method)

{
  if (DAT_183442eeb == '\0') {
    FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
    DAT_183442eeb = '\x01';
  }
  if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
  }
  Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_initialized = true;
  return;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: public static void GenerateWithCooldown(Most_HapticFeedback.HapticTypes type, float cooldown = -1) { } | RVA 0x643DB0 | VA 0x180643DB0 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$GenerateWithCooldown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback__GenerateWithCooldown
               (int32_t type,float cooldown,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (DAT_183442eec == '\0') {
    FUN_1802b54c0();
    DAT_183442eec = '\x01';
  }
  fVar2 = UnityEngine_Time__get_unscaledTime((MethodInfo *)0x0);
  if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar1 = Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_lastHapticTime;
  if (cooldown <= 0.0) {
    if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    cooldown = Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticCooldown;
  }
  if (cooldown <= fVar2 - fVar1) {
    if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442eee == '\0') {
      FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
      DAT_183442eee = '\x01';
    }
    if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if ((Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled != false) &&
       (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0)) {
      il2cpp_runtime_class_init();
    }
    fVar2 = UnityEngine_Time__get_unscaledTime((MethodInfo *)0x0);
    Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_lastHapticTime = fVar2;
  }
  return;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: public static IEnumerator GeneratePattern(Most_HapticFeedback.CustomHapticPattern hapticPattern) { } | RVA 0x643D60 | VA 0x180643D60 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$GeneratePattern ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Solo_MOST_IN_ONE_Most_HapticFeedback__GeneratePattern
          (Solo_MOST_IN_ONE_Most_HapticFeedback_CustomHapticPattern_o *hapticPattern,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442eed == '\0') {
    FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
    DAT_183442eed = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: public static void Generate(Most_HapticFeedback.HapticTypes type) { } | RVA 0x643EE0 | VA 0x180643EE0 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$Generate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback__Generate(int32_t type,MethodInfo *method)

{
  undefined *puVar1;
  uint32_t *puVar2;
  size_t *psVar3;
  code *pcVar4;
  longlong lVar5;
  Solo_MOST_IN_ONE_Most_HapticFeedback_c *pSVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  size_t sVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *******pppppppuVar13;
  int iVar14;
  bool bVar15;
  longlong lStackX_8;
  undefined8 *******apppppppuStack_48 [3];
  ulonglong uStack_30;
  undefined uStack_28;
  undefined7 uStack_27;
  undefined8 uStack_18;
  ulonglong uStack_10;
  
  if (DAT_183442eee == '\0') {
    uStack_30 = 0x180643ef9;
    FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
    DAT_183442eee = '\x01';
  }
  if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
    uStack_30 = 0x180643f15;
    il2cpp_runtime_class_init();
  }
  pSVar6 = Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo;
  if ((Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled == false) ||
     (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c != 0)) {
    return;
  }
  if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c != 0) {
    return;
  }
  lVar9 = _Baselib_Thread_GetCurrentThreadId_il2cpp_baselib__YA_JXZ();
  iVar14 = 0;
  if (lVar9 == _DAT_183458420) {
    _DAT_183458428 = _DAT_183458428 + 1;
    lVar9 = _DAT_183458420;
  }
  else {
    do {
      LOCK();
      bVar15 = iVar14 != _DAT_1834583e0;
      iVar8 = iVar14;
      iVar7 = iVar14 + 1;
      if (bVar15) {
        iVar8 = _DAT_1834583e0;
        iVar7 = _DAT_1834583e0;
      }
      _DAT_1834583e0 = iVar7;
      UNLOCK();
    } while ((bVar15) && (iVar14 = iVar8, iVar8 != 2));
    while (iVar14 != 0) {
      _Baselib_SystemFutex_Wait_il2cpp_baselib__YAXPEAHHI_Z(&DAT_1834583e0,2,0xffffffff);
      iVar14 = _DAT_1834583e0;
      LOCK();
      _DAT_1834583e0 = 2;
      UNLOCK();
    }
  }
  _DAT_183458420 = lVar9;
  puVar1 = &(pSVar6->_2).field_0x1c;
  LOCK();
  bVar15 = *(int *)puVar1 == 1;
  if (bVar15) {
    *(undefined4 *)puVar1 = 1;
  }
  iVar14 = _DAT_1834583e0;
  UNLOCK();
  if (bVar15) {
    if (_DAT_183458428 != 0) {
      _DAT_183458428 = _DAT_183458428 + -1;
      return;
    }
    _DAT_183458420 = 0;
    LOCK();
    _DAT_1834583e0 = 0;
    UNLOCK();
    if (iVar14 != 2) {
      _DAT_1834583e0 = 0;
      _DAT_183458420 = 0;
      return;
    }
    _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
              (&DAT_1834583e0,1,0);
    return;
  }
  puVar2 = &(pSVar6->_2).cctor_finished;
  LOCK();
  bVar15 = *puVar2 == 1;
  if (bVar15) {
    *puVar2 = 1;
  }
  iVar14 = _DAT_1834583e0;
  UNLOCK();
  if (bVar15) {
    if (_DAT_183458428 == 0) {
      _DAT_183458420 = 0;
      LOCK();
      _DAT_1834583e0 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_1834583e0,1,0);
      }
    }
    else {
      _DAT_183458428 = _DAT_183458428 + -1;
    }
    sVar10 = func_0x000180318580();
    psVar3 = &(pSVar6->_2).cctor_thread;
    LOCK();
    bVar15 = sVar10 == *psVar3;
    if (bVar15) {
      *psVar3 = sVar10;
    }
    UNLOCK();
    if (bVar15) {
      return;
    }
    while( true ) {
      puVar1 = &(pSVar6->_2).field_0x1c;
      LOCK();
      bVar15 = *(int *)puVar1 == 1;
      if (bVar15) {
        *(undefined4 *)puVar1 = 1;
      }
      UNLOCK();
      if (bVar15) break;
      LOCK();
      lVar9._0_4_ = (pSVar6->_2).initializationExceptionGCHandle;
      lVar9._4_4_ = (pSVar6->_2).cctor_started;
      if (lVar9 == 0) {
        (pSVar6->_2).initializationExceptionGCHandle = 0;
        (pSVar6->_2).cctor_started = 0;
      }
      UNLOCK();
      if (lVar9 != 0) break;
      func_0x000180319b90(1);
    }
LAB_1802b6029:
    lVar5._0_4_ = (pSVar6->_2).initializationExceptionGCHandle;
    lVar5._4_4_ = (pSVar6->_2).cctor_started;
    if (lVar5 == 0) {
      return;
    }
  }
  else {
    sVar10 = func_0x000180318580();
    LOCK();
    (pSVar6->_2).cctor_thread = sVar10;
    UNLOCK();
    LOCK();
    (pSVar6->_2).cctor_finished = 1;
    iVar14 = _DAT_1834583e0;
    UNLOCK();
    if (_DAT_183458428 == 0) {
      _DAT_183458420 = 0;
      LOCK();
      _DAT_1834583e0 = 0;
      UNLOCK();
      if (iVar14 == 2) {
        _Baselib_SystemFutex_Notify_il2cpp_baselib__YAXPEAHIW4Baselib_WakeupFallbackStrategy_1__Z
                  (&DAT_1834583e0,1,0);
      }
    }
    else {
      _DAT_183458428 = _DAT_183458428 + -1;
    }
    lStackX_8 = 0;
    lVar9 = func_0x0001802fab40(pSVar6);
    if (lVar9 != 0) {
      func_0x0001802b81a0(lVar9,0,0,&lStackX_8);
    }
    LOCK();
    (pSVar6->_2).cctor_thread = 0;
    UNLOCK();
    if (lStackX_8 == 0) {
      LOCK();
      *(undefined4 *)&(pSVar6->_2).field_0x1c = 1;
      UNLOCK();
      goto LAB_1802b6029;
    }
    puVar11 = (undefined8 *)func_0x000180313280(&uStack_28,&(pSVar6->_1).byval_arg,0);
    if (0xf < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    func_0x0001802f4b70(apppppppuStack_48,&UNK_182f5a590,puVar11);
    if (uStack_10 < 0x10) {
LAB_1802b5fb2:
      uStack_18 = 0;
      uStack_10 = 0xf;
      uStack_28 = 0;
      pppppppuVar13 = apppppppuStack_48;
      if (0xf < uStack_30) {
        pppppppuVar13 = apppppppuStack_48[0];
      }
      uVar12 = func_0x0001802cabb0(pppppppuVar13,lStackX_8);
      func_0x000180300130(pSVar6,uVar12);
      if (0xf < uStack_30) {
        pppppppuVar13 = apppppppuStack_48[0];
        if ((0xfff < uStack_30 + 1) &&
           (pppppppuVar13 = (undefined8 *******)apppppppuStack_48[0][-1],
           0x1f < (ulonglong)((longlong)apppppppuStack_48[0] + (-8 - (longlong)pppppppuVar13))))
        goto LAB_1802b6064;
        func_0x0001803446a0(pppppppuVar13);
      }
      goto LAB_1802b6029;
    }
    lVar5 = CONCAT71(uStack_27,uStack_28);
    lVar9 = lVar5;
    if ((uStack_10 + 1 < 0x1000) || (lVar9 = *(longlong *)(lVar5 + -8), (lVar5 - lVar9) - 8U < 0x20)
       ) {
      func_0x0001803446a0(lVar9);
      goto LAB_1802b5fb2;
    }
    func_0x000180351548(0,0,0,0,0);
  }
  uVar12._0_4_ = (pSVar6->_2).initializationExceptionGCHandle;
  uVar12._4_4_ = (pSVar6->_2).cctor_started;
  uVar12 = func_0x0001802e9030(uVar12);
  func_0x0001802cc8e0(uVar12,0);
LAB_1802b6064:
  func_0x000180351548(0,0,0,0,0);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: public static bool IsSupported() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: public static bool get_HapticsEnabled() { } | RVA 0x643FF0 | VA 0x180643FF0 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$get_HapticsEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Solo_MOST_IN_ONE_Most_HapticFeedback__get_HapticsEnabled(MethodInfo *method)

{
  if (DAT_183442eef == '\0') {
    FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
    DAT_183442eef = '\x01';
  }
  if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
  }
  return Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: public static void set_HapticsEnabled(bool value) { } | RVA 0x644040 | VA 0x180644040 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$set_HapticsEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback__set_HapticsEnabled(bool value,MethodInfo *method)

{
  if (DAT_183442ef0 == '\0') {
    FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
    DAT_183442ef0 = '\x01';
  }
  if (*(int *)&(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
  }
  Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled = value;
  return;
}

/* ==================== Solo.MOST_IN_ONE.Most_HapticFeedback :: private static void .cctor() { } | RVA 0x643F90 | VA 0x180643F90 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback___cctor(MethodInfo *method)

{
  if (DAT_183442ef1 == '\0') {
    FUN_1802b54c0(&Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo);
    DAT_183442ef1 = '\x01';
  }
  Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticsEnabled = true;
  Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_initialized = false;
  Solo_MOST_IN_ONE_Most_HapticFeedback_TypeInfo->static_fields->_hapticCooldown = 0.1;
  return;
}

/* ==================== Most_HapticFeedback.CustomHapticPattern :: public void .ctor(Most_HapticFeedback.IOS_Haptic[] iosHaptic, Most_HapticFeedback.Android_Haptic[] androidHaptic) { } | RVA 0x63B130 | VA 0x18063B130 | Ghidra 函数: System.ValueTuple<object,-object>$$.ctor__ICF18 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_ValueTuple<object,_object>___ctor__ICF18
               (System_ValueTuple_object__object__o *__this,Il2CppObject *item1,Il2CppObject *item2,
               MethodInfo_63B130 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).Item1 = item1;
  thunk_FUN_180331db0();
  (__this->fields).Item2 = item2;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).Item2 >> 0xc);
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

/* ==================== Most_HapticFeedback.IOS_Haptic :: public void .ctor(Most_HapticFeedback.HapticTypes type, float delay) { } | RVA 0x643D50 | VA 0x180643D50 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback.IOS_Haptic$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback_IOS_Haptic___ctor
               (Solo_MOST_IN_ONE_Most_HapticFeedback_IOS_Haptic_o __this,int32_t type,float delay,
               MethodInfo *method)

{
  *(float *)__this.fields = delay;
  *(int32_t *)((longlong)__this.fields + 4) = type;
  return;
}

/* ==================== Most_HapticFeedback.Android_Haptic :: public void .ctor(long delay, long pattern, int amplitudes) { } | RVA 0x636570 | VA 0x180636570 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback.Android_Haptic$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback_Android_Haptic___ctor
               (Solo_MOST_IN_ONE_Most_HapticFeedback_Android_Haptic_o *__this,int64_t delay,
               int64_t pattern,int32_t amplitudes,MethodInfo *method)

{
  (__this->fields).Delay = delay;
  (__this->fields).PulseTime = pattern;
  (__this->fields).PulseStrength = amplitudes;
  return;
}

/* ==================== Most_HapticFeedback.<GeneratePattern>d__13 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== Most_HapticFeedback.<GeneratePattern>d__13 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Most_HapticFeedback.<GeneratePattern>d__13 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== Most_HapticFeedback.<GeneratePattern>d__13 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Most_HapticFeedback.<GeneratePattern>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x650F70 | VA 0x180650F70 | Ghidra 函数: Solo.MOST_IN_ONE.Most_HapticFeedback.<GeneratePattern>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13__System_Collections_IEnumerator_Reset
               (Solo_MOST_IN_ONE_Most_HapticFeedback__GeneratePattern_d__13_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Solo_MOST_IN_ONE_Most_HapticFeedback_<GeneratePattern>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
