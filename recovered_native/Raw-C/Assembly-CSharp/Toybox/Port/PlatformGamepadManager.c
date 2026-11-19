/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PlatformGamepadManager :: public static void SetPlatformGamepad(IPlatformGamepad platformGamepad) { } | RVA 0x653450 | VA 0x180653450 | Ghidra 函数: Toybox.Port.PlatformGamepadManager$$SetPlatformGamepad ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformGamepadManager__SetPlatformGamepad
               (Toybox_Port_IPlatformGamepad_o *platformGamepad,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_183443027 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformGamepadManager_TypeInfo);
    DAT_183443027 = '\x01';
  }
  if (Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields->s_platformGamepad !=
      (Toybox_Port_IPlatformGamepad_o *)0x0) {
    return;
  }
  Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields->s_platformGamepad = platformGamepad;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields >> 0xc);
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

/* ==================== Toybox.Port.PlatformGamepadManager :: public static void SetLightbar(Color color) { } | RVA 0x653370 | VA 0x180653370 | Ghidra 函数: Toybox.Port.PlatformGamepadManager$$SetLightbar ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformGamepadManager__SetLightbar(UnityEngine_Color_o *color,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformGamepad_o *pTVar2;
  Toybox_Port_IPlatformGamepad_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ushort uVar6;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (DAT_183443028 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformGamepad_TypeInfo);
    FUN_1802b54c0();
    DAT_183443028 = '\x01';
  }
  pTVar2 = Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields->s_platformGamepad;
  if (pTVar2 != (Toybox_Port_IPlatformGamepad_o *)0x0) {
    pTVar3 = pTVar2->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pTVar3->_2).rank;
    uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pTVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformGamepad_TypeInfo) {
          pVVar5 = pTVar3->vtable + pIVar4[uVar6].offset;
          goto LAB_180653402;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformGamepad_TypeInfo,0);
LAB_180653402:
    fStack_18 = (color->fields).r;
    fStack_14 = (color->fields).g;
    fStack_10 = (color->fields).b;
    fStack_c = (color->fields).a;
    (*pVVar5->methodPtr)(pTVar2,&fStack_18,pVVar5->method);
  }
  return;
}

/* ==================== Toybox.Port.PlatformGamepadManager :: public static void ResetLight() { } | RVA 0x653310 | VA 0x180653310 | Ghidra 函数: Toybox.Port.PlatformGamepadManager$$ResetLight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformGamepadManager__ResetLight(MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformGamepad_c *pTVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  Toybox_Port_IPlatformGamepad_o *pTVar4;
  ushort uVar5;
  code **ppcVar6;
  
  if (DAT_183443029 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformGamepad_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformGamepadManager_TypeInfo);
    DAT_183443029 = '\x01';
  }
  pTVar4 = Toybox_Port_PlatformGamepadManager_TypeInfo->static_fields->s_platformGamepad;
  if (pTVar4 != (Toybox_Port_IPlatformGamepad_o *)0x0) {
    uVar5 = 0;
    pTVar2 = pTVar4->klass;
    uVar1._0_1_ = (pTVar2->_2).rank;
    uVar1._1_1_ = (pTVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pTVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformGamepad_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pTVar2->vtable[pIVar3[uVar5].offset + 1].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pTVar4,pTVar2->vtable[pIVar3[uVar5].offset + 1].method,UNRECOVERED_JUMPTABLE);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pTVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**ppcVar6)(pTVar4,ppcVar6[1],*ppcVar6);
    return;
  }
  return;
}
