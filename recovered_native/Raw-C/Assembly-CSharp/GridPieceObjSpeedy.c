/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GridPieceObjSpeedy :: public override void Init(GridPieceInst inst) { } | RVA 0x45C730 | VA 0x18045C730 | Ghidra 函数: GridPieceObjSpeedy$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpeedy__Init(GridPieceObjSpeedy_o *__this,GridPieceInst_o *inst,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  Il2CppObject *msg;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  
  if (DAT_183442142 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442142 = '\x01';
  }
  GridPieceObj__Init((GridPieceObj_o *)__this,inst,(MethodInfo *)0x0);
  if (DAT_183442144 == '\0') {
    FUN_1802b54c0(&GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
    DAT_183442144 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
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
  pUVar3 = (__this->fields).WrapperAura;
  (__this->fields)._update.fields._id = (int32_t)MVar2.fields._id;
  if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
    pUVar3 = (UnityEngine_GameObject_o *)
             System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar3,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,false,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSpeedy :: public override void Reset() { } | RVA 0x45C890 | VA 0x18045C890 | Ghidra 函数: GridPieceObjSpeedy$$Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpeedy__Reset(GridPieceObjSpeedy_o *__this,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442143 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442143 = '\x01';
  }
  GridPieceObj__Reset((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSpeedy :: protected override void OnEntryComplete() { } | RVA 0x45C830 | VA 0x18045C830 | Ghidra 函数: GridPieceObjSpeedy$$OnEntryComplete__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpeedy__OnEntryComplete__ICF2(GridPieceObjSpeedy_o *__this,MethodInfo *method)

{
  code *pcVar1;
  bool value;
  UnityEngine_GameObject_o *pUVar2;
  
  pUVar2 = (__this->fields).WrapperAura;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    pUVar2 = (UnityEngine_GameObject_o *)
             System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar2,(MethodInfo *)0x0);
    value = (bool)(*(__this->klass->vtable)._21_IsBottomOfStack.methodPtr)
                            (__this,(__this->klass->vtable)._21_IsBottomOfStack.method);
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar2,value,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSpeedy :: public override bool CanApplyStatusEffect(StatusEffect ef) { } | RVA 0x45C680 | VA 0x18045C680 | Ghidra 函数: GridPieceObjSpeedy$$CanApplyStatusEffect ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSpeedy__CanApplyStatusEffect
               (GridPieceObjSpeedy_o *__this,StatusEffect_o *ef,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  
  if (ef == (StatusEffect_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    bVar2 = (bool)(*pcVar1)();
    return bVar2;
  }
  if ((ef->fields).Type != 0x12) {
    bVar2 = GridPieceObj__CanApplyStatusEffect((GridPieceObj_o *)__this,ef,(MethodInfo *)0x0);
    return bVar2;
  }
  return false;
}

/* ==================== GridPieceObjSpeedy :: private IEnumerator<float> _MyUpdate() { } | RVA 0x45C8F0 | VA 0x18045C8F0 | Ghidra 函数: GridPieceObjSpeedy$$_MyUpdate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GridPieceObjSpeedy___MyUpdate(GridPieceObjSpeedy_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442144 == '\0') {
    FUN_1802b54c0(&GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
    DAT_183442144 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjSpeedy_<_MyUpdate>d__6_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GridPieceObjSpeedy :: public override void Die(bool runDeathAnim) { } | RVA 0x45C6B0 | VA 0x18045C6B0 | Ghidra 函数: GridPieceObjSpeedy$$Die ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpeedy__Die(GridPieceObjSpeedy_o *__this,bool runDeathAnim,MethodInfo *method)

{
  MEC_CoroutineHandle_o handle;
  
  if (DAT_183442145 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442145 = '\x01';
  }
  handle.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._update.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(handle,(MethodInfo *)0x0);
  GridPieceObj__Die((GridPieceObj_o *)__this,runDeathAnim,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSpeedy :: public void .ctor() { } | RVA 0x411780 | VA 0x180411780 | Ghidra 函数: GridPieceObjVoid$$.ctor__ICF10 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *__this,MethodInfo *method)

{
  GridPieceObj___ctor((GridPieceObj_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GridPieceObjSpeedy.<_MyUpdate>d__6 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GridPieceObjSpeedy.<_MyUpdate>d__6 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GridPieceObjSpeedy.<_MyUpdate>d__6 :: private bool MoveNext() { } | RVA 0x467E70 | VA 0x180467E70 | Ghidra 函数: GridPieceObjSpeedy.<_MyUpdate>d__6$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjSpeedy_<_MyUpdate>d__6__MoveNext
               (GridPieceObjSpeedy___MyUpdate_d__6_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields point;
  int iVar1;
  GridPieceObjSpeedy_o *__this_00;
  ColMgr_o *pCVar2;
  System_Collections_Generic_List_Collider2D____o *pSVar3;
  GridMgr_o *__this_01;
  GridPieceInst_o *pGVar4;
  code *pcVar5;
  char cVar6;
  bool bVar7;
  undefined uVar8;
  int32_t index;
  int32_t iVar9;
  int32_t iVar10;
  UnityEngine_Transform_o *__this_02;
  UnityEngine_Vector2_Fields *pUVar11;
  UnityEngine_Collider2D_array *results;
  int64_t iVar12;
  GridPieceObj_o *x;
  StatusEffect_o *__this_03;
  GridPieceInfo_o *pGVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  UnityEngine_Vector3_o aUStack_58 [4];
  
  if (DAT_183442146 == '\0') {
    FUN_1802b54c0(&ColMgr_TypeInfo);
    FUN_1802b54c0(&GridMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
    FUN_1802b54c0(&StatusEffect_TypeInfo);
    DAT_183442146 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  __this_00 = (__this->fields).__4__this;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (__this_00 != (GridPieceObjSpeedy_o *)0x0) {
    if ((__this_00->fields).super.Inst == (GridPieceInst_o *)0x0) {
      return false;
    }
    if ((((__this_00->fields).super.Inst)->fields).CurState == 1) {
      return false;
    }
    cVar6 = (*(__this_00->klass->vtable)._21_IsBottomOfStack.methodPtr)(__this_00);
    if (cVar6 == '\0') {
LAB_18046822d:
      (__this->fields).__1__state = 1;
      (__this->fields).__2__current = 0.0;
      return true;
    }
    if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(ColMgr_TypeInfo);
    }
    pCVar2 = ColMgr_TypeInfo->static_fields->I;
    if (pCVar2 != (ColMgr_o *)0x0) {
      index = ColMgr__GetAvailColAlloc(pCVar2,(MethodInfo *)0x0);
      __this_02 = UnityEngine_Component__get_transform
                            ((UnityEngine_Component_o *)__this_00,(MethodInfo *)0x0);
      if (__this_02 != (UnityEngine_Transform_o *)0x0) {
        pUVar11 = (UnityEngine_Vector2_Fields *)
                  UnityEngine_Transform__get_position(aUStack_58,__this_02,(MethodInfo *)0x0);
        point = *pUVar11;
        pCVar2 = ColMgr_TypeInfo->static_fields->I;
        if ((pCVar2 != (ColMgr_o *)0x0) &&
           (pSVar3 = (pCVar2->fields).ColAlloc,
           pSVar3 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
          results = (UnityEngine_Collider2D_array *)
                    System_Collections_Generic_List<long>__get_Item__ICF2
                              ((System_Collections_Generic_List_long__o *)pSVar3,index,
                               (MethodInfo_1370710 *)
                               Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
          if (*(int *)&(UnityEngine_Physics2D_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar9 = UnityEngine_Physics2D__OverlapCircleNonAlloc
                            ((UnityEngine_Vector2_o)point,1.0,results,(MethodInfo *)0x0);
          uVar14 = 0;
          if (0 < iVar9) {
            lVar15 = 0;
            lVar16 = 0x20;
            do {
              if (*(int *)&(GridMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(GridMgr_TypeInfo);
              }
              __this_01 = GridMgr_TypeInfo->static_fields->I;
              if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init(ColMgr_TypeInfo);
              }
              pCVar2 = ColMgr_TypeInfo->static_fields->I;
              if (((pCVar2 == (ColMgr_o *)0x0) ||
                  (pSVar3 = (pCVar2->fields).ColAlloc,
                  pSVar3 == (System_Collections_Generic_List_Collider2D____o *)0x0)) ||
                 (iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2
                                     ((System_Collections_Generic_List_long__o *)pSVar3,index,
                                      (MethodInfo_1370710 *)
                                      Method_System_Collections_Generic_List<Collider2D[]>_get_Item__
                                     ), iVar12 == 0)) goto LAB_180468275;
              if (*(uint *)(iVar12 + 0x18) <= uVar14) {
                FUN_1802b5700();
                pcVar5 = (code *)swi(3);
                uVar8 = (*pcVar5)();
                return (bool)uVar8;
              }
              if (__this_01 == (GridMgr_o *)0x0) goto LAB_180468275;
              x = GridMgr__GetPieceFromCol
                            (__this_01,*(UnityEngine_Collider2D_o **)(lVar16 + iVar12),
                             (MethodInfo *)0x0);
              if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
                il2cpp_runtime_class_init();
              }
              bVar7 = UnityEngine_Object__op_Inequality
                                ((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0,
                                 (MethodInfo *)0x0);
              if (bVar7) {
                __this_03 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
                StatusEffect___ctor(__this_03,0x12,0.25,(MethodInfo *)0x0);
                pGVar4 = (__this_00->fields).super.Inst;
                if (((pGVar4 == (GridPieceInst_o *)0x0) ||
                    (pGVar13 = GridPieceInst__GetInfo(pGVar4,(MethodInfo *)0x0),
                    pGVar13 == (GridPieceInfo_o *)0x0)) ||
                   ((iVar10 = FUN_1803925a0((pGVar13->fields).SpeedMult * 100.0,0),
                    __this_03 == (StatusEffect_o *)0x0 ||
                    ((__this_03->fields).MinIntensity = iVar10, x == (GridPieceObj_o *)0x0))))
                goto LAB_180468275;
                cVar6 = (*(x->klass->vtable)._63_CanApplyStatusEffect.methodPtr)(x,__this_03);
                if (cVar6 != '\0') {
                  pGVar4 = (x->fields).Inst;
                  if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_180468275;
                  GridPieceInst__ApplyStatusEffect
                            (pGVar4,__this_03,(HeroInst_o *)0x0,(MethodInfo *)0x0);
                }
              }
              uVar14 = uVar14 + 1;
              lVar15 = lVar15 + 1;
              lVar16 = lVar16 + 8;
            } while (lVar15 < iVar9);
          }
          if (*(int *)&(ColMgr_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init(ColMgr_TypeInfo);
          }
          pCVar2 = ColMgr_TypeInfo->static_fields->I;
          if (pCVar2 != (ColMgr_o *)0x0) {
            ColMgr__ReleaseColAlloc(pCVar2,index,(MethodInfo *)0x0);
            goto LAB_18046822d;
          }
        }
      }
    }
  }
LAB_180468275:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  uVar8 = (*pcVar5)();
  return (bool)uVar8;
}

/* ==================== GridPieceObjSpeedy.<_MyUpdate>d__6 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GridPieceObjSpeedy.<_MyUpdate>d__6 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x468290 | VA 0x180468290 | Ghidra 函数: GridPieceObjSpeedy.<_MyUpdate>d__6$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceObjSpeedy_<_MyUpdate>d__6__System_Collections_IEnumerator_Reset
               (GridPieceObjSpeedy___MyUpdate_d__6_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GridPieceObjSpeedy_<_MyUpdate>d__6_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GridPieceObjSpeedy.<_MyUpdate>d__6 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
