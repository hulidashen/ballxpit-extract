/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Slicer2D.Slicer2DSound :: private void Start() { } | RVA 0x662F90 | VA 0x180662F90 | Ghidra 函数: Slicer2D.Slicer2DSound$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DSound__Start(Slicer2D_Slicer2DSound_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Il2CppObject *pIVar2;
  Slicer2DEventHandling_Slice2DResultEvent_o *value;
  TimerHelper_o *pTVar3;
  
  if (DAT_1834430bd == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Slicer2D>__);
    FUN_1802b54c0(&Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
    FUN_1802b54c0(&Method_Slicer2D_Slicer2DSound_SlicerEvent__);
    FUN_1802b54c0(&Slicer2D_Slicer2DSound_TypeInfo);
    DAT_1834430bd = '\x01';
  }
  pIVar2 = UnityEngine_Component__GetComponent<object>
                     ((UnityEngine_Component_o *)__this,
                      (MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Slicer2D>__);
  value = (Slicer2DEventHandling_Slice2DResultEvent_o *)
          thunk_FUN_1802f0450(Slicer2DEventHandling_Slice2DResultEvent_TypeInfo);
  FastPool_ObjPoolEvent<object>___ctor__ICF22();
  if ((pIVar2 != (Il2CppObject *)0x0) &&
     ((Slicer2DEventHandling_o *)pIVar2[4].monitor != (Slicer2DEventHandling_o *)0x0)) {
    Slicer2DEventHandling__add_sliceResultEvent
              ((Slicer2DEventHandling_o *)pIVar2[4].monitor,value,(MethodInfo *)0x0);
    if (Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer == (TimerHelper_o *)0x0) {
      pTVar3 = TimerHelper__Create((MethodInfo *)0x0);
      Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer = pTVar3;
      thunk_FUN_180331db0(Slicer2D_Slicer2DSound_TypeInfo->static_fields,pTVar3);
    }
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Slicer2D.Slicer2DSound :: private void SlicerEvent(Slice2D slice) { } | RVA 0x662DA0 | VA 0x180662DA0 | Ghidra 函数: Slicer2D.Slicer2DSound$$SlicerEvent ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Slicer2D_Slicer2DSound__SlicerEvent
               (Slicer2D_Slicer2DSound_o *__this,Slice2D_o *slice,MethodInfo *method)

{
  TimerHelper_o *pTVar1;
  UnityEngine_AudioClip_o *pUVar2;
  code *pcVar3;
  bool bVar4;
  UnityEngine_Object_o *__this_00;
  System_String_o *pSVar5;
  UnityEngine_Transform_o *__this_01;
  Slicer2DSoundManager_o *__this_02;
  UnityEngine_Transform_o *value;
  UnityEngine_Behaviour_o *__this_03;
  float fVar6;
  
  if (DAT_1834430be == '\0') {
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
    FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<DestroyTimer>__);
    FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&Slicer2D_Slicer2DSound_TypeInfo);
    FUN_1802b54c0(&StringLiteral_7794);
    FUN_1802b54c0(&StringLiteral_2582);
    DAT_1834430be = '\x01';
  }
  pTVar1 = Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer;
  if (pTVar1 == (TimerHelper_o *)0x0) {
LAB_180662f8a:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  fVar6 = TimerHelper__GetMillisecs(pTVar1,(MethodInfo *)0x0);
  if (15.0 <= fVar6) {
    pUVar2 = (__this->fields).clip;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar4 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar4) {
      pTVar1 = Slicer2D_Slicer2DSound_TypeInfo->static_fields->timer;
      if (pTVar1 != (TimerHelper_o *)0x0) {
        TimerHelper__Reset(pTVar1,(MethodInfo *)0x0);
        __this_00 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
        UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)__this_00,(MethodInfo *)0x0);
        pUVar2 = (__this->fields).clip;
        if (pUVar2 != (UnityEngine_AudioClip_o *)0x0) {
          pSVar5 = UnityEngine_Object__get_name((UnityEngine_Object_o *)pUVar2,(MethodInfo *)0x0);
          pSVar5 = System_String__Concat
                             (StringLiteral_2582,pSVar5,StringLiteral_7794,(MethodInfo *)0x0);
          if (__this_00 != (UnityEngine_Object_o *)0x0) {
            UnityEngine_Object__set_name(__this_00,pSVar5,(MethodInfo *)0x0);
            __this_01 = UnityEngine_GameObject__get_transform
                                  ((UnityEngine_GameObject_o *)__this_00,(MethodInfo *)0x0);
            __this_02 = Slicer2DSoundManager__Get((MethodInfo *)0x0);
            if ((__this_02 != (Slicer2DSoundManager_o *)0x0) &&
               (value = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
               __this_01 != (UnityEngine_Transform_o *)0x0)) {
              UnityEngine_Transform__set_parent(__this_01,value,(MethodInfo *)0x0);
              __this_03 = (UnityEngine_Behaviour_o *)
                          UnityEngine_GameObject__AddComponent<object>
                                    ((UnityEngine_GameObject_o *)__this_00,
                                     (MethodInfo_900DA0 *)
                                     Method_UnityEngine_GameObject_AddComponent<AudioSource>__);
              if (__this_03 != (UnityEngine_Behaviour_o *)0x0) {
                UnityEngine_AudioSource__set_clip__ICF2
                          ((UnityEngine_AudioSource_o *)__this_03,(__this->fields).clip,
                           (MethodInfo *)0x0);
                UnityEngine_Behaviour__set_enabled(__this_03,false,(MethodInfo *)0x0);
                UnityEngine_Behaviour__set_enabled(__this_03,true,(MethodInfo *)0x0);
                UnityEngine_GameObject__AddComponent<object>
                          ((UnityEngine_GameObject_o *)__this_00,
                           (MethodInfo_900DA0 *)
                           Method_UnityEngine_GameObject_AddComponent<DestroyTimer>__);
                return;
              }
            }
          }
        }
      }
      goto LAB_180662f8a;
    }
  }
  return;
}

/* ==================== Slicer2D.Slicer2DSound :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
