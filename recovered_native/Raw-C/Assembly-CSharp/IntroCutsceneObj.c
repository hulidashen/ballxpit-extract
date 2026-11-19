/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== IntroCutsceneObj :: private void Awake() { } | RVA 0x499890 | VA 0x180499890 | Ghidra 函数: IntroCutsceneObj$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__Awake(IntroCutsceneObj_o *__this,MethodInfo *method)

{
  UnityEngine_Material_o *source;
  UnityEngine_Renderer_o *__this_00;
  code *pcVar1;
  UnityEngine_Material_array *value;
  UnityEngine_Material_o *__this_01;
  longlong lVar2;
  UnityEngine_MeshRenderer_array *pUVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  UnityEngine_Material_o **ppUVar7;
  
  if (DAT_183442316 == '\0') {
    FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
    DAT_183442316 = '\x01';
  }
  pUVar3 = (__this->fields).RendBallbylonFog;
  if (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0) {
    if (*(int *)&pUVar3->max_length == 0) {
LAB_180499a2a:
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if ((UnityEngine_Renderer_o *)pUVar3->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
      value = UnityEngine_Renderer__get_sharedMaterials__ICF2
                        ((UnityEngine_Renderer_o *)pUVar3->m_Items[0],(MethodInfo *)0x0);
      uVar6 = 0;
      uVar5 = 0;
      if (value != (UnityEngine_Material_array *)0x0) {
        ppUVar7 = value->m_Items;
        for (; (int)uVar5 < *(int *)&value->max_length; uVar5 = uVar5 + 1) {
          if (*(uint *)&value->max_length <= uVar5) goto LAB_180499a2a;
          source = *ppUVar7;
          __this_01 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
          UnityEngine_Material___ctor(__this_01,source,(MethodInfo *)0x0);
          if ((__this_01 != (UnityEngine_Material_o *)0x0) &&
             (lVar2 = thunk_FUN_1802ef2d0(__this_01,(((value->obj).klass)->_1).element_class),
             lVar2 == 0)) {
            uVar4 = thunk_FUN_1802c9ca0();
            FUN_1802b56d0(uVar4,0);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          if (*(uint *)&value->max_length <= uVar5) goto LAB_180499a2a;
          *ppUVar7 = __this_01;
          thunk_FUN_180331db0(value->m_Items + (int)uVar5,__this_01);
          ppUVar7 = ppUVar7 + 1;
        }
        pUVar3 = (__this->fields).RendBallbylonFog;
        if (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0) {
          lVar2 = 0x20;
          do {
            if (*(int *)&pUVar3->max_length <= (int)uVar6) {
              return;
            }
            if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) break;
            if (*(uint *)&pUVar3->max_length <= uVar6) goto LAB_180499a2a;
            __this_00 = *(UnityEngine_Renderer_o **)((longlong)pUVar3->m_Items + lVar2 + -0x20);
            if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
            UnityEngine_Renderer__set_materials__ICF2(__this_00,value,(MethodInfo *)0x0);
            pUVar3 = (__this->fields).RendBallbylonFog;
            uVar6 = uVar6 + 1;
            lVar2 = lVar2 + 8;
          } while (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0);
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== IntroCutsceneObj :: public override void Play() { } | RVA 0x49A1A0 | VA 0x18049A1A0 | Ghidra 函数: IntroCutsceneObj$$Play ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__Play(IntroCutsceneObj_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *__this_00;
  UnityEngine_UI_Image_o *__this_01;
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_GameObject_o *pUVar3;
  Il2CppObject *msg;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  System_Action_o *__this_02;
  
  if (DAT_183442317 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_IntroCutsceneObj_MyUpdate__);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442317 = '\x01';
  }
  pUVar3 = (__this->fields).Meteor;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_GameObject_o *)
             System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar3,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
      __this_00 = (__this->fields).CvsGrp;
      if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
        UnityEngine_CanvasGroup__set_alpha(__this_00,0.0,(MethodInfo *)0x0);
        __this_01 = (__this->fields).ImgBacking;
        if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_Behaviour__set_enabled
                    ((UnityEngine_Behaviour_o *)__this_01,false,(MethodInfo *)0x0);
          if (DAT_183442318 == '\0') {
            FUN_1802b54c0(&IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
            DAT_183442318 = '\x01';
          }
          msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
          Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
          *(undefined4 *)&msg[1].klass = 0;
          msg[1].monitor = __this;
          thunk_FUN_180331db0(&msg[1].monitor);
          pUVar3 = UnityEngine_Component__get_gameObject
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          coroutine = MECExtensionMethods__CancelWith
                                ((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar3,
                                 (MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
          __this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
          System_Action___ctor__ICF34
                    (__this_02,(Il2CppObject *)__this,(intptr_t)Method_IntroCutsceneObj_MyUpdate__,
                     (MethodInfo *)0x0);
          MECUtl__RunEmulateUpdate
                    (__this_02,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0
                     ,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== IntroCutsceneObj :: private IEnumerator<float> _RunIntro() { } | RVA 0x49A920 | VA 0x18049A920 | Ghidra 函数: IntroCutsceneObj$$_RunIntro ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
IntroCutsceneObj___RunIntro(IntroCutsceneObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442318 == '\0') {
    FUN_1802b54c0(&IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
    DAT_183442318 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== IntroCutsceneObj :: public void UpdateFog(Camera cam) { } | RVA 0x49A770 | VA 0x18049A770 | Ghidra 函数: IntroCutsceneObj$$UpdateFog ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__UpdateFog
               (IntroCutsceneObj_o *__this,UnityEngine_Camera_o *cam,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  float fVar3;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  if (cam != (UnityEngine_Camera_o *)0x0) {
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)cam,(MethodInfo *)0x0);
    if (__this_00 != (UnityEngine_Transform_o *)0x0) {
      pUVar2 = UnityEngine_Transform__get_position(aUStack_18,__this_00,(MethodInfo *)0x0);
      UnityEngine_RenderSettings__set_fogStartDistance
                ((float)((uint)(pUVar2->fields).z & 0x7fffffff),(MethodInfo *)0x0);
      fVar3 = UnityEngine_RenderSettings__get_fogStartDistance((MethodInfo *)0x0);
      UnityEngine_RenderSettings__set_fogEndDistance(fVar3 + 90.0,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== IntroCutsceneObj :: private void RunCamZoom(Camera cam, Transform startxfm, Transform endXfm, float len, AnimationCurve crv) { } | RVA 0x49A320 | VA 0x18049A320 | Ghidra 函数: IntroCutsceneObj$$RunCamZoom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__RunCamZoom
               (IntroCutsceneObj_o *__this,UnityEngine_Camera_o *cam,
               UnityEngine_Transform_o *startxfm,UnityEngine_Transform_o *endXfm,float len,
               UnityEngine_AnimationCurve_o *crv,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183442319 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442319 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curCamZoom.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_18344231a == '\0') {
    FUN_1802b54c0(&IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
    DAT_18344231a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  msg[3].klass = (Il2CppClass *)cam;
  thunk_FUN_180331db0(msg + 3,cam);
  msg[3].monitor = startxfm;
  thunk_FUN_180331db0(&msg[3].monitor,startxfm);
  msg[4].klass = (Il2CppClass *)endXfm;
  thunk_FUN_180331db0(msg + 4,endXfm);
  *(float *)&msg[1].monitor = len;
  msg[2].klass = (Il2CppClass *)crv;
  thunk_FUN_180331db0(msg + 2);
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._curCamZoom.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== IntroCutsceneObj :: private IEnumerator<float> _RunCamZoom(Camera cam, Transform startxfm, Transform endXfm, float len, AnimationCurve crv) { } | RVA 0x49A840 | VA 0x18049A840 | Ghidra 函数: IntroCutsceneObj$$_RunCamZoom ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
IntroCutsceneObj___RunCamZoom
          (IntroCutsceneObj_o *__this,UnityEngine_Camera_o *cam,UnityEngine_Transform_o *startxfm,
          UnityEngine_Transform_o *endXfm,float len,UnityEngine_AnimationCurve_o *crv,
          MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344231a == '\0') {
    FUN_1802b54c0(&IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
    DAT_18344231a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  msg[3].klass = (Il2CppClass *)cam;
  thunk_FUN_180331db0(msg + 3,cam);
  msg[3].monitor = startxfm;
  thunk_FUN_180331db0(&msg[3].monitor,startxfm);
  msg[4].klass = (Il2CppClass *)endXfm;
  thunk_FUN_180331db0(msg + 4,endXfm);
  *(float *)&msg[1].monitor = len;
  msg[2].klass = (Il2CppClass *)crv;
  thunk_FUN_180331db0(msg + 2);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== IntroCutsceneObj :: private void MyUpdate() { } | RVA 0x499F40 | VA 0x180499F40 | Ghidra 函数: IntroCutsceneObj$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__MyUpdate(IntroCutsceneObj_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  MEC_CoroutineHandle_o MVar3;
  MainMenuUIMgr_o *pMVar4;
  UnityEngine_Camera_o *pUVar5;
  code *pcVar6;
  bool bVar7;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar8;
  float fVar9;
  undefined8 uVar10;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344231b == '\0') {
    FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344231b = '\x01';
  }
  bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x1b,(MethodInfo *)0x0);
  if (bVar7) {
    MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
    IntroCutsceneObj__Complete(__this,true,(MethodInfo *)0x0);
  }
  bVar7 = GameInput__GetMouseOrTouch((MethodInfo *)0x0);
  if (bVar7) {
    fVar1 = (__this->fields)._mouseHoldLength;
    fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar9 = fVar9 + fVar1;
    (__this->fields)._mouseHoldLength = fVar9;
    if (2.0 <= fVar9) {
      MVar3.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(MVar3,(MethodInfo *)0x0);
      IntroCutsceneObj__Complete(__this,true,(MethodInfo *)0x0);
    }
  }
  else {
    (__this->fields)._mouseHoldLength = 0.0;
  }
  fVar1 = (__this->fields).ScreenShakeLen;
  if (0.0 < fVar1) {
    fVar9 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    (__this->fields).ScreenShakeLen = fVar1 - fVar9;
    pMVar4 = MainMenuUIMgr_TypeInfo->static_fields->I;
    if ((pMVar4 != (MainMenuUIMgr_o *)0x0) &&
       (pUVar5 = (pMVar4->fields).MainCam, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar5,(MethodInfo *)0x0);
      UStack_48.fields.x = (__this->fields)._camSteadyPos.fields.x;
      UStack_48.fields.y = (__this->fields)._camSteadyPos.fields.y;
      fVar9 = (__this->fields)._camSteadyPos.fields.z;
      fVar1 = (__this->fields).ScreenShakeSize;
      if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pUVar8 = Mathk__UnseededRandomOnUnitCircle3(aUStack_38,(MethodInfo *)0x0);
      uVar2._0_4_ = (pUVar8->fields).x;
      uVar2._4_4_ = (pUVar8->fields).y;
      uVar10._0_4_ = (float)uVar2 * fVar1 + UStack_48.fields.x;
      UStack_48.fields.z = (pUVar8->fields).z * fVar1 + fVar9;
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        uVar10._4_4_ = (pUVar8->fields).y * fVar1 + UStack_48.fields.y;
        UStack_48.fields._0_8_ = uVar10;
        goto LAB_18049a09e;
      }
    }
  }
  else {
    pMVar4 = MainMenuUIMgr_TypeInfo->static_fields->I;
    if ((pMVar4 != (MainMenuUIMgr_o *)0x0) &&
       (pUVar5 = (pMVar4->fields).MainCam, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      __this_00 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar5,(MethodInfo *)0x0);
      if (__this_00 != (UnityEngine_Transform_o *)0x0) {
        UStack_48.fields.z = (__this->fields)._camSteadyPos.fields.z;
        UStack_48.fields.x = (__this->fields)._camSteadyPos.fields.x;
        UStack_48.fields.y = (__this->fields)._camSteadyPos.fields.y;
LAB_18049a09e:
        UnityEngine_Transform__set_position(__this_00,&UStack_48,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  (*pcVar6)();
  return;
}

/* ==================== IntroCutsceneObj :: public void Complete(bool isSkip) { } | RVA 0x499A30 | VA 0x180499A30 | Ghidra 函数: IntroCutsceneObj$$Complete ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__Complete(IntroCutsceneObj_o *__this,bool isSkip,MethodInfo *method)

{
  int32_t *piVar1;
  MEC_CoroutineHandle_o handle;
  int length;
  AudioMgr_o *pAVar2;
  UpgradeMgr_o *pUVar3;
  InfoDB_o *pIVar4;
  CharInfo_array *pCVar5;
  System_Collections_Generic_List_CharInfo__o *pSVar6;
  LevelMgr_o *__this_00;
  SceneMgr_o *__this_01;
  code *pcVar7;
  bool bVar8;
  
  if (DAT_18344231c == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&InfoDB_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UpgradeMgr_TypeInfo);
    DAT_18344231c = '\x01';
  }
  if (isSkip) {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar2 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
    AudioMgr__FadeOutMusic(pAVar2,1.0,(MethodInfo *)0x0);
  }
  else {
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar2 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
    FMOD_Studio_EventInstance__release
              ((FMOD_Studio_EventInstance_o)&(pAVar2->fields).MusicEvInst,(MethodInfo *)0x0);
    pAVar2 = AudioMgr_TypeInfo->static_fields->I;
    if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
    FMOD_DSP__clearHandle__ICF18((FMOD_DSP_o)&(pAVar2->fields).MusicEvInst,(MethodInfo *)0x0);
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._updateAnim.fields._id,(MethodInfo *)0x0);
  MEC_Timing__KillCoroutines
            ((MEC_CoroutineHandle_o)(__this->fields)._curCamZoom.fields._id,(MethodInfo *)0x0);
  pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
  pIVar4 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar4 != (InfoDB_o *)0x0) &&
     (pCVar5 = (pIVar4->fields).Chars, pCVar5 != (CharInfo_array *)0x0)) {
    if (*(int *)&pCVar5->max_length == 0) {
      FUN_1802b5700();
      pcVar7 = (code *)swi(3);
      (*pcVar7)();
      return;
    }
    if (pUVar3 != (UpgradeMgr_o *)0x0) {
      UpgradeMgr__SelectChar(pUVar3,pCVar5->m_Items[0],(MethodInfo *)0x0);
      pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
      if ((pUVar3 != (UpgradeMgr_o *)0x0) &&
         (pSVar6 = (pUVar3->fields).ComboChars,
         pSVar6 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
        length = (pSVar6->fields)._size;
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        (pSVar6->fields)._size = 0;
        if (0 < length) {
          System_Array__Clear((System_Array_o *)(pSVar6->fields)._items,0,length,(MethodInfo *)0x0);
        }
        if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init(LevelMgr_TypeInfo);
        }
        __this_00 = LevelMgr_TypeInfo->static_fields->I;
        if (__this_00 != (LevelMgr_o *)0x0) {
          LevelMgr__SetLevel(__this_00,0,(MethodInfo *)0x0);
          __this_01 = SceneMgr_TypeInfo->static_fields->I;
          if (__this_01 != (SceneMgr_o *)0x0) {
            SceneMgr__LoadScene(__this_01,3,0.0,(MethodInfo *)0x0);
            bVar8 = FMOD_Studio_EventInstance__isValid
                              ((FMOD_Studio_EventInstance_o)&(__this->fields)._loopingSFX,
                               (MethodInfo *)0x0);
            if (bVar8) {
              if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(AudioMgr_TypeInfo);
              }
              pAVar2 = AudioMgr_TypeInfo->static_fields->I;
              if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
              AudioMgr__FadeOutEventInstCoroutine
                        (pAVar2,(FMOD_Studio_EventInstance_o)
                                (__this->fields)._loopingSFX.fields.handle,1.5,1.0,(MethodInfo *)0x0
                        );
            }
            return;
          }
        }
      }
    }
  }
LAB_180499cfd:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== IntroCutsceneObj :: public void LerpXfm(Transform xfm, Transform startXfm, Transform endXfm, float pct) { } | RVA 0x499D30 | VA 0x180499D30 | Ghidra 函数: IntroCutsceneObj$$LerpXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__LerpXfm
               (IntroCutsceneObj_o *__this,UnityEngine_Transform_o *xfm,
               UnityEngine_Transform_o *startXfm,UnityEngine_Transform_o *endXfm,float pct,
               MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  code *pcVar4;
  undefined8 uVar5;
  UnityEngine_Quaternion_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o UStack_48;
  UnityEngine_Quaternion_o UStack_38;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  if (startXfm != (UnityEngine_Transform_o *)0x0) {
    pUVar6 = UnityEngine_Transform__get_rotation(aUStack_28,startXfm,(MethodInfo *)0x0);
    uVar5._0_4_ = (pUVar6->fields).x;
    uVar5._4_4_ = (pUVar6->fields).y;
    fVar3 = (pUVar6->fields).z;
    fVar1 = (pUVar6->fields).w;
    if (endXfm != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Transform__get_rotation(aUStack_28,endXfm,(MethodInfo *)0x0);
      aUStack_28[0].fields.x = (pUVar6->fields).x;
      aUStack_28[0].fields.y = (pUVar6->fields).y;
      aUStack_28[0].fields.z = (pUVar6->fields).z;
      aUStack_28[0].fields.w = (pUVar6->fields).w;
      UStack_38.fields._0_8_ = uVar5;
      UStack_38.fields.z = fVar3;
      UStack_38.fields.w = fVar1;
      pUVar6 = UnityEngine_Quaternion__Lerp(&UStack_48,&UStack_38,aUStack_28,pct,(MethodInfo *)0x0);
      if (xfm != (UnityEngine_Transform_o *)0x0) {
        aUStack_28[0].fields.x = (pUVar6->fields).x;
        aUStack_28[0].fields.y = (pUVar6->fields).y;
        aUStack_28[0].fields.z = (pUVar6->fields).z;
        aUStack_28[0].fields.w = (pUVar6->fields).w;
        UnityEngine_Transform__set_rotation(xfm,aUStack_28,(MethodInfo *)0x0);
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)&UStack_48,startXfm,(MethodInfo *)0x0);
        UStack_38.fields.x = (pUVar7->fields).x;
        UStack_38.fields.y = (pUVar7->fields).y;
        fVar3 = (pUVar7->fields).z;
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_28,endXfm,(MethodInfo *)0x0);
        uVar2._0_4_ = (pUVar7->fields).x;
        uVar2._4_4_ = (pUVar7->fields).y;
        if (pct < 0.0) {
          pct = 0.0;
        }
        else if (1.0 < pct) {
          pct = 1.0;
        }
        UStack_48.fields.x = (float)uVar2;
        UStack_48.fields.y = (float)((ulonglong)uVar2 >> 0x20);
        fVar1 = (pUVar7->fields).z;
        uVar5 = CONCAT44((UStack_48.fields.y - UStack_38.fields.y) * pct + UStack_38.fields.y,
                         (UStack_48.fields.x - UStack_38.fields.x) * pct + UStack_38.fields.x);
        (__this->fields)._camSteadyPos.fields.x = (float)(int)uVar5;
        (__this->fields)._camSteadyPos.fields.y = (float)(int)((ulonglong)uVar5 >> 0x20);
        (__this->fields)._camSteadyPos.fields.z = (fVar1 - fVar3) * pct + fVar3;
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== IntroCutsceneObj :: public void SetCamSteadyPos(Vector3 pos) { } | RVA 0x49A610 | VA 0x18049A610 | Ghidra 函数: IntroCutsceneObj$$SetCamSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__SetCamSteadyPos
               (IntroCutsceneObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (pos->fields).y;
  fVar1 = (pos->fields).z;
  (__this->fields)._camSteadyPos.fields.x = (pos->fields).x;
  (__this->fields)._camSteadyPos.fields.y = fVar2;
  (__this->fields)._camSteadyPos.fields.z = fVar1;
  return;
}

/* ==================== IntroCutsceneObj :: public Vector3 GetCamSteadyPos() { } | RVA 0x499D10 | VA 0x180499D10 | Ghidra 函数: IntroCutsceneObj$$GetCamSteadyPos ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
IntroCutsceneObj__GetCamSteadyPos
          (UnityEngine_Vector3_o *__return_storage_ptr__,IntroCutsceneObj_o *__this,
          MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (__this->fields)._camSteadyPos.fields.z;
  fVar2 = (__this->fields)._camSteadyPos.fields.y;
  (__return_storage_ptr__->fields).x = (__this->fields)._camSteadyPos.fields.x;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}

/* ==================== IntroCutsceneObj :: public void MatchXfm(Transform xfm, Transform toMatch) { } | RVA 0x499EB0 | VA 0x180499EB0 | Ghidra 函数: IntroCutsceneObj$$MatchXfm ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__MatchXfm
               (IntroCutsceneObj_o *__this,UnityEngine_Transform_o *xfm,
               UnityEngine_Transform_o *toMatch,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  float fVar3;
  UnityEngine_Quaternion_o *pUVar4;
  UnityEngine_Vector3_o *pUVar5;
  UnityEngine_Quaternion_o UStack_18;
  
  if (toMatch != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_rotation(&UStack_18,toMatch,(MethodInfo *)0x0);
    if (xfm != (UnityEngine_Transform_o *)0x0) {
      UStack_18.fields.x = (pUVar4->fields).x;
      UStack_18.fields.y = (pUVar4->fields).y;
      UStack_18.fields.z = (pUVar4->fields).z;
      UStack_18.fields.w = (pUVar4->fields).w;
      UnityEngine_Transform__set_rotation(xfm,&UStack_18,(MethodInfo *)0x0);
      pUVar5 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)&UStack_18,toMatch,(MethodInfo *)0x0);
      fVar3 = (pUVar5->fields).y;
      fVar1 = (pUVar5->fields).z;
      (__this->fields)._camSteadyPos.fields.x = (pUVar5->fields).x;
      (__this->fields)._camSteadyPos.fields.y = fVar3;
      (__this->fields)._camSteadyPos.fields.z = fVar1;
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== IntroCutsceneObj :: private IEnumerator<float> _FadeToRed() { } | RVA 0x49A7D0 | VA 0x18049A7D0 | Ghidra 函数: IntroCutsceneObj$$_FadeToRed ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
IntroCutsceneObj___FadeToRed(IntroCutsceneObj_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344231d == '\0') {
    FUN_1802b54c0(&IntroCutsceneObj_<_FadeToRed>d__72_TypeInfo);
    DAT_18344231d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_FadeToRed>d__72_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== IntroCutsceneObj :: public void SetEnviroRainbow(float amt) { } | RVA 0x49A630 | VA 0x18049A630 | Ghidra 函数: IntroCutsceneObj$$SetEnviroRainbow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__SetEnviroRainbow(IntroCutsceneObj_o *__this,float amt,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  
  if (DAT_18344231e == '\0') {
    FUN_1802b54c0(&StringLiteral_15411);
    DAT_18344231e = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).RendEnviro1;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(pUVar3,StringLiteral_15411,amt,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).RendEnviro2;
      if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
        pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar3,StringLiteral_15411,amt * 0.2,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== IntroCutsceneObj :: public void SetEnviroShadow(float amt) { } | RVA 0x49A6D0 | VA 0x18049A6D0 | Ghidra 函数: IntroCutsceneObj$$SetEnviroShadow ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__SetEnviroShadow(IntroCutsceneObj_o *__this,float amt,MethodInfo *method)

{
  UnityEngine_Renderer_o *pUVar1;
  code *pcVar2;
  UnityEngine_Material_o *pUVar3;
  
  if (DAT_18344231f == '\0') {
    FUN_1802b54c0(&StringLiteral_13913);
    DAT_18344231f = '\x01';
  }
  pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).RendEnviro1;
  if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
    pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Material_o *)0x0) {
      UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13913,amt,(MethodInfo *)0x0);
      pUVar1 = (UnityEngine_Renderer_o *)(__this->fields).RendEnviro2;
      if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
        pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          UnityEngine_Material__SetFloat(pUVar3,StringLiteral_13913,amt,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== IntroCutsceneObj :: private void SetBallbylonFogAlpha(float alpha) { } | RVA 0x49A450 | VA 0x18049A450 | Ghidra 函数: IntroCutsceneObj$$SetBallbylonFogAlpha ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj__SetBallbylonFogAlpha
               (IntroCutsceneObj_o *__this,float alpha,MethodInfo *method)

{
  UnityEngine_Renderer_o *__this_00;
  UnityEngine_Component_o *__this_01;
  code *pcVar1;
  UnityEngine_Material_array *value;
  UnityEngine_MeshRenderer_array *pUVar2;
  UnityEngine_GameObject_o *__this_02;
  uint uVar3;
  longlong lVar4;
  UnityEngine_Color_o aUStack_28 [2];
  
  if (DAT_183442320 == '\0') {
    FUN_1802b54c0(&StringLiteral_14130);
    DAT_183442320 = '\x01';
  }
  pUVar2 = (__this->fields).RendBallbylonFog;
  if (alpha <= 0.0) {
    uVar3 = 0;
    if (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
      lVar4 = 0x20;
      while( true ) {
        if (*(int *)&pUVar2->max_length <= (int)uVar3) {
          return;
        }
        pUVar2 = (__this->fields).RendBallbylonFog;
        if (pUVar2 == (UnityEngine_MeshRenderer_array *)0x0) break;
        if (*(uint *)&pUVar2->max_length <= uVar3) goto LAB_18049a5fe;
        __this_01 = *(UnityEngine_Component_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
        if ((__this_01 == (UnityEngine_Component_o *)0x0) ||
           (__this_02 = UnityEngine_Component__get_gameObject(__this_01,(MethodInfo *)0x0),
           __this_02 == (UnityEngine_GameObject_o *)0x0)) break;
        UnityEngine_GameObject__SetActive(__this_02,false,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).RendBallbylonFog;
        uVar3 = uVar3 + 1;
        lVar4 = lVar4 + 8;
        if (pUVar2 == (UnityEngine_MeshRenderer_array *)0x0) break;
      }
    }
  }
  else if (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
    if (*(int *)&pUVar2->max_length == 0) {
LAB_18049a5fe:
      FUN_1802b5700();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] != (UnityEngine_Renderer_o *)0x0) &&
       (value = UnityEngine_Renderer__get_sharedMaterials__ICF2
                          ((UnityEngine_Renderer_o *)pUVar2->m_Items[0],(MethodInfo *)0x0),
       value != (UnityEngine_Material_array *)0x0)) {
      if (*(int *)&value->max_length == 0) goto LAB_18049a5fe;
      if (value->m_Items[0] != (UnityEngine_Material_o *)0x0) {
        aUStack_28[0].fields.r = 0.0;
        aUStack_28[0].fields.g = 0.0;
        aUStack_28[0].fields.b = 0.0;
        aUStack_28[0].fields.a = alpha;
        UnityEngine_Material__SetColor
                  (value->m_Items[0],StringLiteral_14130,aUStack_28,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).RendBallbylonFog;
        uVar3 = 0;
        if (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
          lVar4 = 0x20;
          do {
            if (*(int *)&pUVar2->max_length <= (int)uVar3) {
              return;
            }
            if (pUVar2 == (UnityEngine_MeshRenderer_array *)0x0) break;
            if (*(uint *)&pUVar2->max_length <= uVar3) goto LAB_18049a5fe;
            __this_00 = *(UnityEngine_Renderer_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
            if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
            UnityEngine_Renderer__set_materials__ICF2(__this_00,value,(MethodInfo *)0x0);
            pUVar2 = (__this->fields).RendBallbylonFog;
            uVar3 = uVar3 + 1;
            lVar4 = lVar4 + 8;
          } while (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0);
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== IntroCutsceneObj :: public void .ctor() { } | RVA 0x49A990 | VA 0x18049A990 | Ghidra 函数: IntroCutsceneObj$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj___ctor(IntroCutsceneObj_o *__this,MethodInfo *method)

{
  (__this->fields)._lastTouchTime = -999.0;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== IntroCutsceneObj.<_FadeToRed>d__72 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== IntroCutsceneObj.<_FadeToRed>d__72 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== IntroCutsceneObj.<_FadeToRed>d__72 :: private bool MoveNext() { } | RVA 0x4A31B0 | VA 0x1804A31B0 | Ghidra 函数: IntroCutsceneObj.<_FadeToRed>d__72$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IntroCutsceneObj_<_FadeToRed>d__72__MoveNext
               (IntroCutsceneObj___FadeToRed_d__72_o *__this,MethodInfo *method)

{
  int iVar1;
  IntroCutsceneObj_o *pIVar2;
  Il2CppClass *pIVar3;
  void *pvVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined uVar10;
  undefined4 *puVar11;
  Il2CppObject *pIVar12;
  float fVar13;
  undefined auStack_38 [48];
  
  if (DAT_183442321 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&UIUtl_TypeInfo);
    DAT_183442321 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pIVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((pIVar2 == (IntroCutsceneObj_o *)0x0) ||
       (pIVar3 = (Il2CppClass *)(pIVar2->fields).Txt, pIVar3 == (Il2CppClass *)0x0))
    goto LAB_1804a3416;
    pvVar4 = (pIVar3->_1).image;
    puVar11 = (undefined4 *)
              (**(code **)((longlong)pvVar4 + 0x298))
                        (auStack_38,pIVar3,*(undefined8 *)((longlong)pvVar4 + 0x2a0));
    uVar6 = *puVar11;
    uVar7 = puVar11[1];
    uVar8 = puVar11[2];
    uVar9 = puVar11[3];
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834422e1 == '\0') {
      FUN_1802b54c0(&UIUtl_<_FadeText>d__31_TypeInfo);
      DAT_1834422e1 = '\x01';
    }
    pIVar12 = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeText>d__31_TypeInfo);
    Mathk__Log__ICF1633(pIVar12,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar12[1].klass = 0;
    pIVar12[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar12 + 2);
    *(undefined4 *)&pIVar12[2].monitor = uVar6;
    *(undefined4 *)((longlong)&pIVar12[2].monitor + 4) = uVar7;
    *(undefined4 *)&pIVar12[3].klass = uVar8;
    *(undefined4 *)((longlong)&pIVar12[3].klass + 4) = uVar9;
    *(undefined4 *)&pIVar12[1].monitor = 0x3f000000;
    *(undefined4 *)&pIVar12[3].monitor = 0x3f800000;
    *(undefined4 *)((longlong)&pIVar12[3].monitor + 4) = 0;
    *(undefined4 *)&pIVar12[4].klass = 0;
    *(undefined4 *)((longlong)&pIVar12[4].klass + 4) = 0x3f000000;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)pIVar12,(MethodInfo *)0x0);
    fVar13 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar13;
    (__this->fields).__1__state = 1;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      return false;
    }
    (__this->fields).__1__state = -1;
    if ((pIVar2 == (IntroCutsceneObj_o *)0x0) ||
       (pIVar3 = (Il2CppClass *)(pIVar2->fields).Txt, pIVar3 == (Il2CppClass *)0x0)) {
LAB_1804a3416:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar10 = (*pcVar5)();
      return (bool)uVar10;
    }
    pvVar4 = (pIVar3->_1).image;
    puVar11 = (undefined4 *)
              (**(code **)((longlong)pvVar4 + 0x298))
                        (auStack_38,pIVar3,*(undefined8 *)((longlong)pvVar4 + 0x2a0));
    uVar6 = *puVar11;
    uVar7 = puVar11[1];
    uVar8 = puVar11[2];
    uVar9 = puVar11[3];
    if (*(int *)&(UIUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    if (DAT_1834422e1 == '\0') {
      FUN_1802b54c0(&UIUtl_<_FadeText>d__31_TypeInfo);
      DAT_1834422e1 = '\x01';
    }
    pIVar12 = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeText>d__31_TypeInfo);
    Mathk__Log__ICF1633(pIVar12,(MethodInfo *)0x0);
    *(undefined4 *)&pIVar12[1].klass = 0;
    pIVar12[2].klass = pIVar3;
    thunk_FUN_180331db0(pIVar12 + 2);
    *(undefined4 *)&pIVar12[2].monitor = uVar6;
    *(undefined4 *)((longlong)&pIVar12[2].monitor + 4) = uVar7;
    *(undefined4 *)&pIVar12[3].klass = uVar8;
    *(undefined4 *)((longlong)&pIVar12[3].klass + 4) = uVar9;
    *(undefined4 *)&pIVar12[1].monitor = 0x3f000000;
    *(undefined (*) [16])&pIVar12[3].monitor = ZEXT816(0);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__RunCoroutine
              ((System_Collections_Generic_IEnumerator_float__o *)pIVar12,(MethodInfo *)0x0);
    fVar13 = MEC_Timing__WaitForSeconds(0.5,(MethodInfo *)0x0);
    (__this->fields).__2__current = fVar13;
    (__this->fields).__1__state = 2;
  }
  return true;
}

/* ==================== IntroCutsceneObj.<_FadeToRed>d__72 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== IntroCutsceneObj.<_FadeToRed>d__72 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A3420 | VA 0x1804A3420 | Ghidra 函数: IntroCutsceneObj.<_FadeToRed>d__72$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj_<_FadeToRed>d__72__System_Collections_IEnumerator_Reset
               (IntroCutsceneObj___FadeToRed_d__72_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_IntroCutsceneObj_<_FadeToRed>d__72_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== IntroCutsceneObj.<_FadeToRed>d__72 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== IntroCutsceneObj.<_RunCamZoom>d__61 :: private bool MoveNext() { } | RVA 0x4A43D0 | VA 0x1804A43D0 | Ghidra 函数: IntroCutsceneObj.<_RunCamZoom>d__61$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IntroCutsceneObj_<_RunCamZoom>d__61__MoveNext
               (IntroCutsceneObj___RunCamZoom_d__61_o *__this,MethodInfo *method)

{
  int iVar1;
  IntroCutsceneObj_o *__this_00;
  UnityEngine_Camera_o *pUVar2;
  UnityEngine_Transform_o *__this_01;
  code *pcVar3;
  float fVar4;
  undefined uVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Quaternion_o *pUVar8;
  float fVar9;
  UnityEngine_Quaternion_o aUStack_28 [2];
  
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar9;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
  if ((__this->fields).len <= fVar9 - (__this->fields)._startTime_5__2) {
    pUVar2 = (__this->fields).cam;
    if ((((pUVar2 != (UnityEngine_Camera_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
         __this_00 != (IntroCutsceneObj_o *)0x0)) &&
        (__this_01 = (__this->fields).endXfm, __this_01 != (UnityEngine_Transform_o *)0x0)) &&
       (pUVar8 = UnityEngine_Transform__get_rotation(aUStack_28,__this_01,(MethodInfo *)0x0),
       pUVar6 != (UnityEngine_Transform_o *)0x0)) {
      aUStack_28[0].fields.x = (pUVar8->fields).x;
      aUStack_28[0].fields.y = (pUVar8->fields).y;
      aUStack_28[0].fields.z = (pUVar8->fields).z;
      aUStack_28[0].fields.w = (pUVar8->fields).w;
      UnityEngine_Transform__set_rotation(pUVar6,aUStack_28,(MethodInfo *)0x0);
      pUVar7 = UnityEngine_Transform__get_position
                         ((UnityEngine_Vector3_o *)aUStack_28,__this_01,(MethodInfo *)0x0);
      fVar4 = (pUVar7->fields).y;
      fVar9 = (pUVar7->fields).z;
      (__this_00->fields)._camSteadyPos.fields.x = (pUVar7->fields).x;
      (__this_00->fields)._camSteadyPos.fields.y = fVar4;
      (__this_00->fields)._camSteadyPos.fields.z = fVar9;
      return false;
    }
  }
  else {
    fVar9 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    fVar9 = (fVar9 - (__this->fields)._startTime_5__2) / (__this->fields).len;
    if ((__this->fields).crv != (UnityEngine_AnimationCurve_o *)0x0) {
      fVar9 = UnityEngine_AnimationCurve__Evaluate((__this->fields).crv,fVar9,(MethodInfo *)0x0);
    }
    pUVar2 = (__this->fields).cam;
    if ((pUVar2 != (UnityEngine_Camera_o *)0x0) &&
       (pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
       __this_00 != (IntroCutsceneObj_o *)0x0)) {
      IntroCutsceneObj__LerpXfm
                (__this_00,pUVar6,(__this->fields).startxfm,(__this->fields).endXfm,fVar9,
                 (MethodInfo *)0x0);
      pUVar2 = (__this->fields).cam;
      if ((pUVar2 != (UnityEngine_Camera_o *)0x0) &&
         (pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar2,(MethodInfo *)0x0),
         pUVar6 != (UnityEngine_Transform_o *)0x0)) {
        pUVar7 = UnityEngine_Transform__get_position
                           ((UnityEngine_Vector3_o *)aUStack_28,pUVar6,(MethodInfo *)0x0);
        UnityEngine_RenderSettings__set_fogStartDistance
                  ((float)((uint)(pUVar7->fields).z & 0x7fffffff),(MethodInfo *)0x0);
        fVar9 = UnityEngine_RenderSettings__get_fogStartDistance((MethodInfo *)0x0);
        UnityEngine_RenderSettings__set_fogEndDistance(fVar9 + 90.0,(MethodInfo *)0x0);
        (__this->fields).__1__state = 1;
        (__this->fields).__2__current = 0.0;
        return true;
      }
    }
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar5 = (*pcVar3)();
  return (bool)uVar5;
}

/* ==================== IntroCutsceneObj.<_RunCamZoom>d__61 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A45A0 | VA 0x1804A45A0 | Ghidra 函数: IntroCutsceneObj.<_RunCamZoom>d__61$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj_<_RunCamZoom>d__61__System_Collections_IEnumerator_Reset
               (IntroCutsceneObj___RunCamZoom_d__61_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_IntroCutsceneObj_<_RunCamZoom>d__61_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== IntroCutsceneObj.<_RunIntro>d__58 :: private bool MoveNext() { } | RVA 0x4A45E0 | VA 0x1804A45E0 | Ghidra 函数: IntroCutsceneObj.<_RunIntro>d__58$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool IntroCutsceneObj_<_RunIntro>d__58__MoveNext
               (IntroCutsceneObj___RunIntro_d__58_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  MEC_CoroutineHandle_o MVar4;
  IntroCutsceneObj_o *__this_00;
  MainMenuUIMgr_o *pMVar5;
  SelectSlotUI_o *pSVar6;
  UnityEngine_TrailRenderer_o *__this_01;
  longlong lVar7;
  SpriteAnimator_o *pSVar8;
  UnityEngine_Vector3_StaticFields *pUVar9;
  AnimCurveMgr_o *pAVar10;
  UnityEngine_AnimationCurve_o *pUVar11;
  UnityEngine_Renderer_o *pUVar12;
  UnityEngine_Light_o *pUVar13;
  BaseCharObj_array *pBVar14;
  UnityEngine_Component_o *pUVar15;
  BaseCharObj_o *pBVar16;
  UnityEngine_Camera_o *__this_02;
  UnityEngine_UI_RawImage_o *pUVar17;
  UnityEngine_Canvas_o *pUVar18;
  UnityEngine_GameObject_array *pUVar19;
  I2_Loc_Localize_o *pIVar20;
  UnityEngine_UI_Image_o *pUVar21;
  TMPro_TextMeshProUGUI_o *pTVar22;
  UnityEngine_Camera_o *pUVar23;
  PartSys_o *pPVar24;
  BaseElevatorObj_o *pBVar25;
  SceneMgr_o *pSVar26;
  AudioMgr_o *pAVar27;
  UnityEngine_CanvasGroup_o *pUVar28;
  code *pcVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  bool bVar32;
  undefined uVar33;
  uint uVar34;
  uint uVar35;
  UnityEngine_RenderTexture_o *pUVar36;
  UnityEngine_Texture_o *value;
  UnityEngine_Material_o *pUVar37;
  UnityEngine_RectTransform_o *__this_03;
  UnityEngine_GameObject_o *pUVar38;
  UnityEngine_Transform_o *pUVar39;
  UnityEngine_Quaternion_o *pUVar40;
  UnityEngine_Vector3_o *pUVar41;
  FMOD_Studio_EventInstance_o FVar42;
  UnityEngine_Transform_o *pUVar43;
  MainMenuUI_StaticFields **ppMVar44;
  double dVar53;
  undefined8 uVar54;
  MainMenuUI_o *pMVar45;
  longlong lVar46;
  uint uVar47;
  longlong lVar48;
  float fVar49;
  float fVar51;
  undefined8 uVar52;
  float fVar50;
  UnityEngine_Vector2_Fields value_00;
  undefined auVar55 [16];
  undefined8 uVar56;
  undefined8 uVar57;
  undefined auVar58 [16];
  undefined8 uVar59;
  float fVar60;
  float fVar61;
  UnityEngine_Quaternion_o UStack_c8;
  UnityEngine_Quaternion_o UStack_b8;
  UnityEngine_Color_o aUStack_a8 [9];
  
  if (DAT_183442322 == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
    FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
    FUN_1802b54c0(&MainMenuUI_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    FUN_1802b54c0(&SceneMgr_TypeInfo);
    FUN_1802b54c0(&SelectSlotUI_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    FUN_1802b54c0(&StringLiteral_5568);
    FUN_1802b54c0(&StringLiteral_5554);
    FUN_1802b54c0(&StringLiteral_10151);
    FUN_1802b54c0(&StringLiteral_9696);
    FUN_1802b54c0(&StringLiteral_15404);
    FUN_1802b54c0(&StringLiteral_9137);
    FUN_1802b54c0(&StringLiteral_9130);
    FUN_1802b54c0(&StringLiteral_9689);
    FUN_1802b54c0(&StringLiteral_5561);
    FUN_1802b54c0(&StringLiteral_4376);
    DAT_183442322 = '\x01';
  }
  uVar34 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (0xc < uVar34) {
    return false;
  }
  uVar47 = 0;
  lVar48 = 0x20;
  uVar54 = UStack_b8.fields._0_8_;
  switch(uVar34) {
  case 0:
    (__this->fields).__1__state = -1;
    pMVar5 = MainMenuUIMgr_TypeInfo->static_fields->I;
    if ((pMVar5 == (MainMenuUIMgr_o *)0x0) || (__this_00 == (IntroCutsceneObj_o *)0x0)) break;
    (__this_00->fields)._mainCam = (pMVar5->fields).MainCam;
    thunk_FUN_180331db0(&(__this_00->fields)._mainCam);
    pBVar25 = (__this_00->fields).BaseElevator;
    uVar54 = UStack_b8.fields._0_8_;
    if (pBVar25 == (BaseElevatorObj_o *)0x0) break;
    BaseElevatorObj__SetAnimatorSpeed(pBVar25,0.0,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).CamRenderTex;
    uVar54 = UStack_b8.fields._0_8_;
    if ((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar36 == (UnityEngine_RenderTexture_o *)0x0)) break;
    UnityEngine_RenderTexture__Release(pUVar36,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).CamRenderTex;
    uVar54 = UStack_b8.fields._0_8_;
    if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
    pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23,(MethodInfo *)0x0);
    uVar34 = UnityEngine_Screen__get_width((MethodInfo *)0x0);
    uVar54 = UStack_b8.fields._0_8_;
    if (pUVar36 == (UnityEngine_RenderTexture_o *)0x0) break;
    (*(pUVar36->klass->vtable)._5_set_width.methodPtr)
              (pUVar36,(ulonglong)uVar34,(pUVar36->klass->vtable)._5_set_width.method);
    pUVar23 = (__this_00->fields).CamRenderTex;
    uVar54 = UStack_b8.fields._0_8_;
    if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
    pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23,(MethodInfo *)0x0);
    UnityEngine_Screen__get_height((MethodInfo *)0x0);
    uVar54 = UStack_b8.fields._0_8_;
    if (pUVar36 == (UnityEngine_RenderTexture_o *)0x0) break;
    (*(pUVar36->klass->vtable)._7_set_height.methodPtr)(pUVar36);
    pUVar23 = (__this_00->fields).CamRenderTex;
    uVar54 = UStack_b8.fields._0_8_;
    if ((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar36 == (UnityEngine_RenderTexture_o *)0x0)) break;
    UnityEngine_RenderTexture__Create(pUVar36,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields).CamRenderTex;
    pUVar17 = (__this_00->fields).ImgRenderTex;
    uVar54 = UStack_b8.fields._0_8_;
    if ((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
       (value = (UnityEngine_Texture_o *)
                UnityEngine_Camera__get_targetTexture(pUVar23,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar17 == (UnityEngine_UI_RawImage_o *)0x0)) break;
    UnityEngine_UI_RawImage__set_texture(pUVar17,value,(MethodInfo *)0x0);
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar27 = AudioMgr_TypeInfo->static_fields->I;
    uVar54 = UStack_b8.fields._0_8_;
    if (pAVar27 == (AudioMgr_o *)0x0) break;
    AudioMgr__PlayMusic(pAVar27,StringLiteral_10151,(MethodInfo *)0x0);
    pAVar27 = AudioMgr_TypeInfo->static_fields->I;
    uVar54 = UStack_b8.fields._0_8_;
    if (pAVar27 == (AudioMgr_o *)0x0) break;
    AudioMgr__PlayEvent(pAVar27,StringLiteral_9689,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendRainbowSkybox;
    uVar54 = UStack_b8.fields._0_8_;
    if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) ||
       (pUVar37 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar37 == (UnityEngine_Material_o *)0x0)) break;
    UnityEngine_Material__SetFloat(pUVar37,StringLiteral_15404,0.0,(MethodInfo *)0x0);
    pSVar6 = SelectSlotUI_TypeInfo->static_fields->I;
    uVar54 = UStack_b8.fields._0_8_;
    if (pSVar6 == (SelectSlotUI_o *)0x0) break;
    (*(pSVar6->klass->vtable)._25_Deactivate.methodPtr)();
    pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
    uVar54 = UStack_b8.fields._0_8_;
    if (pMVar45 == (MainMenuUI_o *)0x0) break;
    MainMenuUI__SetBtnsEnabled(pMVar45,false,(MethodInfo *)0x0);
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar51;
    pUVar23 = (__this_00->fields)._mainCam;
    uVar54 = UStack_b8.fields._0_8_;
    if ((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar43 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
    pUVar41 = UnityEngine_Transform__get_position
                        ((UnityEngine_Vector3_o *)&UStack_b8,pUVar43,(MethodInfo *)0x0);
    fVar51 = (pUVar41->fields).z;
    fVar60 = (pUVar41->fields).y;
    (__this->fields)._startCamPos_5__3.fields.x = (pUVar41->fields).x;
    (__this->fields)._startCamPos_5__3.fields.y = fVar60;
    (__this->fields)._startCamPos_5__3.fields.z = fVar51;
    pUVar23 = (__this_00->fields)._mainCam;
    uVar54 = UStack_b8.fields._0_8_;
    if ((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
       (pUVar43 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
    pUVar40 = UnityEngine_Transform__get_rotation
                        ((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43,(MethodInfo *)0x0);
    fVar51 = (pUVar40->fields).y;
    fVar60 = (pUVar40->fields).z;
    fVar61 = (pUVar40->fields).w;
    (__this->fields)._startCamRot_5__4.fields.x = (pUVar40->fields).x;
    (__this->fields)._startCamRot_5__4.fields.y = fVar51;
    (__this->fields)._startCamRot_5__4.fields.z = fVar60;
    (__this->fields)._startCamRot_5__4.fields.w = fVar61;
    pUVar38 = (__this_00->fields).WrapperBallbylon;
    uVar54 = UStack_b8.fields._0_8_;
    if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
    bVar32 = UnityEngine_GameObject__get_activeSelf(pUVar38,(MethodInfo *)0x0);
    if (!bVar32) {
      pUVar38 = (__this_00->fields).WrapperBallbylon;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
      pUVar38 = (__this_00->fields).WrapperPitDescend;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
      UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
      pUVar23 = (__this_00->fields)._mainCam;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
      UnityEngine_Camera__set_fieldOfView(pUVar23,30.3,(MethodInfo *)0x0);
      pUVar43 = (__this_00->fields).XfmCamDefault;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
      pUVar41 = UnityEngine_Transform__get_position
                          ((UnityEngine_Vector3_o *)&UStack_b8,pUVar43,(MethodInfo *)0x0);
      fVar51 = (pUVar41->fields).z;
      fVar60 = (pUVar41->fields).y;
      (__this->fields)._startCamPos_5__3.fields.x = (pUVar41->fields).x;
      (__this->fields)._startCamPos_5__3.fields.y = fVar60;
      (__this->fields)._startCamPos_5__3.fields.z = fVar51;
      pUVar43 = (__this_00->fields).XfmCamDefault;
      uVar54 = UStack_b8.fields._0_8_;
      if ((pUVar43 == (UnityEngine_Transform_o *)0x0) ||
         (pUVar43 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar43,(MethodInfo *)0x0),
         uVar54 = UStack_b8.fields._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
      pUVar40 = UnityEngine_Transform__get_rotation
                          ((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43,(MethodInfo *)0x0);
      fVar51 = (pUVar40->fields).y;
      fVar60 = (pUVar40->fields).z;
      fVar61 = (pUVar40->fields).w;
      (__this->fields)._startCamRot_5__4.fields.x = (pUVar40->fields).x;
      (__this->fields)._startCamRot_5__4.fields.y = fVar51;
      (__this->fields)._startCamRot_5__4.fields.z = fVar60;
      (__this->fields)._startCamRot_5__4.fields.w = fVar61;
    }
    (__this->fields)._len_5__5 = 3.0;
    goto code_r0x0001804a4b62;
  case 1:
    (__this->fields).__1__state = -1;
code_r0x0001804a4b62:
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((__this->fields)._len_5__5 <= fVar51 - (__this->fields)._startTime_5__2) {
      pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
      uVar54 = UStack_b8.fields._0_8_;
      if ((((pMVar45 != (MainMenuUI_o *)0x0) &&
           (pUVar38 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pMVar45,(MethodInfo *)0x0),
           uVar54 = UStack_b8.fields._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) &&
          (UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0),
          uVar54 = UStack_b8.fields._0_8_, __this_00 != (IntroCutsceneObj_o *)0x0)) &&
         (pUVar23 = (__this_00->fields)._mainCam, pUVar23 != (UnityEngine_Camera_o *)0x0)) {
        pUVar43 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
        IntroCutsceneObj__LerpXfm
                  (__this_00,pUVar43,(__this_00->fields).XfmCamDefault,
                   (__this_00->fields).XfmCamIntroStart,1.0,(MethodInfo *)0x0);
        pUVar13 = (__this_00->fields).GlobalLight;
        uVar54 = UStack_b8.fields._0_8_;
        if ((pUVar13 != (UnityEngine_Light_o *)0x0) &&
           (pUVar43 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0),
           uVar54 = UStack_b8.fields._0_8_, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
          pUVar41 = UnityEngine_Transform__get_localEulerAngles
                              ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43,(MethodInfo *)0x0);
          fVar51 = (pUVar41->fields).z;
          fVar60 = (pUVar41->fields).y;
          (__this->fields)._startLightRot_5__6.fields.x = (pUVar41->fields).x;
          (__this->fields)._startLightRot_5__6.fields.y = fVar60;
          (__this->fields)._startLightRot_5__6.fields.z = fVar51;
          fVar51 = (__this->fields)._startLightRot_5__6.fields.x;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar51 = Mathk__ModX(fVar51,360.0,(MethodInfo *)0x0);
          (__this->fields)._startLightRot_5__6.fields.x = fVar51;
          fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          (__this->fields)._startTime_5__2 = fVar51;
          (__this->fields)._startMeteorPos_5__7.fields.x = 0.0;
          (__this->fields)._startMeteorPos_5__7.fields.y = 34.0;
          (__this->fields)._startMeteorPos_5__7.fields.z = -100.0;
          (__this->fields)._tgtMeteorPos_5__8.fields.x = 0.0;
          (__this->fields)._tgtMeteorPos_5__8.fields.y = 11.71;
          (__this->fields)._tgtMeteorPos_5__8.fields.z = -12.84;
          (__this->fields)._len_5__5 = 6.25;
          (__this->fields)._camPanStartPct_5__9 = 0.0;
code_r0x0001804a4ee9:
          fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          if ((__this->fields)._len_5__5 <= fVar51 - (__this->fields)._startTime_5__2) {
            uVar54 = UStack_b8.fields._0_8_;
            if (((__this_00 != (IntroCutsceneObj_o *)0x0) &&
                (pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendRainbowSkybox,
                pUVar12 != (UnityEngine_Renderer_o *)0x0)) &&
               (pUVar37 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
               uVar54 = UStack_b8.fields._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
              UnityEngine_Material__SetFloat(pUVar37,StringLiteral_15404,1.0,(MethodInfo *)0x0);
              IntroCutsceneObj__SetEnviroRainbow(__this_00,0.2,(MethodInfo *)0x0);
              pUVar23 = (__this_00->fields)._mainCam;
              uVar54 = UStack_b8.fields._0_8_;
              if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
                pUVar39 = UnityEngine_Component__get_transform
                                    ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
                pUVar43 = (__this_00->fields).XfmCamMeteorHit;
                uVar54 = UStack_b8.fields._0_8_;
                if ((pUVar43 != (UnityEngine_Transform_o *)0x0) &&
                   (pUVar40 = UnityEngine_Transform__get_rotation
                                        ((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43,
                                         (MethodInfo *)0x0), uVar54 = UStack_b8.fields._0_8_,
                   pUVar39 != (UnityEngine_Transform_o *)0x0)) {
                  aUStack_a8[0].fields.r = (pUVar40->fields).x;
                  aUStack_a8[0].fields.g = (pUVar40->fields).y;
                  aUStack_a8[0].fields.b = (pUVar40->fields).z;
                  aUStack_a8[0].fields.a = (pUVar40->fields).w;
                  UnityEngine_Transform__set_rotation
                            (pUVar39,(UnityEngine_Quaternion_o *)aUStack_a8,(MethodInfo *)0x0);
                  pUVar41 = UnityEngine_Transform__get_position
                                      ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43,(MethodInfo *)0x0
                                      );
                  fVar51 = (pUVar41->fields).z;
                  fVar60 = (pUVar41->fields).y;
                  (__this_00->fields)._camSteadyPos.fields.x = (pUVar41->fields).x;
                  (__this_00->fields)._camSteadyPos.fields.y = fVar60;
                  (__this_00->fields)._camSteadyPos.fields.z = fVar51;
                  fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                  (__this->fields)._startTime_5__2 = fVar51;
                  (__this->fields)._len_5__5 = 0.3;
                  pUVar38 = (__this_00->fields).Meteor;
                  uVar54 = UStack_b8.fields._0_8_;
                  if ((pUVar38 != (UnityEngine_GameObject_o *)0x0) &&
                     (pUVar38 = (UnityEngine_GameObject_o *)
                                System_IntPtr__op_Explicit__ICF9
                                          ((intptr_t)pUVar38,(MethodInfo *)0x0),
                     uVar54 = UStack_b8.fields._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
                    pUVar13 = (__this_00->fields).GlobalLight;
                    uVar54 = UStack_b8.fields._0_8_;
                    if (pUVar13 != (UnityEngine_Light_o *)0x0) {
                      fVar51 = UnityEngine_Light__get_shadowStrength(pUVar13,(MethodInfo *)0x0);
                      (__this->fields)._startShadowStr_5__10 = fVar51;
                      pUVar13 = (__this_00->fields).GlobalLight;
                      uVar54 = UStack_b8.fields._0_8_;
                      if (pUVar13 != (UnityEngine_Light_o *)0x0) {
                        UnityEngine_Light__set_shadowNormalBias(pUVar13,3.0,(MethodInfo *)0x0);
                        (__this->fields)._camPanStartPct_5__9 = 0.0;
code_r0x0001804a5316:
                        fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                        if ((__this->fields)._len_5__5 <= fVar51 - (__this->fields)._startTime_5__2)
                        {
                          pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                          uVar54 = UStack_b8.fields._0_8_;
                          if (pMVar45 != (MainMenuUI_o *)0x0) {
                            aUStack_a8[0].fields.r = 0.5;
                            aUStack_a8[0].fields.g = 0.5;
                            aUStack_a8[0].fields.b = 0.5;
                            aUStack_a8[0].fields.a = 1.0;
                            MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8,(MethodInfo *)0x0);
                            uVar54 = UStack_b8.fields._0_8_;
                            if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
                               (pUVar23 = (__this_00->fields)._mainCam,
                               pUVar23 != (UnityEngine_Camera_o *)0x0)) {
                              aUStack_a8[0].fields.r = 1.0;
                              aUStack_a8[0].fields.g = 0.0;
                              aUStack_a8[0].fields.b = 0.0;
                              aUStack_a8[0].fields.a = 1.0;
                              UnityEngine_Camera__set_backgroundColor
                                        (pUVar23,aUStack_a8,(MethodInfo *)0x0);
                              aUStack_a8[0].fields.r = 1.0;
                              aUStack_a8[0].fields.g = 0.0;
                              aUStack_a8[0].fields.b = 0.0;
                              aUStack_a8[0].fields.a = 1.0;
                              UnityEngine_RenderSettings__set_fogColor(aUStack_a8,(MethodInfo *)0x0)
                              ;
                              pUVar15 = (UnityEngine_Component_o *)
                                        (__this_00->fields).RendRainbowSkybox;
                              uVar54 = UStack_b8.fields._0_8_;
                              if ((pUVar15 != (UnityEngine_Component_o *)0x0) &&
                                 (pUVar38 = UnityEngine_Component__get_gameObject
                                                      (pUVar15,(MethodInfo *)0x0),
                                 uVar54 = UStack_b8.fields._0_8_,
                                 pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
                                UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
                                __this_01 = (__this_00->fields).MeteorTrail;
                                uVar54 = UStack_b8.fields._0_8_;
                                if (__this_01 != (UnityEngine_TrailRenderer_o *)0x0) {
                                  UnityEngine_TrailRenderer__set_time
                                            (__this_01,9999.0,(MethodInfo *)0x0);
                                  uVar3._0_4_ = (__this->fields)._tgtMeteorPos_5__8.fields.x;
                                  uVar3._4_4_ = (__this->fields)._tgtMeteorPos_5__8.fields.y;
                                  aUStack_a8[0].fields.r =
                                       (__this->fields)._startMeteorPos_5__7.fields.x;
                                  aUStack_a8[0].fields.g =
                                       (__this->fields)._startMeteorPos_5__7.fields.y;
                                  fVar61 = (float)uVar3 - (float)aUStack_a8[0].fields._0_8_;
                                  fVar51 = (__this->fields)._tgtMeteorPos_5__8.fields.z -
                                           (__this->fields)._startMeteorPos_5__7.fields.z;
                                  fVar60 = (float)((ulonglong)uVar3 >> 0x20) -
                                           SUB84(aUStack_a8[0].fields._0_8_,4);
                                  if (DAT_183441b80 == '\0') {
                                    FUN_1802b54c0(&System_Math_TypeInfo);
                                    DAT_183441b80 = '\x01';
                                  }
                                  if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                                    il2cpp_runtime_class_init();
                                  }
                                  dVar53 = (double)(fVar60 * fVar60 + fVar61 * fVar61 +
                                                   fVar51 * fVar51);
                                  if (dVar53 < 0.0) {
                                    dVar53 = (double)FUN_18034a160();
                                  }
                                  else {
                                    auVar55._8_8_ = 0;
                                    auVar55._0_8_ = dVar53;
                                    auVar55 = sqrtpd(ZEXT816(0),auVar55);
                                    dVar53 = auVar55._0_8_;
                                  }
                                  fVar49 = (float)dVar53;
                                  if (1e-05 < fVar49) {
                                    fVar51 = fVar51 / fVar49;
                                    UStack_c8.fields.y = fVar60 / fVar49;
                                    UStack_c8.fields.x = fVar61 / fVar49;
                                  }
                                  else {
                                    if (DAT_183441b81 == '\0') {
                                      FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
                                      DAT_183441b81 = '\x01';
                                    }
                                    pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
                                    UStack_c8.fields.x = (pUVar9->zeroVector).fields.x;
                                    UStack_c8.fields.y = (pUVar9->zeroVector).fields.y;
                                    fVar51 = (pUVar9->zeroVector).fields.z;
                                  }
                                  aUStack_a8[0].fields.r =
                                       (__this->fields)._tgtMeteorPos_5__8.fields.x;
                                  aUStack_a8[0].fields.g =
                                       (__this->fields)._tgtMeteorPos_5__8.fields.y;
                                  fVar60 = (__this->fields)._tgtMeteorPos_5__8.fields.z;
                                  uVar54 = CONCAT44(UStack_c8.fields.y * 5.0 +
                                                    SUB84(aUStack_a8[0].fields._0_8_,4),
                                                    UStack_c8.fields.x * 5.0 +
                                                    (float)aUStack_a8[0].fields._0_8_);
                                  (__this->fields)._slowMoTgtMeteorPos_5__11.fields.x =
                                       (float)(int)uVar54;
                                  (__this->fields)._slowMoTgtMeteorPos_5__11.fields.y =
                                       (float)(int)((ulonglong)uVar54 >> 0x20);
                                  (__this->fields)._slowMoTgtMeteorPos_5__11.fields.z =
                                       fVar51 * 5.0 + fVar60;
                                  pUVar38 = (__this_00->fields).Meteor;
                                  uVar54 = UStack_b8.fields._0_8_;
                                  if ((pUVar38 != (UnityEngine_GameObject_o *)0x0) &&
                                     (pUVar43 = UnityEngine_GameObject__get_transform
                                                          (pUVar38,(MethodInfo *)0x0),
                                     uVar54 = UStack_b8.fields._0_8_,
                                     pUVar43 != (UnityEngine_Transform_o *)0x0)) {
                                    pUVar41 = UnityEngine_Transform__get_localScale
                                                        ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43
                                                         ,(MethodInfo *)0x0);
                                    fVar51 = (pUVar41->fields).x;
                                    (__this->fields)._meteorStartScale_5__12 = fVar51;
                                    (__this->fields)._len_5__5 = 8.0;
                                    (__this->fields)._meteorEndScale_5__13 = fVar51 * 1.125;
                                    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                                    (__this->fields)._startTime_5__2 = fVar51;
                                    (__this->fields)._textStartPct_5__14 = 0.5;
                                    (__this->fields)._enabledText_5__16 = false;
                                    (__this->fields)._fadedOutText_5__17 = false;
                                    (__this->fields)._textEndTime_5__15 =
                                         (__this->fields)._len_5__5 - 2.0;
                                    pTVar22 = (__this_00->fields).Txt;
                                    uVar54 = UStack_b8.fields._0_8_;
                                    if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
                                      TMPro_TMP_Text__set_verticalAlignment
                                                ((TMPro_TMP_Text_o *)pTVar22,0x200,(MethodInfo *)0x0
                                                );
                                      pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                                      uVar54 = UStack_b8.fields._0_8_;
                                      if (pMVar45 != (MainMenuUI_o *)0x0) {
                                        lVar46 = 0x20;
                                        uVar34 = uVar47;
                                        while (pBVar14 = (pMVar45->fields).BallbylonChars,
                                              uVar54 = UStack_b8.fields._0_8_,
                                              pBVar14 != (BaseCharObj_array *)0x0) {
                                          if (*(int *)&pBVar14->max_length <= (int)uVar34) {
                                            pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                                            if (pMVar45 != (MainMenuUI_o *)0x0) {
                                              ppMVar44 = &MainMenuUI_TypeInfo->static_fields;
                                              lVar46 = 0x20;
                                              uVar34 = uVar47;
                                              goto code_r0x0001804a5970;
                                            }
                                            break;
                                          }
                                          pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                                          if ((pMVar45 == (MainMenuUI_o *)0x0) ||
                                             (pBVar14 = (pMVar45->fields).BallbylonChars,
                                             pBVar14 == (BaseCharObj_array *)0x0)) break;
                                          if (*(uint *)&pBVar14->max_length <= uVar34)
                                          goto code_r0x0001804a6fd6;
                                          pBVar16 = *(BaseCharObj_o **)
                                                     ((longlong)pBVar14->m_Items + lVar46 + -0x20);
                                          if (pBVar16 == (BaseCharObj_o *)0x0) break;
                                          BaseCharObj__SetState(pBVar16,2,false,(MethodInfo *)0x0);
                                          pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                                          uVar54 = UStack_b8.fields._0_8_;
                                          if ((pMVar45 == (MainMenuUI_o *)0x0) ||
                                             (pBVar14 = (pMVar45->fields).BallbylonChars,
                                             pBVar14 == (BaseCharObj_array *)0x0)) break;
                                          if (*(uint *)&pBVar14->max_length <= uVar34)
                                          goto code_r0x0001804a6fd6;
                                          lVar7 = *(longlong *)
                                                   ((longlong)pBVar14->m_Items + lVar46 + -0x20);
                                          if (((lVar7 == 0) ||
                                              (lVar7 = *(longlong *)(lVar7 + 0x20), lVar7 == 0)) ||
                                             (pSVar8 = *(SpriteAnimator_o **)(lVar7 + 0x20),
                                             pSVar8 == (SpriteAnimator_o *)0x0)) break;
                                          SpriteAnimator__Stop(pSVar8,(MethodInfo *)0x0);
                                          uVar34 = uVar34 + 1;
                                          lVar46 = lVar46 + 8;
                                          pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                                          uVar54 = UStack_b8.fields._0_8_;
                                          if (pMVar45 == (MainMenuUI_o *)0x0) break;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                        else {
                          fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                          fVar51 = (fVar51 - (__this->fields)._startTime_5__2) /
                                   (__this->fields)._len_5__5;
                          uVar54 = UStack_b8.fields._0_8_;
                          if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
                             (pUVar38 = (__this_00->fields).Meteor,
                             pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
                            pUVar43 = UnityEngine_GameObject__get_transform
                                                (pUVar38,(MethodInfo *)0x0);
                            uVar54._0_4_ = (__this->fields)._tgtMeteorPos_5__8.fields.x;
                            uVar54._4_4_ = (__this->fields)._tgtMeteorPos_5__8.fields.y;
                            UStack_c8.fields.x = (__this->fields)._startMeteorPos_5__7.fields.x;
                            UStack_c8.fields.y = (__this->fields)._startMeteorPos_5__7.fields.y;
                            if (fVar51 < 0.0) {
                              fVar60 = 0.0;
                            }
                            else {
                              fVar60 = fVar51;
                              if (1.0 < fVar51) {
                                fVar60 = 1.0;
                              }
                            }
                            UStack_b8.fields.x = (float)uVar54;
                            UStack_b8.fields.y = SUB84(uVar54,4);
                            UStack_b8.fields.x =
                                 (UStack_b8.fields.x - UStack_c8.fields.x) * fVar60 +
                                 UStack_c8.fields.x;
                            if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
                              UStack_b8.fields.y =
                                   (UStack_b8.fields.y - UStack_c8.fields.y) * fVar60 +
                                   UStack_c8.fields.y;
                              UStack_b8.fields.z =
                                   ((__this->fields)._tgtMeteorPos_5__8.fields.z -
                                   (__this->fields)._startMeteorPos_5__7.fields.z) * fVar60 +
                                   (__this->fields)._startMeteorPos_5__7.fields.z;
                              UnityEngine_Transform__set_localPosition
                                        (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,
                                         (MethodInfo *)0x0);
                              pUVar38 = (__this_00->fields).Meteor;
                              uVar54 = UStack_b8.fields._0_8_;
                              if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
                                pUVar43 = UnityEngine_GameObject__get_transform
                                                    (pUVar38,(MethodInfo *)0x0);
                                fVar60 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
                                uVar54 = UStack_b8.fields._0_8_;
                                if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
                                  UStack_b8.fields.x = 0.0;
                                  UStack_b8.fields.y = 0.0;
                                  UStack_b8.fields.z = fVar60 * 1080.0;
                                  UnityEngine_Transform__Rotate
                                            (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,1,
                                             (MethodInfo *)0x0);
                                  pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                                  fVar60 = fVar51 * 0.5;
                                  if (fVar60 < 0.0) {
                                    fVar60 = 0.0;
                                  }
                                  else if (1.0 < fVar60) {
                                    fVar60 = 1.0;
                                  }
                                  aUStack_a8[0].fields.r = fVar60 * -1.0 + 1.0;
                                  aUStack_a8[0].fields.g = fVar60 * -1.0 + 1.0;
                                  aUStack_a8[0].fields.b = fVar60 * -1.0 + 1.0;
                                  aUStack_a8[0].fields.a = fVar60 * 0.0 + 1.0;
                                  uVar54 = UStack_b8.fields._0_8_;
                                  if (pMVar45 != (MainMenuUI_o *)0x0) {
                                    MainMenuUI__SetBallbylonCharColor
                                              (pMVar45,aUStack_a8,(MethodInfo *)0x0);
                                    if (fVar51 < 0.0) {
                                      IntroCutsceneObj__SetEnviroRainbow
                                                (__this_00,0.2,(MethodInfo *)0x0);
                                      fVar60 = 0.0;
                                    }
                                    else if (1.0 < fVar51) {
                                      IntroCutsceneObj__SetEnviroRainbow
                                                (__this_00,1.0,(MethodInfo *)0x0);
                                      fVar60 = 1.0;
                                    }
                                    else {
                                      IntroCutsceneObj__SetEnviroRainbow
                                                (__this_00,fVar51 * 0.8 + 0.2,(MethodInfo *)0x0);
                                      fVar60 = fVar51;
                                    }
                                    IntroCutsceneObj__SetEnviroShadow
                                              (__this_00,fVar60 * 0.3 + 0.0,(MethodInfo *)0x0);
                                    pUVar13 = (__this_00->fields).GlobalLight;
                                    fVar60 = (__this->fields)._startShadowStr_5__10;
                                    if (fVar51 < 0.0) {
                                      fVar51 = 0.0;
                                    }
                                    else if (1.0 < fVar51) {
                                      fVar51 = 1.0;
                                    }
                                    uVar54 = UStack_b8.fields._0_8_;
                                    if (pUVar13 != (UnityEngine_Light_o *)0x0) {
                                      UnityEngine_Light__set_shadowStrength
                                                (pUVar13,(1.0 - fVar60) * fVar51 + fVar60,
                                                 (MethodInfo *)0x0);
                                      (__this->fields).__1__state = 3;
                                      (__this->fields).__2__current = 0.0;
                                      return true;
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
            }
          }
          else {
            fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
            fVar51 = (fVar51 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__5;
            uVar54 = UStack_b8.fields._0_8_;
            if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
               (pUVar13 = (__this_00->fields).GlobalLight, pUVar13 != (UnityEngine_Light_o *)0x0)) {
              pUVar43 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0);
              fVar60 = (__this->fields)._startLightRot_5__6.fields.x;
              fVar61 = 0.0;
              if ((0.0 <= fVar51) && (fVar61 = fVar51, 1.0 < fVar51)) {
                fVar61 = 1.0;
              }
              uVar52._0_4_ = (271.0 - fVar60) * fVar61 + fVar60;
              uVar54 = UStack_b8.fields._0_8_;
              if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
                uVar52._4_4_ = (__this->fields)._startLightRot_5__6.fields.y;
                UStack_b8.fields._0_8_ = uVar52;
                UStack_b8.fields.z = (__this->fields)._startLightRot_5__6.fields.z;
                UnityEngine_Transform__set_localEulerAngles
                          (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
                pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendRainbowSkybox;
                uVar54 = UStack_b8.fields._0_8_;
                if ((pUVar12 != (UnityEngine_Renderer_o *)0x0) &&
                   (pUVar37 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
                   uVar54 = UStack_b8.fields._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
                  UnityEngine_Material__SetFloat
                            (pUVar37,StringLiteral_15404,fVar51,(MethodInfo *)0x0);
                  IntroCutsceneObj__SetEnviroRainbow(__this_00,fVar51 * 0.2,(MethodInfo *)0x0);
                  uVar54 = UStack_b8.fields._0_8_;
                  if ((__this->fields)._camPanStartPct_5__9 <= fVar51) {
                    pUVar11 = (__this_00->fields).CrvCamCenterToMeteor;
                    if (pUVar11 != (UnityEngine_AnimationCurve_o *)0x0) {
                      fVar60 = UnityEngine_AnimationCurve__Evaluate
                                         (pUVar11,(fVar51 - (__this->fields)._camPanStartPct_5__9) /
                                                  (1.0 - (__this->fields)._camPanStartPct_5__9),
                                          (MethodInfo *)0x0);
                      pUVar23 = (__this_00->fields)._mainCam;
                      uVar54 = UStack_b8.fields._0_8_;
                      if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
                        pUVar43 = UnityEngine_Component__get_transform
                                            ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
                        IntroCutsceneObj__LerpXfm
                                  (__this_00,pUVar43,(__this_00->fields).XfmCamIntroStart,
                                   (__this_00->fields).XfmCamMeteorHit,fVar60,(MethodInfo *)0x0);
                        pUVar23 = (__this_00->fields)._mainCam;
                        uVar54 = UStack_b8.fields._0_8_;
                        if ((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
                           (pUVar43 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)pUVar23,
                                                 (MethodInfo *)0x0), uVar54 = UStack_b8.fields._0_8_
                           , pUVar43 != (UnityEngine_Transform_o *)0x0)) {
                          pUVar41 = UnityEngine_Transform__get_position
                                              ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43,
                                               (MethodInfo *)0x0);
                          UStack_b8.fields.x = (pUVar41->fields).x;
                          UStack_b8.fields.y = (pUVar41->fields).y;
                          fVar60 = (pUVar41->fields).z;
                          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          pUVar41 = Mathk__UnseededRandomOnUnitCircle3
                                              ((UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0
                                              );
                          uVar2._0_4_ = (pUVar41->fields).x;
                          uVar2._4_4_ = (pUVar41->fields).y;
                          uVar59._0_4_ = (float)uVar2 * fVar51 * 0.15 + UStack_b8.fields.x;
                          UStack_b8.fields.z = (pUVar41->fields).z * fVar51 * 0.15 + fVar60;
                          uVar59._4_4_ = (pUVar41->fields).y * fVar51 * 0.15 + UStack_b8.fields.y;
                          UStack_b8.fields._0_8_ = uVar59;
                          goto code_r0x0001804a51b6;
                        }
                      }
                    }
                  }
                  else {
                    pUVar23 = (__this_00->fields)._mainCam;
                    if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
                      pUVar43 = UnityEngine_Component__get_transform
                                          ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
                      pUVar39 = (__this_00->fields).XfmCamIntroStart;
                      uVar54 = UStack_b8.fields._0_8_;
                      if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
                        pUVar41 = UnityEngine_Transform__get_position
                                            ((UnityEngine_Vector3_o *)aUStack_a8,pUVar39,
                                             (MethodInfo *)0x0);
                        UStack_b8.fields.x = (pUVar41->fields).x;
                        UStack_b8.fields.y = (pUVar41->fields).y;
                        fVar60 = (pUVar41->fields).z;
                        if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        pUVar41 = Mathk__UnseededRandomOnUnitCircle3
                                            ((UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
                        uVar1._0_4_ = (pUVar41->fields).x;
                        uVar1._4_4_ = (pUVar41->fields).y;
                        uVar54 = UStack_b8.fields._0_8_;
                        if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
                          UStack_b8.fields.y =
                               (pUVar41->fields).y * fVar51 * 0.15 + UStack_b8.fields.y;
                          UStack_b8.fields.x = (float)uVar1 * fVar51 * 0.15 + UStack_b8.fields.x;
                          UStack_b8.fields.z = (pUVar41->fields).z * fVar51 * 0.15 + fVar60;
code_r0x0001804a51b6:
                          UnityEngine_Transform__set_position
                                    (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
                          (__this->fields).__1__state = 2;
                          (__this->fields).__2__current = 0.0;
                          return true;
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
    else {
      fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
      uVar54 = UStack_b8.fields._0_8_;
      if ((pMVar45 != (MainMenuUI_o *)0x0) &&
         (pUVar28 = (pMVar45->fields).GrpBtns, pUVar28 != (UnityEngine_CanvasGroup_o *)0x0)) {
        fVar60 = (fVar51 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__5;
        UnityEngine_CanvasGroup__set_alpha(pUVar28,1.0 - fVar60,(MethodInfo *)0x0);
        fVar51 = 1.0 - (fVar60 + fVar60);
        if (fVar51 < 0.0) {
          fVar51 = 0.0;
        }
        uVar54 = UStack_b8.fields._0_8_;
        if (__this_00 != (IntroCutsceneObj_o *)0x0) {
          IntroCutsceneObj__SetBallbylonFogAlpha(__this_00,fVar51,(MethodInfo *)0x0);
          pUVar11 = (__this_00->fields).CrvCamDefaultToCenter;
          uVar54 = UStack_b8.fields._0_8_;
          if (pUVar11 != (UnityEngine_AnimationCurve_o *)0x0) {
            fVar51 = UnityEngine_AnimationCurve__Evaluate(pUVar11,fVar60,(MethodInfo *)0x0);
            pUVar23 = (__this_00->fields)._mainCam;
            uVar54 = UStack_b8.fields._0_8_;
            if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
              pUVar39 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
              pUVar43 = (__this_00->fields).XfmCamIntroStart;
              UStack_b8.fields.x = (__this->fields)._startCamPos_5__3.fields.x;
              UStack_b8.fields.y = (__this->fields)._startCamPos_5__3.fields.y;
              fVar60 = (__this->fields)._startCamPos_5__3.fields.z;
              uVar54 = UStack_b8.fields._0_8_;
              if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
                pUVar41 = UnityEngine_Transform__get_position
                                    ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43,(MethodInfo *)0x0);
                UStack_c8.fields.x = (pUVar41->fields).x;
                UStack_c8.fields.y = (pUVar41->fields).y;
                if (fVar51 < 0.0) {
                  fVar61 = 0.0;
                }
                else {
                  fVar61 = 1.0;
                  if (fVar51 <= 1.0) {
                    fVar61 = fVar51;
                  }
                }
                uVar56._0_4_ = (UStack_c8.fields.x - UStack_b8.fields.x) * fVar61 +
                               UStack_b8.fields.x;
                uVar54 = UStack_b8.fields._0_8_;
                if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
                  uVar56._4_4_ = (UStack_c8.fields.y - UStack_b8.fields.y) * fVar61 +
                                 UStack_b8.fields.y;
                  UStack_b8.fields._0_8_ = uVar56;
                  UStack_b8.fields.z = ((pUVar41->fields).z - fVar60) * fVar61 + fVar60;
                  UnityEngine_Transform__set_position
                            (pUVar39,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
                  pUVar23 = (__this_00->fields)._mainCam;
                  uVar54 = UStack_b8.fields._0_8_;
                  if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
                    pUVar39 = UnityEngine_Component__get_transform
                                        ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
                    pUVar43 = (__this_00->fields).XfmCamIntroStart;
                    uVar30._0_4_ = (__this->fields)._startCamRot_5__4.fields.x;
                    uVar30._4_4_ = (__this->fields)._startCamRot_5__4.fields.y;
                    fVar60 = (__this->fields)._startCamRot_5__4.fields.z;
                    fVar61 = (__this->fields)._startCamRot_5__4.fields.w;
                    uVar54 = UStack_b8.fields._0_8_;
                    if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
                      pUVar40 = UnityEngine_Transform__get_rotation
                                          ((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43,
                                           (MethodInfo *)0x0);
                      aUStack_a8[0].fields.r = (pUVar40->fields).x;
                      aUStack_a8[0].fields.g = (pUVar40->fields).y;
                      aUStack_a8[0].fields.b = (pUVar40->fields).z;
                      aUStack_a8[0].fields.a = (pUVar40->fields).w;
                      UStack_b8.fields._0_8_ = uVar30;
                      UStack_b8.fields.z = fVar60;
                      UStack_b8.fields.w = fVar61;
                      pUVar40 = UnityEngine_Quaternion__Lerp
                                          (&UStack_c8,&UStack_b8,
                                           (UnityEngine_Quaternion_o *)aUStack_a8,fVar51,
                                           (MethodInfo *)0x0);
                      uVar54 = UStack_b8.fields._0_8_;
                      if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
                        aUStack_a8[0].fields.r = (pUVar40->fields).x;
                        aUStack_a8[0].fields.g = (pUVar40->fields).y;
                        aUStack_a8[0].fields.b = (pUVar40->fields).z;
                        aUStack_a8[0].fields.a = (pUVar40->fields).w;
                        UnityEngine_Transform__set_rotation
                                  (pUVar39,(UnityEngine_Quaternion_o *)aUStack_a8,(MethodInfo *)0x0)
                        ;
                        pUVar23 = (__this_00->fields)._mainCam;
                        uVar54 = UStack_b8.fields._0_8_;
                        if ((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
                           (pUVar43 = UnityEngine_Component__get_transform
                                                ((UnityEngine_Component_o *)pUVar23,
                                                 (MethodInfo *)0x0), uVar54 = UStack_b8.fields._0_8_
                           , pUVar43 != (UnityEngine_Transform_o *)0x0)) {
                          pUVar41 = UnityEngine_Transform__get_position
                                              ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43,
                                               (MethodInfo *)0x0);
                          fVar60 = (pUVar41->fields).y;
                          fVar51 = (pUVar41->fields).z;
                          (__this_00->fields)._camSteadyPos.fields.x = (pUVar41->fields).x;
                          (__this_00->fields)._camSteadyPos.fields.y = fVar60;
                          (__this_00->fields)._camSteadyPos.fields.z = fVar51;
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
          }
        }
      }
    }
    break;
  case 2:
    (__this->fields).__1__state = -1;
    goto code_r0x0001804a4ee9;
  case 3:
    (__this->fields).__1__state = -1;
    goto code_r0x0001804a5316;
  case 4:
    (__this->fields).__1__state = -1;
code_r0x0001804a5a62:
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if ((__this->fields)._len_5__5 <= fVar51 - (__this->fields)._startTime_5__2) {
      uVar54 = UStack_b8.fields._0_8_;
      if (__this_00 == (IntroCutsceneObj_o *)0x0) break;
    }
    else {
      fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      fVar51 = (fVar51 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__5;
      uVar54 = UStack_b8.fields._0_8_;
      if ((__this_00 == (IntroCutsceneObj_o *)0x0) ||
         (pUVar38 = (__this_00->fields).Meteor, pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
      pUVar43 = UnityEngine_GameObject__get_transform(pUVar38,(MethodInfo *)0x0);
      uVar54._0_4_ = (__this->fields)._slowMoTgtMeteorPos_5__11.fields.x;
      uVar54._4_4_ = (__this->fields)._slowMoTgtMeteorPos_5__11.fields.y;
      UStack_c8.fields.x = (__this->fields)._tgtMeteorPos_5__8.fields.x;
      UStack_c8.fields.y = (__this->fields)._tgtMeteorPos_5__8.fields.y;
      if (fVar51 < 0.0) {
        fVar60 = 0.0;
      }
      else {
        fVar60 = fVar51;
        if (1.0 < fVar51) {
          fVar60 = 1.0;
        }
      }
      UStack_b8.fields.x = (float)uVar54;
      UStack_b8.fields.y = SUB84(uVar54,4);
      UStack_b8.fields.x = (UStack_b8.fields.x - UStack_c8.fields.x) * fVar60 + UStack_c8.fields.x;
      if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
      UStack_b8.fields.y = (UStack_b8.fields.y - UStack_c8.fields.y) * fVar60 + UStack_c8.fields.y;
      UStack_b8.fields.z =
           ((__this->fields)._slowMoTgtMeteorPos_5__11.fields.z -
           (__this->fields)._tgtMeteorPos_5__8.fields.z) * fVar60 +
           (__this->fields)._tgtMeteorPos_5__8.fields.z;
      UnityEngine_Transform__set_localPosition
                (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
      pUVar38 = (__this_00->fields).Meteor;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
      pUVar43 = UnityEngine_GameObject__get_transform(pUVar38,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
      UStack_b8.fields.x = (pUVar9->oneVector).fields.x;
      UStack_b8.fields.y = (pUVar9->oneVector).fields.y;
      pAVar10 = AnimCurveMgr_TypeInfo->static_fields->I;
      fVar60 = (pUVar9->oneVector).fields.z;
      uVar54 = UStack_b8.fields._0_8_;
      if ((pAVar10 == (AnimCurveMgr_o *)0x0) ||
         (pUVar11 = (pAVar10->fields).CrvEaseOut, pUVar11 == (UnityEngine_AnimationCurve_o *)0x0))
      break;
      fVar61 = (__this->fields)._meteorStartScale_5__12;
      fVar49 = (__this->fields)._meteorEndScale_5__13;
      fVar50 = UnityEngine_AnimationCurve__Evaluate(pUVar11,fVar51,(MethodInfo *)0x0);
      if (fVar50 < 0.0) {
        fVar50 = 0.0;
      }
      else if (1.0 < fVar50) {
        fVar50 = 1.0;
      }
      fVar61 = (fVar49 - fVar61) * fVar50 + fVar61;
      uVar57._0_4_ = fVar61 * UStack_b8.fields.x;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
      uVar57._4_4_ = fVar61 * UStack_b8.fields.y;
      UStack_b8.fields._0_8_ = uVar57;
      UStack_b8.fields.z = fVar61 * fVar60;
      UnityEngine_Transform__set_localScale
                (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
      pUVar38 = (__this_00->fields).Meteor;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
      pUVar43 = UnityEngine_GameObject__get_transform(pUVar38,(MethodInfo *)0x0);
      fVar60 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
      UStack_b8.fields.x = 0.0;
      UStack_b8.fields.y = 0.0;
      UStack_b8.fields.z = fVar60 * 10.0;
      UnityEngine_Transform__Rotate(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,1,(MethodInfo *)0x0)
      ;
      if (0.25 <= fVar51) {
        if (DAT_18344231f == '\0') {
          FUN_1802b54c0(&StringLiteral_13913);
          DAT_18344231f = '\x01';
        }
        pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendEnviro1;
        uVar54 = UStack_b8.fields._0_8_;
        if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) ||
           (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
           uVar54 = UStack_b8.fields._0_8_, pUVar37 == (UnityEngine_Material_o *)0x0)) break;
        UnityEngine_Material__SetFloat(pUVar37,StringLiteral_13913,0.0,(MethodInfo *)0x0);
        pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendEnviro2;
        uVar54 = UStack_b8.fields._0_8_;
        if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) ||
           (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
           uVar54 = UStack_b8.fields._0_8_, pUVar37 == (UnityEngine_Material_o *)0x0)) break;
        UnityEngine_Material__SetFloat(pUVar37,StringLiteral_13913,0.0,(MethodInfo *)0x0);
        pUVar13 = (__this_00->fields).GlobalLight;
        uVar54 = UStack_b8.fields._0_8_;
        if (pUVar13 == (UnityEngine_Light_o *)0x0) break;
        UnityEngine_Light__set_shadowNormalBias(pUVar13,0.4,(MethodInfo *)0x0);
        pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
        uVar54 = UStack_b8.fields._0_8_;
        if (pMVar45 == (MainMenuUI_o *)0x0) break;
        aUStack_a8[0].fields.r = 0.5;
        aUStack_a8[0].fields.g = 0.5;
        aUStack_a8[0].fields.b = 0.5;
        aUStack_a8[0].fields.a = 0.25;
        MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8,(MethodInfo *)0x0);
        pUVar23 = (__this_00->fields)._mainCam;
        uVar54 = UStack_b8.fields._0_8_;
        if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
        pUVar43 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
        IntroCutsceneObj__LerpXfm
                  (__this_00,pUVar43,(__this_00->fields).XfmCamTopDown,
                   (__this_00->fields).XfmCamTopDownFar,(fVar51 - 0.2) / 0.8,(MethodInfo *)0x0);
      }
      if (((__this->fields)._enabledText_5__16 == false) &&
         ((__this->fields)._textStartPct_5__14 <= fVar51)) {
        pTVar22 = (__this_00->fields).Txt;
        uVar54 = UStack_b8.fields._0_8_;
        if ((fVar51 - (__this->fields)._textStartPct_5__14) /
            (1.0 - (__this->fields)._textStartPct_5__14) < 0.2) {
          if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
          __this_03 = TMPro_TMP_Text__get_rectTransform
                                ((TMPro_TMP_Text_o *)pTVar22,(MethodInfo *)0x0);
          pUVar41 = UnityEngine_Random__get_onUnitSphere
                              ((UnityEngine_Vector3_o *)aUStack_a8,(MethodInfo *)0x0);
          UStack_c8.fields.x = (pUVar41->fields).x;
          UStack_c8.fields.y = (pUVar41->fields).y;
          if (DAT_183441d8f == '\0') {
            FUN_1802b54c0(&System_Math_TypeInfo);
            DAT_183441d8f = '\x01';
          }
          if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar60 = UStack_c8.fields.y;
          fVar51 = UStack_c8.fields.x;
          auVar58._0_8_ =
               (double)(UStack_c8.fields.y * UStack_c8.fields.y +
                       UStack_c8.fields.x * UStack_c8.fields.x);
          auVar58._8_8_ = 0;
          if (auVar58._0_8_ < 0.0) {
            dVar53 = (double)FUN_18034a160();
          }
          else {
            auVar55 = sqrtpd(ZEXT816(0),auVar58);
            dVar53 = auVar55._0_8_;
          }
          fVar61 = (float)dVar53;
          if (1e-05 < fVar61) {
            fVar51 = fVar51 / fVar61;
            fVar60 = fVar60 / fVar61;
          }
          else {
            if (DAT_183441d87 == '\0') {
              FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
              DAT_183441d87 = '\x01';
            }
            fVar51 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
            fVar60 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          }
          uVar54 = UStack_b8.fields._0_8_;
          if (__this_03 == (UnityEngine_RectTransform_o *)0x0) break;
          value_00.y = fVar60 * 3.0;
          value_00.x = fVar51 * 3.0;
        }
        else {
          if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
          __this_03 = TMPro_TMP_Text__get_rectTransform
                                ((TMPro_TMP_Text_o *)pTVar22,(MethodInfo *)0x0);
          if (DAT_183441d87 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d87 = '\x01';
          }
          uVar54 = UStack_b8.fields._0_8_;
          if (__this_03 == (UnityEngine_RectTransform_o *)0x0) break;
          value_00.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
          value_00.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
        }
        UnityEngine_RectTransform__set_anchoredPosition
                  (__this_03,(UnityEngine_Vector2_o)value_00,(MethodInfo *)0x0);
        pIVar20 = (__this_00->fields).Loc;
        uVar54 = UStack_b8.fields._0_8_;
        if (pIVar20 != (I2_Loc_Localize_o *)0x0) {
          I2_Loc_Localize__SetTerm__ICF2(pIVar20,StringLiteral_5561,(MethodInfo *)0x0);
          if (DAT_18344231e == '\0') {
            FUN_1802b54c0(&StringLiteral_15411);
            DAT_18344231e = '\x01';
          }
          pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendEnviro1;
          uVar54 = UStack_b8.fields._0_8_;
          if ((pUVar12 != (UnityEngine_Renderer_o *)0x0) &&
             (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
             uVar54 = UStack_b8.fields._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
            UnityEngine_Material__SetFloat(pUVar37,StringLiteral_15411,1.0,(MethodInfo *)0x0);
            pUVar12 = (UnityEngine_Renderer_o *)(__this_00->fields).RendEnviro2;
            uVar54 = UStack_b8.fields._0_8_;
            if ((pUVar12 != (UnityEngine_Renderer_o *)0x0) &&
               (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12,(MethodInfo *)0x0),
               uVar54 = UStack_b8.fields._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
              UnityEngine_Material__SetFloat(pUVar37,StringLiteral_15411,0.2,(MethodInfo *)0x0);
              pUVar28 = (__this_00->fields).CvsGrp;
              uVar54 = UStack_b8.fields._0_8_;
              if (pUVar28 != (UnityEngine_CanvasGroup_o *)0x0) {
                UnityEngine_CanvasGroup__set_alpha(pUVar28,1.0,(MethodInfo *)0x0);
                pUVar21 = (__this_00->fields).ImgBacking;
                uVar54 = UStack_b8.fields._0_8_;
                if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
                  UnityEngine_Behaviour__set_enabled
                            ((UnityEngine_Behaviour_o *)pUVar21,true,(MethodInfo *)0x0);
                  pTVar22 = (__this_00->fields).Txt;
                  uVar54 = UStack_b8.fields._0_8_;
                  if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
                    TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,1.0,(MethodInfo *)0x0);
                    (__this->fields)._enabledText_5__16 = true;
                    goto code_r0x0001804a6037;
                  }
                }
              }
            }
          }
        }
        break;
      }
      if (((__this->fields)._fadedOutText_5__17 != false) ||
         (fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0),
         fVar51 - (__this->fields)._startTime_5__2 < (__this->fields)._textEndTime_5__15)) {
code_r0x0001804a6037:
        (__this->fields).__1__state = 4;
        (__this->fields).__2__current = 0.0;
        return true;
      }
      pTVar22 = (__this_00->fields).Txt;
      uVar54 = UStack_b8.fields._0_8_;
      if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0,(MethodInfo *)0x0);
      (__this->fields)._fadedOutText_5__17 = true;
    }
    pTVar22 = (__this_00->fields).Txt;
    uVar54 = UStack_b8.fields._0_8_;
    if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
      TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0,(MethodInfo *)0x0);
      pUVar38 = (__this_00->fields).Meteor;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
        pUVar38 = (__this_00->fields).WrapperBallbylon;
        uVar54 = UStack_b8.fields._0_8_;
        if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
          pUVar38 = (__this_00->fields).WrapperPitDescend;
          uVar54 = UStack_b8.fields._0_8_;
          if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
            pUVar38 = (__this_00->fields).WrapperElevator;
            uVar54 = UStack_b8.fields._0_8_;
            if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
              pUVar38 = (__this_00->fields).WrapperElevatorVicinity;
              uVar54 = UStack_b8.fields._0_8_;
              if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
                pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
                uVar54 = UStack_b8.fields._0_8_;
                if (pMVar45 != (MainMenuUI_o *)0x0) {
                  aUStack_a8[0].fields.r = 1.0;
                  aUStack_a8[0].fields.g = 1.0;
                  aUStack_a8[0].fields.b = 1.0;
                  aUStack_a8[0].fields.a = 1.0;
                  MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8,(MethodInfo *)0x0);
                  while (pUVar19 = (__this_00->fields).WrapperPitSmoke,
                        uVar54 = UStack_b8.fields._0_8_,
                        pUVar19 != (UnityEngine_GameObject_array *)0x0) {
                    if (*(int *)&pUVar19->max_length <= (int)uVar47) {
                      pUVar13 = (__this_00->fields).GlobalLight;
                      if ((pUVar13 != (UnityEngine_Light_o *)0x0) &&
                         (pUVar43 = UnityEngine_Component__get_transform
                                              ((UnityEngine_Component_o *)pUVar13,(MethodInfo *)0x0)
                         , uVar54 = UStack_b8.fields._0_8_,
                         pUVar43 != (UnityEngine_Transform_o *)0x0)) {
                        UStack_b8.fields.z = (__this->fields)._startLightRot_5__6.fields.z;
                        UStack_b8.fields.x = (__this->fields)._startLightRot_5__6.fields.x;
                        UStack_b8.fields.y = (__this->fields)._startLightRot_5__6.fields.y;
                        UnityEngine_Transform__set_localEulerAngles
                                  (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
                        pUVar21 = (__this_00->fields).ImgBacking;
                        uVar54 = UStack_b8.fields._0_8_;
                        if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
                          UnityEngine_Behaviour__set_enabled
                                    ((UnityEngine_Behaviour_o *)pUVar21,false,(MethodInfo *)0x0);
                          aUStack_a8[0].fields.r = 0.0;
                          aUStack_a8[0].fields.g = 0.0;
                          aUStack_a8[0].fields.b = 0.0;
                          aUStack_a8[0].fields.a = 1.0;
                          UnityEngine_RenderSettings__set_fogColor(aUStack_a8,(MethodInfo *)0x0);
                          pUVar23 = (__this_00->fields)._mainCam;
                          uVar54 = UStack_b8.fields._0_8_;
                          if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
                            aUStack_a8[0].fields.r = 0.0;
                            aUStack_a8[0].fields.g = 0.0;
                            aUStack_a8[0].fields.b = 0.0;
                            aUStack_a8[0].fields.a = 1.0;
                            UnityEngine_Camera__set_backgroundColor
                                      (pUVar23,aUStack_a8,(MethodInfo *)0x0);
                            IntroCutsceneObj__RunCamZoom
                                      (__this_00,(__this_00->fields)._mainCam,
                                       (__this_00->fields).XfmCamPitTopDownFar,
                                       (__this_00->fields).XfmCamPitTopDownNear,60.0,
                                       (UnityEngine_AnimationCurve_o *)0x0,(MethodInfo *)0x0);
                            pIVar20 = (__this_00->fields).Loc;
                            uVar54 = UStack_b8.fields._0_8_;
                            if (pIVar20 != (I2_Loc_Localize_o *)0x0) {
                              I2_Loc_Localize__SetTerm__ICF2
                                        (pIVar20,StringLiteral_5554,(MethodInfo *)0x0);
                              if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                                il2cpp_runtime_class_init();
                              }
                              fVar51 = MEC_Timing__WaitForSeconds(2.0,(MethodInfo *)0x0);
                              (__this->fields).__2__current = fVar51;
                              (__this->fields).__1__state = 5;
                              return true;
                            }
                          }
                        }
                      }
                      break;
                    }
                    if (*(uint *)&pUVar19->max_length <= uVar47) {
code_r0x0001804a6fd6:
                      FUN_1802b5700();
                      pcVar29 = (code *)swi(3);
                      uVar33 = (*pcVar29)();
                      return (bool)uVar33;
                    }
                    pUVar38 = *(UnityEngine_GameObject_o **)
                               ((longlong)pUVar19->m_Items + lVar48 + -0x20);
                    if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
                    UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
                    uVar47 = uVar47 + 1;
                    lVar48 = lVar48 + 8;
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 5:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
       (pTVar22 = (__this_00->fields).Txt, pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0)) {
      aUStack_a8[0].fields.r = 1.0;
      aUStack_a8[0].fields.g = 1.0;
      aUStack_a8[0].fields.b = 1.0;
      aUStack_a8[0].fields.a = 1.0;
      (*(pTVar22->klass->vtable)._23_set_color.methodPtr)(pTVar22,aUStack_a8);
      fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      (__this->fields)._startTime_5__2 = fVar51;
      pUVar21 = (__this_00->fields).ImgBacking;
      uVar54 = UStack_b8.fields._0_8_;
      if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_Behaviour__set_enabled
                  ((UnityEngine_Behaviour_o *)pUVar21,true,(MethodInfo *)0x0);
        pUVar23 = (__this_00->fields)._mainCam;
        uVar54 = UStack_b8.fields._0_8_;
        if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
          pUVar43 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0);
          IntroCutsceneObj__MatchXfm
                    (__this_00,pUVar43,(__this_00->fields).XfmCamElevatorStart,(MethodInfo *)0x0);
          pUVar38 = (__this_00->fields).WrapperElevator;
          uVar54 = UStack_b8.fields._0_8_;
          if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
            UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
            pUVar38 = (__this_00->fields).WrapperElevatorVicinity;
            uVar54 = UStack_b8.fields._0_8_;
            if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
              while (pBVar14 = (__this_00->fields).BaseChars, uVar54 = UStack_b8.fields._0_8_,
                    pBVar14 != (BaseCharObj_array *)0x0) {
                if (*(int *)&pBVar14->max_length <= (int)uVar47) {
                  pUVar23 = (__this_00->fields).CamRenderTex;
                  if ((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
                     (pUVar38 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
                     uVar54 = UStack_b8.fields._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
                    pUVar18 = (__this_00->fields).CvsRenderTex;
                    uVar54 = UStack_b8.fields._0_8_;
                    if ((pUVar18 != (UnityEngine_Canvas_o *)0x0) &&
                       (pUVar38 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar18,(MethodInfo *)0x0),
                       uVar54 = UStack_b8.fields._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0))
                    {
                      UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
                      pUVar23 = (__this_00->fields)._mainCam;
                      __this_02 = (__this_00->fields).CamRenderTex;
                      uVar54 = UStack_b8.fields._0_8_;
                      if ((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
                         (fVar51 = UnityEngine_Camera__get_fieldOfView(pUVar23,(MethodInfo *)0x0),
                         uVar54 = UStack_b8.fields._0_8_, __this_02 != (UnityEngine_Camera_o *)0x0))
                      {
                        UnityEngine_Camera__set_fieldOfView(__this_02,fVar51,(MethodInfo *)0x0);
                        pUVar23 = (__this_00->fields)._mainCam;
                        uVar54 = UStack_b8.fields._0_8_;
                        if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
                          uVar34 = UnityEngine_Camera__get_cullingMask(pUVar23,(MethodInfo *)0x0);
                          uVar47 = UnityEngine_LayerMask__NameToLayer
                                             (StringLiteral_4376,(MethodInfo *)0x0);
                          UnityEngine_Camera__set_cullingMask
                                    (pUVar23,uVar34 & ~(1 << (uVar47 & 0x1f)),(MethodInfo *)0x0);
                          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                            il2cpp_runtime_class_init();
                          }
                          fVar51 = MEC_Timing__WaitForSeconds(2.0,(MethodInfo *)0x0);
                          (__this->fields).__2__current = fVar51;
                          (__this->fields).__1__state = 6;
                          return true;
                        }
                      }
                    }
                  }
                  break;
                }
                if (uVar47 == 3) {
                  uVar34 = 0x11;
                }
                else {
                  uVar34 = 0x10;
                  if (uVar47 != 4) {
                    uVar34 = uVar47;
                  }
                }
                pBVar14 = (__this_00->fields).BaseChars;
                if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
                pUVar15 = *(UnityEngine_Component_o **)((longlong)pBVar14->m_Items + lVar48 + -0x20)
                ;
                if ((pUVar15 == (UnityEngine_Component_o *)0x0) ||
                   (pUVar38 = UnityEngine_Component__get_gameObject(pUVar15,(MethodInfo *)0x0),
                   uVar54 = UStack_b8.fields._0_8_, pUVar38 == (UnityEngine_GameObject_o *)0x0))
                break;
                UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
                pBVar14 = (__this_00->fields).BaseChars;
                uVar54 = UStack_b8.fields._0_8_;
                if (pBVar14 == (BaseCharObj_array *)0x0) break;
                if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
                pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar48 + -0x20);
                if (pBVar16 == (BaseCharObj_o *)0x0) break;
                BaseCharObj__Init(pBVar16,uVar34,(MethodInfo *)0x0);
                pBVar14 = (__this_00->fields).BaseChars;
                uVar54 = UStack_b8.fields._0_8_;
                if (pBVar14 == (BaseCharObj_array *)0x0) break;
                if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
                pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar48 + -0x20);
                fVar51 = UnityEngine_Random__get_value((MethodInfo *)0x0);
                uVar54 = UStack_b8.fields._0_8_;
                if (pBVar16 == (BaseCharObj_o *)0x0) break;
                BaseCharObj__SetWalking(pBVar16,fVar51 < 0.5,1.0,(MethodInfo *)0x0);
                pBVar14 = (__this_00->fields).BaseChars;
                uVar54 = UStack_b8.fields._0_8_;
                if (pBVar14 == (BaseCharObj_array *)0x0) break;
                if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
                lVar46 = *(longlong *)((longlong)pBVar14->m_Items + lVar48 + -0x20);
                if (((lVar46 == 0) || (lVar46 = *(longlong *)(lVar46 + 0x20), lVar46 == 0)) ||
                   (lVar46 = *(longlong *)(lVar46 + 0x20), lVar46 == 0)) break;
                uVar47 = uVar47 + 1;
                *(undefined4 *)(lVar46 + 0x40) = 0x3d4ccccd;
                lVar48 = lVar48 + 8;
              }
            }
          }
        }
      }
    }
    break;
  case 6:
    (__this->fields).__1__state = -1;
    if ((__this_00 == (IntroCutsceneObj_o *)0x0) ||
       (pUVar21 = (__this_00->fields).ImgBacking, pUVar21 == (UnityEngine_UI_Image_o *)0x0)) break;
    UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,false,(MethodInfo *)0x0);
    pTVar22 = (__this_00->fields).Txt;
    uVar54 = UStack_b8.fields._0_8_;
    if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
    TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0,(MethodInfo *)0x0);
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar51;
    MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._curCamZoom.fields._id;
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields)._mainCam;
    pUVar43 = (__this_00->fields).XfmCamPitTopDownFar;
    uVar54 = UStack_b8.fields._0_8_;
    if (((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
        (pUVar39 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
        uVar54 = UStack_b8.fields._0_8_, pUVar39 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar41 = UnityEngine_Transform__get_position
                            ((UnityEngine_Vector3_o *)aUStack_a8,pUVar39,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
    UStack_b8.fields.x = (pUVar41->fields).x;
    UStack_b8.fields.y = (pUVar41->fields).y;
    UStack_b8.fields.z = (pUVar41->fields).z;
    UnityEngine_Transform__set_position
              (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
    pUVar43 = (__this_00->fields).XfmCamPitTopDownFar;
    uVar54 = UStack_b8.fields._0_8_;
    if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
    pUVar43 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)pUVar43,(MethodInfo *)0x0);
    pUVar23 = (__this_00->fields)._mainCam;
    uVar54 = UStack_b8.fields._0_8_;
    if (((pUVar23 == (UnityEngine_Camera_o *)0x0) ||
        (pUVar39 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
        uVar54 = UStack_b8.fields._0_8_, pUVar39 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar40 = UnityEngine_Transform__get_rotation
                            ((UnityEngine_Quaternion_o *)aUStack_a8,pUVar39,(MethodInfo *)0x0),
       uVar54 = UStack_b8.fields._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
    aUStack_a8[0].fields.r = (pUVar40->fields).x;
    aUStack_a8[0].fields.g = (pUVar40->fields).y;
    aUStack_a8[0].fields.b = (pUVar40->fields).z;
    aUStack_a8[0].fields.a = (pUVar40->fields).w;
    UnityEngine_Transform__set_rotation
              (pUVar43,(UnityEngine_Quaternion_o *)aUStack_a8,(MethodInfo *)0x0);
    IntroCutsceneObj__RunCamZoom
              (__this_00,(__this_00->fields)._mainCam,(__this_00->fields).XfmCamPitTopDownFar,
               (__this_00->fields).XfmCamElevatorStart,9.0,(__this_00->fields).CrvElevatorStart,
               (MethodInfo *)0x0);
    goto code_r0x0001804a672f;
  case 7:
    (__this->fields).__1__state = -1;
code_r0x0001804a672f:
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar51 - (__this->fields)._startTime_5__2 < 5.0) {
      fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
      uVar54 = UStack_b8.fields._0_8_;
      if (__this_00 != (IntroCutsceneObj_o *)0x0) {
        fVar60 = (fVar51 - (__this->fields)._startTime_5__2) / 3.0;
        fVar51 = UnityEngine_Mathf__Lerp(1.0,0.0,fVar60,(MethodInfo *)0x0);
        IntroCutsceneObj__SetEnviroRainbow(__this_00,fVar51,(MethodInfo *)0x0);
        pUVar17 = (__this_00->fields).ImgRenderTex;
        uVar54 = UStack_b8.fields._0_8_;
        if (pUVar17 != (UnityEngine_UI_RawImage_o *)0x0) {
          aUStack_a8[0].fields.r = 1.0;
          aUStack_a8[0].fields.g = 1.0;
          aUStack_a8[0].fields.a = 1.0 - fVar60;
          aUStack_a8[0].fields.b = 1.0;
          (*(pUVar17->klass->vtable)._23_set_color.methodPtr)
                    (pUVar17,aUStack_a8,(pUVar17->klass->vtable)._23_set_color.method);
          (__this->fields).__1__state = 7;
          (__this->fields).__2__current = 0.0;
          return true;
        }
      }
    }
    else {
      uVar54 = UStack_b8.fields._0_8_;
      if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
         (pUVar23 = (__this_00->fields)._mainCam, pUVar23 != (UnityEngine_Camera_o *)0x0)) {
        uVar34 = UnityEngine_Camera__get_cullingMask(pUVar23,(MethodInfo *)0x0);
        uVar35 = UnityEngine_LayerMask__NameToLayer(StringLiteral_4376,(MethodInfo *)0x0);
        UnityEngine_Camera__set_cullingMask(pUVar23,uVar34 | 1 << (uVar35 & 0x1f),(MethodInfo *)0x0)
        ;
        pUVar23 = (__this_00->fields).CamRenderTex;
        uVar54 = UStack_b8.fields._0_8_;
        if ((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
           (pUVar38 = UnityEngine_Component__get_gameObject
                                ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
           uVar54 = UStack_b8.fields._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
          UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
          pUVar18 = (__this_00->fields).CvsRenderTex;
          uVar54 = UStack_b8.fields._0_8_;
          if ((pUVar18 != (UnityEngine_Canvas_o *)0x0) &&
             (pUVar38 = UnityEngine_Component__get_gameObject
                                  ((UnityEngine_Component_o *)pUVar18,(MethodInfo *)0x0),
             uVar54 = UStack_b8.fields._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
            UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
            IntroCutsceneObj__SetEnviroRainbow(__this_00,0.0,(MethodInfo *)0x0);
            pTVar22 = (__this_00->fields).Txt;
            uVar54 = UStack_b8.fields._0_8_;
            if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
              TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0,(MethodInfo *)0x0);
              while (pUVar19 = (__this_00->fields).WrapperPitSmoke, uVar54 = UStack_b8.fields._0_8_,
                    pUVar19 != (UnityEngine_GameObject_array *)0x0) {
                if (*(int *)&pUVar19->max_length <= (int)uVar47) {
                  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init();
                  }
                  fVar51 = MEC_Timing__WaitForSeconds(4.9,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar51;
                  (__this->fields).__1__state = 8;
                  return true;
                }
                if (*(uint *)&pUVar19->max_length <= uVar47) goto code_r0x0001804a6fd6;
                pUVar38 = *(UnityEngine_GameObject_o **)
                           ((longlong)pUVar19->m_Items + lVar48 + -0x20);
                if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
                UnityEngine_GameObject__SetActive(pUVar38,false,(MethodInfo *)0x0);
                uVar47 = uVar47 + 1;
                lVar48 = lVar48 + 8;
              }
            }
          }
        }
      }
    }
    break;
  case 8:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
       (pUVar21 = (__this_00->fields).ImgBacking, pUVar21 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,true,(MethodInfo *)0x0);
      pIVar20 = (__this_00->fields).Loc;
      uVar54 = UStack_b8.fields._0_8_;
      if (pIVar20 != (I2_Loc_Localize_o *)0x0) {
        I2_Loc_Localize__SetTerm__ICF2(pIVar20,StringLiteral_5568,(MethodInfo *)0x0);
        pTVar22 = (__this_00->fields).Txt;
        uVar54 = UStack_b8.fields._0_8_;
        if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
          TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,1.0,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar51 = MEC_Timing__WaitForSeconds(4.0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar51;
          (__this->fields).__1__state = 9;
          return true;
        }
      }
    }
    break;
  case 9:
    (__this->fields).__1__state = -1;
    if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
       (pUVar21 = (__this_00->fields).ImgBacking, pUVar21 != (UnityEngine_UI_Image_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,false,(MethodInfo *)0x0)
      ;
      pTVar22 = (__this_00->fields).Txt;
      uVar54 = UStack_b8.fields._0_8_;
      if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
        TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0,(MethodInfo *)0x0);
        MVar4.fields._id = (MEC_CoroutineHandle_Fields)(__this_00->fields)._curCamZoom.fields._id;
        if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        MEC_Timing__KillCoroutines(MVar4,(MethodInfo *)0x0);
        pUVar23 = (__this_00->fields)._mainCam;
        pUVar43 = (__this_00->fields).XfmCamElevatorStart;
        uVar54 = UStack_b8.fields._0_8_;
        if (((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
            (pUVar39 = UnityEngine_Component__get_transform
                                 ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
            uVar54 = UStack_b8.fields._0_8_, pUVar39 != (UnityEngine_Transform_o *)0x0)) &&
           (pUVar41 = UnityEngine_Transform__get_position
                                ((UnityEngine_Vector3_o *)aUStack_a8,pUVar39,(MethodInfo *)0x0),
           uVar54 = UStack_b8.fields._0_8_, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
          UStack_b8.fields.x = (pUVar41->fields).x;
          UStack_b8.fields.y = (pUVar41->fields).y;
          UStack_b8.fields.z = (pUVar41->fields).z;
          UnityEngine_Transform__set_position
                    (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
          pUVar43 = (__this_00->fields).XfmCamElevatorStart;
          uVar54 = UStack_b8.fields._0_8_;
          if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
            pUVar43 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar43,(MethodInfo *)0x0);
            pUVar23 = (__this_00->fields)._mainCam;
            uVar31 = UStack_b8.fields._0_8_;
            if (((pUVar23 != (UnityEngine_Camera_o *)0x0) &&
                (pUVar39 = UnityEngine_Component__get_transform
                                     ((UnityEngine_Component_o *)pUVar23,(MethodInfo *)0x0),
                uVar31 = UStack_b8.fields._0_8_, pUVar39 != (UnityEngine_Transform_o *)0x0)) &&
               (pUVar40 = UnityEngine_Transform__get_rotation
                                    ((UnityEngine_Quaternion_o *)aUStack_a8,pUVar39,
                                     (MethodInfo *)0x0), uVar31 = UStack_b8.fields._0_8_,
               pUVar43 != (UnityEngine_Transform_o *)0x0)) {
              aUStack_a8[0].fields.r = (pUVar40->fields).x;
              aUStack_a8[0].fields.g = (pUVar40->fields).y;
              aUStack_a8[0].fields.b = (pUVar40->fields).z;
              aUStack_a8[0].fields.a = (pUVar40->fields).w;
              UnityEngine_Transform__set_rotation
                        (pUVar43,(UnityEngine_Quaternion_o *)aUStack_a8,(MethodInfo *)0x0);
              IntroCutsceneObj__RunCamZoom
                        (__this_00,(__this_00->fields)._mainCam,
                         (__this_00->fields).XfmCamElevatorStart,
                         (__this_00->fields).XfmCamElevatorEnd,12.0,
                         (__this_00->fields).CrvElevatorDescend,(MethodInfo *)0x0);
              fVar51 = MEC_Timing__WaitForSeconds(2.0,(MethodInfo *)0x0);
              (__this->fields).__2__current = fVar51;
              (__this->fields).__1__state = 10;
              return true;
            }
            goto code_r0x0001804a6fca;
          }
        }
      }
    }
    break;
  case 10:
    (__this->fields).__1__state = -1;
    uVar31 = UStack_b8.fields._0_8_;
    if (((__this_00 == (IntroCutsceneObj_o *)0x0) ||
        (pUVar43 = (__this_00->fields).XfmElevator, pUVar43 == (UnityEngine_Transform_o *)0x0)) ||
       (pUVar43 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)pUVar43,(MethodInfo *)0x0),
       uVar31 = UStack_b8.fields._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0))
    goto code_r0x0001804a6fca;
    pUVar41 = UnityEngine_Transform__get_localPosition
                        ((UnityEngine_Vector3_o *)aUStack_a8,pUVar43,(MethodInfo *)0x0);
    UStack_b8.fields.x = (pUVar41->fields).x;
    UStack_b8.fields.y = (pUVar41->fields).y;
    fVar51 = (pUVar41->fields).z;
    (__this->fields)._elevatorStart_5__18.fields.x = (float)UStack_b8.fields._0_8_;
    (__this->fields)._elevatorStart_5__18.fields.y = SUB84(UStack_b8.fields._0_8_,4);
    (__this->fields)._elevatorStart_5__18.fields.z = fVar51;
    uVar54 = CONCAT44(UStack_b8.fields.y - 20.0,UStack_b8.fields.x + 0.0);
    (__this->fields)._elevatorEnd_5__19.fields.x = (float)(int)uVar54;
    (__this->fields)._elevatorEnd_5__19.fields.y = (float)(int)((ulonglong)uVar54 >> 0x20);
    (__this->fields)._elevatorEnd_5__19.fields.z = fVar51 + 0.0;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar27 = AudioMgr_TypeInfo->static_fields->I;
    uVar31 = UStack_b8.fields._0_8_;
    if (pAVar27 == (AudioMgr_o *)0x0) goto code_r0x0001804a6fca;
    AudioMgr__PlayEvent(pAVar27,StringLiteral_9137,(UnityEngine_Transform_o *)0x0,1.0,
                        (MethodInfo *)0x0);
    pBVar25 = BaseElevatorObj_TypeInfo->static_fields->I;
    uVar31 = UStack_b8.fields._0_8_;
    if ((pBVar25 == (BaseElevatorObj_o *)0x0) ||
       (pPVar24 = (pBVar25->fields).ContactParts, pPVar24 == (PartSys_o *)0x0))
    goto code_r0x0001804a6fca;
    (*(pPVar24->klass->vtable)._7_Run.methodPtr)(pPVar24,(pPVar24->klass->vtable)._7_Run.method);
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar51;
    (__this_00->fields).ScreenShakeLen = 0.25;
    (__this_00->fields).ScreenShakeSize = 0.25;
    goto code_r0x0001804a6c7a;
  case 0xb:
    (__this->fields).__1__state = -1;
code_r0x0001804a6c7a:
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    if (fVar51 - (__this->fields)._startTime_5__2 < 0.25) {
      (__this->fields).__1__state = 0xb;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
    (__this->fields)._startTime_5__2 = fVar51;
    (__this->fields)._len_5__5 = 10.0;
    (__this->fields)._exited_5__20 = false;
    (__this->fields)._playedOneshot_5__21 = false;
    if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(AudioMgr_TypeInfo);
    }
    pAVar27 = AudioMgr_TypeInfo->static_fields->I;
    uVar31 = UStack_b8.fields._0_8_;
    if ((pAVar27 != (AudioMgr_o *)0x0) &&
       (FVar42 = AudioMgr__PlayEventCustomStop(pAVar27,StringLiteral_9130,(MethodInfo *)0x0),
       uVar31 = UStack_b8.fields._0_8_, __this_00 != (IntroCutsceneObj_o *)0x0)) {
      pBVar25 = (__this_00->fields).BaseElevator;
      (__this_00->fields)._loopingSFX.fields.handle = (intptr_t)FVar42.fields.handle;
      if (pBVar25 != (BaseElevatorObj_o *)0x0) {
        BaseElevatorObj__SetAnimatorSpeed(pBVar25,0.5,(MethodInfo *)0x0);
code_r0x0001804a6d33:
        fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
        if ((__this->fields)._len_5__5 <= fVar51 - (__this->fields)._startTime_5__2) {
          uVar31 = UStack_b8.fields._0_8_;
          if (__this_00 != (IntroCutsceneObj_o *)0x0) {
            IntroCutsceneObj__Complete(__this_00,false,(MethodInfo *)0x0);
            return false;
          }
        }
        else {
          fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
          fVar51 = (fVar51 - (__this->fields)._startTime_5__2) / (__this->fields)._len_5__5;
          uVar31 = UStack_b8.fields._0_8_;
          if ((__this_00 != (IntroCutsceneObj_o *)0x0) &&
             (pUVar43 = (__this_00->fields).XfmElevator, pUVar43 != (UnityEngine_Transform_o *)0x0))
          {
            pUVar43 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)pUVar43,(MethodInfo *)0x0);
            uVar31._0_4_ = (__this->fields)._elevatorEnd_5__19.fields.x;
            uVar31._4_4_ = (__this->fields)._elevatorEnd_5__19.fields.y;
            UStack_c8.fields.x = (__this->fields)._elevatorStart_5__18.fields.x;
            UStack_c8.fields.y = (__this->fields)._elevatorStart_5__18.fields.y;
            if (fVar51 < 0.0) {
              fVar51 = 0.0;
            }
            else if (1.0 < fVar51) {
              fVar51 = 1.0;
            }
            fVar60 = (__this->fields)._elevatorStart_5__18.fields.z;
            UStack_b8.fields.x = (float)uVar31;
            UStack_b8.fields.y = SUB84(uVar31,4);
            UStack_b8.fields.x =
                 (UStack_b8.fields.x - UStack_c8.fields.x) * fVar51 + UStack_c8.fields.x;
            if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
              UStack_b8.fields.y =
                   (UStack_b8.fields.y - UStack_c8.fields.y) * fVar51 + UStack_c8.fields.y;
              UStack_b8.fields.z =
                   ((__this->fields)._elevatorEnd_5__19.fields.z - fVar60) * fVar51 + fVar60;
              UnityEngine_Transform__set_localPosition
                        (pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,(MethodInfo *)0x0);
              fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
              if ((__this->fields)._len_5__5 - 1.0 <= fVar51 - (__this->fields)._startTime_5__2) {
                if ((__this->fields)._exited_5__20 == false) {
                  pSVar26 = SceneMgr_TypeInfo->static_fields->I;
                  uVar31 = UStack_b8.fields._0_8_;
                  if ((pSVar26 == (SceneMgr_o *)0x0) ||
                     (pUVar38 = (pSVar26->fields).WrapperLoading,
                     pUVar38 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001804a6fca;
                  UnityEngine_GameObject__SetActive(pUVar38,true,(MethodInfo *)0x0);
                  (__this->fields)._exited_5__20 = true;
                }
                if (((__this->fields)._playedOneshot_5__21 == false) &&
                   (fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0),
                   (__this->fields)._len_5__5 - 0.5 <= fVar51 - (__this->fields)._startTime_5__2)) {
                  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
                    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
                  }
                  pAVar27 = AudioMgr_TypeInfo->static_fields->I;
                  uVar31 = UStack_b8.fields._0_8_;
                  if (pAVar27 == (AudioMgr_o *)0x0) goto code_r0x0001804a6fca;
                  AudioMgr__PlayEvent(pAVar27,StringLiteral_9696,(UnityEngine_Transform_o *)0x0,1.0,
                                      (MethodInfo *)0x0);
                  (__this->fields)._playedOneshot_5__21 = true;
                }
                fVar51 = UnityEngine_Time__get_time((MethodInfo *)0x0);
                pSVar26 = SceneMgr_TypeInfo->static_fields->I;
                uVar31 = UStack_b8.fields._0_8_;
                if ((pSVar26 == (SceneMgr_o *)0x0) ||
                   (pUVar28 = (pSVar26->fields).CvsGrpLoading,
                   pUVar28 == (UnityEngine_CanvasGroup_o *)0x0)) goto code_r0x0001804a6fca;
                UnityEngine_CanvasGroup__set_alpha
                          (pUVar28,(fVar51 - (__this->fields)._startTime_5__2) -
                                   ((__this->fields)._len_5__5 - 1.0),(MethodInfo *)0x0);
              }
              (__this->fields).__1__state = 0xc;
              (__this->fields).__2__current = 0.0;
              return true;
            }
          }
        }
      }
    }
code_r0x0001804a6fca:
    UStack_b8.fields._0_8_ = uVar31;
    FUN_1802b5710();
    pcVar29 = (code *)swi(3);
    uVar33 = (*pcVar29)();
    return (bool)uVar33;
  case 0xc:
    (__this->fields).__1__state = -1;
    goto code_r0x0001804a6d33;
  }
code_r0x0001804a6fd0:
  UStack_b8.fields._0_8_ = uVar54;
  FUN_1802b5710();
  pcVar29 = (code *)swi(3);
  uVar33 = (*pcVar29)();
  return (bool)uVar33;
code_r0x0001804a5970:
  pBVar14 = (pMVar45->fields).BallbylonGuards;
  uVar54 = UStack_b8.fields._0_8_;
  if (pBVar14 == (BaseCharObj_array *)0x0) goto code_r0x0001804a6fd0;
  if (*(int *)&pBVar14->max_length <= (int)uVar34) goto code_r0x0001804a5a62;
  if (((*ppMVar44)->I == (MainMenuUI_o *)0x0) ||
     (pBVar14 = ((*ppMVar44)->I->fields).BallbylonGuards, pBVar14 == (BaseCharObj_array *)0x0))
  goto code_r0x0001804a6fd0;
  if (*(uint *)&pBVar14->max_length <= uVar34) goto code_r0x0001804a6fd6;
  pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar46 + -0x20);
  if (pBVar16 == (BaseCharObj_o *)0x0) goto code_r0x0001804a6fd0;
  BaseCharObj__SetState(pBVar16,2,false,(MethodInfo *)0x0);
  pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
  uVar54 = UStack_b8.fields._0_8_;
  if ((pMVar45 == (MainMenuUI_o *)0x0) ||
     (pBVar14 = (pMVar45->fields).BallbylonGuards, pBVar14 == (BaseCharObj_array *)0x0))
  goto code_r0x0001804a6fd0;
  if (*(uint *)&pBVar14->max_length <= uVar34) goto code_r0x0001804a6fd6;
  lVar7 = *(longlong *)((longlong)pBVar14->m_Items + lVar46 + -0x20);
  if (((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x20), lVar7 == 0)) ||
     (pSVar8 = *(SpriteAnimator_o **)(lVar7 + 0x20), pSVar8 == (SpriteAnimator_o *)0x0))
  goto code_r0x0001804a6fd0;
  SpriteAnimator__Stop(pSVar8,(MethodInfo *)0x0);
  uVar34 = uVar34 + 1;
  ppMVar44 = &MainMenuUI_TypeInfo->static_fields;
  lVar46 = lVar46 + 8;
  pMVar45 = (*ppMVar44)->I;
  uVar54 = UStack_b8.fields._0_8_;
  if (pMVar45 == (MainMenuUI_o *)0x0) goto code_r0x0001804a6fd0;
  goto code_r0x0001804a5970;
}

/* ==================== IntroCutsceneObj.<_RunIntro>d__58 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4A7010 | VA 0x1804A7010 | Ghidra 函数: IntroCutsceneObj.<_RunIntro>d__58$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void IntroCutsceneObj_<_RunIntro>d__58__System_Collections_IEnumerator_Reset
               (IntroCutsceneObj___RunIntro_d__58_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_IntroCutsceneObj_<_RunIntro>d__58_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
