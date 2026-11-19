/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual ControllerElementGlyphSelectorOptionsSOBase get_options() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual void set_options(ControllerElementGlyphSelectorOptionsSOBase value) { } | RVA 0x616050 | VA 0x180616050 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$set_options ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__set_options
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *value,
               MethodInfo *method)

{
  (__this->fields)._options = value;
  thunk_FUN_180331db0(&(__this->fields)._options);
                    /* WARNING: Could not recover jumptable at 0x00018061607f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._14_RequireRebuild.methodPtr)
            (__this,(__this->klass->vtable)._14_RequireRebuild.method);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual AxisRange get_actionRange() { } | RVA 0x5928D0 | VA 0x1805928D0 | Ghidra 函数: Rewired.ActionElementMap$$get_id__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_ActionElementMap__get_id__ICF26
                  (Rewired_ActionElementMap_o *__this,MethodInfo *method)

{
  return (__this->fields).oETQtUYpoAHvrDdxockLYpfjFkywA;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual void set_actionRange(AxisRange value) { } | RVA 0x615FC0 | VA 0x180615FC0 | Ghidra 函数: XGamingRuntime.XPackageDetails$$set_Count__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XPackageDetails__set_Count__ICF9
               (XGamingRuntime_XPackageDetails_o *__this,uint32_t value,MethodInfo *method)

{
  (__this->fields)._Count_k__BackingField = value;
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual Transform get_group1() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual void set_group1(Transform value) { } | RVA 0x615FD0 | VA 0x180615FD0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$set_group1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__set_group1
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               UnityEngine_Transform_o *value,MethodInfo *method)

{
  (__this->fields)._group1 = value;
  thunk_FUN_180331db0(&(__this->fields)._group1);
                    /* WARNING: Could not recover jumptable at 0x000180615fff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._14_RequireRebuild.methodPtr)
            (__this,(__this->klass->vtable)._14_RequireRebuild.method);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual Transform get_group2() { } | RVA 0x5D47D0 | VA 0x1805D47D0 | Ghidra 函数: System.Data.DataSet$$get_Locale__ICF70 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Globalization_CultureInfo_o *
System_Data_DataSet__get_Locale__ICF70(System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._culture;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: public virtual void set_group2(Transform value) { } | RVA 0x616010 | VA 0x180616010 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$set_group2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__set_group2
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               UnityEngine_Transform_o *value,MethodInfo *method)

{
  (__this->fields)._group2 = value;
  thunk_FUN_180331db0(&(__this->fields)._group2);
                    /* WARNING: Could not recover jumptable at 0x00018061603f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._14_RequireRebuild.methodPtr)
            (__this,(__this->klass->vtable)._14_RequireRebuild.method);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual bool get_isMousePrioritizedOverKeyboard() { } | RVA 0x615F40 | VA 0x180615F40 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$get_isMousePrioritizedOverKeyboard ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__get_isMousePrioritizedOverKeyboard
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               MethodInfo *method)

{
  char cVar1;
  uint uVar2;
  int aiStackX_8 [2];
  
  uVar2 = 0;
  aiStackX_8[0] = 0;
  cVar1 = (*(__this->klass->vtable)._41_TryGetControllerTypeOrder.methodPtr)
                    (__this,0,aiStackX_8,
                     (__this->klass->vtable)._41_TryGetControllerTypeOrder.method);
  while( true ) {
    if (cVar1 == '\0') {
      return false;
    }
    if (aiStackX_8[0] == 1) break;
    if (aiStackX_8[0] == 0) {
      return false;
    }
    uVar2 = uVar2 + 1;
    cVar1 = (*(__this->klass->vtable)._41_TryGetControllerTypeOrder.methodPtr)
                      (__this,(ulonglong)uVar2,aiStackX_8,
                       (__this->klass->vtable)._41_TryGetControllerTypeOrder.method);
  }
  return true;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual bool TryGetControllerTypeOrder(int index, out ControllerType controllerType) { } | RVA 0x615BD0 | VA 0x180615BD0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$TryGetControllerTypeOrder ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__TryGetControllerTypeOrder
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               int32_t index,int32_t *controllerType,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)
           (*(__this->klass->vtable)._46_GetOptionsOrDefault.methodPtr)
                     (__this,(__this->klass->vtable)._46_GetOptionsOrDefault.method);
  if (plVar3 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180615c1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*plVar3 + 0x178))
                      (plVar3,index,controllerType,*(undefined8 *)(*plVar3 + 0x180));
    return (bool)uVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected override void Update() { } | RVA 0x615C30 | VA 0x180615C30 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__Update
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               MethodInfo *method)

{
  bool bVar1;
  int32_t playerId;
  int32_t actionId;
  int32_t actionRange;
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options;
  Rewired_ActionElementMap_o *pRStackX_18;
  Rewired_ActionElementMap_o *pRStackX_20;
  
  if (DAT_183442cf0 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cf0 = '\x01';
  }
  pRStackX_20 = (Rewired_ActionElementMap_o *)0x0;
  pRStackX_18 = (Rewired_ActionElementMap_o *)0x0;
  Rewired_Glyphs_ControllerElementGlyphBase__Update
            ((Rewired_Glyphs_ControllerElementGlyphBase_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_183442cdc == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cdc = '\x01';
  }
  if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
    playerId = (*(__this->klass->vtable)._30_unknown.methodPtr)
                         (__this,(__this->klass->vtable)._30_unknown.method);
    actionId = (*(__this->klass->vtable)._32_unknown.methodPtr)
                         (__this,(__this->klass->vtable)._32_unknown.method);
    actionRange = (*(__this->klass->vtable)._34_get_actionRange.methodPtr)
                            (__this,(__this->klass->vtable)._34_get_actionRange.method);
    options = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)
              (*(__this->klass->vtable)._46_GetOptionsOrDefault.methodPtr)
                        (__this,(__this->klass->vtable)._46_GetOptionsOrDefault.method);
    bVar1 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                      (playerId,actionId,actionRange,options,(__this->fields)._tempAems,&pRStackX_20
                       ,&pRStackX_18,(MethodInfo *)0x0);
    if (bVar1) {
      if (pRStackX_20 != (Rewired_ActionElementMap_o *)0x0) {
        if (pRStackX_18 == (Rewired_ActionElementMap_o *)0x0) {
          (*(__this->klass->vtable)._42_ShowBinding.methodPtr)
                    (__this,pRStackX_20,(__this->klass->vtable)._42_ShowBinding.method);
          return;
        }
        (*(__this->klass->vtable)._43_ShowSplitAxisBindings.methodPtr)
                  (__this,pRStackX_20,pRStackX_18,
                   (__this->klass->vtable)._43_ShowSplitAxisBindings.method);
        return;
      }
      if (pRStackX_18 != (Rewired_ActionElementMap_o *)0x0) {
        (*(__this->klass->vtable)._42_ShowBinding.methodPtr)
                  (__this,pRStackX_18,(__this->klass->vtable)._42_ShowBinding.method);
        return;
      }
    }
    else {
      (*(__this->klass->vtable)._23_Hide.methodPtr)(__this,(__this->klass->vtable)._23_Hide.method);
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected override void ClearObjects() { } | RVA 0x615140 | VA 0x180615140 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$ClearObjects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ClearObjects
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar3;
  code *pcVar4;
  
  if (DAT_183442cf1 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_Clear__
                 );
    DAT_183442cf1 = '\x01';
  }
  pSVar3 = (__this->fields)._group1Objects;
  if (pSVar3 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
                0x0) {
    iVar2 = (pSVar3->fields)._size;
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar3->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar3 = (__this->fields)._group2Objects;
    if (pSVar3 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *
                  )0x0) {
      iVar2 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar2,(MethodInfo *)0x0);
      }
      Rewired_Glyphs_ControllerElementGlyphBase__ClearObjects
                ((Rewired_Glyphs_ControllerElementGlyphBase_o *)__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual bool ShowBinding(ActionElementMap actionElementMap) { } | RVA 0x615790 | VA 0x180615790 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$ShowBinding ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ShowBinding
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               Rewired_ActionElementMap_o *actionElementMap,MethodInfo *method)

{
  int iVar1;
  undefined8 uVar2;
  
  if (actionElementMap != (Rewired_ActionElementMap_o *)0x0) {
    uVar2 = (*(__this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)
                      (__this,0,(__this->klass->vtable)._45_GetObjectGroupTransform.method);
    iVar1 = (*(__this->klass->vtable)._19_ShowGlyphsOrText.methodPtr)
                      (__this,actionElementMap,uVar2,(__this->fields)._group1Objects,
                       (__this->klass->vtable)._19_ShowGlyphsOrText.method);
    (*(__this->klass->vtable)._16_EvaluateObjectVisibility.methodPtr)
              (__this,(__this->klass->vtable)._16_EvaluateObjectVisibility.method);
    return 0 < iVar1;
  }
  return false;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual bool ShowSplitAxisBindings(ActionElementMap negativeAem, ActionElementMap positiveAem) { } | RVA 0x6159E0 | VA 0x1806159E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$ShowSplitAxisBindings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ShowSplitAxisBindings
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               Rewired_ActionElementMap_o *negativeAem,Rewired_ActionElementMap_o *positiveAem,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_ActionElementMap__o *pSVar2;
  code *pcVar3;
  undefined uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  if (DAT_183442cf2 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Clear__);
    DAT_183442cf2 = '\x01';
  }
  if ((negativeAem == (Rewired_ActionElementMap_o *)0x0) &&
     (positiveAem == (Rewired_ActionElementMap_o *)0x0)) {
    return false;
  }
  if ((negativeAem != (Rewired_ActionElementMap_o *)0x0) &&
     (positiveAem != (Rewired_ActionElementMap_o *)0x0)) {
    pSVar2 = (__this->fields)._tempCombinedElementAems;
    if (pSVar2 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) {
LAB_180615bca:
      FUN_1802b5710();
      pcVar3 = (code *)swi(3);
      uVar4 = (*pcVar3)();
      return (bool)uVar4;
    }
    length = (pSVar2->fields)._size;
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar2->fields)._size = 0;
    if (0 < length) {
      System_Array__Clear((System_Array_o *)(pSVar2->fields)._items,0,length,(MethodInfo *)0x0);
    }
    pSVar2 = (__this->fields)._tempCombinedElementAems;
    if (pSVar2 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) goto LAB_180615bca;
    FUN_180001f30(pSVar2,negativeAem,Method_System_Collections_Generic_List<ActionElementMap>_Add__)
    ;
    pSVar2 = (__this->fields)._tempCombinedElementAems;
    if (pSVar2 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) goto LAB_180615bca;
    FUN_180001f30(pSVar2,positiveAem,Method_System_Collections_Generic_List<ActionElementMap>_Add__)
    ;
    pSVar2 = (__this->fields)._tempCombinedElementAems;
    uVar7 = (*(__this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)
                      (__this,0,(__this->klass->vtable)._45_GetObjectGroupTransform.method);
    iVar5 = (*(__this->klass->vtable)._44_ShowGlyphsOrText.methodPtr)
                      (__this,pSVar2,uVar7,(__this->fields)._group1Objects,
                       (__this->klass->vtable)._44_ShowGlyphsOrText.method);
    if (iVar5 != 0) goto LAB_180615b94;
  }
  uVar7 = (*(__this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)
                    (__this,0,(__this->klass->vtable)._45_GetObjectGroupTransform.method);
  iVar5 = (*(__this->klass->vtable)._19_ShowGlyphsOrText.methodPtr)
                    (__this,negativeAem,uVar7,(__this->fields)._group1Objects,
                     (__this->klass->vtable)._19_ShowGlyphsOrText.method);
  uVar7 = (*(__this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)
                    (__this,1,(__this->klass->vtable)._45_GetObjectGroupTransform.method);
  iVar6 = (*(__this->klass->vtable)._19_ShowGlyphsOrText.methodPtr)
                    (__this,positiveAem,uVar7,(__this->fields)._group2Objects,
                     (__this->klass->vtable)._19_ShowGlyphsOrText.method);
  iVar5 = iVar5 + iVar6;
LAB_180615b94:
  (*(__this->klass->vtable)._16_EvaluateObjectVisibility.methodPtr)
            (__this,(__this->klass->vtable)._16_EvaluateObjectVisibility.method);
  return 0 < iVar5;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected override void EvaluateObjectVisibility() { } | RVA 0x6151E0 | VA 0x1806151E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$EvaluateObjectVisibility ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__EvaluateObjectVisibility
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_c *pRVar1;
  bool bVar2;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  
  if (DAT_183442cf3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cf3 = '\x01';
  }
  Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility
            ((Rewired_Glyphs_ControllerElementGlyphBase_o *)__this,(MethodInfo *)0x0);
  x = (UnityEngine_Object_o *)
      (*(__this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)
                (__this,0,(__this->klass->vtable)._45_GetObjectGroupTransform.method);
  y = (UnityEngine_Object_o *)
      (*(__this->klass->vtable)._45_GetObjectGroupTransform.methodPtr)(__this,1);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,y,(MethodInfo *)0x0);
  pRVar1 = __this->klass;
  if (!bVar2) {
    (*(pRVar1->vtable)._18_EvaluateObjectVisibility.methodPtr)
              (__this,x,(__this->fields)._group1Objects,
               (pRVar1->vtable)._18_EvaluateObjectVisibility.method);
                    /* WARNING: Could not recover jumptable at 0x0001806152c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._18_EvaluateObjectVisibility.methodPtr)
              (__this,y,(__this->fields)._group2Objects,
               (__this->klass->vtable)._18_EvaluateObjectVisibility.method);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806152e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pRVar1->vtable)._17_EvaluateObjectVisibility.methodPtr)
            (__this,x,(pRVar1->vtable)._17_EvaluateObjectVisibility.method);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual int ShowGlyphsOrText(IList<ActionElementMap> bindings, Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> objects) { } | RVA 0x615820 | VA 0x180615820 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$ShowGlyphsOrText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__ShowGlyphsOrText
                  (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
                  System_Collections_Generic_IList_ActionElementMap__o *bindings,
                  UnityEngine_Transform_o *parent,
                  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                  *objects,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  int32_t iVar4;
  longlong *plVar5;
  Il2CppObject *pIStackX_10;
  System_String_o *apSStack_18 [2];
  
  if (DAT_183442cf4 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    DAT_183442cf4 = '\x01';
  }
  pIStackX_10 = (Il2CppObject *)0x0;
  apSStack_18[0] = (System_String_o *)0x0;
  if (bindings != (System_Collections_Generic_IList_ActionElementMap__o *)0x0) {
    cVar2 = (*(__this->klass->vtable)._27_IsAllowed.methodPtr)(__this,1);
    if ((cVar2 == '\0') ||
       (bVar3 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierGlyph
                          (bindings,&pIStackX_10,(MethodInfo *)0x0), !bVar3)) {
      cVar2 = (*(__this->klass->vtable)._27_IsAllowed.methodPtr)(__this,2);
      if (((cVar2 != '\0') &&
          (bVar3 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierName
                             (bindings,apSStack_18,(MethodInfo *)0x0), bVar3)) &&
         (cVar2 = (*(__this->klass->vtable)._26_CreateObjectsAsNeeded.methodPtr)
                            (__this,parent,objects,1,
                             (__this->klass->vtable)._26_CreateObjectsAsNeeded.method),
         cVar2 != '\0')) {
        if ((objects !=
             (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0)
           && (plVar5 = (longlong *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)objects,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                                  ), plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x1a8))(plVar5,apSStack_18[0],*(undefined8 *)(*plVar5 + 0x1b0));
          return 1;
        }
LAB_1806159d5:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        iVar4 = (*pcVar1)();
        return iVar4;
      }
    }
    else {
      cVar2 = (*(__this->klass->vtable)._26_CreateObjectsAsNeeded.methodPtr)
                        (__this,parent,objects,1,
                         (__this->klass->vtable)._26_CreateObjectsAsNeeded.method);
      if (cVar2 != '\0') {
        if ((objects !=
             (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0)
           && (plVar5 = (longlong *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)objects,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                                  ), plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x198))(plVar5,pIStackX_10,*(undefined8 *)(*plVar5 + 0x1a0));
          return 1;
        }
        goto LAB_1806159d5;
      }
    }
  }
  return 0;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected override void Hide() { } | RVA 0x615630 | VA 0x180615630 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$Hide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__Hide
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  
  if (DAT_183442cf5 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cf5 = '\x01';
  }
  Rewired_Glyphs_ControllerElementGlyphBase__Hide
            ((Rewired_Glyphs_ControllerElementGlyphBase_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields)._group1;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields)._group1;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)pUVar4,
                       (MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields)._group1;
      if ((pUVar1 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
         pUVar5 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180615788;
      UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
    }
  }
  pUVar1 = (__this->fields)._group2;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pUVar1 = (__this->fields)._group2;
    pUVar4 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)pUVar4,
                       (MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields)._group2;
      if ((pUVar1 != (UnityEngine_Transform_o *)0x0) &&
         (pUVar5 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)pUVar1,(MethodInfo *)0x0),
         pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar5,false,(MethodInfo *)0x0);
        return;
      }
LAB_180615788:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual Transform GetObjectGroupTransform(int groupIndex) { } | RVA 0x6152F0 | VA 0x1806152F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$GetObjectGroupTransform ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__GetObjectGroupTransform
          (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
          int32_t groupIndex,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *pUVar3;
  System_ArgumentOutOfRangeException_o *__this_00;
  undefined8 uVar4;
  System_NotImplementedException_o *__this_01;
  
  if (DAT_183442cf6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cf6 = '\x01';
  }
  if (1 < (uint)groupIndex) {
    uVar4 = thunk_FUN_1802c04e0(&System_ArgumentOutOfRangeException_TypeInfo);
    __this_00 = (System_ArgumentOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
    System_ArgumentOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
    uVar4 = thunk_FUN_1802c04e0(&
                                Method_Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_GetObjectGroupTransform__
                               );
    FUN_1802b56d0(__this_00,uVar4);
    pcVar1 = (code *)swi(3);
    pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
    return pUVar3;
  }
  if (groupIndex == 0) {
    pUVar3 = (__this->fields)._group1;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar2) {
LAB_180615352:
      return (__this->fields)._group1;
    }
  }
  else {
    if (groupIndex != 1) {
      uVar4 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
      __this_01 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar4);
      System_NotImplementedException___ctor(__this_01,(MethodInfo *)0x0);
      uVar4 = thunk_FUN_1802c04e0(&
                                  Method_Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_GetObjectGroupTransform__
                                 );
      FUN_1802b56d0(__this_01,uVar4);
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_Transform_o *)(*pcVar1)();
      return pUVar3;
    }
    pUVar3 = (__this->fields)._group1;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar2) {
      pUVar3 = (__this->fields)._group2;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) {
        return (__this->fields)._group2;
      }
      pUVar3 = (__this->fields)._group1;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) goto LAB_180615352;
    }
  }
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  return pUVar3;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected virtual ControllerElementGlyphSelectorOptions GetOptionsOrDefault() { } | RVA 0x615490 | VA 0x180615490 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$GetOptionsOrDefault ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *
Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase__GetOptionsOrDefault
          (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
          MethodInfo *method)

{
  UnityEngine_Object_o *pUVar1;
  Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *pRVar2;
  code *pcVar3;
  Il2CppType *handle;
  bool bVar4;
  longlong lVar5;
  System_Type_o *pSVar6;
  System_String_o *pSVar7;
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *pRVar8;
  
  if (DAT_183442cf7 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_var);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12285);
    FUN_1802b54c0(&StringLiteral_7984);
    DAT_183442cf7 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._options;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pRVar2 = (__this->fields)._options;
    if (pRVar2 == (Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *)0x0)
    goto LAB_180615622;
    lVar5 = (*(code *)pRVar2->klass[1]._1.image)();
    handle = Rewired_Glyphs_ControllerElementGlyphSelectorOptions_var;
    if (lVar5 == 0) {
      if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
      if (pSVar6 == (System_Type_o *)0x0) goto LAB_180615622;
      pSVar7 = (System_String_o *)
               (*(pSVar6->klass->vtable)._8_unknown.methodPtr)
                         (pSVar6,(pSVar6->klass->vtable)._8_unknown.method);
      pSVar7 = System_String__Concat
                         (StringLiteral_7984,pSVar7,StringLiteral_12285,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      goto LAB_1806155c0;
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._options;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
LAB_1806155c0:
    pRVar8 = Rewired_Glyphs_ControllerElementGlyphSelectorOptions__get_defaultOptions
                       ((MethodInfo *)0x0);
    return pRVar8;
  }
  pRVar2 = (__this->fields)._options;
  if (pRVar2 != (Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018061561f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pRVar8 = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)
             (*(code *)pRVar2->klass[1]._1.image)(pRVar2,pRVar2->klass[1]._1.gc_desc);
    return pRVar8;
  }
LAB_180615622:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pRVar8 = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)(*pcVar3)();
  return pRVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase :: protected void .ctor() { } | RVA 0x615E20 | VA 0x180615E20 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUIPlayerControllerElementGlyphBase$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase___ctor
               (Rewired_Glyphs_UnityUI_UnityUIPlayerControllerElementGlyphBase_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_ActionElementMap__o *pSVar1;
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar2;
  
  if (DAT_183442cf8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<ActionElementMap>_TypeInfo);
    FUN_1802b54c0(&
                  System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                 );
    DAT_183442cf8 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__)
  ;
  (__this->fields)._tempAems = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._tempAems,pSVar1);
  pSVar1 = (System_Collections_Generic_List_ActionElementMap__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar1,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__)
  ;
  (__this->fields)._tempCombinedElementAems = pSVar1;
  thunk_FUN_180331db0(&(__this->fields)._tempCombinedElementAems,pSVar1);
  pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
            );
  (__this->fields)._group1Objects = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._group1Objects,pSVar2);
  pSVar2 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar2,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
            );
  (__this->fields)._group2Objects = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._group2Objects);
  Rewired_Glyphs_ControllerElementGlyph___ctor__ICF3
            ((Rewired_Glyphs_ControllerElementGlyph_o *)__this,(MethodInfo *)0x0);
  return;
}
