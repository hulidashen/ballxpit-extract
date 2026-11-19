/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== MarketItem :: private void Awake() { } | RVA 0x5601F0 | VA 0x1805601F0 | Ghidra 函数: MarketItem$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketItem__Awake(MarketItem_o *__this,MethodInfo *method)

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
  
  if (DAT_1834427f6 == '\0') {
    FUN_1802b54c0(&Method_MarketItem_OnClicked__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    DAT_1834427f6 = '\x01';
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
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_MarketItem_OnClicked__,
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

/* ==================== MarketItem :: public void Init(bool isBuy, ResourceType rt, int quantity) { } | RVA 0x560300 | VA 0x180560300 | Ghidra 函数: MarketItem$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketItem__Init(MarketItem_o *__this,bool isBuy,int32_t rt,int32_t quantity,MethodInfo *method
                     )

{
  ColorMgr_o *pCVar1;
  SaveMgr_o *pSVar2;
  code *pcVar3;
  int32_t iVar4;
  UnityEngine_Color_o *pUVar5;
  System_String_o *pSVar6;
  System_String_o *pSVar7;
  TMPro_TextMeshProUGUI_o *pTVar8;
  int iVar9;
  bool bVar10;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834427f7 == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&SaveMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10635);
    FUN_1802b54c0(&StringLiteral_11222);
    FUN_1802b54c0(&StringLiteral_17115);
    DAT_1834427f7 = '\x01';
  }
  (__this->fields).IsBuy = isBuy;
  (__this->fields).TgtResource = rt;
  if (isBuy) {
    pTVar8 = (__this->fields).TxtResource;
    pCVar1 = ColorMgr_TypeInfo->static_fields->I;
    if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
    pUVar5 = ColorMgr__GetColor(&UStack_18,pCVar1,0,(MethodInfo *)0x0);
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
    UStack_18.fields.r = (pUVar5->fields).r;
    UStack_18.fields.g = (pUVar5->fields).g;
    UStack_18.fields.b = (pUVar5->fields).b;
    UStack_18.fields.a = (pUVar5->fields).a;
    (*(pTVar8->klass->vtable)._23_set_color.methodPtr)(pTVar8,&UStack_18);
    pTVar8 = (__this->fields).TxtResource;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar6 = Mathk__GetTruncatedString(quantity,1,(MethodInfo *)0x0);
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
    System_String__Concat(StringLiteral_10635,pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
    iVar4 = BuildingUtl__GetBuyCost(rt,(MethodInfo *)0x0);
    pTVar8 = (__this->fields).TxtGold;
    iVar9 = iVar4 * quantity;
    pSVar6 = Mathk__GetTruncatedString(iVar9,1,(MethodInfo *)0x0);
    System_String__Concat(StringLiteral_11222,pSVar6,StringLiteral_17115,(MethodInfo *)0x0);
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8);
    pSVar2 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_1805606da;
    iVar4 = SaveMgr__GetNumGold(pSVar2,(MethodInfo *)0x0);
    pTVar8 = (__this->fields).TxtGold;
    bVar10 = SBORROW4(iVar4,iVar9);
    iVar9 = iVar4 - iVar9;
  }
  else {
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar4 = BuildingUtl__GetSellCost(rt,(MethodInfo *)0x0);
    pTVar8 = (__this->fields).TxtGold;
    pCVar1 = ColorMgr_TypeInfo->static_fields->I;
    if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
    pUVar5 = ColorMgr__GetColor(&UStack_18,pCVar1,0,(MethodInfo *)0x0);
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
    UStack_18.fields.r = (pUVar5->fields).r;
    UStack_18.fields.g = (pUVar5->fields).g;
    UStack_18.fields.b = (pUVar5->fields).b;
    UStack_18.fields.a = (pUVar5->fields).a;
    (*(pTVar8->klass->vtable)._23_set_color.methodPtr)(pTVar8,&UStack_18);
    pTVar8 = (__this->fields).TxtGold;
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar6 = Mathk__GetTruncatedString(iVar4 * quantity,1,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat(StringLiteral_10635,pSVar6,StringLiteral_17115,(MethodInfo *)0x0)
    ;
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,pSVar6);
    pTVar8 = (__this->fields).TxtResource;
    pSVar6 = Mathk__GetTruncatedString(quantity,1,(MethodInfo *)0x0);
    pSVar7 = BuildingUtl__GetResourceIconTag(rt,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat(StringLiteral_11222,pSVar6,pSVar7,(MethodInfo *)0x0);
    if (pTVar8 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_1805606da;
    (*(pTVar8->klass->vtable)._66_set_text.methodPtr)(pTVar8,pSVar6);
    pSVar2 = SaveMgr_TypeInfo->static_fields->I;
    if (pSVar2 == (SaveMgr_o *)0x0) goto LAB_1805606da;
    iVar4 = SaveMgr__GetNumResources(pSVar2,rt,(MethodInfo *)0x0);
    pTVar8 = (__this->fields).TxtResource;
    bVar10 = SBORROW4(iVar4,quantity);
    iVar9 = iVar4 - quantity;
  }
  pCVar1 = ColorMgr_TypeInfo->static_fields->I;
  if (bVar10 == iVar9 < 0) {
    if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
    iVar4 = 0;
  }
  else {
    if (pCVar1 == (ColorMgr_o *)0x0) goto LAB_1805606da;
    iVar4 = 2;
  }
  pUVar5 = ColorMgr__GetColor(&UStack_18,pCVar1,iVar4,(MethodInfo *)0x0);
  if (pTVar8 != (TMPro_TextMeshProUGUI_o *)0x0) {
    UStack_18.fields.r = (pUVar5->fields).r;
    UStack_18.fields.g = (pUVar5->fields).g;
    UStack_18.fields.b = (pUVar5->fields).b;
    UStack_18.fields.a = (pUVar5->fields).a;
    (*(pTVar8->klass->vtable)._23_set_color.methodPtr)
              (pTVar8,&UStack_18,(pTVar8->klass->vtable)._23_set_color.method);
    return;
  }
LAB_1805606da:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== MarketItem :: private void OnClicked() { } | RVA 0x5606E0 | VA 0x1805606E0 | Ghidra 函数: MarketItem$$OnClicked ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MarketItem__OnClicked(MarketItem_o *__this,MethodInfo *method)

{
  MarketUI_o *__this_00;
  code *pcVar1;
  
  if (DAT_1834427f8 == '\0') {
    FUN_1802b54c0(&MarketUI_TypeInfo);
    DAT_1834427f8 = '\x01';
  }
  __this_00 = MarketUI_TypeInfo->static_fields->I;
  if (__this_00 != (MarketUI_o *)0x0) {
    MarketUI__SelectItem(__this_00,__this,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== MarketItem :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
