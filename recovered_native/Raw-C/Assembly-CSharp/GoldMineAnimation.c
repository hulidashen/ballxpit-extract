/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== GoldMineAnimation :: public override void Init() { } | RVA 0x5BE960 | VA 0x1805BE960 | Ghidra 函数: GoldMineAnimation$$Init ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoldMineAnimation__Init(GoldMineAnimation_o *__this,MethodInfo *method)

{
  float fVar1;
  
  BuildingAnimObj__Init__ICF3((BuildingAnimObj_o *)__this,(MethodInfo *)0x0);
  fVar1 = UnityEngine_Random__Range(3.0,5.0,(MethodInfo *)0x0);
  (__this->fields).waitTime = fVar1;
  return;
}

/* ==================== GoldMineAnimation :: public override void SetActive(bool isActive) { } | RVA 0x5BE9A0 | VA 0x1805BE9A0 | Ghidra 函数: GoldMineAnimation$$SetActive ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoldMineAnimation__SetActive(GoldMineAnimation_o *__this,bool isActive,MethodInfo *method)

{
  MEC_CoroutineHandle_o MVar1;
  Il2CppObject *msg;
  
  if (DAT_183442a8e == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442a8e = '\x01';
  }
  BuildingAnimObj__SetActive((BuildingAnimObj_o *)__this,isActive,(MethodInfo *)0x0);
  MVar1.fields._id = (MEC_CoroutineHandle_Fields)(__this->fields)._curAnim.fields._id;
  if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  MEC_Timing__KillCoroutines(MVar1,(MethodInfo *)0x0);
  if ((__this->fields).isWaiting != false) {
    if (DAT_183442a90 == '\0') {
      FUN_1802b54c0(&GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
      DAT_183442a90 = '\x01';
    }
    msg = (Il2CppObject *)thunk_FUN_1802f0450(GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
    Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
    *(undefined4 *)&msg[1].klass = 0;
    msg[1].monitor = __this;
    thunk_FUN_180331db0(&msg[1].monitor);
    if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    MVar1 = MEC_Timing__RunCoroutine
                      ((System_Collections_Generic_IEnumerator_float__o *)msg,(MethodInfo *)0x0);
    (__this->fields)._curAnim.fields._id = (int32_t)MVar1.fields._id;
  }
  return;
}

/* ==================== GoldMineAnimation :: private void Update() { } | RVA 0x5BEA80 | VA 0x1805BEA80 | Ghidra 函数: GoldMineAnimation$$Update ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoldMineAnimation__Update(GoldMineAnimation_o *__this,MethodInfo *method)

{
  code *pcVar1;
  MEC_CoroutineHandle_o MVar2;
  UnityEngine_Transform_o *__this_00;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Vector3_o *pUVar4;
  System_Collections_Generic_IEnumerator_float__o *coroutine;
  float fVar5;
  float fVar6;
  UnityEngine_Vector3_o aUStack_38 [4];
  
  if (DAT_183442a8f == '\0') {
    FUN_1802b54c0();
    DAT_183442a8f = '\x01';
  }
  if (((__this->fields).isWaiting == false) && ((__this->fields).super._isActive != false)) {
    fVar6 = (__this->fields).lerpT;
    fVar5 = UnityEngine_Time__get_deltaTime((MethodInfo *)0x0);
    fVar6 = ((__this->fields).rotationSpeed /
            (float)((uint)((__this->fields).toAngle - (__this->fields).fromAngle) & 0x7fffffff)) *
            fVar5 + fVar6;
    (__this->fields).lerpT = fVar6;
    fVar6 = UnityEngine_Mathf__LerpAngle
                      ((__this->fields).fromAngle,(__this->fields).toAngle,fVar6,(MethodInfo *)0x0);
    __this_00 = UnityEngine_Component__get_transform
                          ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    pUVar3 = UnityEngine_Component__get_transform
                       ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      pUVar4 = UnityEngine_Transform__get_localEulerAngles(aUStack_38,pUVar3,(MethodInfo *)0x0);
      fVar5 = (pUVar4->fields).x;
      pUVar3 = UnityEngine_Component__get_transform
                         ((UnityEngine_Component_o *)__this,(MethodInfo *)0x0);
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        pUVar4 = UnityEngine_Transform__get_localEulerAngles(aUStack_38,pUVar3,(MethodInfo *)0x0);
        if (__this_00 != (UnityEngine_Transform_o *)0x0) {
          aUStack_38[0].fields.y = (pUVar4->fields).y;
          aUStack_38[0].fields.x = fVar5;
          aUStack_38[0].fields.z = fVar6;
          UnityEngine_Transform__set_localEulerAngles(__this_00,aUStack_38,(MethodInfo *)0x0);
          if ((__this->fields).lerpT < 1.0) {
            return;
          }
          coroutine = GoldMineAnimation___WaitAndSwap(__this,(MethodInfo *)0x0);
          if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          MVar2 = MEC_Timing__RunCoroutine(coroutine,(MethodInfo *)0x0);
          (__this->fields)._curAnim.fields._id = (int32_t)MVar2.fields._id;
          return;
        }
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== GoldMineAnimation :: private IEnumerator<float> _WaitAndSwap() { } | RVA 0x5BEBF0 | VA 0x1805BEBF0 | Ghidra 函数: GoldMineAnimation$$_WaitAndSwap ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_float__o *
GoldMineAnimation___WaitAndSwap(GoldMineAnimation_o *__this,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183442a90 == '\0') {
    FUN_1802b54c0(&GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
    DAT_183442a90 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(GoldMineAnimation_<_WaitAndSwap>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  msg[1].monitor = __this;
  thunk_FUN_180331db0(&msg[1].monitor,__this);
  return (System_Collections_Generic_IEnumerator_float__o *)msg;
}

/* ==================== GoldMineAnimation :: public void .ctor() { } | RVA 0x5BEC60 | VA 0x1805BEC60 | Ghidra 函数: GoldMineAnimation$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoldMineAnimation___ctor(GoldMineAnimation_o *__this,MethodInfo *method)

{
  (__this->fields).rotationSpeed = 30.0;
  (__this->fields).waitTime = 1.0;
  (__this->fields).toAngle = -100.0;
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== GoldMineAnimation.<_WaitAndSwap>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x3913D0 | VA 0x1803913D0 | Ghidra 函数: Joint2D$$.ctor__ICF601 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Joint2D___ctor__ICF601(Joint2D_o *__this,int32_t type,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).jointType = type;
  return;
}

/* ==================== GoldMineAnimation.<_WaitAndSwap>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== GoldMineAnimation.<_WaitAndSwap>d__10 :: private bool MoveNext() { } | RVA 0x5CA930 | VA 0x1805CA930 | Ghidra 函数: GoldMineAnimation.<_WaitAndSwap>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GoldMineAnimation_<_WaitAndSwap>d__10__MoveNext
               (GoldMineAnimation___WaitAndSwap_d__10_o *__this,MethodInfo *method)

{
  int iVar1;
  GoldMineAnimation_o *pGVar2;
  code *pcVar3;
  undefined uVar4;
  float fVar5;
  
  if (DAT_183442a91 == '\0') {
    FUN_1802b54c0(&MEC_Timing_TypeInfo);
    DAT_183442a91 = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pGVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if (pGVar2 != (GoldMineAnimation_o *)0x0) {
      (pGVar2->fields).isWaiting = true;
      fVar5 = UnityEngine_Random__Range(3.0,5.0,(MethodInfo *)0x0);
      (pGVar2->fields).waitTime = fVar5;
      if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      fVar5 = MEC_Timing__WaitForSeconds(fVar5,(MethodInfo *)0x0);
      (__this->fields).__2__current = fVar5;
      (__this->fields).__1__state = 1;
      return true;
    }
LAB_1805caa13:
    FUN_1802b5710();
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (pGVar2 == (GoldMineAnimation_o *)0x0) goto LAB_1805caa13;
    fVar5 = (pGVar2->fields).toAngle;
    (pGVar2->fields).toAngle = (pGVar2->fields).fromAngle;
    (pGVar2->fields).fromAngle = fVar5;
    (pGVar2->fields).lerpT = 0.0;
    (pGVar2->fields).isWaiting = false;
  }
  return false;
}

/* ==================== GoldMineAnimation.<_WaitAndSwap>d__10 :: private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { } | RVA 0x391350 | VA 0x180391350 | Ghidra 函数: XGamingRuntime.XStorePrice$$get_Price__ICF514 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float XGamingRuntime_XStorePrice__get_Price__ICF514
                (XGamingRuntime_XStorePrice_o *__this,MethodInfo *method)

{
  return (__this->fields)._Price_k__BackingField;
}

/* ==================== GoldMineAnimation.<_WaitAndSwap>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x5CAA20 | VA 0x1805CAA20 | Ghidra 函数: GoldMineAnimation.<_WaitAndSwap>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoldMineAnimation_<_WaitAndSwap>d__10__System_Collections_IEnumerator_Reset
               (GoldMineAnimation___WaitAndSwap_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_GoldMineAnimation_<_WaitAndSwap>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== GoldMineAnimation.<_WaitAndSwap>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x3913A0 | VA 0x1803913A0 | Ghidra 函数: UIUtl.<ShakeUI>d__4$$System.Collections.IEnumerator.get_Current__ICF501 ==================== */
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
