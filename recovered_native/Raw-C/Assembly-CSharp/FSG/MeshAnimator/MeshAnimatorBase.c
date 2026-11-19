/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public Action<string> get_OnAnimationFinished() { } | RVA 0x5133A0 | VA 0x1805133A0 | Ghidra 函数: EggListItem$$GetInst__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInst;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void set_OnAnimationFinished(Action<string> value) { } | RVA 0x622640 | VA 0x180622640 | Ghidra 函数: System.Xml.XmlEntity$$SetBaseURI__ICF68 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlEntity__SetBaseURI__ICF68
               (System_Xml_XmlEntity_o *__this,System_String_o *inBaseURI,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).baseURI = inBaseURI;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).baseURI >> 0xc);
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

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public Action get_OnFrameUpdated() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void set_OnFrameUpdated(Action value) { } | RVA 0x5DCB30 | VA 0x1805DCB30 | Ghidra 函数: System.Xml.XmlEntity$$set_LastNode__ICF60 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Xml_XmlEntity__set_LastNode__ICF60
               (System_Xml_XmlEntity_o *__this,System_Xml_XmlLinkedNode_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).lastChild = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).lastChild >> 0xc);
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

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public Action<bool> get_OnVisibilityChanged() { } | RVA 0x4DE3E0 | VA 0x1804DE3E0 | Ghidra 函数: AssignWorkerItem$$GetChar__ICF117 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *__this,MethodInfo *method)

{
  return (__this->fields)._char;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void set_OnVisibilityChanged(Action<bool> value) { } | RVA 0x5DCB50 | VA 0x1805DCB50 | Ghidra 函数: System.Xml.XmlDocument$$set_Schemas__ICF61 ==================== */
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

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public MeshRenderer get_MeshRenderer() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public MeshFilter get_MeshFilter() { } | RVA 0x4C4240 | VA 0x1804C4240 | Ghidra 函数: CharInfo$$GetIconSprite__ICF51 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Sprite_o * CharInfo__GetIconSprite__ICF51(CharInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).IconSmall;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public IMeshAnimation[] get_Animations() { } | RVA 0x6E2DD0 | VA 0x1806E2DD0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$get_Animations__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_IMeshAnimation_array *
FSG_MeshAnimator_MeshAnimatorBase__get_Animations__ICF5
          (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_IMeshAnimation_array *pFVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001806e2de1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pFVar1 = (FSG_MeshAnimator_IMeshAnimation_array *)
           (*(__this->klass->vtable)._24_unknown.methodPtr)
                     (__this,(__this->klass->vtable)._24_unknown.method);
  return pFVar1;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public float get_NextTick() { } | RVA 0x6E2DF0 | VA 0x1806E2DF0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$get_NextTick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FSG_MeshAnimator_MeshAnimatorBase__get_NextTick
                (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  return (__this->fields).nextTick;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void Start() { } | RVA 0x6E1400 | VA 0x1806E1400 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Start
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  System_Collections_Generic_Dictionary_object__int__o *__this_00;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  UnityEngine_Object_o *pUVar3;
  FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar4;
  code *pcVar5;
  bool bVar6;
  longlong lVar7;
  longlong lVar8;
  UnityEngine_Transform_o *pUVar9;
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
  UnityEngine_MeshFilter_o *pUVar10;
  UnityEngine_MeshRenderer_o *pUVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  uint uVar17;
  longlong *plVar18;
  System_String_o **ppSVar19;
  uint uStackX_8;
  
  if (DAT_1834433b5 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12264);
    FUN_1802b54c0(&StringLiteral_18471);
    DAT_1834433b5 = '\x01';
  }
  lVar7 = (*(__this->klass->vtable)._24_unknown.methodPtr)(__this);
  if ((lVar7 == 0) || (*(longlong *)(lVar7 + 0x18) == 0)) {
    pSVar13 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    pSVar13 = System_String__Concat
                        (StringLiteral_18471,pSVar13,StringLiteral_12264,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogWarning
              ((Il2CppObject *)pSVar13,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this,false,(MethodInfo *)0x0);
    (__this->fields).animationCount = 0;
    return;
  }
  iVar2 = *(int *)(lVar7 + 0x18);
  uVar14 = 0;
  (__this->fields).animationCount = iVar2;
  uStackX_8 = 0;
  if (0 < iVar2) {
    plVar18 = (longlong *)(lVar7 + 0x20);
    uVar16 = uVar14;
    do {
      uVar15 = (uint)uVar16;
      if (*(uint *)(lVar7 + 0x18) <= uVar15) goto LAB_1806e189f;
      if (*plVar18 != 0) {
        FUN_180002400(0xe,FSG_MeshAnimator_IMeshAnimation_TypeInfo,*plVar18,
                      (__this->fields).baseMesh);
        lVar8 = FUN_180001de0(1);
        if (lVar8 != 0) {
          ppSVar19 = (System_String_o **)(lVar8 + 0x20);
          uVar16 = uVar14;
          while( true ) {
            uVar17 = (uint)uVar16;
            uVar15 = uStackX_8;
            if ((int)*(uint *)(lVar8 + 0x18) <= (int)uVar17) break;
            if (*(uint *)(lVar8 + 0x18) <= uVar17) goto LAB_1806e189f;
            pSVar13 = *ppSVar19;
            bVar6 = System_String__IsNullOrEmpty(pSVar13,(MethodInfo *)0x0);
            if (!bVar6) {
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e1899;
              pUVar9 = UnityEngine_Transform__Find__ICF2(pUVar9,pSVar13,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar6 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar6) {
                if ((__this->fields).childMap ==
                    (System_Collections_Generic_Dictionary_string__Transform__o *)0x0) {
                  __this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
                              thunk_FUN_1802f0450(
                                                 System_Collections_Generic_Dictionary<string,_Transform>_TypeInfo
                                                 );
                  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
                            (__this_02,
                             (MethodInfo_1000EB0 *)
                             Method_System_Collections_Generic_Dictionary<string,_Transform>__ctor__
                            );
                  (__this->fields).childMap =
                       (System_Collections_Generic_Dictionary_string__Transform__o *)__this_02;
                  thunk_FUN_180331db0(&(__this->fields).childMap,__this_02);
                }
                __this_00 = (System_Collections_Generic_Dictionary_object__int__o *)
                            (__this->fields).childMap;
                if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)
                goto LAB_1806e1899;
                bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                                  (__this_00,(Il2CppObject *)pSVar13,
                                   (MethodInfo_FF1420 *)
                                   Method_System_Collections_Generic_Dictionary<string,_Transform>_ContainsKey__
                                  );
                if (!bVar6) {
                  __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                              (__this->fields).childMap;
                  if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
                  goto LAB_1806e1899;
                  System_Collections_Generic_Dictionary<object,_object>__Add
                            (__this_01,(Il2CppObject *)pSVar13,(Il2CppObject *)pUVar9,
                             (MethodInfo_1003100 *)
                             Method_System_Collections_Generic_Dictionary<string,_Transform>_Add__);
                  (__this->fields).hasExposedTransforms = true;
                }
              }
            }
            uVar16 = (ulonglong)(uVar17 + 1);
            ppSVar19 = ppSVar19 + 1;
          }
        }
      }
      uStackX_8 = uVar15 + 1;
      uVar16 = (ulonglong)uStackX_8;
      plVar18 = plVar18 + 1;
    } while ((int)uStackX_8 < (__this->fields).animationCount);
  }
  pUVar3 = (UnityEngine_Object_o *)(__this->fields).meshFilter;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar10 = (UnityEngine_MeshFilter_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<MeshFilter>__);
    (__this->fields).meshFilter = pUVar10;
    thunk_FUN_180331db0(&(__this->fields).meshFilter);
  }
  pUVar3 = (UnityEngine_Object_o *)(__this->fields).meshRenderer;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pUVar11 = (UnityEngine_MeshRenderer_o *)
              UnityEngine_Component__GetComponent<object>
                        ((UnityEngine_Component_o *)__this,
                         (MethodInfo_8B6A30 *)
                         Method_UnityEngine_Component_GetComponent<MeshRenderer>__);
    (__this->fields).meshRenderer = pUVar11;
    thunk_FUN_180331db0(&(__this->fields).meshRenderer,pUVar11);
  }
  if ((__this->fields).playAutomatically == false) {
    (__this->fields).isPaused = true;
  }
  else {
    lVar7 = (*(__this->klass->vtable)._22_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._22_unknown.method);
    if (lVar7 == 0) goto LAB_1806e1899;
    uVar12 = FUN_180001de0(0,FSG_MeshAnimator_IMeshAnimation_TypeInfo,lVar7);
    (*(__this->klass->vtable)._40_Play.methodPtr)
              (__this,uVar12,0xbf800000,(__this->klass->vtable)._40_Play.method);
  }
  pFVar4 = (__this->fields).LODLevels;
  uVar16 = uVar14;
  while (pFVar4 != (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) {
    uVar15 = (uint)uVar16;
    if (*(int *)&pFVar4->max_length <= (int)uVar15) {
      (__this->fields).initialized = true;
      return;
    }
    pFVar4 = (__this->fields).LODLevels;
    if (pFVar4 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0) break;
    if (*(uint *)&pFVar4->max_length <= uVar15) {
LAB_1806e189f:
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    fVar1 = *(float *)((longlong)&pFVar4->m_Items[0].fields.distance + uVar14);
    uVar16 = (ulonglong)(uVar15 + 1);
    *(float *)((longlong)&pFVar4->m_Items[0].fields.distanceSquared + uVar14) = fVar1 * fVar1;
    uVar14 = uVar14 + 0xc;
    pFVar4 = (__this->fields).LODLevels;
  }
LAB_1806e1899:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: private void OnBecameVisible() { } | RVA 0x6E02B0 | VA 0x1806E02B0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$OnBecameVisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__OnBecameVisible
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  System_Action_bool__o *pSVar1;
  
  (__this->fields).isVisible = true;
  if ((__this->fields)._OnVisibilityChanged_k__BackingField != (System_Action_bool__o *)0x0) {
    pSVar1 = (__this->fields)._OnVisibilityChanged_k__BackingField;
                    /* WARNING: Could not recover jumptable at 0x0001806e02d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,1,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: private void OnBecameInvisible() { } | RVA 0x6E0280 | VA 0x1806E0280 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$OnBecameInvisible ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__OnBecameInvisible
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  System_Action_bool__o *pSVar1;
  
  (__this->fields).isVisible = false;
  if ((__this->fields)._OnVisibilityChanged_k__BackingField != (System_Action_bool__o *)0x0) {
    pSVar1 = (__this->fields)._OnVisibilityChanged_k__BackingField;
                    /* WARNING: Could not recover jumptable at 0x0001806e02a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(pSVar1->fields).super.super.invoke_impl)
              ((pSVar1->fields).super.super.method_code,0,(pSVar1->fields).super.super.method);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void OnEnable() { } | RVA 0x6E0470 | VA 0x1806E0470 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__OnEnable
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  UnityEngine_Object_o *exists;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
  System_Collections_Generic_List_IMeshAnimator__o *pSVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Transform_o *pUVar5;
  longlong lVar6;
  undefined8 uVar7;
  FSG_MeshAnimator_MeshAnimatorManager_o *exists_00;
  float fVar8;
  
  if (DAT_1834433b6 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433b6 = '\x01';
  }
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  (__this->fields).mTransform = pUVar5;
  thunk_FUN_180331db0(&(__this->fields).mTransform);
  if ((__this->fields).resetOnEnable != false) {
    exists = (UnityEngine_Object_o *)(__this->fields).meshFilter;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Implicit(exists,(MethodInfo *)0x0);
    if (bVar4) {
      if ((__this->fields).playAutomatically == false) {
        (__this->fields).isPaused = true;
      }
      else {
        lVar6 = (*(__this->klass->vtable)._22_unknown.methodPtr)
                          (__this,(__this->klass->vtable)._22_unknown.method);
        if (lVar6 == 0) goto LAB_1806e0709;
        uVar7 = FUN_180001de0(0,FSG_MeshAnimator_IMeshAnimation_TypeInfo,lVar6);
        (*(__this->klass->vtable)._40_Play.methodPtr)
                  (__this,uVar7,0xbf800000,(__this->klass->vtable)._40_Play.method);
      }
      pFVar1 = (__this->fields).currentAnimation;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar4 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar4) {
        pFVar1 = (__this->fields).currentAnimation;
        if (pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e0709;
        (*(pFVar1->klass->vtable)._31_GenerateFrame.methodPtr)
                  (pFVar1,(__this->fields).baseMesh,(ulonglong)(uint)(__this->fields).currentFrame,
                   (pFVar1->klass->vtable)._31_GenerateFrame.method);
        pFVar1 = (__this->fields).currentAnimation;
        if (pFVar1 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e0709;
        (*(pFVar1->klass->vtable)._30_DisplayFrame.methodPtr)
                  (pFVar1,__this,(ulonglong)(uint)(__this->fields).currentFrame,0xffffffff,
                   (pFVar1->klass->vtable)._30_DisplayFrame.method);
      }
    }
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  if (bVar4) {
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834433c9 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
      FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
      FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
      DAT_1834433c9 = '\x01';
    }
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    exists_00 = FSG_MeshAnimator_MeshAnimatorManager__get_Instance((MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)exists_00,(MethodInfo *)0x0);
    if (bVar4) {
      if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
      }
      pSVar2 = FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_addAnimators;
      if (pSVar2 == (System_Collections_Generic_List_IMeshAnimator__o *)0x0) {
LAB_1806e0709:
        FUN_1802b5710();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_180001f30(pSVar2,__this,Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
    }
  }
  fVar8 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields).lastFrameTime = fVar8;
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void OnDisable() { } | RVA 0x6E0300 | VA 0x1806E0300 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$OnDisable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__OnDisable
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_object__o *__this_00;
  System_Object_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  bool bVar6;
  
  if (DAT_1834433b7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Clear__);
    DAT_1834433b7 = '\x01';
  }
  if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
  if (bVar6) {
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834433ca == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<IMeshAnimator>_Add__);
      FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorManager_TypeInfo);
      DAT_1834433ca = '\x01';
    }
    if (*(int *)&(FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pMVar5 = Method_System_Collections_Generic_List<IMeshAnimator>_Add__;
    __this_00 = (System_Collections_Generic_List_object__o *)
                FSG_MeshAnimator_MeshAnimatorManager_TypeInfo->static_fields->_removeAnimators;
    if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
      piVar1 = &(__this_00->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (__this_00->fields)._items;
      if (pSVar3 != (System_Object_array *)0x0) {
        uVar2 = (__this_00->fields)._size;
        if (uVar2 < *(uint *)&pSVar3->max_length) {
          (__this_00->fields)._size = uVar2 + 1;
          if (*(uint *)&pSVar3->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)__this;
          thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,__this);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    (__this_00,(Il2CppObject *)__this,
                     (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
        }
        goto LAB_1806e0405;
      }
    }
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
LAB_1806e0405:
  (__this->fields).currentAnimIndex = -1;
  if ((__this->fields).queuedAnims != (System_Collections_Generic_Queue_string__o *)0x0) {
    System_Collections_Generic_Queue<object>__Clear
              ((System_Collections_Generic_Queue_T__o *)(__this->fields).queuedAnims,
               (MethodInfo_B36940 *)Method_System_Collections_Generic_Queue<string>_Clear__);
    return;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void OnDestroy() { } | RVA 0x6E02E0 | VA 0x1806E02E0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__OnDestroy
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001806e02f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._35_ReturnCrossfadeToPool.methodPtr)
            (__this,1,(__this->klass->vtable)._35_ReturnCrossfadeToPool.method);
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void AddMeshCount(Dictionary<Mesh, int> counter) { } | RVA 0x6DF950 | VA 0x1806DF950 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$AddMeshCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__AddMeshCount
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,
               System_Collections_Generic_Dictionary_Mesh__int__o *counter,MethodInfo *method)

{
  UnityEngine_Object_o *x;
  UnityEngine_Mesh_o *key;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  
  if (DAT_1834433b8 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433b8 = '\x01';
  }
  x = (UnityEngine_Object_o *)(__this->fields).baseMesh;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (counter == (System_Collections_Generic_Dictionary_Mesh__int__o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      ((System_Collections_Generic_Dictionary_object__int__o *)counter,
                       (Il2CppObject *)(__this->fields).baseMesh,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    if (bVar2) {
      key = (__this->fields).baseMesh;
      iVar3 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        ((System_Collections_Generic_Dictionary_object__int__o *)counter,
                         (Il2CppObject *)key,
                         (MethodInfo_1012260 *)
                         Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
      System_Collections_Generic_Dictionary<object,_int>__set_Item
                ((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)key
                 ,iVar3 + 1,
                 (MethodInfo_1012550 *)
                 Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
      return;
    }
    System_Collections_Generic_Dictionary<object,_int>__Add
              ((System_Collections_Generic_Dictionary_object__int__o *)counter,
               (Il2CppObject *)(__this->fields).baseMesh,1,
               (MethodInfo_10030D0 *)Method_System_Collections_Generic_Dictionary<Mesh,_int>_Add__);
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void RemoveMeshCount(Dictionary<Mesh, int> counter) { } | RVA 0x6E0C80 | VA 0x1806E0C80 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$RemoveMeshCount ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__RemoveMeshCount
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,
               System_Collections_Generic_Dictionary_Mesh__int__o *counter,MethodInfo *method)

{
  UnityEngine_Mesh_o *key;
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  ushort uVar4;
  int32_t iVar5;
  longlong lVar6;
  code **ppcVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar7;
  
  if (DAT_1834433b9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_Remove__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    DAT_1834433b9 = '\x01';
  }
  if (counter != (System_Collections_Generic_Dictionary_Mesh__int__o *)0x0) {
    bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                      ((System_Collections_Generic_Dictionary_object__int__o *)counter,
                       (Il2CppObject *)(__this->fields).baseMesh,
                       (MethodInfo_FF1420 *)
                       Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    if (bVar3) {
      key = (__this->fields).baseMesh;
      iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        ((System_Collections_Generic_Dictionary_object__int__o *)counter,
                         (Il2CppObject *)key,
                         (MethodInfo_1012260 *)
                         Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
      System_Collections_Generic_Dictionary<object,_int>__set_Item
                ((System_Collections_Generic_Dictionary_object__int__o *)counter,(Il2CppObject *)key
                 ,iVar5 + -1,
                 (MethodInfo_1012550 *)
                 Method_System_Collections_Generic_Dictionary<Mesh,_int>_set_Item__);
      iVar5 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        ((System_Collections_Generic_Dictionary_object__int__o *)counter,
                         (Il2CppObject *)(__this->fields).baseMesh,
                         (MethodInfo_1012260 *)
                         Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
      if (iVar5 < 1) {
        System_Collections_Generic_Dictionary<object,_int>__Remove
                  ((System_Collections_Generic_Dictionary_object__int__o *)counter,
                   (Il2CppObject *)(__this->fields).baseMesh,
                   (MethodInfo_FF6F00 *)
                   Method_System_Collections_Generic_Dictionary<Mesh,_int>_Remove__);
        uVar9 = 0;
        lVar6 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                          (__this,(__this->klass->vtable)._24_unknown.method);
        if (lVar6 != 0) {
          lVar10 = 0x20;
          do {
            if (*(int *)(lVar6 + 0x18) <= (int)uVar9) {
              return;
            }
            lVar6 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                              (__this,(__this->klass->vtable)._24_unknown.method);
            if (lVar6 == 0) break;
            if (*(uint *)(lVar6 + 0x18) <= uVar9) {
              FUN_1802b5700();
              pcVar2 = (code *)swi(3);
              (*pcVar2)();
              return;
            }
            plVar1 = *(longlong **)(lVar10 + lVar6);
            if (plVar1 == (longlong *)0x0) break;
            lVar6 = *plVar1;
            uVar7 = 0;
            if (*(ushort *)(lVar6 + 0x12e) != 0) {
              do {
                if (*(FSG_MeshAnimator_IMeshAnimation_c **)
                     (*(longlong *)(lVar6 + 0xb0) + uVar7 * 0x10) ==
                    FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
                  ppcVar8 = (code **)((longlong)
                                      (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + uVar7 * 0x10) +
                                      0xf) * 0x10 + 0x138 + lVar6);
                  goto LAB_1806e0e16;
                }
                uVar4 = (short)uVar7 + 1;
                uVar7 = (ulonglong)uVar4;
              } while (uVar4 < *(ushort *)(lVar6 + 0x12e));
            }
            ppcVar8 = (code **)FUN_1802b2550(plVar1,FSG_MeshAnimator_IMeshAnimation_TypeInfo,0xf);
LAB_1806e0e16:
            (**ppcVar8)(plVar1,ppcVar8[1]);
            uVar9 = uVar9 + 1;
            lVar10 = lVar10 + 8;
            lVar6 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                              (__this,(__this->klass->vtable)._24_unknown.method);
          } while (lVar6 != 0);
        }
        goto LAB_1806e0e82;
      }
    }
    return;
  }
LAB_1806e0e82:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: private void FireAnimationEvents(IMeshAnimation meshAnimation, float totalSpeed, bool finished) { } | RVA 0x6DFD90 | VA 0x1806DFD90 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$FireAnimationEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__FireAnimationEvents
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,
               FSG_MeshAnimator_IMeshAnimation_o *meshAnimation,float totalSpeed,bool finished,
               MethodInfo *method)

{
  int32_t *piVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  UnityEngine_Object_o *x;
  FSG_MeshAnimator_IMeshAnimation_c *pFVar6;
  Il2CppRuntimeInterfaceOffsetPair *pIVar7;
  code *pcVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  FSG_MeshAnimator_IMeshAnimation_o *pFVar12;
  VirtualInvokeData *pVVar13;
  ushort uVar14;
  undefined8 in_R8;
  undefined7 in_register_00000089;
  
  if (DAT_1834433ba == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo,meshAnimation,in_R8,
                  CONCAT71(in_register_00000089,finished));
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimationBase_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433ba = '\x01';
  }
  if (meshAnimation != (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
    bVar2 = (FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment;
    if ((bVar2 <= (meshAnimation->klass->_2).naturalAligment) &&
       ((meshAnimation->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] ==
        (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo)) {
      pFVar12 = (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
      if ((meshAnimation->klass->_2).typeHierarchy
          [(ulonglong)(FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment - 1] ==
          (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo) {
        pFVar12 = meshAnimation;
      }
      if (pFVar12[3].klass != (FSG_MeshAnimator_IMeshAnimation_c *)0x0) {
        if (((pFVar12[3].klass)->_1).namespaze != (char *)0x0) {
          x = (UnityEngine_Object_o *)(__this->fields).eventReciever;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
          if ((bVar9) && ((__this->fields).previousEventFrame != (__this->fields).currentFrame)) {
            iVar10 = -1;
            if (0.0 < totalSpeed) {
              iVar10 = 1;
            }
            pFVar6 = meshAnimation->klass;
            uVar14 = 0;
            iVar4 = (__this->fields).currentFrame;
            uVar3._0_1_ = (pFVar6->_2).rank;
            uVar3._1_1_ = (pFVar6->_2).minimumAlignment;
            if (uVar3 != 0) {
              pIVar7 = (pFVar6->_1).interfaceOffsets;
              do {
                if (pIVar7[uVar14].interfaceType ==
                    (Il2CppClass *)FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
                  pVVar13 = pFVar6->vtable + (pIVar7[uVar14].offset + 4);
                  goto LAB_1806dff05;
                }
                uVar14 = uVar14 + 1;
              } while (uVar14 < uVar3);
            }
            pVVar13 = (VirtualInvokeData *)
                      FUN_1802b2550(meshAnimation,FSG_MeshAnimator_IMeshAnimation_TypeInfo,4);
LAB_1806dff05:
            iVar11 = (*pVVar13->methodPtr)(meshAnimation,pVVar13->method);
            iVar5 = (__this->fields).previousEventFrame;
            while (iVar5 != iVar4) {
              piVar1 = &(__this->fields).previousEventFrame;
              *piVar1 = *piVar1 + iVar10;
              if (*piVar1 < 0) {
                (__this->fields).previousEventFrame = iVar11;
              }
              else if (iVar11 < (__this->fields).previousEventFrame) {
                (__this->fields).previousEventFrame = 0;
              }
              FUN_180008770(0x10,FSG_MeshAnimator_IMeshAnimation_TypeInfo,meshAnimation,
                            (__this->fields).eventReciever,(__this->fields).previousEventFrame);
              iVar5 = (__this->fields).previousEventFrame;
            }
          }
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: private Matrix4x4 MatrixLerp(Matrix4x4 from, Matrix4x4 to, float time) { } | RVA 0x6E0180 | VA 0x1806E0180 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$MatrixLerp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Matrix4x4_o *
FSG_MeshAnimator_MeshAnimatorBase__MatrixLerp
          (UnityEngine_Matrix4x4_o *__return_storage_ptr__,
          FSG_MeshAnimator_MeshAnimatorBase_o *__this,UnityEngine_Matrix4x4_o *from,
          UnityEngine_Matrix4x4_o *to,float time,MethodInfo *method)

{
  int index;
  float fVar1;
  float fVar2;
  float fVar3;
  
  index = 0;
  (__return_storage_ptr__->fields).m00 = 0.0;
  (__return_storage_ptr__->fields).m10 = 0.0;
  (__return_storage_ptr__->fields).m20 = 0.0;
  (__return_storage_ptr__->fields).m30 = 0.0;
  (__return_storage_ptr__->fields).m01 = 0.0;
  (__return_storage_ptr__->fields).m11 = 0.0;
  (__return_storage_ptr__->fields).m21 = 0.0;
  (__return_storage_ptr__->fields).m31 = 0.0;
  (__return_storage_ptr__->fields).m02 = 0.0;
  (__return_storage_ptr__->fields).m12 = 0.0;
  (__return_storage_ptr__->fields).m22 = 0.0;
  (__return_storage_ptr__->fields).m32 = 0.0;
  (__return_storage_ptr__->fields).m03 = 0.0;
  (__return_storage_ptr__->fields).m13 = 0.0;
  (__return_storage_ptr__->fields).m23 = 0.0;
  (__return_storage_ptr__->fields).m33 = 0.0;
  do {
    fVar1 = UnityEngine_Matrix4x4__get_Item(from,index,(MethodInfo *)0x0);
    fVar2 = UnityEngine_Matrix4x4__get_Item(to,index,(MethodInfo *)0x0);
    if (time < 0.0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = time;
      if (1.0 < time) {
        fVar3 = 1.0;
      }
    }
    UnityEngine_Matrix4x4__set_Item
              (__return_storage_ptr__,index,(fVar2 - fVar1) * fVar3 + fVar1,(MethodInfo *)0x0);
    index = index + 1;
  } while (index < 0x10);
  return __return_storage_ptr__;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual bool UpdateExposedTransformCrossfade(int previousFrame) { } | RVA 0x6E18B0 | VA 0x1806E18B0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$UpdateExposedTransformCrossfade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimatorBase__UpdateExposedTransformCrossfade
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,int32_t previousFrame,MethodInfo *method
               )

{
  int32_t *piVar1;
  undefined8 uVar2;
  uint uVar3;
  float fVar4;
  Unity_Jobs_JobHandle_array *pUVar5;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar6;
  System_String_array *pSVar7;
  Unity_Collections_NativeArray_Matrix4x4__array *pUVar8;
  System_Collections_Generic_Dictionary_object__object__o *__this_00;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFVar9;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFVar10;
  code *pcVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  bool bVar15;
  undefined uVar16;
  UnityEngine_UIElements_Vertex_array *array;
  UnityEngine_Quaternion_o *pUVar17;
  UnityEngine_Transform_o *pUVar18;
  UnityEngine_Vector3_o *pUVar19;
  UnityEngine_UIElements_Vertex_o *pUVar20;
  uint uVar21;
  System_String_o **ppSVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  UnityEngine_Transform_o *pUStackX_8;
  UnityEngine_Vector3_o UStack_d8;
  UnityEngine_Vector3_o UStack_c8;
  UnityEngine_Quaternion_o UStack_b8;
  UnityEngine_Quaternion_o UStack_a8;
  UnityEngine_Matrix4x4_o UStack_98;
  UnityEngine_Quaternion_o aUStack_58 [3];
  
  if (DAT_1834433bb == '\0') {
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Matrix4x4>_Get__);
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Matrix4x4>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__);
    FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Matrix4x4>_CopyTo__);
    DAT_1834433bb = '\x01';
  }
  uVar21 = 0;
  pUStackX_8 = (UnityEngine_Transform_o *)0x0;
  if (((__this->fields).currentFrame == previousFrame) || ((__this->fields).currentAnimIndex < 0)) {
    return false;
  }
  if (((__this->fields).hasExposedTransforms == false) ||
     ((__this->fields).exposedTransformCrossfade.fields.isFading == false)) {
    return true;
  }
  if ((__this->fields).exposedTransformCrossfade.fields.framesNeeded <=
      (__this->fields).exposedTransformCrossfade.fields.currentFrame) {
    FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame
              (&(__this->fields).exposedTransformCrossfade,false,(MethodInfo *)0x0);
    return true;
  }
  pUVar5 = (__this->fields).exposedTransformCrossfade.fields.exposedTransformJobHandles;
  if (pUVar5 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806e1d39;
  uVar3 = (__this->fields).exposedTransformCrossfade.fields.currentFrame;
  if (*(uint *)&pUVar5->max_length <= uVar3) {
LAB_1806e1d33:
    FUN_1802b5700();
    pcVar11 = (code *)swi(3);
    uVar16 = (*pcVar11)();
    return (bool)uVar16;
  }
  Unity_Jobs_JobHandle__Complete(pUVar5->m_Items + (int)uVar3,(MethodInfo *)0x0);
  if ((__this->fields).exposedTransformCrossfade.fields.outputMatrix !=
      (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) {
    pFVar6 = (__this->fields).currentAnimation;
    if ((pFVar6 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) ||
       (pSVar7 = (pFVar6->fields).exposedTransforms, pSVar7 == (System_String_array *)0x0))
    goto LAB_1806e1d39;
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<Matrix4x4>_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    array = (UnityEngine_UIElements_Vertex_array *)
            FSG_MeshAnimator_AllocatedArray<Matrix4x4>__Get
                      (*(int32_t *)&pSVar7->max_length,
                       (MethodInfo_10F4D20 *)Method_FSG_MeshAnimator_AllocatedArray<Matrix4x4>_Get__
                      );
    pUVar8 = (__this->fields).exposedTransformCrossfade.fields.outputMatrix;
    if (pUVar8 == (Unity_Collections_NativeArray_Matrix4x4__array *)0x0) goto LAB_1806e1d39;
    uVar3 = (__this->fields).exposedTransformCrossfade.fields.currentFrame;
    if (*(uint *)&pUVar8->max_length <= uVar3) goto LAB_1806e1d33;
    Unity_Collections_NativeArray<Vertex>__CopyTo
              ((Unity_Collections_NativeArray_T__o *)(pUVar8->m_Items + (int)uVar3),array,
               (MethodInfo_14CB650 *)Method_Unity_Collections_NativeArray<Matrix4x4>_CopyTo__);
    if (array == (UnityEngine_UIElements_Vertex_array *)0x0) goto LAB_1806e1d39;
    pUVar20 = array->m_Items;
    ppSVar22 = pSVar7->m_Items;
    for (; (int)uVar21 < *(int *)&array->max_length; uVar21 = uVar21 + 1) {
      pUStackX_8 = (UnityEngine_Transform_o *)0x0;
      if (*(uint *)&pSVar7->max_length <= uVar21) goto LAB_1806e1d33;
      __this_00 = (System_Collections_Generic_Dictionary_object__object__o *)
                  (__this->fields).childMap;
      if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
      goto LAB_1806e1d39;
      bVar15 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                         (__this_00,(Il2CppObject *)*ppSVar22,(Il2CppObject **)&pUStackX_8,
                          (MethodInfo_100E6F0 *)
                          Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__
                         );
      if (bVar15) {
        if (*(uint *)&array->max_length <= uVar21) goto LAB_1806e1d33;
        UStack_98.fields.m00 = (pUVar20->fields).position.fields.x;
        UStack_98.fields.m10 = (pUVar20->fields).position.fields.y;
        UStack_98.fields.m20 = (pUVar20->fields).position.fields.z;
        UStack_98.fields.m30 = (float)(pUVar20->fields).tint.fields.rgba;
        UStack_98.fields.m01 = *(float *)&(pUVar20->fields).tint.fields.r;
        UStack_98.fields.m11 = (pUVar20->fields).uv.fields.x;
        UStack_98.fields.m21 = (pUVar20->fields).uv.fields.y;
        UStack_98.fields.m31 = (float)(pUVar20->fields).xformClipPages.fields.rgba;
        UStack_98.fields.m02 = *(float *)&(pUVar20->fields).xformClipPages.fields.r;
        UStack_98.fields.m12 = (float)(pUVar20->fields).ids.fields.rgba;
        UStack_98.fields.m22 = *(float *)&(pUVar20->fields).ids.fields.r;
        UStack_98.fields.m32 = (float)(pUVar20->fields).flags.fields.rgba;
        UStack_98.fields.m03 = *(float *)&(pUVar20->fields).flags.fields.r;
        UStack_98.fields.m13 = (float)(pUVar20->fields).opacityColorPages.fields.rgba;
        UStack_98.fields.m23 = *(float *)&(pUVar20->fields).opacityColorPages.fields.r;
        UStack_98.fields.m33 = (float)(pUVar20->fields).settingIndex.fields.rgba;
        FSG_MeshAnimator_MatrixUtils__FromMatrix4x4(pUStackX_8,&UStack_98,(MethodInfo *)0x0);
      }
      ppSVar22 = ppSVar22 + 1;
      pUVar20 = (UnityEngine_UIElements_Vertex_o *)&(pUVar20->fields).settingIndex.fields.r;
    }
  }
  pFVar6 = (__this->fields).currentAnimation;
  if (pFVar6 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
    if ((pFVar6->fields).rootMotionMode != 2) {
LAB_1806e1cc6:
      piVar1 = &(__this->fields).exposedTransformCrossfade.fields.currentFrame;
      *piVar1 = *piVar1 + 1;
      return false;
    }
    pFVar9 = (__this->fields).exposedTransformCrossfade.fields.fromFrame;
    fVar26 = (float)(__this->fields).exposedTransformCrossfade.fields.currentFrame /
             (float)(__this->fields).exposedTransformCrossfade.fields.framesNeeded;
    if ((pFVar9 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) &&
       (pFVar10 = (__this->fields).exposedTransformCrossfade.fields.toFrame,
       pFVar10 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0)) {
      UStack_c8.fields.x = (pFVar10->fields).rootMotionPosition.fields.x;
      UStack_c8.fields.y = (pFVar10->fields).rootMotionPosition.fields.y;
      fVar23 = (pFVar10->fields).rootMotionPosition.fields.z;
      fVar4 = (pFVar9->fields).rootMotionPosition.fields.z;
      UStack_d8.fields.x = (pFVar9->fields).rootMotionPosition.fields.x;
      UStack_d8.fields.y = (pFVar9->fields).rootMotionPosition.fields.y;
      fVar27 = 0.0;
      if ((0.0 <= fVar26) && (fVar27 = 1.0, fVar26 <= 1.0)) {
        fVar27 = fVar26;
      }
      UStack_b8.fields.x = (pFVar9->fields).rootMotionRotation.fields.x;
      UStack_b8.fields.y = (pFVar9->fields).rootMotionRotation.fields.y;
      UStack_b8.fields.z = (pFVar9->fields).rootMotionRotation.fields.z;
      UStack_b8.fields.w = (pFVar9->fields).rootMotionRotation.fields.w;
      UStack_a8.fields.x = (pFVar10->fields).rootMotionRotation.fields.x;
      UStack_a8.fields.y = (pFVar10->fields).rootMotionRotation.fields.y;
      UStack_a8.fields.z = (pFVar10->fields).rootMotionRotation.fields.z;
      UStack_a8.fields.w = (pFVar10->fields).rootMotionRotation.fields.w;
      pUVar17 = UnityEngine_Quaternion__Lerp
                          (aUStack_58,&UStack_b8,&UStack_a8,fVar26,(MethodInfo *)0x0);
      fVar26 = (pUVar17->fields).x;
      fVar12 = (pUVar17->fields).y;
      fVar13 = (pUVar17->fields).z;
      fVar14 = (pUVar17->fields).w;
      pUVar18 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      fVar24 = (UStack_c8.fields.x - UStack_d8.fields.x) * fVar27 + UStack_d8.fields.x;
      fVar25 = (UStack_c8.fields.y - UStack_d8.fields.y) * fVar27 + UStack_d8.fields.y;
      if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
        UStack_d8.fields.y = fVar25;
        UStack_d8.fields.x = fVar24;
        UStack_d8.fields.z = (fVar23 - fVar4) * fVar27 + fVar4;
        UnityEngine_Transform__Translate(pUVar18,&UStack_d8,1,(MethodInfo *)0x0);
        pUVar18 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        UStack_b8.fields.x = fVar26;
        UStack_b8.fields.y = fVar12;
        UStack_b8.fields.z = fVar13;
        UStack_b8.fields.w = fVar14;
        pUVar19 = UnityEngine_Quaternion__Internal_ToEulerRad
                            (&UStack_d8,&UStack_b8,(MethodInfo *)0x0);
        UStack_c8.fields.x = (pUVar19->fields).x;
        UStack_c8.fields.y = (pUVar19->fields).y;
        UStack_d8.fields.z = (pUVar19->fields).z * 57.29578;
        UStack_d8.fields.y = SUB84(UStack_c8.fields._0_8_,4) * 57.29578;
        UStack_d8.fields.x = (float)UStack_c8.fields._0_8_ * 57.29578;
        pUVar19 = UnityEngine_Quaternion__Internal_MakePositive
                            (&UStack_c8,&UStack_d8,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar19->fields).x;
        uVar2._4_4_ = (pUVar19->fields).y;
        fVar26 = (pUVar19->fields).z;
        fVar23 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
        UStack_d8.fields._0_8_ = uVar2;
        if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
          UStack_d8.fields.y = SUB84(uVar2,4) * fVar23;
          UStack_d8.fields.x = (float)uVar2 * fVar23;
          UStack_d8.fields.z = fVar26 * fVar23;
          UnityEngine_Transform__Rotate(pUVar18,&UStack_d8,1,(MethodInfo *)0x0);
          goto LAB_1806e1cc6;
        }
      }
    }
  }
LAB_1806e1d39:
  FUN_1802b5710();
  pcVar11 = (code *)swi(3);
  uVar16 = (*pcVar11)();
  return (bool)uVar16;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual bool DisplayFrame(int previousFrame) { } | RVA 0x6DFCE0 | VA 0x1806DFCE0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$DisplayFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,int32_t previousFrame,MethodInfo *method
               )

{
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
  code *pcVar2;
  char cVar3;
  undefined uVar4;
  undefined4 in_register_00000014;
  
  if (((__this->fields).currentFrame != previousFrame) && (-1 < (__this->fields).currentAnimIndex))
  {
    cVar3 = (*(__this->klass->vtable)._31_UpdateExposedTransformCrossfade.methodPtr)
                      (__this,CONCAT44(in_register_00000014,previousFrame),
                       (__this->klass->vtable)._31_UpdateExposedTransformCrossfade.method);
    if (cVar3 != '\0') {
      pFVar1 = (__this->fields).currentAnimation;
      if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
        (*(pFVar1->klass->vtable)._31_GenerateFrame.methodPtr)
                  (pFVar1,(__this->fields).baseMesh,(ulonglong)(uint)(__this->fields).currentFrame,
                   (pFVar1->klass->vtable)._31_GenerateFrame.method);
        pFVar1 = (__this->fields).currentAnimation;
        if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
          (*(pFVar1->klass->vtable)._30_DisplayFrame.methodPtr)
                    (pFVar1,__this,(ulonglong)(uint)(__this->fields).currentFrame,
                     (ulonglong)(uint)previousFrame,(pFVar1->klass->vtable)._30_DisplayFrame.method)
          ;
          return true;
        }
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return (bool)uVar4;
    }
  }
  return false;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void OnAnimationCompleted(bool stopUpdate) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual bool StartCrossfade(int index, float speed) { } | RVA 0x6E1190 | VA 0x1806E1190 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$StartCrossfade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimatorBase__StartCrossfade
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,int32_t index,float speed,
               MethodInfo *method)

{
  int iVar1;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  longlong lVar6;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFVar7;
  longlong *plVar8;
  code **ppcVar9;
  ushort uVar10;
  float fVar11;
  
  if (DAT_1834433bc == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433bc = '\x01';
  }
  if (index < 0) {
    return false;
  }
  lVar6 = (*(__this->klass->vtable)._24_unknown.methodPtr)(__this);
  if (lVar6 != 0) {
    if (*(int *)(lVar6 + 0x18) <= index) {
      return false;
    }
    if ((__this->fields).currentAnimIndex == index) {
      return false;
    }
    FSG_MeshAnimator_ExposedTransformCrossfade__Reset
              (&(__this->fields).exposedTransformCrossfade,false,(MethodInfo *)0x0);
    iVar1 = (__this->fields).FPS;
    (__this->fields).exposedTransformCrossfade.fields.isFading = true;
    (__this->fields).exposedTransformCrossfade.fields.framesNeeded = (int)((float)iVar1 * speed);
    fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields).exposedTransformCrossfade.fields.endTime = fVar11 + speed;
    pFVar2 = (__this->fields).currentAnimation;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pFVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar4) {
      plVar8 = (longlong *)
               (*(__this->klass->vtable)._22_unknown.methodPtr)
                         (__this,(__this->klass->vtable)._22_unknown.method);
      if (plVar8 == (longlong *)0x0) goto LAB_1806e13ee;
      lVar6 = *plVar8;
      uVar10 = 0;
      if (*(ushort *)(lVar6 + 0x12e) != 0) {
        do {
          if (*(FSG_MeshAnimator_IMeshAnimation_c **)
               (*(longlong *)(lVar6 + 0xb0) + (ulonglong)uVar10 * 0x10) ==
              FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
            ppcVar9 = (code **)((longlong)
                                (*(int *)(*(longlong *)(lVar6 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10
                                         ) + 0x11) * 0x10 + 0x138 + lVar6);
            goto LAB_1806e1319;
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(lVar6 + 0x12e));
      }
      ppcVar9 = (code **)FUN_1802b2550(plVar8,FSG_MeshAnimator_IMeshAnimation_TypeInfo,0x11);
LAB_1806e1319:
      pFVar7 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(**ppcVar9)(plVar8,0,ppcVar9[1]);
    }
    else {
      pFVar2 = (__this->fields).currentAnimation;
      if (pFVar2 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e13ee;
      pFVar7 = (FSG_MeshAnimator_MeshFrameDataBase_o *)
               (*(pFVar2->klass->vtable)._27_GetNearestFrame.methodPtr)
                         (pFVar2,(ulonglong)(uint)(__this->fields).currentFrame,
                          (pFVar2->klass->vtable)._27_GetNearestFrame.method);
    }
    (__this->fields).exposedTransformCrossfade.fields.fromFrame = pFVar7;
    thunk_FUN_180331db0(&(__this->fields).exposedTransformCrossfade.fields.fromFrame,pFVar7);
    (*(__this->klass->vtable)._41_Play.methodPtr)
              (__this,(ulonglong)(uint)index,(__this->klass->vtable)._41_Play.method);
    pFVar2 = (__this->fields).currentAnimation;
    if (pFVar2 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
      pFVar7 = (FSG_MeshAnimator_MeshFrameDataBase_o *)
               (*(pFVar2->klass->vtable)._27_GetNearestFrame.methodPtr)
                         (pFVar2,0,(pFVar2->klass->vtable)._27_GetNearestFrame.method);
      (__this->fields).exposedTransformCrossfade.fields.toFrame = pFVar7;
      thunk_FUN_180331db0(&(__this->fields).exposedTransformCrossfade.fields.toFrame,pFVar7);
      FSG_MeshAnimator_ExposedTransformCrossfade__StartCrossfade
                (&(__this->fields).exposedTransformCrossfade,
                 (__this->fields).exposedTransformCrossfade.fields.fromFrame,
                 (__this->fields).exposedTransformCrossfade.fields.toFrame,(MethodInfo *)0x0);
      return true;
    }
  }
LAB_1806e13ee:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected virtual void ReturnCrossfadeToPool(bool destroying) { } | RVA 0x6E0F50 | VA 0x1806E0F50 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$ReturnCrossfadeToPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__ReturnCrossfadeToPool
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,bool destroying,MethodInfo *method)

{
  FSG_MeshAnimator_ExposedTransformCrossfade_o *__this_00;
  
  __this_00 = &(__this->fields).exposedTransformCrossfade;
  if ((__this->fields).exposedTransformCrossfade.fields.isReset == false) {
    FSG_MeshAnimator_ExposedTransformCrossfade__ReturnFrame(__this_00,destroying,(MethodInfo *)0x0);
    (__this->fields).exposedTransformCrossfade.fields.isFading = false;
    (__this->fields).exposedTransformCrossfade.fields.endTime = 0.0;
    (__this_00->fields).framesNeeded = 0;
    (__this_00->fields).currentFrame = 0;
    (__this->fields).exposedTransformCrossfade.fields.fromFrame =
         (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).exposedTransformCrossfade.fields.fromFrame,0);
    (__this->fields).exposedTransformCrossfade.fields.toFrame =
         (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).exposedTransformCrossfade.fields.toFrame,0);
    (__this->fields).exposedTransformCrossfade.fields.isReset = true;
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected void GetAnimationStartData(MeshAnimationBase meshAnimationBase, out int frame, out float time) { } | RVA 0x6DFFC0 | VA 0x1806DFFC0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$GetAnimationStartData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__GetAnimationStartData
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,
               FSG_MeshAnimator_MeshAnimationBase_o *meshAnimationBase,int32_t *frame,float *time,
               MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  int iVar3;
  
  if (meshAnimationBase != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
    iVar2 = (*(meshAnimationBase->klass->vtable)._25_get_TotalFrames.methodPtr)
                      (meshAnimationBase,
                       (meshAnimationBase->klass->vtable)._25_get_TotalFrames.method);
    iVar2 = UnityEngine_Random__Range__ICF2(0,iVar2,(MethodInfo *)0x0);
    *frame = iVar2;
    iVar3 = (*(meshAnimationBase->klass->vtable)._25_get_TotalFrames.methodPtr)
                      (meshAnimationBase,
                       (meshAnimationBase->klass->vtable)._25_get_TotalFrames.method);
    *time = ((float)iVar2 / (float)iVar3) * (meshAnimationBase->fields).length;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void UpdateTick(float time) { } | RVA 0x6E1D40 | VA 0x1806E1D40 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$UpdateTick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__UpdateTick
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,float time,MethodInfo *method)

{
  float *pfVar1;
  FSG_MeshAnimator_MeshAnimatorBase_c *pFVar2;
  FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar3;
  FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar4;
  System_Collections_Generic_Queue_T__o *__this_00;
  System_Action_string__o *pSVar5;
  FSG_MeshAnimator_MeshAnimationBase_c *pFVar6;
  System_String_array *pSVar7;
  UnityEngine_Matrix4x4_array *pUVar8;
  System_Collections_Generic_Dictionary_object__object__o *__this_01;
  UnityEngine_Matrix4x4_array *pUVar9;
  System_Action_o *pSVar10;
  bool bVar11;
  code *pcVar12;
  char cVar13;
  bool bVar14;
  int32_t iVar15;
  int iVar16;
  longlong lVar17;
  undefined8 uVar18;
  UnityEngine_Camera_array *cameras;
  UnityEngine_Transform_o *pUVar19;
  UnityEngine_Vector3_o *pUVar20;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar21;
  Il2CppObject *pIVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  System_String_o **ppSVar28;
  uint uVar29;
  bool bVar30;
  float fVar31;
  double dVar32;
  undefined auVar33 [16];
  undefined auVar34 [16];
  float fVar35;
  float fVar36;
  undefined in_register_00001224 [12];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  bool bStackX_20;
  UnityEngine_Vector3_o UStack_1f8;
  UnityEngine_Vector3_o UStack_1e8;
  UnityEngine_Vector3_o UStack_1d8;
  uint uStack_1c8;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFStack_1c0;
  UnityEngine_Quaternion_o UStack_1b8;
  UnityEngine_Transform_o *pUStack_1a8;
  uint uStack_1a0;
  int iStack_19c;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFStack_198;
  UnityEngine_Vector3_o UStack_190;
  UnityEngine_Vector3_o aUStack_180 [2];
  undefined auStack_168 [8];
  float fStack_160;
  float fStack_15c;
  undefined auStack_158 [8];
  float fStack_150;
  float fStack_14c;
  undefined auStack_148 [8];
  float fStack_140;
  float fStack_13c;
  undefined auStack_138 [16];
  undefined auStack_128 [64];
  UnityEngine_Matrix4x4_o aUStack_e8 [2];
  
  if (DAT_1834433bd == '\0') {
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Camera>_Get__);
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Camera>_Return__);
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Camera>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__);
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    FUN_1802b54c0(&System_Math_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Dequeue__);
    FUN_1802b54c0();
    DAT_1834433bd = '\x01';
  }
  uVar26 = 0;
  pFStack_1c0 = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
  pFStack_198 = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
  pUStack_1a8 = (UnityEngine_Transform_o *)0x0;
  if ((__this->fields).initialized == false) {
    return;
  }
  if ((__this->fields).animationCount == 0) {
    return;
  }
  fVar39 = -1.0;
  if (((__this->fields).currentAnimIndex < 0) ||
     ((__this->fields).animationCount < (__this->fields).currentAnimIndex)) {
    lVar17 = (*(__this->klass->vtable)._22_unknown.methodPtr)
                       (__this,(__this->klass->vtable)._22_unknown.method);
    pFVar2 = __this->klass;
    if (lVar17 == 0) {
      (*(pFVar2->vtable)._41_Play.methodPtr)(__this,0);
    }
    else {
      lVar17 = (*(pFVar2->vtable)._22_unknown.methodPtr)(__this,(pFVar2->vtable)._22_unknown.method)
      ;
      if (lVar17 == 0) goto LAB_1806e2d2f;
      uVar18 = FUN_180001de0(0,FSG_MeshAnimator_IMeshAnimation_TypeInfo,lVar17);
      (*(__this->klass->vtable)._40_Play.methodPtr)(__this,uVar18,0xbf800000);
    }
  }
  if (((__this->fields).isVisible == false) && ((__this->fields).updateWhenOffscreen == false)) {
    return;
  }
  if ((__this->fields).isPaused != false) {
    return;
  }
  if ((__this->fields).speed == 0.0) {
    return;
  }
  pFVar21 = (__this->fields).currentAnimation;
  if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
  if ((pFVar21->fields).playbackSpeed == 0.0) {
    return;
  }
  pFVar3 = (__this->fields).LODLevels;
  if (pFVar3 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0)
  goto LAB_1806e2d2f;
  if ((pFVar3->max_length != 0) &&
     (pfVar1 = &(__this->fields).nextLODCheck, *pfVar1 <= time && time != *pfVar1)) {
    if ((__this->fields).hasLODCamera == false) {
      iVar15 = UnityEngine_Camera__GetAllCamerasCount__ICF2((MethodInfo *)0x0);
      if (0 < iVar15) {
        if (*(int *)&(FSG_MeshAnimator_AllocatedArray<Camera>_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        cameras = (UnityEngine_Camera_array *)
                  FSG_MeshAnimator_AllocatedArray<object>__Get
                            (iVar15,(MethodInfo_10F48F0 *)
                                    Method_FSG_MeshAnimator_AllocatedArray<Camera>_Get__);
        UnityEngine_Camera__GetAllCameras(cameras,(MethodInfo *)0x0);
        if (cameras == (UnityEngine_Camera_array *)0x0) goto LAB_1806e2d2f;
        if (*(int *)&cameras->max_length == 0) goto LAB_1806e2d29;
        if (cameras->m_Items[0] == (UnityEngine_Camera_o *)0x0) goto LAB_1806e2d2f;
        pUVar19 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)cameras->m_Items[0],(MethodInfo *)0x0);
        (__this->fields).LODCamera = pUVar19;
        thunk_FUN_180331db0(&(__this->fields).LODCamera,pUVar19);
        FSG_MeshAnimator_AllocatedArray<object>__Return
                  ((System_Object_array *)cameras,true,
                   (MethodInfo_10F6E90 *)Method_FSG_MeshAnimator_AllocatedArray<Camera>_Return__);
        (__this->fields).hasLODCamera = true;
      }
      if ((__this->fields).hasLODCamera != false) goto LAB_1806e2016;
    }
    else {
LAB_1806e2016:
      pUVar19 = (__this->fields).LODCamera;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
      pUVar20 = UnityEngine_Transform__get_position(&UStack_1e8,pUVar19,(MethodInfo *)0x0);
      pUVar19 = (__this->fields).mTransform;
      UStack_1f8.fields.x = (pUVar20->fields).x;
      UStack_1f8.fields.y = (pUVar20->fields).y;
      fVar35 = (pUVar20->fields).z;
      if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
      pUVar20 = UnityEngine_Transform__get_position(&UStack_1e8,pUVar19,(MethodInfo *)0x0);
      UStack_1d8.fields.x = (pUVar20->fields).x;
      UStack_1d8.fields.y = (pUVar20->fields).y;
      fVar37 = UStack_1f8.fields.x - (float)UStack_1d8.fields._0_8_;
      fVar38 = UStack_1f8.fields.y - SUB84(UStack_1d8.fields._0_8_,4);
      fVar35 = fVar35 - (pUVar20->fields).z;
      pFVar3 = (__this->fields).LODLevels;
      fVar35 = fVar38 * fVar38 + fVar37 * fVar37 + fVar35 * fVar35;
      if (pFVar3 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0)
      goto LAB_1806e2d2f;
      pFVar4 = (__this->fields).LODLevels;
      uVar23 = uVar26;
      uVar24 = uVar26;
      uVar27 = uVar26;
      while (uVar25 = (uint)uVar27, (int)uVar25 < *(int *)&pFVar3->max_length) {
        if (*(uint *)&pFVar4->max_length <= uVar25) goto LAB_1806e2d29;
        pfVar1 = (float *)((longlong)&pFVar4->m_Items[0].fields.distanceSquared + uVar23);
        if (fVar35 < *pfVar1 || fVar35 == *pfVar1) {
          uVar23 = uVar23 + 0xc;
          uVar27 = (ulonglong)(uVar25 + 1);
        }
        else {
          uVar23 = uVar23 + 0xc;
          uVar24 = uVar27;
          uVar27 = (ulonglong)(uVar25 + 1);
        }
      }
      if ((__this->fields).currentLodLevel != (int)uVar24) {
        (__this->fields).currentLodLevel = (int)uVar24;
      }
    }
    fVar35 = UnityEngine_Random__Range(0.5,1.5,(MethodInfo *)0x0);
    (__this->fields).nextLODCheck = fVar35 + time;
  }
  pFVar3 = (__this->fields).LODLevels;
  if (pFVar3 == (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)0x0)
  goto LAB_1806e2d2f;
  uVar25 = (__this->fields).currentLodLevel;
  if ((int)uVar25 < *(int *)&pFVar3->max_length) {
    if (*(uint *)&pFVar3->max_length <= uVar25) {
LAB_1806e2d29:
      FUN_1802b5700();
      pcVar12 = (code *)swi(3);
      (*pcVar12)();
      return;
    }
    iVar15 = pFVar3->m_Items[(int)uVar25].fields.fps;
  }
  else {
    iVar15 = (__this->fields).FPS;
  }
  if ((float)iVar15 == 0.0) {
    return;
  }
  pFVar21 = (__this->fields).currentAnimation;
  if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
  fVar35 = (pFVar21->fields).playbackSpeed * (__this->fields).speed;
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  fVar38 = (1.0 / (float)iVar15) / (float)((uint)fVar35 & 0x7fffffff);
  fVar37 = 0.0001;
  if (0.0001 < fVar38) {
    fVar37 = fVar38;
  }
  pFVar21 = (__this->fields).currentAnimation;
  fVar40 = time - (__this->fields).lastFrameTime;
  bVar14 = false;
  bStackX_20 = false;
  bVar11 = false;
  auVar33._4_4_ = in_register_00001224._0_4_;
  auVar33._0_4_ = fVar40;
  auVar33._8_4_ = in_register_00001224._4_4_;
  auVar33._12_4_ = in_register_00001224._8_4_;
  auVar34._4_12_ = auVar33._4_12_;
  fVar38 = fVar40 * fVar35 + (__this->fields).currentAnimTime;
  (__this->fields).currentAnimTime = fVar38;
  if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
  if (((pFVar21->fields).wrapMode == 2) || ((pFVar21->fields).wrapMode == 4)) {
    if (fVar38 < 0.0) {
LAB_1806e2295:
      bVar14 = true;
      bStackX_20 = true;
    }
    else {
      pFVar21 = (__this->fields).currentAnimation;
      if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
      pfVar1 = &(pFVar21->fields).length;
      if (*pfVar1 <= fVar38 && fVar38 != *pfVar1) goto LAB_1806e2295;
    }
    pFVar21 = (__this->fields).currentAnimation;
    if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
    if ((pFVar21->fields).wrapMode == 4) {
      auVar34._0_4_ = fVar38 / (pFVar21->fields).length;
      FUN_18034bf80(auVar34._0_8_);
      fVar38 = (float)FUN_18034c010();
      bVar11 = fVar38 == 0.0;
    }
    else {
      fVar38 = (float)FUN_18034c010();
      (__this->fields).currentAnimTime = fVar38;
    }
  }
  else if ((fVar38 < 0.0) ||
          (pfVar1 = &(pFVar21->fields).length, *pfVar1 <= fVar38 && fVar38 != *pfVar1)) {
    if (0.0 <= fVar35) {
      bVar14 = true;
      (__this->fields).currentAnimTime = (((__this->fields).currentAnimation)->fields).length;
      bStackX_20 = true;
    }
    else {
      bVar14 = true;
      (__this->fields).currentAnimTime = 0.0;
      bStackX_20 = true;
    }
  }
  pFVar21 = (__this->fields).currentAnimation;
  (__this->fields).lastFrameTime = time;
  (__this->fields).nextTick = fVar37 + time;
  if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
  if ((pFVar21->fields).wrapMode == 4) {
    fVar37 = (float)FUN_18034c010();
    pFVar21 = (__this->fields).currentAnimation;
  }
  else {
    fVar37 = (__this->fields).currentAnimTime;
  }
  fVar37 = fVar37 / (pFVar21->fields).length;
  if (fVar37 < 0.0) {
    fVar37 = 0.0;
  }
  else if (1.0 < fVar37) {
    fVar37 = 1.0;
  }
  if (bVar11) {
    fVar37 = 1.0 - fVar37;
  }
  uVar25 = (__this->fields).currentFrame;
  uStack_1a0 = uVar25;
  iVar16 = (*(((__this->fields).currentAnimation)->klass->vtable)._25_get_TotalFrames.methodPtr)();
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  if (DAT_1834433d2 == '\0') {
    FUN_1802b54c0(&System_Math_TypeInfo);
    DAT_1834433d2 = '\x01';
  }
  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  dVar32 = System_Math__Round((double)((float)iVar16 * fVar37),0,1,(MethodInfo *)0x0);
  (__this->fields).currentFrame = (int)dVar32;
  if (bVar14 != false) {
    uVar18 = 0;
    if (((__this->fields).queuedAnims == (System_Collections_Generic_Queue_string__o *)0x0) ||
       (__this_00 = (System_Collections_Generic_Queue_T__o *)(__this->fields).queuedAnims,
       (__this_00->fields)._size < 1)) {
      pFVar21 = (__this->fields).currentAnimation;
      if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
      if (((pFVar21->fields).wrapMode != 2) && ((pFVar21->fields).wrapMode != 4)) {
        uVar18 = 1;
        (__this->fields).nextTick = 3.402823e+38;
        (__this->fields).isPaused = true;
      }
    }
    else {
      pIVar22 = System_Collections_Generic_Queue<object>__Dequeue
                          (__this_00,
                           (MethodInfo_B37420 *)
                           Method_System_Collections_Generic_Queue<string>_Dequeue__);
      (*(__this->klass->vtable)._40_Play.methodPtr)(__this,pIVar22,0xbf800000);
      uVar18 = 1;
    }
    if ((__this->fields)._OnAnimationFinished_k__BackingField != (System_Action_string__o *)0x0) {
      pFVar21 = (__this->fields).currentAnimation;
      if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
      pSVar5 = (__this->fields)._OnAnimationFinished_k__BackingField;
      (*(code *)(pSVar5->fields).super.super.invoke_impl)
                ((pSVar5->fields).super.super.method_code,(pFVar21->fields).animationName,
                 (pSVar5->fields).super.super.method);
    }
    (*(__this->klass->vtable)._33_OnAnimationCompleted.methodPtr)
              (__this,uVar18,(__this->klass->vtable)._33_OnAnimationCompleted.method);
    if ((char)uVar18 != '\0') {
      if (!bVar11) {
        fVar39 = 1.0;
      }
      bVar14 = true;
      goto LAB_1806e2ca0;
    }
  }
  cVar13 = (*(__this->klass->vtable)._32_DisplayFrame.methodPtr)
                     (__this,(ulonglong)uVar25,(__this->klass->vtable)._32_DisplayFrame.method);
  if ((cVar13 != '\0') && ((__this->fields).currentFrame != uVar25)) {
    pFVar21 = (__this->fields).currentAnimation;
    if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
    iVar16 = (pFVar21->fields).rootMotionMode;
    iStack_19c = iVar16;
    if ((iVar16 == 2 | (__this->fields).hasExposedTransforms) != 0) {
      pFVar21 = (__this->fields).currentAnimation;
      pFVar6 = pFVar21->klass;
      pFStack_1c0 = (FSG_MeshAnimator_MeshFrameDataBase_o *)
                    (*(pFVar6->vtable)._27_GetNearestFrame.methodPtr)
                              (pFVar21,(ulonglong)(uint)(__this->fields).currentFrame,
                               (pFVar6->vtable)._27_GetNearestFrame.method);
      pFVar21 = (__this->fields).currentAnimation;
      pFStack_198 = (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0;
      if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
      if (0.0 < fVar40) {
        bVar30 = (__this->fields).currentFrame % (pFVar21->fields).frameSkip != 0;
        uVar23 = (ulonglong)bVar30;
        uStack_1c8 = (uint)bVar30;
      }
      else {
        uStack_1c8 = 0;
        uVar23 = uVar26;
      }
      fVar37 = 0.0;
      if ((char)uVar23 != '\0') {
        fVar37 = FSG_MeshAnimator_MeshAnimationBase__GetInterpolatingFrames
                           ((__this->fields).currentAnimation,(__this->fields).currentFrame,
                            &pFStack_1c0,&pFStack_198,(MethodInfo *)0x0);
      }
      if ((__this->fields).hasExposedTransforms != false) {
        pFVar21 = (__this->fields).currentAnimation;
        if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
        pSVar7 = (pFVar21->fields).exposedTransforms;
        uVar29 = 0;
        if (pSVar7 == (System_String_array *)0x0) goto LAB_1806e2d2f;
        lVar17 = 0;
        ppSVar28 = pSVar7->m_Items;
        while (bVar14 = bStackX_20, uVar25 = uStack_1a0, iVar16 = iStack_19c,
              (int)uVar29 < *(int *)&pSVar7->max_length) {
          pUStack_1a8 = (UnityEngine_Transform_o *)0x0;
          if ((pFStack_1c0 == (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) ||
             (pUVar8 = (pFStack_1c0->fields).exposedTransforms,
             pUVar8 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806e2d2f;
          uVar29 = (uint)uVar26;
          if ((int)uVar29 < *(int *)&pUVar8->max_length) {
            __this_01 = (System_Collections_Generic_Dictionary_object__object__o *)
                        (__this->fields).childMap;
            if (*(uint *)&pSVar7->max_length <= uVar29) goto LAB_1806e2d29;
            if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)
            goto LAB_1806e2d2f;
            bVar14 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                               (__this_01,(Il2CppObject *)*ppSVar28,(Il2CppObject **)&pUStack_1a8,
                                (MethodInfo_100E6F0 *)
                                Method_System_Collections_Generic_Dictionary<string,_Transform>_TryGetValue__
                               );
            if (!bVar14) goto LAB_1806e2811;
            if ((char)uVar23 != '\0') {
              if ((pFStack_1c0 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) &&
                 (pUVar8 = (pFStack_1c0->fields).exposedTransforms,
                 pUVar8 != (UnityEngine_Matrix4x4_array *)0x0)) {
                if (uVar29 < *(uint *)&pUVar8->max_length) {
                  if ((pFStack_198 != (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) &&
                     (pUVar9 = (pFStack_198->fields).exposedTransforms,
                     pUVar9 != (UnityEngine_Matrix4x4_array *)0x0)) {
                    if (uVar29 < *(uint *)&pUVar9->max_length) {
                      pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].fields.m00 + lVar17);
                      auStack_128._0_4_ = *pfVar1;
                      auStack_128._4_4_ = pfVar1[1];
                      auStack_128._8_4_ = pfVar1[2];
                      auStack_128._12_4_ = pfVar1[3];
                      iVar16 = 0;
                      pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].fields.m01 + lVar17);
                      auStack_128._16_4_ = *pfVar1;
                      auStack_128._20_4_ = pfVar1[1];
                      auStack_128._24_4_ = pfVar1[2];
                      auStack_128._28_4_ = pfVar1[3];
                      pfVar1 = (float *)((longlong)&pUVar9->m_Items[0].fields.m02 + lVar17);
                      auStack_128._32_4_ = *pfVar1;
                      auStack_128._36_4_ = pfVar1[1];
                      auStack_128._40_4_ = pfVar1[2];
                      auStack_128._44_4_ = pfVar1[3];
                      auStack_128._48_16_ =
                           *(undefined (*) [16])((longlong)&pUVar9->m_Items[0].fields.m03 + lVar17);
                      pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].fields.m00 + lVar17);
                      aUStack_e8[0].fields.m00 = *pfVar1;
                      aUStack_e8[0].fields.m10 = pfVar1[1];
                      aUStack_e8[0].fields.m20 = pfVar1[2];
                      aUStack_e8[0].fields.m30 = pfVar1[3];
                      pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].fields.m01 + lVar17);
                      aUStack_e8[0].fields.m01 = *pfVar1;
                      aUStack_e8[0].fields.m11 = pfVar1[1];
                      aUStack_e8[0].fields.m21 = pfVar1[2];
                      aUStack_e8[0].fields.m31 = pfVar1[3];
                      pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].fields.m02 + lVar17);
                      aUStack_e8[0].fields.m02 = *pfVar1;
                      aUStack_e8[0].fields.m12 = pfVar1[1];
                      aUStack_e8[0].fields.m22 = pfVar1[2];
                      aUStack_e8[0].fields.m32 = pfVar1[3];
                      pfVar1 = (float *)((longlong)&pUVar8->m_Items[0].fields.m03 + lVar17);
                      aUStack_e8[0].fields.m03 = *pfVar1;
                      aUStack_e8[0].fields.m13 = pfVar1[1];
                      aUStack_e8[0].fields.m23 = pfVar1[2];
                      aUStack_e8[0].fields.m33 = pfVar1[3];
                      _auStack_168 = ZEXT816(0);
                      _auStack_158 = _auStack_168;
                      _auStack_148 = _auStack_168;
                      auStack_138 = _auStack_168;
                      do {
                        fVar38 = UnityEngine_Matrix4x4__get_Item
                                           (aUStack_e8,iVar16,(MethodInfo *)0x0);
                        fVar31 = UnityEngine_Matrix4x4__get_Item
                                           ((UnityEngine_Matrix4x4_o *)auStack_128,iVar16,
                                            (MethodInfo *)0x0);
                        if (fVar37 < 0.0) {
                          fVar36 = 0.0;
                        }
                        else {
                          fVar36 = fVar37;
                          if (1.0 < fVar37) {
                            fVar36 = 1.0;
                          }
                        }
                        UnityEngine_Matrix4x4__set_Item
                                  ((UnityEngine_Matrix4x4_o *)auStack_168,iVar16,
                                   (fVar31 - fVar38) * fVar36 + fVar38,(MethodInfo *)0x0);
                        iVar16 = iVar16 + 1;
                      } while (iVar16 < 0x10);
                      auStack_128._0_4_ = auStack_168._0_4_;
                      auStack_128._4_4_ = auStack_168._4_4_;
                      auStack_128._8_4_ = fStack_160;
                      auStack_128._12_4_ = fStack_15c;
                      auStack_128._16_4_ = auStack_158._0_4_;
                      auStack_128._20_4_ = auStack_158._4_4_;
                      auStack_128._24_4_ = fStack_150;
                      auStack_128._28_4_ = fStack_14c;
                      auStack_128._32_4_ = auStack_148._0_4_;
                      auStack_128._36_4_ = auStack_148._4_4_;
                      auStack_128._40_4_ = fStack_140;
                      auStack_128._44_4_ = fStack_13c;
                      auStack_128._48_16_ = auStack_138;
                      FSG_MeshAnimator_MatrixUtils__FromMatrix4x4
                                (pUStack_1a8,(UnityEngine_Matrix4x4_o *)auStack_128,
                                 (MethodInfo *)0x0);
                      uVar23 = (ulonglong)uStack_1c8;
                      goto LAB_1806e2811;
                    }
                    goto LAB_1806e2d29;
                  }
                  goto LAB_1806e2d2f;
                }
                goto LAB_1806e2d29;
              }
              goto LAB_1806e2d2f;
            }
            if ((pFStack_1c0 == (FSG_MeshAnimator_MeshFrameDataBase_o *)0x0) ||
               (pUVar8 = (pFStack_1c0->fields).exposedTransforms,
               pUVar8 == (UnityEngine_Matrix4x4_array *)0x0)) goto LAB_1806e2d2f;
            if (*(uint *)&pUVar8->max_length <= uVar29) goto LAB_1806e2d29;
            _auStack_168 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].fields.m00 + lVar17);
            _auStack_158 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].fields.m01 + lVar17);
            _auStack_148 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].fields.m02 + lVar17);
            auStack_138 = *(undefined (*) [16])((longlong)&pUVar8->m_Items[0].fields.m03 + lVar17);
            FSG_MeshAnimator_MatrixUtils__FromMatrix4x4
                      (pUStack_1a8,(UnityEngine_Matrix4x4_o *)auStack_168,(MethodInfo *)0x0);
            uVar29 = uVar29 + 1;
            uVar26 = (ulonglong)uVar29;
            ppSVar28 = ppSVar28 + 1;
            lVar17 = lVar17 + 0x40;
          }
          else {
LAB_1806e2811:
            uVar29 = uVar29 + 1;
            uVar26 = (ulonglong)uVar29;
            ppSVar28 = ppSVar28 + 1;
            lVar17 = lVar17 + 0x40;
          }
        }
      }
      if (iVar16 == 2) {
        uVar26 = (ulonglong)(uVar25 + 1);
        if ((__this->fields).currentFrame < (int)uVar25) {
          pFVar21 = (__this->fields).currentAnimation;
          if (pFVar21 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
            while (lVar17 = (*(pFVar21->klass->vtable)._24_get_Frames.methodPtr)
                                      (pFVar21,(pFVar21->klass->vtable)._24_get_Frames.method),
                  lVar17 != 0) {
              if (*(int *)(lVar17 + 0x18) <= (int)uVar26) {
                uVar25 = 0;
                if ((__this->fields).currentFrame < 0) goto LAB_1806e2c71;
                goto LAB_1806e2b30;
              }
              pFVar21 = (__this->fields).currentAnimation;
              if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) break;
              lVar17 = (*(pFVar21->klass->vtable)._27_GetNearestFrame.methodPtr)
                                 (pFVar21,uVar26,(pFVar21->klass->vtable)._27_GetNearestFrame.method
                                 );
              pUVar19 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if ((lVar17 == 0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) break;
              UStack_1e8.fields.z = *(float *)(lVar17 + 0x20);
              UStack_1e8.fields._0_8_ = *(undefined8 *)(lVar17 + 0x18);
              UnityEngine_Transform__Translate(pUVar19,&UStack_1e8,1,(MethodInfo *)0x0);
              pUVar19 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              UStack_1b8.fields._0_8_ = *(undefined8 *)(lVar17 + 0x24);
              UStack_1b8.fields.z = *(float *)(lVar17 + 0x2c);
              UStack_1b8.fields.w = *(float *)(lVar17 + 0x30);
              pUVar20 = UnityEngine_Quaternion__Internal_ToEulerRad
                                  (aUStack_180,&UStack_1b8,(MethodInfo *)0x0);
              UStack_1b8.fields.x = (pUVar20->fields).x;
              UStack_1b8.fields.y = (pUVar20->fields).y;
              UStack_1d8.fields.z = (pUVar20->fields).z * 57.29578;
              UStack_1d8.fields.y = SUB84(UStack_1b8.fields._0_8_,4) * 57.29578;
              UStack_1d8.fields.x = (float)UStack_1b8.fields._0_8_ * 57.29578;
              pUVar20 = UnityEngine_Quaternion__Internal_MakePositive
                                  (&UStack_190,&UStack_1d8,(MethodInfo *)0x0);
              UStack_1b8.fields.x = (pUVar20->fields).x;
              UStack_1b8.fields.y = (pUVar20->fields).y;
              if (pUVar19 == (UnityEngine_Transform_o *)0x0) break;
              UStack_1f8.fields.y = SUB84(UStack_1b8.fields._0_8_,4) * fVar40;
              UStack_1f8.fields.x = (float)UStack_1b8.fields._0_8_ * fVar40;
              UStack_1f8.fields.z = (pUVar20->fields).z * fVar40;
              UnityEngine_Transform__Rotate(pUVar19,&UStack_1f8,1,(MethodInfo *)0x0);
              pFVar21 = (__this->fields).currentAnimation;
              uVar26 = (ulonglong)((int)uVar26 + 1);
              if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) break;
            }
          }
LAB_1806e2d2f:
          FUN_1802b5710();
          pcVar12 = (code *)swi(3);
          (*pcVar12)();
          return;
        }
        if ((int)(uVar25 + 1) <= (__this->fields).currentFrame) {
          do {
            pFVar21 = (__this->fields).currentAnimation;
            if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
            lVar17 = (*(pFVar21->klass->vtable)._27_GetNearestFrame.methodPtr)
                               (pFVar21,uVar26,(pFVar21->klass->vtable)._27_GetNearestFrame.method);
            pUVar19 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if ((lVar17 == 0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806e2d2f;
            UStack_1f8.fields.z = *(float *)(lVar17 + 0x20);
            UStack_1f8.fields._0_8_ = *(undefined8 *)(lVar17 + 0x18);
            UnityEngine_Transform__Translate(pUVar19,&UStack_1f8,1,(MethodInfo *)0x0);
            pUVar19 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            UStack_1b8.fields._0_8_ = *(undefined8 *)(lVar17 + 0x24);
            UStack_1b8.fields.z = *(float *)(lVar17 + 0x2c);
            UStack_1b8.fields.w = *(float *)(lVar17 + 0x30);
            pUVar20 = UnityEngine_Quaternion__Internal_ToEulerRad
                                (&UStack_190,&UStack_1b8,(MethodInfo *)0x0);
            UStack_1b8.fields.x = (pUVar20->fields).x;
            UStack_1b8.fields.y = (pUVar20->fields).y;
            UStack_1d8.fields.z = (pUVar20->fields).z * 57.29578;
            UStack_1d8.fields.y = SUB84(UStack_1b8.fields._0_8_,4) * 57.29578;
            UStack_1d8.fields.x = (float)UStack_1b8.fields._0_8_ * 57.29578;
            pUVar20 = UnityEngine_Quaternion__Internal_MakePositive
                                (aUStack_180,&UStack_1d8,(MethodInfo *)0x0);
            UStack_1b8.fields.x = (pUVar20->fields).x;
            UStack_1b8.fields.y = (pUVar20->fields).y;
            if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
            UStack_1e8.fields.y = SUB84(UStack_1b8.fields._0_8_,4) * fVar40;
            UStack_1e8.fields.x = (float)UStack_1b8.fields._0_8_ * fVar40;
            UStack_1e8.fields.z = (pUVar20->fields).z * fVar40;
            UnityEngine_Transform__Rotate(pUVar19,&UStack_1e8,1,(MethodInfo *)0x0);
            uVar25 = (int)uVar26 + 1;
            uVar26 = (ulonglong)uVar25;
          } while ((int)uVar25 <= (__this->fields).currentFrame);
        }
      }
    }
  }
  goto LAB_1806e2c71;
  while( true ) {
    lVar17 = (*(pFVar21->klass->vtable)._27_GetNearestFrame.methodPtr)
                       (pFVar21,(ulonglong)uVar25,
                        (pFVar21->klass->vtable)._27_GetNearestFrame.method);
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if ((lVar17 == 0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806e2d2f;
    UStack_1e8.fields.z = *(float *)(lVar17 + 0x20);
    UStack_1e8.fields._0_8_ = *(undefined8 *)(lVar17 + 0x18);
    UnityEngine_Transform__Translate(pUVar19,&UStack_1e8,1,(MethodInfo *)0x0);
    pUVar19 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    UStack_1b8.fields._0_8_ = *(undefined8 *)(lVar17 + 0x24);
    UStack_1b8.fields.z = *(float *)(lVar17 + 0x2c);
    UStack_1b8.fields.w = *(float *)(lVar17 + 0x30);
    pUVar20 = UnityEngine_Quaternion__Internal_ToEulerRad(aUStack_180,&UStack_1b8,(MethodInfo *)0x0)
    ;
    UStack_1b8.fields.x = (pUVar20->fields).x;
    UStack_1b8.fields.y = (pUVar20->fields).y;
    UStack_1d8.fields.z = (pUVar20->fields).z * 57.29578;
    UStack_1d8.fields.y = SUB84(UStack_1b8.fields._0_8_,4) * 57.29578;
    UStack_1d8.fields.x = (float)UStack_1b8.fields._0_8_ * 57.29578;
    pUVar20 = UnityEngine_Quaternion__Internal_MakePositive
                        (&UStack_190,&UStack_1d8,(MethodInfo *)0x0);
    UStack_1b8.fields.x = (pUVar20->fields).x;
    UStack_1b8.fields.y = (pUVar20->fields).y;
    if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_1806e2d2f;
    UStack_1f8.fields.y = SUB84(UStack_1b8.fields._0_8_,4) * fVar40;
    UStack_1f8.fields.x = (float)UStack_1b8.fields._0_8_ * fVar40;
    UStack_1f8.fields.z = (pUVar20->fields).z * fVar40;
    UnityEngine_Transform__Rotate(pUVar19,&UStack_1f8,1,(MethodInfo *)0x0);
    uVar25 = uVar25 + 1;
    if ((__this->fields).currentFrame < (int)uVar25) break;
LAB_1806e2b30:
    pFVar21 = (__this->fields).currentAnimation;
    if (pFVar21 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) goto LAB_1806e2d2f;
  }
LAB_1806e2c71:
  if ((__this->fields)._OnFrameUpdated_k__BackingField != (System_Action_o *)0x0) {
    pSVar10 = (__this->fields)._OnFrameUpdated_k__BackingField;
    (*(code *)(pSVar10->fields).super.super.invoke_impl)
              ((pSVar10->fields).super.super.method_code,(pSVar10->fields).super.super.method);
  }
  if (!bVar11) {
    fVar39 = 1.0;
  }
LAB_1806e2ca0:
  FSG_MeshAnimator_MeshAnimatorBase__FireAnimationEvents
            (__this,(FSG_MeshAnimator_IMeshAnimation_o *)(__this->fields).currentAnimation,
             fVar39 * fVar35,bVar14,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void Play() { } | RVA 0x6E0900 | VA 0x1806E0900 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Play
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  float fVar1;
  
  (__this->fields).nextTick = 0.0;
  (__this->fields).isPaused = false;
  fVar1 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  (__this->fields).lastFrameTime = fVar1;
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void Play(string animationName, float normalizedTime = -1) { } | RVA 0x6E0930 | VA 0x1806E0930 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Play
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,System_String_o *animationName,
               float normalizedTime,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase_c *pFVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834433be == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    DAT_1834433be = '\x01';
  }
  uVar5 = 0;
  lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._24_unknown.method);
  if (lVar4 != 0) {
    lVar6 = 0x20;
    do {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
LAB_1806e0a1f:
        if (normalizedTime != -1.0) {
          if (normalizedTime < 0.0) {
            normalizedTime = 0.0;
          }
          else if (1.0 < normalizedTime) {
            normalizedTime = 1.0;
          }
          (*(__this->klass->vtable)._47_SetTimeNormalized.methodPtr)
                    (__this,normalizedTime,0,(__this->klass->vtable)._47_SetTimeNormalized.method);
        }
        return;
      }
      lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._24_unknown.method);
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(longlong *)(lVar6 + lVar4) == 0) break;
      cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,
                            *(longlong *)(lVar6 + lVar4),animationName);
      pFVar1 = __this->klass;
      if (cVar3 != '\0') {
        (*(pFVar1->vtable)._41_Play.methodPtr)
                  (__this,(ulonglong)uVar5,(pFVar1->vtable)._41_Play.method);
        goto LAB_1806e0a1f;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      lVar4 = (*(pFVar1->vtable)._24_unknown.methodPtr)(__this,(pFVar1->vtable)._24_unknown.method);
    } while (lVar4 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void Play(int index) { } | RVA 0x6E0A90 | VA 0x1806E0A90 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Play
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,int32_t index,MethodInfo *method)

{
  byte bVar1;
  uint uVar2;
  FSG_MeshAnimator_MeshAnimatorBase_c *pFVar3;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar4;
  code *pcVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar9;
  float fVar10;
  
  if (DAT_1834433bf == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimationBase_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Clear__);
    DAT_1834433bf = '\x01';
  }
  if (-1 < index) {
    lVar8 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._24_unknown.method);
    if (lVar8 == 0) {
LAB_1806e0c67:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((index < *(int *)(lVar8 + 0x18)) && ((__this->fields).currentAnimIndex != index)) {
      if ((__this->fields).queuedAnims != (System_Collections_Generic_Queue_string__o *)0x0) {
        System_Collections_Generic_Queue<object>__Clear
                  ((System_Collections_Generic_Queue_T__o *)(__this->fields).queuedAnims,
                   (MethodInfo_B36940 *)Method_System_Collections_Generic_Queue<string>_Clear__);
      }
      pFVar3 = __this->klass;
      (__this->fields).currentAnimIndex = index;
      lVar8 = (*(pFVar3->vtable)._24_unknown.methodPtr)(__this,(pFVar3->vtable)._24_unknown.method);
      if (lVar8 == 0) goto LAB_1806e0c67;
      uVar2 = (__this->fields).currentAnimIndex;
      if (*(uint *)(lVar8 + 0x18) <= uVar2) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pFVar4 = *(FSG_MeshAnimator_MeshAnimationBase_o **)(lVar8 + 0x20 + (longlong)(int)uVar2 * 8);
      if (pFVar4 == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
        (__this->fields).currentAnimation = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
        pFVar9 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
      }
      else {
        bVar6 = true;
        bVar1 = (FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment;
        if (((pFVar4->klass->_2).naturalAligment < bVar1) ||
           ((pFVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        pFVar9 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
        if (bVar7) {
          pFVar9 = pFVar4;
        }
        (__this->fields).currentAnimation = pFVar9;
        bVar1 = (FSG_MeshAnimator_MeshAnimationBase_TypeInfo->_2).naturalAligment;
        if (((pFVar4->klass->_2).naturalAligment < bVar1) ||
           ((pFVar4->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)FSG_MeshAnimator_MeshAnimationBase_TypeInfo)) {
          bVar6 = false;
        }
        pFVar9 = (FSG_MeshAnimator_MeshAnimationBase_o *)0x0;
        if (bVar6) {
          pFVar9 = pFVar4;
        }
      }
      thunk_FUN_180331db0(&(__this->fields).currentAnimation,pFVar9);
      FSG_MeshAnimator_MeshAnimatorBase__GetAnimationStartData
                (__this,(__this->fields).currentAnimation,&(__this->fields).currentFrame,
                 &(__this->fields).currentAnimTime,(MethodInfo *)0x0);
      (__this->fields).previousEventFrame = -1;
      (__this->fields).isPaused = false;
      fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      pFVar3 = __this->klass;
      (__this->fields).nextTick = fVar10;
      (*(pFVar3->vtable)._36_unknown.methodPtr)
                (__this,(__this->fields).currentAnimation,(pFVar3->vtable)._36_unknown.method);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void PlayRandom(string[] animationNames) { } | RVA 0x6E07E0 | VA 0x1806E07E0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$PlayRandom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__PlayRandom
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,System_String_array *animationNames,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  FSG_MeshAnimator_MeshAnimatorBase_c *pFVar2;
  code *pcVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (DAT_1834433c0 == '\0') {
    FUN_1802b54c0();
    DAT_1834433c0 = '\x01';
  }
  if (animationNames != (System_String_array *)0x0) {
    uVar5 = UnityEngine_Random__Range__ICF2
                      (0,*(int32_t *)&animationNames->max_length,(MethodInfo *)0x0);
    if (*(uint *)&animationNames->max_length <= uVar5) {
LAB_1806e08f2:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pSVar1 = animationNames->m_Items[(int)uVar5];
    uVar5 = 0;
    lVar6 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                      (__this,(__this->klass->vtable)._24_unknown.method);
    if (lVar6 != 0) {
      lVar7 = 0x20;
      do {
        if (*(int *)(lVar6 + 0x18) <= (int)uVar5) {
          return;
        }
        lVar6 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                          (__this,(__this->klass->vtable)._24_unknown.method);
        if (lVar6 == 0) break;
        if (*(uint *)(lVar6 + 0x18) <= uVar5) goto LAB_1806e08f2;
        if (*(longlong *)(lVar7 + lVar6) == 0) break;
        cVar4 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,
                              *(longlong *)(lVar7 + lVar6),pSVar1);
        pFVar2 = __this->klass;
        if (cVar4 != '\0') {
          (*(pFVar2->vtable)._41_Play.methodPtr)
                    (__this,(ulonglong)uVar5,(pFVar2->vtable)._41_Play.method);
          return;
        }
        uVar5 = uVar5 + 1;
        lVar7 = lVar7 + 8;
        lVar6 = (*(pFVar2->vtable)._24_unknown.methodPtr)
                          (__this,(pFVar2->vtable)._24_unknown.method);
      } while (lVar6 != 0);
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void PlayQueued(string animationName) { } | RVA 0x6E0720 | VA 0x1806E0720 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$PlayQueued ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__PlayQueued
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,System_String_o *animationName,
               MethodInfo *method)

{
  System_Collections_Generic_Queue_T__o *__this_00;
  code *pcVar1;
  System_Collections_Generic_Queue_string__o *__this_01;
  
  if (DAT_1834433c1 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>_Enqueue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Queue<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Queue<string>_TypeInfo);
    DAT_1834433c1 = '\x01';
  }
  if ((__this->fields).queuedAnims == (System_Collections_Generic_Queue_string__o *)0x0) {
    __this_01 = (System_Collections_Generic_Queue_string__o *)
                thunk_FUN_1802f0450(System_Collections_Generic_Queue<string>_TypeInfo);
    System_Collections_Generic_Queue<int>___ctor__ICF2
              ((System_Collections_Generic_Queue_int__o *)__this_01,
               (MethodInfo_B38DB0 *)Method_System_Collections_Generic_Queue<string>__ctor__);
    (__this->fields).queuedAnims = __this_01;
    thunk_FUN_180331db0(&(__this->fields).queuedAnims,__this_01);
  }
  __this_00 = (System_Collections_Generic_Queue_T__o *)(__this->fields).queuedAnims;
  if (__this_00 != (System_Collections_Generic_Queue_T__o *)0x0) {
    System_Collections_Generic_Queue<object>__Enqueue
              (__this_00,(Il2CppObject *)animationName,
               (MethodInfo_B377A0 *)Method_System_Collections_Generic_Queue<string>_Enqueue__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void Pause() { } | RVA 0x6E0710 | VA 0x1806E0710 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Pause ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Pause
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  (__this->fields).isPaused = true;
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void RestartAnim() { } | RVA 0x6E0E90 | VA 0x1806E0E90 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$RestartAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__RestartAnim
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar1;
  code *pcVar2;
  int32_t iVar3;
  int iVar4;
  float fVar5;
  
  pFVar1 = (__this->fields).currentAnimation;
  if (pFVar1 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
    iVar3 = (*(pFVar1->klass->vtable)._25_get_TotalFrames.methodPtr)
                      (pFVar1,(pFVar1->klass->vtable)._25_get_TotalFrames.method);
    iVar3 = UnityEngine_Random__Range__ICF2(0,iVar3,(MethodInfo *)0x0);
    (__this->fields).currentFrame = iVar3;
    iVar4 = (*(pFVar1->klass->vtable)._25_get_TotalFrames.methodPtr)
                      (pFVar1,(pFVar1->klass->vtable)._25_get_TotalFrames.method);
    (__this->fields).currentAnimTime = ((float)iVar3 / (float)iVar4) * (pFVar1->fields).length;
    (__this->fields).nextTick = 0.0;
    (__this->fields).isPaused = false;
    fVar5 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields).lastFrameTime = fVar5;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void Crossfade(int index) { } | RVA 0x6DFB70 | VA 0x1806DFB70 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Crossfade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Crossfade
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,int32_t index,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001806dfb89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._44_unknown.methodPtr)
            (__this,index,0x3dcccccd,(__this->klass->vtable)._44_unknown.method);
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void Crossfade(string animationName) { } | RVA 0x6DFB90 | VA 0x1806DFB90 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Crossfade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Crossfade
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,System_String_o *animationName,
               MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase_c *pFVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834433c2 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    DAT_1834433c2 = '\x01';
  }
  uVar5 = 0;
  lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._24_unknown.method);
  if (lVar4 != 0) {
    lVar6 = 0x20;
    do {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
        return;
      }
      lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._24_unknown.method);
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(longlong *)(lVar6 + lVar4) == 0) break;
      cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,
                            *(longlong *)(lVar6 + lVar4),animationName);
      pFVar1 = __this->klass;
      if (cVar3 != '\0') {
        (*(pFVar1->vtable)._44_unknown.methodPtr)
                  (__this,(ulonglong)uVar5,0x3dcccccd,(pFVar1->vtable)._44_unknown.method);
        return;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      lVar4 = (*(pFVar1->vtable)._24_unknown.methodPtr)(__this,(pFVar1->vtable)._24_unknown.method);
    } while (lVar4 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void Crossfade(string animationName, float speed) { } | RVA 0x6DFA60 | VA 0x1806DFA60 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$Crossfade ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__Crossfade
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,System_String_o *animationName,
               float speed,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase_c *pFVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1834433c2 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    DAT_1834433c2 = '\x01';
  }
  uVar5 = 0;
  lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._24_unknown.method);
  if (lVar4 != 0) {
    lVar6 = 0x20;
    do {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar5) {
        return;
      }
      lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._24_unknown.method);
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar5) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (*(longlong *)(lVar6 + lVar4) == 0) break;
      cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,
                            *(longlong *)(lVar6 + lVar4),animationName);
      pFVar1 = __this->klass;
      if (cVar3 != '\0') {
        (*(pFVar1->vtable)._44_unknown.methodPtr)
                  (__this,(ulonglong)uVar5,speed,(pFVar1->vtable)._44_unknown.method);
        return;
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      lVar4 = (*(pFVar1->vtable)._24_unknown.methodPtr)(__this,(pFVar1->vtable)._24_unknown.method);
    } while (lVar4 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void SetTime(float time, bool instantUpdate = False) { } | RVA 0x6E10A0 | VA 0x1806E10A0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$SetTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__SetTime
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,float time,bool instantUpdate,
               MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationBase_o *x;
  code *pcVar1;
  bool bVar2;
  float fVar3;
  
  if (DAT_1834433c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433c3 = '\x01';
  }
  x = (__this->fields).currentAnimation;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (time < 0.0) {
      time = 0.0;
    }
    else {
      fVar3 = (x->fields).length;
      if (fVar3 < time) {
        time = fVar3;
      }
    }
    (__this->fields).currentAnimTime = time;
    if ((__this->fields).isPaused != false) {
      (*(__this->klass->vtable)._39_Play.methodPtr)(__this,(__this->klass->vtable)._39_Play.method);
    }
    if (instantUpdate) {
      fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      FSG_MeshAnimator_MeshAnimatorBase__UpdateTick(__this,fVar3,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public virtual void SetTimeNormalized(float time, bool instantUpdate = False) { } | RVA 0x6E0FB0 | VA 0x1806E0FB0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$SetTimeNormalized ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__SetTimeNormalized
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,float time,bool instantUpdate,
               MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationBase_o *x;
  code *pcVar1;
  bool bVar2;
  float time_00;
  
  if (DAT_1834433c4 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433c4 = '\x01';
  }
  x = (__this->fields).currentAnimation;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (time < 0.0) {
      time = 0.0;
    }
    else if (1.0 < time) {
      time = 1.0;
    }
    if (x == (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    (__this->fields).currentAnimTime = time * (x->fields).length;
    if ((__this->fields).isPaused != false) {
      (*(__this->klass->vtable)._39_Play.methodPtr)(__this,(__this->klass->vtable)._39_Play.method);
    }
    if (instantUpdate) {
      time_00 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      FSG_MeshAnimator_MeshAnimatorBase__UpdateTick(__this,time_00,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public IMeshAnimation GetClip(string animationName) { } | RVA 0x6E0060 | VA 0x1806E0060 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$GetClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_IMeshAnimation_o *
FSG_MeshAnimator_MeshAnimatorBase__GetClip
          (FSG_MeshAnimator_MeshAnimatorBase_o *__this,System_String_o *animationName,
          MethodInfo *method)

{
  Il2CppMethodPointer pIVar1;
  code *pcVar2;
  char cVar3;
  longlong lVar4;
  FSG_MeshAnimator_IMeshAnimation_o *pFVar5;
  uint uVar6;
  longlong lVar7;
  
  if (DAT_1834433c5 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    DAT_1834433c5 = '\x01';
  }
  uVar6 = 0;
  lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                    (__this,(__this->klass->vtable)._24_unknown.method);
  if (lVar4 != 0) {
    lVar7 = 0x20;
    do {
      if (*(int *)(lVar4 + 0x18) <= (int)uVar6) {
        return (FSG_MeshAnimator_IMeshAnimation_o *)0x0;
      }
      lVar4 = (*(__this->klass->vtable)._24_unknown.methodPtr)
                        (__this,(__this->klass->vtable)._24_unknown.method);
      if (lVar4 == 0) break;
      if (*(uint *)(lVar4 + 0x18) <= uVar6) {
LAB_1806e0165:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pFVar5 = (FSG_MeshAnimator_IMeshAnimation_o *)(*pcVar2)();
        return pFVar5;
      }
      if (*(longlong *)(lVar7 + lVar4) == 0) break;
      cVar3 = FUN_180002400(0x13,FSG_MeshAnimator_IMeshAnimation_TypeInfo,
                            *(longlong *)(lVar7 + lVar4),animationName);
      pIVar1 = (__this->klass->vtable)._24_unknown.methodPtr;
      if (cVar3 != '\0') {
        lVar4 = (*pIVar1)(__this,(__this->klass->vtable)._24_unknown.method);
        if (lVar4 != 0) {
          if (uVar6 < *(uint *)(lVar4 + 0x18)) {
            return *(FSG_MeshAnimator_IMeshAnimation_o **)(lVar4 + 0x20 + (longlong)(int)uVar6 * 8);
          }
          goto LAB_1806e0165;
        }
        break;
      }
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      lVar4 = (*pIVar1)();
    } while (lVar4 != 0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pFVar5 = (FSG_MeshAnimator_IMeshAnimation_o *)(*pcVar2)();
  return pFVar5;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public void DisplayFrame(int frame, MeshRenderer meshRenderer) { } | RVA 0x6DFCA0 | VA 0x1806DFCA0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$DisplayFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,int32_t frame,
               UnityEngine_MeshRenderer_o *meshRenderer,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotImplementedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
  __this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotImplementedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_FSG_MeshAnimator_MeshAnimatorBase_DisplayFrame__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: public bool IsPlaying() { } | RVA 0x6E0170 | VA 0x1806E0170 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$IsPlaying ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimatorBase__IsPlaying
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  return (__this->fields).isPaused == false;
}

/* ==================== FSG.MeshAnimator.MeshAnimatorBase :: protected void .ctor() { } | RVA 0x6E2D40 | VA 0x1806E2D40 | Ghidra 函数: FSG.MeshAnimator.MeshAnimatorBase$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimatorBase___ctor
               (FSG_MeshAnimator_MeshAnimatorBase_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *pFVar1;
  
  if (DAT_1834433c6 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel___TypeInfo);
    DAT_1834433c6 = '\x01';
  }
  (__this->fields).speed = 1.0;
  (__this->fields).playAutomatically = true;
  (__this->fields).resetOnEnable = true;
  (__this->fields).FPS = 0x1e;
  pFVar1 = (FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel_array *)
           FUN_1802b4870(FSG_MeshAnimator_MeshAnimatorBase_MeshAnimatorLODLevel___TypeInfo,0);
  (__this->fields).LODLevels = pFVar1;
  thunk_FUN_180331db0(&(__this->fields).LODLevels);
  (__this->fields).currentAnimIndex = -1;
  (__this->fields).isVisible = true;
  (__this->fields).previousEventFrame = -1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
