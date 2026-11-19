/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== CoolSelectable :: protected virtual void Start() { } | RVA 0x3AD3E0 | VA 0x1803AD3E0 | Ghidra 函数: CoolSelectable$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__Start(CoolSelectable_o *__this,MethodInfo *method)

{
  CoolSelectable__Init(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== CoolSelectable :: private void Init() { } | RVA 0x3ACC10 | VA 0x1803ACC10 | Ghidra 函数: CoolSelectable$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__Init(CoolSelectable_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *__this_00;
  CoolSelectable_o *pCVar3;
  
  if ((__this->fields)._initialized == false) {
    if (DAT_183441d63 == '\0') {
      FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183441d63 = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)0x0,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      (__this->fields).Parent = (CoolSelectable_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).Parent);
    }
    else {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 == (UnityEngine_Transform_o *)0x0) {
LAB_1803acd54:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      do {
        __this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar2) break;
        if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1803acd54;
        pCVar3 = (CoolSelectable_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this_00,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
        (__this->fields).Parent = pCVar3;
        thunk_FUN_180331db0(&(__this->fields).Parent);
        pCVar3 = (__this->fields).Parent;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar3,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
      } while (!bVar2);
    }
    (__this->fields)._initialized = true;
  }
  return;
}

/* ==================== CoolSelectable :: public void RefreshParent(CoolSelectable setParent) { } | RVA 0x3AD030 | VA 0x1803AD030 | Ghidra 函数: CoolSelectable$$RefreshParent ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__RefreshParent
               (CoolSelectable_o *__this,CoolSelectable_o *setParent,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Transform_o *__this_00;
  CoolSelectable_o *pCVar6;
  uint uVar7;
  
  if (DAT_183441d63 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d63 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)setParent,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                    );
  if (!bVar5) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      while( true ) {
        __this_00 = UnityEngine_Transform__GetParent__ICF3(__this_00,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar5) {
          return;
        }
        if (__this_00 == (UnityEngine_Transform_o *)0x0) break;
        pCVar6 = (CoolSelectable_o *)
                 UnityEngine_Component__GetComponent<object>
                           ((UnityEngine_Component_o *)__this_00,
                            (MethodInfo_8B6A30 *)
                            Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
        (__this->fields).Parent = pCVar6;
        thunk_FUN_180331db0(&(__this->fields).Parent);
        pCVar6 = (__this->fields).Parent;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar6,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          return;
        }
      }
    }
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  (__this->fields).Parent = setParent;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).Parent >> 0xc);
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

/* ==================== CoolSelectable :: public virtual void Select(MoveDirection entryDir = 4) { } | RVA 0x3AD240 | VA 0x1803AD240 | Ghidra 函数: CoolSelectable$$Select ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__Select(CoolSelectable_o *__this,int32_t entryDir,MethodInfo *method)

{
  InputMgr_o *pIVar1;
  UnityEngine_Object_o *x;
  code *pcVar2;
  bool bVar3;
  UnityEngine_EventSystems_EventSystem_o *pUVar4;
  UnityEngine_Object_o *y;
  UnityEngine_UI_Dropdown_OptionData_o *__this_00;
  UnityEngine_GameObject_o *selected;
  
  if (DAT_183441d64 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_BaseEventData_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d64 = '\x01';
  }
  if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(InputMgr_TypeInfo);
  }
  pIVar1 = InputMgr_TypeInfo->static_fields->I;
  if (pIVar1 != (InputMgr_o *)0x0) {
    if ((pIVar1->fields).LastControlType != 1) {
      return;
    }
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar4 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      x = (UnityEngine_Object_o *)(pUVar4->fields).m_CurrentSelected;
      y = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
      ;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
      if (!bVar3) {
        if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar4 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
        __this_00 = (UnityEngine_UI_Dropdown_OptionData_o *)
                    thunk_FUN_1802f0450(UnityEngine_EventSystems_BaseEventData_TypeInfo);
        UnityEngine_UI_Dropdown_OptionData___ctor__ICF8
                  (__this_00,(UnityEngine_Sprite_o *)pUVar4,(MethodInfo *)0x0);
        (*(__this->klass->vtable)._16_OnSelect.methodPtr)
                  (__this,__this_00,(__this->klass->vtable)._16_OnSelect.method);
        return;
      }
      if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar4 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
      selected = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
        UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
                  (pUVar4,selected,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolSelectable :: public virtual void OnSelect(BaseEventData eventData) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== CoolSelectable :: public virtual bool IsInteractable() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== CoolSelectable :: public virtual void OnMove(AxisEventData eventData) { } | RVA 0x3ACD60 | VA 0x1803ACD60 | Ghidra 函数: CoolSelectable$$OnMove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__OnMove
               (CoolSelectable_o *__this,UnityEngine_EventSystems_AxisEventData_o *eventData,
               MethodInfo *method)

{
  CoolSelectable_o *x;
  CoolSelectable_c *pCVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  CoolSelectable_o *pCVar5;
  UnityEngine_GameObject_o *__this_00;
  InputMgr_o *__this_01;
  int32_t t;
  
  if (DAT_183441d65 == '\0') {
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&InputMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d65 = '\x01';
  }
  CoolSelectable__Init(__this,(MethodInfo *)0x0);
  if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(CoolButtonEventMgr_TypeInfo);
  }
  if (CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation != false) {
    return;
  }
  if (eventData == (UnityEngine_EventSystems_AxisEventData_o *)0x0) goto LAB_1803ad027;
  pCVar5 = UnityEngine_UI_CoolNav__GetSelectInDir
                     (&(__this->fields).Nav,(eventData->fields)._moveDir_k__BackingField,
                      (MethodInfo *)0x0);
  if (((eventData->fields)._moveDir_k__BackingField == 1) &&
     ((__this->fields).RequirePressOnUpNav != false)) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_01 = InputMgr_TypeInfo->static_fields->I;
    if (__this_01 == (InputMgr_o *)0x0) goto LAB_1803ad027;
    t = 8;
LAB_1803ace8c:
    bVar3 = InputMgr__IsBtnDown(__this_01,t,(MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
  }
  else if (((eventData->fields)._moveDir_k__BackingField == 3) &&
          ((__this->fields).RequirePressOnDownNav != false)) {
    if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(InputMgr_TypeInfo);
    }
    __this_01 = InputMgr_TypeInfo->static_fields->I;
    if (__this_01 == (InputMgr_o *)0x0) goto LAB_1803ad027;
    t = 10;
    goto LAB_1803ace8c;
  }
  x = (__this->fields).Parent;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pCVar5 = (__this->fields).Parent;
      if (pCVar5 != (CoolSelectable_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803acf29. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pCVar5->klass->vtable)._21_OnChildMove.methodPtr)
                  (pCVar5,eventData,__this,(pCVar5->klass->vtable)._21_OnChildMove.method);
        return;
      }
      goto LAB_1803ad027;
    }
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if ((pCVar5 == (CoolSelectable_o *)0x0) ||
       (__this_00 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0),
       __this_00 == (UnityEngine_GameObject_o *)0x0)) {
LAB_1803ad027:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
    pCVar1 = pCVar5->klass;
    if (bVar3) {
      cVar4 = (*(pCVar1->vtable)._19_IsInteractable.methodPtr)
                        (pCVar5,(pCVar1->vtable)._19_IsInteractable.method);
      if ((cVar4 != '\0') && ((pCVar5->fields).IsSelectable != false)) {
        (*(pCVar5->klass->vtable)._15_Select.methodPtr)
                  (pCVar5,(ulonglong)(uint)(eventData->fields)._moveDir_k__BackingField,
                   (pCVar5->klass->vtable)._15_Select.method);
                    /* WARNING: Could not recover jumptable at 0x0001803acffb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pCVar5->klass->vtable)._22_RunNavSFX.methodPtr)
                  (pCVar5,(pCVar5->klass->vtable)._22_RunNavSFX.method);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001803ad024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pCVar5->klass->vtable)._20_OnMove.methodPtr)
                (pCVar5,eventData,(pCVar5->klass->vtable)._20_OnMove.method);
      return;
    }
    (*(pCVar1->vtable)._20_OnMove.methodPtr)(pCVar5,eventData,(pCVar1->vtable)._20_OnMove.method);
  }
  return;
}

/* ==================== CoolSelectable :: public void ClearNav() { } | RVA 0x3AC7C0 | VA 0x1803AC7C0 | Ghidra 函数: CoolSelectable$$ClearNav ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__ClearNav(CoolSelectable_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).Nav.fields._selectOnDown = (CoolSelectable_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).Nav.fields._selectOnDown,0);
  (__this->fields).Nav.fields._selectOnUp = (CoolSelectable_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).Nav.fields._selectOnUp,0);
  (__this->fields).Nav.fields._selectOnRight = (CoolSelectable_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).Nav.fields._selectOnRight,0);
  (__this->fields).Nav.fields._selectOnLeft = (CoolSelectable_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).Nav.fields._selectOnLeft >> 0xc);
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

/* ==================== CoolSelectable :: public virtual void RunNavSFX() { } | RVA 0x3AD170 | VA 0x1803AD170 | Ghidra 函数: CoolSelectable$$RunNavSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable__RunNavSFX(CoolSelectable_o *__this,MethodInfo *method)

{
  AudioMgr_o *pAVar1;
  code *pcVar2;
  bool bVar3;
  CoolButtonAud_o *pCVar4;
  
  if (DAT_183441d66 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441d66 = '\x01';
  }
  pCVar4 = (__this->fields).Aud;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pCVar4 = (__this->fields).Aud;
  }
  else {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar1 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_1803ad230;
    pCVar4 = (pAVar1->fields).DefaultBtnAud;
  }
  if (pCVar4 != (CoolButtonAud_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803ad22d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pCVar4->klass->vtable)._4_OnBtnNav.methodPtr)
              (pCVar4,(pCVar4->klass->vtable)._4_OnBtnNav.method);
    return;
  }
LAB_1803ad230:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== CoolSelectable :: public CoolSelectable FindSelectableSameParent(Vector2 dir) { } | RVA 0x3AC830 | VA 0x1803AC830 | Ghidra 函数: CoolSelectable$$FindSelectableSameParent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CoolSelectable_o *
CoolSelectable__FindSelectableSameParent
          (CoolSelectable_o *__this,UnityEngine_Vector2_o dir,MethodInfo *method)

{
  code *pcVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  char cVar5;
  int32_t iVar6;
  UnityEngine_Transform_o *pUVar7;
  CoolSelectable_o *__this_00;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_Vector2_o UVar9;
  UnityEngine_Rect_o *pUVar10;
  UnityEngine_Transform_o *y;
  UnityEngine_GameObject_o *__this_01;
  CoolSelectable_o *pCVar11;
  CoolSelectable_o *pCVar12;
  int index;
  CoolSelectable_o *pCVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fStackX_20;
  float fStackX_24;
  UnityEngine_Vector2_Fields aUStack_c8 [2];
  UnityEngine_Vector2_Fields UStack_b8;
  UnityEngine_Rect_o aUStack_b0 [8];
  
  UStack_b8 = dir.fields;
  if (DAT_183441d67 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
    DAT_183441d67 = '\x01';
  }
  pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
    __this_00 = (CoolSelectable_o *)UnityEngine_Transform__GetParent__ICF3(pUVar7,(MethodInfo *)0x0)
    ;
    pCVar11 = (CoolSelectable_o *)0x0;
    pCVar12 = pCVar11;
    if ((__this_00 != (CoolSelectable_o *)0x0) &&
       (pCVar12 = (CoolSelectable_o *)0x0,
       __this_00->klass == (CoolSelectable_c *)UnityEngine_RectTransform_TypeInfo)) {
      pCVar12 = __this_00;
    }
    pUVar8 = (UnityEngine_RectTransform_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
      UVar9 = UnityEngine_RectTransform__get_anchorMin(pUVar8,(MethodInfo *)0x0);
      if (pCVar12 != (CoolSelectable_o *)0x0) {
        pUVar10 = UnityEngine_RectTransform__get_rect
                            ((UnityEngine_Rect_o *)aUStack_c8,(UnityEngine_RectTransform_o *)pCVar12
                             ,(MethodInfo *)0x0);
        fVar17 = (pUVar10->fields).m_Width;
        fVar18 = (pUVar10->fields).m_Height;
        aUStack_c8[0] =
             (UnityEngine_Vector2_Fields)
             UnityEngine_RectTransform__get_anchoredPosition(pUVar8,(MethodInfo *)0x0);
        fStackX_20 = UVar9.fields.x;
        fStackX_24 = UVar9.fields.y;
        fVar19 = fStackX_24 * fVar18 + aUStack_c8[0].y;
        fVar18 = fStackX_20 * fVar17 + aUStack_c8[0].x;
        fVar17 = -INFINITY;
        if (__this_00 != (CoolSelectable_o *)0x0) {
          fVar3 = UStack_b8.y;
          fVar2 = UStack_b8.x;
          pCVar13 = pCVar11;
          do {
            iVar6 = UnityEngine_Transform__get_childCount
                              ((UnityEngine_Transform_o *)__this_00,(MethodInfo *)0x0);
            index = (int)pCVar11;
            if (iVar6 <= index) {
              return pCVar13;
            }
            pUVar7 = UnityEngine_Transform__GetChild
                               ((UnityEngine_Transform_o *)__this_00,index,(MethodInfo *)0x0);
            y = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar4 = UnityEngine_Object__op_Equality
                              ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)y,
                               (MethodInfo *)0x0);
            if (!bVar4) {
              if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
              __this_01 = UnityEngine_Component__get_gameObject
                                    ((UnityEngine_Component_o *)pUVar7,(MethodInfo *)0x0);
              if (__this_01 == (UnityEngine_GameObject_o *)0x0) break;
              bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_01,(MethodInfo *)0x0);
              if (bVar4) {
                pCVar11 = (CoolSelectable_o *)
                          UnityEngine_Component__GetComponent<object>
                                    ((UnityEngine_Component_o *)pUVar7,
                                     (MethodInfo_8B6A30 *)
                                     Method_UnityEngine_Component_GetComponent<CoolSelectable>__);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar4 = UnityEngine_Object__op_Equality
                                  ((UnityEngine_Object_o *)pCVar11,(UnityEngine_Object_o *)0x0,
                                   (MethodInfo *)0x0);
                if (!bVar4) {
                  if (pCVar11 == (CoolSelectable_o *)0x0) break;
                  cVar5 = (*(pCVar11->klass->vtable)._19_IsInteractable.methodPtr)(pCVar11);
                  if (cVar5 != '\0') {
                    pUVar8 = (UnityEngine_RectTransform_o *)
                             UnityEngine_Component__GetComponent<object>
                                       ((UnityEngine_Component_o *)pCVar11,
                                        (MethodInfo_8B6A30 *)
                                        Method_UnityEngine_Component_GetComponent<RectTransform>__);
                    if (pUVar8 == (UnityEngine_RectTransform_o *)0x0) break;
                    UVar9 = UnityEngine_RectTransform__get_anchorMin(pUVar8,(MethodInfo *)0x0);
                    pUVar10 = UnityEngine_RectTransform__get_rect
                                        (aUStack_b0,(UnityEngine_RectTransform_o *)pCVar12,
                                         (MethodInfo *)0x0);
                    fVar14 = (pUVar10->fields).m_Width;
                    fVar15 = (pUVar10->fields).m_Height;
                    aUStack_c8[0] =
                         (UnityEngine_Vector2_Fields)
                         UnityEngine_RectTransform__get_anchoredPosition(pUVar8,(MethodInfo *)0x0);
                    fStackX_20 = UVar9.fields.x;
                    fStackX_24 = UVar9.fields.y;
                    fVar16 = (fStackX_20 * fVar14 + aUStack_c8[0].x) - fVar18;
                    fVar14 = (fStackX_24 * fVar15 + aUStack_c8[0].y) - fVar19;
                    fVar15 = fVar3 * fVar14 + fVar2 * fVar16 + 0.0;
                    if ((0.0 < fVar15) &&
                       (fVar15 = fVar15 / (fVar14 * fVar14 + fVar16 * fVar16), fVar17 < fVar15)) {
                      pCVar13 = pCVar11;
                      fVar17 = fVar15;
                    }
                  }
                }
              }
            }
            pCVar11 = (CoolSelectable_o *)(ulonglong)(index + 1);
          } while( true );
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pCVar12 = (CoolSelectable_o *)(*pcVar1)();
  return pCVar12;
}

/* ==================== CoolSelectable :: public void .ctor() { } | RVA 0x3AD3F0 | VA 0x1803AD3F0 | Ghidra 函数: CoolSelectable$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CoolSelectable___ctor(CoolSelectable_o *__this,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  UnityEngine_UI_CoolNav_o *pUVar9;
  UnityEngine_UI_CoolNav_o UStack_38;
  
  (__this->fields).IsSelectable = true;
  pUVar9 = UnityEngine_UI_CoolNav__get_defaultNavigation(&UStack_38,(MethodInfo *)0x0);
  uVar2 = *(undefined4 *)&(pUVar9->fields).field_0x4;
  uVar3 = *(undefined4 *)&(pUVar9->fields)._selectOnUp;
  uVar4 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnUp + 4);
  uVar5 = *(undefined4 *)&(pUVar9->fields)._selectOnDown;
  uVar6 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnDown + 4);
  uVar7 = *(undefined4 *)&(pUVar9->fields)._selectOnLeft;
  uVar8 = *(undefined4 *)((longlong)&(pUVar9->fields)._selectOnLeft + 4);
  pCVar1 = (pUVar9->fields)._selectOnRight;
  (__this->fields).Nav.fields._mode = (pUVar9->fields)._mode;
  *(undefined4 *)&(__this->fields).Nav.fields.field_0x4 = uVar2;
  *(undefined4 *)&(__this->fields).Nav.fields._selectOnUp = uVar3;
  *(undefined4 *)((longlong)&(__this->fields).Nav.fields._selectOnUp + 4) = uVar4;
  *(undefined4 *)&(__this->fields).Nav.fields._selectOnDown = uVar5;
  *(undefined4 *)((longlong)&(__this->fields).Nav.fields._selectOnDown + 4) = uVar6;
  *(undefined4 *)&(__this->fields).Nav.fields._selectOnLeft = uVar7;
  *(undefined4 *)((longlong)&(__this->fields).Nav.fields._selectOnLeft + 4) = uVar8;
  (__this->fields).Nav.fields._selectOnRight = pCVar1;
  thunk_FUN_180331db0(&(__this->fields).Nav.fields._selectOnUp);
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
