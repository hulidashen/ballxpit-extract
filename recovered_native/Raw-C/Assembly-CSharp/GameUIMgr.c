/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GameUIMgr :: private void Awake() { } | RVA 0x527770 | VA 0x180527770 | Ghidra 函数: GameUIMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameUIMgr__Awake(GameUIMgr_o *__this,MethodInfo *method)

{
  GameOverUI_o *__this_00;
  LevelUpUI_o *__this_01;
  PauseUI_o *__this_02;
  GameCheatUI_o *__this_03;
  GameCharInfoUI_o *__this_04;
  DialogUI_o *__this_05;
  GameHoverPopup_o *__this_06;
  BlueprintFoundUI_o *__this_07;
  EggFoundUI_o *__this_08;
  BaseSettingsUI_o *__this_09;
  GameTutUI_o *pGVar1;
  MaskedFTUEOverlay_o *__this_10;
  ReviveUI_o *__this_11;
  EncyclopediaUI_o *pEVar2;
  TouchControlsUI_o *__this_12;
  CreditsUI_o *__this_13;
  FullScreenMessageUI_o *__this_14;
  code *pcVar3;
  UnityEngine_GameObject_o *pUVar4;
  
  if (DAT_18344269a == '\0') {
    FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
    FUN_1802b54c0(&BlueprintFoundUI_TypeInfo);
    FUN_1802b54c0(&CreditsUI_TypeInfo);
    FUN_1802b54c0(&DialogUI_TypeInfo);
    FUN_1802b54c0(&EggFoundUI_TypeInfo);
    FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
    FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
    FUN_1802b54c0(&GameCharInfoUI_TypeInfo);
    FUN_1802b54c0(&GameCheatUI_TypeInfo);
    FUN_1802b54c0(&GameHoverPopup_TypeInfo);
    FUN_1802b54c0(&GameOverUI_TypeInfo);
    FUN_1802b54c0(&GameTutUI_TypeInfo);
    FUN_1802b54c0(&GameUIMgr_TypeInfo);
    FUN_1802b54c0(&HoverPopup_TypeInfo);
    FUN_1802b54c0(&LevelUpUI_TypeInfo);
    FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
    FUN_1802b54c0(&PauseUI_TypeInfo);
    FUN_1802b54c0(&ReviveUI_TypeInfo);
    FUN_1802b54c0(&TouchControlsUI_TypeInfo);
    DAT_18344269a = '\x01';
  }
  GameUIMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(GameUIMgr_TypeInfo->static_fields,__this);
  GameOverUI_TypeInfo->static_fields->I = (__this->fields).GameOver;
  thunk_FUN_180331db0(GameOverUI_TypeInfo->static_fields);
  __this_00 = (__this->fields).GameOver;
  if (__this_00 != (GameOverUI_o *)0x0) {
    pUVar4 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
      LevelUpUI_TypeInfo->static_fields->I = (__this->fields).LevelUp;
      thunk_FUN_180331db0(LevelUpUI_TypeInfo->static_fields);
      __this_01 = (__this->fields).LevelUp;
      if (__this_01 != (LevelUpUI_o *)0x0) {
        pUVar4 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
          PauseUI_TypeInfo->static_fields->I = (__this->fields).Pause;
          thunk_FUN_180331db0(PauseUI_TypeInfo->static_fields);
          __this_02 = (__this->fields).Pause;
          if (__this_02 != (PauseUI_o *)0x0) {
            pUVar4 = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0);
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
              GameCheatUI_TypeInfo->static_fields->I = (__this->fields).Cheat;
              thunk_FUN_180331db0(GameCheatUI_TypeInfo->static_fields);
              __this_03 = (__this->fields).Cheat;
              if (__this_03 != (GameCheatUI_o *)0x0) {
                pUVar4 = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)__this_03,(MethodInfo *)0x0);
                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                  GameCharInfoUI_TypeInfo->static_fields->I = (__this->fields).CharInfo;
                  thunk_FUN_180331db0(GameCharInfoUI_TypeInfo->static_fields);
                  __this_04 = (__this->fields).CharInfo;
                  if (__this_04 != (GameCharInfoUI_o *)0x0) {
                    pUVar4 = UnityEngine_Component__get_gameObject
                                       ((UnityEngine_Component_o *)__this_04,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                      UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                      DialogUI_TypeInfo->static_fields->I = (__this->fields).Dialog;
                      thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields);
                      __this_05 = (__this->fields).Dialog;
                      if (__this_05 != (DialogUI_o *)0x0) {
                        pUVar4 = UnityEngine_Component__get_gameObject
                                           ((UnityEngine_Component_o *)__this_05,(MethodInfo *)0x0);
                        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                          UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                          GameHoverPopup_TypeInfo->static_fields->I = (__this->fields).HovPopup;
                          thunk_FUN_180331db0(GameHoverPopup_TypeInfo->static_fields);
                          HoverPopup_TypeInfo->static_fields->I =
                               (HoverPopup_o *)(__this->fields).HovPopup;
                          thunk_FUN_180331db0(HoverPopup_TypeInfo->static_fields);
                          __this_06 = (__this->fields).HovPopup;
                          if (__this_06 != (GameHoverPopup_o *)0x0) {
                            pUVar4 = UnityEngine_Component__get_gameObject
                                               ((UnityEngine_Component_o *)__this_06,
                                                (MethodInfo *)0x0);
                            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                              UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                              BlueprintFoundUI_TypeInfo->static_fields->I =
                                   (__this->fields).BlueprintFound;
                              thunk_FUN_180331db0(BlueprintFoundUI_TypeInfo->static_fields);
                              __this_07 = (__this->fields).BlueprintFound;
                              if (__this_07 != (BlueprintFoundUI_o *)0x0) {
                                pUVar4 = UnityEngine_Component__get_gameObject
                                                   ((UnityEngine_Component_o *)__this_07,
                                                    (MethodInfo *)0x0);
                                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                  UnityEngine_GameObject__SetActive(pUVar4,false,(MethodInfo *)0x0);
                                  EggFoundUI_TypeInfo->static_fields->I = (__this->fields).EggFound;
                                  thunk_FUN_180331db0(EggFoundUI_TypeInfo->static_fields);
                                  __this_08 = (__this->fields).EggFound;
                                  if (__this_08 != (EggFoundUI_o *)0x0) {
                                    pUVar4 = UnityEngine_Component__get_gameObject
                                                       ((UnityEngine_Component_o *)__this_08,
                                                        (MethodInfo *)0x0);
                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                      UnityEngine_GameObject__SetActive
                                                (pUVar4,false,(MethodInfo *)0x0);
                                      BaseSettingsUI_TypeInfo->static_fields->I =
                                           (__this->fields).Settings;
                                      thunk_FUN_180331db0(BaseSettingsUI_TypeInfo->static_fields);
                                      __this_09 = (__this->fields).Settings;
                                      if (__this_09 != (BaseSettingsUI_o *)0x0) {
                                        pUVar4 = UnityEngine_Component__get_gameObject
                                                           ((UnityEngine_Component_o *)__this_09,
                                                            (MethodInfo *)0x0);
                                        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                          UnityEngine_GameObject__SetActive
                                                    (pUVar4,false,(MethodInfo *)0x0);
                                          pGVar1 = (__this->fields).TutUI;
                                          if (*(int *)&(GameTutUI_TypeInfo->_2).field_0x1c == 0) {
                                            il2cpp_runtime_class_init(GameTutUI_TypeInfo);
                                          }
                                          GameTutUI_TypeInfo->static_fields->I = pGVar1;
                                          thunk_FUN_180331db0(GameTutUI_TypeInfo->static_fields);
                                          pGVar1 = (__this->fields).TutUI;
                                          if (pGVar1 != (GameTutUI_o *)0x0) {
                                            pUVar4 = UnityEngine_Component__get_gameObject
                                                               ((UnityEngine_Component_o *)pGVar1,
                                                                (MethodInfo *)0x0);
                                            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                              UnityEngine_GameObject__SetActive
                                                        (pUVar4,false,(MethodInfo *)0x0);
                                              MaskedFTUEOverlay_TypeInfo->static_fields->I =
                                                   (__this->fields).FTUEOverlay;
                                              thunk_FUN_180331db0(MaskedFTUEOverlay_TypeInfo->
                                                                  static_fields);
                                              __this_10 = (__this->fields).FTUEOverlay;
                                              if (__this_10 != (MaskedFTUEOverlay_o *)0x0) {
                                                pUVar4 = UnityEngine_Component__get_gameObject
                                                                   ((UnityEngine_Component_o *)
                                                                    __this_10,(MethodInfo *)0x0);
                                                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                  UnityEngine_GameObject__SetActive
                                                            (pUVar4,false,(MethodInfo *)0x0);
                                                  ReviveUI_TypeInfo->static_fields->I =
                                                       (__this->fields).Revive;
                                                  thunk_FUN_180331db0(ReviveUI_TypeInfo->
                                                                      static_fields);
                                                  __this_11 = (__this->fields).Revive;
                                                  if (__this_11 != (ReviveUI_o *)0x0) {
                                                    pUVar4 = UnityEngine_Component__get_gameObject
                                                                       ((UnityEngine_Component_o *)
                                                                        __this_11,(MethodInfo *)0x0)
                                                    ;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      UnityEngine_GameObject__SetActive
                                                                (pUVar4,false,(MethodInfo *)0x0);
                                                      pEVar2 = (__this->fields).Encyclopedia;
                                                      if (*(int *)&(EncyclopediaUI_TypeInfo->_2).
                                                                   field_0x1c == 0) {
                                                        il2cpp_runtime_class_init
                                                                  (EncyclopediaUI_TypeInfo);
                                                      }
                                                      EncyclopediaUI_TypeInfo->static_fields->I =
                                                           pEVar2;
                                                      thunk_FUN_180331db0(EncyclopediaUI_TypeInfo->
                                                                          static_fields);
                                                      pEVar2 = (__this->fields).Encyclopedia;
                                                      if (pEVar2 != (EncyclopediaUI_o *)0x0) {
                                                        pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)pEVar2,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    TouchControlsUI_TypeInfo->static_fields->I =
                                                         (__this->fields).TouchControls;
                                                    thunk_FUN_180331db0(TouchControlsUI_TypeInfo->
                                                                        static_fields);
                                                    __this_12 = (__this->fields).TouchControls;
                                                    if (__this_12 != (TouchControlsUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )__this_12,
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
                                                        UnityEngine_GameObject__SetActive
                                                                  (pUVar4,false,(MethodInfo *)0x0);
                                                        CreditsUI_TypeInfo->static_fields->I =
                                                             (__this->fields).Credits;
                                                        thunk_FUN_180331db0(CreditsUI_TypeInfo->
                                                                            static_fields);
                                                        __this_13 = (__this->fields).Credits;
                                                        if (__this_13 != (CreditsUI_o *)0x0) {
                                                          pUVar4 = 
                                                  UnityEngine_Component__get_gameObject
                                                            ((UnityEngine_Component_o *)__this_13,
                                                             (MethodInfo *)0x0);
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    UnityEngine_GameObject__SetActive
                                                              (pUVar4,false,(MethodInfo *)0x0);
                                                    FullScreenMessageUI_TypeInfo->static_fields->I =
                                                         (__this->fields).DemoComplete;
                                                    thunk_FUN_180331db0(FullScreenMessageUI_TypeInfo
                                                                        ->static_fields);
                                                    __this_14 = (__this->fields).DemoComplete;
                                                    if (__this_14 != (FullScreenMessageUI_o *)0x0) {
                                                      pUVar4 = UnityEngine_Component__get_gameObject
                                                                         ((UnityEngine_Component_o *
                                                                          )__this_14,
                                                                          (MethodInfo *)0x0);
                                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0)
                                                      {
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
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== GameUIMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
