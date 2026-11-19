/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjCannon :: public override void Init(GridPieceInst inst) { } | RVA 0x4129D0 | VA 0x1804129D0 | Ghidra 函数: GridPieceObjCannon$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjCannon__Init(GridPieceObjCannon_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *gameObject;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183441f8a == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f8a = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_183441f8c == '\0') {
    FUN_1802b54c0(&GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
    DAT_183441f8c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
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
  MVar1 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
  (__this->fields)._update.fields._id = (int32_t)MVar1.fields._id;
  return;
}

/* ==================== GridPieceObjCannon :: public override void Reset() { } | RVA 0x412AB0 | VA 0x180412AB0 | Ghidra 函数: GridPieceObjCannon$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjCannon__Reset(GridPieceObjCannon_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183441f8b == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183441f8b = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjCannon :: private float PickRandomCycle() { } | RVA 0x411D10 | VA 0x180411D10 | Ghidra 函数: GridPieceObjLaser$$PickRandomCycle__ICF6 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *__this,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = UnityEngine_Random__Range
                    ((__this->fields).MinShootCycle,(__this->fields).MaxShootCycle,(MethodInfo *)0x0
                    );
  return fVar1;
}

/* ==================== GridPieceObjCannon :: private IEnumerator<float> _MyUpdate() { } | RVA 0x412B10 | VA 0x180412B10 | Ghidra 函数: GridPieceObjCannon$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjCannon___MyUpdate(GridPieceObjCannon_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183441f8c == '\0') {
    FUN_1802b54c0(&GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
    DAT_183441f8c = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjCannon_<_MyUpdate>d__8_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjCannon :: public void .ctor() { } | RVA 0x412B80 | VA 0x180412B80 | Ghidra 函数: GridPieceObjCannon$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjCannon___ctor(GridPieceObjCannon_o *__this,MethodInfo *method)

{
  (__this->fields).MinShootCycle = 0.5;
  (__this->fields).MaxShootCycle = 1.0;
  (__this->fields).PreviewLength = 3.0;
  (__this->fields).CannonRadius = 1.0;
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjCannon.<_MyUpdate>d__8 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjCannon.<_MyUpdate>d__8 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjCannon.<_MyUpdate>d__8 :: private bool MoveNext() { } | RVA 0x419130 | VA 0x180419130 | Ghidra 函数: GridPieceObjCannon.<_MyUpdate>d__8$$MoveNext ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjCannon_<_MyUpdate>d__8__MoveNext
               (GridPieceObjCannon___MyUpdate_d__8_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  GridPieceObjCannon_o *__this_00;
  GridPieceInst_o *pGVar5;
  BattleSaveData_o *pBVar6;
  UnityEngine_Vector3_StaticFields *pUVar7;
  AudioMgr_o *pAVar8;
  FXMgr_o *__this_01;
  Player_o *__this_02;
  LevelMgr_o *pLVar9;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  undefined uVar13;
  int32_t iVar14;
  UnityEngine_Transform_o *pUVar15;
  UnityEngine_Vector3_o *pUVar16;
  int32_t type;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 in_stack_ffffffffffffff68;
  undefined4 uVar20;
  UnityEngine_Vector3_o UStack_78;
  UnityEngine_Vector3_o aUStack_68 [6];
  
  uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffff68 >> 0x20);
  if (DAT_183441f8d == '\0') {
    FUN_1802b54c0(&AudioMgr_TypeInfo);
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&FXMgr_TypeInfo);
    FUN_1802b54c0(&LevelMgr_TypeInfo);
    FUN_1802b54c0(&Player_TypeInfo);
    FUN_1802b54c0(&StatUtl_TypeInfo);
    FUN_1802b54c0(&StringLiteral_9850);
    FUN_1802b54c0(&StringLiteral_9857);
    DAT_183441f8d = '\x01';
  }
  iVar3 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if (iVar3 == 0) {
    (__this->fields).__1__state = -1;
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1804196bb;
    fVar4 = (pBVar6->fields).ElapsedTime;
    if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(LevelMgr_TypeInfo);
    }
    pLVar9 = LevelMgr_TypeInfo->static_fields->I;
    if ((pLVar9 == (LevelMgr_o *)0x0) ||
       (fVar17 = LevelMgr__GetTurnLen(pLVar9,(MethodInfo *)0x0),
       __this_00 == (GridPieceObjCannon_o *)0x0)) goto LAB_1804196bb;
    fVar18 = UnityEngine_Random__Range
                       ((__this_00->fields).MinShootCycle,(__this_00->fields).MaxShootCycle,
                        (MethodInfo *)0x0);
    (__this->fields)._nextShootTime_5__2 = fVar18 * fVar17 + fVar4;
  }
  else {
    if ((iVar3 != 1) && (iVar3 != 2)) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (__this_00 == (GridPieceObjCannon_o *)0x0) goto LAB_1804196bb;
  }
  pGVar5 = (__this_00->fields).super.Inst;
  if (pGVar5 != (GridPieceInst_o *)0x0) {
    if ((pGVar5->fields).CurState == 1) {
      return false;
    }
    if ((pGVar5->fields).CurState != 0) {
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
    if (pBVar6 != (BattleSaveData_o *)0x0) {
      bVar11 = BattleSaveData__IsGameplayOver(pBVar6,(MethodInfo *)0x0);
      if (bVar11) {
        return false;
      }
      pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
      if (pBVar6 != (BattleSaveData_o *)0x0) {
        type = 0;
        if ((pBVar6->fields).ElapsedTime < (__this->fields)._nextShootTime_5__2) {
LAB_180419655:
          (__this->fields).__1__state = 2;
          (__this->fields).__2__current = 0.0;
          return (bool)1;
        }
        pGVar5 = (__this_00->fields).super.Inst;
        if (pGVar5 == (GridPieceInst_o *)0x0) goto LAB_1804196bb;
        bVar11 = GridPieceInst__IsFrozen(pGVar5,(MethodInfo *)0x0);
        if (bVar11) goto LAB_180419655;
        cVar12 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00);
        if (cVar12 != '\0') {
          if (DAT_183441fc1 == '\0') {
            FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
            DAT_183441fc1 = '\x01';
          }
          pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
          UStack_78.fields.x = (pUVar7->upVector).fields.x;
          UStack_78.fields.y = (pUVar7->upVector).fields.y;
          UStack_78.fields.z = (pUVar7->upVector).fields.z;
          (*(__this_00->klass->vtable)._38_RunHitTilt.methodPtr)
                    (__this_00,0xbf80000000000000,&UStack_78,0x3f800000,CONCAT44(uVar20,0x3e4ccccd),
                     (__this_00->klass->vtable)._38_RunHitTilt.method);
          iVar14 = (__this_00->fields).super.Type;
          if (*(int *)&(StatUtl_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          bVar11 = StatUtl__IsBoss(iVar14,(MethodInfo *)0x0);
          if (bVar11) {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar8 = AudioMgr_TypeInfo->static_fields->I;
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_1804196bb;
            AudioMgr__PlayEvent(pAVar8,StringLiteral_9857,pUVar15,1.0,(MethodInfo *)0x0);
            type = 1;
          }
          else {
            if (*(int *)&(AudioMgr_TypeInfo->_2).field_0x1c == 0) {
              il2cpp_runtime_class_init(AudioMgr_TypeInfo);
            }
            pAVar8 = AudioMgr_TypeInfo->static_fields->I;
            pUVar15 = UnityEngine_Component__get_transform
                                ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
            if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_1804196bb;
            AudioMgr__PlayEvent(pAVar8,StringLiteral_9850,pUVar15,1.0,(MethodInfo *)0x0);
          }
          __this_01 = FXMgr_TypeInfo->static_fields->I;
          pUVar15 = UnityEngine_Component__get_transform
                              ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
          if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1804196bb;
          pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar15,(MethodInfo *)0x0);
          uVar1._0_4_ = (pUVar16->fields).x;
          uVar1._4_4_ = (pUVar16->fields).y;
          fVar4 = (pUVar16->fields).z;
          if (*(int *)&(Player_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(Player_TypeInfo);
          }
          __this_02 = Player_TypeInfo->static_fields->I;
          if ((__this_02 == (Player_o *)0x0) ||
             (pUVar15 = UnityEngine_Component__get_transform
                                  ((UnityEngine_Component_o *)__this_02,(MethodInfo *)0x0),
             pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804196bb;
          pUVar16 = UnityEngine_Transform__get_position(aUStack_68,pUVar15,(MethodInfo *)0x0);
          pGVar5 = (__this_00->fields).super.Inst;
          fVar17 = (__this_00->fields).PreviewLength;
          fVar18 = (__this_00->fields).CannonRadius;
          uVar2._0_4_ = (pUVar16->fields).x;
          uVar2._4_4_ = (pUVar16->fields).y;
          fVar19 = (pUVar16->fields).z;
          if ((pGVar5 == (GridPieceInst_o *)0x0) ||
             (iVar14 = GridPieceInst__GetArrowDamage(pGVar5,(MethodInfo *)0x0),
             __this_01 == (FXMgr_o *)0x0)) goto LAB_1804196bb;
          UStack_78.fields._0_8_ = uVar2;
          UStack_78.fields.z = fVar19;
          aUStack_68[0].fields._0_8_ = uVar1;
          aUStack_68[0].fields.z = fVar4;
          FXMgr__CreateCannonball
                    (__this_01,type,aUStack_68,&UStack_78,fVar17,fVar18,iVar14,(MethodInfo *)0x0);
        }
        pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
        if (pBVar6 != (BattleSaveData_o *)0x0) {
          fVar4 = (pBVar6->fields).ElapsedTime;
          fVar17 = (__this_00->fields).PreviewLength;
          if (*(int *)&(LevelMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(LevelMgr_TypeInfo);
          }
          pLVar9 = LevelMgr_TypeInfo->static_fields->I;
          if (pLVar9 != (LevelMgr_o *)0x0) {
            fVar18 = LevelMgr__GetTurnLen(pLVar9,(MethodInfo *)0x0);
            fVar19 = UnityEngine_Random__Range
                               ((__this_00->fields).MinShootCycle,(__this_00->fields).MaxShootCycle,
                                (MethodInfo *)0x0);
            (__this->fields)._nextShootTime_5__2 = fVar19 * fVar18 + fVar17 + fVar4;
            goto LAB_180419655;
          }
        }
      }
    }
  }
LAB_1804196bb:
  FUN_1802b5710();
  pcVar10 = (code *)swi(3);
  uVar13 = (*pcVar10)();
  return (bool)uVar13;
}

/* ==================== GridPieceObjCannon.<_MyUpdate>d__8 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjCannon.<_MyUpdate>d__8 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x4196D0 | VA 0x1804196D0 | Ghidra 函数: GridPieceObjCannon.<_MyUpdate>d__8$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjCannon_<_MyUpdate>d__8__System_Collections_IEnumerator_Reset
               (GridPieceObjCannon___MyUpdate_d__8_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjCannon_<_MyUpdate>d__8_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjCannon.<_MyUpdate>d__8 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
