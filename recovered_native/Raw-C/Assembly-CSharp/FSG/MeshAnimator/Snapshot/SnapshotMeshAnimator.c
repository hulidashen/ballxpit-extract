/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override IMeshAnimation get_defaultAnimation() { } | RVA 0x621250 | VA 0x180621250 | Ghidra 函数: TMPro.TMP_Dropdown$$get_onValueChanged__ICF17 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Dropdown_DropdownEvent_o *
TMPro_TMP_Dropdown__get_onValueChanged__ICF17(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_OnValueChanged;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override void set_defaultAnimation(IMeshAnimation value) { } | RVA 0x6F5B70 | VA 0x1806F5B70 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$set_defaultAnimation ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__set_defaultAnimation
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,
               FSG_MeshAnimator_IMeshAnimation_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  byte bVar3;
  ulonglong uVar4;
  bool bVar5;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *pFVar6;
  uint uVar7;
  
  if (DAT_1834433e7 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
    DAT_1834433e7 = '\x01';
  }
  if (value == (FSG_MeshAnimator_IMeshAnimation_o *)0x0) {
    (__this->fields).defaultMeshAnimation = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *)0x0
    ;
  }
  else {
    bVar3 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->_2).naturalAligment;
    if (((value->klass->_2).naturalAligment < bVar3) ||
       (bVar5 = true,
       (value->klass->_2).typeHierarchy[(ulonglong)bVar3 - 1] !=
       (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo)) {
      bVar5 = false;
    }
    pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *)0x0;
    if (bVar5) {
      pFVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *)value;
    }
    (__this->fields).defaultMeshAnimation = pFVar6;
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).defaultMeshAnimation >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar4 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar4 == uVar2) {
        *puVar1 = uVar4 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar4 != uVar2);
  }
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override IMeshAnimation[] get_animations() { } | RVA 0x62AAD0 | VA 0x18062AAD0 | Ghidra 函数: TMPro.TMP_FontAsset$$get_atlasTextures__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Texture2D_array *
TMPro_TMP_FontAsset__get_atlasTextures__ICF13(TMPro_TMP_FontAsset_o *__this,MethodInfo *method)

{
  return (__this->fields).m_AtlasTextures;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: protected override void Start() { } | RVA 0x6F5860 | VA 0x1806F5860 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__Start
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,MethodInfo *method)

{
  if (DAT_1834433e8 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    DAT_1834433e8 = '\x01';
  }
  FSG_MeshAnimator_MeshAnimatorBase__Start
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
                    /* WARNING: Could not recover jumptable at 0x0001806f58d1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._29_AddMeshCount.methodPtr)
            (__this,FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                    _meshCount,(__this->klass->vtable)._29_AddMeshCount.method);
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: protected override void OnDestroy() { } | RVA 0x6F46C0 | VA 0x1806F46C0 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$OnDestroy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__OnDestroy
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_object__int__o *pSVar1;
  System_Collections_Generic_List_Stack_Mesh___o *pSVar2;
  System_Collections_Generic_Dictionary_object__object__o *pSVar3;
  code *pcVar4;
  bool bVar5;
  int32_t iVar6;
  System_Collections_Generic_Stack_T__o *__this_00;
  UnityEngine_Object_o *pUVar7;
  void *pvVar8;
  uint uVar9;
  System_Collections_Generic_Stack_T__o *pSVar10;
  bool abStackX_18 [8];
  Il2CppClass *pIStackX_20;
  System_Collections_Generic_Dictionary_int__long__o *pSStack_98;
  undefined auStack_90 [12];
  int32_t iStack_84;
  Il2CppObject *pIStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  undefined auStack_68 [16];
  undefined auStack_58 [12];
  undefined4 uStack_4c;
  undefined8 uStack_48;
  
  if (DAT_1834433e9 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_GetEnumerator__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_Remove__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_Remove__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TryGetValue__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SnapshotMeshAnimation,_Mesh[]>_Dispose__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SnapshotMeshAnimation,_Mesh[]>_MoveNext__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_Dictionary_Enumerator<SnapshotMeshAnimation,_Mesh[]>_get_Current__
                 );
    FUN_1802b54c0(&
                  Method_System_Collections_Generic_KeyValuePair<SnapshotMeshAnimation,_Mesh[]>_get_Value__
                 );
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_RemoveAt__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>_Pop__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>_get_Count__);
    DAT_1834433e9 = '\x01';
  }
  auStack_68 = ZEXT816(0);
  uStack_48._0_4_ = 0;
  uStack_48._4_4_ = 0;
  __this_00 = (System_Collections_Generic_Stack_T__o *)0x0;
  pIStackX_20 = (Il2CppClass *)0x0;
  abStackX_18[0] = false;
  _auStack_58 = (Il2CppObject)auStack_68;
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
  (*(__this->klass->vtable)._30_RemoveMeshCount.methodPtr)
            (__this,FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                    _meshCount,(__this->klass->vtable)._30_RemoveMeshCount.method);
  FSG_MeshAnimator_MeshAnimatorBase__OnDestroy
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)
           FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_meshCount;
  if (pSVar1 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1806f4e03;
  bVar5 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey
                    (pSVar1,(Il2CppObject *)(__this->fields).super.baseMesh,
                     (MethodInfo_FF1420 *)
                     Method_System_Collections_Generic_Dictionary<Mesh,_int>_ContainsKey__);
  if (bVar5) {
    if ((__this->fields).syncCrossfadeMeshCount == false) {
      return;
    }
    if ((__this->fields).crossFadePoolIndex < 0) {
      return;
    }
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    }
    pIStackX_20 = (Il2CppClass *)
                  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                  _crossFadePool;
    auStack_90._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    unique0x00003c80 = abStackX_18;
    pIStack_80 = (Il2CppObject *)&pIStackX_20;
    System_Threading_Monitor__Enter((Il2CppObject *)pIStackX_20,abStackX_18,(MethodInfo *)0x0);
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
    if (pSVar2 == (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
LAB_1806f4e09:
      FUN_1802b5710();
    }
    else {
      if ((pSVar2->fields)._size <= (__this->fields).crossFadePoolIndex) {
LAB_1806f497a:
        if (abStackX_18[0] != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20,(MethodInfo *)0x0);
        }
        if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0)
        {
          il2cpp_runtime_class_init();
        }
        pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)
                 FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_meshCount;
        if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
          iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                            (pSVar1,(Il2CppObject *)(__this->fields).super.baseMesh,
                             (MethodInfo_1012260 *)
                             Method_System_Collections_Generic_Dictionary<Mesh,_int>_get_Item__);
          if (__this_00 != (System_Collections_Generic_Stack_T__o *)0x0) {
            while (iVar6 < (__this_00->fields)._size) {
              pUVar7 = (UnityEngine_Object_o *)
                       System_Collections_Generic_Stack<object>__Pop
                                 (__this_00,
                                  (MethodInfo_C00E80 *)
                                  Method_System_Collections_Generic_Stack<Mesh>_Pop__);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              UnityEngine_Object__Destroy(pUVar7,(MethodInfo *)0x0);
            }
          }
          return;
        }
        goto LAB_1806f4e03;
      }
      if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
               _crossFadePool;
      if (pSVar2 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
        __this_00 = (System_Collections_Generic_Stack_T__o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar2,
                               (__this->fields).crossFadePoolIndex,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
        goto LAB_1806f497a;
      }
    }
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1806f4e1b:
    FUN_1802b5700();
LAB_1806f4e20:
    FUN_1802b5710();
    FUN_1802b1490();
LAB_1806f4e2c:
    FUN_1802b5710();
LAB_1806f4e31:
    FUN_1802b5710();
  }
  else {
    pSStack_98 = (System_Collections_Generic_Dictionary_int__long__o *)0x0;
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
    }
    pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
             FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->
             GeneratedFrames;
    if (pSVar3 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
LAB_1806f4e03:
      FUN_1802b5710();
      goto LAB_1806f4e09;
    }
    bVar5 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue
                      (pSVar3,(Il2CppObject *)(__this->fields).super.baseMesh,
                       (Il2CppObject **)&pSStack_98,
                       (MethodInfo_100E6F0 *)
                       Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_TryGetValue__
                      );
    if (bVar5) {
      if (pSStack_98 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
        System_Collections_Generic_Dictionary<int,_long>__GetEnumerator
                  ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_90,
                   pSStack_98,
                   (MethodInfo_F73A50 *)
                   Method_System_Collections_Generic_Dictionary<SnapshotMeshAnimation,_Mesh[]>_GetEnumerator__
                  );
        auStack_68._8_4_ = auStack_90._8_4_;
        auStack_68._0_8_ = auStack_90._0_8_;
        auStack_68._12_4_ = iStack_84;
        auStack_58._8_4_ = uStack_78;
        auStack_58._0_8_ = pIStack_80;
        uStack_4c = uStack_74;
        uStack_48._0_4_ = (int32_t)uStack_70;
        uStack_48._4_4_ = uStack_70._4_4_;
        while (bVar5 = System_Collections_Generic_Dictionary_Enumerator<object,_object>__MoveNext
                                 ((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o
                                   *)auStack_68,
                                  (MethodInfo_10E5DB0 *)
                                  Method_System_Collections_Generic_Dictionary_Enumerator<SnapshotMeshAnimation,_Mesh[]>_MoveNext__
                                 ), bVar5) {
          pvVar8 = _auStack_58.monitor;
          pSVar10 = __this_00;
          while( true ) {
            if (pvVar8 == (void *)0x0) goto LAB_1806f4e20;
            uVar9 = (uint)pSVar10;
            if ((int)*(uint *)((longlong)pvVar8 + 0x18) <= (int)uVar9) break;
            if (*(uint *)((longlong)pvVar8 + 0x18) <= uVar9) goto LAB_1806f4e1b;
            pUVar7 = *(UnityEngine_Object_o **)((longlong)pvVar8 + (longlong)(int)uVar9 * 8 + 0x20);
            if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            UnityEngine_Object__DestroyImmediate(pUVar7,(MethodInfo *)0x0);
            pSVar10 = (System_Collections_Generic_Stack_T__o *)(ulonglong)(uVar9 + 1);
          }
        }
        Mathk__Log__ICF1633((Il2CppObject *)auStack_68,
                            Method_System_Collections_Generic_Dictionary_Enumerator<SnapshotMeshAnimation,_Mesh[]>_Dispose__
                           );
        if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->_2).field_0x1c == 0)
        {
          il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
        }
        pSVar3 = (System_Collections_Generic_Dictionary_object__object__o *)
                 FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->static_fields->
                 GeneratedFrames;
        if (pSVar3 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
          System_Collections_Generic_Dictionary<object,_object>__Remove
                    (pSVar3,(Il2CppObject *)(__this->fields).super.baseMesh,
                     (MethodInfo_1008720 *)
                     Method_System_Collections_Generic_Dictionary<Mesh,_Dictionary<SnapshotMeshAnimation,_Mesh[]>>_Remove__
                    );
          goto LAB_1806f4be4;
        }
      }
      goto LAB_1806f4e03;
    }
LAB_1806f4be4:
    if ((__this->fields).crossFadePoolIndex < 0) {
      return;
    }
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    }
    pIStackX_20 = (Il2CppClass *)
                  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                  _crossFadePool;
    abStackX_18[0] = false;
    auStack_90._0_8_ = (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0;
    unique0x00003c80 = abStackX_18;
    pIStack_80 = (Il2CppObject *)&pIStackX_20;
    System_Threading_Monitor__Enter((Il2CppObject *)pIStackX_20,abStackX_18,(MethodInfo *)0x0);
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
    if (pSVar2 == (System_Collections_Generic_List_Stack_Mesh___o *)0x0) goto LAB_1806f4e3b;
    if ((pSVar2->fields)._size <= (__this->fields).crossFadePoolIndex) {
LAB_1806f4d50:
      (__this->fields).crossFadePoolIndex = -1;
      if (abStackX_18[0] != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pIStackX_20,(MethodInfo *)0x0);
      }
      if (__this_00 == (System_Collections_Generic_Stack_T__o *)0x0) {
        return;
      }
      while( true ) {
        if ((__this_00->fields)._size < 1) {
          return;
        }
        if (__this_00 == (System_Collections_Generic_Stack_T__o *)0x0) break;
        pUVar7 = (UnityEngine_Object_o *)
                 System_Collections_Generic_Stack<object>__Pop
                           (__this_00,
                            (MethodInfo_C00E80 *)Method_System_Collections_Generic_Stack<Mesh>_Pop__
                           );
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy(pUVar7,(MethodInfo *)0x0);
      }
      goto LAB_1806f4e03;
    }
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
    if (pSVar2 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
      __this_00 = (System_Collections_Generic_Stack_T__o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar2,
                             (__this->fields).crossFadePoolIndex,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
      pSVar2 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
               _crossFadePool;
      if (pSVar2 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
        System_Collections_Generic_List<object>__RemoveAt
                  ((System_Collections_Generic_List_object__o *)pSVar2,
                   (__this->fields).crossFadePoolIndex,
                   (MethodInfo_13D6940 *)
                   Method_System_Collections_Generic_List<Stack<Mesh>>_RemoveAt__);
        pSVar1 = (System_Collections_Generic_Dictionary_object__int__o *)
                 FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                 _crossFadeIndex;
        if (pSVar1 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
          System_Collections_Generic_Dictionary<object,_int>__Remove
                    (pSVar1,(Il2CppObject *)(__this->fields).super.baseMesh,
                     (MethodInfo_FF6F00 *)
                     Method_System_Collections_Generic_Dictionary<Mesh,_int>_Remove__);
          goto LAB_1806f4d50;
        }
        goto LAB_1806f4e2c;
      }
      goto LAB_1806f4e31;
    }
  }
  FUN_1802b5710();
LAB_1806f4e3b:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: private Mesh GetCrossfadeFromPool() { } | RVA 0x6F44E0 | VA 0x1806F44E0 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$GetCrossfadeFromPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Mesh_o *
FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__GetCrossfadeFromPool
          (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Stack_Mesh___o *__this_00;
  code *pcVar1;
  System_Collections_Generic_Stack_T__o *__this_01;
  UnityEngine_Mesh_o *pUVar2;
  bool abStackX_18 [8];
  System_Collections_Generic_List_Stack_Mesh___o *pSStackX_20;
  
  if (DAT_1834433ea == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
    FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<Mesh>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>_Pop__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>_get_Count__);
    DAT_1834433ea = '\x01';
  }
  pSStackX_20 = (System_Collections_Generic_List_Stack_Mesh___o *)0x0;
  abStackX_18[0] = false;
  if ((__this->fields).crossFadePoolIndex < 0) {
LAB_1806f4677:
    pUVar2 = (__this->fields).super.baseMesh;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar2 = (UnityEngine_Mesh_o *)
             UnityEngine_Object__Instantiate<object>
                       ((Il2CppObject *)pUVar2,
                        (MethodInfo_95DAF0 *)Method_UnityEngine_Object_Instantiate<Mesh>__);
    return pUVar2;
  }
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
  pSStackX_20 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                _crossFadePool;
  System_Threading_Monitor__Enter((Il2CppObject *)pSStackX_20,abStackX_18,(MethodInfo *)0x0);
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
  __this_00 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool
  ;
  if (__this_00 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
    __this_01 = (System_Collections_Generic_Stack_T__o *)
                System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)__this_00,
                           (__this->fields).crossFadePoolIndex,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
    if (__this_01 != (System_Collections_Generic_Stack_T__o *)0x0) {
      if (0 < (__this_01->fields)._size) {
        pUVar2 = (UnityEngine_Mesh_o *)
                 System_Collections_Generic_Stack<object>__Pop
                           (__this_01,
                            (MethodInfo_C00E80 *)Method_System_Collections_Generic_Stack<Mesh>_Pop__
                           );
        if (abStackX_18[0] != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)pSStackX_20,(MethodInfo *)0x0);
        }
        return pUVar2;
      }
      if (abStackX_18[0] != false) {
        System_Threading_Monitor__Exit((Il2CppObject *)pSStackX_20,(MethodInfo *)0x0);
      }
      goto LAB_1806f4677;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pUVar2 = (UnityEngine_Mesh_o *)(*pcVar1)();
  return pUVar2;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: protected override void ReturnCrossfadeToPool(bool destroying) { } | RVA 0x6F5150 | VA 0x1806F5150 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$ReturnCrossfadeToPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__ReturnCrossfadeToPool
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,bool destroying,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t value;
  uint uVar3;
  System_Collections_Generic_Dictionary_object__int__o *pSVar4;
  System_Collections_Generic_Stack_Mesh__array *pSVar5;
  code *pcVar6;
  MethodInfo *pMVar7;
  bool bVar8;
  System_Collections_Generic_Stack_T__o *__this_00;
  System_Collections_Generic_List_Stack_Mesh___o *pSVar9;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData_o *__this_01;
  UnityEngine_Object_o *pUVar10;
  bool abStackX_20 [8];
  System_Collections_Generic_List_Stack_Mesh___o *apSStack_58 [2];
  undefined8 uStack_48;
  bool *pbStack_40;
  System_Collections_Generic_List_Stack_Mesh___o **ppSStack_38;
  
  if (DAT_1834433eb == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>_TryGetValue__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>_Push__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Stack<Mesh>_TypeInfo);
    DAT_1834433eb = '\x01';
  }
  apSStack_58[0] = (System_Collections_Generic_List_Stack_Mesh___o *)0x0;
  abStackX_20[0] = false;
  pUVar10 = (UnityEngine_Object_o *)(__this->fields).crossfadeMesh;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar8 = UnityEngine_Object__op_Inequality(pUVar10,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar8) goto LAB_1806f55b0;
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
  apSStack_58[0] =
       FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
  uStack_48 = 0;
  pbStack_40 = abStackX_20;
  ppSStack_38 = apSStack_58;
  System_Threading_Monitor__Enter((Il2CppObject *)apSStack_58[0],abStackX_20,(MethodInfo *)0x0);
  if ((__this->fields).crossFadePoolIndex < 0) {
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    }
    pSVar4 = (System_Collections_Generic_Dictionary_object__int__o *)
             FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadeIndex
    ;
    if (pSVar4 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1806f5646;
    bVar8 = System_Collections_Generic_Dictionary<object,_int>__TryGetValue
                      (pSVar4,(Il2CppObject *)(__this->fields).super.baseMesh,
                       &(__this->fields).crossFadePoolIndex,
                       (MethodInfo_FFEB90 *)
                       Method_System_Collections_Generic_Dictionary<Mesh,_int>_TryGetValue__);
    if (bVar8) {
      iVar2 = (__this->fields).crossFadePoolIndex;
      if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
               _crossFadePool;
      if (pSVar9 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
        if ((pSVar9->fields)._size <= iVar2) goto LAB_1806f5397;
        if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0)
        {
          il2cpp_runtime_class_init();
        }
        pSVar9 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                 _crossFadePool;
        if (pSVar9 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) goto LAB_1806f53d6;
        goto LAB_1806f5623;
      }
      goto LAB_1806f5628;
    }
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    }
    pSVar9 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
    if (pSVar9 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
      value = (pSVar9->fields)._size;
      (__this->fields).crossFadePoolIndex = value;
      pSVar4 = (System_Collections_Generic_Dictionary_object__int__o *)
               FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
               _crossFadeIndex;
      if (pSVar4 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
        System_Collections_Generic_Dictionary<object,_int>__Add
                  (pSVar4,(Il2CppObject *)(__this->fields).super.baseMesh,value,
                   (MethodInfo_10030D0 *)
                   Method_System_Collections_Generic_Dictionary<Mesh,_int>_Add__);
        __this_00 = (System_Collections_Generic_Stack_T__o *)
                    thunk_FUN_1802f0450(System_Collections_Generic_Stack<Mesh>_TypeInfo);
        System_Collections_Generic_Stack<object>___ctor
                  (__this_00,
                   (MethodInfo_C03FC0 *)Method_System_Collections_Generic_Stack<Mesh>__ctor__);
        pMVar7 = Method_System_Collections_Generic_List<Stack<Mesh>>_Add__;
        pSVar9 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                 _crossFadePool;
        if (pSVar9 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
          piVar1 = &(pSVar9->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar5 = (pSVar9->fields)._items;
          uVar3 = (pSVar9->fields)._size;
          if (pSVar5 != (System_Collections_Generic_Stack_Mesh__array *)0x0) {
            if (*(uint *)&pSVar5->max_length <= uVar3) {
              System_Collections_Generic_List<object>__AddWithResize
                        ((System_Collections_Generic_List_object__o *)pSVar9,
                         (Il2CppObject *)__this_00,
                         (MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
LAB_1806f54f4:
              pUVar10 = (UnityEngine_Object_o *)(__this->fields).crossfadeMesh;
              if (__this_00 == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806f5500;
              System_Collections_Generic_Stack<object>__Push
                        (__this_00,(Il2CppObject *)pUVar10,
                         (MethodInfo_C02410 *)Method_System_Collections_Generic_Stack<Mesh>_Push__);
              if (abStackX_20[0] != false) {
                System_Threading_Monitor__Exit((Il2CppObject *)apSStack_58[0],(MethodInfo *)0x0);
              }
              goto LAB_1806f559b;
            }
            (pSVar9->fields)._size = uVar3 + 1;
            if (uVar3 < *(uint *)&pSVar5->max_length) {
              pSVar5->m_Items[(int)uVar3] = (System_Collections_Generic_Stack_Mesh__o *)__this_00;
              thunk_FUN_180331db0(pSVar5->m_Items + (int)uVar3);
              goto LAB_1806f54f4;
            }
            goto LAB_1806f562d;
          }
          goto LAB_1806f5632;
        }
        goto LAB_1806f5637;
      }
      goto LAB_1806f563c;
    }
  }
  else {
    iVar2 = (__this->fields).crossFadePoolIndex;
    if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar9 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
    if (pSVar9 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
      if ((pSVar9->fields)._size <= iVar2) {
LAB_1806f5397:
        (__this->fields).crossFadePoolIndex = -1;
        pUVar10 = (UnityEngine_Object_o *)(__this->fields).crossfadeMesh;
LAB_1806f5500:
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        UnityEngine_Object__Destroy(pUVar10,(MethodInfo *)0x0);
        if (abStackX_20[0] != false) {
          System_Threading_Monitor__Exit((Il2CppObject *)apSStack_58[0],(MethodInfo *)0x0);
        }
LAB_1806f559b:
        (__this->fields).crossfadeMesh = (UnityEngine_Mesh_o *)0x0;
        thunk_FUN_180331db0(&(__this->fields).crossfadeMesh,0);
LAB_1806f55b0:
        FSG_MeshAnimator_MeshAnimatorBase__ReturnCrossfadeToPool
                  ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,destroying,(MethodInfo *)0x0);
        __this_01 = &(__this->fields).currentCrossFade;
        if ((__this->fields).currentCrossFade.fields.isReset == false) {
          FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__ReturnFrame
                    (__this_01,destroying,(MethodInfo *)0x0);
          (__this->fields).currentCrossFade.fields.isFading = false;
          (__this->fields).currentCrossFade.fields.endTime = 0.0;
          (__this_01->fields).framesNeeded = 0;
          (__this_01->fields).currentFrame = 0;
          (__this->fields).currentCrossFade.fields.fromFrame =
               (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.fromFrame,0);
          (__this->fields).currentCrossFade.fields.toFrame =
               (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
          thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.toFrame,0);
          (__this->fields).currentCrossFade.fields.isReset = true;
        }
        return;
      }
      if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar9 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
               _crossFadePool;
      if (pSVar9 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
LAB_1806f53d6:
        __this_00 = (System_Collections_Generic_Stack_T__o *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar9,
                               (__this->fields).crossFadePoolIndex,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
        goto LAB_1806f54f4;
      }
      FUN_1802b5710();
    }
    FUN_1802b5710();
LAB_1806f5623:
    FUN_1802b5710();
LAB_1806f5628:
    FUN_1802b5710();
LAB_1806f562d:
    FUN_1802b5700();
LAB_1806f5632:
    FUN_1802b5710();
LAB_1806f5637:
    FUN_1802b5710();
LAB_1806f563c:
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_1806f5646:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: protected override bool DisplayFrame(int previousFrame) { } | RVA 0x6F4210 | VA 0x1806F4210 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$DisplayFrame ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__DisplayFrame
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,int32_t previousFrame,
               MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int32_t size;
  Unity_Jobs_JobHandle_array *pUVar3;
  UnityEngine_Object_o *x;
  FSG_MeshAnimator_MeshAnimationBase_o *pFVar4;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *pFVar5;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *pFVar6;
  UnityEngine_MeshFilter_o *__this_00;
  code *pcVar7;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_Fields *pFVar8;
  UnityEngine_Bounds_Fields *pUVar9;
  bool bVar10;
  undefined uVar11;
  UnityEngine_Mesh_o *pUVar12;
  UnityEngine_Vector3_array *array;
  UnityEngine_Bounds_o UStack_28;
  
  if (DAT_1834433ec == '\0') {
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Get__);
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Vector3>_TypeInfo);
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray_Return<Vector3>__);
    FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>_CopyTo__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834433ec = '\x01';
  }
  if (((__this->fields).super.currentFrame == previousFrame) ||
     ((__this->fields).currentCrossFade.fields.isFading == false)) {
    bVar10 = FSG_MeshAnimator_MeshAnimatorBase__DisplayFrame
                       ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,previousFrame,
                        (MethodInfo *)0x0);
    return bVar10;
  }
  if ((__this->fields).currentCrossFade.fields.framesNeeded <=
      (__this->fields).currentCrossFade.fields.currentFrame) {
    (*(__this->klass->vtable)._35_ReturnCrossfadeToPool.methodPtr)(__this,0);
LAB_1806f44a6:
    FSG_MeshAnimator_MeshAnimatorBase__UpdateExposedTransformCrossfade
              ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,previousFrame,(MethodInfo *)0x0);
    return false;
  }
  pUVar3 = (__this->fields).currentCrossFade.fields.positionJobHandles;
  if (pUVar3 != (Unity_Jobs_JobHandle_array *)0x0) {
    uVar2 = (__this->fields).currentCrossFade.fields.currentFrame;
    if (*(uint *)&pUVar3->max_length <= uVar2) {
LAB_1806f44c5:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      uVar11 = (*pcVar7)();
      return (bool)uVar11;
    }
    Unity_Jobs_JobHandle__Complete(pUVar3->m_Items + (int)uVar2,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).currentCrossFade.fields.boundsJobHandles;
    if (pUVar3 != (Unity_Jobs_JobHandle_array *)0x0) {
      uVar2 = (__this->fields).currentCrossFade.fields.currentFrame;
      if (*(uint *)&pUVar3->max_length <= uVar2) goto LAB_1806f44c5;
      Unity_Jobs_JobHandle__Complete(pUVar3->m_Items + (int)uVar2,(MethodInfo *)0x0);
      x = (UnityEngine_Object_o *)(__this->fields).crossfadeMesh;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar10 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar10) {
        pUVar12 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__GetCrossfadeFromPool
                            (__this,(MethodInfo *)0x0);
        (__this->fields).crossfadeMesh = pUVar12;
        thunk_FUN_180331db0(&(__this->fields).crossfadeMesh,pUVar12);
      }
      pFVar4 = (__this->fields).super.currentAnimation;
      if (pFVar4 != (FSG_MeshAnimator_MeshAnimationBase_o *)0x0) {
        size = (pFVar4->fields).vertexCount;
        if (*(int *)&(FSG_MeshAnimator_AllocatedArray<Vector3>_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        array = FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                          (size,(MethodInfo_10F5150 *)
                                Method_FSG_MeshAnimator_AllocatedArray<Vector3>_Get__);
        pFVar5 = (__this->fields).currentCrossFade.fields.positionJobs;
        if (pFVar5 != (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0) {
          uVar2 = (__this->fields).currentCrossFade.fields.currentFrame;
          if (*(uint *)&pFVar5->max_length <= uVar2) goto LAB_1806f44c5;
          Unity_Collections_NativeArray<float3>__CopyTo
                    ((Unity_Collections_NativeArray_T__o *)
                     &pFVar5->m_Items[(int)uVar2].fields.output,
                     (Unity_Mathematics_float3_array *)array,
                     (MethodInfo_14CB7E0 *)Method_Unity_Collections_NativeArray<Vector3>_CopyTo__);
          pUVar12 = (__this->fields).crossfadeMesh;
          if (pUVar12 != (UnityEngine_Mesh_o *)0x0) {
            UnityEngine_Mesh__set_vertices(pUVar12,array,(MethodInfo *)0x0);
            FSG_MeshAnimator_AllocatedArray__Return<Vector3>
                      (array,true,
                       (MethodInfo_7EEA30 *)Method_FSG_MeshAnimator_AllocatedArray_Return<Vector3>__
                      );
            pFVar6 = (__this->fields).currentCrossFade.fields.boundsJobs;
            pUVar12 = (__this->fields).crossfadeMesh;
            if (pFVar6 != (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *
                          )0x0) {
              uVar2 = (__this->fields).currentCrossFade.fields.currentFrame;
              if (*(uint *)&pFVar6->max_length <= uVar2) goto LAB_1806f44c5;
              if (pUVar12 != (UnityEngine_Mesh_o *)0x0) {
                pFVar8 = &pFVar6->m_Items[(int)uVar2].fields;
                UStack_28.fields.m_Center.fields.x = (pFVar8->bounds).fields.m_Center.fields.x;
                UStack_28.fields.m_Center.fields.y = (pFVar8->bounds).fields.m_Center.fields.y;
                UStack_28.fields.m_Center.fields.z = (pFVar8->bounds).fields.m_Center.fields.z;
                UStack_28.fields.m_Extents.fields.x = (pFVar8->bounds).fields.m_Extents.fields.x;
                pUVar9 = &pFVar6->m_Items[(int)uVar2].fields.bounds.fields;
                UStack_28.fields.m_Extents.fields.y = (pUVar9->m_Extents).fields.y;
                UStack_28.fields.m_Extents.fields.z = (pUVar9->m_Extents).fields.z;
                UnityEngine_Mesh__set_bounds(pUVar12,&UStack_28,(MethodInfo *)0x0);
                if ((__this->fields).recalculateCrossfadeNormals != false) {
                  pUVar12 = (__this->fields).crossfadeMesh;
                  if (pUVar12 == (UnityEngine_Mesh_o *)0x0) goto LAB_1806f44cb;
                  UnityEngine_Mesh__RecalculateNormals(pUVar12,(MethodInfo *)0x0);
                }
                __this_00 = (__this->fields).super.meshFilter;
                if (__this_00 != (UnityEngine_MeshFilter_o *)0x0) {
                  UnityEngine_MeshFilter__set_mesh
                            (__this_00,(__this->fields).crossfadeMesh,(MethodInfo *)0x0);
                  piVar1 = &(__this->fields).currentCrossFade.fields.currentFrame;
                  *piVar1 = *piVar1 + 1;
                  goto LAB_1806f44a6;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806f44cb:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar11 = (*pcVar7)();
  return (bool)uVar11;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override void Crossfade(int index, float speed) { } | RVA 0x6F3A70 | VA 0x1806F3A70 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$Crossfade ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__Crossfade
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,int32_t index,float speed,
               MethodInfo *method)

{
  Unity_Collections_NativeArray_Vector3__o *pUVar1;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData_o *pFVar2;
  ulonglong *puVar3;
  undefined4 *puVar4;
  float *pfVar5;
  byte bVar6;
  int32_t length;
  int32_t iVar7;
  UnityEngine_Vector3_array *pUVar8;
  Unity_Jobs_JobHandle_array *pUVar9;
  code *pcVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int32_t iVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int32_t iVar17;
  int32_t iVar18;
  undefined auVar19 [16];
  bool bVar20;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar21;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar22;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *pFVar23;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *pFVar24;
  Unity_Jobs_JobHandle_array *pUVar25;
  Unity_Collections_NativeArray_Vector3__array *pUVar26;
  longlong lVar27;
  uint uVar28;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar29;
  FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *pFVar30;
  float fVar31;
  Unity_Collections_NativeArray_Vector3__Fields UVar32;
  undefined auStack_118 [8];
  int32_t iStack_110;
  int32_t iStack_10c;
  undefined auStack_108 [8];
  int32_t iStack_100;
  int32_t iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int32_t iStack_f0;
  int32_t iStack_ec;
  Unity_Collections_NativeArray_Vector3__Fields UStack_e8;
  ulonglong uStack_d8;
  float fStack_d0;
  float fStack_cc;
  ulonglong uStack_c8;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  int32_t iStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  undefined4 uStack_9c;
  undefined auStack_78 [8];
  float fStack_70;
  float fStack_6c;
  ulonglong uStack_68;
  undefined8 uStack_40;
  
  if (DAT_1834433ed == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo);
    DAT_1834433ed = '\x01';
  }
  bVar20 = FSG_MeshAnimator_MeshAnimatorBase__StartCrossfade
                     ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,index,speed,(MethodInfo *)0x0);
  if (bVar20) {
    pFVar2 = &(__this->fields).currentCrossFade;
    pFVar29 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    if ((__this->fields).currentCrossFade.fields.isReset == false) {
      FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__ReturnFrame
                (pFVar2,false,(MethodInfo *)0x0);
      (__this->fields).currentCrossFade.fields.isFading = false;
      (__this->fields).currentCrossFade.fields.endTime = 0.0;
      (pFVar2->fields).framesNeeded = 0;
      (pFVar2->fields).currentFrame = 0;
      (__this->fields).currentCrossFade.fields.fromFrame =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.fromFrame,0);
      (__this->fields).currentCrossFade.fields.toFrame =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.toFrame,0);
      (__this->fields).currentCrossFade.fields.isReset = true;
    }
    (__this->fields).currentCrossFade.fields.framesNeeded =
         (__this->fields).super.exposedTransformCrossfade.fields.framesNeeded;
    (__this->fields).currentCrossFade.fields.isFading =
         (__this->fields).super.exposedTransformCrossfade.fields.isFading;
    pFVar30 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)
              (__this->fields).super.exposedTransformCrossfade.fields.fromFrame;
    (__this->fields).currentCrossFade.fields.endTime =
         (__this->fields).super.exposedTransformCrossfade.fields.endTime;
    pFVar22 = pFVar29;
    if (pFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
      (__this->fields).currentCrossFade.fields.fromFrame =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    }
    else {
      bVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
      if (((((FSG_MeshAnimator_MeshFrameDataBase_c *)pFVar30->klass)->_2).naturalAligment < bVar6)
         || (bVar20 = true,
            (((FSG_MeshAnimator_MeshFrameDataBase_c *)pFVar30->klass)->_2).typeHierarchy
            [(ulonglong)bVar6 - 1] !=
            (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
        bVar20 = false;
      }
      pFVar21 = pFVar29;
      if (bVar20) {
        pFVar21 = pFVar30;
      }
      (__this->fields).currentCrossFade.fields.fromFrame = pFVar21;
      bVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
      if (((((FSG_MeshAnimator_MeshFrameDataBase_c *)pFVar30->klass)->_2).naturalAligment < bVar6)
         || (bVar20 = true,
            (((FSG_MeshAnimator_MeshFrameDataBase_c *)pFVar30->klass)->_2).typeHierarchy
            [(ulonglong)bVar6 - 1] !=
            (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
        bVar20 = false;
      }
      if (bVar20) {
        pFVar22 = pFVar30;
      }
    }
    thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.fromFrame,pFVar22);
    pFVar30 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)
              (__this->fields).super.exposedTransformCrossfade.fields.toFrame;
    if (pFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
      (__this->fields).currentCrossFade.fields.toFrame =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    }
    else {
      bVar6 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo->_2).naturalAligment;
      if (((((FSG_MeshAnimator_MeshFrameDataBase_c *)pFVar30->klass)->_2).naturalAligment < bVar6)
         || (bVar20 = true,
            (((FSG_MeshAnimator_MeshFrameDataBase_c *)pFVar30->klass)->_2).typeHierarchy
            [(ulonglong)bVar6 - 1] !=
            (Il2CppClass *)FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_TypeInfo)) {
        bVar20 = false;
      }
      pFVar22 = pFVar29;
      if (bVar20) {
        pFVar22 = pFVar30;
      }
      (__this->fields).currentCrossFade.fields.toFrame = pFVar22;
    }
    thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.toFrame);
    pFVar2 = &(__this->fields).currentCrossFade;
    pFVar30 = (__this->fields).currentCrossFade.fields.fromFrame;
    pFVar22 = (__this->fields).currentCrossFade.fields.toFrame;
    if (DAT_1834433f3 == '\0') {
      FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_Get__);
      FUN_1802b54c0(&
                    Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_Get__
                   );
      FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
      FUN_1802b54c0(&
                    Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_Get__
                   );
      FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_TypeInfo);
      FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo);
      FUN_1802b54c0(&
                    FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_TypeInfo
                   );
      FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_TypeInfo);
      FUN_1802b54c0(&
                    Method_Unity_Jobs_IJobExtensions_Schedule<SnapshotMeshAnimator_CalculateBoundsJob>__
                   );
      FUN_1802b54c0(&
                    Method_Unity_Jobs_IJobParallelForExtensions_Schedule<SnapshotMeshAnimator_LerpVector3Job>__
                   );
      FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>_CopyFrom__);
      FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>__ctor__);
      DAT_1834433f3 = '\x01';
    }
    if ((__this->fields).currentCrossFade.fields.isReset == false) {
      FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__ReturnFrame
                (pFVar2,false,(MethodInfo *)0x0);
      (__this->fields).currentCrossFade.fields.isFading = false;
      (__this->fields).currentCrossFade.fields.endTime = 0.0;
      (pFVar2->fields).framesNeeded = 0;
      (pFVar2->fields).currentFrame = 0;
      (__this->fields).currentCrossFade.fields.fromFrame =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.fromFrame,0);
      (__this->fields).currentCrossFade.fields.toFrame =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.toFrame,0);
    }
    (__this->fields).currentCrossFade.fields.isReset = false;
    (__this->fields).currentCrossFade.fields.fromFrame = pFVar30;
    thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.fromFrame,pFVar30);
    (__this->fields).currentCrossFade.fields.toFrame = pFVar22;
    thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.toFrame,pFVar22);
    if ((pFVar30 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
       (pUVar8 = (pFVar30->fields).decompressed, pUVar8 == (UnityEngine_Vector3_array *)0x0)) {
      FUN_1802b5710();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    length = *(int32_t *)&pUVar8->max_length;
    if ((__this->fields).currentCrossFade.fields.positionJobs ==
        (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0) {
      iVar7 = (pFVar2->fields).framesNeeded;
      if (*(int *)&(FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_TypeInfo->
                   _2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pFVar23 = FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Get
                          (iVar7,(MethodInfo_10F5580 *)
                                 Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_Get__
                          );
      (__this->fields).currentCrossFade.fields.positionJobs = pFVar23;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.positionJobs,pFVar23);
    }
    if ((__this->fields).currentCrossFade.fields.boundsJobs ==
        (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0) {
      iVar7 = (pFVar2->fields).framesNeeded;
      if (*(int *)&(
                   FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_TypeInfo
                   ->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pFVar24 = FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>__Get
                          (iVar7,(MethodInfo_10F5E60 *)
                                 Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_Get__
                          );
      (__this->fields).currentCrossFade.fields.boundsJobs = pFVar24;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.boundsJobs,pFVar24);
    }
    if ((__this->fields).currentCrossFade.fields.positionJobHandles ==
        (Unity_Jobs_JobHandle_array *)0x0) {
      iVar7 = (pFVar2->fields).framesNeeded;
      if (*(int *)&(FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar25 = (Unity_Jobs_JobHandle_array *)
                FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                          (iVar7,(MethodInfo_10F5150 *)
                                 Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
      (__this->fields).currentCrossFade.fields.positionJobHandles = pUVar25;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.positionJobHandles,pUVar25);
    }
    if ((__this->fields).currentCrossFade.fields.boundsJobHandles ==
        (Unity_Jobs_JobHandle_array *)0x0) {
      iVar7 = (pFVar2->fields).framesNeeded;
      if (*(int *)&(FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar25 = (Unity_Jobs_JobHandle_array *)
                FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                          (iVar7,(MethodInfo_10F5150 *)
                                 Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
      (__this->fields).currentCrossFade.fields.boundsJobHandles = pUVar25;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.boundsJobHandles,pUVar25);
    }
    if ((__this->fields).currentCrossFade.fields.output ==
        (Unity_Collections_NativeArray_Vector3__array *)0x0) {
      iVar7 = (pFVar2->fields).framesNeeded;
      if (*(int *)&(FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_TypeInfo->_2).field_0x1c
          == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar26 = (Unity_Collections_NativeArray_Vector3__array *)
                FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                          (iVar7,(MethodInfo_10F5150 *)
                                 Method_FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_Get__)
      ;
      (__this->fields).currentCrossFade.fields.output = pUVar26;
      thunk_FUN_180331db0(&(__this->fields).currentCrossFade.fields.output,pUVar26);
    }
    _auStack_118 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
    Unity_Collections_NativeArray<float3>___ctor
              ((Unity_Collections_NativeArray_T__o *)auStack_118,length,4,1,
               (MethodInfo_14CF050 *)Method_Unity_Collections_NativeArray<Vector3>__ctor__);
    _auStack_108 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
    *(undefined4 *)&(__this->fields).currentCrossFade.fields.from.fields.m_Buffer =
         auStack_118._0_4_;
    *(undefined4 *)((longlong)&(__this->fields).currentCrossFade.fields.from.fields.m_Buffer + 4) =
         auStack_118._4_4_;
    (__this->fields).currentCrossFade.fields.from.fields.m_Length = iStack_110;
    (__this->fields).currentCrossFade.fields.from.fields.m_AllocatorLabel = iStack_10c;
    Unity_Collections_NativeArray<float3>___ctor
              ((Unity_Collections_NativeArray_T__o *)auStack_108,length,4,1,
               (MethodInfo_14CF050 *)Method_Unity_Collections_NativeArray<Vector3>__ctor__);
    *(undefined4 *)&(__this->fields).currentCrossFade.fields.to.fields.m_Buffer = auStack_108._0_4_;
    *(undefined4 *)((longlong)&(__this->fields).currentCrossFade.fields.to.fields.m_Buffer + 4) =
         auStack_108._4_4_;
    (__this->fields).currentCrossFade.fields.to.fields.m_Length = iStack_100;
    (__this->fields).currentCrossFade.fields.to.fields.m_AllocatorLabel = iStack_fc;
    Unity_Collections_NativeArray<float3>__CopyFrom
              ((Unity_Collections_NativeArray_T__o *)&(__this->fields).currentCrossFade.fields.from,
               (Unity_Mathematics_float3_array *)(pFVar30->fields).decompressed,
               (MethodInfo_14CA630 *)Method_Unity_Collections_NativeArray<Vector3>_CopyFrom__);
    if (pFVar22 == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
      FUN_1802b5710();
      pcVar10 = (code *)swi(3);
      (*pcVar10)();
      return;
    }
    Unity_Collections_NativeArray<float3>__CopyFrom
              ((Unity_Collections_NativeArray_T__o *)&(__this->fields).currentCrossFade.fields.to,
               (Unity_Mathematics_float3_array *)(pFVar22->fields).decompressed,
               (MethodInfo_14CA630 *)Method_Unity_Collections_NativeArray<Vector3>_CopyFrom__);
    if (0 < (pFVar2->fields).framesNeeded) {
      lVar27 = 0x20;
      pFVar30 = pFVar29;
      pFVar22 = pFVar29;
      do {
        pUVar26 = (__this->fields).currentCrossFade.fields.output;
        _auStack_108 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
        Unity_Collections_NativeArray<float3>___ctor
                  ((Unity_Collections_NativeArray_T__o *)auStack_108,length,4,1,
                   (MethodInfo_14CF050 *)Method_Unity_Collections_NativeArray<Vector3>__ctor__);
        if (pUVar26 == (Unity_Collections_NativeArray_Vector3__array *)0x0) {
LAB_1806f41fa:
          FUN_1802b5710();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        uVar28 = (uint)pFVar29;
        if (*(uint *)&pUVar26->max_length <= uVar28) {
LAB_1806f41f4:
          FUN_1802b5700();
          pcVar10 = (code *)swi(3);
          (*pcVar10)();
          return;
        }
        _auStack_78 = ZEXT816(0);
        puVar4 = (undefined4 *)
                 ((longlong)
                  &(((Unity_Collections_NativeArray_Vector3__array *)(pUVar26->m_Items + -2))->obj).
                   klass + lVar27);
        *puVar4 = auStack_108._0_4_;
        puVar4[1] = auStack_108._4_4_;
        puVar4[2] = iStack_100;
        puVar4[3] = iStack_fc;
        pUVar26 = (__this->fields).currentCrossFade.fields.output;
        uVar12 = *(undefined4 *)&(__this->fields).currentCrossFade.fields.from.fields.m_Buffer;
        uVar13 = *(undefined4 *)
                  ((longlong)&(__this->fields).currentCrossFade.fields.from.fields.m_Buffer + 4);
        iVar7 = (__this->fields).currentCrossFade.fields.from.fields.m_Length;
        iVar14 = (__this->fields).currentCrossFade.fields.from.fields.m_AllocatorLabel;
        pUVar1 = &(__this->fields).currentCrossFade.fields.to;
        uVar15 = *(undefined4 *)&(pUVar1->fields).m_Buffer;
        uVar16 = *(undefined4 *)
                  ((longlong)&(__this->fields).currentCrossFade.fields.to.fields.m_Buffer + 4);
        iVar17 = (__this->fields).currentCrossFade.fields.to.fields.m_Length;
        iVar18 = (__this->fields).currentCrossFade.fields.to.fields.m_AllocatorLabel;
        UVar32 = pUVar1->fields;
        if (pUVar26 == (Unity_Collections_NativeArray_Vector3__array *)0x0) goto LAB_1806f41fa;
        if (*(uint *)&pUVar26->max_length <= uVar28) goto LAB_1806f41f4;
        puVar3 = (ulonglong *)
                 ((longlong)
                  &(((Unity_Collections_NativeArray_Vector3__array *)(pUVar26->m_Items + -2))->obj).
                   klass + lVar27);
        uVar11 = *puVar3;
        uStack_68 = puVar3[1];
        pFVar23 = (__this->fields).currentCrossFade.fields.positionJobs;
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar11;
        _auStack_78 = auVar19 << 0x40;
        fVar31 = (float)uVar28 / (float)(pFVar2->fields).framesNeeded;
        auStack_78._0_4_ = fVar31;
        auVar19 = _auStack_78;
        if (pFVar23 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0)
        goto LAB_1806f41fa;
        if (*(uint *)&pFVar23->max_length <= uVar28) goto LAB_1806f41f4;
        fStack_70 = (float)uVar11;
        fStack_6c = (float)(uVar11 >> 0x20);
        puVar4 = (undefined4 *)
                 ((longlong)&(pFVar30->fields).super.rootMotionPosition.fields.z + (longlong)pFVar23
                 );
        *puVar4 = uVar12;
        puVar4[1] = uVar13;
        puVar4[2] = iVar7;
        puVar4[3] = iVar14;
        puVar4 = (undefined4 *)
                 ((longlong)&(pFVar30->fields).super.rootMotionRotation.fields.w + (longlong)pFVar23
                 );
        *puVar4 = uVar15;
        puVar4[1] = uVar16;
        puVar4[2] = iVar17;
        puVar4[3] = iVar18;
        pfVar5 = (float *)((longlong)&(pFVar30->fields).decompressed + (longlong)pFVar23);
        *pfVar5 = fVar31;
        pfVar5[1] = 0.0;
        pfVar5[2] = fStack_70;
        pfVar5[3] = fStack_6c;
        _auStack_118 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
        *(ulonglong *)
         ((longlong)&pFVar23->m_Items[0].fields.from.fields.m_Buffer +
         (longlong)(&((UnityEngine_Vector3_o *)&pFVar30[1].monitor)->fields + -3) + 4) = uStack_68;
        pUVar25 = (__this->fields).currentCrossFade.fields.positionJobHandles;
        uStack_d8 = (ulonglong)(uint)fVar31;
        fStack_d0 = fStack_70;
        fStack_cc = fStack_6c;
        uStack_f8 = uVar12;
        uStack_f4 = uVar13;
        iStack_f0 = iVar7;
        iStack_ec = iVar14;
        UStack_e8 = UVar32;
        uStack_c8 = uStack_68;
        _auStack_78 = auVar19;
        Unity_Jobs_IJobParallelForExtensions__Schedule<SnapshotMeshAnimator_LerpVector3Job>
                  ((Unity_Jobs_JobHandle_o *)&uStack_b8,
                   (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_o *)&uStack_f8,
                   length,0x40,(Unity_Jobs_JobHandle_o *)auStack_118,
                   (MethodInfo_90A010 *)
                   Method_Unity_Jobs_IJobParallelForExtensions_Schedule<SnapshotMeshAnimator_LerpVector3Job>__
                  );
        if (pUVar25 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806f41fa;
        if (*(uint *)&pUVar25->max_length <= uVar28) goto LAB_1806f41f4;
        uStack_40 = 0;
        UVar32._0_12_ = ZEXT812(0);
        UVar32.m_AllocatorLabel = 0;
        puVar4 = (undefined4 *)
                 ((longlong)&(((Unity_Jobs_JobHandle_array *)(pUVar25->m_Items + -2))->obj).klass +
                 lVar27);
        *puVar4 = uStack_b8;
        puVar4[1] = uStack_b4;
        puVar4[2] = iStack_b0;
        puVar4[3] = uStack_ac;
        pUVar26 = (__this->fields).currentCrossFade.fields.output;
        if (pUVar26 == (Unity_Collections_NativeArray_Vector3__array *)0x0) goto LAB_1806f41fa;
        if (*(uint *)&pUVar26->max_length <= uVar28) goto LAB_1806f41f4;
        puVar4 = (undefined4 *)
                 ((longlong)
                  &(((Unity_Collections_NativeArray_Vector3__array *)(pUVar26->m_Items + -2))->obj).
                   klass + lVar27);
        uVar12 = *puVar4;
        uVar13 = puVar4[1];
        iVar7 = puVar4[2];
        iVar14 = puVar4[3];
        pFVar24 = (__this->fields).currentCrossFade.fields.boundsJobs;
        if (pFVar24 ==
            (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0)
        goto LAB_1806f41fa;
        if (*(uint *)&pFVar24->max_length <= uVar28) goto LAB_1806f41f4;
        puVar4 = (undefined4 *)
                 ((longlong)&(pFVar22->fields).super.rootMotionPosition.fields.z + (longlong)pFVar24
                 );
        *puVar4 = uVar12;
        puVar4[1] = uVar13;
        puVar4[2] = iVar7;
        puVar4[3] = iVar14;
        *(Unity_Collections_NativeArray_Vector3__Fields *)
         ((longlong)&(pFVar22->fields).super.rootMotionRotation.fields.w + (longlong)pFVar24) =
             UVar32;
        *(undefined8 *)((longlong)&(pFVar22->fields).decompressed + (longlong)pFVar24) = 0;
        pUVar25 = (__this->fields).currentCrossFade.fields.positionJobHandles;
        pUVar9 = (__this->fields).currentCrossFade.fields.boundsJobHandles;
        if (pUVar25 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806f41fa;
        if (*(uint *)&pUVar25->max_length <= uVar28) goto LAB_1806f41f4;
        _auStack_118 = *(Unity_Collections_NativeArray_T__Fields *)
                        ((longlong)
                         &(((Unity_Jobs_JobHandle_array *)(pUVar25->m_Items + -2))->obj).klass +
                        lVar27);
        uStack_d8 = 0;
        uStack_f8 = uVar12;
        uStack_f4 = uVar13;
        iStack_f0 = iVar7;
        iStack_ec = iVar14;
        UStack_e8 = UVar32;
        Unity_Jobs_IJobExtensions__Schedule<SnapshotMeshAnimator_CalculateBoundsJob>
                  ((Unity_Jobs_JobHandle_o *)&uStack_a8,
                   (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_o *)&uStack_f8
                   ,(Unity_Jobs_JobHandle_o *)auStack_118,
                   (MethodInfo_9086D0 *)
                   Method_Unity_Jobs_IJobExtensions_Schedule<SnapshotMeshAnimator_CalculateBoundsJob>__
                  );
        if (pUVar9 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806f41fa;
        if (*(uint *)&pUVar9->max_length <= uVar28) goto LAB_1806f41f4;
        pFVar29 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)(ulonglong)(uVar28 + 1);
        pFVar30 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)&(pFVar30->fields).normals;
        pFVar22 = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)
                  &(pFVar22->fields).super.rootMotionRotation.fields.y;
        puVar4 = (undefined4 *)
                 ((longlong)&(((Unity_Jobs_JobHandle_array *)(pUVar9->m_Items + -2))->obj).klass +
                 lVar27);
        *puVar4 = uStack_a8;
        puVar4[1] = uStack_a4;
        puVar4[2] = iStack_a0;
        puVar4[3] = uStack_9c;
        lVar27 = lVar27 + 0x10;
      } while ((int)(uVar28 + 1) < (pFVar2->fields).framesNeeded);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override void PrepopulateCrossfadePool(int count) { } | RVA 0x6F4E50 | VA 0x1806F4E50 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$PrepopulateCrossfadePool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__PrepopulateCrossfadePool
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,int32_t count,
               MethodInfo *method)

{
  System_Collections_Generic_List_Stack_Mesh___o *__this_00;
  code *pcVar1;
  int64_t iVar2;
  System_Object_array *array;
  UnityEngine_Mesh_o *pUVar3;
  ulonglong uVar4;
  Il2CppObject **ppIVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool abStackX_20 [8];
  System_Collections_Generic_List_Stack_Mesh___o *apSStack_68 [2];
  undefined8 uStack_58;
  bool *pbStack_50;
  System_Collections_Generic_List_Stack_Mesh___o **ppSStack_48;
  
  if (DAT_1834433ee == '\0') {
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Mesh>_Get__);
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<Mesh>_Return__);
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<Mesh>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<Mesh>_get_Count__);
    DAT_1834433ee = '\x01';
  }
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
  apSStack_68[0] =
       FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool;
  abStackX_20[0] = false;
  uVar8 = 0;
  uStack_58 = 0;
  pbStack_50 = abStackX_20;
  ppSStack_48 = apSStack_68;
  System_Threading_Monitor__Enter((Il2CppObject *)apSStack_68[0],abStackX_20,(MethodInfo *)0x0);
  if ((__this->fields).crossFadePoolIndex < 0) {
LAB_1806f4fb6:
    if (abStackX_20[0] != false) {
      System_Threading_Monitor__Exit((Il2CppObject *)apSStack_68[0],(MethodInfo *)0x0);
    }
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<Mesh>_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    array = FSG_MeshAnimator_AllocatedArray<object>__Get
                      (count,(MethodInfo_10F48F0 *)
                             Method_FSG_MeshAnimator_AllocatedArray<Mesh>_Get__);
    if (0 < count) {
      ppIVar5 = array->m_Items;
      uVar4 = uVar8;
      uVar7 = uVar8;
      do {
        pUVar3 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__GetCrossfadeFromPool
                           (__this,(MethodInfo *)0x0);
        if (array == (System_Object_array *)0x0) {
          FUN_1802b5710();
          goto LAB_1806f5132;
        }
        uVar6 = (uint)uVar7;
        if (*(uint *)&array->max_length <= uVar6) goto LAB_1806f5144;
        *ppIVar5 = (Il2CppObject *)pUVar3;
        thunk_FUN_180331db0(array->m_Items + (int)uVar6);
        uVar7 = (ulonglong)(uVar6 + 1);
        uVar4 = uVar4 + 1;
        ppIVar5 = ppIVar5 + 1;
      } while ((longlong)uVar4 < (longlong)count);
      ppIVar5 = array->m_Items;
      uVar4 = uVar8;
      do {
        uVar6 = (uint)uVar8;
        if (*(uint *)&array->max_length <= uVar6) {
LAB_1806f5144:
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        pUVar3 = (UnityEngine_Mesh_o *)*ppIVar5;
        (__this->fields).crossfadeMesh = pUVar3;
        thunk_FUN_180331db0(&(__this->fields).crossfadeMesh);
        (*(__this->klass->vtable)._35_ReturnCrossfadeToPool.methodPtr)
                  (__this,CONCAT71((int7)((ulonglong)pUVar3 >> 8),1),
                   (__this->klass->vtable)._35_ReturnCrossfadeToPool.method);
        if (*(uint *)&array->max_length <= uVar6) goto LAB_1806f5144;
        *ppIVar5 = (Il2CppObject *)0x0;
        thunk_FUN_180331db0(array->m_Items + (int)uVar6,0);
        uVar8 = (ulonglong)(uVar6 + 1);
        uVar4 = uVar4 + 1;
        ppIVar5 = ppIVar5 + 1;
      } while ((longlong)uVar4 < (longlong)count);
    }
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<Mesh>_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    FSG_MeshAnimator_AllocatedArray<object>__Return
              (array,true,
               (MethodInfo_10F6E90 *)Method_FSG_MeshAnimator_AllocatedArray<Mesh>_Return__);
    return;
  }
  if (*(int *)&(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
  }
  __this_00 = FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool
  ;
  if (__this_00 != (System_Collections_Generic_List_Stack_Mesh___o *)0x0) {
    iVar2 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)__this_00,
                       (__this->fields).crossFadePoolIndex,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<Stack<Mesh>>_get_Item__);
    if (iVar2 != 0) {
      count = *(int *)(iVar2 + 0x18) - count;
      if (count < 1) {
        if (abStackX_20[0] == false) {
          return;
        }
        System_Threading_Monitor__Exit((Il2CppObject *)apSStack_68[0],(MethodInfo *)0x0);
        return;
      }
      goto LAB_1806f4fb6;
    }
LAB_1806f5132:
    FUN_1802b5710();
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: protected override void OnCurrentAnimationChanged(IMeshAnimation meshAnimation) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override void SetAnimations(IMeshAnimation[] meshAnimations) { } | RVA 0x6F5660 | VA 0x1806F5660 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$SetAnimations ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__SetAnimations
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,
               FSG_MeshAnimator_IMeshAnimation_array *meshAnimations,MethodInfo *method)

{
  byte bVar1;
  longlong *plVar2;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_o *x;
  code *pcVar3;
  bool bVar4;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_array *pFVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  
  if (DAT_1834433ef == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo);
    DAT_1834433ef = '\x01';
  }
  if (meshAnimations == (FSG_MeshAnimator_IMeshAnimation_array *)0x0) {
LAB_1806f5843:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  pFVar5 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_array *)
           FUN_1802b4870(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation___TypeInfo,
                         *(undefined4 *)&meshAnimations->max_length);
  (__this->fields).meshAnimations = pFVar5;
  thunk_FUN_180331db0(&(__this->fields).meshAnimations);
  lVar10 = 0x20;
  for (uVar9 = 0; (int)uVar9 < *(int *)&meshAnimations->max_length; uVar9 = uVar9 + 1) {
    pFVar5 = (__this->fields).meshAnimations;
    if (*(uint *)&meshAnimations->max_length <= uVar9) goto LAB_1806f5859;
    plVar2 = *(longlong **)((longlong)meshAnimations->m_Items + lVar10 + -0x20);
    if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_array *)0x0) goto LAB_1806f5843;
    if (plVar2 == (longlong *)0x0) {
      plVar8 = (longlong *)0x0;
    }
    else {
      bVar1 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->_2).naturalAligment;
      if (((bVar1 <= *(byte *)(*plVar2 + 0x130)) &&
          (*(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_c **)
            (*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) ==
           FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo)) &&
         (lVar6 = thunk_FUN_1802ef2d0(plVar2,(((pFVar5->obj).klass)->_1).element_class), lVar6 == 0)
         ) {
        uVar7 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar7,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      bVar1 = (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo->_2).naturalAligment;
      if ((*(byte *)(*plVar2 + 0x130) < bVar1) ||
         (*(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_c **)
           (*(longlong *)(*plVar2 + 200) + -8 + (ulonglong)bVar1 * 8) !=
          FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_TypeInfo)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      plVar8 = (longlong *)0x0;
      if (bVar4) {
        plVar8 = plVar2;
      }
    }
    if (*(uint *)&pFVar5->max_length <= uVar9) goto LAB_1806f5859;
    *(longlong **)((longlong)pFVar5->m_Items + lVar10 + -0x20) = plVar8;
    thunk_FUN_180331db0(pFVar5->m_Items + (int)uVar9);
    lVar10 = lVar10 + 8;
  }
  if (meshAnimations->max_length != 0) {
    x = (__this->fields).defaultMeshAnimation;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar4) {
      pFVar5 = (__this->fields).meshAnimations;
      if (pFVar5 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimation_array *)0x0)
      goto LAB_1806f5843;
      if (*(int *)&pFVar5->max_length == 0) {
LAB_1806f5859:
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      (__this->fields).defaultMeshAnimation = pFVar5->m_Items[0];
      thunk_FUN_180331db0(&(__this->fields).defaultMeshAnimation);
    }
  }
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public override void StoreAdditionalMeshData(Mesh mesh) { } | RVA 0x6F58E0 | VA 0x1806F58E0 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$StoreAdditionalMeshData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator__StoreAdditionalMeshData
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,UnityEngine_Mesh_o *mesh,
               MethodInfo *method)

{
  UnityEngine_Mesh_o *pUVar1;
  code *pcVar2;
  UnityEngine_Vector2_array *pUVar3;
  UnityEngine_Vector2_array *pUVar4;
  UnityEngine_Vector2_array *pUVar5;
  UnityEngine_Vector2_array *pUVar6;
  
  pUVar1 = (__this->fields).super.baseMesh;
  if (pUVar1 != (UnityEngine_Mesh_o *)0x0) {
    pUVar3 = UnityEngine_Mesh__get_uv(pUVar1,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).super.baseMesh;
    if (pUVar1 != (UnityEngine_Mesh_o *)0x0) {
      pUVar4 = UnityEngine_Mesh__get_uv2(pUVar1,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).super.baseMesh;
      if (pUVar1 != (UnityEngine_Mesh_o *)0x0) {
        pUVar5 = UnityEngine_Mesh__get_uv3(pUVar1,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).super.baseMesh;
        if (pUVar1 != (UnityEngine_Mesh_o *)0x0) {
          pUVar6 = UnityEngine_Mesh__get_uv4(pUVar1,(MethodInfo *)0x0);
          if ((pUVar3 != (UnityEngine_Vector2_array *)0x0) && (pUVar3->max_length != 0)) {
            (__this->fields).uv1Data = pUVar3;
            thunk_FUN_180331db0(&(__this->fields).uv1Data,pUVar3);
          }
          if ((pUVar4 != (UnityEngine_Vector2_array *)0x0) && (pUVar4->max_length != 0)) {
            (__this->fields).uv2Data = pUVar4;
            thunk_FUN_180331db0(&(__this->fields).uv2Data,pUVar4);
          }
          if ((pUVar5 != (UnityEngine_Vector2_array *)0x0) && (pUVar5->max_length != 0)) {
            (__this->fields).uv3Data = pUVar5;
            thunk_FUN_180331db0(&(__this->fields).uv3Data,pUVar5);
          }
          if ((pUVar6 != (UnityEngine_Vector2_array *)0x0) && (pUVar6->max_length != 0)) {
            (__this->fields).uv4Data = pUVar6;
            thunk_FUN_180331db0(&(__this->fields).uv4Data,pUVar6);
          }
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: public void .ctor() { } | RVA 0x6F5B50 | VA 0x1806F5B50 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator___ctor
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_o *__this,MethodInfo *method)

{
  (__this->fields).crossFadePoolIndex = -1;
  FSG_MeshAnimator_MeshAnimatorBase___ctor
            ((FSG_MeshAnimator_MeshAnimatorBase_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator :: private static void .cctor() { } | RVA 0x6F5A10 | VA 0x1806F5A10 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
  System_Collections_Generic_List_Stack_Mesh___o *__this;
  uint uVar5;
  
  if (DAT_1834433f0 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Stack<Mesh>>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Stack<Mesh>>_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo);
    DAT_1834433f0 = '\x01';
  }
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar4,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_meshCount =
       (System_Collections_Generic_Dictionary_Mesh__int__o *)pSVar4;
  thunk_FUN_180331db0(FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields,pSVar4)
  ;
  __this = (System_Collections_Generic_List_Stack_Mesh___o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Stack<Mesh>>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)__this,10,
             (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<Stack<Mesh>>__ctor__);
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadePool = __this;
  thunk_FUN_180331db0(&FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                       _crossFadePool,__this);
  pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Mesh,_int>_TypeInfo);
  System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor
            (pSVar4,(MethodInfo_1000EB0 *)
                    Method_System_Collections_Generic_Dictionary<Mesh,_int>__ctor__);
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->_crossFadeIndex =
       (System_Collections_Generic_Dictionary_Mesh__int__o *)pSVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)
                   &FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_TypeInfo->static_fields->
                    _crossFadeIndex >> 0xc);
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

/* ==================== SnapshotMeshAnimator.LerpVector3Job :: public void Execute(int i) { } | RVA 0x6ED8E0 | VA 0x1806ED8E0 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator.LerpVector3Job$$Execute ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job__Execute
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_o *__this,int32_t i,
               MethodInfo *method)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float fVar5;
  void *pvVar6;
  longlong lVar7;
  float fVar8;
  float fStack_28;
  float fStack_24;
  float fStack_18;
  float fStack_14;
  
  fVar8 = (__this->fields).delta;
  pvVar6 = (__this->fields).to.fields.m_Buffer;
  uVar3 = *(undefined8 *)((longlong)pvVar6 + (longlong)i * 0xc);
  fVar5 = *(float *)((longlong)pvVar6 + (longlong)i * 0xc + 8);
  lVar7 = (longlong)i;
  pvVar6 = (__this->fields).from.fields.m_Buffer;
  uVar4 = *(undefined8 *)((longlong)pvVar6 + lVar7 * 0xc);
  if (fVar8 < 0.0) {
    fVar8 = 0.0;
  }
  else if (1.0 < fVar8) {
    fVar8 = 1.0;
  }
  fStack_28 = (float)uVar3;
  fStack_18 = (float)uVar4;
  fStack_24 = (float)((ulonglong)uVar3 >> 0x20);
  fStack_14 = (float)((ulonglong)uVar4 >> 0x20);
  fVar1 = *(float *)((longlong)pvVar6 + lVar7 * 0xc + 8);
  fVar2 = *(float *)((longlong)pvVar6 + lVar7 * 0xc + 8);
  pvVar6 = (__this->fields).output.fields.m_Buffer;
  *(ulonglong *)((longlong)pvVar6 + (longlong)i * 0xc) =
       CONCAT44((fStack_24 - fStack_14) * fVar8 + fStack_14,
                (fStack_28 - fStack_18) * fVar8 + fStack_18);
  *(float *)((longlong)pvVar6 + (longlong)i * 0xc + 8) = (fVar5 - fVar1) * fVar8 + fVar2;
  return;
}

/* ==================== SnapshotMeshAnimator.CalculateBoundsJob :: public void Execute() { } | RVA 0x6EABA0 | VA 0x1806EABA0 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator.CalculateBoundsJob$$Execute ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob__Execute
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_o *__this,
               MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  undefined auVar3 [16];
  undefined8 uVar4;
  UnityEngine_Bounds_Fields *pUVar5;
  undefined8 *puVar6;
  longlong lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uStack_88;
  float fStack_80;
  float fStack_74;
  
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  fVar10 = 3.402823e+38;
  fVar9 = -3.402823e+38;
  fVar13 = 3.402823e+38;
  fVar14 = 3.402823e+38;
  fVar12 = -3.402823e+38;
  fVar11 = -3.402823e+38;
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  uStack_88._0_4_ = (pUVar2->zeroVector).fields.x;
  uStack_88._4_4_ = (pUVar2->zeroVector).fields.y;
  fStack_80 = (pUVar2->zeroVector).fields.z;
  lVar7 = (longlong)(__this->fields).positions.fields.m_Length;
  if (0 < lVar7) {
    puVar6 = (undefined8 *)(__this->fields).positions.fields.m_Buffer;
    do {
      fVar8 = (float)*puVar6;
      if (fVar8 < fVar10) {
        fVar10 = fVar8;
      }
      fStack_74 = (float)((ulonglong)*puVar6 >> 0x20);
      if (fStack_74 < fVar13) {
        fVar13 = fStack_74;
      }
      fVar1 = *(float *)(puVar6 + 1);
      if (fVar1 < fVar14) {
        fVar14 = fVar1;
      }
      if (fVar9 < fVar8) {
        fVar9 = fVar8;
      }
      if (fVar12 < fStack_74) {
        fVar12 = fStack_74;
      }
      if (fVar11 < fVar1) {
        fVar11 = fVar1;
      }
      fStack_80 = fStack_80 + *(float *)(puVar6 + 1);
      puVar6 = (undefined8 *)((longlong)puVar6 + 0xc);
      uStack_88 = CONCAT44(uStack_88._4_4_ + fStack_74,(float)uStack_88 + fVar8);
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  fVar8 = (float)(__this->fields).positions.fields.m_Length;
  auVar3._4_4_ = uStack_88._4_4_ / fVar8;
  auVar3._0_4_ = (float)uStack_88 / fVar8;
  auVar3._8_4_ = fStack_80 / fVar8;
  auVar3._12_4_ = (fVar9 - fVar10) * 0.5;
  (__this->fields).bounds.fields.m_Center = (UnityEngine_Vector3_o)auVar3._0_12_;
  (__this->fields).bounds.fields.m_Extents.fields.x = (float)auVar3._12_4_;
  pUVar5 = &(__this->fields).bounds.fields;
  uVar4 = CONCAT44((fVar11 - fVar14) * 0.5,(fVar12 - fVar13) * 0.5);
  (pUVar5->m_Extents).fields.y = (float)(int)uVar4;
  (pUVar5->m_Extents).fields.z = (float)(int)((ulonglong)uVar4 >> 0x20);
  return;
}

/* ==================== SnapshotMeshAnimator.CrossfadeJobData :: public void Reset(bool destroying) { } | RVA 0x6EAF10 | VA 0x1806EAF10 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator.CrossfadeJobData$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__Reset
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData_o *__this,
               bool destroying,MethodInfo *method)

{
  if ((__this->fields).isReset == false) {
    FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__ReturnFrame
              (__this,destroying,(MethodInfo *)0x0);
    (__this->fields).isFading = false;
    (__this->fields).endTime = 0.0;
    (__this->fields).framesNeeded = 0;
    (__this->fields).currentFrame = 0;
    (__this->fields).fromFrame = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).fromFrame,0);
    (__this->fields).toFrame = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).toFrame,0);
    (__this->fields).isReset = true;
  }
  return;
}

/* ==================== SnapshotMeshAnimator.CrossfadeJobData :: public void StartCrossfade(SnapshotMeshFrameData fromFrame, SnapshotMeshFrameData toFrame) { } | RVA 0x6EB260 | VA 0x1806EB260 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator.CrossfadeJobData$$StartCrossfade ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__StartCrossfade
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData_o *__this,
               FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *fromFrame,
               FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *toFrame,MethodInfo *method)

{
  Unity_Collections_NativeArray_Vector3__o *pUVar1;
  undefined4 *puVar2;
  ulonglong *puVar3;
  float *pfVar4;
  int32_t length;
  int32_t iVar5;
  UnityEngine_Vector3_array *pUVar6;
  Unity_Jobs_JobHandle_array *pUVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int32_t iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int32_t iVar14;
  int32_t iVar15;
  undefined auVar16 [16];
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *pFVar17;
  FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *pFVar18;
  Unity_Jobs_JobHandle_array *pUVar19;
  Unity_Collections_NativeArray_Vector3__array *pUVar20;
  longlong lVar21;
  uint uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  float fVar26;
  Unity_Collections_NativeArray_Vector3__Fields UVar27;
  undefined auStack_108 [8];
  int32_t iStack_100;
  int32_t iStack_fc;
  undefined auStack_f8 [8];
  int32_t iStack_f0;
  int32_t iStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  int32_t iStack_e0;
  int32_t iStack_dc;
  Unity_Collections_NativeArray_Vector3__Fields UStack_d8;
  ulonglong uStack_c8;
  float fStack_c0;
  float fStack_bc;
  ulonglong uStack_b8;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int32_t iStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  int32_t iStack_90;
  undefined4 uStack_8c;
  undefined auStack_68 [8];
  float fStack_60;
  float fStack_5c;
  ulonglong uStack_58;
  undefined8 uStack_30;
  
  if (DAT_1834433f3 == '\0') {
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_Get__);
    FUN_1802b54c0(&
                  Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_Get__
                 );
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_Get__
                 );
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_TypeInfo
                 );
    FUN_1802b54c0(&FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_TypeInfo);
    FUN_1802b54c0(&
                  Method_Unity_Jobs_IJobExtensions_Schedule<SnapshotMeshAnimator_CalculateBoundsJob>__
                 );
    FUN_1802b54c0(&
                  Method_Unity_Jobs_IJobParallelForExtensions_Schedule<SnapshotMeshAnimator_LerpVector3Job>__
                 );
    FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>_CopyFrom__);
    FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>__ctor__);
    DAT_1834433f3 = '\x01';
  }
  uVar23 = 0;
  if ((__this->fields).isReset == false) {
    FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__ReturnFrame
              (__this,false,(MethodInfo *)0x0);
    (__this->fields).isFading = false;
    (__this->fields).endTime = 0.0;
    (__this->fields).framesNeeded = 0;
    (__this->fields).currentFrame = 0;
    (__this->fields).fromFrame = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).fromFrame,0);
    (__this->fields).toFrame = (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0;
    thunk_FUN_180331db0(&(__this->fields).toFrame,0);
  }
  (__this->fields).isReset = false;
  (__this->fields).fromFrame = fromFrame;
  thunk_FUN_180331db0(&(__this->fields).fromFrame,fromFrame);
  (__this->fields).toFrame = toFrame;
  thunk_FUN_180331db0(&(__this->fields).toFrame,toFrame);
  if ((fromFrame == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) ||
     (pUVar6 = (fromFrame->fields).decompressed, pUVar6 == (UnityEngine_Vector3_array *)0x0)) {
    FUN_1802b5710();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  length = *(int32_t *)&pUVar6->max_length;
  if ((__this->fields).positionJobs ==
      (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0) {
    iVar5 = (__this->fields).framesNeeded;
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_TypeInfo->_2)
                 .field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pFVar17 = FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>__Get
                        (iVar5,(MethodInfo_10F5580 *)
                               Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_LerpVector3Job>_Get__
                        );
    (__this->fields).positionJobs = pFVar17;
    thunk_FUN_180331db0(&(__this->fields).positionJobs,pFVar17);
  }
  if ((__this->fields).boundsJobs ==
      (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0) {
    iVar5 = (__this->fields).framesNeeded;
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_TypeInfo
                 ->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pFVar18 = FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>__Get
                        (iVar5,(MethodInfo_10F5E60 *)
                               Method_FSG_MeshAnimator_AllocatedArray<SnapshotMeshAnimator_CalculateBoundsJob>_Get__
                        );
    (__this->fields).boundsJobs = pFVar18;
    thunk_FUN_180331db0(&(__this->fields).boundsJobs,pFVar18);
  }
  if ((__this->fields).positionJobHandles == (Unity_Jobs_JobHandle_array *)0x0) {
    iVar5 = (__this->fields).framesNeeded;
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar19 = (Unity_Jobs_JobHandle_array *)
              FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                        (iVar5,(MethodInfo_10F5150 *)
                               Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
    (__this->fields).positionJobHandles = pUVar19;
    thunk_FUN_180331db0(&(__this->fields).positionJobHandles,pUVar19);
  }
  if ((__this->fields).boundsJobHandles == (Unity_Jobs_JobHandle_array *)0x0) {
    iVar5 = (__this->fields).framesNeeded;
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<JobHandle>_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pUVar19 = (Unity_Jobs_JobHandle_array *)
              FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                        (iVar5,(MethodInfo_10F5150 *)
                               Method_FSG_MeshAnimator_AllocatedArray<JobHandle>_Get__);
    (__this->fields).boundsJobHandles = pUVar19;
    thunk_FUN_180331db0(&(__this->fields).boundsJobHandles,pUVar19);
  }
  if ((__this->fields).output == (Unity_Collections_NativeArray_Vector3__array *)0x0) {
    iVar5 = (__this->fields).framesNeeded;
    if (*(int *)&(FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_TypeInfo->_2).field_0x1c ==
        0) {
      il2cpp_runtime_class_init();
    }
    pUVar20 = (Unity_Collections_NativeArray_Vector3__array *)
              FSG_MeshAnimator_AllocatedArray<Vector3>__Get
                        (iVar5,(MethodInfo_10F5150 *)
                               Method_FSG_MeshAnimator_AllocatedArray<NativeArray<Vector3>>_Get__);
    (__this->fields).output = pUVar20;
    thunk_FUN_180331db0(&(__this->fields).output,pUVar20);
  }
  _auStack_108 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
  Unity_Collections_NativeArray<float3>___ctor
            ((Unity_Collections_NativeArray_T__o *)auStack_108,length,4,1,
             (MethodInfo_14CF050 *)Method_Unity_Collections_NativeArray<Vector3>__ctor__);
  _auStack_f8 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
  *(undefined4 *)&(__this->fields).from.fields.m_Buffer = auStack_108._0_4_;
  *(undefined4 *)((longlong)&(__this->fields).from.fields.m_Buffer + 4) = auStack_108._4_4_;
  (__this->fields).from.fields.m_Length = iStack_100;
  (__this->fields).from.fields.m_AllocatorLabel = iStack_fc;
  Unity_Collections_NativeArray<float3>___ctor
            ((Unity_Collections_NativeArray_T__o *)auStack_f8,length,4,1,
             (MethodInfo_14CF050 *)Method_Unity_Collections_NativeArray<Vector3>__ctor__);
  *(undefined4 *)&(__this->fields).to.fields.m_Buffer = auStack_f8._0_4_;
  *(undefined4 *)((longlong)&(__this->fields).to.fields.m_Buffer + 4) = auStack_f8._4_4_;
  (__this->fields).to.fields.m_Length = iStack_f0;
  (__this->fields).to.fields.m_AllocatorLabel = iStack_ec;
  Unity_Collections_NativeArray<float3>__CopyFrom
            ((Unity_Collections_NativeArray_T__o *)&(__this->fields).from,
             (Unity_Mathematics_float3_array *)(fromFrame->fields).decompressed,
             (MethodInfo_14CA630 *)Method_Unity_Collections_NativeArray<Vector3>_CopyFrom__);
  if (toFrame == (FSG_MeshAnimator_Snapshot_SnapshotMeshFrameData_o *)0x0) {
    FUN_1802b5710();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  Unity_Collections_NativeArray<float3>__CopyFrom
            ((Unity_Collections_NativeArray_T__o *)&(__this->fields).to,
             (Unity_Mathematics_float3_array *)(toFrame->fields).decompressed,
             (MethodInfo_14CA630 *)Method_Unity_Collections_NativeArray<Vector3>_CopyFrom__);
  if (0 < (__this->fields).framesNeeded) {
    lVar21 = 0x20;
    uVar24 = uVar23;
    uVar25 = uVar23;
    do {
      pUVar20 = (__this->fields).output;
      _auStack_f8 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
      Unity_Collections_NativeArray<float3>___ctor
                ((Unity_Collections_NativeArray_T__o *)auStack_f8,length,4,1,
                 (MethodInfo_14CF050 *)Method_Unity_Collections_NativeArray<Vector3>__ctor__);
      if (pUVar20 == (Unity_Collections_NativeArray_Vector3__array *)0x0) {
LAB_1806eb7bd:
        FUN_1802b5710();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      uVar22 = (uint)uVar23;
      if (*(uint *)&pUVar20->max_length <= uVar22) {
LAB_1806eb7b7:
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      _auStack_68 = ZEXT816(0);
      puVar2 = (undefined4 *)
               ((longlong)
                &(((Unity_Collections_NativeArray_Vector3__array *)(pUVar20->m_Items + -2))->obj).
                 klass + lVar21);
      *puVar2 = auStack_f8._0_4_;
      puVar2[1] = auStack_f8._4_4_;
      puVar2[2] = iStack_f0;
      puVar2[3] = iStack_ec;
      pUVar20 = (__this->fields).output;
      uVar9 = *(undefined4 *)&(__this->fields).from.fields.m_Buffer;
      uVar10 = *(undefined4 *)((longlong)&(__this->fields).from.fields.m_Buffer + 4);
      iVar5 = (__this->fields).from.fields.m_Length;
      iVar11 = (__this->fields).from.fields.m_AllocatorLabel;
      pUVar1 = &(__this->fields).to;
      uVar12 = *(undefined4 *)&(pUVar1->fields).m_Buffer;
      uVar13 = *(undefined4 *)((longlong)&(__this->fields).to.fields.m_Buffer + 4);
      iVar14 = (__this->fields).to.fields.m_Length;
      iVar15 = (__this->fields).to.fields.m_AllocatorLabel;
      UVar27 = pUVar1->fields;
      if (pUVar20 == (Unity_Collections_NativeArray_Vector3__array *)0x0) goto LAB_1806eb7bd;
      if (*(uint *)&pUVar20->max_length <= uVar22) goto LAB_1806eb7b7;
      puVar3 = (ulonglong *)
               ((longlong)
                &(((Unity_Collections_NativeArray_Vector3__array *)(pUVar20->m_Items + -2))->obj).
                 klass + lVar21);
      uVar23 = *puVar3;
      uStack_58 = puVar3[1];
      pFVar17 = (__this->fields).positionJobs;
      auVar16._8_8_ = 0;
      auVar16._0_8_ = uVar23;
      _auStack_68 = auVar16 << 0x40;
      fVar26 = (float)uVar22 / (float)(__this->fields).framesNeeded;
      auStack_68._0_4_ = fVar26;
      auVar16 = _auStack_68;
      if (pFVar17 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0)
      goto LAB_1806eb7bd;
      if (*(uint *)&pFVar17->max_length <= uVar22) goto LAB_1806eb7b7;
      fStack_60 = (float)uVar23;
      fStack_5c = (float)(uVar23 >> 0x20);
      puVar2 = (undefined4 *)((longlong)&pFVar17->m_Items[0].fields.from.fields.m_Buffer + uVar24);
      *puVar2 = uVar9;
      puVar2[1] = uVar10;
      puVar2[2] = iVar5;
      puVar2[3] = iVar11;
      puVar2 = (undefined4 *)((longlong)&pFVar17->m_Items[0].fields.to.fields.m_Buffer + uVar24);
      *puVar2 = uVar12;
      puVar2[1] = uVar13;
      puVar2[2] = iVar14;
      puVar2[3] = iVar15;
      pfVar4 = (float *)((longlong)&pFVar17->m_Items[0].fields.delta + uVar24);
      *pfVar4 = fVar26;
      pfVar4[1] = 0.0;
      pfVar4[2] = fStack_60;
      pfVar4[3] = fStack_5c;
      _auStack_108 = (Unity_Collections_NativeArray_T__Fields)ZEXT816(0);
      *(ulonglong *)((longlong)&pFVar17->m_Items[0].fields.output.fields.m_Length + uVar24) =
           uStack_58;
      pUVar19 = (__this->fields).positionJobHandles;
      uStack_c8 = (ulonglong)(uint)fVar26;
      fStack_c0 = fStack_60;
      fStack_bc = fStack_5c;
      uStack_e8 = uVar9;
      uStack_e4 = uVar10;
      iStack_e0 = iVar5;
      iStack_dc = iVar11;
      UStack_d8 = UVar27;
      uStack_b8 = uStack_58;
      _auStack_68 = auVar16;
      Unity_Jobs_IJobParallelForExtensions__Schedule<SnapshotMeshAnimator_LerpVector3Job>
                ((Unity_Jobs_JobHandle_o *)&uStack_a8,
                 (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_o *)&uStack_e8,
                 length,0x40,(Unity_Jobs_JobHandle_o *)auStack_108,
                 (MethodInfo_90A010 *)
                 Method_Unity_Jobs_IJobParallelForExtensions_Schedule<SnapshotMeshAnimator_LerpVector3Job>__
                );
      if (pUVar19 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806eb7bd;
      if (*(uint *)&pUVar19->max_length <= uVar22) goto LAB_1806eb7b7;
      uStack_30 = 0;
      UVar27._0_12_ = ZEXT812(0);
      UVar27.m_AllocatorLabel = 0;
      puVar2 = (undefined4 *)
               ((longlong)&(((Unity_Jobs_JobHandle_array *)(pUVar19->m_Items + -2))->obj).klass +
               lVar21);
      *puVar2 = uStack_a8;
      puVar2[1] = uStack_a4;
      puVar2[2] = iStack_a0;
      puVar2[3] = uStack_9c;
      pUVar20 = (__this->fields).output;
      if (pUVar20 == (Unity_Collections_NativeArray_Vector3__array *)0x0) goto LAB_1806eb7bd;
      if (*(uint *)&pUVar20->max_length <= uVar22) goto LAB_1806eb7b7;
      puVar2 = (undefined4 *)
               ((longlong)
                &(((Unity_Collections_NativeArray_Vector3__array *)(pUVar20->m_Items + -2))->obj).
                 klass + lVar21);
      uVar9 = *puVar2;
      uVar10 = puVar2[1];
      iVar5 = puVar2[2];
      iVar11 = puVar2[3];
      pFVar18 = (__this->fields).boundsJobs;
      if (pFVar18 == (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0)
      goto LAB_1806eb7bd;
      if (*(uint *)&pFVar18->max_length <= uVar22) goto LAB_1806eb7b7;
      puVar2 = (undefined4 *)
               ((longlong)&pFVar18->m_Items[0].fields.positions.fields.m_Buffer + uVar25);
      *puVar2 = uVar9;
      puVar2[1] = uVar10;
      puVar2[2] = iVar5;
      puVar2[3] = iVar11;
      *(Unity_Collections_NativeArray_Vector3__Fields *)
       ((longlong)&pFVar18->m_Items[0].fields.bounds.fields.m_Center.fields.x + uVar25) = UVar27;
      *(undefined8 *)
       ((longlong)&pFVar18->m_Items[0].fields.bounds.fields.m_Extents.fields.y + uVar25) = 0;
      pUVar19 = (__this->fields).positionJobHandles;
      pUVar7 = (__this->fields).boundsJobHandles;
      if (pUVar19 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806eb7bd;
      if (*(uint *)&pUVar19->max_length <= uVar22) goto LAB_1806eb7b7;
      _auStack_108 = *(Unity_Collections_NativeArray_T__Fields *)
                      ((longlong)
                       &(((Unity_Jobs_JobHandle_array *)(pUVar19->m_Items + -2))->obj).klass +
                      lVar21);
      uStack_c8 = 0;
      uStack_e8 = uVar9;
      uStack_e4 = uVar10;
      iStack_e0 = iVar5;
      iStack_dc = iVar11;
      UStack_d8 = UVar27;
      Unity_Jobs_IJobExtensions__Schedule<SnapshotMeshAnimator_CalculateBoundsJob>
                ((Unity_Jobs_JobHandle_o *)&uStack_98,
                 (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_o *)&uStack_e8,
                 (Unity_Jobs_JobHandle_o *)auStack_108,
                 (MethodInfo_9086D0 *)
                 Method_Unity_Jobs_IJobExtensions_Schedule<SnapshotMeshAnimator_CalculateBoundsJob>__
                );
      if (pUVar7 == (Unity_Jobs_JobHandle_array *)0x0) goto LAB_1806eb7bd;
      if (*(uint *)&pUVar7->max_length <= uVar22) goto LAB_1806eb7b7;
      uVar23 = (ulonglong)(uVar22 + 1);
      uVar24 = uVar24 + 0x38;
      uVar25 = uVar25 + 0x28;
      puVar2 = (undefined4 *)
               ((longlong)&(((Unity_Jobs_JobHandle_array *)(pUVar7->m_Items + -2))->obj).klass +
               lVar21);
      *puVar2 = uStack_98;
      puVar2[1] = uStack_94;
      puVar2[2] = iStack_90;
      puVar2[3] = uStack_8c;
      lVar21 = lVar21 + 0x10;
    } while ((int)(uVar22 + 1) < (__this->fields).framesNeeded);
  }
  return;
}

/* ==================== SnapshotMeshAnimator.CrossfadeJobData :: public void ReturnFrame(bool destroying) { } | RVA 0x6EAF70 | VA 0x1806EAF70 | Ghidra 函数: FSG.MeshAnimator.Snapshot.SnapshotMeshAnimator.CrossfadeJobData$$ReturnFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData__ReturnFrame
               (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CrossfadeJobData_o *__this,
               bool destroying,MethodInfo *method)

{
  Unity_Jobs_JobHandle_array *pUVar1;
  Unity_Collections_NativeArray_Vector3__array *array;
  code *pcVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_1834433f4 == '\0') {
    FUN_1802b54c0(&
                  Method_FSG_MeshAnimator_AllocatedArray_Return<SnapshotMeshAnimator_CalculateBoundsJob>__
                 );
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray_Return<JobHandle>__);
    FUN_1802b54c0(&
                  Method_FSG_MeshAnimator_AllocatedArray_Return<SnapshotMeshAnimator_LerpVector3Job>__
                 );
    FUN_1802b54c0(&Method_FSG_MeshAnimator_AllocatedArray_Return<NativeArray<Vector3>>__);
    FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>_Dispose__);
    FUN_1802b54c0(&Method_Unity_Collections_NativeArray<Vector3>_get_IsCreated__);
    DAT_1834433f4 = '\x01';
  }
  uVar4 = 0;
  uVar3 = uVar4;
  if ((__this->fields).positionJobHandles == (Unity_Jobs_JobHandle_array *)0x0) {
LAB_1806eb05e:
    uVar3 = uVar4;
    if ((__this->fields).boundsJobHandles != (Unity_Jobs_JobHandle_array *)0x0) {
      while (pUVar1 = (__this->fields).boundsJobHandles, pUVar1 != (Unity_Jobs_JobHandle_array *)0x0
            ) {
        if (*(int *)&pUVar1->max_length <= (int)uVar3) {
          FSG_MeshAnimator_AllocatedArray__Return<JobHandle>
                    (pUVar1,true,
                     (MethodInfo_7EE930 *)Method_FSG_MeshAnimator_AllocatedArray_Return<JobHandle>__
                    );
          (__this->fields).boundsJobHandles = (Unity_Jobs_JobHandle_array *)0x0;
          thunk_FUN_180331db0(&(__this->fields).boundsJobHandles,0);
          goto LAB_1806eb0ce;
        }
        if ((destroying) || ((__this->fields).currentFrame <= (int)uVar3)) {
          if (*(uint *)&pUVar1->max_length <= uVar3) goto LAB_1806eb235;
          Unity_Jobs_JobHandle__Complete(pUVar1->m_Items + (int)uVar3,(MethodInfo *)0x0);
        }
        uVar3 = uVar3 + 1;
      }
      goto LAB_1806eb244;
    }
LAB_1806eb0ce:
    if ((__this->fields).positionJobs !=
        (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0) {
      FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_LerpVector3Job>
                ((__this->fields).positionJobs,true,
                 (MethodInfo_7EE9B0 *)
                 Method_FSG_MeshAnimator_AllocatedArray_Return<SnapshotMeshAnimator_LerpVector3Job>__
                );
      (__this->fields).positionJobs =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_LerpVector3Job_array *)0x0;
      thunk_FUN_180331db0(&(__this->fields).positionJobs,0);
    }
    if ((__this->fields).boundsJobs !=
        (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0) {
      FSG_MeshAnimator_AllocatedArray__Return<SnapshotMeshAnimator_CalculateBoundsJob>
                ((__this->fields).boundsJobs,true,
                 (MethodInfo_7EE830 *)
                 Method_FSG_MeshAnimator_AllocatedArray_Return<SnapshotMeshAnimator_CalculateBoundsJob>__
                );
      (__this->fields).boundsJobs =
           (FSG_MeshAnimator_Snapshot_SnapshotMeshAnimator_CalculateBoundsJob_array *)0x0;
      thunk_FUN_180331db0(&(__this->fields).boundsJobs,0);
    }
    if ((__this->fields).output == (Unity_Collections_NativeArray_Vector3__array *)0x0) {
      return;
    }
    if ((__this->fields).from.fields.m_Buffer != (void *)0x0) {
      Unity_Collections_NativeArray<int>__Dispose
                ((Unity_Collections_NativeArray_int__o *)&(__this->fields).from,
                 (MethodInfo_14C5CB0 *)Method_Unity_Collections_NativeArray<Vector3>_Dispose__);
    }
    if ((__this->fields).to.fields.m_Buffer != (void *)0x0) {
      Unity_Collections_NativeArray<int>__Dispose
                ((Unity_Collections_NativeArray_int__o *)&(__this->fields).to,
                 (MethodInfo_14C5CB0 *)Method_Unity_Collections_NativeArray<Vector3>_Dispose__);
    }
    while (array = (__this->fields).output,
          array != (Unity_Collections_NativeArray_Vector3__array *)0x0) {
      if ((int)*(uint *)&array->max_length <= (int)uVar4) {
        FSG_MeshAnimator_AllocatedArray__Return<JobHandle>
                  ((Unity_Jobs_JobHandle_array *)array,true,
                   (MethodInfo_7EE930 *)
                   Method_FSG_MeshAnimator_AllocatedArray_Return<NativeArray<Vector3>>__);
        (__this->fields).output = (Unity_Collections_NativeArray_Vector3__array *)0x0;
        thunk_FUN_180331db0(&(__this->fields).output,0);
        return;
      }
      if (*(uint *)&array->max_length <= uVar4) goto LAB_1806eb23f;
      if (array->m_Items[(int)uVar4].fields.m_Buffer != (void *)0x0) {
        if (array == (Unity_Collections_NativeArray_Vector3__array *)0x0) goto LAB_1806eb24e;
        if (*(uint *)&array->max_length <= uVar4) goto LAB_1806eb249;
        Unity_Collections_NativeArray<int>__Dispose
                  ((Unity_Collections_NativeArray_int__o *)(array->m_Items + (int)uVar4),
                   (MethodInfo_14C5CB0 *)Method_Unity_Collections_NativeArray<Vector3>_Dispose__);
      }
      uVar4 = uVar4 + 1;
    }
    FUN_1802b5710();
LAB_1806eb230:
    FUN_1802b5700();
LAB_1806eb235:
    FUN_1802b5700();
  }
  else {
    while (pUVar1 = (__this->fields).positionJobHandles, pUVar1 != (Unity_Jobs_JobHandle_array *)0x0
          ) {
      if (*(int *)&pUVar1->max_length <= (int)uVar3) {
        FSG_MeshAnimator_AllocatedArray__Return<JobHandle>
                  (pUVar1,true,
                   (MethodInfo_7EE930 *)Method_FSG_MeshAnimator_AllocatedArray_Return<JobHandle>__);
        (__this->fields).positionJobHandles = (Unity_Jobs_JobHandle_array *)0x0;
        thunk_FUN_180331db0(&(__this->fields).positionJobHandles);
        goto LAB_1806eb05e;
      }
      if ((destroying) || ((__this->fields).currentFrame <= (int)uVar3)) {
        if (*(uint *)&pUVar1->max_length <= uVar3) goto LAB_1806eb230;
        Unity_Jobs_JobHandle__Complete(pUVar1->m_Items + (int)uVar3,(MethodInfo *)0x0);
      }
      uVar3 = uVar3 + 1;
    }
  }
  FUN_1802b5710();
LAB_1806eb23f:
  FUN_1802b5700();
LAB_1806eb244:
  FUN_1802b5710();
LAB_1806eb249:
  FUN_1802b5700();
LAB_1806eb24e:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}
