/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== SpriteAnimator :: private void OnEnable() { } | RVA 0x3C6C50 | VA 0x1803C6C50 | Ghidra 函数: SpriteAnimator$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator__OnEnable(SpriteAnimator_o *__this,MethodInfo *method)

{
  SpriteAnimClip_o *x;
  bool bVar1;
  
  if (DAT_183441df1 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441df1 = '\x01';
  }
  if ((__this->fields).PlayOnAwake != false) {
    x = (__this->fields).CurClip;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      SpriteAnimator__PlayClip(__this,(__this->fields).CurClip,true,false,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== SpriteAnimator :: public void PlayClip(SpriteAnimClip clip, bool force = False, bool matchFrame = False) { } | RVA 0x3C6D60 | VA 0x1803C6D60 | Ghidra 函数: SpriteAnimator$$PlayClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator__PlayClip
               (SpriteAnimator_o *__this,SpriteAnimClip_o *clip,bool force,bool matchFrame,
               MethodInfo *method)

{
  SpriteAnimClip_o *pSVar1;
  UnityEngine_SpriteRenderer_o *__this_00;
  UnityEngine_Sprite_array *l1;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Sprite_o *value;
  Il2CppObject *msg;
  
  if (DAT_183441df2 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Sprite>__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441df2 = '\x01';
  }
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)clip,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar3) {
    if (!force) {
      pSVar1 = (__this->fields).CurClip;
      if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar3 = UnityEngine_Object__op_Inequality
                        ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)clip,
                         (MethodInfo *)0x0);
      if (!bVar3) {
        return;
      }
    }
    if (*(int *)&(UnityEngine_Application_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Application__get_isPlaying((MethodInfo *)0x0);
    if (bVar3) {
      if (clip == (SpriteAnimClip_o *)0x0) {
LAB_1803c6f8b:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
      if ((clip->fields).Type == 0) {
        MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
        (__this->fields)._lastFrameChangeTime = -100.0;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
        if (DAT_183441df5 == '\0') {
          FUN_1802b54c0(&SpriteAnimator_<_PlayClip>d__15_TypeInfo);
          DAT_183441df5 = '\x01';
        }
        msg = (Il2CppObject *)thunk_FUN_1802f0450(SpriteAnimator_<_PlayClip>d__15_TypeInfo);
        Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
        *(undefined4 *)&msg[1].klass = 0;
        msg[1].monitor = __this;
        thunk_FUN_180331db0(&msg[1].monitor,__this);
        msg[2].klass = (Il2CppClass *)clip;
        thunk_FUN_180331db0(msg + 2);
        *(bool *)&msg[2].monitor = matchFrame;
        MVar4 = MEC_Timing__RunCoroutine
                          ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
        ;
        (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
      }
      else if ((clip->fields).Type == 1) {
        (__this->fields).CurClip = clip;
        thunk_FUN_180331db0(&(__this->fields).CurClip,clip);
        pSVar1 = (__this->fields).CurClip;
        __this_00 = (__this->fields).Rend;
        if (pSVar1 != (SpriteAnimClip_o *)0x0) {
          l1 = (pSVar1->fields).Sprites;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Mathk_TypeInfo);
          }
          value = (UnityEngine_Sprite_o *)
                  ListUtl__PickRandomItem<object>
                            ((System_Object_array *)l1,Mathk_TypeInfo->static_fields->RndGen,
                             (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<Sprite>__);
          if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
            UnityEngine_SpriteRenderer__set_sprite(__this_00,value,(MethodInfo *)0x0);
            return;
          }
        }
        goto LAB_1803c6f8b;
      }
    }
  }
  return;
}

/* ==================== SpriteAnimator :: public void SnapToEndOfClip(SpriteAnimClip clip) { } | RVA 0x3C6FF0 | VA 0x1803C6FF0 | Ghidra 函数: SpriteAnimator$$SnapToEndOfClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator__SnapToEndOfClip
               (SpriteAnimator_o *__this,SpriteAnimClip_o *clip,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  SpriteAnimClip_o *pSVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_SpriteRenderer_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  code *pcVar4;
  UnityEngine_Sprite_o *value;
  
  if (DAT_183441df3 == '\0') {
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<Sprite>__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441df3 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  (__this->fields).CurClip = clip;
  thunk_FUN_180331db0(&(__this->fields).CurClip,clip);
  pSVar1 = (__this->fields).CurClip;
  if ((pSVar1 != (SpriteAnimClip_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).Sprites, pUVar2 != (UnityEngine_Sprite_array *)0x0)) {
    __this_00 = (__this->fields).Rend;
    (__this->fields).CurFrame = *(int *)&pUVar2->max_length + -1;
    if (clip != (SpriteAnimClip_o *)0x0) {
      value = (UnityEngine_Sprite_o *)
              ListUtl__GetLastItem<object>
                        ((System_Object_array *)(clip->fields).Sprites,
                         (MethodInfo_947DE0 *)Method_ListUtl_GetLastItem<Sprite>__);
      if (__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) {
        UnityEngine_SpriteRenderer__set_sprite(__this_00,value,(MethodInfo *)0x0);
        if ((__this->fields).OnFrameChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
          pDVar3 = (__this->fields).OnFrameChanged;
          (*(code *)(pDVar3->fields).super.super.invoke_impl)
                    ((pDVar3->fields).super.super.method_code,(pDVar3->fields).super.super.method);
        }
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== SpriteAnimator :: private float GetTime() { } | RVA 0x3C6B30 | VA 0x1803C6B30 | Ghidra 函数: SpriteAnimator$$GetTime ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SpriteAnimator__GetTime(SpriteAnimator_o *__this,MethodInfo *method)

{
  TimeMgr_o *pTVar1;
  code *pcVar2;
  float fVar3;
  
  if (DAT_183441df4 == '\0') {
    FUN_1802b54c0();
    DAT_183441df4 = '\x01';
  }
  if ((__this->fields).UseUnscaledTime == false) {
    pTVar1 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar1 != (TimeMgr_o *)0x0) {
      return (pTVar1->fields)._gameTime;
    }
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    fVar3 = (float)(*pcVar2)();
    return fVar3;
  }
  fVar3 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  return fVar3;
}

/* ==================== SpriteAnimator :: private IEnumerator<float> _PlayClip(SpriteAnimClip clip, bool matchFrame) { } | RVA 0x3C7130 | VA 0x1803C7130 | Ghidra 函数: SpriteAnimator$$_PlayClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
SpriteAnimator___PlayClip
          (SpriteAnimator_o *__this,SpriteAnimClip_o *clip,bool matchFrame,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441df5 == '\0') {
    FUN_1802b54c0(&SpriteAnimator_<_PlayClip>d__15_TypeInfo);
    DAT_183441df5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(SpriteAnimator_<_PlayClip>d__15_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)clip;
  thunk_FUN_180331db0(msg + 2,clip);
  *(bool *)&msg[2].monitor = matchFrame;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== SpriteAnimator :: public void Stop() { } | RVA 0x3C70E0 | VA 0x1803C70E0 | Ghidra 函数: SpriteAnimator$$Stop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator__Stop(SpriteAnimator_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441df6 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441df6 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== SpriteAnimator :: public bool IsAtEndOfClip() { } | RVA 0x3C6B90 | VA 0x1803C6B90 | Ghidra 函数: SpriteAnimator$$IsAtEndOfClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SpriteAnimator__IsAtEndOfClip(SpriteAnimator_o *__this,MethodInfo *method)

{
  SpriteAnimClip_o *pSVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_183441df7 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441df7 = '\x01';
  }
  pSVar1 = (__this->fields).CurClip;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar4 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pSVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar4) {
    return false;
  }
  pSVar1 = (__this->fields).CurClip;
  if ((pSVar1 != (SpriteAnimClip_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).Sprites, pUVar2 != (UnityEngine_Sprite_array *)0x0)) {
    if ((__this->fields).CurFrame < *(int *)&pUVar2->max_length + -1) {
      return false;
    }
    fVar6 = SpriteAnimator__GetTime(__this,(MethodInfo *)0x0);
    pSVar1 = (__this->fields).CurClip;
    if (pSVar1 != (SpriteAnimClip_o *)0x0) {
      return 1.0 / (pSVar1->fields).FrameRate <= fVar6 - (__this->fields)._lastFrameChangeTime;
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== SpriteAnimator :: public void SetSorting(int sortLayer, int sortOrder) { } | RVA 0x3C6FA0 | VA 0x1803C6FA0 | Ghidra 函数: SpriteAnimator$$SetSorting ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator__SetSorting
               (SpriteAnimator_o *__this,int32_t sortLayer,int32_t sortOrder,MethodInfo *method)

{
  UnityEngine_SpriteRenderer_o *pUVar1;
  code *pcVar2;
  
  pUVar1 = (__this->fields).Rend;
  if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
    UnityEngine_Renderer__set_sortingLayerID
              ((UnityEngine_Renderer_o *)pUVar1,sortLayer,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).Rend;
    if (pUVar1 != (UnityEngine_SpriteRenderer_o *)0x0) {
      UnityEngine_Renderer__set_sortingOrder
                ((UnityEngine_Renderer_o *)pUVar1,sortOrder,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== SpriteAnimator :: private void OnValidate() { } | RVA 0x3C6CD0 | VA 0x1803C6CD0 | Ghidra 函数: SpriteAnimator$$OnValidate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator__OnValidate(SpriteAnimator_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_SpriteRenderer_o *pUVar2;
  
  if (DAT_183441df8 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441df8 = '\x01';
  }
  pUVar2 = (__this->fields).Rend;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_SpriteRenderer_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)
                        Method_UnityEngine_Component_GetComponent<SpriteRenderer>__);
    (__this->fields).Rend = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).Rend,pUVar2);
  }
  return;
}

/* ==================== SpriteAnimator :: public void .ctor() { } | RVA 0x3C71D0 | VA 0x1803C71D0 | Ghidra 函数: SpriteAnimator$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator___ctor(SpriteAnimator_o *__this,MethodInfo *method)

{
  (__this->fields).PlayDir = 1;
  (__this->fields).AnimSpeed = 1.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== SpriteAnimator.<_PlayClip>d__15 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== SpriteAnimator.<_PlayClip>d__15 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== SpriteAnimator.<_PlayClip>d__15 :: private bool MoveNext() { } | RVA 0x3CF580 | VA 0x1803CF580 | Ghidra 函数: SpriteAnimator.<_PlayClip>d__15$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SpriteAnimator_<_PlayClip>d__15__MoveNext
               (SpriteAnimator___PlayClip_d__15_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  SpriteAnimator_o *__this_00;
  UnityEngine_Sprite_array *pUVar3;
  UnityEngine_SpriteRenderer_o *__this_01;
  DelegateUtl_NoArgsEvent_o *pDVar4;
  TimeMgr_o *pTVar5;
  SpriteAnimClip_o *pSVar6;
  code *pcVar7;
  bool bVar8;
  undefined uVar9;
  int iVar10;
  int32_t iVar11;
  UnityEngine_GameObject_o *__this_02;
  int iVar12;
  float fVar13;
  float fVar14;
  
  if (DAT_183441df9 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441df9 = '\x01';
  }
  iVar12 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar12 != 0) {
    if (iVar12 == 1) {
      (__this->fields).__1__state = -1;
      goto LAB_1803cf7b3;
    }
    if (iVar12 == 2) {
      (__this->fields).__1__state = -1;
      do {
        if ((__this_00 == (SpriteAnimator_o *)0x0) ||
           (pSVar6 = (__this->fields).clip, pSVar6 == (SpriteAnimClip_o *)0x0)) goto LAB_1803cf934;
        if ((__this_00->fields).PlayDir < 1) {
          pUVar3 = (pSVar6->fields).Sprites;
          if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1803cf934;
          iVar11 = *(int *)&pUVar3->max_length + -1;
        }
        else {
          iVar11 = (pSVar6->fields).LoopPoint;
        }
LAB_1803cf6c3:
        (__this_00->fields).CurFrame = iVar11;
LAB_1803cf6c6:
        while( true ) {
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar8 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if ((!bVar8) || ((__this_00->fields).CurFrame < 0)) goto LAB_1803cf5df;
          pSVar6 = (__this_00->fields).CurClip;
          if ((pSVar6 == (SpriteAnimClip_o *)0x0) ||
             (pUVar3 = (pSVar6->fields).Sprites, pUVar3 == (UnityEngine_Sprite_array *)0x0))
          goto LAB_1803cf934;
          if (*(int *)&pUVar3->max_length <= (__this_00->fields).CurFrame) goto LAB_1803cf5df;
          __this_02 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (__this_02 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803cf934;
          bVar8 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
          if ((!bVar8) && ((__this_00->fields).IgnoreActiveState == bVar8)) goto LAB_1803cf5df;
          pSVar6 = (__this_00->fields).CurClip;
          if ((pSVar6 == (SpriteAnimClip_o *)0x0) ||
             (pUVar3 = (pSVar6->fields).Sprites, pUVar3 == (UnityEngine_Sprite_array *)0x0))
          goto LAB_1803cf934;
          uVar2 = (__this_00->fields).CurFrame;
          if (*(uint *)&pUVar3->max_length <= uVar2) {
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            uVar9 = (*pcVar7)();
            return (bool)uVar9;
          }
          __this_01 = (__this_00->fields).Rend;
          if (__this_01 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_1803cf934;
          UnityEngine_SpriteRenderer__set_sprite
                    (__this_01,pUVar3->m_Items[(int)uVar2],(MethodInfo *)0x0);
          if ((__this_00->fields).OnFrameChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
            pDVar4 = (__this_00->fields).OnFrameChanged;
            (*(code *)(pDVar4->fields).super.super.invoke_impl)
                      ((pDVar4->fields).super.super.method_code);
          }
          fVar13 = SpriteAnimator__GetTime(__this_00,(MethodInfo *)0x0);
          (__this_00->fields)._lastFrameChangeTime = fVar13;
LAB_1803cf7b3:
          if (__this_00 == (SpriteAnimator_o *)0x0) goto LAB_1803cf934;
          if (DAT_183441df4 == '\0') {
            FUN_1802b54c0();
            DAT_183441df4 = '\x01';
          }
          if ((__this_00->fields).UseUnscaledTime == false) {
            pTVar5 = TimeMgr_TypeInfo->static_fields->I;
            if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1803cf934;
            fVar13 = (pTVar5->fields)._gameTime;
          }
          else {
            fVar13 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          }
          pSVar6 = (__this_00->fields).CurClip;
          if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
          if (fVar13 - (__this_00->fields)._lastFrameChangeTime <
              (1.0 / (pSVar6->fields).FrameRate) / (__this_00->fields).AnimSpeed) {
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            goto LAB_1803cf913;
          }
          pUVar3 = (pSVar6->fields).Sprites;
          if (pUVar3 == (UnityEngine_Sprite_array *)0x0) goto LAB_1803cf934;
          if (*(int *)&pUVar3->max_length <=
              (__this_00->fields).PlayDir + (__this_00->fields).CurFrame) break;
          pSVar6 = (__this->fields).clip;
          if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
          if ((__this_00->fields).PlayDir + (__this_00->fields).CurFrame <=
              (pSVar6->fields).LoopPoint) break;
          piVar1 = &(__this_00->fields).CurFrame;
          *piVar1 = *piVar1 + (__this_00->fields).PlayDir;
        }
        pSVar6 = (__this->fields).clip;
        if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
        if ((pSVar6->fields).LoopPoint < 0) goto LAB_1803cf5df;
        fVar13 = (pSVar6->fields).LoopDelay;
      } while (fVar13 <= 0.0);
      if (pSVar6 == (SpriteAnimClip_o *)0x0) goto LAB_1803cf934;
      fVar14 = UnityEngine_Random__Range(-0.2,0.2,(MethodInfo *)0x0);
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar13 = MEC_Timing__WaitForSeconds(fVar14 + fVar13,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar13;
      (__this->fields).__1__state = 2;
LAB_1803cf913:
      bVar8 = true;
    }
    else {
LAB_1803cf5df:
      bVar8 = false;
    }
    return bVar8;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (SpriteAnimator_o *)0x0) {
    (__this_00->fields).CurClip = (__this->fields).clip;
    thunk_FUN_180331db0();
    if ((__this->fields).matchFrame == false) {
      if ((__this_00->fields).PlayDir < 1) {
        pSVar6 = (__this->fields).clip;
        if ((pSVar6 == (SpriteAnimClip_o *)0x0) ||
           (pUVar3 = (pSVar6->fields).Sprites, pUVar3 == (UnityEngine_Sprite_array *)0x0))
        goto LAB_1803cf934;
        iVar11 = *(int *)&pUVar3->max_length + -1;
      }
      else {
        iVar11 = 0;
      }
      (__this_00->fields).CurFrame = iVar11;
      pSVar6 = (__this->fields).clip;
      if (pSVar6 != (SpriteAnimClip_o *)0x0) {
        if ((pSVar6->fields).LoopPoint != 0) goto LAB_1803cf6c6;
        pSVar6 = (__this_00->fields).CurClip;
        if ((pSVar6 != (SpriteAnimClip_o *)0x0) &&
           (pUVar3 = (pSVar6->fields).Sprites, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
          iVar11 = UnityEngine_Random__Range__ICF2
                             (0,*(int32_t *)&pUVar3->max_length,(MethodInfo *)0x0);
          goto LAB_1803cf6c3;
        }
      }
    }
    else {
      pSVar6 = (__this->fields).clip;
      if ((pSVar6 != (SpriteAnimClip_o *)0x0) &&
         (pUVar3 = (pSVar6->fields).Sprites, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
        iVar12 = (__this_00->fields).CurFrame;
        if (iVar12 < 0) {
          iVar12 = 0;
        }
        else {
          iVar10 = *(int *)&pUVar3->max_length + -1;
          if (iVar10 < iVar12) {
            (__this_00->fields).CurFrame = iVar10;
            goto LAB_1803cf6c6;
          }
        }
        (__this_00->fields).CurFrame = iVar12;
        goto LAB_1803cf6c6;
      }
    }
  }
LAB_1803cf934:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  uVar9 = (*pcVar7)();
  return (bool)uVar9;
}

/* ==================== SpriteAnimator.<_PlayClip>d__15 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== SpriteAnimator.<_PlayClip>d__15 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x3CF940 | VA 0x1803CF940 | Ghidra 函数: SpriteAnimator.<_PlayClip>d__15$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SpriteAnimator_<_PlayClip>d__15__System_Collections_IEnumerator_Reset
               (SpriteAnimator___PlayClip_d__15_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_SpriteAnimator_<_PlayClip>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== SpriteAnimator.<_PlayClip>d__15 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
