/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.MecanimMeshAnimatorController :: protected virtual void Awake() { } | RVA 0x6DEE10 | VA 0x1806DEE10 | Ghidra 函数: FSG.MeshAnimator.MecanimMeshAnimatorController$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MecanimMeshAnimatorController__Awake
               (FSG_MeshAnimator_MecanimMeshAnimatorController_o *__this,MethodInfo *method)

{
  longlong *plVar1;
  System_Collections_Generic_Dictionary_int__object__o *__this_00;
  code *pcVar2;
  bool bVar3;
  ushort uVar4;
  int32_t key;
  longlong lVar5;
  code **ppcVar7;
  System_String_o *str1;
  System_String_o *name;
  FSG_MeshAnimator_MeshAnimatorBase_o *pFVar8;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar6;
  
  if (DAT_1834433ad == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
    FUN_1802b54c0(&FSG_MeshAnimator_IMeshAnimation_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StringLiteral_15202);
    FUN_1802b54c0(&StringLiteral_3248);
    DAT_1834433ad = '\x01';
  }
  pFVar8 = (__this->fields).meshAnimator;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pFVar8,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    UnityEngine_Debug__LogError
              ((Il2CppObject *)StringLiteral_15202,(UnityEngine_Object_o *)__this,(MethodInfo *)0x0)
    ;
    return;
  }
  pFVar8 = (__this->fields).meshAnimator;
  uVar9 = 0;
  if (pFVar8 != (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) {
    lVar10 = 0x20;
    while (lVar5 = (*(pFVar8->klass->vtable)._24_unknown.methodPtr)
                             (pFVar8,(pFVar8->klass->vtable)._24_unknown.method), lVar5 != 0) {
      if (*(int *)(lVar5 + 0x18) <= (int)uVar9) {
        return;
      }
      pFVar8 = (__this->fields).meshAnimator;
      if ((pFVar8 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) ||
         (lVar5 = (*(pFVar8->klass->vtable)._24_unknown.methodPtr)
                            (pFVar8,(pFVar8->klass->vtable)._24_unknown.method), lVar5 == 0)) break;
      if (*(uint *)(lVar5 + 0x18) <= uVar9) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)(lVar10 + lVar5);
      if (plVar1 == (longlong *)0x0) break;
      lVar5 = *plVar1;
      uVar6 = 0;
      if (*(ushort *)(lVar5 + 0x12e) != 0) {
        do {
          if (*(FSG_MeshAnimator_IMeshAnimation_c **)(*(longlong *)(lVar5 + 0xb0) + uVar6 * 0x10) ==
              FSG_MeshAnimator_IMeshAnimation_TypeInfo) {
            ppcVar7 = (code **)((longlong)*(int *)(*(longlong *)(lVar5 + 0xb0) + 8 + uVar6 * 0x10) *
                                0x10 + 0x138 + lVar5);
            goto LAB_1806def82;
          }
          uVar4 = (short)uVar6 + 1;
          uVar6 = (ulonglong)uVar4;
        } while (uVar4 < *(ushort *)(lVar5 + 0x12e));
      }
      ppcVar7 = (code **)FUN_1802b2550(plVar1,FSG_MeshAnimator_IMeshAnimation_TypeInfo,0);
LAB_1806def82:
      str1 = (System_String_o *)(**ppcVar7)(plVar1,ppcVar7[1]);
      __this_00 = (System_Collections_Generic_Dictionary_int__object__o *)
                  (__this->fields)._animationHashes;
      name = System_String__Concat(StringLiteral_3248,str1,(MethodInfo *)0x0);
      key = UnityEngine_Animator__StringToHash(name,(MethodInfo *)0x0);
      if (__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0) break;
      System_Collections_Generic_Dictionary<int,_object>__Add
                (__this_00,key,(Il2CppObject *)str1,
                 (MethodInfo_FA58E0 *)
                 Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
      pFVar8 = (__this->fields).meshAnimator;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
      if (pFVar8 == (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0) break;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.MecanimMeshAnimatorController :: protected virtual void LateUpdate() { } | RVA 0x6DF060 | VA 0x1806DF060 | Ghidra 函数: FSG.MeshAnimator.MecanimMeshAnimatorController$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MecanimMeshAnimatorController__LateUpdate
               (FSG_MeshAnimator_MecanimMeshAnimatorController_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *__this_00;
  System_Collections_Generic_Dictionary_int__long__o *pSVar1;
  FSG_MeshAnimator_MeshAnimatorBase_o *pFVar2;
  code *pcVar3;
  bool bVar4;
  int32_t key;
  UnityEngine_AnimatorStateInfo_o *pUVar5;
  System_String_o *b;
  System_String_o *pSVar6;
  int64_t iVar7;
  undefined auStack_58 [16];
  undefined auStack_48 [16];
  int32_t iStack_38;
  UnityEngine_AnimatorStateInfo_o UStack_30;
  
  if (DAT_1834433ae == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
    DAT_1834433ae = '\x01';
  }
  __this_00 = (__this->fields).animator;
  iStack_38 = 0;
  auStack_58 = ZEXT816(0);
  auStack_48 = ZEXT816(0);
  if (__this_00 != (UnityEngine_Animator_o *)0x0) {
    pUVar5 = UnityEngine_Animator__GetCurrentAnimatorStateInfo
                       (&UStack_30,__this_00,0,(MethodInfo *)0x0);
    auStack_58._0_4_ = (pUVar5->fields).m_Name;
    auStack_58._4_4_ = (pUVar5->fields).m_Path;
    auStack_58._8_4_ = (pUVar5->fields).m_FullPath;
    auStack_58._12_4_ = (pUVar5->fields).m_NormalizedTime;
    auStack_48._0_4_ = (pUVar5->fields).m_Length;
    auStack_48._4_4_ = (pUVar5->fields).m_Speed;
    auStack_48._8_4_ = (pUVar5->fields).m_SpeedMultiplier;
    auStack_48._12_4_ = (pUVar5->fields).m_Tag;
    iStack_38 = (pUVar5->fields).m_Loop;
    key = UnityEngine_Vector3Int__get_z__ICF17
                    ((UnityEngine_Vector3Int_o *)auStack_58,(MethodInfo *)0x0);
    pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)(__this->fields)._animationHashes
    ;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
      bVar4 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey
                        (pSVar1,key,
                         (MethodInfo_F96540 *)
                         Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
      if (!bVar4) {
        return;
      }
      pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
               (__this->fields)._animationHashes;
      pSVar6 = (__this->fields)._currentAnimationName;
      if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
        b = (System_String_o *)
            System_Collections_Generic_Dictionary<int,_long>__get_Item
                      (pSVar1,key,
                       (MethodInfo_FA5410 *)
                       Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
        bVar4 = System_String__op_Inequality(pSVar6,b,(MethodInfo *)0x0);
        if (!bVar4) {
          return;
        }
        pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
                 (__this->fields)._animationHashes;
        if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
          pSVar6 = (System_String_o *)
                   System_Collections_Generic_Dictionary<int,_long>__get_Item
                             (pSVar1,key,
                              (MethodInfo_FA5410 *)
                              Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
          (__this->fields)._currentAnimationName = pSVar6;
          thunk_FUN_180331db0(&(__this->fields)._currentAnimationName,pSVar6);
          pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)
                   (__this->fields)._animationHashes;
          pFVar2 = (__this->fields).meshAnimator;
          if ((pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) &&
             (iVar7 = System_Collections_Generic_Dictionary<int,_long>__get_Item
                                (pSVar1,key,
                                 (MethodInfo_FA5410 *)
                                 Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__
                                ), pFVar2 != (FSG_MeshAnimator_MeshAnimatorBase_o *)0x0)) {
            (*(pFVar2->klass->vtable)._40_Play.methodPtr)
                      (pFVar2,iVar7,0xbf800000,(pFVar2->klass->vtable)._40_Play.method);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FSG.MeshAnimator.MecanimMeshAnimatorController :: public void .ctor() { } | RVA 0x6DF1D0 | VA 0x1806DF1D0 | Ghidra 函数: FSG.MeshAnimator.MecanimMeshAnimatorController$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MecanimMeshAnimatorController___ctor
               (FSG_MeshAnimator_MecanimMeshAnimatorController_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
  
  if (DAT_1834433af == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
    DAT_1834433af = '\x01';
  }
  __this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
  System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor
            (__this_00,
             (MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_string>__ctor__)
  ;
  (__this->fields)._animationHashes =
       (System_Collections_Generic_Dictionary_int__string__o *)__this_00;
  thunk_FUN_180331db0(&(__this->fields)._animationHashes,__this_00);
  (__this->fields)._currentAnimationName = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  thunk_FUN_180331db0(&(__this->fields)._currentAnimationName);
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
