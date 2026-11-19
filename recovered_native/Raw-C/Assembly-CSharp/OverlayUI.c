/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== OverlayUI :: protected virtual void Init() { } | RVA 0x49B450 | VA 0x18049B450 | Ghidra 函数: OverlayUI$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__Init(OverlayUI_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  CoolButton_o *pCVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float *pfVar8;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  undefined auStack_18 [16];
  
  if (DAT_183442293 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442293 = '\x01';
  }
  if ((__this->fields)._isInitialized == false) {
    (__this->fields)._isInitialized = true;
    pUVar1 = (__this->fields).ShadowUnderlay;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar7) {
      pUVar1 = (__this->fields).ShadowUnderlay;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18049b5e1;
      pfVar8 = (float *)(*(pUVar1->klass->vtable)._22_get_color.methodPtr)(auStack_18);
      fVar4 = pfVar8[1];
      fVar5 = pfVar8[2];
      fVar6 = pfVar8[3];
      (__this->fields)._underlayColor.fields.r = *pfVar8;
      (__this->fields)._underlayColor.fields.g = fVar4;
      (__this->fields)._underlayColor.fields.b = fVar5;
      (__this->fields)._underlayColor.fields.a = fVar6;
    }
    pCVar2 = (__this->fields).BtnUnderlay;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pCVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar7) {
      pCVar2 = (__this->fields).BtnUnderlay;
      if (pCVar2 == (CoolButton_o *)0x0) {
LAB_18049b5e1:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      pDVar9 = (pCVar2->fields).OnClicked;
      __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (__this_00,(Il2CppObject *)__this,
                 (intptr_t)(__this->klass->vtable)._26_OnUnderlayClicked.method,(MethodInfo *)0x0);
      pDVar9 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar9,(System_Delegate_o *)__this_00,
                          (MethodInfo *)0x0);
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pCVar2->fields).OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar9;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        (pCVar2->fields).OnClicked = pDVar10;
        pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
        if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar9;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
      }
      thunk_FUN_180331db0(&(pCVar2->fields).OnClicked);
    }
  }
  return;
}

/* ==================== OverlayUI :: public static void InitializeOnLoad() { } | RVA 0x49B600 | VA 0x18049B600 | Ghidra 函数: OverlayUI$$InitializeOnLoad ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__InitializeOnLoad(MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_OverlayUI__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183442294 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Clear__);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_183442294 = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(OverlayUI_TypeInfo);
  }
  pSVar2 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
  if (pSVar2 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
      return;
    }
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== OverlayUI :: public virtual void Activate() { } | RVA 0x49ABC0 | VA 0x18049ABC0 | Ghidra 函数: OverlayUI$$Activate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__Activate(OverlayUI_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  uint uVar2;
  System_Collections_Generic_List_OverlayUI__o *pSVar3;
  OverlayUI_array *pOVar4;
  AudioMgr_o *pAVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  MEC_CoroutineHandle_o MVar9;
  UnityEngine_GameObject_o *pUVar10;
  System_Collections_Generic_IEnumerator_float__o *pSVar11;
  System_Action_o *__this_00;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183442295 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Clear__);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10655);
    DAT_183442295 = '\x01';
  }
  (*(__this->klass->vtable)._23_Init.methodPtr)(__this);
  (__this->fields).SelectOnDeactivate = (CoolSelectable_o *)0x0;
  thunk_FUN_180331db0(&(__this->fields).SelectOnDeactivate);
  pUVar10 = UnityEngine_Component__get_gameObject
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(pUVar10,true,(MethodInfo *)0x0);
    MVar9.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442323 == '\0') {
      FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
      DAT_183442323 = '\x01';
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = false;
    pSVar11 = (System_Collections_Generic_IEnumerator_float__o *)
              (*(__this->klass->vtable)._28__AnimateEntry.methodPtr)(__this);
    pUVar10 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pSVar11 = MECExtensionMethods__CancelWith(pSVar11,pUVar10,(MethodInfo *)0x0);
    MVar9 = MEC_Timing__RunCoroutine(pSVar11,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar9.fields._id;
    if ((__this->fields).IsStackable == false) {
      if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(OverlayUI_TypeInfo);
      }
      pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
      if (pSVar3 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto LAB_18049af2e;
      length = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,length,(MethodInfo *)0x0);
      }
    }
    if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(OverlayUI_TypeInfo);
    }
    pMVar7 = Method_System_Collections_Generic_List<OverlayUI>_Add__;
    pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
    if (pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      pOVar4 = (pSVar3->fields)._items;
      if (pOVar4 != (OverlayUI_array *)0x0) {
        uVar2 = (pSVar3->fields)._size;
        if (uVar2 < *(uint *)&pOVar4->max_length) {
          (pSVar3->fields)._size = uVar2 + 1;
          if (*(uint *)&pOVar4->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          pOVar4->m_Items[(int)uVar2] = __this;
          thunk_FUN_180331db0(pOVar4->m_Items + (int)uVar2);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)__this,
                     (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
        }
        bVar8 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnEnter,(MethodInfo *)0x0)
        ;
        if (bVar8) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar5 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18049af2e;
          AudioMgr__PlayEvent(pAVar5,StringLiteral_10655,(UnityEngine_Transform_o *)0x0,1.0,
                              (MethodInfo *)0x0);
        }
        else {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pAVar5 = AudioMgr_TypeInfo->static_fields->I;
          if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_18049af2e;
          FStack_18.fields.Guid.fields.Data1 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data1;
          FStack_18.fields.Guid.fields.Data2 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data2;
          FStack_18.fields.Guid.fields.Data3 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data3;
          FStack_18.fields.Guid.fields.Data4 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data4;
          AudioMgr__PlayEvent(pAVar5,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0
                             );
        }
        __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
        System_Action___ctor__ICF34
                  (__this_00,(Il2CppObject *)__this,
                   (intptr_t)(__this->klass->vtable)._38_MyUpdate.method,(MethodInfo *)0x0);
        MECUtl__RunEmulateUpdate
                  (__this_00,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18049af2e:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== OverlayUI :: public virtual void Deactivate() { } | RVA 0x49AF40 | VA 0x18049AF40 | Ghidra 函数: OverlayUI$$Deactivate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__Deactivate(OverlayUI_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  AudioMgr_o *pAVar2;
  System_Collections_Generic_List_OverlayUI__o *pSVar3;
  CoolSelectable_o *pCVar4;
  UnityEngine_Object_o *x;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar5;
  MEC_CoroutineHandle_o MVar6;
  UnityEngine_EventSystems_EventSystem_o *pUVar7;
  System_Collections_Generic_IEnumerator_float__o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *parent;
  longlong *plVar10;
  FMODUnity_EventReference_o FStack_18;
  
  if (DAT_183442296 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10655);
    DAT_183442296 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (pUVar7 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (pUVar7,(UnityEngine_GameObject_o *)0x0,(MethodInfo *)0x0);
    bVar5 = FMODUnity_EventReference__get_IsNull(&(__this->fields).SFXOnEnter,(MethodInfo *)0x0);
    if (bVar5) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar2 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18049b3c8;
      AudioMgr__PlayEvent(pAVar2,StringLiteral_10655,(UnityEngine_Transform_o *)0x0,1.0,
                          (MethodInfo *)0x0);
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar2 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18049b3c8;
      FStack_18.fields.Guid.fields.Data1 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data1;
      FStack_18.fields.Guid.fields.Data2 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data2;
      FStack_18.fields.Guid.fields.Data3 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data3;
      FStack_18.fields.Guid.fields.Data4 = (__this->fields).SFXOnEnter.fields.Guid.fields.Data4;
      AudioMgr__PlayEvent(pAVar2,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0,(MethodInfo *)0x0);
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442323 == '\0') {
      FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
      DAT_183442323 = '\x01';
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = false;
    MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
    pSVar8 = (System_Collections_Generic_IEnumerator_float__o *)
             (*(__this->klass->vtable)._32__AnimateExit.methodPtr)(__this);
    pUVar9 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pSVar8 = MECExtensionMethods__CancelWith(pSVar8,pUVar9,(MethodInfo *)0x0);
    MVar6 = MEC_Timing__RunCoroutine(pSVar8,(MethodInfo *)0x0);
    MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
    (__this->fields)._curAnim.fields._id = (int32_t)MVar6.fields._id;
    MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
    if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(OverlayUI_TypeInfo);
    }
    pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
    if (pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
      System_Collections_Generic_List<object>__Remove
                ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)__this,
                 (MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<OverlayUI>_Remove__);
      pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
      if (pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
        if ((pSVar3->fields)._size < 1) {
          return;
        }
        pCVar4 = (__this->fields).SelectOnDeactivate;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = UnityEngine_Object__op_Inequality
                          ((UnityEngine_Object_o *)pCVar4,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (bVar5) {
          pCVar4 = (__this->fields).SelectOnDeactivate;
          if (pCVar4 == (CoolSelectable_o *)0x0) goto LAB_18049b3c8;
          bVar5 = UnityEngine_Behaviour__get_isActiveAndEnabled
                            ((UnityEngine_Behaviour_o *)pCVar4,(MethodInfo *)0x0);
          if (bVar5) {
            pCVar4 = (__this->fields).SelectOnDeactivate;
            if (pCVar4 != (CoolSelectable_o *)0x0) {
              (*(pCVar4->klass->vtable)._15_Select.methodPtr)
                        (pCVar4,4,(pCVar4->klass->vtable)._15_Select.method);
              return;
            }
            goto LAB_18049b3c8;
          }
        }
        if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
        if (pUVar7 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
          x = (UnityEngine_Object_o *)(pUVar7->fields).m_CurrentSelected;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar5) {
            if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
            if ((pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) ||
               (pUVar9 = (pUVar7->fields).m_CurrentSelected,
               pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18049b3c8;
            bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar9,(MethodInfo *)0x0);
            if (bVar5) {
              if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
              if ((pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) ||
                 (pUVar9 = (pUVar7->fields).m_CurrentSelected,
                 pUVar9 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18049b3c8;
              __this_00 = UnityEngine_GameObject__get_transform(pUVar9,(MethodInfo *)0x0);
              parent = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_18049b3c8;
              bVar5 = UnityEngine_Transform__IsChildOf(__this_00,parent,(MethodInfo *)0x0);
              if (!bVar5) {
                return;
              }
            }
          }
          if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar3 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
          if ((pSVar3 != (System_Collections_Generic_List_OverlayUI__o *)0x0) &&
             (plVar10 = (longlong *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)
                                   OverlayUI_TypeInfo->static_fields->sOverlayStack,
                                   (pSVar3->fields)._size + -1,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<OverlayUI>_get_Item__),
             plVar10 != (longlong *)0x0)) {
            UNRECOVERED_JUMPTABLE = *(code **)(*plVar10 + 0x228);
                    /* WARNING: Could not recover jumptable at 0x00018049b3c5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)
                      (plVar10,4,*(undefined8 *)(*plVar10 + 0x230),UNRECOVERED_JUMPTABLE);
            return;
          }
        }
      }
    }
  }
LAB_18049b3c8:
  FUN_1802b5710();
  UNRECOVERED_JUMPTABLE = (code *)swi(3);
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

/* ==================== OverlayUI :: public virtual void OnUnderlayClicked() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== OverlayUI :: protected virtual float GetEntryPct(float pct) { } | RVA 0x49B440 | VA 0x18049B440 | Ghidra 函数: OverlayUI$$GetExitPct__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float OverlayUI__GetExitPct__ICF2(OverlayUI_o *__this,float pct,MethodInfo *method)

{
  return pct;
}

/* ==================== OverlayUI :: protected void SetUnderlayAlpha(float a) { } | RVA 0x49BBE0 | VA 0x18049BBE0 | Ghidra 函数: OverlayUI$$SetUnderlayAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__SetUnderlayAlpha(OverlayUI_o *__this,float a,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  if (DAT_183442297 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442297 = '\x01';
  }
  pUVar1 = (__this->fields).ShadowUnderlay;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    (__this->fields)._underlayColor.fields.a = a;
    pUVar1 = (__this->fields).ShadowUnderlay;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    fStack_28 = (__this->fields)._underlayColor.fields.r;
    fStack_24 = (__this->fields)._underlayColor.fields.g;
    fStack_20 = (__this->fields)._underlayColor.fields.b;
    fStack_1c = (__this->fields)._underlayColor.fields.a;
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&fStack_28,(pUVar1->klass->vtable)._23_set_color.method);
  }
  return;
}

/* ==================== OverlayUI :: protected virtual IEnumerator<float> _AnimateEntry() { } | RVA 0x49BD40 | VA 0x18049BD40 | Ghidra 函数: OverlayUI$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
OverlayUI___AnimateEntry(OverlayUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442298 == '\0') {
    FUN_1802b54c0(&OverlayUI_<_AnimateEntry>d__26_TypeInfo);
    DAT_183442298 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(OverlayUI_<_AnimateEntry>d__26_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== OverlayUI :: protected virtual void OnEntryPct(float pct) { } | RVA 0x49BA40 | VA 0x18049BA40 | Ghidra 函数: OverlayUI$$OnEntryPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__OnEntryPct(OverlayUI_o *__this,float pct,MethodInfo *method)

{
  SlidingPanel_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields).Panel;
  if (__this_00 != (SlidingPanel_o *)0x0) {
    SlidingPanel__SetEntryPct(__this_00,(__this->fields).EntryDir,pct,1.0,(MethodInfo *)0x0);
    OverlayUI__SetUnderlayAlpha(__this,pct * 0.6,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== OverlayUI :: protected virtual void OnEntryComplete() { } | RVA 0x49B990 | VA 0x18049B990 | Ghidra 函数: OverlayUI$$OnEntryComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__OnEntryComplete(OverlayUI_o *__this,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442299 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442299 = '\x01';
  }
  (*(__this->klass->vtable)._29_OnEntryPct.methodPtr)(__this,0x3f800000);
  pCVar1 = (__this->fields).DefaultFocus;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pCVar1 = (__this->fields).DefaultFocus;
    if (pCVar1 == (CoolSelectable_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pCVar1->klass->vtable)._15_Select.methodPtr)
              (pCVar1,4,(pCVar1->klass->vtable)._15_Select.method);
  }
  return;
}

/* ==================== OverlayUI :: protected virtual IEnumerator<float> _AnimateExit() { } | RVA 0x49BDB0 | VA 0x18049BDB0 | Ghidra 函数: OverlayUI$$_AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
OverlayUI___AnimateExit(OverlayUI_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344229a == '\0') {
    FUN_1802b54c0(&OverlayUI_<_AnimateExit>d__30_TypeInfo);
    DAT_18344229a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(OverlayUI_<_AnimateExit>d__30_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== OverlayUI :: public virtual void OnExitPct(float pct) { } | RVA 0x49BAD0 | VA 0x18049BAD0 | Ghidra 函数: OverlayUI$$OnExitPct ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__OnExitPct(OverlayUI_o *__this,float pct,MethodInfo *method)

{
  SlidingPanel_o *__this_00;
  code *pcVar1;
  
  OverlayUI__SetUnderlayAlpha(__this,(1.0 - pct) * 0.6,(MethodInfo *)0x0);
  __this_00 = (__this->fields).Panel;
  if (__this_00 != (SlidingPanel_o *)0x0) {
    SlidingPanel__SetExitPct(__this_00,(__this->fields).ExitDir,pct,1.0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== OverlayUI :: public virtual void OnExitComplete() { } | RVA 0x49BAB0 | VA 0x18049BAB0 | Ghidra 函数: OverlayUI$$OnExitComplete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__OnExitComplete(OverlayUI_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x00018049bac9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._33_OnExitPct.methodPtr)
            (__this,0x3f800000,(__this->klass->vtable)._33_OnExitPct.method);
  return;
}

/* ==================== OverlayUI :: public virtual bool IsAnimating() { } | RVA 0x49B790 | VA 0x18049B790 | Ghidra 函数: OverlayUI$$IsAnimating__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OverlayUI__IsAnimating__ICF4(OverlayUI_o *__this,MethodInfo *method)

{
  return (__this->fields)._isAnimating;
}

/* ==================== OverlayUI :: public virtual void Shake(float amt, float len) { } | RVA 0x49BC90 | VA 0x18049BC90 | Ghidra 函数: OverlayUI$$Shake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__Shake(OverlayUI_o *__this,float amt,float len,MethodInfo *method)

{
  SlidingPanel_o *pSVar1;
  ShakableRect_o *pSVar2;
  code *pcVar3;
  bool bVar4;
  
  if (DAT_18344229b == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344229b = '\x01';
  }
  pSVar1 = (__this->fields).Panel;
  if (pSVar1 != (SlidingPanel_o *)0x0) {
    pSVar2 = (pSVar1->fields).Shaker;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      pSVar1 = (__this->fields).Panel;
      if ((pSVar1 == (SlidingPanel_o *)0x0) ||
         (pSVar2 = (pSVar1->fields).Shaker, pSVar2 == (ShakableRect_o *)0x0)) goto LAB_18049bd38;
      ShakableRect__Shake(pSVar2,amt,len,(MethodInfo *)0x0);
    }
    return;
  }
LAB_18049bd38:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== OverlayUI :: public override void Select(MoveDirection entryDir = 4) { } | RVA 0x49BB40 | VA 0x18049BB40 | Ghidra 函数: OverlayUI$$Select ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__Select(OverlayUI_o *__this,int32_t entryDir,MethodInfo *method)

{
  CoolSelectable_o *pCVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_18344229c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344229c = '\x01';
  }
  pCVar1 = (__this->fields).DefaultFocus;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pCVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pCVar1 = (__this->fields).DefaultFocus;
    if (pCVar1 == (CoolSelectable_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pCVar1->klass->vtable)._15_Select.methodPtr)
              (pCVar1,(ulonglong)(uint)entryDir,(pCVar1->klass->vtable)._15_Select.method);
  }
  return;
}

/* ==================== OverlayUI :: public override void OnChildMove(AxisEventData evData, CoolSelectable child) { } | RVA 0x49B970 | VA 0x18049B970 | Ghidra 函数: OverlayUI$$OnChildMove__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__OnChildMove__ICF9
               (OverlayUI_o *__this,UnityEngine_EventSystems_AxisEventData_o *evData,
               CoolSelectable_o *child,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x00018049b981. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._20_OnMove.methodPtr)
            (__this,evData,(__this->klass->vtable)._20_OnMove.method);
  return;
}

/* ==================== OverlayUI :: public virtual bool OnBPressed() { } | RVA 0x49B940 | VA 0x18049B940 | Ghidra 函数: OverlayUI$$OnBPressed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OverlayUI__OnBPressed(OverlayUI_o *__this,MethodInfo *method)

{
  if ((__this->fields).IsStackable == false) {
    return false;
  }
  (*(__this->klass->vtable)._25_Deactivate.methodPtr)
            (__this,(__this->klass->vtable)._25_Deactivate.method);
  return true;
}

/* ==================== OverlayUI :: protected virtual void MyUpdate() { } | RVA 0x49B7A0 | VA 0x18049B7A0 | Ghidra 函数: OverlayUI$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI__MyUpdate(OverlayUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OverlayUI__o *pSVar1;
  InputMgr_o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *y;
  
  if (DAT_18344229d == '\0') {
    FUN_1802b54c0(&InputMgr_TypeInfo);
    DAT_18344229d = '\x01';
  }
  if (DAT_18344229e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344229e = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
  if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
    if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
      y = (UnityEngine_Object_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)
                     OverlayUI_TypeInfo->static_fields->sOverlayStack,(pSVar1->fields)._size + -1,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this,y,(MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
      if (*(int *)&(InputMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(InputMgr_TypeInfo);
      }
      __this_00 = InputMgr_TypeInfo->static_fields->I;
      if (__this_00 != (InputMgr_o *)0x0) {
        bVar3 = InputMgr__IsBtnDown(__this_00,7,(MethodInfo *)0x0);
        if (((!bVar3) &&
            (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(0x1b,(MethodInfo *)0x0), !bVar3)) &&
           (bVar3 = UnityEngine_Input__GetKeyDown__ICF2(8,(MethodInfo *)0x0), !bVar3)) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00018049b926. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(__this->klass->vtable)._37_OnBPressed.methodPtr)
                  (__this,(__this->klass->vtable)._37_OnBPressed.method);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== OverlayUI :: public bool IsActiveOverlay() { } | RVA 0x49B690 | VA 0x18049B690 | Ghidra 函数: OverlayUI$$IsActiveOverlay ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OverlayUI__IsActiveOverlay(OverlayUI_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_OverlayUI__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UnityEngine_Object_o *y;
  
  if (DAT_18344229e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_18344229e = '\x01';
  }
  if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
  if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return false;
    }
    if (*(int *)&(OverlayUI_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar1 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
    if (pSVar1 != (System_Collections_Generic_List_OverlayUI__o *)0x0) {
      y = (UnityEngine_Object_o *)
          System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)
                     OverlayUI_TypeInfo->static_fields->sOverlayStack,(pSVar1->fields)._size + -1,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<OverlayUI>_get_Item__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)__this,y,(MethodInfo *)0x0);
      return bVar3;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== OverlayUI :: public float GetAnimLen() { } | RVA 0x49B3D0 | VA 0x18049B3D0 | Ghidra 函数: OverlayUI$$GetAnimLen ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float OverlayUI__GetAnimLen(OverlayUI_o *__this,MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_18344229f == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344229f = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (!bVar1) {
    return (__this->fields).AnimLen;
  }
  return 0.01;
}

/* ==================== OverlayUI :: public void .ctor() { } | RVA 0x49BEB0 | VA 0x18049BEB0 | Ghidra 函数: OverlayUI$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI___ctor(OverlayUI_o *__this,MethodInfo *method)

{
  (__this->fields).EntryDir = 3;
  (__this->fields).ExitDir = 1;
  (__this->fields).AnimLen = 0.15;
  (__this->fields)._underlayColor.fields.r = 0.0;
  (__this->fields)._underlayColor.fields.g = 0.0;
  (__this->fields)._underlayColor.fields.b = 0.0;
  (__this->fields)._underlayColor.fields.a = 1.0;
  CoolSelectable___ctor((CoolSelectable_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== OverlayUI :: private static void .cctor() { } | RVA 0x49BE20 | VA 0x18049BE20 | Ghidra 函数: OverlayUI$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_OverlayUI__o *__this;
  uint uVar4;
  
  if (DAT_1834422a0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<OverlayUI>_TypeInfo);
    FUN_1802b54c0(&OverlayUI_TypeInfo);
    DAT_1834422a0 = '\x01';
  }
  __this = (System_Collections_Generic_List_OverlayUI__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<OverlayUI>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<OverlayUI>__ctor__);
  OverlayUI_TypeInfo->static_fields->sOverlayStack = __this;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)OverlayUI_TypeInfo->static_fields >> 0xc);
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

/* ==================== OverlayUI.<_AnimateEntry>d__26 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== OverlayUI.<_AnimateEntry>d__26 :: private bool MoveNext() { } | RVA 0x4A1070 | VA 0x1804A1070 | Ghidra 函数: OverlayUI.<_AnimateEntry>d__26$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OverlayUI_<_AnimateEntry>d__26__MoveNext
               (OverlayUI___AnimateEntry_d__26_o *__this,MethodInfo *method)

{
  int iVar1;
  OverlayUI_o *pOVar2;
  OverlayUI_c *pOVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (DAT_1834422a1 == '\0') {
    FUN_1802b54c0();
    DAT_1834422a1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pOVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pOVar2 == (OverlayUI_o *)0x0) {
LAB_1804a12ce:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    (pOVar2->fields)._isAnimating = true;
    fVar7 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar7;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar7 = (__this->fields)._startTime_5__2;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar7 = (__this->fields)._startTime_5__2;
    if (pOVar2 == (OverlayUI_o *)0x0) goto LAB_1804a12ce;
  }
  if (DAT_18344229f == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344229f = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  fVar10 = 0.01;
  if (bVar5) {
    fVar9 = 0.01;
  }
  else {
    fVar9 = (pOVar2->fields).AnimLen;
  }
  if (fVar9 <= fVar8 - fVar7) {
    (*(pOVar2->klass->vtable)._29_OnEntryPct.methodPtr)
              (pOVar2,0x3f800000,(pOVar2->klass->vtable)._29_OnEntryPct.method);
    (*(pOVar2->klass->vtable)._15_Select.methodPtr)
              (pOVar2,4,(pOVar2->klass->vtable)._15_Select.method);
    pOVar3 = pOVar2->klass;
    (pOVar2->fields)._isAnimating = false;
    (*(pOVar3->vtable)._30_OnEntryComplete.methodPtr)
              (pOVar2,(pOVar3->vtable)._30_OnEntryComplete.method);
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442323 == '\0') {
      FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
      DAT_183442323 = '\x01';
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = false;
    CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
  }
  else {
    fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar7 = (__this->fields)._startTime_5__2;
    if (DAT_18344229f == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      DAT_18344229f = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar5 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
    if (!bVar5) {
      fVar10 = (pOVar2->fields).AnimLen;
    }
    (*(pOVar2->klass->vtable)._29_OnEntryPct.methodPtr)
              (pOVar2,(fVar8 - fVar7) / fVar10,(pOVar2->klass->vtable)._29_OnEntryPct.method);
    bVar5 = true;
    (__this->fields).__2__current = -INFINITY;
    (__this->fields).__1__state = 1;
  }
  return bVar5;
}

/* ==================== OverlayUI.<_AnimateEntry>d__26 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== OverlayUI.<_AnimateEntry>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A12E0 | VA 0x1804A12E0 | Ghidra 函数: OverlayUI.<_AnimateEntry>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI_<_AnimateEntry>d__26__System_Collections_IEnumerator_Reset
               (OverlayUI___AnimateEntry_d__26_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_OverlayUI_<_AnimateEntry>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== OverlayUI.<_AnimateEntry>d__26 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== OverlayUI.<_AnimateExit>d__30 :: private bool MoveNext() { } | RVA 0x4A1470 | VA 0x1804A1470 | Ghidra 函数: OverlayUI.<_AnimateExit>d__30$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool OverlayUI_<_AnimateExit>d__30__MoveNext
               (OverlayUI___AnimateExit_d__30_o *__this,MethodInfo *method)

{
  int iVar1;
  OverlayUI_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  UnityEngine_GameObject_o *__this_01;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (DAT_1834422a2 == '\0') {
    FUN_1802b54c0();
    DAT_1834422a2 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (OverlayUI_o *)0x0) goto LAB_1804a16ae;
    (__this_00->fields)._isAnimating = true;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar5;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar5 = (__this->fields)._startTime_5__2;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar5 = (__this->fields)._startTime_5__2;
    if (__this_00 == (OverlayUI_o *)0x0) goto LAB_1804a16ae;
  }
  if (DAT_18344229f == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_18344229f = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  fVar8 = 0.01;
  if (bVar3) {
    fVar7 = 0.01;
  }
  else {
    fVar7 = (__this_00->fields).AnimLen;
  }
  if (fVar6 - fVar5 < fVar7) {
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar5 = (__this->fields)._startTime_5__2;
    if (DAT_18344229f == '\0') {
      FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
      DAT_18344229f = '\x01';
    }
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
    if (!bVar3) {
      fVar8 = (__this_00->fields).AnimLen;
    }
    (*(__this_00->klass->vtable)._33_OnExitPct.methodPtr)
              (__this_00,(fVar6 - fVar5) / fVar8,(__this_00->klass->vtable)._33_OnExitPct.method);
    (__this->fields).__2__current = -INFINITY;
    (__this->fields).__1__state = 1;
    return true;
  }
  __this_01 = UnityEngine_Component__get_gameObject
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
    UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
    (*(__this_00->klass->vtable)._34_OnExitComplete.methodPtr)
              (__this_00,(__this_00->klass->vtable)._34_OnExitComplete.method);
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_183442323 == '\0') {
      FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
      DAT_183442323 = '\x01';
    }
    if (*(int *)&(CoolButtonEventMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
    (__this_00->fields)._isAnimating = false;
    return false;
  }
LAB_1804a16ae:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== OverlayUI.<_AnimateExit>d__30 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A16C0 | VA 0x1804A16C0 | Ghidra 函数: OverlayUI.<_AnimateExit>d__30$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OverlayUI_<_AnimateExit>d__30__System_Collections_IEnumerator_Reset
               (OverlayUI___AnimateExit_d__30_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_OverlayUI_<_AnimateExit>d__30_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
