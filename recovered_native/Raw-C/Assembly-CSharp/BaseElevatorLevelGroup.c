/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseElevatorLevelGroup :: public void AnimateLevelUp() { } | RVA 0x3A27E0 | VA 0x1803A27E0 | Ghidra 函数: BaseElevatorLevelGroup$$AnimateLevelUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorLevelGroup__AnimateLevelUp(BaseElevatorLevelGroup_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_Transform__o *pSVar1;
  AudioMgr_o *__this_00;
  code *pcVar2;
  Il2CppObject *msg;
  System_Collections_Generic_List_BuildingSFXPalette__o *pSVar3;
  int64_t iVar4;
  int iVar5;
  int index;
  FMODUnity_EventReference_o aFStack_28 [2];
  
  if (DAT_183441c79 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingSFXPalette>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingSFXPalette>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c79 = '\x01';
  }
  index = 0;
  iVar5 = 0;
  pSVar1 = (__this->fields).SubObjects;
  while (pSVar1 != (System_Collections_Generic_List_Transform__o *)0x0) {
    if ((pSVar1->fields)._size <= iVar5) {
      pSVar3 = (__this->fields).SFXPalettes;
      if (pSVar3 != (System_Collections_Generic_List_BuildingSFXPalette__o *)0x0)
      goto LAB_1803a28f7;
      break;
    }
    if (DAT_183441c7a == '\0') {
      FUN_1802b54c0(&BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
      DAT_183441c7a = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo)
    ;
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    *(int *)&msg[2].klass = iVar5;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    iVar5 = iVar5 + 1;
    pSVar1 = (__this->fields).SubObjects;
  }
  goto LAB_1803a298b;
  while( true ) {
    aFStack_28[0].fields.Guid.fields.Data1 = *(int32_t *)(iVar4 + 0x38);
    aFStack_28[0].fields.Guid.fields.Data2 = *(int32_t *)(iVar4 + 0x3c);
    aFStack_28[0].fields.Guid.fields.Data3 = *(int32_t *)(iVar4 + 0x40);
    aFStack_28[0].fields.Guid.fields.Data4 = *(int32_t *)(iVar4 + 0x44);
    AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,20.0,(MethodInfo *)0x0);
    pSVar3 = (__this->fields).SFXPalettes;
    index = index + 1;
    if (pSVar3 == (System_Collections_Generic_List_BuildingSFXPalette__o *)0x0) break;
LAB_1803a28f7:
    if ((pSVar3->fields)._size <= index) {
      return;
    }
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pSVar3 = (__this->fields).SFXPalettes;
    __this_00 = AudioMgr_TypeInfo->static_fields->I;
    if (((pSVar3 == (System_Collections_Generic_List_BuildingSFXPalette__o *)0x0) ||
        (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2
                           ((System_Collections_Generic_List_long__o *)pSVar3,index,
                            (MethodInfo_1370710 *)
                            Method_System_Collections_Generic_List<BuildingSFXPalette>_get_Item__),
        iVar4 == 0)) || (__this_00 == (AudioMgr_o *)0x0)) break;
  }
LAB_1803a298b:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseElevatorLevelGroup :: private IEnumerator<float> _AnimateLevelUp(int idx) { } | RVA 0x3A29A0 | VA 0x1803A29A0 | Ghidra 函数: BaseElevatorLevelGroup$$_AnimateLevelUp ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseElevatorLevelGroup___AnimateLevelUp
          (BaseElevatorLevelGroup_o *__this,int32_t idx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c7a == '\0') {
    FUN_1802b54c0(&BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
    DAT_183441c7a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = idx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseElevatorLevelGroup :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 :: private bool MoveNext() { } | RVA 0x3A5A50 | VA 0x1803A5A50 | Ghidra 函数: BaseElevatorLevelGroup.<_AnimateLevelUp>d__3$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseElevatorLevelGroup_<_AnimateLevelUp>d__3__MoveNext
               (BaseElevatorLevelGroup___AnimateLevelUp_d__3_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  float fVar3;
  BaseElevatorLevelGroup_o *pBVar4;
  UnityEngine_Vector3_StaticFields *pUVar5;
  AnimCurveMgr_o *pAVar6;
  UnityEngine_AnimationCurve_o *__this_00;
  System_Collections_Generic_List_Transform__o *__this_01;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  UnityEngine_Transform_o *pUVar10;
  UnityEngine_GameObject_o *__this_02;
  float fVar11;
  float fVar12;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183441c7b == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Transform>_get_Item__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c7b = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pBVar4 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if ((pBVar4 == (BaseElevatorLevelGroup_o *)0x0) ||
       (__this_01 = (pBVar4->fields).SubObjects,
       __this_01 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_1803a5cf2;
    pUVar10 = (UnityEngine_Transform_o *)
              System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this_01,(__this->fields).idx,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<Transform>_get_Item__);
    (__this->fields)._subObj_5__2 = pUVar10;
    thunk_FUN_180331db0(&(__this->fields)._subObj_5__2);
    pUVar10 = (__this->fields)._subObj_5__2;
    if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5cf2;
    __this_02 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)pUVar10,(MethodInfo *)0x0);
    if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803a5cf2;
    UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
    fVar11 = UnityEngine_Random__Range(0.0,0.125,(MethodInfo *)0x0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    fVar11 = MEC_Timing__WaitForSeconds(fVar11,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar11;
    (__this->fields).__1__state = 1;
LAB_1803a5bda:
    bVar8 = true;
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__3 = fVar11;
      fVar11 = UnityEngine_Random__Range(0.35,0.55,(MethodInfo *)0x0);
      (__this->fields)._len_5__4 = fVar11;
LAB_1803a5af2:
      fVar11 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      if (fVar11 - (__this->fields)._startTime_5__3 < (__this->fields)._len_5__4) {
        fVar12 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        fVar11 = (__this->fields)._startTime_5__3;
        pUVar10 = (__this->fields)._subObj_5__2;
        fVar1 = (__this->fields)._len_5__4;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y;
        fVar3 = (pUVar5->oneVector).fields.z;
        pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar6 == (AnimCurveMgr_o *)0x0) ||
           (__this_00 = (pAVar6->fields).CrvPopInElevator,
           __this_00 == (UnityEngine_AnimationCurve_o *)0x0)) {
LAB_1803a5cf2:
          FUN_1802b5710();
          pcVar7 = (code *)swi(3);
          uVar9 = (*pcVar7)();
          return (bool)uVar9;
        }
        fVar11 = UnityEngine_AnimationCurve__Evaluate
                           (__this_00,(fVar12 - fVar11) / fVar1,(MethodInfo *)0x0);
        aUStack_28[0].fields.z = fVar3 * fVar11;
        if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5cf2;
        aUStack_28[0].fields.y = aUStack_28[0].fields.y * fVar11;
        aUStack_28[0].fields.x = aUStack_28[0].fields.x * fVar11;
        UnityEngine_Transform__set_localScale(pUVar10,aUStack_28,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_1803a5bda;
      }
      pUVar10 = (__this->fields)._subObj_5__2;
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1803a5cf2;
      aUStack_28[0].fields.x = (pUVar5->oneVector).fields.x;
      aUStack_28[0].fields.y = (pUVar5->oneVector).fields.y;
      aUStack_28[0].fields.z = (pUVar5->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar10,aUStack_28,(MethodInfo *)0x0);
    }
    else if (iVar2 == 2) {
      (__this->fields).__1__state = -1;
      goto LAB_1803a5af2;
    }
    bVar8 = false;
  }
  return bVar8;
}

/* ==================== BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A5D00 | VA 0x1803A5D00 | Ghidra 函数: BaseElevatorLevelGroup.<_AnimateLevelUp>d__3$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseElevatorLevelGroup_<_AnimateLevelUp>d__3__System_Collections_IEnumerator_Reset
               (BaseElevatorLevelGroup___AnimateLevelUp_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseElevatorLevelGroup_<_AnimateLevelUp>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseElevatorLevelGroup.<_AnimateLevelUp>d__3 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
