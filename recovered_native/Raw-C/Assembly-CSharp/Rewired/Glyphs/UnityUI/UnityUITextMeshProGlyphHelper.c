/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private UnityUITextMeshProGlyphHelper.Tag.Pool<UnityUITextMeshProGlyphHelper.ControllerElementTag> get_controllerElementTagPool() { } | RVA 0x61B1D0 | VA 0x18061B1D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_controllerElementTagPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
* Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_controllerElementTagPool
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this_00;
  
  if (DAT_183442cf9 == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>__ctor__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>_TypeInfo
                 );
    DAT_183442cf9 = '\x01';
  }
  if ((__this->fields).__controllerElementTagPool !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
       *)0x0) {
    return (__this->fields).__controllerElementTagPool;
  }
  __this_00 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
              thunk_FUN_1802f0450(
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>_TypeInfo
                                 );
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
            (__this_00,
             (MethodInfo_AFA980 *)
             Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>__ctor__
            );
  (__this->fields).__controllerElementTagPool =
       (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
        *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).__controllerElementTagPool,__this_00);
  return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
          *)__this_00;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private UnityUITextMeshProGlyphHelper.Tag.Pool<UnityUITextMeshProGlyphHelper.ActionTag> get_actionTagPool() { } | RVA 0x61B140 | VA 0x18061B140 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_actionTagPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
* Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_actionTagPool
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this_00;
  
  if (DAT_183442cfa == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>__ctor__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>_TypeInfo
                 );
    DAT_183442cfa = '\x01';
  }
  if ((__this->fields).__actionTagPool !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
       *)0x0) {
    return (__this->fields).__actionTagPool;
  }
  __this_00 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
              thunk_FUN_1802f0450(
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>_TypeInfo
                                 );
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
            (__this_00,
             (MethodInfo_AFA980 *)
             Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>__ctor__
            );
  (__this->fields).__actionTagPool =
       (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
        *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).__actionTagPool,__this_00);
  return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
          *)__this_00;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private UnityUITextMeshProGlyphHelper.Tag.Pool<UnityUITextMeshProGlyphHelper.PlayerTag> get_playerTagPool() { } | RVA 0x61B260 | VA 0x18061B260 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_playerTagPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
* Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_playerTagPool
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this_00;
  
  if (DAT_183442cfb == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>__ctor__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>_TypeInfo
                 );
    DAT_183442cfb = '\x01';
  }
  if ((__this->fields).__playerTagPool !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
       *)0x0) {
    return (__this->fields).__playerTagPool;
  }
  __this_00 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
              thunk_FUN_1802f0450(
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>_TypeInfo
                                 );
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
            (__this_00,
             (MethodInfo_AFA980 *)
             Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>__ctor__
            );
  (__this->fields).__playerTagPool =
       (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
        *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).__playerTagPool,__this_00);
  return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
          *)__this_00;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private Dictionary<string, UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler> get_tagHandlers() { } | RVA 0x61B770 | VA 0x18061B770 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_tagHandlers ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
* Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_tagHandlers
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  uint8_t uVar1;
  code *pcVar2;
  MethodInfo *pMVar3;
  char cVar4;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  Il2CppObject *pIVar5;
  undefined *puVar6;
  System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
  *pSVar7;
  undefined *puVar8;
  
  if (DAT_183442cfc == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler_TypeInfo
                 );
    FUN_1802b54c0(&Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_Action__);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_ControllerElement__
                 );
    FUN_1802b54c0(&Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_Player__);
    FUN_1802b54c0(&StringLiteral_6355);
    FUN_1802b54c0(&StringLiteral_6348);
    FUN_1802b54c0(&StringLiteral_6341);
    DAT_183442cfc = '\x01';
  }
  if ((__this->fields).__tagHandlers !=
      (System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
       *)0x0) {
    return (__this->fields).__tagHandlers;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_TypeInfo
                                 );
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>__ctor__
            );
  pIVar5 = (Il2CppObject *)
           thunk_FUN_1802f0450(
                              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler_TypeInfo
                              );
  pMVar3 = 
  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_ControllerElement__;
  (&pIVar5->klass)[2] =
       (Il2CppClass *)
       Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_ControllerElement__->
       virtualMethodPointer;
  (&pIVar5->klass)[5] = (Il2CppClass *)pMVar3;
  (&pIVar5->klass)[4] = (Il2CppClass *)__this;
  thunk_FUN_180331db0(&pIVar5->klass + 4,__this);
  uVar1 = pMVar3->parameters_count;
  (&pIVar5->klass)[8] = (Il2CppClass *)pIVar5;
  cVar4 = FUN_1802b4820(pMVar3);
  puVar8 = &DAT_180006060;
  if (cVar4 == '\0') {
    if (uVar1 != 3) goto LAB_18061b8bc;
    puVar6 = &DAT_180006010;
  }
  else if (uVar1 == 4) {
    puVar6 = &DAT_180006060;
  }
  else {
LAB_18061b8bc:
    (&pIVar5->klass)[8] = (&pIVar5->klass)[4];
    puVar6 = (undefined *)(&pIVar5->klass)[2];
  }
  (&pIVar5->klass)[3] = (Il2CppClass *)puVar6;
  (&pIVar5->klass)[7] = (Il2CppClass *)&DAT_180005f70;
  if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pSVar7 = (System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
              *)(*pcVar2)();
    return pSVar7;
  }
  System_Collections_Generic_Dictionary<object,_object>__Add
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (Il2CppObject *)StringLiteral_6348,pIVar5,
             (MethodInfo_1003100 *)
             Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_Add__
            );
  pIVar5 = (Il2CppObject *)
           thunk_FUN_1802f0450(
                              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler_TypeInfo
                              );
  pMVar3 = Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_Action__;
  (&pIVar5->klass)[2] =
       (Il2CppClass *)
       Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_Action__->
       virtualMethodPointer;
  (&pIVar5->klass)[5] = (Il2CppClass *)pMVar3;
  (&pIVar5->klass)[4] = (Il2CppClass *)__this;
  thunk_FUN_180331db0(&pIVar5->klass + 4,__this);
  uVar1 = pMVar3->parameters_count;
  (&pIVar5->klass)[8] = (Il2CppClass *)pIVar5;
  cVar4 = FUN_1802b4820(pMVar3);
  if (cVar4 == '\0') {
    if (uVar1 != 3) goto LAB_18061b95d;
    puVar6 = &DAT_180006010;
  }
  else if (uVar1 == 4) {
    puVar6 = &DAT_180006060;
  }
  else {
LAB_18061b95d:
    (&pIVar5->klass)[8] = (&pIVar5->klass)[4];
    puVar6 = (undefined *)(&pIVar5->klass)[2];
  }
  (&pIVar5->klass)[3] = (Il2CppClass *)puVar6;
  (&pIVar5->klass)[7] = (Il2CppClass *)&DAT_180005f70;
  System_Collections_Generic_Dictionary<object,_object>__Add
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (Il2CppObject *)StringLiteral_6341,pIVar5,
             (MethodInfo_1003100 *)
             Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_Add__
            );
  pIVar5 = (Il2CppObject *)
           thunk_FUN_1802f0450(
                              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler_TypeInfo
                              );
  pMVar3 = Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_Player__;
  (&pIVar5->klass)[2] =
       (Il2CppClass *)
       Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessTag_Player__->
       virtualMethodPointer;
  (&pIVar5->klass)[5] = (Il2CppClass *)pMVar3;
  (&pIVar5->klass)[4] = (Il2CppClass *)__this;
  thunk_FUN_180331db0(&pIVar5->klass + 4,__this);
  uVar1 = pMVar3->parameters_count;
  (&pIVar5->klass)[8] = (Il2CppClass *)pIVar5;
  cVar4 = FUN_1802b4820(pMVar3);
  if (cVar4 == '\0') {
    if (uVar1 == 3) {
      puVar8 = &DAT_180006010;
      goto LAB_18061b9e6;
    }
  }
  else if (uVar1 == 4) goto LAB_18061b9e6;
  puVar8 = (undefined *)(&pIVar5->klass)[2];
  (&pIVar5->klass)[8] = (&pIVar5->klass)[4];
LAB_18061b9e6:
  (&pIVar5->klass)[3] = (Il2CppClass *)puVar8;
  (&pIVar5->klass)[7] = (Il2CppClass *)&DAT_180005f70;
  System_Collections_Generic_Dictionary<object,_object>__Add
            ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,
             (Il2CppObject *)StringLiteral_6355,pIVar5,
             (MethodInfo_1003100 *)
             Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_Add__
            );
  (__this->fields).__tagHandlers =
       (System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
        *)__this_00;
  thunk_FUN_180331db0(&(__this->fields).__tagHandlers,__this_00);
  return (System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
          *)__this_00;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual string get_text() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void set_text(string value) { } | RVA 0x61C0E0 | VA 0x18061C0E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$set_text ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__set_text
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               System_String_o *value,MethodInfo *method)

{
  (__this->fields)._text = value;
  thunk_FUN_180331db0(&(__this->fields)._text);
  (__this->fields)._rebuildRequired = true;
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual ControllerElementGlyphSelectorOptionsSOBase get_options() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void set_options(ControllerElementGlyphSelectorOptionsSOBase value) { } | RVA 0x61BB90 | VA 0x18061BB90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$set_options ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__set_options
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *value,
               MethodInfo *method)

{
  (__this->fields)._options = value;
  thunk_FUN_180331db0(&(__this->fields)._options);
  (__this->fields)._rebuildRequired = true;
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual UnityUITextMeshProGlyphHelper.TMProSpriteOptions get_spriteOptions() { } | RVA 0x61B750 | VA 0x18061B750 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_spriteOptions ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_spriteOptions
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o
           *__return_storage_ptr__,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
          MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = (__this->fields)._spriteOptions.fields._extraXAdvance;
  fVar3 = (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.fields.x;
  fVar4 = (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.fields.y;
  fVar5 = (__this->fields)._spriteOptions.fields._extraOffset.fields.x;
  uVar1 = *(undefined8 *)&(__this->fields)._spriteOptions.fields._extraOffset.fields.y;
  (__return_storage_ptr__->fields)._scale = (__this->fields)._spriteOptions.fields._scale;
  (__return_storage_ptr__->fields)._offsetSizeMultiplier.fields.x = fVar3;
  (__return_storage_ptr__->fields)._offsetSizeMultiplier.fields.y = fVar4;
  (__return_storage_ptr__->fields)._extraOffset.fields.x = fVar5;
  *(undefined8 *)&(__return_storage_ptr__->fields)._extraOffset.fields.y = uVar1;
  (__return_storage_ptr__->fields)._extraXAdvance = fVar2;
  return __return_storage_ptr__;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void set_spriteOptions(UnityUITextMeshProGlyphHelper.TMProSpriteOptions value) { } | RVA 0x61BDC0 | VA 0x18061BDC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$set_spriteOptions ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__set_spriteOptions
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *value,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar4;
  code *pcVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int iVar10;
  int64_t iVar11;
  longlong lVar12;
  UnityEngine_Object_o *pUVar13;
  UnityEngine_Sprite_o *__this_00;
  UnityEngine_Rect_o *pUVar14;
  int iVar15;
  int index;
  UnityEngine_Rect_o aUStack_48 [3];
  
  if (DAT_183442cfd == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    DAT_183442cfd = '\x01';
  }
  fVar2 = (value->fields)._extraXAdvance;
  fVar6 = (value->fields)._offsetSizeMultiplier.fields.x;
  fVar7 = (value->fields)._offsetSizeMultiplier.fields.y;
  fVar8 = (value->fields)._extraOffset.fields.x;
  uVar1 = *(undefined8 *)&(value->fields)._extraOffset.fields.y;
  (__this->fields)._spriteOptions.fields._scale = (value->fields)._scale;
  (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.fields.x = fVar6;
  (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.fields.y = fVar7;
  (__this->fields)._spriteOptions.fields._extraOffset.fields.x = fVar8;
  *(undefined8 *)&(__this->fields)._spriteOptions.fields._extraOffset.fields.y = uVar1;
  (__this->fields)._spriteOptions.fields._extraXAdvance = fVar2;
  pSVar4 = (__this->fields)._assignedAssets;
  if (pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
LAB_18061c0d7:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  iVar3 = (pSVar4->fields)._size;
  index = 0;
  if (0 < iVar3) {
    do {
      pSVar4 = (__this->fields)._assignedAssets;
      if (((pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
          || (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                                 ), iVar11 == 0)) || (*(longlong *)(iVar11 + 0x18) == 0))
      goto LAB_18061c0d7;
      iVar10 = FUN_180001de0(0,
                             Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                            );
      iVar15 = 0;
      if (0 < iVar10) {
        do {
          pSVar4 = (__this->fields)._assignedAssets;
          if (((pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                          0x0) ||
              (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                                  ), iVar11 == 0)) || (*(longlong *)(iVar11 + 0x18) == 0))
          goto LAB_18061c0d7;
          lVar12 = FUN_180002370(4,
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                 ,*(longlong *)(iVar11 + 0x18),iVar15);
          if (lVar12 != 0) {
            pUVar13 = (UnityEngine_Object_o *)FUN_180001de0(0x18);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar9 = UnityEngine_Object__op_Equality
                              (pUVar13,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
            if (!bVar9) {
              __this_00 = (UnityEngine_Sprite_o *)
                          FUN_180001de0(0x18,
                                        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                                       );
              if (__this_00 == (UnityEngine_Sprite_o *)0x0) goto LAB_18061c0d7;
              pUVar14 = UnityEngine_Sprite__get_rect(aUStack_48,__this_00,(MethodInfo *)0x0);
              fVar2 = (pUVar14->fields).m_Width;
              fVar6 = (pUVar14->fields).m_Height;
              FUN_180005a60(7,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,lVar12,fVar2 * (__this->fields)._spriteOptions.fields.
                                            _offsetSizeMultiplier.fields.x +
                                    (__this->fields)._spriteOptions.fields._extraOffset.fields.x);
              FUN_180005a60(9,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,lVar12,fVar6 * (__this->fields)._spriteOptions.fields.
                                            _offsetSizeMultiplier.fields.y +
                                    (__this->fields)._spriteOptions.fields._extraOffset.fields.y);
              FUN_180005a60(0xb,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,lVar12,fVar2 * (__this->fields)._spriteOptions.fields.
                                            _xAdvanceWidthMultiplier +
                                    (__this->fields)._spriteOptions.fields._extraXAdvance);
              FUN_180005a60(0x11,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,lVar12,(__this->fields)._spriteOptions.fields._scale);
            }
          }
          iVar15 = iVar15 + 1;
        } while (iVar15 < iVar10);
      }
      pSVar4 = (__this->fields)._assignedAssets;
      if (((pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
          || (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                                 ), iVar11 == 0)) || (*(longlong *)(iVar11 + 0x18) == 0))
      goto LAB_18061c0d7;
      pUVar13 = (UnityEngine_Object_o *)
                FUN_180001de0(3,
                              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                             );
      if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      TMPro_TMPro_EventManager__ON_SPRITE_ASSET_PROPERTY_CHANGED(true,pUVar13,(MethodInfo *)0x0);
      index = index + 1;
    } while (index < iVar3);
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual Material get_baseSpriteMaterial() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void set_baseSpriteMaterial(Material value) { } | RVA 0x61BA60 | VA 0x18061BA60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$set_baseSpriteMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__set_baseSpriteMaterial
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               UnityEngine_Material_o *value,MethodInfo *method)

{
  UnityEngine_Material_o *x;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *msg;
  System_AsyncCallback_o *__this_00;
  Il2CppClass *pIVar4;
  
  if (DAT_183442cfe == '\0') {
    FUN_1802b54c0(&System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass48_0_<set_baseSpriteMaterial>b__0__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass48_0_TypeInfo
                 );
    DAT_183442cfe = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass48_0_TypeInfo
                           );
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  if (msg != (Il2CppObject *)0x0) {
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor,__this);
    (__this->fields)._baseSpriteMaterial = value;
    thunk_FUN_180331db0(&(__this->fields)._baseSpriteMaterial);
    x = (__this->fields)._baseSpriteMaterial;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      pIVar4 = (Il2CppClass *)(__this->fields)._baseSpriteMaterial;
    }
    else {
      pRVar1 = (__this->fields)._primaryAsset;
      if (pRVar1 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
      goto LAB_18061bb85;
      pIVar4 = (Il2CppClass *)(pRVar1->fields)._material;
    }
    msg[1].klass = pIVar4;
    thunk_FUN_180331db0(msg + 1);
    __this_00 = (System_AsyncCallback_o *)
                thunk_FUN_1802f0450(System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_00,msg,
               (intptr_t)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass48_0_<set_baseSpriteMaterial>b__0__
               ,(MethodInfo *)0x0);
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ForEachAsset
              (__this,(System_Action_UnityUITextMeshProGlyphHelper_Asset__o *)__this_00,
               (MethodInfo *)0x0);
    return;
  }
LAB_18061bb85:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual bool get_overrideSpriteMaterialProperties() { } | RVA 0x60F9F0 | VA 0x18060F9F0 | Ghidra 函数: System.Data.DataSet$$get_EnforceConstraints__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Data_DataSet__get_EnforceConstraints__ICF16
               (System_Data_DataSet_o *__this,MethodInfo *method)

{
  return (__this->fields)._enforceConstraints;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void set_overrideSpriteMaterialProperties(bool value) { } | RVA 0x61BBC0 | VA 0x18061BBC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$set_overrideSpriteMaterialProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__set_overrideSpriteMaterialProperties
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,bool value,
               MethodInfo *method)

{
  UnityEngine_Material_o *x;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *msg;
  System_AsyncCallback_o *pSVar4;
  Il2CppClass *pIVar5;
  
  if (DAT_183442cff == '\0') {
    FUN_1802b54c0(&System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass51_0_<set_overrideSpriteMaterialProperties>b__1__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass51_0_TypeInfo
                 );
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<set_overrideSpriteMaterialProperties>b__51_0__
                 );
    DAT_183442cff = '\x01';
  }
  (__this->fields)._overrideSpriteMaterialProperties = value;
  if (value) {
    pSVar4 = (System_AsyncCallback_o *)
             thunk_FUN_1802f0450(System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (pSVar4,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<set_overrideSpriteMaterialProperties>b__51_0__
               ,(MethodInfo *)0x0);
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ForEachAsset
              (__this,(System_Action_UnityUITextMeshProGlyphHelper_Asset__o *)pSVar4,
               (MethodInfo *)0x0);
    return;
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass51_0_TypeInfo
                           );
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  x = (__this->fields)._baseSpriteMaterial;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    pIVar5 = (Il2CppClass *)(__this->fields)._baseSpriteMaterial;
  }
  else {
    pRVar1 = (__this->fields)._primaryAsset;
    if (pRVar1 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
    goto LAB_18061bd1c;
    pIVar5 = (Il2CppClass *)(pRVar1->fields)._material;
  }
  if (msg != (Il2CppObject *)0x0) {
    msg[1].klass = pIVar5;
    thunk_FUN_180331db0(msg + 1);
    pSVar4 = (System_AsyncCallback_o *)
             thunk_FUN_1802f0450(System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (pSVar4,msg,
               (intptr_t)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass51_0_<set_overrideSpriteMaterialProperties>b__1__
               ,(MethodInfo *)0x0);
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ForEachAsset
              (__this,(System_Action_UnityUITextMeshProGlyphHelper_Asset__o *)pSVar4,
               (MethodInfo *)0x0);
    return;
  }
LAB_18061bd1c:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual UnityUITextMeshProGlyphHelper.SpriteMaterialProperties get_spriteMaterialProperties() { } | RVA 0x61B740 | VA 0x18061B740 | Ghidra 函数: Shapes.Disc$$get_Color__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
Shapes_Disc__get_Color__ICF15
          (UnityEngine_Color_o *__return_storage_ptr__,Shapes_Disc_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (__this->fields).super.color.fields.g;
  fVar2 = (__this->fields).super.color.fields.b;
  fVar3 = (__this->fields).super.color.fields.a;
  (__return_storage_ptr__->fields).r = (__this->fields).super.color.fields.r;
  (__return_storage_ptr__->fields).g = fVar1;
  (__return_storage_ptr__->fields).b = fVar2;
  (__return_storage_ptr__->fields).a = fVar3;
  return __return_storage_ptr__;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void set_spriteMaterialProperties(UnityUITextMeshProGlyphHelper.SpriteMaterialProperties value) { } | RVA 0x61BD30 | VA 0x18061BD30 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$set_spriteMaterialProperties ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__set_spriteMaterialProperties
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_SpriteMaterialProperties_o
               *value,MethodInfo *method)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  System_AsyncCallback_o *__this_00;
  
  if (DAT_183442d00 == '\0') {
    FUN_1802b54c0(&System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<set_spriteMaterialProperties>b__54_0__
                 );
    DAT_183442d00 = '\x01';
  }
  bVar1 = (__this->fields)._overrideSpriteMaterialProperties;
  fVar2 = (value->fields)._color.fields.g;
  fVar3 = (value->fields)._color.fields.b;
  fVar4 = (value->fields)._color.fields.a;
  (__this->fields)._spriteMaterialProperties.fields._color.fields.r =
       (value->fields)._color.fields.r;
  (__this->fields)._spriteMaterialProperties.fields._color.fields.g = fVar2;
  (__this->fields)._spriteMaterialProperties.fields._color.fields.b = fVar3;
  (__this->fields)._spriteMaterialProperties.fields._color.fields.a = fVar4;
  if (bVar1 != false) {
    __this_00 = (System_AsyncCallback_o *)
                thunk_FUN_1802f0450(System_Action<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    System_AsyncCallback___ctor__ICF10
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<set_spriteMaterialProperties>b__54_0__
               ,(MethodInfo *)0x0);
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ForEachAsset
              (__this,(System_Action_UnityUITextMeshProGlyphHelper_Asset__o *)__this_00,
               (MethodInfo *)0x0);
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: protected virtual void OnEnable() { } | RVA 0x617E90 | VA 0x180617E90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__OnEnable
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  code *pcVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_Texture2D_o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar3;
  TMPro_TMP_SpriteAsset_o *value;
  
  if (DAT_183442d05 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_183442d05 = '\x01';
  }
  if ((__this->fields)._initialized == false) {
    pTVar2 = (TMPro_TextMeshProUGUI_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    (__this->fields)._tmProText = pTVar2;
    thunk_FUN_180331db0(&(__this->fields)._tmProText,pTVar2);
    __this_00 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
    UnityEngine_Texture2D___ctor(__this_00,1,1,(MethodInfo *)0x0);
    (__this->fields)._stubTexture = __this_00;
    thunk_FUN_180331db0(&(__this->fields)._stubTexture);
    if (DAT_183442d11 == '\0') {
      FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
      FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                   );
      DAT_183442d11 = '\x01';
    }
    if ((__this->fields)._primaryAsset ==
        (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
      pRVar3 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
               thunk_FUN_1802f0450(
                                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo
                                  );
      Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset___ctor
                (pRVar3,(UnityEngine_Material_o *)0x0,(MethodInfo *)0x0);
      (__this->fields)._primaryAsset = pRVar3;
      thunk_FUN_180331db0(&(__this->fields)._primaryAsset,pRVar3);
      pRVar3 = (__this->fields)._primaryAsset;
      pTVar2 = (__this->fields)._tmProText;
      if ((pRVar3 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) ||
         ((pRVar3->fields)._spriteAsset ==
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0)) {
LAB_180617fdd:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      value = (TMPro_TMP_SpriteAsset_o *)
              FUN_180001de0(3,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                           );
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180617fdd;
      TMPro_TMP_Text__set_spriteAsset((TMPro_TMP_Text_o *)pTVar2,value,(MethodInfo *)0x0);
    }
    (__this->fields)._initialized = true;
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: protected virtual void Start() { } | RVA 0x619500 | VA 0x180619500 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__Start
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__MainUpdate(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: protected virtual void Update() { } | RVA 0x61AC40 | VA 0x18061AC40 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__Update
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  if (DAT_183442d01 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442d01 = '\x01';
  }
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
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__MainUpdate(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: protected virtual void OnDestroy() { } | RVA 0x617AE0 | VA 0x180617AE0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$OnDestroy ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__OnDestroy
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  TMPro_TextMeshProUGUI_o *pTVar2;
  UnityEngine_Object_o *x;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar3;
  UnityEngine_Texture2D_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Object_o *y;
  int64_t iVar8;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar9;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar10;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *pSVar11;
  int32_t iVar12;
  int iVar13;
  int32_t index;
  
  if (DAT_183442d02 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d02 = '\x01';
  }
  index = 0;
  if ((__this->fields)._primaryAsset !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    pTVar2 = (__this->fields)._tmProText;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pTVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar7) {
      pTVar2 = (__this->fields)._tmProText;
      if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180617e80;
      x = *(UnityEngine_Object_o **)
           &(pTVar2->fields).super.m_fontColorGradient.fields.bottomRight.fields.a;
      pRVar9 = (__this->fields)._primaryAsset;
      if ((pRVar9 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) ||
         ((pRVar9->fields)._spriteAsset ==
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0))
      goto LAB_180617e80;
      y = (UnityEngine_Object_o *)
          FUN_180001de0(3,
                        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                       );
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Equality(x,y,(MethodInfo *)0x0);
      if (bVar7) {
        pTVar2 = (__this->fields)._tmProText;
        if (pTVar2 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180617e80;
        TMPro_TMP_Text__set_spriteAsset
                  ((TMPro_TMP_Text_o *)pTVar2,(TMPro_TMP_SpriteAsset_o *)0x0,(MethodInfo *)0x0);
      }
    }
    pRVar9 = (__this->fields)._primaryAsset;
    if (pRVar9 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
    goto LAB_180617e80;
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__Destroy(pRVar9,(MethodInfo *)0x0);
    (__this->fields)._primaryAsset =
         (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._primaryAsset,0);
  }
  pSVar10 = (__this->fields)._assignedAssets;
  iVar12 = index;
  if (pSVar10 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
    while (pSVar3 = (__this->fields)._assignedAssets, iVar12 < (pSVar10->fields)._size) {
      if (pSVar3 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_180617e80;
      iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar3,iVar12,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                        );
      if (iVar8 != 0) {
        pSVar10 = (__this->fields)._assignedAssets;
        if ((pSVar10 ==
             (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) ||
           (pRVar9 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar10,iVar12,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                               ),
           pRVar9 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0))
        goto LAB_180617e80;
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__Destroy
                  (pRVar9,(MethodInfo *)0x0);
      }
      pSVar10 = (__this->fields)._assignedAssets;
      iVar12 = iVar12 + 1;
      if (pSVar10 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_180617e80;
    }
    if (pSVar3 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
      iVar12 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar12) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar12,(MethodInfo *)0x0);
      }
      pSVar10 = (__this->fields)._assetsPool;
      iVar13 = index;
      if (pSVar10 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_180617d10;
    }
  }
LAB_180617e80:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_180617d10:
  pSVar3 = (__this->fields)._assetsPool;
  if ((pSVar10->fields)._size <= iVar13) {
    if (pSVar3 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
      iVar13 = (pSVar3->fields)._size;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar3->fields)._size = 0;
      if (0 < iVar13) {
        System_Array__Clear((System_Array_o *)(pSVar3->fields)._items,0,iVar13,(MethodInfo *)0x0);
      }
      pUVar4 = (__this->fields)._stubTexture;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar7) {
        pUVar4 = (__this->fields)._stubTexture;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy((UnityEngine_Object_o *)pUVar4,(MethodInfo *)0x0);
        (__this->fields)._stubTexture = (UnityEngine_Texture2D_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._stubTexture,0);
      }
      pSVar11 = (__this->fields)._currentTags;
      if (pSVar11 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0)
      goto LAB_180617e18;
    }
    goto LAB_180617e80;
  }
  if (pSVar3 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
  goto LAB_180617e80;
  iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                    ((System_Collections_Generic_List_long__o *)pSVar3,iVar13,
                     (MethodInfo_1370710 *)
                     Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                    );
  if (iVar8 != 0) {
    pSVar10 = (__this->fields)._assetsPool;
    if ((pSVar10 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
       || (pRVar9 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar10,iVar13,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                              ),
          pRVar9 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0))
    goto LAB_180617e80;
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__Destroy(pRVar9,(MethodInfo *)0x0);
  }
  pSVar10 = (__this->fields)._assetsPool;
  iVar13 = iVar13 + 1;
  if (pSVar10 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
  goto LAB_180617e80;
  goto LAB_180617d10;
  while( true ) {
    if (*(longlong *)(iVar8 + 0x18) != 0) {
      lVar5 = **(longlong **)(iVar8 + 0x18);
      (**(code **)(lVar5 + 0x178))
                (*(longlong **)(iVar8 + 0x18),iVar8,*(undefined8 *)(lVar5 + 0x180));
    }
    pSVar11 = (__this->fields)._currentTags;
    index = index + 1;
    if (pSVar11 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0)
    break;
LAB_180617e18:
    if ((pSVar11->fields)._size <= index) {
      return;
    }
    pSVar11 = (__this->fields)._currentTags;
    if ((pSVar11 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0) ||
       (iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar11,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                          ), iVar8 == 0)) break;
  }
  goto LAB_180617e80;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public virtual void ForceUpdate() { } | RVA 0x616AB0 | VA 0x180616AB0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ForceUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ForceUpdate
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_c *pRVar1;
  
  if (DAT_183442d03 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442d03 = '\x01';
  }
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
    pRVar1 = __this->klass;
    (__this->fields)._rebuildRequired = true;
                    /* WARNING: Could not recover jumptable at 0x000180616b4f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pRVar1->vtable)._18_Update.methodPtr)(__this,(pRVar1->vtable)._18_Update.method);
    return;
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: protected virtual ControllerElementGlyphSelectorOptions GetOptionsOrDefault() { } | RVA 0x616B60 | VA 0x180616B60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$GetOptionsOrDefault ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__GetOptionsOrDefault
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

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
  
  if (DAT_183442d04 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_var);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12285);
    FUN_1802b54c0(&StringLiteral_7984);
    DAT_183442d04 = '\x01';
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._options;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar4) {
    pRVar2 = (__this->fields)._options;
    if (pRVar2 == (Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *)0x0)
    goto LAB_180616cf2;
    lVar5 = (*(code *)pRVar2->klass[1]._1.image)();
    handle = Rewired_Glyphs_ControllerElementGlyphSelectorOptions_var;
    if (lVar5 == 0) {
      if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar6 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
      if (pSVar6 == (System_Type_o *)0x0) goto LAB_180616cf2;
      pSVar7 = (System_String_o *)
               (*(pSVar6->klass->vtable)._8_unknown.methodPtr)
                         (pSVar6,(pSVar6->klass->vtable)._8_unknown.method);
      pSVar7 = System_String__Concat
                         (StringLiteral_7984,pSVar7,StringLiteral_12285,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)pSVar7,(MethodInfo *)0x0);
      goto LAB_180616c90;
    }
  }
  pUVar1 = (UnityEngine_Object_o *)(__this->fields)._options;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
LAB_180616c90:
    pRVar8 = Rewired_Glyphs_ControllerElementGlyphSelectorOptions__get_defaultOptions
                       ((MethodInfo *)0x0);
    return pRVar8;
  }
  pRVar2 = (__this->fields)._options;
  if (pRVar2 != (Rewired_Glyphs_ControllerElementGlyphSelectorOptionsSOBase_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180616cef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pRVar8 = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)
             (*(code *)pRVar2->klass[1]._1.image)(pRVar2,pRVar2->klass[1]._1.gc_desc);
    return pRVar8;
  }
LAB_180616cf2:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pRVar8 = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)(*pcVar3)();
  return pRVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool Initialize() { } | RVA 0x6172B0 | VA 0x1806172B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__Initialize
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  TMPro_TextMeshProUGUI_o *pTVar3;
  UnityEngine_Texture2D_o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar4;
  TMPro_TMP_SpriteAsset_o *value;
  
  if (DAT_183442d05 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
    FUN_1802b54c0(&UnityEngine_Texture2D_TypeInfo);
    DAT_183442d05 = '\x01';
  }
  if ((__this->fields)._initialized != false) {
    return true;
  }
  pTVar3 = (TMPro_TextMeshProUGUI_o *)
           UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)
                      Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
  (__this->fields)._tmProText = pTVar3;
  thunk_FUN_180331db0(&(__this->fields)._tmProText,pTVar3);
  __this_00 = (UnityEngine_Texture2D_o *)thunk_FUN_1802f0450(UnityEngine_Texture2D_TypeInfo);
  UnityEngine_Texture2D___ctor(__this_00,1,1,(MethodInfo *)0x0);
  (__this->fields)._stubTexture = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._stubTexture);
  if (DAT_183442d11 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    DAT_183442d11 = '\x01';
  }
  if ((__this->fields)._primaryAsset ==
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    pRVar4 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
             thunk_FUN_1802f0450(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo
                                );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset___ctor
              (pRVar4,(UnityEngine_Material_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._primaryAsset = pRVar4;
    thunk_FUN_180331db0(&(__this->fields)._primaryAsset,pRVar4);
    pRVar4 = (__this->fields)._primaryAsset;
    pTVar3 = (__this->fields)._tmProText;
    if ((pRVar4 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) &&
       ((pRVar4->fields)._spriteAsset !=
        (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0)) {
      value = (TMPro_TMP_SpriteAsset_o *)
              FUN_180001de0(3,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                           );
      if (pTVar3 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_spriteAsset((TMPro_TMP_Text_o *)pTVar3,value,(MethodInfo *)0x0);
        goto LAB_1806173eb;
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
LAB_1806173eb:
  (__this->fields)._initialized = true;
  return true;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void MainUpdate() { } | RVA 0x617640 | VA 0x180617640 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$MainUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__MainUpdate
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *pSVar5;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *pSVar6;
  TMPro_TextMeshProUGUI_o *pTVar7;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar8;
  longlong *plVar9;
  longlong lVar10;
  code *pcVar11;
  bool bVar12;
  bool bVar13;
  ushort uVar14;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *pRVar15;
  int64_t iVar16;
  code **ppcVar17;
  undefined8 uVar18;
  System_NotImplementedException_o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *tag;
  System_String_o *pSVar19;
  uint uVar20;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *pRVar21;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *pRVar22;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *pRVar23;
  System_String_o *pSStackX_8;
  System_String_o *pSStackX_18;
  System_String_o *pSStackX_20;
  
  if (DAT_183442d06 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_TypeInfo);
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TypeInfo
                 );
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                 );
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_TypeInfo);
    DAT_183442d06 = '\x01';
  }
  pSVar5 = (__this->fields)._currentTags;
  pRVar23 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0;
  bVar13 = false;
  pSStackX_18 = (System_String_o *)0x0;
  pSStackX_8 = (System_String_o *)0x0;
  pSStackX_20 = (System_String_o *)0x0;
  if (pSVar5 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0)
  goto LAB_180617a6b;
  iVar2 = (pSVar5->fields)._size;
  pRVar21 = pRVar23;
  if (0 < iVar2) {
    do {
      pSVar5 = (__this->fields)._currentTags;
      if (pSVar5 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0)
      goto LAB_180617a6b;
      pRVar15 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar5,(int)pRVar21,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                          );
      if (pRVar15 ==
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0)
      goto LAB_180617a6b;
      iVar3 = (pRVar15->fields).super.tagType;
      if (iVar3 == 0) {
        pRVar22 = pRVar23;
        if (pRVar15->klass ==
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TypeInfo) {
          pRVar22 = pRVar15;
        }
        if (pRVar22 ==
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) {
          FUN_1802b4830(pRVar15);
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        pSVar6 = (__this->fields)._glyphsOrTextTemp;
        if (pSVar6 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o
                       *)0x0) goto LAB_180617a6b;
        iVar4 = (pSVar6->fields)._size;
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar6->fields)._size = 0;
        if (0 < iVar4) {
          System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar4,(MethodInfo *)0x0);
        }
        tag = pRVar23;
        if (pRVar15->klass ==
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TypeInfo) {
          tag = pRVar15;
        }
        if (tag == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)
                   0x0) {
          FUN_1802b4830(pRVar15,
                        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TypeInfo
                       );
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetControllerElementGlyphsOrText
                  (__this,tag,(__this->fields)._glyphsOrTextTemp,(MethodInfo *)0x0);
        bVar12 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsEqual
                           ((__this->fields)._glyphsOrTextTemp,(pRVar22->fields)._glyphsOrText,
                            (MethodInfo *)0x0);
        if (!bVar12) {
          bVar13 = true;
        }
      }
      else if (iVar3 == 1) {
        pRVar22 = pRVar23;
        if ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_c *)pRVar15->klass ==
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_TypeInfo) {
          pRVar22 = pRVar15;
        }
        if (pRVar22 ==
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) {
          FUN_1802b4830(pRVar15);
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetActionDisplayName
                  (__this,(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)
                          pRVar22,&pSStackX_18,(MethodInfo *)0x0);
        bVar12 = System_String__Equals
                           (*(System_String_o **)&(pRVar22->fields).actionId,pSStackX_18,4,
                            (MethodInfo *)0x0);
        if (!bVar12) {
          bVar13 = true;
        }
      }
      else {
        if (iVar3 != 2) {
          uVar18 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
          __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar18);
          System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
          uVar18 = thunk_FUN_1802c04e0(&
                                       Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_MainUpdate__
                                      );
          FUN_1802b56d0(__this_00,uVar18);
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        pRVar22 = pRVar23;
        if ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_c *)pRVar15->klass ==
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_TypeInfo) {
          pRVar22 = pRVar15;
        }
        if (pRVar22 ==
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) {
          FUN_1802b4830(pRVar15);
          pcVar11 = (code *)swi(3);
          (*pcVar11)();
          return;
        }
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetPlayerDisplayName
                  (__this,(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)
                          pRVar22,&pSStackX_8,(MethodInfo *)0x0);
        bVar12 = System_String__Equals
                           (*(System_String_o **)&(pRVar22->fields).actionId,pSStackX_8,4,
                            (MethodInfo *)0x0);
        if (!bVar12) {
          bVar13 = true;
        }
      }
      uVar20 = (int)pRVar21 + 1;
      pRVar21 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)
                (ulonglong)uVar20;
    } while ((int)uVar20 < iVar2);
  }
  bVar12 = System_String__Equals
                     ((__this->fields)._text,(__this->fields)._textPrev,4,(MethodInfo *)0x0);
  if (bVar12) {
    if ((bVar13) || ((__this->fields)._rebuildRequired != false)) goto LAB_1806178f4;
  }
  else {
    (__this->fields)._textPrev = (__this->fields)._text;
    thunk_FUN_180331db0(&(__this->fields)._textPrev);
LAB_1806178f4:
    bVar13 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ParseText
                       (__this,(__this->fields)._textPrev,&pSStackX_20,(MethodInfo *)0x0);
    pTVar7 = (__this->fields)._tmProText;
    if (bVar13) {
      pSVar19 = pSStackX_20;
      if (pTVar7 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180617a6b;
    }
    else {
      if (pTVar7 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180617a6b;
      pSVar19 = (__this->fields)._text;
    }
    (*(pTVar7->klass->vtable)._66_set_text.methodPtr)
              (pTVar7,pSVar19,(pTVar7->klass->vtable)._66_set_text.method);
  }
  pSVar8 = (__this->fields)._dirtyAssets;
  if (pSVar8 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
LAB_180617a6b:
    FUN_1802b5710();
    pcVar11 = (code *)swi(3);
    (*pcVar11)();
    return;
  }
  iVar2 = (pSVar8->fields)._size;
  if (0 < iVar2) {
    do {
      pSVar8 = (__this->fields)._dirtyAssets;
      if (pSVar8 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_180617a6b;
      iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar8,(int)pRVar23,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                         );
      if ((iVar16 == 0) || (plVar9 = *(longlong **)(iVar16 + 0x18), plVar9 == (longlong *)0x0))
      goto LAB_180617a6b;
      lVar10 = *plVar9;
      uVar14 = 0;
      if (*(ushort *)(lVar10 + 0x12e) != 0) {
        do {
          if (*(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_c **)
               (*(longlong *)(lVar10 + 0xb0) + (ulonglong)uVar14 * 0x10) ==
              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo) {
            ppcVar17 = (code **)((longlong)
                                 (*(int *)(*(longlong *)(lVar10 + 0xb0) + 8 +
                                          (ulonglong)uVar14 * 0x10) + 8) * 0x10 + 0x138 + lVar10);
            goto LAB_1806179e5;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(lVar10 + 0x12e));
      }
      ppcVar17 = (code **)FUN_1802b2550(plVar9,
                                        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                        ,8);
LAB_1806179e5:
      (**ppcVar17)(plVar9);
      uVar20 = (int)pRVar23 + 1;
      pRVar23 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)
                (ulonglong)uVar20;
    } while ((int)uVar20 < iVar2);
    pSVar8 = (__this->fields)._dirtyAssets;
    if (pSVar8 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
    goto LAB_180617a6b;
    iVar4 = (pSVar8->fields)._size;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar8->fields)._size = 0;
    if (0 < iVar4) {
      System_Array__Clear((System_Array_o *)(pSVar8->fields)._items,0,iVar4,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool ParseText(string text, out string newText) { } | RVA 0x6184D0 | VA 0x1806184D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ParseText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ParseText
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,System_String_o *text
               ,System_String_o **newText,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *__this_00;
  longlong lVar3;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar4;
  code *pcVar5;
  bool bVar6;
  undefined uVar7;
  int64_t iVar8;
  bool bVar9;
  int32_t iVar10;
  System_String_o *pSStackX_10;
  
  pSStackX_10 = text;
  if (DAT_183442d07 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Clear__
                 );
    DAT_183442d07 = '\x01';
  }
  *newText = (System_String_o *)0x0;
  thunk_FUN_180331db0(newText);
  __this_00 = (__this->fields)._currentTags;
  if (DAT_183442d25 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                 );
    DAT_183442d25 = '\x01';
  }
  if (__this_00 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0) {
    iVar2 = (__this_00->fields)._size;
    iVar10 = 0;
    if (0 < iVar2) {
      do {
        iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,iVar10,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                          );
        if (iVar8 != 0) {
          iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)__this_00,iVar10,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                            );
          if (iVar8 == 0) goto LAB_18061869b;
          if (*(longlong *)(iVar8 + 0x18) != 0) {
            lVar3 = **(longlong **)(iVar8 + 0x18);
            (**(code **)(lVar3 + 0x178))
                      (*(longlong **)(iVar8 + 0x18),iVar8,*(undefined8 *)(lVar3 + 0x180));
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar2);
    }
    iVar10 = (__this_00->fields)._size;
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    (__this_00->fields)._size = 0;
    if (0 < iVar10) {
      System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,iVar10,(MethodInfo *)0x0);
    }
    pSVar4 = (__this->fields)._currentlyUsedAssets;
    if (pSVar4 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
      iVar10 = (pSVar4->fields)._size;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar4->fields)._size = 0;
      if (0 < iVar10) {
        System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar10,(MethodInfo *)0x0);
      }
      bVar9 = false;
      bVar6 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ProcessNextTag
                        (__this,&pSStackX_10,(__this->fields)._processTagSb,(MethodInfo *)0x0);
      if (bVar6) {
        bVar9 = true;
        do {
          *newText = pSStackX_10;
          thunk_FUN_180331db0(newText);
          bVar6 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ProcessNextTag
                            (__this,&pSStackX_10,(__this->fields)._processTagSb,(MethodInfo *)0x0);
        } while (bVar6);
      }
      Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__RemoveUnusedAssets
                (__this,(MethodInfo *)0x0);
      if ((__this->fields)._rebuildRequired != false) {
        (__this->fields)._rebuildRequired = false;
      }
      return bVar9;
    }
  }
LAB_18061869b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar7 = (*pcVar5)();
  return (bool)uVar7;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool ProcessNextTag(ref string text, StringBuilder sb) { } | RVA 0x6186B0 | VA 0x1806186B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ProcessNextTag ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ProcessNextTag
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               System_String_o **text,System_Text_StringBuilder_o *sb,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  bool bVar3;
  undefined uVar4;
  uint16_t uVar5;
  int iVar6;
  int32_t iVar7;
  System_String_o *pSVar8;
  System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
  *__this_00;
  Il2CppObject *key;
  undefined8 uVar9;
  System_Exception_o *pSVar10;
  int index;
  int iVar11;
  System_String_o *pSStackX_10;
  Il2CppObject *apIStack_58 [4];
  undefined4 uStack_38;
  
  if (DAT_183442d08 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_TryGetValue__
                 );
    DAT_183442d08 = '\x01';
  }
  iVar6 = 0;
  pSStackX_10 = (System_String_o *)0x0;
  uStack_38 = 0;
  apIStack_58[0] = (Il2CppObject *)0x0;
  iVar11 = -1;
  index = iVar6;
LAB_180618710:
  pSVar8 = *text;
  if (pSVar8 == (System_String_o *)0x0) {
LAB_180618a96:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar4 = (*pcVar1)();
    return (bool)uVar4;
  }
  if ((pSVar8->fields)._stringLength <= index) {
    return false;
  }
  uVar5 = System_String__get_Chars(pSVar8,index,(MethodInfo *)0x0);
  if (iVar6 == 0) {
    if (uVar5 == 0x3c) {
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180618a91;
      System_Text_StringBuilder__set_Length(sb,0,(MethodInfo *)0x0);
      iVar6 = 1;
      iVar11 = index;
      index = index + 1;
    }
    else {
LAB_180618999:
      index = index + 1;
    }
    goto LAB_180618710;
  }
  if (iVar6 == 1) {
    bVar3 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsValidKeyChar__ICF2
                      (uVar5,(MethodInfo *)0x0);
    if (!bVar3) {
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = System_Char__IsWhiteSpace(uVar5,(MethodInfo *)0x0);
      if (!bVar3) {
LAB_180618994:
        iVar6 = 0;
        index = index + -1;
        goto LAB_180618999;
      }
      if (sb == (System_Text_StringBuilder_o *)0x0) goto LAB_180618a87;
      iVar7 = System_Text_StringBuilder__get_Length__ICF2(sb,(MethodInfo *)0x0);
      if (iVar7 < 1) goto LAB_180618999;
      __this_00 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_tagHandlers
                            (__this,(MethodInfo *)0x0);
      key = (Il2CppObject *)
            (*(sb->klass->vtable)._3_ToString.methodPtr)(sb,(sb->klass->vtable)._3_ToString.method);
      if (__this_00 ==
          (System_Collections_Generic_Dictionary_string__UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__o
           *)0x0) goto LAB_180618a82;
      bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)__this_00,key,
                         apIStack_58,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler>_TryGetValue__
                        );
      if (!bVar3) goto LAB_180618994;
      System_Text_StringBuilder__set_Length(sb,0,(MethodInfo *)0x0);
      iVar6 = 2;
      index = index + 1;
      goto LAB_180618710;
    }
    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    uVar5 = System_Char__ToLowerInvariant(uVar5,(MethodInfo *)0x0);
    if (sb != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(sb,uVar5,(MethodInfo *)0x0);
      index = index + 1;
      goto LAB_180618710;
    }
  }
  else {
    if (iVar6 != 2) goto LAB_180618999;
    if (*text != (System_String_o *)0x0) {
      iVar7 = System_String__IndexOf(*text,0x3e,index,(MethodInfo *)0x0);
      if (-1 < iVar7) {
        if (apIStack_58[0] != (Il2CppObject *)0x0) {
          cVar2 = (*(code *)apIStack_58[0][1].monitor)
                            (apIStack_58[0][4].klass,*text,index,iVar7 - index,&pSStackX_10,
                             apIStack_58[0][2].monitor);
          if (cVar2 == '\0') {
            uVar9 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
            pSVar10 = (System_Exception_o *)thunk_FUN_1802f0450(uVar9);
            pSVar8 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17727);
            System_Exception___ctor(pSVar10,pSVar8,(MethodInfo *)0x0);
            uVar9 = thunk_FUN_1802c04e0(&
                                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessNextTag__
                                       );
            FUN_1802b56d0(pSVar10,uVar9);
LAB_180618a26:
            FUN_1802b5710();
          }
          else if (sb != (System_Text_StringBuilder_o *)0x0) {
            System_Text_StringBuilder__set_Length(sb,0,(MethodInfo *)0x0);
            if (0 < iVar11) {
              System_Text_StringBuilder__Append(sb,*text,0,iVar11,(MethodInfo *)0x0);
            }
            System_Text_StringBuilder__Append(sb,pSStackX_10,(MethodInfo *)0x0);
            iVar11 = iVar7 + 1;
            pSVar8 = *text;
            if (pSVar8 != (System_String_o *)0x0) {
              if (iVar11 < (pSVar8->fields)._stringLength) {
                System_Text_StringBuilder__Append
                          (sb,pSVar8,iVar11,(pSVar8->fields)._stringLength - iVar11,
                           (MethodInfo *)0x0);
              }
              pSVar8 = (System_String_o *)
                       (*(sb->klass->vtable)._3_ToString.methodPtr)
                                 (sb,(sb->klass->vtable)._3_ToString.method);
              *text = pSVar8;
              thunk_FUN_180331db0(text,pSVar8);
              return true;
            }
            goto LAB_180618a26;
          }
          FUN_1802b5710();
        }
        FUN_1802b5710();
      }
      uVar9 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      pSVar10 = (System_Exception_o *)thunk_FUN_1802f0450(uVar9);
      pSVar8 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_14719);
      System_Exception___ctor(pSVar10,pSVar8,(MethodInfo *)0x0);
      uVar9 = thunk_FUN_1802c04e0(&
                                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ProcessNextTag__
                                 );
      FUN_1802b56d0(pSVar10,uVar9);
    }
    FUN_1802b5710();
LAB_180618a82:
    FUN_1802b5710();
LAB_180618a87:
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_180618a91:
  FUN_1802b5710();
  goto LAB_180618a96;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool ProcessTag_ControllerElement(string text, int startIndex, int count, out string replacement) { } | RVA 0x618D10 | VA 0x180618D10 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ProcessTag_ControllerElement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ProcessTag_ControllerElement
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,System_String_o *text
               ,int32_t startIndex,int32_t count,System_String_o **replacement,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t length;
  System_Text_StringBuilder_o *sb1;
  System_Text_StringBuilder_o *sb2;
  System_Collections_Generic_Dictionary_string__string__o *workDictionary;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_array *pRVar3;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  undefined uVar8;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this_01;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *pRStackX_8;
  
  if (DAT_183442d09 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Clear__
                 );
    DAT_183442d09 = '\x01';
  }
  sb1 = (__this->fields)._tempSb;
  sb2 = (__this->fields)._tempSb2;
  workDictionary = (__this->fields)._tempStringDictionary;
  pRStackX_8 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0;
  if (DAT_183442cf9 == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>__ctor__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>_TypeInfo
                 );
    DAT_183442cf9 = '\x01';
  }
  if ((__this->fields).__controllerElementTagPool ==
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
       *)0x0) {
    __this_01 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
                thunk_FUN_1802f0450(
                                   Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>_TypeInfo
                                   );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
              (__this_01,
               (MethodInfo_AFA980 *)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>__ctor__
              );
    (__this->fields).__controllerElementTagPool =
         (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
          *)__this_01;
    thunk_FUN_180331db0(&(__this->fields).__controllerElementTagPool,__this_01);
  }
  else {
    __this_01 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
                (__this->fields).__controllerElementTagPool;
  }
  bVar7 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag__TryParseString
                    (text,startIndex,count,sb1,sb2,workDictionary,
                     (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
                      *)__this_01,&pRStackX_8,(MethodInfo *)0x0);
  pMVar6 = Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Add__;
  if (!bVar7) {
    *replacement = (System_String_o *)0x0;
    thunk_FUN_180331db0(replacement,0);
    return false;
  }
  __this_00 = (__this->fields)._currentTags;
  if (__this_00 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pRVar3 = (__this_00->fields)._items;
    if (pRVar3 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pRVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pRVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          uVar8 = (*pcVar5)();
          return (bool)uVar8;
        }
        pRVar3->m_Items[(int)uVar2] =
             (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_o *)pRStackX_8;
        thunk_FUN_180331db0(pRVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pRStackX_8
                   ,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      if ((pRStackX_8 !=
           (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) &&
         (pSVar4 = (pRStackX_8->fields)._glyphsOrText,
         pSVar4 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)
                   0x0)) {
        length = (pSVar4->fields)._size;
        piVar1 = &(pSVar4->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar4->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,length,(MethodInfo *)0x0);
        }
        if (pRStackX_8 !=
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) {
          bVar7 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetControllerElementGlyphsOrText
                            (__this,pRStackX_8,(pRStackX_8->fields)._glyphsOrText,(MethodInfo *)0x0)
          ;
          if (bVar7) {
            if (pRStackX_8 ==
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0)
            goto LAB_180618f7b;
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryCreateTMProString
                      (__this,(pRStackX_8->fields)._glyphsOrText,replacement,(MethodInfo *)0x0);
          }
          else {
            *replacement = (System_String_o *)0x0;
            thunk_FUN_180331db0(replacement,0);
          }
          return true;
        }
      }
    }
  }
LAB_180618f7b:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar8 = (*pcVar5)();
  return (bool)uVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool ProcessTag_Action(string text, int startIndex, int count, out string replacement) { } | RVA 0x618AA0 | VA 0x180618AA0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ProcessTag_Action ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ProcessTag_Action
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,System_String_o *text
               ,int32_t startIndex,int32_t count,System_String_o **replacement,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Text_StringBuilder_o *sb1;
  System_Text_StringBuilder_o *sb2;
  System_Collections_Generic_Dictionary_string__string__o *workDictionary;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_array *pRVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *pRVar6;
  bool bVar7;
  undefined uVar8;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this_01;
  Rewired_ReInput_MappingHelper_o *__this_02;
  Rewired_InputAction_o *__this_03;
  System_String_o *pSVar9;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *pRStackX_8;
  System_String_o *pSStackX_10;
  
  pSStackX_10 = text;
  if (DAT_183442d0a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Add__);
    DAT_183442d0a = '\x01';
  }
  sb1 = (__this->fields)._tempSb;
  sb2 = (__this->fields)._tempSb2;
  workDictionary = (__this->fields)._tempStringDictionary;
  pRStackX_8 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0;
  if (DAT_183442cfa == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>__ctor__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>_TypeInfo
                 );
    DAT_183442cfa = '\x01';
  }
  if ((__this->fields).__actionTagPool ==
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
       *)0x0) {
    __this_01 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
                thunk_FUN_1802f0450(
                                   Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>_TypeInfo
                                   );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
              (__this_01,
               (MethodInfo_AFA980 *)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>__ctor__
              );
    (__this->fields).__actionTagPool =
         (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
          *)__this_01;
    thunk_FUN_180331db0(&(__this->fields).__actionTagPool,__this_01);
  }
  else {
    __this_01 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
                (__this->fields).__actionTagPool;
  }
  bVar7 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag__TryParseString
                    (pSStackX_10,startIndex,count,sb1,sb2,workDictionary,
                     (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
                      *)__this_01,&pRStackX_8,(MethodInfo *)0x0);
  pMVar5 = Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Add__;
  if (!bVar7) {
    *replacement = (System_String_o *)0x0;
    thunk_FUN_180331db0(replacement,0);
    return false;
  }
  __this_00 = (__this->fields)._currentTags;
  if (__this_00 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pRVar3 = (__this_00->fields)._items;
    if (pRVar3 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pRVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pRVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          uVar8 = (*pcVar4)();
          return (bool)uVar8;
        }
        pRVar3->m_Items[(int)uVar2] =
             (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_o *)pRStackX_8;
        thunk_FUN_180331db0(pRVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pRStackX_8
                   ,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      pRVar6 = pRStackX_8;
      if (DAT_183442d0e == '\0') {
        FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
        DAT_183442d0e = '\x01';
      }
      if (pRVar6 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0) {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_02 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
        if (__this_02 == (Rewired_ReInput_MappingHelper_o *)0x0) goto LAB_180618cfe;
        __this_03 = Rewired_ReInput_MappingHelper__GetAction
                              (__this_02,(pRVar6->fields).actionId,(MethodInfo *)0x0);
        if (__this_03 != (Rewired_InputAction_o *)0x0) {
          pSVar9 = Rewired_InputAction__GetDisplayName
                             (__this_03,(pRVar6->fields).actionRange,(MethodInfo *)0x0);
          *replacement = pSVar9;
          thunk_FUN_180331db0(replacement,pSVar9);
          pSVar9 = *replacement;
          (pRVar6->fields)._displayName = pSVar9;
          thunk_FUN_180331db0(&(pRVar6->fields)._displayName,pSVar9);
          return true;
        }
      }
      *replacement = (System_String_o *)0x0;
      thunk_FUN_180331db0(replacement,0);
      return true;
    }
  }
LAB_180618cfe:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar8 = (*pcVar4)();
  return (bool)uVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool ProcessTag_Player(string text, int startIndex, int count, out string replacement) { } | RVA 0x618F90 | VA 0x180618F90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ProcessTag_Player ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ProcessTag_Player
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,System_String_o *text
               ,int32_t startIndex,int32_t count,System_String_o **replacement,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Text_StringBuilder_o *sb1;
  System_Text_StringBuilder_o *sb2;
  System_Collections_Generic_Dictionary_string__string__o *workDictionary;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_array *pRVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *pRVar6;
  bool bVar7;
  undefined uVar8;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this_01;
  Rewired_ReInput_PlayerHelper_o *__this_02;
  Rewired_Player_o *__this_03;
  System_String_o *pSVar9;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *pRStackX_8;
  System_String_o *pSStackX_10;
  
  pSStackX_10 = text;
  if (DAT_183442d0b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Add__);
    DAT_183442d0b = '\x01';
  }
  sb1 = (__this->fields)._tempSb;
  sb2 = (__this->fields)._tempSb2;
  workDictionary = (__this->fields)._tempStringDictionary;
  pRStackX_8 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0;
  if (DAT_183442cfb == '\0') {
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>__ctor__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>_TypeInfo
                 );
    DAT_183442cfb = '\x01';
  }
  if ((__this->fields).__playerTagPool ==
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
       *)0x0) {
    __this_01 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
                thunk_FUN_1802f0450(
                                   Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>_TypeInfo
                                   );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
              (__this_01,
               (MethodInfo_AFA980 *)
               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>__ctor__
              );
    (__this->fields).__playerTagPool =
         (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
          *)__this_01;
    thunk_FUN_180331db0(&(__this->fields).__playerTagPool,__this_01);
  }
  else {
    __this_01 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)
                (__this->fields).__playerTagPool;
  }
  bVar7 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag__TryParseString
                    (pSStackX_10,startIndex,count,sb1,sb2,workDictionary,
                     (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
                      *)__this_01,&pRStackX_8,(MethodInfo *)0x0);
  pMVar5 = Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Add__;
  if (!bVar7) {
    *replacement = (System_String_o *)0x0;
    thunk_FUN_180331db0(replacement,0);
    return false;
  }
  __this_00 = (__this->fields)._currentTags;
  if (__this_00 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pRVar3 = (__this_00->fields)._items;
    if (pRVar3 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (uVar2 < *(uint *)&pRVar3->max_length) {
        (__this_00->fields)._size = uVar2 + 1;
        if (*(uint *)&pRVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          uVar8 = (*pcVar4)();
          return (bool)uVar8;
        }
        pRVar3->m_Items[(int)uVar2] =
             (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_o *)pRStackX_8;
        thunk_FUN_180331db0(pRVar3->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pRStackX_8
                   ,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      pRVar6 = pRStackX_8;
      if (DAT_183442d0f == '\0') {
        FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
        DAT_183442d0f = '\x01';
      }
      if (pRVar6 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0) {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_02 = Rewired_ReInput__get_players((MethodInfo *)0x0);
        if (__this_02 == (Rewired_ReInput_PlayerHelper_o *)0x0) goto LAB_1806191ea;
        __this_03 = Rewired_ReInput_PlayerHelper__GetPlayer
                              (__this_02,(pRVar6->fields).playerId,(MethodInfo *)0x0);
        if (__this_03 != (Rewired_Player_o *)0x0) {
          pSVar9 = Rewired_Player__get_descriptiveName(__this_03,(MethodInfo *)0x0);
          *replacement = pSVar9;
          thunk_FUN_180331db0(replacement,pSVar9);
          pSVar9 = *replacement;
          (pRVar6->fields)._displayName = pSVar9;
          thunk_FUN_180331db0(&(pRVar6->fields)._displayName,pSVar9);
          return true;
        }
      }
      *replacement = (System_String_o *)0x0;
      thunk_FUN_180331db0(replacement,0);
      return true;
    }
  }
LAB_1806191ea:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar8 = (*pcVar4)();
  return (bool)uVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool TryCreateTMProString(List<UnityUITextMeshProGlyphHelper.GlyphOrText> glyphs, out string result) { } | RVA 0x619AC0 | VA 0x180619AC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$TryCreateTMProString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryCreateTMProString
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *glyphs,
               System_String_o **result,MethodInfo *method)

{
  int iVar1;
  System_Text_StringBuilder_o *__this_00;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  System_String_o *pSVar5;
  int index;
  undefined auStack_78 [24];
  System_String_o *pSStack_60;
  System_String_o *pSStack_50;
  
  if (DAT_183442d0c == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_3504);
    DAT_183442d0c = '\x01';
  }
  __this_00 = (__this->fields)._tempSb;
  if ((__this_00 == (System_Text_StringBuilder_o *)0x0) ||
     (System_Text_StringBuilder__set_Length(__this_00,0,(MethodInfo *)0x0),
     glyphs == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0))
  {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    uVar4 = (*pcVar2)();
    return (bool)uVar4;
  }
  index = 0;
  iVar1 = (glyphs->fields)._size;
  if (0 < iVar1) {
    do {
      System_Collections_Generic_List<NamedValue>__get_Item
                ((UnityEngine_InputSystem_Utilities_NamedValue_o *)&pSStack_60,
                 (System_Collections_Generic_List_T__o *)glyphs,index,
                 (MethodInfo_13706A0 *)
                 Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                );
      pSVar5 = pSStack_60;
      System_Collections_Generic_List<NamedValue>__get_Item
                ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_78,
                 (System_Collections_Generic_List_T__o *)glyphs,index,
                 (MethodInfo_13706A0 *)
                 Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                );
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)auStack_78._8_8_,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if ((!bVar3) || (bVar3 = System_String__IsNullOrEmpty(pSVar5,(MethodInfo *)0x0), bVar3)) {
LAB_180619c21:
        System_Collections_Generic_List<NamedValue>__get_Item
                  ((UnityEngine_InputSystem_Utilities_NamedValue_o *)&pSStack_60,
                   (System_Collections_Generic_List_T__o *)glyphs,index,
                   (MethodInfo_13706A0 *)
                   Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                  );
        System_Text_StringBuilder__Append(__this_00,pSStack_50,(MethodInfo *)0x0);
      }
      else {
        System_Collections_Generic_List<NamedValue>__get_Item
                  ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_78,
                   (System_Collections_Generic_List_T__o *)glyphs,index,
                   (MethodInfo_13706A0 *)
                   Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                  );
        bVar3 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryAssignSprite
                          (__this,(UnityEngine_Sprite_o *)auStack_78._8_8_,pSVar5,(MethodInfo *)0x0)
        ;
        if (!bVar3) goto LAB_180619c21;
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__WriteSpriteKey
                  (__this_00,pSVar5,(MethodInfo *)0x0);
      }
      if (index < iVar1 + -1) {
        System_Text_StringBuilder__Append(__this_00,StringLiteral_3504,(MethodInfo *)0x0);
      }
      index = index + 1;
    } while (index < iVar1);
  }
  pSVar5 = (System_String_o *)
           (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                     (__this_00,(__this_00->klass->vtable)._3_ToString.method);
  *result = pSVar5;
  thunk_FUN_180331db0(result);
  bVar3 = System_String__IsNullOrEmpty(*result,(MethodInfo *)0x0);
  return !bVar3;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool TryGetControllerElementGlyphsOrText(UnityUITextMeshProGlyphHelper.ControllerElementTag tag, List<UnityUITextMeshProGlyphHelper.GlyphOrText> results) { } | RVA 0x619DA0 | VA 0x180619DA0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$TryGetControllerElementGlyphsOrText ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetControllerElementGlyphsOrText
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *tag,
               System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *results
               ,MethodInfo *method)

{
  int32_t *piVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *pRVar2;
  int32_t actionId;
  int32_t actionRange;
  int iVar3;
  uint uVar4;
  System_Collections_Generic_List_ActionElementMap__o *pSVar5;
  System_Collections_Generic_List_Sprite__o *pSVar6;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_array *pRVar7;
  code *pcVar8;
  undefined auVar9 [16];
  undefined auVar10 [16];
  MethodInfo *pMVar11;
  Rewired_ActionElementMap_o *pRVar12;
  System_Collections_Generic_List_Sprite__o *__this_00;
  bool bVar13;
  undefined uVar14;
  int32_t iVar15;
  Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *options;
  int64_t iVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  System_String_o **ppSVar19;
  System_Collections_Generic_List_string__o *pSVar20;
  int iVar21;
  bool bStack_d8;
  undefined8 uStack_c8;
  undefined auStack_c0 [5];
  undefined uStack_bb;
  uint16_t uStack_ba;
  System_String_o *apSStack_b8 [2];
  Rewired_ActionElementMap_o *pRStack_a8;
  Rewired_ActionElementMap_o *pRStack_a0;
  undefined auStack_98 [8];
  System_String_o *pSStack_90;
  System_String_o *apSStack_88 [2];
  undefined auStack_78 [8];
  int32_t iStack_70;
  undefined4 uStack_6c;
  System_String_o *pSStack_68;
  System_String_o *pSStack_58;
  System_String_o *pSStack_50;
  System_String_o *pSStack_48;
  System_Collections_Generic_List_string__o *pSStack_40;
  System_Collections_Generic_List_Sprite__o *pSStack_38;
  
  if (DAT_183442d0d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Add__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Clear__);
    FUN_1802b54c0(&UnityEngine_Sprite_TypeInfo);
    DAT_183442d0d = '\x01';
  }
  pSVar18 = (System_String_o *)0x0;
  pRStack_a8 = (Rewired_ActionElementMap_o *)0x0;
  pRStack_a0 = (Rewired_ActionElementMap_o *)0x0;
  pSStack_50 = (System_String_o *)0x0;
  pSStack_58 = (System_String_o *)0x0;
  pSStack_48 = (System_String_o *)0x0;
  if (tag == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) {
    return false;
  }
  pSVar5 = (__this->fields)._tempAems;
  if (pSVar5 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) goto LAB_18061a656;
  iVar15 = (pSVar5->fields)._size;
  piVar1 = &(pSVar5->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar5->fields)._size = 0;
  if (0 < iVar15) {
    System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar15,(MethodInfo *)0x0);
  }
  iVar15 = (tag->fields).playerId;
  actionId = (tag->fields).actionId;
  actionRange = (tag->fields).actionRange;
  options = (Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *)
            (*(__this->klass->vtable)._21_GetOptionsOrDefault.methodPtr)
                      (__this,(__this->klass->vtable)._21_GetOptionsOrDefault.method);
  bVar13 = Rewired_Glyphs_GlyphTools__TryGetActionElementMaps
                     (iVar15,actionId,actionRange,options,(__this->fields)._tempAems,&pRStack_a8,
                      &pRStack_a0,(MethodInfo *)0x0);
  if (!bVar13) {
    return (bool)0;
  }
  if ((pRStack_a8 != (Rewired_ActionElementMap_o *)0x0) &&
     (pRStack_a0 != (Rewired_ActionElementMap_o *)0x0)) {
    pSVar5 = (__this->fields)._tempAems;
    apSStack_88[0] = (System_String_o *)0x0;
    _auStack_98 = ZEXT816(0);
    if (pSVar5 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) goto LAB_18061a656;
    iVar15 = (pSVar5->fields)._size;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar5->fields)._size = 0;
    if (0 < iVar15) {
      System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar15,(MethodInfo *)0x0);
    }
    pSVar5 = (__this->fields)._tempAems;
    if ((pSVar5 == (System_Collections_Generic_List_ActionElementMap__o *)0x0) ||
       (FUN_180001f30(pSVar5,pRStack_a8,
                      Method_System_Collections_Generic_List<ActionElementMap>_Add__),
       (__this->fields)._tempAems == (System_Collections_Generic_List_ActionElementMap__o *)0x0))
    goto LAB_18061a656;
    FUN_180001f30();
    iVar21 = (tag->fields).type;
    if (((iVar21 == 0) || (iVar21 == 2)) &&
       ((bVar13 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierGlyph
                            ((System_Collections_Generic_IList_ActionElementMap__o *)
                             (__this->fields)._tempAems,(Il2CppObject **)&pSStack_50,
                             (MethodInfo *)0x0), bVar13 &&
        (bVar13 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierFinalGlyphKey
                            ((System_Collections_Generic_IList_ActionElementMap__o *)
                             (__this->fields)._tempAems,&pSStack_58,(MethodInfo *)0x0), bVar13)))) {
      auStack_98 = (undefined  [8])pSStack_58;
      thunk_FUN_180331db0(auStack_98);
      if (pSStack_50 == (System_String_o *)0x0) {
        pSStack_90 = (System_String_o *)0x0;
      }
      else {
        pSStack_90 = pSVar18;
        if (pSStack_50->klass == (System_String_c *)UnityEngine_Sprite_TypeInfo) {
          pSStack_90 = pSStack_50;
        }
        if (pSStack_50->klass == (System_String_c *)UnityEngine_Sprite_TypeInfo) {
          pSVar18 = pSStack_50;
        }
      }
      ppSVar19 = (System_String_o **)(auStack_98 + 8);
    }
    else {
      iVar21 = (tag->fields).type;
      if (((iVar21 != 1) && (iVar21 != 2)) ||
         (bVar13 = Rewired_ActionElementMap__TryGetCombinedElementIdentifierName
                             ((System_Collections_Generic_IList_ActionElementMap__o *)
                              (__this->fields)._tempAems,&pSStack_48,(MethodInfo *)0x0), !bVar13))
      goto LAB_18061a068;
      apSStack_88[0] = pSStack_48;
      ppSVar19 = apSStack_88;
      pSVar18 = pSStack_48;
    }
    thunk_FUN_180331db0(ppSVar19,pSVar18);
    if (results !=
        (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0) {
      uStack_c8 = SUB168(_auStack_98,0);
      _auStack_c0 = SUB168(_auStack_98,8);
      apSStack_b8[0] = apSStack_88[0];
      FUN_180005ed0(results,&uStack_c8,
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                   );
      return true;
    }
    goto LAB_18061a656;
  }
LAB_18061a068:
  pSVar6 = (__this->fields)._tempGlyphs;
  if (pSVar6 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_18061a656;
  iVar15 = (pSVar6->fields)._size;
  piVar1 = &(pSVar6->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar6->fields)._size = 0;
  if (0 < iVar15) {
    System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar15,(MethodInfo *)0x0);
  }
  pSVar20 = (__this->fields)._tempKeys;
  if (pSVar20 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_18061a656;
  iVar15 = (pSVar20->fields)._size;
  piVar1 = &(pSVar20->fields)._version;
  *piVar1 = *piVar1 + 1;
  (pSVar20->fields)._size = 0;
  if (0 < iVar15) {
    System_Array__Clear((System_Array_o *)(pSVar20->fields)._items,0,iVar15,(MethodInfo *)0x0);
  }
  pRVar12 = pRStack_a8;
  iVar21 = (tag->fields).type;
  pSVar20 = (__this->fields)._tempKeys;
  pSVar6 = (__this->fields)._tempGlyphs;
  pSStack_40 = pSVar20;
  pSStack_38 = pSVar6;
  if (DAT_183442d1f == '\0') {
    FUN_1802b54c0(&Method_Rewired_ActionElementMap_GetElementIdentifierGlyphs<Sprite>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_get_Item__);
    FUN_1802b54c0(&StringLiteral_7977);
    DAT_183442d1f = '\x01';
  }
  if (((pRVar12 == (Rewired_ActionElementMap_o *)0x0) ||
      (pSVar6 == (System_Collections_Generic_List_Sprite__o *)0x0)) ||
     (results == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0
     )) {
LAB_18061a338:
    bStack_d8 = false;
  }
  else if (((iVar21 == 0) || (iVar21 == 2)) &&
          (iVar15 = Rewired_ActionElementMap__GetElementIdentifierGlyphs<object>
                              (pRVar12,(System_Collections_Generic_ICollection_T__o *)pSVar6,
                               (MethodInfo_7E91B0 *)
                               Method_Rewired_ActionElementMap_GetElementIdentifierGlyphs<Sprite>__)
          , 0 < iVar15)) {
    Rewired_ActionElementMap__GetElementIdentifierFinalGlyphKeys
              (pRVar12,(System_Collections_Generic_ICollection_string__o *)pSVar20,(MethodInfo *)0x0
              );
    __this_00 = pSStack_38;
    if (pSVar20 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_18061a644:
      FUN_1802b5710();
      pcVar8 = (code *)swi(3);
      uVar14 = (*pcVar8)();
      return (bool)uVar14;
    }
    iVar3 = (pSVar6->fields)._size;
    if ((pSVar20->fields)._size != iVar3) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7977,(MethodInfo *)0x0);
      goto LAB_18061a2e1;
    }
    pSVar17 = pSVar18;
    if (iVar3 < 1) goto LAB_18061a2e1;
    do {
      iVar21 = (int)pSVar17;
      _auStack_c0 = ZEXT816(0);
      uStack_c8 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar20,iVar21,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<string>_get_Item__);
      thunk_FUN_180331db0(&uStack_c8,uStack_c8);
      iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,iVar21,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<Sprite>_get_Item__);
      _auStack_c0 = iVar16;
      thunk_FUN_180331db0(auStack_c0,iVar16);
      auVar9 = _auStack_c0;
      pMVar11 = 
      Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__;
      piVar1 = &(results->fields)._version;
      *piVar1 = *piVar1 + 1;
      pRVar7 = (results->fields)._items;
      if (pRVar7 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_array *)0x0)
      goto LAB_18061a644;
      uVar4 = (results->fields)._size;
      if (uVar4 < *(uint *)&pRVar7->max_length) {
        (results->fields)._size = uVar4 + 1;
        if (*(uint *)&pRVar7->max_length <= uVar4) {
          FUN_1802b5700();
          pcVar8 = (code *)swi(3);
          uVar14 = (*pcVar8)();
          return (bool)uVar14;
        }
        pRVar2 = pRVar7->m_Items + (int)uVar4;
        *(undefined4 *)&(pRVar2->fields).glyphKey = (undefined4)uStack_c8;
        *(undefined4 *)((longlong)&(pRVar2->fields).glyphKey + 4) = uStack_c8._4_4_;
        *(undefined4 *)&(pRVar2->fields).sprite = auStack_c0._0_4_;
        *(undefined4 *)((longlong)&(pRVar2->fields).sprite + 4) = stack0xffffffffffffff44;
        pRVar7->m_Items[(int)uVar4].fields.name = apSStack_b8[0];
        thunk_FUN_180331db0(pRVar7->m_Items + (int)uVar4);
      }
      else {
        auStack_78._0_4_ = (undefined4)uStack_c8;
        auStack_78._4_4_ = uStack_c8._4_4_;
        iStack_70 = auStack_c0._0_4_;
        uStack_6c._0_1_ = auStack_c0[4];
        uStack_6c._1_1_ = uStack_bb;
        uStack_6c._2_2_ = uStack_ba;
        pSStack_68 = apSStack_b8[0];
        _auStack_c0 = auVar9;
        System_Collections_Generic_List<NamedValue>__AddWithResize
                  ((System_Collections_Generic_List_T__o *)results,
                   (UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_78,
                   (MethodInfo_13724B0 *)pMVar11->klass->rgctx_data[0xe].method);
      }
      pSVar20 = pSStack_40;
      pSVar17 = (System_String_o *)(ulonglong)(iVar21 + 1U);
    } while ((int)(iVar21 + 1U) < iVar3);
    bStack_d8 = true;
  }
  else {
LAB_18061a2e1:
    if ((iVar21 != 1) && (iVar21 != 2)) goto LAB_18061a338;
    uStack_c8 = 0;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = apSStack_b8[0];
    _auStack_c0 = auVar9 << 0x40;
    pSVar17 = Rewired_ActionElementMap__get_elementIdentifierName(pRVar12,(MethodInfo *)0x0);
    apSStack_b8[0] = pSVar17;
    thunk_FUN_180331db0(apSStack_b8,pSVar17);
    auVar9 = _auStack_c0;
    auStack_78._0_4_ = (undefined4)uStack_c8;
    auStack_78._4_4_ = uStack_c8._4_4_;
    iStack_70 = auStack_c0._0_4_;
    uStack_6c._0_1_ = auStack_c0[4];
    uStack_6c._1_1_ = uStack_bb;
    uStack_6c._2_2_ = uStack_ba;
    pSStack_68 = apSStack_b8[0];
    _auStack_c0 = auVar9;
    FUN_180005ed0(results,auStack_78,
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                 );
    bStack_d8 = true;
  }
  pSVar6 = (__this->fields)._tempGlyphs;
  if (pSVar6 != (System_Collections_Generic_List_Sprite__o *)0x0) {
    iVar15 = (pSVar6->fields)._size;
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar6->fields)._size = 0;
    if (0 < iVar15) {
      System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,iVar15,(MethodInfo *)0x0);
    }
    pSVar20 = (__this->fields)._tempKeys;
    if (pSVar20 != (System_Collections_Generic_List_string__o *)0x0) {
      iVar15 = (pSVar20->fields)._size;
      piVar1 = &(pSVar20->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar20->fields)._size = 0;
      if (0 < iVar15) {
        System_Array__Clear((System_Array_o *)(pSVar20->fields)._items,0,iVar15,(MethodInfo *)0x0);
      }
      pRVar12 = pRStack_a0;
      pSVar6 = (__this->fields)._tempGlyphs;
      pSVar20 = (__this->fields)._tempKeys;
      iVar21 = (tag->fields).type;
      if (DAT_183442d1f == '\0') {
        FUN_1802b54c0(&Method_Rewired_ActionElementMap_GetElementIdentifierGlyphs<Sprite>__);
        FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
        FUN_1802b54c0(&
                      Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                     );
        FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_get_Count__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_get_Item__);
        FUN_1802b54c0(&StringLiteral_7977);
        DAT_183442d1f = '\x01';
      }
      if (((pRVar12 != (Rewired_ActionElementMap_o *)0x0) &&
          (pSVar6 != (System_Collections_Generic_List_Sprite__o *)0x0)) &&
         (results !=
          (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0)) {
        if ((iVar21 == 0) || (iVar21 == 2)) {
          iVar15 = Rewired_ActionElementMap__GetElementIdentifierGlyphs<object>
                             (pRVar12,(System_Collections_Generic_ICollection_T__o *)pSVar6,
                              (MethodInfo_7E91B0 *)
                              Method_Rewired_ActionElementMap_GetElementIdentifierGlyphs<Sprite>__);
          if (0 < iVar15) {
            Rewired_ActionElementMap__GetElementIdentifierFinalGlyphKeys
                      (pRVar12,(System_Collections_Generic_ICollection_string__o *)pSVar20,
                       (MethodInfo *)0x0);
            if (pSVar20 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_18061a650:
              FUN_1802b5710();
              pcVar8 = (code *)swi(3);
              uVar14 = (*pcVar8)();
              return (bool)uVar14;
            }
            iVar3 = (pSVar6->fields)._size;
            if ((pSVar20->fields)._size == iVar3) {
              if (0 < iVar3) {
                while( true ) {
                  iVar21 = (int)pSVar18;
                  _auStack_c0 = ZEXT816(0);
                  uStack_c8 = System_Collections_Generic_List<long>__get_Item__ICF2
                                        ((System_Collections_Generic_List_long__o *)pSVar20,iVar21,
                                         (MethodInfo_1370710 *)
                                         Method_System_Collections_Generic_List<string>_get_Item__);
                  thunk_FUN_180331db0(&uStack_c8,uStack_c8);
                  iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar6,iVar21,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Sprite>_get_Item__);
                  _auStack_c0 = iVar16;
                  thunk_FUN_180331db0(auStack_c0,iVar16);
                  auVar9 = _auStack_c0;
                  pMVar11 = 
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                  ;
                  piVar1 = &(results->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pRVar7 = (results->fields)._items;
                  if (pRVar7 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_array
                                 *)0x0) break;
                  uVar4 = (results->fields)._size;
                  if (uVar4 < *(uint *)&pRVar7->max_length) {
                    (results->fields)._size = uVar4 + 1;
                    if (*(uint *)&pRVar7->max_length <= uVar4) {
                      FUN_1802b5700();
                      pcVar8 = (code *)swi(3);
                      uVar14 = (*pcVar8)();
                      return (bool)uVar14;
                    }
                    pRVar2 = pRVar7->m_Items + (int)uVar4;
                    *(undefined4 *)&(pRVar2->fields).glyphKey = (undefined4)uStack_c8;
                    *(undefined4 *)((longlong)&(pRVar2->fields).glyphKey + 4) = uStack_c8._4_4_;
                    *(undefined4 *)&(pRVar2->fields).sprite = auStack_c0._0_4_;
                    *(undefined4 *)((longlong)&(pRVar2->fields).sprite + 4) =
                         stack0xffffffffffffff44;
                    pRVar7->m_Items[(int)uVar4].fields.name = apSStack_b8[0];
                    thunk_FUN_180331db0(pRVar7->m_Items + (int)uVar4,0);
                  }
                  else {
                    auStack_78._0_4_ = (undefined4)uStack_c8;
                    auStack_78._4_4_ = uStack_c8._4_4_;
                    iStack_70 = auStack_c0._0_4_;
                    uStack_6c._0_1_ = auStack_c0[4];
                    uStack_6c._1_1_ = uStack_bb;
                    uStack_6c._2_2_ = uStack_ba;
                    pSStack_68 = apSStack_b8[0];
                    _auStack_c0 = auVar9;
                    System_Collections_Generic_List<NamedValue>__AddWithResize
                              ((System_Collections_Generic_List_T__o *)results,
                               (UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_78,
                               (MethodInfo_13724B0 *)pMVar11->klass->rgctx_data[0xe].method);
                  }
                  pSVar18 = (System_String_o *)(ulonglong)(iVar21 + 1U);
                  if (iVar3 <= (int)(iVar21 + 1U)) {
                    return true;
                  }
                }
                goto LAB_18061a650;
              }
            }
            else {
              if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7977,(MethodInfo *)0x0);
            }
          }
        }
        if ((iVar21 == 1) || (iVar21 == 2)) {
          uStack_c8 = 0;
          auVar10._8_8_ = 0;
          auVar10._0_8_ = apSStack_b8[0];
          _auStack_c0 = auVar10 << 0x40;
          pSVar18 = Rewired_ActionElementMap__get_elementIdentifierName(pRVar12,(MethodInfo *)0x0);
          apSStack_b8[0] = pSVar18;
          thunk_FUN_180331db0(apSStack_b8,pSVar18);
          auVar9 = _auStack_c0;
          auStack_78._0_4_ = (undefined4)uStack_c8;
          auStack_78._4_4_ = uStack_c8._4_4_;
          iStack_70 = auStack_c0._0_4_;
          uStack_6c._0_1_ = auStack_c0[4];
          uStack_6c._1_1_ = uStack_bb;
          uStack_6c._2_2_ = uStack_ba;
          pSStack_68 = apSStack_b8[0];
          _auStack_c0 = auVar9;
          FUN_180005ed0(results,auStack_78,
                        Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                       );
          bStack_d8 = true;
        }
      }
      return bStack_d8;
    }
  }
LAB_18061a656:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar14 = (*pcVar8)();
  return (bool)uVar14;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool TryGetActionDisplayName(UnityUITextMeshProGlyphHelper.ActionTag tag, out string result) { } | RVA 0x619CD0 | VA 0x180619CD0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$TryGetActionDisplayName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetActionDisplayName
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *tag,
               System_String_o **result,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  Rewired_ReInput_MappingHelper_o *__this_00;
  Rewired_InputAction_o *__this_01;
  System_String_o *pSVar3;
  
  if (DAT_183442d0e == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442d0e = '\x01';
  }
  if (tag != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
    if (__this_00 == (Rewired_ReInput_MappingHelper_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
    __this_01 = Rewired_ReInput_MappingHelper__GetAction
                          (__this_00,(tag->fields).actionId,(MethodInfo *)0x0);
    if (__this_01 != (Rewired_InputAction_o *)0x0) {
      pSVar3 = Rewired_InputAction__GetDisplayName
                         (__this_01,(tag->fields).actionRange,(MethodInfo *)0x0);
      *result = pSVar3;
      thunk_FUN_180331db0(result,pSVar3);
      (tag->fields)._displayName = *result;
      thunk_FUN_180331db0(&(tag->fields)._displayName);
      return true;
    }
  }
  *result = (System_String_o *)0x0;
  thunk_FUN_180331db0(result,0);
  return false;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool TryGetPlayerDisplayName(UnityUITextMeshProGlyphHelper.PlayerTag tag, out string result) { } | RVA 0x61A940 | VA 0x18061A940 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$TryGetPlayerDisplayName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetPlayerDisplayName
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *tag,
               System_String_o **result,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  Rewired_ReInput_PlayerHelper_o *__this_00;
  Rewired_Player_o *__this_01;
  System_String_o *pSVar3;
  
  if (DAT_183442d0f == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442d0f = '\x01';
  }
  if (tag != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0) {
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = Rewired_ReInput__get_players((MethodInfo *)0x0);
    if (__this_00 == (Rewired_ReInput_PlayerHelper_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
    __this_01 = Rewired_ReInput_PlayerHelper__GetPlayer
                          (__this_00,(tag->fields).playerId,(MethodInfo *)0x0);
    if (__this_01 != (Rewired_Player_o *)0x0) {
      pSVar3 = Rewired_Player__get_descriptiveName(__this_01,(MethodInfo *)0x0);
      *result = pSVar3;
      thunk_FUN_180331db0(result,pSVar3);
      (tag->fields)._displayName = *result;
      thunk_FUN_180331db0(&(tag->fields)._displayName);
      return true;
    }
  }
  *result = (System_String_o *)0x0;
  thunk_FUN_180331db0(result,0);
  return false;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private bool TryAssignSprite(Sprite sprite, string key) { } | RVA 0x619510 | VA 0x180619510 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$TryAssignSprite ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryAssignSprite
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               UnityEngine_Sprite_o *sprite,System_String_o *key,MethodInfo *method)

{
  UnityEngine_Rect_o UVar1;
  ushort uVar2;
  ushort uVar3;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *pRVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_c *pRVar5;
  Il2CppRuntimeInterfaceOffsetPair *pIVar6;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_c *pRVar7;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar8;
  code *pcVar9;
  ushort uVar17;
  ushort uVar18;
  ushort uVar19;
  char cVar10;
  bool bVar11;
  undefined uVar12;
  uint uVar13;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *item;
  VirtualInvokeData *pVVar14;
  UnityEngine_Rect_Fields *pUVar15;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *pRVar16;
  ulonglong uVar20;
  float fVar21;
  float fVar22;
  UnityEngine_Rect_o aUStack_58 [4];
  
  if (DAT_183442d10 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                 );
    FUN_1802b54c0(&TMPro_TMP_TextUtilities_TypeInfo);
    DAT_183442d10 = '\x01';
  }
  item = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__GetOrCreateAsset
                   (__this,sprite,(MethodInfo *)0x0);
  if (item == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    return false;
  }
  pRVar4 = (item->fields)._spriteAsset;
  if (pRVar4 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0)
  goto LAB_180619ab1;
  pRVar5 = pRVar4->klass;
  uVar20 = 0;
  uVar19 = 0;
  uVar18._0_1_ = (pRVar5->_2).rank;
  uVar18._1_1_ = (pRVar5->_2).minimumAlignment;
  if (uVar18 != 0) {
    pIVar6 = (pRVar5->_1).interfaceOffsets;
    uVar17 = uVar19;
    do {
      if (pIVar6[uVar17].interfaceType ==
          (Il2CppClass *)
          Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo) {
        pVVar14 = pRVar5->vtable + (pIVar6[uVar17].offset + 6);
        goto LAB_180619609;
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar18);
  }
  pVVar14 = (VirtualInvokeData *)
            FUN_1802b2550(pRVar4,
                          Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                          ,6);
LAB_180619609:
  cVar10 = (*pVVar14->methodPtr)(pRVar4,key);
  if (cVar10 == '\0') {
    if (sprite == (UnityEngine_Sprite_o *)0x0) goto LAB_180619ab1;
    pUVar15 = &UnityEngine_Sprite__get_rect(aUStack_58,sprite,(MethodInfo *)0x0)->fields;
    UVar1.fields = *pUVar15;
    fVar21 = UVar1.fields.m_Width;
    fVar22 = UVar1.fields.m_Height;
    pRVar16 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper__CreateSprite
                        ((MethodInfo *)0x0);
    if (pRVar16 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)0x0)
    goto LAB_180619ab1;
    FUN_180005a60(3,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,fVar21);
    FUN_180005a60(5,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,fVar22);
    FUN_180005b00(0xd,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,UVar1.fields._0_8_);
    FUN_180005a60(7,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,fVar21 * (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.
                                   fields.x +
                          (__this->fields)._spriteOptions.fields._extraOffset.fields.x);
    FUN_180005a60(9,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,fVar22 * (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.
                                   fields.y +
                          (__this->fields)._spriteOptions.fields._extraOffset.fields.y);
    FUN_180005a60(0xb,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,fVar21 * (__this->fields)._spriteOptions.fields._xAdvanceWidthMultiplier +
                          (__this->fields)._spriteOptions.fields._extraXAdvance);
    FUN_180005a60(0x11,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,(__this->fields)._spriteOptions.fields._scale);
    FUN_180005b00(0xf,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo,
                  pRVar16,CONCAT44(fVar22 * 0.5,fVar21 * -0.5));
    pRVar7 = pRVar16->klass;
    uVar17._0_1_ = (pRVar7->_2).rank;
    uVar17._1_1_ = (pRVar7->_2).minimumAlignment;
    if (uVar17 != 0) {
      pIVar6 = (pRVar7->_1).interfaceOffsets;
      uVar18 = uVar19;
      do {
        if (pIVar6[uVar18].interfaceType ==
            (Il2CppClass *)
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo) {
          pVVar14 = pRVar7->vtable + (pIVar6[uVar18].offset + 0x13);
          goto LAB_1806197ca;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < uVar17);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_1802b2550(pRVar16,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,0x13);
LAB_1806197ca:
    (*pVVar14->methodPtr)(pRVar16,key,pVVar14->method);
    if (*(int *)&(TMPro_TMP_TextUtilities_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    uVar13 = TMPro_TMP_TextUtilities__GetSimpleHashCode__ICF2(key,(MethodInfo *)0x0);
    pRVar7 = pRVar16->klass;
    uVar2._0_1_ = (pRVar7->_2).rank;
    uVar2._1_1_ = (pRVar7->_2).minimumAlignment;
    if (uVar2 != 0) {
      pIVar6 = (pRVar7->_1).interfaceOffsets;
      uVar18 = uVar19;
      do {
        if (pIVar6[uVar18].interfaceType ==
            (Il2CppClass *)
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo) {
          pVVar14 = pRVar7->vtable + (pIVar6[uVar18].offset + 0x17);
          goto LAB_180619847;
        }
        uVar18 = uVar18 + 1;
      } while (uVar18 < uVar2);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_1802b2550(pRVar16,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,0x17);
LAB_180619847:
    (*pVVar14->methodPtr)(pRVar16,(ulonglong)uVar13,pVVar14->method);
    pRVar7 = pRVar16->klass;
    uVar3._0_1_ = (pRVar7->_2).rank;
    uVar3._1_1_ = (pRVar7->_2).minimumAlignment;
    if (uVar3 != 0) {
      pIVar6 = (pRVar7->_1).interfaceOffsets;
      do {
        if (pIVar6[uVar19].interfaceType ==
            (Il2CppClass *)
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo) {
          pVVar14 = pRVar7->vtable + (pIVar6[uVar19].offset + 0x19);
          goto LAB_1806198a7;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 < uVar3);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_1802b2550(pRVar16,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_TypeInfo
                            ,0x19);
LAB_1806198a7:
    (*pVVar14->methodPtr)(pRVar16,sprite,pVVar14->method);
    pRVar5 = pRVar4->klass;
    uVar19._0_1_ = (pRVar5->_2).rank;
    uVar19._1_1_ = (pRVar5->_2).minimumAlignment;
    if (uVar19 != 0) {
      pIVar6 = (pRVar5->_1).interfaceOffsets;
      do {
        if (pIVar6[uVar20].interfaceType ==
            (Il2CppClass *)
            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo) {
          pVVar14 = pRVar5->vtable + (pIVar6[uVar20].offset + 5);
          goto LAB_180619906;
        }
        uVar18 = (short)uVar20 + 1;
        uVar20 = (ulonglong)uVar18;
      } while (uVar18 < uVar19);
    }
    pVVar14 = (VirtualInvokeData *)
              FUN_1802b2550(pRVar4,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                            ,5);
LAB_180619906:
    (*pVVar14->methodPtr)(pRVar4,pRVar16,pVVar14->method);
    if (DAT_183442d15 == '\0') {
      FUN_1802b54c0(&
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                   );
      FUN_1802b54c0(&
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                   );
      DAT_183442d15 = '\x01';
    }
    pSVar8 = (__this->fields)._dirtyAssets;
    if (pSVar8 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
    goto LAB_180619ab1;
    bVar11 = System_Collections_Generic_List<object>__Contains
                       ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,
                        (MethodInfo_13D1580 *)
                        Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                       );
    if (!bVar11) {
      pSVar8 = (__this->fields)._dirtyAssets;
      if (pSVar8 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_180619ab1;
      FUN_180001f30(pSVar8,item,
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                   );
    }
  }
  pSVar8 = (__this->fields)._currentlyUsedAssets;
  if (pSVar8 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
    bVar11 = System_Collections_Generic_List<object>__Contains
                       ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)item,
                        (MethodInfo_13D1580 *)
                        Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                       );
    if (!bVar11) {
      pSVar8 = (__this->fields)._currentlyUsedAssets;
      if (pSVar8 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_180619ab1;
      FUN_180001f30(pSVar8,item,
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                   );
    }
    return true;
  }
LAB_180619ab1:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar12 = (*pcVar9)();
  return (bool)uVar12;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void RequireRebuild() { } | RVA 0x619460 | VA 0x180619460 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$RequireRebuild ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__RequireRebuild
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  (__this->fields)._rebuildRequired = true;
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void CreatePrimaryAsset() { } | RVA 0x616890 | VA 0x180616890 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$CreatePrimaryAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__CreatePrimaryAsset
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *__this_00;
  code *pcVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar2;
  TMPro_TMP_SpriteAsset_o *value;
  
  if (DAT_183442d11 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    DAT_183442d11 = '\x01';
  }
  if ((__this->fields)._primaryAsset !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    return;
  }
  pRVar2 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
           thunk_FUN_1802f0450(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset___ctor
            (pRVar2,(UnityEngine_Material_o *)0x0,(MethodInfo *)0x0);
  (__this->fields)._primaryAsset = pRVar2;
  thunk_FUN_180331db0(&(__this->fields)._primaryAsset,pRVar2);
  pRVar2 = (__this->fields)._primaryAsset;
  __this_00 = (__this->fields)._tmProText;
  if (((pRVar2 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) &&
      ((pRVar2->fields)._spriteAsset !=
       (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0)) &&
     (value = (TMPro_TMP_SpriteAsset_o *)
              FUN_180001de0(3,
                            Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                           ), __this_00 != (TMPro_TextMeshProUGUI_o *)0x0)) {
    TMPro_TMP_Text__set_spriteAsset((TMPro_TMP_Text_o *)__this_00,value,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private UnityUITextMeshProGlyphHelper.Asset GetOrCreateAsset(Sprite sprite) { } | RVA 0x616D00 | VA 0x180616D00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$GetOrCreateAsset ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__GetOrCreateAsset
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
          UnityEngine_Sprite_o *sprite,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar4;
  UnityEngine_Material_o *pUVar5;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *pRVar6;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar7;
  System_Object_array *pSVar8;
  code *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  MethodInfo *pMVar14;
  bool bVar15;
  int32_t iVar16;
  UnityEngine_Texture2D_o *pUVar17;
  int64_t iVar18;
  UnityEngine_Object_o *x;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar19;
  UnityEngine_Texture_o *value;
  longlong lVar20;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppObject *item;
  int index;
  int index_00;
  UnityEngine_Color_o aUStack_38 [2];
  
  if (DAT_183442d12 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_SpriteAsset>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_RemoveAt__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_SpriteAsset>__ctor__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<TMP_SpriteAsset>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TMPro_ShaderUtilities_TypeInfo);
    DAT_183442d12 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar15 = UnityEngine_Object__op_Equality
                     ((UnityEngine_Object_o *)sprite,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar15) {
    return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0;
  }
  if (sprite != (UnityEngine_Sprite_o *)0x0) {
    pUVar17 = UnityEngine_Sprite__get_texture(sprite,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar15 = UnityEngine_Object__op_Equality
                       ((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0,
                        (MethodInfo *)0x0);
    if (bVar15) {
      return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0;
    }
    pSVar4 = (__this->fields)._assignedAssets;
    if (pSVar4 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
      iVar2 = (pSVar4->fields)._size;
      index_00 = 0;
      index = 0;
      if (0 < iVar2) {
        do {
          pSVar4 = (__this->fields)._assignedAssets;
          if (pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                        0x0) goto LAB_1806172a6;
          iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar4,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                             );
          if (iVar18 != 0) {
            pSVar4 = (__this->fields)._assignedAssets;
            if (((pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o
                             *)0x0) ||
                (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                                    ), iVar18 == 0)) || (*(longlong *)(iVar18 + 0x18) == 0))
            goto LAB_1806172a6;
            x = (UnityEngine_Object_o *)FUN_180001de0(1);
            pUVar17 = UnityEngine_Sprite__get_texture(sprite,(MethodInfo *)0x0);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar15 = UnityEngine_Object__op_Equality
                               (x,(UnityEngine_Object_o *)pUVar17,(MethodInfo *)0x0);
            if (bVar15) {
              pSVar4 = (__this->fields)._assignedAssets;
              if (pSVar4 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o
                             *)0x0) {
                pRVar19 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
                          System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar4,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                                    );
                return pRVar19;
              }
              goto LAB_1806172a6;
            }
          }
          index = index + 1;
        } while (index < iVar2);
      }
      pSVar4 = (__this->fields)._assetsPool;
      if (pSVar4 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
        iVar2 = (pSVar4->fields)._size;
        if (0 < iVar2) {
          do {
            pSVar4 = (__this->fields)._assetsPool;
            if (pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                          0x0) goto LAB_1806172a6;
            iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar4,index_00,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                               );
            if (iVar18 != 0) {
              pSVar4 = (__this->fields)._assetsPool;
              if (pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o
                             *)0x0) goto LAB_1806172a6;
              pRVar19 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)pSVar4,index_00,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                                  );
              pSVar4 = (__this->fields)._assetsPool;
              if (pSVar4 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o
                             *)0x0) goto LAB_1806172a6;
              System_Collections_Generic_List<object>__RemoveAt
                        ((System_Collections_Generic_List_object__o *)pSVar4,index_00,
                         (MethodInfo_13D6940 *)
                         Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_RemoveAt__
                        );
              if (pRVar19 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
              goto LAB_1806170a7;
              break;
            }
            index_00 = index_00 + 1;
          } while (index_00 < iVar2);
        }
        if (DAT_183442d13 == '\0') {
          FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
          DAT_183442d13 = '\x01';
        }
        pUVar5 = (__this->fields)._baseSpriteMaterial;
        pRVar19 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
                  thunk_FUN_1802f0450(
                                     Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo
                                     );
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset___ctor
                  (pRVar19,pUVar5,(MethodInfo *)0x0);
        if ((__this->fields)._overrideSpriteMaterialProperties == false) {
          if (pRVar19 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
          goto LAB_1806172a6;
        }
        else {
          if (pRVar19 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
          goto LAB_1806172a6;
          pUVar5 = (pRVar19->fields)._material;
          fVar10 = (__this->fields)._spriteMaterialProperties.fields._color.fields.r;
          fVar11 = (__this->fields)._spriteMaterialProperties.fields._color.fields.g;
          fVar12 = (__this->fields)._spriteMaterialProperties.fields._color.fields.b;
          fVar13 = (__this->fields)._spriteMaterialProperties.fields._color.fields.a;
          if (DAT_183442d21 == '\0') {
            FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
            DAT_183442d21 = '\x01';
          }
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar15 = UnityEngine_Object__op_Equality
                             ((UnityEngine_Object_o *)pUVar5,(UnityEngine_Object_o *)0x0,
                              (MethodInfo *)0x0);
          if (!bVar15) {
            if ((bool)DAT_183442d17 == bVar15) {
              FUN_1802b54c0(&StringLiteral_14130);
              DAT_183442d17 = '\x01';
            }
            iVar16 = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
            if (pUVar5 == (UnityEngine_Material_o *)0x0) goto LAB_1806172a6;
            bVar15 = UnityEngine_Material__HasProperty(pUVar5,iVar16,(MethodInfo *)0x0);
            if (bVar15) {
              aUStack_38[0].fields.r = fVar10;
              aUStack_38[0].fields.g = fVar11;
              aUStack_38[0].fields.b = fVar12;
              aUStack_38[0].fields.a = fVar13;
              UnityEngine_Material__set_color(pUVar5,aUStack_38,(MethodInfo *)0x0);
            }
          }
        }
LAB_1806170a7:
        pRVar6 = (pRVar19->fields)._spriteAsset;
        UnityEngine_Sprite__get_texture(sprite,(MethodInfo *)0x0);
        if (pRVar6 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)
                      0x0) {
          FUN_180002400(2,
                        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                        ,pRVar6);
          pUVar5 = (pRVar19->fields)._material;
          if (*(int *)&(TMPro_ShaderUtilities_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(TMPro_ShaderUtilities_TypeInfo);
          }
          iVar16 = TMPro_ShaderUtilities_TypeInfo->static_fields->ID_MainTex;
          value = (UnityEngine_Texture_o *)UnityEngine_Sprite__get_texture(sprite,(MethodInfo *)0x0)
          ;
          if (pUVar5 != (UnityEngine_Material_o *)0x0) {
            UnityEngine_Material__SetTexture(pUVar5,iVar16,value,(MethodInfo *)0x0);
            pRVar7 = (__this->fields)._primaryAsset;
            if (((pRVar7 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) &&
                ((pRVar7->fields)._spriteAsset !=
                 (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0))
               && (lVar20 = FUN_180001de0(3,
                                          Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                         ), lVar20 != 0)) {
              __this_00 = *(System_Collections_Generic_List_object__o **)(lVar20 + 0xd8);
              if (__this_00 == (System_Collections_Generic_List_object__o *)0x0) {
                __this_00 = (System_Collections_Generic_List_object__o *)
                            thunk_FUN_1802f0450(
                                               System_Collections_Generic_List<TMP_SpriteAsset>_TypeInfo
                                               );
                System_Collections_Generic_List<int>___ctor__ICF2
                          ((System_Collections_Generic_List_int__o *)__this_00,
                           (MethodInfo_1351510 *)
                           Method_System_Collections_Generic_List<TMP_SpriteAsset>__ctor__);
                pRVar7 = (__this->fields)._primaryAsset;
                if (((pRVar7 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0)
                    || ((pRVar7->fields)._spriteAsset ==
                        (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)
                        0x0)) ||
                   (lVar20 = FUN_180001de0(3,
                                           Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                          ), lVar20 == 0)) goto LAB_1806172a6;
                *(System_Collections_Generic_List_object__o **)(lVar20 + 0xd8) = __this_00;
                thunk_FUN_180331db0(lVar20 + 0xd8,__this_00);
              }
              if (((pRVar19->fields)._spriteAsset !=
                   (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0)
                 && (item = (Il2CppObject *)
                            FUN_180001de0(3,
                                          Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                         ),
                    pMVar14 = Method_System_Collections_Generic_List<TMP_SpriteAsset>_Add__,
                    __this_00 != (System_Collections_Generic_List_object__o *)0x0)) {
                piVar1 = &(__this_00->fields)._version;
                *piVar1 = *piVar1 + 1;
                pSVar8 = (__this_00->fields)._items;
                if (pSVar8 != (System_Object_array *)0x0) {
                  uVar3 = (__this_00->fields)._size;
                  if (uVar3 < *(uint *)&pSVar8->max_length) {
                    (__this_00->fields)._size = uVar3 + 1;
                    if (*(uint *)&pSVar8->max_length <= uVar3) {
                      FUN_1802b5700();
                      pcVar9 = (code *)swi(3);
                      pRVar19 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
                                (*pcVar9)();
                      return pRVar19;
                    }
                    pSVar8->m_Items[(int)uVar3] = item;
                    thunk_FUN_180331db0(pSVar8->m_Items + (int)uVar3,item);
                  }
                  else {
                    System_Collections_Generic_List<object>__AddWithResize
                              (__this_00,item,
                               (MethodInfo_13CF940 *)pMVar14->klass->rgctx_data[0xe].method);
                  }
                  pSVar4 = (__this->fields)._assignedAssets;
                  if (pSVar4 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o
                                 *)0x0) {
                    FUN_180001f30(pSVar4,pRVar19,
                                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                                 );
                    return pRVar19;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806172a6:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  pRVar19 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)(*pcVar9)();
  return pRVar19;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private UnityUITextMeshProGlyphHelper.Asset CreateAsset() { } | RVA 0x616760 | VA 0x180616760 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$CreateAsset ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__CreateAsset
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int32_t nameID;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar8;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442d13 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
    DAT_183442d13 = '\x01';
  }
  pUVar1 = (__this->fields)._baseSpriteMaterial;
  pRVar8 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)
           thunk_FUN_1802f0450(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset___ctor(pRVar8,pUVar1,(MethodInfo *)0x0)
  ;
  if ((__this->fields)._overrideSpriteMaterialProperties != false) {
    if (pRVar8 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
LAB_18061687e:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pRVar8 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)(*pcVar2)();
      return pRVar8;
    }
    pUVar1 = (pRVar8->fields)._material;
    fVar3 = (__this->fields)._spriteMaterialProperties.fields._color.fields.r;
    fVar4 = (__this->fields)._spriteMaterialProperties.fields._color.fields.g;
    fVar5 = (__this->fields)._spriteMaterialProperties.fields._color.fields.b;
    fVar6 = (__this->fields)._spriteMaterialProperties.fields._color.fields.a;
    if (DAT_183442d21 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442d21 = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar7) {
      if ((bool)DAT_183442d17 == bVar7) {
        FUN_1802b54c0(&StringLiteral_14130);
        DAT_183442d17 = '\x01';
      }
      nameID = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_18061687e;
      bVar7 = UnityEngine_Material__HasProperty(pUVar1,nameID,(MethodInfo *)0x0);
      if (bVar7) {
        aUStack_28[0].fields.r = fVar3;
        aUStack_28[0].fields.g = fVar4;
        aUStack_28[0].fields.b = fVar5;
        aUStack_28[0].fields.a = fVar6;
        UnityEngine_Material__set_color(pUVar1,aUStack_28,(MethodInfo *)0x0);
      }
    }
  }
  return pRVar8;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void RemoveUnusedAssets() { } | RVA 0x6191F0 | VA 0x1806191F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$RemoveUnusedAssets ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__RemoveUnusedAssets
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  int index;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *pRVar2;
  System_Collections_Generic_List_object__o *__this_00;
  Il2CppClass *__this_01;
  code *pcVar3;
  bool bVar4;
  Il2CppObject *item;
  longlong lVar5;
  Il2CppObject *item_00;
  int iVar6;
  
  if (DAT_183442d14 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_RemoveAt__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_SpriteAsset>_Remove__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                 );
    FUN_1802b54c0(&TMPro_ShaderUtilities_TypeInfo);
    DAT_183442d14 = '\x01';
  }
  pSVar1 = (__this->fields)._assignedAssets;
  iVar6 = 0;
  if (pSVar1 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
    index = (pSVar1->fields)._size;
    while( true ) {
      while( true ) {
        do {
          do {
            index = index + -1;
            if (index < 0) {
              return;
            }
            pSVar1 = (__this->fields)._assignedAssets;
            if (pSVar1 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                          0x0) goto LAB_180619451;
            item = (Il2CppObject *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                             );
          } while (item == (Il2CppObject *)0x0);
          pSVar1 = (__this->fields)._currentlyUsedAssets;
          if (pSVar1 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                        0x0) goto LAB_180619451;
          bVar4 = System_Collections_Generic_List<object>__Contains
                            ((System_Collections_Generic_List_object__o *)pSVar1,item,
                             (MethodInfo_13D1580 *)
                             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                            );
        } while (bVar4);
        if (1 < iVar6) break;
        iVar6 = iVar6 + 1;
      }
      pRVar2 = (__this->fields)._primaryAsset;
      if ((((pRVar2 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) ||
           ((pRVar2->fields)._spriteAsset ==
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0)) ||
          (lVar5 = FUN_180001de0(3,
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                ), lVar5 == 0)) ||
         (((__this_00 = *(System_Collections_Generic_List_object__o **)(lVar5 + 0xd8),
           item[1].monitor == (void *)0x0 ||
           (item_00 = (Il2CppObject *)
                      FUN_180001de0(3,
                                    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                                   ), __this_00 == (System_Collections_Generic_List_object__o *)0x0)
           ) || ((System_Collections_Generic_List<object>__Remove
                            (__this_00,item_00,
                             (MethodInfo_13D6E10 *)
                             Method_System_Collections_Generic_List<TMP_SpriteAsset>_Remove__),
                 item[1].monitor == (void *)0x0 ||
                 (FUN_180002400(2,
                                Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo
                               ), item[1].monitor == (void *)0x0)))))) break;
      FUN_180001de0(7,
                    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo)
      ;
      __this_01 = item[2].klass;
      if (*(int *)&(TMPro_ShaderUtilities_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(TMPro_ShaderUtilities_TypeInfo);
      }
      if (__this_01 == (Il2CppClass *)0x0) break;
      UnityEngine_Material__SetTexture
                ((UnityEngine_Material_o *)__this_01,
                 TMPro_ShaderUtilities_TypeInfo->static_fields->ID_MainTex,
                 (UnityEngine_Texture_o *)(__this->fields)._stubTexture,(MethodInfo *)0x0);
      pSVar1 = (__this->fields)._assetsPool;
      if (pSVar1 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      break;
      FUN_180001f30(pSVar1,item,
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                   );
      pSVar1 = (__this->fields)._assignedAssets;
      if (pSVar1 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      break;
      System_Collections_Generic_List<object>__RemoveAt
                ((System_Collections_Generic_List_object__o *)pSVar1,index,
                 (MethodInfo_13D6940 *)
                 Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_RemoveAt__
                );
    }
  }
LAB_180619451:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void SetDirty(UnityUITextMeshProGlyphHelper.Asset asset) { } | RVA 0x619470 | VA 0x180619470 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$SetDirty ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__SetDirty
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *asset,
               MethodInfo *method)

{
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442d15 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                 );
    DAT_183442d15 = '\x01';
  }
  pSVar1 = (__this->fields)._dirtyAssets;
  if (pSVar1 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
    bVar3 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar1,(Il2CppObject *)asset,
                       (MethodInfo_13D1580 *)
                       Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Contains__
                      );
    if (!bVar3) {
      pSVar1 = (__this->fields)._dirtyAssets;
      if (pSVar1 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      goto LAB_1806194ed;
      FUN_180001f30(pSVar1,asset,
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_Add__
                   );
    }
    return;
  }
LAB_1806194ed:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void ForEachAsset(Action<UnityUITextMeshProGlyphHelper.Asset> callback) { } | RVA 0x616950 | VA 0x180616950 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ForEachAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ForEachAsset
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               System_Action_UnityUITextMeshProGlyphHelper_Asset__o *callback,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar2;
  code *pcVar3;
  int64_t iVar4;
  int index;
  int index_00;
  
  if (DAT_183442d16 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                 );
    DAT_183442d16 = '\x01';
  }
  if (callback == (System_Action_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
    return;
  }
  pSVar2 = (__this->fields)._assignedAssets;
  if (pSVar2 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
    iVar1 = (pSVar2->fields)._size;
    index = 0;
    index_00 = 0;
    if (0 < iVar1) {
      do {
        pSVar2 = (__this->fields)._assignedAssets;
        if (pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
        goto LAB_180616a9b;
        iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                          );
        if (iVar4 != 0) {
          pSVar2 = (__this->fields)._assignedAssets;
          if (pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                        0x0) goto LAB_180616a9b;
          iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index_00,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                            );
          (*(code *)(callback->fields).super.super.invoke_impl)
                    ((callback->fields).super.super.method_code,iVar4,
                     (callback->fields).super.super.method);
        }
        index_00 = index_00 + 1;
      } while (index_00 < iVar1);
    }
    pSVar2 = (__this->fields)._assetsPool;
    if (pSVar2 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0) {
      iVar1 = (pSVar2->fields)._size;
      if (iVar1 < 1) {
        return;
      }
      while (pSVar2 = (__this->fields)._assetsPool,
            pSVar2 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)0x0)
      {
        iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar2,index,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                          );
        if (iVar4 != 0) {
          pSVar2 = (__this->fields)._assetsPool;
          if (pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
                        0x0) break;
          iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_get_Item__
                            );
          (*(code *)(callback->fields).super.super.invoke_impl)
                    ((callback->fields).super.super.method_code,iVar4,
                     (callback->fields).super.super.method);
        }
        index = index + 1;
        if (iVar1 <= index) {
          return;
        }
      }
    }
  }
LAB_180616a9b:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static int get_shaderPropertyId_color() { } | RVA 0x61B700 | VA 0x18061B700 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_shaderPropertyId_color ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_shaderPropertyId_color
                  (MethodInfo *method)

{
  int32_t iVar1;
  
  if (DAT_183442d17 == '\0') {
    FUN_1802b54c0(&StringLiteral_14130);
    DAT_183442d17 = '\x01';
  }
  iVar1 = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static string[] get_s_displayTypeNames() { } | RVA 0x61B500 | VA 0x18061B500 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_s_displayTypeNames ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_displayTypeNames(MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *enumType;
  System_String_array *pSVar1;
  
  if (DAT_183442d18 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_var);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo);
    DAT_183442d18 = '\x01';
  }
  handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_var;
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
      __s_displayTypeNames != (System_String_array *)0x0) {
    return Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
           __s_displayTypeNames;
  }
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (*(int *)(_DAT_183458118 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_Enum__GetNames(enumType,(MethodInfo *)0x0);
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->__s_displayTypeNames
       = pSVar1;
  thunk_FUN_180331db0(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields,
                      pSVar1);
  return pSVar1;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static UnityUITextMeshProGlyphHelper.DisplayType[] get_s_displayTypeValues() { } | RVA 0x61B5D0 | VA 0x18061B5D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_s_displayTypeValues ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_displayTypeValues(MethodInfo *method)

{
  code *pcVar1;
  Il2CppClass *pIVar2;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *pRVar4;
  
  if (DAT_183442d19 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType___TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_var);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo);
    DAT_183442d19 = '\x01';
  }
  handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_var;
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
      __s_displayTypeValues !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *)0x0) {
    return Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
           __s_displayTypeValues;
  }
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (*(int *)(_DAT_183458118 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = System_Enum__GetValues(enumType,(MethodInfo *)0x0);
  pIVar2 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType___TypeInfo;
  if (pSVar3 == (System_Array_o *)0x0) {
    pRVar4 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *)0x0;
  }
  else {
    pRVar4 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *)
             thunk_FUN_1802ef2d0(pSVar3,
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType___TypeInfo
                                );
    if (pRVar4 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *)0x0) {
      FUN_1802b4830(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      pRVar4 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *)(*pcVar1)()
      ;
      return pRVar4;
    }
  }
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
  __s_displayTypeValues = pRVar4;
  thunk_FUN_180331db0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields
                       ->__s_displayTypeValues,pRVar4);
  return pRVar4;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static string[] get_s_axisRangeNames() { } | RVA 0x61B2F0 | VA 0x18061B2F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_s_axisRangeNames ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_array *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeNames(MethodInfo *method)

{
  Il2CppType *handle;
  System_Type_o *enumType;
  System_String_array *pSVar1;
  
  if (DAT_183442d1a == '\0') {
    FUN_1802b54c0(&Rewired_AxisRange_var);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo);
    DAT_183442d1a = '\x01';
  }
  handle = Rewired_AxisRange_var;
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
      __s_axisRangeNames != (System_String_array *)0x0) {
    return Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
           __s_axisRangeNames;
  }
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (*(int *)(_DAT_183458118 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar1 = System_Enum__GetNames(enumType,(MethodInfo *)0x0);
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->__s_axisRangeNames =
       pSVar1;
  thunk_FUN_180331db0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields
                       ->__s_axisRangeNames,pSVar1);
  return pSVar1;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static AxisRange[] get_s_axisRangeValues() { } | RVA 0x61B3D0 | VA 0x18061B3D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$get_s_axisRangeValues ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_AxisRange_array *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeValues(MethodInfo *method)

{
  code *pcVar1;
  Il2CppClass *pIVar2;
  Il2CppType *handle;
  System_Type_o *enumType;
  System_Array_o *pSVar3;
  Rewired_AxisRange_array *pRVar4;
  
  if (DAT_183442d1b == '\0') {
    FUN_1802b54c0(&Rewired_AxisRange___TypeInfo);
    FUN_1802b54c0(&Rewired_AxisRange_var);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo);
    DAT_183442d1b = '\x01';
  }
  handle = Rewired_AxisRange_var;
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
      __s_axisRangeValues != (Rewired_AxisRange_array *)0x0) {
    return Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->
           __s_axisRangeValues;
  }
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  enumType = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (*(int *)(_DAT_183458118 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar3 = System_Enum__GetValues(enumType,(MethodInfo *)0x0);
  pIVar2 = Rewired_AxisRange___TypeInfo;
  if (pSVar3 == (System_Array_o *)0x0) {
    pRVar4 = (Rewired_AxisRange_array *)0x0;
  }
  else {
    pRVar4 = (Rewired_AxisRange_array *)thunk_FUN_1802ef2d0(pSVar3,Rewired_AxisRange___TypeInfo);
    if (pRVar4 == (Rewired_AxisRange_array *)0x0) {
      FUN_1802b4830(pSVar3,pIVar2);
      pcVar1 = (code *)swi(3);
      pRVar4 = (Rewired_AxisRange_array *)(*pcVar1)();
      return pRVar4;
    }
  }
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields->__s_axisRangeValues
       = pRVar4;
  thunk_FUN_180331db0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TypeInfo->static_fields
                       ->__s_axisRangeValues,pRVar4);
  return pRVar4;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static void ParseAttributes(string text, int startIndex, int count, StringBuilder sbKey, StringBuilder sbValue, Dictionary<string, string> results) { } | RVA 0x617FF0 | VA 0x180617FF0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$ParseAttributes ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ParseAttributes
               (System_String_o *text,int32_t startIndex,int32_t count,
               System_Text_StringBuilder_o *sbKey,System_Text_StringBuilder_o *sbValue,
               System_Collections_Generic_Dictionary_string__string__o *results,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  bool bVar3;
  uint16_t uVar4;
  int32_t iVar5;
  int iVar6;
  Il2CppObject *key;
  Il2CppObject *value;
  undefined8 uVar7;
  System_Exception_o *pSVar8;
  System_String_o *pSVar9;
  int32_t index;
  int iVar10;
  
  if (DAT_183442d1c == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    DAT_183442d1c = '\x01';
  }
  bVar2 = System_String__IsNullOrEmpty(text,(MethodInfo *)0x0);
  if ((!bVar2) && (-1 < startIndex)) {
    if (text == (System_String_o *)0x0) {
LAB_1806183dd:
      FUN_1802b5710();
LAB_1806183e3:
      FUN_1802b5710();
LAB_1806183e9:
      uVar7 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      pSVar8 = (System_Exception_o *)thunk_FUN_1802f0450(uVar7);
      pSVar9 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7945);
      System_Exception___ctor(pSVar8,pSVar9,(MethodInfo *)0x0);
      uVar7 = thunk_FUN_1802c04e0(&
                                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseAttributes__
                                 );
      FUN_1802b56d0(pSVar8,uVar7);
LAB_180618431:
      uVar7 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      pSVar8 = (System_Exception_o *)thunk_FUN_1802f0450(uVar7);
      pSVar9 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17755);
      System_Exception___ctor(pSVar8,pSVar9,(MethodInfo *)0x0);
      uVar7 = thunk_FUN_1802c04e0(&
                                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseAttributes__
                                 );
      FUN_1802b56d0(pSVar8,uVar7);
LAB_180618479:
      uVar7 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      pSVar8 = (System_Exception_o *)thunk_FUN_1802f0450(uVar7);
      pSVar9 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_11961);
      System_Exception___ctor(pSVar8,pSVar9,(MethodInfo *)0x0);
      uVar7 = thunk_FUN_1802c04e0(&
                                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseAttributes__
                                 );
      FUN_1802b56d0(pSVar8,uVar7);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (startIndex < (text->fields)._stringLength) {
      if (((results == (System_Collections_Generic_Dictionary_string__string__o *)0x0) ||
          (System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
                     ((System_Collections_Generic_Dictionary_TKey__TValue__o *)results,
                      (MethodInfo_F60340 *)
                      Method_System_Collections_Generic_Dictionary<string,_string>_Clear__),
          sbKey == (System_Text_StringBuilder_o *)0x0)) ||
         (System_Text_StringBuilder__set_Length(sbKey,0,(MethodInfo *)0x0),
         sbValue == (System_Text_StringBuilder_o *)0x0)) goto LAB_1806183dd;
      System_Text_StringBuilder__set_Length(sbValue,0,(MethodInfo *)0x0);
      bVar2 = true;
      iVar10 = 0;
      index = startIndex;
LAB_180618100:
      if (index < count + startIndex) {
        uVar4 = System_String__get_Chars(text,index,(MethodInfo *)0x0);
        if (iVar10 == 0) {
          bVar3 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsValidKeyChar__ICF2
                            (uVar4,(MethodInfo *)0x0);
          if (bVar3) {
            iVar10 = 1;
            index = index + -1;
            System_Text_StringBuilder__set_Length(sbKey,0,(MethodInfo *)0x0);
          }
LAB_180618376:
          index = index + 1;
        }
        else if (iVar10 == 1) {
          if (uVar4 == 0x3d) {
            iVar5 = System_Text_StringBuilder__get_Length__ICF2(sbKey,(MethodInfo *)0x0);
            if (iVar5 == 0) goto LAB_180618479;
            iVar10 = 2;
            index = index + 1;
          }
          else {
            bVar3 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsValidKeyChar__ICF2
                              (uVar4,(MethodInfo *)0x0);
            if (!bVar3) {
              if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                il2cpp_runtime_class_init();
              }
              bVar3 = System_Char__IsWhiteSpace(uVar4,(MethodInfo *)0x0);
              if (bVar3) goto LAB_180618376;
              goto LAB_180618431;
            }
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            uVar4 = System_Char__ToLowerInvariant(uVar4,(MethodInfo *)0x0);
            System_Text_StringBuilder__Append(sbKey,uVar4,(MethodInfo *)0x0);
            index = index + 1;
          }
        }
        else {
          if (iVar10 != 2) {
            if (iVar10 != 3) goto LAB_180618376;
            if (bVar2) {
              if (uVar4 != 0x22) {
LAB_180618178:
                System_Text_StringBuilder__Append(sbValue,uVar4,(MethodInfo *)0x0);
                index = index + 1;
                goto LAB_180618100;
              }
            }
            else if (index == count + -1 + startIndex) {
              System_Text_StringBuilder__Append(sbValue,uVar4,(MethodInfo *)0x0);
            }
            else {
              if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
                il2cpp_runtime_class_init();
              }
              bVar3 = System_Char__IsWhiteSpace(uVar4,(MethodInfo *)0x0);
              if (!bVar3) goto LAB_180618178;
            }
            iVar5 = System_Text_StringBuilder__get_Length__ICF2(sbValue,(MethodInfo *)0x0);
            if (iVar5 == 0) goto LAB_1806183e9;
            if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)results ==
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
              results = (System_Collections_Generic_Dictionary_string__string__o *)
                        thunk_FUN_1802f0450(
                                           System_Collections_Generic_Dictionary<string,_string>_TypeInfo
                                           );
              System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                        ((System_Collections_Generic_Dictionary_TKey__TValue__o *)results,
                         (MethodInfo_1000EB0 *)
                         Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
            }
            key = (Il2CppObject *)
                  (*(sbKey->klass->vtable)._3_ToString.methodPtr)
                            (sbKey,(sbKey->klass->vtable)._3_ToString.method);
            value = (Il2CppObject *)
                    (*(sbValue->klass->vtable)._3_ToString.methodPtr)
                              (sbValue,(sbValue->klass->vtable)._3_ToString.method);
            if ((System_Collections_Generic_Dictionary_TKey__TValue__o *)results ==
                (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_1806183e3;
            System_Collections_Generic_Dictionary<object,_object>__Add
                      ((System_Collections_Generic_Dictionary_object__object__o *)results,key,value,
                       (MethodInfo_1003100 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_Add__);
            iVar10 = 0;
            index = index + 1;
            goto LAB_180618100;
          }
          bVar2 = uVar4 == 0x22;
          if (!bVar2) {
            if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
              il2cpp_runtime_class_init();
            }
            bVar3 = System_Char__IsDigit(uVar4,(MethodInfo *)0x0);
            if (!bVar3) goto LAB_180618376;
          }
          iVar6 = index + -1;
          if (uVar4 == 0x22) {
            iVar6 = index;
          }
          System_Text_StringBuilder__set_Length(sbValue,0,(MethodInfo *)0x0);
          iVar10 = 3;
          index = iVar6 + 1;
        }
        goto LAB_180618100;
      }
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static bool IsValidKeyChar(char c) { } | RVA 0x6175C0 | VA 0x1806175C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$IsValidKeyChar__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsValidKeyChar__ICF2
               (uint16_t c,MethodInfo *method)

{
  bool bVar1;
  
  if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Char__IsLetterOrDigit(c,(MethodInfo *)0x0);
  if (bVar1) {
    return true;
  }
  return c == 0x5f;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static bool IsValidNonQuotedValueChar(char c) { } | RVA 0x617610 | VA 0x180617610 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$IsValidNonQuotedValueChar ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsValidNonQuotedValueChar
               (uint16_t c,MethodInfo *method)

{
  bool bVar1;
  
  if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Char__IsDigit(c,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static bool IsEqual(List<UnityUITextMeshProGlyphHelper.GlyphOrText> a, List<UnityUITextMeshProGlyphHelper.GlyphOrText> b) { } | RVA 0x617410 | VA 0x180617410 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$IsEqual ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsEqual
               (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *a,
               System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *b,
               MethodInfo *method)

{
  code *pcVar1;
  System_String_o *a_00;
  UnityEngine_Object_o *x;
  int32_t iVar2;
  uint32_t uVar3;
  int32_t iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined uVar7;
  int index;
  undefined auStack_98 [16];
  System_String_o *pSStack_88;
  int32_t iStack_80;
  uint32_t uStack_7c;
  int32_t iStack_78;
  undefined4 uStack_74;
  System_String_o *pSStack_70;
  System_String_o *pSStack_58;
  System_String_o *pSStack_38;
  
  if (DAT_183442d1d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                 );
    DAT_183442d1d = '\x01';
  }
  if ((a == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0) ||
     (b == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0)) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    uVar7 = (*pcVar1)();
    return (bool)uVar7;
  }
  if ((a->fields)._size == (b->fields)._size) {
    for (index = 0; index < (a->fields)._size; index = index + 1) {
      System_Collections_Generic_List<NamedValue>__get_Item
                ((UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_98,
                 (System_Collections_Generic_List_T__o *)a,index,
                 (MethodInfo_13706A0 *)
                 Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                );
      System_Collections_Generic_List<NamedValue>__get_Item
                ((UnityEngine_InputSystem_Utilities_NamedValue_o *)&iStack_80,
                 (System_Collections_Generic_List_T__o *)b,index,
                 (MethodInfo_13706A0 *)
                 Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_get_Item__
                );
      uVar5 = uStack_74;
      iVar4 = iStack_78;
      uVar3 = uStack_7c;
      iVar2 = iStack_80;
      x = (UnityEngine_Object_o *)auStack_98._8_8_;
      a_00 = (System_String_o *)auStack_98._0_8_;
      pSStack_58 = pSStack_70;
      pSStack_38 = pSStack_88;
      if (DAT_183442d32 == '\0') {
        FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
        DAT_183442d32 = '\x01';
      }
      bVar6 = System_String__Equals
                        (a_00,(System_String_o *)CONCAT44(uVar3,iVar2),4,(MethodInfo *)0x0);
      if (!bVar6) goto LAB_1806175a2;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar6 = UnityEngine_Object__op_Equality
                        (x,(UnityEngine_Object_o *)CONCAT44(uVar5,iVar4),(MethodInfo *)0x0);
      if (!bVar6) goto LAB_1806175a2;
      bVar6 = System_String__Equals(pSStack_38,pSStack_58,4,(MethodInfo *)0x0);
      if (!bVar6) goto LAB_1806175a2;
    }
    bVar6 = true;
  }
  else {
LAB_1806175a2:
    bVar6 = false;
  }
  return bVar6;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static void WriteSpriteKey(StringBuilder sb, string key) { } | RVA 0x61ACE0 | VA 0x18061ACE0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$WriteSpriteKey ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__WriteSpriteKey
               (System_Text_StringBuilder_o *sb,System_String_o *key,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442d1e == '\0') {
    FUN_1802b54c0(&StringLiteral_17108);
    FUN_1802b54c0(&StringLiteral_6661);
    DAT_183442d1e = '\x01';
  }
  if (sb != (System_Text_StringBuilder_o *)0x0) {
    System_Text_StringBuilder__Append(sb,StringLiteral_17108,(MethodInfo *)0x0);
    System_Text_StringBuilder__Append(sb,key,(MethodInfo *)0x0);
    System_Text_StringBuilder__Append(sb,StringLiteral_6661,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static bool TryGetGlyphsOrText(ActionElementMap aem, UnityUITextMeshProGlyphHelper.DisplayType displayType, List<Sprite> glyphs, List<string> keys, List<UnityUITextMeshProGlyphHelper.GlyphOrText> results) { } | RVA 0x61A660 | VA 0x18061A660 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$TryGetGlyphsOrText ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__TryGetGlyphsOrText
               (Rewired_ActionElementMap_o *aem,int32_t displayType,
               System_Collections_Generic_List_Sprite__o *glyphs,
               System_Collections_Generic_List_string__o *keys,
               System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *results
               ,MethodInfo *method)

{
  int32_t *piVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *pRVar2;
  int iVar3;
  uint uVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_array *pRVar5;
  code *pcVar6;
  undefined auVar7 [16];
  MethodInfo *pMVar8;
  undefined uVar9;
  int32_t iVar10;
  int64_t iVar11;
  System_String_o *pSVar12;
  int32_t index;
  undefined8 uStack_58;
  undefined auStack_50 [5];
  undefined uStack_4b;
  uint16_t uStack_4a;
  System_String_o *apSStack_48 [2];
  undefined auStack_38 [8];
  int32_t iStack_30;
  undefined4 uStack_2c;
  System_String_o *pSStack_28;
  
  if (DAT_183442d1f == '\0') {
    FUN_1802b54c0(&Method_Rewired_ActionElementMap_GetElementIdentifierGlyphs<Sprite>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>_get_Item__);
    FUN_1802b54c0(&StringLiteral_7977);
    DAT_183442d1f = '\x01';
  }
  if (((aem == (Rewired_ActionElementMap_o *)0x0) ||
      (glyphs == (System_Collections_Generic_List_Sprite__o *)0x0)) ||
     (results == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0
     )) {
    return false;
  }
  index = 0;
  if ((displayType == 0) || (displayType == 2)) {
    iVar10 = Rewired_ActionElementMap__GetElementIdentifierGlyphs<object>
                       (aem,(System_Collections_Generic_ICollection_T__o *)glyphs,
                        (MethodInfo_7E91B0 *)
                        Method_Rewired_ActionElementMap_GetElementIdentifierGlyphs<Sprite>__);
    if (0 < iVar10) {
      Rewired_ActionElementMap__GetElementIdentifierFinalGlyphKeys
                (aem,(System_Collections_Generic_ICollection_string__o *)keys,(MethodInfo *)0x0);
      if (keys == (System_Collections_Generic_List_string__o *)0x0) {
LAB_18061a92c:
        FUN_1802b5710();
        pcVar6 = (code *)swi(3);
        uVar9 = (*pcVar6)();
        return (bool)uVar9;
      }
      iVar3 = (glyphs->fields)._size;
      if ((keys->fields)._size == iVar3) {
        if (0 < iVar3) {
          while( true ) {
            _auStack_50 = ZEXT816(0);
            uStack_58 = System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)keys,index,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<string>_get_Item__);
            thunk_FUN_180331db0(&uStack_58,uStack_58);
            iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)glyphs,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<Sprite>_get_Item__);
            _auStack_50 = iVar11;
            thunk_FUN_180331db0(auStack_50,iVar11);
            auVar7 = _auStack_50;
            pMVar8 = 
            Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__;
            piVar1 = &(results->fields)._version;
            *piVar1 = *piVar1 + 1;
            pRVar5 = (results->fields)._items;
            if (pRVar5 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_array *)
                          0x0) break;
            uVar4 = (results->fields)._size;
            if (uVar4 < *(uint *)&pRVar5->max_length) {
              (results->fields)._size = uVar4 + 1;
              if (*(uint *)&pRVar5->max_length <= uVar4) {
                FUN_1802b5700();
                pcVar6 = (code *)swi(3);
                uVar9 = (*pcVar6)();
                return (bool)uVar9;
              }
              pRVar2 = pRVar5->m_Items + (int)uVar4;
              *(undefined4 *)&(pRVar2->fields).glyphKey = (undefined4)uStack_58;
              *(undefined4 *)((longlong)&(pRVar2->fields).glyphKey + 4) = uStack_58._4_4_;
              *(undefined4 *)&(pRVar2->fields).sprite = auStack_50._0_4_;
              *(undefined4 *)((longlong)&(pRVar2->fields).sprite + 4) = stack0xffffffffffffffb4;
              pRVar5->m_Items[(int)uVar4].fields.name = apSStack_48[0];
              thunk_FUN_180331db0(pRVar5->m_Items + (int)uVar4,0);
            }
            else {
              auStack_38._0_4_ = (undefined4)uStack_58;
              auStack_38._4_4_ = uStack_58._4_4_;
              iStack_30 = auStack_50._0_4_;
              uStack_2c._0_1_ = auStack_50[4];
              uStack_2c._1_1_ = uStack_4b;
              uStack_2c._2_2_ = uStack_4a;
              pSStack_28 = apSStack_48[0];
              _auStack_50 = auVar7;
              System_Collections_Generic_List<NamedValue>__AddWithResize
                        ((System_Collections_Generic_List_T__o *)results,
                         (UnityEngine_InputSystem_Utilities_NamedValue_o *)auStack_38,
                         (MethodInfo_13724B0 *)pMVar8->klass->rgctx_data[0xe].method);
            }
            index = index + 1;
            if (iVar3 <= index) {
              return (bool)1;
            }
          }
          goto LAB_18061a92c;
        }
      }
      else {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7977,(MethodInfo *)0x0);
      }
    }
  }
  if ((displayType != 1) && (displayType != 2)) {
    return false;
  }
  uStack_58 = 0;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = apSStack_48[0];
  _auStack_50 = auVar7 << 0x40;
  pSVar12 = Rewired_ActionElementMap__get_elementIdentifierName(aem,(MethodInfo *)0x0);
  apSStack_48[0] = pSVar12;
  thunk_FUN_180331db0(apSStack_48,pSVar12);
  auVar7 = _auStack_50;
  auStack_38._0_4_ = (undefined4)uStack_58;
  auStack_38._4_4_ = uStack_58._4_4_;
  iStack_30 = auStack_50._0_4_;
  uStack_2c._0_1_ = auStack_50[4];
  uStack_2c._1_1_ = uStack_4b;
  uStack_2c._2_2_ = uStack_4a;
  pSStack_28 = apSStack_48[0];
  _auStack_50 = auVar7;
  FUN_180005ed0(results,auStack_38,
                Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Add__
               );
  return true;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static bool IsGlyphAllowed(UnityUITextMeshProGlyphHelper.DisplayType displayType) { } | RVA 0x3B4F70 | VA 0x1803B4F70 | Ghidra 函数: Mathk$$IsVertical__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Mathk__IsVertical__ICF2(int32_t dir,MethodInfo *method)

{
  if (dir == 0) {
    return true;
  }
  return dir == 2;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static bool IsTextAllowed(UnityUITextMeshProGlyphHelper.DisplayType displayType) { } | RVA 0x6175B0 | VA 0x1806175B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$IsTextAllowed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__IsTextAllowed
               (int32_t displayType,MethodInfo *method)

{
  if (displayType == 1) {
    return true;
  }
  return displayType == 2;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static void CopyMaterialProperties(Material source, Material destination) { } | RVA 0x616480 | VA 0x180616480 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$CopyMaterialProperties ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__CopyMaterialProperties
               (UnityEngine_Material_o *source,UnityEngine_Material_o *destination,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  UnityEngine_Shader_o *value;
  System_String_array *pSVar4;
  System_String_array *sourceArray;
  System_String_array *pSVar5;
  UnityEngine_Color_o *pUVar6;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442d20 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&string___TypeInfo);
    DAT_183442d20 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)source,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)destination,(UnityEngine_Object_o *)0x0,
                       (MethodInfo *)0x0);
    if (!bVar2) {
      if ((source != (UnityEngine_Material_o *)0x0) &&
         (value = UnityEngine_Material__get_shader(source,(MethodInfo *)0x0),
         destination != (UnityEngine_Material_o *)0x0)) {
        UnityEngine_Material__set_shader(destination,value,(MethodInfo *)0x0);
        pSVar4 = UnityEngine_Material__GetShaderKeywords__ICF2(source,(MethodInfo *)0x0);
        if (pSVar4 == (System_String_array *)0x0) {
          pSVar4 = (System_String_array *)0x0;
LAB_1806165aa:
          UnityEngine_Material__SetShaderKeywords__ICF2(destination,pSVar4,(MethodInfo *)0x0);
          if (DAT_183442d17 == '\0') {
            FUN_1802b54c0(&StringLiteral_14130);
            DAT_183442d17 = '\x01';
          }
          iVar3 = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
          bVar2 = UnityEngine_Material__HasProperty(source,iVar3,(MethodInfo *)0x0);
          if (bVar2) {
            if (DAT_183442d17 == '\0') {
              FUN_1802b54c0(&StringLiteral_14130);
              DAT_183442d17 = '\x01';
            }
            iVar3 = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
            bVar2 = UnityEngine_Material__HasProperty(destination,iVar3,(MethodInfo *)0x0);
            if (bVar2) {
              pUVar6 = UnityEngine_Material__get_color(&UStack_18,source,(MethodInfo *)0x0);
              UStack_18.fields.r = (pUVar6->fields).r;
              UStack_18.fields.g = (pUVar6->fields).g;
              UStack_18.fields.b = (pUVar6->fields).b;
              UStack_18.fields.a = (pUVar6->fields).a;
              UnityEngine_Material__set_color(destination,&UStack_18,(MethodInfo *)0x0);
            }
          }
          iVar3 = UnityEngine_Material__get_renderQueue(source,(MethodInfo *)0x0);
          UnityEngine_Material__set_renderQueue(destination,iVar3,(MethodInfo *)0x0);
          iVar3 = UnityEngine_Material__get_globalIlluminationFlags(source,(MethodInfo *)0x0);
          UnityEngine_Material__set_globalIlluminationFlags(destination,iVar3,(MethodInfo *)0x0);
          return;
        }
        pSVar4 = UnityEngine_Material__GetShaderKeywords__ICF2(source,(MethodInfo *)0x0);
        if (pSVar4 != (System_String_array *)0x0) {
          pSVar4 = (System_String_array *)FUN_1802b4870(string___TypeInfo);
          sourceArray = UnityEngine_Material__GetShaderKeywords__ICF2(source,(MethodInfo *)0x0);
          pSVar5 = UnityEngine_Material__GetShaderKeywords__ICF2(source,(MethodInfo *)0x0);
          if (pSVar5 != (System_String_array *)0x0) {
            System_Array__Copy((System_Array_o *)sourceArray,(System_Array_o *)pSVar4,
                               *(int32_t *)&pSVar5->max_length,(MethodInfo *)0x0);
            goto LAB_1806165aa;
          }
        }
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private static void CopySpriteMaterialPropertiesToMaterial(UnityUITextMeshProGlyphHelper.SpriteMaterialProperties properties, Material material) { } | RVA 0x6166A0 | VA 0x1806166A0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$CopySpriteMaterialPropertiesToMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__CopySpriteMaterialPropertiesToMaterial
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_SpriteMaterialProperties_o
                *properties,UnityEngine_Material_o *material,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  int32_t nameID;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183442d21 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d21 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)material,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
  ;
  if (!bVar2) {
    if ((bool)DAT_183442d17 == bVar2) {
      FUN_1802b54c0(&StringLiteral_14130);
      DAT_183442d17 = '\x01';
    }
    nameID = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
    if (material == (UnityEngine_Material_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = UnityEngine_Material__HasProperty(material,nameID,(MethodInfo *)0x0);
    if (bVar2) {
      UStack_18.fields.r = (properties->fields)._color.fields.r;
      UStack_18.fields.g = (properties->fields)._color.fields.g;
      UStack_18.fields.b = (properties->fields)._color.fields.b;
      UStack_18.fields.a = (properties->fields)._color.fields.a;
      UnityEngine_Material__set_color(material,&UStack_18,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: public void .ctor() { } | RVA 0x61AD60 | VA 0x18061AD60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$.ctor ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_SpriteMaterialProperties_Fields *pRVar1;
  System_Text_StringBuilder_o *pSVar2;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *pSVar3;
  System_Collections_Generic_List_ActionElementMap__o *__this_00;
  System_Collections_Generic_List_Sprite__o *__this_01;
  System_Collections_Generic_List_string__o *__this_02;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *__this_03;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *__this_04;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_05;
  
  if (DAT_183442d22 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ActionElementMap>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>__ctor__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>__ctor__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>__ctor__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Sprite>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<ActionElementMap>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<Sprite>_TypeInfo);
    FUN_1802b54c0(&
                  System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_TypeInfo
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    DAT_183442d22 = '\x01';
  }
  (__this->fields)._spriteOptions.fields._scale = 1.5;
  (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.fields.x = 0.0;
  (__this->fields)._spriteOptions.fields._offsetSizeMultiplier.fields.y = 0.75;
  (__this->fields)._spriteOptions.fields._extraOffset.fields.x = 0.0;
  (__this->fields)._overrideSpriteMaterialProperties = true;
  *(undefined8 *)&(__this->fields)._spriteOptions.fields._extraOffset.fields.y = 0x3f80000000000000;
  (__this->fields)._spriteOptions.fields._extraXAdvance = 0.0;
  pRVar1 = &(__this->fields)._spriteMaterialProperties.fields;
  (pRVar1->_color).fields.r = 1.0;
  (pRVar1->_color).fields.g = 1.0;
  pRVar1 = &(__this->fields)._spriteMaterialProperties.fields;
  (pRVar1->_color).fields.b = 1.0;
  (pRVar1->_color).fields.a = 1.0;
  pSVar2 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(pSVar2,(MethodInfo *)0x0);
  (__this->fields)._processTagSb = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._processTagSb);
  pSVar2 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(pSVar2,(MethodInfo *)0x0);
  (__this->fields)._tempSb = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._tempSb);
  pSVar2 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(pSVar2,(MethodInfo *)0x0);
  (__this->fields)._tempSb2 = pSVar2;
  thunk_FUN_180331db0(&(__this->fields)._tempSb2,pSVar2);
  pSVar3 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>__ctor__);
  (__this->fields)._assignedAssets = pSVar3;
  thunk_FUN_180331db0(&(__this->fields)._assignedAssets,pSVar3);
  pSVar3 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>__ctor__);
  (__this->fields)._assetsPool = pSVar3;
  thunk_FUN_180331db0(&(__this->fields)._assetsPool,pSVar3);
  __this_00 = (System_Collections_Generic_List_ActionElementMap__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<ActionElementMap>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ActionElementMap>__ctor__)
  ;
  (__this->fields)._tempAems = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._tempAems,__this_00);
  __this_01 = (System_Collections_Generic_List_Sprite__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Sprite>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Sprite>__ctor__);
  (__this->fields)._tempGlyphs = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._tempGlyphs,__this_01);
  pSVar3 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>__ctor__);
  (__this->fields)._dirtyAssets = pSVar3;
  thunk_FUN_180331db0(&(__this->fields)._dirtyAssets,pSVar3);
  __this_02 = (System_Collections_Generic_List_string__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_02,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields)._tempKeys = __this_02;
  thunk_FUN_180331db0(&(__this->fields)._tempKeys,__this_02);
  __this_03 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_03,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>__ctor__
            );
  (__this->fields)._glyphsOrTextTemp = __this_03;
  thunk_FUN_180331db0(&(__this->fields)._glyphsOrTextTemp,__this_03);
  pSVar3 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Asset__o *)
           thunk_FUN_1802f0450(
                              System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>_TypeInfo
                              );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Asset>__ctor__);
  (__this->fields)._currentlyUsedAssets = pSVar3;
  thunk_FUN_180331db0(&(__this->fields)._currentlyUsedAssets,pSVar3);
  __this_04 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_04,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>__ctor__);
  (__this->fields)._currentTags = __this_04;
  thunk_FUN_180331db0(&(__this->fields)._currentTags,__this_04);
  __this_05 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_05,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
  (__this->fields)._tempStringDictionary =
       (System_Collections_Generic_Dictionary_string__string__o *)__this_05;
  thunk_FUN_180331db0(&(__this->fields)._tempStringDictionary);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void <set_overrideSpriteMaterialProperties>b__51_0(UnityUITextMeshProGlyphHelper.Asset asset) { } | RVA 0x61AA00 | VA 0x18061AA00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$<set_overrideSpriteMaterialProperties>b__51_0 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__<set_overrideSpriteMaterialProperties>b__51_0
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *asset,
               MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int32_t nameID;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442d23 == '\0') {
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    DAT_183442d23 = '\x01';
  }
  if (asset != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    pUVar1 = (asset->fields)._material;
    fVar3 = (__this->fields)._spriteMaterialProperties.fields._color.fields.r;
    fVar4 = (__this->fields)._spriteMaterialProperties.fields._color.fields.g;
    fVar5 = (__this->fields)._spriteMaterialProperties.fields._color.fields.b;
    fVar6 = (__this->fields)._spriteMaterialProperties.fields._color.fields.a;
    if (DAT_183442d21 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442d21 = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar7) {
      if ((bool)DAT_183442d17 == bVar7) {
        FUN_1802b54c0(&StringLiteral_14130);
        DAT_183442d17 = '\x01';
      }
      nameID = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_18061ab18;
      bVar7 = UnityEngine_Material__HasProperty(pUVar1,nameID,(MethodInfo *)0x0);
      if (bVar7) {
        aUStack_28[0].fields.r = fVar3;
        aUStack_28[0].fields.g = fVar4;
        aUStack_28[0].fields.b = fVar5;
        aUStack_28[0].fields.a = fVar6;
        UnityEngine_Material__set_color(pUVar1,aUStack_28,(MethodInfo *)0x0);
      }
    }
    pUVar1 = (asset->fields)._material;
    if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    TMPro_TMPro_EventManager__ON_MATERIAL_PROPERTY_CHANGED(true,pUVar1,(MethodInfo *)0x0);
    return;
  }
LAB_18061ab18:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper :: private void <set_spriteMaterialProperties>b__54_0(UnityUITextMeshProGlyphHelper.Asset asset) { } | RVA 0x61AB20 | VA 0x18061AB20 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper$$<set_spriteMaterialProperties>b__54_0 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__<set_spriteMaterialProperties>b__54_0
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *asset,
               MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int32_t nameID;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442d24 == '\0') {
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    DAT_183442d24 = '\x01';
  }
  if (asset != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    pUVar1 = (asset->fields)._material;
    fVar3 = (__this->fields)._spriteMaterialProperties.fields._color.fields.r;
    fVar4 = (__this->fields)._spriteMaterialProperties.fields._color.fields.g;
    fVar5 = (__this->fields)._spriteMaterialProperties.fields._color.fields.b;
    fVar6 = (__this->fields)._spriteMaterialProperties.fields._color.fields.a;
    if (DAT_183442d21 == '\0') {
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_183442d21 = '\x01';
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar7 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar7) {
      if ((bool)DAT_183442d17 == bVar7) {
        FUN_1802b54c0(&StringLiteral_14130);
        DAT_183442d17 = '\x01';
      }
      nameID = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
      if (pUVar1 == (UnityEngine_Material_o *)0x0) goto LAB_18061ac38;
      bVar7 = UnityEngine_Material__HasProperty(pUVar1,nameID,(MethodInfo *)0x0);
      if (bVar7) {
        aUStack_28[0].fields.r = fVar3;
        aUStack_28[0].fields.g = fVar4;
        aUStack_28[0].fields.b = fVar5;
        aUStack_28[0].fields.a = fVar6;
        UnityEngine_Material__set_color(pUVar1,aUStack_28,(MethodInfo *)0x0);
      }
    }
    pUVar1 = (asset->fields)._material;
    if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    TMPro_TMPro_EventManager__ON_MATERIAL_PROPERTY_CHANGED(true,pUVar1,(MethodInfo *)0x0);
    return;
  }
LAB_18061ac38:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler :: public void .ctor(object object, IntPtr method) { } | RVA 0x611910 | VA 0x180611910 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler_o
                *__this,Il2CppObject *object,intptr_t method,MethodInfo *__method)

{
  char cVar1;
  code *pcVar2;
  char cVar3;
  undefined *puVar4;
  undefined8 uVar5;
  
  (__this->fields).super.super.method_ptr = *(intptr_t *)(method + 8);
  (__this->fields).super.super.method = method;
  (__this->fields).super.super.m_target = object;
  thunk_FUN_180331db0(&(__this->fields).super.super.m_target);
  cVar1 = *(char *)(method + 0x52);
  (__this->fields).super.super.method_code = (intptr_t)__this;
  cVar3 = FUN_1802b4820(method);
  if (cVar3 == '\0') {
    if (cVar1 == '\x03') {
      puVar4 = &DAT_180006010;
      goto LAB_180611989;
    }
    if (object == (Il2CppObject *)0x0) {
      uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
      FUN_1802b56d0(uVar5,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  else if (cVar1 == '\x04') {
    puVar4 = &DAT_180006060;
    goto LAB_180611989;
  }
  (__this->fields).super.super.method_code = (intptr_t)(__this->fields).super.super.m_target;
  puVar4 = (undefined *)(__this->fields).super.super.method_ptr;
LAB_180611989:
  (__this->fields).super.super.invoke_impl = (intptr_t)puVar4;
  (__this->fields).super.super.extra_arg = (intptr_t)&DAT_180005f70;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler :: public virtual bool Invoke(string text, int startIndex, int count, out string replacement) { } | RVA 0x6118F0 | VA 0x1806118F0 | Ghidra 函数: FMOD.DSP_REALLOC_FUNC$$Invoke__ICF40 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

intptr_t FMOD_DSP_REALLOC_FUNC__Invoke__ICF40
                   (FMOD_DSP_REALLOC_FUNC_o *__this,intptr_t ptr,uint32_t size,uint32_t type,
                   intptr_t sourcestr,MethodInfo *method)

{
  intptr_t iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180611901. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*(code *)(__this->fields).super.super.invoke_impl)
                    ((__this->fields).super.super.method_code);
  return iVar1;
}

/* ==================== UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler :: public virtual IAsyncResult BeginInvoke(string text, int startIndex, int count, out string replacement, AsyncCallback callback, object object) { } | RVA 0x611830 | VA 0x180611830 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler$$BeginInvoke ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_IAsyncResult_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler__BeginInvoke
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ParseTagAttributesHandler_o *__this,
          System_String_o *text,int32_t startIndex,int32_t count,System_String_o **replacement,
          System_AsyncCallback_o *callback,Il2CppObject *object,MethodInfo *method)

{
  System_IAsyncResult_o *pSVar1;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  System_String_o *pSStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  System_String_o *pSStack_20;
  undefined8 uStack_18;
  
  uStack_18 = 0;
  aiStackX_18[0] = startIndex;
  aiStackX_20[0] = count;
  pSStack_38 = text;
  uStack_30 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
  uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
  pSStack_20 = *replacement;
  pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(__this,&pSStack_38,callback,object);
  return pSVar1;
}

/* ==================== UnityUITextMeshProGlyphHelper.ParseTagAttributesHandler :: public virtual bool EndInvoke(out string replacement, IAsyncResult result) { } | RVA 0x6118B0 | VA 0x1806118B0 | Ghidra 函数: UnityEngine.UI.ReflectionMethodsCache.Raycast3DCallback$$EndInvoke__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool UnityEngine_UI_ReflectionMethodsCache_Raycast3DCallback__EndInvoke__ICF3
               (UnityEngine_UI_ReflectionMethodsCache_Raycast3DCallback_o *__this,
               UnityEngine_RaycastHit_o *hit,System_IAsyncResult_o *result,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  longlong lVar3;
  undefined *puVar4;
  UnityEngine_RaycastHit_o *apUStackX_10 [3];
  
  apUStackX_10[0] = hit;
  lVar3 = thunk_FUN_1802b6260(result,apUStackX_10);
  if (lVar3 != 0) {
    puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
    return (bool)*puVar4;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar2 = (*pcVar1)();
  return (bool)uVar2;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag.Pool :: protected void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag.Pool<T> :: public void .ctor() { }  [泛型实例 UnityUITextMeshProGlyphHelper.Tag.Pool<object>..ctor] | RVA 0xAFA980 | VA 0x180AFA980 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Tag.Pool<object>$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this,
               MethodInfo_AFA980 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppClass *pIVar4;
  System_Collections_Generic_List_T__o *__this_00;
  uint uVar5;
  
  Mathd___ctor__ICF1881((Mathd_o *)__this,(MethodInfo *)0x0);
  pIVar4 = method->klass->rgctx_data->_0_System_Collections_Generic_List_T_;
  if (((pIVar4->_2).field_0x6d & 1) == 0) {
    pIVar4 = (Il2CppClass *)FUN_1802b2c50(pIVar4);
  }
  __this_00 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(pIVar4);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             method->klass->rgctx_data->_1_System_Collections_Generic_List_T___ctor);
  (__this->fields)._list = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag.Pool<T> :: public T Get() { }  [泛型实例 UnityUITextMeshProGlyphHelper.Tag.Pool<object>.Get] | RVA 0xAFA770 | VA 0x180AFA770 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Tag.Pool<object>$$Get ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>__Get
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this,
          MethodInfo_AFA770 *method)

{
  int iVar1;
  System_Collections_Generic_List_T__o *pSVar2;
  code *pcVar3;
  Il2CppObject *pIVar4;
  
  pSVar2 = (__this->fields)._list;
  if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) {
LAB_180afa827:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    pIVar4 = (Il2CppObject *)(*pcVar3)();
    return pIVar4;
  }
  if ((pSVar2->fields)._size == 0) {
    pIVar4 = System_Activator__CreateInstance<object>
                       ((MethodInfo_7EA340 *)
                        method->klass->rgctx_data->_4_System_Activator_CreateInstance_T_);
    if (pIVar4 != (Il2CppObject *)0x0) {
      pIVar4[1].monitor = __this;
      thunk_FUN_180331db0(&pIVar4[1].monitor,__this);
    }
  }
  else {
    iVar1 = (pSVar2->fields)._size;
    pIVar4 = (Il2CppObject *)
             System_Collections_Generic_List<long>__get_Item__ICF2
                       ((System_Collections_Generic_List_long__o *)(__this->fields)._list,iVar1 + -1
                        ,(MethodInfo_1370710 *)
                         method->klass->rgctx_data->_6_System_Collections_Generic_List_T__get_Item);
    pSVar2 = (__this->fields)._list;
    if (pSVar2 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_180afa827;
    System_Collections_Generic_List<object>__RemoveAt
              ((System_Collections_Generic_List_object__o *)pSVar2,iVar1 + -1,
               (MethodInfo_13D6940 *)
               method->klass->rgctx_data->_7_System_Collections_Generic_List_T__RemoveAt);
  }
  return pIVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag.Pool<T> :: public override bool Return(UnityUITextMeshProGlyphHelper.Tag obj) { }  [泛型实例 UnityUITextMeshProGlyphHelper.Tag.Pool<object>.Return] | RVA 0xAFA830 | VA 0x180AFA830 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Tag.Pool<object>$$Return ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>__Return
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_o *obj,
               MethodInfo_AFA830 *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_T__o *pSVar3;
  System_Object_array *pSVar4;
  MethodInfo *pMVar5;
  code *pcVar6;
  bool bVar7;
  undefined uVar8;
  Il2CppClass *pIVar9;
  Il2CppObject *item;
  
  pIVar9 = method->klass->rgctx_data->_5_T;
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
  }
  item = (Il2CppObject *)thunk_FUN_1802ef2d0(obj,pIVar9);
  if ((item == (Il2CppObject *)0x0) ||
     ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)item[1].monitor !=
      __this)) {
    return false;
  }
  (*item->klass->vtable[4].methodPtr)(item,item->klass->vtable[4].method);
  pSVar3 = (__this->fields)._list;
  if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
    bVar7 = System_Collections_Generic_List<object>__Contains
                      ((System_Collections_Generic_List_object__o *)pSVar3,item,
                       (MethodInfo_13D1580 *)
                       method->klass->rgctx_data->_8_System_Collections_Generic_List_T__Contains);
    if (bVar7) {
      return false;
    }
    pSVar3 = (__this->fields)._list;
    if (pSVar3 != (System_Collections_Generic_List_T__o *)0x0) {
      pSVar4 = ((System_Collections_Generic_List_object__Fields *)&pSVar3->fields)->_items;
      pMVar5 = method->klass->rgctx_data->_9_System_Collections_Generic_List_T__Add;
      piVar1 = &((System_Collections_Generic_List_object__Fields *)&pSVar3->fields)->_version;
      *piVar1 = *piVar1 + 1;
      if (pSVar4 != (System_Object_array *)0x0) {
        uVar2 = ((System_Collections_Generic_List_object__Fields *)&pSVar3->fields)->_size;
        if (*(uint *)&pSVar4->max_length <= uVar2) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar3,item,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
          return true;
        }
        ((System_Collections_Generic_List_object__Fields *)&pSVar3->fields)->_size = uVar2 + 1;
        if (*(uint *)&pSVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar8 = (*pcVar6)();
          return (bool)uVar8;
        }
        pSVar4->m_Items[(int)uVar2] = item;
        thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar2,item);
        return true;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag :: protected void .ctor(UnityUITextMeshProGlyphHelper.Tag.TagType tagType) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag :: protected UnityUITextMeshProGlyphHelper.Tag.Pool get_pool() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag :: protected void set_pool(UnityUITextMeshProGlyphHelper.Tag.Pool value) { } | RVA 0x5DAAA0 | VA 0x1805DAAA0 | Ghidra 函数: TMPro.TMP_Asset$$set_version__ICF231 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_Asset__set_version__ICF231
               (TMPro_TMP_Asset_o *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_Version = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_Version >> 0xc);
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

/* ==================== UnityUITextMeshProGlyphHelper.Tag :: public void ReturnToPool() { } | RVA 0x614EE0 | VA 0x180614EE0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Tag$$ReturnToPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag__ReturnToPool
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_o *__this,
               MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_o *pRVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_c *pRVar2;
  
  if ((__this->fields)._pool !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_o *)0x0) {
    pRVar1 = (__this->fields)._pool;
    pRVar2 = pRVar1->klass;
                    /* WARNING: Could not recover jumptable at 0x000180614eff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)pRVar2[1]._1.image)(pRVar1,__this,pRVar2[1]._1.gc_desc);
    return;
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.Tag :: public static void Clear(List<UnityUITextMeshProGlyphHelper.Tag> list) { } | RVA 0x614DF0 | VA 0x180614DF0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Tag$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag__Clear
               (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *list,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  longlong lVar3;
  code *pcVar4;
  int64_t iVar5;
  int32_t iVar6;
  
  if (DAT_183442d25 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                 );
    DAT_183442d25 = '\x01';
  }
  if (list != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_Tag__o *)0x0) {
    iVar2 = (list->fields)._size;
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)list,iVar6,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                          );
        if (iVar5 != 0) {
          iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)list,iVar6,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_Tag>_get_Item__
                            );
          if (iVar5 == 0) goto LAB_180614ed5;
          if (*(longlong *)(iVar5 + 0x18) != 0) {
            lVar3 = **(longlong **)(iVar5 + 0x18);
            (**(code **)(lVar3 + 0x178))
                      (*(longlong **)(iVar5 + 0x18),iVar5,*(undefined8 *)(lVar3 + 0x180));
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    iVar6 = (list->fields)._size;
    piVar1 = &(list->fields)._version;
    *piVar1 = *piVar1 + 1;
    (list->fields)._size = 0;
    if (0 < iVar6) {
      System_Array__Clear((System_Array_o *)(list->fields)._items,0,iVar6,(MethodInfo *)0x0);
    }
    return;
  }
LAB_180614ed5:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.ControllerElementTag :: public List<UnityUITextMeshProGlyphHelper.GlyphOrText> get_glyphsOrText() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== UnityUITextMeshProGlyphHelper.ControllerElementTag :: public override string ToString() { } | RVA 0x6107C0 | VA 0x1806107C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ControllerElementTag$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag__ToString
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  System_Text_StringBuilder_o *__this_00;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  Il2CppObject *pIVar4;
  int32_t aiStackX_18 [2];
  int32_t aiStackX_20 [2];
  
  if (DAT_183442d26 == '\0') {
    FUN_1802b54c0(&Rewired_AxisRange_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_var);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_12700);
    FUN_1802b54c0(&StringLiteral_10929);
    FUN_1802b54c0(&StringLiteral_10922);
    FUN_1802b54c0(&StringLiteral_11083);
    DAT_183442d26 = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar2 != (System_Type_o *)0x0) {
    pSVar3 = (System_String_o *)
             (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                       (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(__this_00,pSVar3,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_14889,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_12700,(MethodInfo *)0x0);
      aiStackX_18[0] = (__this->fields).type;
      pIVar4 = (Il2CppObject *)
               il2cpp_value_box(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_TypeInfo
                                ,aiStackX_18);
      System_Text_StringBuilder__Append(__this_00,pIVar4,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_11083,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,(__this->fields).playerId,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_10922,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,(__this->fields).actionId,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_10929,(MethodInfo *)0x0);
      aiStackX_20[0] = (__this->fields).actionRange;
      pIVar4 = (Il2CppObject *)il2cpp_value_box(Rewired_AxisRange_TypeInfo,aiStackX_20);
      System_Text_StringBuilder__Append(__this_00,pIVar4,(MethodInfo *)0x0);
      pSVar3 = (System_String_o *)
               (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._3_ToString.method);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.ControllerElementTag :: public void .ctor() { } | RVA 0x6112E0 | VA 0x1806112E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ControllerElementTag$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *__this,
               MethodInfo *method)

{
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *__this_00;
  
  if (DAT_183442d27 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_TypeInfo
                 );
    DAT_183442d27 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).super.tagType = 0;
  __this_00 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>__ctor__
            );
  (__this->fields)._glyphsOrText = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._glyphsOrText,__this_00);
                    /* WARNING: Could not recover jumptable at 0x000180611372. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._4_Clear.methodPtr)(__this,(__this->klass->vtable)._4_Clear.method);
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.ControllerElementTag :: protected override void Clear() { } | RVA 0x610750 | VA 0x180610750 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ControllerElementTag$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag__Clear
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *__this,
               MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183442d28 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_GlyphOrText>_Clear__
                 );
    DAT_183442d28 = '\x01';
  }
  pSVar2 = (__this->fields)._glyphsOrText;
  (__this->fields).type = 2;
  (__this->fields).playerId = -1;
  (__this->fields).actionId = -1;
  (__this->fields).actionRange = 0;
  if (pSVar2 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_GlyphOrText__o *)0x0)
  {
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

/* ==================== UnityUITextMeshProGlyphHelper.ControllerElementTag :: public static bool TryParseString(string text, int startIndex, int count, StringBuilder sb1, StringBuilder sb2, Dictionary<string, string> workDictionary, UnityUITextMeshProGlyphHelper.Tag.Pool<UnityUITextMeshProGlyphHelper.ControllerElementTag> pool, out UnityUITextMeshProGlyphHelper.ControllerElementTag result) { } | RVA 0x6109C0 | VA 0x1806109C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ControllerElementTag$$TryParseString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag__TryParseString
               (System_String_o *text,int32_t startIndex,int32_t count,
               System_Text_StringBuilder_o *sb1,System_Text_StringBuilder_o *sb2,
               System_Collections_Generic_Dictionary_string__string__o *workDictionary,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
               *pool,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o
                     **result,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int32_t iVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *pRVar5;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *pRVar6;
  Rewired_ReInput_PlayerHelper_o *pRVar7;
  Rewired_Player_o *pRVar8;
  Rewired_ReInput_MappingHelper_o *pRVar9;
  Rewired_InputAction_o *pRVar10;
  System_String_array *pSVar11;
  Rewired_AxisRange_array *pRVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  System_Exception_o *pSVar16;
  uint uVar17;
  uint uVar18;
  System_String_o *pSStackX_8;
  
  if (DAT_183442d29 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>_Get__
                 );
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17910);
    FUN_1802b54c0(&StringLiteral_4500);
    FUN_1802b54c0(&StringLiteral_17924);
    FUN_1802b54c0(&StringLiteral_17917);
    FUN_1802b54c0(&StringLiteral_4507);
    FUN_1802b54c0(&StringLiteral_12693);
    DAT_183442d29 = '\x01';
  }
  uVar17 = 0;
  pSStackX_8 = (System_String_o *)0x0;
  *result = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0;
  thunk_FUN_180331db0(result);
  bVar2 = System_String__IsNullOrEmpty(text,(MethodInfo *)0x0);
  if ((bVar2) || (startIndex < 0)) {
    return false;
  }
  if (text == (System_String_o *)0x0) {
LAB_180610f5d:
    FUN_1802b5710();
LAB_180610f63:
    FUN_1802b5710();
LAB_180610f69:
    FUN_1802b5700();
LAB_180610f6e:
    FUN_1802b5700();
LAB_180610f73:
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    pSVar14 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_3799);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar16,uVar15);
LAB_180610fbb:
    FUN_1802b5710();
LAB_180610fc0:
    pSVar14 = pSStackX_8;
    pSVar13 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8219);
    pSVar14 = System_String__Concat(pSVar13,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar16,uVar15);
LAB_180611021:
    FUN_1802b5710();
LAB_180611026:
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    pSVar14 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_18571);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar16,uVar15);
LAB_18061106e:
    FUN_1802b5710();
LAB_180611073:
    pSVar14 = pSStackX_8;
    pSVar13 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7967);
    pSVar14 = System_String__Concat(pSVar13,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar16,uVar15);
LAB_1806110d4:
    FUN_1802b5710();
LAB_1806110d9:
    FUN_1802b5710();
LAB_1806110de:
    FUN_1802b5700();
LAB_1806110e3:
    FUN_1802b5700();
LAB_1806110e8:
    FUN_1802b5710();
LAB_1806110ed:
    FUN_1802b5710();
LAB_1806110f2:
    FUN_1802b5710();
LAB_1806110f7:
    pSVar14 = pSStackX_8;
    pSVar13 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7953);
    pSVar14 = System_String__Concat(pSVar13,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    thunk_FUN_1802c04e0(&
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                       );
    FUN_1802b56d0(pSVar16);
LAB_180611158:
    FUN_1802b5710();
LAB_18061115d:
    pRVar5 = *result;
    FUN_180001fa0(pRVar5);
    pSVar14 = System_Int32__ToString((int)pRVar5 + 0x28,(MethodInfo *)0x0);
    pSVar13 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7946);
    pSVar14 = System_String__Concat(pSVar13,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    thunk_FUN_1802c04e0(&
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                       );
    FUN_1802b56d0(pSVar16);
LAB_1806111cf:
    FUN_1802b5710();
LAB_1806111d4:
    FUN_1802b5710();
LAB_1806111d9:
    FUN_1802b5710();
LAB_1806111de:
    pRVar5 = *result;
    FUN_180001fa0(pRVar5);
    pSVar14 = System_Int32__ToString((int)pRVar5 + 0x24,(MethodInfo *)0x0);
    pSVar13 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8212);
    pSVar14 = System_String__Concat(pSVar13,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
    System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
    uVar15 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar16,uVar15);
LAB_180611250:
    FUN_1802b5710();
LAB_180611255:
    FUN_1802b5710();
  }
  else {
    if ((text->fields)._stringLength <= startIndex + count) {
      return false;
    }
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ParseAttributes
              (text,startIndex,count,sb1,sb2,workDictionary,(MethodInfo *)0x0);
    if (workDictionary == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
    goto LAB_180610f5d;
    iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)workDictionary,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    if (iVar4 == 0) {
      return false;
    }
    if (pool == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ControllerElementTag__o
                 *)0x0) goto LAB_180610f5d;
    pRVar5 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)
             Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>__Get
                       ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)pool,
                        (MethodInfo_AFA770 *)
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ControllerElementTag>_Get__
                       );
    *result = pRVar5;
    thunk_FUN_180331db0(result,pRVar5);
    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                       (Il2CppObject *)StringLiteral_12693,(Il2CppObject **)&pSStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    uVar18 = uVar17;
    if (bVar2) {
      while (pSVar11 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_displayTypeNames
                                 ((MethodInfo *)0x0), pSVar14 = pSStackX_8,
            pSVar11 != (System_String_array *)0x0) {
        if (*(int *)&pSVar11->max_length <= (int)uVar18) goto LAB_18061126e;
        pSVar11 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_displayTypeNames
                            ((MethodInfo *)0x0);
        if (pSVar11 == (System_String_array *)0x0) goto LAB_180611269;
        if (*(uint *)&pSVar11->max_length <= uVar18) goto LAB_180610f69;
        bVar2 = System_String__Equals(pSVar14,pSVar11->m_Items[(int)uVar18],5,(MethodInfo *)0x0);
        if (bVar2) {
          pRVar5 = *result;
          pRVar6 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_displayTypeValues
                             ((MethodInfo *)0x0);
          if (pRVar6 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_DisplayType_array *)
                        0x0) goto LAB_180611264;
          if (*(uint *)&pRVar6->max_length <= uVar18) goto LAB_180610f6e;
          if (pRVar5 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o
                         *)0x0) goto LAB_18061125f;
          (pRVar5->fields).type = pRVar6->m_Items[(int)uVar18];
          goto LAB_180610c02;
        }
        uVar18 = uVar18 + 1;
      }
      goto LAB_1806112cf;
    }
    if (*result ==
        (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0)
    goto LAB_180610f63;
    ((*result)->fields).type = 2;
LAB_180610c02:
    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                       (Il2CppObject *)StringLiteral_4500,(Il2CppObject **)&pSStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    if (!bVar2) {
      bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                         (Il2CppObject *)StringLiteral_4507,(Il2CppObject **)&pSStackX_8,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__)
      ;
      if (!bVar2) goto LAB_180610f73;
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar7 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (pRVar7 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
        pRVar8 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar7,pSStackX_8,(MethodInfo *)0x0);
        if (pRVar8 != (Rewired_Player_o *)0x0) {
          pRVar5 = *result;
          iVar4 = Rewired_Player__get_id(pRVar8,(MethodInfo *)0x0);
          if (pRVar5 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o
                         *)0x0) {
            (pRVar5->fields).playerId = iVar4;
            goto LAB_180610d10;
          }
          goto LAB_180610fbb;
        }
        goto LAB_180610fc0;
      }
      goto LAB_180611021;
    }
    pRVar5 = *result;
    iVar4 = System_Int32__Parse(pSStackX_8,(MethodInfo *)0x0);
    if (pRVar5 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0
       ) {
      (pRVar5->fields).playerId = iVar4;
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar7 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (*result !=
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0) {
        if (pRVar7 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
          pRVar8 = Rewired_ReInput_PlayerHelper__GetPlayer
                             (pRVar7,((*result)->fields).playerId,(MethodInfo *)0x0);
          if (pRVar8 != (Rewired_Player_o *)0x0) {
LAB_180610d10:
            bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                              ((System_Collections_Generic_Dictionary_object__object__o *)
                               workDictionary,(Il2CppObject *)StringLiteral_17910,
                               (Il2CppObject **)&pSStackX_8,
                               (MethodInfo_100E6F0 *)
                               Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                              );
            if (!bVar2) {
              bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                                ((System_Collections_Generic_Dictionary_object__object__o *)
                                 workDictionary,(Il2CppObject *)StringLiteral_17917,
                                 (Il2CppObject **)&pSStackX_8,
                                 (MethodInfo_100E6F0 *)
                                 Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                                );
              if (!bVar2) goto LAB_180611026;
              if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pRVar9 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
              if (pRVar9 != (Rewired_ReInput_MappingHelper_o *)0x0) {
                pRVar10 = Rewired_ReInput_MappingHelper__GetAction
                                    (pRVar9,pSStackX_8,(MethodInfo *)0x0);
                if (pRVar10 != (Rewired_InputAction_o *)0x0) {
                  if (*result !=
                      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *
                      )0x0) {
                    ((*result)->fields).actionId = (pRVar10->fields)._id;
                    goto LAB_180610e13;
                  }
                  goto LAB_18061106e;
                }
                goto LAB_180611073;
              }
              goto LAB_1806110d4;
            }
            pRVar5 = *result;
            iVar4 = System_Int32__Parse(pSStackX_8,(MethodInfo *)0x0);
            if (pRVar5 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o
                           *)0x0) {
              (pRVar5->fields).actionId = iVar4;
              if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              pRVar9 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
              if (*result !=
                  (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o *)0x0
                 ) {
                if (pRVar9 != (Rewired_ReInput_MappingHelper_o *)0x0) {
                  pRVar10 = Rewired_ReInput_MappingHelper__GetAction
                                      (pRVar9,((*result)->fields).actionId,(MethodInfo *)0x0);
                  if (pRVar10 != (Rewired_InputAction_o *)0x0) {
LAB_180610e13:
                    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                                      ((System_Collections_Generic_Dictionary_object__object__o *)
                                       workDictionary,(Il2CppObject *)StringLiteral_17924,
                                       (Il2CppObject **)&pSStackX_8,
                                       (MethodInfo_100E6F0 *)
                                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                                      );
                    if (!bVar2) {
                      if (*result !=
                          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o
                           *)0x0) {
                        ((*result)->fields).actionRange = 0;
                        return true;
                      }
                      goto LAB_1806110d9;
                    }
                    while (pSVar11 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeNames
                                               ((MethodInfo *)0x0), pSVar14 = pSStackX_8,
                          pSVar11 != (System_String_array *)0x0) {
                      if (*(int *)&pSVar11->max_length <= (int)uVar17) goto LAB_1806110f7;
                      pSVar11 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeNames
                                          ((MethodInfo *)0x0);
                      if (pSVar11 == (System_String_array *)0x0) goto LAB_1806110f2;
                      if (*(uint *)&pSVar11->max_length <= uVar17) goto LAB_1806110de;
                      bVar2 = System_String__Equals
                                        (pSVar14,pSVar11->m_Items[(int)uVar17],5,(MethodInfo *)0x0);
                      if (bVar2) {
                        pRVar5 = *result;
                        pRVar12 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeValues
                                            ((MethodInfo *)0x0);
                        if (pRVar12 == (Rewired_AxisRange_array *)0x0) goto LAB_1806110ed;
                        if (*(uint *)&pRVar12->max_length <= uVar17) goto LAB_1806110e3;
                        if (pRVar5 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_o
                                       *)0x0) {
                          (pRVar5->fields).actionRange = pRVar12->m_Items[(int)uVar17];
                          return true;
                        }
                        goto LAB_1806110e8;
                      }
                      uVar17 = uVar17 + 1;
                    }
                    goto LAB_180611158;
                  }
                  goto LAB_18061115d;
                }
                goto LAB_1806111cf;
              }
              goto LAB_1806111d4;
            }
            goto LAB_1806111d9;
          }
          goto LAB_1806111de;
        }
        goto LAB_180611250;
      }
      goto LAB_180611255;
    }
  }
  FUN_1802b5710();
LAB_18061125f:
  FUN_1802b5710();
LAB_180611264:
  FUN_1802b5710();
LAB_180611269:
  FUN_1802b5710();
LAB_18061126e:
  pSVar14 = pSStackX_8;
  pSVar13 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9695);
  pSVar14 = System_String__Concat(pSVar13,pSVar14,(MethodInfo *)0x0);
  uVar15 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  pSVar16 = (System_Exception_o *)thunk_FUN_1802f0450(uVar15);
  System_Exception___ctor(pSVar16,pSVar14,(MethodInfo *)0x0);
  uVar15 = thunk_FUN_1802c04e0(&
                               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_TryParseString__
                              );
  FUN_1802b56d0(pSVar16,uVar15);
LAB_1806112cf:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.ActionTag :: public void set_displayName(string value) { } | RVA 0x5F6400 | VA 0x1805F6400 | Ghidra 函数: TMPro.TMP_SubMesh$$set_spriteAsset__ICF124 ==================== */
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

/* ==================== UnityUITextMeshProGlyphHelper.ActionTag :: public override string ToString() { } | RVA 0x5F5C40 | VA 0x1805F5C40 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ActionTag$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag__ToString
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  System_Text_StringBuilder_o *__this_00;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  Il2CppObject *value;
  int32_t aiStackX_18 [4];
  
  if (DAT_183442d2a == '\0') {
    FUN_1802b54c0(&Rewired_AxisRange_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_var);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_17868);
    FUN_1802b54c0(&StringLiteral_10929);
    DAT_183442d2a = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar2 != (System_Type_o *)0x0) {
    pSVar3 = (System_String_o *)
             (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                       (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(__this_00,pSVar3,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_14889,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_17868,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,(__this->fields).actionId,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_10929,(MethodInfo *)0x0);
      aiStackX_18[0] = (__this->fields).actionRange;
      value = (Il2CppObject *)il2cpp_value_box(Rewired_AxisRange_TypeInfo,aiStackX_18);
      System_Text_StringBuilder__Append(__this_00,value,(MethodInfo *)0x0);
      pSVar3 = (System_String_o *)
               (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._3_ToString.method);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.ActionTag :: public void .ctor() { } | RVA 0x5F63C0 | VA 0x1805F63C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ActionTag$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *__this,
               MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_c *pRVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pRVar1 = __this->klass;
  (__this->fields).super.tagType = 1;
                    /* WARNING: Could not recover jumptable at 0x0001805f63f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pRVar1->vtable)._4_Clear.methodPtr)(__this,(pRVar1->vtable)._4_Clear.method);
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.ActionTag :: protected override void Clear() { } | RVA 0x5F5C20 | VA 0x1805F5C20 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ActionTag$$Clear ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag__Clear
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).actionId = -1;
  (__this->fields).actionRange = 0;
  (__this->fields)._displayName = (System_String_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._displayName >> 0xc);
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

/* ==================== UnityUITextMeshProGlyphHelper.ActionTag :: public static bool TryParseString(string text, int startIndex, int count, StringBuilder sb1, StringBuilder sb2, Dictionary<string, string> workDictionary, UnityUITextMeshProGlyphHelper.Tag.Pool<UnityUITextMeshProGlyphHelper.ActionTag> pool, out UnityUITextMeshProGlyphHelper.ActionTag result) { } | RVA 0x5F5DC0 | VA 0x1805F5DC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.ActionTag$$TryParseString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag__TryParseString
               (System_String_o *text,int32_t startIndex,int32_t count,
               System_Text_StringBuilder_o *sb1,System_Text_StringBuilder_o *sb2,
               System_Collections_Generic_Dictionary_string__string__o *workDictionary,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
               *pool,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o **result,
               MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  int32_t iVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *pRVar5;
  Rewired_ReInput_MappingHelper_o *pRVar6;
  Rewired_InputAction_o *pRVar7;
  System_String_array *pSVar8;
  Rewired_AxisRange_array *pRVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  System_Exception_o *pSVar13;
  uint uVar14;
  System_String_o *pSStackX_8;
  
  if (DAT_183442d2b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>_Get__
                 );
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&StringLiteral_17910);
    FUN_1802b54c0(&StringLiteral_5620);
    FUN_1802b54c0(&StringLiteral_17924);
    FUN_1802b54c0(&StringLiteral_17917);
    FUN_1802b54c0(&StringLiteral_14587);
    FUN_1802b54c0(&StringLiteral_1490);
    DAT_183442d2b = '\x01';
  }
  uVar14 = 0;
  pSStackX_8 = (System_String_o *)0x0;
  *result = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0;
  thunk_FUN_180331db0(result);
  bVar2 = System_String__IsNullOrEmpty(text,(MethodInfo *)0x0);
  if ((bVar2) || (startIndex < 0)) {
    return false;
  }
  if (text == (System_String_o *)0x0) {
LAB_1805f61f1:
    FUN_1802b5710();
LAB_1805f61f7:
    uVar12 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar13 = (System_Exception_o *)thunk_FUN_1802f0450(uVar12);
    pSVar11 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_18571);
    System_Exception___ctor(pSVar13,pSVar11,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar13,uVar12);
LAB_1805f623f:
    FUN_1802b5710();
LAB_1805f6244:
    pSVar11 = pSStackX_8;
    pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7967);
    pSVar11 = System_String__Concat(pSVar10,pSVar11,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar13 = (System_Exception_o *)thunk_FUN_1802f0450(uVar12);
    System_Exception___ctor(pSVar13,pSVar11,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar13,uVar12);
LAB_1805f62a5:
    FUN_1802b5710();
LAB_1805f62aa:
    FUN_1802b5710();
LAB_1805f62af:
    FUN_1802b5700();
LAB_1805f62b4:
    FUN_1802b5700();
LAB_1805f62b9:
    FUN_1802b5710();
LAB_1805f62be:
    FUN_1802b5710();
LAB_1805f62c3:
    FUN_1802b5710();
LAB_1805f62c8:
    pSVar11 = pSStackX_8;
    pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7953);
    pSVar11 = System_String__Concat(pSVar10,pSVar11,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar13 = (System_Exception_o *)thunk_FUN_1802f0450(uVar12);
    System_Exception___ctor(pSVar13,pSVar11,(MethodInfo *)0x0);
    thunk_FUN_1802c04e0(&
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_TryParseString__
                       );
    FUN_1802b56d0(pSVar13);
LAB_1805f6329:
    FUN_1802b5710();
LAB_1805f632e:
    pRVar5 = *result;
    FUN_180001fa0(pRVar5);
    pSVar11 = System_Int32__ToString((int)pRVar5 + 0x20,(MethodInfo *)0x0);
    pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_7946);
    pSVar11 = System_String__Concat(pSVar10,pSVar11,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar13 = (System_Exception_o *)thunk_FUN_1802f0450(uVar12);
    System_Exception___ctor(pSVar13,pSVar11,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar13,uVar12);
LAB_1805f63a0:
    FUN_1802b5710();
  }
  else {
    if ((text->fields)._stringLength <= startIndex + count) {
      return false;
    }
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ParseAttributes
              (text,startIndex,count,sb1,sb2,workDictionary,(MethodInfo *)0x0);
    if (workDictionary == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
    goto LAB_1805f61f1;
    iVar4 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)workDictionary,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    if (iVar4 == 0) {
      return false;
    }
    if (pool == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_ActionTag__o
                 *)0x0) goto LAB_1805f61f1;
    pRVar5 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)
             Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>__Get
                       ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)pool,
                        (MethodInfo_AFA770 *)
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_ActionTag>_Get__
                       );
    *result = pRVar5;
    thunk_FUN_180331db0(result,pRVar5);
    bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                       (Il2CppObject *)StringLiteral_14587,(Il2CppObject **)&pSStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    if ((!bVar2) &&
       (bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary
                           ,(Il2CppObject *)StringLiteral_17910,(Il2CppObject **)&pSStackX_8,
                           (MethodInfo_100E6F0 *)
                           Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                          ), !bVar2)) {
      bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                         (Il2CppObject *)StringLiteral_1490,(Il2CppObject **)&pSStackX_8,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__)
      ;
      if ((!bVar2) &&
         (bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_object__object__o *)
                             workDictionary,(Il2CppObject *)StringLiteral_17917,
                             (Il2CppObject **)&pSStackX_8,
                             (MethodInfo_100E6F0 *)
                             Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                            ), !bVar2)) goto LAB_1805f61f7;
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
      if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
        pRVar7 = Rewired_ReInput_MappingHelper__GetAction(pRVar6,pSStackX_8,(MethodInfo *)0x0);
        if (pRVar7 != (Rewired_InputAction_o *)0x0) {
          if (*result != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0) {
            ((*result)->fields).actionId = (pRVar7->fields)._id;
            goto LAB_1805f608c;
          }
          goto LAB_1805f623f;
        }
        goto LAB_1805f6244;
      }
      goto LAB_1805f62a5;
    }
    pRVar5 = *result;
    iVar4 = System_Int32__Parse(pSStackX_8,(MethodInfo *)0x0);
    if (pRVar5 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0)
    goto LAB_1805f63aa;
    (pRVar5->fields).actionId = iVar4;
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar6 = Rewired_ReInput__get_mapping((MethodInfo *)0x0);
    if (*result != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0) {
      if (pRVar6 != (Rewired_ReInput_MappingHelper_o *)0x0) {
        pRVar7 = Rewired_ReInput_MappingHelper__GetAction
                           (pRVar6,((*result)->fields).actionId,(MethodInfo *)0x0);
        if (pRVar7 != (Rewired_InputAction_o *)0x0) {
LAB_1805f608c:
          bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_object__object__o *)
                             workDictionary,(Il2CppObject *)StringLiteral_5620,
                             (Il2CppObject **)&pSStackX_8,
                             (MethodInfo_100E6F0 *)
                             Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                            );
          if ((!bVar2) &&
             (bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                                ((System_Collections_Generic_Dictionary_object__object__o *)
                                 workDictionary,(Il2CppObject *)StringLiteral_17924,
                                 (Il2CppObject **)&pSStackX_8,
                                 (MethodInfo_100E6F0 *)
                                 Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                                ), !bVar2)) {
            if (*result != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0)
            {
              ((*result)->fields).actionRange = 0;
              return true;
            }
            goto LAB_1805f62aa;
          }
          while (pSVar8 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeNames
                                    ((MethodInfo *)0x0), pSVar11 = pSStackX_8,
                pSVar8 != (System_String_array *)0x0) {
            if (*(int *)&pSVar8->max_length <= (int)uVar14) goto LAB_1805f62c8;
            pSVar8 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeNames
                               ((MethodInfo *)0x0);
            if (pSVar8 == (System_String_array *)0x0) goto LAB_1805f62c3;
            if (*(uint *)&pSVar8->max_length <= uVar14) goto LAB_1805f62af;
            bVar2 = System_String__Equals(pSVar11,pSVar8->m_Items[(int)uVar14],5,(MethodInfo *)0x0);
            if (bVar2) {
              pRVar5 = *result;
              pRVar9 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__get_s_axisRangeValues
                                 ((MethodInfo *)0x0);
              if (pRVar9 == (Rewired_AxisRange_array *)0x0) goto LAB_1805f62be;
              if (*(uint *)&pRVar9->max_length <= uVar14) goto LAB_1805f62b4;
              if (pRVar5 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ActionTag_o *)0x0)
              {
                (pRVar5->fields).actionRange = pRVar9->m_Items[(int)uVar14];
                return true;
              }
              goto LAB_1805f62b9;
            }
            uVar14 = uVar14 + 1;
          }
          goto LAB_1805f6329;
        }
        goto LAB_1805f632e;
      }
      goto LAB_1805f63a0;
    }
  }
  FUN_1802b5710();
LAB_1805f63aa:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.PlayerTag :: public override string ToString() { } | RVA 0x6119F0 | VA 0x1806119F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.PlayerTag$$ToString ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag__ToString
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *__this,
          MethodInfo *method)

{
  code *pcVar1;
  Il2CppType *handle;
  System_Text_StringBuilder_o *__this_00;
  System_Type_o *pSVar2;
  System_String_o *pSVar3;
  
  if (DAT_183442d2c == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_var);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14889);
    FUN_1802b54c0(&StringLiteral_4465);
    DAT_183442d2c = '\x01';
  }
  __this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo)
  ;
  System_Text_StringBuilder___ctor(__this_00,(MethodInfo *)0x0);
  handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ControllerElementTag_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar2 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar2 != (System_Type_o *)0x0) {
    pSVar3 = (System_String_o *)
             (*(pSVar2->klass->vtable)._8_unknown.methodPtr)
                       (pSVar2,(pSVar2->klass->vtable)._8_unknown.method);
    if (__this_00 != (System_Text_StringBuilder_o *)0x0) {
      System_Text_StringBuilder__Append(__this_00,pSVar3,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_14889,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,StringLiteral_4465,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(__this_00,(__this->fields).playerId,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000180611b09. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar3 = (System_String_o *)
               (*(__this_00->klass->vtable)._3_ToString.methodPtr)
                         (__this_00,(__this_00->klass->vtable)._3_ToString.method);
      return pSVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.PlayerTag :: public void .ctor() { } | RVA 0x611F90 | VA 0x180611F90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.PlayerTag$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *__this,
               MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_c *pRVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pRVar1 = __this->klass;
  (__this->fields).super.tagType = 2;
                    /* WARNING: Could not recover jumptable at 0x000180611fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pRVar1->vtable)._4_Clear.methodPtr)(__this,(pRVar1->vtable)._4_Clear.method);
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.PlayerTag :: protected override void Clear() { } | RVA 0x6119D0 | VA 0x1806119D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.PlayerTag$$Clear ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag__Clear
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *__this,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).playerId = -1;
  (__this->fields)._displayName = (System_String_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields)._displayName >> 0xc);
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

/* ==================== UnityUITextMeshProGlyphHelper.PlayerTag :: public static bool TryParseString(string text, int startIndex, int count, StringBuilder sb1, StringBuilder sb2, Dictionary<string, string> workDictionary, UnityUITextMeshProGlyphHelper.Tag.Pool<UnityUITextMeshProGlyphHelper.PlayerTag> pool, out UnityUITextMeshProGlyphHelper.PlayerTag result) { } | RVA 0x611B20 | VA 0x180611B20 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.PlayerTag$$TryParseString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag__TryParseString
               (System_String_o *text,int32_t startIndex,int32_t count,
               System_Text_StringBuilder_o *sb1,System_Text_StringBuilder_o *sb2,
               System_Collections_Generic_Dictionary_string__string__o *workDictionary,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
               *pool,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o **result,
               MethodInfo *method)

{
  System_Exception_c *pSVar1;
  code *pcVar2;
  bool bVar3;
  undefined uVar4;
  int32_t iVar5;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *pRVar6;
  Rewired_ReInput_PlayerHelper_o *pRVar7;
  Rewired_Player_o *pRVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  System_Exception_o *pSVar12;
  System_String_o *pSStackX_8;
  
  if (DAT_183442d2d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    FUN_1802b54c0(&
                  Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>_Get__
                 );
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4500);
    FUN_1802b54c0(&StringLiteral_4507);
    FUN_1802b54c0(&StringLiteral_14587);
    FUN_1802b54c0(&StringLiteral_1490);
    DAT_183442d2d = '\x01';
  }
  pSStackX_8 = (System_String_o *)0x0;
  *result = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0;
  thunk_FUN_180331db0(result);
  bVar3 = System_String__IsNullOrEmpty(text,(MethodInfo *)0x0);
  if ((bVar3) || (startIndex < 0)) {
    return false;
  }
  if (text == (System_String_o *)0x0) {
LAB_180611e4f:
    FUN_1802b5710();
LAB_180611e55:
    uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar12 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
    pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_3799);
    System_Exception___ctor(pSVar12,pSVar10,(MethodInfo *)0x0);
    uVar11 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar12,uVar11);
LAB_180611e9d:
    FUN_1802b5710();
LAB_180611ea2:
    pSVar10 = pSStackX_8;
    pSVar9 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8219);
    pSVar10 = System_String__Concat(pSVar9,pSVar10,(MethodInfo *)0x0);
    uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    result = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o **)
             thunk_FUN_1802f0450(uVar11);
    System_Exception___ctor((System_Exception_o *)result,pSVar10,(MethodInfo *)0x0);
    thunk_FUN_1802c04e0(&
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_TryParseString__
                       );
    FUN_1802b56d0(result);
LAB_180611f03:
    FUN_1802b5710();
LAB_180611f08:
    pSVar1 = *(System_Exception_c **)result;
    FUN_180001fa0(pSVar1);
    pSVar10 = System_Int32__ToString((int)pSVar1 + 0x20,(MethodInfo *)0x0);
    pSVar9 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8212);
    pSVar10 = System_String__Concat(pSVar9,pSVar10,(MethodInfo *)0x0);
    uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    pSVar12 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
    System_Exception___ctor(pSVar12,pSVar10,(MethodInfo *)0x0);
    uVar11 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_TryParseString__
                                );
    FUN_1802b56d0(pSVar12,uVar11);
LAB_180611f7a:
    FUN_1802b5710();
  }
  else {
    if ((text->fields)._stringLength <= startIndex + count) {
      return false;
    }
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__ParseAttributes
              (text,startIndex,count,sb1,sb2,workDictionary,(MethodInfo *)0x0);
    if (workDictionary == (System_Collections_Generic_Dictionary_string__string__o *)0x0)
    goto LAB_180611e4f;
    iVar5 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count
                      ((System_Collections_Generic_Dictionary_TKey__TValue__o *)workDictionary,
                       (MethodInfo_F709C0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
    if (iVar5 == 0) {
      return false;
    }
    if (pool == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_UnityUITextMeshProGlyphHelper_PlayerTag__o
                 *)0x0) goto LAB_180611e4f;
    pRVar6 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)
             Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<object>__Get
                       ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool_T__o *)pool,
                        (MethodInfo_AFA770 *)
                        Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Tag_Pool<UnityUITextMeshProGlyphHelper_PlayerTag>_Get__
                       );
    *result = pRVar6;
    thunk_FUN_180331db0(result,pRVar6);
    bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                       (Il2CppObject *)StringLiteral_14587,(Il2CppObject **)&pSStackX_8,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
    if ((!bVar3) &&
       (bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                          ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary
                           ,(Il2CppObject *)StringLiteral_4500,(Il2CppObject **)&pSStackX_8,
                           (MethodInfo_100E6F0 *)
                           Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                          ), !bVar3)) {
      bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        ((System_Collections_Generic_Dictionary_object__object__o *)workDictionary,
                         (Il2CppObject *)StringLiteral_1490,(Il2CppObject **)&pSStackX_8,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__)
      ;
      if ((!bVar3) &&
         (bVar3 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                            ((System_Collections_Generic_Dictionary_object__object__o *)
                             workDictionary,(Il2CppObject *)StringLiteral_4507,
                             (Il2CppObject **)&pSStackX_8,
                             (MethodInfo_100E6F0 *)
                             Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__
                            ), !bVar3)) goto LAB_180611e55;
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar7 = Rewired_ReInput__get_players((MethodInfo *)0x0);
      if (pRVar7 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
        pRVar8 = Rewired_ReInput_PlayerHelper__GetPlayer(pRVar7,pSStackX_8,(MethodInfo *)0x0);
        if (pRVar8 != (Rewired_Player_o *)0x0) {
          pRVar6 = *result;
          iVar5 = Rewired_Player__get_id(pRVar8,(MethodInfo *)0x0);
          if (pRVar6 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0) {
            (pRVar6->fields).playerId = iVar5;
            return true;
          }
          goto LAB_180611e9d;
        }
        goto LAB_180611ea2;
      }
      goto LAB_180611f03;
    }
    pRVar6 = *result;
    iVar5 = System_Int32__Parse(pSStackX_8,(MethodInfo *)0x0);
    if (pRVar6 == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0)
    goto LAB_180611f84;
    (pRVar6->fields).playerId = iVar5;
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar7 = Rewired_ReInput__get_players((MethodInfo *)0x0);
    if (*result != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_PlayerTag_o *)0x0) {
      if (pRVar7 != (Rewired_ReInput_PlayerHelper_o *)0x0) {
        pRVar8 = Rewired_ReInput_PlayerHelper__GetPlayer
                           (pRVar7,((*result)->fields).playerId,(MethodInfo *)0x0);
        if (pRVar8 != (Rewired_Player_o *)0x0) {
          return true;
        }
        goto LAB_180611f08;
      }
      goto LAB_180611f7a;
    }
  }
  FUN_1802b5710();
LAB_180611f84:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar4 = (*pcVar2)();
  return (bool)uVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.GlyphOrText :: public override bool Equals(object obj) { } | RVA 0x611460 | VA 0x180611460 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.GlyphOrText$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText__Equals
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *__this,
               Il2CppObject *obj,MethodInfo *method)

{
  System_String_o *a;
  UnityEngine_Object_o *y;
  code *pcVar1;
  System_String_o *x;
  bool bVar2;
  undefined uVar3;
  Il2CppObject *pIVar4;
  System_String_o **ppSVar5;
  
  if (DAT_183442d30 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d30 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar4 = (Il2CppObject *)0x0;
    if (obj->klass ==
        (Il2CppClass *)Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_TypeInfo) {
      pIVar4 = obj;
    }
    if (pIVar4 != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class !=
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_TypeInfo->_1).
          element_class) {
        FUN_1802b4830(obj);
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      ppSVar5 = (System_String_o **)il2cpp_object_unbox();
      x = ppSVar5[1];
      a = ppSVar5[2];
      bVar2 = System_String__Equals(*ppSVar5,(__this->fields).glyphKey,4,(MethodInfo *)0x0);
      if (bVar2) {
        y = (UnityEngine_Object_o *)(__this->fields).sprite;
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,y,(MethodInfo *)0x0);
        if (bVar2) {
          bVar2 = System_String__Equals(a,(__this->fields).name,4,(MethodInfo *)0x0);
          return bVar2;
        }
      }
    }
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.GlyphOrText :: public override int GetHashCode() { } | RVA 0x611570 | VA 0x180611570 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.GlyphOrText$$GetHashCode ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText__GetHashCode
                  (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *__this,
                  MethodInfo *method)

{
  System_String_o *pSVar1;
  UnityEngine_Sprite_o *pUVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int32_t iVar7;
  
  pSVar1 = (__this->fields).glyphKey;
  if (pSVar1 != (System_String_o *)0x0) {
    iVar4 = (*(pSVar1->klass->vtable)._2_GetHashCode.methodPtr)
                      (pSVar1,(pSVar1->klass->vtable)._2_GetHashCode.method);
    pUVar2 = (__this->fields).sprite;
    if (pUVar2 != (UnityEngine_Sprite_o *)0x0) {
      iVar5 = (*(pUVar2->klass->vtable)._2_GetHashCode.methodPtr)
                        (pUVar2,(pUVar2->klass->vtable)._2_GetHashCode.method);
      pSVar1 = (__this->fields).name;
      if (pSVar1 != (System_String_o *)0x0) {
        iVar6 = (*(pSVar1->klass->vtable)._2_GetHashCode.methodPtr)
                          (pSVar1,(pSVar1->klass->vtable)._2_GetHashCode.method);
        return iVar6 + ((iVar4 + 0x1ed) * 0x1d + iVar5) * 0x1d;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  iVar7 = (*pcVar3)();
  return iVar7;
}

/* ==================== UnityUITextMeshProGlyphHelper.GlyphOrText :: public bool Equals(UnityUITextMeshProGlyphHelper.GlyphOrText other) { } | RVA 0x611380 | VA 0x180611380 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.GlyphOrText$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText__Equals
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *other,
               MethodInfo *method)

{
  UnityEngine_Object_o *y;
  UnityEngine_Object_o *x;
  bool bVar1;
  
  if (DAT_183442d31 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d31 = '\x01';
  }
  bVar1 = System_String__Equals
                    ((other->fields).glyphKey,(__this->fields).glyphKey,4,(MethodInfo *)0x0);
  if (bVar1) {
    x = (UnityEngine_Object_o *)(other->fields).sprite;
    y = (UnityEngine_Object_o *)(__this->fields).sprite;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality(x,y,(MethodInfo *)0x0);
    if (bVar1) {
      bVar1 = System_String__Equals((other->fields).name,(__this->fields).name,4,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.GlyphOrText :: public static bool op_Equality(UnityUITextMeshProGlyphHelper.GlyphOrText a, UnityUITextMeshProGlyphHelper.GlyphOrText b) { } | RVA 0x611610 | VA 0x180611610 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.GlyphOrText$$op_Equality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText__op_Equality
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *a,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *b,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  bool bVar1;
  
  if (DAT_183442d32 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d32 = '\x01';
  }
  bVar1 = System_String__Equals((a->fields).glyphKey,(b->fields).glyphKey,4,(MethodInfo *)0x0);
  if (bVar1) {
    x = (UnityEngine_Object_o *)(a->fields).sprite;
    y = (UnityEngine_Object_o *)(b->fields).sprite;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality(x,y,(MethodInfo *)0x0);
    if (bVar1) {
      bVar1 = System_String__Equals((a->fields).name,(b->fields).name,4,(MethodInfo *)0x0);
      return bVar1;
    }
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.GlyphOrText :: public static bool op_Inequality(UnityUITextMeshProGlyphHelper.GlyphOrText a, UnityUITextMeshProGlyphHelper.GlyphOrText b) { } | RVA 0x611720 | VA 0x180611720 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.GlyphOrText$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText__op_Inequality
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *a,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_GlyphOrText_o *b,
               MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *y;
  bool bVar1;
  
  if (DAT_183442d32 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d32 = '\x01';
  }
  bVar1 = System_String__Equals((a->fields).glyphKey,(b->fields).glyphKey,4,(MethodInfo *)0x0);
  if (bVar1) {
    x = (UnityEngine_Object_o *)(a->fields).sprite;
    y = (UnityEngine_Object_o *)(b->fields).sprite;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Equality(x,y,(MethodInfo *)0x0);
    if (bVar1) {
      bVar1 = System_String__Equals((a->fields).name,(b->fields).name,4,(MethodInfo *)0x0);
      return !bVar1;
    }
  }
  return true;
}

/* ==================== UnityUITextMeshProGlyphHelper.Asset :: public void .ctor(Material baseMaterial) { } | RVA 0x5F6720 | VA 0x1805F6720 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Asset$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *__this,
               UnityEngine_Material_o *baseMaterial,MethodInfo *method)

{
  uint32_t uVar1;
  System_Reflection_PropertyInfo_o *pSVar2;
  code *pcVar3;
  Il2CppType *handle;
  int32_t iVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
  *__this_00;
  Il2CppObject *pIVar5;
  System_Reflection_PropertyInfo_c *__this_01;
  System_Collections_Generic_List_int__o *__this_02;
  UnityEngine_Object_o *pUVar6;
  System_Type_o *pSVar7;
  System_String_o *pSVar8;
  System_String_o *str2;
  UnityEngine_Material_o *pUVar9;
  bool bVar10;
  
  if (DAT_183442d33 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&TMPro_TMP_TextUtilities_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_var);
    FUN_1802b54c0(&StringLiteral_4302);
    DAT_183442d33 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  bVar10 = DAT_183442d3a == '\0';
  uVar1 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
          s_idCounter;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->s_idCounter =
       uVar1 + 1;
  (__this->fields).id = uVar1;
  if (bVar10) {
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_TypeInfo
                 );
    FUN_1802b54c0();
    DAT_183442d3a = '\x01';
  }
  if (DAT_183442d38 == '\0') {
    FUN_1802b54c0();
    DAT_183442d38 = '\x01';
  }
  bVar10 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__CheckVersionSupported
                     ((MethodInfo *)0x0);
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
      static_fields->_isVersionSupportedChecked == false) {
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
    static_fields->_isVersionSupportedChecked = true;
  }
  if (bVar10) {
    __this_00 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                 *)thunk_FUN_1802f0450(
                                      Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_TypeInfo
                                      );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset___ctor
              (__this_00,(MethodInfo *)0x0);
  }
  else {
    __this_00 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                 *)thunk_FUN_1802f0450(
                                      Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_TypeInfo
                                      );
    if (DAT_183442d3d == '\0') {
      FUN_1802b54c0(&
                    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>__ctor__
                   );
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Sprite>__ctor__);
      FUN_1802b54c0(&
                    System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_TypeInfo
                   );
      FUN_1802b54c0(&System_Collections_Generic_List<TMP_Sprite>_TypeInfo);
      FUN_1802b54c0(&Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
      DAT_183442d3d = '\x01';
    }
    Mathk__Log__ICF1633((Il2CppObject *)__this_00,(MethodInfo *)0x0);
    pIVar5 = UnityEngine_ScriptableObject__CreateInstance<object>
                       ((MethodInfo_9C7410 *)
                        Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
    (__this_00->fields)._spriteCharacterTable = (System_Reflection_PropertyInfo_o *)pIVar5;
    thunk_FUN_180331db0(&__this_00->fields,pIVar5);
    pUVar6 = (UnityEngine_Object_o *)(__this_00->fields)._spriteCharacterTable;
    if (pUVar6 == (UnityEngine_Object_o *)0x0) goto LAB_1805f6aba;
    UnityEngine_Object__set_hideFlags(pUVar6,0x34,(MethodInfo *)0x0);
    pSVar2 = (__this_00->fields)._spriteCharacterTable;
    if (pSVar2 == (System_Reflection_PropertyInfo_o *)0x0) goto LAB_1805f6aba;
    if (pSVar2[0xd].klass == (System_Reflection_PropertyInfo_c *)0x0) {
      __this_01 = (System_Reflection_PropertyInfo_c *)
                  thunk_FUN_1802f0450(System_Collections_Generic_List<TMP_Sprite>_TypeInfo);
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)__this_01,
                 (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TMP_Sprite>__ctor__);
      pSVar2[0xd].klass = __this_01;
      thunk_FUN_180331db0(pSVar2 + 0xd,__this_01);
    }
    __this_02 = (System_Collections_Generic_List_int__o *)
                thunk_FUN_1802f0450(
                                   System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_TypeInfo
                                   );
    System_Collections_Generic_List<int>___ctor__ICF2
              (__this_02,
               (MethodInfo_1351510 *)
               Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>__ctor__
              );
    (__this_00->fields)._spriteGlyphTable = (System_Reflection_PropertyInfo_o *)__this_02;
    thunk_FUN_180331db0(&(__this_00->fields)._spriteGlyphTable,__this_02);
  }
  (__this->fields)._spriteAsset =
       (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._spriteAsset,__this_00);
  if ((__this->fields)._spriteAsset !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0) {
    pUVar6 = (UnityEngine_Object_o *)FUN_180001de0(3);
    handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_var;
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar7 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
    if (pSVar7 != (System_Type_o *)0x0) {
      pSVar8 = (System_String_o *)(*(pSVar7->klass->vtable)._8_unknown.methodPtr)(pSVar7);
      str2 = System_UInt32__ToString((int)__this + 0x10,(MethodInfo *)0x0);
      pSVar8 = System_String__Concat(pSVar8,StringLiteral_4302,str2,(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Object_o *)0x0) {
        UnityEngine_Object__set_name(pUVar6,pSVar8,(MethodInfo *)0x0);
        pSVar8 = UnityEngine_Object__get_name(pUVar6,(MethodInfo *)0x0);
        if (*(int *)&(TMPro_TMP_TextUtilities_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        iVar4 = TMPro_TMP_TextUtilities__GetSimpleHashCode__ICF2(pSVar8,(MethodInfo *)0x0);
        *(int32_t *)((longlong)&pUVar6[1].monitor + 4) = iVar4;
        pUVar9 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__CreateMaterial
                           (baseMaterial,(__this->fields).id,(MethodInfo *)0x0);
        (__this->fields)._material = pUVar9;
        thunk_FUN_180331db0(&(__this->fields)._material,pUVar9);
        if ((__this->fields)._spriteAsset !=
            (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0) {
          pUVar6[5].fields.m_CachedPtr = (intptr_t)(__this->fields)._material;
          thunk_FUN_180331db0(&pUVar6[5].fields);
          pUVar9 = (__this->fields)._material;
          if (pUVar9 == (UnityEngine_Material_o *)0x0) goto LAB_1805f6aba;
          pSVar8 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar9,(MethodInfo *)0x0);
          if (*(int *)&(TMPro_TMP_TextUtilities_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar4 = TMPro_TMP_TextUtilities__GetSimpleHashCode__ICF2(pSVar8,(MethodInfo *)0x0);
          *(int32_t *)&pUVar6[6].klass = iVar4;
        }
        return;
      }
    }
  }
LAB_1805f6aba:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.Asset :: public static Material CreateMaterial(Material baseMaterial, uint id) { } | RVA 0x5F6410 | VA 0x1805F6410 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Asset$$CreateMaterial ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Material_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__CreateMaterial
          (UnityEngine_Material_o *baseMaterial,uint32_t id,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  code *pcVar1;
  Il2CppType *handle;
  bool bVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Shader_o *pUVar4;
  System_Type_o *pSVar5;
  System_String_o *pSVar6;
  System_String_o *str2;
  uint32_t auStackX_10 [6];
  
  auStackX_10[0] = id;
  if (DAT_183442d34 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_var);
    FUN_1802b54c0(&StringLiteral_4246);
    DAT_183442d34 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)baseMaterial,(UnityEngine_Object_o *)0x0,
                     (MethodInfo *)0x0);
  if (bVar2) {
    pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar3,baseMaterial,(MethodInfo *)0x0);
  }
  else {
    if (DAT_183442d36 == '\0') {
      FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      FUN_1802b54c0(&TMPro_ShaderUtilities_TypeInfo);
      FUN_1802b54c0(&StringLiteral_15303);
      DAT_183442d36 = '\x01';
    }
    x = (UnityEngine_Object_o *)
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
        __tmProShader;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar2) {
      if (*(int *)&(TMPro_ShaderUtilities_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      TMPro_ShaderUtilities__GetShaderPropertyIDs((MethodInfo *)0x0);
      pUVar4 = UnityEngine_Shader__Find(StringLiteral_15303,(MethodInfo *)0x0);
      Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
      __tmProShader = pUVar4;
      thunk_FUN_180331db0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->
                           static_fields->__tmProShader,pUVar4);
    }
    pUVar4 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
             __tmProShader;
    pUVar3 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
    UnityEngine_Material___ctor(pUVar3,pUVar4,(MethodInfo *)0x0);
  }
  handle = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_var;
  if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
  if (pSVar5 != (System_Type_o *)0x0) {
    pSVar6 = (System_String_o *)(*(pSVar5->klass->vtable)._8_unknown.methodPtr)(pSVar5);
    str2 = System_UInt32__ToString((uint32_t)auStackX_10,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat(pSVar6,StringLiteral_4246,str2,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Object__set_name((UnityEngine_Object_o *)pUVar3,pSVar6,(MethodInfo *)0x0);
      UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pUVar3,1,(MethodInfo *)0x0);
      return pUVar3;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pUVar3 = (UnityEngine_Material_o *)(*pcVar1)();
  return pUVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.Asset :: public void Destroy() { } | RVA 0x5F6650 | VA 0x1805F6650 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Asset$$Destroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__Destroy
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *__this,
               MethodInfo *method)

{
  UnityEngine_Material_o *pUVar1;
  bool bVar2;
  
  if (DAT_183442d35 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d35 = '\x01';
  }
  if ((__this->fields)._spriteAsset !=
      (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0) {
    FUN_180001de0(9);
    (__this->fields)._spriteAsset =
         (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._spriteAsset);
  }
  pUVar1 = (__this->fields)._material;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar2) {
    pUVar1 = (__this->fields)._material;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy((UnityEngine_Object_o *)pUVar1,(MethodInfo *)0x0);
    (__this->fields)._material = (UnityEngine_Material_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._material,0);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.Asset :: private static Shader get_tmProShader() { } | RVA 0x5F6AC0 | VA 0x1805F6AC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.Asset$$get_tmProShader ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Shader_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset__get_tmProShader(MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_Shader_o *pUVar2;
  
  if (DAT_183442d36 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&TMPro_ShaderUtilities_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15303);
    DAT_183442d36 = '\x01';
  }
  x = (UnityEngine_Object_o *)
      Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
      __tmProShader;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    if (*(int *)&(TMPro_ShaderUtilities_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    TMPro_ShaderUtilities__GetShaderPropertyIDs((MethodInfo *)0x0);
    pUVar2 = UnityEngine_Shader__Find(StringLiteral_15303,(MethodInfo *)0x0);
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
    __tmProShader = pUVar2;
    thunk_FUN_180331db0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->
                         static_fields->__tmProShader,pUVar2);
  }
  return Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_TypeInfo->static_fields->
         __tmProShader;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public float get_scale() { } | RVA 0x612780 | VA 0x180612780 | Ghidra 函数: TMPro.TMP_Offset$$get_left__ICF19 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float TMPro_TMP_Offset__get_left__ICF19(TMPro_TMP_Offset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Left;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public void set_scale(float value) { } | RVA 0x612920 | VA 0x180612920 | Ghidra 函数: UnityEngine.Rect$$set_x__ICF20 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Rect__set_x__ICF20(UnityEngine_Rect_o *__this,float value,MethodInfo *method)

{
  (__this->fields).m_XMin = value;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public Vector2 get_offsetSizeMultiplier() { } | RVA 0x612760 | VA 0x180612760 | Ghidra 函数: System.Nullable<Vector2>$$GetValueOrDefault__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
System_Nullable<Vector2>__GetValueOrDefault__ICF5
          (System_Nullable_T__o *__this,MethodInfo_612760 *method)

{
  return (UnityEngine_Vector2_o)*(UnityEngine_Vector2_Fields *)&(__this->fields).field_0x4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public void set_offsetSizeMultiplier(Vector2 value) { } | RVA 0x612910 | VA 0x180612910 | Ghidra 函数: UnityEngine.Touch$$set_position__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Touch__set_position__ICF7
               (UnityEngine_Touch_o *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  (__this->fields).m_Position.fields = value.fields;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public Vector2 get_extraOffset() { } | RVA 0x612730 | VA 0x180612730 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$get_extraOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__get_extraOffset
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *__this,
          MethodInfo *method)

{
  return (UnityEngine_Vector2_o)(__this->fields)._extraOffset.fields;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public void set_extraOffset(Vector2 value) { } | RVA 0x6128F0 | VA 0x1806128F0 | Ghidra 函数: UnityEngine.Touch$$set_rawPosition__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_Touch__set_rawPosition__ICF2
               (UnityEngine_Touch_o *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  (__this->fields).m_RawPosition.fields = value.fields;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public float get_xAdvanceWidthMultiplier() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public void set_xAdvanceWidthMultiplier(float value) { } | RVA 0x612930 | VA 0x180612930 | Ghidra 函数: XGamingRuntime.XStorePrice$$set_Price__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XGamingRuntime_XStorePrice__set_Price__ICF7
               (XGamingRuntime_XStorePrice_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._Price_k__BackingField = value;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public float get_extraXAdvance() { } | RVA 0x612750 | VA 0x180612750 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_RecurrencePrice__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_RecurrencePrice__ICF10
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._RecurrencePrice_k__BackingField;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public void set_extraXAdvance(float value) { } | RVA 0x612900 | VA 0x180612900 | Ghidra 函数: UnityEngine.RaycastHit2D$$set_distance__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_RaycastHit2D__set_distance__ICF6
               (UnityEngine_RaycastHit2D_o *__this,float value,MethodInfo *method)

{
  (__this->fields).m_Distance = value;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public static UnityUITextMeshProGlyphHelper.TMProSpriteOptions get_Default() { } | RVA 0x612700 | VA 0x180612700 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$get_Default ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__get_Default
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o
           *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields)._xAdvanceWidthMultiplier = 1.0;
  (__return_storage_ptr__->fields)._extraXAdvance = 0.0;
  (__return_storage_ptr__->fields)._extraOffset.fields = (UnityEngine_Vector2_Fields)0x0;
  (__return_storage_ptr__->fields)._scale = 1.5;
  (__return_storage_ptr__->fields)._offsetSizeMultiplier.fields.x = 0.0;
  (__return_storage_ptr__->fields)._offsetSizeMultiplier.fields.y = 0.75;
  return __return_storage_ptr__;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public override bool Equals(object obj) { } | RVA 0x6124C0 | VA 0x1806124C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__Equals
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *__this,
               Il2CppObject *obj,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  Il2CppObject *pIVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  if (DAT_183442d37 == '\0') {
    FUN_1802b54c0(&Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_TypeInfo)
    ;
    DAT_183442d37 = '\x01';
  }
  if (obj != (Il2CppObject *)0x0) {
    pIVar3 = (Il2CppObject *)0x0;
    if (obj->klass ==
        (Il2CppClass *)
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_TypeInfo) {
      pIVar3 = obj;
    }
    if (pIVar3 != (Il2CppObject *)0x0) {
      if ((obj->klass->_1).element_class !=
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_TypeInfo->_1).
          element_class) {
        FUN_1802b4830(obj);
        pcVar1 = (code *)swi(3);
        uVar2 = (*pcVar1)();
        return (bool)uVar2;
      }
      pfVar4 = (float *)il2cpp_object_unbox();
      if ((((*pfVar4 == (__this->fields)._scale) &&
           (fVar5 = pfVar4[1] - (__this->fields)._offsetSizeMultiplier.fields.x,
           fVar6 = pfVar4[2] - (__this->fields)._offsetSizeMultiplier.fields.y,
           fVar6 * fVar6 + fVar5 * fVar5 < 9.999999e-11)) &&
          (fVar5 = pfVar4[3] - (__this->fields)._extraOffset.fields.x,
          fVar6 = (float)*(undefined8 *)(pfVar4 + 4) - (__this->fields)._extraOffset.fields.y,
          fVar6 * fVar6 + fVar5 * fVar5 < 9.999999e-11)) &&
         ((pfVar4[5] == (__this->fields)._xAdvanceWidthMultiplier &&
          (pfVar4[6] == (__this->fields)._extraXAdvance)))) {
        return true;
      }
    }
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public override int GetHashCode() { } | RVA 0x612650 | VA 0x180612650 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__GetHashCode
                  (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *__this
                  ,MethodInfo *method)

{
  int32_t iVar1;
  uint uVar2;
  int32_t iVar3;
  uint uVar4;
  int32_t iVar5;
  int32_t iVar6;
  int32_t iVar7;
  float in_XMM0_Da;
  float __this_00;
  float __this_01;
  float __this_02;
  float __this_03;
  float __this_04;
  float __this_05;
  
  iVar1 = System_Single__GetHashCode(in_XMM0_Da,(MethodInfo *)0x0);
  uVar2 = System_Single__GetHashCode(__this_00,(MethodInfo *)0x0);
  iVar3 = System_Single__GetHashCode(__this_01,(MethodInfo *)0x0);
  uVar4 = System_Single__GetHashCode(__this_02,(MethodInfo *)0x0);
  iVar5 = System_Single__GetHashCode(__this_03,(MethodInfo *)0x0);
  iVar6 = System_Single__GetHashCode(__this_04,(MethodInfo *)0x0);
  iVar7 = System_Single__GetHashCode(__this_05,(MethodInfo *)0x0);
  return iVar7 + ((((iVar1 + 0x1ed) * 0x1d + (iVar3 << 2 ^ uVar2)) * 0x1d + (iVar5 << 2 ^ uVar4)) *
                  0x1d + iVar6) * 0x1d;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public bool Equals(UnityUITextMeshProGlyphHelper.TMProSpriteOptions other) { } | RVA 0x6125C0 | VA 0x1806125C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__Equals
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *__this,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *other,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  if (((((other->fields)._scale == (__this->fields)._scale) &&
       (fVar1 = (other->fields)._offsetSizeMultiplier.fields.x -
                (__this->fields)._offsetSizeMultiplier.fields.x,
       fVar2 = (other->fields)._offsetSizeMultiplier.fields.y -
               (__this->fields)._offsetSizeMultiplier.fields.y,
       fVar2 * fVar2 + fVar1 * fVar1 < 9.999999e-11)) &&
      (fVar1 = (other->fields)._extraOffset.fields.x - (__this->fields)._extraOffset.fields.x,
      fVar2 = (float)*(undefined8 *)&(other->fields)._extraOffset.fields.y -
              (__this->fields)._extraOffset.fields.y, fVar2 * fVar2 + fVar1 * fVar1 < 9.999999e-11))
     && (((other->fields)._xAdvanceWidthMultiplier == (__this->fields)._xAdvanceWidthMultiplier &&
         ((other->fields)._extraXAdvance == (__this->fields)._extraXAdvance)))) {
    return true;
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public static bool op_Equality(UnityUITextMeshProGlyphHelper.TMProSpriteOptions a, UnityUITextMeshProGlyphHelper.TMProSpriteOptions b) { } | RVA 0x612790 | VA 0x180612790 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$op_Equality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__op_Equality
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *a,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *b,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  if (((((a->fields)._scale == (b->fields)._scale) &&
       (fVar2 = (a->fields)._offsetSizeMultiplier.fields.x -
                (b->fields)._offsetSizeMultiplier.fields.x,
       fVar3 = (a->fields)._offsetSizeMultiplier.fields.y -
               (b->fields)._offsetSizeMultiplier.fields.y,
       fVar3 * fVar3 + fVar2 * fVar2 < 9.999999e-11)) &&
      (uVar1 = *(undefined8 *)&(b->fields)._extraOffset.fields.y,
      fVar3 = (float)*(undefined8 *)&(a->fields)._extraOffset.fields.y - (float)uVar1,
      fVar2 = (a->fields)._extraOffset.fields.x - (b->fields)._extraOffset.fields.x,
      fVar3 * fVar3 + fVar2 * fVar2 < 9.999999e-11)) &&
     (((a->fields)._xAdvanceWidthMultiplier == (float)((ulonglong)uVar1 >> 0x20) &&
      ((a->fields)._extraXAdvance == (b->fields)._extraXAdvance)))) {
    return true;
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSpriteOptions :: public static bool op_Inequality(UnityUITextMeshProGlyphHelper.TMProSpriteOptions a, UnityUITextMeshProGlyphHelper.TMProSpriteOptions b) { } | RVA 0x612840 | VA 0x180612840 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSpriteOptions$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions__op_Inequality
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *a,
               Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSpriteOptions_o *b,
               MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  
  if (((((a->fields)._scale == (b->fields)._scale) &&
       (fVar2 = (a->fields)._offsetSizeMultiplier.fields.x -
                (b->fields)._offsetSizeMultiplier.fields.x,
       fVar3 = (a->fields)._offsetSizeMultiplier.fields.y -
               (b->fields)._offsetSizeMultiplier.fields.y,
       fVar3 * fVar3 + fVar2 * fVar2 < 9.999999e-11)) &&
      (uVar1 = *(undefined8 *)&(b->fields)._extraOffset.fields.y,
      fVar3 = (float)*(undefined8 *)&(a->fields)._extraOffset.fields.y - (float)uVar1,
      fVar2 = (a->fields)._extraOffset.fields.x - (b->fields)._extraOffset.fields.x,
      fVar3 * fVar3 + fVar2 * fVar2 < 9.999999e-11)) &&
     (((a->fields)._xAdvanceWidthMultiplier == (float)((ulonglong)uVar1 >> 0x20) &&
      ((a->fields)._extraXAdvance == (b->fields)._extraXAdvance)))) {
    return false;
  }
  return true;
}

/* ==================== UnityUITextMeshProGlyphHelper.SpriteMaterialProperties :: public Color get_color() { } | RVA 0x611FE0 | VA 0x180611FE0 | Ghidra 函数: Unity.Mathematics.math$$asuint__ICF15 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_Mathematics_uint4_o *
Unity_Mathematics_math__asuint__ICF15
          (Unity_Mathematics_uint4_o *__return_storage_ptr__,Unity_Mathematics_float4_o *x,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (x->fields).y;
  fVar2 = (x->fields).z;
  fVar3 = (x->fields).w;
  (__return_storage_ptr__->fields).x = (uint32_t)(x->fields).x;
  (__return_storage_ptr__->fields).y = (uint32_t)fVar1;
  (__return_storage_ptr__->fields).z = (uint32_t)fVar2;
  (__return_storage_ptr__->fields).w = (uint32_t)fVar3;
  return __return_storage_ptr__;
}

/* ==================== UnityUITextMeshProGlyphHelper.SpriteMaterialProperties :: public void set_color(Color value) { } | RVA 0x611FF0 | VA 0x180611FF0 | Ghidra 函数: System.Numerics.Vector<ulong>$$.ctor__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Numerics_Vector<ulong>___ctor__ICF7
               (System_Numerics_Vector_ulong__o *__this,System_Numerics_Register_o *existingRegister
               ,MethodInfo_611FF0 *method)

{
  System_Numerics_Vector_ulong__Fields *pSVar1;
  uint8_t uVar2;
  uint8_t uVar3;
  uint8_t uVar4;
  uint8_t uVar5;
  uint8_t uVar6;
  uint8_t uVar7;
  uint8_t uVar8;
  uint8_t uVar9;
  uint8_t uVar10;
  uint8_t uVar11;
  uint8_t uVar12;
  uint8_t uVar13;
  uint8_t uVar14;
  uint8_t uVar15;
  uint8_t uVar16;
  
  uVar2 = (existingRegister->fields).byte_1;
  uVar3 = (existingRegister->fields).byte_2;
  uVar4 = (existingRegister->fields).byte_3;
  uVar5 = (existingRegister->fields).byte_4;
  uVar6 = (existingRegister->fields).byte_5;
  uVar7 = (existingRegister->fields).byte_6;
  uVar8 = (existingRegister->fields).byte_7;
  uVar9 = (existingRegister->fields).byte_8;
  uVar10 = (existingRegister->fields).byte_9;
  uVar11 = (existingRegister->fields).byte_10;
  uVar12 = (existingRegister->fields).byte_11;
  uVar13 = (existingRegister->fields).byte_12;
  uVar14 = (existingRegister->fields).byte_13;
  uVar15 = (existingRegister->fields).byte_14;
  uVar16 = (existingRegister->fields).byte_15;
  pSVar1 = &__this->fields;
  (pSVar1->_register).fields.byte_0 = (existingRegister->fields).byte_0;
  (pSVar1->_register).fields.byte_1 = uVar2;
  (pSVar1->_register).fields.byte_2 = uVar3;
  (pSVar1->_register).fields.byte_3 = uVar4;
  pSVar1 = &__this->fields;
  (pSVar1->_register).fields.byte_4 = uVar5;
  (pSVar1->_register).fields.byte_5 = uVar6;
  (pSVar1->_register).fields.byte_6 = uVar7;
  (pSVar1->_register).fields.byte_7 = uVar8;
  pSVar1 = &__this->fields;
  (pSVar1->_register).fields.byte_8 = uVar9;
  (pSVar1->_register).fields.byte_9 = uVar10;
  (pSVar1->_register).fields.byte_10 = uVar11;
  (pSVar1->_register).fields.byte_11 = uVar12;
  pSVar1 = &__this->fields;
  (pSVar1->_register).fields.byte_12 = uVar13;
  (pSVar1->_register).fields.byte_13 = uVar14;
  (pSVar1->_register).fields.byte_14 = uVar15;
  (pSVar1->_register).fields.byte_15 = uVar16;
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.SpriteMaterialProperties :: public static UnityUITextMeshProGlyphHelper.SpriteMaterialProperties get_Default() { } | RVA 0x611FD0 | VA 0x180611FD0 | Ghidra 函数: UnityEngine.Color$$get_white__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Color_o *
UnityEngine_Color__get_white__ICF2(UnityEngine_Color_o *__return_storage_ptr__,MethodInfo *method)

{
  (__return_storage_ptr__->fields).r = 1.0;
  (__return_storage_ptr__->fields).g = 1.0;
  (__return_storage_ptr__->fields).b = 1.0;
  (__return_storage_ptr__->fields).a = 1.0;
  return __return_storage_ptr__;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProAssetVersionHelper :: private static bool CheckVersionSupported() { } | RVA 0x612000 | VA 0x180612000 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProAssetVersionHelper$$CheckVersionSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper__CheckVersionSupported
               (MethodInfo *method)

{
  bool bVar1;
  
  if (DAT_183442d38 == '\0') {
    FUN_1802b54c0();
    DAT_183442d38 = '\x01';
  }
  bVar1 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__CheckVersionSupported
                    ((MethodInfo *)0x0);
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
      static_fields->_isVersionSupportedChecked == false) {
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
    static_fields->_isVersionSupportedChecked = true;
  }
  return bVar1;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProAssetVersionHelper :: public static UnityUITextMeshProGlyphHelper.ITMProSprite CreateSprite() { } | RVA 0x612230 | VA 0x180612230 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProAssetVersionHelper$$CreateSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper__CreateSprite
          (MethodInfo *method)

{
  MEC_Timing_o *__this;
  longlong lVar1;
  code *pcVar2;
  bool bVar3;
  Il2CppObject *pIVar4;
  Il2CppClass *pIVar5;
  TMPro_TMP_SpriteGlyph_o *__this_00;
  Il2CppObject *msg;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *pRVar6;
  
  if (DAT_183442d39 == '\0') {
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TypeInfo
                 );
    FUN_1802b54c0();
    DAT_183442d39 = '\x01';
  }
  if (DAT_183442d38 == '\0') {
    FUN_1802b54c0();
    DAT_183442d38 = '\x01';
  }
  bVar3 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__CheckVersionSupported
                    ((MethodInfo *)0x0);
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
      static_fields->_isVersionSupportedChecked == false) {
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
    static_fields->_isVersionSupportedChecked = true;
  }
  if (!bVar3) {
    pIVar4 = (Il2CppObject *)
             thunk_FUN_1802f0450(
                                Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TypeInfo
                                );
    if (DAT_183442d3b == '\0') {
      FUN_1802b54c0(&TMPro_TMP_Sprite_TypeInfo);
      DAT_183442d3b = '\x01';
    }
    Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
    pIVar5 = (Il2CppClass *)thunk_FUN_1802f0450(TMPro_TMP_Sprite_TypeInfo);
    Mathd___ctor__ICF1881((Mathd_o *)pIVar5,(MethodInfo *)0x0);
    pIVar4[1].klass = pIVar5;
    thunk_FUN_180331db0(pIVar4 + 1,pIVar5);
    return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)pIVar4;
  }
  pIVar4 = (Il2CppObject *)
           thunk_FUN_1802f0450(
                              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo
                              );
  if (DAT_183442d43 == '\0') {
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_TypeInfo
                 );
    DAT_183442d43 = '\x01';
  }
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  pIVar5 = (Il2CppClass *)
           thunk_FUN_1802f0450(
                              Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_TypeInfo
                              );
  if (DAT_183442d4a == '\0') {
    FUN_1802b54c0(&TMPro_TMP_SpriteGlyph_TypeInfo);
    DAT_183442d4a = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)pIVar5,(MethodInfo *)0x0);
  __this_00 = (TMPro_TMP_SpriteGlyph_o *)thunk_FUN_1802f0450(TMPro_TMP_SpriteGlyph_TypeInfo);
  TMPro_TMP_SpriteGlyph___ctor__ICF2(__this_00,(MethodInfo *)0x0);
  (pIVar5->_1).name = (char *)__this_00;
  thunk_FUN_180331db0(&(pIVar5->_1).name);
  __this = (MEC_Timing_o *)(pIVar5->_1).name;
  if (__this != (MEC_Timing_o *)0x0) {
    UnityEngine_TextCore_Glyph__set_scale__ICF5
              ((UnityEngine_TextCore_Glyph_o *)__this,1.0,(MethodInfo *)0x0);
    MEC_Timing__set_currentCoroutine__ICF21(__this,(MEC_CoroutineHandle_o)0x0,(MethodInfo *)0x0);
    pIVar4[1].klass = pIVar5;
    thunk_FUN_180331db0(pIVar4 + 1);
    msg = (Il2CppObject *)
          thunk_FUN_1802f0450(
                             Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_TypeInfo
                             );
    if (DAT_183442d49 == '\0') {
      FUN_1802b54c0(&TMPro_TMP_SpriteCharacter_TypeInfo);
      DAT_183442d49 = '\x01';
    }
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    pIVar5 = (Il2CppClass *)thunk_FUN_1802f0450(TMPro_TMP_SpriteCharacter_TypeInfo);
    TMPro_TMP_SpriteCharacter___ctor__ICF2((TMPro_TMP_SpriteCharacter_o *)pIVar5,(MethodInfo *)0x0);
    msg[1].klass = pIVar5;
    thunk_FUN_180331db0(msg + 1,pIVar5);
    pIVar4[1].monitor = msg;
    thunk_FUN_180331db0(&pIVar4[1].monitor,msg);
    if (((pIVar4[1].klass != (Il2CppClass *)0x0) && (pIVar4[1].monitor != (void *)0x0)) &&
       (lVar1 = *(longlong *)((longlong)pIVar4[1].monitor + 0x10), lVar1 != 0)) {
      *(char **)(lVar1 + 0x20) = ((pIVar4[1].klass)->_1).name;
      thunk_FUN_180331db0(lVar1 + 0x20);
      return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)pIVar4;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pRVar6 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)(*pcVar2)();
  return pRVar6;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProAssetVersionHelper :: public static UnityUITextMeshProGlyphHelper.ITMProSpriteAsset CreateSpriteAsset() { } | RVA 0x612050 | VA 0x180612050 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProAssetVersionHelper$$CreateSpriteAsset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper__CreateSpriteAsset
          (MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
  *__this;
  Il2CppObject *msg;
  Il2CppClass *pIVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *pRVar5;
  
  if (DAT_183442d3a == '\0') {
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_TypeInfo
                 );
    FUN_1802b54c0();
    DAT_183442d3a = '\x01';
  }
  if (DAT_183442d38 == '\0') {
    FUN_1802b54c0();
    DAT_183442d38 = '\x01';
  }
  bVar2 = Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__CheckVersionSupported
                    ((MethodInfo *)0x0);
  if (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
      static_fields->_isVersionSupportedChecked == false) {
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProAssetVersionHelper_TypeInfo->
    static_fields->_isVersionSupportedChecked = true;
  }
  if (bVar2) {
    __this = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
              *)thunk_FUN_1802f0450(
                                   Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_TypeInfo
                                   );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset___ctor
              (__this,(MethodInfo *)0x0);
    return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)__this;
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(
                           Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_TypeInfo
                           );
  if (DAT_183442d3d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>__ctor__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Sprite>__ctor__);
    FUN_1802b54c0(&
                  System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_TypeInfo
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<TMP_Sprite>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
    DAT_183442d3d = '\x01';
  }
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  pIVar3 = (Il2CppClass *)
           UnityEngine_ScriptableObject__CreateInstance<object>
                     ((MethodInfo_9C7410 *)
                      Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
  msg[1].klass = pIVar3;
  thunk_FUN_180331db0(msg + 1,pIVar3);
  if (msg[1].klass != (Il2CppClass *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)msg[1].klass,0x34,(MethodInfo *)0x0);
    pIVar3 = msg[1].klass;
    if (pIVar3 != (Il2CppClass *)0x0) {
      if ((pIVar3->_2).unity_user_data == (void *)0x0) {
        pSVar4 = (System_Collections_Generic_List_int__o *)
                 thunk_FUN_1802f0450(System_Collections_Generic_List<TMP_Sprite>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  (pSVar4,(MethodInfo_1351510 *)
                          Method_System_Collections_Generic_List<TMP_Sprite>__ctor__);
        (pIVar3->_2).unity_user_data = pSVar4;
        thunk_FUN_180331db0(&(pIVar3->_2).unity_user_data,pSVar4);
      }
      pSVar4 = (System_Collections_Generic_List_int__o *)
               thunk_FUN_1802f0450(
                                  System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_TypeInfo
                                  );
      System_Collections_Generic_List<int>___ctor__ICF2
                (pSVar4,(MethodInfo_1351510 *)
                        Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>__ctor__
                );
      msg[1].monitor = pSVar4;
      thunk_FUN_180331db0(&msg[1].monitor,pSVar4);
      return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)msg;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pRVar5 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSpriteAsset_o *)(*pcVar1)();
  return pRVar5;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public int get_spriteCount() { } | RVA 0x614A40 | VA 0x180614A40 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$get_spriteCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__get_spriteCount
                  (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                   *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442d3c == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Count__
                 );
    DAT_183442d3c = '\x01';
  }
  pSVar1 = (__this->fields)._sprites;
  if (pSVar1 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
                 *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public Texture get_spriteSheet() { } | RVA 0x614A80 | VA 0x180614A80 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$get_spriteSheet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__get_spriteSheet
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
           *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteAsset_o *pTVar1;
  code *pcVar2;
  UnityEngine_Texture_o *pUVar3;
  
  pTVar1 = (__this->fields)._spriteAsset;
  if (pTVar1 != (TMPro_TMP_SpriteAsset_o *)0x0) {
    return (pTVar1->fields).spriteSheet;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Texture_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public void set_spriteSheet(Texture value) { } | RVA 0x614AF0 | VA 0x180614AF0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$set_spriteSheet ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__set_spriteSheet
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,UnityEngine_Texture_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_SpriteAsset_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields)._spriteAsset;
  if (pTVar4 == (TMPro_TMP_SpriteAsset_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).spriteSheet = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).spriteSheet >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public void .ctor() { } | RVA 0x6148D0 | VA 0x1806148D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  TMPro_TMP_SpriteAsset_o *pTVar5;
  System_Collections_Generic_List_TMP_Sprite__o *__this_00;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
  *__this_01;
  uint uVar6;
  
  if (DAT_183442d3d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>__ctor__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Sprite>__ctor__);
    FUN_1802b54c0(&
                  System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_TypeInfo
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<TMP_Sprite>_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
    DAT_183442d3d = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pTVar5 = (TMPro_TMP_SpriteAsset_o *)
           UnityEngine_ScriptableObject__CreateInstance<object>
                     ((MethodInfo_9C7410 *)
                      Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
  (__this->fields)._spriteAsset = pTVar5;
  thunk_FUN_180331db0(&__this->fields,pTVar5);
  pTVar5 = (__this->fields)._spriteAsset;
  if (pTVar5 != (TMPro_TMP_SpriteAsset_o *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pTVar5,0x34,(MethodInfo *)0x0);
    pTVar5 = (__this->fields)._spriteAsset;
    if (pTVar5 != (TMPro_TMP_SpriteAsset_o *)0x0) {
      if ((pTVar5->fields).spriteInfoList == (System_Collections_Generic_List_TMP_Sprite__o *)0x0) {
        __this_00 = (System_Collections_Generic_List_TMP_Sprite__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_List<TMP_Sprite>_TypeInfo);
        System_Collections_Generic_List<int>___ctor__ICF2
                  ((System_Collections_Generic_List_int__o *)__this_00,
                   (MethodInfo_1351510 *)Method_System_Collections_Generic_List<TMP_Sprite>__ctor__)
        ;
        (pTVar5->fields).spriteInfoList = __this_00;
        thunk_FUN_180331db0(&(pTVar5->fields).spriteInfoList,__this_00);
      }
      __this_01 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
                   *)thunk_FUN_1802f0450(
                                        System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_TypeInfo
                                        );
      System_Collections_Generic_List<int>___ctor__ICF2
                ((System_Collections_Generic_List_int__o *)__this_01,
                 (MethodInfo_1351510 *)
                 Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>__ctor__
                );
      (__this->fields)._sprites = __this_01;
      if (_DAT_183459b48 != 0) {
        uVar6 = (uint)((ulonglong)&(__this->fields)._sprites >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public TMP_SpriteAsset GetSpriteAsset() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public UnityUITextMeshProGlyphHelper.ITMProSprite GetSprite(int index) { } | RVA 0x614300 | VA 0x180614300 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$GetSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__GetSprite
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
           *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
  *__this_00;
  code *pcVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *pRVar2;
  
  if (DAT_183442d3e == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Item__
                 );
    DAT_183442d3e = '\x01';
  }
  __this_00 = (__this->fields)._sprites;
  if (__this_00 !=
      (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o *)
      0x0) {
    if ((uint)index < (uint)(__this_00->fields)._size) {
      pRVar2 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Item__
                         );
      return pRVar2;
    }
    return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)0x0;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pRVar2 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)(*pcVar1)();
  return pRVar2;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public void AddSprite(UnityUITextMeshProGlyphHelper.ITMProSprite sprite) { } | RVA 0x613C60 | VA 0x180613C60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$AddSprite ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__AddSprite
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *sprite,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  byte bVar4;
  ulonglong uVar5;
  TMPro_TMP_SpriteAsset_o *pTVar6;
  System_Collections_Generic_List_TMP_Sprite__o *pSVar7;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_c *item;
  TMPro_TMP_Sprite_array *pTVar8;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
  *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_array *pRVar9;
  code *pcVar10;
  MethodInfo *pMVar11;
  undefined8 uVar12;
  System_ArgumentException_o *__this_01;
  uint uVar13;
  
  if (DAT_183442d3f == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_Add__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Sprite>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Sprite>_get_Count__);
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TypeInfo
                 );
    DAT_183442d3f = '\x01';
  }
  if (sprite == (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)0x0) {
    uVar12 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
    __this_01 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar12);
    System_ArgumentException___ctor(__this_01,(MethodInfo *)0x0);
    uVar12 = thunk_FUN_1802c04e0(&
                                 Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_AddSprite__
                                );
    FUN_1802b56d0(__this_01,uVar12);
    pcVar10 = (code *)swi(3);
    (*pcVar10)();
    return;
  }
  bVar4 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TypeInfo->_2
          ).naturalAligment;
  if ((((bVar4 <= (sprite->klass->_2).naturalAligment) &&
       ((sprite->klass->_2).typeHierarchy[(ulonglong)bVar4 - 1] ==
        (Il2CppClass *)
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TypeInfo)) &&
      (pTVar6 = (__this->fields)._spriteAsset, pTVar6 != (TMPro_TMP_SpriteAsset_o *)0x0)) &&
     ((pSVar7 = (pTVar6->fields).spriteInfoList,
      pSVar7 != (System_Collections_Generic_List_TMP_Sprite__o *)0x0 &&
      (sprite[1].klass != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_c *)0x0
      )))) {
    *(int32_t *)&((sprite[1].klass)->_1).name = (pSVar7->fields)._size;
    pMVar11 = Method_System_Collections_Generic_List<TMP_Sprite>_Add__;
    pTVar6 = (__this->fields)._spriteAsset;
    if (pTVar6 == (TMPro_TMP_SpriteAsset_o *)0x0) goto LAB_180613e50;
    pSVar7 = (pTVar6->fields).spriteInfoList;
    item = sprite[1].klass;
    if (pSVar7 == (System_Collections_Generic_List_TMP_Sprite__o *)0x0) goto LAB_180613e50;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    pTVar8 = (pSVar7->fields)._items;
    if (pTVar8 == (TMPro_TMP_Sprite_array *)0x0) goto LAB_180613e50;
    uVar13 = (pSVar7->fields)._size;
    if (uVar13 < *(uint *)&pTVar8->max_length) {
      (pSVar7->fields)._size = uVar13 + 1;
      if (*(uint *)&pTVar8->max_length <= uVar13) goto LAB_180613e4a;
      pTVar8->m_Items[(int)uVar13] = (TMPro_TMP_Sprite_o *)item;
      thunk_FUN_180331db0(pTVar8->m_Items + (int)uVar13);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar7,(Il2CppObject *)item,
                 (MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
    }
    pMVar11 = 
    Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_Add__
    ;
    __this_00 = (__this->fields)._sprites;
    if (__this_00 !=
        (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o *)
        0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pRVar9 = (__this_00->fields)._items;
      if (pRVar9 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_array
                     *)0x0) {
        uVar13 = (__this_00->fields)._size;
        if (*(uint *)&pRVar9->max_length <= uVar13) {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)sprite,
                     (MethodInfo_13CF940 *)pMVar11->klass->rgctx_data[0xe].method);
          return;
        }
        (__this_00->fields)._size = uVar13 + 1;
        if (uVar13 < *(uint *)&pRVar9->max_length) {
          pRVar9->m_Items[(int)uVar13] =
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o *)
               sprite;
          if (_DAT_183459b48 != 0) {
            uVar13 = (uint)((ulonglong)(pRVar9->m_Items + (int)uVar13) >> 0xc);
            puVar2 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
            do {
              uVar5 = *puVar2;
              LOCK();
              uVar3 = *puVar2;
              if (uVar5 == uVar3) {
                *puVar2 = uVar5 | 1L << (uVar13 & 0x3f);
              }
              UNLOCK();
            } while (uVar5 != uVar3);
          }
          return;
        }
LAB_180613e4a:
        FUN_1802b5700();
        pcVar10 = (code *)swi(3);
        (*pcVar10)();
        return;
      }
    }
  }
LAB_180613e50:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  (*pcVar10)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public void Clear() { } | RVA 0x613F00 | VA 0x180613F00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__Clear
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  TMPro_TMP_SpriteAsset_o *pTVar3;
  System_Collections_Generic_List_TMP_Sprite__o *pSVar4;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o *pSVar5;
  code *pcVar6;
  
  if (DAT_183442d40 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_Clear__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Sprite>_Clear__);
    DAT_183442d40 = '\x01';
  }
  pTVar3 = (__this->fields)._spriteAsset;
  if ((pTVar3 != (TMPro_TMP_SpriteAsset_o *)0x0) &&
     (pSVar4 = (pTVar3->fields).spriteInfoList,
     pSVar4 != (System_Collections_Generic_List_TMP_Sprite__o *)0x0)) {
    iVar2 = (pSVar4->fields)._size;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar4->fields)._size = 0;
    if (0 < iVar2) {
      System_Array__Clear((System_Array_o *)(pSVar4->fields)._items,0,iVar2,(MethodInfo *)0x0);
    }
    pSVar5 = (__this->fields)._sprites;
    if (pSVar5 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
                   *)0x0) {
      iVar2 = (pSVar5->fields)._size;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
      (pSVar5->fields)._size = 0;
      if (0 < iVar2) {
        System_Array__Clear((System_Array_o *)(pSVar5->fields)._items,0,iVar2,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public bool Contains(string spriteName) { } | RVA 0x614080 | VA 0x180614080 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__Contains
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,System_String_o *spriteName,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  int64_t iVar6;
  int index;
  
  if (DAT_183442d41 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Item__
                 );
    DAT_183442d41 = '\x01';
  }
  pSVar2 = (__this->fields)._sprites;
  if (pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
                 *)0x0) {
LAB_180614133:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar5 = (*pcVar3)();
    return (bool)uVar5;
  }
  iVar1 = (pSVar2->fields)._size;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields)._sprites;
      if (((pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__o
                       *)0x0) ||
          (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar2,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0>_get_Item__
                             ), iVar6 == 0)) || (*(longlong *)(iVar6 + 0x10) == 0))
      goto LAB_180614133;
      bVar4 = System_String__Equals
                        (*(System_String_o **)(*(longlong *)(iVar6 + 0x10) + 0x38),spriteName,4,
                         (MethodInfo *)0x0);
      if (bVar4) {
        return true;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public void UpdateLookupTables() { } | RVA 0x6143A0 | VA 0x1806143A0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$UpdateLookupTables ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__UpdateLookupTables
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteAsset_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._spriteAsset;
  if (__this_00 != (TMPro_TMP_SpriteAsset_o *)0x0) {
    TMPro_TMP_SpriteAsset__UpdateLookupTables(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset :: public void Destroy() { } | RVA 0x6141E0 | VA 0x1806141E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0.TMPro_SpriteAsset$$Destroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset__Destroy
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteAsset_o *pTVar1;
  bool bVar2;
  
  if (DAT_183442d42 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d42 = '\x01';
  }
  pTVar1 = (__this->fields)._spriteAsset;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pTVar1 = (__this->fields)._spriteAsset;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy((UnityEngine_Object_o *)pTVar1,(MethodInfo *)0x0);
    (__this->fields)._spriteAsset = (TMPro_TMP_SpriteAsset_o *)0x0;
    thunk_FUN_180331db0(&__this->fields,0);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void .ctor() { } | RVA 0x612940 | VA 0x180612940 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_Sprite_o *__this_00;
  uint uVar4;
  
  if (DAT_183442d3b == '\0') {
    FUN_1802b54c0(&TMPro_TMP_Sprite_TypeInfo);
    DAT_183442d3b = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (TMPro_TMP_Sprite_o *)thunk_FUN_1802f0450(TMPro_TMP_Sprite_TypeInfo);
  Mathd___ctor__ICF1881((Mathd_o *)__this_00,(MethodInfo *)0x0);
  (__this->fields).spriteInfo = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public uint get_id() { } | RVA 0x6129F0 | VA 0x1806129F0 | Ghidra 函数: IdkykkkfBQChDFVijwXXDJFqlgNRA$$get_axisCount__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t IdkykkkfBQChDFVijwXXDJFqlgNRA__get_axisCount__ICF4
                  (IdkykkkfBQChDFVijwXXDJFqlgNRA_o *__this,MethodInfo *method)

{
  Rewired_Platforms_Custom_CustomPlatformUnifiedControllerSource_o *pRVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pRVar1 = (__this->fields).NiewOIuNTsiIPphCjuQbJPWRLKtu;
  if (pRVar1 != (Rewired_Platforms_Custom_CustomPlatformUnifiedControllerSource_o *)0x0) {
    return (pRVar1->fields).EMVSsULlHEGdPBTOynBsYZoXwlaoA;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_id(uint value) { } | RVA 0x612BB0 | VA 0x180612BB0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_id ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_id
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,uint32_t value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.id = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public float get_width() { } | RVA 0x612AF0 | VA 0x180612AF0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_width
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                 *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).super.width;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_width(float value) { } | RVA 0x612CF0 | VA 0x180612CF0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_width
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,float value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.width = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public float get_height() { } | RVA 0x6129D0 | VA 0x1806129D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_height
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                 *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).super.height;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_height(float value) { } | RVA 0x612B90 | VA 0x180612B90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_height
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,float value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.height = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public float get_xOffset() { } | RVA 0x612B30 | VA 0x180612B30 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_xOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_xOffset
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                 *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).super.xOffset;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_xOffset(float value) { } | RVA 0x612D30 | VA 0x180612D30 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_xOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_xOffset
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,float value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.xOffset = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public float get_yOffset() { } | RVA 0x612B50 | VA 0x180612B50 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_yOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_yOffset
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                 *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).super.yOffset;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_yOffset(float value) { } | RVA 0x612D50 | VA 0x180612D50 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_yOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_yOffset
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,float value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.yOffset = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public float get_xAdvance() { } | RVA 0x612B10 | VA 0x180612B10 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_xAdvance__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_xAdvance__ICF2
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                 *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).super.xAdvance;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_xAdvance(float value) { } | RVA 0x612D10 | VA 0x180612D10 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_xAdvance__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_xAdvance__ICF2
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,float value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.xAdvance = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public Vector2 get_position() { } | RVA 0x612A60 | VA 0x180612A60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_position ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_position
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o *__this,
          MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  UnityEngine_Vector2_Fields UVar3;
  UnityEngine_Vector2_o UVar4;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    UVar3.x = (pTVar1->fields).super.x;
    UVar3.y = (pTVar1->fields).super.y;
    return (UnityEngine_Vector2_o)UVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar4.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar4.fields;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_position(Vector2 value) { } | RVA 0x612C40 | VA 0x180612C40 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_position ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_position
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fStackX_8;
  float fStackX_c;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    fStackX_8 = value.fields.x;
    (pTVar1->fields).super.x = fStackX_8;
    fStackX_c = value.fields.y;
    (pTVar1->fields).super.y = fStackX_c;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public Vector2 get_pivot() { } | RVA 0x612A30 | VA 0x180612A30 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_pivot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_pivot
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o *__this,
          MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (UnityEngine_Vector2_o)(pTVar1->fields).pivot.fields;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar3.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar3.fields;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_pivot(Vector2 value) { } | RVA 0x612C00 | VA 0x180612C00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_pivot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_pivot
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fStackX_8;
  float fStackX_c;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    fStackX_8 = value.fields.x;
    fStackX_c = value.fields.y;
    (pTVar1->fields).pivot.fields.x = fStackX_8;
    (pTVar1->fields).pivot.fields.y = fStackX_c;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public float get_scale() { } | RVA 0x612A90 | VA 0x180612A90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_scale
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                 *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).super.scale;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  fVar3 = (float)(*pcVar2)();
  return fVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_scale(float value) { } | RVA 0x612C80 | VA 0x180612C80 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_scale
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,float value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).super.scale = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public string get_name() { } | RVA 0x612A10 | VA 0x180612A10 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_name ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_name
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o *__this,
          MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).name;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_name(string value) { } | RVA 0x612BD0 | VA 0x180612BD0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_name ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_name
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_Sprite_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields).spriteInfo;
  if (pTVar4 == (TMPro_TMP_Sprite_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).name = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).name >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public uint get_unicode() { } | RVA 0x612AD0 | VA 0x180612AD0 | Ghidra 函数: UnityEngine.InputForUI.InputManagerProvider$$get__eventModifiers__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_InputForUI_EventModifiers_o
UnityEngine_InputForUI_InputManagerProvider__get__eventModifiers__ICF3
          (UnityEngine_InputForUI_InputManagerProvider_o *__this,MethodInfo *method)

{
  UnityEngine_InputForUI_InputEventPartialProvider_o *pUVar1;
  code *pcVar2;
  UnityEngine_InputForUI_EventModifiers_Fields UVar3;
  
  pUVar1 = (__this->fields)._inputEventPartialProvider;
  if (pUVar1 != (UnityEngine_InputForUI_InputEventPartialProvider_o *)0x0) {
    return (UnityEngine_InputForUI_EventModifiers_Fields)
           (UnityEngine_InputForUI_EventModifiers_Fields)
           *(uint32_t *)((longlong)&pUVar1[1].fields._ev + 4);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar3._state = (*pcVar2)();
  return (UnityEngine_InputForUI_EventModifiers_Fields)
         (UnityEngine_InputForUI_EventModifiers_Fields)UVar3._state;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_unicode(uint value) { } | RVA 0x612CD0 | VA 0x180612CD0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_unicode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_unicode
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,uint32_t value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).unicode = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public int get_hashCode() { } | RVA 0x6129B0 | VA 0x1806129B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$get_hashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__get_hashCode
                  (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                   *__this,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    return (pTVar1->fields).hashCode;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_hashCode(int value) { } | RVA 0x612B70 | VA 0x180612B70 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_hashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_hashCode
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,int32_t value,MethodInfo *method)

{
  TMPro_TMP_Sprite_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields).spriteInfo;
  if (pTVar1 != (TMPro_TMP_Sprite_o *)0x0) {
    (pTVar1->fields).hashCode = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public Sprite get_sprite() { } | RVA 0x612AB0 | VA 0x180612AB0 | Ghidra 函数: System.Linq.Expressions.Interpreter.InterpretedFrame$$get_Name__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Linq_Expressions_Interpreter_InterpretedFrame__get_Name__ICF2
          (System_Linq_Expressions_Interpreter_InterpretedFrame_o *__this,MethodInfo *method)

{
  System_Linq_Expressions_Interpreter_Interpreter_o *pSVar1;
  code *pcVar2;
  System_String_o *pSVar3;
  
  pSVar1 = (__this->fields).Interpreter;
  if (pSVar1 != (System_Linq_Expressions_Interpreter_Interpreter_o *)0x0) {
    return (pSVar1->fields)._Name_k__BackingField;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0 :: public void set_sprite(Sprite value) { } | RVA 0x612CA0 | VA 0x180612CA0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_0_0$$set_sprite ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0__set_sprite
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_0_0_o
                *__this,UnityEngine_Sprite_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_Sprite_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields).spriteInfo;
  if (pTVar4 == (TMPro_TMP_Sprite_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).sprite = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).sprite >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public Glyph get_glyph() { } | RVA 0x614BB0 | VA 0x180614BB0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$get_glyph ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_TextCore_Glyph_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter__get_glyph
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
           *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteCharacter_o *pTVar1;
  code *pcVar2;
  UnityEngine_TextCore_Glyph_o *pUVar3;
  
  pTVar1 = (__this->fields)._source;
  if (pTVar1 != (TMPro_TMP_SpriteCharacter_o *)0x0) {
    return (pTVar1->fields).super.m_Glyph;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_TextCore_Glyph_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public void set_glyph(Glyph value) { } | RVA 0x614C30 | VA 0x180614C30 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$set_glyph ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter__set_glyph
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                *__this,UnityEngine_TextCore_Glyph_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_SpriteCharacter_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields)._source;
  if (pTVar4 == (TMPro_TMP_SpriteCharacter_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).super.m_Glyph = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).super.m_Glyph >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public uint get_unicode() { } | RVA 0x614BF0 | VA 0x180614BF0 | Ghidra 函数: IdkykkkfBQChDFVijwXXDJFqlgNRA$$get_buttonCount__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t IdkykkkfBQChDFVijwXXDJFqlgNRA__get_buttonCount__ICF2
                  (IdkykkkfBQChDFVijwXXDJFqlgNRA_o *__this,MethodInfo *method)

{
  Rewired_Platforms_Custom_CustomPlatformUnifiedControllerSource_o *pRVar1;
  code *pcVar2;
  int32_t iVar3;
  
  pRVar1 = (__this->fields).NiewOIuNTsiIPphCjuQbJPWRLKtu;
  if (pRVar1 != (Rewired_Platforms_Custom_CustomPlatformUnifiedControllerSource_o *)0x0) {
    return (pRVar1->fields).VWlrXJrjGLYTqYTZZrONJAgVEgef;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public void set_unicode(uint value) { } | RVA 0x614C90 | VA 0x180614C90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$set_unicode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter__set_unicode
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                *__this,uint32_t value,MethodInfo *method)

{
  TMPro_TMP_SpriteCharacter_o *pTVar1;
  code *pcVar2;
  uint32_t uVar3;
  
  pTVar1 = (__this->fields)._source;
  if (pTVar1 != (TMPro_TMP_SpriteCharacter_o *)0x0) {
    uVar3 = 0xfffe;
    if (value != 0) {
      uVar3 = value;
    }
    (pTVar1->fields).super.m_Unicode = uVar3;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public string get_name() { } | RVA 0x614BD0 | VA 0x180614BD0 | Ghidra 函数: System.Xml.XmlNodeReader$$get_NameTable__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Xml_XmlNameTable_o *
System_Xml_XmlNodeReader__get_NameTable__ICF2(System_Xml_XmlNodeReader_o *__this,MethodInfo *method)

{
  System_Xml_XmlNodeReaderNavigator_o *pSVar1;
  code *pcVar2;
  System_Xml_XmlNameTable_o *pSVar3;
  
  pSVar1 = (__this->fields).readerNav;
  if (pSVar1 != (System_Xml_XmlNodeReaderNavigator_o *)0x0) {
    return (pSVar1->fields).nameTable;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_Xml_XmlNameTable_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public void set_name(string value) { } | RVA 0x614C60 | VA 0x180614C60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$set_name ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter__set_name
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_SpriteCharacter_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields)._source;
  if (pTVar4 == (TMPro_TMP_SpriteCharacter_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).m_Name = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).m_Name >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public uint get_glyphIndex() { } | RVA 0x614B90 | VA 0x180614B90 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$get_glyphIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter__get_glyphIndex
                   (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                    *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteCharacter_o *pTVar1;
  code *pcVar2;
  uint32_t uVar3;
  
  pTVar1 = (__this->fields)._source;
  if (pTVar1 != (TMPro_TMP_SpriteCharacter_o *)0x0) {
    return (pTVar1->fields).super.m_GlyphIndex;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public void set_glyphIndex(uint value) { } | RVA 0x614C10 | VA 0x180614C10 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$set_glyphIndex ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter__set_glyphIndex
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                *__this,uint32_t value,MethodInfo *method)

{
  TMPro_TMP_SpriteCharacter_o *pTVar1;
  code *pcVar2;
  
  pTVar1 = (__this->fields)._source;
  if (pTVar1 != (TMPro_TMP_SpriteCharacter_o *)0x0) {
    (pTVar1->fields).super.m_GlyphIndex = value;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter :: public void .ctor() { } | RVA 0x614B20 | VA 0x180614B20 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteCharacter$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_SpriteCharacter_o *__this_00;
  uint uVar4;
  
  if (DAT_183442d49 == '\0') {
    FUN_1802b54c0(&TMPro_TMP_SpriteCharacter_TypeInfo);
    DAT_183442d49 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_00 = (TMPro_TMP_SpriteCharacter_o *)thunk_FUN_1802f0450(TMPro_TMP_SpriteCharacter_TypeInfo)
  ;
  TMPro_TMP_SpriteCharacter___ctor__ICF2(__this_00,(MethodInfo *)0x0);
  (__this->fields)._source = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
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

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph :: public Sprite get_sprite() { } | RVA 0x614DA0 | VA 0x180614DA0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph$$get_sprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph__get_sprite
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
           *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteGlyph_o *pTVar1;
  code *pcVar2;
  UnityEngine_Sprite_o *pUVar3;
  
  pTVar1 = (__this->fields)._source;
  if (pTVar1 != (TMPro_TMP_SpriteGlyph_o *)0x0) {
    return (pTVar1->fields).sprite;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Sprite_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph :: public void set_sprite(Sprite value) { } | RVA 0x614DC0 | VA 0x180614DC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph$$set_sprite ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph__set_sprite
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                *__this,UnityEngine_Sprite_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_SpriteGlyph_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields)._source;
  if (pTVar4 == (TMPro_TMP_SpriteGlyph_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).sprite = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).sprite >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph :: public void .ctor() { } | RVA 0x614D00 | VA 0x180614D00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                *__this,MethodInfo *method)

{
  MEC_Timing_o *__this_00;
  code *pcVar1;
  TMPro_TMP_SpriteGlyph_o *__this_01;
  
  if (DAT_183442d4a == '\0') {
    FUN_1802b54c0(&TMPro_TMP_SpriteGlyph_TypeInfo);
    DAT_183442d4a = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  __this_01 = (TMPro_TMP_SpriteGlyph_o *)thunk_FUN_1802f0450(TMPro_TMP_SpriteGlyph_TypeInfo);
  TMPro_TMP_SpriteGlyph___ctor__ICF2(__this_01,(MethodInfo *)0x0);
  (__this->fields)._source = __this_01;
  thunk_FUN_180331db0(&__this->fields);
  __this_00 = (MEC_Timing_o *)(__this->fields)._source;
  if (__this_00 != (MEC_Timing_o *)0x0) {
    UnityEngine_TextCore_Glyph__set_scale__ICF5
              ((UnityEngine_TextCore_Glyph_o *)__this_00,1.0,(MethodInfo *)0x0);
    MEC_Timing__set_currentCoroutine__ICF21(__this_00,(MEC_CoroutineHandle_o)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph :: private static void Initialize(Glyph glyph) { } | RVA 0x614CC0 | VA 0x180614CC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteGlyph$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph__Initialize
               (UnityEngine_TextCore_Glyph_o *glyph,MethodInfo *method)

{
  code *pcVar1;
  
  if (glyph != (UnityEngine_TextCore_Glyph_o *)0x0) {
    UnityEngine_TextCore_Glyph__set_scale__ICF5(glyph,1.0,(MethodInfo *)0x0);
    MEC_Timing__set_currentCoroutine__ICF21
              ((MEC_Timing_o *)glyph,(MEC_CoroutineHandle_o)0x0,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public int get_spriteCount() { } | RVA 0x614A00 | VA 0x180614A00 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$get_spriteCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__get_spriteCount
                  (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                   *__this,MethodInfo *method)

{
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o *pSVar1;
  code *pcVar2;
  int32_t iVar3;
  
  if (DAT_183442d4b == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Count__
                 );
    DAT_183442d4b = '\x01';
  }
  pSVar1 = (__this->fields)._sprites;
  if (pSVar1 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
                 *)0x0) {
    return (pSVar1->fields)._size;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar3 = (*pcVar2)();
  return iVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public Texture get_spriteSheet() { } | RVA 0x614AA0 | VA 0x180614AA0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$get_spriteSheet ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__get_spriteSheet
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
           *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteAsset_o *pTVar1;
  code *pcVar2;
  UnityEngine_Texture_o *pUVar3;
  
  pTVar1 = (__this->fields)._spriteAsset;
  if (pTVar1 != (TMPro_TMP_SpriteAsset_o *)0x0) {
    return (pTVar1->fields).spriteSheet;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pUVar3 = (UnityEngine_Texture_o *)(*pcVar2)();
  return pUVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public void set_spriteSheet(Texture value) { } | RVA 0x614AC0 | VA 0x180614AC0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$set_spriteSheet ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__set_spriteSheet
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,UnityEngine_Texture_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TMPro_TMP_SpriteAsset_o *pTVar4;
  code *pcVar5;
  uint uVar6;
  
  pTVar4 = (__this->fields)._spriteAsset;
  if (pTVar4 == (TMPro_TMP_SpriteAsset_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  (pTVar4->fields).spriteSheet = value;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(pTVar4->fields).spriteSheet >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public void .ctor() { } | RVA 0x6143C0 | VA 0x1806143C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  Il2CppType *handle;
  System_Collections_IList_c *pSVar5;
  bool bVar6;
  TMPro_TMP_SpriteAsset_o *pTVar7;
  System_Type_o *__this_00;
  Il2CppObject *pIVar8;
  System_Reflection_PropertyInfo_o *pSVar9;
  longlong lVar10;
  System_Collections_IList_o *pSVar11;
  longlong lVar12;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
  *__this_01;
  undefined8 uVar13;
  System_ArgumentNullException_o *pSVar14;
  System_String_o *pSVar15;
  uint uVar16;
  
  if (DAT_183442d4c == '\0') {
    FUN_1802b54c0(&System_Collections_IList_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>__ctor__
                 );
    FUN_1802b54c0(&
                  System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_TypeInfo
                 );
    FUN_1802b54c0(&Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
    FUN_1802b54c0(&TMPro_TMP_SpriteAsset_var);
    FUN_1802b54c0(&StringLiteral_13279);
    FUN_1802b54c0(&StringLiteral_9126);
    FUN_1802b54c0(&StringLiteral_14933);
    FUN_1802b54c0(&StringLiteral_9140);
    DAT_183442d4c = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pTVar7 = (TMPro_TMP_SpriteAsset_o *)
           UnityEngine_ScriptableObject__CreateInstance<object>
                     ((MethodInfo_9C7410 *)
                      Method_UnityEngine_ScriptableObject_CreateInstance<TMP_SpriteAsset>__);
  (__this->fields)._spriteAsset = pTVar7;
  thunk_FUN_180331db0(&(__this->fields)._spriteAsset,pTVar7);
  pTVar7 = (__this->fields)._spriteAsset;
  if (pTVar7 != (TMPro_TMP_SpriteAsset_o *)0x0) {
    UnityEngine_Object__set_hideFlags((UnityEngine_Object_o *)pTVar7,0x34,(MethodInfo *)0x0);
    handle = TMPro_TMP_SpriteAsset_var;
    if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    __this_00 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0)
    ;
    bVar6 = System_Object__Equals__ICF25
                      ((Il2CppObject *)__this_00,(Il2CppObject *)0x0,(MethodInfo *)0x0);
    if (bVar6) {
      uVar13 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
      pSVar14 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar13);
      pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_12693);
      System_ArgumentNullException___ctor(pSVar14,pSVar15,(MethodInfo *)0x0);
      uVar13 = thunk_FUN_1802c04e0(&
                                   Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__ctor__
                                  );
      FUN_1802b56d0(pSVar14,uVar13);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (__this_00 != (System_Type_o *)0x0) {
      pIVar8 = (Il2CppObject *)
               System_Type__GetProperty(__this_00,StringLiteral_14933,0x14,(MethodInfo *)0x0);
      bVar6 = System_Object__Equals__ICF7(pIVar8,(Il2CppObject *)0x0,(MethodInfo *)0x0);
      if (bVar6) {
        uVar13 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
        pSVar14 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar13);
        pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_14933);
        System_ArgumentNullException___ctor(pSVar14,pSVar15,(MethodInfo *)0x0);
        uVar13 = thunk_FUN_1802c04e0(&
                                     Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__ctor__
                                    );
        FUN_1802b56d0(pSVar14,uVar13);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      if (pIVar8 != (Il2CppObject *)0x0) {
        System_Reflection_PropertyInfo__SetValue
                  ((System_Reflection_PropertyInfo_o *)pIVar8,
                   (Il2CppObject *)(__this->fields)._spriteAsset,(Il2CppObject *)StringLiteral_13279
                   ,(MethodInfo *)0x0);
        pSVar9 = System_Type__GetProperty(__this_00,StringLiteral_9126,0x14,(MethodInfo *)0x0);
        (__this->fields)._spriteCharacterTable = pSVar9;
        thunk_FUN_180331db0(&__this->fields);
        bVar6 = System_Object__Equals__ICF7
                          ((Il2CppObject *)(__this->fields)._spriteCharacterTable,
                           (Il2CppObject *)0x0,(MethodInfo *)0x0);
        if (bVar6) {
          uVar13 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
          pSVar14 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar13);
          pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9126);
          System_ArgumentNullException___ctor(pSVar14,pSVar15,(MethodInfo *)0x0);
          uVar13 = thunk_FUN_1802c04e0(&
                                       Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__ctor__
                                      );
          FUN_1802b56d0(pSVar14,uVar13);
          pcVar4 = (code *)swi(3);
          (*pcVar4)();
          return;
        }
        pSVar9 = (__this->fields)._spriteCharacterTable;
        if (pSVar9 != (System_Reflection_PropertyInfo_o *)0x0) {
          pIVar8 = System_Reflection_PropertyInfo__GetValue
                             (pSVar9,(Il2CppObject *)(__this->fields)._spriteAsset,(MethodInfo *)0x0
                             );
          pSVar5 = System_Collections_IList_TypeInfo;
          lVar12 = 0;
          if (pIVar8 == (Il2CppObject *)0x0) {
            (__this->fields)._spriteCharacterTableList = (System_Collections_IList_o *)0x0;
            lVar10 = lVar12;
          }
          else {
            pSVar11 = (System_Collections_IList_o *)
                      thunk_FUN_1802ef2d0(pIVar8,System_Collections_IList_TypeInfo);
            if (pSVar11 == (System_Collections_IList_o *)0x0) {
              FUN_1802b4830(pIVar8,pSVar5);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            (__this->fields)._spriteCharacterTableList = pSVar11;
            pSVar5 = System_Collections_IList_TypeInfo;
            lVar10 = thunk_FUN_1802ef2d0(pIVar8,System_Collections_IList_TypeInfo);
            if (lVar10 == 0) {
              FUN_1802b4830(pIVar8,pSVar5);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
          }
          thunk_FUN_180331db0(&(__this->fields)._spriteCharacterTableList,lVar10);
          if ((__this->fields)._spriteCharacterTableList == (System_Collections_IList_o *)0x0) {
            uVar13 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
            pSVar14 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar13);
            pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9133);
            System_ArgumentNullException___ctor(pSVar14,pSVar15,(MethodInfo *)0x0);
            uVar13 = thunk_FUN_1802c04e0(&
                                         Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__ctor__
                                        );
            FUN_1802b56d0(pSVar14,uVar13);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pSVar9 = System_Type__GetProperty(__this_00,StringLiteral_9140,0x14,(MethodInfo *)0x0);
          (__this->fields)._spriteGlyphTable = pSVar9;
          thunk_FUN_180331db0(&(__this->fields)._spriteGlyphTable);
          bVar6 = System_Object__Equals__ICF7
                            ((Il2CppObject *)(__this->fields)._spriteGlyphTable,(Il2CppObject *)0x0,
                             (MethodInfo *)0x0);
          if (bVar6) {
            uVar13 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
            pSVar14 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar13);
            pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9140);
            System_ArgumentNullException___ctor(pSVar14,pSVar15,(MethodInfo *)0x0);
            uVar13 = thunk_FUN_1802c04e0(&
                                         Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__ctor__
                                        );
            FUN_1802b56d0(pSVar14,uVar13);
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pSVar9 = (__this->fields)._spriteGlyphTable;
          if (pSVar9 != (System_Reflection_PropertyInfo_o *)0x0) {
            pIVar8 = System_Reflection_PropertyInfo__GetValue
                               (pSVar9,(Il2CppObject *)(__this->fields)._spriteAsset,
                                (MethodInfo *)0x0);
            pSVar5 = System_Collections_IList_TypeInfo;
            if (pIVar8 == (Il2CppObject *)0x0) {
              (__this->fields)._spriteGlyphTableList = (System_Collections_IList_o *)0x0;
            }
            else {
              pSVar11 = (System_Collections_IList_o *)
                        thunk_FUN_1802ef2d0(pIVar8,System_Collections_IList_TypeInfo);
              if (pSVar11 == (System_Collections_IList_o *)0x0) {
                FUN_1802b4830(pIVar8,pSVar5);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              (__this->fields)._spriteGlyphTableList = pSVar11;
              pSVar5 = System_Collections_IList_TypeInfo;
              lVar12 = thunk_FUN_1802ef2d0(pIVar8,System_Collections_IList_TypeInfo);
              if (lVar12 == 0) {
                FUN_1802b4830(pIVar8,pSVar5);
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
            }
            thunk_FUN_180331db0(&(__this->fields)._spriteGlyphTableList,lVar12);
            if ((__this->fields)._spriteGlyphTableList == (System_Collections_IList_o *)0x0) {
              uVar13 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
              pSVar14 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar13);
              pSVar15 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_9147);
              System_ArgumentNullException___ctor(pSVar14,pSVar15,(MethodInfo *)0x0);
              uVar13 = thunk_FUN_1802c04e0(&
                                           Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__ctor__
                                          );
              FUN_1802b56d0(pSVar14,uVar13);
              pcVar4 = (code *)swi(3);
              (*pcVar4)();
              return;
            }
            __this_01 = (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
                         *)thunk_FUN_1802f0450(
                                              System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_TypeInfo
                                              );
            System_Collections_Generic_List<int>___ctor__ICF2
                      ((System_Collections_Generic_List_int__o *)__this_01,
                       (MethodInfo_1351510 *)
                       Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>__ctor__
                      );
            (__this->fields)._sprites = __this_01;
            if (_DAT_183459b48 != 0) {
              uVar16 = (uint)((ulonglong)&(__this->fields)._sprites >> 0xc);
              puVar1 = (ulonglong *)((ulonglong)((uVar16 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
              do {
                uVar3 = *puVar1;
                LOCK();
                uVar2 = *puVar1;
                if (uVar3 == uVar2) {
                  *puVar1 = uVar3 | 1L << (uVar16 & 0x3f);
                }
                UNLOCK();
              } while (uVar3 != uVar2);
            }
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public TMP_SpriteAsset GetSpriteAsset() { } | RVA 0x5C9CA0 | VA 0x1805C9CA0 | Ghidra 函数: PartSys$$GetShape__ICF177 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_ShapeModule_o
PartSys__GetShape__ICF177(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_ShapeModule_o)
         (UnityEngine_ParticleSystem_ShapeModule_Fields)
         (__this->fields)._shape.fields.m_ParticleSystem;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public UnityUITextMeshProGlyphHelper.ITMProSprite GetSprite(int index) { } | RVA 0x614280 | VA 0x180614280 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$GetSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__GetSprite
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
           *__this,int32_t index,MethodInfo *method)

{
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
  *__this_00;
  code *pcVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *pRVar2;
  
  if (DAT_183442d4d == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Item__
                 );
    DAT_183442d4d = '\x01';
  }
  __this_00 = (__this->fields)._sprites;
  if (__this_00 !=
      (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o *)
      0x0) {
    if ((uint)index < (uint)(__this_00->fields)._size) {
      pRVar2 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_00,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Item__
                         );
      return pRVar2;
    }
    return (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)0x0;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pRVar2 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)(*pcVar1)();
  return pRVar2;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public void AddSprite(UnityUITextMeshProGlyphHelper.ITMProSprite sprite) { } | RVA 0x613A40 | VA 0x180613A40 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$AddSprite ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__AddSprite
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *sprite,
               MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  byte bVar4;
  ulonglong uVar5;
  System_Guid_GuidResult_o *__this_00;
  longlong lVar6;
  System_Collections_IList_o *pSVar7;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
  *__this_01;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_array *pRVar8;
  code *pcVar9;
  MethodInfo *pMVar10;
  int32_t canThrow;
  undefined8 uVar11;
  System_ArgumentException_o *__this_02;
  uint uVar12;
  
  if (DAT_183442d4e == '\0') {
    FUN_1802b54c0(&System_Collections_ICollection_TypeInfo);
    FUN_1802b54c0(&System_Collections_IList_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_Add__
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo
                 );
    DAT_183442d4e = '\x01';
  }
  if (sprite != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_o *)0x0) {
    bVar4 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo->
            _2).naturalAligment;
    if ((bVar4 <= (sprite->klass->_2).naturalAligment) &&
       ((sprite->klass->_2).typeHierarchy[(ulonglong)bVar4 - 1] ==
        (Il2CppClass *)
        Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo)) {
      if ((__this->fields)._spriteCharacterTableList != (System_Collections_IList_o *)0x0) {
        canThrow = FUN_180001de0(1,System_Collections_ICollection_TypeInfo);
        if ((sprite[1].klass !=
             (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_c *)0x0) &&
           (__this_00 = (System_Guid_GuidResult_o *)((sprite[1].klass)->_1).name,
           __this_00 != (System_Guid_GuidResult_o *)0x0)) {
          System_Guid_GuidResult__Init__ICF101(__this_00,canThrow,(MethodInfo *)0x0);
          if ((sprite[1].monitor != (void *)0x0) &&
             (lVar6 = *(longlong *)((longlong)sprite[1].monitor + 0x10), lVar6 != 0)) {
            *(int32_t *)(lVar6 + 0x28) = canThrow;
            if ((sprite[1].monitor != (void *)0x0) &&
               (pSVar7 = (__this->fields)._spriteCharacterTableList,
               pSVar7 != (System_Collections_IList_o *)0x0)) {
              FUN_180002400(2,System_Collections_IList_TypeInfo,pSVar7,
                            *(undefined8 *)((longlong)sprite[1].monitor + 0x10));
              if ((sprite[1].klass !=
                   (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_ITMProSprite_c *)0x0) &&
                 (pSVar7 = (__this->fields)._spriteGlyphTableList,
                 pSVar7 != (System_Collections_IList_o *)0x0)) {
                FUN_180002400(2,System_Collections_IList_TypeInfo,pSVar7,
                              ((sprite[1].klass)->_1).name);
                pMVar10 = 
                Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_Add__
                ;
                __this_01 = (__this->fields)._sprites;
                if (__this_01 !=
                    (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
                     *)0x0) {
                  piVar1 = &(__this_01->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pRVar8 = (__this_01->fields)._items;
                  if (pRVar8 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_array
                                 *)0x0) {
                    uVar12 = (__this_01->fields)._size;
                    if (*(uint *)&pRVar8->max_length <= uVar12) {
                      System_Collections_Generic_List<object>__AddWithResize
                                ((System_Collections_Generic_List_object__o *)__this_01,
                                 (Il2CppObject *)sprite,
                                 (MethodInfo_13CF940 *)pMVar10->klass->rgctx_data[0xe].method);
                      return;
                    }
                    (__this_01->fields)._size = uVar12 + 1;
                    if (*(uint *)&pRVar8->max_length <= uVar12) {
                      FUN_1802b5700();
                      pcVar9 = (code *)swi(3);
                      (*pcVar9)();
                      return;
                    }
                    pRVar8->m_Items[(int)uVar12] =
                         (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                          *)sprite;
                    if (_DAT_183459b48 != 0) {
                      uVar12 = (uint)((ulonglong)(pRVar8->m_Items + (int)uVar12) >> 0xc);
                      puVar2 = (ulonglong *)
                               ((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                      do {
                        uVar5 = *puVar2;
                        LOCK();
                        uVar3 = *puVar2;
                        if (uVar5 == uVar3) {
                          *puVar2 = uVar5 | 1L << (uVar12 & 0x3f);
                        }
                        UNLOCK();
                      } while (uVar5 != uVar3);
                    }
                    return;
                  }
                }
              }
            }
          }
        }
      }
      FUN_1802b5710();
      pcVar9 = (code *)swi(3);
      (*pcVar9)();
      return;
    }
  }
  uVar11 = thunk_FUN_1802c04e0(&System_ArgumentException_TypeInfo);
  __this_02 = (System_ArgumentException_o *)thunk_FUN_1802f0450(uVar11);
  System_ArgumentException___ctor(__this_02,(MethodInfo *)0x0);
  uVar11 = thunk_FUN_1802c04e0(&
                               Method_Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_AddSprite__
                              );
  FUN_1802b56d0(__this_02,uVar11);
  pcVar9 = (code *)swi(3);
  (*pcVar9)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public void Clear() { } | RVA 0x613E60 | VA 0x180613E60 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__Clear
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o *pSVar2;
  code *pcVar3;
  
  if (DAT_183442d4f == '\0') {
    FUN_1802b54c0(&System_Collections_IList_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_Clear__
                 );
    DAT_183442d4f = '\x01';
  }
  if ((__this->fields)._spriteCharacterTableList != (System_Collections_IList_o *)0x0) {
    FUN_180001de0(4,System_Collections_IList_TypeInfo);
    if ((__this->fields)._spriteGlyphTableList != (System_Collections_IList_o *)0x0) {
      FUN_180001de0(4);
      pSVar2 = (__this->fields)._sprites;
      if (pSVar2 != (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
                     *)0x0) {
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
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public bool Contains(string spriteName) { } | RVA 0x613FB0 | VA 0x180613FB0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__Contains
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,System_String_o *spriteName,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o *pSVar2;
  longlong lVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  int64_t iVar7;
  int index;
  
  if (DAT_183442d50 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Item__
                 );
    DAT_183442d50 = '\x01';
  }
  pSVar2 = (__this->fields)._sprites;
  if (pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
                 *)0x0) {
LAB_18061406c:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar6 = (*pcVar4)();
    return (bool)uVar6;
  }
  iVar1 = (pSVar2->fields)._size;
  index = 0;
  if (0 < iVar1) {
    do {
      pSVar2 = (__this->fields)._sprites;
      if ((((pSVar2 == (System_Collections_Generic_List_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__o
                        *)0x0) ||
           (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0>_get_Item__
                              ), iVar7 == 0)) || (*(longlong *)(iVar7 + 0x18) == 0)) ||
         (lVar3 = *(longlong *)(*(longlong *)(iVar7 + 0x18) + 0x10), lVar3 == 0))
      goto LAB_18061406c;
      bVar5 = System_String__Equals
                        (*(System_String_o **)(lVar3 + 0x30),spriteName,4,(MethodInfo *)0x0);
      if (bVar5) {
        return true;
      }
      index = index + 1;
    } while (index < iVar1);
  }
  return false;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public void UpdateLookupTables() { } | RVA 0x614380 | VA 0x180614380 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$UpdateLookupTables ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__UpdateLookupTables
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteAsset_o *__this_00;
  code *pcVar1;
  
  __this_00 = (__this->fields)._spriteAsset;
  if (__this_00 != (TMPro_TMP_SpriteAsset_o *)0x0) {
    TMPro_TMP_SpriteAsset__UpdateLookupTables(__this_00,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset :: public void Destroy() { } | RVA 0x614140 | VA 0x180614140 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0.TMPro_SpriteAsset$$Destroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset__Destroy
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
                *__this,MethodInfo *method)

{
  TMPro_TMP_SpriteAsset_o *pTVar1;
  bool bVar2;
  
  if (DAT_183442d51 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442d51 = '\x01';
  }
  pTVar1 = (__this->fields)._spriteAsset;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    pTVar1 = (__this->fields)._spriteAsset;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy((UnityEngine_Object_o *)pTVar1,(MethodInfo *)0x0);
    (__this->fields)._spriteAsset = (TMPro_TMP_SpriteAsset_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields)._spriteAsset,0);
  }
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void .ctor() { } | RVA 0x612EA0 | VA 0x180612EA0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0___ctor
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  MEC_Timing_o *__this_00;
  code *pcVar4;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar5;
  TMPro_TMP_SpriteGlyph_o *__this_01;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar6;
  TMPro_TMP_SpriteCharacter_o *pTVar7;
  uint uVar8;
  
  if (DAT_183442d43 == '\0') {
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_TypeInfo
                 );
    DAT_183442d43 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pRVar5 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
            *)thunk_FUN_1802f0450(
                                 Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_TypeInfo
                                 );
  if (DAT_183442d4a == '\0') {
    FUN_1802b54c0(&TMPro_TMP_SpriteGlyph_TypeInfo);
    DAT_183442d4a = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)pRVar5,(MethodInfo *)0x0);
  __this_01 = (TMPro_TMP_SpriteGlyph_o *)thunk_FUN_1802f0450(TMPro_TMP_SpriteGlyph_TypeInfo);
  TMPro_TMP_SpriteGlyph___ctor__ICF2(__this_01,(MethodInfo *)0x0);
  (pRVar5->fields)._source = __this_01;
  thunk_FUN_180331db0(&pRVar5->fields);
  __this_00 = (MEC_Timing_o *)(pRVar5->fields)._source;
  if (__this_00 != (MEC_Timing_o *)0x0) {
    UnityEngine_TextCore_Glyph__set_scale__ICF5
              ((UnityEngine_TextCore_Glyph_o *)__this_00,1.0,(MethodInfo *)0x0);
    MEC_Timing__set_currentCoroutine__ICF21(__this_00,(MEC_CoroutineHandle_o)0x0,(MethodInfo *)0x0);
    (__this->fields)._spriteGlyph = pRVar5;
    thunk_FUN_180331db0(&__this->fields);
    pRVar6 = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
              *)thunk_FUN_1802f0450(
                                   Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_TypeInfo
                                   );
    if (DAT_183442d49 == '\0') {
      FUN_1802b54c0(&TMPro_TMP_SpriteCharacter_TypeInfo);
      DAT_183442d49 = '\x01';
    }
    Mathk__Log__ICF1633((Il2CppObject *)pRVar6,(MethodInfo *)0x0);
    pTVar7 = (TMPro_TMP_SpriteCharacter_o *)thunk_FUN_1802f0450(TMPro_TMP_SpriteCharacter_TypeInfo);
    TMPro_TMP_SpriteCharacter___ctor__ICF2(pTVar7,(MethodInfo *)0x0);
    (pRVar6->fields)._source = pTVar7;
    thunk_FUN_180331db0(&pRVar6->fields,pTVar7);
    (__this->fields)._spriteCharacter = pRVar6;
    thunk_FUN_180331db0(&(__this->fields)._spriteCharacter,pRVar6);
    pRVar5 = (__this->fields)._spriteGlyph;
    if (((pRVar5 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                     *)0x0) &&
        (pRVar6 = (__this->fields)._spriteCharacter,
        pRVar6 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                   *)0x0)) &&
       (pTVar7 = (pRVar6->fields)._source, pTVar7 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
      (pTVar7->fields).super.m_Glyph = (UnityEngine_TextCore_Glyph_o *)(pRVar5->fields)._source;
      if (_DAT_183459b48 != 0) {
        uVar8 = (uint)((ulonglong)&(pTVar7->fields).super.m_Glyph >> 0xc);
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
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public uint get_id() { } | RVA 0x613090 | VA 0x180613090 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_id ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_id
                   (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                    *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *__this_00;
  code *pcVar2;
  uint32_t uVar3;
  
  pRVar1 = (__this->fields)._spriteGlyph;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (__this_00 = (pRVar1->fields)._source, __this_00 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    uVar3 = UnityEngine_TextCore_Glyph__get_index__ICF9
                      ((UnityEngine_TextCore_Glyph_o *)__this_00,(MethodInfo *)0x0);
    return uVar3;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_id(uint value) { } | RVA 0x613520 | VA 0x180613520 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_id ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_id
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,uint32_t value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *__this_00;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar2;
  TMPro_TMP_SpriteCharacter_o *pTVar3;
  code *pcVar4;
  
  pRVar1 = (__this->fields)._spriteGlyph;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (__this_00 = (pRVar1->fields)._source, __this_00 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    System_Guid_GuidResult__Init__ICF101
              ((System_Guid_GuidResult_o *)__this_00,value,(MethodInfo *)0x0);
    pRVar2 = (__this->fields)._spriteCharacter;
    if ((pRVar2 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                    *)0x0) &&
       (pTVar3 = (pRVar2->fields)._source, pTVar3 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
      (pTVar3->fields).super.m_GlyphIndex = value;
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public float get_width() { } | RVA 0x613250 | VA 0x180613250 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_width
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                 *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  code *pcVar2;
  UnityEngine_Rect_Fields *pUVar3;
  float fVar4;
  UnityEngine_Rect_Fields UStack_38;
  float fStack_28;
  UnityEngine_TextCore_GlyphMetrics_o UStack_20;
  
  fStack_28 = 0.0;
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_38 = (UnityEngine_Rect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (method = (MethodInfo *)(pRVar1->fields)._source, method != (MethodInfo *)0x0)) {
    pUVar3 = (UnityEngine_Rect_Fields *)
             UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_20,(UnityEngine_TextCore_Glyph_o *)method,(MethodInfo *)0x0);
    UStack_38 = *pUVar3;
    fStack_28 = pUVar3[1].m_XMin;
    fVar4 = UnityEngine_Rect__get_x__ICF11((UnityEngine_Rect_o *)&UStack_38,(MethodInfo *)0x0);
    return fVar4;
  }
  FUN_1802b5710(0,method);
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_width(float value) { } | RVA 0x613710 | VA 0x180613710 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_width ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_width
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,float value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_TextCore_GlyphMetrics_o *pUVar4;
  UnityEngine_TextCore_GlyphRect_Fields *pUVar5;
  UnityEngine_TextCore_GlyphRect_Fields UStack_68;
  UnityEngine_TextCore_GlyphMetrics_o UStack_58;
  UnityEngine_Rect_o UStack_38;
  float fStack_28;
  
  if (DAT_183442d44 == '\0') {
    FUN_1802b54c0(&UnityEngine_TextCore_GlyphRect_TypeInfo);
    DAT_183442d44 = '\x01';
  }
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_68 = (UnityEngine_TextCore_GlyphRect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_58,(UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0);
    fStack_28 = (pUVar4->fields).m_HorizontalAdvance;
    UStack_38.fields.m_XMin = (pUVar4->fields).m_Width;
    UStack_38.fields.m_YMin = (pUVar4->fields).m_Height;
    UStack_38.fields.m_Width = (pUVar4->fields).m_HorizontalBearingX;
    UStack_38.fields.m_Height = (pUVar4->fields).m_HorizontalBearingY;
    UnityEngine_Rect__set_x__ICF20(&UStack_38,value,(MethodInfo *)0x0);
    pRVar1 = (__this->fields)._spriteGlyph;
    if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                    *)0x0) &&
       (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
      UStack_58.fields.m_HorizontalAdvance = fStack_28;
      UStack_58.fields.m_Width = UStack_38.fields.m_XMin;
      UStack_58.fields.m_Height = UStack_38.fields.m_YMin;
      UStack_58.fields.m_HorizontalBearingX = UStack_38.fields.m_Width;
      UStack_58.fields.m_HorizontalBearingY = UStack_38.fields.m_Height;
      UnityEngine_TextCore_Glyph__set_metrics
                ((UnityEngine_TextCore_Glyph_o *)pTVar2,&UStack_58,(MethodInfo *)0x0);
      pRVar1 = (__this->fields)._spriteGlyph;
      if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                      *)0x0) &&
         (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
        pUVar5 = &UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                            ((UnityEngine_TextCore_GlyphRect_o *)&UStack_58,
                             (UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0)->fields;
        UStack_68 = *pUVar5;
        if (*(int *)&(UnityEngine_TextCore_GlyphRect_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Vector3Int__set_z__ICF28
                  ((UnityEngine_Vector3Int_o *)&UStack_68,(int)value,(MethodInfo *)0x0);
        pRVar1 = (__this->fields)._spriteGlyph;
        if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                        *)0x0) &&
           (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
          UStack_58.fields.m_Width = (float)UStack_68.m_X;
          UStack_58.fields.m_Height = (float)UStack_68.m_Y;
          UStack_58.fields.m_HorizontalBearingX = (float)UStack_68.m_Width;
          UStack_58.fields.m_HorizontalBearingY = (float)UStack_68.m_Height;
          UnityEngine_TextCore_Glyph__set_glyphRect__ICF8
                    ((UnityEngine_TextCore_Glyph_o *)pTVar2,
                     (UnityEngine_TextCore_GlyphRect_o *)&UStack_58,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public float get_height() { } | RVA 0x613030 | VA 0x180613030 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_height
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                 *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  code *pcVar2;
  UnityEngine_Rect_Fields *pUVar3;
  float fVar4;
  UnityEngine_Rect_Fields UStack_38;
  float fStack_28;
  UnityEngine_TextCore_GlyphMetrics_o UStack_20;
  
  fStack_28 = 0.0;
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_38 = (UnityEngine_Rect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (method = (MethodInfo *)(pRVar1->fields)._source, method != (MethodInfo *)0x0)) {
    pUVar3 = (UnityEngine_Rect_Fields *)
             UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_20,(UnityEngine_TextCore_Glyph_o *)method,(MethodInfo *)0x0);
    UStack_38 = *pUVar3;
    fStack_28 = pUVar3[1].m_XMin;
    fVar4 = UnityEngine_Rect__get_y__ICF11((UnityEngine_Rect_o *)&UStack_38,(MethodInfo *)0x0);
    return fVar4;
  }
  FUN_1802b5710(0,method);
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_height(float value) { } | RVA 0x6133D0 | VA 0x1806133D0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_height ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_height
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,float value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_TextCore_GlyphMetrics_o *pUVar4;
  UnityEngine_TextCore_GlyphRect_Fields *pUVar5;
  UnityEngine_TextCore_GlyphRect_Fields UStack_68;
  UnityEngine_TextCore_GlyphMetrics_o UStack_58;
  UnityEngine_Rect_o UStack_38;
  float fStack_28;
  
  if (DAT_183442d45 == '\0') {
    FUN_1802b54c0(&UnityEngine_TextCore_GlyphRect_TypeInfo);
    DAT_183442d45 = '\x01';
  }
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_68 = (UnityEngine_TextCore_GlyphRect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_58,(UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0);
    fStack_28 = (pUVar4->fields).m_HorizontalAdvance;
    UStack_38.fields.m_XMin = (pUVar4->fields).m_Width;
    UStack_38.fields.m_YMin = (pUVar4->fields).m_Height;
    UStack_38.fields.m_Width = (pUVar4->fields).m_HorizontalBearingX;
    UStack_38.fields.m_Height = (pUVar4->fields).m_HorizontalBearingY;
    UnityEngine_Rect__set_y__ICF15(&UStack_38,value,(MethodInfo *)0x0);
    pRVar1 = (__this->fields)._spriteGlyph;
    if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                    *)0x0) &&
       (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
      UStack_58.fields.m_HorizontalAdvance = fStack_28;
      UStack_58.fields.m_Width = UStack_38.fields.m_XMin;
      UStack_58.fields.m_Height = UStack_38.fields.m_YMin;
      UStack_58.fields.m_HorizontalBearingX = UStack_38.fields.m_Width;
      UStack_58.fields.m_HorizontalBearingY = UStack_38.fields.m_Height;
      UnityEngine_TextCore_Glyph__set_metrics
                ((UnityEngine_TextCore_Glyph_o *)pTVar2,&UStack_58,(MethodInfo *)0x0);
      pRVar1 = (__this->fields)._spriteGlyph;
      if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                      *)0x0) &&
         (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
        pUVar5 = &UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                            ((UnityEngine_TextCore_GlyphRect_o *)&UStack_58,
                             (UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0)->fields;
        UStack_68 = *pUVar5;
        if (*(int *)&(UnityEngine_TextCore_GlyphRect_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        System_Decimal_DecCalc__set_Mid__ICF17
                  ((System_Decimal_DecCalc_o *)&UStack_68,(int)value,(MethodInfo *)0x0);
        pRVar1 = (__this->fields)._spriteGlyph;
        if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                        *)0x0) &&
           (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
          UStack_58.fields.m_Width = (float)UStack_68.m_X;
          UStack_58.fields.m_Height = (float)UStack_68.m_Y;
          UStack_58.fields.m_HorizontalBearingX = (float)UStack_68.m_Width;
          UStack_58.fields.m_HorizontalBearingY = (float)UStack_68.m_Height;
          UnityEngine_TextCore_Glyph__set_glyphRect__ICF8
                    ((UnityEngine_TextCore_Glyph_o *)pTVar2,
                     (UnityEngine_TextCore_GlyphRect_o *)&UStack_58,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public float get_xOffset() { } | RVA 0x613310 | VA 0x180613310 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_xOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_xOffset
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                 *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  code *pcVar2;
  UnityEngine_Rect_Fields *pUVar3;
  float fVar4;
  UnityEngine_Rect_Fields UStack_38;
  float fStack_28;
  UnityEngine_TextCore_GlyphMetrics_o UStack_20;
  
  fStack_28 = 0.0;
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_38 = (UnityEngine_Rect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (method = (MethodInfo *)(pRVar1->fields)._source, method != (MethodInfo *)0x0)) {
    pUVar3 = (UnityEngine_Rect_Fields *)
             UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_20,(UnityEngine_TextCore_Glyph_o *)method,(MethodInfo *)0x0);
    UStack_38 = *pUVar3;
    fStack_28 = pUVar3[1].m_XMin;
    fVar4 = UnityEngine_Rect__get_width__ICF7((UnityEngine_Rect_o *)&UStack_38,(MethodInfo *)0x0);
    return fVar4;
  }
  FUN_1802b5710(0,method);
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_xOffset(float value) { } | RVA 0x613900 | VA 0x180613900 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_xOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_xOffset
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,float value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_TextCore_GlyphMetrics_o *pUVar4;
  TMPro_TMP_Offset_o TStack_58;
  float fStack_48;
  UnityEngine_TextCore_GlyphMetrics_o aUStack_38 [2];
  
  pRVar1 = (__this->fields)._spriteGlyph;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (aUStack_38,(UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0);
    fStack_48 = (pUVar4->fields).m_HorizontalAdvance;
    TStack_58.fields.m_Left = (pUVar4->fields).m_Width;
    TStack_58.fields.m_Right = (pUVar4->fields).m_Height;
    TStack_58.fields.m_Top = (pUVar4->fields).m_HorizontalBearingX;
    TStack_58.fields.m_Bottom = (pUVar4->fields).m_HorizontalBearingY;
    TMPro_TMP_Offset__set_top__ICF11(&TStack_58,value,(MethodInfo *)0x0);
    pRVar1 = (__this->fields)._spriteGlyph;
    if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                    *)0x0) &&
       (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
      aUStack_38[0].fields.m_HorizontalAdvance = fStack_48;
      aUStack_38[0].fields.m_Width = TStack_58.fields.m_Left;
      aUStack_38[0].fields.m_Height = TStack_58.fields.m_Right;
      aUStack_38[0].fields.m_HorizontalBearingX = TStack_58.fields.m_Top;
      aUStack_38[0].fields.m_HorizontalBearingY = TStack_58.fields.m_Bottom;
      UnityEngine_TextCore_Glyph__set_metrics
                ((UnityEngine_TextCore_Glyph_o *)pTVar2,aUStack_38,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public float get_yOffset() { } | RVA 0x613370 | VA 0x180613370 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_yOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_yOffset
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                 *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  code *pcVar2;
  UnityEngine_Rect_Fields *pUVar3;
  float fVar4;
  UnityEngine_Rect_Fields UStack_38;
  float fStack_28;
  UnityEngine_TextCore_GlyphMetrics_o UStack_20;
  
  fStack_28 = 0.0;
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_38 = (UnityEngine_Rect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (method = (MethodInfo *)(pRVar1->fields)._source, method != (MethodInfo *)0x0)) {
    pUVar3 = (UnityEngine_Rect_Fields *)
             UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_20,(UnityEngine_TextCore_Glyph_o *)method,(MethodInfo *)0x0);
    UStack_38 = *pUVar3;
    fStack_28 = pUVar3[1].m_XMin;
    fVar4 = UnityEngine_Rect__get_height__ICF7((UnityEngine_Rect_o *)&UStack_38,(MethodInfo *)0x0);
    return fVar4;
  }
  FUN_1802b5710(0,method);
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_yOffset(float value) { } | RVA 0x6139A0 | VA 0x1806139A0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_yOffset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_yOffset
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,float value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_TextCore_GlyphMetrics_o *pUVar4;
  TMPro_TMP_Offset_o TStack_58;
  float fStack_48;
  UnityEngine_TextCore_GlyphMetrics_o aUStack_38 [2];
  
  pRVar1 = (__this->fields)._spriteGlyph;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (aUStack_38,(UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0);
    fStack_48 = (pUVar4->fields).m_HorizontalAdvance;
    TStack_58.fields.m_Left = (pUVar4->fields).m_Width;
    TStack_58.fields.m_Right = (pUVar4->fields).m_Height;
    TStack_58.fields.m_Top = (pUVar4->fields).m_HorizontalBearingX;
    TStack_58.fields.m_Bottom = (pUVar4->fields).m_HorizontalBearingY;
    TMPro_TMP_Offset__set_bottom__ICF10(&TStack_58,value,(MethodInfo *)0x0);
    pRVar1 = (__this->fields)._spriteGlyph;
    if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                    *)0x0) &&
       (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
      aUStack_38[0].fields.m_HorizontalAdvance = fStack_48;
      aUStack_38[0].fields.m_Width = TStack_58.fields.m_Left;
      aUStack_38[0].fields.m_Height = TStack_58.fields.m_Right;
      aUStack_38[0].fields.m_HorizontalBearingX = TStack_58.fields.m_Top;
      aUStack_38[0].fields.m_HorizontalBearingY = TStack_58.fields.m_Bottom;
      UnityEngine_TextCore_Glyph__set_metrics
                ((UnityEngine_TextCore_Glyph_o *)pTVar2,aUStack_38,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public float get_xAdvance() { } | RVA 0x6132B0 | VA 0x1806132B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_xAdvance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_xAdvance
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                 *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  code *pcVar2;
  UnityEngine_TextCore_GlyphMetrics_o *pUVar3;
  float fVar4;
  undefined auStack_38 [16];
  float fStack_28;
  UnityEngine_TextCore_GlyphMetrics_o UStack_20;
  
  fStack_28 = 0.0;
  pRVar1 = (__this->fields)._spriteGlyph;
  auStack_38 = ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (method = (MethodInfo *)(pRVar1->fields)._source, method != (MethodInfo *)0x0)) {
    pUVar3 = UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (&UStack_20,(UnityEngine_TextCore_Glyph_o *)method,(MethodInfo *)0x0);
    auStack_38._0_4_ = (pUVar3->fields).m_Width;
    auStack_38._4_4_ = (pUVar3->fields).m_Height;
    auStack_38._8_4_ = (pUVar3->fields).m_HorizontalBearingX;
    auStack_38._12_4_ = (pUVar3->fields).m_HorizontalBearingY;
    fStack_28 = (pUVar3->fields).m_HorizontalAdvance;
    fVar4 = UnityEngine_TextCore_GlyphMetrics__get_horizontalAdvance
                      ((UnityEngine_TextCore_GlyphMetrics_o *)auStack_38,(MethodInfo *)0x0);
    return fVar4;
  }
  FUN_1802b5710(0,method);
  pcVar2 = (code *)swi(3);
  fVar4 = (float)(*pcVar2)();
  return fVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_xAdvance(float value) { } | RVA 0x613860 | VA 0x180613860 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_xAdvance ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_xAdvance
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,float value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_TextCore_GlyphMetrics_o *pUVar4;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  UnityEngine_TextCore_GlyphMetrics_o aUStack_38 [2];
  
  pRVar1 = (__this->fields)._spriteGlyph;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = UnityEngine_TextCore_Glyph__get_metrics__ICF3
                       (aUStack_38,(UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0);
    fStack_48 = (pUVar4->fields).m_HorizontalAdvance;
    fStack_58 = (pUVar4->fields).m_Width;
    fStack_54 = (pUVar4->fields).m_Height;
    fStack_50 = (pUVar4->fields).m_HorizontalBearingX;
    fStack_4c = (pUVar4->fields).m_HorizontalBearingY;
    TMPro_FloatTween__set_duration__ICF11((TMPro_FloatTween_o *)&fStack_58,value,(MethodInfo *)0x0);
    pRVar1 = (__this->fields)._spriteGlyph;
    if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                    *)0x0) &&
       (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
      aUStack_38[0].fields.m_HorizontalAdvance = fStack_48;
      aUStack_38[0].fields.m_Width = fStack_58;
      aUStack_38[0].fields.m_Height = fStack_54;
      aUStack_38[0].fields.m_HorizontalBearingX = fStack_50;
      aUStack_38[0].fields.m_HorizontalBearingY = fStack_4c;
      UnityEngine_TextCore_Glyph__set_metrics
                ((UnityEngine_TextCore_Glyph_o *)pTVar2,aUStack_38,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public Vector2 get_position() { } | RVA 0x613100 | VA 0x180613100 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_position ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_position
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o *__this,
          MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *__this_00;
  code *pcVar2;
  int32_t iVar3;
  UnityEngine_TextCore_GlyphRect_Fields *pUVar4;
  UnityEngine_Vector2_o UVar5;
  UnityEngine_Vector2_Fields UVar6;
  UnityEngine_TextCore_GlyphRect_Fields UStack_38;
  UnityEngine_TextCore_GlyphRect_o aUStack_28 [2];
  
  if (DAT_183442d46 == '\0') {
    FUN_1802b54c0(&UnityEngine_TextCore_GlyphRect_TypeInfo);
    DAT_183442d46 = '\x01';
  }
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_38 = (UnityEngine_TextCore_GlyphRect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (__this_00 = (pRVar1->fields)._source, __this_00 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = &UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                        (aUStack_28,(UnityEngine_TextCore_Glyph_o *)__this_00,(MethodInfo *)0x0)->
              fields;
    UStack_38 = *pUVar4;
    if (*(int *)&(UnityEngine_TextCore_GlyphRect_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar3 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)&UStack_38,(MethodInfo *)0x0)
    ;
    UVar6.x = (float)iVar3;
    iVar3 = UnityEngine_RectInt__get_y__ICF10((UnityEngine_RectInt_o *)&UStack_38,(MethodInfo *)0x0)
    ;
    UVar6.y = (float)iVar3;
    return (UnityEngine_Vector2_o)UVar6;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  UVar5.fields = (UnityEngine_Vector2_Fields)(*pcVar2)();
  return (UnityEngine_Vector2_o)UVar5.fields;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_position(Vector2 value) { } | RVA 0x6135A0 | VA 0x1806135A0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_position ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_position
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,UnityEngine_Vector2_o value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_TextCore_GlyphRect_Fields *pUVar4;
  float fStack_38;
  float fStack_34;
  UnityEngine_TextCore_GlyphRect_Fields UStack_28;
  UnityEngine_TextCore_GlyphRect_o UStack_18;
  
  if (DAT_183442d47 == '\0') {
    FUN_1802b54c0(&UnityEngine_TextCore_GlyphRect_TypeInfo);
    DAT_183442d47 = '\x01';
  }
  pRVar1 = (__this->fields)._spriteGlyph;
  UStack_28 = (UnityEngine_TextCore_GlyphRect_Fields)ZEXT816(0);
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    pUVar4 = &UnityEngine_TextCore_Glyph__get_glyphRect__ICF2
                        (&UStack_18,(UnityEngine_TextCore_Glyph_o *)pTVar2,(MethodInfo *)0x0)->
              fields;
    UStack_28 = *pUVar4;
    if (*(int *)&(UnityEngine_TextCore_GlyphRect_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fStack_38 = value.fields.x;
    PetId___ctor__ICF64((PetId_Fields)(int32_t)&UStack_28,(int)fStack_38,(MethodInfo *)0x0);
    fStack_34 = value.fields.y;
    UnityEngine_RectInt__set_y__ICF28
              ((UnityEngine_RectInt_o *)&UStack_28,(int)fStack_34,(MethodInfo *)0x0);
    pRVar1 = (__this->fields)._spriteGlyph;
    if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                    *)0x0) &&
       (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
      UStack_18.fields.m_X = UStack_28.m_X;
      UStack_18.fields.m_Y = UStack_28.m_Y;
      UStack_18.fields.m_Width = UStack_28.m_Width;
      UStack_18.fields.m_Height = UStack_28.m_Height;
      UnityEngine_TextCore_Glyph__set_glyphRect__ICF8
                ((UnityEngine_TextCore_Glyph_o *)pTVar2,&UStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public Vector2 get_pivot() { } | RVA 0x6130F0 | VA 0x1806130F0 | Ghidra 函数: Unity.Properties.PropertyBag<Vector2>$$Instantiate__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o
Unity_Properties_PropertyBag<Vector2>__Instantiate__ICF3
          (Unity_Properties_PropertyBag_TContainer__o *__this,MethodInfo_6130F0 *method)

{
  UnityEngine_Vector2_Fields UVar1;
  
  UVar1.x = 0.0;
  UVar1.y = 0.0;
  return (UnityEngine_Vector2_o)UVar1;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_pivot(Vector2 value) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public float get_scale() { } | RVA 0x6131C0 | VA 0x1806131C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_scale
                (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                 *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar1;
  TMPro_TMP_SpriteCharacter_o *pTVar2;
  code *pcVar3;
  float fVar4;
  
  pRVar1 = (__this->fields)._spriteCharacter;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
    return (pTVar2->fields).super.m_Scale;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  fVar4 = (float)(*pcVar3)();
  return fVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_scale(float value) { } | RVA 0x613680 | VA 0x180613680 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_scale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_scale
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,float value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar1;
  TMPro_TMP_SpriteCharacter_o *pTVar2;
  code *pcVar3;
  
  pRVar1 = (__this->fields)._spriteCharacter;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
    (pTVar2->fields).super.m_Scale = value;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public string get_name() { } | RVA 0x6130C0 | VA 0x1806130C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_name ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_name
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o *__this,
          MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar1;
  TMPro_TMP_SpriteCharacter_o *pTVar2;
  code *pcVar3;
  System_String_o *pSVar4;
  
  pRVar1 = (__this->fields)._spriteCharacter;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
    return (pTVar2->fields).m_Name;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar3)();
  return pSVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_name(string value) { } | RVA 0x613570 | VA 0x180613570 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_name ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_name
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,System_String_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar4;
  TMPro_TMP_SpriteCharacter_o *pTVar5;
  code *pcVar6;
  uint uVar7;
  
  pRVar4 = (__this->fields)._spriteCharacter;
  if ((pRVar4 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                  *)0x0) &&
     (pTVar5 = (pRVar4->fields)._source, pTVar5 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
    (pTVar5->fields).m_Name = value;
    if (_DAT_183459b48 != 0) {
      uVar7 = (uint)((ulonglong)&(pTVar5->fields).m_Name >> 0xc);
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
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public uint get_unicode() { } | RVA 0x613220 | VA 0x180613220 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_unicode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint32_t Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_unicode
                   (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                    *__this,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar1;
  TMPro_TMP_SpriteCharacter_o *pTVar2;
  code *pcVar3;
  uint32_t uVar4;
  
  pRVar1 = (__this->fields)._spriteCharacter;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
    return (pTVar2->fields).super.m_Unicode;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return uVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_unicode(uint value) { } | RVA 0x6136E0 | VA 0x1806136E0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_unicode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_unicode
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,uint32_t value,MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
  *pRVar1;
  TMPro_TMP_SpriteCharacter_o *pTVar2;
  code *pcVar3;
  uint32_t uVar4;
  
  pRVar1 = (__this->fields)._spriteCharacter;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteCharacter_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteCharacter_o *)0x0)) {
    uVar4 = 0xfffe;
    if (value != 0) {
      uVar4 = value;
    }
    (pTVar2->fields).super.m_Unicode = uVar4;
    return;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public int get_hashCode() { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public Sprite get_sprite() { } | RVA 0x6131F0 | VA 0x1806131F0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$get_sprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o *
Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__get_sprite
          (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o *__this,
          MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar1;
  TMPro_TMP_SpriteGlyph_o *pTVar2;
  code *pcVar3;
  UnityEngine_Sprite_o *pUVar4;
  
  pRVar1 = (__this->fields)._spriteGlyph;
  if ((pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar2 = (pRVar1->fields)._source, pTVar2 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    return (pTVar2->fields).sprite;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pUVar4 = (UnityEngine_Sprite_o *)(*pcVar3)();
  return pUVar4;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public void set_sprite(Sprite value) { } | RVA 0x6136B0 | VA 0x1806136B0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$set_sprite ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__set_sprite
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_o
                *__this,UnityEngine_Sprite_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
  *pRVar4;
  TMPro_TMP_SpriteGlyph_o *pTVar5;
  code *pcVar6;
  uint uVar7;
  
  pRVar4 = (__this->fields)._spriteGlyph;
  if ((pRVar4 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteGlyph_o
                  *)0x0) &&
     (pTVar5 = (pRVar4->fields)._source, pTVar5 != (TMPro_TMP_SpriteGlyph_o *)0x0)) {
    (pTVar5->fields).sprite = value;
    if (_DAT_183459b48 != 0) {
      uVar7 = (uint)((ulonglong)&(pTVar5->fields).sprite >> 0xc);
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
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0 :: public static bool CheckVersionSupported() { } | RVA 0x612D70 | VA 0x180612D70 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.TMProSprite_AssetV1_1_0$$CheckVersionSupported ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0__CheckVersionSupported
               (MethodInfo *method)

{
  bool bVar1;
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
  *__this;
  System_Nullable_bool__Fields aSStackX_10 [12];
  
  if (DAT_183442d48 == '\0') {
    FUN_1802b54c0(&Method_System_Nullable<bool>__ctor__);
    FUN_1802b54c0(&Method_System_Nullable<bool>_get_HasValue__);
    FUN_1802b54c0(&Method_System_Nullable<bool>_get_Value__);
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo
                 );
    FUN_1802b54c0(&
                  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_TypeInfo
                 );
    DAT_183442d48 = '\x01';
  }
  if ((Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo->
       static_fields->s_isVersionSupported).fields.hasValue == false) {
    __this = (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_o
              *)thunk_FUN_1802f0450(
                                   Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset_TypeInfo
                                   );
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TMPro_SpriteAsset___ctor
              (__this,(MethodInfo *)0x0);
    aSStackX_10[0].hasValue = false;
    aSStackX_10[0].value = false;
    System_Nullable<bool>___ctor__ICF2
              ((System_Nullable_bool__o)SUB82(aSStackX_10,0),true,
               (MethodInfo_14E8F10 *)Method_System_Nullable<bool>__ctor__);
    *(System_Nullable_bool__Fields *)
     Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo->
     static_fields = aSStackX_10[0];
    bVar1 = System_Nullable<bool>__get_Value
                      ((System_Nullable_bool__o)
                       SUB82(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo
                             ->static_fields,0),
                       (MethodInfo_14E9260 *)Method_System_Nullable<bool>_get_Value__);
    return bVar1;
  }
  bVar1 = System_Nullable<bool>__get_Value
                    ((System_Nullable_bool__o)
                     SUB82(Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_TMProSprite_AssetV1_1_0_TypeInfo
                           ->static_fields,0),
                     (MethodInfo_14E9260 *)Method_System_Nullable<bool>_get_Value__);
  return bVar1;
}

/* ==================== UnityUITextMeshProGlyphHelper.<>c__DisplayClass48_0 :: internal void <set_baseSpriteMaterial>b__0(UnityUITextMeshProGlyphHelper.Asset asset) { } | RVA 0x614F70 | VA 0x180614F70 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.<>c__DisplayClass48_0$$<set_baseSpriteMaterial>b__0 ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass48_0__<set_baseSpriteMaterial>b__0
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper___c__DisplayClass48_0_o *__this
               ,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *asset,
               MethodInfo *method)

{
  Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *pRVar1;
  UnityEngine_Material_o *pUVar2;
  code *pcVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  int32_t nameID;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442d52 == '\0') {
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    DAT_183442d52 = '\x01';
  }
  if (asset != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__CopyMaterialProperties
              ((__this->fields).sourceMaterial,(asset->fields)._material,(MethodInfo *)0x0);
    pRVar1 = (__this->fields).__4__this;
    if (pRVar1 != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_o *)0x0) {
      if ((pRVar1->fields)._overrideSpriteMaterialProperties != false) {
        pUVar2 = (asset->fields)._material;
        fVar4 = (pRVar1->fields)._spriteMaterialProperties.fields._color.fields.r;
        fVar5 = (pRVar1->fields)._spriteMaterialProperties.fields._color.fields.g;
        fVar6 = (pRVar1->fields)._spriteMaterialProperties.fields._color.fields.b;
        fVar7 = (pRVar1->fields)._spriteMaterialProperties.fields._color.fields.a;
        if (DAT_183442d21 == '\0') {
          FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
          DAT_183442d21 = '\x01';
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar8 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        if (!bVar8) {
          if ((bool)DAT_183442d17 == bVar8) {
            FUN_1802b54c0(&StringLiteral_14130);
            DAT_183442d17 = '\x01';
          }
          nameID = UnityEngine_Shader__PropertyToID(StringLiteral_14130,(MethodInfo *)0x0);
          if (pUVar2 == (UnityEngine_Material_o *)0x0) goto LAB_1806150af;
          bVar8 = UnityEngine_Material__HasProperty(pUVar2,nameID,(MethodInfo *)0x0);
          if (bVar8) {
            aUStack_28[0].fields.r = fVar4;
            aUStack_28[0].fields.g = fVar5;
            aUStack_28[0].fields.b = fVar6;
            aUStack_28[0].fields.a = fVar7;
            UnityEngine_Material__set_color(pUVar2,aUStack_28,(MethodInfo *)0x0);
          }
        }
      }
      pUVar2 = (asset->fields)._material;
      if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      TMPro_TMPro_EventManager__ON_MATERIAL_PROPERTY_CHANGED(true,pUVar2,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806150af:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== UnityUITextMeshProGlyphHelper.<>c__DisplayClass51_0 :: internal void <set_overrideSpriteMaterialProperties>b__1(UnityUITextMeshProGlyphHelper.Asset asset) { } | RVA 0x6150C0 | VA 0x1806150C0 | Ghidra 函数: Rewired.Glyphs.UnityUI.UnityUITextMeshProGlyphHelper.<>c__DisplayClass51_0$$<set_overrideSpriteMaterialProperties>b__1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_<>c__DisplayClass51_0__<set_overrideSpriteMaterialProperties>b__1
               (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper___c__DisplayClass51_0_o *__this
               ,Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *asset,
               MethodInfo *method)

{
  UnityEngine_Material_o *mat;
  code *pcVar1;
  
  if (DAT_183442d53 == '\0') {
    FUN_1802b54c0(&TMPro_TMPro_EventManager_TypeInfo);
    DAT_183442d53 = '\x01';
  }
  if (asset != (Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper_Asset_o *)0x0) {
    Rewired_Glyphs_UnityUI_UnityUITextMeshProGlyphHelper__CopyMaterialProperties
              ((__this->fields).sourceMaterial,(asset->fields)._material,(MethodInfo *)0x0);
    mat = (asset->fields)._material;
    if (*(int *)&(TMPro_TMPro_EventManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    TMPro_TMPro_EventManager__ON_MATERIAL_PROPERTY_CHANGED(true,mat,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
