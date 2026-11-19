/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjPyraTankStack :: public override void InitEditor() { } | RVA 0x4385D0 | VA 0x1804385D0 | Ghidra 函数: GridPieceObjPyraTankStack$$InitEditor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__InitEditor__ICF2
               (GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Vector3_o *pUVar2;
  UnityEngine_Vector3_o UStack_18;
  
  GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  __this_00 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    pUVar2 = UnityEngine_Transform__get_localPosition(&UStack_18,__this_00,(MethodInfo *)0x0);
    (__this->fields).DefaultZPos = (pUVar2->fields).z;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack :: public override void Init(GridPieceInst inst) { } | RVA 0x438620 | VA 0x180438620 | Ghidra 函数: GridPieceObjPyraTankStack$$Init ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__Init
               (GridPieceObjPyraTankStack_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  EnemyMeshController_o *pEVar3;
  code *pcVar4;
  MEC_CoroutineHandle_o MVar5;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  bool bVar6;
  float fVar7;
  
  if (DAT_183442079 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442079 = '\x01';
  }
  if ((__this->fields).StackIdx == 3) {
    pEVar3 = (__this->fields).super.super.MeshController;
    if (pEVar3 == (EnemyMeshController_o *)0x0) {
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
    (pEVar3->fields)._disableMatBlock = true;
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_1834420c3 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_1834420c3 = '\x01';
  }
  fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.y;
  fVar7 = 7.0 - (float)(__this->fields).StackIdx * 1.5;
  bVar6 = DAT_18344207a == '\0';
  fVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).fields.x;
  (__this->fields)._isSpinningPaused = false;
  (__this->fields).super.super._size.fields.x = fVar7 * fVar2;
  (__this->fields).super.super._size.fields.y = fVar7 * fVar1;
  if (bVar6) {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
    DAT_18344207a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  gameObject = UnityEngine_Component__get_gameObject
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  coroutine = MECExtensionMethods__CancelWith
                        ((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject,
                         (MethodInfo *)0x0);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MVar5 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar5.fields._id;
  return;
}

/* ==================== GridPieceObjPyraTankStack :: public override void InitShadow() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjPyraTankStack :: public void SetRot(float rot) { } | RVA 0x438C00 | VA 0x180438C00 | Ghidra 函数: GridPieceObjPyraTankStack$$SetRot ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__SetRot
               (GridPieceObjPyraTankStack_o *__this,float rot,MethodInfo *method)

{
  UnityEngine_Transform_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_o aUStack_18 [2];
  
  (__this->fields)._curRot = rot;
  __this_00 = (__this->fields).XfmToRotate;
  if (__this_00 != (UnityEngine_Transform_o *)0x0) {
    aUStack_18[0].fields.x = 0.0;
    aUStack_18[0].fields.y = 0.0;
    aUStack_18[0].fields.z = rot;
    UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack :: private IEnumerator<float> _MyUpdate() { } | RVA 0x438D60 | VA 0x180438D60 | Ghidra 函数: GridPieceObjPyraTankStack$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack___MyUpdate(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344207a == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
    DAT_18344207a = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_MyUpdate>d__15_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTankStack :: protected override IEnumerator<float> _RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity, float len) { } | RVA 0x438F10 | VA 0x180438F10 | Ghidra 函数: GridPieceObjPyraTankStack$$_RunHitTilt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack___RunHitTilt
          (GridPieceObjPyraTankStack_o *__this,UnityEngine_Vector2_o hitNormal,
          UnityEngine_Vector3_o *hitOffset,float intensity,float len,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344207b == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_RunHitTilt>d__16_TypeInfo);
    DAT_18344207b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_RunHitTilt>d__16_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTankStack :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x438400 | VA 0x180438400 | Ghidra 函数: GridPieceObjPyraTankStack$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack__CanApplyStatusEffect
               (GridPieceObjPyraTankStack_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  int32_t ef_00;
  code *pcVar1;
  bool bVar2;
  
  if (DAT_18344207c == '\0') {
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344207c = '\x01';
  }
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if ((ef->fields).Type != 7) {
    ef_00 = (ef->fields).Type;
    if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar2 = StatUtl__IsFreezeEffect(ef_00,(MethodInfo *)0x0);
    if (!bVar2) {
      bVar2 = SubGridPieceObj__CanApplyStatusEffect
                        ((SubGridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  return false;
}

/* ==================== GridPieceObjPyraTankStack :: public override bool CanBeDamaged() { } | RVA 0x4384A0 | VA 0x1804384A0 | Ghidra 函数: GridPieceObjPyraTankStack$$CanBeDamaged__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack__CanBeDamaged__ICF2
               (GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour_o *__this_00;
  code *pcVar1;
  bool bVar2;
  
  __this_00 = (UnityEngine_Behaviour_o *)(__this->fields).super.super.Col;
  if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
    bVar2 = UnityEngine_Behaviour__get_enabled(__this_00,(MethodInfo *)0x0);
    return bVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  bVar2 = (bool)(*pcVar1)();
  return bVar2;
}

/* ==================== GridPieceObjPyraTankStack :: public override bool ShouldDestroyPieceOnTouch() { } | RVA 0x3932C0 | VA 0x1803932C0 | Ghidra 函数: GridUtl$$IsPlayerPickup__ICF347 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridUtl__IsPlayerPickup__ICF347(int32_t t,MethodInfo *method)

{
  return true;
}

/* ==================== GridPieceObjPyraTankStack :: public override void RefreshMat() { } | RVA 0x438A40 | VA 0x180438A40 | Ghidra 函数: GridPieceObjPyraTankStack$$RefreshMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__RefreshMat(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  int32_t p;
  EnemyMeshController_o *pEVar1;
  UnityEngine_Renderer_o *pUVar2;
  MatMgr_o *__this_00;
  GridPieceInst_o *pGVar3;
  UnityEngine_Material_o *__this_01;
  code *pcVar4;
  bool bVar5;
  UnityEngine_Material_array *value;
  float value_00;
  
  if (DAT_18344207d == '\0') {
    FUN_1802b54c0(&MatMgr_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14263);
    DAT_18344207d = '\x01';
  }
  if ((__this->fields).StackIdx != 3) {
    GridPieceObj__RefreshMat((GridPieceObj_o *)__this,(MethodInfo *)0x0);
    return;
  }
  pEVar1 = (__this->fields).super.super.MeshController;
  if ((pEVar1 != (EnemyMeshController_o *)0x0) &&
     (pUVar2 = (UnityEngine_Renderer_o *)(pEVar1->fields).RendChar,
     pUVar2 != (UnityEngine_Renderer_o *)0x0)) {
    value = UnityEngine_Renderer__get_materials__ICF2(pUVar2,(MethodInfo *)0x0);
    __this_00 = MatMgr_TypeInfo->static_fields->I;
    if (value != (UnityEngine_Material_array *)0x0) {
      if (*(int *)&value->max_length == 0) {
LAB_180438bde:
        FUN_1802b5700();
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      pGVar3 = (__this->fields).super.super.Inst;
      if ((pGVar3 != (GridPieceInst_o *)0x0) && (__this_00 != (MatMgr_o *)0x0)) {
        MatMgr__ApplyStatusEffectProps
                  (__this_00,value->m_Items[0],(pGVar3->fields).StatusEffectHash,(MethodInfo *)0x0);
        p = (__this->fields).super.super.Type;
        if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
          il2cpp_runtime_class_init();
        }
        bVar5 = StatUtl__IsBoss(p,(MethodInfo *)0x0);
        if ((bVar5) && ((__this->fields).super.super.Type != 0x2d)) {
          pEVar1 = (__this->fields).super.super.MeshController;
          if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar5 = UnityEngine_Object__op_Inequality
                            ((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0,
                             (MethodInfo *)0x0);
          if ((bVar5) && ((__this->fields).super.super.Inst != (GridPieceInst_o *)0x0)) {
            if (*(int *)&value->max_length == 0) goto LAB_180438bde;
            __this_01 = value->m_Items[0];
            value_00 = GridPieceObj__GetMeshCrackPct((GridPieceObj_o *)__this,(MethodInfo *)0x0);
            if (__this_01 == (UnityEngine_Material_o *)0x0) goto LAB_180438bd8;
            UnityEngine_Material__SetFloat(__this_01,StringLiteral_14263,value_00,(MethodInfo *)0x0)
            ;
          }
        }
        pEVar1 = (__this->fields).super.super.MeshController;
        if ((pEVar1 != (EnemyMeshController_o *)0x0) &&
           (pUVar2 = (UnityEngine_Renderer_o *)(pEVar1->fields).RendChar,
           pUVar2 != (UnityEngine_Renderer_o *)0x0)) {
          UnityEngine_Renderer__set_materials__ICF2(pUVar2,value,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
LAB_180438bd8:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== GridPieceObjPyraTankStack :: protected override IEnumerator<float> _HitFlash(DamageType dmgType) { } | RVA 0x438CE0 | VA 0x180438CE0 | Ghidra 函数: GridPieceObjPyraTankStack$$_HitFlash ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack___HitFlash
          (GridPieceObjPyraTankStack_o *__this,int32_t dmgType,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344207e == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_HitFlash>d__21_TypeInfo);
    DAT_18344207e = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_HitFlash>d__21_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(int32_t *)&msg[2].klass = dmgType;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTankStack :: protected override IEnumerator<float> _RunDeath() { } | RVA 0x438EA0 | VA 0x180438EA0 | Ghidra 函数: GridPieceObjPyraTankStack$$_RunDeath ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack___RunDeath(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344207f == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_RunDeath>d__22_TypeInfo);
    DAT_18344207f = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_RunDeath>d__22_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTankStack :: protected override IEnumerator<float> _QueueRemove() { } | RVA 0x438E50 | VA 0x180438E50 | Ghidra 函数: GridPieceObjPyraTankStack$$_QueueRemove ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack___QueueRemove(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442080 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_QueueRemove>d__23_TypeInfo);
    DAT_183442080 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_QueueRemove>d__23_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTankStack :: public bool IsActive() { } | RVA 0x438790 | VA 0x180438790 | Ghidra 函数: GridPieceObjPyraTankStack$$IsActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack__IsActive(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  EnemyMeshController_o *__this_00;
  code *pcVar1;
  bool bVar2;
  undefined uVar3;
  UnityEngine_GameObject_o *__this_01;
  
  __this_00 = (__this->fields).super.super.MeshController;
  if (__this_00 != (EnemyMeshController_o *)0x0) {
    __this_01 = UnityEngine_Component__get_gameObject
                          ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
      bVar2 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
      return bVar2;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return (bool)uVar3;
}

/* ==================== GridPieceObjPyraTankStack :: public override bool IsBottomOfStack() { } | RVA 0x4387C0 | VA 0x1804387C0 | Ghidra 函数: GridPieceObjPyraTankStack$$IsBottomOfStack ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack__IsBottomOfStack
               (GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjPyraTank_o *pGVar2;
  GridPieceObjPyraTankStack_array *pGVar3;
  EnemyMeshController_o *__this_00;
  code *pcVar4;
  bool bVar5;
  undefined uVar6;
  UnityEngine_GameObject_o *__this_01;
  
  if (DAT_183442081 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
    DAT_183442081 = '\x01';
  }
  if ((__this->fields).StackIdx == 0) {
    return true;
  }
  pGVar2 = GridPieceObjPyraTank_TypeInfo->static_fields->I;
  if ((pGVar2 != (GridPieceObjPyraTank_o *)0x0) &&
     (pGVar3 = (pGVar2->fields).Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0)) {
    iVar1 = (__this->fields).StackIdx;
    if (*(uint *)&pGVar3->max_length <= iVar1 - 1U) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      uVar6 = (*pcVar4)();
      return (bool)uVar6;
    }
    if ((pGVar3->m_Items[(longlong)iVar1 + -1] != (GridPieceObjPyraTankStack_o *)0x0) &&
       (__this_00 = (pGVar3->m_Items[(longlong)iVar1 + -1]->fields).super.super.MeshController,
       __this_00 != (EnemyMeshController_o *)0x0)) {
      __this_01 = UnityEngine_Component__get_gameObject
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
        bVar5 = UnityEngine_GameObject__get_activeSelf(__this_01,(MethodInfo *)0x0);
        return !bVar5;
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar6 = (*pcVar4)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjPyraTankStack :: public override bool IsTopOfStack() { } | RVA 0x438870 | VA 0x180438870 | Ghidra 函数: GridPieceObjPyraTankStack$$IsTopOfStack ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack__IsTopOfStack(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  GridPieceObjPyraTank_o *pGVar1;
  GridPieceObjPyraTankStack_array *pGVar2;
  code *pcVar3;
  undefined uVar4;
  
  if (DAT_183442082 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
    DAT_183442082 = '\x01';
  }
  pGVar1 = GridPieceObjPyraTank_TypeInfo->static_fields->I;
  if ((pGVar1 != (GridPieceObjPyraTank_o *)0x0) &&
     (pGVar2 = (pGVar1->fields).Stack, pGVar2 != (GridPieceObjPyraTankStack_array *)0x0)) {
    return (__this->fields).StackIdx == *(int *)&pGVar2->max_length + -1;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return (bool)uVar4;
}

/* ==================== GridPieceObjPyraTankStack :: public void SetDir(float dir) { } | RVA 0x438BF0 | VA 0x180438BF0 | Ghidra 函数: GridPieceObjPyraTankStack$$SetDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__SetDir
               (GridPieceObjPyraTankStack_o *__this,float dir,MethodInfo *method)

{
  (__this->fields)._rotDir = dir;
  return;
}

/* ==================== GridPieceObjPyraTankStack :: public Vector3 GetProjectileAimDir(int idx) { } | RVA 0x4384D0 | VA 0x1804384D0 | Ghidra 函数: GridPieceObjPyraTankStack$$GetProjectileAimDir ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
GridPieceObjPyraTankStack__GetProjectileAimDir
          (UnityEngine_Vector3_o *__return_storage_ptr__,GridPieceObjPyraTankStack_o *__this,
          int32_t idx,MethodInfo *method)

{
  undefined8 uVar1;
  float fVar2;
  UnityEngine_Transform_array *pUVar3;
  code *pcVar4;
  undefined4 uVar5;
  UnityEngine_Transform_o *pUVar6;
  UnityEngine_Vector3_o *pUVar7;
  undefined8 *puVar8;
  float fStack_38;
  float fStack_34;
  float fStack_28;
  float fStack_24;
  undefined4 uStack_20;
  UnityEngine_Vector3_o UStack_18;
  
  pUVar3 = (__this->fields).ProjectilePoints;
  if (pUVar3 != (UnityEngine_Transform_array *)0x0) {
    if (*(uint *)&pUVar3->max_length <= (uint)idx) {
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
      return pUVar7;
    }
    if (pUVar3->m_Items[idx] != (UnityEngine_Transform_o *)0x0) {
      pUVar6 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)pUVar3->m_Items[idx],(MethodInfo *)0x0);
      if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
        pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6,(MethodInfo *)0x0);
        uVar1._0_4_ = (pUVar7->fields).x;
        uVar1._4_4_ = (pUVar7->fields).y;
        pUVar6 = UnityEngine_Component__get_transform
                           ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
        if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
          pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6,(MethodInfo *)0x0);
          UStack_18.fields.x = (pUVar7->fields).x;
          UStack_18.fields.y = (pUVar7->fields).y;
          UStack_18.fields.z = (pUVar7->fields).z;
          fStack_38 = (float)uVar1;
          fStack_34 = (float)((ulonglong)uVar1 >> 0x20);
          fStack_28 = fStack_38 - (float)UStack_18.fields._0_8_;
          fStack_24 = fStack_34 - SUB84(UStack_18.fields._0_8_,4);
          uStack_20 = 0;
          puVar8 = (undefined8 *)FUN_18037c1b0(&UStack_18,&fStack_28,0);
          uVar5 = *(undefined4 *)((longlong)puVar8 + 4);
          fVar2 = *(float *)(puVar8 + 1);
          (__return_storage_ptr__->fields).x = (float)*(undefined4 *)puVar8;
          (__return_storage_ptr__->fields).y = (float)uVar5;
          (__return_storage_ptr__->fields).z = fVar2;
          return __return_storage_ptr__;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pUVar7 = (UnityEngine_Vector3_o *)(*pcVar4)();
  return pUVar7;
}

/* ==================== GridPieceObjPyraTankStack :: public void SetSpinningPaused(bool isPaused) { } | RVA 0x438C50 | VA 0x180438C50 | Ghidra 函数: GridPieceObjPyraTankStack$$SetSpinningPaused ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__SetSpinningPaused
               (GridPieceObjPyraTankStack_o *__this,bool isPaused,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442083 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442083 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pauseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  (__this->fields)._isSpinningPaused = isPaused;
  return;
}

/* ==================== GridPieceObjPyraTankStack :: public void PauseSpinning(float secs) { } | RVA 0x4388E0 | VA 0x1804388E0 | Ghidra 函数: GridPieceObjPyraTankStack$$PauseSpinning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__PauseSpinning
               (GridPieceObjPyraTankStack_o *__this,float secs,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183442084 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442084 = '\x01';
  }
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._pauseAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if (DAT_183442085 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
    DAT_183442085 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  *(float *)&msg[2].klass = secs;
  MVar1 = MEC_Timing__RunCoroutine
                    ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
  (__this->fields)._pauseAnim.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjPyraTankStack :: private IEnumerator<float> _PauseSpinning(float secs) { } | RVA 0x438DD0 | VA 0x180438DD0 | Ghidra 函数: GridPieceObjPyraTankStack$$_PauseSpinning ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack___PauseSpinning
          (GridPieceObjPyraTankStack_o *__this,float secs,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442085 == '\0') {
    FUN_1802b54c0(&GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
    DAT_183442085 = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  *(float *)&msg[2].klass = secs;
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjPyraTankStack :: public override void PlayHitSFX(Vector3 hitPos) { } | RVA 0x4389B0 | VA 0x1804389B0 | Ghidra 函数: GridPieceObjPyraTankStack$$PlayHitSFX ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack__PlayHitSFX
               (GridPieceObjPyraTankStack_o *__this,UnityEngine_Vector3_o *hitPos,MethodInfo *method
               )

{
  AudioMgr_o *__this_00;
  code *pcVar1;
  UnityEngine_Vector3_o UStack_18;
  
  if (DAT_183442086 == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9465);
    DAT_183442086 = '\x01';
  }
  if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(AudioMgr_TypeInfo);
  }
  __this_00 = AudioMgr_TypeInfo->static_fields->I;
  if (__this_00 != (AudioMgr_o *)0x0) {
    UStack_18.fields.x = (hitPos->fields).x;
    UStack_18.fields.y = (hitPos->fields).y;
    UStack_18.fields.z = (hitPos->fields).z;
    AudioMgr__PlayEvent(__this_00,StringLiteral_9465,&UStack_18,(MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack :: public void .ctor() { } | RVA 0x438F60 | VA 0x180438F60 | Ghidra 函数: GridPieceObjPyraTankStack$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack___ctor(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  (__this->fields).RotSpeed = 45.0;
  (__this->fields)._rotDir = 1.0;
  SubGridPieceObj___ctor__ICF5((SubGridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjPyraTankStack :: private IEnumerator<float> <>n__0(DamageType dmgType) { } | RVA 0x438CC0 | VA 0x180438CC0 | Ghidra 函数: GridPieceObjPyraTankStack$$<>n__0 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack__<>n__0
          (GridPieceObjPyraTankStack_o *__this,int32_t dmgType,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___HitFlash((GridPieceObj_o *)__this,dmgType,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceObjPyraTankStack :: private IEnumerator<float> <>n__1() { } | RVA 0x438CD0 | VA 0x180438CD0 | Ghidra 函数: GridPieceObjPyraTankStack$$<>n__1__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjPyraTankStack__<>n__1__ICF2(GridPieceObjPyraTankStack_o *__this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_float__o *pSVar1;
  
  pSVar1 = GridPieceObj___RunDeath((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return pSVar1;
}

/* ==================== GridPieceObjPyraTankStack.<_HitFlash>d__21 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjPyraTankStack.<_HitFlash>d__21 :: private bool MoveNext() { } | RVA 0x43E810 | VA 0x18043E810 | Ghidra 函数: GridPieceObjPyraTankStack.<_HitFlash>d__21$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack_<_HitFlash>d__21__MoveNext
               (GridPieceObjPyraTankStack___HitFlash_d__21_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjPyraTankStack_o *__this_00;
  UnityEngine_Material_o *pUVar2;
  EnemyMeshController_o *pEVar3;
  UnityEngine_Renderer_o *pUVar4;
  ColorMgr_o *__this_01;
  TimeMgr_o *__this_02;
  code *pcVar5;
  undefined uVar6;
  System_Collections_Generic_IEnumerator_float__o *pSVar7;
  UnityEngine_Material_array *pUVar8;
  UnityEngine_Color_o *pUVar9;
  uint uVar10;
  longlong lVar11;
  float fVar12;
  UnityEngine_Color_o UStack_58;
  UnityEngine_Color_o aUStack_48 [3];
  
  if (DAT_183442087 == '\0') {
    FUN_1802b54c0(&ColorMgr_TypeInfo);
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14809);
    FUN_1802b54c0(&StringLiteral_14263);
    FUN_1802b54c0(&StringLiteral_14802);
    DAT_183442087 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (__this_00 != (GridPieceObjPyraTankStack_o *)0x0) {
      if ((__this_00->fields).StackIdx != 3) {
        pSVar7 = GridPieceObj___HitFlash
                           ((GridPieceObj_o *)__this_00,(__this->fields).dmgType,(MethodInfo *)0x0);
        fVar12 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar12;
        (__this->fields).__1__state = 2;
        return true;
      }
      pEVar3 = (__this_00->fields).super.super.MeshController;
      (__this_00->fields).super.super._isHitFlashing = true;
      if ((pEVar3 != (EnemyMeshController_o *)0x0) &&
         (pUVar4 = (UnityEngine_Renderer_o *)(pEVar3->fields).RendChar,
         pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
        pUVar8 = UnityEngine_Renderer__get_materials__ICF2(pUVar4,(MethodInfo *)0x0);
        (__this->fields)._mArr_5__2 = pUVar8;
        thunk_FUN_180331db0(&(__this->fields)._mArr_5__2,pUVar8);
        pUVar8 = (__this->fields)._mArr_5__2;
        uVar10 = 0;
        if (pUVar8 != (UnityEngine_Material_array *)0x0) {
          lVar11 = 0x20;
          do {
            if (*(int *)&pUVar8->max_length <= (int)uVar10) {
              pEVar3 = (__this_00->fields).super.super.MeshController;
              if ((pEVar3 != (EnemyMeshController_o *)0x0) &&
                 (pUVar4 = (UnityEngine_Renderer_o *)(pEVar3->fields).RendChar,
                 pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
                UnityEngine_Renderer__set_materials__ICF2
                          (pUVar4,(__this->fields)._mArr_5__2,(MethodInfo *)0x0);
                __this_02 = TimeMgr_TypeInfo->static_fields->I;
                if (__this_02 != (TimeMgr_o *)0x0) {
                  pSVar7 = TimeMgr___WaitForGameSeconds(__this_02,0.075,(MethodInfo *)0x0);
                  fVar12 = MECUtl__WaitUntilDone(pSVar7,0,(MethodInfo *)0x0);
                  (__this->fields).__2__current = fVar12;
                  (__this->fields).__1__state = 1;
                  return true;
                }
              }
              break;
            }
            pUVar8 = (__this->fields)._mArr_5__2;
            if (pUVar8 == (UnityEngine_Material_array *)0x0) break;
            if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_18043ec13;
            pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
            if (pUVar2 == (UnityEngine_Material_o *)0x0) break;
            UnityEngine_Material__SetFloat(pUVar2,StringLiteral_14802,1.0,(MethodInfo *)0x0);
            pUVar8 = (__this->fields)._mArr_5__2;
            if (pUVar8 == (UnityEngine_Material_array *)0x0) break;
            if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_18043ec13;
            pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
            __this_01 = ColorMgr_TypeInfo->static_fields->I;
            if (__this_01 == (ColorMgr_o *)0x0) break;
            pUVar9 = ColorMgr__GetColor(aUStack_48,__this_01,(__this->fields).dmgType,
                                        (MethodInfo *)0x0);
            if (pUVar2 == (UnityEngine_Material_o *)0x0) break;
            UStack_58.fields.r = (pUVar9->fields).r * 1.5;
            UStack_58.fields.g = (pUVar9->fields).g * 1.5;
            UStack_58.fields.b = (pUVar9->fields).b * 1.5;
            UStack_58.fields.a = (pUVar9->fields).a * 1.5;
            UnityEngine_Material__SetColor(pUVar2,StringLiteral_14809,&UStack_58,(MethodInfo *)0x0);
            pUVar8 = (__this->fields)._mArr_5__2;
            uVar10 = uVar10 + 1;
            lVar11 = lVar11 + 8;
          } while (pUVar8 != (UnityEngine_Material_array *)0x0);
        }
      }
    }
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        (__this->fields).__1__state = -1;
      }
      return false;
    }
    pUVar8 = (__this->fields)._mArr_5__2;
    uVar10 = 0;
    (__this->fields).__1__state = -1;
    if (pUVar8 != (UnityEngine_Material_array *)0x0) {
      lVar11 = 0x20;
      while ((int)uVar10 < *(int *)&pUVar8->max_length) {
        pUVar8 = (__this->fields)._mArr_5__2;
        if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18043ec0d;
        if (*(uint *)&pUVar8->max_length <= uVar10) {
LAB_18043ec13:
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          uVar6 = (*pcVar5)();
          return (bool)uVar6;
        }
        pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
        if (pUVar2 == (UnityEngine_Material_o *)0x0) goto LAB_18043ec0d;
        UnityEngine_Material__SetFloat(pUVar2,StringLiteral_14802,0.0,(MethodInfo *)0x0);
        pUVar8 = (__this->fields)._mArr_5__2;
        if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18043ec0d;
        if (*(uint *)&pUVar8->max_length <= uVar10) goto LAB_18043ec13;
        pUVar2 = *(UnityEngine_Material_o **)((longlong)pUVar8->m_Items + lVar11 + -0x20);
        if ((__this_00 == (GridPieceObjPyraTankStack_o *)0x0) ||
           (fVar12 = GridPieceObj__GetMeshCrackPct((GridPieceObj_o *)__this_00,(MethodInfo *)0x0),
           pUVar2 == (UnityEngine_Material_o *)0x0)) goto LAB_18043ec0d;
        UnityEngine_Material__SetFloat(pUVar2,StringLiteral_14263,fVar12,(MethodInfo *)0x0);
        pUVar8 = (__this->fields)._mArr_5__2;
        uVar10 = uVar10 + 1;
        lVar11 = lVar11 + 8;
        if (pUVar8 == (UnityEngine_Material_array *)0x0) goto LAB_18043ec0d;
      }
      if (((__this_00 != (GridPieceObjPyraTankStack_o *)0x0) &&
          (pEVar3 = (__this_00->fields).super.super.MeshController,
          pEVar3 != (EnemyMeshController_o *)0x0)) &&
         (pUVar4 = (UnityEngine_Renderer_o *)(pEVar3->fields).RendChar,
         pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
        UnityEngine_Renderer__set_materials__ICF2
                  (pUVar4,(__this->fields)._mArr_5__2,(MethodInfo *)0x0);
        (__this_00->fields).super.super._isHitFlashing = false;
        (__this->fields)._mArr_5__2 = (UnityEngine_Material_array *)0x0;
        thunk_FUN_180331db0(&(__this->fields)._mArr_5__2,0);
        return false;
      }
    }
  }
LAB_18043ec0d:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar6 = (*pcVar5)();
  return (bool)uVar6;
}

/* ==================== GridPieceObjPyraTankStack.<_HitFlash>d__21 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjPyraTankStack.<_HitFlash>d__21 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43EC20 | VA 0x18043EC20 | Ghidra 函数: GridPieceObjPyraTankStack.<_HitFlash>d__21$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack_<_HitFlash>d__21__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTankStack___HitFlash_d__21_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTankStack_<_HitFlash>d__21_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack.<_HitFlash>d__21 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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

/* ==================== GridPieceObjPyraTankStack.<_MyUpdate>d__15 :: private bool MoveNext() { } | RVA 0x43EEF0 | VA 0x18043EEF0 | Ghidra 函数: GridPieceObjPyraTankStack.<_MyUpdate>d__15$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack_<_MyUpdate>d__15__MoveNext
               (GridPieceObjPyraTankStack___MyUpdate_d__15_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjPyraTankStack_o *__this_00;
  GridPieceInst_o *pGVar2;
  GameMgr_o *pGVar3;
  code *pcVar4;
  undefined uVar5;
  int32_t iVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dStackX_8;
  
  if (DAT_183442088 == '\0') {
    FUN_1802b54c0(&GameMgr_TypeInfo);
    FUN_1802b54c0(&Mathk_TypeInfo);
    DAT_183442088 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (__this->fields).__1__state = -1;
    if ((__this_00 == (GridPieceObjPyraTankStack_o *)0x0) ||
       (pGVar2 = (__this_00->fields).super.super.Inst, pGVar2 == (GridPieceInst_o *)0x0)) {
LAB_18043f1d4:
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      uVar5 = (*pcVar4)();
      return (bool)uVar5;
    }
    if ((pGVar2->fields).CurState != 1) {
      if ((__this_00->fields)._isSpinningPaused == false) {
        if ((__this_00->fields).RotSpeed == 0.0) {
          (__this_00->fields).StopAt90 = false;
        }
        else {
          fVar7 = (__this_00->fields)._curRot;
          if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          fVar7 = Mathk__ModX(fVar7 - 45.0,360.0,(MethodInfo *)0x0);
          pGVar3 = GameMgr_TypeInfo->static_fields->I;
          if (pGVar3 == (GameMgr_o *)0x0) goto LAB_18043f1d4;
          fVar8 = Mathk__ModX((__this_00->fields).RotSpeed * (pGVar3->fields)._battleDeltaTime *
                              (__this_00->fields)._rotDir + (__this_00->fields)._curRot,360.0,
                              (MethodInfo *)0x0);
          (__this_00->fields)._curRot = fVar8;
          if ((__this_00->fields).StopAt90 != false) {
            if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init();
            }
            fVar8 = Mathk__ModX(fVar8 - 45.0,360.0,(MethodInfo *)0x0);
            if ((int)(fVar8 / 90.0) != (int)(fVar7 / 90.0)) {
              fVar7 = (__this_00->fields)._curRot;
              if (DAT_183441c9f == '\0') {
                FUN_1802b54c0(&System_Math_TypeInfo);
                DAT_183441c9f = '\x01';
              }
              if (*(int *)&(System_Math_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              if ((fVar7 - 45.0) / 90.0 < 0.0) {
                dVar9 = (double)FUN_18034a220();
                if (dVar9 == -0.5) {
                  if (((longlong)dStackX_8 & 1U) != 0) {
                    dStackX_8 = dStackX_8 - 1.0;
                  }
                }
                else {
                  dStackX_8 = (double)FUN_18034a5b0();
                }
              }
              else {
                dVar9 = (double)FUN_18034a220();
                if (dVar9 == 0.5) {
                  if (((longlong)dStackX_8 & 1U) != 0) {
                    dStackX_8 = dStackX_8 + 1.0;
                  }
                }
                else {
                  dStackX_8 = (double)FUN_18034a680();
                }
              }
              if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              iVar6 = Mathk__ModX((int)dStackX_8 * 0x5a + 0x2d,0x168,(MethodInfo *)0x0);
              (__this_00->fields).RotSpeed = 0.0;
              (__this_00->fields).StopAt90 = false;
              (__this_00->fields)._curRot = (float)iVar6;
            }
          }
          GridPieceObjPyraTankStack__SetRot(__this_00,(__this_00->fields)._curRot,(MethodInfo *)0x0)
          ;
        }
      }
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
  }
  return false;
}

/* ==================== GridPieceObjPyraTankStack.<_MyUpdate>d__15 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43F1E0 | VA 0x18043F1E0 | Ghidra 函数: GridPieceObjPyraTankStack.<_MyUpdate>d__15$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack_<_MyUpdate>d__15__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTankStack___MyUpdate_d__15_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTankStack_<_MyUpdate>d__15_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack.<_PauseSpinning>d__31 :: private bool MoveNext() { } | RVA 0x43F420 | VA 0x18043F420 | Ghidra 函数: GridPieceObjPyraTankStack.<_PauseSpinning>d__31$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack_<_PauseSpinning>d__31__MoveNext
               (GridPieceObjPyraTankStack___PauseSpinning_d__31_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjPyraTankStack_o *pGVar2;
  BattleSaveData_o *pBVar3;
  code *pcVar4;
  undefined uVar5;
  
  if (DAT_183442089 == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    DAT_183442089 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pGVar2 == (GridPieceObjPyraTankStack_o *)0x0) goto LAB_18043f4e5;
    (pGVar2->fields)._isSpinningPaused = true;
    pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18043f4e5;
    (__this->fields)._startGameTime_5__2 = (pBVar3->fields).ElapsedTime;
  }
  else {
    if (iVar1 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
  }
  pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
  if (pBVar3 != (BattleSaveData_o *)0x0) {
    if ((pBVar3->fields).ElapsedTime - (__this->fields)._startGameTime_5__2 < (__this->fields).secs)
    {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (pGVar2 != (GridPieceObjPyraTankStack_o *)0x0) {
      (pGVar2->fields)._isSpinningPaused = false;
      return false;
    }
  }
LAB_18043f4e5:
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  uVar5 = (*pcVar4)();
  return (bool)uVar5;
}

/* ==================== GridPieceObjPyraTankStack.<_PauseSpinning>d__31 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43F4F0 | VA 0x18043F4F0 | Ghidra 函数: GridPieceObjPyraTankStack.<_PauseSpinning>d__31$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack_<_PauseSpinning>d__31__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTankStack___PauseSpinning_d__31_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTankStack_<_PauseSpinning>d__31_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack.<_QueueRemove>d__23 :: private bool MoveNext() { } | RVA 0x43F530 | VA 0x18043F530 | Ghidra 函数: GridPieceObjPyraTankStack.<_QueueRemove>d__23$$MoveNext__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack_<_QueueRemove>d__23__MoveNext__ICF2
               (GridPieceObjPyraTankStack___QueueRemove_d__23_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = 1;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjPyraTankStack.<_QueueRemove>d__23 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x43F560 | VA 0x18043F560 | Ghidra 函数: GridPieceObjPyraTankStack.<_QueueRemove>d__23$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack_<_QueueRemove>d__23__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTankStack___QueueRemove_d__23_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTankStack_<_QueueRemove>d__23_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack.<_RunDeath>d__22 :: private bool MoveNext() { } | RVA 0x444910 | VA 0x180444910 | Ghidra 函数: GridPieceObjPyraTankStack.<_RunDeath>d__22$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjPyraTankStack_<_RunDeath>d__22__MoveNext
               (GridPieceObjPyraTankStack___RunDeath_d__22_o *__this,MethodInfo *method)

{
  int iVar1;
  GridPieceObjPyraTankStack_o *__this_00;
  GridPieceObjPyraTank_o *pGVar2;
  GridPieceObjPyraTankStack_array *pGVar3;
  AudioMgr_o *pAVar4;
  GridPieceObj_o *pGVar5;
  UnityEngine_Animator_o *__this_01;
  code *pcVar6;
  undefined uVar7;
  System_Collections_Generic_IEnumerator_float__o *routine;
  float fVar8;
  
  if (DAT_18344208a == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
    FUN_1802b54c0(&StringLiteral_14871);
    FUN_1802b54c0(&StringLiteral_9458);
    FUN_1802b54c0(&StringLiteral_9479);
    DAT_18344208a = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        return false;
      }
      (__this->fields).__1__state = -1;
      return false;
    }
LAB_180444a5d:
    (__this->fields).__1__state = 2;
    (__this->fields).__2__current = 0.0;
    return true;
  }
  (__this->fields).__1__state = -1;
  if (((__this_00 != (GridPieceObjPyraTankStack_o *)0x0) &&
      (pGVar2 = GridPieceObjPyraTank_TypeInfo->static_fields->I,
      pGVar2 != (GridPieceObjPyraTank_o *)0x0)) &&
     (pGVar3 = (pGVar2->fields).Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0)) {
    if ((__this_00->fields).StackIdx == *(int *)&pGVar3->max_length + -1) {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar4 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar4 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(pAVar4,StringLiteral_9458,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        pGVar2 = GridPieceObjPyraTank_TypeInfo->static_fields->I;
        if ((pGVar2 != (GridPieceObjPyraTank_o *)0x0) &&
           (__this_01 = (pGVar2->fields).AnimController, __this_01 != (UnityEngine_Animator_o *)0x0)
           ) {
          UnityEngine_Animator__SetTrigger(__this_01,StringLiteral_14871,(MethodInfo *)0x0);
          routine = GridPieceObj___RunDeath((GridPieceObj_o *)__this_00,(MethodInfo *)0x0);
          fVar8 = MECUtl__WaitUntilDone(routine,0,(MethodInfo *)0x0);
          (__this->fields).__2__current = fVar8;
          (__this->fields).__1__state = 1;
          return true;
        }
      }
    }
    else {
      if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(AudioMgr_TypeInfo);
      }
      pAVar4 = AudioMgr_TypeInfo->static_fields->I;
      if (pAVar4 != (AudioMgr_o *)0x0) {
        AudioMgr__PlayEvent(pAVar4,StringLiteral_9479,(UnityEngine_Transform_o *)0x0,1.0,
                            (MethodInfo *)0x0);
        pGVar5 = (__this_00->fields).super.Owner;
        if (pGVar5 != (GridPieceObj_o *)0x0) {
          (*(pGVar5->klass->vtable)._17_OnChildDied.methodPtr)
                    (pGVar5,__this_00,(pGVar5->klass->vtable)._17_OnChildDied.method);
          goto LAB_180444a5d;
        }
      }
    }
  }
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  uVar7 = (*pcVar6)();
  return (bool)uVar7;
}

/* ==================== GridPieceObjPyraTankStack.<_RunDeath>d__22 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x444B30 | VA 0x180444B30 | Ghidra 函数: GridPieceObjPyraTankStack.<_RunDeath>d__22$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack_<_RunDeath>d__22__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTankStack___RunDeath_d__22_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTankStack_<_RunDeath>d__22_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjPyraTankStack.<_RunHitTilt>d__16 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== GridPieceObjPyraTankStack.<_RunHitTilt>d__16 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4454B0 | VA 0x1804454B0 | Ghidra 函数: GridPieceObjPyraTankStack.<_RunHitTilt>d__16$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjPyraTankStack_<_RunHitTilt>d__16__System_Collections_IEnumerator_Reset
               (GridPieceObjPyraTankStack___RunHitTilt_d__16_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjPyraTankStack_<_RunHitTilt>d__16_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}
