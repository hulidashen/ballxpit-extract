/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TwitchVoteCharItem :: public void Init(CharInfo cInf) { } | RVA 0x584330 | VA 0x180584330 | Ghidra 函数: TwitchVoteCharItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteCharItem__Init(TwitchVoteCharItem_o *__this,CharInfo_o *cInf,MethodInfo *method)

{
  CharInfoPanel_o *pCVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_CanvasGroup_o *__this_00;
  TMPro_TextMeshProUGUI_o *__this_01;
  code *pcVar3;
  CharMetaInst_o *c;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  pCVar1 = (__this->fields).CharInfPanel;
  if (cInf != (CharInfo_o *)0x0) {
    c = CharInfo__GetInst(cInf,(MethodInfo *)0x0);
    if (pCVar1 != (CharInfoPanel_o *)0x0) {
      CharInfoPanel__SetChar(pCVar1,c,(MethodInfo *)0x0);
      pCVar1 = (__this->fields).CharInfPanel;
      if ((pCVar1 != (CharInfoPanel_o *)0x0) &&
         (pUVar2 = (pCVar1->fields).ImgIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
        uStack_18 = 0x3f8000003f800000;
        uStack_10 = 0x3f8000003f800000;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
        __this_00 = (__this->fields).CvsGrp;
        if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
          UnityEngine_CanvasGroup__set_alpha(__this_00,1.0,(MethodInfo *)0x0);
          __this_01 = (__this->fields).TxtNumVotes;
          if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
            TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_01,0.0,(MethodInfo *)0x0);
            return;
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

/* ==================== TwitchVoteCharItem :: public void SetNumVotes(int votes, int totalVotes) { } | RVA 0x5843E0 | VA 0x1805843E0 | Ghidra 函数: TwitchVoteCharItem$$SetNumVotes ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TwitchVoteCharItem__SetNumVotes
               (TwitchVoteCharItem_o *__this,int32_t votes,int32_t totalVotes,MethodInfo *method)

{
  CharInfoPanel_o *pCVar1;
  UnityEngine_UI_Image_o *pUVar2;
  TMPro_TextMeshProUGUI_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *__this_01;
  code *pcVar3;
  System_String_o *pSVar4;
  float extraout_XMM0_Da;
  float __this_02;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (DAT_1834428ba == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_4122);
    FUN_1802b54c0(&StringLiteral_12985);
    DAT_1834428ba = '\x01';
  }
  pCVar1 = (__this->fields).CharInfPanel;
  if ((pCVar1 != (CharInfoPanel_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).ImgIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
    uStack_18 = 0x3f8000003f800000;
    uStack_10 = 0x3e99999a3f800000;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
    __this_00 = (__this->fields).TxtNumVotes;
    if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,1.0,(MethodInfo *)0x0);
      I2_Loc_LocUtl__SetParameterValue
                ((__this->fields).ParamsNumVotes,StringLiteral_2347,votes,(MethodInfo *)0x0);
      __this_01 = (__this->fields).ParamsNumVotes;
      __this_02 = extraout_XMM0_Da;
      if (0 < totalVotes) {
        __this_02 = (float)totalVotes;
      }
      pSVar4 = System_Single__ToString(__this_02,StringLiteral_12985,(MethodInfo *)0x0);
      if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar4 = StatUtl__FormatPct(pSVar4,(MethodInfo *)0x0);
      if (__this_01 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
        I2_Loc_LocalizationParamsManager__SetParameterValue
                  (__this_01,StringLiteral_4122,pSVar4,true,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== TwitchVoteCharItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
