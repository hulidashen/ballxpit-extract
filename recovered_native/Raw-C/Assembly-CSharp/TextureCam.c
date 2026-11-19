/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== TextureCam :: private void Awake() { } | RVA 0x3EE910 | VA 0x1803EE910 | Ghidra 函数: TextureCam$$Awake ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextureCam__Awake(TextureCam_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183441e37 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TextureCam_OnResolutionChanged__);
    DAT_183441e37 = '\x01';
  }
  TextureCam__OnResolutionChanged(__this,(MethodInfo *)0x0);
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TextureCam_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Combine
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== TextureCam :: private void OnDestroy() { } | RVA 0x3EEA60 | VA 0x1803EEA60 | Ghidra 函数: TextureCam$$OnDestroy ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextureCam__OnDestroy(TextureCam_o *__this,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  code *pcVar4;
  System_Action_o *__this_00;
  DelegateUtl_NoArgsEvent_o *pDVar5;
  DelegateUtl_NoArgsEvent_o *pDVar6;
  uint uVar7;
  
  if (DAT_183441e38 == '\0') {
    FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&Method_TextureCam_OnResolutionChanged__);
    DAT_183441e38 = '\x01';
  }
  if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
  }
  pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
  __this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
  System_Action___ctor__ICF34
            (__this_00,(Il2CppObject *)__this,(intptr_t)Method_TextureCam_OnResolutionChanged__,
             (MethodInfo *)0x0);
  pDVar5 = (DelegateUtl_NoArgsEvent_o *)
           System_Delegate__Remove
                     ((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00,(MethodInfo *)0x0);
  if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
  }
  else {
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
    pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
    if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
      pDVar6 = pDVar5;
    }
    if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
      FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== TextureCam :: private void OnResolutionChanged() { } | RVA 0x3EEBB0 | VA 0x1803EEBB0 | Ghidra 函数: TextureCam$$OnResolutionChanged ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextureCam__OnResolutionChanged(TextureCam_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_UI_RawImage_o *__this_00;
  code *pcVar2;
  bool bVar3;
  int height;
  int32_t width;
  UnityEngine_RenderTexture_o *pUVar4;
  UnityEngine_Texture_o *pUVar5;
  float fVar6;
  undefined extraout_var [12];
  undefined auVar7 [16];
  
  if (DAT_183441e39 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_RenderTexture_TypeInfo);
    DAT_183441e39 = '\x01';
  }
  pUVar1 = (__this->fields).Cam;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Inequality
                    ((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0);
  if (!bVar3) {
    return;
  }
  pUVar1 = (__this->fields).Cam;
  height = 0x100;
  if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
    bVar3 = UnityEngine_Camera__get_orthographic(pUVar1,(MethodInfo *)0x0);
    if (bVar3) {
      pUVar1 = (__this->fields).Cam;
      if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_1803eed7a;
      fVar6 = UnityEngine_Camera__get_orthographicSize(pUVar1,(MethodInfo *)0x0);
      auVar7._0_4_ = fVar6 * 16.0 + fVar6 * 16.0;
      auVar7._4_12_ = extraout_var;
      height = FUN_1803925a0(auVar7._0_8_,0);
    }
    pUVar1 = (__this->fields).Cam;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    width = FUN_1803925a0((float)height / PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio,0);
    pUVar4 = (UnityEngine_RenderTexture_o *)thunk_FUN_1802f0450(UnityEngine_RenderTexture_TypeInfo);
    UnityEngine_RenderTexture___ctor(pUVar4,width,height,0,(MethodInfo *)0x0);
    if (pUVar1 != (UnityEngine_Camera_o *)0x0) {
      UnityEngine_Camera__set_targetTexture(pUVar1,pUVar4,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).Cam;
      if ((pUVar1 != (UnityEngine_Camera_o *)0x0) &&
         (pUVar4 = UnityEngine_Camera__get_targetTexture(pUVar1,(MethodInfo *)0x0),
         pUVar4 != (UnityEngine_RenderTexture_o *)0x0)) {
        UnityEngine_RenderTexture__set_antiAliasing(pUVar4,1,(MethodInfo *)0x0);
        pUVar1 = (__this->fields).Cam;
        if ((pUVar1 != (UnityEngine_Camera_o *)0x0) &&
           (pUVar5 = (UnityEngine_Texture_o *)
                     UnityEngine_Camera__get_targetTexture(pUVar1,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_Texture_o *)0x0)) {
          UnityEngine_Texture__set_filterMode(pUVar5,0,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).Cam;
          __this_00 = (__this->fields).ImgTexture;
          if ((pUVar1 != (UnityEngine_Camera_o *)0x0) &&
             (pUVar5 = (UnityEngine_Texture_o *)
                       UnityEngine_Camera__get_targetTexture(pUVar1,(MethodInfo *)0x0),
             __this_00 != (UnityEngine_UI_RawImage_o *)0x0)) {
            UnityEngine_UI_RawImage__set_texture(__this_00,pUVar5,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1803eed7a:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== TextureCam :: public void SetOrtho(float ortho) { } | RVA 0x3EED80 | VA 0x1803EED80 | Ghidra 函数: TextureCam$$SetOrtho ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TextureCam__SetOrtho(TextureCam_o *__this,float ortho,MethodInfo *method)

{
  UnityEngine_Camera_o *__this_00;
  UnityEngine_RectTransform_o *__this_01;
  code *pcVar1;
  UnityEngine_Vector2_o value;
  float fVar2;
  
  if (DAT_183441e3a == '\0') {
    FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
    DAT_183441e3a = '\x01';
  }
  __this_00 = (__this->fields).Cam;
  if (__this_00 != (UnityEngine_Camera_o *)0x0) {
    UnityEngine_Camera__set_orthographicSize(__this_00,ortho,(MethodInfo *)0x0);
    __this_01 = (__this->fields).XfmCanvas;
    if (*(int *)&(PlayerPrefsMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(PlayerPrefsMgr_TypeInfo);
    }
    fVar2 = ortho / PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio;
    if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
      value.fields.y = ortho + ortho;
      value.fields.x = fVar2 + fVar2;
      UnityEngine_RectTransform__set_sizeDelta(__this_01,value,(MethodInfo *)0x0);
      TextureCam__OnResolutionChanged(__this,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== TextureCam :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
