/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== ArrowObjBone :: public override void Run(GridPieceInst shooter, Vector2 aimDir, Vector3 pos) { } | RVA 0x588BB0 | VA 0x180588BB0 | Ghidra 函数: ArrowObjBone$$Run ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArrowObjBone__Run(ArrowObjBone_o *__this,GridPieceInst_o *shooter,UnityEngine_Vector2_o aimDir,
                      UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  Il2CppObject *msg;
  UnityEngine_Vector3_o aUStack_28 [2];
  
  if (DAT_1834428ef == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_1834428ef = '\x01';
  }
  aUStack_28[0].fields.x = (pos->fields).x;
  aUStack_28[0].fields.y = (pos->fields).y;
  aUStack_28[0].fields.z = (pos->fields).z;
  ArrowObj__Run((ArrowObj_o *)__this,shooter,aimDir,aUStack_28,(MethodInfo *)0x0);
  if (DAT_1834428f0 == '\0') {
    FUN_1802b54c0(&ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
    DAT_1834428f0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor);
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== ArrowObjBone :: private IEnumerator<float> _WaitAndChangeMat() { } | RVA 0x588CA0 | VA 0x180588CA0 | Ghidra 函数: ArrowObjBone$$_WaitAndChangeMat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
ArrowObjBone___WaitAndChangeMat(ArrowObjBone_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_1834428f0 == '\0') {
    FUN_1802b54c0(&ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
    DAT_1834428f0 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== ArrowObjBone :: public void .ctor() { } | RVA 0x588D10 | VA 0x180588D10 | Ghidra 函数: ArrowObj$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArrowObj___ctor__ICF2(ArrowObj_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  float fVar3;
  
  (__this->fields)._spinDir = 1.0;
  if (DAT_183441c9d == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
    DAT_183441c9d = '\x01';
  }
  pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
  fVar3 = (pUVar2->oneVector).fields.y;
  fVar1 = (pUVar2->oneVector).fields.z;
  (__this->fields).DefaultScale.fields.x = (pUVar2->oneVector).fields.x;
  (__this->fields).DefaultScale.fields.y = fVar3;
  (__this->fields).DefaultScale.fields.z = fVar1;
  UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== ArrowObjBone.<_WaitAndChangeMat>d__3 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== ArrowObjBone.<_WaitAndChangeMat>d__3 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== ArrowObjBone.<_WaitAndChangeMat>d__3 :: private bool MoveNext() { } | RVA 0x59CFA0 | VA 0x18059CFA0 | Ghidra 函数: ArrowObjBone.<_WaitAndChangeMat>d__3$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ArrowObjBone_<_WaitAndChangeMat>d__3__MoveNext
               (ArrowObjBone___WaitAndChangeMat_d__3_o *__this,MethodInfo *method)

{
  int iVar1;
  ArrowObjBone_o *pAVar2;
  UnityEngine_Renderer_o *pUVar3;
  TimeMgr_o *__this_00;
  code *pcVar4;
  undefined uVar5;
  float fVar6;
  
  if (DAT_1834428f1 == '\0') {
    FUN_1802b54c0(&TimeMgr_TypeInfo);
    DAT_1834428f1 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pAVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((pAVar2 != (ArrowObjBone_o *)0x0) &&
       (pUVar3 = (pAVar2->fields).super.Rend, pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
      UnityEngine_Renderer__SetMaterial__ICF3(pUVar3,(pAVar2->fields).MatInitial,(MethodInfo *)0x0);
      __this_00 = TimeMgr_TypeInfo->static_fields->I;
      if (__this_00 != (TimeMgr_o *)0x0) {
        fVar6 = TimeMgr__WaitForGameSeconds(__this_00,2.0,(MethodInfo *)0x0);
        (__this->fields).__2__current = fVar6;
        (__this->fields).__1__state = 1;
        return true;
      }
    }
LAB_18059d063:
    FUN_1802b5710();
    pcVar4 = (code *)swi(3);
    uVar5 = (*pcVar4)();
    return (bool)uVar5;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((pAVar2 == (ArrowObjBone_o *)0x0) ||
       (pUVar3 = (pAVar2->fields).super.Rend, pUVar3 == (UnityEngine_Renderer_o *)0x0))
    goto LAB_18059d063;
    UnityEngine_Renderer__SetMaterial__ICF3(pUVar3,(pAVar2->fields).MatLater,(MethodInfo *)0x0);
  }
  return false;
}

/* ==================== ArrowObjBone.<_WaitAndChangeMat>d__3 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== ArrowObjBone.<_WaitAndChangeMat>d__3 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x59D070 | VA 0x18059D070 | Ghidra 函数: ArrowObjBone.<_WaitAndChangeMat>d__3$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ArrowObjBone_<_WaitAndChangeMat>d__3__System_Collections_IEnumerator_Reset
               (ArrowObjBone___WaitAndChangeMat_d__3_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_ArrowObjBone_<_WaitAndChangeMat>d__3_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== ArrowObjBone.<_WaitAndChangeMat>d__3 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
