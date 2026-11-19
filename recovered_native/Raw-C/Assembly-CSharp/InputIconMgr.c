/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== InputIconMgr :: private void Awake() { } | RVA 0x4CE410 | VA 0x1804CE410 | Ghidra 函数: InputIconMgr$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputIconMgr__Awake(InputIconMgr_o *__this,MethodInfo *method)

{
  if (DAT_183442440 == '\0') {
    FUN_1802b54c0(&InputIconMgr_TypeInfo);
    DAT_183442440 = '\x01';
  }
  InputIconMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(InputIconMgr_TypeInfo->static_fields,__this);
  UnityEngine_Cursor__SetCursor
            ((__this->fields).TexCursorDefault,(UnityEngine_Vector2_o)0x3f80000000000000,0,
             (MethodInfo *)0x0);
  return;
}

/* ==================== InputIconMgr :: public Sprite GetBtnSprite(ControllerBtn btn) { } | RVA 0x4CE8C0 | VA 0x1804CE8C0 | Ghidra 函数: InputIconMgr$$GetBtnSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
InputIconMgr__GetBtnSprite(InputIconMgr_o *__this,int32_t btn,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  InputMgr_o *pIVar3;
  code *pcVar4;
  UnityEngine_Sprite_o *pUVar5;
  UnityEngine_Sprite_array *pUVar6;
  
  if (DAT_183442441 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12077);
    DAT_183442441 = '\x01';
  }
  if (0x17 < btn) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_12077,(MethodInfo *)0x0);
    return (UnityEngine_Sprite_o *)0x0;
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar3 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804cea05;
  iVar2 = (pIVar3->fields).ForcedJoypadType;
  if (iVar2 == 0) {
    pUVar6 = (__this->fields).ControllerBtnSprites_XBox;
    if (pUVar6 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804cea05;
    uVar1 = *(uint *)&pUVar6->max_length;
    goto joined_r0x0001804ce9cb;
  }
  if (iVar2 == 1) {
LAB_1804ce9b9:
    pUVar6 = (__this->fields).ControllerBtnSprites_PS;
  }
  else if (iVar2 == 2) {
LAB_1804ce99b:
    pUVar6 = (__this->fields).ControllerBtnSprites_Switch;
  }
  else if (iVar2 == 3) {
LAB_1804ce995:
    pUVar6 = (__this->fields).ControllerBtnSprites_PS5;
  }
  else {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pIVar3 = InputMgr_TypeInfo->static_fields->I;
    if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804cea05;
    iVar2 = (pIVar3->fields).LastJoypadType;
    if (iVar2 == 1) goto LAB_1804ce9b9;
    if (iVar2 == 2) goto LAB_1804ce99b;
    if (iVar2 == 3) goto LAB_1804ce995;
    pUVar6 = (__this->fields).ControllerBtnSprites_XBox;
  }
  if (pUVar6 != (UnityEngine_Sprite_array *)0x0) {
    uVar1 = *(uint *)&pUVar6->max_length;
joined_r0x0001804ce9cb:
    if ((uint)btn < uVar1) {
      return pUVar6->m_Items[btn];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pUVar5 = (UnityEngine_Sprite_o *)(*pcVar4)();
    return pUVar5;
  }
LAB_1804cea05:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pUVar5 = (UnityEngine_Sprite_o *)(*pcVar4)();
  return pUVar5;
}

/* ==================== InputIconMgr :: public Sprite GetFaceBtnSprite(CardinalDir btn) { } | RVA 0x4CEBD0 | VA 0x1804CEBD0 | Ghidra 函数: InputIconMgr$$GetFaceBtnSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
InputIconMgr__GetFaceBtnSprite(InputIconMgr_o *__this,int32_t btn,MethodInfo *method)

{
  InputMgr_o *__this_00;
  code *pcVar1;
  int32_t btn_00;
  UnityEngine_Sprite_o *pUVar2;
  
  if (DAT_183442442 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442442 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    btn_00 = InputMgr__GetFaceBtn(__this_00,btn,(MethodInfo *)0x0);
    pUVar2 = InputIconMgr__GetBtnSprite(__this,btn_00,(MethodInfo *)0x0);
    return pUVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Sprite_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== InputIconMgr :: public Sprite GetBtnSprite(GameActionType action, Pole axis = 0) { } | RVA 0x4CE7A0 | VA 0x1804CE7A0 | Ghidra 函数: InputIconMgr$$GetBtnSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
InputIconMgr__GetBtnSprite(InputIconMgr_o *__this,int32_t action,int32_t axis,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  int32_t btn;
  uint uVar4;
  UnityEngine_Sprite_o *pUVar5;
  
  if (DAT_183442443 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442443 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType == 0) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        uVar4 = InputMgr__GetKeyboardBtnForAction(pIVar1,action,axis,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).KeyboardBtnSprites;
        if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
          if (uVar4 < *(uint *)&pUVar2->max_length) {
            return pUVar2->m_Items[(int)uVar4];
          }
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
          return pUVar5;
        }
      }
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        btn = InputMgr__GetControllerBtnForAction(pIVar1,action,axis,(MethodInfo *)0x0);
        pUVar5 = InputIconMgr__GetBtnSprite(__this,btn,(MethodInfo *)0x0);
        return pUVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar5 = (UnityEngine_Sprite_o *)(*pcVar3)();
  return pUVar5;
}

/* ==================== InputIconMgr :: public string GetBtnSpriteTag(GameActionType action, Pole axis = 0) { } | RVA 0x4CE540 | VA 0x1804CE540 | Ghidra 函数: InputIconMgr$$GetBtnSpriteTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
InputIconMgr__GetBtnSpriteTag(InputIconMgr_o *__this,int32_t action,int32_t axis,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  int32_t iVar3;
  System_String_o *pSVar4;
  
  if (DAT_183442444 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442444 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType == 0) {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        iVar3 = InputMgr__GetKeyboardBtnForAction(pIVar1,action,axis,(MethodInfo *)0x0);
        pSVar4 = InputIconMgr__GetBtnSpriteTag(__this,iVar3,false,(MethodInfo *)0x0);
        return pSVar4;
      }
    }
    else {
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pIVar1 = InputMgr_TypeInfo->static_fields->I;
      if (pIVar1 != (InputMgr_o *)0x0) {
        iVar3 = InputMgr__GetControllerBtnForAction(pIVar1,action,axis,(MethodInfo *)0x0);
        pSVar4 = InputIconMgr__GetBtnSpriteTag(__this,iVar3,(MethodInfo *)0x0);
        return pSVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar2)();
  return pSVar4;
}

/* ==================== InputIconMgr :: public Sprite GetBtnSprite(KeyboardBtn btn) { } | RVA 0x4CEAD0 | VA 0x1804CEAD0 | Ghidra 函数: InputIconMgr$$GetBtnSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
InputIconMgr__GetBtnSprite(InputIconMgr_o *__this,int32_t btn,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  UnityEngine_Sprite_o *pUVar3;
  
  pUVar1 = (__this->fields).KeyboardBtnSprites;
  if (pUVar1 == (UnityEngine_Sprite_array *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
    return pUVar3;
  }
  if ((uint)btn < *(uint *)&pUVar1->max_length) {
    return pUVar1->m_Items[btn];
  }
  FUN_1802b5700();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== InputIconMgr :: public Sprite GetBtnSprite(ControllerBtn controller, KeyboardBtn kb) { } | RVA 0x4CEA10 | VA 0x1804CEA10 | Ghidra 函数: InputIconMgr$$GetBtnSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
InputIconMgr__GetBtnSprite(InputIconMgr_o *__this,int32_t controller,int32_t kb,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  if (DAT_183442445 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442445 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 0) {
      pUVar4 = InputIconMgr__GetBtnSprite(__this,controller,(MethodInfo *)0x0);
      return pUVar4;
    }
    pUVar2 = (__this->fields).KeyboardBtnSprites;
    if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
      if ((uint)kb < *(uint *)&pUVar2->max_length) {
        return pUVar2->m_Items[kb];
      }
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
      return pUVar4;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
  return pUVar4;
}

/* ==================== InputIconMgr :: public string GetBtnSpriteTag(ControllerBtn btn) { } | RVA 0x4CE650 | VA 0x1804CE650 | Ghidra 函数: InputIconMgr$$GetBtnSpriteTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
InputIconMgr__GetBtnSpriteTag(InputIconMgr_o *__this,int32_t btn,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Object_o *__this_00;
  System_String_o *pSVar2;
  
  if (DAT_183442446 == '\0') {
    FUN_1802b54c0(&StringLiteral_17101);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183442446 = '\x01';
  }
  __this_00 = (UnityEngine_Object_o *)InputIconMgr__GetBtnSprite(__this,btn,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Object_o *)0x0) {
    pSVar2 = UnityEngine_Object__get_name(__this_00,(MethodInfo *)0x0);
    pSVar2 = System_String__Concat(StringLiteral_17101,pSVar2,StringLiteral_17248,(MethodInfo *)0x0)
    ;
    return pSVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== InputIconMgr :: public string GetFaceBtnSpriteTag(CardinalDir dir) { } | RVA 0x4CEB00 | VA 0x1804CEB00 | Ghidra 函数: InputIconMgr$$GetFaceBtnSpriteTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
InputIconMgr__GetFaceBtnSpriteTag(InputIconMgr_o *__this,int32_t dir,MethodInfo *method)

{
  InputMgr_o *__this_00;
  code *pcVar1;
  int32_t btn;
  UnityEngine_Object_o *__this_01;
  System_String_o *pSVar2;
  
  if (DAT_183442447 == '\0') {
    FUN_1802b54c0(&StringLiteral_17101);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183442447 = '\x01';
  }
  if (DAT_183442442 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442442 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  __this_00 = InputMgr_TypeInfo->static_fields->I;
  if (__this_00 != (InputMgr_o *)0x0) {
    btn = InputMgr__GetFaceBtn(__this_00,dir,(MethodInfo *)0x0);
    __this_01 = (UnityEngine_Object_o *)InputIconMgr__GetBtnSprite(__this,btn,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Object_o *)0x0) {
      pSVar2 = UnityEngine_Object__get_name(__this_01,(MethodInfo *)0x0);
      pSVar2 = System_String__Concat
                         (StringLiteral_17101,pSVar2,StringLiteral_17248,(MethodInfo *)0x0);
      return pSVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== InputIconMgr :: public string GetBtnSpriteTag(KeyboardBtn btn, bool disableResize = False) { } | RVA 0x4CE6D0 | VA 0x1804CE6D0 | Ghidra 函数: InputIconMgr$$GetBtnSpriteTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
InputIconMgr__GetBtnSpriteTag
          (InputIconMgr_o *__this,int32_t btn,bool disableResize,MethodInfo *method)

{
  UnityEngine_Sprite_array *pUVar1;
  code *pcVar2;
  System_String_o *str1;
  System_String_o *pSVar3;
  System_String_o *str2;
  
  if (DAT_183442448 == '\0') {
    FUN_1802b54c0(&StringLiteral_17080);
    FUN_1802b54c0(&StringLiteral_17101);
    FUN_1802b54c0(&StringLiteral_17269);
    FUN_1802b54c0(&StringLiteral_17248);
    DAT_183442448 = '\x01';
  }
  pUVar1 = (__this->fields).KeyboardBtnSprites;
  if (pUVar1 != (UnityEngine_Sprite_array *)0x0) {
    if (*(uint *)&pUVar1->max_length <= (uint)btn) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pSVar3 = (System_String_o *)(*pcVar2)();
      return pSVar3;
    }
    if ((UnityEngine_Object_o *)pUVar1->m_Items[btn] != (UnityEngine_Object_o *)0x0) {
      str1 = UnityEngine_Object__get_name
                       ((UnityEngine_Object_o *)pUVar1->m_Items[btn],(MethodInfo *)0x0);
      pSVar3 = StringLiteral_17101;
      str2 = StringLiteral_17248;
      if (!disableResize) {
        pSVar3 = StringLiteral_17080;
        str2 = StringLiteral_17269;
      }
      pSVar3 = System_String__Concat(pSVar3,str1,str2,(MethodInfo *)0x0);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== InputIconMgr :: public string GetBtnSpriteTag(ControllerBtn controller, KeyboardBtn kb) { } | RVA 0x4CE490 | VA 0x1804CE490 | Ghidra 函数: InputIconMgr$$GetBtnSpriteTag ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
InputIconMgr__GetBtnSpriteTag
          (InputIconMgr_o *__this,int32_t controller,int32_t kb,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  if (DAT_183442449 == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_183442449 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 0) {
      pSVar3 = InputIconMgr__GetBtnSpriteTag(__this,controller,(MethodInfo *)0x0);
      return pSVar3;
    }
    pSVar3 = InputIconMgr__GetBtnSpriteTag(__this,kb,false,(MethodInfo *)0x0);
    return pSVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== InputIconMgr :: public void ResetToDefaultCursor() { } | RVA 0x4CEC50 | VA 0x1804CEC50 | Ghidra 函数: InputIconMgr$$ResetToDefaultCursor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void InputIconMgr__ResetToDefaultCursor(InputIconMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Cursor__SetCursor
            ((__this->fields).TexCursorDefault,(UnityEngine_Vector2_o)0x3f80000000000000,0,
             (MethodInfo *)0x0);
  return;
}

/* ==================== InputIconMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
