/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FXMgr :: private void Awake() { } | RVA 0x706540 | VA 0x180706540 | Ghidra 函数: FXMgr$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__Awake(FXMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  UnityEngine_Object_o *pUVar5;
  SerializedObjectPool_BallAttachment__array *pSVar6;
  code *pcVar7;
  bool bVar8;
  SerializedObjectPool_PartSys__array *pSVar9;
  SerializedObjectPool_StatusEffInd__array *pSVar10;
  SerializedObjectPool_PlayerStatusEffInd__array *pSVar11;
  SerializedObjectPool_TouchableTrailObj__array *pSVar12;
  SerializedObjectPool_TrailVFX__array *pSVar13;
  SerializedObjectPool_RadialVFX__array *pSVar14;
  ObjectPool_BallVFXController__array *pOVar15;
  SerializedObjectPool_LineFX__array *pSVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  
  if (DAT_1834434c9 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&ObjectPool<BallVFXController>___TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434c9 = '\x01';
  }
  FXMgr_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(FXMgr_TypeInfo->static_fields);
  pSVar9 = (__this->fields).PartSysPool;
  uVar19 = 0;
  uVar18 = 0;
  if (pSVar9 != (SerializedObjectPool_PartSys__array *)0x0) {
    lVar20 = 0x20;
    lVar17 = 0x20;
    do {
      if (*(int *)&pSVar9->max_length <= (int)uVar18) {
        pSVar16 = (__this->fields).LineFXPool;
        uVar18 = 0;
        if (pSVar16 != (SerializedObjectPool_LineFX__array *)0x0) {
          lVar17 = 0x20;
          goto LAB_180706690;
        }
        break;
      }
      pSVar9 = (__this->fields).PartSysPool;
      if (pSVar9 == (SerializedObjectPool_PartSys__array *)0x0) break;
      if (*(uint *)&pSVar9->max_length <= uVar18) goto LAB_180706b1f;
      lVar4 = *(longlong *)((longlong)pSVar9->m_Items + lVar17 + -0x20);
      if (lVar4 == 0) break;
      pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = UnityEngine_Object__op_Inequality
                        (pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
      if (bVar8) {
        pSVar9 = (__this->fields).PartSysPool;
        if (pSVar9 == (SerializedObjectPool_PartSys__array *)0x0) break;
        if (*(uint *)&pSVar9->max_length <= uVar18) goto LAB_180706b1f;
        lVar4 = *(longlong *)((longlong)pSVar9->m_Items + lVar17 + -0x20);
        if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
        *(uint *)(lVar4 + 0x20) = uVar18;
      }
      pSVar9 = (__this->fields).PartSysPool;
      uVar18 = uVar18 + 1;
      lVar17 = lVar17 + 8;
    } while (pSVar9 != (SerializedObjectPool_PartSys__array *)0x0);
  }
  goto LAB_180706b19;
LAB_180706690:
  if (*(int *)&pSVar16->max_length <= (int)uVar18) {
    pSVar10 = (__this->fields).StatusEffIndPool;
    uVar18 = 0;
    if (pSVar10 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
      lVar17 = 0x20;
      goto LAB_1807066f4;
    }
    goto LAB_180706b19;
  }
  pSVar16 = (__this->fields).LineFXPool;
  if (pSVar16 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180706b19;
  if (*(uint *)&pSVar16->max_length <= uVar18) goto LAB_180706b1f;
  lVar4 = *(longlong *)((longlong)pSVar16->m_Items + lVar17 + -0x20);
  if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) goto LAB_180706b19;
  *(uint *)(lVar4 + 0x20) = uVar18;
  lVar17 = lVar17 + 8;
  pSVar16 = (__this->fields).LineFXPool;
  uVar18 = uVar18 + 1;
  if (pSVar16 == (SerializedObjectPool_LineFX__array *)0x0) goto LAB_180706b19;
  goto LAB_180706690;
  while( true ) {
    pSVar10 = (__this->fields).StatusEffIndPool;
    if (pSVar10 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
    if (*(uint *)&pSVar10->max_length <= uVar18) goto LAB_180706b1f;
    lVar4 = *(longlong *)((longlong)pSVar10->m_Items + lVar17 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar10 = (__this->fields).StatusEffIndPool;
      if (pSVar10 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
      if (*(uint *)&pSVar10->max_length <= uVar18) goto LAB_180706b1f;
      lVar4 = *(longlong *)((longlong)pSVar10->m_Items + lVar17 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x28) = uVar18;
    }
    pSVar10 = (__this->fields).StatusEffIndPool;
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + 8;
    if (pSVar10 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
LAB_1807066f4:
    if (*(int *)&pSVar10->max_length <= (int)uVar18) {
      pSVar11 = (__this->fields).PlayerStatusEffIndPool;
      uVar18 = 0;
      if (pSVar11 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
        lVar17 = 0x20;
        goto LAB_1807067b0;
      }
      break;
    }
  }
  goto LAB_180706b19;
  while( true ) {
    pSVar11 = (__this->fields).PlayerStatusEffIndPool;
    if (pSVar11 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
    if (*(uint *)&pSVar11->max_length <= uVar18) goto LAB_180706b1f;
    lVar4 = *(longlong *)((longlong)pSVar11->m_Items + lVar17 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar11 = (__this->fields).PlayerStatusEffIndPool;
      if (pSVar11 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
      if (*(uint *)&pSVar11->max_length <= uVar18) goto LAB_180706b1f;
      lVar4 = *(longlong *)((longlong)pSVar11->m_Items + lVar17 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x20) = uVar18;
    }
    pSVar11 = (__this->fields).PlayerStatusEffIndPool;
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + 8;
    if (pSVar11 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
LAB_1807067b0:
    if (*(int *)&pSVar11->max_length <= (int)uVar18) {
      pSVar12 = (__this->fields).TouchTrailPool;
      uVar18 = 0;
      if (pSVar12 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
        lVar17 = 0x20;
        goto LAB_180706870;
      }
      break;
    }
  }
  goto LAB_180706b19;
  while( true ) {
    pSVar12 = (__this->fields).TouchTrailPool;
    if (pSVar12 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
    if (*(uint *)&pSVar12->max_length <= uVar18) goto LAB_180706b1f;
    lVar4 = *(longlong *)((longlong)pSVar12->m_Items + lVar17 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar12 = (__this->fields).TouchTrailPool;
      if (pSVar12 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
      if (*(uint *)&pSVar12->max_length <= uVar18) goto LAB_180706b1f;
      lVar4 = *(longlong *)((longlong)pSVar12->m_Items + lVar17 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x20) = uVar18;
    }
    pSVar12 = (__this->fields).TouchTrailPool;
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + 8;
    if (pSVar12 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
LAB_180706870:
    if (*(int *)&pSVar12->max_length <= (int)uVar18) {
      pSVar13 = (__this->fields).TrailVFXPool;
      uVar18 = 0;
      if (pSVar13 != (SerializedObjectPool_TrailVFX__array *)0x0) {
        lVar17 = 0x20;
        goto LAB_180706932;
      }
      break;
    }
  }
  goto LAB_180706b19;
  while( true ) {
    pSVar13 = (__this->fields).TrailVFXPool;
    if (pSVar13 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
    if (*(uint *)&pSVar13->max_length <= uVar18) goto LAB_180706b1f;
    lVar4 = *(longlong *)((longlong)pSVar13->m_Items + lVar17 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar13 = (__this->fields).TrailVFXPool;
      if (pSVar13 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
      if (*(uint *)&pSVar13->max_length <= uVar18) goto LAB_180706b1f;
      lVar4 = *(longlong *)((longlong)pSVar13->m_Items + lVar17 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x20) = uVar18;
    }
    pSVar13 = (__this->fields).TrailVFXPool;
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + 8;
    if (pSVar13 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
LAB_180706932:
    if (*(int *)&pSVar13->max_length <= (int)uVar18) {
      pSVar14 = (__this->fields).RadialVFXPool;
      uVar18 = 0;
      if (pSVar14 != (SerializedObjectPool_RadialVFX__array *)0x0) {
        lVar17 = 0x20;
        goto LAB_1807069f0;
      }
      break;
    }
  }
  goto LAB_180706b19;
joined_r0x000180706a9d:
  if (pSVar6 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_180706b19;
  if (*(int *)&pSVar6->max_length <= (int)uVar19) {
    pOVar15 = (ObjectPool_BallVFXController__array *)
              FUN_1802b4870(ObjectPool<BallVFXController>___TypeInfo,0x72);
    (__this->fields).BallVFXPool = pOVar15;
    if (_DAT_183459b48 != 0) {
      uVar19 = (uint)((ulonglong)&(__this->fields).BallVFXPool >> 0xc);
      puVar1 = (ulonglong *)((ulonglong)((uVar19 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
      do {
        uVar3 = *puVar1;
        LOCK();
        uVar2 = *puVar1;
        if (uVar3 == uVar2) {
          *puVar1 = uVar3 | 1L << (uVar19 & 0x3f);
        }
        UNLOCK();
      } while (uVar3 != uVar2);
    }
    return;
  }
  pSVar6 = (__this->fields).BallAttachmentPool;
  if (pSVar6 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_180706b19;
  if (*(uint *)&pSVar6->max_length <= uVar19) {
LAB_180706b1f:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
  if (*(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20) != 0) {
    lVar17 = *(longlong *)(*(longlong *)((longlong)pSVar6->m_Items + lVar20 + -0x20) + 0x10);
    if (lVar17 == 0) goto LAB_180706b19;
    *(uint *)(lVar17 + 0x20) = uVar19;
  }
  pSVar6 = (__this->fields).BallAttachmentPool;
  uVar19 = uVar19 + 1;
  lVar20 = lVar20 + 8;
  goto joined_r0x000180706a9d;
  while( true ) {
    pSVar14 = (__this->fields).RadialVFXPool;
    uVar18 = uVar18 + 1;
    lVar17 = lVar17 + 8;
    if (pSVar14 == (SerializedObjectPool_RadialVFX__array *)0x0) break;
LAB_1807069f0:
    if (*(int *)&pSVar14->max_length <= (int)uVar18) {
      pSVar6 = (__this->fields).BallAttachmentPool;
      goto joined_r0x000180706a9d;
    }
    pSVar14 = (__this->fields).RadialVFXPool;
    if (pSVar14 == (SerializedObjectPool_RadialVFX__array *)0x0) break;
    if (*(uint *)&pSVar14->max_length <= uVar18) goto LAB_180706b1f;
    lVar4 = *(longlong *)((longlong)pSVar14->m_Items + lVar17 + -0x20);
    if (lVar4 == 0) break;
    pUVar5 = *(UnityEngine_Object_o **)(lVar4 + 0x10);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar8 = UnityEngine_Object__op_Inequality(pUVar5,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar8) {
      pSVar14 = (__this->fields).RadialVFXPool;
      if (pSVar14 == (SerializedObjectPool_RadialVFX__array *)0x0) break;
      if (*(uint *)&pSVar14->max_length <= uVar18) goto LAB_180706b1f;
      lVar4 = *(longlong *)((longlong)pSVar14->m_Items + lVar17 + -0x20);
      if ((lVar4 == 0) || (lVar4 = *(longlong *)(lVar4 + 0x10), lVar4 == 0)) break;
      *(uint *)(lVar4 + 0x60) = uVar18;
    }
  }
LAB_180706b19:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== FXMgr :: private void Start() { } | RVA 0x70B880 | VA 0x18070B880 | Ghidra 函数: FXMgr$$Start ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__Start(FXMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SceneMgr_o *pSVar4;
  code *pcVar5;
  System_Action_o *pSVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  DelegateUtl_NoArgsEvent_o *pDVar8;
  DelegateUtl_NoArgsEvent_o *pDVar9;
  DelegateUtl_NoArgsEvent_o *pDVar10;
  uint uVar11;
  
  if (DAT_1834434ca == '\0') {
    FUN_1802b54c0(&Method_FXMgr_OnSceneAboutToChange__);
    FUN_1802b54c0(&Method_FXMgr_OnSceneLoaded__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    DAT_1834434ca = '\x01';
  }
  pSVar4 = SceneMgr_TypeInfo->static_fields->I;
  if (pSVar4 != (SceneMgr_o *)0x0) {
    pDVar8 = (pSVar4->fields).OnSceneAboutToChange;
    pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
    System_Action___ctor__ICF34
              (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_FXMgr_OnSceneAboutToChange__,
               (MethodInfo *)0x0);
    pDVar7 = (DelegateUtl_NoArgsEvent_o *)
             System_Delegate__Combine
                       ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0);
    pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
    pDVar8 = pDVar10;
    if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      (pSVar4->fields).OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
    }
    else {
      pDVar9 = pDVar10;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar9 = pDVar7;
      }
      if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      (pSVar4->fields).OnSceneAboutToChange = pDVar9;
      if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
        pDVar8 = pDVar7;
      }
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    thunk_FUN_180331db0(&(pSVar4->fields).OnSceneAboutToChange,pDVar8);
    pSVar4 = SceneMgr_TypeInfo->static_fields->I;
    if (pSVar4 != (SceneMgr_o *)0x0) {
      pDVar8 = (pSVar4->fields).OnSceneLoaded;
      pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
      System_Action___ctor__ICF34
                (pSVar6,(Il2CppObject *)__this,(intptr_t)Method_FXMgr_OnSceneLoaded__,
                 (MethodInfo *)0x0);
      pDVar8 = (DelegateUtl_NoArgsEvent_o *)
               System_Delegate__Combine
                         ((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6,(MethodInfo *)0x0)
      ;
      if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
        (pSVar4->fields).OnSceneLoaded = (DelegateUtl_NoArgsEvent_o *)0x0;
      }
      else {
        pDVar7 = pDVar10;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar7 = pDVar8;
        }
        if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
        (pSVar4->fields).OnSceneLoaded = pDVar7;
        if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
          pDVar10 = pDVar8;
        }
        if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
          FUN_1802b4830(pDVar8);
          pcVar5 = (code *)swi(3);
          (*pcVar5)();
          return;
        }
      }
      if (_DAT_183459b48 != 0) {
        uVar11 = (uint)((ulonglong)&(pSVar4->fields).OnSceneLoaded >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== FXMgr :: private void LateUpdate() { } | RVA 0x709150 | VA 0x180709150 | Ghidra 函数: FXMgr$$LateUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__LateUpdate(FXMgr_o *__this,MethodInfo *method)

{
  FastPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834434cb == '\0') {
    FUN_1802b54c0(&Method_FastPool<DamageNumber>_LateUpdate__);
    DAT_1834434cb = '\x01';
  }
  __this_00 = (FastPool_T__o *)(__this->fields).DamageNumberPool;
  (__this->fields)._numDamageNumbersInstantiatedThisFrame = 0;
  (__this->fields)._numPartSysInstantiatedThisFrame = 0;
  if (__this_00 != (FastPool_T__o *)0x0) {
    FastPool<object>__LateUpdate
              (__this_00,(MethodInfo_1224280 *)Method_FastPool<DamageNumber>_LateUpdate__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: private void OnSceneAboutToChange() { } | RVA 0x709530 | VA 0x180709530 | Ghidra 函数: FXMgr$$OnSceneAboutToChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__OnSceneAboutToChange(FXMgr_o *__this,MethodInfo *method)

{
  SerializedObjectPool_T__o *pSVar1;
  FastPool_T__o *pFVar2;
  ObjectPool_BallVFXController__array *pOVar3;
  ObjectPool_T__o *__this_00;
  SceneMgr_o *pSVar4;
  System_Collections_Generic_List_HeroInst__o *pSVar5;
  code *pcVar6;
  int32_t iVar7;
  SerializedObjectPool_PartSys__array *pSVar8;
  UnityEngine_Transform_o *pUVar9;
  SerializedObjectPool_LineFX__array *pSVar10;
  SerializedObjectPool_StatusEffInd__array *pSVar11;
  Il2CppObject *pIVar12;
  SerializedObjectPool_PlayerStatusEffInd__array *pSVar13;
  SerializedObjectPool_TouchableTrailObj__array *pSVar14;
  TouchableTrailObj_o *__this_01;
  SerializedObjectPool_TrailVFX__array *pSVar15;
  TrailVFX_o *__this_02;
  SerializedObjectPool_RadialVFX__array *pSVar16;
  RadialVFX_o *__this_03;
  SerializedObjectPool_BallAttachment__array *pSVar17;
  SerializedObjectPool_RangeViz__o *__this_04;
  RangeViz_o *__this_05;
  HeroInst_o *__this_06;
  BattleSaveData_o *pBVar18;
  uint index;
  longlong lVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  
  if (DAT_1834434cc == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_FastPool<DamageNumber>_DisableAll__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInst>_get_Item__);
    FUN_1802b54c0(&Method_ObjectPool<BallVFXController>_DisableAllAndSetParent__);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<AlertSprite>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BallVFXController>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PlayerStatusEffInd>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<EnemyLaserObj>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableAllAndSetParent__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Item__);
    DAT_1834434cc = '\x01';
  }
  pSVar8 = (__this->fields).PartSysPool;
  index = 0;
  if (pSVar8 != (SerializedObjectPool_PartSys__array *)0x0) {
    lVar22 = 0x20;
    lVar19 = 0x20;
    uVar20 = index;
    do {
      if (*(int *)&pSVar8->max_length <= (int)uVar20) {
        pSVar10 = (__this->fields).LineFXPool;
        if (pSVar10 != (SerializedObjectPool_LineFX__array *)0x0) {
          lVar19 = 0x20;
          uVar20 = index;
          goto LAB_180709780;
        }
        break;
      }
      pSVar8 = (__this->fields).PartSysPool;
      if (pSVar8 == (SerializedObjectPool_PartSys__array *)0x0) break;
      if (*(uint *)&pSVar8->max_length <= uVar20) goto LAB_18070a029;
      pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar8->m_Items + lVar19 + -0x20);
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
      SerializedObjectPool<object>__DisableAllAndSetParent
                (pSVar1,pUVar9,
                 (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<PartSys>_DisableAllAndSetParent__)
      ;
      pSVar8 = (__this->fields).PartSysPool;
      uVar20 = uVar20 + 1;
      lVar19 = lVar19 + 8;
    } while (pSVar8 != (SerializedObjectPool_PartSys__array *)0x0);
  }
  goto LAB_18070a02f;
  while( true ) {
    pSVar10 = (__this->fields).LineFXPool;
    if (pSVar10 == (SerializedObjectPool_LineFX__array *)0x0) break;
    if (*(uint *)&pSVar10->max_length <= uVar20) goto LAB_18070a029;
    pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar10->m_Items + lVar19 + -0x20);
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
    SerializedObjectPool<object>__DisableAllAndSetParent
              (pSVar1,pUVar9,
               (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<LineFX>_DisableAllAndSetParent__);
    pSVar10 = (__this->fields).LineFXPool;
    uVar20 = uVar20 + 1;
    lVar19 = lVar19 + 8;
    if (pSVar10 == (SerializedObjectPool_LineFX__array *)0x0) break;
LAB_180709780:
    if (*(int *)&pSVar10->max_length <= (int)uVar20) {
      pSVar11 = (__this->fields).StatusEffIndPool;
      if (pSVar11 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
        lVar19 = 0x20;
        uVar20 = index;
        goto LAB_1807097f0;
      }
      break;
    }
  }
  goto LAB_18070a02f;
LAB_1807097f0:
  uVar21 = index;
  if (*(int *)&pSVar11->max_length <= (int)uVar20) {
    pSVar13 = (__this->fields).PlayerStatusEffIndPool;
    if (pSVar13 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
      lVar19 = 0x20;
      uVar20 = index;
      goto LAB_1807098f2;
    }
    goto LAB_18070a02f;
  }
  while( true ) {
    pSVar11 = (__this->fields).StatusEffIndPool;
    if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar11->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar19 + -0x20);
    if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar2,(MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<StatusEffInd>_get_Count__);
    pSVar11 = (__this->fields).StatusEffIndPool;
    if (iVar7 <= (int)uVar21) break;
    if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar11->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar19 + -0x20);
    if ((pFVar2 == (FastPool_T__o *)0x0) ||
       (pIVar12 = FastPool<object>__get_Item__ICF3
                            (pFVar2,uVar21,
                             (MethodInfo_AEC140 *)
                             Method_SerializedObjectPool<StatusEffInd>_get_Item__),
       pIVar12 == (Il2CppObject *)0x0)) goto LAB_18070a02f;
    (*pIVar12->klass->vtable[5].methodPtr)(pIVar12,pIVar12->klass->vtable[5].method);
    uVar21 = uVar21 + 1;
  }
  if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
  if (*(uint *)&pSVar11->max_length <= uVar20) goto LAB_18070a029;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar11->m_Items + lVar19 + -0x20);
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar9,
             (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<StatusEffInd>_DisableAllAndSetParent__
            );
  pSVar11 = (__this->fields).StatusEffIndPool;
  uVar20 = uVar20 + 1;
  lVar19 = lVar19 + 8;
  if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070a02f;
  goto LAB_1807097f0;
LAB_180709963:
  uVar21 = index;
  if (*(int *)&pSVar14->max_length <= (int)uVar20) {
    pSVar15 = (__this->fields).TrailVFXPool;
    if (pSVar15 != (SerializedObjectPool_TrailVFX__array *)0x0) {
      lVar19 = 0x20;
      uVar20 = index;
      goto LAB_180709a60;
    }
    goto LAB_18070a02f;
  }
  while( true ) {
    pSVar14 = (__this->fields).TouchTrailPool;
    if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar14->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar14->m_Items + lVar19 + -0x20);
    if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar2,(MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<TouchableTrailObj>_get_Count__);
    pSVar14 = (__this->fields).TouchTrailPool;
    if (iVar7 <= (int)uVar21) break;
    if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar14->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar14->m_Items + lVar19 + -0x20);
    if ((pFVar2 == (FastPool_T__o *)0x0) ||
       (__this_01 = (TouchableTrailObj_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar2,uVar21,
                               (MethodInfo_AEC140 *)
                               Method_SerializedObjectPool<TouchableTrailObj>_get_Item__),
       __this_01 == (TouchableTrailObj_o *)0x0)) goto LAB_18070a02f;
    TouchableTrailObj__OnAboutToRemove(__this_01,(MethodInfo *)0x0);
    uVar21 = uVar21 + 1;
  }
  if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
  if (*(uint *)&pSVar14->max_length <= uVar20) goto LAB_18070a029;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar14->m_Items + lVar19 + -0x20);
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar9,
             (MethodInfo_BEA9E0 *)
             Method_SerializedObjectPool<TouchableTrailObj>_DisableAllAndSetParent__);
  pSVar14 = (__this->fields).TouchTrailPool;
  uVar20 = uVar20 + 1;
  lVar19 = lVar19 + 8;
  if (pSVar14 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) goto LAB_18070a02f;
  goto LAB_180709963;
LAB_180709a60:
  uVar21 = index;
  if (*(int *)&pSVar15->max_length <= (int)uVar20) {
    pSVar16 = (__this->fields).RadialVFXPool;
    if (pSVar16 != (SerializedObjectPool_RadialVFX__array *)0x0) {
      lVar19 = 0x20;
      uVar20 = index;
      goto LAB_180709b54;
    }
    goto LAB_18070a02f;
  }
  while( true ) {
    pSVar15 = (__this->fields).TrailVFXPool;
    if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar15->m_Items + lVar19 + -0x20);
    if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar2,(MethodInfo_AEC120 *)Method_SerializedObjectPool<TrailVFX>_get_Count__
                      );
    pSVar15 = (__this->fields).TrailVFXPool;
    if (iVar7 <= (int)uVar21) break;
    if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar15->m_Items + lVar19 + -0x20);
    if ((pFVar2 == (FastPool_T__o *)0x0) ||
       (__this_02 = (TrailVFX_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar2,uVar21,
                               (MethodInfo_AEC140 *)Method_SerializedObjectPool<TrailVFX>_get_Item__
                              ), __this_02 == (TrailVFX_o *)0x0)) goto LAB_18070a02f;
    TrailVFX__OnAboutToRemove(__this_02,(MethodInfo *)0x0);
    uVar21 = uVar21 + 1;
  }
  if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
  if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a029;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar15->m_Items + lVar19 + -0x20);
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar9,
             (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<TrailVFX>_DisableAllAndSetParent__);
  pSVar15 = (__this->fields).TrailVFXPool;
  uVar20 = uVar20 + 1;
  lVar19 = lVar19 + 8;
  if (pSVar15 == (SerializedObjectPool_TrailVFX__array *)0x0) goto LAB_18070a02f;
  goto LAB_180709a60;
LAB_180709b54:
  uVar21 = index;
  if (*(int *)&pSVar16->max_length <= (int)uVar20) {
    pSVar17 = (__this->fields).BallAttachmentPool;
    if (pSVar17 != (SerializedObjectPool_BallAttachment__array *)0x0) {
      lVar19 = 0x20;
      uVar20 = index;
      goto LAB_180709c44;
    }
    goto LAB_18070a02f;
  }
  while( true ) {
    pSVar16 = (__this->fields).RadialVFXPool;
    if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar19 + -0x20);
    if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar2,(MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<RadialVFX>_get_Count__);
    pSVar16 = (__this->fields).RadialVFXPool;
    if (iVar7 <= (int)uVar21) break;
    if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar16->m_Items + lVar19 + -0x20);
    if ((pFVar2 == (FastPool_T__o *)0x0) ||
       (__this_03 = (RadialVFX_o *)
                    FastPool<object>__get_Item__ICF3
                              (pFVar2,uVar21,
                               (MethodInfo_AEC140 *)
                               Method_SerializedObjectPool<RadialVFX>_get_Item__),
       __this_03 == (RadialVFX_o *)0x0)) goto LAB_18070a02f;
    RadialVFX__OnAboutToRemove(__this_03,(MethodInfo *)0x0);
    uVar21 = uVar21 + 1;
  }
  if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
  if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a029;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar16->m_Items + lVar19 + -0x20);
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar9,
             (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<RadialVFX>_DisableAllAndSetParent__);
  pSVar16 = (__this->fields).RadialVFXPool;
  uVar20 = uVar20 + 1;
  lVar19 = lVar19 + 8;
  if (pSVar16 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070a02f;
  goto LAB_180709b54;
LAB_180709c44:
  uVar21 = index;
  if (*(int *)&pSVar17->max_length <= (int)uVar20) {
    pFVar2 = (FastPool_T__o *)(__this->fields).DamageNumberPool;
    if (pFVar2 != (FastPool_T__o *)0x0) {
      FastPool<object>__DisableAll
                (pFVar2,(MethodInfo_12236C0 *)Method_FastPool<DamageNumber>_DisableAll__);
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).SimplePartPool;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar1,pUVar9,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<SpriteAnimator>_DisableAllAndSetParent__);
        pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).AlertSpritePool;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableAllAndSetParent
                    (pSVar1,pUVar9,
                     (MethodInfo_BEA9E0 *)
                     Method_SerializedObjectPool<AlertSprite>_DisableAllAndSetParent__);
          __this_04 = (__this->fields).RangeVizPool;
          uVar20 = index;
          if (__this_04 != (SerializedObjectPool_RangeViz__o *)0x0) goto LAB_180709db0;
        }
      }
    }
    goto LAB_18070a02f;
  }
  while( true ) {
    pSVar17 = (__this->fields).BallAttachmentPool;
    if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar17->m_Items + lVar19 + -0x20);
    if (pFVar2 == (FastPool_T__o *)0x0) goto LAB_18070a02f;
    iVar7 = FastPool<object>__get_Count__ICF9
                      (pFVar2,(MethodInfo_AEC120 *)
                              Method_SerializedObjectPool<BallAttachment>_get_Count__);
    pSVar17 = (__this->fields).BallAttachmentPool;
    if (iVar7 <= (int)uVar21) break;
    if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
    if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a029;
    pFVar2 = *(FastPool_T__o **)((longlong)pSVar17->m_Items + lVar19 + -0x20);
    if ((pFVar2 == (FastPool_T__o *)0x0) ||
       (pIVar12 = FastPool<object>__get_Item__ICF3
                            (pFVar2,uVar21,
                             (MethodInfo_AEC140 *)
                             Method_SerializedObjectPool<BallAttachment>_get_Item__),
       pIVar12 == (Il2CppObject *)0x0)) goto LAB_18070a02f;
    Mathk__Log__ICF1633(pIVar12,(MethodInfo *)0x0);
    uVar21 = uVar21 + 1;
  }
  if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
  if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a029;
  pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar17->m_Items + lVar19 + -0x20);
  pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pSVar1 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a02f;
  SerializedObjectPool<object>__DisableAllAndSetParent
            (pSVar1,pUVar9,
             (MethodInfo_BEA9E0 *)
             Method_SerializedObjectPool<BallAttachment>_DisableAllAndSetParent__);
  pSVar17 = (__this->fields).BallAttachmentPool;
  uVar20 = uVar20 + 1;
  lVar19 = lVar19 + 8;
  if (pSVar17 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a02f;
  goto LAB_180709c44;
LAB_180709db0:
  iVar7 = FastPool<object>__get_Count__ICF9
                    ((FastPool_T__o *)__this_04,
                     (MethodInfo_AEC120 *)Method_SerializedObjectPool<RangeViz>_get_Count__);
  pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).RangeVizPool;
  if (iVar7 <= (int)uVar20) {
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
      SerializedObjectPool<object>__DisableAllAndSetParent
                (pSVar1,pUVar9,
                 (MethodInfo_BEA9E0 *)Method_SerializedObjectPool<RangeViz>_DisableAllAndSetParent__
                );
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).CannonballPool;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar1,pUVar9,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<CannonballObj>_DisableAllAndSetParent__);
        pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).EnemyLaserPool;
        pUVar9 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableAllAndSetParent
                    (pSVar1,pUVar9,
                     (MethodInfo_BEA9E0 *)
                     Method_SerializedObjectPool<EnemyLaserObj>_DisableAllAndSetParent__);
          pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).BoxRangeVizPool;
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
            SerializedObjectPool<object>__DisableAllAndSetParent
                      (pSVar1,pUVar9,
                       (MethodInfo_BEA9E0 *)
                       Method_SerializedObjectPool<BoxRangeViz>_DisableAllAndSetParent__);
            pOVar3 = (__this->fields).BallVFXPool;
            uVar20 = index;
            goto joined_r0x000180709ec2;
          }
        }
      }
    }
    goto LAB_18070a02f;
  }
  if ((pSVar1 == (SerializedObjectPool_T__o *)0x0) ||
     (__this_05 = (RangeViz_o *)
                  FastPool<object>__get_Item__ICF3
                            ((FastPool_T__o *)pSVar1,uVar20,
                             (MethodInfo_AEC140 *)Method_SerializedObjectPool<RangeViz>_get_Item__),
     __this_05 == (RangeViz_o *)0x0)) goto LAB_18070a02f;
  RangeViz__Reset(__this_05,(MethodInfo *)0x0);
  __this_04 = (__this->fields).RangeVizPool;
  uVar20 = uVar20 + 1;
  if (__this_04 == (SerializedObjectPool_RangeViz__o *)0x0) goto LAB_18070a02f;
  goto LAB_180709db0;
joined_r0x000180709ec2:
  if (pOVar3 == (ObjectPool_BallVFXController__array *)0x0) goto LAB_18070a02f;
  if (*(int *)&pOVar3->max_length <= (int)uVar20) {
    pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).BabyVFXPool;
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
      SerializedObjectPool<object>__DisableAllAndSetParent
                (pSVar1,pUVar9,
                 (MethodInfo_BEA9E0 *)
                 Method_SerializedObjectPool<BallVFXController>_DisableAllAndSetParent__);
      pSVar1 = (SerializedObjectPool_T__o *)(__this->fields).NumberSpritePool;
      pUVar9 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableAllAndSetParent
                  (pSVar1,pUVar9,
                   (MethodInfo_BEA9E0 *)
                   Method_SerializedObjectPool<NumberSprite>_DisableAllAndSetParent__);
        pSVar4 = SceneMgr_TypeInfo->static_fields->I;
        if (pSVar4 != (SceneMgr_o *)0x0) {
          if ((pSVar4->fields).CurScene != 3) {
            return;
          }
          if (BattleSaveData_TypeInfo->static_fields->I == (BattleSaveData_o *)0x0) {
            return;
          }
          pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
          goto LAB_180709fb1;
        }
      }
    }
    goto LAB_18070a02f;
  }
  pOVar3 = (__this->fields).BallVFXPool;
  if (pOVar3 == (ObjectPool_BallVFXController__array *)0x0) goto LAB_18070a02f;
  if (*(uint *)&pOVar3->max_length <= uVar20) {
LAB_18070a029:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  if (*(longlong *)((longlong)pOVar3->m_Items + lVar22 + -0x20) != 0) {
    __this_00 = *(ObjectPool_T__o **)((longlong)pOVar3->m_Items + lVar22 + -0x20);
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    ObjectPool<object>__DisableAllAndSetParent
              (__this_00,pUVar9,
               (MethodInfo_AE9AD0 *)Method_ObjectPool<BallVFXController>_DisableAllAndSetParent__);
  }
  pOVar3 = (__this->fields).BallVFXPool;
  uVar20 = uVar20 + 1;
  lVar22 = lVar22 + 8;
  goto joined_r0x000180709ec2;
LAB_180709fb1:
  pSVar5 = (pBVar18->fields).Heroes;
  if (pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0) goto LAB_18070a02f;
  if ((pSVar5->fields)._size <= (int)index) {
    return;
  }
  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
  if (((pBVar18 == (BattleSaveData_o *)0x0) ||
      (pSVar5 = (pBVar18->fields).Heroes,
      pSVar5 == (System_Collections_Generic_List_HeroInst__o *)0x0)) ||
     (__this_06 = (HeroInst_o *)
                  System_Collections_Generic_List<long>__get_Item__ICF2
                            ((System_Collections_Generic_List_long__o *)pSVar5,index,
                             (MethodInfo_1370710 *)
                             Method_System_Collections_Generic_List<HeroInst>_get_Item__),
     __this_06 == (HeroInst_o *)0x0)) goto LAB_18070a02f;
  HeroInst__CleanUp(__this_06,(MethodInfo *)0x0);
  index = index + 1;
  pBVar18 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar18 == (BattleSaveData_o *)0x0) goto LAB_18070a02f;
  goto LAB_180709fb1;
  while( true ) {
    pSVar13 = (__this->fields).PlayerStatusEffIndPool;
    if (pSVar13 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
    if (*(uint *)&pSVar13->max_length <= uVar20) goto LAB_18070a029;
    pSVar1 = *(SerializedObjectPool_T__o **)((longlong)pSVar13->m_Items + lVar19 + -0x20);
    pUVar9 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pSVar1 == (SerializedObjectPool_T__o *)0x0) break;
    SerializedObjectPool<object>__DisableAllAndSetParent
              (pSVar1,pUVar9,
               (MethodInfo_BEA9E0 *)
               Method_SerializedObjectPool<PlayerStatusEffInd>_DisableAllAndSetParent__);
    pSVar13 = (__this->fields).PlayerStatusEffIndPool;
    uVar20 = uVar20 + 1;
    lVar19 = lVar19 + 8;
    if (pSVar13 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
LAB_1807098f2:
    if (*(int *)&pSVar13->max_length <= (int)uVar20) {
      pSVar14 = (__this->fields).TouchTrailPool;
      if (pSVar14 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
        lVar19 = 0x20;
        uVar20 = index;
        goto LAB_180709963;
      }
      break;
    }
  }
LAB_18070a02f:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== FXMgr :: private void OnSceneLoaded() { } | RVA 0x70A040 | VA 0x18070A040 | Ghidra 函数: FXMgr$$OnSceneLoaded ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__OnSceneLoaded(FXMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  TimeMgr_o *pTVar4;
  code *pcVar5;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  DelegateUtl_NoArgsEvent_o *pDVar7;
  uint uVar8;
  
  if (DAT_1834434cd == '\0') {
    FUN_1802b54c0(&Method_FXMgr_OnGameSpeedChanged__);
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834434cd = '\x01';
  }
  pTVar4 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar4 == (TimeMgr_o *)0x0) {
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  pDVar6 = (pTVar4->fields).OnGameSpeedChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_FXMgr_OnGameSpeedChanged__,
             (MethodInfo *)0x0);
  pDVar6 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    (pTVar4->fields).OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
    (pTVar4->fields).OnGameSpeedChanged = pDVar7;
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
    uVar8 = (uint)((ulonglong)&(pTVar4->fields).OnGameSpeedChanged >> 0xc);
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

/* ==================== FXMgr :: private void OnValidate() { } | RVA 0x70A160 | VA 0x18070A160 | Ghidra 函数: FXMgr$$OnValidate ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__OnValidate(FXMgr_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  SerializedObjectPool_BallAttachment__array *pSVar5;
  FastPool_DamageNumber__o *pFVar6;
  SerializedObjectPool_AlertSprite__o *pSVar7;
  SerializedObjectPool_RangeViz__o *pSVar8;
  SerializedObjectPool_EnemyLaserObj__o *pSVar9;
  SerializedObjectPool_BoxRangeViz__o *pSVar10;
  SerializedObjectPool_NumberSprite__o *pSVar11;
  code *pcVar12;
  SerializedObjectPool_PartSys__array *pSVar13;
  UnityEngine_Transform_o *pUVar14;
  SerializedObjectPool_LineFX__array *pSVar15;
  SerializedObjectPool_StatusEffInd__array *pSVar16;
  SerializedObjectPool_PlayerStatusEffInd__array *pSVar17;
  SerializedObjectPool_TouchableTrailObj__array *pSVar18;
  SerializedObjectPool_TrailVFX__array *pSVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  
  uVar21 = 0;
  uVar20 = 0;
  pSVar13 = (__this->fields).PartSysPool;
  if (pSVar13 != (SerializedObjectPool_PartSys__array *)0x0) {
    lVar23 = 0x20;
    lVar22 = 0x20;
    do {
      if (*(int *)&pSVar13->max_length <= (int)uVar20) {
        pSVar15 = (__this->fields).LineFXPool;
        uVar20 = 0;
        if (pSVar15 != (SerializedObjectPool_LineFX__array *)0x0) {
          lVar22 = 0x20;
          goto LAB_18070a204;
        }
        break;
      }
      pSVar13 = (__this->fields).PartSysPool;
      if (pSVar13 == (SerializedObjectPool_PartSys__array *)0x0) break;
      if (*(uint *)&pSVar13->max_length <= uVar20) goto LAB_18070a593;
      lVar4 = *(longlong *)((longlong)pSVar13->m_Items + lVar22 + -0x20);
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (lVar4 == 0) break;
      *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
      thunk_FUN_180331db0(lVar4 + 0x28);
      pSVar13 = (__this->fields).PartSysPool;
      uVar20 = uVar20 + 1;
      lVar22 = lVar22 + 8;
    } while (pSVar13 != (SerializedObjectPool_PartSys__array *)0x0);
  }
  goto LAB_18070a58d;
  while( true ) {
    pSVar15 = (__this->fields).LineFXPool;
    if (pSVar15 == (SerializedObjectPool_LineFX__array *)0x0) break;
    if (*(uint *)&pSVar15->max_length <= uVar20) goto LAB_18070a593;
    lVar4 = *(longlong *)((longlong)pSVar15->m_Items + lVar22 + -0x20);
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar15 = (__this->fields).LineFXPool;
    uVar20 = uVar20 + 1;
    lVar22 = lVar22 + 8;
    if (pSVar15 == (SerializedObjectPool_LineFX__array *)0x0) break;
LAB_18070a204:
    if (*(int *)&pSVar15->max_length <= (int)uVar20) {
      pSVar16 = (__this->fields).StatusEffIndPool;
      uVar20 = 0;
      if (pSVar16 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
        lVar22 = 0x20;
        goto LAB_18070a270;
      }
      break;
    }
  }
  goto LAB_18070a58d;
  while( true ) {
    pSVar16 = (__this->fields).StatusEffIndPool;
    if (pSVar16 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
    if (*(uint *)&pSVar16->max_length <= uVar20) goto LAB_18070a593;
    lVar4 = *(longlong *)((longlong)pSVar16->m_Items + lVar22 + -0x20);
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar16 = (__this->fields).StatusEffIndPool;
    uVar20 = uVar20 + 1;
    lVar22 = lVar22 + 8;
    if (pSVar16 == (SerializedObjectPool_StatusEffInd__array *)0x0) break;
LAB_18070a270:
    if (*(int *)&pSVar16->max_length <= (int)uVar20) {
      pSVar17 = (__this->fields).PlayerStatusEffIndPool;
      uVar20 = 0;
      if (pSVar17 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
        lVar22 = 0x20;
        goto LAB_18070a2e0;
      }
      break;
    }
  }
  goto LAB_18070a58d;
  while( true ) {
    pSVar17 = (__this->fields).PlayerStatusEffIndPool;
    if (pSVar17 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
    if (*(uint *)&pSVar17->max_length <= uVar20) goto LAB_18070a593;
    lVar4 = *(longlong *)((longlong)pSVar17->m_Items + lVar22 + -0x20);
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar17 = (__this->fields).PlayerStatusEffIndPool;
    uVar20 = uVar20 + 1;
    lVar22 = lVar22 + 8;
    if (pSVar17 == (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) break;
LAB_18070a2e0:
    if (*(int *)&pSVar17->max_length <= (int)uVar20) {
      pSVar18 = (__this->fields).TouchTrailPool;
      uVar20 = 0;
      if (pSVar18 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
        lVar22 = 0x20;
        goto LAB_18070a350;
      }
      break;
    }
  }
  goto LAB_18070a58d;
  while( true ) {
    pSVar18 = (__this->fields).TouchTrailPool;
    if (pSVar18 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
    if (*(uint *)&pSVar18->max_length <= uVar20) goto LAB_18070a593;
    lVar4 = *(longlong *)((longlong)pSVar18->m_Items + lVar22 + -0x20);
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar18 = (__this->fields).TouchTrailPool;
    uVar20 = uVar20 + 1;
    lVar22 = lVar22 + 8;
    if (pSVar18 == (SerializedObjectPool_TouchableTrailObj__array *)0x0) break;
LAB_18070a350:
    if (*(int *)&pSVar18->max_length <= (int)uVar20) {
      pSVar19 = (__this->fields).TrailVFXPool;
      uVar20 = 0;
      if (pSVar19 != (SerializedObjectPool_TrailVFX__array *)0x0) {
        lVar22 = 0x20;
        goto LAB_18070a3c2;
      }
      break;
    }
  }
  goto LAB_18070a58d;
joined_r0x00018070a423:
  if (pSVar5 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a58d;
  if (*(int *)&pSVar5->max_length <= (int)uVar21) {
    pFVar6 = (__this->fields).DamageNumberPool;
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pFVar6 != (FastPool_DamageNumber__o *)0x0) {
      (pFVar6->fields).OwnerXfm = pUVar14;
      thunk_FUN_180331db0(&(pFVar6->fields).OwnerXfm);
      pSVar7 = (__this->fields).AlertSpritePool;
      pUVar14 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pSVar7 != (SerializedObjectPool_AlertSprite__o *)0x0) {
        (pSVar7->fields).OwnerXfm = pUVar14;
        thunk_FUN_180331db0(&(pSVar7->fields).OwnerXfm);
        pSVar8 = (__this->fields).RangeVizPool;
        pUVar14 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pSVar8 != (SerializedObjectPool_RangeViz__o *)0x0) {
          (pSVar8->fields).OwnerXfm = pUVar14;
          thunk_FUN_180331db0(&(pSVar8->fields).OwnerXfm);
          pSVar9 = (__this->fields).EnemyLaserPool;
          pUVar14 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pSVar9 != (SerializedObjectPool_EnemyLaserObj__o *)0x0) {
            (pSVar9->fields).OwnerXfm = pUVar14;
            thunk_FUN_180331db0(&(pSVar9->fields).OwnerXfm);
            pSVar10 = (__this->fields).BoxRangeVizPool;
            pUVar14 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (pSVar10 != (SerializedObjectPool_BoxRangeViz__o *)0x0) {
              (pSVar10->fields).OwnerXfm = pUVar14;
              thunk_FUN_180331db0(&(pSVar10->fields).OwnerXfm);
              pSVar11 = (__this->fields).NumberSpritePool;
              pUVar14 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
              if (pSVar11 != (SerializedObjectPool_NumberSprite__o *)0x0) {
                (pSVar11->fields).OwnerXfm = pUVar14;
                if (_DAT_183459b48 != 0) {
                  uVar21 = (uint)((ulonglong)&(pSVar11->fields).OwnerXfm >> 0xc);
                  puVar1 = (ulonglong *)((ulonglong)((uVar21 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                  do {
                    uVar3 = *puVar1;
                    LOCK();
                    uVar2 = *puVar1;
                    if (uVar3 == uVar2) {
                      *puVar1 = uVar3 | 1L << (uVar21 & 0x3f);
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
    }
    goto LAB_18070a58d;
  }
  pSVar5 = (__this->fields).BallAttachmentPool;
  if (pSVar5 == (SerializedObjectPool_BallAttachment__array *)0x0) goto LAB_18070a58d;
  if (*(uint *)&pSVar5->max_length <= uVar21) {
LAB_18070a593:
    FUN_1802b5700();
    pcVar12 = (code *)swi(3);
    (*pcVar12)();
    return;
  }
  lVar22 = *(longlong *)((longlong)pSVar5->m_Items + lVar23 + -0x20);
  pUVar14 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (lVar22 == 0) goto LAB_18070a58d;
  *(UnityEngine_Transform_o **)(lVar22 + 0x28) = pUVar14;
  thunk_FUN_180331db0(lVar22 + 0x28);
  pSVar5 = (__this->fields).BallAttachmentPool;
  uVar21 = uVar21 + 1;
  lVar23 = lVar23 + 8;
  goto joined_r0x00018070a423;
  while( true ) {
    if (*(uint *)&pSVar19->max_length <= uVar20) goto LAB_18070a593;
    lVar4 = *(longlong *)((longlong)pSVar19->m_Items + lVar22 + -0x20);
    pUVar14 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (lVar4 == 0) break;
    *(UnityEngine_Transform_o **)(lVar4 + 0x28) = pUVar14;
    thunk_FUN_180331db0(lVar4 + 0x28);
    pSVar19 = (__this->fields).TrailVFXPool;
    uVar20 = uVar20 + 1;
    lVar22 = lVar22 + 8;
    if (pSVar19 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
LAB_18070a3c2:
    if (*(int *)&pSVar19->max_length <= (int)uVar20) {
      pSVar5 = (__this->fields).BallAttachmentPool;
      goto joined_r0x00018070a423;
    }
    pSVar19 = (__this->fields).TrailVFXPool;
    if (pSVar19 == (SerializedObjectPool_TrailVFX__array *)0x0) break;
  }
LAB_18070a58d:
  FUN_1802b5710();
  pcVar12 = (code *)swi(3);
  (*pcVar12)();
  return;
}

/* ==================== FXMgr :: public bool ShouldLimitPartSys(PartSysType t) { } | RVA 0x70B870 | VA 0x18070B870 | Ghidra 函数: FXMgr$$ShouldLimitPartSys ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FXMgr__ShouldLimitPartSys(FXMgr_o *__this,int32_t t,MethodInfo *method)

{
  return 9 < (__this->fields)._numPartSysInstantiatedThisFrame;
}

/* ==================== FXMgr :: public PartSys CreatePartSys(PartSysType t, Vector3 pos) { } | RVA 0x7080F0 | VA 0x1807080F0 | Ghidra 函数: FXMgr$$CreatePartSys ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PartSys_o *
FXMgr__CreatePartSys(FXMgr_o *__this,int32_t t,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  int32_t *piVar1;
  SerializedObjectPool_PartSys__array *pSVar2;
  SerializedObjectPool_T__o *pSVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  int32_t iVar6;
  PartSys_o *pPVar7;
  UnityEngine_Transform_o *__this_00;
  bool bVar8;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434ce == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
    DAT_1834434ce = '\x01';
  }
  pSVar2 = (__this->fields).PartSysPool;
  if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pPVar7 = (PartSys_o *)(*pcVar5)();
      return pPVar7;
    }
    pSVar3 = (SerializedObjectPool_T__o *)pSVar2->m_Items[t];
    if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
       (pIVar4 = (pSVar3->fields).Prefab, pIVar4 != (Il2CppObject *)0x0)) {
      if (*(char *)((longlong)&pIVar4[6].monitor + 1) == '\0') {
        pSVar3 = (SerializedObjectPool_T__o *)((__this->fields).PartSysPool)->m_Items[t];
        if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_180708256;
        pPVar7 = (PartSys_o *)
                 SerializedObjectPool<object>__Get
                           (pSVar3,(UnityEngine_Transform_o *)0x0,
                            (MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
        bVar8 = pPVar7 == (PartSys_o *)0x0;
      }
      else {
        iVar6 = FastPool<object>__get_Count__ICF9
                          ((FastPool_T__o *)pSVar3,
                           (MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
        if (iVar6 == 0) {
          pPVar7 = (PartSys_o *)
                   SerializedObjectPool<object>__Get
                             (pSVar3,(UnityEngine_Transform_o *)0x0,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
          bVar8 = pPVar7 == (PartSys_o *)0x0;
        }
        else {
          pPVar7 = (PartSys_o *)
                   FastPool<object>__get_Item__ICF3
                             ((FastPool_T__o *)pSVar3,0,
                              (MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
          bVar8 = pPVar7 == (PartSys_o *)0x0;
        }
      }
      if (!bVar8) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.z = (pos->fields).z;
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
          (*(pPVar7->klass->vtable)._7_Run.methodPtr)(pPVar7,(pPVar7->klass->vtable)._7_Run.method);
          piVar1 = &(__this->fields)._numPartSysInstantiatedThisFrame;
          *piVar1 = *piVar1 + 1;
          return pPVar7;
        }
      }
    }
  }
LAB_180708256:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pPVar7 = (PartSys_o *)(*pcVar5)();
  return pPVar7;
}

/* ==================== FXMgr :: public PartSys PreparePartSys(PartSysType t, Vector3 pos) { } | RVA 0x70A5A0 | VA 0x18070A5A0 | Ghidra 函数: FXMgr$$PreparePartSys ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PartSys_o *
FXMgr__PreparePartSys(FXMgr_o *__this,int32_t t,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  int32_t *piVar1;
  SerializedObjectPool_PartSys__array *pSVar2;
  SerializedObjectPool_T__o *pSVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  int32_t iVar6;
  PartSys_o *pPVar7;
  UnityEngine_Transform_o *__this_00;
  bool bVar8;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434cf == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
    DAT_1834434cf = '\x01';
  }
  pSVar2 = (__this->fields).PartSysPool;
  if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pPVar7 = (PartSys_o *)(*pcVar5)();
      return pPVar7;
    }
    pSVar3 = (SerializedObjectPool_T__o *)pSVar2->m_Items[t];
    if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
       (pIVar4 = (pSVar3->fields).Prefab, pIVar4 != (Il2CppObject *)0x0)) {
      if (*(char *)((longlong)&pIVar4[6].monitor + 1) == '\0') {
        pSVar3 = (SerializedObjectPool_T__o *)((__this->fields).PartSysPool)->m_Items[t];
        if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_18070a6ec;
        pPVar7 = (PartSys_o *)
                 SerializedObjectPool<object>__Get
                           (pSVar3,(UnityEngine_Transform_o *)0x0,
                            (MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
        bVar8 = pPVar7 == (PartSys_o *)0x0;
      }
      else {
        iVar6 = FastPool<object>__get_Count__ICF9
                          ((FastPool_T__o *)pSVar3,
                           (MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
        if (iVar6 == 0) {
          pPVar7 = (PartSys_o *)
                   SerializedObjectPool<object>__Get
                             (pSVar3,(UnityEngine_Transform_o *)0x0,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
          bVar8 = pPVar7 == (PartSys_o *)0x0;
        }
        else {
          pPVar7 = (PartSys_o *)
                   FastPool<object>__get_Item__ICF3
                             ((FastPool_T__o *)pSVar3,0,
                              (MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
          bVar8 = pPVar7 == (PartSys_o *)0x0;
        }
      }
      if (!bVar8) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.z = (pos->fields).z;
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
          piVar1 = &(__this->fields)._numPartSysInstantiatedThisFrame;
          *piVar1 = *piVar1 + 1;
          return pPVar7;
        }
      }
    }
  }
LAB_18070a6ec:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pPVar7 = (PartSys_o *)(*pcVar5)();
  return pPVar7;
}

/* ==================== FXMgr :: public PartSys CreatePartSys(PartSysType t, Vector3 pos, Vector2 aimDir) { } | RVA 0x707F10 | VA 0x180707F10 | Ghidra 函数: FXMgr$$CreatePartSys ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PartSys_o *
FXMgr__CreatePartSys
          (FXMgr_o *__this,int32_t t,UnityEngine_Vector3_o *pos,UnityEngine_Vector2_o aimDir,
          MethodInfo *method)

{
  int32_t *piVar1;
  SerializedObjectPool_PartSys__array *pSVar2;
  SerializedObjectPool_T__o *pSVar3;
  Il2CppObject *pIVar4;
  code *pcVar5;
  int32_t iVar6;
  PartSys_o *pPVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834434d0 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
    DAT_1834434d0 = '\x01';
  }
  if (9 < (__this->fields)._numPartSysInstantiatedThisFrame) {
    return (PartSys_o *)0x0;
  }
  pSVar2 = (__this->fields).PartSysPool;
  if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      pPVar7 = (PartSys_o *)(*pcVar5)();
      return pPVar7;
    }
    pSVar3 = (SerializedObjectPool_T__o *)pSVar2->m_Items[t];
    if ((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
       (pIVar4 = (pSVar3->fields).Prefab, pIVar4 != (Il2CppObject *)0x0)) {
      if (*(char *)((longlong)&pIVar4[6].monitor + 1) == '\0') {
        pSVar3 = (SerializedObjectPool_T__o *)((__this->fields).PartSysPool)->m_Items[t];
        if (((pSVar3 != (SerializedObjectPool_T__o *)0x0) &&
            (pPVar7 = (PartSys_o *)
                      SerializedObjectPool<object>__Get
                                (pSVar3,(UnityEngine_Transform_o *)0x0,
                                 (MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__),
            pPVar7 != (PartSys_o *)0x0)) &&
           (pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
           pUVar8 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_28[0].fields.z = (pos->fields).z;
          aUStack_28[0].fields.x = (pos->fields).x;
          aUStack_28[0].fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(pUVar8,aUStack_28,(MethodInfo *)0x0);
          (*(pPVar7->klass->vtable)._8_Run.methodPtr)
                    (pPVar7,aimDir.fields,(pPVar7->klass->vtable)._8_Run.method);
LAB_18070802f:
          piVar1 = &(__this->fields)._numPartSysInstantiatedThisFrame;
          *piVar1 = *piVar1 + 1;
          return pPVar7;
        }
      }
      else {
        iVar6 = FastPool<object>__get_Count__ICF9
                          ((FastPool_T__o *)pSVar3,
                           (MethodInfo_AEC120 *)Method_SerializedObjectPool<PartSys>_get_Count__);
        if (iVar6 == 0) {
          pPVar7 = (PartSys_o *)
                   SerializedObjectPool<object>__Get
                             (pSVar3,(UnityEngine_Transform_o *)0x0,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<PartSys>_Get__);
        }
        else {
          pPVar7 = (PartSys_o *)
                   FastPool<object>__get_Item__ICF3
                             ((FastPool_T__o *)pSVar3,0,
                              (MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__);
        }
        if ((pPVar7 != (PartSys_o *)0x0) &&
           (pUVar8 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0),
           pUVar8 != (UnityEngine_Transform_o *)0x0)) {
          aUStack_28[0].fields.z = (pos->fields).z;
          aUStack_28[0].fields.x = (pos->fields).x;
          aUStack_28[0].fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(pUVar8,aUStack_28,(MethodInfo *)0x0);
          (*(pPVar7->klass->vtable)._7_Run.methodPtr)(pPVar7,(pPVar7->klass->vtable)._7_Run.method);
          goto LAB_18070802f;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pPVar7 = (PartSys_o *)(*pcVar5)();
  return pPVar7;
}

/* ==================== FXMgr :: public PartSys CreateImpactPart(Vector3 pos, Vector2 aimDir) { } | RVA 0x7075F0 | VA 0x1807075F0 | Ghidra 函数: FXMgr$$CreateImpactPart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PartSys_o *
FXMgr__CreateImpactPart
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Vector2_o aimDir,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  PartSys_o *pPVar3;
  UnityEngine_Transform_o *__this_00;
  float fVar4;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834434d1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434d1 = '\x01';
  }
  if (9 < (__this->fields)._numPartSysInstantiatedThisFrame) {
    return (PartSys_o *)0x0;
  }
  aUStack_28[0].fields.x = (pos->fields).x;
  aUStack_28[0].fields.y = (pos->fields).y;
  aUStack_28[0].fields.z = (pos->fields).z;
  pPVar3 = FXMgr__CreatePartSys(__this,0,aUStack_28,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pPVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    return pPVar3;
  }
  if (DAT_183441d84 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d84 = '\x01';
  }
  fVar4 = UnityEngine_Vector2__SignedAngle
                    (aimDir,(UnityEngine_Vector2_o)
                            (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).fields,
                     (MethodInfo *)0x0);
  if ((pPVar3 != (PartSys_o *)0x0) &&
     (__this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pPVar3,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_Transform_o *)0x0)) {
    aUStack_28[0].fields.x = 0.0;
    aUStack_28[0].fields.y = 0.0;
    aUStack_28[0].fields.z = (float)((uint)fVar4 ^ 0x80000000) - 30.0;
    UnityEngine_Transform__set_eulerAngles(__this_00,aUStack_28,(MethodInfo *)0x0);
    return pPVar3;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pPVar3 = (PartSys_o *)(*pcVar1)();
  return pPVar3;
}

/* ==================== FXMgr :: public PartSys AttachPartSys(PartSysType t, Transform xfm) { } | RVA 0x705CD0 | VA 0x180705CD0 | Ghidra 函数: FXMgr$$AttachPartSys ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PartSys_o *
FXMgr__AttachPartSys(FXMgr_o *__this,int32_t t,UnityEngine_Transform_o *xfm,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  PartSys_o *pPVar5;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (xfm != (UnityEngine_Transform_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)xfm,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(&UStack_18,pUVar3,(MethodInfo *)0x0);
      UStack_28.fields.x = (pUVar4->fields).x;
      UStack_28.fields.y = (pUVar4->fields).y;
      UStack_28.fields.z = (pUVar4->fields).z;
      pPVar5 = FXMgr__CreatePartSys(__this,t,&UStack_28,(MethodInfo *)0x0);
      if (pPVar5 != (PartSys_o *)0x0) {
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetParent__ICF2(pUVar3,xfm,(MethodInfo *)0x0);
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pPVar5,(MethodInfo *)0x0);
          if (DAT_183441c9d == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441c9d = '\x01';
          }
          pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            UStack_28.fields.x = (pUVar1->oneVector).fields.x;
            UStack_28.fields.y = (pUVar1->oneVector).fields.y;
            UStack_28.fields.z = (pUVar1->oneVector).fields.z;
            UnityEngine_Transform__set_localScale(pUVar3,&UStack_28,(MethodInfo *)0x0);
            return pPVar5;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar5 = (PartSys_o *)(*pcVar2)();
  return pPVar5;
}

/* ==================== FXMgr :: public void RemovePartSys(PartSys ps) { } | RVA 0x70AD70 | VA 0x18070AD70 | Ghidra 函数: FXMgr$$RemovePartSys ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemovePartSys(FXMgr_o *__this,PartSys_o *ps,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_PartSys__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434d2 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_DisableObj__);
    DAT_1834434d2 = '\x01';
  }
  if (ps != (PartSys_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)ps,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).PartSysPool;
      if (pSVar2 != (SerializedObjectPool_PartSys__array *)0x0) {
        uVar1 = (ps->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ps,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<PartSys>_DisableObj__);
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

/* ==================== FXMgr :: public TouchableTrailObj AttachTouchTrail(TouchableTrailType t, BallObj b) { } | RVA 0x7064A0 | VA 0x1807064A0 | Ghidra 函数: FXMgr$$AttachTouchTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TouchableTrailObj_o *
FXMgr__AttachTouchTrail(FXMgr_o *__this,int32_t t,BallObj_o *b,MethodInfo *method)

{
  SerializedObjectPool_TouchableTrailObj__array *pSVar1;
  code *pcVar2;
  TouchableTrailObj_o *pTVar3;
  
  if (DAT_1834434d3 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_Get__);
    DAT_1834434d3 = '\x01';
  }
  pSVar1 = (__this->fields).TouchTrailPool;
  if (pSVar1 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pTVar3 = (TouchableTrailObj_o *)(*pcVar2)();
      return pTVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pTVar3 = (TouchableTrailObj_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<TouchableTrailObj>_Get__)
      ;
      if (pTVar3 != (TouchableTrailObj_o *)0x0) {
        TouchableTrailObj__Init(pTVar3,b,(MethodInfo *)0x0);
        return pTVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pTVar3 = (TouchableTrailObj_o *)(*pcVar2)();
  return pTVar3;
}

/* ==================== FXMgr :: public void RemoveTouchTrail(TouchableTrailObj t) { } | RVA 0x70B170 | VA 0x18070B170 | Ghidra 函数: FXMgr$$RemoveTouchTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveTouchTrail(FXMgr_o *__this,TouchableTrailObj_o *t,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_TouchableTrailObj__array *pSVar2;
  code *pcVar3;
  
  if (DAT_1834434d4 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<TouchableTrailObj>_DisableObj__);
    DAT_1834434d4 = '\x01';
  }
  if (t != (TouchableTrailObj_o *)0x0) {
    TouchableTrailObj__OnAboutToRemove(t,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).TouchTrailPool;
    if (pSVar2 != (SerializedObjectPool_TouchableTrailObj__array *)0x0) {
      uVar1 = (t->fields).Type;
      if (*(uint *)&pSVar2->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
          (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)t,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<TouchableTrailObj>_DisableObj__)
        ;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FXMgr :: public LineFX CreateLineFX(LineFXType type, DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness = 0) { } | RVA 0x707740 | VA 0x180707740 | Ghidra 函数: FXMgr$$CreateLineFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LineFX_o *
FXMgr__CreateLineFX(FXMgr_o *__this,int32_t type,int32_t dt,UnityEngine_Vector3_o *startPos,
                   UnityEngine_Vector3_o *endPos,bool isBaby,float thickness,MethodInfo *method)

{
  SerializedObjectPool_LineFX__array *pSVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  LineFX_o *pLVar6;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_28;
  undefined8 uStack_18;
  float fStack_10;
  
  if (DAT_1834434d5 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_get_Count__);
    DAT_1834434d5 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if ((bVar4) && (type != 9)) {
    return (LineFX_o *)0x0;
  }
  pSVar1 = (__this->fields).LineFXPool;
  if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)type) {
LAB_180707927:
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pLVar6 = (LineFX_o *)(*pcVar3)();
      return pLVar6;
    }
    if (pSVar1->m_Items[type] != (SerializedObjectPool_LineFX__o *)0x0) {
      iVar5 = FastPool<object>__get_Count__ICF9
                        ((FastPool_T__o *)pSVar1->m_Items[type],
                         (MethodInfo_AEC120 *)Method_SerializedObjectPool<LineFX>_get_Count__);
      if (0x19 < iVar5) {
        return (LineFX_o *)0x0;
      }
      pSVar1 = (__this->fields).LineFXPool;
      if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
        if (*(uint *)&pSVar1->max_length <= (uint)type) goto LAB_180707927;
        if (((SerializedObjectPool_T__o *)pSVar1->m_Items[type] != (SerializedObjectPool_T__o *)0x0)
           && (pLVar6 = (LineFX_o *)
                        SerializedObjectPool<object>__Get
                                  ((SerializedObjectPool_T__o *)pSVar1->m_Items[type],
                                   (UnityEngine_Transform_o *)0x0,
                                   (MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__),
              pLVar6 != (LineFX_o *)0x0)) {
          __this_00 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pLVar6,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (__this_00 != (UnityEngine_Transform_o *)0x0) {
            UStack_28.fields.x = (pUVar2->zeroVector).fields.x;
            UStack_28.fields.y = (pUVar2->zeroVector).fields.y;
            UStack_28.fields.z = (pUVar2->zeroVector).fields.z;
            UnityEngine_Transform__set_position(__this_00,&UStack_28,(MethodInfo *)0x0);
            UStack_28.fields.x = (endPos->fields).x;
            UStack_28.fields.y = (endPos->fields).y;
            UStack_28.fields.z = (endPos->fields).z;
            fStack_10 = (startPos->fields).z;
            uStack_18._0_4_ = (startPos->fields).x;
            uStack_18._4_4_ = (startPos->fields).y;
            (*(pLVar6->klass->vtable)._4_Run.methodPtr)
                      (pLVar6,dt,&uStack_18,&UStack_28,isBaby,thickness,
                       (pLVar6->klass->vtable)._4_Run.method);
            return pLVar6;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pLVar6 = (LineFX_o *)(*pcVar3)();
  return pLVar6;
}

/* ==================== FXMgr :: public LineFX CreateLineFX(LineFXType type, DamageType dt, Vector3 pos, float range) { } | RVA 0x707930 | VA 0x180707930 | Ghidra 函数: FXMgr$$CreateLineFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LineFX_o *
FXMgr__CreateLineFX(FXMgr_o *__this,int32_t type,int32_t dt,UnityEngine_Vector3_o *pos,float range,
                   MethodInfo *method)

{
  SerializedObjectPool_LineFX__array *pSVar1;
  code *pcVar2;
  bool bVar3;
  int32_t iVar4;
  LineFX_o *pLVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434d6 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_get_Count__);
    DAT_1834434d6 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if ((bVar3) && (type != 9)) {
    return (LineFX_o *)0x0;
  }
  pSVar1 = (__this->fields).LineFXPool;
  if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)type) {
LAB_180707abc:
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pLVar5 = (LineFX_o *)(*pcVar2)();
      return pLVar5;
    }
    if (pSVar1->m_Items[type] != (SerializedObjectPool_LineFX__o *)0x0) {
      iVar4 = FastPool<object>__get_Count__ICF9
                        ((FastPool_T__o *)pSVar1->m_Items[type],
                         (MethodInfo_AEC120 *)Method_SerializedObjectPool<LineFX>_get_Count__);
      if (0x19 < iVar4) {
        return (LineFX_o *)0x0;
      }
      pSVar1 = (__this->fields).LineFXPool;
      if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
        if (*(uint *)&pSVar1->max_length <= (uint)type) goto LAB_180707abc;
        if ((((SerializedObjectPool_T__o *)pSVar1->m_Items[type] != (SerializedObjectPool_T__o *)0x0
             ) && (pLVar5 = (LineFX_o *)
                            SerializedObjectPool<object>__Get
                                      ((SerializedObjectPool_T__o *)pSVar1->m_Items[type],
                                       (UnityEngine_Transform_o *)0x0,
                                       (MethodInfo_BEB120 *)
                                       Method_SerializedObjectPool<LineFX>_Get__),
                  pLVar5 != (LineFX_o *)0x0)) &&
           (__this_00 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pLVar5,(MethodInfo *)0x0),
           __this_00 != (UnityEngine_Transform_o *)0x0)) {
          UStack_18.fields.z = -0.25;
          UStack_18.fields.x = 0.0;
          UStack_18.fields.y = 0.0;
          UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
          UStack_18.fields.z = (pos->fields).z;
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          (*(pLVar5->klass->vtable)._5_Run.methodPtr)
                    (pLVar5,dt,&UStack_18,range,(pLVar5->klass->vtable)._5_Run.method);
          return pLVar5;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pLVar5 = (LineFX_o *)(*pcVar2)();
  return pLVar5;
}

/* ==================== FXMgr :: public LineFX CreateLineFX(LineFXType type, EnemyLaserObj l) { } | RVA 0x707AD0 | VA 0x180707AD0 | Ghidra 函数: FXMgr$$CreateLineFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LineFX_o * FXMgr__CreateLineFX(FXMgr_o *__this,int32_t type,EnemyLaserObj_o *l,MethodInfo *method)

{
  SerializedObjectPool_LineFX__array *pSVar1;
  code *pcVar2;
  bool bVar3;
  LineFX_o *pLVar4;
  
  if (DAT_1834434d7 == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_Get__);
    DAT_1834434d7 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if ((bVar3) && (type != 9)) {
    return (LineFX_o *)0x0;
  }
  pSVar1 = (__this->fields).LineFXPool;
  if (pSVar1 != (SerializedObjectPool_LineFX__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)type) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pLVar4 = (LineFX_o *)(*pcVar2)();
      return pLVar4;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[type] != (SerializedObjectPool_T__o *)0x0) {
      pLVar4 = (LineFX_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[type],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<LineFX>_Get__);
      if (pLVar4 != (LineFX_o *)0x0) {
        (*((Il2CppClass *)pLVar4->klass)->vtable[8].methodPtr)
                  (pLVar4,l,((Il2CppClass *)pLVar4->klass)->vtable[8].method);
        return pLVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pLVar4 = (LineFX_o *)(*pcVar2)();
  return pLVar4;
}

/* ==================== FXMgr :: public void RemoveLineFX(LineFX fx) { } | RVA 0x70AC90 | VA 0x18070AC90 | Ghidra 函数: FXMgr$$RemoveLineFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveLineFX(FXMgr_o *__this,LineFX_o *fx,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_LineFX__array *pSVar2;
  code *pcVar3;
  
  if (DAT_1834434d8 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
    DAT_1834434d8 = '\x01';
  }
  if ((fx != (LineFX_o *)0x0) &&
     (pSVar2 = (__this->fields).LineFXPool, pSVar2 != (SerializedObjectPool_LineFX__array *)0x0)) {
    uVar1 = (fx->fields).Type;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0
       ) {
      SerializedObjectPool<object>__DisableObj
                ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)fx,
                 (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FXMgr :: public StatusEffInd AttachStatusEffInd(StatusEffect ef, GridPieceObj p) { } | RVA 0x705DE0 | VA 0x180705DE0 | Ghidra 函数: FXMgr$$AttachStatusEffInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

StatusEffInd_o *
FXMgr__AttachStatusEffInd(FXMgr_o *__this,StatusEffect_o *ef,GridPieceObj_o *p,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  int32_t iVar4;
  SerializedObjectPool_StatusEffInd__array *pSVar5;
  GridSpriteObj_o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  EnemyMeshController_o *x;
  code *pcVar8;
  bool bVar9;
  StatusEffInd_o *pSVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Transform_o *pUVar12;
  undefined8 *puVar13;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Vector3_o *pUVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Quaternion_o aUStack_68 [6];
  
  if (DAT_1834434d9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_Get__);
    DAT_1834434d9 = '\x01';
  }
  if ((ef == (StatusEffect_o *)0x0) ||
     (pSVar5 = (__this->fields).StatusEffIndPool,
     pSVar5 == (SerializedObjectPool_StatusEffInd__array *)0x0)) goto LAB_18070643c;
  uVar3 = (ef->fields).Type;
  if (*(uint *)&pSVar5->max_length <= uVar3) {
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    pSVar10 = (StatusEffInd_o *)(*pcVar8)();
    return pSVar10;
  }
  if (((((SerializedObjectPool_T__o *)pSVar5->m_Items[(int)uVar3] ==
         (SerializedObjectPool_T__o *)0x0) ||
       (pSVar10 = (StatusEffInd_o *)
                  SerializedObjectPool<object>__Get
                            ((SerializedObjectPool_T__o *)pSVar5->m_Items[(int)uVar3],
                             (UnityEngine_Transform_o *)0x0,
                             (MethodInfo_BEB120 *)Method_SerializedObjectPool<StatusEffInd>_Get__),
       pSVar10 == (StatusEffInd_o *)0x0)) ||
      (pUVar11 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0),
      p == (GridPieceObj_o *)0x0)) ||
     ((__this_00 = (p->fields).SpriteObj, __this_00 == (GridSpriteObj_o *)0x0 ||
      (pUVar12 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
      pUVar11 == (UnityEngine_Transform_o *)0x0)))) goto LAB_18070643c;
  UnityEngine_Transform__SetParent__ICF2(pUVar11,pUVar12,(MethodInfo *)0x0);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
  if (DAT_183441ca0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
    DAT_183441ca0 = '\x01';
  }
  pUVar6 = UnityEngine_Quaternion_TypeInfo->static_fields;
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
  aUStack_68[0].fields.x = (pUVar6->identityQuaternion).fields.x;
  aUStack_68[0].fields.y = (pUVar6->identityQuaternion).fields.y;
  aUStack_68[0].fields.z = (pUVar6->identityQuaternion).fields.z;
  aUStack_68[0].fields.w = (pUVar6->identityQuaternion).fields.w;
  UnityEngine_Transform__set_localRotation(pUVar11,aUStack_68,(MethodInfo *)0x0);
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
  UStack_88.fields.x = (pUVar7->oneVector).fields.x;
  UStack_88.fields.y = (pUVar7->oneVector).fields.y;
  UStack_88.fields.z = (pUVar7->oneVector).fields.z;
  UnityEngine_Transform__set_localScale(pUVar11,&UStack_88,(MethodInfo *)0x0);
  if (((ef->fields).Type == 7) || ((ef->fields).Type == 0x11)) {
    pUVar11 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
    uVar2._0_4_ = (pUVar7->zeroVector).fields.x;
    uVar2._4_4_ = (pUVar7->zeroVector).fields.y;
    fVar17 = (float)uVar2;
    fVar18 = (float)((ulonglong)uVar2 >> 0x20);
    fVar20 = (pUVar7->zeroVector).fields.z;
    goto LAB_1807063c9;
  }
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
  UStack_78.fields.x = (pUVar7->zeroVector).fields.x;
  UStack_78.fields.y = (pUVar7->zeroVector).fields.y;
  fVar17 = (float)UStack_78.fields._0_8_;
  fVar18 = SUB84(UStack_78.fields._0_8_,4);
  fVar20 = (pUVar7->zeroVector).fields.z;
  puVar13 = (undefined8 *)(*(p->klass->vtable)._70_GetLocalCenterPos.methodPtr)(&UStack_78,p);
  UStack_88.fields._0_8_ = *puVar13;
  fVar15 = (float)(*(p->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)(p);
  x = (p->fields).MeshController;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar9 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar9) {
    iVar4 = (ef->fields).Type;
    switch(iVar4) {
    case 0:
    case 1:
    case 0xd:
code_r0x0001807061b4:
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      __this_01 = UnityEngine_Camera__get_main((MethodInfo *)0x0);
      if (((__this_01 == (UnityEngine_Camera_o *)0x0) ||
          (pUVar12 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
          pUVar12 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar14 = UnityEngine_Transform__get_localEulerAngles
                              ((UnityEngine_Vector3_o *)aUStack_68,pUVar12,(MethodInfo *)0x0),
         pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070643c;
      UStack_78.fields.x = (pUVar14->fields).x;
      UStack_78.fields.y = (pUVar14->fields).y;
      UStack_78.fields.z = (pUVar14->fields).z;
      UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78,(MethodInfo *)0x0);
      break;
    case 2:
    case 6:
code_r0x00018070621f:
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
      UStack_78.fields.x = -90.0;
      UStack_78.fields.y = 0.0;
      UStack_78.fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78,(MethodInfo *)0x0);
      break;
    case 3:
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
      UStack_78.fields.x = -90.0;
      UStack_78.fields.y = 0.0;
      UStack_78.fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78,(MethodInfo *)0x0);
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_78.fields.x = (pUVar7->oneVector).fields.x;
      UStack_78.fields.y = (pUVar7->oneVector).fields.y;
      fVar16 = (float)UStack_78.fields._0_8_;
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
      UStack_78.fields.y = SUB84(UStack_78.fields._0_8_,4) * 0.1;
      UStack_78.fields.x = fVar16 * 0.1;
      UStack_78.fields.z = (pUVar7->oneVector).fields.z * 0.1;
      UnityEngine_Transform__set_localScale(pUVar11,&UStack_78,(MethodInfo *)0x0);
      break;
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 0xb:
    case 0xc:
      break;
    case 10:
code_r0x00018070626b:
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
      UStack_78.fields.x = -90.0;
      UStack_78.fields.y = 0.0;
      UStack_78.fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78,(MethodInfo *)0x0);
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      uVar1._0_4_ = (pUVar7->oneVector).fields.x;
      uVar1._4_4_ = (pUVar7->oneVector).fields.y;
      uVar19._0_4_ = (float)uVar1 * 0.5;
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
      uVar19._4_4_ = (pUVar7->oneVector).fields.y * 0.5;
      UStack_78.fields._0_8_ = uVar19;
      UStack_78.fields.z = (pUVar7->oneVector).fields.z * 0.5;
      UnityEngine_Transform__set_localScale(pUVar11,&UStack_78,(MethodInfo *)0x0);
      fVar15 = (float)(*(p->klass->vtable)._44_GetCharLocalTopZ.methodPtr)(p);
      fVar15 = fVar15 - 0.5;
      break;
    case 0xe:
      pUVar11 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
      if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18070643c;
      UStack_78.fields.x = -90.0;
      UStack_78.fields.y = 0.0;
      UStack_78.fields.z = 0.0;
      UnityEngine_Transform__set_localEulerAngles(pUVar11,&UStack_78,(MethodInfo *)0x0);
      fVar20 = -0.25;
      fVar17 = 0.0;
      fVar18 = -0.25;
      break;
    default:
      switch(iVar4) {
      case 0x13:
        goto code_r0x0001807061b4;
      case 0x14:
        goto code_r0x00018070621f;
      case 0x16:
        fVar20 = fVar20 - 0.5;
        break;
      case 0x18:
        goto code_r0x00018070626b;
      }
    }
  }
  pUVar11 = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)pSVar10,(MethodInfo *)0x0);
  fVar17 = UStack_88.fields.x + fVar17;
  fVar18 = UStack_88.fields.y + fVar18;
  fVar20 = fVar20 + fVar15;
  if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
LAB_1807063c9:
    UStack_78.fields.z = fVar20;
    UStack_78.fields.y = fVar18;
    UStack_78.fields.x = fVar17;
    UnityEngine_Transform__set_localPosition(pUVar11,&UStack_78,(MethodInfo *)0x0);
    (*(pSVar10->klass->vtable)._4_Init.methodPtr)
              (pSVar10,p,ef,(pSVar10->klass->vtable)._4_Init.method);
    return pSVar10;
  }
LAB_18070643c:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  pSVar10 = (StatusEffInd_o *)(*pcVar8)();
  return pSVar10;
}

/* ==================== FXMgr :: public void RemoveStatusEffInd(StatusEffInd ind) { } | RVA 0x70B0B0 | VA 0x18070B0B0 | Ghidra 函数: FXMgr$$RemoveStatusEffInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveStatusEffInd(FXMgr_o *__this,StatusEffInd_o *ind,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_StatusEffInd__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434da == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_DisableObj__);
    DAT_1834434da = '\x01';
  }
  if (ind != (StatusEffInd_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
      (*(ind->klass->vtable)._5_OnAboutToRemove.methodPtr)
                (ind,(ind->klass->vtable)._5_OnAboutToRemove.method);
      pSVar2 = (__this->fields).StatusEffIndPool;
      if (pSVar2 != (SerializedObjectPool_StatusEffInd__array *)0x0) {
        uVar1 = (ind->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ind,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<StatusEffInd>_DisableObj__);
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

/* ==================== FXMgr :: public PlayerStatusEffInd CreateStatusEffInd(PlayerStatusEffect ef, PlayerCharController pc) { } | RVA 0x7088F0 | VA 0x1807088F0 | Ghidra 函数: FXMgr$$CreateStatusEffInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PlayerStatusEffInd_o *
FXMgr__CreateStatusEffInd
          (FXMgr_o *__this,PlayerStatusEffect_o *ef,PlayerCharController_o *pc,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_PlayerStatusEffInd__array *pSVar2;
  SerializedObjectPool_PlayerStatusEffInd__o *pSVar3;
  UnityEngine_Quaternion_StaticFields *pUVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  code *pcVar6;
  bool bVar7;
  PlayerStatusEffInd_o *pPVar8;
  UnityEngine_Transform_o *pUVar9;
  UnityEngine_Transform_o *p;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_1834434db == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<PlayerStatusEffInd>_Get__);
    DAT_1834434db = '\x01';
  }
  if ((ef != (PlayerStatusEffect_o *)0x0) &&
     (pSVar2 = (__this->fields).PlayerStatusEffIndPool,
     pSVar2 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0)) {
    if (*(int *)&pSVar2->max_length <= (ef->fields).Type) {
      return (PlayerStatusEffInd_o *)0x0;
    }
    pSVar2 = (__this->fields).PlayerStatusEffIndPool;
    uVar1 = (ef->fields).Type;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
LAB_180708b72:
      FUN_1802b5700();
      pcVar6 = (code *)swi(3);
      pPVar8 = (PlayerStatusEffInd_o *)(*pcVar6)();
      return pPVar8;
    }
    pSVar3 = pSVar2->m_Items[(int)uVar1];
    if (pSVar3 != (SerializedObjectPool_PlayerStatusEffInd__o *)0x0) {
      pPVar8 = (pSVar3->fields).Prefab;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar7 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pPVar8,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar7) {
        return (PlayerStatusEffInd_o *)0x0;
      }
      pSVar2 = (__this->fields).PlayerStatusEffIndPool;
      if (pSVar2 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
        uVar1 = (ef->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) goto LAB_180708b72;
        if (((((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
               (SerializedObjectPool_T__o *)0x0) &&
             (pPVar8 = (PlayerStatusEffInd_o *)
                       SerializedObjectPool<object>__Get
                                 ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],
                                  (UnityEngine_Transform_o *)0x0,
                                  (MethodInfo_BEB120 *)
                                  Method_SerializedObjectPool<PlayerStatusEffInd>_Get__),
             pPVar8 != (PlayerStatusEffInd_o *)0x0)) &&
            (pUVar9 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
            pc != (PlayerCharController_o *)0x0)) &&
           (p = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pc,(MethodInfo *)0x0),
           pUVar9 != (UnityEngine_Transform_o *)0x0)) {
          UnityEngine_Transform__SetParent__ICF2(pUVar9,p,(MethodInfo *)0x0);
          pUVar9 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
          if (DAT_183441ca0 == '\0') {
            FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
            DAT_183441ca0 = '\x01';
          }
          pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
          if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.x = (pUVar4->identityQuaternion).fields.x;
            UStack_18.fields.y = (pUVar4->identityQuaternion).fields.y;
            UStack_18.fields.z = (pUVar4->identityQuaternion).fields.z;
            UStack_18.fields.w = (pUVar4->identityQuaternion).fields.w;
            UnityEngine_Transform__set_localRotation(pUVar9,&UStack_18,(MethodInfo *)0x0);
            pUVar9 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.x = (pUVar5->oneVector).fields.x;
              UStack_18.fields.y = (pUVar5->oneVector).fields.y;
              UStack_18.fields.z = (pUVar5->oneVector).fields.z;
              UnityEngine_Transform__set_localScale
                        (pUVar9,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
              pUVar9 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0);
              if (DAT_183441b81 == '\0') {
                FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                DAT_183441b81 = '\x01';
              }
              pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
              if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                UStack_18.fields.x = (pUVar5->zeroVector).fields.x;
                UStack_18.fields.y = (pUVar5->zeroVector).fields.y;
                UStack_18.fields.z = (pUVar5->zeroVector).fields.z;
                UnityEngine_Transform__set_localPosition
                          (pUVar9,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
                (*(pPVar8->klass->vtable)._4_Init.methodPtr)
                          (pPVar8,ef,pc,(pPVar8->klass->vtable)._4_Init.method);
                return pPVar8;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  pPVar8 = (PlayerStatusEffInd_o *)(*pcVar6)();
  return pPVar8;
}

/* ==================== FXMgr :: public void RemoveStatusEffInd(PlayerStatusEffInd ind) { } | RVA 0x70B000 | VA 0x18070B000 | Ghidra 函数: FXMgr$$RemoveStatusEffInd ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveStatusEffInd(FXMgr_o *__this,PlayerStatusEffInd_o *ind,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_PlayerStatusEffInd__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434dc == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<PlayerStatusEffInd>_DisableObj__);
    DAT_1834434dc = '\x01';
  }
  if (ind != (PlayerStatusEffInd_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).PlayerStatusEffIndPool;
      if (pSVar2 != (SerializedObjectPool_PlayerStatusEffInd__array *)0x0) {
        uVar1 = (ind->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)ind,
                     (MethodInfo_BEB0C0 *)
                     Method_SerializedObjectPool<PlayerStatusEffInd>_DisableObj__);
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

/* ==================== FXMgr :: public NumberSprite CreateCritNumber(Vector3 pos, DamageType dt, int num) { } | RVA 0x707290 | VA 0x180707290 | Ghidra 函数: FXMgr$$CreateCritNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o *
FXMgr__CreateCritNumber
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,int32_t dt,int32_t num,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  bool bVar2;
  NumberSprite_o *pNVar3;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434dd == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_Get__);
    DAT_1834434dd = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers == false) {
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).NumberSpritePool;
      if ((__this_00 != (SerializedObjectPool_T__o *)0x0) &&
         (pNVar3 = (NumberSprite_o *)
                   SerializedObjectPool<object>__Get
                             (__this_00,(UnityEngine_Transform_o *)0x0,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<NumberSprite>_Get__),
         pNVar3 != (NumberSprite_o *)0x0)) {
        UStack_18.fields.z = (pos->fields).z;
        UStack_18.fields.x = (pos->fields).x;
        UStack_18.fields.y = (pos->fields).y;
        NumberSprite__RunCrit(pNVar3,&UStack_18,dt,num,(MethodInfo *)0x0);
        return pNVar3;
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pNVar3 = (NumberSprite_o *)(*pcVar1)();
      return pNVar3;
    }
  }
  return (NumberSprite_o *)0x0;
}

/* ==================== FXMgr :: private NumberSprite GetDamageNumber() { } | RVA 0x708E40 | VA 0x180708E40 | Ghidra 函数: FXMgr$$GetDamageNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o * FXMgr__GetDamageNumber(FXMgr_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar2;
  bool bVar3;
  UnityEngine_Transform_o *parent;
  NumberSprite_o *pNVar4;
  
  if (DAT_1834434de == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_Get__);
    DAT_1834434de = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if ((!bVar3) && ((__this->fields)._numDamageNumbersInstantiatedThisFrame < 10)) {
    piVar1 = &(__this->fields)._numDamageNumbersInstantiatedThisFrame;
    *piVar1 = *piVar1 + 1;
    __this_00 = (SerializedObjectPool_T__o *)(__this->fields).NumberSpritePool;
    parent = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
      pNVar4 = (NumberSprite_o *)
               SerializedObjectPool<object>__Get
                         (__this_00,parent,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<NumberSprite>_Get__);
      return pNVar4;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pNVar4 = (NumberSprite_o *)(*pcVar2)();
    return pNVar4;
  }
  return (NumberSprite_o *)0x0;
}

/* ==================== FXMgr :: public NumberSprite CreateNumberSprite(Vector3 pos, DamageType dt, int num) { } | RVA 0x707DE0 | VA 0x180707DE0 | Ghidra 函数: FXMgr$$CreateNumberSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o *
FXMgr__CreateNumberSprite
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,int32_t dt,int32_t num,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  NumberSprite_o *pNVar3;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434df == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834434df = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (!bVar2) {
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    if (PlayerPrefsMgr_TypeInfo->static_fields->sDisableDamageNumbers == false) {
      pNVar3 = FXMgr__GetDamageNumber(__this,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar2 = UnityEngine_Object__op_Equality
                        ((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (!bVar2) {
        if (pNVar3 != (NumberSprite_o *)0x0) {
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          UStack_18.fields.z = (pos->fields).z;
          NumberSprite__Run(pNVar3,&UStack_18,dt,num,(MethodInfo *)0x0);
          return pNVar3;
        }
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        pNVar3 = (NumberSprite_o *)(*pcVar1)();
        return pNVar3;
      }
    }
  }
  return (NumberSprite_o *)0x0;
}

/* ==================== FXMgr :: public NumberSprite CreateNumberSprite(Vector3 pos, Color c, int num) { } | RVA 0x707CE0 | VA 0x180707CE0 | Ghidra 函数: FXMgr$$CreateNumberSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o *
FXMgr__CreateNumberSprite
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Color_o *c,int32_t num,
          MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  NumberSprite_o *pNVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834434e0 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834434e0 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (!bVar2) {
    pNVar3 = FXMgr__GetDamageNumber(__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar2) {
      if (pNVar3 != (NumberSprite_o *)0x0) {
        UStack_18.fields.r = (c->fields).r;
        UStack_18.fields.g = (c->fields).g;
        UStack_18.fields.b = (c->fields).b;
        UStack_18.fields.a = (c->fields).a;
        UStack_28.fields.z = (pos->fields).z;
        UStack_28.fields.x = (pos->fields).x;
        UStack_28.fields.y = (pos->fields).y;
        NumberSprite__Run(pNVar3,&UStack_28,&UStack_18,num,(MethodInfo *)0x0);
        return pNVar3;
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pNVar3 = (NumberSprite_o *)(*pcVar1)();
      return pNVar3;
    }
  }
  return (NumberSprite_o *)0x0;
}

/* ==================== FXMgr :: public NumberSprite CreateNumberSprite(Vector3 pos, Color c, int num, float size, Sprite startSprite, Sprite endSprite) { } | RVA 0x707BB0 | VA 0x180707BB0 | Ghidra 函数: FXMgr$$CreateNumberSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o *
FXMgr__CreateNumberSprite
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,UnityEngine_Color_o *c,int32_t num,float size,
          UnityEngine_Sprite_o *startSprite,UnityEngine_Sprite_o *endSprite,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  NumberSprite_o *pNVar3;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_1834434e1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_1834434e1 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = PlayerPrefsMgr__IsSuperSpeed((MethodInfo *)0x0);
  if (!bVar2) {
    pNVar3 = FXMgr__GetDamageNumber(__this,(MethodInfo *)0x0);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar2) {
      if (pNVar3 != (NumberSprite_o *)0x0) {
        UStack_18.fields.r = (c->fields).r;
        UStack_18.fields.g = (c->fields).g;
        UStack_18.fields.b = (c->fields).b;
        UStack_18.fields.a = (c->fields).a;
        UStack_28.fields.z = (pos->fields).z;
        UStack_28.fields.x = (pos->fields).x;
        UStack_28.fields.y = (pos->fields).y;
        NumberSprite__Run(pNVar3,&UStack_28,&UStack_18,num,size,startSprite,endSprite,
                          (MethodInfo *)0x0);
        return pNVar3;
      }
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      pNVar3 = (NumberSprite_o *)(*pcVar1)();
      return pNVar3;
    }
  }
  return (NumberSprite_o *)0x0;
}

/* ==================== FXMgr :: public NumberSprite CreateHarvestClockNum(Vector3 pos, float num) { } | RVA 0x707530 | VA 0x180707530 | Ghidra 函数: FXMgr$$CreateHarvestClockNum ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o *
FXMgr__CreateHarvestClockNum
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,float num,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  NumberSprite_o *pNVar3;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834434e2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_1834434e2 = '\x01';
  }
  pNVar3 = FXMgr__GetDamageNumber(__this,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pNVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar2) {
    if (pNVar3 != (NumberSprite_o *)0x0) {
      aUStack_28[0].fields.x = (pos->fields).x;
      aUStack_28[0].fields.y = (pos->fields).y;
      aUStack_28[0].fields.z = (pos->fields).z;
      NumberSprite__RunHarvestClock(pNVar3,aUStack_28,num,(MethodInfo *)0x0);
      return pNVar3;
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pNVar3 = (NumberSprite_o *)(*pcVar1)();
    return pNVar3;
  }
  return (NumberSprite_o *)0x0;
}

/* ==================== FXMgr :: public NumberSprite CreateResourcePart(Vector3 pos, ResourceType dt, int num, bool sendToUI) { } | RVA 0x708830 | VA 0x180708830 | Ghidra 函数: FXMgr$$CreateResourcePart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NumberSprite_o *
FXMgr__CreateResourcePart
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,int32_t dt,int32_t num,bool sendToUI,
          MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  NumberSprite_o *pNVar2;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434e3 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_Get__);
    DAT_1834434e3 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).NumberSpritePool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pNVar2 = (NumberSprite_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<NumberSprite>_Get__);
    if (pNVar2 != (NumberSprite_o *)0x0) {
      UStack_18.fields.z = (pos->fields).z;
      UStack_18.fields.x = (pos->fields).x;
      UStack_18.fields.y = (pos->fields).y;
      NumberSprite__Run(pNVar2,&UStack_18,dt,num,sendToUI,(MethodInfo *)0x0);
      return pNVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pNVar2 = (NumberSprite_o *)(*pcVar1)();
  return pNVar2;
}

/* ==================== FXMgr :: public DamageNumber CreateTextPart(Vector3 pos, string str, Color c, bool isPrelocalized = False) { } | RVA 0x708B80 | VA 0x180708B80 | Ghidra 函数: FXMgr$$CreateTextPart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DamageNumber_o *
FXMgr__CreateTextPart
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,System_String_o *str,UnityEngine_Color_o *c,
          bool isPrelocalized,MethodInfo *method)

{
  float fVar1;
  FastPool_T__o *__this_00;
  I2_Loc_Localize_o *pIVar2;
  TMPro_TextMeshPro_o *pTVar3;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  DamageNumber_o *pDVar6;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834434e4 == '\0') {
    FUN_1802b54c0(&Method_FastPool<DamageNumber>_Get__);
    DAT_1834434e4 = '\x01';
  }
  __this_00 = (FastPool_T__o *)(__this->fields).DamageNumberPool;
  if (__this_00 != (FastPool_T__o *)0x0) {
    pDVar6 = (DamageNumber_o *)
             FastPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_1223DE0 *)Method_FastPool<DamageNumber>_Get__);
    if (pDVar6 != (DamageNumber_o *)0x0) {
      if (DAT_18344349f == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_18344349f = '\x01';
      }
      pIVar2 = (pDVar6->fields).Loc;
      if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pIVar2,!isPrelocalized,(MethodInfo *)0x0);
        if (isPrelocalized) {
          pTVar3 = (pDVar6->fields).Txt;
          if (pTVar3 == (TMPro_TextMeshPro_o *)0x0) goto LAB_180708d74;
          (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,str);
        }
        else {
          pIVar2 = (pDVar6->fields).Loc;
          if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_180708d74;
          I2_Loc_Localize__SetTerm__ICF2(pIVar2,str,(MethodInfo *)0x0);
        }
        pTVar3 = (pDVar6->fields).Txt;
        if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
          TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar3,4.0,(MethodInfo *)0x0);
          pTVar3 = (pDVar6->fields).Txt;
          if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
            (*(pTVar3->klass->vtable)._23_set_color.methodPtr)();
            if (DAT_1834434a0 == '\0') {
              FUN_1802b54c0(&DamageNumber_<_Run>d__5_TypeInfo);
              DAT_1834434a0 = '\x01';
            }
            msg = (Il2CppObject *)thunk_FUN_1802f0450(DamageNumber_<_Run>d__5_TypeInfo);
            Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
            *(undefined4 *)&msg[1].klass = 0;
            msg[2].monitor = pDVar6;
            thunk_FUN_180331db0(&msg[2].monitor);
            fVar1 = (pos->fields).z;
            *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
            *(float *)((longlong)&msg[2].klass + 4) = fVar1;
            *(undefined *)&msg[1].monitor = 0;
            *(undefined4 *)&msg[3].klass = 0x3fc00000;
            gameObject = UnityEngine_Component__get_gameObject
                                   ((UnityEngine_Component_o *)pDVar6,(MethodInfo *)0x0);
            coroutine = MECExtensionMethods__CancelWith
                                  ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject
                                   ,(MethodInfo *)0x0);
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
            (pDVar6->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
            return pDVar6;
          }
        }
      }
    }
  }
LAB_180708d74:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pDVar6 = (DamageNumber_o *)(*pcVar4)();
  return pDVar6;
}

/* ==================== FXMgr :: public void RemoveDamageNumber(DamageNumber num) { } | RVA 0x70AAB0 | VA 0x18070AAB0 | Ghidra 函数: FXMgr$$RemoveDamageNumber ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveDamageNumber(FXMgr_o *__this,DamageNumber_o *num,MethodInfo *method)

{
  FastPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834434e5 == '\0') {
    FUN_1802b54c0(&Method_FastPool<DamageNumber>_DisableObj__);
    DAT_1834434e5 = '\x01';
  }
  __this_00 = (FastPool_T__o *)(__this->fields).DamageNumberPool;
  if (__this_00 != (FastPool_T__o *)0x0) {
    FastPool<object>__DisableObj
              (__this_00,(Il2CppObject *)num,
               (MethodInfo_1223AF0 *)Method_FastPool<DamageNumber>_DisableObj__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public void RemoveNumberSprite(NumberSprite num) { } | RVA 0x70AD10 | VA 0x18070AD10 | Ghidra 函数: FXMgr$$RemoveNumberSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveNumberSprite(FXMgr_o *__this,NumberSprite_o *num,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  
  if (DAT_1834434e6 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<NumberSprite>_DisableObj__);
    DAT_1834434e6 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).NumberSpritePool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableObj
              (__this_00,(Il2CppObject *)num,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<NumberSprite>_DisableObj__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public void RunLifestealTrail(Vector3 pos, float healAmt) { } | RVA 0x70B2A0 | VA 0x18070B2A0 | Ghidra 函数: FXMgr$$RunLifestealTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RunLifestealTrail
               (FXMgr_o *__this,UnityEngine_Vector3_o *pos,float healAmt,MethodInfo *method)

{
  SerializedObjectPool_TrailVFX__array *pSVar1;
  code *pcVar2;
  Il2CppClass *__this_00;
  UnityEngine_Transform_o *__this_01;
  Il2CppObject *msg;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834434e7 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434e7 = '\x01';
  }
  if (DAT_1834434ff == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_Get__);
    DAT_1834434ff = '\x01';
  }
  pSVar1 = (__this->fields).TrailVFXPool;
  if (pSVar1 != (SerializedObjectPool_TrailVFX__array *)0x0) {
    if (*(int *)&pSVar1->max_length == 0) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[0] != (SerializedObjectPool_T__o *)0x0) {
      __this_00 = (Il2CppClass *)
                  SerializedObjectPool<object>__Get
                            ((SerializedObjectPool_T__o *)pSVar1->m_Items[0],
                             (UnityEngine_Transform_o *)0x0,
                             (MethodInfo_BEB120 *)Method_SerializedObjectPool<TrailVFX>_Get__);
      if (__this_00 != (Il2CppClass *)0x0) {
        __this_01 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (__this_01 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.z = (pos->fields).z;
          aUStack_28[0].fields.x = (pos->fields).x;
          aUStack_28[0].fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(__this_01,aUStack_28,(MethodInfo *)0x0);
          TrailVFX__Init((TrailVFX_o *)__this_00,(MethodInfo *)0x0);
          if (DAT_1834434e8 == '\0') {
            FUN_1802b54c0(&FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
            DAT_1834434e8 = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor,__this);
          msg[2].klass = __this_00;
          thunk_FUN_180331db0(msg + 2);
          *(float *)&msg[2].monitor = healAmt;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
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

/* ==================== FXMgr :: private IEnumerator<float> _RunLifestealTrail(TrailVFX trail, float healAmt) { } | RVA 0x70BA60 | VA 0x18070BA60 | Ghidra 函数: FXMgr$$_RunLifestealTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FXMgr___RunLifestealTrail(FXMgr_o *__this,TrailVFX_o *trail,float healAmt,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834434e8 == '\0') {
    FUN_1802b54c0(&FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
    DAT_1834434e8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunLifestealTrail>d__57_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)trail;
  thunk_FUN_180331db0(msg + 2,trail);
  *(float *)&msg[2].monitor = healAmt;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FXMgr :: public void RunThornsTrail(PassiveType pt, Vector3 startPos, GridPieceObj tgt, float delay) { } | RVA 0x70B6C0 | VA 0x18070B6C0 | Ghidra 函数: FXMgr$$RunThornsTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RunThornsTrail
               (FXMgr_o *__this,int32_t pt,UnityEngine_Vector3_o *startPos,GridPieceObj_o *tgt,
               float delay,MethodInfo *method)

{
  float fVar1;
  Player_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o *pUVar3;
  TrailVFX_o *pTVar4;
  Il2CppObject *msg;
  int32_t t;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434e9 == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434e9 = '\x01';
  }
  t = 2;
  if (pt == 0xf) {
    if (tgt == (GridPieceObj_o *)0x0) goto LAB_18070b863;
    (tgt->fields).IsGonnaGetThorned = true;
  }
  else if ((pt == 0x30) || (pt == 0x69)) {
    t = 3;
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      pUVar3 = UnityEngine_Transform__get_position(&UStack_18,__this_01,(MethodInfo *)0x0);
      UStack_28.fields.x = (pUVar3->fields).x;
      UStack_28.fields.y = (pUVar3->fields).y;
      UStack_28.fields.z = (pUVar3->fields).z;
      pTVar4 = FXMgr__CreateTrailVFX(__this,t,&UStack_28,(MethodInfo *)0x0);
      if (DAT_1834434ea == '\0') {
        FUN_1802b54c0(&FXMgr_<_RunThornsTrail>d__59_TypeInfo);
        DAT_1834434ea = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunThornsTrail>d__59_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      *(int32_t *)((longlong)&msg[3].monitor + 4) = pt;
      msg[1].monitor = pTVar4;
      thunk_FUN_180331db0(&msg[1].monitor,pTVar4);
      fVar1 = (startPos->fields).z;
      msg[3].klass = *(Il2CppClass **)&startPos->fields;
      *(float *)&msg[3].monitor = fVar1;
      msg[2].monitor = tgt;
      thunk_FUN_180331db0(&msg[2].monitor);
      *(float *)&msg[2].klass = delay;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine
                ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18070b863:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FXMgr :: private IEnumerator<float> _RunThornsTrail(PassiveType pt, TrailVFX trail, Vector3 startPos, GridPieceObj tgt, float delay) { } | RVA 0x70BBD0 | VA 0x18070BBD0 | Ghidra 函数: FXMgr$$_RunThornsTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FXMgr___RunThornsTrail
          (FXMgr_o *__this,int32_t pt,TrailVFX_o *trail,UnityEngine_Vector3_o *startPos,
          GridPieceObj_o *tgt,float delay,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834434ea == '\0') {
    FUN_1802b54c0(&FXMgr_<_RunThornsTrail>d__59_TypeInfo);
    DAT_1834434ea = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunThornsTrail>d__59_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  *(int32_t *)((longlong)&msg[3].monitor + 4) = pt;
  msg[1].monitor = trail;
  thunk_FUN_180331db0(&msg[1].monitor,trail);
  fVar1 = (startPos->fields).z;
  msg[3].klass = *(Il2CppClass **)&startPos->fields;
  *(float *)&msg[3].monitor = fVar1;
  msg[2].monitor = tgt;
  thunk_FUN_180331db0(&msg[2].monitor);
  *(float *)&msg[2].klass = delay;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FXMgr :: public void RunPorcupineTrail(Vector3 startPos, GridPieceObj tgt, int minDamage, int maxDamage) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FXMgr :: private IEnumerator<float> RunPorcupineTrail(PartSys trail, Vector3 startPos, GridPieceObj tgt, int minDamage, int maxDamage) { } | RVA 0x70B420 | VA 0x18070B420 | Ghidra 函数: FXMgr$$RunPorcupineTrail ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FXMgr__RunPorcupineTrail
          (FXMgr_o *__this,PartSys_o *trail,UnityEngine_Vector3_o *startPos,GridPieceObj_o *tgt,
          int32_t minDamage,int32_t maxDamage,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834434eb == '\0') {
    FUN_1802b54c0(&FXMgr_<RunPorcupineTrail>d__61_TypeInfo);
    DAT_1834434eb = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<RunPorcupineTrail>d__61_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].klass = (Il2CppClass *)trail;
  thunk_FUN_180331db0(msg + 2,trail);
  fVar1 = (startPos->fields).z;
  msg[2].monitor = *(void **)&startPos->fields;
  *(float *)&msg[3].klass = fVar1;
  msg[1].monitor = tgt;
  thunk_FUN_180331db0(&msg[1].monitor,tgt);
  *(int32_t *)((longlong)&msg[3].klass + 4) = minDamage;
  *(int32_t *)&msg[3].monitor = maxDamage;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FXMgr :: public SpriteAnimator RunSimplePart(Vector3 pos, SpriteAnimClip clip, int layer = -999) { } | RVA 0x70B4D0 | VA 0x18070B4D0 | Ghidra 函数: FXMgr$$RunSimplePart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

SpriteAnimator_o *
FXMgr__RunSimplePart
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,SpriteAnimClip_o *clip,int32_t layer,
          MethodInfo *method)

{
  float fVar1;
  System_Int32_array *pSVar2;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar3;
  SpriteAnimator_o *pSVar4;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_1834434ec == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_Get__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434ec = '\x01';
  }
  if (layer == -999) {
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (ColMgr_TypeInfo->static_fields->I == (ColMgr_o *)0x0) goto LAB_18070b6b1;
    if (DAT_183443489 == '\0') {
      FUN_1802b54c0(&ColMgr_TypeInfo);
      DAT_183443489 = '\x01';
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar2 = ColMgr_TypeInfo->static_fields->kGameLayerIds;
    if (pSVar2 == (System_Int32_array *)0x0) goto LAB_18070b6b1;
    if (*(int *)&pSVar2->max_length == 0) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      pSVar4 = (SpriteAnimator_o *)(*pcVar3)();
      return pSVar4;
    }
    layer = pSVar2->m_Items[0];
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).SimplePartPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pSVar4 = (SpriteAnimator_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<SpriteAnimator>_Get__);
    if (DAT_1834434ed == '\0') {
      FUN_1802b54c0(&FXMgr_<_RunSimplePart>d__63_TypeInfo);
      DAT_1834434ed = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunSimplePart>d__63_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[3].monitor = __this;
    thunk_FUN_180331db0(&msg[3].monitor,__this);
    msg[1].monitor = pSVar4;
    thunk_FUN_180331db0(&msg[1].monitor,pSVar4);
    fVar1 = (pos->fields).z;
    msg[2].klass = *(Il2CppClass **)&pos->fields;
    *(float *)&msg[2].monitor = fVar1;
    msg[3].klass = (Il2CppClass *)clip;
    thunk_FUN_180331db0(msg + 3);
    *(int32_t *)((longlong)&msg[2].monitor + 4) = layer;
    gameObject = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    coroutine = MECExtensionMethods__CancelWith
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                           (MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
    return pSVar4;
  }
LAB_18070b6b1:
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar4 = (SpriteAnimator_o *)(*pcVar3)();
  return pSVar4;
}

/* ==================== FXMgr :: private IEnumerator<float> _RunSimplePart(SpriteAnimator a, Vector3 pos, SpriteAnimClip clip, int layer) { } | RVA 0x70BB00 | VA 0x18070BB00 | Ghidra 函数: FXMgr$$_RunSimplePart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
FXMgr___RunSimplePart
          (FXMgr_o *__this,SpriteAnimator_o *a,UnityEngine_Vector3_o *pos,SpriteAnimClip_o *clip,
          int32_t layer,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834434ed == '\0') {
    FUN_1802b54c0(&FXMgr_<_RunSimplePart>d__63_TypeInfo);
    DAT_1834434ed = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(FXMgr_<_RunSimplePart>d__63_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[3].monitor = __this;
  thunk_FUN_180331db0(&msg[3].monitor,__this);
  msg[1].monitor = a;
  thunk_FUN_180331db0(&msg[1].monitor,a);
  fVar1 = (pos->fields).z;
  msg[2].klass = *(Il2CppClass **)&pos->fields;
  *(float *)&msg[2].monitor = fVar1;
  msg[3].klass = (Il2CppClass *)clip;
  thunk_FUN_180331db0(msg + 3,clip);
  *(int32_t *)((longlong)&msg[2].monitor + 4) = layer;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== FXMgr :: public void RemoveSimplePart(SpriteAnimator a) { } | RVA 0x70AF70 | VA 0x18070AF70 | Ghidra 函数: FXMgr$$RemoveSimplePart ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveSimplePart(FXMgr_o *__this,SpriteAnimator_o *a,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434ee == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
    DAT_1834434ee = '\x01';
  }
  if (a != (SpriteAnimator_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)a,(MethodInfo *)0x0)
    ;
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).SimplePartPool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)a,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public AlertSprite CreateAlertSprite(GridPieceObj alerted) { } | RVA 0x706B30 | VA 0x180706B30 | Ghidra 函数: FXMgr$$CreateAlertSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

AlertSprite_o * FXMgr__CreateAlertSprite(FXMgr_o *__this,GridPieceObj_o *alerted,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  AlertSprite_o *pAVar2;
  
  if (DAT_1834434ef == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<AlertSprite>_Get__);
    DAT_1834434ef = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).AlertSpritePool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pAVar2 = (AlertSprite_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<AlertSprite>_Get__);
    if (pAVar2 != (AlertSprite_o *)0x0) {
      AlertSprite__Init(pAVar2,alerted,(MethodInfo *)0x0);
      return pAVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pAVar2 = (AlertSprite_o *)(*pcVar1)();
  return pAVar2;
}

/* ==================== FXMgr :: public void RemoveAlertSprite(AlertSprite spr) { } | RVA 0x70A700 | VA 0x18070A700 | Ghidra 函数: FXMgr$$RemoveAlertSprite ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveAlertSprite(FXMgr_o *__this,AlertSprite_o *spr,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434f0 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<AlertSprite>_DisableObj__);
    DAT_1834434f0 = '\x01';
  }
  if (spr != (AlertSprite_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)spr,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).AlertSpritePool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)spr,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<AlertSprite>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public RangeViz CreateDangerRangeViz(Vector3 pos, float range) { } | RVA 0x7073A0 | VA 0x1807073A0 | Ghidra 函数: FXMgr$$CreateDangerRangeViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RangeViz_o *
FXMgr__CreateDangerRangeViz
          (FXMgr_o *__this,UnityEngine_Vector3_o *pos,float range,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  RangeViz_o *pRVar2;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834434f1 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_Get__);
    DAT_1834434f1 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).RangeVizPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pRVar2 = (RangeViz_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<RangeViz>_Get__);
    if (pRVar2 != (RangeViz_o *)0x0) {
      aUStack_28[0].fields.z = (pos->fields).z;
      aUStack_28[0].fields.x = (pos->fields).x;
      aUStack_28[0].fields.y = (pos->fields).y;
      RangeViz__InitDangerMarker(pRVar2,aUStack_28,range,(MethodInfo *)0x0);
      return pRVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pRVar2 = (RangeViz_o *)(*pcVar1)();
  return pRVar2;
}

/* ==================== FXMgr :: public void RemoveRangeViz(RangeViz rViz) { } | RVA 0x70AED0 | VA 0x18070AED0 | Ghidra 函数: FXMgr$$RemoveRangeViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveRangeViz(FXMgr_o *__this,RangeViz_o *rViz,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434f2 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RangeViz>_DisableObj__);
    DAT_1834434f2 = '\x01';
  }
  if (rViz != (RangeViz_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)rViz,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      RangeViz__Reset(rViz,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).RangeVizPool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)rViz,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<RangeViz>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public BoxRangeViz CreateBoxRangeViz(EnemyLaserObj l) { } | RVA 0x707130 | VA 0x180707130 | Ghidra 函数: FXMgr$$CreateBoxRangeViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BoxRangeViz_o * FXMgr__CreateBoxRangeViz(FXMgr_o *__this,EnemyLaserObj_o *l,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  BoxRangeViz_o *pBVar2;
  
  if (DAT_1834434f3 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_Get__);
    DAT_1834434f3 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BoxRangeVizPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pBVar2 = (BoxRangeViz_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<BoxRangeViz>_Get__);
    if (pBVar2 != (BoxRangeViz_o *)0x0) {
      BoxRangeViz__InitLaser(pBVar2,l,(MethodInfo *)0x0);
      return pBVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BoxRangeViz_o *)(*pcVar1)();
  return pBVar2;
}

/* ==================== FXMgr :: public BoxRangeViz CreateBoxRangeViz(Vector3 startPos, Vector3 tgtPos, float thickness) { } | RVA 0x707070 | VA 0x180707070 | Ghidra 函数: FXMgr$$CreateBoxRangeViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BoxRangeViz_o *
FXMgr__CreateBoxRangeViz
          (FXMgr_o *__this,UnityEngine_Vector3_o *startPos,UnityEngine_Vector3_o *tgtPos,
          float thickness,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  BoxRangeViz_o *pBVar2;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834434f4 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_Get__);
    DAT_1834434f4 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BoxRangeVizPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pBVar2 = (BoxRangeViz_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<BoxRangeViz>_Get__);
    if (pBVar2 != (BoxRangeViz_o *)0x0) {
      UStack_38.fields.x = (tgtPos->fields).x;
      UStack_38.fields.y = (tgtPos->fields).y;
      UStack_38.fields.z = (tgtPos->fields).z;
      aUStack_28[0].fields.z = (startPos->fields).z;
      aUStack_28[0].fields.x = (startPos->fields).x;
      aUStack_28[0].fields.y = (startPos->fields).y;
      BoxRangeViz__Init(pBVar2,aUStack_28,&UStack_38,thickness,(MethodInfo *)0x0);
      return pBVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pBVar2 = (BoxRangeViz_o *)(*pcVar1)();
  return pBVar2;
}

/* ==================== FXMgr :: public void RemoveBoxRangeViz(BoxRangeViz viz) { } | RVA 0x70A940 | VA 0x18070A940 | Ghidra 函数: FXMgr$$RemoveBoxRangeViz ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveBoxRangeViz(FXMgr_o *__this,BoxRangeViz_o *viz,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434f5 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
    DAT_1834434f5 = '\x01';
  }
  if (viz != (BoxRangeViz_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)viz,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      if (DAT_18344345d == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_18344345d = '\x01';
      }
      handle.fields._id = (MEC_CoroutineHandle_Fields)(viz->fields)._curAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BoxRangeVizPool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)viz,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BoxRangeViz>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public CannonballObj CreateCannonball(CannonballType type, Vector3 srcPos, Vector3 tgtPos, float previewLen, float radius, int dmg) { } | RVA 0x7071A0 | VA 0x1807071A0 | Ghidra 函数: FXMgr$$CreateCannonball ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CannonballObj_o *
FXMgr__CreateCannonball
          (FXMgr_o *__this,int32_t type,UnityEngine_Vector3_o *srcPos,UnityEngine_Vector3_o *tgtPos,
          float previewLen,float radius,int32_t dmg,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  CannonballObj_o *pCVar2;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434f6 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_Get__);
    DAT_1834434f6 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).CannonballPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pCVar2 = (CannonballObj_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<CannonballObj>_Get__);
    if (pCVar2 != (CannonballObj_o *)0x0) {
      UStack_28.fields.x = (tgtPos->fields).x;
      UStack_28.fields.y = (tgtPos->fields).y;
      UStack_28.fields.z = (tgtPos->fields).z;
      UStack_18.fields.x = (srcPos->fields).x;
      UStack_18.fields.y = (srcPos->fields).y;
      UStack_18.fields.z = (srcPos->fields).z;
      CannonballObj__Run(pCVar2,type,&UStack_18,&UStack_28,previewLen,radius,dmg,(MethodInfo *)0x0);
      return pCVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pCVar2 = (CannonballObj_o *)(*pcVar1)();
  return pCVar2;
}

/* ==================== FXMgr :: public void RemoveCannonball(CannonballObj b) { } | RVA 0x70AA20 | VA 0x18070AA20 | Ghidra 函数: FXMgr$$RemoveCannonball ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveCannonball(FXMgr_o *__this,CannonballObj_o *b,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434f7 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<CannonballObj>_DisableObj__);
    DAT_1834434f7 = '\x01';
  }
  if (b != (CannonballObj_o *)0x0) {
    __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0)
    ;
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
      __this_00 = (SerializedObjectPool_T__o *)(__this->fields).CannonballPool;
      if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_00,(Il2CppObject *)b,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<CannonballObj>_DisableObj__);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public EnemyLaserObj CreateEnemyLaser(LineFXType laserType, GridPieceObj shooter, Transform startXfm, Vector3 aimDir, float previewLen, float width, int dmg) { } | RVA 0x707440 | VA 0x180707440 | Ghidra 函数: FXMgr$$CreateEnemyLaser ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EnemyLaserObj_o *
FXMgr__CreateEnemyLaser
          (FXMgr_o *__this,int32_t laserType,GridPieceObj_o *shooter,
          UnityEngine_Transform_o *startXfm,UnityEngine_Vector3_o *aimDir,float previewLen,
          float width,int32_t dmg,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  EnemyLaserObj_o *pEVar2;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434f8 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<EnemyLaserObj>_Get__);
    DAT_1834434f8 = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).EnemyLaserPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pEVar2 = (EnemyLaserObj_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<EnemyLaserObj>_Get__);
    if (pEVar2 != (EnemyLaserObj_o *)0x0) {
      UStack_18.fields.x = (aimDir->fields).x;
      UStack_18.fields.y = (aimDir->fields).y;
      UStack_18.fields.z = (aimDir->fields).z;
      EnemyLaserObj__Init(pEVar2,laserType,shooter,startXfm,&UStack_18,previewLen,width,dmg,
                          (MethodInfo *)0x0);
      return pEVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pEVar2 = (EnemyLaserObj_o *)(*pcVar1)();
  return pEVar2;
}

/* ==================== FXMgr :: public void RemoveEnemyLaser(EnemyLaserObj b) { } | RVA 0x70AB10 | VA 0x18070AB10 | Ghidra 函数: FXMgr$$RemoveEnemyLaser ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveEnemyLaser(FXMgr_o *__this,EnemyLaserObj_o *b,MethodInfo *method)

{
  uint uVar1;
  LaserWarnFX_o *pLVar2;
  FXMgr_o *pFVar3;
  SerializedObjectPool_LineFX__array *pSVar4;
  SerializedObjectPool_T__o *__this_00;
  code *pcVar5;
  bool bVar6;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434f9 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<EnemyLaserObj>_DisableObj__);
    DAT_1834434f9 = '\x01';
  }
  if (b == (EnemyLaserObj_o *)0x0) goto LAB_18070ac77;
  pLVar2 = (b->fields).DangerViz;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar6 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pLVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar6) {
    pLVar2 = (b->fields).DangerViz;
    pFVar3 = FXMgr_TypeInfo->static_fields->I;
    if (pFVar3 == (FXMgr_o *)0x0) goto LAB_18070ac77;
    if (DAT_1834434d8 == '\0') {
      FUN_1802b54c0(&Method_SerializedObjectPool<LineFX>_DisableObj__);
      DAT_1834434d8 = '\x01';
    }
    if ((pLVar2 == (LaserWarnFX_o *)0x0) ||
       (pSVar4 = (pFVar3->fields).LineFXPool, pSVar4 == (SerializedObjectPool_LineFX__array *)0x0))
    goto LAB_18070ac77;
    uVar1 = (pLVar2->fields).super.super.Type;
    if (*(uint *)&pSVar4->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    if ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1] == (SerializedObjectPool_T__o *)0x0
       ) goto LAB_18070ac77;
    SerializedObjectPool<object>__DisableObj
              ((SerializedObjectPool_T__o *)pSVar4->m_Items[(int)uVar1],(Il2CppObject *)pLVar2,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<LineFX>_DisableObj__);
    (b->fields).DangerViz = (LaserWarnFX_o *)0x0;
    thunk_FUN_180331db0(&(b->fields).DangerViz);
  }
  __this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
  p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
    __this_00 = (SerializedObjectPool_T__o *)(__this->fields).EnemyLaserPool;
    if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
      SerializedObjectPool<object>__DisableObj
                (__this_00,(Il2CppObject *)b,
                 (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<EnemyLaserObj>_DisableObj__);
      return;
    }
  }
LAB_18070ac77:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== FXMgr :: public void InitBallVFXPool(HeroType t) { } | RVA 0x708EE0 | VA 0x180708EE0 | Ghidra 函数: FXMgr$$InitBallVFXPool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__InitBallVFXPool(FXMgr_o *__this,int32_t t,MethodInfo *method)

{
  uint uVar1;
  BallVFXController_o *x;
  code *pcVar2;
  bool bVar3;
  HeroInfo_o *pHVar4;
  ObjectPool_BallVFXController__array *pOVar5;
  System_String_o *pSVar6;
  ObjectPool_T__o *__this_00;
  longlong lVar7;
  undefined8 uVar8;
  System_Enum_o SStack_28;
  int32_t iStack_18;
  
  if (DAT_1834434fa == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&HeroType_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&ObjectPool<BallVFXController>___TypeInfo);
    FUN_1802b54c0(&Method_ObjectPool<BallVFXController>__ctor__);
    FUN_1802b54c0(&ObjectPool<BallVFXController>_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6834);
    FUN_1802b54c0(&StringLiteral_2317);
    DAT_1834434fa = '\x01';
  }
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  pHVar4 = StatUtl__GetInfo(t,(MethodInfo *)0x0);
  if (pHVar4 != (HeroInfo_o *)0x0) {
    x = (pHVar4->fields).VFX;
    if ((__this->fields).BallVFXPool == (ObjectPool_BallVFXController__array *)0x0) {
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__LogError((Il2CppObject *)StringLiteral_2317,(MethodInfo *)0x0);
      pOVar5 = (ObjectPool_BallVFXController__array *)
               FUN_1802b4870(ObjectPool<BallVFXController>___TypeInfo,0x72);
      (__this->fields).BallVFXPool = pOVar5;
      thunk_FUN_180331db0(&(__this->fields).BallVFXPool);
    }
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar3) {
      if ((x == (BallVFXController_o *)0x0) ||
         (pOVar5 = (__this->fields).BallVFXPool,
         pOVar5 == (ObjectPool_BallVFXController__array *)0x0)) goto LAB_180709122;
      uVar1 = (x->fields).Type;
      if (*(uint *)&pOVar5->max_length <= uVar1) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if (pOVar5->m_Items[(int)uVar1] == (ObjectPool_BallVFXController__o *)0x0) {
        SStack_28.klass = (System_Enum_c *)HeroType_TypeInfo;
        SStack_28.monitor = (void *)0xffffffffffffffff;
        iStack_18 = t;
        pSVar6 = System_Enum__ToString(&SStack_28,(MethodInfo *)0x0);
        pSVar6 = System_String__Concat(StringLiteral_6834,pSVar6,(MethodInfo *)0x0);
        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        Mathk__Log__ICF1633((Il2CppObject *)pSVar6,(MethodInfo *)0x0);
        pOVar5 = (__this->fields).BallVFXPool;
        uVar1 = (x->fields).Type;
        __this_00 = (ObjectPool_T__o *)thunk_FUN_1802f0450(ObjectPool<BallVFXController>_TypeInfo);
        ObjectPool<object>___ctor
                  (__this_00,(Il2CppObject *)x,
                   (MethodInfo_AEB880 *)Method_ObjectPool<BallVFXController>__ctor__);
        if (pOVar5 == (ObjectPool_BallVFXController__array *)0x0) {
          FUN_1802b5710();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (__this_00 != (ObjectPool_T__o *)0x0) {
          lVar7 = thunk_FUN_1802ef2d0(__this_00,(((pOVar5->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar8 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar8,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
        }
        if (*(uint *)&pOVar5->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pOVar5->m_Items[(int)uVar1] = (ObjectPool_BallVFXController__o *)__this_00;
        thunk_FUN_180331db0(pOVar5->m_Items + (int)uVar1,__this_00);
      }
    }
    return;
  }
LAB_180709122:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== FXMgr :: public BallVFXController CreateBallVFX(HeroInst h, BallObj b) { } | RVA 0x706E10 | VA 0x180706E10 | Ghidra 函数: FXMgr$$CreateBallVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallVFXController_o *
FXMgr__CreateBallVFX(FXMgr_o *__this,HeroInst_o *h,BallObj_o *b,MethodInfo *method)

{
  uint uVar1;
  ObjectPool_BallVFXController__array *pOVar2;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  HeroInfo_o *pHVar5;
  BallVFXController_o *pBVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_Transform_o *p;
  float fVar8;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434fb == '\0') {
    FUN_1802b54c0(&Method_ObjectPool<BallVFXController>_Get__);
    DAT_1834434fb = '\x01';
  }
  if (h != (HeroInst_o *)0x0) {
    pHVar5 = HeroInst__GetBaseInfo(h,(MethodInfo *)0x0);
    if ((pHVar5 != (HeroInfo_o *)0x0) &&
       (pBVar6 = (pHVar5->fields).VFX, pBVar6 != (BallVFXController_o *)0x0)) {
      FXMgr__InitBallVFXPool(__this,(pBVar6->fields).Type,(MethodInfo *)0x0);
      pBVar6 = (pHVar5->fields).VFX;
      if ((pBVar6 != (BallVFXController_o *)0x0) &&
         (pOVar2 = (__this->fields).BallVFXPool,
         pOVar2 != (ObjectPool_BallVFXController__array *)0x0)) {
        uVar1 = (pBVar6->fields).Type;
        if (*(uint *)&pOVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pBVar6 = (BallVFXController_o *)(*pcVar4)();
          return pBVar6;
        }
        if ((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1] != (ObjectPool_T__o *)0x0) {
          pBVar6 = (BallVFXController_o *)
                   ObjectPool<object>__Get
                             ((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1],
                              (UnityEngine_Transform_o *)0x0,
                              (MethodInfo_AEA800 *)Method_ObjectPool<BallVFXController>_Get__);
          if (pBVar6 != (BallVFXController_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0);
            if (b != (BallObj_o *)0x0) {
              p = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
              if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                UnityEngine_Transform__SetParent__ICF2(pUVar7,p,(MethodInfo *)0x0);
                pUVar7 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0);
                if (DAT_183441b81 == '\0') {
                  FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                  DAT_183441b81 = '\x01';
                }
                pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                  UStack_18.fields.x = (pUVar3->zeroVector).fields.x;
                  UStack_18.fields.y = (pUVar3->zeroVector).fields.y;
                  UStack_18.fields.z = (pUVar3->zeroVector).fields.z;
                  UnityEngine_Transform__set_localPosition(pUVar7,&UStack_18,(MethodInfo *)0x0);
                  pUVar7 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0);
                  if (DAT_183441c9d == '\0') {
                    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                    DAT_183441c9d = '\x01';
                  }
                  pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                  UStack_18.fields.x = (pUVar3->oneVector).fields.x;
                  UStack_18.fields.y = (pUVar3->oneVector).fields.y;
                  fVar8 = (float)UStack_18.fields._0_8_;
                  if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                    UStack_18.fields.y = SUB84(UStack_18.fields._0_8_,4) * 1.25;
                    UStack_18.fields.x = fVar8 * 1.25;
                    UStack_18.fields.z = (pUVar3->oneVector).fields.z * 1.25;
                    UnityEngine_Transform__set_localScale(pUVar7,&UStack_18,(MethodInfo *)0x0);
                    pUVar7 = UnityEngine_Component__get_transform
                                       ((UnityEngine_Component_o *)pBVar6,(MethodInfo *)0x0);
                    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                      UStack_18.fields.z = (pBVar6->fields).DefaultRotation.fields.z;
                      UStack_18.fields.x = (pBVar6->fields).DefaultRotation.fields.x;
                      UStack_18.fields.y = (pBVar6->fields).DefaultRotation.fields.y;
                      UnityEngine_Transform__set_localEulerAngles
                                (pUVar7,&UStack_18,(MethodInfo *)0x0);
                      BallVFXController__Run(pBVar6,b,h,(MethodInfo *)0x0);
                      return pBVar6;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pBVar6 = (BallVFXController_o *)(*pcVar4)();
  return pBVar6;
}

/* ==================== FXMgr :: public void RemoveBallVFX(BallVFXController vfx) { } | RVA 0x70A8A0 | VA 0x18070A8A0 | Ghidra 函数: FXMgr$$RemoveBallVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveBallVFX(FXMgr_o *__this,BallVFXController_o *vfx,MethodInfo *method)

{
  uint uVar1;
  ObjectPool_BallVFXController__array *pOVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434fc == '\0') {
    FUN_1802b54c0(&Method_ObjectPool<BallVFXController>_DisableObj__);
    DAT_1834434fc = '\x01';
  }
  if ((vfx != (BallVFXController_o *)0x0) &&
     (pOVar2 = (__this->fields).BallVFXPool, pOVar2 != (ObjectPool_BallVFXController__array *)0x0))
  {
    uVar1 = (vfx->fields).Type;
    if (*(uint *)&pOVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1] != (ObjectPool_T__o *)0x0) {
      ObjectPool<object>__DisableObj
                ((ObjectPool_T__o *)pOVar2->m_Items[(int)uVar1],(Il2CppObject *)vfx,
                 (MethodInfo_AEA030 *)Method_ObjectPool<BallVFXController>_DisableObj__);
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FXMgr :: public BallVFXController CreateBabyBallVFX(BallObj b) { } | RVA 0x706BA0 | VA 0x180706BA0 | Ghidra 函数: FXMgr$$CreateBabyBallVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallVFXController_o * FXMgr__CreateBabyBallVFX(FXMgr_o *__this,BallObj_o *b,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar1;
  code *pcVar2;
  BallVFXController_o *pBVar3;
  UnityEngine_Transform_o *pUVar4;
  UnityEngine_Transform_o *p;
  float fVar5;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434fd == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BallVFXController>_Get__);
    DAT_1834434fd = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BabyVFXPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    pBVar3 = (BallVFXController_o *)
             SerializedObjectPool<object>__Get
                       (__this_00,(UnityEngine_Transform_o *)0x0,
                        (MethodInfo_BEB120 *)Method_SerializedObjectPool<BallVFXController>_Get__);
    if (pBVar3 != (BallVFXController_o *)0x0) {
      pUVar4 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0);
      if (b != (BallObj_o *)0x0) {
        p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          UnityEngine_Transform__SetParent__ICF2(pUVar4,p,(MethodInfo *)0x0);
          pUVar4 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
            UStack_18.fields.x = (pUVar1->zeroVector).fields.x;
            UStack_18.fields.y = (pUVar1->zeroVector).fields.y;
            UStack_18.fields.z = (pUVar1->zeroVector).fields.z;
            UnityEngine_Transform__set_localPosition(pUVar4,&UStack_18,(MethodInfo *)0x0);
            pUVar4 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0);
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
            UStack_18.fields.x = (pUVar1->oneVector).fields.x;
            UStack_18.fields.y = (pUVar1->oneVector).fields.y;
            fVar5 = (float)UStack_18.fields._0_8_;
            if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
              UStack_18.fields.y = SUB84(UStack_18.fields._0_8_,4) * 1.25;
              UStack_18.fields.x = fVar5 * 1.25;
              UStack_18.fields.z = (pUVar1->oneVector).fields.z * 1.25;
              UnityEngine_Transform__set_localScale(pUVar4,&UStack_18,(MethodInfo *)0x0);
              pUVar4 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pBVar3,(MethodInfo *)0x0);
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                UStack_18.fields.x = -90.0;
                UStack_18.fields.y = 0.0;
                UStack_18.fields.z = 0.0;
                UnityEngine_Transform__set_localEulerAngles(pUVar4,&UStack_18,(MethodInfo *)0x0);
                BallVFXController__RunBaby(pBVar3,b,(b->fields).Inst,(MethodInfo *)0x0);
                return pBVar3;
              }
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pBVar3 = (BallVFXController_o *)(*pcVar2)();
  return pBVar3;
}

/* ==================== FXMgr :: public void RemoveBabyBallVFX(BallVFXController vfx) { } | RVA 0x70A790 | VA 0x18070A790 | Ghidra 函数: FXMgr$$RemoveBabyBallVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveBabyBallVFX(FXMgr_o *__this,BallVFXController_o *vfx,MethodInfo *method)

{
  SerializedObjectPool_T__o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Transform_o *p;
  
  if (DAT_1834434fe == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BallVFXController>_DisableObj__);
    DAT_1834434fe = '\x01';
  }
  __this_00 = (SerializedObjectPool_T__o *)(__this->fields).BabyVFXPool;
  if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
    SerializedObjectPool<object>__DisableObj
              (__this_00,(Il2CppObject *)vfx,
               (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BallVFXController>_DisableObj__);
    if (vfx != (BallVFXController_o *)0x0) {
      __this_01 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
      p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_Transform_o *)0x0) {
        UnityEngine_Transform__SetParent__ICF2(__this_01,p,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr :: public TrailVFX CreateTrailVFX(TrailVFXType t, Vector3 pos) { } | RVA 0x708D80 | VA 0x180708D80 | Ghidra 函数: FXMgr$$CreateTrailVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TrailVFX_o *
FXMgr__CreateTrailVFX(FXMgr_o *__this,int32_t t,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  SerializedObjectPool_TrailVFX__array *pSVar1;
  code *pcVar2;
  TrailVFX_o *pTVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_1834434ff == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_Get__);
    DAT_1834434ff = '\x01';
  }
  pSVar1 = (__this->fields).TrailVFXPool;
  if (pSVar1 != (SerializedObjectPool_TrailVFX__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pTVar3 = (TrailVFX_o *)(*pcVar2)();
      return pTVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pTVar3 = (TrailVFX_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<TrailVFX>_Get__);
      if (pTVar3 != (TrailVFX_o *)0x0) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pTVar3,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.z = (pos->fields).z;
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
          TrailVFX__Init(pTVar3,(MethodInfo *)0x0);
          return pTVar3;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pTVar3 = (TrailVFX_o *)(*pcVar2)();
  return pTVar3;
}

/* ==================== FXMgr :: public void RemoveTrailVFX(TrailVFX vfx) { } | RVA 0x70B1F0 | VA 0x18070B1F0 | Ghidra 函数: FXMgr$$RemoveTrailVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveTrailVFX(FXMgr_o *__this,TrailVFX_o *vfx,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_TrailVFX__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_183443500 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<TrailVFX>_DisableObj__);
    DAT_183443500 = '\x01';
  }
  if (vfx != (TrailVFX_o *)0x0) {
    TrailVFX__OnAboutToRemove(vfx,(MethodInfo *)0x0);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).TrailVFXPool;
      if (pSVar2 != (SerializedObjectPool_TrailVFX__array *)0x0) {
        uVar1 = (vfx->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)vfx,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<TrailVFX>_DisableObj__);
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

/* ==================== FXMgr :: public RadialVFX CreateRadialVFX(RadialVFXType t, DamageType dt, Vector3 pos, float range) { } | RVA 0x708310 | VA 0x180708310 | Ghidra 函数: FXMgr$$CreateRadialVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RadialVFX_o *
FXMgr__CreateRadialVFX
          (FXMgr_o *__this,int32_t t,int32_t dt,UnityEngine_Vector3_o *pos,float range,
          MethodInfo *method)

{
  int iVar1;
  SerializedObjectPool_RadialVFX__array *pSVar2;
  LevelMgr_o *pLVar3;
  code *pcVar4;
  RadialVFX_o *pRVar5;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183443501 == '\0') {
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
    DAT_183443501 = '\x01';
  }
  pSVar2 = (__this->fields).RadialVFXPool;
  if (pSVar2 != (SerializedObjectPool_RadialVFX__array *)0x0) {
    if (*(uint *)&pSVar2->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pRVar5 = (RadialVFX_o *)(*pcVar4)();
      return pRVar5;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pRVar5 = (RadialVFX_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar2->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__);
      if (t == 3) {
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        pLVar3 = LevelMgr_TypeInfo->static_fields->I;
        if (pLVar3 == (LevelMgr_o *)0x0) goto LAB_180708448;
        iVar1 = (pLVar3->fields).CurLevel;
        if (iVar1 == 8) {
          (pos->fields).z = 0.09;
        }
        else if (iVar1 == 0xb) {
          (pos->fields).z = 0.494;
        }
        else {
          (pos->fields).z = -0.01;
        }
      }
      if (pRVar5 != (RadialVFX_o *)0x0) {
        __this_00 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pRVar5,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.z = (pos->fields).z;
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          UnityEngine_Transform__set_position(__this_00,&UStack_18,(MethodInfo *)0x0);
          RadialVFX__Init(pRVar5,range,dt,(MethodInfo *)0x0);
          return pRVar5;
        }
      }
    }
  }
LAB_180708448:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pRVar5 = (RadialVFX_o *)(*pcVar4)();
  return pRVar5;
}

/* ==================== FXMgr :: public RadialVFX CreateRadialVFX(RadialVFXType t, BallObj b, float range) { } | RVA 0x708790 | VA 0x180708790 | Ghidra 函数: FXMgr$$CreateRadialVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RadialVFX_o *
FXMgr__CreateRadialVFX(FXMgr_o *__this,int32_t t,BallObj_o *b,float range,MethodInfo *method)

{
  SerializedObjectPool_RadialVFX__array *pSVar1;
  code *pcVar2;
  RadialVFX_o *pRVar3;
  
  if (DAT_183443502 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
    DAT_183443502 = '\x01';
  }
  pSVar1 = (__this->fields).RadialVFXPool;
  if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pRVar3 = (RadialVFX_o *)(*pcVar2)();
      return pRVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pRVar3 = (RadialVFX_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__);
      if (pRVar3 != (RadialVFX_o *)0x0) {
        RadialVFX__Init(pRVar3,b,range,(MethodInfo *)0x0);
        return pRVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pRVar3 = (RadialVFX_o *)(*pcVar2)();
  return pRVar3;
}

/* ==================== FXMgr :: public RadialVFX CreateRadialVFX(BallSpecialType special, HeroInst h, Vector3 pos) { } | RVA 0x708460 | VA 0x180708460 | Ghidra 函数: FXMgr$$CreateRadialVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RadialVFX_o *
FXMgr__CreateRadialVFX
          (FXMgr_o *__this,int32_t special,HeroInst_o *h,UnityEngine_Vector3_o *pos,
          MethodInfo *method)

{
  SerializedObjectPool_RadialVFX__array *pSVar1;
  code *pcVar2;
  bool bVar3;
  RadialVFX_o *pRVar4;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183443503 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
    DAT_183443503 = '\x01';
  }
  if (special < 0x2a) {
    if (special == 0x21) {
      pSVar1 = (__this->fields).RadialVFXPool;
      if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
        if (*(uint *)&pSVar1->max_length < 10) goto LAB_18070877e;
        if (((SerializedObjectPool_T__o *)pSVar1->m_Items[9] != (SerializedObjectPool_T__o *)0x0) &&
           (pRVar4 = (RadialVFX_o *)
                     SerializedObjectPool<object>__Get
                               ((SerializedObjectPool_T__o *)pSVar1->m_Items[9],
                                (UnityEngine_Transform_o *)0x0,
                                (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),
           pRVar4 != (RadialVFX_o *)0x0)) {
          UStack_18.fields.z = (pos->fields).z;
          UStack_18.fields.x = (pos->fields).x;
          UStack_18.fields.y = (pos->fields).y;
          RadialVFX__Init(pRVar4,0x21,h,&UStack_18,(MethodInfo *)0x0);
          return pRVar4;
        }
      }
    }
    else {
      if (special != 0x29) {
        return (RadialVFX_o *)0x0;
      }
      if (h != (HeroInst_o *)0x0) {
        bVar3 = HeroInst__HasType(h,0x5f,(MethodInfo *)0x0);
        pSVar1 = (__this->fields).RadialVFXPool;
        if (bVar3) {
          if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
            if (*(uint *)&pSVar1->max_length < 0x13) goto LAB_18070877e;
            if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0x12] !=
                 (SerializedObjectPool_T__o *)0x0) &&
               (pRVar4 = (RadialVFX_o *)
                         SerializedObjectPool<object>__Get
                                   ((SerializedObjectPool_T__o *)pSVar1->m_Items[0x12],
                                    (UnityEngine_Transform_o *)0x0,
                                    (MethodInfo_BEB120 *)
                                    Method_SerializedObjectPool<RadialVFX>_Get__),
               pRVar4 != (RadialVFX_o *)0x0)) {
              UStack_18.fields.z = (pos->fields).z;
              goto LAB_18070873d;
            }
          }
        }
        else if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
          if (*(uint *)&pSVar1->max_length < 0xe) goto LAB_18070877e;
          if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0xd] != (SerializedObjectPool_T__o *)0x0
              ) && (pRVar4 = (RadialVFX_o *)
                             SerializedObjectPool<object>__Get
                                       ((SerializedObjectPool_T__o *)pSVar1->m_Items[0xd],
                                        (UnityEngine_Transform_o *)0x0,
                                        (MethodInfo_BEB120 *)
                                        Method_SerializedObjectPool<RadialVFX>_Get__),
                   pRVar4 != (RadialVFX_o *)0x0)) {
            UStack_18.fields.z = (pos->fields).z;
LAB_18070873d:
            UStack_18.fields.x = (pos->fields).x;
            UStack_18.fields.y = (pos->fields).y;
            RadialVFX__Init(pRVar4,0x29,h,&UStack_18,(MethodInfo *)0x0);
            return pRVar4;
          }
        }
      }
    }
  }
  else if (special == 0x2d) {
    pSVar1 = (__this->fields).RadialVFXPool;
    if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
      if (*(uint *)&pSVar1->max_length < 0xb) goto LAB_18070877e;
      if (((SerializedObjectPool_T__o *)pSVar1->m_Items[10] != (SerializedObjectPool_T__o *)0x0) &&
         (pRVar4 = (RadialVFX_o *)
                   SerializedObjectPool<object>__Get
                             ((SerializedObjectPool_T__o *)pSVar1->m_Items[10],
                              (UnityEngine_Transform_o *)0x0,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),
         pRVar4 != (RadialVFX_o *)0x0)) {
        UStack_18.fields.z = (pos->fields).z;
        UStack_18.fields.x = (pos->fields).x;
        UStack_18.fields.y = (pos->fields).y;
        RadialVFX__Init(pRVar4,0x2d,h,&UStack_18,(MethodInfo *)0x0);
        return pRVar4;
      }
    }
  }
  else if (special == 0x2f) {
    pSVar1 = (__this->fields).RadialVFXPool;
    if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
      if (*(uint *)&pSVar1->max_length < 0xc) goto LAB_18070877e;
      if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0xb] != (SerializedObjectPool_T__o *)0x0) &&
         (pRVar4 = (RadialVFX_o *)
                   SerializedObjectPool<object>__Get
                             ((SerializedObjectPool_T__o *)pSVar1->m_Items[0xb],
                              (UnityEngine_Transform_o *)0x0,
                              (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),
         pRVar4 != (RadialVFX_o *)0x0)) {
        UStack_18.fields.z = (pos->fields).z;
        UStack_18.fields.x = (pos->fields).x;
        UStack_18.fields.y = (pos->fields).y;
        RadialVFX__Init(pRVar4,0x2f,h,&UStack_18,(MethodInfo *)0x0);
        return pRVar4;
      }
    }
  }
  else {
    if (special != 0x38) {
      return (RadialVFX_o *)0x0;
    }
    pSVar1 = (__this->fields).RadialVFXPool;
    if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
      if (*(uint *)&pSVar1->max_length < 0x11) {
LAB_18070877e:
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        pRVar4 = (RadialVFX_o *)(*pcVar2)();
        return pRVar4;
      }
      if (((SerializedObjectPool_T__o *)pSVar1->m_Items[0x10] != (SerializedObjectPool_T__o *)0x0)
         && (pRVar4 = (RadialVFX_o *)
                      SerializedObjectPool<object>__Get
                                ((SerializedObjectPool_T__o *)pSVar1->m_Items[0x10],
                                 (UnityEngine_Transform_o *)0x0,
                                 (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__),
            pRVar4 != (RadialVFX_o *)0x0)) {
        UStack_18.fields.z = (pos->fields).z;
        UStack_18.fields.x = (pos->fields).x;
        UStack_18.fields.y = (pos->fields).y;
        RadialVFX__Init(pRVar4,0x38,h,&UStack_18,(MethodInfo *)0x0);
        return pRVar4;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pRVar4 = (RadialVFX_o *)(*pcVar2)();
  return pRVar4;
}

/* ==================== FXMgr :: public RadialVFX CreatePlayerRadialVFX(RadialVFXType t, PassiveInst p, float range) { } | RVA 0x708270 | VA 0x180708270 | Ghidra 函数: FXMgr$$CreatePlayerRadialVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

RadialVFX_o *
FXMgr__CreatePlayerRadialVFX
          (FXMgr_o *__this,int32_t t,PassiveInst_o *p,float range,MethodInfo *method)

{
  SerializedObjectPool_RadialVFX__array *pSVar1;
  code *pcVar2;
  RadialVFX_o *pRVar3;
  
  if (DAT_183443504 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_Get__);
    DAT_183443504 = '\x01';
  }
  pSVar1 = (__this->fields).RadialVFXPool;
  if (pSVar1 != (SerializedObjectPool_RadialVFX__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pRVar3 = (RadialVFX_o *)(*pcVar2)();
      return pRVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pRVar3 = (RadialVFX_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<RadialVFX>_Get__);
      if (pRVar3 != (RadialVFX_o *)0x0) {
        RadialVFX__InitPlayerPassive(pRVar3,p,range,(MethodInfo *)0x0);
        return pRVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pRVar3 = (RadialVFX_o *)(*pcVar2)();
  return pRVar3;
}

/* ==================== FXMgr :: public void RemoveRadialVFX(RadialVFX vfx) { } | RVA 0x70AE20 | VA 0x18070AE20 | Ghidra 函数: FXMgr$$RemoveRadialVFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveRadialVFX(FXMgr_o *__this,RadialVFX_o *vfx,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_RadialVFX__array *pSVar2;
  code *pcVar3;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *p;
  
  if (DAT_183443505 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_DisableObj__);
    DAT_183443505 = '\x01';
  }
  if (vfx != (RadialVFX_o *)0x0) {
    RadialVFX__OnAboutToRemove(vfx,(MethodInfo *)0x0);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)vfx,(MethodInfo *)0x0);
    p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      UnityEngine_Transform__SetParent__ICF2(__this_00,p,(MethodInfo *)0x0);
      pSVar2 = (__this->fields).RadialVFXPool;
      if (pSVar2 != (SerializedObjectPool_RadialVFX__array *)0x0) {
        uVar1 = (vfx->fields).Type;
        if (*(uint *)&pSVar2->max_length <= uVar1) {
          FUN_1802b5700();
          pcVar3 = (code *)swi(3);
          (*pcVar3)();
          return;
        }
        if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] !=
            (SerializedObjectPool_T__o *)0x0) {
          SerializedObjectPool<object>__DisableObj
                    ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)vfx,
                     (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<RadialVFX>_DisableObj__);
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

/* ==================== FXMgr :: public BallAttachment CreateBallAttachment(BallAttachmentType t, BallObj b) { } | RVA 0x706D80 | VA 0x180706D80 | Ghidra 函数: FXMgr$$CreateBallAttachment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BallAttachment_o *
FXMgr__CreateBallAttachment(FXMgr_o *__this,int32_t t,BallObj_o *b,MethodInfo *method)

{
  SerializedObjectPool_BallAttachment__array *pSVar1;
  code *pcVar2;
  BallAttachment_o *pBVar3;
  
  if (DAT_183443506 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_Get__);
    DAT_183443506 = '\x01';
  }
  pSVar1 = (__this->fields).BallAttachmentPool;
  if (pSVar1 != (SerializedObjectPool_BallAttachment__array *)0x0) {
    if (*(uint *)&pSVar1->max_length <= (uint)t) {
      FUN_1802b5700();
      pcVar2 = (code *)swi(3);
      pBVar3 = (BallAttachment_o *)(*pcVar2)();
      return pBVar3;
    }
    if ((SerializedObjectPool_T__o *)pSVar1->m_Items[t] != (SerializedObjectPool_T__o *)0x0) {
      pBVar3 = (BallAttachment_o *)
               SerializedObjectPool<object>__Get
                         ((SerializedObjectPool_T__o *)pSVar1->m_Items[t],
                          (UnityEngine_Transform_o *)0x0,
                          (MethodInfo_BEB120 *)Method_SerializedObjectPool<BallAttachment>_Get__);
      if (pBVar3 != (BallAttachment_o *)0x0) {
        BallAttachment__Attach(pBVar3,b,(MethodInfo *)0x0);
        return pBVar3;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pBVar3 = (BallAttachment_o *)(*pcVar2)();
  return pBVar3;
}

/* ==================== FXMgr :: public void RemoveBallAttachment(BallAttachment b) { } | RVA 0x70A820 | VA 0x18070A820 | Ghidra 函数: FXMgr$$RemoveBallAttachment ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__RemoveBallAttachment(FXMgr_o *__this,BallAttachment_o *b,MethodInfo *method)

{
  uint uVar1;
  SerializedObjectPool_BallAttachment__array *pSVar2;
  code *pcVar3;
  
  if (DAT_183443507 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<BallAttachment>_DisableObj__);
    DAT_183443507 = '\x01';
  }
  if ((b != (BallAttachment_o *)0x0) &&
     (pSVar2 = (__this->fields).BallAttachmentPool,
     pSVar2 != (SerializedObjectPool_BallAttachment__array *)0x0)) {
    uVar1 = (b->fields).Type;
    if (*(uint *)&pSVar2->max_length <= uVar1) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    if ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1] != (SerializedObjectPool_T__o *)0x0
       ) {
      SerializedObjectPool<object>__DisableObj
                ((SerializedObjectPool_T__o *)pSVar2->m_Items[(int)uVar1],(Il2CppObject *)b,
                 (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BallAttachment>_DisableObj__);
      return;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== FXMgr :: private void OnGameSpeedChanged() { } | RVA 0x7091A0 | VA 0x1807091A0 | Ghidra 函数: FXMgr$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr__OnGameSpeedChanged(FXMgr_o *__this,MethodInfo *method)

{
  float fVar1;
  TimeMgr_o *pTVar2;
  FastPool_T__o *pFVar3;
  void *pvVar4;
  longlong *plVar5;
  code *pcVar6;
  int32_t iVar7;
  SerializedObjectPool_PartSys__array *pSVar8;
  Il2CppObject *pIVar9;
  SerializedObjectPool_RadialVFX__array *pSVar10;
  SerializedObjectPool_StatusEffInd__array *pSVar11;
  int32_t iVar12;
  uint uVar13;
  uint uVar14;
  int i;
  longlong lVar15;
  longlong lVar16;
  longlong lStackX_18;
  
  if (DAT_183443508 == '\0') {
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Count__);
    FUN_1802b54c0(&Method_SerializedObjectPool<PartSys>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<RadialVFX>_get_Item__);
    FUN_1802b54c0(&Method_SerializedObjectPool<StatusEffInd>_get_Item__);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443508 = '\x01';
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    fVar1 = (pTVar2->fields)._gameSpeed;
    uVar14 = 0;
    pSVar8 = (__this->fields).PartSysPool;
    if (pSVar8 != (SerializedObjectPool_PartSys__array *)0x0) {
      lVar15 = 0x20;
      lVar16 = 0x20;
      while ((int)uVar14 < *(int *)&pSVar8->max_length) {
        pSVar8 = (__this->fields).PartSysPool;
        if (pSVar8 == (SerializedObjectPool_PartSys__array *)0x0) goto LAB_18070951b;
        if (*(uint *)&pSVar8->max_length <= uVar14) goto LAB_180709521;
        pFVar3 = *(FastPool_T__o **)((longlong)pSVar8->m_Items + lVar16 + -0x20);
        if (pFVar3 == (FastPool_T__o *)0x0) goto LAB_18070951b;
        iVar7 = FastPool<object>__get_Count__ICF9
                          (pFVar3,(MethodInfo_AEC120 *)
                                  Method_SerializedObjectPool<PartSys>_get_Count__);
        iVar12 = 0;
        if (0 < iVar7) {
          do {
            pIVar9 = FastPool<object>__get_Item__ICF3
                               (pFVar3,iVar12,
                                (MethodInfo_AEC140 *)Method_SerializedObjectPool<PartSys>_get_Item__
                               );
            if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18070951b;
            (*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,fVar1,pIVar9->klass->vtable[0xc].method);
            iVar12 = iVar12 + 1;
          } while (iVar12 < iVar7);
        }
        pSVar8 = (__this->fields).PartSysPool;
        uVar14 = uVar14 + 1;
        lVar16 = lVar16 + 8;
        if (pSVar8 == (SerializedObjectPool_PartSys__array *)0x0) goto LAB_18070951b;
      }
      pSVar10 = (__this->fields).RadialVFXPool;
      uVar14 = 0;
      if (pSVar10 != (SerializedObjectPool_RadialVFX__array *)0x0) {
        lStackX_18 = 0x20;
        goto LAB_180709320;
      }
    }
  }
LAB_18070951b:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_180709320:
  if (*(int *)&pSVar10->max_length <= (int)uVar14) {
    pSVar11 = (__this->fields).StatusEffIndPool;
    uVar14 = 0;
    if (pSVar11 != (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_180709452;
    goto LAB_18070951b;
  }
  pSVar10 = (__this->fields).RadialVFXPool;
  if (pSVar10 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070951b;
  if (*(uint *)&pSVar10->max_length <= uVar14) goto LAB_180709521;
  pFVar3 = *(FastPool_T__o **)((longlong)pSVar10->m_Items + lStackX_18 + -0x20);
  if (pFVar3 == (FastPool_T__o *)0x0) goto LAB_18070951b;
  iVar7 = FastPool<object>__get_Count__ICF9
                    (pFVar3,(MethodInfo_AEC120 *)Method_SerializedObjectPool<RadialVFX>_get_Count__)
  ;
  i = 0;
  if (0 < iVar7) {
    do {
      uVar13 = 0;
      lVar16 = 0x20;
      while( true ) {
        pIVar9 = FastPool<object>__get_Item__ICF3
                           (pFVar3,i,(MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<RadialVFX>_get_Item__);
        if ((pIVar9 == (Il2CppObject *)0x0) || (pIVar9[9].monitor == (void *)0x0))
        goto LAB_18070951b;
        if (*(int *)((longlong)pIVar9[9].monitor + 0x18) <= (int)uVar13) break;
        pIVar9 = FastPool<object>__get_Item__ICF3
                           (pFVar3,i,(MethodInfo_AEC140 *)
                                     Method_SerializedObjectPool<RadialVFX>_get_Item__);
        if ((pIVar9 == (Il2CppObject *)0x0) || (pvVar4 = pIVar9[9].monitor, pvVar4 == (void *)0x0))
        goto LAB_18070951b;
        if (*(uint *)((longlong)pvVar4 + 0x18) <= uVar13) goto LAB_180709521;
        plVar5 = *(longlong **)(lVar16 + (longlong)pvVar4);
        if (plVar5 == (longlong *)0x0) goto LAB_18070951b;
        (**(code **)(*plVar5 + 0x1f8))(plVar5,fVar1,*(undefined8 *)(*plVar5 + 0x200));
        uVar13 = uVar13 + 1;
        lVar16 = lVar16 + 8;
      }
      i = i + 1;
    } while (i < iVar7);
  }
  uVar14 = uVar14 + 1;
  pSVar10 = (__this->fields).RadialVFXPool;
  lStackX_18 = lStackX_18 + 8;
  if (pSVar10 == (SerializedObjectPool_RadialVFX__array *)0x0) goto LAB_18070951b;
  goto LAB_180709320;
LAB_180709452:
  if (*(int *)&pSVar11->max_length <= (int)uVar14) {
    return;
  }
  pSVar11 = (__this->fields).StatusEffIndPool;
  if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070951b;
  if (*(uint *)&pSVar11->max_length <= uVar14) {
LAB_180709521:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  pFVar3 = *(FastPool_T__o **)((longlong)pSVar11->m_Items + lVar15 + -0x20);
  if (pFVar3 == (FastPool_T__o *)0x0) goto LAB_18070951b;
  iVar7 = FastPool<object>__get_Count__ICF9
                    (pFVar3,(MethodInfo_AEC120 *)
                            Method_SerializedObjectPool<StatusEffInd>_get_Count__);
  if (0 < iVar7) {
    iVar12 = 0;
    do {
      pIVar9 = FastPool<object>__get_Item__ICF3
                         (pFVar3,iVar12,
                          (MethodInfo_AEC140 *)Method_SerializedObjectPool<StatusEffInd>_get_Item__)
      ;
      if (pIVar9 == (Il2CppObject *)0x0) goto LAB_18070951b;
      (*pIVar9->klass->vtable[9].methodPtr)(pIVar9,pIVar9->klass->vtable[9].method);
      iVar12 = iVar12 + 1;
    } while (iVar12 < iVar7);
  }
  pSVar11 = (__this->fields).StatusEffIndPool;
  uVar14 = uVar14 + 1;
  lVar15 = lVar15 + 8;
  if (pSVar11 == (SerializedObjectPool_StatusEffInd__array *)0x0) goto LAB_18070951b;
  goto LAB_180709452;
}

/* ==================== FXMgr :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== FXMgr.<RunPorcupineTrail>d__61 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== FXMgr.<RunPorcupineTrail>d__61 :: private bool MoveNext() { } | RVA 0x70DE40 | VA 0x18070DE40 | Ghidra 函数: FXMgr.<RunPorcupineTrail>d__61$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FXMgr_<RunPorcupineTrail>d__61__MoveNext
               (FXMgr__RunPorcupineTrail_d__61_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  float fVar3;
  GridPieceObj_o *pGVar4;
  Player_o *__this_00;
  TimeMgr_o *pTVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_01;
  PartSys_o *pPVar7;
  UnityEngine_ParticleSystem_o *__this_02;
  GridMgr_o *__this_03;
  ThreadSafeRandom_o *__this_04;
  code *pcVar8;
  undefined uVar9;
  int32_t amt;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_Vector3_o *pUVar11;
  UnityEngine_Transform_o *__this_05;
  double dVar12;
  undefined auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183443509 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183443509 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    pGVar4 = (__this->fields).tgt;
    (__this->fields).__1__state = -1;
    if ((pGVar4 == (GridPieceObj_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070e27b;
    pUVar11 = UnityEngine_Transform__get_position(&UStack_58,pUVar10,(MethodInfo *)0x0);
    UStack_68.fields.x = (pUVar11->fields).x;
    UStack_68.fields.y = (pUVar11->fields).y;
    fVar16 = (pUVar11->fields).z;
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if ((__this_00 == (Player_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070e27b;
    pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10,(MethodInfo *)0x0);
    UStack_58.fields.x = (pUVar11->fields).x;
    UStack_58.fields.y = (pUVar11->fields).y;
    fVar3 = (pUVar11->fields).z;
    if (DAT_183441c9e == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9e = '\x01';
    }
    fVar15 = UStack_68.fields.x - UStack_58.fields.x;
    fVar14 = UStack_68.fields.y - UStack_58.fields.y;
    fVar16 = fVar16 - fVar3;
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar12 = (double)(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
    if (dVar12 < 0.0) {
      dVar12 = (double)FUN_18034a160();
    }
    else {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = dVar12;
      auVar13 = sqrtpd(ZEXT816(0),auVar13);
      dVar12 = auVar13._0_8_;
    }
    (__this->fields)._len_5__2 = (float)dVar12 * 0.2;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18070e27b;
    pGVar4 = (__this->fields).tgt;
    (__this->fields)._startTime_5__3 = (pTVar5->fields)._gameTime;
    if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_18070e27b;
    (__this->fields)._tgtInst_5__4 = (pGVar4->fields).Inst;
    thunk_FUN_180331db0(&(__this->fields)._tgtInst_5__4);
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    fVar16 = (__this->fields)._len_5__2;
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar16) {
      pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar6 != (AnimCurveMgr_o *)0x0) {
        __this_01 = (pAVar6->fields).CrvEaseOut;
        if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar16 = UnityEngine_AnimationCurve__Evaluate
                             (__this_01,
                              ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                              (__this->fields)._startTime_5__3) / fVar16,(MethodInfo *)0x0);
          pPVar7 = (__this->fields).trail;
          if (pPVar7 != (PartSys_o *)0x0) {
            pUVar10 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pPVar7,(MethodInfo *)0x0);
            pGVar4 = (__this->fields).tgt;
            uVar1._0_4_ = (__this->fields).startPos.fields.x;
            uVar1._4_4_ = (__this->fields).startPos.fields.y;
            fVar3 = (__this->fields).startPos.fields.z;
            if ((pGVar4 != (GridPieceObj_o *)0x0) &&
               (__this_05 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pGVar4,(MethodInfo *)0x0),
               __this_05 != (UnityEngine_Transform_o *)0x0)) {
              pUVar11 = UnityEngine_Transform__get_position(aUStack_48,__this_05,(MethodInfo *)0x0);
              UStack_58.fields.x = (pUVar11->fields).x;
              UStack_58.fields.y = (pUVar11->fields).y;
              UStack_58.fields.z = (pUVar11->fields).z;
              UStack_68.fields._0_8_ = uVar1;
              UStack_68.fields.z = fVar3;
              pUVar11 = UnityEngine_Vector3__Slerp
                                  (aUStack_48,&UStack_68,&UStack_58,fVar16,(MethodInfo *)0x0);
              if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
                UStack_58.fields.x = (pUVar11->fields).x;
                UStack_58.fields.y = (pUVar11->fields).y;
                UStack_58.fields.z = (pUVar11->fields).z;
                UnityEngine_Transform__set_position(pUVar10,&UStack_58,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
    }
    else {
      pPVar7 = (__this->fields).trail;
      if ((pPVar7 != (PartSys_o *)0x0) &&
         (__this_02 = (pPVar7->fields).Sys, __this_02 != (UnityEngine_ParticleSystem_o *)0x0)) {
        UnityEngine_ParticleSystem__Stop(__this_02,(MethodInfo *)0x0);
        pPVar7 = (__this->fields).trail;
        if (pPVar7 != (PartSys_o *)0x0) {
          PartSys__WaitAndRemove(pPVar7,(MethodInfo *)0x0);
          if (((__this->fields)._tgtInst_5__4 != (GridPieceInst_o *)0x0) &&
             ((((__this->fields)._tgtInst_5__4)->fields).CurState != 1)) {
            if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            pGVar4 = (__this->fields).tgt;
            __this_03 = GridMgr_TypeInfo->static_fields->I;
            if ((__this_03 == (GridMgr_o *)0x0) ||
               (__this_04 = (__this_03->fields).MiscRndThreadSafe,
               __this_04 == (ThreadSafeRandom_o *)0x0)) goto LAB_18070e27b;
            amt = ThreadSafeRandom__RandomRange
                            (__this_04,(__this->fields).minDamage,(__this->fields).maxDamage + 1,
                             (MethodInfo *)0x0);
            GridMgr__DamagePiece(__this_03,pGVar4,amt,8,(BallObj_o *)0x0,1,(MethodInfo *)0x0);
          }
          return false;
        }
      }
    }
  }
LAB_18070e27b:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== FXMgr.<RunPorcupineTrail>d__61 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== FXMgr.<RunPorcupineTrail>d__61 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70E290 | VA 0x18070E290 | Ghidra 函数: FXMgr.<RunPorcupineTrail>d__61$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr_<RunPorcupineTrail>d__61__System_Collections_IEnumerator_Reset
               (FXMgr__RunPorcupineTrail_d__61_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FXMgr_<RunPorcupineTrail>d__61_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr.<RunPorcupineTrail>d__61 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== FXMgr.<_RunLifestealTrail>d__57 :: private bool MoveNext() { } | RVA 0x70F830 | VA 0x18070F830 | Ghidra 函数: FXMgr.<_RunLifestealTrail>d__57$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FXMgr_<_RunLifestealTrail>d__57__MoveNext
               (FXMgr___RunLifestealTrail_d__57_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  FXMgr_o *__this_00;
  AudioMgr_o *__this_01;
  TimeMgr_o *pTVar5;
  TrailVFX_o *pTVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_02;
  Player_o *pPVar8;
  code *pcVar9;
  undefined uVar10;
  UnityEngine_Transform_o *pUVar11;
  UnityEngine_Vector3_o *pUVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  UnityEngine_Vector3_o UStack_98;
  UnityEngine_Vector3_o UStack_88;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [8];
  
  if (DAT_18344350a == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9060);
    DAT_18344350a = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    __this_01 = AudioMgr_TypeInfo->static_fields->I;
    if ((__this_00 == (FXMgr_o *)0x0) ||
       (pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       __this_01 == (AudioMgr_o *)0x0)) goto LAB_18070fca1;
    AudioMgr__PlayEvent(__this_01,StringLiteral_9060,pUVar11,1.0,(MethodInfo *)0x0);
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18070fca1;
    pTVar6 = (__this->fields).trail;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
    if ((pTVar6 == (TrailVFX_o *)0x0) ||
       (pUVar11 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0),
       pUVar11 == (UnityEngine_Transform_o *)0x0)) goto LAB_18070fca1;
    pUVar12 = UnityEngine_Transform__get_position(&UStack_78,pUVar11,(MethodInfo *)0x0);
    fVar13 = (pUVar12->fields).y;
    fVar14 = (pUVar12->fields).z;
    (__this->fields)._startPos_5__3.fields.x = (pUVar12->fields).x;
    (__this->fields)._startPos_5__3.fields.y = fVar13;
    (__this->fields)._startPos_5__3.fields.z = fVar14;
    (__this->fields)._startPos_5__3.fields.z = (__this->fields)._startPos_5__3.fields.z - 1.0;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.5) {
      pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
      if (pAVar7 != (AnimCurveMgr_o *)0x0) {
        __this_02 = (pAVar7->fields).CrvEaseOut;
        if (__this_02 != (UnityEngine_AnimationCurve_o *)0x0) {
          fVar14 = (TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                   (__this->fields)._startTime_5__2;
          fVar13 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar14 + fVar14,(MethodInfo *)0x0)
          ;
          uVar2._0_4_ = (__this->fields)._startPos_5__3.fields.x;
          uVar2._4_4_ = (__this->fields)._startPos_5__3.fields.y;
          fVar14 = (__this->fields)._startPos_5__3.fields.z;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          pPVar8 = Player_TypeInfo->static_fields->I;
          if ((pPVar8 != (Player_o *)0x0) &&
             (pUVar11 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
             pUVar11 != (UnityEngine_Transform_o *)0x0)) {
            pUVar12 = UnityEngine_Transform__get_position(&UStack_78,pUVar11,(MethodInfo *)0x0);
            UStack_98.fields.x = (pUVar12->fields).x;
            UStack_98.fields.y = (pUVar12->fields).y;
            UStack_98.fields.z = (pUVar12->fields).z;
            UStack_88.fields._0_8_ = uVar2;
            UStack_88.fields.z = fVar14;
            pUVar12 = UnityEngine_Vector3__Slerp
                                (aUStack_68,&UStack_88,&UStack_98,fVar13,(MethodInfo *)0x0);
            fVar14 = (__this->fields)._startPos_5__3.fields.z;
            UStack_78.fields.x = (pUVar12->fields).x;
            UStack_78.fields.y = (pUVar12->fields).y;
            fVar4 = (pUVar12->fields).z;
            UStack_98.fields.x = (__this->fields)._startPos_5__3.fields.x;
            UStack_98.fields.y = (__this->fields)._startPos_5__3.fields.y;
            pPVar8 = Player_TypeInfo->static_fields->I;
            if ((pPVar8 != (Player_o *)0x0) &&
               (pUVar11 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pPVar8,(MethodInfo *)0x0),
               pUVar11 != (UnityEngine_Transform_o *)0x0)) {
              pUVar12 = UnityEngine_Transform__get_position(aUStack_68,pUVar11,(MethodInfo *)0x0);
              UStack_88.fields.x = (pUVar12->fields).x;
              UStack_88.fields.y = (pUVar12->fields).y;
              if (fVar13 < 0.0) {
                fVar13 = 0.0;
              }
              else if (1.0 < fVar13) {
                fVar13 = 1.0;
              }
              fVar1 = (pUVar12->fields).z;
              fVar15 = (((UStack_88.fields.x - UStack_98.fields.x) * fVar13 + UStack_98.fields.x) -
                       UStack_78.fields.x) * 0.5 + UStack_78.fields.x;
              fVar16 = (((UStack_88.fields.y - UStack_98.fields.y) * fVar13 + UStack_98.fields.y) -
                       UStack_78.fields.y) * 0.5 + UStack_78.fields.y;
              pTVar6 = (__this->fields).trail;
              if ((pTVar6 != (TrailVFX_o *)0x0) &&
                 (pUVar11 = UnityEngine_Component__get_transform
                                      ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0),
                 pUVar11 != (UnityEngine_Transform_o *)0x0)) {
                UStack_78.fields.y = fVar16;
                UStack_78.fields.x = fVar15;
                UStack_78.fields.z = (((fVar1 - fVar14) * fVar13 + fVar14) - fVar4) * 0.5 + fVar4;
                UnityEngine_Transform__set_position(pUVar11,&UStack_78,(MethodInfo *)0x0);
                (__this->fields).__1__state = 1;
                (__this->fields).__2__current = 0.0;
                return true;
              }
            }
          }
        }
      }
    }
    else {
      pTVar6 = (__this->fields).trail;
      if (pTVar6 != (TrailVFX_o *)0x0) {
        TrailVFX__WaitAndRemove(pTVar6,(MethodInfo *)0x0);
        if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(Player_TypeInfo);
        }
        pPVar8 = Player_TypeInfo->static_fields->I;
        if (pPVar8 != (Player_o *)0x0) {
          Player__Heal(pPVar8,(__this->fields).healAmt,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
LAB_18070fca1:
  FUN_1802b5710();
  pcVar9 = (code *)swi(3);
  uVar10 = (*pcVar9)();
  return (bool)uVar10;
}

/* ==================== FXMgr.<_RunLifestealTrail>d__57 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x70FCB0 | VA 0x18070FCB0 | Ghidra 函数: FXMgr.<_RunLifestealTrail>d__57$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr_<_RunLifestealTrail>d__57__System_Collections_IEnumerator_Reset
               (FXMgr___RunLifestealTrail_d__57_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FXMgr_<_RunLifestealTrail>d__57_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr.<_RunSimplePart>d__63 :: private bool MoveNext() { } | RVA 0x70FCF0 | VA 0x18070FCF0 | Ghidra 函数: FXMgr.<_RunSimplePart>d__63$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FXMgr_<_RunSimplePart>d__63__MoveNext(FXMgr___RunSimplePart_d__63_o *__this,MethodInfo *method)

{
  int iVar1;
  FXMgr_o *__this_00;
  SpriteAnimator_o *pSVar2;
  UnityEngine_SpriteRenderer_o *pUVar3;
  UnityEngine_Quaternion_StaticFields *pUVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  System_Int32_array *pSVar6;
  SpriteAnimClip_o *__this_01;
  SerializedObjectPool_T__o *__this_02;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_GameObject_o *__this_03;
  UnityEngine_Transform_o *p;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344350b == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
    DAT_18344350b = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    pSVar2 = (__this->fields).a;
    (__this->fields).__1__state = -1;
    if ((pSVar2 == (SpriteAnimator_o *)0x0) ||
       (pUVar3 = (pSVar2->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_180710086;
    UnityEngine_SpriteRenderer__set_flipX(pUVar3,false,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if ((pSVar2 == (SpriteAnimator_o *)0x0) ||
       (pUVar3 = (pSVar2->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_180710086;
    UnityEngine_SpriteRenderer__set_flipY(pUVar3,false,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if ((pSVar2 == (SpriteAnimator_o *)0x0) ||
       (pUVar3 = (pSVar2->fields).Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0))
    goto LAB_180710086;
    UStack_18.fields.r = 1.0;
    UStack_18.fields.g = 1.0;
    UStack_18.fields.b = 1.0;
    UStack_18.fields.a = 1.0;
    UnityEngine_SpriteRenderer__set_color(pUVar3,&UStack_18,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0);
    if (DAT_183441ca0 == '\0') {
      FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
      DAT_183441ca0 = '\x01';
    }
    pUVar4 = UnityEngine_Quaternion_TypeInfo->static_fields;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180710086;
    UStack_18.fields.r = (pUVar4->identityQuaternion).fields.x;
    UStack_18.fields.g = (pUVar4->identityQuaternion).fields.y;
    UStack_18.fields.b = (pUVar4->identityQuaternion).fields.z;
    UStack_18.fields.a = (pUVar4->identityQuaternion).fields.w;
    UnityEngine_Transform__set_localRotation
              (pUVar10,(UnityEngine_Quaternion_o *)&UStack_18,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
    pUVar10 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_180710086;
    UStack_18.fields.r = (pUVar5->oneVector).fields.x;
    UStack_18.fields.g = (pUVar5->oneVector).fields.y;
    UStack_18.fields.b = (pUVar5->oneVector).fields.z;
    UnityEngine_Transform__set_localScale
              (pUVar10,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if ((pSVar2 == (SpriteAnimator_o *)0x0) ||
       (pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
       pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710086;
    UStack_18.fields.b = (__this->fields).pos.fields.z;
    UStack_18.fields.r = (__this->fields).pos.fields.x;
    UStack_18.fields.g = (__this->fields).pos.fields.y;
    UnityEngine_Transform__set_position
              (pUVar10,(UnityEngine_Vector3_o *)&UStack_18,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if ((pSVar2 == (SpriteAnimator_o *)0x0) ||
       (__this_03 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
       __this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180710086;
    UnityEngine_GameObject__set_layer(__this_03,(__this->fields).layer,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (ColMgr_TypeInfo->static_fields->I == (ColMgr_o *)0x0) goto LAB_180710086;
    if (DAT_183443488 == '\0') {
      FUN_1802b54c0(&ColMgr_TypeInfo);
      DAT_183443488 = '\x01';
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar6 = ColMgr_TypeInfo->static_fields->kSortLayerIds;
    if (pSVar6 == (System_Int32_array *)0x0) goto LAB_180710086;
    if (*(uint *)&pSVar6->max_length < 6) {
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      uVar9 = (*pcVar7)();
      return (bool)uVar9;
    }
    if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
    SpriteAnimator__SetSorting(pSVar2,pSVar6->m_Items[5],0,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).a;
    if (pSVar2 == (SpriteAnimator_o *)0x0) goto LAB_180710086;
    SpriteAnimator__PlayClip(pSVar2,(__this->fields).clip,true,false,(MethodInfo *)0x0);
    __this_01 = (__this->fields).clip;
    if (__this_01 == (SpriteAnimClip_o *)0x0) goto LAB_180710086;
    bVar8 = SpriteAnimClip__DoesLoop(__this_01,(MethodInfo *)0x0);
    if (bVar8) {
      return false;
    }
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pSVar2 = (__this->fields).a;
  if (pSVar2 != (SpriteAnimator_o *)0x0) {
    bVar8 = SpriteAnimator__IsAtEndOfClip(pSVar2,(MethodInfo *)0x0);
    if (!bVar8) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pSVar2 = (__this->fields).a;
    if (((pSVar2 != (SpriteAnimator_o *)0x0) &&
        (pUVar10 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pSVar2,(MethodInfo *)0x0),
        __this_00 != (FXMgr_o *)0x0)) &&
       (p = UnityEngine_Component__get_transform
                      ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
       pUVar10 != (UnityEngine_Transform_o *)0x0)) {
      UnityEngine_Transform__SetParent__ICF2(pUVar10,p,(MethodInfo *)0x0);
      __this_02 = (SerializedObjectPool_T__o *)(__this_00->fields).SimplePartPool;
      if (__this_02 != (SerializedObjectPool_T__o *)0x0) {
        SerializedObjectPool<object>__DisableObj
                  (__this_02,(Il2CppObject *)(__this->fields).a,
                   (MethodInfo_BEB0C0 *)Method_SerializedObjectPool<SpriteAnimator>_DisableObj__);
        return false;
      }
    }
  }
LAB_180710086:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== FXMgr.<_RunSimplePart>d__63 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x7100A0 | VA 0x1807100A0 | Ghidra 函数: FXMgr.<_RunSimplePart>d__63$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr_<_RunSimplePart>d__63__System_Collections_IEnumerator_Reset
               (FXMgr___RunSimplePart_d__63_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FXMgr_<_RunSimplePart>d__63_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FXMgr.<_RunThornsTrail>d__59 :: private bool MoveNext() { } | RVA 0x7100E0 | VA 0x1807100E0 | Ghidra 函数: FXMgr.<_RunThornsTrail>d__59$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FXMgr_<_RunThornsTrail>d__59__MoveNext
               (FXMgr___RunThornsTrail_d__59_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  int iVar2;
  Player_o *__this_00;
  TimeMgr_o *pTVar3;
  AnimCurveMgr_o *pAVar4;
  UnityEngine_AnimationCurve_o *__this_01;
  GridPieceObj_o *pGVar5;
  TrailVFX_o *pTVar6;
  AudioMgr_o *pAVar7;
  GridMgr_o *pGVar8;
  ThreadSafeRandom_o *pTVar9;
  UpgradeMgr_o *pUVar10;
  PassiveInst_o *pPVar11;
  GridPieceInst_o *pGVar12;
  code *pcVar13;
  undefined auVar14 [16];
  UnityEngine_Vector2_o from;
  bool bVar15;
  undefined uVar16;
  int32_t iVar17;
  int32_t iVar18;
  UnityEngine_GameObject_o *pUVar19;
  UnityEngine_Transform_o *pUVar20;
  UnityEngine_Vector3_o *pUVar21;
  UnityEngine_Quaternion_o *pUVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  undefined auVar26 [16];
  float fVar27;
  float fVar28;
  UnityEngine_Vector3_o UStack_68;
  UnityEngine_Vector3_o UStack_58;
  UnityEngine_Quaternion_o aUStack_48 [4];
  
  if (DAT_18344350c == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_10319);
    FUN_1802b54c0(&StringLiteral_10333);
    FUN_1802b54c0(&StringLiteral_10326);
    DAT_18344350c = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    pTVar6 = (__this->fields).trail;
    (__this->fields).__1__state = -1;
    if ((pTVar6 == (TrailVFX_o *)0x0) ||
       (pUVar19 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0),
       pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180710c6e;
    UnityEngine_GameObject__SetActive(pUVar19,false,(MethodInfo *)0x0);
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
    (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
LAB_18071021a:
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
    if ((__this->fields).delay <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pGVar5 = (__this->fields).tgt;
      pAVar7 = AudioMgr_TypeInfo->static_fields->I;
      if (((pGVar5 == (GridPieceObj_o *)0x0) ||
          (pUVar20 = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
          pUVar20 == (UnityEngine_Transform_o *)0x0)) ||
         (pUVar21 = UnityEngine_Transform__get_position(&UStack_58,pUVar20,(MethodInfo *)0x0),
         pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
      UStack_68.fields.x = (pUVar21->fields).x;
      UStack_68.fields.y = (pUVar21->fields).y;
      UStack_68.fields.z = (pUVar21->fields).z;
      AudioMgr__PlayEvent(pAVar7,StringLiteral_10333,&UStack_68,(MethodInfo *)0x0);
      pTVar3 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
      pTVar6 = (__this->fields).trail;
      (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
      if ((pTVar6 == (TrailVFX_o *)0x0) ||
         (pUVar19 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0),
         pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180710c6e;
      UnityEngine_GameObject__SetActive(pUVar19,true,(MethodInfo *)0x0);
      pGVar5 = (__this->fields).tgt;
      if ((pGVar5 == (GridPieceObj_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
      pUVar21 = UnityEngine_Transform__get_position(&UStack_58,pUVar20,(MethodInfo *)0x0);
      UStack_68.fields.x = (pUVar21->fields).x;
      UStack_68.fields.y = (pUVar21->fields).y;
      fVar23 = (pUVar21->fields).z;
      if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(Player_TypeInfo);
      }
      __this_00 = Player_TypeInfo->static_fields->I;
      if ((__this_00 == (Player_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
      pUVar21 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)aUStack_48,pUVar20,(MethodInfo *)0x0);
      UStack_58.fields.x = (pUVar21->fields).x;
      UStack_58.fields.y = (pUVar21->fields).y;
      fVar27 = (pUVar21->fields).z;
      if (DAT_183441c9e == '\0') {
        FUN_1802b54c0(&System_Math_TypeInfo);
        DAT_183441c9e = '\x01';
      }
      fVar24 = UStack_68.fields.x - UStack_58.fields.x;
      fVar28 = UStack_68.fields.y - UStack_58.fields.y;
      fVar23 = fVar23 - fVar27;
      if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      dVar25 = (double)(fVar28 * fVar28 + fVar24 * fVar24 + fVar23 * fVar23);
      if (dVar25 < 0.0) {
        dVar25 = (double)FUN_18034a160();
      }
      else {
        auVar26._8_8_ = 0;
        auVar26._0_8_ = dVar25;
        auVar26 = sqrtpd(ZEXT816(0),auVar26);
        dVar25 = auVar26._0_8_;
      }
      pGVar5 = (__this->fields).tgt;
      (__this->fields)._len_5__3 = (float)dVar25 * 0.2;
      if (pGVar5 == (GridPieceObj_o *)0x0) goto LAB_180710c6e;
      (__this->fields)._tgtInst_5__4 = (pGVar5->fields).Inst;
      thunk_FUN_180331db0(&(__this->fields)._tgtInst_5__4);
      (__this->fields).startPos.fields.z = -0.5;
      pTVar6 = (__this->fields).trail;
      if ((pTVar6 == (TrailVFX_o *)0x0) ||
         (pUVar20 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0),
         pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
      UStack_58.fields.z = (__this->fields).startPos.fields.z;
      UStack_58.fields.x = (__this->fields).startPos.fields.x;
      UStack_58.fields.y = (__this->fields).startPos.fields.y;
      UnityEngine_Transform__set_position(pUVar20,&UStack_58,(MethodInfo *)0x0);
      goto LAB_1807104e8;
    }
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_180710250:
    bVar15 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_18071021a;
    }
    if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
LAB_1807104e8:
      pTVar3 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180710c6e;
      fVar23 = (__this->fields)._len_5__3;
      if ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar23) {
        pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar4 == (AnimCurveMgr_o *)0x0) {
LAB_180710c6e:
          FUN_1802b5710();
          pcVar13 = (code *)swi(3);
          uVar16 = (*pcVar13)();
          return (bool)uVar16;
        }
        __this_01 = (pAVar4->fields).CrvEaseOut;
        if (__this_01 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_180710c6e;
        fVar23 = UnityEngine_AnimationCurve__Evaluate
                           (__this_01,
                            ((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                            (__this->fields)._startTime_5__2) / fVar23,(MethodInfo *)0x0);
        pGVar5 = (__this->fields).tgt;
        if ((pGVar5 == (GridPieceObj_o *)0x0) ||
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
           pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
        pUVar21 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_48,pUVar20,(MethodInfo *)0x0);
        UStack_58.fields.z = -1.0;
        UStack_68.fields.x = (__this->fields).startPos.fields.x;
        UStack_68.fields.y = (__this->fields).startPos.fields.y;
        UStack_58.fields.x = (pUVar21->fields).x;
        UStack_58.fields.y = (pUVar21->fields).y;
        aUStack_48[0].fields.z = (pUVar21->fields).z;
        UStack_68.fields.z = (__this->fields).startPos.fields.z;
        pUVar21 = UnityEngine_Vector3__Slerp
                            ((UnityEngine_Vector3_o *)aUStack_48,&UStack_68,&UStack_58,fVar23,
                             (MethodInfo *)0x0);
        pTVar6 = (__this->fields).trail;
        uVar1._0_4_ = (pUVar21->fields).x;
        uVar1._4_4_ = (pUVar21->fields).y;
        fVar23 = (pUVar21->fields).z;
        UStack_68.fields._0_8_ = uVar1;
        if ((pTVar6 == (TrailVFX_o *)0x0) ||
           (pUVar20 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0),
           pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180710c6e;
        pUVar21 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_48,pUVar20,(MethodInfo *)0x0);
        UStack_58.fields.x = (pUVar21->fields).x;
        UStack_58.fields.y = (pUVar21->fields).y;
        UStack_58.fields.z = (pUVar21->fields).z;
        fVar27 = UStack_68.fields.x - (float)UStack_58.fields._0_8_;
        fVar28 = UStack_68.fields.y - SUB84(UStack_58.fields._0_8_,4);
        if (DAT_183441d8f == '\0') {
          FUN_1802b54c0(&System_Math_TypeInfo);
          DAT_183441d8f = '\x01';
        }
        if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        dVar25 = (double)(fVar28 * fVar28 + fVar27 * fVar27);
        if (dVar25 < 0.0) {
          dVar25 = (double)FUN_18034a160();
        }
        else {
          auVar14._8_8_ = 0;
          auVar14._0_8_ = dVar25;
          auVar26 = sqrtpd(ZEXT816(0),auVar14);
          dVar25 = auVar26._0_8_;
        }
        fVar24 = (float)dVar25;
        if (1e-05 < fVar24) {
          fVar27 = fVar27 / fVar24;
          fVar28 = fVar28 / fVar24;
        }
        else {
          if (DAT_183441d87 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d87 = '\x01';
          }
          fVar27 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
          fVar28 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
        }
        if (DAT_183441d85 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
          DAT_183441d85 = '\x01';
        }
        from.fields.y = fVar28;
        from.fields.x = fVar27;
        fVar27 = UnityEngine_Vector2__SignedAngle
                           (from,(UnityEngine_Vector2_o)
                                 (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,
                            (MethodInfo *)0x0);
        pTVar6 = (__this->fields).trail;
        if (pTVar6 == (TrailVFX_o *)0x0) goto LAB_180710c6e;
        pUVar20 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pTVar6,(MethodInfo *)0x0);
        UStack_58.fields.z = (float)((uint)fVar27 ^ 0x80000000) * 0.01745329;
        UStack_58.fields.x = 0.0;
        UStack_58.fields.y = 0.0;
        pUVar22 = UnityEngine_Quaternion__Internal_FromEulerRad
                            (aUStack_48,&UStack_58,(MethodInfo *)0x0);
        if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_180710c6e;
        aUStack_48[0].fields.x = (pUVar22->fields).x;
        aUStack_48[0].fields.y = (pUVar22->fields).y;
        aUStack_48[0].fields.z = (pUVar22->fields).z;
        aUStack_48[0].fields.w = (pUVar22->fields).w;
        UStack_58.fields._0_8_ = uVar1;
        UStack_58.fields.z = fVar23;
        UnityEngine_Transform__SetPositionAndRotation
                  (pUVar20,&UStack_58,aUStack_48,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_180710250;
      }
      pTVar6 = (__this->fields).trail;
      if (pTVar6 == (TrailVFX_o *)0x0) goto LAB_180710c6e;
      TrailVFX__WaitAndRemove(pTVar6,(MethodInfo *)0x0);
      if ((__this->fields).pt == 0xf) {
        if (((__this->fields)._tgtInst_5__4 != (GridPieceInst_o *)0x0) &&
           ((((__this->fields)._tgtInst_5__4)->fields).CurState != 1)) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pGVar5 = (__this->fields).tgt;
          pAVar7 = AudioMgr_TypeInfo->static_fields->I;
          if (((pGVar5 == (GridPieceObj_o *)0x0) ||
              (pUVar20 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
              pUVar20 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar21 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)aUStack_48,pUVar20,(MethodInfo *)0x0),
             pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
          UStack_58.fields.x = (pUVar21->fields).x;
          UStack_58.fields.y = (pUVar21->fields).y;
          UStack_58.fields.z = (pUVar21->fields).z;
          AudioMgr__PlayEvent(pAVar7,StringLiteral_10326,&UStack_58,(MethodInfo *)0x0);
          pGVar12 = (__this->fields)._tgtInst_5__4;
          if ((pGVar12 == (GridPieceInst_o *)0x0) ||
             (pUVar10 = UpgradeMgr_TypeInfo->static_fields->I, pUVar10 == (UpgradeMgr_o *)0x0))
          goto LAB_180710c6e;
          UpgradeMgr__LogPassiveBonusDamage
                    (pUVar10,(__this->fields).pt,(pGVar12->fields).CurHealth,(MethodInfo *)0x0);
          pGVar12 = (__this->fields)._tgtInst_5__4;
          if (pGVar12 == (GridPieceInst_o *)0x0) goto LAB_180710c6e;
          GridPieceInst__InstantKill(pGVar12,false,(MethodInfo *)0x0);
        }
      }
      else if ((__this->fields).pt == 0x30) {
        if (((__this->fields)._tgtInst_5__4 != (GridPieceInst_o *)0x0) &&
           ((((__this->fields)._tgtInst_5__4)->fields).CurState != 1)) {
          if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(AudioMgr_TypeInfo);
          }
          pGVar5 = (__this->fields).tgt;
          pAVar7 = AudioMgr_TypeInfo->static_fields->I;
          if (((pGVar5 == (GridPieceObj_o *)0x0) ||
              (pUVar20 = UnityEngine_Component__get_transform
                                   ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
              pUVar20 == (UnityEngine_Transform_o *)0x0)) ||
             (pUVar21 = UnityEngine_Transform__get_position
                                  ((UnityEngine_Vector3_o *)aUStack_48,pUVar20,(MethodInfo *)0x0),
             pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
          UStack_58.fields.x = (pUVar21->fields).x;
          UStack_58.fields.y = (pUVar21->fields).y;
          UStack_58.fields.z = (pUVar21->fields).z;
          AudioMgr__PlayEvent(pAVar7,StringLiteral_10319,&UStack_58,(MethodInfo *)0x0);
          if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(GridMgr_TypeInfo);
          }
          pGVar8 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
          pTVar9 = (pGVar8->fields).MiscRndThreadSafe;
          pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
          if ((pUVar10 == (UpgradeMgr_o *)0x0) ||
             (pPVar11 = (pUVar10->fields).SpikedCollarPassive, pPVar11 == (PassiveInst_o *)0x0))
          goto LAB_180710c6e;
          iVar17 = (*(pPVar11->klass->vtable)._5_GetProperty.methodPtr)
                             (pPVar11,0,0xffffffff,(pPVar11->klass->vtable)._5_GetProperty.method);
          pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
          if ((pUVar10 == (UpgradeMgr_o *)0x0) ||
             ((pPVar11 = (pUVar10->fields).SpikedCollarPassive, pPVar11 == (PassiveInst_o *)0x0 ||
              (iVar18 = (*(pPVar11->klass->vtable)._5_GetProperty.methodPtr)(pPVar11,1,0xffffffff),
              pTVar9 == (ThreadSafeRandom_o *)0x0)))) goto LAB_180710c6e;
          iVar17 = ThreadSafeRandom__RandomRange(pTVar9,iVar17,iVar18,(MethodInfo *)0x0);
          pGVar8 = GridMgr_TypeInfo->static_fields->I;
          if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
          bVar15 = GridMgr__DamagePiece
                             (pGVar8,(__this->fields).tgt,iVar17,0,(BallObj_o *)0x0,1,
                              (MethodInfo *)0x0);
          if (bVar15) {
            pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
            if (pUVar10 != (UpgradeMgr_o *)0x0) {
              UpgradeMgr__LogPassiveBonusDamage
                        (pUVar10,(__this->fields).pt,(longlong)iVar17,(MethodInfo *)0x0);
              return false;
            }
            goto LAB_180710c6e;
          }
        }
      }
      else if ((((__this->fields).pt == 0x69) &&
               ((__this->fields)._tgtInst_5__4 != (GridPieceInst_o *)0x0)) &&
              ((((__this->fields)._tgtInst_5__4)->fields).CurState != 1)) {
        if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(AudioMgr_TypeInfo);
        }
        pGVar5 = (__this->fields).tgt;
        pAVar7 = AudioMgr_TypeInfo->static_fields->I;
        if (((pGVar5 == (GridPieceObj_o *)0x0) ||
            (pUVar20 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pGVar5,(MethodInfo *)0x0),
            pUVar20 == (UnityEngine_Transform_o *)0x0)) ||
           (pUVar21 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_48,pUVar20,(MethodInfo *)0x0),
           pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180710c6e;
        UStack_58.fields.x = (pUVar21->fields).x;
        UStack_58.fields.y = (pUVar21->fields).y;
        UStack_58.fields.z = (pUVar21->fields).z;
        AudioMgr__PlayEvent(pAVar7,StringLiteral_10319,&UStack_58,(MethodInfo *)0x0);
        if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(GridMgr_TypeInfo);
        }
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
        pTVar9 = (pGVar8->fields).MiscRndThreadSafe;
        pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
        if (pUVar10 == (UpgradeMgr_o *)0x0) goto LAB_180710c6e;
        iVar17 = UpgradeMgr__GetMiscBonus(pUVar10,0x16,(MethodInfo *)0x0);
        pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
        if ((pUVar10 == (UpgradeMgr_o *)0x0) ||
           (iVar18 = UpgradeMgr__GetMiscBonus(pUVar10,0x17,(MethodInfo *)0x0),
           pTVar9 == (ThreadSafeRandom_o *)0x0)) goto LAB_180710c6e;
        iVar17 = ThreadSafeRandom__RandomRange(pTVar9,iVar17,iVar18,(MethodInfo *)0x0);
        pGVar8 = GridMgr_TypeInfo->static_fields->I;
        if (pGVar8 == (GridMgr_o *)0x0) goto LAB_180710c6e;
        bVar15 = GridMgr__DamagePiece
                           (pGVar8,(__this->fields).tgt,iVar17,0,(BallObj_o *)0x0,1,
                            (MethodInfo *)0x0);
        if (bVar15) {
          pUVar10 = UpgradeMgr_TypeInfo->static_fields->I;
          if (pUVar10 != (UpgradeMgr_o *)0x0) {
            UpgradeMgr__LogPassiveBonusDamage
                      (pUVar10,(__this->fields).pt,(longlong)iVar17,(MethodInfo *)0x0);
            return false;
          }
          goto LAB_180710c6e;
        }
      }
    }
    bVar15 = false;
  }
  return bVar15;
}

/* ==================== FXMgr.<_RunThornsTrail>d__59 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x710C80 | VA 0x180710C80 | Ghidra 函数: FXMgr.<_RunThornsTrail>d__59$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr_<_RunThornsTrail>d__59__System_Collections_IEnumerator_Reset
               (FXMgr___RunThornsTrail_d__59_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_FXMgr_<_RunThornsTrail>d__59_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
