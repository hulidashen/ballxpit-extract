/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== LeaderboardUIItem :: private void Awake() { } | RVA 0x542B40 | VA 0x180542B40 | Ghidra 函数: LeaderboardUIItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUIItem__Awake(LeaderboardUIItem_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  CoolButton_o *pCVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_18344273d == '\0') {
    FUN_1802b54c0(&Method_LeaderboardUIItem_OnHover__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_18344273d = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnHover;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_LeaderboardUIItem_OnHover__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (pCVar4->fields).OnHover = pDVar7;
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar7 = pDVar6;
    }
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnHover >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== LeaderboardUIItem :: public void Init(LBType t, LBEntry entry) { } | RVA 0x542C50 | VA 0x180542C50 | Ghidra 函数: LeaderboardUIItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUIItem__Init
               (LeaderboardUIItem_o *__this,int32_t t,LBEntry_o *entry,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  I2_Loc_Localize_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *__this_01;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int32_t iVar6;
  int32_t iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  bool bVar10;
  System_String_o *pSVar11;
  
  if (DAT_18344273e == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_11222);
    FUN_1802b54c0(&StringLiteral_17386);
    FUN_1802b54c0(&StringLiteral_8339);
    FUN_1802b54c0(&StringLiteral_12194);
    DAT_18344273e = '\x01';
  }
  uVar3 = *(undefined4 *)&(entry->fields).field_0x4;
  uVar4 = *(undefined4 *)&(entry->fields).Name;
  uVar5 = *(undefined4 *)((longlong)&(entry->fields).Name + 4);
  iVar6 = (entry->fields).Score;
  iVar7 = (entry->fields).IconPtr;
  uVar8 = *(undefined4 *)&(entry->fields).ExtraData;
  uVar9 = *(undefined4 *)((longlong)&(entry->fields).ExtraData + 4);
  (__this->fields).Entry.fields.Rank = (entry->fields).Rank;
  *(undefined4 *)&(__this->fields).Entry.fields.field_0x4 = uVar3;
  *(undefined4 *)&(__this->fields).Entry.fields.Name = uVar4;
  *(undefined4 *)((longlong)&(__this->fields).Entry.fields.Name + 4) = uVar5;
  (__this->fields).Entry.fields.Score = iVar6;
  (__this->fields).Entry.fields.IconPtr = iVar7;
  *(undefined4 *)&(__this->fields).Entry.fields.ExtraData = uVar8;
  *(undefined4 *)((longlong)&(__this->fields).Entry.fields.ExtraData + 4) = uVar9;
  thunk_FUN_180331db0(&(__this->fields).Entry.fields.Name,0);
  pTVar1 = (__this->fields).TxtNum;
  pSVar11 = System_Int32__ToString((int32_t)entry,StringLiteral_17386,(MethodInfo *)0x0);
  pSVar11 = System_String__Concat(pSVar11,StringLiteral_12194,(MethodInfo *)0x0);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar11,(pTVar1->klass->vtable)._66_set_text.method);
    pTVar1 = (__this->fields).TxtName;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)();
      if (*(int *)&(Toybox_Port_PlatformLeaderboardManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar10 = Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard(t,(MethodInfo *)0x0)
      ;
      __this_00 = (__this->fields).LocScore;
      if (__this_00 != (I2_Loc_Localize_o *)0x0) {
        if (bVar10) {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_11222,(MethodInfo *)0x0);
          pTVar1 = (__this->fields).TxtScore;
          iVar6 = (entry->fields).Score;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar11 = Mathk__FormatMilliseconds(iVar6,(MethodInfo *)0x0);
          if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180542e54;
          (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                    (pTVar1,pSVar11,(pTVar1->klass->vtable)._66_set_text.method);
        }
        else {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_8339,(MethodInfo *)0x0);
          __this_01 = (__this->fields).ParamsScore;
          pSVar11 = System_Int32__ToString((int32_t)entry + 0x10,(MethodInfo *)0x0);
          if (__this_01 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180542e54;
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (__this_01,StringLiteral_2347,pSVar11,true,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180542e54:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LeaderboardUIItem :: public void Init(LBParams prms, LBEntry entry) { } | RVA 0x542E60 | VA 0x180542E60 | Ghidra 函数: LeaderboardUIItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUIItem__Init
               (LeaderboardUIItem_o *__this,LBParams_o *prms,LBEntry_o *entry,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  I2_Loc_Localize_o *__this_00;
  I2_Loc_LocalizationParamsManager_o *__this_01;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int32_t iVar6;
  int32_t iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  System_String_o *pSVar10;
  
  if (DAT_18344273f == '\0') {
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2347);
    FUN_1802b54c0(&StringLiteral_11222);
    FUN_1802b54c0(&StringLiteral_17386);
    FUN_1802b54c0(&StringLiteral_8339);
    FUN_1802b54c0(&StringLiteral_12194);
    DAT_18344273f = '\x01';
  }
  uVar3 = *(undefined4 *)&(entry->fields).field_0x4;
  uVar4 = *(undefined4 *)&(entry->fields).Name;
  uVar5 = *(undefined4 *)((longlong)&(entry->fields).Name + 4);
  iVar6 = (entry->fields).Score;
  iVar7 = (entry->fields).IconPtr;
  uVar8 = *(undefined4 *)&(entry->fields).ExtraData;
  uVar9 = *(undefined4 *)((longlong)&(entry->fields).ExtraData + 4);
  (__this->fields).Entry.fields.Rank = (entry->fields).Rank;
  *(undefined4 *)&(__this->fields).Entry.fields.field_0x4 = uVar3;
  *(undefined4 *)&(__this->fields).Entry.fields.Name = uVar4;
  *(undefined4 *)((longlong)&(__this->fields).Entry.fields.Name + 4) = uVar5;
  (__this->fields).Entry.fields.Score = iVar6;
  (__this->fields).Entry.fields.IconPtr = iVar7;
  *(undefined4 *)&(__this->fields).Entry.fields.ExtraData = uVar8;
  *(undefined4 *)((longlong)&(__this->fields).Entry.fields.ExtraData + 4) = uVar9;
  thunk_FUN_180331db0(&(__this->fields).Entry.fields.Name,0);
  pTVar1 = (__this->fields).TxtNum;
  pSVar10 = System_Int32__ToString((int32_t)entry,StringLiteral_17386,(MethodInfo *)0x0);
  pSVar10 = System_String__Concat(pSVar10,StringLiteral_12194,(MethodInfo *)0x0);
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
              (pTVar1,pSVar10,(pTVar1->klass->vtable)._66_set_text.method);
    pTVar1 = (__this->fields).TxtName;
    if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
      (*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,(entry->fields).Name);
      __this_00 = (__this->fields).LocScore;
      if (__this_00 != (I2_Loc_Localize_o *)0x0) {
        if ((prms->fields).ShowEndlessScores == false) {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_11222,(MethodInfo *)0x0);
          pTVar1 = (__this->fields).TxtScore;
          iVar6 = (entry->fields).Score;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar10 = Mathk__FormatMilliseconds(iVar6,(MethodInfo *)0x0);
          if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180543037;
          (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                    (pTVar1,pSVar10,(pTVar1->klass->vtable)._66_set_text.method);
        }
        else {
          I2_Loc_Localize__SetTerm__ICF2(__this_00,StringLiteral_8339,(MethodInfo *)0x0);
          __this_01 = (__this->fields).ParamsScore;
          pSVar10 = System_Int32__ToString((int32_t)entry + 0x10,(MethodInfo *)0x0);
          if (__this_01 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180543037;
          I2_Loc_LocalizationParamsManager__SetParameterValue
                    (__this_01,StringLiteral_2347,pSVar10,true,(MethodInfo *)0x0);
        }
        return;
      }
    }
  }
LAB_180543037:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== LeaderboardUIItem :: private void OnHover() { } | RVA 0x543040 | VA 0x180543040 | Ghidra 函数: LeaderboardUIItem$$OnHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaderboardUIItem__OnHover(LeaderboardUIItem_o *__this,MethodInfo *method)

{
  LeaderboardUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_183442740 == '\0') {
    FUN_1802b54c0(&LeaderboardUI_TypeInfo);
    DAT_183442740 = '\x01';
  }
  __this_00 = LeaderboardUI_TypeInfo->static_fields->I;
  if (__this_00 != (LeaderboardUI_o *)0x0) {
    LeaderboardUI__HoverItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== LeaderboardUIItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
