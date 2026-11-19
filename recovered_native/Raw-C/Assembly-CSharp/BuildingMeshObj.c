/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BuildingMeshObj :: public virtual void Init(BuildingObj b) { } | RVA 0x4B56B0 | VA 0x1804B56B0 | Ghidra 函数: BuildingMeshObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__Init(BuildingMeshObj_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  int iVar3;
  SelectionOutlineObj_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar4;
  UnityEngine_Object_o *x;
  BuildingInst_o *pBVar5;
  UnityEngine_Mesh_array *pUVar6;
  Cost_o *__this_02;
  UnityEngine_MeshFilter_o *__this_03;
  longlong *plVar7;
  code *pcVar8;
  bool bVar9;
  int32_t iVar10;
  int32_t iVar11;
  SelectionOutlineObj_array *pSVar12;
  UnityEngine_Transform_o *pUVar13;
  BuildingAnimObj_array *pBVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  float fVar20;
  UnityEngine_Vector3_o aUStack_48 [2];
  
  if (DAT_18344236b == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344236b = '\x01';
  }
  __this_00 = (__this->fields).OutlineObj;
  if (__this_00 != (SelectionOutlineObj_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_00,false,(MethodInfo *)0x0)
    ;
    pSVar12 = (__this->fields).ExtraOutlineObjs;
    uVar17 = 0;
    if (pSVar12 != (SelectionOutlineObj_array *)0x0) {
      lVar18 = 0x20;
      lVar19 = 0x20;
      uVar16 = uVar17;
      do {
        uVar15 = (uint)uVar16;
        if (*(int *)&pSVar12->max_length <= (int)uVar15) {
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
          aUStack_48[0].fields.z = (__this->fields).Placement.fields.z;
          aUStack_48[0].fields.x = (__this->fields).Placement.fields.x;
          aUStack_48[0].fields.y = (__this->fields).Placement.fields.y;
          UnityEngine_Transform__set_localPosition(pUVar13,aUStack_48,(MethodInfo *)0x0);
          pUVar13 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (DAT_183441b81 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441b81 = '\x01';
          }
          pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
          if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
          aUStack_48[0].fields.x = (pUVar4->zeroVector).fields.x;
          aUStack_48[0].fields.y = (pUVar4->zeroVector).fields.y;
          aUStack_48[0].fields.z = (pUVar4->zeroVector).fields.z;
          UnityEngine_Transform__set_localEulerAngles(pUVar13,aUStack_48,(MethodInfo *)0x0);
          x = (UnityEngine_Object_o *)(__this->fields).PlatformMesh;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
          if (bVar9) {
            pUVar13 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
            uVar1._0_4_ = (pUVar4->oneVector).fields.x;
            uVar1._4_4_ = (pUVar4->oneVector).fields.y;
            fVar2 = (pUVar4->oneVector).fields.z;
            fVar20 = BuildingMeshObj__GetDefaultScale(__this,(MethodInfo *)0x0);
            aUStack_48[0].fields._0_8_ = uVar1;
            if (pUVar13 == (UnityEngine_Transform_o *)0x0) break;
            aUStack_48[0].fields.y = SUB84(uVar1,4) * fVar20;
            aUStack_48[0].fields.x = (float)uVar1 * fVar20;
            aUStack_48[0].fields.z = fVar2 * fVar20;
            UnityEngine_Transform__set_localScale(pUVar13,aUStack_48,(MethodInfo *)0x0);
          }
          (__this->fields)._tgtBld = b;
          thunk_FUN_180331db0(&(__this->fields)._tgtBld);
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0
                            );
          if (!bVar9) {
            return;
          }
          if ((b != (BuildingObj_o *)0x0) &&
             (pBVar5 = (b->fields).Inst, pBVar5 != (BuildingInst_o *)0x0)) {
            iVar10 = (pBVar5->fields).Type;
            if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            bVar9 = BuildingUtl__IsResource(iVar10,(MethodInfo *)0x0);
            if (!bVar9) goto LAB_1804b5b2e;
            pUVar6 = (__this->fields).LvlMeshes;
            if (pUVar6 != (UnityEngine_Mesh_array *)0x0) {
              if (pUVar6->max_length == 0) goto LAB_1804b5b2e;
              pBVar5 = (b->fields).Inst;
              if (pBVar5 != (BuildingInst_o *)0x0) {
                iVar3 = (pBVar5->fields).UpgradeLvl;
                if (iVar3 == 0) {
                  iVar10 = (((b->fields).Inst)->fields).Type;
                  if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  iVar10 = BuildingUtl__GetResourceType(iVar10,(MethodInfo *)0x0);
                  if (iVar10 != 4) {
                    (*(__this->klass->vtable)._5_SetLvl.methodPtr)
                              (__this,0,(__this->klass->vtable)._5_SetLvl.method);
                    goto LAB_1804b5b2e;
                  }
                }
                pBVar5 = (b->fields).Inst;
                if ((pBVar5 != (BuildingInst_o *)0x0) &&
                   (__this_02 = (pBVar5->fields).HeldResources, __this_02 != (Cost_o *)0x0)) {
                  iVar10 = Cost__GetTotalAmount(__this_02,(MethodInfo *)0x0);
                  pBVar5 = (b->fields).Inst;
                  if (pBVar5 != (BuildingInst_o *)0x0) {
                    iVar11 = (pBVar5->fields).Type;
                    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
                      il2cpp_runtime_class_init();
                    }
                    iVar11 = BuildingUtl__GetResourceType(iVar11,(MethodInfo *)0x0);
                    uVar16 = uVar17;
                    if (iVar11 != 4) {
                      if (iVar3 < 0) goto LAB_1804b5b2e;
                      goto LAB_1804b5a40;
                    }
                    if (iVar10 != 0) {
                      if (iVar3 + 1 < 0) goto LAB_1804b5b2e;
                      bVar9 = iVar3 == -1;
                      goto LAB_1804b5aa3;
                    }
                    __this_03 = (__this->fields).BldFilt;
                    if (__this_03 != (UnityEngine_MeshFilter_o *)0x0) {
                      UnityEngine_MeshFilter__set_sharedMesh
                                (__this_03,(UnityEngine_Mesh_o *)0x0,(MethodInfo *)0x0);
                      goto LAB_1804b5b2e;
                    }
                  }
                }
              }
            }
          }
          break;
        }
        if (pSVar12 == (SelectionOutlineObj_array *)0x0) break;
        if (*(uint *)&pSVar12->max_length <= uVar15) goto LAB_1804b5c63;
        __this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar12->m_Items + lVar19 + -0x20);
        if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
        UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
        pSVar12 = (__this->fields).ExtraOutlineObjs;
        uVar16 = (ulonglong)(uVar15 + 1);
        lVar19 = lVar19 + 8;
      } while (pSVar12 != (SelectionOutlineObj_array *)0x0);
    }
  }
  goto LAB_1804b5c5d;
  while( true ) {
    iVar11 = (pBVar5->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar11 = BuildingUtl__GetResourceCapacity(iVar11,(int)uVar16,(MethodInfo *)0x0);
    if (iVar10 <= iVar11) goto LAB_1804b5adc;
    uVar15 = (int)uVar16 + 1;
    uVar16 = (ulonglong)uVar15;
    if (iVar3 < (int)uVar15) break;
LAB_1804b5a40:
    pBVar5 = (b->fields).Inst;
    if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_1804b5c5d;
  }
  goto LAB_1804b5b2e;
LAB_1804b5adc:
  (*(__this->klass->vtable)._5_SetLvl.methodPtr)
            (__this,uVar16,(__this->klass->vtable)._5_SetLvl.method);
  goto LAB_1804b5b2e;
joined_r0x0001804b5bea:
  if (pBVar14 == (BuildingAnimObj_array *)0x0) goto LAB_1804b5c5d;
  uVar15 = (uint)uVar17;
  if (*(int *)&pBVar14->max_length <= (int)uVar15) {
    return;
  }
  pBVar14 = (__this->fields).Anims;
  if (pBVar14 == (BuildingAnimObj_array *)0x0) goto LAB_1804b5c5d;
  if (*(uint *)&pBVar14->max_length <= uVar15) {
LAB_1804b5c63:
    FUN_1802b5700();
    pcVar8 = (code *)swi(3);
    (*pcVar8)();
    return;
  }
  plVar7 = *(longlong **)((longlong)pBVar14->m_Items + lVar18 + -0x20);
  if (plVar7 == (longlong *)0x0) goto LAB_1804b5c5d;
  (**(code **)(*plVar7 + 0x188))(plVar7,bVar9,*(undefined8 *)(*plVar7 + 400));
  pBVar14 = (__this->fields).Anims;
  uVar17 = (ulonglong)(uVar15 + 1);
  lVar18 = lVar18 + 8;
  goto joined_r0x0001804b5bea;
  while( true ) {
    uVar15 = (int)uVar16 + 1;
    uVar16 = (ulonglong)uVar15;
    bVar9 = uVar15 == iVar3 + 1U;
    if ((int)(iVar3 + 1U) < (int)uVar15) break;
LAB_1804b5aa3:
    if (bVar9) {
      (*(__this->klass->vtable)._5_SetLvl.methodPtr)(__this);
    }
    else {
      pBVar5 = (b->fields).Inst;
      if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_1804b5c5d;
      iVar11 = (pBVar5->fields).Type;
      if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      iVar11 = BuildingUtl__GetResourceCapacity(iVar11,(int)uVar16,(MethodInfo *)0x0);
      if (iVar10 < iVar11) goto LAB_1804b5adc;
    }
  }
LAB_1804b5b2e:
  pBVar14 = (__this->fields).Anims;
  if (pBVar14 != (BuildingAnimObj_array *)0x0) {
    lVar19 = 0x20;
    uVar16 = uVar17;
    do {
      uVar15 = (uint)uVar16;
      if (*(int *)&pBVar14->max_length <= (int)uVar15) {
        pBVar5 = (b->fields).Inst;
        if (pBVar5 != (BuildingInst_o *)0x0) {
          iVar10 = (pBVar5->fields).Type;
          if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar9 = BuildingUtl__IsWorkstation(iVar10,(MethodInfo *)0x0);
          if (!bVar9) {
            return;
          }
          pBVar5 = (b->fields).Inst;
          if (pBVar5 != (BuildingInst_o *)0x0) {
            if ((pBVar5->fields).WorkerChar < 0) {
              bVar9 = false;
            }
            else {
              bVar9 = (uint)(pBVar5->fields).WorkerChar < 0x1f;
            }
            pBVar14 = (__this->fields).Anims;
            goto joined_r0x0001804b5bea;
          }
        }
        break;
      }
      pBVar14 = (__this->fields).Anims;
      if (pBVar14 == (BuildingAnimObj_array *)0x0) break;
      if (*(uint *)&pBVar14->max_length <= uVar15) goto LAB_1804b5c63;
      plVar7 = *(longlong **)((longlong)pBVar14->m_Items + lVar19 + -0x20);
      if (plVar7 == (longlong *)0x0) break;
      (**(code **)(*plVar7 + 0x178))();
      pBVar14 = (__this->fields).Anims;
      uVar16 = (ulonglong)(uVar15 + 1);
      lVar19 = lVar19 + 8;
    } while (pBVar14 != (BuildingAnimObj_array *)0x0);
  }
LAB_1804b5c5d:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  (*pcVar8)();
  return;
}

/* ==================== BuildingMeshObj :: public virtual void SetLvl(int lvl) { } | RVA 0x4B5DD0 | VA 0x1804B5DD0 | Ghidra 函数: BuildingMeshObj$$SetLvl ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__SetLvl(BuildingMeshObj_o *__this,int32_t lvl,MethodInfo *method)

{
  UnityEngine_Mesh_array *pUVar1;
  UnityEngine_MeshFilter_o *pUVar2;
  SelectionOutlineObj_o *pSVar3;
  code *pcVar4;
  UnityEngine_Mesh_o *pUVar5;
  
  pUVar1 = (__this->fields).LvlMeshes;
  (__this->fields)._curLvl = lvl;
  if (pUVar1 != (UnityEngine_Mesh_array *)0x0) {
    if ((int)*(uint *)&pUVar1->max_length <= lvl) {
      return;
    }
    pUVar2 = (__this->fields).BldFilt;
    if (*(uint *)&pUVar1->max_length <= (uint)lvl) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    if (pUVar2 != (UnityEngine_MeshFilter_o *)0x0) {
      UnityEngine_MeshFilter__set_sharedMesh(pUVar2,pUVar1->m_Items[lvl],(MethodInfo *)0x0);
      pUVar2 = (__this->fields).BldFilt;
      pSVar3 = (__this->fields).OutlineObj;
      if ((pUVar2 != (UnityEngine_MeshFilter_o *)0x0) &&
         (pUVar5 = UnityEngine_MeshFilter__get_sharedMesh(pUVar2,(MethodInfo *)0x0),
         pSVar3 != (SelectionOutlineObj_o *)0x0)) {
        (pSVar3->fields).Mesh = pUVar5;
        thunk_FUN_180331db0(&(pSVar3->fields).Mesh,pUVar5);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingMeshObj :: public void SetVFXEnabled(bool isOn) { } | RVA 0x4B63F0 | VA 0x1804B63F0 | Ghidra 函数: BuildingMeshObj$$SetVFXEnabled ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__SetVFXEnabled(BuildingMeshObj_o *__this,bool isOn,MethodInfo *method)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  BuildingVFXSettings_array *pBVar5;
  UnityEngine_GameObject_o *pUVar6;
  uint uVar7;
  char cVar8;
  longlong lVar9;
  UnityEngine_Vector3_o UStack_28;
  
  uVar7 = 0;
  pBVar5 = (__this->fields).VFX;
  if (pBVar5 != (BuildingVFXSettings_array *)0x0) {
    lVar9 = 0x20;
    do {
      if (*(int *)&pBVar5->max_length <= (int)uVar7) {
        return;
      }
      pBVar5 = (__this->fields).VFX;
      if (pBVar5 == (BuildingVFXSettings_array *)0x0) break;
      if (*(uint *)&pBVar5->max_length <= uVar7) goto LAB_1804b65c6;
      lVar2 = *(longlong *)((longlong)pBVar5->m_Items + lVar9 + -0x20);
      if (isOn) {
        cVar8 = '\x01';
        if (lVar2 == 0) break;
      }
      else {
        if (lVar2 == 0) break;
        cVar8 = *(char *)(lVar2 + 0x10);
      }
      if ((*(UnityEngine_Component_o **)(lVar2 + 0x18) == (UnityEngine_Component_o *)0x0) ||
         (pUVar6 = UnityEngine_Component__get_gameObject
                             (*(UnityEngine_Component_o **)(lVar2 + 0x18),(MethodInfo *)0x0),
         pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
      UnityEngine_GameObject__SetActive(pUVar6,cVar8 != '\0',(MethodInfo *)0x0);
      if (cVar8 != '\0') {
        lVar3 = *(longlong *)(lVar2 + 0x20);
        if (lVar3 == 0) break;
        if ((*(longlong *)(lVar3 + 0x18) != 0) &&
           ((__this->fields)._curLvl < *(int *)(lVar3 + 0x18))) {
          uVar1 = (__this->fields)._curLvl;
          if (*(uint *)(lVar3 + 0x18) <= uVar1) goto LAB_1804b65c6;
          if (*(char *)((longlong)(int)uVar1 + 0x20 + lVar3) == '\0') {
            if ((*(UnityEngine_Component_o **)(lVar2 + 0x18) != (UnityEngine_Component_o *)0x0) &&
               (pUVar6 = UnityEngine_Component__get_gameObject
                                   (*(UnityEngine_Component_o **)(lVar2 + 0x18),(MethodInfo *)0x0),
               pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
              UnityEngine_GameObject__SetActive(pUVar6,false,(MethodInfo *)0x0);
              goto LAB_1804b6590;
            }
            break;
          }
        }
        if ((*(UnityEngine_Component_o **)(lVar2 + 0x18) == (UnityEngine_Component_o *)0x0) ||
           (pUVar6 = UnityEngine_Component__get_gameObject
                               (*(UnityEngine_Component_o **)(lVar2 + 0x18),(MethodInfo *)0x0),
           pUVar6 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(pUVar6,true,(MethodInfo *)0x0);
        lVar3 = *(longlong *)(lVar2 + 0x28);
        if (lVar3 == 0) break;
        if ((*(longlong *)(lVar3 + 0x18) != 0) &&
           ((__this->fields)._curLvl < *(int *)(lVar3 + 0x18))) {
          uVar1 = (__this->fields)._curLvl;
          if (*(uint *)(lVar3 + 0x18) <= uVar1) {
LAB_1804b65c6:
            FUN_1802b5700();
            pcVar4 = (code *)swi(3);
            (*pcVar4)();
            return;
          }
          lVar3 = lVar3 + (longlong)(int)uVar1 * 0xc;
          if (*(UnityEngine_Transform_o **)(lVar2 + 0x18) == (UnityEngine_Transform_o *)0x0) break;
          UStack_28.fields._0_8_ = *(undefined8 *)(lVar3 + 0x20);
          UStack_28.fields.z = *(float *)(lVar3 + 0x28);
          UnityEngine_Transform__set_localPosition
                    (*(UnityEngine_Transform_o **)(lVar2 + 0x18),&UStack_28,(MethodInfo *)0x0);
        }
      }
LAB_1804b6590:
      pBVar5 = (__this->fields).VFX;
      uVar7 = uVar7 + 1;
      lVar9 = lVar9 + 8;
    } while (pBVar5 != (BuildingVFXSettings_array *)0x0);
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== BuildingMeshObj :: public float GetDefaultScale() { } | RVA 0x4B55F0 | VA 0x1804B55F0 | Ghidra 函数: BuildingMeshObj$$GetDefaultScale ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BuildingMeshObj__GetDefaultScale(BuildingMeshObj_o *__this,MethodInfo *method)

{
  int32_t rt;
  UnityEngine_Object_o *x;
  bool bVar1;
  
  if (DAT_18344236c == '\0') {
    FUN_1802b54c0(&BuildingUtl_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344236c = '\x01';
  }
  if ((__this->fields).Type == 0x73) {
    return 1.08;
  }
  x = (UnityEngine_Object_o *)(__this->fields).PlatformMesh;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    rt = (__this->fields).Type;
    if (*(int *)&(BuildingUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = BuildingUtl__IsResource(rt,(MethodInfo *)0x0);
    if (!bVar1) {
      return 1.15;
    }
  }
  return 1.0;
}

/* ==================== BuildingMeshObj :: public void SetMaterial(BuildingMatType mt) { } | RVA 0x4B5E50 | VA 0x1804B5E50 | Ghidra 函数: BuildingMeshObj$$SetMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__SetMaterial(BuildingMeshObj_o *__this,int32_t mt,MethodInfo *method)

{
  MatMgr_o *pMVar1;
  BuildingMatSet_array *pBVar2;
  UnityEngine_Material_array *pUVar3;
  BuildingMatSet_o *pBVar4;
  UnityEngine_Material_o *m;
  UnityEngine_Renderer_o *pUVar5;
  UnityEngine_Object_o *pUVar6;
  code *pcVar7;
  bool bVar8;
  UnityEngine_Material_o *pUVar9;
  UnityEngine_MeshRenderer_array *pUVar10;
  UnityEngine_Material_o *pUVar11;
  longlong lVar12;
  uint uVar13;
  SelectionOutlineObj_o *pSVar14;
  
  if (DAT_18344236d == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344236d = '\x01';
  }
  pMVar1 = MatMgr_TypeInfo->static_fields->I;
  if ((pMVar1 != (MatMgr_o *)0x0) &&
     (pBVar2 = (pMVar1->fields).BldMatSets, pBVar2 != (BuildingMatSet_array *)0x0)) {
    uVar13 = (__this->fields).BldMatIdx;
    if (uVar13 < *(uint *)&pBVar2->max_length) {
      if ((pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) ||
         (pUVar3 = (pBVar2->m_Items[(int)uVar13]->fields).Mats,
         pUVar3 == (UnityEngine_Material_array *)0x0)) goto LAB_1804b626d;
      if ((uint)mt < *(uint *)&pUVar3->max_length) {
        pUVar11 = pUVar3->m_Items[mt];
        uVar13 = (__this->fields).PlatformMatIdx;
        pBVar2 = (MatMgr_TypeInfo->static_fields->I->fields).BldMatSets;
        if (uVar13 < *(uint *)&pBVar2->max_length) {
          pBVar4 = pBVar2->m_Items[(int)uVar13];
          if ((pBVar4 != (BuildingMatSet_o *)0x0) &&
             (pUVar3 = (pBVar4->fields).Mats, pUVar3 != (UnityEngine_Material_array *)0x0)) {
            if (*(uint *)&pUVar3->max_length <= (uint)mt) goto LAB_1804b6267;
            m = pUVar3->m_Items[mt];
            pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).BldMesh;
            if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
              pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar5,(MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar8 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)pUVar11,
                                 (MethodInfo *)0x0);
              if (!bVar8) {
                pUVar6 = (UnityEngine_Object_o *)(__this->fields).PlatformMesh;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar8 = UnityEngine_Object__op_Inequality
                                  (pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (!bVar8) {
                  return;
                }
                pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).PlatformMesh;
                if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_1804b626d;
                pUVar9 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar5,(MethodInfo *)0x0);
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar8 = UnityEngine_Object__op_Inequality
                                  ((UnityEngine_Object_o *)pUVar9,(UnityEngine_Object_o *)m,
                                   (MethodInfo *)0x0);
                if (!bVar8) {
                  return;
                }
              }
              pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).BldMesh;
              if (pUVar5 != (UnityEngine_Renderer_o *)0x0) {
                UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar11,(MethodInfo *)0x0);
                pUVar6 = (UnityEngine_Object_o *)(__this->fields).PlatformMesh;
                if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                  il2cpp_runtime_class_init();
                }
                bVar8 = UnityEngine_Object__op_Inequality
                                  (pUVar6,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                if (bVar8) {
                  pUVar5 = (UnityEngine_Renderer_o *)(__this->fields).PlatformMesh;
                  if (pUVar5 == (UnityEngine_Renderer_o *)0x0) goto LAB_1804b626d;
                  UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,m,(MethodInfo *)0x0);
                }
                pUVar10 = (__this->fields).ExtraMesh;
                uVar13 = 0;
                if (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0) {
                  lVar12 = 0x20;
                  do {
                    if (*(int *)&pUVar10->max_length <= (int)uVar13) {
                      if ((mt == 0) || (mt == 7)) {
                        pMVar1 = MatMgr_TypeInfo->static_fields->I;
                        if ((pMVar1 == (MatMgr_o *)0x0) ||
                           (pBVar2 = (pMVar1->fields).BldMatSets,
                           pBVar2 == (BuildingMatSet_array *)0x0)) break;
                        uVar13 = (__this->fields).BldMatIdx;
                        if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
                        if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
                        pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OverlayOutlineMaskMat;
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar8 = UnityEngine_Object__op_Inequality
                                          ((UnityEngine_Object_o *)pUVar11,
                                           (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                        if (!bVar8) {
                          return;
                        }
                        pSVar14 = (__this->fields).OutlineObj;
                        pMVar1 = MatMgr_TypeInfo->static_fields->I;
                        if ((pMVar1 == (MatMgr_o *)0x0) ||
                           (pBVar2 = (pMVar1->fields).BldMatSets,
                           pBVar2 == (BuildingMatSet_array *)0x0)) break;
                        uVar13 = (__this->fields).BldMatIdx;
                        if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
                        if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
                        pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OutlineMaskMat;
                      }
                      else {
                        pMVar1 = MatMgr_TypeInfo->static_fields->I;
                        if ((pMVar1 == (MatMgr_o *)0x0) ||
                           (pBVar2 = (pMVar1->fields).BldMatSets,
                           pBVar2 == (BuildingMatSet_array *)0x0)) break;
                        uVar13 = (__this->fields).BldMatIdx;
                        if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
                        if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
                        pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OutlineMaskMat;
                        if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        bVar8 = UnityEngine_Object__op_Inequality
                                          ((UnityEngine_Object_o *)pUVar11,
                                           (UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
                        if (!bVar8) {
                          return;
                        }
                        pSVar14 = (__this->fields).OutlineObj;
                        pMVar1 = MatMgr_TypeInfo->static_fields->I;
                        if ((pMVar1 == (MatMgr_o *)0x0) ||
                           (pBVar2 = (pMVar1->fields).BldMatSets,
                           pBVar2 == (BuildingMatSet_array *)0x0)) break;
                        uVar13 = (__this->fields).BldMatIdx;
                        if (*(uint *)&pBVar2->max_length <= uVar13) goto LAB_1804b6267;
                        if (pBVar2->m_Items[(int)uVar13] == (BuildingMatSet_o *)0x0) break;
                        pUVar11 = (pBVar2->m_Items[(int)uVar13]->fields).OverlayOutlineMaskMat;
                      }
                      if (pSVar14 != (SelectionOutlineObj_o *)0x0) {
                        (pSVar14->fields).Material = pUVar11;
                        thunk_FUN_180331db0(&(pSVar14->fields).Material);
                        return;
                      }
                      break;
                    }
                    if (pUVar10 == (UnityEngine_MeshRenderer_array *)0x0) break;
                    if (*(uint *)&pUVar10->max_length <= uVar13) goto LAB_1804b6267;
                    pUVar5 = *(UnityEngine_Renderer_o **)
                              ((longlong)pUVar10->m_Items + lVar12 + -0x20);
                    if (pUVar5 == (UnityEngine_Renderer_o *)0x0) break;
                    UnityEngine_Renderer__SetMaterial__ICF3(pUVar5,pUVar11,(MethodInfo *)0x0);
                    pUVar10 = (__this->fields).ExtraMesh;
                    uVar13 = uVar13 + 1;
                    lVar12 = lVar12 + 8;
                  } while (pUVar10 != (UnityEngine_MeshRenderer_array *)0x0);
                }
              }
            }
          }
          goto LAB_1804b626d;
        }
      }
    }
LAB_1804b6267:
    FUN_1802b5700();
    pcVar7 = (code *)swi(3);
    (*pcVar7)();
    return;
  }
LAB_1804b626d:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== BuildingMeshObj :: public void ResetMaterial() { } | RVA 0x4B5D10 | VA 0x1804B5D10 | Ghidra 函数: BuildingMeshObj$$ResetMaterial ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__ResetMaterial(BuildingMeshObj_o *__this,MethodInfo *method)

{
  BuildingMeshObj__SetMaterial(__this,0,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingMeshObj :: public void SetColor(Color c) { } | RVA 0x4B5D20 | VA 0x1804B5D20 | Ghidra 函数: BuildingMeshObj$$SetColor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__SetColor(BuildingMeshObj_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344236e == '\0') {
    FUN_1802b54c0(&StringLiteral_13780);
    FUN_1802b54c0(&StringLiteral_15271);
    DAT_18344236e = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).BldMesh;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UStack_18.fields.r = (c->fields).r;
      UStack_18.fields.g = (c->fields).g;
      UStack_18.fields.b = (c->fields).b;
      UStack_18.fields.a = (c->fields).a;
      UnityEngine_Material__SetColor(pUVar3,StringLiteral_15271,&UStack_18,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).BldMesh;
      if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
        pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13780,(c->fields).a,(MethodInfo *)0x0)
          ;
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

/* ==================== BuildingMeshObj :: public void SetOutline(Color c) { } | RVA 0x4B6280 | VA 0x1804B6280 | Ghidra 函数: BuildingMeshObj$$SetOutline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__SetOutline
               (BuildingMeshObj_o *__this,UnityEngine_Color_o *c,MethodInfo *method)

{
  SelectionOutlineObj_o *pSVar1;
  CamMgr_o *__this_00;
  UnityEngine_Component_o *__this_01;
  UnityEngine_Behaviour_o *__this_02;
  code *pcVar2;
  bool bVar3;
  SelectionOutlineObj_array *pSVar4;
  UnityEngine_GameObject_o *__this_03;
  uint uVar5;
  longlong lVar6;
  UnityEngine_Color_o UStack_18;
  
  if (DAT_18344236f == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344236f = '\x01';
  }
  pSVar1 = (__this->fields).OutlineObj;
  if (pSVar1 != (SelectionOutlineObj_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,true,(MethodInfo *)0x0);
    __this_00 = CamMgr_TypeInfo->static_fields->I;
    if (__this_00 != (CamMgr_o *)0x0) {
      UStack_18.fields.r = (c->fields).r;
      UStack_18.fields.g = (c->fields).g;
      UStack_18.fields.b = (c->fields).b;
      UStack_18.fields.a = (c->fields).a;
      CamMgr__SetOutlineColor(__this_00,&UStack_18,(MethodInfo *)0x0);
      pSVar1 = (__this->fields).PlatformOutline;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,
                         (MethodInfo *)0x0);
      if (bVar3) {
        pSVar1 = (__this->fields).PlatformOutline;
        if (pSVar1 == (SelectionOutlineObj_o *)0x0) goto LAB_1804b63da;
        UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,true,(MethodInfo *)0x0)
        ;
      }
      pSVar4 = (__this->fields).ExtraOutlineObjs;
      uVar5 = 0;
      if (pSVar4 != (SelectionOutlineObj_array *)0x0) {
        lVar6 = 0x20;
        do {
          if (*(int *)&pSVar4->max_length <= (int)uVar5) {
            return;
          }
          pSVar4 = (__this->fields).ExtraOutlineObjs;
          if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
          if (*(uint *)&pSVar4->max_length <= uVar5) {
LAB_1804b63e0:
            FUN_1802b5700();
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          __this_01 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
          if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
             (__this_03 = UnityEngine_Component__get_gameObject(__this_01,(MethodInfo *)0x0),
             __this_03 == (UnityEngine_GameObject_o *)0x0)) break;
          bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_03,(MethodInfo *)0x0);
          if (bVar3) {
            pSVar4 = (__this->fields).ExtraOutlineObjs;
            if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
            if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1804b63e0;
            __this_02 = *(UnityEngine_Behaviour_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
            if (__this_02 == (UnityEngine_Behaviour_o *)0x0) break;
            UnityEngine_Behaviour__set_enabled(__this_02,true,(MethodInfo *)0x0);
          }
          pSVar4 = (__this->fields).ExtraOutlineObjs;
          uVar5 = uVar5 + 1;
          lVar6 = lVar6 + 8;
        } while (pSVar4 != (SelectionOutlineObj_array *)0x0);
      }
    }
  }
LAB_1804b63da:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingMeshObj :: public void ClearOutline() { } | RVA 0x4B54C0 | VA 0x1804B54C0 | Ghidra 函数: BuildingMeshObj$$ClearOutline ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__ClearOutline(BuildingMeshObj_o *__this,MethodInfo *method)

{
  SelectionOutlineObj_o *pSVar1;
  UnityEngine_Component_o *__this_00;
  UnityEngine_Behaviour_o *__this_01;
  code *pcVar2;
  bool bVar3;
  SelectionOutlineObj_array *pSVar4;
  UnityEngine_GameObject_o *__this_02;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_183442370 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442370 = '\x01';
  }
  pSVar1 = (__this->fields).OutlineObj;
  if (pSVar1 != (SelectionOutlineObj_o *)0x0) {
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,false,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).PlatformOutline;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (bVar3) {
      pSVar1 = (__this->fields).PlatformOutline;
      if (pSVar1 == (SelectionOutlineObj_o *)0x0) goto LAB_1804b55dd;
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar1,false,(MethodInfo *)0x0);
    }
    pSVar4 = (__this->fields).ExtraOutlineObjs;
    uVar5 = 0;
    if (pSVar4 != (SelectionOutlineObj_array *)0x0) {
      lVar6 = 0x20;
      do {
        if (*(int *)&pSVar4->max_length <= (int)uVar5) {
          return;
        }
        pSVar4 = (__this->fields).ExtraOutlineObjs;
        if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
        if (*(uint *)&pSVar4->max_length <= uVar5) {
LAB_1804b55e3:
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        __this_00 = *(UnityEngine_Component_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
        if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
           __this_02 == (UnityEngine_GameObject_o *)0x0)) break;
        bVar3 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
        if (bVar3) {
          pSVar4 = (__this->fields).ExtraOutlineObjs;
          if (pSVar4 == (SelectionOutlineObj_array *)0x0) break;
          if (*(uint *)&pSVar4->max_length <= uVar5) goto LAB_1804b55e3;
          __this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
          if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
          UnityEngine_Behaviour__set_enabled(__this_01,false,(MethodInfo *)0x0);
        }
        pSVar4 = (__this->fields).ExtraOutlineObjs;
        uVar5 = uVar5 + 1;
        lVar6 = lVar6 + 8;
      } while (pSVar4 != (SelectionOutlineObj_array *)0x0);
    }
  }
LAB_1804b55dd:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingMeshObj :: public void AnimateSurroundings(float startScale, float tgtScale) { } | RVA 0x4B53A0 | VA 0x1804B53A0 | Ghidra 函数: BuildingMeshObj$$AnimateSurroundings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__AnimateSurroundings
               (BuildingMeshObj_o *__this,float startScale,float tgtScale,MethodInfo *method)

{
  UnityEngine_Transform_o *x;
  bool bVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  
  if (DAT_183442371 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442371 = '\x01';
  }
  x = (__this->fields).WrapperGroundSurrounding;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._surroundingAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
    if (DAT_183442372 == '\0') {
      FUN_1802b54c0(&BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
      DAT_183442372 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(float *)&msg[2].klass = startScale;
    *(float *)((longlong)&msg[2].klass + 4) = tgtScale;
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._surroundingAnim.fields._id = (int32_t)MVar2.fields._id;
  }
  return;
}

/* ==================== BuildingMeshObj :: public IEnumerator<float> _AnimateSurroundings(float startScale, float tgtScale) { } | RVA 0x4B65D0 | VA 0x1804B65D0 | Ghidra 函数: BuildingMeshObj$$_AnimateSurroundings ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BuildingMeshObj___AnimateSurroundings
          (BuildingMeshObj_o *__this,float startScale,float tgtScale,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442372 == '\0') {
    FUN_1802b54c0(&BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
    DAT_183442372 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BuildingMeshObj_<_AnimateSurroundings>d__29_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = startScale;
  *(float *)((longlong)&msg[2].klass + 4) = tgtScale;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BuildingMeshObj :: public void OnWorkerAssigned(bool isAssigned) { } | RVA 0x4B5C70 | VA 0x1804B5C70 | Ghidra 函数: BuildingMeshObj$$OnWorkerAssigned ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj__OnWorkerAssigned(BuildingMeshObj_o *__this,bool isAssigned,MethodInfo *method)

{
  longlong *plVar1;
  code *pcVar2;
  BuildingAnimObj_array *pBVar3;
  uint uVar4;
  longlong lVar5;
  
  pBVar3 = (__this->fields).Anims;
  uVar4 = 0;
  if (pBVar3 != (BuildingAnimObj_array *)0x0) {
    lVar5 = 0x20;
    do {
      if (*(int *)&pBVar3->max_length <= (int)uVar4) {
        return;
      }
      if (pBVar3 == (BuildingAnimObj_array *)0x0) break;
      if (*(uint *)&pBVar3->max_length <= uVar4) {
        FUN_1802b5700();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      plVar1 = *(longlong **)((longlong)pBVar3->m_Items + lVar5 + -0x20);
      if (plVar1 == (longlong *)0x0) break;
      (**(code **)(*plVar1 + 0x188))(plVar1,isAssigned,*(undefined8 *)(*plVar1 + 400));
      pBVar3 = (__this->fields).Anims;
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    } while (pBVar3 != (BuildingAnimObj_array *)0x0);
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BuildingMeshObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BuildingMeshObj.<_AnimateSurroundings>d__29 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BuildingMeshObj.<_AnimateSurroundings>d__29 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BuildingMeshObj.<_AnimateSurroundings>d__29 :: private bool MoveNext() { } | RVA 0x4BF9B0 | VA 0x1804BF9B0 | Ghidra 函数: BuildingMeshObj.<_AnimateSurroundings>d__29$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BuildingMeshObj_<_AnimateSurroundings>d__29__MoveNext
               (BuildingMeshObj___AnimateSurroundings_d__29_o *__this,MethodInfo *method)

{
  int iVar1;
  BuildingMeshObj_o *pBVar2;
  TimeMgr_o *pTVar3;
  UnityEngine_Transform_o *pUVar4;
  AnimCurveMgr_o *pAVar5;
  UnityEngine_AnimationCurve_o *__this_00;
  UnityEngine_Vector3_StaticFields *pUVar6;
  code *pcVar7;
  undefined uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183442373 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183442373 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pTVar3 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1804bfc21;
    (__this->fields)._startTime_5__2 = (pTVar3->fields)._gameTime;
    (__this->fields)._len_5__3 = 0.25;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar3 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar3 != (TimeMgr_o *)0x0) {
    fVar9 = (__this->fields)._len_5__3;
    if (fVar9 <= (pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (pBVar2 != (BuildingMeshObj_o *)0x0) {
        pUVar4 = (pBVar2->fields).WrapperGroundSurrounding;
        fVar9 = (__this->fields).tgtScale;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_38[0].fields.x = (pUVar6->oneVector).fields.x;
        aUStack_38[0].fields.y = (pUVar6->oneVector).fields.y;
        fVar10 = (float)aUStack_38[0].fields._0_8_;
        aUStack_38[0].fields.z = (pUVar6->oneVector).fields.z * fVar9;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.y = SUB84(aUStack_38[0].fields._0_8_,4) * fVar9;
          aUStack_38[0].fields.x = fVar10 * fVar9;
          UnityEngine_Transform__set_localScale(pUVar4,aUStack_38,(MethodInfo *)0x0);
          return false;
        }
      }
    }
    else if (pBVar2 != (BuildingMeshObj_o *)0x0) {
      pUVar4 = (pBVar2->fields).WrapperGroundSurrounding;
      pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
      if ((pAVar5 != (AnimCurveMgr_o *)0x0) &&
         (__this_00 = (pAVar5->fields).CrvEaseOut, __this_00 != (UnityEngine_AnimationCurve_o *)0x0)
         ) {
        fVar10 = (__this->fields).tgtScale;
        fVar11 = (__this->fields).startScale;
        fVar9 = UnityEngine_AnimationCurve__Evaluate
                          (__this_00,
                           ((pTVar3->fields)._gameTime - (__this->fields)._startTime_5__2) / fVar9,
                           (MethodInfo *)0x0);
        if (fVar9 < 0.0) {
          fVar9 = 0.0;
        }
        else if (1.0 < fVar9) {
          fVar9 = 1.0;
        }
        fVar11 = (fVar10 - fVar11) * fVar9 + fVar11;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_38[0].fields.x = (pUVar6->oneVector).fields.x;
        aUStack_38[0].fields.y = (pUVar6->oneVector).fields.y;
        fVar9 = (float)aUStack_38[0].fields._0_8_;
        aUStack_38[0].fields.z = (pUVar6->oneVector).fields.z * fVar11;
        if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.y = SUB84(aUStack_38[0].fields._0_8_,4) * fVar11;
          aUStack_38[0].fields.x = fVar9 * fVar11;
          UnityEngine_Transform__set_localScale(pUVar4,aUStack_38,(MethodInfo *)0x0);
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
LAB_1804bfc21:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== BuildingMeshObj.<_AnimateSurroundings>d__29 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BuildingMeshObj.<_AnimateSurroundings>d__29 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4BFC30 | VA 0x1804BFC30 | Ghidra 函数: BuildingMeshObj.<_AnimateSurroundings>d__29$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BuildingMeshObj_<_AnimateSurroundings>d__29__System_Collections_IEnumerator_Reset
               (BuildingMeshObj___AnimateSurroundings_d__29_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BuildingMeshObj_<_AnimateSurroundings>d__29_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BuildingMeshObj.<_AnimateSurroundings>d__29 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
