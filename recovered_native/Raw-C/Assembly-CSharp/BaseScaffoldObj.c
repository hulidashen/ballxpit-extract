/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== BaseScaffoldObj :: public void Init(BuildingObj b) { } | RVA 0x3A3F10 | VA 0x1803A3F10 | Ghidra 函数: BaseScaffoldObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__Init(BaseScaffoldObj_o *__this,BuildingObj_o *b,MethodInfo *method)

{
  UnityEngine_Vector3_StaticFields *pUVar1;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  BuildingMeshObj_o *__this_00;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Transform_o *pUVar5;
  BaseScaffoldPiece_array_array *pBVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  (__this->fields)._tgtBld = b;
  thunk_FUN_180331db0(&(__this->fields)._tgtBld);
  pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (DAT_183441b81 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441b81 = '\x01';
  }
  pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
  if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
    aUStack_28[0].fields.x = (pUVar1->zeroVector).fields.x;
    aUStack_28[0].fields.y = (pUVar1->zeroVector).fields.y;
    aUStack_28[0].fields.z = (pUVar1->zeroVector).fields.z;
    UnityEngine_Transform__set_localPosition
              (pUVar5,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
    pUVar5 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (DAT_183441ca0 == '\0') {
      FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
      DAT_183441ca0 = '\x01';
    }
    pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      aUStack_28[0].fields.x = (pUVar2->identityQuaternion).fields.x;
      aUStack_28[0].fields.y = (pUVar2->identityQuaternion).fields.y;
      aUStack_28[0].fields.z = (pUVar2->identityQuaternion).fields.z;
      aUStack_28[0].fields.w = (pUVar2->identityQuaternion).fields.w;
      UnityEngine_Transform__set_localRotation(pUVar5,aUStack_28,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if ((b != (BuildingObj_o *)0x0) &&
         (__this_00 = (b->fields).MeshObj, __this_00 != (BuildingMeshObj_o *)0x0)) {
        fVar11 = BuildingMeshObj__GetDefaultScale(__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
        aUStack_28[0].fields.x = (pUVar1->oneVector).fields.x;
        aUStack_28[0].fields.y = (pUVar1->oneVector).fields.y;
        fVar12 = (float)aUStack_28[0].fields._0_8_;
        if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
          aUStack_28[0].fields.y = SUB84(aUStack_28[0].fields._0_8_,4) * fVar11;
          aUStack_28[0].fields.x = fVar12 * fVar11;
          aUStack_28[0].fields.z = (pUVar1->oneVector).fields.z * fVar11;
          UnityEngine_Transform__set_localScale
                    (pUVar5,(UnityEngine_Vector3_o *)aUStack_28,(MethodInfo *)0x0);
          pBVar6 = (__this->fields).Pieces;
          uVar10 = 0;
          if (pBVar6 != (BaseScaffoldPiece_array_array *)0x0) {
            lVar8 = 0x20;
LAB_1803a40c0:
            if (*(int *)&pBVar6->max_length <= (int)uVar10) {
              return;
            }
            uVar7 = 0;
            lVar9 = 0x20;
            do {
              pBVar6 = (__this->fields).Pieces;
              if (pBVar6 == (BaseScaffoldPiece_array_array *)0x0) break;
              if (*(uint *)&pBVar6->max_length <= uVar10) {
LAB_1803a412d:
                FUN_1802b5700();
                pcVar4 = (code *)swi(3);
                (*pcVar4)();
                return;
              }
              lVar3 = *(longlong *)((longlong)pBVar6->m_Items + lVar8 + -0x20);
              if (lVar3 == 0) break;
              if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar7) goto LAB_1803a4107;
              if (*(uint *)(lVar3 + 0x18) <= uVar7) goto LAB_1803a412d;
              if (*(BaseScaffoldPiece_o **)(lVar9 + lVar3) == (BaseScaffoldPiece_o *)0x0) break;
              BaseScaffoldPiece__Init(*(BaseScaffoldPiece_o **)(lVar9 + lVar3),(MethodInfo *)0x0);
              uVar7 = uVar7 + 1;
              lVar9 = lVar9 + 8;
            } while( true );
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
LAB_1803a4107:
  uVar10 = uVar10 + 1;
  lVar8 = lVar8 + 8;
  goto LAB_1803a40c0;
}

/* ==================== BaseScaffoldObj :: public void UpdateProgress(float progress) { } | RVA 0x3A43F0 | VA 0x1803A43F0 | Ghidra 函数: BaseScaffoldObj$$UpdateProgress ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__UpdateProgress(BaseScaffoldObj_o *__this,float progress,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  code *pcVar2;
  Il2CppObject *msg;
  int idx;
  
  pUVar1 = (__this->fields).Layers;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    idx = (int)((float)*(int *)&pUVar1->max_length * progress);
    if ((__this->fields)._curProgressIdx < idx) {
      BaseScaffoldObj__SetProgressIdx(__this,idx,(MethodInfo *)0x0);
      if (DAT_183441c86 == '\0') {
        FUN_1802b54c0(&MEC_Timing_TypeInfo);
        DAT_183441c86 = '\x01';
      }
      BaseScaffoldObj__SetProgressIdx(__this,idx,(MethodInfo *)0x0);
      if (DAT_183441c87 == '\0') {
        FUN_1802b54c0(&BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
        DAT_183441c87 = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = __this;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(int *)&msg[2].klass = idx;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine
                ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    }
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== BaseScaffoldObj :: public void SetProgressIdx(int idx) { } | RVA 0x3A4360 | VA 0x1803A4360 | Ghidra 函数: BaseScaffoldObj$$SetProgressIdx ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__SetProgressIdx(BaseScaffoldObj_o *__this,int32_t idx,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  UnityEngine_GameObject_array *pUVar2;
  uint uVar3;
  longlong lVar4;
  
  uVar3 = 0;
  pUVar2 = (__this->fields).Layers;
  if (pUVar2 != (UnityEngine_GameObject_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pUVar2->max_length <= (int)uVar3) {
        (__this->fields)._curProgressIdx = idx;
        return;
      }
      pUVar2 = (__this->fields).Layers;
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) break;
      if (*(uint *)&pUVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(UnityEngine_GameObject_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(__this_00,(int)uVar3 <= idx,(MethodInfo *)0x0);
      pUVar2 = (__this->fields).Layers;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pUVar2 != (UnityEngine_GameObject_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldObj :: public void AnimateEntry(int idx) { } | RVA 0x3A3DA0 | VA 0x1803A3DA0 | Ghidra 函数: BaseScaffoldObj$$AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__AnimateEntry(BaseScaffoldObj_o *__this,int32_t idx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c86 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c86 = '\x01';
  }
  BaseScaffoldObj__SetProgressIdx(__this,idx,(MethodInfo *)0x0);
  if (DAT_183441c87 == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
    DAT_183441c87 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(int32_t *)&msg[2].klass = idx;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== BaseScaffoldObj :: private IEnumerator<float> _AnimateEntry(int idx) { } | RVA 0x3A44E0 | VA 0x1803A44E0 | Ghidra 函数: BaseScaffoldObj$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldObj___AnimateEntry(BaseScaffoldObj_o *__this,int32_t idx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c87 == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
    DAT_183441c87 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateEntry>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = idx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseScaffoldObj :: public void AnimateExit() { } | RVA 0x3A3E60 | VA 0x1803A3E60 | Ghidra 函数: BaseScaffoldObj$$AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__AnimateExit(BaseScaffoldObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c88 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c88 = '\x01';
  }
  if (DAT_183441c89 == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
    DAT_183441c89 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== BaseScaffoldObj :: private IEnumerator<float> _AnimateExit() { } | RVA 0x3A4560 | VA 0x1803A4560 | Ghidra 函数: BaseScaffoldObj$$_AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldObj___AnimateExit(BaseScaffoldObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c89 == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
    DAT_183441c89 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__12_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseScaffoldObj :: private IEnumerator<float> _AnimateExit(int idx) { } | RVA 0x3A45D0 | VA 0x1803A45D0 | Ghidra 函数: BaseScaffoldObj$$_AnimateExit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldObj___AnimateExit(BaseScaffoldObj_o *__this,int32_t idx,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c8a == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
    DAT_183441c8a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = idx;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseScaffoldObj :: public void OnValidate() { } | RVA 0x3A4140 | VA 0x1803A4140 | Ghidra 函数: BaseScaffoldObj$$OnValidate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__OnValidate(BaseScaffoldObj_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *__this_00;
  code *pcVar1;
  BaseScaffoldPiece_array_array *pBVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Object_array *pSVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  
  if (DAT_183441c8b == '\0') {
    FUN_1802b54c0(&BaseScaffoldPiece_____TypeInfo);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponentsInChildren<BaseScaffoldPiece>__);
    DAT_183441c8b = '\x01';
  }
  pUVar3 = (__this->fields).Layers;
  if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
    pBVar2 = (BaseScaffoldPiece_array_array *)
             FUN_1802b4870(BaseScaffoldPiece_____TypeInfo,*(undefined4 *)&pUVar3->max_length);
    (__this->fields).Pieces = pBVar2;
    thunk_FUN_180331db0(&(__this->fields).Pieces,pBVar2);
    pUVar3 = (__this->fields).Layers;
    uVar7 = 0;
    if (pUVar3 != (UnityEngine_GameObject_array *)0x0) {
      lVar8 = 0x20;
      while( true ) {
        if (*(int *)&pUVar3->max_length <= (int)uVar7) {
          return;
        }
        pUVar3 = (__this->fields).Layers;
        pBVar2 = (__this->fields).Pieces;
        if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
        if (*(uint *)&pUVar3->max_length <= uVar7) {
LAB_1803a428b:
          FUN_1802b5700();
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        __this_00 = *(UnityEngine_GameObject_o **)((longlong)pUVar3->m_Items + lVar8 + -0x20);
        if ((__this_00 == (UnityEngine_GameObject_o *)0x0) ||
           (pSVar4 = UnityEngine_GameObject__GetComponentsInChildren<object>
                               (__this_00,
                                (MethodInfo_9019E0 *)
                                Method_UnityEngine_GameObject_GetComponentsInChildren<BaseScaffoldPiece>__
                               ), pBVar2 == (BaseScaffoldPiece_array_array *)0x0)) break;
        if ((pSVar4 != (System_Object_array *)0x0) &&
           (lVar5 = thunk_FUN_1802ef2d0(pSVar4,(((pBVar2->obj).klass)->_1).element_class),
           lVar5 == 0)) {
          uVar6 = thunk_FUN_1802c9ca0();
          FUN_1802b56d0(uVar6,0);
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        if (*(uint *)&pBVar2->max_length <= uVar7) goto LAB_1803a428b;
        *(System_Object_array **)((longlong)pBVar2->m_Items + lVar8 + -0x20) = pSVar4;
        thunk_FUN_180331db0(pBVar2->m_Items + (int)uVar7,pSVar4);
        pUVar3 = (__this->fields).Layers;
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 8;
        if (pUVar3 == (UnityEngine_GameObject_array *)0x0) break;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldObj :: public void RunHitFlash() { } | RVA 0x3A42A0 | VA 0x1803A42A0 | Ghidra 函数: BaseScaffoldObj$$RunHitFlash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj__RunHitFlash(BaseScaffoldObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183441c8c == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c8c = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._hitFlashAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183441c8d == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
    DAT_183441c8d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._hitFlashAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== BaseScaffoldObj :: private IEnumerator<float> _RunHitFlash() { } | RVA 0x3A4650 | VA 0x1803A4650 | Ghidra 函数: BaseScaffoldObj$$_RunHitFlash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
BaseScaffoldObj___RunHitFlash(BaseScaffoldObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441c8d == '\0') {
    FUN_1802b54c0(&BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
    DAT_183441c8d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_RunHitFlash>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== BaseScaffoldObj :: public BuildingObj GetTgtBld() { } | RVA 0x3A3F00 | VA 0x1803A3F00 | Ghidra 函数: EvoSelectBtn$$GetInfo__ICF46 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UpgradeInfo_o * EvoSelectBtn__GetInfo__ICF46(EvoSelectBtn_o *__this,MethodInfo *method)

{
  return (__this->fields)._tgtInf;
}

/* ==================== BaseScaffoldObj :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== BaseScaffoldObj.<_AnimateEntry>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== BaseScaffoldObj.<_AnimateEntry>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== BaseScaffoldObj.<_AnimateEntry>d__10 :: private bool MoveNext() { } | RVA 0x3A4C50 | VA 0x1803A4C50 | Ghidra 函数: BaseScaffoldObj.<_AnimateEntry>d__10$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldObj_<_AnimateEntry>d__10__MoveNext
               (BaseScaffoldObj___AnimateEntry_d__10_o *__this,MethodInfo *method)

{
  uint uVar1;
  BaseScaffoldObj_o *pBVar2;
  BaseScaffoldPiece_array_array *pBVar3;
  BaseScaffoldPiece_array *pBVar4;
  UnityEngine_Component_o *__this_00;
  BaseScaffoldPiece_o *pBVar5;
  code *pcVar6;
  undefined uVar7;
  MEC_CoroutineHandle_o MVar8;
  UnityEngine_GameObject_o *__this_01;
  Joint2D_o *__this_02;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  
  iVar9 = (__this->fields).__1__state;
  pBVar2 = (__this->fields).__4__this;
  if (iVar9 == 0) {
    (__this->fields).__1__state = -1;
    uVar10 = 0;
    if (pBVar2 != (BaseScaffoldObj_o *)0x0) {
      lVar11 = 0x20;
      while (pBVar3 = (pBVar2->fields).Pieces, pBVar3 != (BaseScaffoldPiece_array_array *)0x0) {
        uVar1 = (__this->fields).idx;
        if (*(uint *)&pBVar3->max_length <= uVar1) goto LAB_1803a4e49;
        if (pBVar3->m_Items[(int)uVar1] == (BaseScaffoldPiece_array *)0x0) break;
        if (*(int *)&pBVar3->m_Items[(int)uVar1]->max_length <= (int)uVar10) {
          (__this->fields)._i_5__2 = 0;
          iVar9 = (__this->fields)._i_5__2;
          goto LAB_1803a4d38;
        }
        pBVar4 = ((pBVar2->fields).Pieces)->m_Items[(__this->fields).idx];
        if (*(uint *)&pBVar4->max_length <= uVar10) goto LAB_1803a4e49;
        __this_00 = *(UnityEngine_Component_o **)((longlong)pBVar4->m_Items + lVar11 + -0x20);
        if ((__this_00 == (UnityEngine_Component_o *)0x0) ||
           (__this_01 = UnityEngine_Component__get_gameObject(__this_00,(MethodInfo *)0x0),
           __this_01 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(__this_01,false,(MethodInfo *)0x0);
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 8;
      }
    }
  }
  else {
    if (iVar9 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    iVar9 = (__this->fields)._i_5__2 + 1;
    (__this->fields)._i_5__2 = iVar9;
    if (pBVar2 != (BaseScaffoldObj_o *)0x0) {
LAB_1803a4d38:
      pBVar3 = (pBVar2->fields).Pieces;
      if (pBVar3 != (BaseScaffoldPiece_array_array *)0x0) {
        uVar10 = (__this->fields).idx;
        if (*(uint *)&pBVar3->max_length <= uVar10) {
LAB_1803a4e49:
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar7 = (*pcVar6)();
          return (bool)uVar7;
        }
        if (pBVar3->m_Items[(int)uVar10] != (BaseScaffoldPiece_array *)0x0) {
          if (*(int *)&pBVar3->m_Items[(int)uVar10]->max_length <= iVar9) {
            return (bool)0;
          }
          uVar10 = (__this->fields)._i_5__2;
          if (*(uint *)&pBVar3->m_Items[(__this->fields).idx]->max_length <= uVar10)
          goto LAB_1803a4e49;
          pBVar5 = pBVar3->m_Items[(__this->fields).idx]->m_Items[(int)uVar10];
          if (pBVar5 != (BaseScaffoldPiece_o *)0x0) {
            if (DAT_183441c91 == '\0') {
              FUN_1802b54c0(&MEC_Timing_TypeInfo);
              DAT_183441c91 = '\x01';
            }
            MVar8.fields._id = (MEC_CoroutineHandle_Fields)(pBVar5->fields)._curAnim.fields._id;
            if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            MEC_Timing__KillCoroutines(MVar8,(MethodInfo *)0x0);
            if (DAT_183441c92 == '\0') {
              FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
              DAT_183441c92 = '\x01';
            }
            __this_02 = (Joint2D_o *)
                        thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateEntry>d__6_TypeInfo);
            Joint2D___ctor__ICF601(__this_02,0,(MethodInfo *)0x0);
            if (__this_02 != (Joint2D_o *)0x0) {
              (__this_02->fields).gameObject = (UnityEngine_GameObject_o *)pBVar5;
              thunk_FUN_180331db0(&(__this_02->fields).gameObject);
              MVar8 = MEC_Timing__RunCoroutine
                                ((System_Collections_Generic_IEnumerator_float__o *)__this_02,
                                 (MethodInfo *)0x0);
              (pBVar5->fields)._curAnim.fields._id = (int32_t)MVar8.fields._id;
              (__this->fields).__1__state = 1;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== BaseScaffoldObj.<_AnimateEntry>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== BaseScaffoldObj.<_AnimateEntry>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A4E60 | VA 0x1803A4E60 | Ghidra 函数: BaseScaffoldObj.<_AnimateEntry>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj_<_AnimateEntry>d__10__System_Collections_IEnumerator_Reset
               (BaseScaffoldObj___AnimateEntry_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldObj_<_AnimateEntry>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldObj.<_AnimateEntry>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== BaseScaffoldObj.<_AnimateExit>d__12 :: private bool MoveNext() { } | RVA 0x3A52B0 | VA 0x1803A52B0 | Ghidra 函数: BaseScaffoldObj.<_AnimateExit>d__12$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldObj_<_AnimateExit>d__12__MoveNext
               (BaseScaffoldObj___AnimateExit_d__12_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int32_t iVar3;
  BaseScaffoldObj_o *pBVar4;
  BaseScaffoldPiece_array_array *pBVar5;
  longlong lVar6;
  TimeMgr_o *__this_00;
  code *pcVar7;
  undefined uVar8;
  Il2CppObject *msg;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  
  if (DAT_183441c8e == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441c8e = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pBVar4 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    uVar10 = 0;
    (__this->fields).__1__state = -1;
    if (pBVar4 != (BaseScaffoldObj_o *)0x0) {
      lVar12 = 0x20;
LAB_1803a5440:
      pBVar5 = (pBVar4->fields).Pieces;
      if (pBVar5 != (BaseScaffoldPiece_array_array *)0x0) {
        if ((int)uVar10 < *(int *)&pBVar5->max_length) {
          uVar9 = 0;
          lVar11 = 0x20;
          do {
            pBVar5 = (pBVar4->fields).Pieces;
            if (pBVar5 == (BaseScaffoldPiece_array_array *)0x0) goto LAB_1803a54dd;
            if (*(uint *)&pBVar5->max_length <= uVar10) {
LAB_1803a54e3:
              FUN_1802b5700();
              pcVar7 = (code *)swi(3);
              uVar8 = (*pcVar7)();
              return (bool)uVar8;
            }
            lVar6 = *(longlong *)((longlong)pBVar5->m_Items + lVar12 + -0x20);
            if (lVar6 == 0) goto LAB_1803a54dd;
            if ((int)*(uint *)(lVar6 + 0x18) <= (int)uVar9) goto LAB_1803a549a;
            if (*(uint *)(lVar6 + 0x18) <= uVar9) goto LAB_1803a54e3;
            if (*(BaseScaffoldPiece_o **)(lVar11 + lVar6) == (BaseScaffoldPiece_o *)0x0)
            goto LAB_1803a54dd;
            BaseScaffoldPiece__AnimatePop
                      (*(BaseScaffoldPiece_o **)(lVar11 + lVar6),0.25,(MethodInfo *)0x0);
            uVar9 = uVar9 + 1;
            lVar11 = lVar11 + 8;
          } while( true );
        }
        __this_00 = TimeMgr_TypeInfo->static_fields->I;
        if (__this_00 != (TimeMgr_o *)0x0) {
          fVar13 = TimeMgr__WaitForGameSeconds(__this_00,0.5,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar13;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else {
    if (iVar2 == 1) {
      (__this->fields).__1__state = -1;
      if ((pBVar4 == (BaseScaffoldObj_o *)0x0) ||
         (pBVar5 = (pBVar4->fields).Pieces, pBVar5 == (BaseScaffoldPiece_array_array *)0x0))
      goto LAB_1803a54dd;
      (__this->fields)._i_5__2 = *(int *)&pBVar5->max_length + -1;
    }
    else {
      if (iVar2 != 2) {
        return false;
      }
      piVar1 = &(__this->fields)._i_5__2;
      *piVar1 = *piVar1 + -1;
      (__this->fields).__1__state = -1;
    }
    if ((__this->fields)._i_5__2 < 0) {
      return false;
    }
    iVar3 = (__this->fields)._i_5__2;
    if (pBVar4 != (BaseScaffoldObj_o *)0x0) {
      if (DAT_183441c8a == '\0') {
        FUN_1802b54c0(&BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
        DAT_183441c8a = '\x01';
      }
      msg = (Il2CppObject *)thunk_FUN_1802f0450(BaseScaffoldObj_<_AnimateExit>d__13_TypeInfo);
      Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
      *(undefined4 *)&msg[1].klass = 0;
      msg[1].monitor = pBVar4;
      thunk_FUN_180331db0(&msg[1].monitor);
      *(int32_t *)&msg[2].klass = iVar3;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__RunCoroutine
                ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
      fVar13 = MEC_Timing__WaitForSeconds(0.2,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar13;
      (__this->fields).__1__state = 2;
      return true;
    }
  }
LAB_1803a54dd:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
LAB_1803a549a:
  uVar10 = uVar10 + 1;
  lVar12 = lVar12 + 8;
  goto LAB_1803a5440;
}

/* ==================== BaseScaffoldObj.<_AnimateExit>d__12 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A54F0 | VA 0x1803A54F0 | Ghidra 函数: BaseScaffoldObj.<_AnimateExit>d__12$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj_<_AnimateExit>d__12__System_Collections_IEnumerator_Reset
               (BaseScaffoldObj___AnimateExit_d__12_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldObj_<_AnimateExit>d__12_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldObj.<_AnimateExit>d__13 :: private bool MoveNext() { } | RVA 0x3A5530 | VA 0x1803A5530 | Ghidra 函数: BaseScaffoldObj.<_AnimateExit>d__13$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldObj_<_AnimateExit>d__13__MoveNext
               (BaseScaffoldObj___AnimateExit_d__13_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  BaseScaffoldObj_o *pBVar4;
  BaseScaffoldPiece_array_array *pBVar5;
  BaseScaffoldPiece_o *pBVar6;
  code *pcVar7;
  undefined uVar8;
  MEC_CoroutineHandle_o MVar9;
  Joint2D_o *__this_00;
  
  iVar2 = (__this->fields).__1__state;
  pBVar4 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if ((pBVar4 != (BaseScaffoldObj_o *)0x0) &&
     (pBVar5 = (pBVar4->fields).Pieces, pBVar5 != (BaseScaffoldPiece_array_array *)0x0)) {
    uVar3 = (__this->fields).idx;
    if (*(uint *)&pBVar5->max_length <= uVar3) {
LAB_1803a568b:
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      uVar8 = (*pcVar7)();
      return (bool)uVar8;
    }
    if (pBVar5->m_Items[(int)uVar3] != (BaseScaffoldPiece_array *)0x0) {
      if (*(int *)&pBVar5->m_Items[(int)uVar3]->max_length <= (__this->fields)._i_5__2) {
        return false;
      }
      uVar3 = (__this->fields)._i_5__2;
      if (*(uint *)&pBVar5->m_Items[(__this->fields).idx]->max_length <= uVar3) goto LAB_1803a568b;
      pBVar6 = pBVar5->m_Items[(__this->fields).idx]->m_Items[(int)uVar3];
      if (pBVar6 != (BaseScaffoldPiece_o *)0x0) {
        if (DAT_183441c93 == '\0') {
          FUN_1802b54c0(&MEC_Timing_TypeInfo);
          DAT_183441c93 = '\x01';
        }
        MVar9.fields._id = (MEC_CoroutineHandle_Fields)(pBVar6->fields)._curAnim.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar9,(MethodInfo *)0x0);
        if (DAT_183441c94 == '\0') {
          FUN_1802b54c0(&BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
          DAT_183441c94 = '\x01';
        }
        __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseScaffoldPiece_<_AnimateExit>d__8_TypeInfo);
        Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
        if (__this_00 != (Joint2D_o *)0x0) {
          (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)pBVar6;
          thunk_FUN_180331db0(&(__this_00->fields).gameObject);
          MVar9 = MEC_Timing__RunCoroutine
                            ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                             (MethodInfo *)0x0);
          (pBVar6->fields)._curAnim.fields._id = (int32_t)MVar9.fields._id;
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar8 = (*pcVar7)();
  return (bool)uVar8;
}

/* ==================== BaseScaffoldObj.<_AnimateExit>d__13 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A56A0 | VA 0x1803A56A0 | Ghidra 函数: BaseScaffoldObj.<_AnimateExit>d__13$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj_<_AnimateExit>d__13__System_Collections_IEnumerator_Reset
               (BaseScaffoldObj___AnimateExit_d__13_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldObj_<_AnimateExit>d__13_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== BaseScaffoldObj.<_RunHitFlash>d__16 :: private bool MoveNext() { } | RVA 0x3A6710 | VA 0x1803A6710 | Ghidra 函数: BaseScaffoldObj.<_RunHitFlash>d__16$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool BaseScaffoldObj_<_RunHitFlash>d__16__MoveNext
               (BaseScaffoldObj___RunHitFlash_d__16_o *__this,MethodInfo *method)

{
  BaseScaffoldObj_o *pBVar1;
  BaseScaffoldPiece_array_array *pBVar2;
  longlong lVar3;
  MatMgr_o *pMVar4;
  BuildingMatSet_array *pBVar5;
  UnityEngine_Material_array *pUVar6;
  UnityEngine_Renderer_o *pUVar7;
  TimeMgr_o *__this_00;
  code *pcVar8;
  undefined uVar9;
  int iVar10;
  System_Collections_Generic_IEnumerator_float__o *routine;
  int iVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  float fVar16;
  
  if (DAT_183441c8f == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_183441c8f = '\x01';
  }
  iVar10 = (__this->fields).__1__state;
  pBVar1 = (__this->fields).__4__this;
  if (iVar10 == 0) {
    uVar15 = 0;
    (__this->fields).__1__state = -1;
    if (pBVar1 != (BaseScaffoldObj_o *)0x0) {
      lVar13 = 0x20;
LAB_1803a6782:
      pBVar2 = (pBVar1->fields).Pieces;
      if (pBVar2 != (BaseScaffoldPiece_array_array *)0x0) {
        iVar10 = (pBVar1->fields)._curProgressIdx;
        iVar11 = *(int *)&pBVar2->max_length + -1;
        if (iVar11 <= iVar10) {
          iVar10 = iVar11;
        }
        if ((int)uVar15 <= iVar10) {
          uVar12 = 0;
          lVar14 = 0x20;
          do {
            pBVar2 = (pBVar1->fields).Pieces;
            if (pBVar2 == (BaseScaffoldPiece_array_array *)0x0) goto LAB_1803a69b5;
            if (*(uint *)&pBVar2->max_length <= uVar15) {
LAB_1803a69af:
              FUN_1802b5700();
              pcVar8 = (code *)swi(3);
              uVar9 = (*pcVar8)();
              return (bool)uVar9;
            }
            lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar13 + -0x20);
            if (lVar3 == 0) goto LAB_1803a69b5;
            if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar12) goto LAB_1803a686c;
            if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_1803a69af;
            if (((*(longlong *)(lVar14 + lVar3) == 0) ||
                (pMVar4 = MatMgr_TypeInfo->static_fields->I, pMVar4 == (MatMgr_o *)0x0)) ||
               (pBVar5 = (pMVar4->fields).BldMatSets, pBVar5 == (BuildingMatSet_array *)0x0))
            goto LAB_1803a69b5;
            if (*(int *)&pBVar5->max_length == 0) goto LAB_1803a69af;
            if ((pBVar5->m_Items[0] == (BuildingMatSet_o *)0x0) ||
               (pUVar6 = (pBVar5->m_Items[0]->fields).Mats,
               pUVar6 == (UnityEngine_Material_array *)0x0)) goto LAB_1803a69b5;
            if (*(uint *)&pUVar6->max_length < 8) goto LAB_1803a69af;
            pUVar7 = *(UnityEngine_Renderer_o **)(*(longlong *)(lVar14 + lVar3) + 0x20);
            if (pUVar7 == (UnityEngine_Renderer_o *)0x0) goto LAB_1803a69b5;
            UnityEngine_Renderer__SetMaterial__ICF3(pUVar7,pUVar6->m_Items[7],(MethodInfo *)0x0);
            uVar12 = uVar12 + 1;
            lVar14 = lVar14 + 8;
          } while( true );
        }
        __this_00 = TimeMgr_TypeInfo->static_fields->I;
        if (__this_00 != (TimeMgr_o *)0x0) {
          routine = TimeMgr___WaitForGameSeconds(__this_00,0.075,(MethodInfo *)0x0);
          fVar16 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar16;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
  }
  else {
    if (iVar10 != 1) {
      return false;
    }
    uVar15 = 0;
    (__this->fields).__1__state = -1;
    if (pBVar1 != (BaseScaffoldObj_o *)0x0) {
      lVar13 = 0x20;
      while (pBVar2 = (pBVar1->fields).Pieces, pBVar2 != (BaseScaffoldPiece_array_array *)0x0) {
        iVar10 = (pBVar1->fields)._curProgressIdx;
        iVar11 = *(int *)&pBVar2->max_length + -1;
        if (iVar11 <= iVar10) {
          iVar10 = iVar11;
        }
        if (iVar10 < (int)uVar15) {
          return false;
        }
        uVar12 = 0;
        lVar14 = 0x20;
        while( true ) {
          pBVar2 = (pBVar1->fields).Pieces;
          if (pBVar2 == (BaseScaffoldPiece_array_array *)0x0) goto LAB_1803a69b5;
          if (*(uint *)&pBVar2->max_length <= uVar15) goto LAB_1803a69af;
          lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar13 + -0x20);
          if (lVar3 == 0) goto LAB_1803a69b5;
          if ((int)*(uint *)(lVar3 + 0x18) <= (int)uVar12) break;
          if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_1803a69af;
          if (((*(longlong *)(lVar14 + lVar3) == 0) ||
              (pMVar4 = MatMgr_TypeInfo->static_fields->I, pMVar4 == (MatMgr_o *)0x0)) ||
             (pUVar7 = *(UnityEngine_Renderer_o **)(*(longlong *)(lVar14 + lVar3) + 0x20),
             pUVar7 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1803a69b5;
          UnityEngine_Renderer__SetMaterial__ICF3
                    (pUVar7,(pMVar4->fields).MatBuildingDefault,(MethodInfo *)0x0);
          uVar12 = uVar12 + 1;
          lVar14 = lVar14 + 8;
        }
        uVar15 = uVar15 + 1;
        lVar13 = lVar13 + 8;
      }
    }
  }
LAB_1803a69b5:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
LAB_1803a686c:
  uVar15 = uVar15 + 1;
  lVar13 = lVar13 + 8;
  goto LAB_1803a6782;
}

/* ==================== BaseScaffoldObj.<_RunHitFlash>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3A69C0 | VA 0x1803A69C0 | Ghidra 函数: BaseScaffoldObj.<_RunHitFlash>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseScaffoldObj_<_RunHitFlash>d__16__System_Collections_IEnumerator_Reset
               (BaseScaffoldObj___RunHitFlash_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_BaseScaffoldObj_<_RunHitFlash>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
