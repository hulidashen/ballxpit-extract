/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.UI.ControlMapper.Window :: public bool get_hasFocus() { } | RVA 0x635E90 | VA 0x180635E90 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$get_hasFocus ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_Window__get_hasFocus
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  System_Func_int__bool__o *pSVar1;
  undefined uVar2;
  
  if ((__this->fields)._isFocusedCallback != (System_Func_int__bool__o *)0x0) {
    pSVar1 = (__this->fields)._isFocusedCallback;
                    /* WARNING: Could not recover jumptable at 0x000180635ead. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,(__this->fields)._id,
                       (pSVar1->fields).super.super.method);
    return (bool)uVar2;
  }
  return false;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public int get_id() { } | RVA 0x60F950 | VA 0x18060F950 | Ghidra 函数: Rewired.Internal.GUIText$$get_alignment__ICF36 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Internal_GUIText__get_alignment__ICF36
                  (Rewired_Internal_GUIText_o *__this,MethodInfo *method)

{
  return (__this->fields).bSuDqGobtjUVZiSoFuIxKYevEPJl;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public RectTransform get_rectTransform() { } | RVA 0x635F00 | VA 0x180635F00 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$get_rectTransform ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_RectTransform_o *
Rewired_UI_ControlMapper_Window__get_rectTransform
          (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_GameObject_o *__this_00;
  UnityEngine_RectTransform_o *pUVar3;
  
  if (DAT_183442eb3 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442eb3 = '\x01';
  }
  pUVar3 = (__this->fields)._rectTransform;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    __this_00 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pUVar3 = (UnityEngine_RectTransform_o *)(*pcVar1)();
      return pUVar3;
    }
    pUVar3 = (UnityEngine_RectTransform_o *)
             UnityEngine_GameObject__GetComponent<object>
                       (__this_00,
                        (MethodInfo_9017D0 *)
                        Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
    (__this->fields)._rectTransform = pUVar3;
    thunk_FUN_180331db0(&(__this->fields)._rectTransform,pUVar3);
  }
  return (__this->fields)._rectTransform;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public Text get_titleText() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public List<Text> get_contentText() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public GameObject get_defaultUIElement() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void set_defaultUIElement(GameObject value) { } | RVA 0x5DCB50 | VA 0x1805DCB50 | Ghidra 函数: System.Xml.XmlDocument$$set_Schemas__ICF61 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlDocument__set_Schemas__ICF61
               (System_Xml_XmlDocument_o *__this,System_Xml_Schema_XmlSchemaSet_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).schemas = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).schemas >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.Window :: public Action<int> get_updateCallback() { } | RVA 0x572470 | VA 0x180572470 | Ghidra 函数: PetLabSelectItem$$GetInst__ICF100 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void set_updateCallback(Action<int> value) { } | RVA 0x635E10 | VA 0x180635E10 | Ghidra 函数: Newtonsoft.Json.JsonWriter$$set_Culture__ICF45 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Newtonsoft_Json_JsonWriter__set_Culture__ICF45
               (Newtonsoft_Json_JsonWriter_o *__this,System_Globalization_CultureInfo_o *value,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields)._culture = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._culture >> 0xc);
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

/* ==================== Rewired.UI.ControlMapper.Window :: public Window.Timer get_timer() { } | RVA 0x5D47E0 | VA 0x1805D47E0 | Ghidra 函数: Mono.Xml.SecurityParser$$ToXml__ICF80 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Security_SecurityElement_o *
Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *__this,MethodInfo *method)

{
  return (__this->fields).root;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public int get_width() { } | RVA 0x635FB0 | VA 0x180635FB0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$get_width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_UI_ControlMapper_Window__get_width
                  (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector2_o UVar3;
  float fStackX_18;
  
  __this_00 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
    fStackX_18 = UVar3.fields.x;
    return (int)fStackX_18;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void set_width(int value) { } | RVA 0x636050 | VA 0x180636050 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$set_width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__set_width
               (Rewired_UI_ControlMapper_Window_o *__this,int32_t value,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_Vector2_o UVar3;
  float fStackX_24;
  
  pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_sizeDelta(pUVar2,(MethodInfo *)0x0);
    pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
    fStackX_24 = UVar3.fields.y;
    UVar3.fields.x = (float)value;
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      UVar3.fields.y = fStackX_24;
      UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar3,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public int get_height() { } | RVA 0x635EC0 | VA 0x180635EC0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$get_height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_UI_ControlMapper_Window__get_height
                  (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector2_o UVar3;
  float fStackX_1c;
  
  __this_00 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00,(MethodInfo *)0x0);
    fStackX_1c = UVar3.fields.y;
    return (int)fStackX_1c;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void set_height(int value) { } | RVA 0x635FE0 | VA 0x180635FE0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$set_height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__set_height
               (Rewired_UI_ControlMapper_Window_o *__this,int32_t value,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_RectTransform_o *pUVar2;
  UnityEngine_Vector2_o UVar3;
  float fStackX_20;
  
  pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
  if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
    UVar3 = UnityEngine_RectTransform__get_sizeDelta(pUVar2,(MethodInfo *)0x0);
    pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
    if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
      fStackX_20 = UVar3.fields.x;
      UVar3.fields.y = (float)value;
      UVar3.fields.x = fStackX_20;
      UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar3,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: protected bool get_initialized() { } | RVA 0x635EF0 | VA 0x180635EF0 | Ghidra 函数: Shapes.ShapeGroup$$get_IsEnabled__ICF50 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Shapes_ShapeGroup__get_IsEnabled__ICF50(Shapes_ShapeGroup_o *__this,MethodInfo *method)

{
  return (__this->fields)._IsEnabled_k__BackingField;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private void OnEnable() { } | RVA 0x635A70 | VA 0x180635A70 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__OnEnable
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  if (DAT_183442eb4 == '\0') {
    FUN_1802b54c0(&StringLiteral_1974);
    DAT_183442eb4 = '\x01';
  }
  UnityEngine_MonoBehaviour__StartCoroutine
            ((UnityEngine_MonoBehaviour_o *)__this,StringLiteral_1974,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: protected virtual void Update() { } | RVA 0x635E20 | VA 0x180635E20 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__Update
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  System_Func_int__bool__o *pSVar1;
  System_Action_int__o *pSVar2;
  char cVar3;
  
  if (((__this->fields)._initialized != false) &&
     ((__this->fields)._isFocusedCallback != (System_Func_int__bool__o *)0x0)) {
    pSVar1 = (__this->fields)._isFocusedCallback;
    cVar3 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,(__this->fields)._id,
                       (pSVar1->fields).super.super.method);
    if (cVar3 != '\0') {
      Rewired_UI_ControlMapper_Window__CheckUISelection(__this,(MethodInfo *)0x0);
      if ((__this->fields)._updateCallback != (System_Action_int__o *)0x0) {
        pSVar2 = (__this->fields)._updateCallback;
                    /* WARNING: Could not recover jumptable at 0x000180635e78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)(pSVar2->fields).super.super.invoke_impl)
                  ((pSVar2->fields).super.super.method_code,(__this->fields)._id,
                   (pSVar2->fields).super.super.method);
        return;
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public virtual void Initialize(int id, Func<int, bool> isFocusedCallback) { } | RVA 0x6358B0 | VA 0x1806358B0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__Initialize
               (Rewired_UI_ControlMapper_Window_o *__this,int32_t id,
               System_Func_int__bool__o *isFocusedCallback,MethodInfo *method)

{
  Rewired_UI_ControlMapper_Window_Timer_o *msg;
  System_Collections_Generic_List_Text__o *__this_00;
  UnityEngine_CanvasGroup_o *pUVar1;
  
  if (DAT_183442eb5 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Text>_TypeInfo);
    FUN_1802b54c0(&Rewired_UI_ControlMapper_Window_Timer_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9568);
    DAT_183442eb5 = '\x01';
  }
  if ((__this->fields)._initialized == false) {
    (__this->fields)._id = id;
    (__this->fields)._isFocusedCallback = isFocusedCallback;
    thunk_FUN_180331db0(&(__this->fields)._isFocusedCallback);
    msg = (Rewired_UI_ControlMapper_Window_Timer_o *)
          thunk_FUN_1802f0450(Rewired_UI_ControlMapper_Window_Timer_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
    (__this->fields)._timer = msg;
    thunk_FUN_180331db0(&(__this->fields)._timer,msg);
    __this_00 = (System_Collections_Generic_List_Text__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_List<Text>_TypeInfo);
    System_Collections_Generic_List<int>___ctor__ICF2
              ((System_Collections_Generic_List_int__o *)__this_00,
               (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Text>__ctor__);
    (__this->fields)._contentText = __this_00;
    thunk_FUN_180331db0(&(__this->fields)._contentText,__this_00);
    pUVar1 = (UnityEngine_CanvasGroup_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
    (__this->fields)._canvasGroup = pUVar1;
    thunk_FUN_180331db0(&(__this->fields)._canvasGroup,pUVar1);
    (__this->fields)._initialized = true;
    return;
  }
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_9568,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void SetSize(int width, int height) { } | RVA 0x635C70 | VA 0x180635C70 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$SetSize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__SetSize
               (Rewired_UI_ControlMapper_Window_o *__this,int32_t width,int32_t height,
               MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_RectTransform_o *__this_00;
  UnityEngine_Vector2_o value;
  
  __this_00 = Rewired_UI_ControlMapper_Window__get_rectTransform(__this,(MethodInfo *)0x0);
  value.fields.x = (float)width;
  if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
    value.fields.y = (float)height;
    UnityEngine_RectTransform__set_sizeDelta(__this_00,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void CreateTitleText(GameObject prefab, Vector2 offset) { } | RVA 0x635500 | VA 0x180635500 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CreateTitleText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__CreateTitleText
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               UnityEngine_Vector2_o offset,MethodInfo *method)

{
  Rewired_UI_UIPivot_o pivot;
  Rewired_UI_UIAnchor_o *pRVar1;
  Rewired_UI_UIAnchor_o aRStack_38 [3];
  
  if (DAT_183442eb6 == '\0') {
    FUN_1802b54c0();
    DAT_183442eb6 = '\x01';
  }
  pivot = Rewired_UI_UIPivot__get_TopCenter((MethodInfo *)0x0);
  pRVar1 = Rewired_UI_UIAnchor__get_TopHStretch(aRStack_38,(MethodInfo *)0x0);
  aRStack_38[0].fields.min.fields.x = (pRVar1->fields).min.fields.x;
  aRStack_38[0].fields.min.fields.y = (pRVar1->fields).min.fields.y;
  aRStack_38[0].fields.max.fields.x = (pRVar1->fields).max.fields.x;
  aRStack_38[0].fields.max.fields.y = (pRVar1->fields).max.fields.y;
  Rewired_UI_ControlMapper_Window__CreateText
            (__this,prefab,&(__this->fields)._titleText,StringLiteral_2391,pivot,aRStack_38,offset,
             (MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void CreateTitleText(GameObject prefab, Vector2 offset, string text) { } | RVA 0x6353E0 | VA 0x1806353E0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CreateTitleText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__CreateTitleText
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               UnityEngine_Vector2_o offset,System_String_o *text,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  Rewired_UI_UIPivot_o pivot;
  Rewired_UI_UIAnchor_o *pRVar4;
  Rewired_UI_UIAnchor_o aRStack_38 [3];
  
  if (DAT_183442eb6 == '\0') {
    FUN_1802b54c0();
    DAT_183442eb6 = '\x01';
  }
  pivot = Rewired_UI_UIPivot__get_TopCenter((MethodInfo *)0x0);
  pRVar4 = Rewired_UI_UIAnchor__get_TopHStretch(aRStack_38,(MethodInfo *)0x0);
  aRStack_38[0].fields.min.fields.x = (pRVar4->fields).min.fields.x;
  aRStack_38[0].fields.min.fields.y = (pRVar4->fields).min.fields.y;
  aRStack_38[0].fields.max.fields.x = (pRVar4->fields).max.fields.x;
  aRStack_38[0].fields.max.fields.y = (pRVar4->fields).max.fields.y;
  Rewired_UI_ControlMapper_Window__CreateText
            (__this,prefab,&(__this->fields)._titleText,StringLiteral_2391,pivot,aRStack_38,offset,
             (MethodInfo *)0x0);
  if (DAT_183442ebc == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ebc = '\x01';
  }
  pUVar1 = (__this->fields)._titleText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields)._titleText;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,text,(pUVar1->klass->vtable)._75_set_text.method);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void AddContentText(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset) { } | RVA 0x6347D0 | VA 0x1806347D0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$AddContentText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__AddContentText
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               Rewired_UI_UIPivot_o pivot,Rewired_UI_UIAnchor_o *anchor,UnityEngine_Vector2_o offset
               ,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Text__o *__this_00;
  UnityEngine_UI_Text_array *pUVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  UnityEngine_UI_Text_o *pUStackX_8;
  Rewired_UI_UIAnchor_o aRStack_28 [2];
  
  if (DAT_183442eb7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_Add__);
    FUN_1802b54c0(&StringLiteral_10484);
    DAT_183442eb7 = '\x01';
  }
  aRStack_28[0].fields.min.fields.x = (anchor->fields).min.fields.x;
  aRStack_28[0].fields.min.fields.y = (anchor->fields).min.fields.y;
  aRStack_28[0].fields.max.fields.x = (anchor->fields).max.fields.x;
  aRStack_28[0].fields.max.fields.y = (anchor->fields).max.fields.y;
  pUStackX_8 = (UnityEngine_UI_Text_o *)0x0;
  Rewired_UI_ControlMapper_Window__CreateText
            (__this,prefab,&pUStackX_8,StringLiteral_10484,pivot,aRStack_28,offset,(MethodInfo *)0x0
            );
  pMVar5 = Method_System_Collections_Generic_List<Text>_Add__;
  __this_00 = (__this->fields)._contentText;
  if (__this_00 != (System_Collections_Generic_List_Text__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this_00->fields)._items;
    if (pUVar3 != (UnityEngine_UI_Text_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pUVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pUVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pUVar3->m_Items[(int)uVar2] = pUStackX_8;
        thunk_FUN_180331db0(pUVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pUStackX_8
                   ,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void AddContentText(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset, string text) { } | RVA 0x6345B0 | VA 0x1806345B0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$AddContentText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__AddContentText
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               Rewired_UI_UIPivot_o pivot,Rewired_UI_UIAnchor_o *anchor,UnityEngine_Vector2_o offset
               ,System_String_o *text,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Text__o *pSVar3;
  UnityEngine_UI_Text_array *pUVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  UnityEngine_Object_o *x;
  longlong *plVar8;
  int index;
  UnityEngine_UI_Text_o *pUStackX_8;
  Rewired_UI_UIAnchor_o aRStack_28 [2];
  
  if (DAT_183442eb8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
    DAT_183442eb8 = '\x01';
  }
  if (DAT_183442eb7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_Add__);
    FUN_1802b54c0(&StringLiteral_10484);
    DAT_183442eb7 = '\x01';
  }
  aRStack_28[0].fields.min.fields.x = (anchor->fields).min.fields.x;
  aRStack_28[0].fields.min.fields.y = (anchor->fields).min.fields.y;
  aRStack_28[0].fields.max.fields.x = (anchor->fields).max.fields.x;
  aRStack_28[0].fields.max.fields.y = (anchor->fields).max.fields.y;
  pUStackX_8 = (UnityEngine_UI_Text_o *)0x0;
  Rewired_UI_ControlMapper_Window__CreateText
            (__this,prefab,&pUStackX_8,StringLiteral_10484,pivot,aRStack_28,offset,(MethodInfo *)0x0
            );
  pMVar6 = Method_System_Collections_Generic_List<Text>_Add__;
  pSVar3 = (__this->fields)._contentText;
  if (pSVar3 != (System_Collections_Generic_List_Text__o *)0x0) {
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar4 = (pSVar3->fields)._items;
    if (pUVar4 != (UnityEngine_UI_Text_array *)0x0) {
      uVar2 = (pSVar3->fields)._size;
      if (uVar2 < *(uint *)&pUVar4->max_length) {
        (pSVar3->fields)._size = uVar2 + 1;
        if (*(uint *)&pUVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        pUVar4->m_Items[(int)uVar2] = pUStackX_8;
        thunk_FUN_180331db0(pUVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pUStackX_8,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      pSVar3 = (__this->fields)._contentText;
      if (pSVar3 != (System_Collections_Generic_List_Text__o *)0x0) {
        index = (pSVar3->fields)._size + -1;
        if (DAT_183442ebf == '\0') {
          FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
          FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442ebf = '\x01';
        }
        if (((__this->fields)._contentText != (System_Collections_Generic_List_Text__o *)0x0) &&
           (pSVar3 = (__this->fields)._contentText, index < (pSVar3->fields)._size)) {
          x = (UnityEngine_Object_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar3,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Text>_get_Item__);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (!bVar7) {
            pSVar3 = (__this->fields)._contentText;
            if ((pSVar3 != (System_Collections_Generic_List_Text__o *)0x0) &&
               (plVar8 = (longlong *)
                         System_Collections_Generic_List<long>__get_Item__ICF2
                                   ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                    (MethodInfo_1370710 *)
                                    Method_System_Collections_Generic_List<Text>_get_Item__),
               plVar8 != (longlong *)0x0)) {
              (**(code **)(*plVar8 + 0x5e8))(plVar8,text,*(undefined8 *)(*plVar8 + 0x5f0));
              return;
            }
            goto LAB_1806347bb;
          }
        }
        return;
      }
LAB_1806347bb:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void AddContentImage(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset) { } | RVA 0x634430 | VA 0x180634430 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$AddContentImage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__AddContentImage
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               Rewired_UI_UIPivot_o pivot,Rewired_UI_UIAnchor_o *anchor,UnityEngine_Vector2_o offset
               ,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  System_String_o *name;
  bool bVar2;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pivot_00;
  
  if (DAT_183442eb9 == '\0') {
    FUN_1802b54c0(&StringLiteral_6274);
    DAT_183442eb9 = '\x01';
  }
  name = StringLiteral_6274;
  if (DAT_183442ec2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
    DAT_183442ec2 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    x = (UnityEngine_Object_o *)(__this->fields).content;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      __this_00 = (__this->fields).content;
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      parent = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
      pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
                (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)(anchor->fields).min.fields,
                 (UnityEngine_Vector2_o)(anchor->fields).max.fields,offset,
                 (MethodInfo_A2AF20 *)
                 Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void CreateButton(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset, string buttonText, UnityAction confirmCallback, UnityAction cancelCallback, bool setDefault) { } | RVA 0x634B00 | VA 0x180634B00 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CreateButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__CreateButton
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               Rewired_UI_UIPivot_o pivot,Rewired_UI_UIAnchor_o *anchor,UnityEngine_Vector2_o offset
               ,System_String_o *buttonText,UnityEngine_Events_UnityAction_o *confirmCallback,
               UnityEngine_Events_UnityAction_o *cancelCallback,bool setDefault,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_Events_UnityEvent_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *pUVar5;
  System_Delegate_o *pSVar6;
  System_Delegate_o *pSVar7;
  System_Delegate_o *a;
  UnityEngine_Object_o *x_00;
  Rewired_UI_ControlMapper_ButtonInfo_o *pRStackX_10;
  Rewired_UI_UIAnchor_o aRStack_38 [2];
  
  if (DAT_183442eba == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_CustomButton_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Button>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4417);
    DAT_183442eba = '\x01';
  }
  pRStackX_10 = (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  aRStack_38[0].fields.min.fields.x = (anchor->fields).min.fields.x;
  aRStack_38[0].fields.min.fields.y = (anchor->fields).min.fields.y;
  aRStack_38[0].fields.max.fields.x = (anchor->fields).max.fields.x;
  aRStack_38[0].fields.max.fields.y = (anchor->fields).max.fields.y;
  x = (UnityEngine_Object_o *)
      Rewired_UI_ControlMapper_Window__CreateButton
                (__this,prefab,StringLiteral_4417,aRStack_38,pivot,offset,&pRStackX_10,
                 (MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    return;
  }
  if (x == (UnityEngine_Object_o *)0x0) goto LAB_180634e0e;
  pUVar5 = (UnityEngine_Object_o *)
           UnityEngine_GameObject__GetComponent<object>
                     ((UnityEngine_GameObject_o *)x,
                      (MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Button>__);
  if (confirmCallback == (UnityEngine_Events_UnityAction_o *)0x0) {
    if (pUVar5 != (UnityEngine_Object_o *)0x0) goto LAB_180634c6a;
    x_00 = (UnityEngine_Object_o *)0x0;
  }
  else {
    if ((pUVar5 == (UnityEngine_Object_o *)0x0) ||
       (__this_00 = (UnityEngine_Events_UnityEvent_o *)pUVar5[10].fields.m_CachedPtr,
       __this_00 == (UnityEngine_Events_UnityEvent_o *)0x0)) goto LAB_180634e0e;
    UnityEngine_Events_UnityEvent__AddListener(__this_00,confirmCallback,(MethodInfo *)0x0);
LAB_180634c6a:
    bVar1 = (Rewired_UI_ControlMapper_CustomButton_TypeInfo->_2).naturalAligment;
    if (((((Il2CppClass *)pUVar5->klass)->_2).naturalAligment < bVar1) ||
       ((((Il2CppClass *)pUVar5->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)Rewired_UI_ControlMapper_CustomButton_TypeInfo)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    x_00 = (UnityEngine_Object_o *)0x0;
    if (bVar4) {
      x_00 = pUVar5;
    }
  }
  if (cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      if (x_00 == (UnityEngine_Object_o *)0x0) goto LAB_180634e0e;
      if (DAT_183442e48 == '\0') {
        FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
        DAT_183442e48 = '\x01';
      }
      a = (System_Delegate_o *)x_00[0xc].fields.m_CachedPtr;
      do {
        pSVar6 = System_Delegate__Combine(a,(System_Delegate_o *)cancelCallback,(MethodInfo *)0x0);
        if (pSVar6 != (System_Delegate_o *)0x0) {
          pSVar7 = (System_Delegate_o *)0x0;
          if ((UnityEngine_Events_UnityAction_c *)pSVar6->klass ==
              UnityEngine_Events_UnityAction_TypeInfo) {
            pSVar7 = pSVar6;
          }
          if (pSVar7 == (System_Delegate_o *)0x0) {
            FUN_1802b4830(pSVar6,UnityEngine_Events_UnityAction_TypeInfo);
            pcVar3 = (code *)swi(3);
            (*pcVar3)();
            return;
          }
        }
        pSVar6 = (System_Delegate_o *)FUN_1802ba6a0(&x_00[0xc].fields);
        bVar4 = pSVar6 != a;
        a = pSVar6;
      } while (bVar4);
    }
  }
  if (pRStackX_10 == (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0) {
LAB_180634e0e:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pUVar2 = (pRStackX_10->fields).super.text;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    if ((pRStackX_10 == (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0) ||
       (pUVar2 = (pRStackX_10->fields).super.text, pUVar2 == (UnityEngine_UI_Text_o *)0x0))
    goto LAB_180634e0e;
    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
              (pUVar2,buttonText,(pUVar2->klass->vtable)._75_set_text.method);
  }
  if (setDefault) {
    (__this->fields)._defaultUIElement = (UnityEngine_GameObject_o *)x;
    thunk_FUN_180331db0(&(__this->fields)._defaultUIElement,x);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public string GetTitleText(string text) { } | RVA 0x635810 | VA 0x180635810 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$GetTitleText ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_Window__GetTitleText
          (Rewired_UI_ControlMapper_Window_o *__this,System_String_o *text,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  System_String_o *pSVar4;
  
  if (DAT_183442ebb == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ebb = '\x01';
  }
  pUVar1 = (__this->fields)._titleText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields)._titleText;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180635887. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar4 = (System_String_o *)
               (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                         (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
      return pSVar4;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar2)();
    return pSVar4;
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void SetTitleText(string text) { } | RVA 0x635CC0 | VA 0x180635CC0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$SetTitleText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__SetTitleText
               (Rewired_UI_ControlMapper_Window_o *__this,System_String_o *text,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442ebc == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ebc = '\x01';
  }
  pUVar1 = (__this->fields)._titleText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pUVar1 = (__this->fields)._titleText;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,text,(pUVar1->klass->vtable)._75_set_text.method);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public string GetContentText(int index) { } | RVA 0x635710 | VA 0x180635710 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$GetContentText ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_UI_ControlMapper_Window__GetContentText
          (Rewired_UI_ControlMapper_Window_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_Text__o *pSVar1;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar2;
  UnityEngine_Object_o *x;
  longlong *plVar3;
  System_String_o *pSVar4;
  
  if (DAT_183442ebd == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ebd = '\x01';
  }
  if (((__this->fields)._contentText != (System_Collections_Generic_List_Text__o *)0x0) &&
     (pSVar1 = (__this->fields)._contentText, index < (pSVar1->fields)._size)) {
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<long>__get_Item__ICF2
                  ((System_Collections_Generic_List_long__o *)pSVar1,index,
                   (MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      pSVar1 = (__this->fields)._contentText;
      if (pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) {
        plVar3 = (longlong *)
                 System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar1,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<Text>_get_Item__);
        if (plVar3 != (longlong *)0x0) {
          UNRECOVERED_JUMPTABLE = *(code **)(*plVar3 + 0x5d8);
                    /* WARNING: Could not recover jumptable at 0x0001806357e9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          pSVar4 = (System_String_o *)
                   (*UNRECOVERED_JUMPTABLE)
                             (plVar3,*(undefined8 *)(*plVar3 + 0x5e0),UNRECOVERED_JUMPTABLE);
          return pSVar4;
        }
      }
      FUN_1802b5710();
      UNRECOVERED_JUMPTABLE = (code *)swi(3);
      pSVar4 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)();
      return pSVar4;
    }
  }
  return **(System_String_o ***)(_DAT_183458110 + 0xb8);
}

/* ==================== Rewired.UI.ControlMapper.Window :: public float GetContentTextHeight(int index) { } | RVA 0x635610 | VA 0x180635610 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$GetContentTextHeight ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_UI_ControlMapper_Window__GetContentTextHeight
                (Rewired_UI_ControlMapper_Window_o *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_Text__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  UnityEngine_UI_Graphic_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  UnityEngine_Vector2_o UVar4;
  float fVar5;
  float fStackX_c;
  
  if (DAT_183442ebe == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ebe = '\x01';
  }
  if (((__this->fields)._contentText != (System_Collections_Generic_List_Text__o *)0x0) &&
     (pSVar1 = (__this->fields)._contentText, index < (pSVar1->fields)._size)) {
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<long>__get_Item__ICF2
                  ((System_Collections_Generic_List_long__o *)pSVar1,index,
                   (MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      pSVar1 = (__this->fields)._contentText;
      if (pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) {
        __this_00 = (UnityEngine_UI_Graphic_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar1,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Text>_get_Item__);
        if (__this_00 != (UnityEngine_UI_Graphic_o *)0x0) {
          __this_01 = UnityEngine_UI_Graphic__get_rectTransform(__this_00,(MethodInfo *)0x0);
          if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
            UVar4 = UnityEngine_RectTransform__get_sizeDelta(__this_01,(MethodInfo *)0x0);
            fStackX_c = UVar4.fields.y;
            return fStackX_c;
          }
        }
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      fVar5 = (float)(*pcVar2)();
      return fVar5;
    }
  }
  return 0.0;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void SetContentText(string text, int index) { } | RVA 0x635B80 | VA 0x180635B80 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$SetContentText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__SetContentText
               (Rewired_UI_ControlMapper_Window_o *__this,System_String_o *text,int32_t index,
               MethodInfo *method)

{
  System_Collections_Generic_List_Text__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *x;
  longlong *plVar4;
  
  if (DAT_183442ebf == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ebf = '\x01';
  }
  if (((__this->fields)._contentText != (System_Collections_Generic_List_Text__o *)0x0) &&
     (pSVar1 = (__this->fields)._contentText, index < (pSVar1->fields)._size)) {
    x = (UnityEngine_Object_o *)
        System_Collections_Generic_List<long>__get_Item__ICF2
                  ((System_Collections_Generic_List_long__o *)pSVar1,index,
                   (MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar3) {
      pSVar1 = (__this->fields)._contentText;
      if ((pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) &&
         (plVar4 = (longlong *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<Text>_get_Item__),
         plVar4 != (longlong *)0x0)) {
        (**(code **)(*plVar4 + 0x5e8))(plVar4,text,*(undefined8 *)(*plVar4 + 0x5f0));
        return;
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public virtual void TakeInputFocus() { } | RVA 0x625950 | VA 0x180625950 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$TakeInputFocus__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__TakeInputFocus__ICF2
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  
  if (DAT_183442ec0 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec0 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject
              (pUVar3,(__this->fields)._defaultUIElement,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._7_Enable.methodPtr)(__this,(__this->klass->vtable)._7_Enable.method);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public virtual void Enable() { } | RVA 0x6355E0 | VA 0x1806355E0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$Enable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__Enable
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._canvasGroup;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_interactable(__this_00,true,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710(0,(char)method);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public virtual void Disable() { } | RVA 0x6355B0 | VA 0x1806355B0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$Disable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__Disable
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._canvasGroup;
  if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
    UnityEngine_CanvasGroup__set_interactable(__this_00,false,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public virtual void Cancel() { } | RVA 0x6348F0 | VA 0x1806348F0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$Cancel ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__Cancel
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityAction_o *pUVar1;
  
  if (((__this->fields)._initialized != false) &&
     ((__this->fields).cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0)) {
    pUVar1 = (__this->fields).cancelCallback;
                    /* WARNING: Could not recover jumptable at 0x00018063490d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pUVar1->fields).super.super.invoke_impl)
              ((pUVar1->fields).super.super.method_code,(pUVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private void CreateText(GameObject prefab, ref Text textComponent, string name, UIPivot pivot, UIAnchor anchor, Vector2 offset) { } | RVA 0x6351C0 | VA 0x1806351C0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CreateText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__CreateText
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               UnityEngine_UI_Text_o **textComponent,System_String_o *name,
               Rewired_UI_UIPivot_o pivot,Rewired_UI_UIAnchor_o *anchor,UnityEngine_Vector2_o offset
               ,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pivot_00;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  System_String_o *message;
  
  if (DAT_183442ec1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Text>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Text>__);
    FUN_1802b54c0(&StringLiteral_6360);
    FUN_1802b54c0(&StringLiteral_9561);
    DAT_183442ec1 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar3 = (UnityEngine_Object_o *)(__this->fields).content;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      pUVar4 = *textComponent;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar2) {
        message = System_String__Concat
                            (StringLiteral_9561,name,StringLiteral_6360,(MethodInfo *)0x0);
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogError((Il2CppObject *)message,(MethodInfo *)0x0);
      }
      else {
        __this_00 = (__this->fields).content;
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
LAB_1806353d7:
          FUN_1802b5710();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        parent = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
        pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot,(MethodInfo *)0x0);
        pUVar3 = (UnityEngine_Object_o *)
                 Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
                           (prefab,parent,name,pivot_00,
                            (UnityEngine_Vector2_o)(anchor->fields).min.fields,
                            (UnityEngine_Vector2_o)(anchor->fields).max.fields,offset,
                            (MethodInfo_A2AF20 *)
                            Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Text>__);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality
                          (pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (!bVar2) {
          if (pUVar3 == (UnityEngine_Object_o *)0x0) goto LAB_1806353d7;
          pUVar4 = (UnityEngine_UI_Text_o *)
                   UnityEngine_GameObject__GetComponent<object>
                             ((UnityEngine_GameObject_o *)pUVar3,
                              (MethodInfo_9017D0 *)
                              Method_UnityEngine_GameObject_GetComponent<Text>__);
          *textComponent = pUVar4;
          thunk_FUN_180331db0(textComponent,pUVar4);
        }
      }
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private void CreateImage(GameObject prefab, string name, UIPivot pivot, UIAnchor anchor, Vector2 offset) { } | RVA 0x635080 | VA 0x180635080 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CreateImage ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__CreateImage
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
               System_String_o *name,Rewired_UI_UIPivot_o pivot,Rewired_UI_UIAnchor_o *anchor,
               UnityEngine_Vector2_o offset,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pivot_00;
  
  if (DAT_183442ec2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
    DAT_183442ec2 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    x = (UnityEngine_Object_o *)(__this->fields).content;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      __this_00 = (__this->fields).content;
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      parent = UnityEngine_GameObject__get_transform(__this_00,(MethodInfo *)0x0);
      pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot,(MethodInfo *)0x0);
      Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
                (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)(anchor->fields).min.fields,
                 (UnityEngine_Vector2_o)(anchor->fields).max.fields,offset,
                 (MethodInfo_A2AF20 *)
                 Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private GameObject CreateButton(GameObject prefab, string name, UIAnchor anchor, UIPivot pivot, Vector2 offset, out ButtonInfo buttonInfo) { } | RVA 0x634E20 | VA 0x180634E20 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CreateButton ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_UI_ControlMapper_Window__CreateButton
          (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *prefab,
          System_String_o *name,Rewired_UI_UIAnchor_o *anchor,Rewired_UI_UIPivot_o pivot,
          UnityEngine_Vector2_o offset,Rewired_UI_ControlMapper_ButtonInfo_o **buttonInfo,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_Transform_o *parent;
  UnityEngine_Vector2_o pivot_00;
  UnityEngine_Object_o *x;
  Rewired_UI_ControlMapper_ButtonInfo_o *pRVar3;
  UnityEngine_Object_o *x_00;
  UnityEngine_GameObject_o *pUVar4;
  System_String_o *message;
  
  if (DAT_183442ec3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<ButtonInfo>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Button>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<ButtonInfo>__);
    FUN_1802b54c0(&StringLiteral_4592);
    FUN_1802b54c0(&StringLiteral_4599);
    DAT_183442ec3 = '\x01';
  }
  *buttonInfo = (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0;
  thunk_FUN_180331db0(buttonInfo);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pUVar4 = (__this->fields).content;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
LAB_180635070:
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pUVar4 = (UnityEngine_GameObject_o *)(*pcVar1)();
      return pUVar4;
    }
    parent = UnityEngine_GameObject__get_transform(pUVar4,(MethodInfo *)0x0);
    pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot,(MethodInfo *)0x0);
    x = (UnityEngine_Object_o *)
        Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object>
                  (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)(anchor->fields).min.fields,
                   (UnityEngine_Vector2_o)(anchor->fields).max.fields,offset,
                   (MethodInfo_A2AF20 *)
                   Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<ButtonInfo>__);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (!bVar2) {
      if (x == (UnityEngine_Object_o *)0x0) goto LAB_180635070;
      pRVar3 = (Rewired_UI_ControlMapper_ButtonInfo_o *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)x,
                          (MethodInfo_9017D0 *)
                          Method_UnityEngine_GameObject_GetComponent<ButtonInfo>__);
      *buttonInfo = pRVar3;
      thunk_FUN_180331db0(buttonInfo,pRVar3);
      x_00 = (UnityEngine_Object_o *)
             UnityEngine_GameObject__GetComponent<object>
                       ((UnityEngine_GameObject_o *)x,
                        (MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Button>__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar2) {
        message = StringLiteral_4592;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          message = StringLiteral_4592;
        }
      }
      else {
        pRVar3 = *buttonInfo;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pRVar3,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar2) {
          return (UnityEngine_GameObject_o *)x;
        }
        message = StringLiteral_4599;
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
          message = StringLiteral_4599;
        }
      }
      UnityEngine_Debug__Log((Il2CppObject *)message,(MethodInfo *)0x0);
    }
  }
  return (UnityEngine_GameObject_o *)0x0;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private IEnumerator OnEnableAsync() { } | RVA 0x635A00 | VA 0x180635A00 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$OnEnableAsync ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Rewired_UI_ControlMapper_Window__OnEnableAsync
          (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442ec4 == '\0') {
    FUN_1802b54c0(&Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64_TypeInfo);
    DAT_183442ec4 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 2,__this);
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private void CheckUISelection() { } | RVA 0x634920 | VA 0x180634920 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$CheckUISelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__CheckUISelection
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  System_Func_int__bool__o *pSVar1;
  UnityEngine_Object_o *pUVar2;
  code *pcVar3;
  char cVar4;
  bool bVar5;
  UnityEngine_EventSystems_EventSystem_o *pUVar6;
  UnityEngine_GameObject_o *pUVar7;
  
  if (DAT_183442ec5 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec5 = '\x01';
  }
  if ((__this->fields)._isFocusedCallback == (System_Func_int__bool__o *)0x0) {
    return;
  }
  pSVar1 = (__this->fields)._isFocusedCallback;
  cVar4 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                    ((pSVar1->fields).super.super.method_code);
  if (cVar4 == '\0') {
    return;
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar6 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    return;
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar6 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (pUVar6 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_180634af5;
  pUVar2 = (UnityEngine_Object_o *)(pUVar6->fields).m_CurrentSelected;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar5) {
    if (DAT_183442ec6 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442ec6 = '\x01';
    }
    if (((__this->fields)._isFocusedCallback != (System_Func_int__bool__o *)0x0) &&
       (pSVar1 = (__this->fields)._isFocusedCallback,
       cVar4 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                         ((pSVar1->fields).super.super.method_code), cVar4 != '\0')) {
      pUVar2 = (UnityEngine_Object_o *)(__this->fields).lastUISelection;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar5) {
LAB_180634aa3:
        pUVar7 = (__this->fields)._defaultUIElement;
      }
      else {
        pUVar7 = (__this->fields).lastUISelection;
        if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180634af5;
        bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7,(MethodInfo *)0x0);
        if (!bVar5) goto LAB_180634aa3;
        pUVar7 = (__this->fields).lastUISelection;
      }
      Rewired_UI_ControlMapper_Window__SetUISelection(__this,pUVar7,(MethodInfo *)0x0);
    }
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar6 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (pUVar6 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
    (__this->fields).lastUISelection = (pUVar6->fields).m_CurrentSelected;
    thunk_FUN_180331db0(&(__this->fields).lastUISelection);
    return;
  }
LAB_180634af5:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private void RestoreDefaultOrLastUISelection() { } | RVA 0x635AB0 | VA 0x180635AB0 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$RestoreDefaultOrLastUISelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__RestoreDefaultOrLastUISelection
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  System_Func_int__bool__o *pSVar1;
  UnityEngine_Object_o *x;
  UnityEngine_GameObject_o *__this_00;
  code *pcVar2;
  char cVar3;
  bool bVar4;
  
  if (DAT_183442ec6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec6 = '\x01';
  }
  if ((__this->fields)._isFocusedCallback != (System_Func_int__bool__o *)0x0) {
    pSVar1 = (__this->fields)._isFocusedCallback;
    cVar3 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code);
    if (cVar3 != '\0') {
      x = (UnityEngine_Object_o *)(__this->fields).lastUISelection;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar4) {
        __this_00 = (__this->fields).lastUISelection;
        if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
          FUN_1802b5710();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00,(MethodInfo *)0x0);
        if (bVar4) {
          Rewired_UI_ControlMapper_Window__SetUISelection
                    (__this,(__this->fields).lastUISelection,(MethodInfo *)0x0);
          return;
        }
      }
      Rewired_UI_ControlMapper_Window__SetUISelection
                (__this,(__this->fields)._defaultUIElement,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: private void SetUISelection(GameObject selection) { } | RVA 0x635D50 | VA 0x180635D50 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$SetUISelection ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window__SetUISelection
               (Rewired_UI_ControlMapper_Window_o *__this,UnityEngine_GameObject_o *selection,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  UnityEngine_EventSystems_EventSystem_o *pUVar3;
  
  if (DAT_183442ec7 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec7 = '\x01';
  }
  if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar3 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar3,selection,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.UI.ControlMapper.Window :: public void .ctor() { } | RVA 0x625A30 | VA 0x180625A30 | Ghidra 函数: Rewired.UI.ControlMapper.Window$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window___ctor__ICF2
               (Rewired_UI_ControlMapper_Window_o *__this,MethodInfo *method)

{
  (__this->fields)._id = -1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Window.Timer :: public bool get_started() { } | RVA 0x5BB620 | VA 0x1805BB620 | Ghidra 函数: Mono.Security.ASN1$$get_Tag__ICF108 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *__this,MethodInfo *method)

{
  return (__this->fields).m_nTag;
}

/* ==================== Window.Timer :: public bool get_finished() { } | RVA 0x62E440 | VA 0x18062E440 | Ghidra 函数: Rewired.UI.ControlMapper.Window.Timer$$get_finished ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_Window_Timer__get_finished
               (Rewired_UI_ControlMapper_Window_Timer_o *__this,MethodInfo *method)

{
  float fVar1;
  
  if ((__this->fields)._started != false) {
    fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
    if ((__this->fields).end <= fVar1) {
      (__this->fields)._started = false;
      return true;
    }
  }
  return false;
}

/* ==================== Window.Timer :: public float get_remaining() { } | RVA 0x62E480 | VA 0x18062E480 | Ghidra 函数: Rewired.UI.ControlMapper.Window.Timer$$get_remaining ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_UI_ControlMapper_Window_Timer__get_remaining
                (Rewired_UI_ControlMapper_Window_Timer_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if ((__this->fields)._started != false) {
    fVar1 = (__this->fields).end;
    fVar2 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
    return fVar1 - fVar2;
  }
  return 0.0;
}

/* ==================== Window.Timer :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Window.Timer :: public void Start(float length) { } | RVA 0x62E400 | VA 0x18062E400 | Ghidra 函数: Rewired.UI.ControlMapper.Window.Timer$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window_Timer__Start
               (Rewired_UI_ControlMapper_Window_Timer_o *__this,float length,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Time__get_realtimeSinceStartup((MethodInfo *)0x0);
  (__this->fields)._started = true;
  (__this->fields).end = fVar1 + length;
  return;
}

/* ==================== Window.Timer :: public void Stop() { } | RVA 0x62E430 | VA 0x18062E430 | Ghidra 函数: UnityEngine.UIElements.Binding$$ClearDirty__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UIElements_Binding__ClearDirty__ICF3
               (UnityEngine_UIElements_Binding_o *__this,MethodInfo *method)

{
  (__this->fields).m_Dirty = false;
  return;
}

/* ==================== Window.<OnEnableAsync>d__64 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== Window.<OnEnableAsync>d__64 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Window.<OnEnableAsync>d__64 :: private bool MoveNext() { } | RVA 0x62FEF0 | VA 0x18062FEF0 | Ghidra 函数: Rewired.UI.ControlMapper.Window.<OnEnableAsync>d__64$$MoveNext ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64__MoveNext
               (Rewired_UI_ControlMapper_Window__OnEnableAsync_d__64_o *__this,MethodInfo *method)

{
  int iVar1;
  Rewired_UI_ControlMapper_Window_o *pRVar2;
  UnityEngine_Object_o *x;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  Il2CppObject *pIVar6;
  UnityEngine_EventSystems_EventSystem_o *pUVar7;
  UnityEngine_GameObject_o *selected;
  undefined4 auStackX_8 [2];
  
  if (DAT_183442ec8 == '\0') {
    FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ec8 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pRVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    auStackX_8[0] = 1;
    pIVar6 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
    (__this->fields).__2__current = pIVar6;
    thunk_FUN_180331db0(&(__this->fields).__2__current,pIVar6);
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar4) {
      if (pRVar2 == (Rewired_UI_ControlMapper_Window_o *)0x0) {
LAB_18063005b:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        uVar5 = (*pcVar3)();
        return (bool)uVar5;
      }
      x = (UnityEngine_Object_o *)(pRVar2->fields)._defaultUIElement;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar4) {
        if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18063005b;
        selected = (pRVar2->fields)._defaultUIElement;
      }
      else {
        if (*(int *)&(UnityEngine_EventSystems_EventSystem_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pUVar7 = UnityEngine_EventSystems_EventSystem__get_current((MethodInfo *)0x0);
        if (pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18063005b;
        selected = (UnityEngine_GameObject_o *)0x0;
      }
      UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar7,selected,(MethodInfo *)0x0)
      ;
    }
  }
  return false;
}

/* ==================== Window.<OnEnableAsync>d__64 :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== Window.<OnEnableAsync>d__64 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x630070 | VA 0x180630070 | Ghidra 函数: Rewired.UI.ControlMapper.Window.<OnEnableAsync>d__64$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64__System_Collections_IEnumerator_Reset
               (Rewired_UI_ControlMapper_Window__OnEnableAsync_d__64_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
