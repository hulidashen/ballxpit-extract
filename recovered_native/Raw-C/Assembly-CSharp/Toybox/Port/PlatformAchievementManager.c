/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PlatformAchievementManager :: public static void SetPlatformAchievement(IPlatformAchievement platformAchievement) { } | RVA 0x653080 | VA 0x180653080 | Ghidra 函数: Toybox.Port.PlatformAchievementManager$$SetPlatformAchievement ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformAchievementManager__SetPlatformAchievement
               (Toybox_Port_IPlatformAchievement_o *platformAchievement,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_18344301e == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformAchievementManager_TypeInfo);
    DAT_18344301e = '\x01';
  }
  Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields->s_platformAchievement =
       platformAchievement;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields >> 0xc)
    ;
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

/* ==================== Toybox.Port.PlatformAchievementManager :: public static void UnlockAchievement(string achievementName) { } | RVA 0x6530E0 | VA 0x1806530E0 | Ghidra 函数: Toybox.Port.PlatformAchievementManager$$UnlockAchievement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformAchievementManager__UnlockAchievement
               (System_String_o *achievementName,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformAchievement_c *pTVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Toybox_Port_IPlatformAchievement_o *pTVar4;
  ushort uVar5;
  VirtualInvokeData *pVVar6;
  
  if (DAT_18344301f == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformAchievement_TypeInfo);
    FUN_1802b54c0();
    DAT_18344301f = '\x01';
  }
  pTVar4 = Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields->s_platformAchievement;
  if (pTVar4 == (Toybox_Port_IPlatformAchievement_o *)0x0) {
    return;
  }
  uVar5 = 0;
  pTVar2 = pTVar4->klass;
  uVar1._0_1_ = (pTVar2->_2).rank;
  uVar1._1_1_ = (pTVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pTVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar5].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformAchievement_TypeInfo) {
        pVVar6 = pTVar2->vtable + pIVar3[uVar5].offset;
        goto LAB_18000244d;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_1802b2550(pTVar4);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar6->methodPtr)(pTVar4,achievementName,pVVar6->method,pVVar6->methodPtr);
  return;
}

/* ==================== Toybox.Port.PlatformAchievementManager :: public static void ClearAchievement(string achievementName) { } | RVA 0x652F20 | VA 0x180652F20 | Ghidra 函数: Toybox.Port.PlatformAchievementManager$$ClearAchievement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformAchievementManager__ClearAchievement
               (System_String_o *achievementName,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformAchievement_c *pTVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Toybox_Port_IPlatformAchievement_o *pTVar4;
  ushort uVar5;
  VirtualInvokeData *pVVar6;
  
  if (DAT_183443020 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformAchievement_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformAchievementManager_TypeInfo);
    DAT_183443020 = '\x01';
  }
  pTVar4 = Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields->s_platformAchievement;
  if (pTVar4 == (Toybox_Port_IPlatformAchievement_o *)0x0) {
    return;
  }
  uVar5 = 0;
  pTVar2 = pTVar4->klass;
  uVar1._0_1_ = (pTVar2->_2).rank;
  uVar1._1_1_ = (pTVar2->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar3 = (pTVar2->_1).interfaceOffsets;
    do {
      if (pIVar3[uVar5].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformAchievement_TypeInfo) {
        pVVar6 = pTVar2->vtable + (pIVar3[uVar5].offset + 2);
        goto LAB_18000244d;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_1802b2550(pTVar4);
LAB_18000244d:
                    /* WARNING: Could not recover jumptable at 0x000180002464. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pVVar6->methodPtr)(pTVar4,achievementName,pVVar6->method,pVVar6->methodPtr);
  return;
}

/* ==================== Toybox.Port.PlatformAchievementManager :: public static bool GetAchievementUnlocked(string achievementName, bool fallback) { } | RVA 0x652F90 | VA 0x180652F90 | Ghidra 函数: Toybox.Port.PlatformAchievementManager$$GetAchievementUnlocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformAchievementManager__GetAchievementUnlocked
               (System_String_o *achievementName,bool fallback,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformAchievement_o *pTVar2;
  Toybox_Port_IPlatformAchievement_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  undefined uVar5;
  VirtualInvokeData *pVVar6;
  ushort uVar7;
  
  if (DAT_183443021 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformAchievement_TypeInfo);
    FUN_1802b54c0();
    DAT_183443021 = '\x01';
  }
  if (Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields->s_platformAchievement ==
      (Toybox_Port_IPlatformAchievement_o *)0x0) {
    return fallback;
  }
  uVar7 = 0;
  pTVar2 = Toybox_Port_PlatformAchievementManager_TypeInfo->static_fields->s_platformAchievement;
  pTVar3 = pTVar2->klass;
  uVar1._0_1_ = (pTVar3->_2).rank;
  uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pTVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar7].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformAchievement_TypeInfo) {
        pVVar6 = pTVar3->vtable + (pIVar4[uVar7].offset + 1);
        goto LAB_180653036;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar1);
  }
  pVVar6 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformAchievement_TypeInfo,1);
LAB_180653036:
                    /* WARNING: Could not recover jumptable at 0x000180653056. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*pVVar6->methodPtr)(pTVar2,achievementName,(ulonglong)fallback,pVVar6->method);
  return (bool)uVar5;
}
