/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ImageAnimator :: private void Awake() { } | RVA 0x497FA0 | VA 0x180497FA0 | Ghidra 函数: ImageAnimator$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAnimator__Awake(ImageAnimator_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_UI_Image_o *pUVar2;
  
  if (DAT_183442286 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442286 = '\x01';
  }
  pUVar2 = (__this->fields).Img;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_UI_Image_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
    (__this->fields).Img = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).Img,pUVar2);
  }
  return;
}

/* ==================== ImageAnimator :: private void OnEnable() { } | RVA 0x4980F0 | VA 0x1804980F0 | Ghidra 函数: ImageAnimator$$OnEnable ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAnimator__OnEnable(ImageAnimator_o *__this,MethodInfo *method)

{
  SpriteAnimClip_o *x;
  bool bVar1;
  UnityEngine_UI_Image_o *pUVar2;
  
  if (DAT_183442287 == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Image>__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183442287 = '\x01';
  }
  pUVar2 = (__this->fields).Img;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (bVar1) {
    pUVar2 = (UnityEngine_UI_Image_o *)
             UnityEngine_Component__GetComponent<object>
                       ((UnityEngine_Component_o *)__this,
                        (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Image>__);
    (__this->fields).Img = pUVar2;
    thunk_FUN_180331db0(&(__this->fields).Img);
  }
  if ((__this->fields).PlayOnAwake != false) {
    x = (__this->fields).CurClip;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar1 = UnityEngine_Object__op_Inequality
                      ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
    if (bVar1) {
      ImageAnimator__PlayClip(__this,(__this->fields).CurClip,true,(MethodInfo *)0x0);
    }
  }
  return;
}

/* ==================== ImageAnimator :: public void PlayClip(SpriteAnimClip clip, bool force = False) { } | RVA 0x4981C0 | VA 0x1804981C0 | Ghidra 函数: ImageAnimator$$PlayClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAnimator__PlayClip
               (ImageAnimator_o *__this,SpriteAnimClip_o *clip,bool force,MethodInfo *method)

{
  SpriteAnimClip_o *pSVar1;
  UnityEngine_UI_Image_o *__this_00;
  UnityEngine_Sprite_array *l1;
  code *pcVar2;
  bool bVar3;
  MEC_CoroutineHandle_o MVar4;
  UnityEngine_Sprite_o *value;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442288 == '\0') {
    FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
    FUN_1802b54c0(&Method_ListUtl_PickRandomItem<Sprite>__);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442288 = '\x01';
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
      if (clip != (SpriteAnimClip_o *)0x0) {
        if ((clip->fields).Type == 0) {
          MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
          (__this->fields)._lastFrameChangeTime = -100.0;
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
          if (DAT_18344228a == '\0') {
            FUN_1802b54c0(&ImageAnimator_<_PlayClip>d__11_TypeInfo);
            DAT_18344228a = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(ImageAnimator_<_PlayClip>d__11_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor,__this);
          msg[2].klass = (Il2CppClass *)clip;
          thunk_FUN_180331db0(msg + 2);
          gameObject = UnityEngine_Component__get_gameObject
                                 ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          coroutine = MECExtensionMethods__CancelWith
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                                 (MethodInfo *)0x0);
          MVar4 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this->fields)._curAnim.fields._id = (int32_t)MVar4.fields._id;
          return;
        }
        if ((clip->fields).Type != 1) {
          return;
        }
        (__this->fields).CurClip = clip;
        thunk_FUN_180331db0(&(__this->fields).CurClip,clip);
        pSVar1 = (__this->fields).CurClip;
        __this_00 = (__this->fields).Img;
        if (pSVar1 != (SpriteAnimClip_o *)0x0) {
          l1 = (pSVar1->fields).Sprites;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Mathk_TypeInfo);
          }
          value = (UnityEngine_Sprite_o *)
                  ListUtl__PickRandomItem<object>
                            ((System_Object_array *)l1,Mathk_TypeInfo->static_fields->RndGen,
                             (MethodInfo_949C70 *)Method_ListUtl_PickRandomItem<Sprite>__);
          if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
            return;
          }
        }
      }
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

/* ==================== ImageAnimator :: public void SnapToEndOfClip(SpriteAnimClip clip) { } | RVA 0x498410 | VA 0x180498410 | Ghidra 函数: ImageAnimator$$SnapToEndOfClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAnimator__SnapToEndOfClip
               (ImageAnimator_o *__this,SpriteAnimClip_o *clip,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  SpriteAnimClip_o *pSVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Image_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar3;
  code *pcVar4;
  UnityEngine_Sprite_o *value;
  
  if (DAT_183442289 == '\0') {
    FUN_1802b54c0(&Method_ListUtl_GetLastItem<Sprite>__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442289 = '\x01';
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
    __this_00 = (__this->fields).Img;
    (__this->fields).CurFrame = *(int *)&pUVar2->max_length + -1;
    if (clip != (SpriteAnimClip_o *)0x0) {
      value = (UnityEngine_Sprite_o *)
              ListUtl__GetLastItem<object>
                        ((System_Object_array *)(clip->fields).Sprites,
                         (MethodInfo_947DE0 *)Method_ListUtl_GetLastItem<Sprite>__);
      if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(__this_00,value,(MethodInfo *)0x0);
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

/* ==================== ImageAnimator :: private IEnumerator<float> _PlayClip(SpriteAnimClip clip) { } | RVA 0x498550 | VA 0x180498550 | Ghidra 函数: ImageAnimator$$_PlayClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ImageAnimator___PlayClip(ImageAnimator_o *__this,SpriteAnimClip_o *clip,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344228a == '\0') {
    FUN_1802b54c0(&ImageAnimator_<_PlayClip>d__11_TypeInfo);
    DAT_18344228a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ImageAnimator_<_PlayClip>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  msg[2].klass = (Il2CppClass *)clip;
  thunk_FUN_180331db0(msg + 2,clip);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ImageAnimator :: public void Stop() { } | RVA 0x498500 | VA 0x180498500 | Ghidra 函数: ImageAnimator$$Stop ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAnimator__Stop(ImageAnimator_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344228b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344228b = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== ImageAnimator :: public bool IsAtEndOfClip() { } | RVA 0x498030 | VA 0x180498030 | Ghidra 函数: ImageAnimator$$IsAtEndOfClip ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ImageAnimator__IsAtEndOfClip(ImageAnimator_o *__this,MethodInfo *method)

{
  SpriteAnimClip_o *pSVar1;
  UnityEngine_Sprite_array *pUVar2;
  code *pcVar3;
  bool bVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_18344228c == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_18344228c = '\x01';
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
    fVar6 = UnityEngine_Time__get_time((MethodInfo *)0x0);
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

/* ==================== ImageAnimator :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ImageAnimator.<_PlayClip>d__11 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ImageAnimator.<_PlayClip>d__11 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ImageAnimator.<_PlayClip>d__11 :: private bool MoveNext() { } | RVA 0x4A3AB0 | VA 0x1804A3AB0 | Ghidra 函数: ImageAnimator.<_PlayClip>d__11$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ImageAnimator_<_PlayClip>d__11__MoveNext
               (ImageAnimator___PlayClip_d__11_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  ImageAnimator_o *__this_00;
  UnityEngine_Sprite_array *pUVar4;
  UnityEngine_UI_Image_o *__this_01;
  SpriteAnimClip_o *pSVar5;
  code *pcVar6;
  bool bVar7;
  undefined uVar8;
  int32_t iVar9;
  UnityEngine_GameObject_o *__this_02;
  float fVar10;
  
  if (DAT_18344228d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344228d = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (ImageAnimator_o *)0x0) {
      (__this_00->fields).CurClip = (__this->fields).clip;
      thunk_FUN_180331db0(&(__this_00->fields).CurClip);
      (__this_00->fields).CurFrame = 0;
      pSVar5 = (__this->fields).clip;
      if (pSVar5 != (SpriteAnimClip_o *)0x0) {
        bVar7 = SpriteAnimClip__DoesLoop(pSVar5,(MethodInfo *)0x0);
        if (!bVar7) goto LAB_1804a3bb2;
        pSVar5 = (__this->fields).clip;
        if (pSVar5 != (SpriteAnimClip_o *)0x0) {
          if ((pSVar5->fields).LoopPoint != 0) goto LAB_1804a3bb2;
          pSVar5 = (__this_00->fields).CurClip;
          if ((pSVar5 != (SpriteAnimClip_o *)0x0) &&
             (pUVar4 = (pSVar5->fields).Sprites, pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
            iVar9 = UnityEngine_Random__Range__ICF2
                              (0,*(int32_t *)&pUVar4->max_length,(MethodInfo *)0x0);
            goto LAB_1804a3baf;
          }
        }
      }
    }
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      goto LAB_1804a3cde;
    }
    (__this->fields).__1__state = -1;
    fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (__this_00 != (ImageAnimator_o *)0x0) {
      while (pSVar5 = (__this_00->fields).CurClip, pSVar5 != (SpriteAnimClip_o *)0x0) {
        if (fVar10 - (__this_00->fields)._lastFrameChangeTime < 1.0 / (pSVar5->fields).FrameRate) {
          (__this->fields).__1__state = 1;
          (__this->fields).__2__current = 0.0;
          return true;
        }
        pUVar4 = (pSVar5->fields).Sprites;
        if (pUVar4 == (UnityEngine_Sprite_array *)0x0) break;
        if ((__this_00->fields).CurFrame + 1 == *(int *)&pUVar4->max_length) {
          pSVar5 = (__this->fields).clip;
          if (pSVar5 == (SpriteAnimClip_o *)0x0) break;
          bVar7 = SpriteAnimClip__DoesLoop(pSVar5,(MethodInfo *)0x0);
          if (!bVar7) {
            return (bool)0;
          }
          pSVar5 = (__this->fields).clip;
          if (pSVar5 == (SpriteAnimClip_o *)0x0) break;
          fVar10 = (pSVar5->fields).LoopDelay;
          if (0.0 < fVar10) {
            if (pSVar5 != (SpriteAnimClip_o *)0x0) {
              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              fVar10 = MEC_Timing__WaitForSeconds(fVar10,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar10;
              (__this->fields).__1__state = 2;
              return (bool)1;
            }
            break;
          }
LAB_1804a3cde:
          pSVar5 = (__this->fields).clip;
          if ((pSVar5 == (SpriteAnimClip_o *)0x0) || (__this_00 == (ImageAnimator_o *)0x0)) break;
          iVar9 = (pSVar5->fields).LoopPoint;
LAB_1804a3baf:
          (__this_00->fields).CurFrame = iVar9;
        }
        else {
          piVar1 = &(__this_00->fields).CurFrame;
          *piVar1 = *piVar1 + 1;
        }
LAB_1804a3bb2:
        pSVar5 = (__this_00->fields).CurClip;
        if ((pSVar5 == (SpriteAnimClip_o *)0x0) ||
           (pUVar4 = (pSVar5->fields).Sprites, pUVar4 == (UnityEngine_Sprite_array *)0x0)) break;
        if (*(int *)&pUVar4->max_length <= (__this_00->fields).CurFrame) {
          return (bool)0;
        }
        __this_02 = UnityEngine_Component__get_gameObject
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
        bVar7 = UnityEngine_GameObject__get_activeInHierarchy(__this_02,(MethodInfo *)0x0);
        if (!bVar7) {
          return (bool)0;
        }
        pSVar5 = (__this_00->fields).CurClip;
        if ((pSVar5 == (SpriteAnimClip_o *)0x0) ||
           (pUVar4 = (pSVar5->fields).Sprites, pUVar4 == (UnityEngine_Sprite_array *)0x0)) break;
        uVar3 = (__this_00->fields).CurFrame;
        if (*(uint *)&pUVar4->max_length <= uVar3) {
          FUN_1802b5700();
          pcVar6 = (code *)swi(3);
          uVar8 = (*pcVar6)();
          return (bool)uVar8;
        }
        __this_01 = (__this_00->fields).Img;
        if (__this_01 == (UnityEngine_UI_Image_o *)0x0) break;
        UnityEngine_UI_Image__set_sprite(__this_01,pUVar4->m_Items[(int)uVar3],(MethodInfo *)0x0);
        if ((__this_00->fields).OnFrameChanged != (DelegateUtl_NoArgsEvent_o *)0x0) {
          (*(code *)(((__this_00->fields).OnFrameChanged)->fields).super.super.invoke_impl)();
        }
        fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        (__this_00->fields)._lastFrameChangeTime = fVar10;
        fVar10 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar8 = (*pcVar6)();
  return (bool)uVar8;
}

/* ==================== ImageAnimator.<_PlayClip>d__11 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ImageAnimator.<_PlayClip>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A3D60 | VA 0x1804A3D60 | Ghidra 函数: ImageAnimator.<_PlayClip>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageAnimator_<_PlayClip>d__11__System_Collections_IEnumerator_Reset
               (ImageAnimator___PlayClip_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ImageAnimator_<_PlayClip>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ImageAnimator.<_PlayClip>d__11 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
