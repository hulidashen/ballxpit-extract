/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static int get_NumberLeaderboards() { } | RVA 0x6558E0 | VA 0x1806558E0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$get_NumberLeaderboards ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__get_NumberLeaderboards(MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_18344302a == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_18344302a = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Toybox_Port_PlatformLeaderboardManager_TypeInfo);
  }
  pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
  if (pSVar1 != (System_String_array *)0x0) {
    return *(int32_t *)&pSVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void SetPlatformLeaderboard(IPlatformLeaderboard platformLeaderboard) { } | RVA 0x655200 | VA 0x180655200 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$SetPlatformLeaderboard ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__SetPlatformLeaderboard
               (Toybox_Port_IPlatformLeaderboard_o *platformLeaderboard,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (DAT_18344302b == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_18344302b = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Toybox_Port_PlatformLeaderboardManager_TypeInfo);
  }
  Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard =
       platformLeaderboard;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)
                   &Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->
                    s_platformLeaderboard >> 0xc);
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

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static int GetNumLBEntries(LBType t) { } | RVA 0x653E20 | VA 0x180653E20 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetNumLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetNumLBEntries(int32_t t,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformLeaderboard_o *pTVar2;
  Toybox_Port_IPlatformLeaderboard_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  if (DAT_18344302c == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformLeaderboard_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_18344302c = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard ==
      (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    return 0;
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard;
  if (pTVar2 == (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    iVar6 = (*pcVar5)();
    return iVar6;
  }
  pTVar3 = pTVar2->klass;
  uVar8 = 0;
  uVar1._0_1_ = (pTVar3->_2).rank;
  uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pTVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar8].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformLeaderboard_TypeInfo) {
        pVVar7 = pTVar3->vtable + pIVar4[uVar8].offset;
        goto LAB_180653ef2;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformLeaderboard_TypeInfo,0);
LAB_180653ef2:
                    /* WARNING: Could not recover jumptable at 0x000180653f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar6 = (*pVVar7->methodPtr)(pTVar2,(ulonglong)(uint)t,pVVar7->method,pVVar7->methodPtr);
  return iVar6;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void FetchLBEntries(LBType t, LBFilter filt, int rangeStart, int rangeEnd, Action<List<LBEntry>, LBType> callback) { } | RVA 0x6535E0 | VA 0x1806535E0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$FetchLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__FetchLBEntries
               (int32_t t,int32_t filt,int32_t rangeStart,int32_t rangeEnd,
               System_Action_List_LBEntry___LBType__o *callback,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformLeaderboard_o *pTVar2;
  Toybox_Port_IPlatformLeaderboard_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ushort uVar6;
  
  if (DAT_18344302d == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformLeaderboard_TypeInfo);
    FUN_1802b54c0();
    DAT_18344302d = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard;
  if (pTVar2 != (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    pTVar3 = pTVar2->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pTVar3->_2).rank;
    uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pTVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformLeaderboard_TypeInfo)
        {
          pVVar5 = pTVar3->vtable + (pIVar4[uVar6].offset + 1);
          goto LAB_1806536a5;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformLeaderboard_TypeInfo,1);
LAB_1806536a5:
    (*pVVar5->methodPtr)
              (pTVar2,(ulonglong)(uint)t,(ulonglong)(uint)filt,rangeStart,rangeEnd,callback,
               pVVar5->method);
  }
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void PostScore(LBType t, int score, int[] extraData) { } | RVA 0x654FC0 | VA 0x180654FC0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$PostScore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__PostScore
               (int32_t t,int32_t score,System_Int32_array *extraData,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformLeaderboard_o *pTVar2;
  Toybox_Port_IPlatformLeaderboard_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ushort uVar6;
  
  if (DAT_18344302e == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformLeaderboard_TypeInfo);
    FUN_1802b54c0();
    DAT_18344302e = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard;
  if (pTVar2 != (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    pTVar3 = pTVar2->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pTVar3->_2).rank;
    uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pTVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformLeaderboard_TypeInfo)
        {
          pVVar5 = pTVar3->vtable + (pIVar4[uVar6].offset + 2);
          goto LAB_180655077;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformLeaderboard_TypeInfo,2);
LAB_180655077:
    (*pVVar5->methodPtr)(pTVar2,(ulonglong)(uint)t,(ulonglong)(uint)score,extraData,pVVar5->method);
  }
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void FetchLBEntries(string lbID, LBFilter filt, int rangeStart, int rangeEnd, Action<List<LBEntry>, string> callback) { } | RVA 0x6534B0 | VA 0x1806534B0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$FetchLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__FetchLBEntries
               (System_String_o *lbID,int32_t filt,int32_t rangeStart,int32_t rangeEnd,
               System_Action_List_LBEntry___string__o *callback,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformLeaderboard_o *pTVar2;
  Toybox_Port_IPlatformLeaderboard_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ushort uVar6;
  
  if (DAT_18344302f == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformLeaderboard_TypeInfo);
    FUN_1802b54c0();
    DAT_18344302f = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard;
  if (pTVar2 != (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    pTVar3 = pTVar2->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pTVar3->_2).rank;
    uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pTVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformLeaderboard_TypeInfo)
        {
          pVVar5 = pTVar3->vtable + (pIVar4[uVar6].offset + 4);
          goto LAB_180653575;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformLeaderboard_TypeInfo,4);
LAB_180653575:
    (*pVVar5->methodPtr)
              (pTVar2,lbID,(ulonglong)(uint)filt,rangeStart,rangeEnd,callback,pVVar5->method);
  }
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void PostScore(string lbID, int score, int[] extraData, LBSortDir sortMethod = 0, LBDisplayType displayType = 0) { } | RVA 0x6550D0 | VA 0x1806550D0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$PostScore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__PostScore
               (System_String_o *lbID,int32_t score,System_Int32_array *extraData,int32_t sortMethod
               ,int32_t displayType,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformLeaderboard_o *pTVar2;
  Toybox_Port_IPlatformLeaderboard_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  VirtualInvokeData *pVVar5;
  ushort uVar6;
  
  if (DAT_183443030 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformLeaderboard_TypeInfo);
    FUN_1802b54c0();
    DAT_183443030 = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard;
  if (pTVar2 != (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    pTVar3 = pTVar2->klass;
    uVar6 = 0;
    uVar1._0_1_ = (pTVar3->_2).rank;
    uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar4 = (pTVar3->_1).interfaceOffsets;
      do {
        if (pIVar4[uVar6].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformLeaderboard_TypeInfo)
        {
          pVVar5 = pTVar3->vtable + (pIVar4[uVar6].offset + 5);
          goto LAB_180655195;
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < uVar1);
    }
    pVVar5 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformLeaderboard_TypeInfo,5);
LAB_180655195:
    (*pVVar5->methodPtr)
              (pTVar2,lbID,(ulonglong)(uint)score,extraData,sortMethod,displayType,pVVar5->method);
  }
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static int GetNumLBEntries(string lbId) { } | RVA 0x653D00 | VA 0x180653D00 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetNumLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetNumLBEntries
                  (System_String_o *lbId,MethodInfo *method)

{
  ushort uVar1;
  Toybox_Port_IPlatformLeaderboard_o *pTVar2;
  Toybox_Port_IPlatformLeaderboard_c *pTVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  code *pcVar5;
  int32_t iVar6;
  VirtualInvokeData *pVVar7;
  ushort uVar8;
  
  if (DAT_183443031 == '\0') {
    FUN_1802b54c0(&Toybox_Port_IPlatformLeaderboard_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443031 = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard ==
      (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    return 0;
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pTVar2 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->s_platformLeaderboard;
  if (pTVar2 == (Toybox_Port_IPlatformLeaderboard_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    iVar6 = (*pcVar5)();
    return iVar6;
  }
  pTVar3 = pTVar2->klass;
  uVar8 = 0;
  uVar1._0_1_ = (pTVar3->_2).rank;
  uVar1._1_1_ = (pTVar3->_2).minimumAlignment;
  if (uVar1 != 0) {
    pIVar4 = (pTVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar8].interfaceType == (Il2CppClass *)Toybox_Port_IPlatformLeaderboard_TypeInfo) {
        pVVar7 = pTVar3->vtable + (pIVar4[uVar8].offset + 3);
        goto LAB_180653dd5;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar1);
  }
  pVVar7 = (VirtualInvokeData *)FUN_1802b2550(pTVar2,Toybox_Port_IPlatformLeaderboard_TypeInfo,3);
LAB_180653dd5:
                    /* WARNING: Could not recover jumptable at 0x000180653dec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar6 = (*pVVar7->methodPtr)(pTVar2,lbId,pVVar7->method,pVVar7->methodPtr);
  return iVar6;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void PopulateExtraData(int[] extraData, BattleSaveData battleData) { } | RVA 0x654070 | VA 0x180654070 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$PopulateExtraData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__PopulateExtraData
               (System_Int32_array *extraData,BattleSaveData_o *battleData,MethodInfo *method)

{
  int iVar1;
  CharBattleInst_o *pCVar2;
  UpgradeMgr_o *pUVar3;
  System_Collections_Generic_List_CharInfo__o *pSVar4;
  System_Collections_Generic_List_HeroInst__o *__this;
  System_Collections_Generic_List_PassiveInst__o *__this_00;
  LevelMgr_o *pLVar5;
  System_Int32_array *pSVar6;
  code *pcVar7;
  int iVar8;
  int32_t iVar9;
  int64_t iVar10;
  CharMetaInst_o *pCVar11;
  longlong lVar12;
  int32_t iVar13;
  int iVar14;
  int32_t *piVar15;
  uint uVar16;
  uint uVar17;
  
  if (DAT_183443032 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroType>_get_Item__);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_183443032 = '\x01';
  }
  if ((battleData != (BattleSaveData_o *)0x0) &&
     (pCVar2 = (battleData->fields).CurChar, pCVar2 != (CharBattleInst_o *)0x0)) {
    iVar9 = (pCVar2->fields).Type;
    pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
    if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
       (pSVar4 = (pUVar3->fields).ComboChars,
       pSVar4 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
      iVar13 = -1;
      if ((pSVar4->fields)._size < 1) {
        iVar8 = -1;
      }
      else {
        iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)
                            (UpgradeMgr_TypeInfo->static_fields->I->fields).ComboChars,0,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<CharInfo>_get_Item__);
        if (iVar10 == 0) goto LAB_1806545d0;
        iVar8 = *(int *)(iVar10 + 0x58);
      }
      __this = (battleData->fields).Heroes;
      __this_00 = (battleData->fields).Passives;
      if (extraData != (System_Int32_array *)0x0) {
        if ((*(int *)&extraData->max_length == 0) ||
           (extraData->m_Items[0] = iVar9, *(uint *)&extraData->max_length < 2)) goto LAB_1806545d6;
        extraData->m_Items[1] = iVar8;
        uVar17 = 0;
        piVar15 = extraData->m_Items;
        uVar16 = 3;
        iVar14 = 0;
        if (__this != (System_Collections_Generic_List_HeroInst__o *)0x0) {
          do {
            piVar15 = piVar15 + 2;
            if (iVar14 < (__this->fields)._size) {
              iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)__this,iVar14,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<HeroInst>_get_Item__);
              if (iVar10 == 0) goto LAB_1806545d0;
              if (*(uint *)&extraData->max_length <= uVar16 - 1) goto LAB_1806545d6;
              *piVar15 = *(int32_t *)(iVar10 + 0x20);
              iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)__this,iVar14,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<HeroInst>_get_Item__);
              if ((iVar10 == 0) || (*(longlong *)(iVar10 + 0x18) == 0)) goto LAB_1806545d0;
              if (*(int *)(*(longlong *)(iVar10 + 0x18) + 0x18) < 1) {
                if (*(uint *)&extraData->max_length <= uVar16) goto LAB_1806545d6;
                iVar9 = -1;
              }
              else {
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)__this,iVar14,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                if ((iVar10 == 0) ||
                   (*(System_Collections_Generic_List_int__o **)(iVar10 + 0x18) ==
                    (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806545d0;
                iVar9 = System_Collections_Generic_List<int>__get_Item
                                  (*(System_Collections_Generic_List_int__o **)(iVar10 + 0x18),0,
                                   (MethodInfo_1382E30 *)
                                   Method_System_Collections_Generic_List<HeroType>_get_Item__);
                if (*(uint *)&extraData->max_length <= uVar16) goto LAB_1806545d6;
              }
            }
            else {
              if ((*(uint *)&extraData->max_length <= uVar16 - 1) ||
                 (*piVar15 = -1, *(uint *)&extraData->max_length <= uVar16)) goto LAB_1806545d6;
              iVar9 = -1;
            }
            lVar12 = (longlong)(int)uVar16;
            iVar14 = iVar14 + 1;
            uVar16 = uVar16 + 2;
            extraData->m_Items[lVar12] = iVar9;
          } while ((int)uVar16 < 0xd);
          piVar15 = extraData->m_Items + 0xc;
          iVar14 = 0;
          if (__this_00 != (System_Collections_Generic_List_PassiveInst__o *)0x0) {
            do {
              if (iVar14 < (__this_00->fields)._size) {
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)__this_00,iVar14,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
                if (iVar10 == 0) goto LAB_1806545d0;
                if (*(uint *)&extraData->max_length <= iVar14 + 0xcU) goto LAB_1806545d6;
                iVar9 = *(int32_t *)(iVar10 + 0x20);
              }
              else {
                if (*(uint *)&extraData->max_length <= iVar14 + 0xcU) goto LAB_1806545d6;
                iVar9 = -1;
              }
              *piVar15 = iVar9;
              iVar14 = iVar14 + 1;
              piVar15 = piVar15 + 1;
            } while (iVar14 < 5);
            piVar15 = extraData->m_Items + 0x11;
            uVar16 = 0x12;
            iVar14 = 5;
            do {
              if (iVar14 < (__this->fields)._size) {
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)__this,iVar14,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                if (iVar10 == 0) goto LAB_1806545d0;
                if (*(uint *)&extraData->max_length <= uVar16 - 1) goto LAB_1806545d6;
                *piVar15 = *(int32_t *)(iVar10 + 0x20);
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)__this,iVar14,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                if ((iVar10 == 0) || (*(longlong *)(iVar10 + 0x18) == 0)) goto LAB_1806545d0;
                if (*(int *)(*(longlong *)(iVar10 + 0x18) + 0x18) < 1) {
                  if (*(uint *)&extraData->max_length <= uVar16) goto LAB_1806545d6;
                  iVar9 = -1;
                }
                else {
                  iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)__this,iVar14,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<HeroInst>_get_Item__);
                  if ((iVar10 == 0) ||
                     (*(System_Collections_Generic_List_int__o **)(iVar10 + 0x18) ==
                      (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806545d0;
                  iVar9 = System_Collections_Generic_List<int>__get_Item
                                    (*(System_Collections_Generic_List_int__o **)(iVar10 + 0x18),0,
                                     (MethodInfo_1382E30 *)
                                     Method_System_Collections_Generic_List<HeroType>_get_Item__);
                  if (*(uint *)&extraData->max_length <= uVar16) goto LAB_1806545d6;
                }
              }
              else {
                if ((*(uint *)&extraData->max_length <= uVar16 - 1) ||
                   (*piVar15 = -1, *(uint *)&extraData->max_length <= uVar16)) goto LAB_1806545d6;
                iVar9 = -1;
              }
              lVar12 = (longlong)(int)uVar16;
              uVar16 = uVar16 + 2;
              piVar15 = piVar15 + 2;
              iVar1 = iVar14 + -4;
              extraData->m_Items[lVar12] = iVar9;
              iVar14 = iVar14 + 1;
            } while (iVar1 < 5);
            piVar15 = extraData->m_Items + 0x1b;
            uVar16 = 0x1b;
            do {
              if ((int)(uVar16 - 0x16) < (__this_00->fields)._size) {
                iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)__this_00,
                                    uVar16 - 0x16,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<PassiveInst>_get_Item__);
                if (iVar10 == 0) goto LAB_1806545d0;
                if (*(uint *)&extraData->max_length <= uVar16) goto LAB_1806545d6;
                iVar9 = *(int32_t *)(iVar10 + 0x20);
              }
              else {
                if (*(uint *)&extraData->max_length <= uVar16) goto LAB_1806545d6;
                iVar9 = -1;
              }
              *piVar15 = iVar9;
              piVar15 = piVar15 + 1;
              iVar14 = uVar16 - 0x1a;
              uVar16 = uVar16 + 1;
            } while (iVar14 < 5);
            if (*(uint *)&extraData->max_length < 0x26) {
LAB_1806545d6:
              FUN_1802b5700();
              pcVar7 = (code *)swi(3);
              (*pcVar7)();
              return;
            }
            extraData->m_Items[0x25] = 1;
            if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(LevelMgr_TypeInfo);
            }
            pLVar5 = LevelMgr_TypeInfo->static_fields->I;
            if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1806545d0;
            if (*(uint *)&extraData->max_length < 0x27) goto LAB_1806545d6;
            extraData->m_Items[0x26] = (pLVar5->fields).CurDifficulty;
            pCVar2 = (battleData->fields).CurChar;
            if (pCVar2 != (CharBattleInst_o *)0x0) {
              pCVar11 = CharBattleInst__GetMeta(pCVar2,(MethodInfo *)0x0);
              if (pCVar11 != (CharMetaInst_o *)0x0) {
                if (*(uint *)&extraData->max_length < 0x28) goto LAB_1806545d6;
                extraData->m_Items[0x27] = (pCVar11->fields).Lvl;
                if (-1 < iVar8) {
                  pCVar2 = (battleData->fields).CurChar;
                  if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1806545d0;
                  pCVar11 = CharBattleInst__GetComboMeta(pCVar2,0,(MethodInfo *)0x0);
                  if (pCVar11 == (CharMetaInst_o *)0x0) goto LAB_1806545d0;
                  iVar13 = (pCVar11->fields).Lvl;
                }
                if (0x28 < *(uint *)&extraData->max_length) {
                  extraData->m_Items[0x28] = iVar13;
                  lVar12 = 0x20;
                  do {
                    pCVar2 = (battleData->fields).CurChar;
                    if ((pCVar2 == (CharBattleInst_o *)0x0) ||
                       (pSVar6 = (pCVar2->fields).Stats, pSVar6 == (System_Int32_array *)0x0))
                    goto LAB_1806545d0;
                    if ((*(uint *)&pSVar6->max_length <= uVar17) ||
                       (*(uint *)&extraData->max_length <= uVar17 + 0x29)) goto LAB_1806545d6;
                    uVar17 = uVar17 + 1;
                    *(undefined4 *)((longlong)extraData->m_Items + lVar12 + 0x84) =
                         *(undefined4 *)((longlong)pSVar6->m_Items + lVar12 + -0x20);
                    lVar12 = lVar12 + 4;
                  } while ((int)uVar17 < 6);
                  if (0x2f < *(uint *)&extraData->max_length) {
                    extraData->m_Items[0x2f] = (battleData->fields).NumKills;
                    return;
                  }
                }
                goto LAB_1806545d6;
              }
            }
          }
        }
      }
    }
  }
LAB_1806545d0:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void PostFastestTime(LevelType level, BattleSaveData battleData) { } | RVA 0x654A70 | VA 0x180654A70 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$PostFastestTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__PostFastestTime
               (int32_t level,BattleSaveData_o *battleData,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  LevelMgr_o *pLVar3;
  System_Int32_array *pSVar4;
  CharBattleInst_o *pCVar5;
  System_Collections_Generic_List_CharType__o *pSVar6;
  System_Collections_Generic_List_int__o *__this;
  code *pcVar7;
  double dVar8;
  LBParams_Fields LVar9;
  bool bVar10;
  int32_t iVar11;
  System_Int32_array *extraData;
  System_String_o *pSVar12;
  double dVar13;
  double dStackX_10;
  undefined auStack_68 [12];
  int32_t iStack_5c;
  undefined auStack_58 [12];
  int32_t iStack_4c;
  undefined auStack_48 [12];
  int32_t iStack_3c;
  
  if (DAT_183443033 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443033 = '\x01';
  }
  if (battleData != (BattleSaveData_o *)0x0) {
    fVar1 = (battleData->fields).ElapsedRealTime;
    if (DAT_183441c9f == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9f = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar13 = (double)(fVar1 * 1000.0);
    if (dVar13 < 0.0) {
      dVar8 = (double)FUN_18034a220(SUB84(dVar13,0),&dStackX_10);
      if (dVar8 == -0.5) {
        dVar13 = dStackX_10;
        if (((longlong)dStackX_10 & 1U) != 0) {
          dVar13 = dStackX_10 - 1.0;
        }
      }
      else {
        dVar13 = (double)FUN_18034a5b0(SUB84(dVar13 - 0.5,0));
      }
    }
    else {
      dVar8 = (double)FUN_18034a220(SUB84(dVar13,0),&dStackX_10);
      if (dVar8 == 0.5) {
        dVar13 = dStackX_10;
        if (((longlong)dStackX_10 & 1U) != 0) {
          dVar13 = dStackX_10 + 1.0;
        }
      }
      else {
        dVar13 = (double)FUN_18034a680(SUB84(dVar13 + 0.5,0));
      }
    }
    extraData = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x30);
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Toybox_Port_PlatformLeaderboardManager__PopulateExtraData
              (extraData,battleData,(MethodInfo *)0x0);
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar3 != (LevelMgr_o *)0x0) {
      if ((pLVar3->fields).CurNGPlusLvl == 0) {
        if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Toybox_Port_PlatformLeaderboardManager_TypeInfo);
        }
        if (DAT_183443036 == '\0') {
          FUN_1802b54c0(&LevelMgr_TypeInfo);
          DAT_183443036 = '\x01';
        }
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar4 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
        if (pSVar4 == (System_Int32_array *)0x0) goto LAB_180654f95;
        if (*(uint *)&pSVar4->max_length <= (uint)level) {
          FUN_1802b5700();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        iVar2 = pSVar4->m_Items[level];
        bVar10 = DLCUtl__IsDLC(level,(MethodInfo *)0x0);
        Toybox_Port_PlatformLeaderboardManager__PostScore
                  ((uint)bVar10 * 8 + 9 + iVar2,(int)dVar13,extraData,(MethodInfo *)0x0);
      }
      else {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar3 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar3 == (LevelMgr_o *)0x0) {
          FUN_1802b5710();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        _auStack_68 = (LBParams_Fields)ZEXT816(0);
        LBParams___ctor((LBParams_o *)auStack_68,false,false,level,0x1f,
                        (pLVar3->fields).CurNGPlusLvl,(MethodInfo *)0x0);
        if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        _auStack_58 = _auStack_68;
        pSVar12 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                            ((LBParams_o *)auStack_58,(MethodInfo *)0x0);
        Toybox_Port_PlatformLeaderboardManager__PostScore
                  (pSVar12,(int)dVar13,extraData,0,2,(MethodInfo *)0x0);
      }
      pCVar5 = (battleData->fields).CurChar;
      if ((pCVar5 != (CharBattleInst_o *)0x0) &&
         (pSVar6 = (pCVar5->fields).CombinedTypes,
         pSVar6 != (System_Collections_Generic_List_CharType__o *)0x0)) {
        if ((pSVar6->fields)._size != 0) {
          iVar11 = (pCVar5->fields).Type;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar3 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar3 != (LevelMgr_o *)0x0) {
            _auStack_68 = (LBParams_Fields)ZEXT816(0);
            LBParams___ctor((LBParams_o *)auStack_68,false,true,level,iVar11,
                            (pLVar3->fields).CurNGPlusLvl,(MethodInfo *)0x0);
            if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            LVar9 = _auStack_68;
            auStack_48._0_4_ = auStack_68._0_4_;
            auStack_48._4_4_ = auStack_68._4_4_;
            auStack_48[8] = auStack_68[8];
            auStack_48[9] = auStack_68[9];
            auStack_48._10_2_ = auStack_68._10_2_;
            iStack_3c = iStack_5c;
            _auStack_68 = LVar9;
            pSVar12 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                                ((LBParams_o *)auStack_48,(MethodInfo *)0x0);
            Toybox_Port_PlatformLeaderboardManager__PostScore
                      (pSVar12,(int)dVar13,extraData,0,2,(MethodInfo *)0x0);
            pCVar5 = (battleData->fields).CurChar;
            if ((pCVar5 != (CharBattleInst_o *)0x0) &&
               (__this = (System_Collections_Generic_List_int__o *)(pCVar5->fields).CombinedTypes,
               __this != (System_Collections_Generic_List_int__o *)0x0)) {
              iVar11 = System_Collections_Generic_List<int>__get_Item
                                 (__this,0,(MethodInfo_1382E30 *)
                                           Method_System_Collections_Generic_List<CharType>_get_Item__
                                 );
              pLVar3 = LevelMgr_TypeInfo->static_fields->I;
              if (pLVar3 != (LevelMgr_o *)0x0) {
                _auStack_58 = (LBParams_Fields)ZEXT816(0);
                LBParams___ctor((LBParams_o *)auStack_58,false,true,level,iVar11,
                                (pLVar3->fields).CurNGPlusLvl,(MethodInfo *)0x0);
                goto LAB_180654f39;
              }
            }
          }
          FUN_1802b5710();
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        if (pCVar5 != (CharBattleInst_o *)0x0) {
          iVar11 = (pCVar5->fields).Type;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar3 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar3 != (LevelMgr_o *)0x0) {
            _auStack_58 = (LBParams_Fields)ZEXT816(0);
            LBParams___ctor((LBParams_o *)auStack_58,false,false,level,iVar11,
                            (pLVar3->fields).CurNGPlusLvl,(MethodInfo *)0x0);
            if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
LAB_180654f39:
            LVar9 = _auStack_58;
            auStack_48._0_4_ = auStack_58._0_4_;
            auStack_48._4_4_ = auStack_58._4_4_;
            auStack_48[8] = auStack_58[8];
            auStack_48[9] = auStack_58[9];
            auStack_48._10_2_ = auStack_58._10_2_;
            iStack_3c = iStack_4c;
            _auStack_58 = LVar9;
            pSVar12 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                                ((LBParams_o *)auStack_48,(MethodInfo *)0x0);
            Toybox_Port_PlatformLeaderboardManager__PostScore
                      (pSVar12,(int)dVar13,extraData,0,2,(MethodInfo *)0x0);
            return;
          }
        }
        FUN_1802b5710();
        pcVar7 = (code *)swi(3);
        (*pcVar7)();
        return;
      }
    }
  }
LAB_180654f95:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static void PostEndlessScore(LevelType level, BattleSaveData battleData) { } | RVA 0x6545E0 | VA 0x1806545E0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$PostEndlessScore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager__PostEndlessScore
               (int32_t level,BattleSaveData_o *battleData,MethodInfo *method)

{
  LevelMgr_o *pLVar1;
  System_Int32_array *pSVar2;
  CharBattleInst_o *pCVar3;
  System_Collections_Generic_List_CharType__o *pSVar4;
  System_Collections_Generic_List_int__o *__this;
  code *pcVar5;
  LBParams_Fields LVar6;
  int32_t iVar7;
  System_Int32_array *extraData;
  System_String_o *pSVar8;
  int score;
  undefined auStack_48 [12];
  int32_t iStack_3c;
  undefined auStack_38 [12];
  int32_t iStack_2c;
  undefined auStack_28 [12];
  int32_t iStack_1c;
  
  if (DAT_183443034 == '\0') {
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443034 = '\x01';
  }
  extraData = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x30);
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  Toybox_Port_PlatformLeaderboardManager__PopulateExtraData(extraData,battleData,(MethodInfo *)0x0);
  if (battleData != (BattleSaveData_o *)0x0) {
    score = (battleData->fields).CurTurn - (battleData->fields).EndlessStartTurn;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar1 = LevelMgr_TypeInfo->static_fields->I;
    if (pLVar1 != (LevelMgr_o *)0x0) {
      if ((pLVar1->fields).CurNGPlusLvl == 0) {
        if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Toybox_Port_PlatformLeaderboardManager_TypeInfo);
        }
        if (DAT_183443037 == '\0') {
          FUN_1802b54c0(&LevelMgr_TypeInfo);
          DAT_183443037 = '\x01';
        }
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
        if (pSVar2 == (System_Int32_array *)0x0) goto LAB_180654a4b;
        if (*(uint *)&pSVar2->max_length <= (uint)level) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        Toybox_Port_PlatformLeaderboardManager__PostScore
                  (pSVar2->m_Items[level] + 0x15,score,extraData,(MethodInfo *)0x0);
      }
      else {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar1 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar1 == (LevelMgr_o *)0x0) {
          FUN_1802b5710();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        _auStack_48 = (LBParams_Fields)ZEXT816(0);
        LBParams___ctor((LBParams_o *)auStack_48,true,false,level,0x1f,(pLVar1->fields).CurNGPlusLvl
                        ,(MethodInfo *)0x0);
        if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        _auStack_38 = _auStack_48;
        pSVar8 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                           ((LBParams_o *)auStack_38,(MethodInfo *)0x0);
        Toybox_Port_PlatformLeaderboardManager__PostScore
                  (pSVar8,score,extraData,1,0,(MethodInfo *)0x0);
      }
      pCVar3 = (battleData->fields).CurChar;
      if ((pCVar3 != (CharBattleInst_o *)0x0) &&
         (pSVar4 = (pCVar3->fields).CombinedTypes,
         pSVar4 != (System_Collections_Generic_List_CharType__o *)0x0)) {
        if ((pSVar4->fields)._size != 0) {
          iVar7 = (pCVar3->fields).Type;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar1 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar1 != (LevelMgr_o *)0x0) {
            _auStack_48 = (LBParams_Fields)ZEXT816(0);
            LBParams___ctor((LBParams_o *)auStack_48,true,true,level,iVar7,
                            (pLVar1->fields).CurNGPlusLvl,(MethodInfo *)0x0);
            if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            LVar6 = _auStack_48;
            auStack_28._0_4_ = auStack_48._0_4_;
            auStack_28._4_4_ = auStack_48._4_4_;
            auStack_28[8] = auStack_48[8];
            auStack_28[9] = auStack_48[9];
            auStack_28._10_2_ = auStack_48._10_2_;
            iStack_1c = iStack_3c;
            _auStack_48 = LVar6;
            pSVar8 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                               ((LBParams_o *)auStack_28,(MethodInfo *)0x0);
            Toybox_Port_PlatformLeaderboardManager__PostScore
                      (pSVar8,score,extraData,1,0,(MethodInfo *)0x0);
            pCVar3 = (battleData->fields).CurChar;
            if ((pCVar3 != (CharBattleInst_o *)0x0) &&
               (__this = (System_Collections_Generic_List_int__o *)(pCVar3->fields).CombinedTypes,
               __this != (System_Collections_Generic_List_int__o *)0x0)) {
              iVar7 = System_Collections_Generic_List<int>__get_Item
                                (__this,0,(MethodInfo_1382E30 *)
                                          Method_System_Collections_Generic_List<CharType>_get_Item__
                                );
              pLVar1 = LevelMgr_TypeInfo->static_fields->I;
              if (pLVar1 != (LevelMgr_o *)0x0) {
                _auStack_38 = (LBParams_Fields)ZEXT816(0);
                LBParams___ctor((LBParams_o *)auStack_38,true,true,level,iVar7,
                                (pLVar1->fields).CurNGPlusLvl,(MethodInfo *)0x0);
                LVar6 = _auStack_38;
                auStack_28._0_4_ = auStack_38._0_4_;
                auStack_28._4_4_ = auStack_38._4_4_;
                auStack_28[8] = auStack_38[8];
                auStack_28[9] = auStack_38[9];
                auStack_28._10_2_ = auStack_38._10_2_;
                iStack_1c = iStack_2c;
                _auStack_38 = LVar6;
                pSVar8 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                                   ((LBParams_o *)auStack_28,(MethodInfo *)0x0);
                Toybox_Port_PlatformLeaderboardManager__PostScore
                          (pSVar8,score,extraData,1,0,(MethodInfo *)0x0);
                return;
              }
            }
          }
          FUN_1802b5710();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        if (pCVar3 != (CharBattleInst_o *)0x0) {
          iVar7 = (pCVar3->fields).Type;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar1 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar1 != (LevelMgr_o *)0x0) {
            _auStack_38 = (LBParams_Fields)ZEXT816(0);
            LBParams___ctor((LBParams_o *)auStack_38,true,false,level,iVar7,
                            (pLVar1->fields).CurNGPlusLvl,(MethodInfo *)0x0);
            if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            LVar6 = _auStack_38;
            auStack_28._0_4_ = auStack_38._0_4_;
            auStack_28._4_4_ = auStack_38._4_4_;
            auStack_28[8] = auStack_38[8];
            auStack_28[9] = auStack_38[9];
            auStack_28._10_2_ = auStack_38._10_2_;
            iStack_1c = iStack_2c;
            _auStack_38 = LVar6;
            pSVar8 = Toybox_Port_PlatformLeaderboardManager__GetLBID
                               ((LBParams_o *)auStack_28,(MethodInfo *)0x0);
            Toybox_Port_PlatformLeaderboardManager__PostScore
                      (pSVar8,score,extraData,1,0,(MethodInfo *)0x0);
            return;
          }
        }
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
  }
LAB_180654a4b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static bool IsValidLB(LBType t) { } | RVA 0x654000 | VA 0x180654000 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$IsValidLB ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformLeaderboardManager__IsValidLB(int32_t t,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  undefined uVar3;
  
  if (DAT_183443035 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443035 = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Toybox_Port_PlatformLeaderboardManager_TypeInfo);
  }
  pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
  if (pSVar1 != (System_String_array *)0x0) {
    return t < *(int *)&pSVar1->max_length;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static LBType GetFastestTimeLBForLvl(LevelType lvl) { } | RVA 0x6538E0 | VA 0x1806538E0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetFastestTimeLBForLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetFastestTimeLBForLvl
                  (int32_t lvl,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  
  if (DAT_183443036 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183443036 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pSVar3 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar3 != (System_Int32_array *)0x0) {
    if ((uint)lvl < *(uint *)&pSVar3->max_length) {
      iVar2 = pSVar3->m_Items[lvl];
      bVar5 = DLCUtl__IsDLC(lvl,(MethodInfo *)0x0);
      iVar1 = iVar2 + 0x11;
      if (!bVar5) {
        iVar1 = iVar2 + 9;
      }
      return iVar1;
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    iVar6 = (*pcVar4)();
    return iVar6;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  iVar6 = (*pcVar4)();
  return iVar6;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static LBType GetEndlessLBForLvl(LevelType lvl) { } | RVA 0x653830 | VA 0x180653830 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetEndlessLBForLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetEndlessLBForLvl(int32_t lvl,MethodInfo *method)

{
  System_Int32_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183443037 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183443037 = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pSVar1 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar1 != (System_Int32_array *)0x0) {
    if ((uint)lvl < *(uint *)&pSVar1->max_length) {
      return pSVar1->m_Items[lvl] + 0x15;
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static LevelType GetLevelForLB(LBType lb) { } | RVA 0x653BA0 | VA 0x180653BA0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetLevelForLB ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetLevelForLB(int32_t lb,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  LevelType_array *pLVar3;
  longlong lVar4;
  
  lVar4 = (longlong)lb;
  if (DAT_183443038 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    DAT_183443038 = '\x01';
  }
  if (lb - 9U < 8) {
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    if (pLVar3 == (LevelType_array *)0x0) goto LAB_180653cee;
    if (lb - 9U < *(uint *)&pLVar3->max_length) {
      return pLVar3->m_Items[lVar4 + -9];
    }
  }
  else {
    if (lb - 0x11U < 4) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      if (pLVar3 == (LevelType_array *)0x0) goto LAB_180653cee;
      lVar4 = lVar4 + -0x11;
    }
    else if (lb - 0x15U < 8) {
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
      if (pLVar3 == (LevelType_array *)0x0) goto LAB_180653cee;
      lVar4 = lVar4 + -0x15;
    }
    else {
      if (3 < lb - 0x1dU) {
        return 0xc;
      }
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(LevelMgr_TypeInfo);
      }
      pLVar3 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      if (pLVar3 == (LevelType_array *)0x0) {
LAB_180653cee:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        iVar2 = (*pcVar1)();
        return iVar2;
      }
      lVar4 = lVar4 + -0x1d;
    }
    if ((uint)lVar4 < *(uint *)&pLVar3->max_length) {
      return pLVar3->m_Items[lVar4];
    }
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static string GetLBName(LBType t) { } | RVA 0x653B30 | VA 0x180653B30 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetLBName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Toybox_Port_PlatformLeaderboardManager__GetLBName(int32_t t,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443039 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443039 = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Toybox_Port_PlatformLeaderboardManager_TypeInfo);
  }
  pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)t < *(uint *)&pSVar1->max_length) {
      return pSVar1->m_Items[t];
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static int GetActiveLeaderboardId(LBType leaderboardTypeEnum) { } | RVA 0x653710 | VA 0x180653710 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetActiveLeaderboardId ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetActiveLeaderboardId
                  (int32_t leaderboardTypeEnum,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  int aiStackX_8 [8];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344303a == '\0') {
    FUN_1802b54c0(&LBType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_16659);
    FUN_1802b54c0(&StringLiteral_16666);
    DAT_18344303a = '\x01';
  }
  SStack_28.klass = (System_Enum_c *)LBType_TypeInfo;
  aiStackX_8[0] = -1;
  SStack_28.monitor = (void *)0xffffffffffffffff;
  iStack_18 = leaderboardTypeEnum;
  pSVar4 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
  if (pSVar4 == (System_String_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar3 = (*pcVar1)();
    return iVar3;
  }
  bVar2 = System_String__Contains(pSVar4,StringLiteral_16666,(MethodInfo *)0x0);
  if (bVar2) {
    if (StringLiteral_16666 != (System_String_o *)0x0) {
      pSVar4 = System_String__Substring
                         (pSVar4,(StringLiteral_16666->fields)._stringLength,(MethodInfo *)0x0);
      System_Int32__TryParse(pSVar4,aiStackX_8,(MethodInfo *)0x0);
      return aiStackX_8[0];
    }
  }
  else {
    bVar2 = System_String__Contains(pSVar4,StringLiteral_16659,(MethodInfo *)0x0);
    if (!bVar2) {
      return aiStackX_8[0];
    }
    if (StringLiteral_16659 != (System_String_o *)0x0) {
      pSVar4 = System_String__Substring
                         (pSVar4,(StringLiteral_16659->fields)._stringLength,(MethodInfo *)0x0);
      System_Int32__TryParse(pSVar4,aiStackX_8,(MethodInfo *)0x0);
      if (aiStackX_8[0] != -1) {
        aiStackX_8[0] = aiStackX_8[0] + 0xc;
      }
      return aiStackX_8[0];
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static bool IsActiveLeaderboard(LBType lBType) { } | RVA 0x653F40 | VA 0x180653F40 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$IsActiveLeaderboard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformLeaderboardManager__IsActiveLeaderboard(int32_t lBType,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_18344303b == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_18344303b = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = Toybox_Port_PlatformLeaderboardManager__GetActiveLeaderboardId(lBType,(MethodInfo *)0x0);
  if (iVar1 < 1) {
    return false;
  }
  return iVar1 < 0x19;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static bool IsFastestTimeLeaderboard(LBType lBType) { } | RVA 0x653FA0 | VA 0x180653FA0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$IsFastestTimeLeaderboard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard
               (int32_t lBType,MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_18344303c == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_18344303c = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = Toybox_Port_PlatformLeaderboardManager__GetActiveLeaderboardId(lBType,(MethodInfo *)0x0);
  if (iVar1 < 1) {
    return false;
  }
  return iVar1 < 0xd;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static string GetLBID(LBParams prams) { } | RVA 0x653970 | VA 0x180653970 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetLBID ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Toybox_Port_PlatformLeaderboardManager__GetLBID(LBParams_o *prams,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Int32_array *pSVar3;
  code *pcVar4;
  bool bVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  int aiStackX_8 [2];
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_18344303d == '\0') {
    FUN_1802b54c0(&CharType_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_13374);
    FUN_1802b54c0(&StringLiteral_1535);
    FUN_1802b54c0(&StringLiteral_15285);
    FUN_1802b54c0(&StringLiteral_16642);
    FUN_1802b54c0(&StringLiteral_17504);
    DAT_18344303d = '\x01';
  }
  if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(LevelMgr_TypeInfo);
  }
  pSVar3 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
  if (pSVar3 != (System_Int32_array *)0x0) {
    uVar1 = (prams->fields).TgtLvl;
    if (*(uint *)&pSVar3->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar4)();
      return pSVar7;
    }
    iVar2 = pSVar3->m_Items[(int)uVar1];
    bVar5 = DLCUtl__IsDLC((prams->fields).TgtLvl,(MethodInfo *)0x0);
    aiStackX_8[0] = iVar2 + 8;
    if (!bVar5) {
      aiStackX_8[0] = iVar2;
    }
    aiStackX_8[0] = aiStackX_8[0] + 1;
    if ((prams->fields).ShowEndlessScores == false) {
      pSVar6 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
      pSVar7 = StringLiteral_1535;
    }
    else {
      pSVar6 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
      pSVar7 = StringLiteral_16642;
    }
    pSVar7 = System_String__Concat(pSVar7,pSVar6,(MethodInfo *)0x0);
    if (0 < (prams->fields).NGPlus) {
      pSVar6 = System_Int32__ToString((int)prams + 0xc,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat(pSVar7,StringLiteral_17504,pSVar6,(MethodInfo *)0x0);
    }
    if ((prams->fields).TgtChar < 0x1f) {
      SStack_28.klass = (System_Enum_c *)CharType_TypeInfo;
      iStack_18 = (prams->fields).TgtChar;
      SStack_28.monitor = (void *)0xffffffffffffffff;
      pSVar6 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
      if (pSVar6 == (System_String_o *)0x0) {
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        pSVar7 = (System_String_o *)(*pcVar4)();
        return pSVar7;
      }
      pSVar6 = System_String__Substring(pSVar6,1,(MethodInfo *)0x0);
      pSVar7 = System_String__Concat(pSVar7,StringLiteral_13374,pSVar6,(MethodInfo *)0x0);
    }
    if ((prams->fields).ShowPairScores != false) {
      pSVar7 = System_String__Concat(pSVar7,StringLiteral_15285,(MethodInfo *)0x0);
    }
    return pSVar7;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: public static int GetExtDataIdxVersion(int[] extraData) { } | RVA 0x6538B0 | VA 0x1806538B0 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$GetExtDataIdxVersion ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_PlatformLeaderboardManager__GetExtDataIdxVersion
                  (System_Int32_array *extraData,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  iVar2 = 0;
  if (extraData == (System_Int32_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    iVar2 = (*pcVar1)();
    return iVar2;
  }
  if (0x25 < (int)*(uint *)&extraData->max_length) {
    if (*(uint *)&extraData->max_length < 0x26) {
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      iVar2 = (*pcVar1)();
      return iVar2;
    }
    iVar2 = extraData->m_Items[0x25];
  }
  return iVar2;
}

/* ==================== Toybox.Port.PlatformLeaderboardManager :: private static void .cctor() { } | RVA 0x655270 | VA 0x180655270 | Ghidra 函数: Toybox.Port.PlatformLeaderboardManager$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_PlatformLeaderboardManager___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_String_array *pSVar5;
  uint uVar6;
  
  if (DAT_18344303e == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3586);
    FUN_1802b54c0(&StringLiteral_1541);
    FUN_1802b54c0(&StringLiteral_16684);
    FUN_1802b54c0(&StringLiteral_16698);
    FUN_1802b54c0(&StringLiteral_3458);
    FUN_1802b54c0(&StringLiteral_16705);
    FUN_1802b54c0(&StringLiteral_16719);
    FUN_1802b54c0(&StringLiteral_1577);
    FUN_1802b54c0(&StringLiteral_16691);
    FUN_1802b54c0(&StringLiteral_1559);
    FUN_1802b54c0(&StringLiteral_16712);
    FUN_1802b54c0(&StringLiteral_8509);
    FUN_1802b54c0(&StringLiteral_3729);
    FUN_1802b54c0(&StringLiteral_16726);
    FUN_1802b54c0(&StringLiteral_1571);
    FUN_1802b54c0(&StringLiteral_1583);
    FUN_1802b54c0(&StringLiteral_1565);
    FUN_1802b54c0(&StringLiteral_1607);
    FUN_1802b54c0(&StringLiteral_9386);
    FUN_1802b54c0(&StringLiteral_16733);
    FUN_1802b54c0(&StringLiteral_1595);
    FUN_1802b54c0(&StringLiteral_16656);
    FUN_1802b54c0(&StringLiteral_16663);
    FUN_1802b54c0(&StringLiteral_16677);
    FUN_1802b54c0(&StringLiteral_16670);
    FUN_1802b54c0(&StringLiteral_3577);
    FUN_1802b54c0(&StringLiteral_9680);
    FUN_1802b54c0(&StringLiteral_1553);
    FUN_1802b54c0(&StringLiteral_12636);
    FUN_1802b54c0(&StringLiteral_1589);
    FUN_1802b54c0(&StringLiteral_1601);
    FUN_1802b54c0(&StringLiteral_1547);
    FUN_1802b54c0(&StringLiteral_12689);
    DAT_18344303e = '\x01';
  }
  pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0x21);
  if (pSVar5 == (System_String_array *)0x0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  if (*(int *)&pSVar5->max_length != 0) {
    pSVar5->m_Items[0] = StringLiteral_3729;
    thunk_FUN_180331db0(pSVar5->m_Items);
    if (1 < *(uint *)&pSVar5->max_length) {
      pSVar5->m_Items[1] = StringLiteral_8509;
      thunk_FUN_180331db0(pSVar5->m_Items + 1);
      if (2 < *(uint *)&pSVar5->max_length) {
        pSVar5->m_Items[2] = StringLiteral_3458;
        thunk_FUN_180331db0(pSVar5->m_Items + 2);
        if (3 < *(uint *)&pSVar5->max_length) {
          pSVar5->m_Items[3] = StringLiteral_12689;
          thunk_FUN_180331db0(pSVar5->m_Items + 3);
          if (4 < *(uint *)&pSVar5->max_length) {
            pSVar5->m_Items[4] = StringLiteral_3586;
            thunk_FUN_180331db0(pSVar5->m_Items + 4);
            if (5 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[5] = StringLiteral_9386;
              thunk_FUN_180331db0(pSVar5->m_Items + 5);
              if (6 < *(uint *)&pSVar5->max_length) {
                pSVar5->m_Items[6] = StringLiteral_9680;
                thunk_FUN_180331db0(pSVar5->m_Items + 6);
                if (7 < *(uint *)&pSVar5->max_length) {
                  pSVar5->m_Items[7] = StringLiteral_12636;
                  thunk_FUN_180331db0(pSVar5->m_Items + 7);
                  if (8 < *(uint *)&pSVar5->max_length) {
                    pSVar5->m_Items[8] = StringLiteral_3577;
                    thunk_FUN_180331db0(pSVar5->m_Items + 8);
                    if (9 < *(uint *)&pSVar5->max_length) {
                      pSVar5->m_Items[9] = StringLiteral_1541;
                      thunk_FUN_180331db0(pSVar5->m_Items + 9);
                      if (10 < *(uint *)&pSVar5->max_length) {
                        pSVar5->m_Items[10] = StringLiteral_1565;
                        thunk_FUN_180331db0(pSVar5->m_Items + 10);
                        if (0xb < *(uint *)&pSVar5->max_length) {
                          pSVar5->m_Items[0xb] = StringLiteral_1571;
                          thunk_FUN_180331db0(pSVar5->m_Items + 0xb);
                          if (0xc < *(uint *)&pSVar5->max_length) {
                            pSVar5->m_Items[0xc] = StringLiteral_1577;
                            thunk_FUN_180331db0(pSVar5->m_Items + 0xc);
                            if (0xd < *(uint *)&pSVar5->max_length) {
                              pSVar5->m_Items[0xd] = StringLiteral_1583;
                              thunk_FUN_180331db0(pSVar5->m_Items + 0xd);
                              if (0xe < *(uint *)&pSVar5->max_length) {
                                pSVar5->m_Items[0xe] = StringLiteral_1589;
                                thunk_FUN_180331db0(pSVar5->m_Items + 0xe);
                                if (0xf < *(uint *)&pSVar5->max_length) {
                                  pSVar5->m_Items[0xf] = StringLiteral_1595;
                                  thunk_FUN_180331db0(pSVar5->m_Items + 0xf);
                                  if (0x10 < *(uint *)&pSVar5->max_length) {
                                    pSVar5->m_Items[0x10] = StringLiteral_1601;
                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x10);
                                    if (0x11 < *(uint *)&pSVar5->max_length) {
                                      pSVar5->m_Items[0x11] = StringLiteral_1607;
                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x11);
                                      if (0x12 < *(uint *)&pSVar5->max_length) {
                                        pSVar5->m_Items[0x12] = StringLiteral_1547;
                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x12);
                                        if (0x13 < *(uint *)&pSVar5->max_length) {
                                          pSVar5->m_Items[0x13] = StringLiteral_1553;
                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x13);
                                          if (0x14 < *(uint *)&pSVar5->max_length) {
                                            pSVar5->m_Items[0x14] = StringLiteral_1559;
                                            thunk_FUN_180331db0(pSVar5->m_Items + 0x14);
                                            if (0x15 < *(uint *)&pSVar5->max_length) {
                                              pSVar5->m_Items[0x15] = StringLiteral_16656;
                                              thunk_FUN_180331db0(pSVar5->m_Items + 0x15);
                                              if (0x16 < *(uint *)&pSVar5->max_length) {
                                                pSVar5->m_Items[0x16] = StringLiteral_16684;
                                                thunk_FUN_180331db0(pSVar5->m_Items + 0x16);
                                                if (0x17 < *(uint *)&pSVar5->max_length) {
                                                  pSVar5->m_Items[0x17] = StringLiteral_16691;
                                                  thunk_FUN_180331db0(pSVar5->m_Items + 0x17);
                                                  if (0x18 < *(uint *)&pSVar5->max_length) {
                                                    pSVar5->m_Items[0x18] = StringLiteral_16698;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x18);
                                                    if (0x19 < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x19] = StringLiteral_16705;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x19);
                                                      if (0x1a < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x1a] = StringLiteral_16712;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x1a);
                                                        if (0x1b < *(uint *)&pSVar5->max_length) {
                                                          pSVar5->m_Items[0x1b] =
                                                               StringLiteral_16719;
                                                          thunk_FUN_180331db0(pSVar5->m_Items + 0x1b
                                                                             );
                                                          if (0x1c < *(uint *)&pSVar5->max_length) {
                                                            pSVar5->m_Items[0x1c] =
                                                                 StringLiteral_16726;
                                                            thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                0x1c);
                                                            if (0x1d < *(uint *)&pSVar5->max_length)
                                                            {
                                                              pSVar5->m_Items[0x1d] =
                                                                   StringLiteral_16733;
                                                              thunk_FUN_180331db0(pSVar5->m_Items +
                                                                                  0x1d);
                                                              if (0x1e < *(uint *)&pSVar5->
                                                  max_length) {
                                                    pSVar5->m_Items[0x1e] = StringLiteral_16663;
                                                    thunk_FUN_180331db0(pSVar5->m_Items + 0x1e);
                                                    if (0x1f < *(uint *)&pSVar5->max_length) {
                                                      pSVar5->m_Items[0x1f] = StringLiteral_16670;
                                                      thunk_FUN_180331db0(pSVar5->m_Items + 0x1f);
                                                      if (0x20 < *(uint *)&pSVar5->max_length) {
                                                        pSVar5->m_Items[0x20] = StringLiteral_16677;
                                                        thunk_FUN_180331db0(pSVar5->m_Items + 0x20);
                                                                                                                
                                                  Toybox_Port_PlatformLeaderboardManager_TypeInfo->
                                                  static_fields->LBIds = pSVar5;
                                                  if (_DAT_183459b48 != 0) {
                                                    uVar6 = (uint)((ulonglong)
                                                                                                                                      
                                                  Toybox_Port_PlatformLeaderboardManager_TypeInfo->
                                                  static_fields >> 0xc);
                                                  puVar1 = (ulonglong *)
                                                           ((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8
                                                           + 0x1834a2320);
                                                  do {
                                                    uVar3 = *puVar1;
                                                    LOCK();
                                                    uVar2 = *puVar1;
                                                    if (uVar3 == uVar2) {
                                                      *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
                                                    }
                                                    UNLOCK();
                                                  } while (uVar3 != uVar2);
                                                  }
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
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
