/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseUIMgr :: private void Awake() { } | RVA 0x4F9D30 | VA 0x1804F9D30 | Ghidra 函数: BaseUIMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUIMgr__Awake(BaseUIMgr_o *__this,MethodInfo *method)

{
  BaseUI_o *__this_00;
  BuildUI_o *__this_01;
  WorkerUI_o *__this_02;
  DialogUI_o *__this_03;
  CharSelectUI_o *__this_04;
  LevelSelectUI_o *__this_05;
  BasePauseUI_o *__this_06;
  CharStatsUI_o *__this_07;
  UpgradeBuildingUI_o *__this_08;
  BaseHoverPopup_o *__this_09;
  HarvestSummaryUI_o *__this_10;
  MarketUI_o *__this_11;
  MasseuseUI_o *__this_12;
  BaseReturnUI_o *__this_13;
  AssignWorkerUI_o *__this_14;
  BaseSettingsUI_o *__this_15;
  MaskedFTUEOverlay_o *__this_16;
  ControllerCursorUI_o *__this_17;
  LoadoutUI_o *__this_18;
  GameCheatUI_o *__this_19;
  ItemUnlockUI_o *__this_20;
  EncyclopediaUI_o *pEVar1;
  TouchControlsUI_o *__this_21;
  GameTutUI_o *pGVar2;
  LeaderboardUI_o *__this_22;
  FullScreenMessageUI_o *__this_23;
  TwitchVoteUI_o *__this_24;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (DAT_183442585 == '\0') {
    FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BasePauseUI_TypeInfo);
    FUN_1802b54c0(&BaseReturnUI_TypeInfo);
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    FUN_1802b54c0(&BaseUIMgr_TypeInfo);
    FUN_1802b54c0(&BaseUI_TypeInfo);
    FUN_1802b54c0(&BuildUI_TypeInfo);
    FUN_1802b54c0(&CharSelectUI_TypeInfo);
    FUN_1802b54c0(&CharStatsUI_TypeInfo);
    FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
    FUN_1802b54c0(&GameCheatUI_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&HarvestSummaryUI_TypeInfo);
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    FUN_1802b54c0(&ItemUnlockUI_TypeInfo);
    FUN_1802b54c0(&LeaderboardUI_TypeInfo);
    FUN_1802b54c0(&LevelSelectUI_TypeInfo);
    FUN_1802b54c0(&LoadoutUI_TypeInfo);
    FUN_1802b54c0(&MarketUI_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&MasseuseUI_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    FUN_1802b54c0(&TwitchVoteUI_TypeInfo);
    FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
    FUN_1802b54c0(&WorkerUI_TypeInfo);
    DAT_183442585 = '\x01';
  }
  BaseUIMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BaseUIMgr_TypeInfo->static_fields,__this);
  BaseUI_TypeInfo->static_fields->I = (__this->fields).Base;
  thunk_FUN_180331db0(BaseUI_TypeInfo->static_fields);
  __this_00 = (__this->fields).Base;
  if (__this_00 != (BaseUI_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,true,(MethodInfo *)0x0);
      BuildUI_TypeInfo->static_fields->I = (__this->fields).Build;
      thunk_FUN_180331db0(BuildUI_TypeInfo->static_fields);
      __this_01 = (__this->fields).Build;
      if (__this_01 != (BuildUI_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
          WorkerUI_TypeInfo->static_fields->I = (__this->fields).Worker;
          thunk_FUN_180331db0(WorkerUI_TypeInfo->static_fields);
          __this_02 = (__this->fields).Worker;
          if (__this_02 != (WorkerUI_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
              DialogUI_TypeInfo->static_fields->I = (__this->fields).Dialog;
              thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields);
              __this_03 = (__this->fields).Dialog;
              if (__this_03 != (DialogUI_o *)0x0) {
                pUVar4 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                  CharSelectUI_TypeInfo->static_fields->I = (__this->fields).CharSelect;
                  thunk_FUN_180331db0(CharSelectUI_TypeInfo->static_fields);
                  __this_04 = (__this->fields).CharSelect;
                  if (__this_04 != (CharSelectUI_o *)0x0) {
                    pUVar4 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                      LevelSelectUI_TypeInfo->static_fields->I = (__this->fields).LevelSelect;
                      thunk_FUN_180331db0(LevelSelectUI_TypeInfo->static_fields);
                      __this_05 = (__this->fields).LevelSelect;
                      if (__this_05 != (LevelSelectUI_o *)0x0) {
                        pUVar4 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0);
                        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                          BasePauseUI_TypeInfo->static_fields->I = (__this->fields).Pause;
                          thunk_FUN_180331db0(BasePauseUI_TypeInfo->static_fields);
                          __this_06 = (__this->fields).Pause;
                          if (__this_06 != (BasePauseUI_o *)0x0) {
                            pUVar4 = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)__this_06,
                                                (MethodInfo *)0x0);
                            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                              CharStatsUI_TypeInfo->static_fields->I = (__this->fields).CharStats;
                              thunk_FUN_180331db0(CharStatsUI_TypeInfo->static_fields);
                              __this_07 = (__this->fields).CharStats;
                              if (__this_07 != (CharStatsUI_o *)0x0) {
                                pUVar4 = UnityEngine_Component__get_gameObject
                                                   ((UnityEngine_Component_o *)__this_07,
                                                    (MethodInfo *)0x0);
                                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                                  UpgradeBuildingUI_TypeInfo->static_fields->I =
                                       (__this->fields).Building;
                                  thunk_FUN_180331db0(UpgradeBuildingUI_TypeInfo->static_fields);
                                  __this_08 = (__this->fields).Building;
                                  if (__this_08 != (UpgradeBuildingUI_o *)0x0) {
                                    pUVar4 = UnityEngine_Component__get_gameObject
                                                       ((UnityEngine_Component_o *)__this_08,
                                                        (MethodInfo *)0x0);
                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar4,false,(MethodInfo *)0x0);
                                      BaseHoverPopup_TypeInfo->static_fields->I =
                                           (__this->fields).HovPopup;
                                      thunk_FUN_180331db0(BaseHoverPopup_TypeInfo->static_fields);
                                      HoverPopup_TypeInfo->static_fields->I =
                                           (HoverPopup_o *)(__this->fields).HovPopup;
                                      thunk_FUN_180331db0(HoverPopup_TypeInfo->static_fields);
                                      __this_09 = (__this->fields).HovPopup;
                                      if (__this_09 != (BaseHoverPopup_o *)0x0) {
                                        pUVar4 = UnityEngine_Component__get_gameObject
                                                           ((UnityEngine_Component_o *)__this_09,
                                                            (MethodInfo *)0x0);
                                        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                          UnityEngine_GameObject__SetActive
                                                    (pUVar4,false,(MethodInfo *)0x0);
                                          HarvestSummaryUI_TypeInfo->static_fields->I =
                                               (__this->fields).HarvestSummary;
                                          thunk_FUN_180331db0(HarvestSummaryUI_TypeInfo->
                                                              static_fields);
                                          __this_10 = (__this->fields).HarvestSummary;
                                          if (__this_10 != (HarvestSummaryUI_o *)0x0) {
                                            pUVar4 = UnityEngine_Component__get_gameObject
                                                               ((UnityEngine_Component_o *)__this_10
                                                                ,(MethodInfo *)0x0);
                                            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                              UnityEngine_GameObject__SetActive
                                                        (pUVar4,false,(MethodInfo *)0x0);
                                              MarketUI_TypeInfo->static_fields->I =
                                                   (__this->fields).Market;
                                              thunk_FUN_180331db0(MarketUI_TypeInfo->static_fields);
                                              __this_11 = (__this->fields).Market;
                                              if (__this_11 != (MarketUI_o *)0x0) {
                                                pUVar4 = UnityEngine_Component__get_gameObject
                                                                   ((UnityEngine_Component_o *)
                                                                    __this_11,(MethodInfo *)0x0);
                                                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                  UnityEngine_GameObject__SetActive
                                                            (pUVar4,false,(MethodInfo *)0x0);
                                                  MasseuseUI_TypeInfo->static_fields->I =
                                                       (__this->fields).Masseuse;
                                                  thunk_FUN_180331db0(MasseuseUI_TypeInfo->
                                                                      static_fields);
                                                  __this_12 = (__this->fields).Masseuse;
                                                  if (__this_12 != (MasseuseUI_o *)0x0) {
                                                    pUVar4 = UnityEngine_Component__get_gameObject
                                                                       ((UnityEngine_Component_o *)
                                                                        __this_12,(MethodInfo *)0x0)
                                                    ;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar4,false,(MethodInfo *)0x0);
                                                      BaseReturnUI_TypeInfo->static_fields->I =
                                                           (__this->fields).BaseReturn;
                                                      thunk_FUN_180331db0(BaseReturnUI_TypeInfo->
                                                                          static_fields);
                                                      __this_13 = (__this->fields).BaseReturn;
                                                      if (__this_13 != (BaseReturnUI_o *)0x0) {
                                                        pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_13,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    AssignWorkerUI_TypeInfo->static_fields->I =
                                                         (__this->fields).AssignWorker;
                                                    thunk_FUN_180331db0(AssignWorkerUI_TypeInfo->
                                                                        static_fields);
                                                    __this_14 = (__this->fields).AssignWorker;
                                                    if (__this_14 != (AssignWorkerUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )__this_14,
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        BaseSettingsUI_TypeInfo->static_fields->I =
                                                             (__this->fields).Settings;
                                                        thunk_FUN_180331db0(BaseSettingsUI_TypeInfo
                                                                            ->static_fields);
                                                        __this_15 = (__this->fields).Settings;
                                                        if (__this_15 != (BaseSettingsUI_o *)0x0) {
                                                          pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_15,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    MaskedFTUEOverlay_TypeInfo->static_fields->I =
                                                         (__this->fields).FTUEOverlay;
                                                    thunk_FUN_180331db0(MaskedFTUEOverlay_TypeInfo->
                                                                        static_fields);
                                                    __this_16 = (__this->fields).FTUEOverlay;
                                                    if (__this_16 != (MaskedFTUEOverlay_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )__this_16,
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        ControllerCursorUI_TypeInfo->static_fields->
                                                        I = (__this->fields).ControllerCursor;
                                                        thunk_FUN_180331db0(
                                                  ControllerCursorUI_TypeInfo->static_fields);
                                                  __this_17 = (__this->fields).ControllerCursor;
                                                  if (__this_17 != (ControllerCursorUI_o *)0x0) {
                                                    pUVar4 = UnityEngine_Component__get_gameObject
                                                                       ((UnityEngine_Component_o *)
                                                                        __this_17,(MethodInfo *)0x0)
                                                    ;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar4,false,(MethodInfo *)0x0);
                                                      LoadoutUI_TypeInfo->static_fields->I =
                                                           (__this->fields).PetSelect;
                                                      thunk_FUN_180331db0(LoadoutUI_TypeInfo->
                                                                          static_fields);
                                                      __this_18 = (__this->fields).PetSelect;
                                                      if (__this_18 != (LoadoutUI_o *)0x0) {
                                                        pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_18,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    GameCheatUI_TypeInfo->static_fields->I =
                                                         (__this->fields).Cheat;
                                                    thunk_FUN_180331db0(GameCheatUI_TypeInfo->
                                                                        static_fields);
                                                    __this_19 = (__this->fields).Cheat;
                                                    if (__this_19 != (GameCheatUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )__this_19,
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        ItemUnlockUI_TypeInfo->static_fields->I =
                                                             (__this->fields).ItemUnlock;
                                                        thunk_FUN_180331db0(ItemUnlockUI_TypeInfo->
                                                                            static_fields);
                                                        __this_20 = (__this->fields).ItemUnlock;
                                                        if (__this_20 != (ItemUnlockUI_o *)0x0) {
                                                          pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_20,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    pEVar1 = (__this->fields).Encyclopedia;
                                                    if (*(int *)&(EncyclopediaUI_TypeInfo->_2).
                                                                 field_0x1c == 0) {
                                                      il2cpp_runtime_class_init
                                                                (EncyclopediaUI_TypeInfo);
                                                    }
                                                    EncyclopediaUI_TypeInfo->static_fields->I =
                                                         pEVar1;
                                                    thunk_FUN_180331db0(EncyclopediaUI_TypeInfo->
                                                                        static_fields);
                                                    pEVar1 = (__this->fields).Encyclopedia;
                                                    if (pEVar1 != (EncyclopediaUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )pEVar1,(MethodInfo *)0x0)
                                                      ;
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        TouchControlsUI_TypeInfo->static_fields->I =
                                                             (__this->fields).TouchControls;
                                                        thunk_FUN_180331db0(TouchControlsUI_TypeInfo
                                                                            ->static_fields);
                                                        __this_21 = (__this->fields).TouchControls;
                                                        if (__this_21 != (TouchControlsUI_o *)0x0) {
                                                          pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_21,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    pGVar2 = (__this->fields).Tut;
                                                    if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c
                                                        == 0) {
                                                      il2cpp_runtime_class_init(GameTutUI_TypeInfo);
                                                    }
                                                    GameTutUI_TypeInfo->static_fields->I = pGVar2;
                                                    thunk_FUN_180331db0(GameTutUI_TypeInfo->
                                                                        static_fields);
                                                    pGVar2 = (__this->fields).Tut;
                                                    if (pGVar2 != (GameTutUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )pGVar2,(MethodInfo *)0x0)
                                                      ;
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        LeaderboardUI_TypeInfo->static_fields->I =
                                                             (__this->fields).LB;
                                                        thunk_FUN_180331db0(LeaderboardUI_TypeInfo->
                                                                            static_fields);
                                                        __this_22 = (__this->fields).LB;
                                                        if (__this_22 != (LeaderboardUI_o *)0x0) {
                                                          pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_22,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    FullScreenMessageUI_TypeInfo->static_fields->I =
                                                         (__this->fields).FullScreenMessage;
                                                    thunk_FUN_180331db0(FullScreenMessageUI_TypeInfo
                                                                        ->static_fields);
                                                    __this_23 = (__this->fields).FullScreenMessage;
                                                    if (__this_23 != (FullScreenMessageUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )__this_23,
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        TwitchVoteUI_TypeInfo->static_fields->I =
                                                             (__this->fields).TwitchVote;
                                                        thunk_FUN_180331db0(TwitchVoteUI_TypeInfo->
                                                                            static_fields);
                                                        __this_24 = (__this->fields).TwitchVote;
                                                        if (__this_24 != (TwitchVoteUI_o *)0x0) {
                                                          pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_24,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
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
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseUIMgr :: private void Start() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseUIMgr :: public void RunEntryPopups() { } | RVA 0x4FA9B0 | VA 0x1804FA9B0 | Ghidra 函数: BaseUIMgr$$RunEntryPopups ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUIMgr__RunEntryPopups(BaseUIMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442586 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442586 = '\x01';
  }
  if (DAT_183442587 == '\0') {
    FUN_1802b54c0(&BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
    DAT_183442587 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== BaseUIMgr :: public IEnumerator<float> _RunEntryPopups() { } | RVA 0x4FAA50 | VA 0x1804FAA50 | Ghidra 函数: BaseUIMgr$$_RunEntryPopups ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseUIMgr___RunEntryPopups(BaseUIMgr_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442587 == '\0') {
    FUN_1802b54c0(&BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
    DAT_183442587 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseUIMgr_<_RunEntryPopups>d__32_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseUIMgr :: public bool IsOverlayActive() { } | RVA 0x4FA840 | VA 0x1804FA840 | Ghidra 函数: BaseUIMgr$$IsOverlayActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUIMgr__IsOverlayActive(BaseUIMgr_o *__this,MethodInfo *method)

{
  DialogUI_o *__this_00;
  BasePauseUI_o *__this_01;
  UpgradeBuildingUI_o *__this_02;
  GameTutUI_o *pGVar1;
  FullScreenMessageUI_o *__this_03;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  
  if (DAT_183442588 == '\0') {
    FUN_1802b54c0(&BasePauseUI_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
    DAT_183442588 = '\x01';
  }
  __this_00 = DialogUI_TypeInfo->static_fields->I;
  if (__this_00 != (DialogUI_o *)0x0) {
    bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_00,(MethodInfo *)0x0);
    if (bVar3) {
      return true;
    }
    __this_01 = BasePauseUI_TypeInfo->static_fields->I;
    if (__this_01 != (BasePauseUI_o *)0x0) {
      bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                        ((UnityEngine_Behaviour_o *)__this_01,(MethodInfo *)0x0);
      if (bVar3) {
        return true;
      }
      __this_02 = UpgradeBuildingUI_TypeInfo->static_fields->I;
      if (__this_02 != (UpgradeBuildingUI_o *)0x0) {
        bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_02,(MethodInfo *)0x0);
        if (bVar3) {
          return true;
        }
        if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GameTutUI_TypeInfo);
        }
        pGVar1 = GameTutUI_TypeInfo->static_fields->I;
        if (pGVar1 != (GameTutUI_o *)0x0) {
          bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pGVar1,(MethodInfo *)0x0);
          if (bVar3) {
            if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(GameTutUI_TypeInfo);
            }
            pGVar1 = GameTutUI_TypeInfo->static_fields->I;
            if (pGVar1 == (GameTutUI_o *)0x0) goto LAB_1804fa9a3;
            if ((pGVar1->fields).IsBtnPressed == false) {
              return true;
            }
          }
          __this_03 = FullScreenMessageUI_TypeInfo->static_fields->I;
          if (__this_03 != (FullScreenMessageUI_o *)0x0) {
            bVar3 = OverlayUI__IsActiveOverlay((OverlayUI_o *)__this_03,(MethodInfo *)0x0);
            return bVar3;
          }
        }
      }
    }
  }
LAB_1804fa9a3:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== BaseUIMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseUIMgr.<_RunEntryPopups>d__32 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseUIMgr.<_RunEntryPopups>d__32 :: private bool MoveNext() { } | RVA 0x502DC0 | VA 0x180502DC0 | Ghidra 函数: BaseUIMgr.<_RunEntryPopups>d__32$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseUIMgr_<_RunEntryPopups>d__32__MoveNext
               (BaseUIMgr___RunEntryPopups_d__32_o *__this,MethodInfo *method)

{
  uint uVar1;
  BaseUIMgr_o *pBVar2;
  LevelData_array *pLVar3;
  System_Collections_Generic_List_LevelData____o *pSVar4;
  DialogUI_o *pDVar5;
  System_Collections_Generic_List_UpgradeInfo__o *pSVar6;
  System_Collections_Generic_List_UpgradeInfo__o *pSVar7;
  ItemUnlockUI_o *pIVar8;
  BaseMgr_o *pBVar9;
  MetaSaveData_o *pMVar10;
  BlueprintInst_array *pBVar11;
  code *pcVar12;
  bool bVar13;
  undefined uVar14;
  int32_t iVar15;
  int32_t iVar16;
  LevelInfo_o *pLVar17;
  LevelData_o *pLVar18;
  LevelData_o *pLVar19;
  BaseTutMgr_o *pBVar20;
  
  if (DAT_183442589 == '\0') {
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&BaseTutMgr_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183442589 = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  switch((__this->fields).__1__state) {
  case 0:
    (__this->fields).__1__state = -1;
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar10 == (MetaSaveData_o *)0x0) ||
       (pLVar3 = (pMVar10->fields).LvlData, pLVar3 == (LevelData_array *)0x0))
    goto code_r0x000180503584;
    uVar1 = (pMVar10->fields).LastLevel;
    if (*(uint *)&pLVar3->max_length <= uVar1) goto code_r0x00018050357e;
    (__this->fields)._lastPlayedLvlData_5__2 = pLVar3->m_Items[(int)uVar1];
    thunk_FUN_180331db0(&(__this->fields)._lastPlayedLvlData_5__2);
    break;
  case 1:
    (__this->fields).__1__state = -1;
    break;
  case 2:
    (__this->fields).__1__state = -1;
    goto code_r0x000180502f73;
  case 3:
    (__this->fields).__1__state = -1;
    goto code_r0x000180503018;
  case 4:
    (__this->fields).__1__state = -1;
    goto code_r0x000180503127;
  case 5:
    (__this->fields).__1__state = -1;
    goto code_r0x000180503269;
  case 6:
    (__this->fields).__1__state = -1;
  default:
    return false;
  }
  pBVar9 = BaseMgr_TypeInfo->static_fields->I;
  if (pBVar9 == (BaseMgr_o *)0x0) {
code_r0x000180503584:
    FUN_1802b5710();
    pcVar12 = (code *)swi(3);
    uVar14 = (*pcVar12)();
    return (bool)uVar14;
  }
  if ((pBVar9->fields).CurState == 0xf) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar10 == (MetaSaveData_o *)0x0) ||
     (pSVar4 = (pMVar10->fields).NGPlusLvlData,
     pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto code_r0x000180503584;
  if (0 < (pSVar4->fields)._size) {
    pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
    bVar13 = BaseTutMgr__IsSeen(pBVar20,8,(MethodInfo *)0x0);
    if (!bVar13) {
      pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
      if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
      BaseTutMgr__Show(pBVar20,8,(MethodInfo *)0x0);
code_r0x000180502f73:
      pDVar5 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar5 == (DialogUI_o *)0x0) goto code_r0x000180503584;
      if ((pDVar5->fields)._isShowing != false) {
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
    bVar13 = BaseTutMgr__IsSeen(pBVar20,0xd,(MethodInfo *)0x0);
    if ((!bVar13) && (bVar13 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0,(MethodInfo *)0x0), bVar13)) {
      pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
      if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
      BaseTutMgr__Show(pBVar20,0xd,(MethodInfo *)0x0);
code_r0x000180503018:
      pDVar5 = DialogUI_TypeInfo->static_fields->I;
      if (pDVar5 == (DialogUI_o *)0x0) goto code_r0x000180503584;
      if ((pDVar5->fields)._isShowing != false) {
        (__this->fields).__1__state = 3;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
  if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
  if ((pMVar10->fields).VersionNum < 3) {
    if ((pBVar2 == (BaseUIMgr_o *)0x0) ||
       (pIVar8 = (pBVar2->fields).ItemUnlock, pIVar8 == (ItemUnlockUI_o *)0x0))
    goto code_r0x000180503584;
    (pIVar8->fields).NewGameVersionNum = 3;
    pIVar8 = (pBVar2->fields).ItemUnlock;
    if (pIVar8 == (ItemUnlockUI_o *)0x0) goto code_r0x000180503584;
    ItemUnlockUI__PopulateNewGameContent(pIVar8,(MethodInfo *)0x0);
    pIVar8 = (pBVar2->fields).ItemUnlock;
    if (((pIVar8 == (ItemUnlockUI_o *)0x0) ||
        (pSVar6 = (pIVar8->fields).NewGameContentList,
        pSVar6 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) ||
       (pSVar7 = (((pBVar2->fields).ItemUnlock)->fields).HiddenNewGameContentList,
       pSVar7 == (System_Collections_Generic_List_UpgradeInfo__o *)0x0)) goto code_r0x000180503584;
    if (0 < (pSVar7->fields)._size + (pSVar6->fields)._size) {
      pBVar9 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
      BaseMgr__SetState(pBVar9,0x16,false,(MethodInfo *)0x0);
code_r0x000180503127:
      pBVar9 = BaseMgr_TypeInfo->static_fields->I;
      if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
      if ((pBVar9->fields).CurState == 0x16) {
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
    (pMVar10->fields).VersionNum = 3;
  }
  pLVar18 = (__this->fields)._lastPlayedLvlData_5__2;
  if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
  if ((pLVar18->fields).DidComplete != false) {
    if ((pLVar18->fields).SawCompletionUnlocks == false) {
      pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
      if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
      if (((pMVar10->fields).LastLevel != 5) && ((pMVar10->fields).LastLevelNGPlus == 0)) {
        if (pBVar2 == (BaseUIMgr_o *)0x0) goto code_r0x000180503584;
        pIVar8 = (pBVar2->fields).ItemUnlock;
        pLVar17 = LevelData__GetInfo((__this->fields)._lastPlayedLvlData_5__2,(MethodInfo *)0x0);
        if (pIVar8 == (ItemUnlockUI_o *)0x0) goto code_r0x000180503584;
        (pIVar8->fields).TgtLvl = pLVar17;
        thunk_FUN_180331db0(&(pIVar8->fields).TgtLvl,pLVar17);
        pIVar8 = (pBVar2->fields).ItemUnlock;
        if (pIVar8 == (ItemUnlockUI_o *)0x0) goto code_r0x000180503584;
        (pIVar8->fields).NewGameVersionNum = -1;
        pBVar9 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
        BaseMgr__SetState(pBVar9,0x16,false,(MethodInfo *)0x0);
        pLVar18 = (__this->fields)._lastPlayedLvlData_5__2;
        if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
        (pLVar18->fields).SawCompletionUnlocks = true;
code_r0x000180503269:
        pBVar9 = BaseMgr_TypeInfo->static_fields->I;
        if (pBVar9 == (BaseMgr_o *)0x0) goto code_r0x000180503584;
        if ((pBVar9->fields).CurState == 0x16) {
          (__this->fields).__1__state = 5;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    pLVar18 = (__this->fields)._lastPlayedLvlData_5__2;
    if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
    if ((pLVar18->fields).SawElevatorReadyToUpgrade == false) {
      bVar13 = DLCUtl__IsDLC((pLVar18->fields).Type,(MethodInfo *)0x0);
      pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
      if (((pMVar10 == (MetaSaveData_o *)0x0) ||
          (pLVar18 = MetaSaveData__GetLatestUnlockedLvlData(pMVar10,bVar13,(MethodInfo *)0x0),
          pLVar18 == (LevelData_o *)0x0)) ||
         (pLVar19 = (__this->fields)._lastPlayedLvlData_5__2, pLVar19 == (LevelData_o *)0x0))
      goto code_r0x000180503584;
      if (((pLVar18->fields).Type == (pLVar19->fields).Type) &&
         ((pLVar18->fields).NGPlusLvl ==
          (((__this->fields)._lastPlayedLvlData_5__2)->fields).NGPlusLvl)) {
        pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
        if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
        pLVar19 = MetaSaveData__GetNextLockedLvlData(pMVar10,bVar13,(MethodInfo *)0x0);
        if (pLVar19 != (LevelData_o *)0x0) {
          iVar15 = LevelData__GetReqPrevLvlCompleted
                             (pLVar19,(pLVar19->fields).NGPlusLvl,(MethodInfo *)0x0);
          iVar16 = LevelData__GetNumCharsCompleted(pLVar18,(MethodInfo *)0x0);
          if ((iVar15 < iVar16) || (iVar15 <= iVar16)) {
            pLVar18 = (__this->fields)._lastPlayedLvlData_5__2;
            if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
            if (((pLVar18->fields).Type == 0) && ((pLVar18->fields).NGPlusLvl == 0)) {
              pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
              if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
              iVar15 = 5;
            }
            else {
              pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
              if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
              iVar15 = 6;
            }
            BaseTutMgr__Show(pBVar20,iVar15,(MethodInfo *)0x0);
            pLVar18 = (__this->fields)._lastPlayedLvlData_5__2;
            if (pLVar18 == (LevelData_o *)0x0) goto code_r0x000180503584;
            (pLVar18->fields).SawElevatorReadyToUpgrade = true;
          }
        }
      }
    }
  }
  pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
  if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
  bVar13 = BaseTutMgr__IsShowing(pBVar20,(MethodInfo *)0x0);
  if (bVar13) goto code_r0x00018050354b;
  pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
  if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
  bVar13 = BaseTutMgr__IsSeen(pBVar20,0,(MethodInfo *)0x0);
  if (bVar13) {
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if ((pMVar10 == (MetaSaveData_o *)0x0) ||
       (pBVar11 = (pMVar10->fields).Blueprints, pBVar11 == (BlueprintInst_array *)0x0))
    goto code_r0x000180503584;
    if (*(uint *)&pBVar11->max_length < 0x4f) {
code_r0x00018050357e:
      FUN_1802b5700();
      pcVar12 = (code *)swi(3);
      uVar14 = (*pcVar12)();
      return (bool)uVar14;
    }
    if (pBVar11->m_Items[0x4e] == (BlueprintInst_o *)0x0) goto code_r0x000180503584;
    if ((pBVar11->m_Items[0x4e]->fields).HasBlueprint == false) goto code_r0x00018050354b;
    pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
    bVar13 = BaseTutMgr__IsSeen(pBVar20,0xc,(MethodInfo *)0x0);
    if (bVar13) goto code_r0x00018050354b;
    pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
    if (pMVar10 == (MetaSaveData_o *)0x0) goto code_r0x000180503584;
    iVar15 = MetaSaveData__GetNumUnlockedChars(pMVar10,(MethodInfo *)0x0);
    pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
    if (1 < iVar15) {
      if (pBVar20 != (BaseTutMgr_o *)0x0) {
        BaseTutMgr__MarkSeen(pBVar20,0xc,(MethodInfo *)0x0);
        (__this->fields).__1__state = 6;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      goto code_r0x000180503584;
    }
    if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
    iVar15 = 0xc;
  }
  else {
    pBVar20 = BaseTutMgr_TypeInfo->static_fields->I;
    if (pBVar20 == (BaseTutMgr_o *)0x0) goto code_r0x000180503584;
    iVar15 = 0;
  }
  BaseTutMgr__Show(pBVar20,iVar15,(MethodInfo *)0x0);
code_r0x00018050354b:
  (__this->fields).__1__state = 6;
  (__this->fields).__2__current = 0.0;
  return true;
}

/* ==================== BaseUIMgr.<_RunEntryPopups>d__32 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseUIMgr.<_RunEntryPopups>d__32 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5035B0 | VA 0x1805035B0 | Ghidra 函数: BaseUIMgr.<_RunEntryPopups>d__32$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseUIMgr_<_RunEntryPopups>d__32__System_Collections_IEnumerator_Reset
               (BaseUIMgr___RunEntryPopups_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseUIMgr_<_RunEntryPopups>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseUIMgr.<_RunEntryPopups>d__32 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501
          (UIUtl__ShakeUI_d__4_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  float afStackX_8 [8];
  
  afStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
  return pIVar1;
}
