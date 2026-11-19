/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== StatusEffIndBurn :: public override void Init(GridPieceObj p, StatusEffect ef) { } | RVA 0x3C9F90 | VA 0x1803C9F90 | Ghidra 函数: StatusEffIndBurn$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBurn__Init
               (StatusEffIndBurn_o *__this,GridPieceObj_o *p,StatusEffect_o *ef,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Component_o *pUVar2;
  CamMgr_o *pCVar3;
  UnityEngine_Camera_o *__this_01;
  UnityEngine_Vector3_StaticFields *pUVar4;
  SubGridPieceObj_array *pSVar5;
  code *pcVar6;
  undefined4 uVar7;
  UnityEngine_Transform_o *pUVar8;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Quaternion_o *pUVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  if (DAT_183441e0d == '\0') {
    FUN_1802b54c0(&CamMgr_TypeInfo);
    DAT_183441e0d = '\x01';
  }
  StatusEffInd__Init((StatusEffInd_o *)__this,p,ef,(MethodInfo *)0x0);
  __this_00 = (UnityEngine_Renderer_o *)(__this->fields).FlameMesh;
  if (__this_00 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803ca3bc;
  UnityEngine_Renderer__set_enabled(__this_00,true,(MethodInfo *)0x0);
  pUVar2 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
  if (pUVar2 == (UnityEngine_Component_o *)0x0) goto LAB_1803ca3bc;
  pUVar8 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0);
  pCVar3 = CamMgr_TypeInfo->static_fields->I;
  if ((((pCVar3 == (CamMgr_o *)0x0) ||
       (__this_01 = (pCVar3->fields).Cam, __this_01 == (UnityEngine_Camera_o *)0x0)) ||
      (__this_02 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0),
      __this_02 == (UnityEngine_Transform_o *)0x0)) ||
     (pUVar9 = UnityEngine_Transform__get_rotation(aUStack_28,__this_02,(MethodInfo *)0x0),
     pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803ca3bc;
  aUStack_28[0].fields.x = (pUVar9->fields).x;
  aUStack_28[0].fields.y = (pUVar9->fields).y;
  aUStack_28[0].fields.z = (pUVar9->fields).z;
  aUStack_28[0].fields.w = (pUVar9->fields).w;
  UnityEngine_Transform__set_rotation(pUVar8,aUStack_28,(MethodInfo *)0x0);
  if (p == (GridPieceObj_o *)0x0) goto LAB_1803ca3bc;
  puVar10 = (undefined8 *)
            (*(p->klass->vtable)._81_GetStatusEffectIndPos.methodPtr)
                      (aUStack_28,p,(ulonglong)(uint)(__this->fields).super.Type,
                       (p->klass->vtable)._81_GetStatusEffectIndPos.method);
  fVar11 = *(float *)(puVar10 + 1);
  uVar7 = *(undefined4 *)((longlong)puVar10 + 4);
  (__this->fields)._defaultPos.fields.x = (float)*(undefined4 *)puVar10;
  (__this->fields)._defaultPos.fields.y = (float)uVar7;
  (__this->fields)._defaultPos.fields.z = fVar11;
  pUVar2 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
  if ((pUVar2 == (UnityEngine_Component_o *)0x0) ||
     (pUVar8 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0),
     pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803ca3bc;
  aUStack_28[0].fields.z = (__this->fields)._defaultPos.fields.z;
  aUStack_28[0].fields.x = (__this->fields)._defaultPos.fields.x;
  aUStack_28[0].fields.y = (__this->fields)._defaultPos.fields.y;
  UnityEngine_Transform__set_localPosition
            (pUVar8,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
  aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
  aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
  fVar11 = SUB84(aUStack_28[0].fields._0_8_,4) * 0.95;
  fVar12 = (float)aUStack_28[0].fields._0_8_ * 0.95;
  fVar13 = (pUVar4->oneVector).fields.z * 0.95;
  (__this->fields)._defaultScale.fields.x = (float)(int)CONCAT44(fVar11,fVar12);
  (__this->fields)._defaultScale.fields.y = (float)(int)(CONCAT44(fVar11,fVar12) >> 0x20);
  (__this->fields)._defaultScale.fields.z = fVar13;
  iVar1 = (p->fields).Type;
  if (iVar1 < 0x2a) {
    if (iVar1 < 0x12) {
      if (iVar1 < 5) {
        if (iVar1 == 2) {
          fVar12 = fVar12 * 0.5;
          fVar11 = fVar11 * 0.5;
          fVar13 = fVar13 * 0.5;
          goto LAB_1803ca2c6;
        }
        if (iVar1 == 4) goto LAB_1803ca2ba;
      }
      else if ((iVar1 == 0xb) || (iVar1 == 0x11)) goto LAB_1803ca2ba;
    }
    else if (iVar1 < 0x20) {
      if ((iVar1 - 0x1dU & 0xfffffffd) == 0) goto LAB_1803ca2ba;
    }
    else {
      if (iVar1 - 0x24U < 2) {
LAB_1803ca2ba:
        fVar13 = fVar13 + fVar13;
        fVar11 = fVar11 + fVar11;
        fVar12 = fVar12 + fVar12;
        goto LAB_1803ca2c6;
      }
      if (iVar1 == 0x29) goto LAB_1803ca17e;
    }
  }
  else if (iVar1 < 0x48) {
    if (0x31 < iVar1) {
      if (iVar1 != 0x3b) {
        switch(iVar1) {
        case 0x40:
        case 0x41:
          fVar12 = fVar12 * 0.7;
          fVar11 = fVar11 * 0.7;
          fVar13 = fVar13 * 0.7;
          goto LAB_1803ca2c6;
        default:
          goto LAB_1803ca2d3;
        case 0x43:
        case 0x44:
        case 0x47:
          break;
        }
      }
      goto LAB_1803ca2ba;
    }
    if (iVar1 == 0x2d) {
      pSVar5 = (p->fields).Children;
      if (pSVar5 == (SubGridPieceObj_array *)0x0) goto LAB_1803ca3bc;
      if (pSVar5->max_length == 0) {
        fVar12 = fVar12 * 0.8;
        fVar11 = fVar11 * 0.8;
        fVar13 = fVar13 * 0.8;
        goto LAB_1803ca2c6;
      }
    }
    else if (iVar1 == 0x31) goto LAB_1803ca2ba;
  }
  else {
    if (iVar1 < 99) {
      if (iVar1 == 0x57) {
        fVar12 = fVar12 * 0.6;
        fVar11 = fVar11 * 0.6;
        fVar13 = fVar13 * 0.6;
      }
      else {
        if (iVar1 != 0x62) goto LAB_1803ca2d3;
        fVar12 = fVar12 * 0.6;
        fVar11 = fVar11 * 0.6;
        fVar13 = fVar13 * 0.6;
      }
    }
    else if (iVar1 == 0x6f) {
      fVar12 = fVar12 * 0.95;
      fVar11 = fVar11 * 0.95;
      fVar13 = fVar13 * 0.95;
    }
    else {
      if (iVar1 != 0x76) goto LAB_1803ca2d3;
LAB_1803ca17e:
      fVar12 = fVar12 * 0.5;
      fVar11 = fVar11 * 0.5;
      fVar13 = fVar13 * 0.5;
    }
LAB_1803ca2c6:
    (__this->fields)._defaultScale.fields.x = (float)(int)CONCAT44(fVar11,fVar12);
    (__this->fields)._defaultScale.fields.y = (float)(int)(CONCAT44(fVar11,fVar12) >> 0x20);
    (__this->fields)._defaultScale.fields.z = fVar13;
  }
LAB_1803ca2d3:
  pUVar2 = (UnityEngine_Component_o *)(__this->fields).FlameMesh;
  if ((pUVar2 != (UnityEngine_Component_o *)0x0) &&
     (pUVar8 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0),
     pUVar8 != (UnityEngine_Transform_o *)0x0)) {
    aUStack_28[0].fields.z = (__this->fields)._defaultScale.fields.z;
    aUStack_28[0].fields.x = (__this->fields)._defaultScale.fields.x;
    aUStack_28[0].fields.y = (__this->fields)._defaultScale.fields.y;
    UnityEngine_Transform__set_localScale
              (pUVar8,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
    pUVar2 = (UnityEngine_Component_o *)(__this->fields).FakeLight;
    if (pUVar2 != (UnityEngine_Component_o *)0x0) {
      pUVar8 = UnityEngine_Component__get_transform(pUVar2,(MethodInfo *)0x0);
      fVar11 = (__this->fields)._defaultLightSize;
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_28[0].fields.x = (pUVar4->oneVector).fields.x;
      aUStack_28[0].fields.y = (pUVar4->oneVector).fields.y;
      fVar12 = (float)aUStack_28[0].fields._0_8_;
      if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * fVar11;
        aUStack_28[0].fields.x = fVar12 * fVar11;
        aUStack_28[0].fields.z = (pUVar4->oneVector).fields.z * fVar11;
        UnityEngine_Transform__set_localScale
                  (pUVar8,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_1803ca3bc:
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== StatusEffIndBurn :: protected override IEnumerator<float> _DetachAndRemove() { } | RVA 0x3CA3F0 | VA 0x1803CA3F0 | Ghidra 函数: StatusEffIndBurn$$_DetachAndRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
StatusEffIndBurn___DetachAndRemove(StatusEffIndBurn_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441e0e == '\0') {
    FUN_1802b54c0(&StatusEffIndBurn_<_DetachAndRemove>d__6_TypeInfo);
    DAT_183441e0e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndBurn_<_DetachAndRemove>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== StatusEffIndBurn :: public void .ctor() { } | RVA 0x3CA460 | VA 0x1803CA460 | Ghidra 函数: StatusEffIndBurn$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBurn___ctor(StatusEffIndBurn_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultLightSize = 3.5;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== StatusEffIndBurn.<_DetachAndRemove>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== StatusEffIndBurn.<_DetachAndRemove>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== StatusEffIndBurn.<_DetachAndRemove>d__6 :: private bool MoveNext() { } | RVA 0x3CD360 | VA 0x1803CD360 | Ghidra 函数: StatusEffIndBurn.<_DetachAndRemove>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool StatusEffIndBurn_<_DetachAndRemove>d__6__MoveNext
               (StatusEffIndBurn___DetachAndRemove_d__6_o *__this,MethodInfo *method)

{
  int iVar1;
  StatusEffIndBurn_o *ind;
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
  
  if (DAT_183441e0f == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441e0f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  ind = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((ind == (StatusEffIndBurn_o *)0x0) ||
       (pUVar7 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)ind,(MethodInfo *)0x0),
       pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cd633;
    UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0,(MethodInfo *)0x0);
    (__this->fields)._fadeLen_5__2 = 0.125;
    pTVar2 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803cd633;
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
      if ((ind != (StatusEffIndBurn_o *)0x0) &&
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
            aUStack_48[0].fields.x = (ind->fields)._defaultScale.fields.x;
            aUStack_48[0].fields.y = (ind->fields)._defaultScale.fields.y;
            fVar10 = 1.0 - fVar9;
            fVar8 = (float)aUStack_48[0].fields._0_8_;
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              aUStack_48[0].fields.y = fVar10 * SUB84(aUStack_48[0].fields._0_8_,4);
              aUStack_48[0].fields.x = fVar10 * fVar8;
              aUStack_48[0].fields.z = fVar10 * (ind->fields)._defaultScale.fields.z;
              UnityEngine_Transform__set_localScale(pUVar7,aUStack_48,(MethodInfo *)0x0);
              pUVar3 = (UnityEngine_Component_o *)(ind->fields).FlameMesh;
              if (pUVar3 != (UnityEngine_Component_o *)0x0) {
                pUVar7 = UnityEngine_Component__get_transform(pUVar3,(MethodInfo *)0x0);
                aUStack_48[0].fields.x = (ind->fields)._defaultPos.fields.x;
                aUStack_48[0].fields.y = (ind->fields)._defaultPos.fields.y;
                fVar8 = (float)aUStack_48[0].fields._0_8_;
                if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
                  aUStack_48[0].fields.y =
                       (float)((uint)fVar9 ^ 0x80000000) * 0.5 + SUB84(aUStack_48[0].fields._0_8_,4)
                  ;
                  aUStack_48[0].fields.x = fVar8 + 0.0;
                  aUStack_48[0].fields.z = (ind->fields)._defaultPos.fields.z + 0.0;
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
        FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_1803cd633:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== StatusEffIndBurn.<_DetachAndRemove>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== StatusEffIndBurn.<_DetachAndRemove>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CD640 | VA 0x1803CD640 | Ghidra 函数: StatusEffIndBurn.<_DetachAndRemove>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void StatusEffIndBurn_<_DetachAndRemove>d__6__System_Collections_IEnumerator_Reset
               (StatusEffIndBurn___DetachAndRemove_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_StatusEffIndBurn_<_DetachAndRemove>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== StatusEffIndBurn.<_DetachAndRemove>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
