/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public int get_Mode() { } | RVA 0x5C57C0 | VA 0x1805C57C0 | Ghidra 函数: System.Version$$get_Build__ICF160 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Version__get_Build__ICF160(System_Version_o *__this,MethodInfo *method)

{
  return (__this->fields)._Build;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public void set_Mode(int value) { } | RVA 0x5C57D0 | VA 0x1805C57D0 | Ghidra 函数: UnityEngine.UI.FontData$$set_fontSize__ICF75 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_UI_FontData__set_fontSize__ICF75
               (UnityEngine_UI_FontData_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_FontSize = value;
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public string get_AnimationName() { } | RVA 0x5C7F60 | VA 0x1805C7F60 | Ghidra 函数: System.Uri$$get_Syntax__ICF399 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Syntax;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public string[] get_ExposedTransforms() { } | RVA 0x5C9CB0 | VA 0x1805C9CB0 | Ghidra 函数: System.Net.Cookie$$get_Path__ICF121 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *__this,MethodInfo *method)

{
  return (__this->fields).m_path;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public MeshAnimationEvent[] get_Events() { } | RVA 0x4B18F0 | VA 0x1804B18F0 | Ghidra 函数: PartSys$$GetMain__ICF202 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_ParticleSystem_MainModule_o
PartSys__GetMain__ICF202(PartSys_o *__this,MethodInfo *method)

{
  return (UnityEngine_ParticleSystem_MainModule_o)
         (UnityEngine_ParticleSystem_MainModule_Fields)
         (__this->fields)._main.fields.m_ParticleSystem;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public float get_PlaybackSpeed() { } | RVA 0x6DF810 | VA 0x1806DF810 | Ghidra 函数: Rewired.TouchInfo$$get_deltaTime__ICF12 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_TouchInfo__get_deltaTime__ICF12(Rewired_TouchInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).yccQyXZVqTVpkpXzHOcMCkMycWzj;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public float get_Length() { } | RVA 0x6DF800 | VA 0x1806DF800 | Ghidra 函数: Rewired.Internal.GUIText$$get_lineSpacing__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float Rewired_Internal_GUIText__get_lineSpacing__ICF9
                (Rewired_Internal_GUIText_o *__this,MethodInfo *method)

{
  return (__this->fields).FtrDoXjsatVRjOWgUXWBcFTfqrBhA;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public WrapMode get_WrapMode() { } | RVA 0x5D4880 | VA 0x1805D4880 | Ghidra 函数: Rewired.TouchInfo$$get_tapCount__ICF45 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_TouchInfo__get_tapCount__ICF45(Rewired_TouchInfo_o *__this,MethodInfo *method)

{
  return (__this->fields).vgVCztwmViIlbIQEuLNeznJWlAMr;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public bool get_IsLoopingWrapMode() { } | RVA 0x6DF7E0 | VA 0x1806DF7E0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$get_IsLoopingWrapMode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimationBase__get_IsLoopingWrapMode
               (FSG_MeshAnimator_MeshAnimationBase_o *__this,MethodInfo *method)

{
  if ((__this->fields).wrapMode == 2) {
    return true;
  }
  return (__this->fields).wrapMode == 4;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public RootMotionMode get_RootMotionMode() { } | RVA 0x625A40 | VA 0x180625A40 | Ghidra 函数: System.Data.Index$$get_RecordCount__ICF32 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Data_Index__get_RecordCount__ICF32(System_Data_Index_o *__this,MethodInfo *method)

{
  return (__this->fields)._recordCount;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public int get_FrameSkip() { } | RVA 0x390FE0 | VA 0x180390FE0 | Ghidra 函数: MEC.Timing$$get_currentCoroutine__ICF34 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

MEC_CoroutineHandle_o
MEC_Timing__get_currentCoroutine__ICF34(MEC_Timing_o *__this,MethodInfo *method)

{
  return (MEC_CoroutineHandle_Fields)
         (MEC_CoroutineHandle_Fields)(__this->fields)._currentCoroutine_k__BackingField.fields._id;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public int get_VertexCount() { } | RVA 0x5928D0 | VA 0x1805928D0 | Ghidra 函数: Rewired.ActionElementMap$$get_id__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_ActionElementMap__get_id__ICF26
                  (Rewired_ActionElementMap_o *__this,MethodInfo *method)

{
  return (__this->fields).oETQtUYpoAHvrDdxockLYpfjFkywA;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: protected virtual void OnEnable() { } | RVA 0x6DF6D0 | VA 0x1806DF6D0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$OnEnable ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimationBase__OnEnable
               (FSG_MeshAnimator_MeshAnimationBase_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  bool bVar4;
  System_String_o *pSVar5;
  uint uVar6;
  
  bVar4 = System_String__IsNullOrEmpty((__this->fields).animationName,(MethodInfo *)0x0);
  if (!bVar4) {
    return;
  }
  pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)__this,(MethodInfo *)0x0);
  (__this->fields).animationName = pSVar5;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&(__this->fields).animationName >> 0xc);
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

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public void FireEvents(GameObject eventReciever, int frame) { } | RVA 0x6DF270 | VA 0x1806DF270 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$FireEvents ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimationBase__FireEvents
               (FSG_MeshAnimator_MeshAnimationBase_o *__this,UnityEngine_GameObject_o *eventReciever
               ,int32_t frame,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationEvent_o *__this_00;
  code *pcVar1;
  FSG_MeshAnimator_MeshAnimationEvent_array *pFVar2;
  uint uVar3;
  longlong lVar4;
  
  pFVar2 = (__this->fields).events;
  uVar3 = 0;
  if (pFVar2 != (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0) {
    lVar4 = 0x20;
    do {
      if (*(int *)&pFVar2->max_length <= (int)uVar3) {
        return;
      }
      pFVar2 = (__this->fields).events;
      if (pFVar2 == (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0) break;
      if (*(uint *)&pFVar2->max_length <= uVar3) {
        FUN_1802b5700();
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      __this_00 = *(FSG_MeshAnimator_MeshAnimationEvent_o **)
                   ((longlong)pFVar2->m_Items + lVar4 + -0x20);
      if (__this_00 == (FSG_MeshAnimator_MeshAnimationEvent_o *)0x0) break;
      if ((__this_00->fields).frame == frame) {
        FSG_MeshAnimator_MeshAnimationEvent__FireEvent(__this_00,eventReciever,(MethodInfo *)0x0);
      }
      pFVar2 = (__this->fields).events;
      uVar3 = uVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (pFVar2 != (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public bool IsName(string animationName) { } | RVA 0x6DF680 | VA 0x1806DF680 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$IsName ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_MeshAnimationBase__IsName
               (FSG_MeshAnimator_MeshAnimationBase_o *__this,System_String_o *animationName,
               MethodInfo *method)

{
  System_String_o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  int32_t iVar4;
  
  if ((animationName != (System_String_o *)0x0) &&
     (pSVar1 = (__this->fields).animationName, pSVar1 != (System_String_o *)0x0)) {
    if ((animationName->fields)._stringLength == (pSVar1->fields)._stringLength) {
      iVar4 = System_String__CompareOrdinal
                        (animationName,(__this->fields).animationName,(MethodInfo *)0x0);
      return iVar4 == 0;
    }
    return false;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return (bool)uVar3;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public virtual MeshFrameDataBase GetNearestFrame(int frame) { } | RVA 0x6DF520 | VA 0x1806DF520 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$GetNearestFrame ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

FSG_MeshAnimator_MeshFrameDataBase_o *
FSG_MeshAnimator_MeshAnimationBase__GetNearestFrame
          (FSG_MeshAnimator_MeshAnimationBase_o *__this,int32_t frame,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFVar5;
  double extraout_XMM0_Qa;
  double dVar6;
  double dVar7;
  double dStackX_8;
  
  lVar4 = (*(__this->klass->vtable)._24_get_Frames.methodPtr)
                    (__this,(__this->klass->vtable)._24_get_Frames.method);
  dVar7 = extraout_XMM0_Qa;
  if (frame % (__this->fields).frameSkip != 0) {
    iVar1 = (__this->fields).frameSkip;
    if (DAT_183441c9f == '\0') {
      FUN_1802b54c0(&System_Math_TypeInfo);
      DAT_183441c9f = '\x01';
    }
    if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    dVar7 = dStackX_8;
    if ((float)frame / (float)iVar1 < 0.0) {
      dVar6 = (double)FUN_18034a220();
      if (dVar6 == -0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dVar7 = dStackX_8 - 1.0;
        }
      }
      else {
        dVar7 = (double)FUN_18034a5b0();
      }
    }
    else {
      dVar6 = (double)FUN_18034a220();
      if (dVar6 == 0.5) {
        if (((longlong)dStackX_8 & 1U) != 0) {
          dVar7 = dStackX_8 + 1.0;
        }
      }
      else {
        dVar7 = (double)FUN_18034a680();
      }
    }
    frame = (int32_t)dVar7;
  }
  if (lVar4 == 0) {
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pFVar5 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
    return pFVar5;
  }
  iVar1 = (__this->fields).frameSkip;
  uVar3 = frame / iVar1;
  if ((int)uVar3 < *(int *)(lVar4 + 0x18)) {
    if (frame < 0) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = *(int *)(lVar4 + 0x18) - 1;
  }
  if (*(uint *)(lVar4 + 0x18) <= uVar3) {
    FUN_1802b5700(dVar7,(longlong)frame % (longlong)iVar1 & 0xffffffff);
    pcVar2 = (code *)swi(3);
    pFVar5 = (FSG_MeshAnimator_MeshFrameDataBase_o *)(*pcVar2)();
    return pFVar5;
  }
  return *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar4 + 0x20 + (longlong)(int)uVar3 * 8);
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: public float GetInterpolatingFrames(int frame, out MeshFrameDataBase previousFrame, out MeshFrameDataBase nextFrame) { } | RVA 0x6DF310 | VA 0x1806DF310 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$GetInterpolatingFrames ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float FSG_MeshAnimator_MeshAnimationBase__GetInterpolatingFrames
                (FSG_MeshAnimator_MeshAnimationBase_o *__this,int32_t frame,
                FSG_MeshAnimator_MeshFrameDataBase_o **previousFrame,
                FSG_MeshAnimator_MeshFrameDataBase_o **nextFrame,MethodInfo *method)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  longlong lVar5;
  FSG_MeshAnimator_MeshFrameDataBase_o *pFVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar2 = (__this->fields).frameSkip;
  lVar5 = (*(__this->klass->vtable)._24_get_Frames.methodPtr)
                    (__this,(__this->klass->vtable)._24_get_Frames.method);
  if (lVar5 == 0) {
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    fVar8 = (float)(*pcVar4)();
    return fVar8;
  }
  if (frame % iVar2 == 0) {
    uVar7 = frame / (__this->fields).frameSkip;
    if (*(uint *)(lVar5 + 0x18) <= uVar7) goto LAB_1806df50c;
    *previousFrame =
         *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + (longlong)(int)uVar7 * 8);
    thunk_FUN_180331db0(previousFrame);
    uVar3 = *(uint *)(lVar5 + 0x18);
    if ((int)(uVar7 + 1) < (int)uVar3) {
      lVar1 = (longlong)(int)uVar7 + 1;
      if (uVar3 <= (uint)lVar1) goto LAB_1806df50c;
      pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + lVar1 * 8);
    }
    else {
      if (uVar3 == 0) goto LAB_1806df50c;
      pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20);
    }
    *nextFrame = pFVar6;
    thunk_FUN_180331db0(nextFrame);
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)frame / (float)((__this->fields).frameSkip * *(int *)(lVar5 + 0x18));
    uVar7 = (uint)((float)*(int *)(lVar5 + 0x18) * fVar8);
    fVar10 = (float)uVar7 / (float)*(int *)(lVar5 + 0x18);
    fVar9 = (float)(uVar7 + 1) / (float)*(int *)(lVar5 + 0x18);
    if (fVar9 < 0.0) {
      fVar9 = 0.0;
    }
    else if (1.0 < fVar9) {
      fVar9 = 1.0;
    }
    if (*(uint *)(lVar5 + 0x18) <= uVar7) {
LAB_1806df50c:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      fVar8 = (float)(*pcVar4)();
      return fVar8;
    }
    *previousFrame =
         *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20 + (longlong)(int)uVar7 * 8);
    thunk_FUN_180331db0(previousFrame);
    uVar3 = *(uint *)(lVar5 + 0x18);
    if ((int)(uVar7 + 1) < (int)uVar3) {
      if (uVar3 <= (uint)((longlong)(int)uVar7 + 1)) goto LAB_1806df50c;
      pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)
                (lVar5 + 0x20 + ((longlong)(int)uVar7 + 1) * 8);
    }
    else {
      if (uVar3 == 0) goto LAB_1806df50c;
      pFVar6 = *(FSG_MeshAnimator_MeshFrameDataBase_o **)(lVar5 + 0x20);
    }
    *nextFrame = pFVar6;
    thunk_FUN_180331db0(nextFrame);
    fVar8 = (fVar8 - fVar10) / (fVar9 - fVar10);
    if (fVar8 < 0.0) {
      fVar8 = 0.0;
    }
    else if (1.0 < fVar8) {
      fVar8 = 1.0;
    }
    fVar8 = fVar8 + 0.0;
  }
  return fVar8;
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: private void OnValidate() { } | RVA 0x6DF710 | VA 0x1806DF710 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$OnValidate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimationBase__OnValidate
               (FSG_MeshAnimator_MeshAnimationBase_o *__this,MethodInfo *method)

{
  FSG_MeshAnimator_MeshAnimationEvent_array *pFVar1;
  FSG_MeshAnimator_MeshAnimationEvent_o *pFVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  FSG_MeshAnimator_MeshAnimationEvent_o **ppFVar7;
  
  pFVar1 = (__this->fields).events;
  uVar6 = 0;
  if (pFVar1 == (FSG_MeshAnimator_MeshAnimationEvent_array *)0x0) {
LAB_1806df7b0:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  ppFVar7 = pFVar1->m_Items;
LAB_1806df740:
  do {
    if (*(int *)&pFVar1->max_length <= (int)uVar6) {
      return;
    }
    if (*(uint *)&pFVar1->max_length <= uVar6) {
      FUN_1802b5700();
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    pFVar2 = *ppFVar7;
    if (pFVar2 == (FSG_MeshAnimator_MeshAnimationEvent_o *)0x0) goto LAB_1806df7b0;
    iVar5 = (pFVar2->fields).frame;
    iVar4 = (*(__this->klass->vtable)._25_get_TotalFrames.methodPtr)
                      (__this,(__this->klass->vtable)._25_get_TotalFrames.method);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    else if (iVar4 < iVar5) {
      uVar6 = uVar6 + 1;
      (pFVar2->fields).frame = iVar4;
      ppFVar7 = ppFVar7 + 1;
      goto LAB_1806df740;
    }
    uVar6 = uVar6 + 1;
    (pFVar2->fields).frame = iVar5;
    ppFVar7 = ppFVar7 + 1;
  } while( true );
}

/* ==================== FSG.MeshAnimator.MeshAnimationBase :: protected void .ctor() { } | RVA 0x6DF7C0 | VA 0x1806DF7C0 | Ghidra 函数: FSG.MeshAnimator.MeshAnimationBase$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_MeshAnimationBase___ctor
               (FSG_MeshAnimator_MeshAnimationBase_o *__this,MethodInfo *method)

{
  (__this->fields).playbackSpeed = 1.0;
  (__this->fields).frameSkip = 1;
  UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)__this,(MethodInfo *)0x0);
  return;
}
