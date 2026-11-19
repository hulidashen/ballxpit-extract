/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseElevatorObj :: private void Awake() { } | RVA 0x3A2A20 | VA 0x1803A2A20 | Ghidra 函数: BaseElevatorObj$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj__Awake(BaseElevatorObj_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  BaseElevatorAnimator_array *pBVar3;
  uint uVar4;
  longlong lVar5;
  
  if (DAT_183441c7c == '\0') {
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    DAT_183441c7c = '\x01';
  }
  BaseElevatorObj_TypeInfo->static_fields->I = __this;
  thunk_FUN_180331db0(BaseElevatorObj_TypeInfo->static_fields,__this);
  pBVar3 = (__this->fields).Animators;
  uVar4 = 0;
  if (pBVar3 != (BaseElevatorAnimator_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pBVar3->max_length <= (int)uVar4) {
        return;
      }
      if (pBVar3 == (BaseElevatorAnimator_array *)0x0) break;
      if (*(uint *)&pBVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      lVar1 = *(longlong *)((longlong)pBVar3->m_Items + lVar5 + -0x20);
      if (lVar1 == 0) break;
      *(undefined4 *)(lVar1 + 0x38) = 0;
      uVar4 = uVar4 + 1;
      pBVar3 = (__this->fields).Animators;
      lVar5 = lVar5 + 8;
    } while (pBVar3 != (BaseElevatorAnimator_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseElevatorObj :: public void SetLevel(int lvl, int dlcLvl, bool animate) { } | RVA 0x3A2F20 | VA 0x1803A2F20 | Ghidra 函数: BaseElevatorObj$$SetLevel ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj__SetLevel
               (BaseElevatorObj_o *__this,int32_t lvl,int32_t dlcLvl,bool animate,MethodInfo *method
               )

{
  int iVar1;
  int iVar2;
  UnityEngine_Object_o *pUVar3;
  UnityEngine_Component_o *pUVar4;
  UnityEngine_Mesh_array *pUVar5;
  UnityEngine_MeshFilter_o *pUVar6;
  LevelType_array *pLVar7;
  BaseElevatorLevelGroup_o *__this_00;
  code *pcVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  UnityEngine_GameObject_o *pUVar12;
  ElevatorVicinityObj_array *pEVar13;
  UnityEngine_Transform_array *pUVar14;
  System_String_o *pSVar15;
  System_String_o *str2;
  Il2CppObject *pIVar16;
  BaseElevatorLevelGroup_array *pBVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  bool value;
  uint auStackX_8 [2];
  undefined auStackX_10 [8];
  uint auStackX_18 [2];
  int iStack_48;
  
  if (DAT_183441c7d == '\0') {
    FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_4407);
    FUN_1802b54c0(&StringLiteral_1152);
    DAT_183441c7d = '\x01';
  }
  iVar1 = (__this->fields)._displayedLvl;
  uVar19 = 0;
  iVar2 = (__this->fields)._displayedDLCLvl;
  auStackX_8[0] = 0;
  auStackX_10[0] = 0;
  (__this->fields)._displayedLvl = lvl;
  (__this->fields)._displayedDLCLvl = dlcLvl;
  if (dlcLvl < 1) {
    uVar18 = 7;
    if (lvl < 8) {
      uVar18 = lvl;
    }
  }
  else {
    uVar18 = 0xb;
    if ((int)(dlcLvl + 8U) < 0xb) {
      uVar18 = dlcLvl + 8U;
    }
  }
  iStack_48 = 0;
  uVar11 = 0;
  if ((int)uVar18 < 8) {
    if ((int)uVar18 < 6) {
      if (2 < (int)uVar18) {
        uVar11 = 1;
        iStack_48 = 3;
      }
    }
    else {
      uVar11 = 2;
      iStack_48 = 6;
    }
  }
  else {
    uVar11 = 3;
    iStack_48 = 8;
  }
  pBVar17 = (__this->fields).LevelGroups;
  if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
  uVar10 = *(int *)&pBVar17->max_length - 1;
  auStackX_18[0] = uVar18;
  if ((int)uVar10 <= (int)uVar18) {
    auStackX_18[0] = uVar10;
  }
  if (!animate) {
    bVar9 = DLCUtl__CanAccessDLC(0,(MethodInfo *)0x0);
    pUVar14 = (__this->fields).FrameMeshWrappers;
    uVar18 = 0;
    if (bVar9) {
      if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
        lVar20 = 0x20;
        do {
          if (*(int *)&pUVar14->max_length <= (int)uVar18) goto LAB_1803a31e6;
          pUVar14 = (__this->fields).FrameMeshWrappers;
          if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
          if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
          pUVar3 = *(UnityEngine_Object_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Inequality
                            (pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
          if (bVar9) {
            pUVar14 = (__this->fields).FrameMeshWrappers;
            if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
            if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
            pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
            if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
               (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
               pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
            UnityEngine_GameObject__SetActive(pUVar12,uVar18 != 1,(MethodInfo *)0x0);
          }
          pUVar14 = (__this->fields).FrameMeshWrappers;
          uVar18 = uVar18 + 1;
          lVar20 = lVar20 + 8;
        } while (pUVar14 != (UnityEngine_Transform_array *)0x0);
      }
    }
    else if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
      lVar20 = 0x20;
      do {
        if (*(int *)&pUVar14->max_length <= (int)uVar18) goto LAB_1803a31e6;
        pUVar14 = (__this->fields).FrameMeshWrappers;
        if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
        if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
        pUVar3 = *(UnityEngine_Object_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar9 = UnityEngine_Object__op_Inequality
                          (pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
        if (bVar9) {
          pUVar14 = (__this->fields).FrameMeshWrappers;
          if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
          if (*(uint *)&pUVar14->max_length <= uVar18) goto LAB_1803a3c82;
          pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
          if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
             (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
             pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
          UnityEngine_GameObject__SetActive(pUVar12,(int)uVar18 <= (int)uVar11,(MethodInfo *)0x0);
        }
        pUVar14 = (__this->fields).FrameMeshWrappers;
        uVar18 = uVar18 + 1;
        lVar20 = lVar20 + 8;
      } while (pUVar14 != (UnityEngine_Transform_array *)0x0);
    }
    goto LAB_1803a3c88;
  }
  pUVar4 = (UnityEngine_Component_o *)(__this->fields).CombinedMeshFilt;
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
  UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
  pUVar4 = (UnityEngine_Component_o *)(__this->fields).CombinedMeshFilt2;
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
  UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
  pUVar4 = (UnityEngine_Component_o *)(__this->fields).VicinityCombinedMeshFilt;
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
  UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
  if (iVar1 < (__this->fields)._displayedLvl) {
    iVar1 = (__this->fields)._displayedLvl;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
    if (pLVar7 == (LevelType_array *)0x0) goto LAB_1803a3c88;
    if (iVar1 < *(int *)&pLVar7->max_length) goto LAB_1803a355d;
    bVar9 = true;
  }
  else {
LAB_1803a355d:
    if (iVar2 < (__this->fields)._displayedDLCLvl) {
      iVar1 = (__this->fields)._displayedDLCLvl;
      if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
      if (pLVar7 == (LevelType_array *)0x0) goto LAB_1803a3c88;
      bVar9 = *(int *)&pLVar7->max_length <= iVar1;
    }
    else {
      bVar9 = false;
    }
  }
  pEVar13 = (__this->fields).VicinityWrappers;
  uVar19 = 0;
  if (pEVar13 != (ElevatorVicinityObj_array *)0x0) {
    lVar21 = 0x20;
    lVar20 = 0x20;
    do {
      if (*(int *)&pEVar13->max_length <= (int)uVar19) {
        pUVar14 = (__this->fields).TierWrappers;
        uVar19 = 0;
        if (pUVar14 != (UnityEngine_Transform_array *)0x0) {
          lVar20 = 0x20;
          goto LAB_1803a3671;
        }
        break;
      }
      pEVar13 = (__this->fields).VicinityWrappers;
      if (pEVar13 == (ElevatorVicinityObj_array *)0x0) break;
      if (*(uint *)&pEVar13->max_length <= uVar19) goto LAB_1803a3c82;
      pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar20 + -0x20);
      if (pUVar4 == (UnityEngine_Component_o *)0x0) break;
      pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0);
      if (uVar19 == auStackX_18[0]) {
        value = true;
      }
      else {
        pEVar13 = (__this->fields).VicinityWrappers;
        if (pEVar13 == (ElevatorVicinityObj_array *)0x0) break;
        if ((int)auStackX_18[0] < *(int *)&pEVar13->max_length) {
          value = false;
        }
        else {
          value = uVar19 == *(int *)&((__this->fields).VicinityWrappers)->max_length - 1U;
        }
      }
      if (pUVar12 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar12,value,(MethodInfo *)0x0);
      pEVar13 = (__this->fields).VicinityWrappers;
      uVar19 = uVar19 + 1;
      lVar20 = lVar20 + 8;
    } while (pEVar13 != (ElevatorVicinityObj_array *)0x0);
  }
  goto LAB_1803a3c88;
LAB_1803a31e6:
  lVar20 = 0x20;
  pEVar13 = (__this->fields).VicinityWrappers;
  uVar18 = 0;
  if (pEVar13 != (ElevatorVicinityObj_array *)0x0) {
    lVar21 = 0x20;
    while ((int)uVar18 < *(int *)&pEVar13->max_length) {
      pEVar13 = (__this->fields).VicinityWrappers;
      if (pEVar13 == (ElevatorVicinityObj_array *)0x0) goto LAB_1803a3c88;
      if (*(uint *)&pEVar13->max_length <= uVar18) goto LAB_1803a3c82;
      pUVar4 = *(UnityEngine_Component_o **)((longlong)pEVar13->m_Items + lVar21 + -0x20);
      if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
      UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
      pEVar13 = (__this->fields).VicinityWrappers;
      uVar18 = uVar18 + 1;
      lVar21 = lVar21 + 8;
      if (pEVar13 == (ElevatorVicinityObj_array *)0x0) goto LAB_1803a3c88;
    }
    pUVar5 = (__this->fields).VicinityCombinedMeshes;
    if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
      uVar11 = *(int *)&pUVar5->max_length - 1;
      uVar18 = auStackX_18[0];
      if ((int)uVar11 <= (int)auStackX_18[0]) {
        uVar18 = uVar11;
      }
      pUVar4 = (UnityEngine_Component_o *)(__this->fields).VicinityCombinedMeshFilt;
      if ((pUVar4 != (UnityEngine_Component_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).VicinityCombinedMeshes;
        pUVar6 = (__this->fields).VicinityCombinedMeshFilt;
        if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
          if (*(uint *)&pUVar5->max_length <= uVar18) goto LAB_1803a3c82;
          if (pUVar6 != (UnityEngine_MeshFilter_o *)0x0) {
            UnityEngine_MeshFilter__set_sharedMesh
                      (pUVar6,pUVar5->m_Items[(int)uVar18],(MethodInfo *)0x0);
            pUVar14 = (__this->fields).TierWrappers;
            if (pUVar14 != (UnityEngine_Transform_array *)0x0) goto LAB_1803a32f4;
          }
        }
      }
    }
  }
  goto LAB_1803a3c88;
LAB_1803a32f4:
  if (*(int *)&pUVar14->max_length <= (int)uVar19) {
    pUVar5 = (__this->fields).CombinedMeshes;
    if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
      uVar18 = *(int *)&pUVar5->max_length - 1;
      uVar19 = auStackX_18[0];
      if ((int)uVar18 <= (int)auStackX_18[0]) {
        uVar19 = uVar18;
      }
      pUVar4 = (UnityEngine_Component_o *)(__this->fields).CombinedMeshFilt;
      if ((pUVar4 != (UnityEngine_Component_o *)0x0) &&
         (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
         pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
        UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
        pUVar5 = (__this->fields).CombinedMeshes;
        pUVar6 = (__this->fields).CombinedMeshFilt;
        if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
          if (*(uint *)&pUVar5->max_length <= uVar19) goto LAB_1803a3c82;
          if (pUVar6 != (UnityEngine_MeshFilter_o *)0x0) {
            UnityEngine_MeshFilter__set_sharedMesh
                      (pUVar6,pUVar5->m_Items[(int)uVar19],(MethodInfo *)0x0);
            pUVar5 = (__this->fields).CombinedMeshes2;
            if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
              if (*(uint *)&pUVar5->max_length <= uVar19) goto LAB_1803a3c82;
              pUVar3 = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar19];
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar9 = UnityEngine_Object__op_Inequality
                                (pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
              if (!bVar9) {
                return;
              }
              pUVar4 = (UnityEngine_Component_o *)(__this->fields).CombinedMeshFilt2;
              if ((pUVar4 != (UnityEngine_Component_o *)0x0) &&
                 (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
                 pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
                UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
                pUVar5 = (__this->fields).CombinedMeshes2;
                pUVar6 = (__this->fields).CombinedMeshFilt2;
                if (pUVar5 != (UnityEngine_Mesh_array *)0x0) {
                  if (*(uint *)&pUVar5->max_length <= uVar19) goto LAB_1803a3c82;
                  if (pUVar6 != (UnityEngine_MeshFilter_o *)0x0) {
                    UnityEngine_MeshFilter__set_sharedMesh
                              (pUVar6,pUVar5->m_Items[(int)uVar19],(MethodInfo *)0x0);
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LAB_1803a3c88;
  }
  pUVar14 = (__this->fields).TierWrappers;
  if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
  if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
  UnityEngine_GameObject__SetActive(pUVar12,false,(MethodInfo *)0x0);
  pUVar14 = (__this->fields).TierWrappers;
  uVar19 = uVar19 + 1;
  lVar20 = lVar20 + 8;
  if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
  goto LAB_1803a32f4;
LAB_1803a3671:
  if (*(int *)&pUVar14->max_length <= (int)uVar19) {
    if ((bVar9 & animate) == 0) {
      pUVar14 = (__this->fields).FrameMeshWrappers;
      uVar19 = 0;
      if (pUVar14 != (UnityEngine_Transform_array *)0x0) goto LAB_1803a36f3;
    }
    else {
      pBVar17 = (__this->fields).LevelGroups;
      if (pBVar17 != (BaseElevatorLevelGroup_array *)0x0) {
        uVar18 = *(int *)&pBVar17->max_length - 1;
        uVar19 = auStackX_18[0];
        if ((int)uVar18 <= (int)auStackX_18[0]) {
          uVar19 = uVar18;
        }
        pBVar17 = (__this->fields).LevelGroups;
        if (*(uint *)&pBVar17->max_length <= uVar19) goto LAB_1803a3c82;
        __this_00 = pBVar17->m_Items[(int)uVar19];
        if ((__this_00 != (BaseElevatorLevelGroup_o *)0x0) &&
           (pUVar12 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0),
           pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar12,true,(MethodInfo *)0x0);
          pBVar17 = (__this->fields).LevelGroups;
          if (pBVar17 != (BaseElevatorLevelGroup_array *)0x0) {
            if (*(uint *)&pBVar17->max_length <= uVar19) goto LAB_1803a3c82;
            if (pBVar17->m_Items[(int)uVar19] != (BaseElevatorLevelGroup_o *)0x0) {
              BaseElevatorLevelGroup__AnimateLevelUp
                        (pBVar17->m_Items[(int)uVar19],(MethodInfo *)0x0);
              if (DAT_183441c82 == '\0') {
                FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
                DAT_183441c82 = '\x01';
              }
              pIVar16 = (Il2CppObject *)
                        thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
              Mathk__Log__ICF1633(pIVar16,(MethodInfo *)0x0);
              *(undefined4 *)&pIVar16[1].klass = 0;
              pIVar16[1].monitor = __this;
              thunk_FUN_180331db0(&pIVar16[1].monitor);
              *(undefined4 *)&pIVar16[2].klass = 0;
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)pIVar16,
                         (MethodInfo *)0x0);
              if (DAT_183441c82 == '\0') {
                FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
                DAT_183441c82 = '\x01';
              }
              pIVar16 = (Il2CppObject *)
                        thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
              Mathk__Log__ICF1633(pIVar16,(MethodInfo *)0x0);
              *(undefined4 *)&pIVar16[1].klass = 0;
              pIVar16[1].monitor = __this;
              thunk_FUN_180331db0(&pIVar16[1].monitor);
              *(undefined4 *)&pIVar16[2].klass = 1;
              MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)pIVar16,
                         (MethodInfo *)0x0);
              if (DAT_183441c82 == '\0') {
                FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
                DAT_183441c82 = '\x01';
              }
              pIVar16 = (Il2CppObject *)
                        thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
              Mathk__Log__ICF1633(pIVar16,(MethodInfo *)0x0);
              *(undefined4 *)&pIVar16[1].klass = 0;
              pIVar16[1].monitor = __this;
              thunk_FUN_180331db0(&pIVar16[1].monitor);
              *(undefined4 *)&pIVar16[2].klass = 2;
              MEC_Timing__RunCoroutine
                        ((System_Collections_Generic_IEnumerator_float__o *)pIVar16,
                         (MethodInfo *)0x0);
              if (DAT_183441c7e == '\0') {
                FUN_1802b54c0(&BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
                DAT_183441c7e = '\x01';
              }
              pIVar16 = (Il2CppObject *)
                        thunk_FUN_1802f0450(
                                           BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo
                                           );
              Mathk__Log__ICF1633(pIVar16,(MethodInfo *)0x0);
              *(undefined4 *)&pIVar16[1].klass = 0;
              pIVar16[1].monitor = __this;
              thunk_FUN_180331db0(&pIVar16[1].monitor);
              goto LAB_1803a3a71;
            }
          }
        }
      }
    }
    goto LAB_1803a3c88;
  }
  pUVar14 = (__this->fields).TierWrappers;
  if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
  if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
  pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar20 + -0x20);
  if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
     pUVar12 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a3c88;
  UnityEngine_GameObject__SetActive(pUVar12,uVar19 == uVar11,(MethodInfo *)0x0);
  pUVar14 = (__this->fields).TierWrappers;
  uVar19 = uVar19 + 1;
  lVar20 = lVar20 + 8;
  if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
  goto LAB_1803a3671;
LAB_1803a37f7:
  if (*(int *)&pBVar17->max_length <= (int)uVar19) {
    BaseElevatorObj__SetHover(__this,false,(MethodInfo *)0x0);
    pBVar17 = (__this->fields).LevelGroups;
    if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
    if ((int)auStackX_18[0] < *(int *)&pBVar17->max_length) {
      if (*(uint *)&pBVar17->max_length <= auStackX_18[0]) goto LAB_1803a3c82;
      if (pBVar17->m_Items[(int)auStackX_18[0]] == (BaseElevatorLevelGroup_o *)0x0)
      goto LAB_1803a3c88;
      BaseElevatorLevelGroup__AnimateLevelUp
                (pBVar17->m_Items[(int)auStackX_18[0]],(MethodInfo *)0x0);
    }
    pEVar13 = (__this->fields).VicinityWrappers;
    if (pEVar13 == (ElevatorVicinityObj_array *)0x0) goto LAB_1803a3c88;
    if (lvl < *(int *)&pEVar13->max_length) {
      if (*(uint *)&pEVar13->max_length <= (uint)lvl) {
LAB_1803a3c82:
        FUN_1802b5700();
        pcVar8 = (code *)swi(3);
        (*pcVar8)();
        return;
      }
      if (pEVar13->m_Items[lvl] == (ElevatorVicinityObj_o *)0x0) goto LAB_1803a3c88;
      ElevatorVicinityObj__AnimateEntry(pEVar13->m_Items[lvl],(MethodInfo *)0x0);
    }
    if ((lvl == iStack_48) && (uVar11 != 0)) {
      pUVar14 = (__this->fields).FrameMeshWrappers;
      if (pUVar14 == (UnityEngine_Transform_array *)0x0) goto LAB_1803a3c88;
      if ((int)uVar11 < *(int *)&pUVar14->max_length) {
        if (DAT_183441c82 == '\0') {
          FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
          DAT_183441c82 = '\x01';
        }
        pIVar16 = (Il2CppObject *)
                  thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
        Mathk__Log__ICF1633(pIVar16,(MethodInfo *)0x0);
        *(undefined4 *)&pIVar16[1].klass = 0;
        pIVar16[1].monitor = __this;
        thunk_FUN_180331db0(&pIVar16[1].monitor);
        *(uint *)&pIVar16[2].klass = uVar11;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine
                  ((System_Collections_Generic_IEnumerator_float__o *)pIVar16,(MethodInfo *)0x0);
      }
    }
    if (DAT_183441c7e == '\0') {
      FUN_1802b54c0(&BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
      DAT_183441c7e = '\x01';
    }
    pIVar16 = (Il2CppObject *)
              thunk_FUN_1802f0450(BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo)
    ;
    Mathk__Log__ICF1633(pIVar16,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar16[1].klass = 0;
    pIVar16[1].monitor = __this;
    thunk_FUN_180331db0(&pIVar16[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
LAB_1803a3a71:
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)pIVar16,(MethodInfo *)0x0);
    return;
  }
  pBVar17 = (__this->fields).LevelGroups;
  if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
  if (*(uint *)&pBVar17->max_length <= auStackX_8[0]) goto LAB_1803a3c82;
  if ((pBVar17->m_Items[(int)auStackX_8[0]] == (BaseElevatorLevelGroup_o *)0x0) ||
     (pUVar12 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pBVar17->m_Items[(int)auStackX_8[0]],
                           (MethodInfo *)0x0), pUVar12 == (UnityEngine_GameObject_o *)0x0))
  goto LAB_1803a3c88;
  UnityEngine_GameObject__SetActive(pUVar12,auStackX_8[0] == auStackX_18[0],(MethodInfo *)0x0);
  pSVar15 = System_Int32__ToString((int32_t)auStackX_8,(MethodInfo *)0x0);
  pBVar17 = (__this->fields).LevelGroups;
  if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
  if (*(uint *)&pBVar17->max_length <= auStackX_8[0]) goto LAB_1803a3c82;
  if (pBVar17->m_Items[(int)auStackX_8[0]] == (BaseElevatorLevelGroup_o *)0x0) goto LAB_1803a3c88;
  auStackX_10[0] =
       UnityEngine_Behaviour__get_isActiveAndEnabled
                 ((UnityEngine_Behaviour_o *)pBVar17->m_Items[(int)auStackX_8[0]],(MethodInfo *)0x0)
  ;
  if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  str2 = System_Boolean__ToString(SUB81(auStackX_10,0),(MethodInfo *)0x0);
  pSVar15 = System_String__Concat(pSVar15,StringLiteral_4407,str2,(MethodInfo *)0x0);
  if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_Debug__Log((Il2CppObject *)pSVar15,(MethodInfo *)0x0);
  pBVar17 = (__this->fields).LevelGroups;
  uVar19 = auStackX_8[0] + 1;
  auStackX_8[0] = uVar19;
  if (pBVar17 == (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a3c88;
  goto LAB_1803a37f7;
  while( true ) {
    pUVar14 = (__this->fields).FrameMeshWrappers;
    if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
    if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
    pUVar3 = *(UnityEngine_Object_o **)((longlong)pUVar14->m_Items + lVar21 + -0x20);
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar9 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar9) {
      pUVar14 = (__this->fields).FrameMeshWrappers;
      if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
      if (*(uint *)&pUVar14->max_length <= uVar19) goto LAB_1803a3c82;
      pUVar4 = *(UnityEngine_Component_o **)((longlong)pUVar14->m_Items + lVar21 + -0x20);
      if ((pUVar4 == (UnityEngine_Component_o *)0x0) ||
         (pUVar12 = UnityEngine_Component__get_gameObject(pUVar4,(MethodInfo *)0x0),
         pUVar12 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(pUVar12,(int)uVar19 <= (int)uVar11,(MethodInfo *)0x0);
    }
    pUVar14 = (__this->fields).FrameMeshWrappers;
    uVar19 = uVar19 + 1;
    lVar21 = lVar21 + 8;
    if (pUVar14 == (UnityEngine_Transform_array *)0x0) break;
LAB_1803a36f3:
    if (*(int *)&pUVar14->max_length <= (int)uVar19) {
      pSVar15 = System_Int32__ToString((int32_t)auStackX_18,(MethodInfo *)0x0);
      pSVar15 = System_String__Concat(StringLiteral_1152,pSVar15,(MethodInfo *)0x0);
      if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      UnityEngine_Debug__Log((Il2CppObject *)pSVar15,(MethodInfo *)0x0);
      pBVar17 = (__this->fields).LevelGroups;
      uVar19 = 0;
      if (pBVar17 != (BaseElevatorLevelGroup_array *)0x0) goto LAB_1803a37f7;
      break;
    }
  }
LAB_1803a3c88:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BaseElevatorObj :: private IEnumerator<float> _WaitForAnimsAndPlaceCombinedMesh() { } | RVA 0x3A3D10 | VA 0x1803A3D10 | Ghidra 函数: BaseElevatorObj$$_WaitForAnimsAndPlaceCombinedMesh ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseElevatorObj___WaitForAnimsAndPlaceCombinedMesh(BaseElevatorObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c7e == '\0') {
    FUN_1802b54c0(&BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
    DAT_183441c7e = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseElevatorObj :: public void SetHover(bool isHover) { } | RVA 0x3A2CA0 | VA 0x1803A2CA0 | Ghidra 函数: BaseElevatorObj$$SetHover ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj__SetHover(BaseElevatorObj_o *__this,bool isHover,MethodInfo *method)

{
  CamMgr_o *__this_00;
  UnityEngine_Component_o *__this_01;
  BaseHoverPopup_o *__this_02;
  AudioMgr_o *__this_03;
  BaseMgr_o *__this_04;
  code *pcVar1;
  bool bVar2;
  SelectionOutlineObj_array *pSVar3;
  UnityEngine_GameObject_o *__this_05;
  UnityEngine_Transform_o *tgtXfm;
  UnityEngine_Behaviour_o *__this_06;
  uint uVar4;
  longlong lVar5;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_183441c7f == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
    FUN_1802b54c0(&BaseMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0();
    DAT_183441c7f = '\x01';
  }
  (__this->fields).IsHovering = isHover;
  if (isHover) {
    __this_00 = CamMgr_TypeInfo->static_fields->I;
    if (__this_00 == (CamMgr_o *)0x0) goto LAB_1803a2f10;
    UStack_18.fields.r = 1.0;
    UStack_18.fields.g = 1.0;
    UStack_18.fields.b = 1.0;
    UStack_18.fields.a = 1.0;
    CamMgr__SetOutlineColor(__this_00,&UStack_18,(MethodInfo *)0x0);
  }
  pSVar3 = (__this->fields).ElevatorOutlineObjs;
  uVar4 = 0;
  if (pSVar3 != (SelectionOutlineObj_array *)0x0) {
    lVar5 = 0x20;
    while ((int)uVar4 < *(int *)&pSVar3->max_length) {
      pSVar3 = (__this->fields).ElevatorOutlineObjs;
      if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
      if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1803a2f16;
      __this_01 = *(UnityEngine_Component_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
      if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
         (__this_05 = UnityEngine_Component__get_gameObject(__this_01,(MethodInfo *)0x0),
         __this_05 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803a2f10;
      bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_05,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).ElevatorOutlineObjs;
      if (isHover && bVar2) {
        if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
        if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1803a2f16;
        __this_06 = *(UnityEngine_Behaviour_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
        bVar2 = isHover;
        if (__this_06 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1803a2f10;
      }
      else {
        if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
        if (*(uint *)&pSVar3->max_length <= uVar4) goto LAB_1803a2f16;
        __this_06 = *(UnityEngine_Behaviour_o **)((longlong)pSVar3->m_Items + lVar5 + -0x20);
        if (__this_06 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1803a2f10;
        bVar2 = false;
      }
      UnityEngine_Behaviour__set_enabled(__this_06,bVar2,(MethodInfo *)0x0);
      pSVar3 = (__this->fields).ElevatorOutlineObjs;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
      if (pSVar3 == (SelectionOutlineObj_array *)0x0) goto LAB_1803a2f10;
    }
    if (((__this->fields).LevelGroups != (BaseElevatorLevelGroup_array *)0x0) &&
       (__this_02 = BaseHoverPopup_TypeInfo->static_fields->I, __this_02 != (BaseHoverPopup_o *)0x0)
       ) {
      BaseHoverPopup__HoverElevator(__this_02,isHover,(MethodInfo *)0x0);
      if (!isHover) {
        return;
      }
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      __this_03 = AudioMgr_TypeInfo->static_fields->I;
      pSVar3 = (__this->fields).ElevatorOutlineObjs;
      if (pSVar3 != (SelectionOutlineObj_array *)0x0) {
        if (*(int *)&pSVar3->max_length == 0) {
LAB_1803a2f16:
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if ((pSVar3->m_Items[0] != (SelectionOutlineObj_o *)0x0) &&
           (tgtXfm = UnityEngine_Component__get_transform
                               ((UnityEngine_Component_o *)pSVar3->m_Items[0],(MethodInfo *)0x0),
           __this_03 != (AudioMgr_o *)0x0)) {
          AudioMgr__PlayEvent(__this_03,StringLiteral_9067,tgtXfm,1.0,(MethodInfo *)0x0);
          __this_04 = BaseMgr_TypeInfo->static_fields->I;
          if (__this_04 != (BaseMgr_o *)0x0) {
            BaseMgr__VibrateController(__this_04,0.05,0.05,false,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1803a2f10:
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseElevatorObj :: public Transform GetChar1EntryMarker() { } | RVA 0x3A2AD0 | VA 0x1803A2AD0 | Ghidra 函数: BaseElevatorObj$$GetChar1ExitMarker__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
BaseElevatorObj__GetChar1ExitMarker__ICF2(BaseElevatorObj_o *__this,MethodInfo *method)

{
  uint uVar1;
  MetaSaveData_o *pMVar2;
  UnityEngine_Transform_array *pUVar3;
  code *pcVar4;
  uint uVar5;
  UnityEngine_Transform_o *pUVar6;
  
  if (DAT_183441c80 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441c80 = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar2 == (MetaSaveData_o *)0x0) ||
     (pUVar3 = (__this->fields).MarkerCharExit1, pUVar3 == (UnityEngine_Transform_array *)0x0)) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
    return pUVar6;
  }
  uVar1 = (pMVar2->fields).ElevatorLvl;
  if ((int)uVar1 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)&pUVar3->max_length - 1;
    if ((int)uVar1 <= (int)uVar5) {
      uVar5 = uVar1;
    }
  }
  if (uVar5 < *(uint *)&pUVar3->max_length) {
    return pUVar3->m_Items[(int)uVar5];
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
  return pUVar6;
}

/* ==================== BaseElevatorObj :: public Transform GetChar2EntryMarker() { } | RVA 0x3A2B50 | VA 0x1803A2B50 | Ghidra 函数: BaseElevatorObj$$GetChar2ExitMarker__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Transform_o *
BaseElevatorObj__GetChar2ExitMarker__ICF2(BaseElevatorObj_o *__this,MethodInfo *method)

{
  uint uVar1;
  MetaSaveData_o *pMVar2;
  UnityEngine_Transform_array *pUVar3;
  code *pcVar4;
  uint uVar5;
  UnityEngine_Transform_o *pUVar6;
  
  if (DAT_183441c81 == '\0') {
    FUN_1802b54c0(&MetaSaveData_TypeInfo);
    DAT_183441c81 = '\x01';
  }
  pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
  if ((pMVar2 == (MetaSaveData_o *)0x0) ||
     (pUVar3 = (__this->fields).MarkerCharExit2, pUVar3 == (UnityEngine_Transform_array *)0x0)) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
    return pUVar6;
  }
  uVar1 = (pMVar2->fields).ElevatorLvl;
  if ((int)uVar1 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)&pUVar3->max_length - 1;
    if ((int)uVar1 <= (int)uVar5) {
      uVar5 = uVar1;
    }
  }
  if (uVar5 < *(uint *)&pUVar3->max_length) {
    return pUVar3->m_Items[(int)uVar5];
  }
  FUN_1802b5700();
  pcVar4 = (code *)swi(3);
  pUVar6 = (UnityEngine_Transform_o *)(*pcVar4)();
  return pUVar6;
}

/* ==================== BaseElevatorObj :: private IEnumerator<float> _AnimateFrameChange(int idx) { } | RVA 0x3A3C90 | VA 0x1803A3C90 | Ghidra 函数: BaseElevatorObj$$_AnimateFrameChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseElevatorObj___AnimateFrameChange(BaseElevatorObj_o *__this,int32_t idx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c82 == '\0') {
    FUN_1802b54c0(&BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
    DAT_183441c82 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorObj_<_AnimateFrameChange>d__32_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = idx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseElevatorObj :: public void SetAnimatorSpeed(float speed) { } | RVA 0x3A2C50 | VA 0x1803A2C50 | Ghidra 函数: BaseElevatorObj$$SetAnimatorSpeed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj__SetAnimatorSpeed(BaseElevatorObj_o *__this,float speed,MethodInfo *method)

{
  BaseElevatorAnimator_array *pBVar1;
  longlong lVar2;
  code *pcVar3;
  uint uVar4;
  longlong lVar5;
  
  pBVar1 = (__this->fields).Animators;
  uVar4 = 0;
  if (pBVar1 != (BaseElevatorAnimator_array *)0x0) {
    lVar5 = 0x20;
    while( true ) {
      if (*(int *)&pBVar1->max_length <= (int)uVar4) {
        return;
      }
      if (*(uint *)&pBVar1->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      lVar2 = *(longlong *)((longlong)pBVar1->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      uVar4 = uVar4 + 1;
      *(float *)(lVar2 + 0x38) = speed;
      lVar5 = lVar5 + 8;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

/* ==================== BaseElevatorObj :: public void InitEditor() { } | RVA 0x3A2BD0 | VA 0x1803A2BD0 | Ghidra 函数: BaseElevatorObj$$InitEditor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj__InitEditor(BaseElevatorObj_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  SelectionOutlineObj_array *pSVar4;
  BaseElevatorAnimator_array *pBVar5;
  uint uVar6;
  
  if (DAT_183441c83 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<BaseElevatorAnimator>__);
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<SelectionOutlineObj>__);
    DAT_183441c83 = '\x01';
  }
  pSVar4 = (SelectionOutlineObj_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6C20 *)
                      Method_UnityEngine_Component_GetComponentsInChildren<SelectionOutlineObj>__);
  (__this->fields).ElevatorOutlineObjs = pSVar4;
  thunk_FUN_180331db0(&(__this->fields).ElevatorOutlineObjs,pSVar4);
  pBVar5 = (BaseElevatorAnimator_array *)
           UnityEngine_Component__GetComponentsInChildren<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6C20 *)
                      Method_UnityEngine_Component_GetComponentsInChildren<BaseElevatorAnimator>__);
  (__this->fields).Animators = pBVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).Animators >> 0xc);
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

/* ==================== BaseElevatorObj :: public void .ctor() { } | RVA 0x3A3D80 | VA 0x1803A3D80 | Ghidra 函数: BaseElevatorObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj___ctor(BaseElevatorObj_o *__this,MethodInfo *method)

{
  (__this->fields)._displayedLvl = -1;
  (__this->fields)._displayedDLCLvl = -1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseElevatorObj.<_AnimateFrameChange>d__32 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseElevatorObj.<_AnimateFrameChange>d__32 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseElevatorObj.<_AnimateFrameChange>d__32 :: private bool MoveNext() { } | RVA 0x3A56E0 | VA 0x1803A56E0 | Ghidra 函数: BaseElevatorObj.<_AnimateFrameChange>d__32$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseElevatorObj_<_AnimateFrameChange>d__32__MoveNext
               (BaseElevatorObj___AnimateFrameChange_d__32_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  BaseElevatorObj_o *pBVar5;
  UnityEngine_Transform_array *pUVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  AnimCurveMgr_o *pAVar8;
  UnityEngine_AnimationCurve_o *__this_00;
  code *pcVar9;
  bool bVar10;
  undefined uVar11;
  UnityEngine_Transform_o *pUVar12;
  float fVar13;
  float fVar14;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441c84 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c84 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pBVar5 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((pBVar5 == (BaseElevatorObj_o *)0x0) ||
       (pUVar6 = (pBVar5->fields).FrameMeshWrappers, pUVar6 == (UnityEngine_Transform_array *)0x0))
    goto LAB_1803a5a00;
    uVar3 = (__this->fields).idx;
    if (*(uint *)&pUVar6->max_length <= uVar3) goto LAB_1803a5a06;
    if (pUVar6->m_Items[(int)uVar3] == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
    pUVar12 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar6->m_Items[(int)uVar3],(MethodInfo *)0x0);
    if (DAT_183441b81 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441b81 = '\x01';
    }
    pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
    if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
    aUStack_28[0].fields.x = (pUVar7->zeroVector).fields.x;
    aUStack_28[0].fields.y = (pUVar7->zeroVector).fields.y;
    aUStack_28[0].fields.z = (pUVar7->zeroVector).fields.z;
    UnityEngine_Transform__set_localScale(pUVar12,aUStack_28,(MethodInfo *)0x0);
    fVar13 = UnityEngine_Random__Range(0.0,0.125,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar13 = MEC_Timing__WaitForSeconds(fVar13,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar13;
    (__this->fields).__1__state = 1;
LAB_1803a5887:
    bVar10 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__2 = fVar13;
      fVar13 = UnityEngine_Random__Range(0.35,0.55,(MethodInfo *)0x0);
      (__this->fields)._len_5__3 = fVar13;
LAB_1803a5775:
      fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (fVar13 - (__this->fields)._startTime_5__2 < (__this->fields)._len_5__3) {
        fVar14 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar13 = (__this->fields)._startTime_5__2;
        fVar1 = (__this->fields)._len_5__3;
        if ((pBVar5 == (BaseElevatorObj_o *)0x0) ||
           (pUVar6 = (pBVar5->fields).FrameMeshWrappers,
           pUVar6 == (UnityEngine_Transform_array *)0x0)) goto LAB_1803a5a00;
        uVar3 = (__this->fields).idx;
        if (*(uint *)&pUVar6->max_length <= uVar3) {
LAB_1803a5a06:
          FUN_1802b5700();
          pcVar9 = (code *)swi(3);
          uVar11 = (*pcVar9)();
          return (bool)uVar11;
        }
        pUVar12 = pUVar6->m_Items[(int)uVar3];
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar7->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar7->oneVector).fields.y;
        fVar4 = (pUVar7->oneVector).fields.z;
        pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar8 == (AnimCurveMgr_o *)0x0) ||
           (__this_00 = (pAVar8->fields).CrvBouncyPopIn,
           __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) {
LAB_1803a5a00:
          FUN_1802b5710();
          pcVar9 = (code *)swi(3);
          uVar11 = (*pcVar9)();
          return (bool)uVar11;
        }
        fVar13 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,(fVar14 - fVar13) / fVar1,(MethodInfo *)0x0);
        aUStack_28[0].fields.z = fVar4 * fVar13;
        if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
        aUStack_28[0].fields.y = aUStack_28[0].fields.y * fVar13;
        aUStack_28[0].fields.x = aUStack_28[0].fields.x * fVar13;
        UnityEngine_Transform__set_localScale(pUVar12,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803a5887;
      }
      if ((pBVar5 == (BaseElevatorObj_o *)0x0) ||
         (pUVar6 = (pBVar5->fields).FrameMeshWrappers, pUVar6 == (UnityEngine_Transform_array *)0x0)
         ) goto LAB_1803a5a00;
      uVar3 = (__this->fields).idx;
      if (*(uint *)&pUVar6->max_length <= uVar3) goto LAB_1803a5a06;
      pUVar12 = pUVar6->m_Items[(int)uVar3];
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5a00;
      aUStack_28[0].fields.x = (pUVar7->oneVector).fields.x;
      aUStack_28[0].fields.y = (pUVar7->oneVector).fields.y;
      aUStack_28[0].fields.z = (pUVar7->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar12,aUStack_28,(MethodInfo *)0x0);
    }
    else if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_1803a5775;
    }
    bVar10 = false;
  }
  return bVar10;
}

/* ==================== BaseElevatorObj.<_AnimateFrameChange>d__32 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseElevatorObj.<_AnimateFrameChange>d__32 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A5A10 | VA 0x1803A5A10 | Ghidra 函数: BaseElevatorObj.<_AnimateFrameChange>d__32$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj_<_AnimateFrameChange>d__32__System_Collections_IEnumerator_Reset
               (BaseElevatorObj___AnimateFrameChange_d__32_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseElevatorObj_<_AnimateFrameChange>d__32_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseElevatorObj.<_AnimateFrameChange>d__32 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseElevatorObj.<_WaitForAnimsAndPlaceCombinedMesh>d__26 :: private bool MoveNext() { } | RVA 0x3A7120 | VA 0x1803A7120 | Ghidra 函数: BaseElevatorObj.<_WaitForAnimsAndPlaceCombinedMesh>d__26$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26__MoveNext
               (BaseElevatorObj___WaitForAnimsAndPlaceCombinedMesh_d__26_o *__this,
               MethodInfo *method)

{
  int iVar1;
  BaseElevatorObj_o *__this_00;
  code *pcVar2;
  undefined uVar3;
  float fVar4;
  
  if (DAT_183441c85 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c85 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar4 = MEC_Timing__WaitForSeconds(1.0,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar4;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (__this_00 == (BaseElevatorObj_o *)0x0) {
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    BaseElevatorObj__SetLevel
              (__this_00,(__this_00->fields)._displayedLvl,(__this_00->fields)._displayedDLCLvl,
               false,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== BaseElevatorObj.<_WaitForAnimsAndPlaceCombinedMesh>d__26 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A71D0 | VA 0x1803A71D0 | Ghidra 函数: BaseElevatorObj.<_WaitForAnimsAndPlaceCombinedMesh>d__26$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26__System_Collections_IEnumerator_Reset
               (BaseElevatorObj___WaitForAnimsAndPlaceCombinedMesh_d__26_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseElevatorObj_<_WaitForAnimsAndPlaceCombinedMesh>d__26_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
