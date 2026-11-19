/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PetObj :: public virtual void Init(int idx, PetBattleInst p) { } | RVA 0x74BA00 | VA 0x18074BA00 | Ghidra 函数: PetObj$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObj__Init(PetObj_o *__this,int32_t idx,PetBattleInst_o *p,MethodInfo *method)

{
  code *pcVar1;
  System_Action_o *__this_00;
  
  if (DAT_18344360b == '\0') {
    FUN_1802b54c0(&System_Action_TypeInfo);
    DAT_18344360b = '\x01';
  }
  (__this->fields).Inst = p;
  thunk_FUN_180331db0(&(__this->fields).Inst,p);
  if (p != (PetBattleInst_o *)0x0) {
    (p->fields).Obj = __this;
    thunk_FUN_180331db0(&(p->fields).Obj,__this);
    (__this->fields)._metaInst = (p->fields)._metaInst;
    thunk_FUN_180331db0(&(__this->fields)._metaInst);
    (*(__this->klass->vtable)._6_InitPlacement.methodPtr)
              (__this,(ulonglong)(uint)idx,(__this->klass->vtable)._6_InitPlacement.method);
    (*(__this->klass->vtable)._5_RefreshProperties.methodPtr)
              (__this,(__this->klass->vtable)._5_RefreshProperties.method);
    __this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
    System_Action___ctor__ICF34
              (__this_00,(Il2CppObject *)__this,(intptr_t)(__this->klass->vtable)._8_MyUpdate.method
               ,(MethodInfo *)0x0);
    MECUtl__RunEmulateUpdate
              (__this_00,(UnityEngine_MonoBehaviour_o *)__this,&(__this->fields)._updateAnim,0,
               (MethodInfo *)0x0);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetObj :: public virtual void RefreshProperties() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== PetObj :: public virtual void InitPlacement(int idx) { } | RVA 0x74B8D0 | VA 0x18074B8D0 | Ghidra 函数: PetObj$$InitPlacement ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObj__InitPlacement(PetObj_o *__this,int32_t idx,MethodInfo *method)

{
  undefined8 uVar1;
  Player_o *__this_00;
  GridSpriteObj_o *__this_01;
  code *pcVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  UnityEngine_Vector3_o aUStack_58 [6];
  
  if (DAT_18344360c == '\0') {
    FUN_1802b54c0(&Player_TypeInfo);
    DAT_18344360c = '\x01';
  }
  if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init(Player_TypeInfo);
  }
  __this_00 = Player_TypeInfo->static_fields->I;
  if (__this_00 != (Player_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_position(aUStack_58,pUVar3,(MethodInfo *)0x0);
      uVar1._0_4_ = (pUVar4->fields).x;
      uVar1._4_4_ = (pUVar4->fields).y;
      fVar6 = (float)uVar1 + 1.0;
      fVar5 = (pUVar4->fields).y - 0.5;
      fVar7 = (pUVar4->fields).z + 0.0;
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        aUStack_58[0].fields.y = fVar5;
        aUStack_58[0].fields.x = fVar6;
        aUStack_58[0].fields.z = fVar7;
        UnityEngine_Transform__set_position(pUVar3,aUStack_58,(MethodInfo *)0x0);
        __this_01 = (__this->fields).SprObj;
        if (__this_01 != (GridSpriteObj_o *)0x0) {
          aUStack_58[0].fields.z = fVar7;
          GridSpriteObj__RefreshSortOrder(__this_01,aUStack_58,(MethodInfo *)0x0);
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

/* ==================== PetObj :: public virtual void Reset() { } | RVA 0x74BC10 | VA 0x18074BC10 | Ghidra 函数: PetObj$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObj__Reset(PetObj_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_18344360d == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_18344360d = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._updateAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== PetObj :: public virtual bool IsValidTgt(GridPieceInst p) { } | RVA 0x74BB00 | VA 0x18074BB00 | Ghidra 函数: PetObj$$IsValidTgt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool PetObj__IsValidTgt(PetObj_o *__this,GridPieceInst_o *p,MethodInfo *method)

{
  int32_t p_00;
  GridPieceObj_o *pGVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined uVar5;
  
  if (DAT_18344360e == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    DAT_18344360e = '\x01';
  }
  if (p != (GridPieceInst_o *)0x0) {
    pGVar1 = (p->fields).Obj;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0,(MethodInfo *)0x0)
    ;
    if (!bVar3) {
      pGVar1 = (p->fields).Obj;
      if (pGVar1 == (GridPieceObj_o *)0x0) {
LAB_18074bc07:
        FUN_1802b5710();
        pcVar2 = (code *)swi(3);
        uVar5 = (*pcVar2)();
        return (bool)uVar5;
      }
      if ((pGVar1->fields).Inst == p) {
        bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled
                          ((UnityEngine_Behaviour_o *)pGVar1,(MethodInfo *)0x0);
        if ((((bVar3) && ((p->fields).CurState != 1)) && ((p->fields).CurState != 4)) &&
           ((p->fields).CurState != 3)) {
          p_00 = (p->fields).Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar3 = StatUtl__ShouldNotHit(p_00,(MethodInfo *)0x0);
          if (!bVar3) {
            pGVar1 = (p->fields).Obj;
            if (pGVar1 != (GridPieceObj_o *)0x0) {
              cVar4 = (*(pGVar1->klass->vtable)._22_IsTopOfStack.methodPtr)
                                (pGVar1,(pGVar1->klass->vtable)._22_IsTopOfStack.method);
              return cVar4 != '\0';
            }
            goto LAB_18074bc07;
          }
        }
      }
    }
  }
  return false;
}

/* ==================== PetObj :: public void SetPos(Vector3 pos) { } | RVA 0x3A16F0 | VA 0x1803A16F0 | Ghidra 函数: PetObj$$SetPos__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PetObj__SetPos__ICF2(PetObj_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  GridSpriteObj_o *__this_00;
  code *pcVar1;
  UnityEngine_Transform_o *__this_01;
  UnityEngine_Vector3_o UStack_18;
  
  __this_01 = UnityEngine_Component__get_transform
                        ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
  if (__this_01 != (UnityEngine_Transform_o *)0x0) {
    UStack_18.fields.z = (pos->fields).z;
    UStack_18.fields.x = (pos->fields).x;
    UStack_18.fields.y = (pos->fields).y;
    UnityEngine_Transform__set_position(__this_01,&UStack_18,(MethodInfo *)0x0);
    __this_00 = (__this->fields).SprObj;
    if (__this_00 != (GridSpriteObj_o *)0x0) {
      UStack_18.fields.x = (pos->fields).x;
      UStack_18.fields.y = (pos->fields).y;
      UStack_18.fields.z = (pos->fields).z;
      GridSpriteObj__RefreshSortOrder(__this_00,&UStack_18,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PetObj :: public virtual bool ShouldScrollWithBoard() { } | RVA 0x3F78B0 | VA 0x1803F78B0 | Ghidra 函数: GridPieceObj$$IsChild__ICF507 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *__this,MethodInfo *method)

{
  return false;
}

/* ==================== PetObj :: public void .ctor() { } | RVA 0x37FCF0 | VA 0x18037FCF0 | Ghidra 函数: FXMgr$$.ctor__ICF313 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FXMgr___ctor__ICF313(FXMgr_o *__this,MethodInfo *method)

{
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}
