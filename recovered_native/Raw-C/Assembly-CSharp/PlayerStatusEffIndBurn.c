/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PlayerStatusEffIndBurn :: public override void Init(PlayerStatusEffect ef, PlayerCharController pc) { } | RVA 0x3BFED0 | VA 0x1803BFED0 | Ghidra 函数: PlayerStatusEffIndBurn$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffIndBurn__Init
               (PlayerStatusEffIndBurn_o *__this,PlayerStatusEffect_o *ef,PlayerCharController_o *pc
               ,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Component_o *pUVar1;
  CamMgr_o *pCVar2;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Quaternion_o *pUVar6;
  float fVar7;
  float fVar8;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  if (DAT_183441da6 == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183441da6 = '\x01';
  }
  if (DAT_183441da2 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441da2 = '\x01';
  }
  if (ef != (PlayerStatusEffect_o *)0x0) {
    handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields).super._curAnim.fields._id;
    (__this->fields).super.Type = (ef->fields).Type;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
    (*(__this->klass->vtable)._5_Refresh.methodPtr)(__this,ef);
    __this_00 = (UnityEngine_Renderer_o *)(__this->fields).FlameMesh;
    if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
      UnityEngine_Renderer__set_enabled(__this_00,true,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
      if (pUVar1 != (UnityEngine_Component_o *)0x0) {
        pUVar5 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
        pCVar2 = CamMgr_TypeInfo->static_fields->I;
        if ((pCVar2 != (CamMgr_o *)0x0) &&
           (__this_01 = (pCVar2->fields).Cam, __this_01 != (UnityEngine_Camera_o *)0x0)) {
          __this_02 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
          if (__this_02 != (UnityEngine_Transform_o *)0x0) {
            pUVar6 = UnityEngine_Transform__get_rotation(aUStack_28,__this_02,(MethodInfo *)0x0);
            if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
              aUStack_28[0].fields.x = (pUVar6->fields).x;
              aUStack_28[0].fields.y = (pUVar6->fields).y;
              aUStack_28[0].fields.z = (pUVar6->fields).z;
              aUStack_28[0].fields.w = (pUVar6->fields).w;
              UnityEngine_Transform__set_rotation(pUVar5,aUStack_28,(MethodInfo *)0x0);
              pUVar1 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
              if (pUVar1 != (UnityEngine_Component_o *)0x0) {
                pUVar5 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
                if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_28[0].fields.z = 0.0;
                  aUStack_28[0].fields.x = 0.0;
                  aUStack_28[0].fields.y = 0.4;
                  UnityEngine_Transform__set_localPosition
                            (pUVar5,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
                  pUVar1 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
                  if (pUVar1 != (UnityEngine_Component_o *)0x0) {
                    pUVar5 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
                    if (DAT_183441c9d == '\0') {
                      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                      DAT_183441c9d = '\x01';
                    }
                    pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                    aUStack_28[0].fields.x = (pUVar3->oneVector).fields.x;
                    aUStack_28[0].fields.y = (pUVar3->oneVector).fields.y;
                    fVar7 = (float)aUStack_28[0].fields._0_8_;
                    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                      aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * 0.75;
                      aUStack_28[0].fields.x = fVar7 * 0.75;
                      aUStack_28[0].fields.z = (pUVar3->oneVector).fields.z * 0.75;
                      UnityEngine_Transform__set_localScale
                                (pUVar5,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
                      pUVar1 = (UnityEngine_Component_o *)(__this->fields).FakeLight;
                      if (pUVar1 != (UnityEngine_Component_o *)0x0) {
                        pUVar5 = UnityEngine_Component__get_transform(pUVar1,(MethodInfo *)0x0);
                        fVar7 = (__this->fields)._defaultLightSize;
                        if (DAT_183441c9d == '\0') {
                          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                          DAT_183441c9d = '\x01';
                        }
                        pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
                        aUStack_28[0].fields.x = (pUVar3->oneVector).fields.x;
                        aUStack_28[0].fields.y = (pUVar3->oneVector).fields.y;
                        fVar8 = (float)aUStack_28[0].fields._0_8_;
                        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
                          aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * fVar7;
                          aUStack_28[0].fields.x = fVar8 * fVar7;
                          aUStack_28[0].fields.z = (pUVar3->oneVector).fields.z * fVar7;
                          UnityEngine_Transform__set_localScale
                                    (pUVar5,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
                          return;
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
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== PlayerStatusEffIndBurn :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3C0190 | VA 0x1803C0190 | Ghidra 函数: PlayerStatusEffIndBurn$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
PlayerStatusEffIndBurn___DetachAndRemove(PlayerStatusEffIndBurn_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441da7 == '\0') {
    FUN_1802b54c0(&PlayerStatusEffIndBurn_<_DetachAndRemove>d__4_TypeInfo);
    DAT_183441da7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerStatusEffIndBurn_<_DetachAndRemove>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== PlayerStatusEffIndBurn :: public void .ctor() { } | RVA 0x3C0200 | VA 0x1803C0200 | Ghidra 函数: PlayerStatusEffIndBurn$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffIndBurn___ctor(PlayerStatusEffIndBurn_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultLightSize = 3.5;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 :: private bool MoveNext() { } | RVA 0x3CCAA0 | VA 0x1803CCAA0 | Ghidra 函数: PlayerStatusEffIndBurn.<_DetachAndRemove>d__4$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PlayerStatusEffIndBurn_<_DetachAndRemove>d__4__MoveNext
               (PlayerStatusEffIndBurn___DetachAndRemove_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  PlayerStatusEffIndBurn_o *ind;
  TimeMgr_o *pTVar2;
  UnityEngine_Component_o *pUVar3;
  UnityEngine_Vector3_StaticFields *pUVar4;
  FXMgr_o *__this_00;
  code *pcVar5;
  undefined uVar6;
  UnityEngine_Transform_o *pUVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  UnityEngine_Vector3_o aUStack_48 [5];
  
  if (DAT_183441da8 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441da8 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (PlayerStatusEffIndBurn_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803ccd7d;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__2 = 0.125;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803ccd7d;
    (__this->fields)._startTime_5__3 = (pTVar2->fields)._gameTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar2 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar2 != (TimeMgr_o *)0x0) {
    fVar9 = (__this->fields)._fadeLen_5__2;
    if ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__3 < fVar9) {
      fVar9 = ((pTVar2->fields)._gameTime - (__this->fields)._startTime_5__3) / fVar9;
      if ((ind != (PlayerStatusEffIndBurn_o *)0x0) &&
         (pUVar3 = (UnityEngine_Component_o *)(ind->fields).FakeLight,
         pUVar3 != (UnityEngine_Component_o *)0x0)) {
        pUVar7 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
        fVar8 = (ind->fields)._defaultLightSize;
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_48[0].fields.x = (pUVar4->oneVector).fields.x;
        aUStack_48[0].fields.y = (pUVar4->oneVector).fields.y;
        fVar8 = (1.0 - fVar9) * fVar8;
        fVar10 = (float)aUStack_48[0].fields._0_8_;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          aUStack_48[0].fields.y = fVar8 * SUB84(aUStack_48[0].fields._0_8_,4);
          aUStack_48[0].fields.x = fVar8 * fVar10;
          aUStack_48[0].fields.z = fVar8 * (pUVar4->oneVector).fields.z;
          UnityEngine_Transform__set_localScale(pUVar7,aUStack_48,(MethodInfo *)0x0);
          pUVar3 = (UnityEngine_Component_o *)(ind->fields).FlameMesh;
          if (pUVar3 != (UnityEngine_Component_o *)0x0) {
            pUVar7 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
            if (DAT_183441c9d == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
              DAT_183441c9d = '\x01';
            }
            fVar10 = 1.0 - fVar9;
            pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
            aUStack_48[0].fields.x = (pUVar4->oneVector).fields.x;
            aUStack_48[0].fields.y = (pUVar4->oneVector).fields.y;
            fVar8 = (float)aUStack_48[0].fields._0_8_;
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              aUStack_48[0].fields.y = fVar10 * SUB84(aUStack_48[0].fields._0_8_,4);
              aUStack_48[0].fields.x = fVar10 * fVar8;
              aUStack_48[0].fields.z = fVar10 * (pUVar4->oneVector).fields.z;
              UnityEngine_Transform__set_localScale(pUVar7,aUStack_48,(MethodInfo *)0x0);
              pUVar3 = (UnityEngine_Component_o *)(ind->fields).FlameMesh;
              if (pUVar3 != (UnityEngine_Component_o *)0x0) {
                pUVar7 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.z = 0.0;
                  aUStack_48[0].fields._0_8_ =
                       (ulonglong)(uint)((float)((uint)fVar9 ^ 0x80000000) * 0.5) << 0x20;
                  UnityEngine_Transform__set_localPosition(pUVar7,aUStack_48,(MethodInfo *)0x0);
                  (__this->fields).__1__state = 1;
                  (__this->fields).__2__current = 0.0;
                  return true;
                }
              }
            }
          }
        }
      }
    }
    else {
      __this_00 = FXMgr_TypeInfo->static_fields->I;
      if (__this_00 != (FXMgr_o *)0x0) {
        FXMgr__RemoveStatusEffInd(__this_00,(PlayerStatusEffInd_o *)ind,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1803ccd7d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CCDD0 | VA 0x1803CCDD0 | Ghidra 函数: PlayerStatusEffIndBurn.<_DetachAndRemove>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerStatusEffIndBurn_<_DetachAndRemove>d__4__System_Collections_IEnumerator_Reset
               (PlayerStatusEffIndBurn___DetachAndRemove_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_PlayerStatusEffIndBurn_<_DetachAndRemove>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
