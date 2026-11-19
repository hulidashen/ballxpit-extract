/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjMoonBaby :: public override void Init(GridPieceInst inst) { } | RVA 0x4298B0 | VA 0x1804298B0 | Ghidra 函数: GridPieceObjMoonBaby$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby__Init
               (GridPieceObjMoonBaby_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  EnemyMeshController_o *pEVar1;
  UnityEngine_Animator_o *__this_00;
  UnityEngine_SpriteRenderer_o *__this_01;
  code *pcVar2;
  UnityEngine_GameObject_o *__this_02;
  System_Action_o *__this_03;
  
  if (DAT_183442031 == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    FUN_1802b54c0(&Method_GridPieceObjMoonBaby_MyUpdate__);
    FUN_1802b54c0(&StringLiteral_2268);
    DAT_183442031 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).super.super.MeshController;
  if ((pEVar1 != (EnemyMeshController_o *)0x0) &&
     (__this_00 = (pEVar1->fields).AnimController, __this_00 != (UnityEngine_Animator_o *)0x0)) {
    UnityEngine_Animator__SetBool(__this_00,StringLiteral_2268,false,(MethodInfo *)0x0);
    __this_01 = (__this->fields).BabyShadow;
    if (__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) {
      __this_02 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_01,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(__this_02,true,(MethodInfo *)0x0);
        __this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
        System_Action___ctor__ICF34
                  (__this_03,(Il2CppObject *)__this,(intptr_t)Method_GridPieceObjMoonBaby_MyUpdate__
                   ,(MethodInfo *)0x0);
        MECUtl__RunEmulateUpdate
                  (__this_03,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjMoonBaby :: public override IEnumerator<float> _AnimateEntry(float delay = 0) { } | RVA 0x429D50 | VA 0x180429D50 | Ghidra 函数: GridPieceObjMoonBaby$$_AnimateEntry ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoonBaby___AnimateEntry(GridPieceObjMoonBaby_o *__this,float delay,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442032 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoonBaby_<_AnimateEntry>d__4_TypeInfo);
    DAT_183442032 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_AnimateEntry>d__4_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoonBaby :: public override void InitShadow() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjMoonBaby :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x429700 | VA 0x180429700 | Ghidra 函数: GridPieceObjMoonBaby$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoonBaby__CanApplyStatusEffect
               (GridPieceObjMoonBaby_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_183442033 == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_183442033 = '\x01';
  }
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  ef_00 = (ef->fields).Type;
  if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
  if ((!bVar2) && ((ef->fields).Type != 10)) {
    bVar2 = SubGridPieceObj__CanApplyStatusEffect((SubGridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjMoonBaby :: public override void Reset() { } | RVA 0x429C30 | VA 0x180429C30 | Ghidra 函数: GridPieceObjMoonBaby$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby__Reset(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442034 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442034 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjMoonBaby :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjMoonBaby :: private void MyUpdate() { } | RVA 0x4299B0 | VA 0x1804299B0 | Ghidra 函数: GridPieceObjMoonBaby$$MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby__MyUpdate(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  Player_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  UnityEngine_Vector2_o UVar5;
  float fVar6;
  undefined8 uStackX_8;
  UnityEngine_Vector3_o UStack_48;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183442035 == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_183442035 = '\x01';
  }
  if (((__this->fields).super.super.Inst == (GridPieceInst_o *)0x0) ||
     ((((__this->fields).super.super.Inst)->fields).CurState == 1)) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localPosition(aUStack_38,pUVar3,(MethodInfo *)0x0);
      uStackX_8._0_4_ = (pUVar4->fields).x;
      uStackX_8._4_4_ = (pUVar4->fields).y;
      UVar5 = UnityEngine_Vector2__get_normalized
                        ((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (DAT_183441d85 == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
        DAT_183441d85 = '\x01';
      }
      fVar6 = UnityEngine_Vector2__SignedAngle
                        ((UnityEngine_Vector2_o)
                         (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,UVar5,
                         (MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        UStack_48.fields.x = 0.0;
        UStack_48.fields.y = 0.0;
        UStack_48.fields.z = fVar6;
        UnityEngine_Transform__set_localEulerAngles(pUVar3,&UStack_48,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else {
    if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(Player_TypeInfo);
    }
    __this_00 = Player_TypeInfo->static_fields->I;
    if (__this_00 != (Player_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_38,pUVar3,(MethodInfo *)0x0);
        UStack_48.fields.x = (pUVar4->fields).x;
        UStack_48.fields.y = (pUVar4->fields).y;
        UStack_48.fields.z = (pUVar4->fields).z;
        pUVar3 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          pUVar4 = UnityEngine_Transform__get_position(aUStack_38,pUVar3,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar4->fields).x;
          uVar1._4_4_ = (pUVar4->fields).y;
          uStackX_8 = CONCAT44(UStack_48.fields.y - (float)((ulonglong)uVar1 >> 0x20),
                               UStack_48.fields.x - (float)uVar1);
          UVar5 = UnityEngine_Vector2__get_normalized
                            ((UnityEngine_Vector2_o)&uStackX_8,(MethodInfo *)0x0);
          pUVar3 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
          if (DAT_183441d85 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
            DAT_183441d85 = '\x01';
          }
          fVar6 = UnityEngine_Vector2__SignedAngle
                            ((UnityEngine_Vector2_o)
                             (UnityEngine_Vector2_TypeInfo->static_fields->downVector).fields,UVar5,
                             (MethodInfo *)0x0);
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            UStack_48.fields.x = 0.0;
            UStack_48.fields.y = 0.0;
            UStack_48.fields.z = fVar6;
            UnityEngine_Transform__set_eulerAngles(pUVar3,&UStack_48,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjMoonBaby :: public override void Die(bool runDeathAnim) { } | RVA 0x4298A0 | VA 0x1804298A0 | Ghidra 函数: GridPieceObjMoonBaby$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby__Die(GridPieceObjMoonBaby_o *__this,bool runDeathAnim,MethodInfo *method)

{
  SubGridPieceObj__Die__ICF3((SubGridPieceObj_o *)__this,false,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjMoonBaby :: protected override IEnumerator<float> _QueueRemove() { } | RVA 0x429DA0 | VA 0x180429DA0 | Ghidra 函数: GridPieceObjMoonBaby$$_QueueRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoonBaby___QueueRemove(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442036 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoonBaby_<_QueueRemove>d__11_TypeInfo);
    DAT_183442036 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_QueueRemove>d__11_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjMoonBaby :: public override void CreateDeathParts() { } | RVA 0x4297A0 | VA 0x1804297A0 | Ghidra 函数: GridPieceObjMoonBaby$$CreateDeathParts ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby__CreateDeathParts(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  EnemyMeshController_o *__this_00;
  FXMgr_o *__this_01;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  PartSys_o *pPVar5;
  UnityEngine_Vector3_o UStack_38;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_183442037 == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    DAT_183442037 = '\x01';
  }
  pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this,(MethodInfo *)0x0)
  ;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    pUVar4 = UnityEngine_Transform__get_position(&UStack_38,pUVar3,(MethodInfo *)0x0);
    __this_00 = (__this->fields).super.super.MeshController;
    uVar1._0_4_ = (pUVar4->fields).x;
    uVar1._4_4_ = (pUVar4->fields).y;
    UStack_38.fields.z = (pUVar4->fields).z;
    if (__this_00 != (EnemyMeshController_o *)0x0) {
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3,(MethodInfo *)0x0);
        __this_01 = FXMgr_TypeInfo->static_fields->I;
        if (__this_01 != (FXMgr_o *)0x0) {
          UStack_38.fields._0_8_ = uVar1;
          UStack_38.fields.z = UStack_38.fields.z + (pUVar4->fields).z;
          pPVar5 = FXMgr__CreatePartSys(__this_01,0x10,&UStack_38,(MethodInfo *)0x0);
          if (pPVar5 != (PartSys_o *)0x0) {
            UNRECOVERED_JUMPTABLE = (pPVar5->klass->vtable)._13_SetScale.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x00018042988e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)
                      (pPVar5,UNRECOVERED_JUMPTABLE,(pPVar5->klass->vtable)._13_SetScale.method);
            return;
          }
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== GridPieceObjMoonBaby :: public void RunPulse() { } | RVA 0x429C90 | VA 0x180429C90 | Ghidra 函数: GridPieceObjMoonBaby$$RunPulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby__RunPulse(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Joint2D_o *__this_00;
  
  if (DAT_183442038 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442038 = '\x01';
  }
  MVar2.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pulseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar2,(MethodInfo *)0x0);
  if (DAT_183442039 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
    DAT_183442039 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject);
    MVar2 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)__this_00,
                       (MethodInfo *)0x0);
    (__this->fields)._pulseAnim.fields._id = (int32_t)MVar2.fields._id;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoonBaby :: private IEnumerator<float> _RunPulse() { } | RVA 0x429E10 | VA 0x180429E10 | Ghidra 函数: GridPieceObjMoonBaby$$_RunPulse ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjMoonBaby___RunPulse(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  code *pcVar1;
  Joint2D_o *__this_00;
  System_Collections_Generic_IEnumerator_float__o *pSVar2;
  
  if (DAT_183442039 == '\0') {
    FUN_1802b54c0(&GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
    DAT_183442039 = '\x01';
  }
  __this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObjMoonBaby_<_RunPulse>d__14_TypeInfo);
  Joint2D___ctor__ICF601(__this_00,0,(MethodInfo *)0x0);
  if (__this_00 != (Joint2D_o *)0x0) {
    (__this_00->fields).gameObject = (UnityEngine_GameObject_o *)__this;
    thunk_FUN_180331db0(&(__this_00->fields).gameObject,__this);
    return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== GridPieceObjMoonBaby :: public void .ctor() { } | RVA 0x415B10 | VA 0x180415B10 | Ghidra 函数: GridPieceObjMoonBaby$$.ctor__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby___ctor__ICF6(GridPieceObjMoonBaby_o *__this,MethodInfo *method)

{
  SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjMoonBaby.<_AnimateEntry>d__4 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjMoonBaby.<_AnimateEntry>d__4 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjMoonBaby.<_AnimateEntry>d__4 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjMoonBaby.<_AnimateEntry>d__4 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42CC80 | VA 0x18042CC80 | Ghidra 函数: GridPieceObjMoonBaby.<_AnimateEntry>d__4$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby_<_AnimateEntry>d__4__System_Collections_IEnumerator_Reset
               (GridPieceObjMoonBaby___AnimateEntry_d__4_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoonBaby_<_AnimateEntry>d__4_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoonBaby.<_AnimateEntry>d__4 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjMoonBaby.<_QueueRemove>d__11 :: private bool MoveNext() { } | RVA 0x42FA70 | VA 0x18042FA70 | Ghidra 函数: GridPieceObjMoonBaby.<_QueueRemove>d__11$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoonBaby_<_QueueRemove>d__11__MoveNext
               (GridPieceObjMoonBaby___QueueRemove_d__11_o *__this,MethodInfo *method)

{
  int iVar1;
  MEC_CoroutineHandle_o handle;
  GridPieceObjMoonBaby_o *p;
  GridSpriteObj_o *__this_00;
  UnityEngine_Quaternion_StaticFields *pUVar2;
  FXMgr_o *__this_01;
  GridMgr_o *__this_02;
  GridPieceObj_o *pGVar3;
  code *pcVar4;
  undefined uVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  UnityEngine_Vector3_o UStack_28;
  UnityEngine_Quaternion_o UStack_18;
  
  if (DAT_18344203a == '\0') {
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344203a = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  p = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (p != (GridPieceObjMoonBaby_o *)0x0) {
      handle.fields._id =
           (MEC_CoroutineHandle_Fields)(p->fields).super.super._curTiltAnim.fields._id;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
      MEC_Timing__KillCoroutines
                ((MEC_CoroutineHandle_o)(p->fields).super.super._curBounceAnim.fields._id,
                 (MethodInfo *)0x0);
      __this_00 = (p->fields).super.super.SpriteObj;
      if (__this_00 != (GridSpriteObj_o *)0x0) {
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441ca0 == '\0') {
          FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
          DAT_183441ca0 = '\x01';
        }
        pUVar2 = UnityEngine_Quaternion_TypeInfo->static_fields;
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          UStack_18.fields.x = (pUVar2->identityQuaternion).fields.x;
          UStack_18.fields.y = (pUVar2->identityQuaternion).fields.y;
          UStack_18.fields.z = (pUVar2->identityQuaternion).fields.z;
          UStack_18.fields.w = (pUVar2->identityQuaternion).fields.w;
          UnityEngine_Transform__set_localRotation(pUVar6,&UStack_18,(MethodInfo *)0x0);
          __this_01 = FXMgr_TypeInfo->static_fields->I;
          pUVar6 = UnityEngine_Component__get_transform
                             ((UnityEngine_Component_o *)p,(MethodInfo *)0x0);
          if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
            pUVar7 = UnityEngine_Transform__get_position
                               ((UnityEngine_Vector3_o *)&UStack_18,pUVar6,(MethodInfo *)0x0);
            if (__this_01 != (FXMgr_o *)0x0) {
              UStack_28.fields.x = (pUVar7->fields).x;
              UStack_28.fields.y = (pUVar7->fields).y;
              UStack_28.fields.z = (pUVar7->fields).z;
              FXMgr__CreatePartSys(__this_01,3,&UStack_28,(MethodInfo *)0x0);
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              __this_02 = GridMgr_TypeInfo->static_fields->I;
              if (__this_02 != (GridMgr_o *)0x0) {
                GridMgr__RemovePiece(__this_02,(GridPieceObj_o *)p,false,(MethodInfo *)0x0);
                pGVar3 = (p->fields).super.Owner;
                if (pGVar3 != (GridPieceObj_o *)0x0) {
                  (*(pGVar3->klass->vtable)._17_OnChildDied.methodPtr)
                            (pGVar3,p,(pGVar3->klass->vtable)._17_OnChildDied.method);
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
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return (bool)uVar5;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjMoonBaby.<_QueueRemove>d__11 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x42FC70 | VA 0x18042FC70 | Ghidra 函数: GridPieceObjMoonBaby.<_QueueRemove>d__11$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby_<_QueueRemove>d__11__System_Collections_IEnumerator_Reset
               (GridPieceObjMoonBaby___QueueRemove_d__11_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoonBaby_<_QueueRemove>d__11_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjMoonBaby.<_RunPulse>d__14 :: private bool MoveNext() { } | RVA 0x448120 | VA 0x180448120 | Ghidra 函数: GridPieceObjMoonBaby.<_RunPulse>d__14$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoonBaby_<_RunPulse>d__14__MoveNext
               (GridPieceObjMoonBaby___RunPulse_d__14_o *__this,MethodInfo *method)

{
  float fVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  GridPieceObjMoonBaby_o *__this_00;
  TimeMgr_o *pTVar5;
  UnityEngine_Vector3_StaticFields *pUVar6;
  AnimCurveMgr_o *pAVar7;
  UnityEngine_AnimationCurve_o *__this_01;
  code *pcVar8;
  undefined uVar9;
  UnityEngine_Transform_o *pUVar10;
  float fVar11;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_18344203b == '\0') {
    FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_18344203b = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pTVar5 = TimeMgr_TypeInfo->static_fields->I;
    if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_18044838d;
    (__this->fields)._startTime_5__2 = (pTVar5->fields)._gameTime;
  }
  else {
    if (iVar3 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pTVar5 = TimeMgr_TypeInfo->static_fields->I;
  if (pTVar5 != (TimeMgr_o *)0x0) {
    if ((pTVar5->fields)._gameTime - (__this->fields)._startTime_5__2 < 0.25) {
      fVar11 = (pTVar5->fields)._gameTime;
      fVar1 = (__this->fields)._startTime_5__2;
      if (__this_00 != (GridPieceObjMoonBaby_o *)0x0) {
        pUVar10 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
        if (DAT_183441c9d == '\0') {
          FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
          DAT_183441c9d = '\x01';
        }
        pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
        pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
        if ((pAVar7 != (AnimCurveMgr_o *)0x0) &&
           (__this_01 = (pAVar7->fields).CrvPulse, __this_01 != (UnityEngine_AnimationCurve_o *)0x0)
           ) {
          uVar2._0_4_ = (pUVar6->oneVector).fields.x;
          uVar2._4_4_ = (pUVar6->oneVector).fields.y;
          fVar4 = (pUVar6->oneVector).fields.z;
          fVar11 = UnityEngine_AnimationCurve__Evaluate
                             (__this_01,(fVar11 - fVar1) * 4.0,(MethodInfo *)0x0);
          fVar11 = (fVar11 * 0.2 + 1.0) * 1.25;
          aUStack_38[0].fields.z = fVar11 * fVar4;
          aUStack_38[0].fields._0_8_ = uVar2;
          if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
            aUStack_38[0].fields.y = fVar11 * SUB84(uVar2,4);
            aUStack_38[0].fields.x = fVar11 * (float)uVar2;
            UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
            (__this->fields).__1__state = 1;
            (__this->fields).__2__current = 0.0;
            return true;
          }
        }
      }
    }
    else if (__this_00 != (GridPieceObjMoonBaby_o *)0x0) {
      pUVar10 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (DAT_183441c9d == '\0') {
        FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
        DAT_183441c9d = '\x01';
      }
      pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
      aUStack_38[0].fields.x = (pUVar6->oneVector).fields.x;
      aUStack_38[0].fields.y = (pUVar6->oneVector).fields.y;
      fVar11 = (float)aUStack_38[0].fields._0_8_;
      aUStack_38[0].fields.z = (pUVar6->oneVector).fields.z * 1.25;
      if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
        aUStack_38[0].fields.y = SUB84(aUStack_38[0].fields._0_8_,4) * 1.25;
        aUStack_38[0].fields.x = fVar11 * 1.25;
        UnityEngine_Transform__set_localScale(pUVar10,aUStack_38,(MethodInfo *)0x0);
        return false;
      }
    }
  }
LAB_18044838d:
  FUN_1802b5710();
  pcVar8 = (code *)swi(3);
  uVar9 = (*pcVar8)();
  return (bool)uVar9;
}

/* ==================== GridPieceObjMoonBaby.<_RunPulse>d__14 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4483A0 | VA 0x1804483A0 | Ghidra 函数: GridPieceObjMoonBaby.<_RunPulse>d__14$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjMoonBaby_<_RunPulse>d__14__System_Collections_IEnumerator_Reset
               (GridPieceObjMoonBaby___RunPulse_d__14_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjMoonBaby_<_RunPulse>d__14_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
