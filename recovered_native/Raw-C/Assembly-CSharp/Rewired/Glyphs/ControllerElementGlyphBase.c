/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: public virtual GameObject get_glyphOrTextPrefab() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: public virtual void set_glyphOrTextPrefab(GameObject value) { } | RVA 0x5DC660 | VA 0x1805DC660 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$set_glyphOrTextPrefab ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__set_glyphOrTextPrefab
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,UnityEngine_GameObject_o *value,
               MethodInfo *method)

{
  (__this->fields)._glyphOrTextPrefab = value;
  thunk_FUN_180331db0(&(__this->fields)._glyphOrTextPrefab);
                    /* WARNING: Could not recover jumptable at 0x0001805dc68f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._14_RequireRebuild.methodPtr)
            (__this,(__this->klass->vtable)._14_RequireRebuild.method);
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: public virtual ControllerElementGlyphBase.AllowedTypes get_allowedTypes() { } | RVA 0x5D42F0 | VA 0x1805D42F0 | Ghidra 函数: Rewired.InputLayout$$get_id__ICF91 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *__this,MethodInfo *method)

{
  return (__this->fields)._id;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: public virtual void set_allowedTypes(ControllerElementGlyphBase.AllowedTypes value) { } | RVA 0x5D4780 | VA 0x1805D4780 | Ghidra 函数: TMPro.ColorTween$$set_tweenMode__ICF56 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_ColorTween__set_tweenMode__ICF56
               (TMPro_ColorTween_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_TweenMode = value;
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected List<ControllerElementGlyphBase.GlyphOrTextObject> get_entries() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void Awake() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void Update() { } | RVA 0x5DC470 | VA 0x1805DC470 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__Update
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_Object_o *y;
  UnityEngine_GameObject_o *pUVar2;
  
  if (DAT_183442ca0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442ca0 = '\x01';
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
    x = (UnityEngine_Object_o *)(__this->fields)._lastGlyphOrTextPrefab;
    y = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.methodPtr)
                  (__this,(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.method);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Inequality(x,y,(MethodInfo *)0x0);
    if (bVar1) {
      pUVar2 = (UnityEngine_GameObject_o *)
               (*(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.methodPtr)
                         (__this,(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.method);
      (__this->fields)._lastGlyphOrTextPrefab = pUVar2;
      thunk_FUN_180331db0(&(__this->fields)._lastGlyphOrTextPrefab,pUVar2);
                    /* WARNING: Could not recover jumptable at 0x0001805dc596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(__this->klass->vtable)._14_RequireRebuild.methodPtr)
                (__this,(__this->klass->vtable)._14_RequireRebuild.method);
      return;
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: public virtual void RequireRebuild() { } | RVA 0x5DBF20 | VA 0x1805DBF20 | Ghidra 函数: System.Linq.Expressions.LambdaExpression$$get_TailCall__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Linq_Expressions_LambdaExpression__get_TailCall__ICF6
               (System_Linq_Expressions_LambdaExpression_o *__this,MethodInfo *method)

{
  undefined uVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001805dbf31. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(__this->klass->vtable)._15_get_TailCallCore.methodPtr)
                    (__this,(__this->klass->vtable)._15_get_TailCallCore.method);
  return (bool)uVar1;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void ClearObjects() { } | RVA 0x5DB6A0 | VA 0x1805DB6A0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$ClearObjects ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__ClearObjects
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t length;
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *__this_00;
  code *pcVar2;
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar3;
  int64_t iVar4;
  longlong *plVar5;
  int index;
  
  if (DAT_183442ca1 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_Clear__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    DAT_183442ca1 = '\x01';
  }
  pSVar3 = (__this->fields)._entries;
  index = 0;
  if (pSVar3 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
                0x0) {
    while (__this_00 = (__this->fields)._entries, index < (pSVar3->fields)._size) {
      if (__this_00 ==
          (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0)
      goto LAB_1805db7a4;
      iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_00,index,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                        );
      if (iVar4 != 0) {
        pSVar3 = (__this->fields)._entries;
        if ((pSVar3 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                        *)0x0) ||
           (plVar5 = (longlong *)
                     System_Collections_Generic_List<long>__get_Item__ICF2
                               ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                (MethodInfo_1370710 *)
                                Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                               ), plVar5 == (longlong *)0x0)) goto LAB_1805db7a4;
        (**(code **)(*plVar5 + 0x1d8))(plVar5,*(undefined8 *)(*plVar5 + 0x1e0));
      }
      pSVar3 = (__this->fields)._entries;
      index = index + 1;
      if (pSVar3 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                     *)0x0) goto LAB_1805db7a4;
    }
    if (__this_00 !=
        (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
      length = (__this_00->fields)._size;
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      (__this_00->fields)._size = 0;
      if (0 < length) {
        System_Array__Clear((System_Array_o *)(__this_00->fields)._items,0,length,(MethodInfo *)0x0)
        ;
      }
                    /* WARNING: Could not recover jumptable at 0x0001805db7a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(__this->klass->vtable)._23_Hide.methodPtr)(__this,(__this->klass->vtable)._23_Hide.method);
      return;
    }
  }
LAB_1805db7a4:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void EvaluateObjectVisibility() { } | RVA 0x5DBC50 | VA 0x1805DBC50 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$EvaluateObjectVisibility ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  longlong *plVar4;
  int index;
  
  if (DAT_183442ca2 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    DAT_183442ca2 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields)._entries;
  while (pSVar1 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = (__this->fields)._entries;
    if (pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *
                  )0x0) break;
    iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar1,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                      );
    if (iVar3 != 0) {
      pSVar1 = (__this->fields)._entries;
      if ((pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                      *)0x0) ||
         (plVar4 = (longlong *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                             ), plVar4 == (longlong *)0x0)) break;
      (**(code **)(*plVar4 + 0x1c8))(plVar4,*(undefined8 *)(*plVar4 + 0x1d0));
    }
    index = index + 1;
    pSVar1 = (__this->fields)._entries;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void EvaluateObjectVisibility(Transform transform) { } | RVA 0x5DBD10 | VA 0x1805DBD10 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$EvaluateObjectVisibility ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,
               UnityEngine_Transform_o *transform,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001805dbd25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._18_EvaluateObjectVisibility.methodPtr)
            (__this,transform,(__this->fields)._entries,
             (__this->klass->vtable)._18_EvaluateObjectVisibility.method);
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void EvaluateObjectVisibility(Transform transform, List<ControllerElementGlyphBase.GlyphOrTextObject> entries) { } | RVA 0x5DBB00 | VA 0x1805DBB00 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$EvaluateObjectVisibility ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__EvaluateObjectVisibility
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,
               UnityEngine_Transform_o *transform,
               System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
               *entries,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  UnityEngine_Transform_o *y;
  longlong *plVar5;
  UnityEngine_GameObject_o *pUVar6;
  int index;
  
  if (DAT_183442ca3 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ca3 = '\x01';
  }
  y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)transform,(UnityEngine_Object_o *)y,(MethodInfo *)0x0);
  if (bVar2) {
    return;
  }
  index = 0;
  bVar2 = false;
  if (entries !=
      (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
    for (; index < (entries->fields)._size; index = index + 1) {
      plVar5 = (longlong *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)entries,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                         );
      if (plVar5 == (longlong *)0x0) goto LAB_1805dbc45;
      cVar3 = (**(code **)(*plVar5 + 0x178))(plVar5);
      if (cVar3 != '\0') {
        bVar2 = true;
      }
    }
    if ((transform != (UnityEngine_Transform_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)transform,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
      bVar4 = UnityEngine_GameObject__get_activeSelf(pUVar6,(MethodInfo *)0x0);
      if (bVar4 != bVar2) {
        pUVar6 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)transform,(MethodInfo *)0x0);
        if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805dbc45;
        UnityEngine_GameObject__SetActive(pUVar6,bVar2,(MethodInfo *)0x0);
      }
      return;
    }
  }
LAB_1805dbc45:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual int ShowGlyphsOrText(ActionElementMap actionElementMap, Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> entries) { } | RVA 0x5DBF40 | VA 0x1805DBF40 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$ShowGlyphsOrText ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText
                  (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,
                  Rewired_ActionElementMap_o *actionElementMap,UnityEngine_Transform_o *parent,
                  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                  *entries,MethodInfo *method)

{
  int32_t *piVar1;
  code *pcVar2;
  uint uVar3;
  char cVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_List_object__o *pSVar7;
  longlong *plVar8;
  int64_t iVar9;
  System_String_o *pSVar10;
  int index;
  int iVar11;
  
  if (DAT_183442ca4 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<object>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<object>_get_Count__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<object>_get_Item__);
    DAT_183442ca4 = '\x01';
  }
  pSVar7 = (__this->fields)._tempGlyphs;
  if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
    iVar6 = (pSVar7->fields)._size;
    index = 0;
    piVar1 = &(pSVar7->fields)._version;
    *piVar1 = *piVar1 + 1;
    (pSVar7->fields)._size = 0;
    if (0 < iVar6) {
      System_Array__Clear((System_Array_o *)(pSVar7->fields)._items,0,iVar6,(MethodInfo *)0x0);
    }
    cVar4 = (*(__this->klass->vtable)._27_IsAllowed.methodPtr)(__this);
    if ((cVar4 != '\0') &&
       (pSVar7 = (__this->fields)._tempGlyphs, actionElementMap != (Rewired_ActionElementMap_o *)0x0
       )) {
      iVar11 = 1;
      bVar5 = Rewired_ActionElementMap__get_hasModifiers(actionElementMap,(MethodInfo *)0x0);
      if (bVar5) {
        uVar3 = (uint)((actionElementMap->fields)._modifierKey1 != 0);
        iVar11 = uVar3 + 2;
        if ((actionElementMap->fields)._modifierKey2 == 0) {
          iVar11 = uVar3 + 1;
        }
        if ((actionElementMap->fields)._modifierKey3 != 0) {
          iVar11 = iVar11 + 1;
        }
      }
      iVar6 = Rewired_ActionElementMap__get_elementIdentifierGlyphCount
                        (actionElementMap,(MethodInfo *)0x0);
      if (iVar6 == iVar11) {
        Rewired_ActionElementMap__GetElementIdentifierGlyphs
                  (actionElementMap,(System_Collections_Generic_ICollection_object__o *)pSVar7,
                   (MethodInfo *)0x0);
        pSVar7 = (__this->fields)._tempGlyphs;
        if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
          cVar4 = (*(__this->klass->vtable)._26_CreateObjectsAsNeeded.methodPtr)
                            (__this,parent,entries,(ulonglong)(uint)(pSVar7->fields)._size,
                             (__this->klass->vtable)._26_CreateObjectsAsNeeded.method);
          if (cVar4 == '\0') {
            return 0;
          }
          pSVar7 = (__this->fields)._tempGlyphs;
          if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
            while (index < (pSVar7->fields)._size) {
              if (entries ==
                  (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *
                  )0x0) goto LAB_1805dc1e5;
              plVar8 = (longlong *)
                       System_Collections_Generic_List<long>__get_Item__ICF2
                                 ((System_Collections_Generic_List_long__o *)entries,index,
                                  (MethodInfo_1370710 *)
                                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                                 );
              pSVar7 = (__this->fields)._tempGlyphs;
              if ((pSVar7 == (System_Collections_Generic_List_object__o *)0x0) ||
                 (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2
                                    ((System_Collections_Generic_List_long__o *)pSVar7,index,
                                     (MethodInfo_1370710 *)
                                     Method_System_Collections_Generic_List<object>_get_Item__),
                 plVar8 == (longlong *)0x0)) goto LAB_1805dc1e5;
              (**(code **)(*plVar8 + 0x198))(plVar8,iVar9,*(undefined8 *)(*plVar8 + 0x1a0));
              pSVar7 = (__this->fields)._tempGlyphs;
              index = index + 1;
              if (pSVar7 == (System_Collections_Generic_List_object__o *)0x0) goto LAB_1805dc1e5;
            }
            pSVar7 = (__this->fields)._tempGlyphs;
            if (pSVar7 != (System_Collections_Generic_List_object__o *)0x0) {
              return (pSVar7->fields)._size;
            }
          }
        }
        goto LAB_1805dc1e5;
      }
    }
    cVar4 = (*(__this->klass->vtable)._27_IsAllowed.methodPtr)
                      (__this,2,(__this->klass->vtable)._27_IsAllowed.method);
    if (cVar4 == '\0') {
      return 0;
    }
    if (actionElementMap == (Rewired_ActionElementMap_o *)0x0) {
      return 0;
    }
    cVar4 = (*(__this->klass->vtable)._26_CreateObjectsAsNeeded.methodPtr)
                      (__this,parent,entries,1,
                       (__this->klass->vtable)._26_CreateObjectsAsNeeded.method);
    if (cVar4 == '\0') {
      return 0;
    }
    if (entries !=
        (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0) {
      plVar8 = (longlong *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)entries,0,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                         );
      pSVar10 = Rewired_ActionElementMap__get_elementIdentifierName
                          (actionElementMap,(MethodInfo *)0x0);
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x1a8))(plVar8,pSVar10,*(undefined8 *)(*plVar8 + 0x1b0));
        return 1;
      }
    }
  }
LAB_1805dc1e5:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  iVar6 = (*pcVar2)();
  return iVar6;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual int ShowGlyphsOrText(ActionElementMap actionElementMap) { } | RVA 0x5DC1F0 | VA 0x1805DC1F0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$ShowGlyphsOrText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText
                  (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,
                  Rewired_ActionElementMap_o *actionElementMap,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  
  pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  iVar1 = (*(__this->klass->vtable)._19_ShowGlyphsOrText.methodPtr)
                    (__this,actionElementMap,pUVar2,(__this->fields)._entries,
                     (__this->klass->vtable)._19_ShowGlyphsOrText.method);
  return iVar1;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual int ShowGlyphsOrText(ControllerElementIdentifier elementIdentifier, AxisRange axisRange, Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> entries) { } | RVA 0x5DC240 | VA 0x1805DC240 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$ShowGlyphsOrText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText
                  (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,
                  Rewired_ControllerElementIdentifier_o *elementIdentifier,int32_t axisRange,
                  UnityEngine_Transform_o *parent,
                  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                  *entries,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  int32_t iVar3;
  Il2CppObject *pIVar4;
  longlong *plVar5;
  System_String_o *pSVar6;
  
  if (DAT_183442ca5 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    DAT_183442ca5 = '\x01';
  }
  if (elementIdentifier != (Rewired_ControllerElementIdentifier_o *)0x0) {
    cVar2 = (*(__this->klass->vtable)._27_IsAllowed.methodPtr)(__this,1);
    if ((cVar2 == '\0') ||
       (pIVar4 = Rewired_ControllerElementIdentifier__GetGlyph
                           (elementIdentifier,axisRange,(MethodInfo *)0x0),
       pIVar4 == (Il2CppObject *)0x0)) {
      cVar2 = (*(__this->klass->vtable)._27_IsAllowed.methodPtr)
                        (__this,2,(__this->klass->vtable)._27_IsAllowed.method);
      if (cVar2 == '\0') {
        return 0;
      }
      cVar2 = (*(__this->klass->vtable)._26_CreateObjectsAsNeeded.methodPtr)
                        (__this,parent,entries,1,
                         (__this->klass->vtable)._26_CreateObjectsAsNeeded.method);
      if (cVar2 != '\0') {
        if (entries !=
            (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0)
        {
          plVar5 = (longlong *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)entries,0,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                             );
          pSVar6 = Rewired_ControllerElementIdentifier__GetDisplayName
                             (elementIdentifier,axisRange,(MethodInfo *)0x0);
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x1a8))(plVar5,pSVar6,*(undefined8 *)(*plVar5 + 0x1b0));
            return 1;
          }
        }
        goto LAB_1805dc3fc;
      }
    }
    else {
      cVar2 = (*(__this->klass->vtable)._26_CreateObjectsAsNeeded.methodPtr)
                        (__this,parent,entries,1,
                         (__this->klass->vtable)._26_CreateObjectsAsNeeded.method);
      if (cVar2 != '\0') {
        if ((entries !=
             (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0)
           && (plVar5 = (longlong *)
                        System_Collections_Generic_List<long>__get_Item__ICF2
                                  ((System_Collections_Generic_List_long__o *)entries,0,
                                   (MethodInfo_1370710 *)
                                   Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                                  ), plVar5 != (longlong *)0x0)) {
          (**(code **)(*plVar5 + 0x198))(plVar5,pIVar4,*(undefined8 *)(*plVar5 + 0x1a0));
          return 1;
        }
LAB_1805dc3fc:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
    }
  }
  return 0;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual int ShowGlyphsOrText(ControllerElementIdentifier elementIdentifier, AxisRange axisRange) { } | RVA 0x5DC410 | VA 0x1805DC410 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$ShowGlyphsOrText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_ControllerElementGlyphBase__ShowGlyphsOrText
                  (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,
                  Rewired_ControllerElementIdentifier_o *elementIdentifier,int32_t axisRange,
                  MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  
  pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  iVar1 = (*(__this->klass->vtable)._21_ShowGlyphsOrText.methodPtr)
                    (__this,elementIdentifier,axisRange,pUVar2,(__this->fields)._entries,
                     (__this->klass->vtable)._21_ShowGlyphsOrText.method);
  return iVar1;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual void Hide() { } | RVA 0x5DBE50 | VA 0x1805DBE50 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$Hide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase__Hide
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar1;
  code *pcVar2;
  int64_t iVar3;
  longlong *plVar4;
  int index;
  
  if (DAT_183442ca6 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                 );
    DAT_183442ca6 = '\x01';
  }
  index = 0;
  pSVar1 = (__this->fields)._entries;
  while (pSVar1 != (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                    *)0x0) {
    if ((pSVar1->fields)._size <= index) {
      return;
    }
    pSVar1 = (__this->fields)._entries;
    if (pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *
                  )0x0) break;
    iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar1,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                      );
    if (iVar3 != 0) {
      pSVar1 = (__this->fields)._entries;
      if ((pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                      *)0x0) ||
         (plVar4 = (longlong *)
                   System_Collections_Generic_List<long>__get_Item__ICF2
                             ((System_Collections_Generic_List_long__o *)pSVar1,index,
                              (MethodInfo_1370710 *)
                              Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Item__
                             ), plVar4 == (longlong *)0x0)) break;
      (**(code **)(*plVar4 + 0x1b8))(plVar4,*(undefined8 *)(*plVar4 + 0x1c0));
    }
    index = index + 1;
    pSVar1 = (__this->fields)._entries;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual GameObject GetGlyphOrTextPrefabOrDefault() { } | RVA 0x5DBD30 | VA 0x1805DBD30 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$GetGlyphOrTextPrefabOrDefault ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
Rewired_Glyphs_ControllerElementGlyphBase__GetGlyphOrTextPrefabOrDefault
          (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  bool bVar1;
  UnityEngine_GameObject_o *pUVar2;
  
  if (DAT_183442ca7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442ca7 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields)._glyphOrTextPrefab;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    return (__this->fields)._glyphOrTextPrefab;
  }
                    /* WARNING: Could not recover jumptable at 0x0001805dbdb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pUVar2 = (UnityEngine_GameObject_o *)
           (*(__this->klass->vtable)._25_unknown.methodPtr)
                     (__this,(__this->klass->vtable)._25_unknown.method);
  return pUVar2;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual bool CreateObjectsAsNeeded(Transform parent, List<ControllerElementGlyphBase.GlyphOrTextObject> entries, int count) { } | RVA 0x5DB7B0 | VA 0x1805DB7B0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$CreateObjectsAsNeeded ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_ControllerElementGlyphBase__CreateObjectsAsNeeded
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,UnityEngine_Transform_o *parent,
               System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
               *entries,int32_t count,MethodInfo *method)

{
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *pSVar1;
  code *pcVar2;
  Il2CppType *handle;
  bool bVar3;
  undefined uVar4;
  UnityEngine_Object_o *x;
  UnityEngine_Object_o *__this_00;
  UnityEngine_Transform_o *__this_01;
  Il2CppClass *x_00;
  Il2CppObject *msg;
  System_Type_o *str1;
  System_String_o *pSVar5;
  int iVar6;
  
  if (DAT_183442ca8 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<GlyphOrTextBase>__);
    FUN_1802b54c0(&Rewired_Glyphs_GlyphOrTextBase_var);
    FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_TypeInfo);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_Add__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_get_Count__
                 );
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<GameObject>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4722);
    FUN_1802b54c0(&StringLiteral_7956);
    FUN_1802b54c0(&StringLiteral_1393);
    FUN_1802b54c0(&StringLiteral_7991);
    DAT_183442ca8 = '\x01';
  }
  if (0 < count) {
    x = (UnityEngine_Object_o *)
        (*(__this->klass->vtable)._24_GetGlyphOrTextPrefabOrDefault.methodPtr)(__this);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_7956,(MethodInfo *)0x0);
    }
    else if (entries !=
             (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)0x0)
    {
      iVar6 = (entries->fields)._size;
      while( true ) {
        if (count <= iVar6) {
          return true;
        }
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        __this_00 = (UnityEngine_Object_o *)
                    UnityEngine_Object__Instantiate<object>
                              ((Il2CppObject *)x,
                               (MethodInfo_95DAF0 *)
                               Method_UnityEngine_Object_Instantiate<GameObject>__);
        if (__this_00 == (UnityEngine_Object_o *)0x0) break;
        UnityEngine_Object__set_name(__this_00,StringLiteral_1393,(MethodInfo *)0x0);
        UnityEngine_Object__set_hideFlags(__this_00,0x34,(MethodInfo *)0x0);
        __this_01 = UnityEngine_GameObject__get_transform
                              ((UnityEngine_GameObject_o *)__this_00,(MethodInfo *)0x0);
        if (__this_01 == (UnityEngine_Transform_o *)0x0) break;
        UnityEngine_Transform__SetParent(__this_01,parent,false,(MethodInfo *)0x0);
        x_00 = (Il2CppClass *)
               UnityEngine_GameObject__GetComponent<object>
                         ((UnityEngine_GameObject_o *)__this_00,
                          (MethodInfo_9017D0 *)
                          Method_UnityEngine_GameObject_GetComponent<GlyphOrTextBase>__);
        bVar3 = UnityEngine_Object__op_Equality
                          ((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0,
                           (MethodInfo *)0x0);
        handle = Rewired_Glyphs_GlyphOrTextBase_var;
        if (bVar3) {
          if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          str1 = System_Type__GetTypeFromHandle
                           ((System_RuntimeTypeHandle_o)handle,(MethodInfo *)0x0);
          pSVar5 = StringLiteral_7991;
          if (str1 != (System_Type_o *)0x0) {
            str1 = (System_Type_o *)
                   (*(str1->klass->vtable)._3_ToString.methodPtr)
                             (str1,(str1->klass->vtable)._3_ToString.method);
          }
          pSVar5 = System_String__Concat
                             (pSVar5,(System_String_o *)str1,StringLiteral_4722,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Debug__LogError((Il2CppObject *)pSVar5,(MethodInfo *)0x0);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          UnityEngine_Object__Destroy(__this_00,(MethodInfo *)0x0);
        }
        else {
          msg = (Il2CppObject *)
                thunk_FUN_1802f0450(
                                   Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_TypeInfo
                                   );
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          msg[1].klass = x_00;
          thunk_FUN_180331db0(msg + 1,x_00);
          FUN_180001f30(entries,msg);
          if (entries != (__this->fields)._entries) {
            pSVar1 = (__this->fields)._entries;
            if (pSVar1 == (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o
                           *)0x0) break;
            FUN_180001f30(pSVar1,msg);
          }
        }
        iVar6 = iVar6 + 1;
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
  }
  return false;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected virtual bool IsAllowed(ControllerElementGlyphBase.AllowedTypes allowedType) { } | RVA 0x5DBF10 | VA 0x1805DBF10 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$IsAllowed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_ControllerElementGlyphBase__IsAllowed
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,int32_t allowedType,
               MethodInfo *method)

{
  if ((__this->fields)._allowedTypes != 0) {
    return allowedType == (__this->fields)._allowedTypes;
  }
  return true;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected static int GetGlyphs(ActionElementMap actionElementMap, List<object> results) { } | RVA 0x5DBDC0 | VA 0x1805DBDC0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$GetGlyphs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Glyphs_ControllerElementGlyphBase__GetGlyphs
                  (Rewired_ActionElementMap_o *actionElementMap,
                  System_Collections_Generic_List_object__o *results,MethodInfo *method)

{
  bool bVar1;
  uint uVar2;
  int32_t iVar3;
  int iVar4;
  
  if (actionElementMap != (Rewired_ActionElementMap_o *)0x0) {
    iVar4 = 1;
    bVar1 = Rewired_ActionElementMap__get_hasModifiers(actionElementMap,(MethodInfo *)0x0);
    if (bVar1) {
      uVar2 = (uint)((actionElementMap->fields)._modifierKey1 != 0);
      iVar4 = uVar2 + 2;
      if ((actionElementMap->fields)._modifierKey2 == 0) {
        iVar4 = uVar2 + 1;
      }
      if ((actionElementMap->fields)._modifierKey3 != 0) {
        iVar4 = iVar4 + 1;
      }
    }
    iVar3 = Rewired_ActionElementMap__get_elementIdentifierGlyphCount
                      (actionElementMap,(MethodInfo *)0x0);
    if (iVar3 == iVar4) {
      Rewired_ActionElementMap__GetElementIdentifierGlyphs
                (actionElementMap,(System_Collections_Generic_ICollection_object__o *)results,
                 (MethodInfo *)0x0);
      return iVar4;
    }
  }
  return 0;
}

/* ==================== Rewired.Glyphs.ControllerElementGlyphBase :: protected void .ctor() { } | RVA 0x5DC5A0 | VA 0x1805DC5A0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase___ctor
               (Rewired_Glyphs_ControllerElementGlyphBase_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *__this_00;
  System_Collections_Generic_List_object__o *__this_01;
  
  if (DAT_183442ca9 == '\0') {
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<object>__ctor__);
    FUN_1802b54c0(&
                  System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                 );
    FUN_1802b54c0(&System_Collections_Generic_List<object>_TypeInfo);
    DAT_183442ca9 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_ControllerElementGlyphBase_GlyphOrTextObject__o *)
              thunk_FUN_1802f0450(
                                 System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>_TypeInfo
                                 );
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)
             Method_System_Collections_Generic_List<ControllerElementGlyphBase_GlyphOrTextObject>__ctor__
            );
  (__this->fields)._entries = __this_00;
  thunk_FUN_180331db0(&(__this->fields)._entries,__this_00);
  __this_01 = (System_Collections_Generic_List_object__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<object>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<object>__ctor__);
  (__this->fields)._tempGlyphs = __this_01;
  thunk_FUN_180331db0(&(__this->fields)._tempGlyphs);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public virtual bool get_isVisible() { } | RVA 0x5DDF10 | VA 0x1805DDF10 | Ghidra 函数: System.Tuple<int,-int,-int,-bool>$$get_Item4__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Tuple<int,_int,_int,_bool>__get_Item4__ICF12
               (System_Tuple_int__int__int__bool__o *__this,MethodInfo_5DDF10 *method)

{
  return (__this->fields).m_Item4;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: protected virtual void set_isVisible(bool value) { } | RVA 0x5DDF20 | VA 0x1805DDF20 | Ghidra 函数: DtPrmXkrmceARDZkilDczGXmWArk$$aKUwCNXPhxrWxJZBiBzwEFbFOFRX__ICF7 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DtPrmXkrmceARDZkilDczGXmWArk__aKUwCNXPhxrWxJZBiBzwEFbFOFRX__ICF7
               (DtPrmXkrmceARDZkilDczGXmWArk_o *__this,bool param_2,MethodInfo *method)

{
  (__this->fields).WVgnYBJASbAZjpJMDwoOAuZRYSOe = param_2;
  return;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public GlyphOrTextBase get_glyphOrText() { } | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public void set_glyphOrText(GlyphOrTextBase value) { } | RVA 0x5DD670 | VA 0x1805DD670 | Ghidra 函数: System.Data.ConstNode$$Bind__ICF276 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Data_ConstNode__Bind__ICF276
               (System_Data_ConstNode_o *__this,System_Data_DataTable_o *table,
               System_Collections_Generic_List_DataColumn__o *list,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).super._table = table;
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

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public void .ctor(GlyphOrTextBase glyphOrText) { } | RVA 0x5DDED0 | VA 0x1805DDED0 | Ghidra 函数: Mono.Btls.MonoBtlsBio$$.ctor__ICF176 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mono_Btls_MonoBtlsBio___ctor__ICF176
               (Mono_Btls_MonoBtlsBio_o *__this,Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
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

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public virtual void ShowGlyph(object glyph) { } | RVA 0x5DDD90 | VA 0x1805DDD90 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase.GlyphOrTextObject$$ShowGlyph ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__ShowGlyph
               (Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *__this,
               Il2CppObject *glyph,MethodInfo *method)

{
  Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  if (DAT_183442caa == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442caa = '\x01';
  }
  pRVar1 = (__this->fields)._glyphOrText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pRVar1 = (__this->fields)._glyphOrText;
    if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pRVar1->klass->vtable)._7_unknown.methodPtr)
              (pRVar1,glyph,(pRVar1->klass->vtable)._7_unknown.method);
    iVar4 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields)._frame = iVar4;
    (__this->fields)._isVisible = true;
  }
  return;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public virtual void ShowText(string text) { } | RVA 0x5DDE30 | VA 0x1805DDE30 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase.GlyphOrTextObject$$ShowText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__ShowText
               (Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *__this,
               System_String_o *text,MethodInfo *method)

{
  Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  
  if (DAT_183442cab == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cab = '\x01';
  }
  pRVar1 = (__this->fields)._glyphOrText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pRVar1 = (__this->fields)._glyphOrText;
    if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pRVar1->klass->vtable)._6_unknown.methodPtr)
              (pRVar1,text,(pRVar1->klass->vtable)._6_unknown.method);
    iVar4 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
    (__this->fields)._frame = iVar4;
    (__this->fields)._isVisible = true;
  }
  return;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public virtual void Hide() { } | RVA 0x5DDD00 | VA 0x1805DDD00 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase.GlyphOrTextObject$$Hide ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__Hide
               (Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *__this,
               MethodInfo *method)

{
  Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  
  if (DAT_183442cac == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cac = '\x01';
  }
  pRVar1 = (__this->fields)._glyphOrText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if ((!bVar3) && ((__this->fields)._isVisible != bVar3)) {
    pRVar1 = (__this->fields)._glyphOrText;
    if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    (*(pRVar1->klass->vtable)._8_Hide.methodPtr)(pRVar1,(pRVar1->klass->vtable)._8_Hide.method);
    (__this->fields)._isVisible = false;
  }
  return;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public virtual void HideIfIdle() { } | RVA 0x5DDCC0 | VA 0x1805DDCC0 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase.GlyphOrTextObject$$HideIfIdle ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__HideIfIdle
               (Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *__this,
               MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  
  iVar1 = (__this->fields)._frame;
  iVar2 = UnityEngine_Time__get_frameCount((MethodInfo *)0x0);
  if (iVar1 != iVar2) {
    (*(__this->klass->vtable)._8_Hide.methodPtr)(__this,(__this->klass->vtable)._8_Hide.method);
  }
  return;
}

/* ==================== ControllerElementGlyphBase.GlyphOrTextObject :: public virtual void Destroy() { } | RVA 0x5DDC10 | VA 0x1805DDC10 | Ghidra 函数: Rewired.Glyphs.ControllerElementGlyphBase.GlyphOrTextObject$$Destroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject__Destroy
               (Rewired_Glyphs_ControllerElementGlyphBase_GlyphOrTextObject_o *__this,
               MethodInfo *method)

{
  Rewired_Glyphs_GlyphOrTextBase_o *pRVar1;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Object_o *obj;
  
  if (DAT_183442cad == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442cad = '\x01';
  }
  pRVar1 = (__this->fields)._glyphOrText;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pRVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    pRVar1 = (__this->fields)._glyphOrText;
    if (pRVar1 == (Rewired_Glyphs_GlyphOrTextBase_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    obj = (UnityEngine_Object_o *)
          UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pRVar1,(MethodInfo *)0x0)
    ;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Object__Destroy(obj,(MethodInfo *)0x0);
    (__this->fields)._glyphOrText = (Rewired_Glyphs_GlyphOrTextBase_o *)0x0;
    thunk_FUN_180331db0(&__this->fields,0);
    (__this->fields)._isVisible = false;
  }
  return;
}
