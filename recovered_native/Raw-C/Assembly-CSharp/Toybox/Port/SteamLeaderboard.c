/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Toybox.Port.SteamLeaderboard :: public void .ctor() { } | RVA 0x66BCA0 | VA 0x18066BCA0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard___ctor(Toybox_Port_SteamLeaderboard_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *__this_00;
  Steamworks_CallResult_LeaderboardScoresDownloaded_t__o *__this_01;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  System_Action_o *pSVar5;
  System_Action_o *pSVar6;
  uint uVar7;
  
  if (DAT_18344305d == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>__ctor__);
    FUN_1802b54c0(&Steamworks_CallResult<LeaderboardScoresDownloaded_t>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>__ctor__)
    ;
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_TypeInfo)
    ;
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_OnSteamManagerInitialize__);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    DAT_18344305d = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>__ctor__)
  ;
  (__this->fields)._lbUploadResult = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._lbUploadResult);
  __this_01 = (Steamworks_CallResult_LeaderboardScoresDownloaded_t__o *)
              thunk_FUN_1802f0450(Steamworks_CallResult<LeaderboardScoresDownloaded_t>_TypeInfo);
  Steamworks_CallResult<LeaderboardScoresDownloaded_t>___ctor
            (__this_01,(Steamworks_CallResult_APIDispatchDelegate_T__o *)0x0,
             (MethodInfo_EAB0E0 *)
             Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>__ctor__);
  (__this->fields)._lbDownloadResult = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._lbDownloadResult,__this_01);
  __this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_02,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>__ctor__);
  (__this->fields)._customFoundLbs =
       (System_Collections_Generic_Dictionary_string__SteamLeaderboard_t__o *)__this_02;
  thunk_FUN_180331db0(&(__this->fields)._customFoundLbs);
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar6 = SteamManager_TypeInfo->static_fields->OnInitialize;
  pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar5,(Il2CppObject *)__this,
             (intptr_t)Method_Toybox_Port_SteamLeaderboard_OnSteamManagerInitialize__,
             (MethodInfo *)0x0);
  pSVar6 = (System_Action_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pSVar6,(System_Delegate_o *)pSVar5,(MethodInfo *)0x0);
  if (pSVar6 == (System_Action_o *)0x0) {
    SteamManager_TypeInfo->static_fields->OnInitialize = (System_Action_o *)0x0;
  }
  else {
    pSVar5 = (System_Action_o *)0x0;
    if (pSVar6->klass == System_Action_TypeInfo) {
      pSVar5 = pSVar6;
    }
    if (pSVar5 == (System_Action_o *)0x0) {
      FUN_1802b4830(pSVar6,System_Action_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    SteamManager_TypeInfo->static_fields->OnInitialize = pSVar5;
    pSVar5 = (System_Action_o *)0x0;
    if (pSVar6->klass == System_Action_TypeInfo) {
      pSVar5 = pSVar6;
    }
    if (pSVar5 == (System_Action_o *)0x0) {
      FUN_1802b4830(pSVar6,System_Action_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&SteamManager_TypeInfo->static_fields->OnInitialize >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: protected override void Finalize() { } | RVA 0x66A5D0 | VA 0x18066A5D0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$Finalize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__Finalize
               (Toybox_Port_SteamLeaderboard_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_Action_o *pSVar2;
  System_Action_o *pSVar3;
  System_Action_c *pSVar4;
  
  if (DAT_18344305e == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_OnSteamManagerInitialize__);
    FUN_1802b54c0(&SteamManager_TypeInfo);
    DAT_18344305e = '\x01';
  }
  pSVar3 = SteamManager_TypeInfo->static_fields->OnInitialize;
  pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  System_Action___ctor__ICF34
            (pSVar2,(Il2CppObject *)__this,
             (intptr_t)Method_Toybox_Port_SteamLeaderboard_OnSteamManagerInitialize__,
             (MethodInfo *)0x0);
  pSVar3 = (System_Action_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pSVar3,(System_Delegate_o *)pSVar2,(MethodInfo *)0x0);
  if (pSVar3 == (System_Action_o *)0x0) {
    SteamManager_TypeInfo->static_fields->OnInitialize = (System_Action_o *)0x0;
LAB_18066a6c6:
    thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->OnInitialize);
    Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
    return;
  }
  pSVar2 = (System_Action_o *)0x0;
  if (pSVar3->klass == System_Action_TypeInfo) {
    pSVar2 = pSVar3;
  }
  pSVar4 = System_Action_TypeInfo;
  if (pSVar2 != (System_Action_o *)0x0) {
    SteamManager_TypeInfo->static_fields->OnInitialize = pSVar2;
    pSVar2 = (System_Action_o *)0x0;
    if (pSVar3->klass == System_Action_TypeInfo) {
      pSVar2 = pSVar3;
    }
    if (pSVar2 != (System_Action_o *)0x0) goto LAB_18066a6c6;
    pSVar4 = (System_Action_c *)FUN_1802b4830(pSVar3);
  }
  FUN_1802b4830(pSVar3,pSVar4);
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: private void OnSteamManagerInitialize() { } | RVA 0x66B3F0 | VA 0x18066B3F0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$OnSteamManagerInitialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__OnSteamManagerInitialize
               (Toybox_Port_SteamLeaderboard_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  code *pcVar2;
  bool bVar3;
  Steamworks_SteamLeaderboard_t_array *pSVar4;
  Il2CppObject *msg;
  Steamworks_SteamAPICall_t_o hAPICall;
  Steamworks_CallResult_LeaderboardFindResult_t__o *__this_00;
  Steamworks_CallResult_APIDispatchDelegate_T__o *func;
  Steamworks_Callback_DispatchDelegate_T__o *func_00;
  Steamworks_Callback_T__o *pSVar5;
  System_Threading_TimerCallback_o *callback;
  System_Threading_Timer_o *__this_01;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_18344305f == '\0') {
    FUN_1802b54c0(&Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>_TypeInfo);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardFindResult_t>_Set__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardFindResult_t>__ctor__);
    FUN_1802b54c0(&Steamworks_CallResult<LeaderboardFindResult_t>_TypeInfo);
    FUN_1802b54c0(&Method_Steamworks_Callback<AvatarImageLoaded_t>_Create__);
    FUN_1802b54c0(&Steamworks_Callback_DispatchDelegate<AvatarImageLoaded_t>_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_OnAvatarImageLoaded__);
    FUN_1802b54c0(&Steamworks_SteamLeaderboard_t___TypeInfo);
    FUN_1802b54c0(&
                  Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass12_0_<OnSteamManagerInitialize>g__lbFindCallback_0__
                 );
    FUN_1802b54c0();
    DAT_18344305f = '\x01';
  }
  bVar3 = SteamManager__get_Initialized((MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pSVar4 = (Steamworks_SteamLeaderboard_t_array *)
           FUN_1802b4870(Steamworks_SteamLeaderboard_t___TypeInfo,0x21);
  (__this->fields)._lbs = pSVar4;
  thunk_FUN_180331db0();
  pSVar4 = (__this->fields)._lbs;
  uVar6 = 0;
  if (pSVar4 != (Steamworks_SteamLeaderboard_t_array *)0x0) {
    lVar7 = 0x20;
    do {
      if (*(int *)&pSVar4->max_length <= (int)uVar6) {
        func_00 = (Steamworks_Callback_DispatchDelegate_T__o *)
                  thunk_FUN_1802f0450(
                                     Steamworks_Callback_DispatchDelegate<AvatarImageLoaded_t>_TypeInfo
                                     );
        System_Action<FinaleEnemyInfo>___ctor__ICF2();
        pSVar5 = Steamworks_Callback<AvatarImageLoaded_t>__Create
                           (func_00,(MethodInfo_EADBA0 *)
                                    Method_Steamworks_Callback<AvatarImageLoaded_t>_Create__);
        (__this->fields)._avatarImageLoaded = (Steamworks_Callback_AvatarImageLoaded_t__o *)pSVar5;
        thunk_FUN_180331db0(&(__this->fields)._avatarImageLoaded,pSVar5);
        if (DAT_183443060 == '\0') {
          FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_TypeInfo);
          FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_timer1_Tick__);
          FUN_1802b54c0(&System_Threading_TimerCallback_TypeInfo);
          FUN_1802b54c0(&System_Threading_Timer_TypeInfo);
          DAT_183443060 = '\x01';
        }
        callback = (System_Threading_TimerCallback_o *)
                   thunk_FUN_1802f0450(System_Threading_TimerCallback_TypeInfo);
        FastPool_ObjPoolEvent<object>___ctor__ICF22();
        __this_01 = (System_Threading_Timer_o *)thunk_FUN_1802f0450(System_Threading_Timer_TypeInfo)
        ;
        System_Threading_Timer___ctor
                  (__this_01,callback,(Il2CppObject *)0x0,0,1000,(MethodInfo *)0x0);
        Toybox_Port_SteamLeaderboard_TypeInfo->static_fields->timer1 = __this_01;
        thunk_FUN_180331db0(Toybox_Port_SteamLeaderboard_TypeInfo->static_fields,__this_01);
        return;
      }
      msg = (Il2CppObject *)
            thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_<>c__DisplayClass12_0_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      if (msg == (Il2CppObject *)0x0) break;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor,__this);
      if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      if (DAT_183443035 == '\0') {
        FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
        DAT_183443035 = '\x01';
      }
      if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
      if (pSVar1 == (System_String_array *)0x0) break;
      if ((int)uVar6 < *(int *)&pSVar1->max_length) {
        if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
        if (pSVar1 == (System_String_array *)0x0) break;
        if (*(uint *)&pSVar1->max_length <= uVar6) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        hAPICall = Steamworks_SteamUserStats__FindLeaderboard
                             (*(System_String_o **)((longlong)pSVar1->m_Items + lVar7 + -0x20),
                              (MethodInfo *)0x0);
        __this_00 = (Steamworks_CallResult_LeaderboardFindResult_t__o *)
                    thunk_FUN_1802f0450(Steamworks_CallResult<LeaderboardFindResult_t>_TypeInfo);
        Steamworks_CallResult<LeaderboardFindResult_t>___ctor
                  (__this_00,(Steamworks_CallResult_APIDispatchDelegate_T__o *)0x0,
                   (MethodInfo_EAB060 *)
                   Method_Steamworks_CallResult<LeaderboardFindResult_t>__ctor__);
        *(uint *)&msg[1].klass = uVar6;
        func = (Steamworks_CallResult_APIDispatchDelegate_T__o *)
               thunk_FUN_1802f0450(
                                  Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>_TypeInfo
                                  );
        Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>___ctor();
        if (__this_00 == (Steamworks_CallResult_LeaderboardFindResult_t__o *)0x0) break;
        Steamworks_CallResult<LeaderboardFindResult_t>__Set
                  (__this_00,hAPICall,func,
                   (MethodInfo_EAA9E0 *)Method_Steamworks_CallResult<LeaderboardFindResult_t>_Set__)
        ;
      }
      pSVar4 = (__this->fields)._lbs;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
    } while (pSVar4 != (Steamworks_SteamLeaderboard_t_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public static void InitLBCallbackTimer() { } | RVA 0x66AAA0 | VA 0x18066AAA0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$InitLBCallbackTimer ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__InitLBCallbackTimer(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Threading_TimerCallback_o *callback;
  System_Threading_Timer_o *__this;
  uint uVar4;
  
  if (DAT_183443060 == '\0') {
    FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_TypeInfo);
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_timer1_Tick__);
    FUN_1802b54c0(&System_Threading_TimerCallback_TypeInfo);
    FUN_1802b54c0(&System_Threading_Timer_TypeInfo);
    DAT_183443060 = '\x01';
  }
  callback = (System_Threading_TimerCallback_o *)
             thunk_FUN_1802f0450(System_Threading_TimerCallback_TypeInfo);
  FastPool_ObjPoolEvent<object>___ctor__ICF22();
  __this = (System_Threading_Timer_o *)thunk_FUN_1802f0450(System_Threading_Timer_TypeInfo);
  System_Threading_Timer___ctor(__this,callback,(Il2CppObject *)0x0,0,1000,(MethodInfo *)0x0);
  Toybox_Port_SteamLeaderboard_TypeInfo->static_fields->timer1 = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)Toybox_Port_SteamLeaderboard_TypeInfo->static_fields >> 0xc);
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

/* ==================== Toybox.Port.SteamLeaderboard :: private static void timer1_Tick(object state) { } | RVA 0x66BEA0 | VA 0x18066BEA0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$timer1_Tick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__timer1_Tick(Il2CppObject *state,MethodInfo *method)

{
  Steamworks_SteamAPI__RunCallbacks((MethodInfo *)0x0);
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: private CallResult<LeaderboardScoreUploaded_t> GetOrCreateUploadCallResult() { } | RVA 0x66A7D0 | VA 0x18066A7D0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$GetOrCreateUploadCallResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Steamworks_CallResult_LeaderboardScoreUploaded_t__o *
Toybox_Port_SteamLeaderboard__GetOrCreateUploadCallResult
          (Toybox_Port_SteamLeaderboard_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *__this_00;
  System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *__this_01;
  Steamworks_CallResult_LeaderboardScoreUploaded_t__array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  Steamworks_CallResult_LeaderboardScoreUploaded_t__o *pSVar7;
  int index;
  
  if (DAT_183443061 == '\0') {
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>_IsActive__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>__ctor__);
    FUN_1802b54c0(&Steamworks_CallResult<LeaderboardScoreUploaded_t>_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<CallResult<LeaderboardScoreUploaded_t>>__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_get_Item__
                 );
    DAT_183443061 = '\x01';
  }
  __this_00 = (__this->fields)._lbUploadResult;
  index = 0;
  do {
    if (__this_00 ==
        (System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *)0x0) {
LAB_18066a96b:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      pSVar7 = (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)(*pcVar4)();
      return pSVar7;
    }
    __this_01 = (__this->fields)._lbUploadResult;
    if ((__this_00->fields)._size <= index) {
      pSVar7 = (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)
               thunk_FUN_1802f0450(Steamworks_CallResult<LeaderboardScoreUploaded_t>_TypeInfo);
      Steamworks_CallResult<LeaderboardScoreUploaded_t>___ctor
                (pSVar7,(Steamworks_CallResult_APIDispatchDelegate_T__o *)0x0,
                 (MethodInfo_EAAFE0 *)
                 Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>__ctor__);
      pMVar5 = Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_Add__;
      if (__this_01 !=
          (System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *)0x0) {
        piVar1 = &(__this_01->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar3 = (__this_01->fields)._items;
        if (pSVar3 != (Steamworks_CallResult_LeaderboardScoreUploaded_t__array *)0x0) {
          uVar2 = (__this_01->fields)._size;
          if (uVar2 < *(uint *)&pSVar3->max_length) {
            (__this_01->fields)._size = uVar2 + 1;
            if (*(uint *)&pSVar3->max_length <= uVar2) {
              FUN_1802b5700();
              pcVar4 = (code *)swi(3);
              pSVar7 = (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)(*pcVar4)();
              return pSVar7;
            }
            pSVar3->m_Items[(int)uVar2] = pSVar7;
            thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,pSVar7);
          }
          else {
            System_Collections_Generic_List<object>__AddWithResize
                      ((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)pSVar7
                       ,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          }
          pSVar7 = (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)
                   ListUtl__GetLastItem<object>
                             ((System_Collections_Generic_List_T__o *)
                              (__this->fields)._lbUploadResult,
                              (MethodInfo_947E10 *)
                              Method_ListUtl_GetLastItem<CallResult<LeaderboardScoreUploaded_t>>__);
          return pSVar7;
        }
      }
      goto LAB_18066a96b;
    }
    if ((__this_01 ==
         (System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *)0x0) ||
       (pSVar7 = (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_01,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_get_Item__
                           ), pSVar7 == (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)0x0))
    goto LAB_18066a96b;
    bVar6 = Steamworks_CallResult<LeaderboardScoreUploaded_t>__IsActive
                      (pSVar7,(MethodInfo_EAA0E0 *)
                              Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>_IsActive__);
    __this_00 = (__this->fields)._lbUploadResult;
    if (!bVar6) {
      if (__this_00 !=
          (System_Collections_Generic_List_CallResult_LeaderboardScoreUploaded_t___o *)0x0) {
        pSVar7 = (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)__this_00,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<CallResult<LeaderboardScoreUploaded_t>>_get_Item__
                           );
        return pSVar7;
      }
      goto LAB_18066a96b;
    }
    index = index + 1;
  } while( true );
}

/* ==================== Toybox.Port.SteamLeaderboard :: public void PostScore(LBType t, int score, int[] extraData) { } | RVA 0x66B790 | VA 0x18066B790 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$PostScore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__PostScore
               (Toybox_Port_SteamLeaderboard_o *__this,int32_t t,int32_t score,
               System_Int32_array *extraData,MethodInfo *method)

{
  System_String_array *pSVar1;
  Steamworks_SteamLeaderboard_t_array *pSVar2;
  code *pcVar3;
  bool bVar4;
  int32_t cScoreDetailsCount;
  Steamworks_SteamAPICall_t_o hAPICall;
  Steamworks_CallResult_LeaderboardScoreUploaded_t__o *__this_00;
  Steamworks_CallResult_APIDispatchDelegate_T__o *func;
  System_Int32_array *pScoreDetails;
  
  if (DAT_183443062 == '\0') {
    FUN_1802b54c0(&Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoreUploaded_t>_TypeInfo);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>_Set__);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_OnLeaderboardUploadResult__);
    DAT_183443062 = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183443035 == '\0') {
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    DAT_183443035 = '\x01';
  }
  if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((*(int *)&pSVar1->max_length <= t) ||
       (bVar4 = SteamManager__get_Initialized((MethodInfo *)0x0), !bVar4)) {
      return;
    }
    pSVar2 = (__this->fields)._lbs;
    if (pSVar2 != (Steamworks_SteamLeaderboard_t_array *)0x0) {
      if (*(uint *)&pSVar2->max_length <= (uint)t) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if (extraData == (System_Int32_array *)0x0) {
        cScoreDetailsCount = 0;
      }
      else {
        cScoreDetailsCount = *(int32_t *)&extraData->max_length;
      }
      pScoreDetails = (System_Int32_array *)0x0;
      if (extraData != (System_Int32_array *)0x0) {
        pScoreDetails = extraData;
      }
      hAPICall = Steamworks_SteamUserStats__UploadLeaderboardScore
                           ((Steamworks_SteamLeaderboard_t_o)
                            pSVar2->m_Items[t].fields.m_SteamLeaderboard,1,score,pScoreDetails,
                            cScoreDetailsCount,(MethodInfo *)0x0);
      __this_00 = Toybox_Port_SteamLeaderboard__GetOrCreateUploadCallResult
                            (__this,(MethodInfo *)0x0);
      func = (Steamworks_CallResult_APIDispatchDelegate_T__o *)
             thunk_FUN_1802f0450(
                                Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoreUploaded_t>_TypeInfo
                                );
      Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoreUploaded_t>___ctor();
      if (__this_00 != (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)0x0) {
        Steamworks_CallResult<LeaderboardScoreUploaded_t>__Set
                  (__this_00,hAPICall,func,
                   (MethodInfo_EAAB60 *)
                   Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>_Set__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public void PostScore(string lbID, int score, int[] extraData, LBSortDir sortMethod = 0, LBDisplayType displayType = 0) { } | RVA 0x66B930 | VA 0x18066B930 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$PostScore ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__PostScore
               (Toybox_Port_SteamLeaderboard_o *__this,System_String_o *lbID,int32_t score,
               System_Int32_array *extraData,int32_t sortMethod,int32_t displayType,
               MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *msg;
  System_String_o *pSVar4;
  Steamworks_SteamAPICall_t_o SVar5;
  Steamworks_CallResult_LeaderboardFindResult_t__o *__this_02;
  Steamworks_CallResult_APIDispatchDelegate_T__o *pSVar6;
  Steamworks_SteamLeaderboard_t_o hSteamLeaderboard;
  Steamworks_CallResult_LeaderboardScoreUploaded_t__o *__this_03;
  int32_t iVar7;
  
  if (DAT_183443063 == '\0') {
    FUN_1802b54c0(&Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>_TypeInfo);
    FUN_1802b54c0(&Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoreUploaded_t>_TypeInfo);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardFindResult_t>_Set__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>_Set__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardFindResult_t>__ctor__);
    FUN_1802b54c0(&Steamworks_CallResult<LeaderboardFindResult_t>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_ContainsKey__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_get_Item__
                 );
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_OnLeaderboardUploadResult__);
    FUN_1802b54c0(&
                  Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass17_0_<PostScore>g__lbFindCallback_0__
                 );
    FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_<>c__DisplayClass17_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10999);
    FUN_1802b54c0(&StringLiteral_2236);
    FUN_1802b54c0(&StringLiteral_11132);
    FUN_1802b54c0(&StringLiteral_2017);
    DAT_183443063 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_<>c__DisplayClass17_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 1,__this);
    msg[1].monitor = lbID;
    thunk_FUN_180331db0(&msg[1].monitor,lbID);
    *(int32_t *)&msg[2].klass = score;
    msg[2].monitor = extraData;
    thunk_FUN_180331db0(&msg[2].monitor,extraData);
    *(int32_t *)&msg[3].klass = sortMethod;
    *(int32_t *)((longlong)&msg[3].klass + 4) = displayType;
    bVar3 = SteamManager__get_Initialized((MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
    __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                (__this->fields)._customFoundLbs;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
      bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                        (__this_00,(Il2CppObject *)msg[1].monitor,
                         (MethodInfo_FF1420 *)
                         Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_ContainsKey__
                        );
      if (bVar3) {
        pSVar4 = System_String__Concat
                           (StringLiteral_2236,(System_String_o *)msg[1].monitor,StringLiteral_11132
                            ,(MethodInfo *)0x0);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Mathk__Log__ICF1633((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
        __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                    (__this->fields)._customFoundLbs;
        if (__this_01 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
          hSteamLeaderboard =
               System_Collections_Generic_Dictionary<object,_SteamLeaderboard_t>__get_Item
                         (__this_01,(Il2CppObject *)msg[1].monitor,
                          (MethodInfo_1021320 *)
                          Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_get_Item__
                         );
          if (msg[2].monitor == (void *)0x0) {
            iVar7 = 0;
          }
          else {
            iVar7 = *(int32_t *)((longlong)msg[2].monitor + 0x18);
          }
          SVar5 = Steamworks_SteamUserStats__UploadLeaderboardScore
                            (hSteamLeaderboard,1,*(int32_t *)&msg[2].klass,
                             (System_Int32_array *)msg[2].monitor,iVar7,(MethodInfo *)0x0);
          __this_03 = Toybox_Port_SteamLeaderboard__GetOrCreateUploadCallResult
                                (__this,(MethodInfo *)0x0);
          pSVar6 = (Steamworks_CallResult_APIDispatchDelegate_T__o *)
                   thunk_FUN_1802f0450(
                                      Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoreUploaded_t>_TypeInfo
                                      );
          Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoreUploaded_t>___ctor();
          if (__this_03 != (Steamworks_CallResult_LeaderboardScoreUploaded_t__o *)0x0) {
            Steamworks_CallResult<LeaderboardScoreUploaded_t>__Set
                      (__this_03,SVar5,pSVar6,
                       (MethodInfo_EAAB60 *)
                       Method_Steamworks_CallResult<LeaderboardScoreUploaded_t>_Set__);
            return;
          }
        }
      }
      else {
        pSVar4 = System_String__Concat
                           (StringLiteral_2017,(System_String_o *)msg[1].monitor,StringLiteral_10999
                            ,(MethodInfo *)0x0);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Mathk__Log__ICF1633((Il2CppObject *)pSVar4,(MethodInfo *)0x0);
        iVar1 = *(int *)((longlong)&msg[3].klass + 4);
        iVar7 = 0;
        if (iVar1 == 0) {
          iVar7 = 1;
        }
        else if (iVar1 == 1) {
          iVar7 = 2;
        }
        else if (iVar1 == 2) {
          iVar7 = 3;
        }
        SVar5 = Steamworks_SteamUserStats__FindOrCreateLeaderboard
                          ((System_String_o *)msg[1].monitor,(*(int *)&msg[3].klass != 0) + 1,iVar7,
                           (MethodInfo *)0x0);
        __this_02 = (Steamworks_CallResult_LeaderboardFindResult_t__o *)
                    thunk_FUN_1802f0450(Steamworks_CallResult<LeaderboardFindResult_t>_TypeInfo);
        Steamworks_CallResult<LeaderboardFindResult_t>___ctor
                  (__this_02,(Steamworks_CallResult_APIDispatchDelegate_T__o *)0x0,
                   (MethodInfo_EAB060 *)
                   Method_Steamworks_CallResult<LeaderboardFindResult_t>__ctor__);
        pSVar6 = (Steamworks_CallResult_APIDispatchDelegate_T__o *)
                 thunk_FUN_1802f0450(
                                    Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>_TypeInfo
                                    );
        Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>___ctor();
        if (__this_02 != (Steamworks_CallResult_LeaderboardFindResult_t__o *)0x0) {
          Steamworks_CallResult<LeaderboardFindResult_t>__Set
                    (__this_02,SVar5,pSVar6,
                     (MethodInfo_EAA9E0 *)
                     Method_Steamworks_CallResult<LeaderboardFindResult_t>_Set__);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public int GetNumLBEntries(LBType t) { } | RVA 0x66A790 | VA 0x18066A790 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$GetNumLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_SteamLeaderboard__GetNumLBEntries
                  (Toybox_Port_SteamLeaderboard_o *__this,int32_t t,MethodInfo *method)

{
  Steamworks_SteamLeaderboard_t_array *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pSVar1 = (__this->fields)._lbs;
  if (pSVar1 == (Steamworks_SteamLeaderboard_t_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    iVar3 = (*pcVar2)();
    return iVar3;
  }
  if ((uint)t < *(uint *)&pSVar1->max_length) {
    iVar3 = Steamworks_SteamUserStats__GetLeaderboardEntryCount
                      ((Steamworks_SteamLeaderboard_t_o)pSVar1->m_Items[t].fields.m_SteamLeaderboard
                       ,(MethodInfo *)0x0);
    return iVar3;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public int GetNumLBEntries(string lbID) { } | RVA 0x66A730 | VA 0x18066A730 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$GetNumLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Toybox_Port_SteamLeaderboard__GetNumLBEntries
                  (Toybox_Port_SteamLeaderboard_o *__this,System_String_o *lbID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar1;
  int32_t iVar2;
  Steamworks_SteamLeaderboard_t_o hSteamLeaderboard;
  
  if (DAT_183443064 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_get_Item__
                 );
    DAT_183443064 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              (__this->fields)._customFoundLbs;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    hSteamLeaderboard =
         System_Collections_Generic_Dictionary<object,_SteamLeaderboard_t>__get_Item
                   (__this_00,(Il2CppObject *)lbID,
                    (MethodInfo_1021320 *)
                    Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_get_Item__
                   );
    iVar2 = Steamworks_SteamUserStats__GetLeaderboardEntryCount(hSteamLeaderboard,(MethodInfo *)0x0)
    ;
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public void FetchLBEntries(LBType t, LBFilter filt, int rangeStart, int rangeEnd, Action<List<LBEntry>, LBType> callback) { } | RVA 0x66A450 | VA 0x18066A450 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$FetchLBEntries ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__FetchLBEntries
               (Toybox_Port_SteamLeaderboard_o *__this,int32_t t,int32_t filt,int32_t rangeStart,
               int32_t rangeEnd,System_Action_List_LBEntry___LBType__o *callback,MethodInfo *method)

{
  System_String_array *pSVar1;
  System_String_o *lbID;
  code *pcVar2;
  Il2CppObject *msg;
  System_EventHandler_o *__this_00;
  
  if (DAT_183443065 == '\0') {
    FUN_1802b54c0(&System_Action<List<LBEntry>,_string>_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&
                  Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass20_0_<FetchLBEntries>g__lbStrCallback_0__
                 );
    FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_<>c__DisplayClass20_0_TypeInfo);
    DAT_183443065 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_<>c__DisplayClass20_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)callback;
    thunk_FUN_180331db0(msg + 1);
    *(int32_t *)&msg[1].monitor = t;
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183443039 == '\0') {
      FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
      DAT_183443039 = '\x01';
    }
    if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = Toybox_Port_PlatformLeaderboardManager_TypeInfo->static_fields->LBIds;
    if (pSVar1 != (System_String_array *)0x0) {
      if ((uint)t < *(uint *)&pSVar1->max_length) {
        lbID = pSVar1->m_Items[t];
        __this_00 = (System_EventHandler_o *)
                    thunk_FUN_1802f0450(System_Action<List<LBEntry>,_string>_TypeInfo);
        System_EventHandler___ctor__ICF34
                  (__this_00,msg,
                   (intptr_t)
                   Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass20_0_<FetchLBEntries>g__lbStrCallback_0__
                   ,(MethodInfo *)0x0);
        Toybox_Port_SteamLeaderboard__FetchLBEntries
                  (__this,lbID,filt,rangeStart,rangeEnd,
                   (System_Action_List_LBEntry___string__o *)__this_00,(MethodInfo *)0x0);
        return;
      }
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public void FetchLBEntries(string lbID, LBFilter filt, int rangeStart, int rangeEnd, Action<List<LBEntry>, string> callback) { } | RVA 0x669E60 | VA 0x180669E60 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$FetchLBEntries ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__FetchLBEntries
               (Toybox_Port_SteamLeaderboard_o *__this,System_String_o *lbID,int32_t filt,
               int32_t rangeStart,int32_t rangeEnd,System_Action_List_LBEntry___string__o *callback,
               MethodInfo *method)

{
  int iVar1;
  void *pvVar2;
  Steamworks_CallResult_LeaderboardScoresDownloaded_t__o *pSVar3;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  Il2CppClass *pIVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  code *pcVar5;
  bool bVar6;
  Il2CppObject *msg;
  System_Collections_Generic_List_int__o *__this_02;
  System_String_o *pSVar7;
  Steamworks_SteamAPICall_t_o SVar8;
  Steamworks_CallResult_LeaderboardFindResult_t__o *__this_03;
  Steamworks_CallResult_APIDispatchDelegate_T__o *pSVar9;
  System_Object_array *args;
  longlong lVar10;
  Il2CppObject *pIVar11;
  Steamworks_SteamLeaderboard_t_o hSteamLeaderboard;
  undefined8 uVar12;
  int32_t eLeaderboardDataRequest;
  undefined4 auStackX_10 [2];
  undefined4 uStack_28;
  undefined4 auStack_24 [3];
  
  if (DAT_183443066 == '\0') {
    FUN_1802b54c0(&Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoresDownloaded_t>_TypeInfo
                 );
    FUN_1802b54c0(&Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>_TypeInfo);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>_Cancel__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>_IsActive__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardFindResult_t>_Set__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>_Set__);
    FUN_1802b54c0(&Method_Steamworks_CallResult<LeaderboardFindResult_t>__ctor__);
    FUN_1802b54c0(&Steamworks_CallResult<LeaderboardFindResult_t>_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_ContainsKey__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_get_Item__
                 );
    FUN_1802b54c0(&LBFilter_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&Method_Toybox_Port_SteamLeaderboard_OnLeaderboardScoresDownloaded__);
    FUN_1802b54c0(&
                  Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass21_0_<FetchLBEntries>g__lbFindCallback_0__
                 );
    FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_<>c__DisplayClass21_0_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11020);
    FUN_1802b54c0(&StringLiteral_1999);
    FUN_1802b54c0(&StringLiteral_2236);
    FUN_1802b54c0(&StringLiteral_11111);
    FUN_1802b54c0(&StringLiteral_1655);
    DAT_183443066 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_<>c__DisplayClass21_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)lbID;
    thunk_FUN_180331db0(msg + 1,lbID);
    msg[1].monitor = callback;
    thunk_FUN_180331db0(&msg[1].monitor);
    msg[2].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 2,__this);
    *(int32_t *)&msg[3].klass = rangeEnd;
    *(int32_t *)&msg[2].monitor = filt;
    *(int32_t *)((longlong)&msg[2].monitor + 4) = rangeStart;
    bVar6 = SteamManager__get_Initialized((MethodInfo *)0x0);
    if (bVar6) {
      pSVar3 = (__this->fields)._lbDownloadResult;
      if (pSVar3 != (Steamworks_CallResult_LeaderboardScoresDownloaded_t__o *)0x0) {
        bVar6 = Steamworks_CallResult<LeaderboardScoresDownloaded_t>__IsActive
                          (pSVar3,(MethodInfo_EAA000 *)
                                  Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>_IsActive__
                          );
        if (bVar6) {
          pSVar3 = (__this->fields)._lbDownloadResult;
          if (pSVar3 == (Steamworks_CallResult_LeaderboardScoresDownloaded_t__o *)0x0)
          goto LAB_18066a3f9;
          Steamworks_CallResult<LeaderboardScoresDownloaded_t>__Cancel
                    (pSVar3,(MethodInfo_EA95F0 *)
                            Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>_Cancel__);
        }
        __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (__this->fields)._customFoundLbs;
        if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
          bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                            (__this_00,(Il2CppObject *)msg[1].klass,
                             (MethodInfo_FF1420 *)
                             Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_ContainsKey__
                            );
          if (bVar6) {
            pSVar7 = System_String__Concat
                               (StringLiteral_2236,(System_String_o *)msg[1].klass,
                                StringLiteral_11020,(MethodInfo *)0x0);
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            Mathk__Log__ICF1633((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
            iVar1 = *(int *)&msg[2].monitor;
            eLeaderboardDataRequest = 2;
            if (iVar1 != 0) {
              if (iVar1 == 1) {
                eLeaderboardDataRequest = 1;
              }
              else if (iVar1 == 2) {
                eLeaderboardDataRequest = 0;
              }
            }
            args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
            pIVar4 = msg[1].klass;
            if (args == (System_Object_array *)0x0) {
LAB_18066a445:
              FUN_1802b5710();
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if ((pIVar4 != (Il2CppClass *)0x0) &&
               (lVar10 = thunk_FUN_1802ef2d0(pIVar4,(((args->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar12 = thunk_FUN_1802c9ca0();
              FUN_1802b56d0(uVar12,0);
              pcVar5 = (code *)swi(3);
              (*pcVar5)();
              return;
            }
            if (*(int *)&args->max_length != 0) {
              args->m_Items[0] = (Il2CppObject *)pIVar4;
              thunk_FUN_180331db0(args->m_Items,pIVar4);
              auStackX_10[0] = *(undefined4 *)&msg[2].monitor;
              pIVar11 = (Il2CppObject *)il2cpp_value_box(LBFilter_TypeInfo,auStackX_10);
              if ((pIVar11 != (Il2CppObject *)0x0) &&
                 (lVar10 = thunk_FUN_1802ef2d0(pIVar11,(((args->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar12 = thunk_FUN_1802c9ca0();
                FUN_1802b56d0(uVar12,0);
                pcVar5 = (code *)swi(3);
                (*pcVar5)();
                return;
              }
              if (1 < *(uint *)&args->max_length) {
                args->m_Items[1] = pIVar11;
                thunk_FUN_180331db0(args->m_Items + 1,pIVar11);
                uStack_28 = *(undefined4 *)((longlong)&msg[2].monitor + 4);
                pIVar11 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,&uStack_28);
                if ((pIVar11 != (Il2CppObject *)0x0) &&
                   (lVar10 = thunk_FUN_1802ef2d0(pIVar11,(((args->obj).klass)->_1).element_class),
                   lVar10 == 0)) {
                  uVar12 = thunk_FUN_1802c9ca0();
                  FUN_1802b56d0(uVar12,0);
                  pcVar5 = (code *)swi(3);
                  (*pcVar5)();
                  return;
                }
                if (2 < *(uint *)&args->max_length) {
                  args->m_Items[2] = pIVar11;
                  thunk_FUN_180331db0(args->m_Items + 2,pIVar11);
                  auStack_24[0] = *(undefined4 *)&msg[3].klass;
                  pIVar11 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStack_24);
                  if ((pIVar11 != (Il2CppObject *)0x0) &&
                     (lVar10 = thunk_FUN_1802ef2d0(pIVar11,(((args->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar12 = thunk_FUN_1802c9ca0();
                    FUN_1802b56d0(uVar12,0);
                    pcVar5 = (code *)swi(3);
                    (*pcVar5)();
                    return;
                  }
                  if (3 < *(uint *)&args->max_length) {
                    args->m_Items[3] = pIVar11;
                    thunk_FUN_180331db0(args->m_Items + 3,pIVar11);
                    pSVar7 = System_String__Format(StringLiteral_1655,args,(MethodInfo *)0x0);
                    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    Mathk__Log__ICF1633((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
                    __this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                                (__this->fields)._customFoundLbs;
                    if (__this_01 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
                      hSteamLeaderboard =
                           System_Collections_Generic_Dictionary<object,_SteamLeaderboard_t>__get_Item
                                     (__this_01,(Il2CppObject *)msg[1].klass,
                                      (MethodInfo_1021320 *)
                                      Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_get_Item__
                                     );
                      SVar8 = Steamworks_SteamUserStats__DownloadLeaderboardEntries
                                        (hSteamLeaderboard,eLeaderboardDataRequest,
                                         *(int32_t *)((longlong)&msg[2].monitor + 4),
                                         *(int32_t *)&msg[3].klass,(MethodInfo *)0x0);
                      (__this->fields)._lbDownloadCallback =
                           (System_Action_List_LBEntry___string__o *)msg[1].monitor;
                      thunk_FUN_180331db0(&(__this->fields)._lbDownloadCallback);
                      (__this->fields)._pendingLBId = (System_String_o *)msg[1].klass;
                      thunk_FUN_180331db0(&(__this->fields)._pendingLBId);
                      pSVar3 = (__this->fields)._lbDownloadResult;
                      (__this->fields)._pendingLBFilt = *(int32_t *)&msg[2].monitor;
                      pSVar9 = (Steamworks_CallResult_APIDispatchDelegate_T__o *)
                               thunk_FUN_1802f0450(
                                                  Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoresDownloaded_t>_TypeInfo
                                                  );
                      Steamworks_CallResult_APIDispatchDelegate<LeaderboardScoresDownloaded_t>___ctor
                                ();
                      if (pSVar3 != (Steamworks_CallResult_LeaderboardScoresDownloaded_t__o *)0x0) {
                        Steamworks_CallResult<LeaderboardScoresDownloaded_t>__Set
                                  (pSVar3,SVar8,pSVar9,
                                   (MethodInfo_EAAE60 *)
                                   Method_Steamworks_CallResult<LeaderboardScoresDownloaded_t>_Set__
                                  );
                        return;
                      }
                    }
                    goto LAB_18066a445;
                  }
                }
              }
            }
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pSVar7 = System_String__Concat
                             (StringLiteral_1999,(System_String_o *)msg[1].klass,StringLiteral_11111
                              ,(MethodInfo *)0x0);
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          Mathk__Log__ICF1633((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
          SVar8 = Steamworks_SteamUserStats__FindLeaderboard
                            ((System_String_o *)msg[1].klass,(MethodInfo *)0x0);
          __this_03 = (Steamworks_CallResult_LeaderboardFindResult_t__o *)
                      thunk_FUN_1802f0450(Steamworks_CallResult<LeaderboardFindResult_t>_TypeInfo);
          Steamworks_CallResult<LeaderboardFindResult_t>___ctor
                    (__this_03,(Steamworks_CallResult_APIDispatchDelegate_T__o *)0x0,
                     (MethodInfo_EAB060 *)
                     Method_Steamworks_CallResult<LeaderboardFindResult_t>__ctor__);
          pSVar9 = (Steamworks_CallResult_APIDispatchDelegate_T__o *)
                   thunk_FUN_1802f0450(
                                      Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>_TypeInfo
                                      );
          Steamworks_CallResult_APIDispatchDelegate<LeaderboardFindResult_t>___ctor();
          if (__this_03 != (Steamworks_CallResult_LeaderboardFindResult_t__o *)0x0) {
            Steamworks_CallResult<LeaderboardFindResult_t>__Set
                      (__this_03,SVar8,pSVar9,
                       (MethodInfo_EAA9E0 *)
                       Method_Steamworks_CallResult<LeaderboardFindResult_t>_Set__);
            return;
          }
        }
      }
    }
    else {
      pvVar2 = msg[1].monitor;
      __this_02 = (System_Collections_Generic_List_int__o *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                (__this_02,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
      if (pvVar2 != (void *)0x0) {
        (**(code **)((longlong)pvVar2 + 0x18))
                  (*(undefined8 *)((longlong)pvVar2 + 0x40),__this_02,msg[1].klass,
                   *(undefined8 *)((longlong)pvVar2 + 0x28));
        return;
      }
    }
  }
LAB_18066a3f9:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: private void OnLeaderboardUploadResult(LeaderboardScoreUploaded_t pCallback, bool failure) { } | RVA 0x66B160 | VA 0x18066B160 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$OnLeaderboardUploadResult ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__OnLeaderboardUploadResult
               (Toybox_Port_SteamLeaderboard_o *__this,
               Steamworks_LeaderboardScoreUploaded_t_o *pCallback,bool failure,MethodInfo *method)

{
  undefined8 uVar1;
  code *pcVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  longlong lVar4;
  System_String_o *message;
  undefined8 uVar5;
  undefined auStackX_18 [16];
  int32_t iStack_38;
  undefined4 uStack_34;
  undefined4 auStack_30 [10];
  
  if (DAT_183443067 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&StringLiteral_9320);
    FUN_1802b54c0(&StringLiteral_9327);
    DAT_183443067 = '\x01';
  }
  if (failure) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_9320,(MethodInfo *)0x0);
    return;
  }
  args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,4);
  iStack_38 = (pCallback->fields).m_nScore;
  pIVar3 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,&iStack_38);
  if (args == (System_Object_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if (pIVar3 != (Il2CppObject *)0x0) {
    lVar4 = thunk_FUN_1802ef2d0(pIVar3,(((args->obj).klass)->_1).element_class);
    if (lVar4 == 0) {
      uVar5 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  if (*(int *)&args->max_length != 0) {
    args->m_Items[0] = pIVar3;
    thunk_FUN_180331db0(args->m_Items,pIVar3);
    auStackX_18[0] = (undefined)*(undefined4 *)&pCallback->fields;
    pIVar3 = (Il2CppObject *)il2cpp_value_box(_DAT_183458098,auStackX_18);
    if (pIVar3 != (Il2CppObject *)0x0) {
      lVar4 = thunk_FUN_1802ef2d0(pIVar3,(((args->obj).klass)->_1).element_class);
      if (lVar4 == 0) {
        uVar5 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar5,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
    }
    if (1 < *(uint *)&args->max_length) {
      args->m_Items[1] = pIVar3;
      thunk_FUN_180331db0(args->m_Items + 1,pIVar3);
      uVar5._0_4_ = (pCallback->fields).m_nGlobalRankNew;
      uVar5._4_4_ = (pCallback->fields).m_nGlobalRankPrevious;
      uStack_34 = (undefined4)((ulonglong)uVar5 >> 0x20);
      pIVar3 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,&uStack_34);
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = thunk_FUN_1802ef2d0(pIVar3,(((args->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar5,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
      }
      if (2 < *(uint *)&args->max_length) {
        args->m_Items[2] = pIVar3;
        thunk_FUN_180331db0(args->m_Items + 2,pIVar3);
        uVar1._0_4_ = (pCallback->fields).m_nGlobalRankNew;
        uVar1._4_4_ = (pCallback->fields).m_nGlobalRankPrevious;
        auStack_30[0] = (undefined4)uVar1;
        pIVar3 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStack_30);
        if (pIVar3 != (Il2CppObject *)0x0) {
          lVar4 = thunk_FUN_1802ef2d0(pIVar3,(((args->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar5 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar5,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        if (3 < *(uint *)&args->max_length) {
          args->m_Items[3] = pIVar3;
          thunk_FUN_180331db0(args->m_Items + 3,pIVar3);
          message = System_String__Format(StringLiteral_9327,args,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: private void OnLeaderboardFindResult(int idx, LeaderboardFindResult_t pCallback, bool failure) { } | RVA 0x66ADB0 | VA 0x18066ADB0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$OnLeaderboardFindResult ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__OnLeaderboardFindResult
               (Toybox_Port_SteamLeaderboard_o *__this,int32_t idx,
               Steamworks_LeaderboardFindResult_t_o *pCallback,bool failure,MethodInfo *method)

{
  Steamworks_SteamLeaderboard_t_array *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields)._lbs;
  if (pSVar1 == (Steamworks_SteamLeaderboard_t_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  if ((uint)idx < *(uint *)&pSVar1->max_length) {
    pSVar1->m_Items[idx].fields.m_SteamLeaderboard =
         (pCallback->fields).m_hSteamLeaderboard.fields.m_SteamLeaderboard;
    return;
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: private void OnLeaderboardScoresDownloaded(LeaderboardScoresDownloaded_t pCallback, bool bIOFailure) { } | RVA 0x66ADE0 | VA 0x18066ADE0 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$OnLeaderboardScoresDownloaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__OnLeaderboardScoresDownloaded
               (Toybox_Port_SteamLeaderboard_o *__this,
               Steamworks_LeaderboardScoresDownloaded_t_o *pCallback,bool bIOFailure,
               MethodInfo *method)

{
  int32_t *piVar1;
  LBEntry_o *pLVar2;
  uint uVar3;
  System_Collections_Generic_List_LBEntry__o *__this_00;
  LBEntry_array *pLVar4;
  UnityMainThreadDispatcher_o *__this_01;
  code *pcVar5;
  undefined auVar6 [16];
  MethodInfo *pMVar7;
  int32_t iVar8;
  Il2CppObject *msg;
  System_Collections_Generic_List_int__o *__this_02;
  undefined8 uVar9;
  System_String_o *pSVar10;
  System_Action_o *__this_03;
  int32_t iVar11;
  int32_t index;
  undefined7 in_register_00000081;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined auStack_80 [8];
  undefined auStack_78 [4];
  undefined auStack_74 [4];
  System_Int32_array *pSStack_70;
  undefined auStack_68 [16];
  undefined auStack_58 [16];
  undefined auStack_48 [8];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int32_t iStack_38;
  int32_t iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_183443068 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo,pCallback,CONCAT71(in_register_00000081,bIOFailure));
    FUN_1802b54c0(&int___TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass24_0_<OnLeaderboardScoresDownloaded>b__0__
                 );
    FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_<>c__DisplayClass24_0_TypeInfo);
    FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
    DAT_183443068 = '\x01';
  }
  auStack_68 = ZEXT816(0);
  auStack_58 = ZEXT816(0);
  _auStack_78 = ZEXT816(0);
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_<>c__DisplayClass24_0_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = (Il2CppClass *)__this;
    thunk_FUN_180331db0(msg + 1,__this);
    (__this->fields)._lbEntries.fields.m_SteamLeaderboardEntries =
         (pCallback->fields).m_hSteamLeaderboardEntries.fields.m_SteamLeaderboardEntries;
    __this_02 = (System_Collections_Generic_List_int__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              (__this_02,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
    msg[1].monitor = __this_02;
    thunk_FUN_180331db0(&msg[1].monitor,__this_02);
    index = 0;
    iStack_98 = (int)*(undefined8 *)&(pCallback->fields).m_cEntryCount;
    if (0 < iStack_98) {
      do {
        auVar6._8_8_ = 0;
        auVar6._0_8_ = pSStack_70;
        _auStack_78 = auVar6 << 0x40;
        uVar9 = FUN_1802b4870(int___TypeInfo,0x30);
        pSStack_70 = (System_Int32_array *)uVar9;
        thunk_FUN_180331db0(&pSStack_70,uVar9);
        Steamworks_SteamUserStats__GetDownloadedLeaderboardEntry
                  ((Steamworks_SteamLeaderboardEntries_t_o)
                   (__this->fields)._lbEntries.fields.m_SteamLeaderboardEntries,index,
                   (Steamworks_LeaderboardEntry_t_o *)auStack_68,pSStack_70,0x30,(MethodInfo *)0x0);
        pSVar10 = Steamworks_SteamFriends__GetFriendPersonaName
                            ((Steamworks_CSteamID_o)auStack_68._0_8_,(MethodInfo *)0x0);
        thunk_FUN_180331db0(auStack_80);
        iVar11 = auStack_68._8_4_;
        auStack_78 = (undefined  [4])auStack_68._12_4_;
        iVar8 = Steamworks_SteamFriends__GetSmallFriendAvatar
                          ((Steamworks_CSteamID_o)auStack_68._0_8_,(MethodInfo *)0x0);
        auVar6 = _auStack_78;
        pMVar7 = Method_System_Collections_Generic_List<LBEntry>_Add__;
        auStack_74 = (undefined  [4])iVar8;
        __this_00 = (System_Collections_Generic_List_LBEntry__o *)msg[1].monitor;
        if (__this_00 == (System_Collections_Generic_List_LBEntry__o *)0x0) goto LAB_18066b146;
        piVar1 = &(__this_00->fields)._version;
        *piVar1 = *piVar1 + 1;
        pLVar4 = (__this_00->fields)._items;
        if (pLVar4 == (LBEntry_array *)0x0) goto LAB_18066b146;
        uVar3 = (__this_00->fields)._size;
        uStack_a0 = SUB84(pSVar10,0);
        uStack_9c = (undefined4)((ulonglong)pSVar10 >> 0x20);
        uStack_90 = auVar6._8_4_;
        uStack_8c = auVar6._12_4_;
        if (uVar3 < *(uint *)&pLVar4->max_length) {
          (__this_00->fields)._size = uVar3 + 1;
          if (*(uint *)&pLVar4->max_length <= uVar3) {
            FUN_1802b5700();
            pcVar5 = (code *)swi(3);
            (*pcVar5)();
            return;
          }
          pLVar2 = pLVar4->m_Items + (int)uVar3;
          (pLVar2->fields).Rank = iVar11;
          *(undefined4 *)&(pLVar2->fields).field_0x4 = 0;
          *(undefined4 *)&(pLVar2->fields).Name = uStack_a0;
          *(undefined4 *)((longlong)&(pLVar2->fields).Name + 4) = uStack_9c;
          piVar1 = &pLVar4->m_Items[(int)uVar3].fields.Score;
          *piVar1 = (int32_t)auStack_78;
          piVar1[1] = iVar8;
          piVar1[2] = uStack_90;
          piVar1[3] = uStack_8c;
          thunk_FUN_180331db0(&pLVar4->m_Items[(int)uVar3].fields.Name,0);
        }
        else {
          uStack_40 = uStack_a0;
          uStack_3c = uStack_9c;
          iStack_38 = (int32_t)auStack_78;
          uStack_30 = uStack_90;
          uStack_2c = uStack_8c;
          auStack_48._0_4_ = iVar11;
          auStack_48._4_4_ = 0;
          iStack_34 = iVar8;
          System_Collections_Generic_List<LBEntry>__AddWithResize
                    (__this_00,(LBEntry_o *)auStack_48,
                     (MethodInfo_13BFC90 *)pMVar7->klass->rgctx_data[0xe].method);
        }
        index = index + 1;
        iStack_98 = (int)*(undefined8 *)&(pCallback->fields).m_cEntryCount;
      } while (index < iStack_98);
    }
    if (*(int *)&(UnityMainThreadDispatcher_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(UnityMainThreadDispatcher_TypeInfo);
    }
    __this_01 = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
    __this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_03,msg,
               (intptr_t)
               Method_Toybox_Port_SteamLeaderboard_<>c__DisplayClass24_0_<OnLeaderboardScoresDownloaded>b__0__
               ,(MethodInfo *)0x0);
    if (__this_01 != (UnityMainThreadDispatcher_o *)0x0) {
      UnityMainThreadDispatcher__Enqueue(__this_01,__this_03,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18066b146:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Toybox.Port.SteamLeaderboard :: public Texture2D GetSteamImageAsTexture2D(int iImage) { } | RVA 0x66A980 | VA 0x18066A980 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$GetSteamImageAsTexture2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_o *
Toybox_Port_SteamLeaderboard__GetSteamImageAsTexture2D
          (Toybox_Port_SteamLeaderboard_o *__this,int32_t iImage,MethodInfo *method)

{
  code *pcVar1;
  uint32_t width;
  uint32_t height;
  bool bVar2;
  System_Byte_array *pubDest;
  UnityEngine_Texture2D_o *pUVar3;
  uint32_t auStackX_10 [2];
  uint32_t auStackX_20 [2];
  
  if (DAT_183443069 == '\0') {
    FUN_1802b54c0(&byte___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_183443069 = '\x01';
  }
  pUVar3 = (UnityEngine_Texture2D_o *)0x0;
  auStackX_10[0] = 0;
  auStackX_20[0] = 0;
  bVar2 = Steamworks_SteamUtils__GetImageSize(iImage,auStackX_10,auStackX_20,(MethodInfo *)0x0);
  if (bVar2) {
    pubDest = (System_Byte_array *)
              FUN_1802b4870(byte___TypeInfo,auStackX_20[0] * auStackX_10[0] * 4);
    bVar2 = Steamworks_SteamUtils__GetImageRGBA
                      (iImage,pubDest,auStackX_20[0] * auStackX_10[0] * 4,(MethodInfo *)0x0);
    height = auStackX_20[0];
    width = auStackX_10[0];
    if (bVar2) {
      pUVar3 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
      UnityEngine_Texture2D___ctor(pUVar3,width,height,4,false,true,(MethodInfo *)0x0);
      if (pUVar3 == (UnityEngine_Texture2D_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        pUVar3 = (UnityEngine_Texture2D_o *)(*pcVar1)();
        return pUVar3;
      }
      UnityEngine_Texture2D__LoadRawTextureData(pUVar3,pubDest,(MethodInfo *)0x0);
      UnityEngine_Texture2D__Apply(pUVar3,(MethodInfo *)0x0);
    }
  }
  return pUVar3;
}

/* ==================== Toybox.Port.SteamLeaderboard :: private void OnAvatarImageLoaded(AvatarImageLoaded_t pCallback) { } | RVA 0x66AB70 | VA 0x18066AB70 | Ghidra 函数: Toybox.Port.SteamLeaderboard$$OnAvatarImageLoaded ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard__OnAvatarImageLoaded
               (Toybox_Port_SteamLeaderboard_o *__this,Steamworks_AvatarImageLoaded_t_o *pCallback,
               MethodInfo *method)

{
  code *pcVar1;
  int iVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  undefined4 auStackX_20 [2];
  uint64_t uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int32_t iStack_18;
  int32_t iStack_14;
  
  if (DAT_18344306a == '\0') {
    FUN_1802b54c0(&Steamworks_CSteamID_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_3826);
    FUN_1802b54c0(&StringLiteral_3868);
    FUN_1802b54c0(&StringLiteral_11066);
    DAT_18344306a = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,10);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = StringLiteral_11066;
      thunk_FUN_180331db0(values->m_Items);
      auStackX_20[0] = 0x14e;
      pSVar3 = System_Int32__ToString((int32_t)auStackX_20,(MethodInfo *)0x0);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = pSVar3;
        thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = StringLiteral_3826;
          thunk_FUN_180331db0(values->m_Items + 2);
          uStack_20 = *(undefined4 *)&(pCallback->fields).m_steamID.fields.m_SteamID;
          uStack_1c = *(undefined4 *)((longlong)&(pCallback->fields).m_steamID.fields.m_SteamID + 4)
          ;
          uStack_28 = (pCallback->fields).m_steamID.fields.m_SteamID;
          iStack_18 = (pCallback->fields).m_iImage;
          iStack_14 = (pCallback->fields).m_iWide;
          if (*(int *)&(Steamworks_CSteamID_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar3 = Steamworks_CSteamID__ToString__ICF6
                             ((Steamworks_CSteamID_o)&uStack_28,(MethodInfo *)0x0);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = pSVar3;
            thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = StringLiteral_3868;
              thunk_FUN_180331db0(values->m_Items + 4);
              iVar2 = (int)pCallback;
              pSVar3 = System_Int32__ToString(iVar2 + 8,(MethodInfo *)0x0);
              if (5 < *(uint *)&values->max_length) {
                values->m_Items[5] = pSVar3;
                thunk_FUN_180331db0(values->m_Items + 5,pSVar3);
                if (6 < *(uint *)&values->max_length) {
                  values->m_Items[6] = StringLiteral_3868;
                  thunk_FUN_180331db0(values->m_Items + 6);
                  pSVar3 = System_Int32__ToString(iVar2 + 0xc,(MethodInfo *)0x0);
                  if (7 < *(uint *)&values->max_length) {
                    values->m_Items[7] = pSVar3;
                    thunk_FUN_180331db0(values->m_Items + 7,pSVar3);
                    if (8 < *(uint *)&values->max_length) {
                      values->m_Items[8] = StringLiteral_3868;
                      thunk_FUN_180331db0(values->m_Items + 8);
                      pSVar3 = System_Int32__ToString(iVar2 + 0x10,(MethodInfo *)0x0);
                      if (9 < *(uint *)&values->max_length) {
                        values->m_Items[9] = pSVar3;
                        thunk_FUN_180331db0(values->m_Items + 9);
                        pSVar3 = System_String__Concat(values,(MethodInfo *)0x0);
                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        Mathk__Log__ICF1633((Il2CppObject *)pSVar3,(MethodInfo *)0x0);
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

/* ==================== SteamLeaderboard.<>c__DisplayClass12_0 :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SteamLeaderboard.<>c__DisplayClass12_0 :: internal void <OnSteamManagerInitialize>g__lbFindCallback|0(LeaderboardFindResult_t pCallback, bool failure) { } | RVA 0x66CAB0 | VA 0x18066CAB0 | Ghidra 函数: Toybox.Port.SteamLeaderboard.<>c__DisplayClass12_0$$<OnSteamManagerInitialize>g__lbFindCallback|0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard_<>c__DisplayClass12_0__<OnSteamManagerInitialize>g__lbFindCallback_0
               (Toybox_Port_SteamLeaderboard___c__DisplayClass12_0_o *__this,
               Steamworks_LeaderboardFindResult_t_o *pCallback,bool failure,MethodInfo *method)

{
  uint uVar1;
  Toybox_Port_SteamLeaderboard_o *pTVar2;
  Steamworks_SteamLeaderboard_t_array *pSVar3;
  code *pcVar4;
  
  pTVar2 = (__this->fields).__4__this;
  if (pTVar2 != (Toybox_Port_SteamLeaderboard_o *)0x0) {
    pSVar3 = (pTVar2->fields)._lbs;
    if (pSVar3 != (Steamworks_SteamLeaderboard_t_array *)0x0) {
      uVar1 = (__this->fields).lbIdx;
      if (uVar1 < *(uint *)&pSVar3->max_length) {
        pSVar3->m_Items[(int)uVar1].fields.m_SteamLeaderboard =
             (pCallback->fields).m_hSteamLeaderboard.fields.m_SteamLeaderboard;
        return;
      }
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SteamLeaderboard.<>c__DisplayClass17_0 :: internal void <PostScore>g__lbFindCallback|0(LeaderboardFindResult_t pCallback, bool failure) { } | RVA 0x66CB00 | VA 0x18066CB00 | Ghidra 函数: Toybox.Port.SteamLeaderboard.<>c__DisplayClass17_0$$<PostScore>g__lbFindCallback|0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard_<>c__DisplayClass17_0__<PostScore>g__lbFindCallback_0
               (Toybox_Port_SteamLeaderboard___c__DisplayClass17_0_o *__this,
               Steamworks_LeaderboardFindResult_t_o *pCallback,bool failure,MethodInfo *method)

{
  Toybox_Port_SteamLeaderboard_o *pTVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  code *pcVar2;
  undefined7 in_register_00000081;
  
  if (DAT_18344306b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_Add__,
                  pCallback,CONCAT71(in_register_00000081,failure));
    DAT_18344306b = '\x01';
  }
  pTVar1 = (__this->fields).__4__this;
  if ((pTVar1 != (Toybox_Port_SteamLeaderboard_o *)0x0) &&
     (__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                  (pTVar1->fields)._customFoundLbs,
     __this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
    System_Collections_Generic_Dictionary<object,_SteamLeaderboard_t>__Add
              (__this_00,(Il2CppObject *)(__this->fields).lbID,
               (Steamworks_SteamLeaderboard_t_o)
               (pCallback->fields).m_hSteamLeaderboard.fields.m_SteamLeaderboard,
               (MethodInfo_1012660 *)
               Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_Add__);
    pTVar1 = (__this->fields).__4__this;
    if (pTVar1 != (Toybox_Port_SteamLeaderboard_o *)0x0) {
      Toybox_Port_SteamLeaderboard__PostScore
                (pTVar1,(__this->fields).lbID,(__this->fields).score,(__this->fields).extraData,
                 (__this->fields).sortMethod,(__this->fields).displayType,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SteamLeaderboard.<>c__DisplayClass20_0 :: internal void <FetchLBEntries>g__lbStrCallback|0(List<LBEntry> list, string lbName) { } | RVA 0x66CBA0 | VA 0x18066CBA0 | Ghidra 函数: Toybox.Port.SteamLeaderboard.<>c__DisplayClass20_0$$<FetchLBEntries>g__lbStrCallback|0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard_<>c__DisplayClass20_0__<FetchLBEntries>g__lbStrCallback_0
               (Toybox_Port_SteamLeaderboard___c__DisplayClass20_0_o *__this,
               System_Collections_Generic_List_LBEntry__o *list,System_String_o *lbName,
               MethodInfo *method)

{
  System_Action_List_LBEntry___LBType__o *pSVar1;
  code *pcVar2;
  
  pSVar1 = (__this->fields).callback;
  if (pSVar1 != (System_Action_List_LBEntry___LBType__o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018066cbc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,list,(__this->fields).t,
               (pSVar1->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SteamLeaderboard.<>c__DisplayClass21_0 :: internal void <FetchLBEntries>g__lbFindCallback|0(LeaderboardFindResult_t pCallback, bool failure) { } | RVA 0x66CBD0 | VA 0x18066CBD0 | Ghidra 函数: Toybox.Port.SteamLeaderboard.<>c__DisplayClass21_0$$<FetchLBEntries>g__lbFindCallback|0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard_<>c__DisplayClass21_0__<FetchLBEntries>g__lbFindCallback_0
               (Toybox_Port_SteamLeaderboard___c__DisplayClass21_0_o *__this,
               Steamworks_LeaderboardFindResult_t_o *pCallback,bool failure,MethodInfo *method)

{
  Toybox_Port_SteamLeaderboard_o *pTVar1;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
  System_Action_List_LBEntry___string__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  System_String_o *msg;
  System_Collections_Generic_List_int__o *__this_02;
  
  if (DAT_18344306c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_ContainsKey__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LBEntry>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<LBEntry>_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_11104);
    FUN_1802b54c0(&StringLiteral_2017);
    DAT_18344306c = '\x01';
  }
  if (failure) {
    msg = System_String__Concat
                    (StringLiteral_2017,(__this->fields).lbID,StringLiteral_11104,(MethodInfo *)0x0)
    ;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).callback;
    __this_02 = (System_Collections_Generic_List_int__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<LBEntry>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              (__this_02,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<LBEntry>__ctor__);
    if (pSVar2 != (System_Action_List_LBEntry___string__o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018066cd7d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(pSVar2->fields).super.super.invoke_impl)
                ((pSVar2->fields).super.super.method_code,__this_02,(__this->fields).lbID,
                 (pSVar2->fields).super.super.method);
      return;
    }
  }
  else {
    pTVar1 = (__this->fields).__4__this;
    if ((pTVar1 != (Toybox_Port_SteamLeaderboard_o *)0x0) &&
       (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                    (pTVar1->fields)._customFoundLbs,
       __this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
      bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                        (__this_00,(Il2CppObject *)(__this->fields).lbID,
                         (MethodInfo_FF1420 *)
                         Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_ContainsKey__
                        );
      if (!bVar4) {
        pTVar1 = (__this->fields).__4__this;
        if ((pTVar1 == (Toybox_Port_SteamLeaderboard_o *)0x0) ||
           (__this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                        (pTVar1->fields)._customFoundLbs,
           __this_01 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0))
        goto LAB_18066cd80;
        System_Collections_Generic_Dictionary<object,_SteamLeaderboard_t>__Add
                  (__this_01,(Il2CppObject *)(__this->fields).lbID,
                   (Steamworks_SteamLeaderboard_t_o)
                   (pCallback->fields).m_hSteamLeaderboard.fields.m_SteamLeaderboard,
                   (MethodInfo_1012660 *)
                   Method_System_Collections_Generic_Dictionary<string,_SteamLeaderboard_t>_Add__);
      }
      pTVar1 = (__this->fields).__4__this;
      if (pTVar1 != (Toybox_Port_SteamLeaderboard_o *)0x0) {
        Toybox_Port_SteamLeaderboard__FetchLBEntries
                  (pTVar1,(__this->fields).lbID,(__this->fields).filt,(__this->fields).rangeStart,
                   (__this->fields).rangeEnd,(__this->fields).callback,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18066cd80:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== SteamLeaderboard.<>c__DisplayClass24_0 :: internal void <OnLeaderboardScoresDownloaded>b__0() { } | RVA 0x66CD90 | VA 0x18066CD90 | Ghidra 函数: Toybox.Port.SteamLeaderboard.<>c__DisplayClass24_0$$<OnLeaderboardScoresDownloaded>b__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Toybox_Port_SteamLeaderboard_<>c__DisplayClass24_0__<OnLeaderboardScoresDownloaded>b__0
               (Toybox_Port_SteamLeaderboard___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  Toybox_Port_SteamLeaderboard_o *pTVar1;
  System_Action_List_LBEntry___string__o *pSVar2;
  code *pcVar3;
  
  pTVar1 = (__this->fields).__4__this;
  if ((pTVar1 != (Toybox_Port_SteamLeaderboard_o *)0x0) &&
     (pSVar2 = (pTVar1->fields)._lbDownloadCallback,
     pSVar2 != (System_Action_List_LBEntry___string__o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018066cdc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar2->fields).super.super.invoke_impl)
              ((pSVar2->fields).super.super.method_code,(__this->fields).results,
               (pTVar1->fields)._pendingLBId,(pSVar2->fields).super.super.method);
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}
