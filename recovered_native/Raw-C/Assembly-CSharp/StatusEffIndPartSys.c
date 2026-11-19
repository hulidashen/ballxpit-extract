/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndPartSys :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3CAD70 | VA 0x1803CAD70 | Ghidra 函数: StatusEffIndPartSys$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndPartSys__Init
               (StatusEffIndPartSys_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,
               MethodInfo *method)

{
  PartSys_o *pPVar1;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_ParticleSystem_o *pUVar2;
  longlong lVar3;
  EnemyMeshController_o *pEVar4;
  FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar5;
  UnityEngine_Object_o *x;
  ColMgr_o *__this_01;
  code *pcVar6;
  bool bVar7;
  int32_t iVar8;
  PartSys_array *pPVar9;
  UnityEngine_GameObject_o *__this_02;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  UnityEngine_ParticleSystem_o *pUStackX_8;
  UnityEngine_Vector3_o UStack_28;
  
  if (DAT_183441e1a == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441e1a = '\x01';
  }
  uVar11 = 0;
  pUStackX_8 = (UnityEngine_ParticleSystem_o *)0x0;
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  pPVar1 = (__this->fields).Sys;
  if (((pPVar1 != (PartSys_o *)0x0) &&
      (__this_00 = (UnityEngine_Renderer_o *)(pPVar1->fields).Rend, p != (GridPieceObj_o *)0x0)) &&
     (iVar8 = GridPieceObj__GetFXSortLayer(p,(MethodInfo *)0x0),
     __this_00 != (UnityEngine_Renderer_o *)0x0)) {
    UnityEngine_Renderer__set_sortingLayerID(__this_00,iVar8,(MethodInfo *)0x0);
    pPVar1 = (__this->fields).Sys;
    if ((pPVar1 != (PartSys_o *)0x0) &&
       (pUVar2 = (pPVar1->fields).Sys, pUVar2 != (UnityEngine_ParticleSystem_o *)0x0)) {
      UnityEngine_ParticleSystem__Clear(pUVar2,(MethodInfo *)0x0);
      pPVar9 = (__this->fields).ExtraParts;
      if (pPVar9 != (PartSys_array *)0x0) {
        lVar12 = 0x20;
        lVar13 = 0x20;
        uVar10 = uVar11;
        while ((int)uVar10 < *(int *)&pPVar9->max_length) {
          if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
          if (*(uint *)&pPVar9->max_length <= uVar10) goto LAB_1803cb128;
          lVar3 = *(longlong *)((longlong)pPVar9->m_Items + lVar13 + -0x20);
          if ((lVar3 == 0) ||
             (pUVar2 = *(UnityEngine_ParticleSystem_o **)(lVar3 + 0x28),
             pUVar2 == (UnityEngine_ParticleSystem_o *)0x0)) goto LAB_1803cb122;
          UnityEngine_ParticleSystem__Clear(pUVar2,(MethodInfo *)0x0);
          pPVar9 = (__this->fields).ExtraParts;
          uVar10 = uVar10 + 1;
          lVar13 = lVar13 + 8;
          if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
        }
        if ((__this->fields).super.Type == 5) {
          pPVar1 = (__this->fields).Sys;
          if (pPVar1 == (PartSys_o *)0x0) goto LAB_1803cb122;
          pUStackX_8 = (pPVar1->fields)._shape.fields.m_ParticleSystem;
          UStack_28.fields.z = 1.0;
          UStack_28.fields.y = 0.1;
          UStack_28.fields.x = (p->fields)._size.fields.x - 0.5;
          UnityEngine_ParticleSystem_ShapeModule__set_scale
                    ((UnityEngine_ParticleSystem_ShapeModule_o)&pUStackX_8,&UStack_28,
                     (MethodInfo *)0x0);
        }
        else if ((__this->fields).super.Type == 0x16) {
          pEVar4 = (p->fields).MeshController;
          if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_1803cb122;
          pFVar5 = (pEVar4->fields).GPUAnimator;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pFVar5,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if (bVar7) {
            pEVar4 = (p->fields).MeshController;
            if ((pEVar4 == (EnemyMeshController_o *)0x0) ||
               (pFVar5 = (pEVar4->fields).GPUAnimator,
               pFVar5 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0))
            goto LAB_1803cb122;
            bVar7 = UnityEngine_Behaviour__get_isActiveAndEnabled
                              ((UnityEngine_Behaviour_o *)pFVar5,(MethodInfo *)0x0);
            if (bVar7) {
              pEVar4 = (p->fields).MeshController;
              if (((pEVar4 != (EnemyMeshController_o *)0x0) &&
                  (pFVar5 = (pEVar4->fields).GPUAnimator,
                  pFVar5 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) &&
                 (pPVar1 = (__this->fields).Sys, pPVar1 != (PartSys_o *)0x0)) {
                (*(pPVar1->klass->vtable)._14_EmitFromMeshRenderer.methodPtr)
                          (pPVar1,(pFVar5->fields).super.meshRenderer,0,
                           (pPVar1->klass->vtable)._14_EmitFromMeshRenderer.method);
                goto LAB_1803cb027;
              }
              goto LAB_1803cb122;
            }
          }
          pEVar4 = (p->fields).MeshController;
          if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_1803cb122;
          x = (UnityEngine_Object_o *)(pEVar4->fields).RendPlatform;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
          ;
          if (bVar7) {
            pEVar4 = (p->fields).MeshController;
            if ((pEVar4 == (EnemyMeshController_o *)0x0) ||
               (pPVar1 = (__this->fields).Sys, pPVar1 == (PartSys_o *)0x0)) goto LAB_1803cb122;
            (*(pPVar1->klass->vtable)._14_EmitFromMeshRenderer.methodPtr)
                      (pPVar1,(pEVar4->fields).RendPlatform,0,
                       (pPVar1->klass->vtable)._14_EmitFromMeshRenderer.method);
          }
        }
LAB_1803cb027:
        pPVar1 = (__this->fields).Sys;
        if ((pPVar1 != (PartSys_o *)0x0) &&
           (pUVar2 = (pPVar1->fields).Sys, pUVar2 != (UnityEngine_ParticleSystem_o *)0x0)) {
          UnityEngine_ParticleSystem__Play(pUVar2,(MethodInfo *)0x0);
          pPVar9 = (__this->fields).ExtraParts;
          if (pPVar9 != (PartSys_array *)0x0) goto LAB_1803cb060;
        }
      }
    }
  }
LAB_1803cb122:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
LAB_1803cb060:
  if (*(int *)&pPVar9->max_length <= (int)uVar11) {
    if ((__this->fields).IsOnLightLayer != false) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      __this_01 = ColMgr_TypeInfo->static_fields->I;
      if ((__this_01 == (ColMgr_o *)0x0) ||
         (iVar8 = ColMgr__GetGameLayer(__this_01,6,(MethodInfo *)0x0),
         __this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1803cb122;
      UnityEngine_GameObject__set_layer(__this_02,iVar8,(MethodInfo *)0x0);
    }
    return;
  }
  if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
  if (*(uint *)&pPVar9->max_length <= uVar11) {
LAB_1803cb128:
    FUN_1802b5700();
    pcVar6 = (code *)swi(3);
    (*pcVar6)();
    return;
  }
  lVar13 = *(longlong *)((longlong)pPVar9->m_Items + lVar12 + -0x20);
  if ((lVar13 == 0) ||
     (pUVar2 = *(UnityEngine_ParticleSystem_o **)(lVar13 + 0x28),
     pUVar2 == (UnityEngine_ParticleSystem_o *)0x0)) goto LAB_1803cb122;
  UnityEngine_ParticleSystem__Play(pUVar2,(MethodInfo *)0x0);
  pPVar9 = (__this->fields).ExtraParts;
  uVar11 = uVar11 + 1;
  lVar12 = lVar12 + 8;
  if (pPVar9 == (PartSys_array *)0x0) goto LAB_1803cb122;
  goto LAB_1803cb060;
}

/* ==================== StatusEffIndPartSys :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3CB1D0 | VA 0x1803CB1D0 | Ghidra 函数: StatusEffIndPartSys$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndPartSys___DetachAndRemove(StatusEffIndPartSys_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e1b == '\0') {
    FUN_1802b54c0(&StatusEffIndPartSys_<_DetachAndRemove>d__5_TypeInfo);
    DAT_183441e1b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndPartSys_<_DetachAndRemove>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndPartSys :: public override void OnGameSpeedChanged() { } | RVA 0x3CB130 | VA 0x1803CB130 | Ghidra 函数: StatusEffIndPartSys$$OnGameSpeedChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndPartSys__OnGameSpeedChanged(StatusEffIndPartSys_o *__this,MethodInfo *method)

{
  PartSys_o *pPVar1;
  code *pcVar2;
  PartSys_array *pPVar3;
  uint uVar4;
  longlong lVar5;
  
  pPVar1 = (__this->fields).Sys;
  if (pPVar1 != (PartSys_o *)0x0) {
    if ((pPVar1->fields)._isAnimatingRemoval == false) {
      PartSys__OnGameSpeedChanged(pPVar1,(MethodInfo *)0x0);
    }
    pPVar3 = (__this->fields).ExtraParts;
    uVar4 = 0;
    if (pPVar3 != (PartSys_array *)0x0) {
      lVar5 = 0x20;
      do {
        if (*(int *)&pPVar3->max_length <= (int)uVar4) {
          return;
        }
        if (pPVar3 == (PartSys_array *)0x0) break;
        if (*(uint *)&pPVar3->max_length <= uVar4) {
          FUN_1802b5700();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        pPVar1 = *(PartSys_o **)((longlong)pPVar3->m_Items + lVar5 + -0x20);
        if (pPVar1 == (PartSys_o *)0x0) break;
        PartSys__OnGameSpeedChanged(pPVar1,(MethodInfo *)0x0);
        pPVar3 = (__this->fields).ExtraParts;
        uVar4 = uVar4 + 1;
        lVar5 = lVar5 + 8;
      } while (pPVar3 != (PartSys_array *)0x0);
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== StatusEffIndPartSys :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndPartSys.<_DetachAndRemove>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndPartSys.<_DetachAndRemove>d__5 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndPartSys.<_DetachAndRemove>d__5 :: private bool MoveNext() { } | RVA 0x3CCE10 | VA 0x1803CCE10 | Ghidra 函数: StatusEffIndPartSys.<_DetachAndRemove>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndPartSys_<_DetachAndRemove>d__5__MoveNext
               (StatusEffIndPartSys___DetachAndRemove_d__5_o *__this,MethodInfo *method)

{
  int iVar1;
  StatusEffIndPartSys_o *ind;
  FXMgr_o *__this_00;
  PartSys_o *pPVar2;
  PartSys_array *pPVar3;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_Transform_o *__this_01;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  longlong lVar8;
  uint uVar9;
  float fVar10;
  
  if (DAT_183441e1c == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441e1c = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (ind == (StatusEffIndPartSys_o *)0x0) goto LAB_1803cd028;
    __this_01 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0);
    if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_1803cd028;
    UnityEngine_Transform__SetParent__ICF2
              (__this_01,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    if ((((ind->fields).super.Type == 2) || ((ind->fields).super.Type == 6)) ||
       ((ind->fields).super.Type == 0x14)) {
      uVar9 = 0;
      lVar8 = 0x20;
      while( true ) {
        pPVar3 = (ind->fields).ExtraParts;
        if (pPVar3 == (PartSys_array *)0x0) break;
        if (*(int *)&pPVar3->max_length <= (int)uVar9) {
          pPVar2 = (ind->fields).Sys;
          if (pPVar2 != (PartSys_o *)0x0) {
            pSVar7 = PartSys___SpeedUpParticlesForRemoval(pPVar2,5.0,(MethodInfo *)0x0);
            fVar10 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
            (__this->fields).__2__current = fVar10;
            (__this->fields).__1__state = 1;
            goto LAB_1803ccf37;
          }
          break;
        }
        if (*(uint *)&pPVar3->max_length <= uVar9) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          uVar6 = (*pcVar4)();
          return (bool)uVar6;
        }
        pPVar2 = *(PartSys_o **)((longlong)pPVar3->m_Items + lVar8 + -0x20);
        if (pPVar2 == (PartSys_o *)0x0) break;
        pSVar7 = PartSys___SpeedUpParticlesForRemoval(pPVar2,5.0,(MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__RunCoroutine(pSVar7,(MethodInfo *)0x0);
        uVar9 = uVar9 + 1;
        lVar8 = lVar8 + 8;
      }
      goto LAB_1803cd028;
    }
    if ((ind->fields).super.Type == 1) {
      pPVar2 = (ind->fields).Sys;
      if (pPVar2 == (PartSys_o *)0x0) goto LAB_1803cd028;
      pSVar7 = PartSys___SpeedUpParticlesForRemoval(pPVar2,10.0,(MethodInfo *)0x0);
      fVar10 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar10;
      (__this->fields).__1__state = 2;
    }
    else {
      if ((ind->fields).WaitForPartSysToRemove == false) goto LAB_1803ccede;
      pPVar2 = (ind->fields).Sys;
      if (pPVar2 == (PartSys_o *)0x0) goto LAB_1803cd028;
      pSVar7 = PartSys___DetachAndRemove(pPVar2,false,(MethodInfo *)0x0);
      fVar10 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar10;
      (__this->fields).__1__state = 3;
    }
LAB_1803ccf37:
    bVar5 = true;
  }
  else {
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      (__this->fields).__1__state = -1;
LAB_1803ccede:
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 == (FXMgr_o *)0x0) {
LAB_1803cd028:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        uVar6 = (*pcVar4)();
        return (bool)uVar6;
      }
      FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind,(MethodInfo *)0x0);
    }
    bVar5 = false;
  }
  return bVar5;
}

/* ==================== StatusEffIndPartSys.<_DetachAndRemove>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndPartSys.<_DetachAndRemove>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CD2A0 | VA 0x1803CD2A0 | Ghidra 函数: StatusEffIndPartSys.<_DetachAndRemove>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndPartSys_<_DetachAndRemove>d__5__System_Collections_IEnumerator_Reset
               (StatusEffIndPartSys___DetachAndRemove_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndPartSys_<_DetachAndRemove>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndPartSys.<_DetachAndRemove>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
