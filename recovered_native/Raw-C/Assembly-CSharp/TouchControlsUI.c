/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TouchControlsUI :: public void Activate() { } | RVA 0x582B90 | VA 0x180582B90 | Ghidra 函数: TouchControlsUI$$Activate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TouchControlsUI__Activate(TouchControlsUI_o *__this,MethodInfo *method)

{
  TouchIndicator_o *pTVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *pUVar3;
  
  if (DAT_1834428ac == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834428ac = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_gameObject
                     ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar3,true,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).LeftInd;
    if (pTVar1 != (TouchIndicator_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
      if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
      }
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive
                  (pUVar3,PlayerPrefsMgr_TypeInfo->static_fields->sFixLeftTouchStickPos,
                   (MethodInfo *)0x0);
        pTVar1 = (__this->fields).RightInd;
        if (pTVar1 != (TouchIndicator_o *)0x0) {
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive
                      (pUVar3,PlayerPrefsMgr_TypeInfo->static_fields->sFixRightTouchStickPos,
                       (MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TouchControlsUI :: public void Deactivate() { } | RVA 0x3C4C90 | VA 0x1803C4C90 | Ghidra 函数: PrivateBetaText$$Awake__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PrivateBetaText__Awake__ICF4(PrivateBetaText_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_GameObject_o *__this_00;
  
  __this_00 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TouchControlsUI :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
