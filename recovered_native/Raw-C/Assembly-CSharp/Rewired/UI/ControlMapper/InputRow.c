/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.InputRow :: public ButtonInfo[] get_buttons() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.UI.ControlMapper.InputRow :: private void set_buttons(ButtonInfo[] value) { } | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMesh__set_spriteAsset__ICF124
               (TMPro_TMP_SubMesh_o *__this,TMPro_TMP_SpriteAsset_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_spriteAsset = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_spriteAsset >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.InputRow :: public void Initialize(int rowIndex, string label, Action<int, ButtonInfo> inputFieldActivatedCallback) { } | RVA 0x628EA0 | VA 0x180628EA0 | Ghidra 函数: Rewired.UI.ControlMapper.InputRow$$Initialize ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputRow__Initialize
               (Rewired_UI_ControlMapper_InputRow_o *__this,int32_t rowIndex,System_String_o *label,
               System_Action_int__ButtonInfo__o *inputFieldActivatedCallback,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  UnityEngine_UI_Text_o *pUVar4;
  code *pcVar5;
  UnityEngine_Transform_o *__this_00;
  Rewired_UI_ControlMapper_ButtonInfo_array *pRVar6;
  uint uVar7;
  
  if (DAT_183442e7a == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<ButtonInfo>__);
    DAT_183442e7a = '\x01';
  }
  pUVar4 = (__this->fields).label;
  (__this->fields).rowIndex = rowIndex;
  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
              (pUVar4,label,(pUVar4->klass->vtable)._75_set_text.method);
    (__this->fields).inputFieldActivatedCallback = inputFieldActivatedCallback;
    thunk_FUN_180331db0(&(__this->fields).inputFieldActivatedCallback);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pRVar6 = (Rewired_UI_ControlMapper_ButtonInfo_array *)
               UnityEngine_Component__GetComponentsInChildren<object>
                         ((UnityEngine_Component_o *)__this_00,true,
                          (MethodInfo_8B6D00 *)
                          Method_UnityEngine_Component_GetComponentsInChildren<ButtonInfo>__);
      (__this->fields)._buttons_k__BackingField = pRVar6;
      if (_DAT_183459b48 != 0) {
        uVar7 = (uint)((ulonglong)&(__this->fields)._buttons_k__BackingField >> 0xc);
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
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputRow :: public void OnButtonActivated(ButtonInfo buttonInfo) { } | RVA 0x628F60 | VA 0x180628F60 | Ghidra 函数: Rewired.UI.ControlMapper.InputRow$$OnButtonActivated ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_InputRow__OnButtonActivated
               (Rewired_UI_ControlMapper_InputRow_o *__this,
               Rewired_UI_ControlMapper_ButtonInfo_o *buttonInfo,MethodInfo *method)

{
  System_Action_int__ButtonInfo__o *pSVar1;
  
  if ((__this->fields).inputFieldActivatedCallback != (System_Action_int__ButtonInfo__o *)0x0) {
    pSVar1 = (__this->fields).inputFieldActivatedCallback;
                    /* WARNING: Could not recover jumptable at 0x000180628f80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,(__this->fields).rowIndex,buttonInfo,
               (pSVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.InputRow :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
