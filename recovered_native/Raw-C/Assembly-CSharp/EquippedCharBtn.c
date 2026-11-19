/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== EquippedCharBtn :: private void Awake() { } | RVA 0x705A40 | VA 0x180705A40 | Ghidra 函数: EquippedCharBtn$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedCharBtn__Awake(EquippedCharBtn_o *__this,MethodInfo *method)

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
  
  if (DAT_1834434b9 == '\0') {
    FUN_1802b54c0(&Method_EquippedCharBtn_OnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834434b9 = '\x01';
  }
  pCVar4 = (__this->fields).Btn;
  if (pCVar4 == (CoolButton_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pCVar4->fields).OnClicked;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_EquippedCharBtn_OnClicked__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pCVar4->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pCVar4->fields).OnClicked = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pCVar4->fields).OnClicked >> 0xc);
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

/* ==================== EquippedCharBtn :: public void Init(CharMetaInst c) { } | RVA 0x705BD0 | VA 0x180705BD0 | Ghidra 函数: EquippedCharBtn$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedCharBtn__Init(EquippedCharBtn_o *__this,CharMetaInst_o *c,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_00;
  CharInfo_o *__this_01;
  UnityEngine_Sprite_o *value;
  
  pUVar1 = (__this->fields).ImgIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (c == (CharMetaInst_o *)0x0) {
      if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_00,false,(MethodInfo *)0x0);
        return;
      }
    }
    else if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).ImgIcon;
      __this_01 = CharMetaInst__GetInfo(c,(MethodInfo *)0x0);
      if (__this_01 != (CharInfo_o *)0x0) {
        value = CharInfo__GetIcon(__this_01,(MethodInfo *)0x0);
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_sprite(pUVar1,value,(MethodInfo *)0x0);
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

/* ==================== EquippedCharBtn :: public void InitLocked() { } | RVA 0x705B50 | VA 0x180705B50 | Ghidra 函数: EquippedCharBtn$$InitLocked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedCharBtn__InitLocked(EquippedCharBtn_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  IconMgr_o *pIVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *__this_00;
  
  if (DAT_1834434ba == '\0') {
    FUN_1802b54c0(&IconMgr_TypeInfo);
    DAT_1834434ba = '\x01';
  }
  pUVar1 = (__this->fields).ImgIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(__this_00,true,(MethodInfo *)0x0);
      pIVar2 = IconMgr_TypeInfo->static_fields->I;
      if ((pIVar2 != (IconMgr_o *)0x0) &&
         (pUVar1 = (__this->fields).ImgIcon, pUVar1 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar1,(pIVar2->fields).SprLock,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== EquippedCharBtn :: private void OnClicked() { } | RVA 0x705C70 | VA 0x180705C70 | Ghidra 函数: EquippedCharBtn$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EquippedCharBtn__OnClicked(EquippedCharBtn_o *__this,MethodInfo *method)

{
  LoadoutUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834434bb == '\0') {
    FUN_1802b54c0(&LoadoutUI_TypeInfo);
    DAT_1834434bb = '\x01';
  }
  __this_00 = LoadoutUI_TypeInfo->static_fields->I;
  if (__this_00 != (LoadoutUI_o *)0x0) {
    LoadoutUI__SelectEquippedCharSlot(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== EquippedCharBtn :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
