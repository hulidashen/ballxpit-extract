/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Rewired.Glyphs.GlyphProvider :: public bool get_prefetch() { } | RVA 0x5D4710 | VA 0x1805D4710 | Ghidra 函数: TMPro.TextContainer$$get_hasChanged__ICF101 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *__this,MethodInfo *method)

{
  return (__this->fields).m_hasChanged;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: public void set_prefetch(bool value) { } | RVA 0x5DEB40 | VA 0x1805DEB40 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$set_prefetch ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider__set_prefetch
               (Rewired_Glyphs_GlyphProvider_o *__this,bool value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Rewired_ReInput_GlyphHelper_o *pRVar3;
  Rewired_Glyphs_GlyphProvider_o *pRVar4;
  
  if (DAT_183442cb1 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cb1 = '\x01';
  }
  (__this->fields)._prefetch = value;
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar2) {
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
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar3 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
      if (pRVar3 == (Rewired_ReInput_GlyphHelper_o *)0x0) {
LAB_1805dec47:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      pRVar4 = (Rewired_Glyphs_GlyphProvider_o *)
               Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar3,(MethodInfo *)0x0);
      if (pRVar4 == __this) {
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar3 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
        if (pRVar3 == (Rewired_ReInput_GlyphHelper_o *)0x0) goto LAB_1805dec47;
        Rewired_ReInput_GlyphHelper__set_prefetch(pRVar3,value,(MethodInfo *)0x0);
      }
    }
  }
  return;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: public List<GlyphSetCollection> get_glyphSetCollections() { } | RVA 0x4C2840 | VA 0x1804C2840 | Ghidra 函数: CharBattleInst$$GetPropArray__ICF287 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Boolean_array *
CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *__this,MethodInfo *method)

{
  return (__this->fields)._hasProp;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: public void set_glyphSetCollections(List<GlyphSetCollection> value) { } | RVA 0x5DEA20 | VA 0x1805DEA20 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$set_glyphSetCollections ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider__set_glyphSetCollections
               (Rewired_Glyphs_GlyphProvider_o *__this,
               System_Collections_Generic_List_GlyphSetCollection__o *value,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Rewired_ReInput_GlyphHelper_o *pRVar3;
  Rewired_Glyphs_GlyphProvider_o *pRVar4;
  
  (__this->fields)._glyphSetCollections = value;
  thunk_FUN_180331db0(&(__this->fields)._glyphSetCollections);
  if (DAT_183442cb5 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cb5 = '\x01';
  }
  (*(__this->klass->vtable)._9_Initialize.methodPtr)(__this);
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar2) {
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
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar3 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
      if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
        pRVar4 = (Rewired_Glyphs_GlyphProvider_o *)
                 Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar3,(MethodInfo *)0x0);
        if (pRVar4 != __this) {
          return;
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar3 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
        if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
          Rewired_ReInput_GlyphHelper__Reload(pRVar3,(MethodInfo *)0x0);
          return;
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

/* ==================== Rewired.Glyphs.GlyphProvider :: protected Dictionary<string, object> get_glyphs() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: protected virtual void OnEnable() { } | RVA 0x5DE5A0 | VA 0x1805DE5A0 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider__OnEnable
               (Rewired_Glyphs_GlyphProvider_o *__this,MethodInfo *method)

{
  if ((__this->fields)._initialized == false) {
    (*(__this->klass->vtable)._9_Initialize.methodPtr)
              (__this,(__this->klass->vtable)._9_Initialize.method);
  }
                    /* WARNING: Could not recover jumptable at 0x0001805de5db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._8_TrySetGlyphProvider.methodPtr)
            (__this,(__this->klass->vtable)._8_TrySetGlyphProvider.method);
  return;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: protected virtual void OnDisable() { } | RVA 0x5DE450 | VA 0x1805DE450 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider__OnDisable
               (Rewired_Glyphs_GlyphProvider_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Rewired_ReInput_GlyphHelper_o *pRVar2;
  Rewired_Glyphs_GlyphProvider_o *pRVar3;
  System_Action_o *__this_00;
  
  if (DAT_183442cb2 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cb2 = '\x01';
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
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar2 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
    if (pRVar2 == (Rewired_ReInput_GlyphHelper_o *)0x0) goto LAB_1805de597;
    pRVar3 = (Rewired_Glyphs_GlyphProvider_o *)
             Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar2,(MethodInfo *)0x0);
    if (pRVar3 == __this) {
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar2 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
      if (pRVar2 == (Rewired_ReInput_GlyphHelper_o *)0x0) goto LAB_1805de597;
      Rewired_ReInput_GlyphHelper__set_glyphProvider
                (pRVar2,(Rewired_Interfaces_IGlyphProvider_o *)0x0,(MethodInfo *)0x0);
    }
  }
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  if (__this != (Rewired_Glyphs_GlyphProvider_o *)0x0) {
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._8_TrySetGlyphProvider.method,(MethodInfo *)0x0);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Rewired_ReInput__remove_InitializedEvent(__this_00,(MethodInfo *)0x0);
    return;
  }
LAB_1805de597:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: protected virtual void Update() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: protected virtual void TrySetGlyphProvider() { } | RVA 0x5DE790 | VA 0x1805DE790 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$TrySetGlyphProvider ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider__TrySetGlyphProvider
               (Rewired_Glyphs_GlyphProvider_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Action_o *pSVar3;
  Rewired_ReInput_GlyphHelper_o *pRVar4;
  Il2CppObject *object;
  
  if (DAT_183442cb3 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IGlyphProvider>__);
    FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7942);
    DAT_183442cb3 = '\x01';
  }
  pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
  if (__this != (Rewired_Glyphs_GlyphProvider_o *)0x0) {
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._8_TrySetGlyphProvider.method,(MethodInfo *)0x0);
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    Rewired_ReInput__remove_InitializedEvent(pSVar3,(MethodInfo *)0x0);
    pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar3,(Il2CppObject *)__this,
               (intptr_t)(__this->klass->vtable)._8_TrySetGlyphProvider.method,(MethodInfo *)0x0);
    Rewired_ReInput__add_InitializedEvent(pSVar3,(MethodInfo *)0x0);
    if (DAT_183442cdc == '\0') {
      FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
      DAT_183442cdc = '\x01';
    }
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
      return;
    }
    if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pRVar4 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
    if (pRVar4 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
      object = (Il2CppObject *)
               Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar4,(MethodInfo *)0x0);
      if (*(int *)&(Rewired_Utils_UnityTools_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object>
                        (object,(MethodInfo_A34EA0 *)
                                Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<IGlyphProvider>__)
      ;
      if (!bVar2) {
        if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Debug__LogWarning((Il2CppObject *)StringLiteral_7942,(MethodInfo *)0x0);
        return;
      }
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar4 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
      if (pRVar4 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
        Rewired_ReInput_GlyphHelper__set_glyphProvider
                  (pRVar4,(Rewired_Interfaces_IGlyphProvider_o *)__this,(MethodInfo *)0x0);
        pRVar4 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
        if (pRVar4 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
          Rewired_ReInput_GlyphHelper__set_prefetch
                    (pRVar4,(__this->fields)._prefetch,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: protected virtual bool Initialize() { } | RVA 0x5DDF30 | VA 0x1805DDF30 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$Initialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphProvider__Initialize
               (Rewired_Glyphs_GlyphProvider_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  System_Collections_Generic_List_GlyphSetCollection__o *__this_01;
  UnityEngine_Object_c *pUVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_02;
  System_Collections_Generic_Dictionary_object__object__o *__this_03;
  code *pcVar3;
  bool bVar4;
  char cVar5;
  undefined uVar6;
  int iVar7;
  System_Text_StringBuilder_o *__this_04;
  UnityEngine_Object_o *pUVar8;
  longlong lVar9;
  longlong *plVar10;
  System_String_o *pSVar11;
  Il2CppObject *value;
  int32_t index;
  int iVar12;
  uint uVar13;
  longlong lStack_70;
  UnityEngine_Object_o *pUStack_68;
  System_Text_StringBuilder_o *pSStack_60;
  undefined8 uStack_50;
  longlong *plStack_48;
  
  if (DAT_183442cb4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_ContainsKey__);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GlyphSet>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7963);
    DAT_183442cb4 = '\x01';
  }
  lStack_70 = 0;
  (__this->fields)._initialized = false;
  if ((__this->fields)._glyphSetCollections ==
      (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
    return false;
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)(__this->fields)._glyphs;
  if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
    System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear
              (__this_00,
               (MethodInfo_F60340 *)
               Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
    __this_04 = (System_Text_StringBuilder_o *)
                thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
    System_Text_StringBuilder___ctor(__this_04,(MethodInfo *)0x0);
    index = 0;
    pSStack_60 = __this_04;
    while (__this_01 = (__this->fields)._glyphSetCollections,
          __this_01 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
      if ((__this_01->fields)._size <= index) {
        (__this->fields)._initialized = true;
        return true;
      }
      pUVar8 = (UnityEngine_Object_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)__this_01,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (!bVar4) {
        if ((pUVar8 == (UnityEngine_Object_o *)0x0) ||
           (lVar9 = (*(code *)pUVar8->klass[1]._1.image)(pUVar8,pUVar8->klass[1]._1.gc_desc),
           lVar9 == 0)) break;
        lStack_70 = FUN_180001de0(0,System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo,lVar9)
        ;
        uStack_50 = 0;
        plStack_48 = &lStack_70;
LAB_1805de100:
        if (lStack_70 == 0) goto LAB_1805de43b;
        cVar5 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
        if (cVar5 != '\0') {
          if (lStack_70 != 0) goto code_r0x0001805de132;
          goto LAB_1805de436;
        }
        if (lStack_70 != 0) {
          FUN_180001de0(0,System_IDisposable_TypeInfo,lStack_70);
        }
      }
      index = index + 1;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar6 = (*pcVar3)();
  return (bool)uVar6;
code_r0x0001805de132:
  pUVar8 = (UnityEngine_Object_o *)FUN_180001de0(0);
  pUStack_68 = pUVar8;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Equality(pUVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    if (pUVar8 == (UnityEngine_Object_o *)0x0) {
LAB_1805de431:
      FUN_1802b5710();
LAB_1805de436:
      FUN_1802b5710();
LAB_1805de43b:
      FUN_1802b5710();
      FUN_1802b1490();
      pcVar3 = (code *)swi(3);
      uVar6 = (*pcVar3)();
      return (bool)uVar6;
    }
    if (pUVar8[1].klass != (UnityEngine_Object_c *)0x0) {
      iVar1 = *(int *)&((pUVar8[1].klass)->_1).namespaze;
      for (uVar13 = 0; (int)uVar13 < iVar1; uVar13 = uVar13 + 1) {
        pUVar2 = pUVar8[1].klass;
        if (pUVar2 == (UnityEngine_Object_c *)0x0) {
LAB_1805de42c:
          FUN_1802b5710();
          goto LAB_1805de431;
        }
        if (*(uint *)&(pUVar2->_1).namespaze <= uVar13) {
          FUN_1802b5700();
LAB_1805de413:
          FUN_1802b5700();
LAB_1805de418:
          FUN_1802b5710();
LAB_1805de41d:
          FUN_1802b5710();
LAB_1805de422:
          FUN_1802b5710();
LAB_1805de427:
          FUN_1802b5710();
          goto LAB_1805de42c;
        }
        bVar4 = System_String__IsNullOrEmpty
                          ((System_String_o *)(&(pUVar2->_1).byval_arg.data)[(int)uVar13],
                           (MethodInfo *)0x0);
        if (!bVar4) {
          iVar7 = (*(code *)pUVar8->klass[1]._1.image)();
          iVar12 = 0;
LAB_1805de1e7:
          do {
            if (iVar7 <= iVar12) break;
            plVar10 = (longlong *)(*(code *)pUVar8->klass[1]._1.name)();
            if (((plVar10 != (longlong *)0x0) &&
                (bVar4 = System_String__IsNullOrEmpty
                                   ((System_String_o *)plVar10[2],(MethodInfo *)0x0), !bVar4)) &&
               (lVar9 = (**(code **)(*plVar10 + 0x178))(), lVar9 != 0)) {
              pUVar2 = pUVar8[1].klass;
              if (pUVar2 == (UnityEngine_Object_c *)0x0) goto LAB_1805de427;
              if (*(uint *)&(pUVar2->_1).namespaze <= uVar13) goto LAB_1805de413;
              if (__this_04 == (System_Text_StringBuilder_o *)0x0) goto LAB_1805de422;
              System_Text_StringBuilder__Append
                        (__this_04,(System_String_o *)(&(pUVar2->_1).byval_arg.data)[(int)uVar13],
                         (MethodInfo *)0x0);
              System_Text_StringBuilder__Append(__this_04,0x2f,(MethodInfo *)0x0);
              System_Text_StringBuilder__Append
                        (__this_04,(System_String_o *)plVar10[2],(MethodInfo *)0x0);
              pSVar11 = (System_String_o *)
                        (*(__this_04->klass->vtable)._3_ToString.methodPtr)(__this_04);
              System_Text_StringBuilder__set_Length(__this_04,0,(MethodInfo *)0x0);
              __this_02 = (System_Collections_Generic_Dictionary_object__int__o *)
                          (__this->fields)._glyphs;
              if (__this_02 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
              goto LAB_1805de41d;
              bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                (__this_02,(Il2CppObject *)pSVar11,
                                 (MethodInfo_FF1420 *)
                                 Method_System_Collections_Generic_Dictionary<string,_object>_ContainsKey__
                                );
              if (bVar4) {
                pSVar11 = System_String__Concat(StringLiteral_7963,pSVar11,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                UnityEngine_Debug__LogError((Il2CppObject *)pSVar11,(MethodInfo *)0x0);
                iVar12 = iVar12 + 1;
                goto LAB_1805de1e7;
              }
              __this_03 = (System_Collections_Generic_Dictionary_object__object__o *)
                          (__this->fields)._glyphs;
              value = (Il2CppObject *)
                      (**(code **)(*plVar10 + 0x178))(plVar10,*(undefined8 *)(*plVar10 + 0x180));
              if (__this_03 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
              goto LAB_1805de418;
              System_Collections_Generic_Dictionary<object,_object>__Add
                        (__this_03,(Il2CppObject *)pSVar11,value,
                         (MethodInfo_1003100 *)
                         Method_System_Collections_Generic_Dictionary<string,_object>_Add__);
              pUVar8 = pUStack_68;
            }
            iVar12 = iVar12 + 1;
          } while( true );
        }
      }
    }
  }
  goto LAB_1805de100;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: public void Reload() { } | RVA 0x5DE5E0 | VA 0x1805DE5E0 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$Reload ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider__Reload(Rewired_Glyphs_GlyphProvider_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  Rewired_ReInput_GlyphHelper_o *pRVar3;
  Rewired_Glyphs_GlyphProvider_o *pRVar4;
  
  if (DAT_183442cb5 == '\0') {
    FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
    DAT_183442cb5 = '\x01';
  }
  (*(__this->klass->vtable)._9_Initialize.methodPtr)(__this);
  bVar2 = UnityEngine_Behaviour__get_isActiveAndEnabled
                    ((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  if (bVar2) {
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
      if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pRVar3 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
      if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
        pRVar4 = (Rewired_Glyphs_GlyphProvider_o *)
                 Rewired_ReInput_GlyphHelper__get_glyphProvider(pRVar3,(MethodInfo *)0x0);
        if (pRVar4 != __this) {
          return;
        }
        if (*(int *)&(Rewired_ReInput_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pRVar3 = Rewired_ReInput__get_glyphs((MethodInfo *)0x0);
        if (pRVar3 != (Rewired_ReInput_GlyphHelper_o *)0x0) {
          Rewired_ReInput_GlyphHelper__Reload(pRVar3,(MethodInfo *)0x0);
          return;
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

/* ==================== Rewired.Glyphs.GlyphProvider :: private bool Rewired.Interfaces.IGlyphProvider.TryGetGlyph(string key, out object result) { } | RVA 0x5DE700 | VA 0x1805DE700 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$Rewired.Interfaces.IGlyphProvider.TryGetGlyph ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Glyphs_GlyphProvider__Rewired_Interfaces_IGlyphProvider_TryGetGlyph
               (Rewired_Glyphs_GlyphProvider_o *__this,System_String_o *key,Il2CppObject **result,
               MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442cb6 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
    DAT_183442cb6 = '\x01';
  }
  if ((__this->fields)._initialized != false) {
    __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)(__this->fields)._glyphs;
    if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
      bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                        (__this_00,(Il2CppObject *)key,result,
                         (MethodInfo_100E6F0 *)
                         Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__)
      ;
      return bVar2;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  *result = (Il2CppObject *)0x0;
  thunk_FUN_180331db0(result,0);
  return false;
}

/* ==================== Rewired.Glyphs.GlyphProvider :: public void .ctor() { } | RVA 0x5DE9A0 | VA 0x1805DE9A0 | Ghidra 函数: Rewired.Glyphs.GlyphProvider$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rewired_Glyphs_GlyphProvider___ctor(Rewired_Glyphs_GlyphProvider_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_183442cb7 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
    DAT_183442cb7 = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (__this_00,
             (MethodInfo_1000EB0 *)
             Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
  (__this->fields)._glyphs = (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._glyphs);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
