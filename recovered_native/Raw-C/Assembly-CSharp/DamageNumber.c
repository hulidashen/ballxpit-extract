/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== DamageNumber :: public void Run(Vector3 pos, string str, Color c, bool isPrelocalized, float len) { } | RVA 0x703450 | VA 0x180703450 | Ghidra 函数: DamageNumber$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageNumber__Run(DamageNumber_o *__this,UnityEngine_Vector3_o *pos,System_String_o *str,
                      UnityEngine_Color_o *c,bool isPrelocalized,float len,MethodInfo *method)

{
  float fVar1;
  I2_Loc_Localize_o *pIVar2;
  TMPro_TextMeshPro_o *pTVar3;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_18344349f == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344349f = '\x01';
  }
  pIVar2 = (__this->fields).Loc;
  if (pIVar2 != (I2_Loc_Localize_o *)0x0) {
    UnityEngine_Behaviour__set_enabled
              ((UnityEngine_Behaviour_o *)pIVar2,!isPrelocalized,(MethodInfo *)0x0);
    if (isPrelocalized) {
      pTVar3 = (__this->fields).Txt;
      if (pTVar3 == (TMPro_TextMeshPro_o *)0x0) goto LAB_180703602;
      (*(pTVar3->klass->vtable)._66_set_text.methodPtr)(pTVar3,str);
    }
    else {
      pIVar2 = (__this->fields).Loc;
      if (pIVar2 == (I2_Loc_Localize_o *)0x0) goto LAB_180703602;
      I2_Loc_Localize__SetTerm__ICF2(pIVar2,str,(MethodInfo *)0x0);
    }
    pTVar3 = (__this->fields).Txt;
    if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
      TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar3,4.0,(MethodInfo *)0x0);
      pTVar3 = (__this->fields).Txt;
      if (pTVar3 != (TMPro_TextMeshPro_o *)0x0) {
        (*(pTVar3->klass->vtable)._23_set_color.methodPtr)();
        if (DAT_1834434a0 == '\0') {
          FUN_1802b54c0(&DamageNumber_<_Run>d__5_TypeInfo);
          DAT_1834434a0 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(DamageNumber_<_Run>d__5_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[2].monitor = __this;
        thunk_FUN_180331db0(&msg[2].monitor);
        fVar1 = (pos->fields).z;
        *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
        *(float *)((longlong)&msg[2].klass + 4) = fVar1;
        *(float *)&msg[3].klass = len;
        *(undefined *)&msg[1].monitor = 0;
        gameObject = UnityEngine_Component__get_gameObject
                               ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        coroutine = MECExtensionMethods__CancelWith
                              ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                               (MethodInfo *)0x0);
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
        (__this->fields)._curAnim.fields._id = (int32_t)MVar5.fields._id;
        return;
      }
    }
  }
LAB_180703602:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== DamageNumber :: private IEnumerator<float> _Run(Vector3 pos, bool randomizePos, float fadeOutLen = 0.75) { } | RVA 0x703610 | VA 0x180703610 | Ghidra 函数: DamageNumber$$_Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
DamageNumber___Run(DamageNumber_o *__this,UnityEngine_Vector3_o *pos,bool randomizePos,
                  float fadeOutLen,MethodInfo *method)

{
  float fVar1;
  Il2CppObject *msg;
  
  if (DAT_1834434a0 == '\0') {
    FUN_1802b54c0(&DamageNumber_<_Run>d__5_TypeInfo);
    DAT_1834434a0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(DamageNumber_<_Run>d__5_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  fVar1 = (pos->fields).z;
  *(undefined8 *)((longlong)&msg[1].monitor + 4) = *(undefined8 *)&pos->fields;
  *(float *)&msg[3].klass = fadeOutLen;
  *(bool *)&msg[1].monitor = randomizePos;
  *(float *)((longlong)&msg[2].klass + 4) = fVar1;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== DamageNumber :: public void CancelCurAnim() { } | RVA 0x703400 | VA 0x180703400 | Ghidra 函数: DamageNumber$$CancelCurAnim ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageNumber__CancelCurAnim(DamageNumber_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_1834434a1 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834434a1 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== DamageNumber :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== DamageNumber.<_Run>d__5 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== DamageNumber.<_Run>d__5 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== DamageNumber.<_Run>d__5 :: private bool MoveNext() { } | RVA 0x711D90 | VA 0x180711D90 | Ghidra 函数: DamageNumber.<_Run>d__5$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool DamageNumber_<_Run>d__5__MoveNext(DamageNumber___Run_d__5_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  DamageNumber_o *__this_00;
  CamMgr_o *pCVar5;
  UnityEngine_Camera_o *__this_01;
  TimeMgr_o *pTVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *pUVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  TMPro_TextMeshPro_o *__this_02;
  FXMgr_o *pFVar10;
  FastPool_T__o *__this_03;
  code *pcVar11;
  undefined8 uVar12;
  bool bVar13;
  undefined uVar14;
  UnityEngine_Vector3_o *pUVar15;
  UnityEngine_Transform_o *__this_04;
  UnityEngine_Quaternion_o *pUVar16;
  UnityEngine_Transform_o *pUVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Quaternion_o aUStack_38 [3];
  
  if (DAT_1834434a2 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&CamMgr_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834434a2 = '\x01';
  }
  iVar4 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar4 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this->fields).randomizePos != false) {
      fVar18 = (__this->fields).pos.fields.x;
      fVar19 = UnityEngine_Random__Range(-0.5,0.5,(MethodInfo *)0x0);
      (__this->fields).pos.fields.x = fVar19 + fVar18;
      fVar18 = (__this->fields).pos.fields.y;
      fVar19 = UnityEngine_Random__Range(-0.25,0.25,(MethodInfo *)0x0);
      (__this->fields).pos.fields.y = fVar19 + fVar18;
    }
    UStack_48.fields.x = (__this->fields).pos.fields.x;
    UStack_48.fields.y = (__this->fields).pos.fields.y;
    fVar18 = (__this->fields).pos.fields.z;
    pCVar5 = CamMgr_TypeInfo->static_fields->I;
    if ((pCVar5 == (CamMgr_o *)0x0) ||
       (__this_01 = (pCVar5->fields).Cam, __this_01 == (UnityEngine_Camera_o *)0x0))
    goto LAB_1807123bb;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
    pUVar15 = UnityEngine_Transform__get_forward
                        ((UnityEngine_Vector3_o *)aUStack_38,pUVar17,(MethodInfo *)0x0);
    uVar1._0_4_ = (pUVar15->fields).x;
    uVar1._4_4_ = (pUVar15->fields).y;
    fVar19 = (pUVar15->fields).z;
    uVar12 = CONCAT44(UStack_48.fields.y - SUB84(uVar1,4),UStack_48.fields.x - (float)uVar1);
    (__this->fields).pos.fields.x = (float)(int)uVar12;
    (__this->fields).pos.fields.y = (float)(int)((ulonglong)uVar12 >> 0x20);
    (__this->fields).pos.fields.z = fVar18 - fVar19;
    UStack_48.fields._0_8_ = uVar1;
    if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    pCVar5 = CamMgr_TypeInfo->static_fields->I;
    if (pCVar5 == (CamMgr_o *)0x0) goto LAB_1807123bb;
    __this_04 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)pCVar5,(MethodInfo *)0x0);
    if (__this_04 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
    pUVar16 = UnityEngine_Transform__get_localRotation(aUStack_38,__this_04,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
    aUStack_38[0].fields.x = (pUVar16->fields).x;
    aUStack_38[0].fields.y = (pUVar16->fields).y;
    aUStack_38[0].fields.z = (pUVar16->fields).z;
    aUStack_38[0].fields.w = (pUVar16->fields).w;
    UnityEngine_Transform__set_localRotation(pUVar17,aUStack_38,(MethodInfo *)0x0);
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
    (__this->fields)._startTime_5__2 = (pTVar6->fields)._gameTime;
LAB_180711f9f:
    pTVar6 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
    if (0.0625 <= (pTVar6->fields)._gameTime - (__this->fields)._startTime_5__2) {
      if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
      pUVar17 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
      if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
      UStack_48.fields.x = (pUVar9->oneVector).fields.x;
      UStack_48.fields.y = (pUVar9->oneVector).fields.y;
      UStack_48.fields.z = (pUVar9->oneVector).fields.z;
      UnityEngine_Transform__set_localScale(pUVar17,&UStack_48,(MethodInfo *)0x0);
      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
      (__this->fields)._startTime_5__2 = (pTVar6->fields)._gameTime;
      goto LAB_1807121ff;
    }
    pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
    if (pAVar7 == (AnimCurveMgr_o *)0x0) goto LAB_1807123bb;
    pUVar8 = (pAVar7->fields).CrvPopIn;
    if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1807123bb;
    fVar18 = UnityEngine_AnimationCurve__Evaluate
                       (pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                               (__this->fields)._startTime_5__2) * 16.0,(MethodInfo *)0x0);
    if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    UStack_48.fields.x = (__this->fields).pos.fields.x;
    UStack_48.fields.y = (__this->fields).pos.fields.y;
    fVar19 = (__this->fields).pos.fields.z;
    if (DAT_183441fc1 == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441fc1 = '\x01';
    }
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar12._0_4_ = (pUVar9->upVector).fields.x;
    uVar12._4_4_ = (pUVar9->upVector).fields.y;
    uVar22._0_4_ = (float)uVar12 * 0.25 * fVar18 + UStack_48.fields.x;
    fVar20 = (pUVar9->upVector).fields.y * 0.25 * fVar18 + UStack_48.fields.y;
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
    uVar22._4_4_ = fVar20;
    UStack_48.fields._0_8_ = uVar22;
    UStack_48.fields.z = (pUVar9->upVector).fields.z * 0.25 * fVar18 + fVar19;
    UnityEngine_Transform__set_position(pUVar17,&UStack_48,(MethodInfo *)0x0);
    pUVar17 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (DAT_183441c9d == '\0') {
      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
      DAT_183441c9d = '\x01';
    }
    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
    uVar2._0_4_ = (pUVar9->oneVector).fields.x;
    uVar2._4_4_ = (pUVar9->oneVector).fields.y;
    uVar23._0_4_ = (float)uVar2 * fVar18;
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
    uVar23._4_4_ = (pUVar9->oneVector).fields.y * fVar18;
    UStack_48.fields._0_8_ = uVar23;
    UStack_48.fields.z = (pUVar9->oneVector).fields.z * fVar18;
    UnityEngine_Transform__set_localScale(pUVar17,&UStack_48,(MethodInfo *)0x0);
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
LAB_18071214f:
    bVar13 = true;
  }
  else {
    if (iVar4 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_180711f9f;
    }
    if (iVar4 == 2) {
      (__this->fields).__1__state = -1;
LAB_1807121ff:
      pTVar6 = TimeMgr_TypeInfo->static_fields->I;
      if (pTVar6 == (TimeMgr_o *)0x0) goto LAB_1807123bb;
      fVar18 = (__this->fields).fadeOutLen;
      if ((pTVar6->fields)._gameTime - (__this->fields)._startTime_5__2 < fVar18) {
        pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
        if (pAVar7 == (AnimCurveMgr_o *)0x0) {
LAB_1807123bb:
          FUN_1802b5710();
          pcVar11 = (code *)swi(3);
          uVar14 = (*pcVar11)();
          return (bool)uVar14;
        }
        pUVar8 = (pAVar7->fields).CrvEaseOut;
        if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1807123bb;
        fVar18 = UnityEngine_AnimationCurve__Evaluate
                           (pUVar8,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime -
                                   (__this->fields)._startTime_5__2) / fVar18,(MethodInfo *)0x0);
        if (__this_00 == (DamageNumber_o *)0x0) goto LAB_1807123bb;
        pUVar17 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        UStack_48.fields.x = (__this->fields).pos.fields.x;
        UStack_48.fields.y = (__this->fields).pos.fields.y;
        fVar19 = (__this->fields).pos.fields.z;
        if (DAT_183441fc1 == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441fc1 = '\x01';
        }
        pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
        fVar20 = fVar18 * 0.125 + 0.25;
        uVar3._0_4_ = (pUVar9->upVector).fields.x;
        uVar3._4_4_ = (pUVar9->upVector).fields.y;
        uVar24._0_4_ = (float)uVar3 * fVar20 + UStack_48.fields.x;
        fVar21 = (pUVar9->upVector).fields.y * fVar20 + UStack_48.fields.y;
        if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_1807123bb;
        uVar24._4_4_ = fVar21;
        UStack_48.fields._0_8_ = uVar24;
        UStack_48.fields.z = (pUVar9->upVector).fields.z * fVar20 + fVar19;
        UnityEngine_Transform__set_position(pUVar17,&UStack_48,(MethodInfo *)0x0);
        __this_02 = (__this_00->fields).Txt;
        if (__this_02 == (TMPro_TextMeshPro_o *)0x0) goto LAB_1807123bb;
        fVar19 = 4.0 - fVar18 * 4.0;
        fVar18 = 1.0;
        if (fVar19 <= 1.0) {
          fVar18 = fVar19;
        }
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_02,fVar18,(MethodInfo *)0x0);
        (__this->fields).__1__state = 2;
        (__this->fields).__2__current = 0.0;
        goto LAB_18071214f;
      }
      pFVar10 = FXMgr_TypeInfo->static_fields->I;
      if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1807123bb;
      if (DAT_1834434e5 == '\0') {
        FUN_1802b54c0(&Method_FastPool<DamageNumber>_DisableObj__);
        DAT_1834434e5 = '\x01';
      }
      __this_03 = (FastPool_T__o *)(pFVar10->fields).DamageNumberPool;
      if (__this_03 == (FastPool_T__o *)0x0) goto LAB_1807123bb;
      FastPool<object>__DisableObj
                (__this_03,(Il2CppObject *)__this_00,
                 (MethodInfo_1223AF0 *)Method_FastPool<DamageNumber>_DisableObj__);
    }
    bVar13 = false;
  }
  return bVar13;
}

/* ==================== DamageNumber.<_Run>d__5 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== DamageNumber.<_Run>d__5 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x7123D0 | VA 0x1807123D0 | Ghidra 函数: DamageNumber.<_Run>d__5$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DamageNumber_<_Run>d__5__System_Collections_IEnumerator_Reset
               (DamageNumber___Run_d__5_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_DamageNumber_<_Run>d__5_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== DamageNumber.<_Run>d__5 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
