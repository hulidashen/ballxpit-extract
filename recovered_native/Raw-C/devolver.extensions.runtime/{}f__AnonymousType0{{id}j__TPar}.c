/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public <id>j__TPar get_id() { }  [泛型实例 <>f__AnonymousType0<object>.get_id] | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public <id>j__TPar get_id() { }  [泛型实例 <>f__AnonymousType0<__Il2CppFullySharedGenericType>.get_id] | RVA 0xA84F20 | VA 0x180A84F20 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$get_id__ICF16 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
<>f__AnonymousType0<__Il2CppFullySharedGenericType>__get_id__ICF16
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          __f__AnonymousType0__id_j__TPar__o *__this,MethodInfo_A84F20 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  longlong lVar3;
  undefined8 uVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
  undefined8 auStack_30 [5];
  
  uVar1 = (method->klass->rgctx_data->_1_TValue->_2).actualSize;
  auStack_30[0] = 0x180a84f72;
  lVar3 = FUN_1803442c0();
  lVar3 = -lVar3;
  pvVar2 = (method->klass->rgctx_data->_0_Rewired_Glyphs_GlyphSet_EntryBase_TValue_->_1).fields;
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84f97;
  uVar4 = thunk_FUN_1802b65f0(__return_storage_ptr__,pvVar2);
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fa5;
  FUN_180377590(&stack0xfffffffffffffff8 + lVar3,uVar4,uVar1);
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a84fb3;
  pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
           FUN_180377590(__this,&stack0xfffffffffffffff8 + lVar3,uVar1);
  return pUVar5;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public void .ctor(<id>j__TPar id) { }  [泛型实例 <>f__AnonymousType0<object>..ctor] | RVA 0x5DDED0 | VA 0x1805DDED0 | Ghidra 函数: Mono.Btls.MonoBtlsBio$$.ctor__ICF176 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mono_Btls_MonoBtlsBio___ctor__ICF176
               (Mono_Btls_MonoBtlsBio_o *__this,Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public void .ctor(<id>j__TPar id) { }  [泛型实例 <>f__AnonymousType0<__Il2CppFullySharedGenericType>..ctor] | RVA 0xA893F0 | VA 0x180A893F0 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$.ctor__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void <>f__AnonymousType0<__Il2CppFullySharedGenericType>___ctor__ICF2
               (__f__AnonymousType0__id_j__TPar__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *id,MethodInfo_A893F0 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  longlong lVar3;
  __f__AnonymousType0__id_j__TPar__o *msg;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  undefined8 auStack_40 [5];
  
  uVar1 = (method->klass->rgctx_data->_1_T->_2).actualSize;
  auStack_40[0] = 0x180a89449;
  msg = __this;
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)id;
  lVar3 = FUN_1803442c0();
  lVar3 = -lVar3;
  *(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180a89458;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  pUVar4 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
  if ((int)(method->klass->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
    pUVar4 = id;
  }
  *(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180a8947e;
  FUN_180377590(&stack0xffffffffffffffe8 + lVar3,pUVar4,uVar1);
  pvVar2 = (method->klass->rgctx_data->_0_Rewired_InputSourceWrapper_T_->_1).fields;
  *(undefined8 *)((longlong)auStack_40 + lVar3) = 0x180a894a1;
  FUN_1802b58f0(__this,pvVar2,&stack0xffffffffffffffe8 + lVar3,uVar1);
  return;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public override bool Equals(object value) { }  [泛型实例 <>f__AnonymousType0<object>.Equals] | RVA 0xA88C60 | VA 0x180A88C60 | Ghidra 函数: <>f__AnonymousType0<object>$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool <>f__AnonymousType0<object>__Equals
               (__f__AnonymousType0__id_j__TPar__o *__this,Il2CppObject *value,
               MethodInfo_A88C60 *method)

{
  code *pcVar1;
  undefined uVar2;
  Il2CppClass *pIVar3;
  longlong *plVar4;
  __f__AnonymousType0__id_j__TPar__o *p_Var5;
  
  pIVar3 = method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_;
  if (((pIVar3->_2).field_0x6d & 1) == 0) {
    pIVar3 = (Il2CppClass *)FUN_1802b2c50(pIVar3);
  }
  p_Var5 = (__f__AnonymousType0__id_j__TPar__o *)0x0;
  if ((value != (Il2CppObject *)0x0) && (value->klass == pIVar3)) {
    p_Var5 = (__f__AnonymousType0__id_j__TPar__o *)value;
  }
  if (__this == p_Var5) {
    uVar2 = 1;
  }
  else if (p_Var5 == (__f__AnonymousType0__id_j__TPar__o *)0x0) {
    uVar2 = 0;
  }
  else {
    plVar4 = (longlong *)
             FUN_180029c40(method->klass->rgctx_data->
                           _2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default);
    if (plVar4 == (longlong *)0x0) {
      FUN_1802b5710();
      pcVar1 = (code *)swi(3);
      uVar2 = (*pcVar1)();
      return (bool)uVar2;
    }
    uVar2 = (**(code **)(*plVar4 + 0x1b8))
                      (plVar4,(__this->fields)._id_i__Field,(p_Var5->fields)._id_i__Field,
                       *(undefined8 *)(*plVar4 + 0x1c0));
  }
  return (bool)uVar2;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public override bool Equals(object value) { }  [泛型实例 <>f__AnonymousType0<__Il2CppFullySharedGenericType>.Equals] | RVA 0xA88D10 | VA 0x180A88D10 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool <>f__AnonymousType0<__Il2CppFullySharedGenericType>__Equals
               (__f__AnonymousType0__id_j__TPar__o *__this,Il2CppObject *value,
               MethodInfo_A88D10 *method)

{
  uint32_t uVar1;
  Il2CppMethodPointer pIVar2;
  void *pvVar3;
  longlong lVar4;
  code *pcVar5;
  undefined uVar6;
  longlong lVar7;
  longlong lVar8;
  Il2CppClass *pIVar9;
  longlong *plVar10;
  undefined8 uVar11;
  __f__AnonymousType0__id_j__TPar__o *p_Var12;
  longlong *plVar13;
  MethodInfo_A88D10 *pMVar14;
  longlong *plVar15;
  undefined auStackX_8 [8];
  undefined8 auStack_70 [5];
  longlong alStack_48 [4];
  
  uVar1 = (method->klass->rgctx_data->_1__id_j__TPar->_2).actualSize;
  auStack_70[0] = 0x180a88d6c;
  pMVar14 = method;
  lVar7 = FUN_1803442c0(0xffffffffffffff0);
  lVar7 = -lVar7;
  plVar15 = (longlong *)((longlong)alStack_48 + lVar7 + 0x10);
  *(undefined8 *)((longlong)auStack_70 + lVar7) = 0x180a88d89;
  lVar8 = FUN_1803442c0();
  lVar8 = -lVar8;
  plVar13 = (longlong *)((longlong)alStack_48 + lVar8 + lVar7 + 0x10);
  pIVar9 = pMVar14->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_;
  if (((pIVar9->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88db0;
    pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
  }
  p_Var12 = (__f__AnonymousType0__id_j__TPar__o *)0x0;
  if ((value != (Il2CppObject *)0x0) && (value->klass == pIVar9)) {
    p_Var12 = (__f__AnonymousType0__id_j__TPar__o *)value;
  }
  if (__this == p_Var12) {
    auStackX_8[0] = 1;
  }
  else if (p_Var12 == (__f__AnonymousType0__id_j__TPar__o *)0x0) {
    auStackX_8[0] = 0;
  }
  else {
    pIVar2 = method->klass->rgctx_data->
             _2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default->methodPointer;
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88dfd;
    plVar10 = (longlong *)(*pIVar2)();
    pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e1d;
    uVar11 = thunk_FUN_1802b65f0(__this,pvVar3);
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e2b;
    FUN_180377590(plVar15,uVar11,uVar1);
    pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e48;
    uVar11 = thunk_FUN_1802b65f0(p_Var12,pvVar3);
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88e56;
    FUN_180377590(plVar13,uVar11,uVar1);
    if (plVar10 == (longlong *)0x0) {
      *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88ebc;
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      uVar6 = (*pcVar5)();
      return (bool)uVar6;
    }
    if (-1 < (int)(method->klass->rgctx_data->_1__id_j__TPar->_1).byval_arg.bits) {
      plVar13 = (longlong *)*plVar13;
      plVar15 = (longlong *)*plVar15;
    }
    lVar4 = *(longlong *)(*plVar10 + 0x1c0);
    pcVar5 = *(code **)(lVar4 + 0x10);
    uVar11 = *(undefined8 *)(lVar4 + 8);
    alStack_48[2] = (longlong)plVar15;
    alStack_48[3] = (longlong)plVar13;
    *(undefined **)((longlong)alStack_48 + lVar8 + lVar7) = auStackX_8;
    *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7) = 0x180a88eae;
    (*pcVar5)(uVar11,lVar4,plVar10,alStack_48 + 2);
  }
  return (bool)auStackX_8[0];
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public override int GetHashCode() { }  [泛型实例 <>f__AnonymousType0<object>.GetHashCode] | RVA 0xA88FD0 | VA 0x180A88FD0 | Ghidra 函数: <>f__AnonymousType0<object>$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t <>f__AnonymousType0<object>__GetHashCode
                  (__f__AnonymousType0__id_j__TPar__o *__this,MethodInfo_A88FD0 *method)

{
  code *pcVar1;
  int iVar2;
  int32_t iVar3;
  longlong *plVar4;
  
  plVar4 = (longlong *)
           FUN_180029c40(method->klass->rgctx_data->
                         _2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default);
  if (plVar4 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar4 + 0x1c8))
                      (plVar4,(__this->fields)._id_i__Field,*(undefined8 *)(*plVar4 + 0x1d0));
    return iVar2 + -0x5de632ed;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public override int GetHashCode() { }  [泛型实例 <>f__AnonymousType0<__Il2CppFullySharedGenericType>.GetHashCode] | RVA 0xA88EC0 | VA 0x180A88EC0 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t <>f__AnonymousType0<__Il2CppFullySharedGenericType>__GetHashCode
                  (__f__AnonymousType0__id_j__TPar__o *__this,MethodInfo_A88EC0 *method)

{
  uint32_t uVar1;
  Il2CppMethodPointer pIVar2;
  void *pvVar3;
  longlong lVar4;
  code *pcVar5;
  int32_t iVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  MethodInfo_A88EC0 *pMVar10;
  longlong *plVar11;
  int aiStackX_10 [2];
  longlong alStackX_18 [2];
  undefined8 auStack_60 [5];
  int *apiStack_38 [2];
  
  uVar1 = (method->klass->rgctx_data->_1__id_j__TPar->_2).actualSize;
  auStack_60[0] = 0x180a88f0c;
  pMVar10 = method;
  lVar7 = FUN_1803442c0();
  lVar7 = -lVar7;
  plVar11 = (longlong *)(&stack0xffffffffffffffd8 + lVar7);
  pIVar2 = pMVar10->klass->rgctx_data->
           _2_System_Collections_Generic_EqualityComparer__id_j__TPar__get_Default->methodPointer;
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88f28;
  plVar8 = (longlong *)(*pIVar2)();
  pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88f48;
  uVar9 = thunk_FUN_1802b65f0(__this,pvVar3);
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88f56;
  FUN_180377590(plVar11,uVar9,uVar1);
  if (plVar8 != (longlong *)0x0) {
    if (-1 < (int)(method->klass->rgctx_data->_1__id_j__TPar->_1).byval_arg.bits) {
      plVar11 = (longlong *)*plVar11;
    }
    lVar4 = *(longlong *)(*plVar8 + 0x1d0);
    pcVar5 = *(code **)(lVar4 + 0x10);
    uVar9 = *(undefined8 *)(lVar4 + 8);
    *(int **)((longlong)apiStack_38 + lVar7) = aiStackX_10;
    *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88fa6;
    alStackX_18[0] = (longlong)plVar11;
    (*pcVar5)(uVar9,lVar4,plVar8,alStackX_18);
    return aiStackX_10[0] + -0x5de632ed;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar7) = 0x180a88fc2;
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  iVar6 = (*pcVar5)();
  return iVar6;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public override string ToString() { }  [泛型实例 <>f__AnonymousType0<object>.ToString] | RVA 0xA89300 | VA 0x180A89300 | Ghidra 函数: <>f__AnonymousType0<object>$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
<>f__AnonymousType0<object>__ToString
          (__f__AnonymousType0__id_j__TPar__o *__this,MethodInfo_A89300 *method)

{
  code *pcVar1;
  System_Object_array *args;
  Il2CppObject *pIVar2;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  
  if (DAT_183444e58 == '\0') {
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&StringLiteral_18440);
    DAT_183444e58 = '\x01';
  }
  args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
  pSVar4 = StringLiteral_18440;
  pIVar2 = (__this->fields)._id_i__Field;
  if (pIVar2 == (Il2CppObject *)0x0) {
    pIVar2 = (Il2CppObject *)0x0;
  }
  else {
    pIVar2 = (Il2CppObject *)
             (*pIVar2->klass->vtable[3].methodPtr)(pIVar2,pIVar2->klass->vtable[3].method);
  }
  if (args == (System_Object_array *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar4 = (System_String_o *)(*pcVar1)();
    return pSVar4;
  }
  if (pIVar2 != (Il2CppObject *)0x0) {
    lVar3 = thunk_FUN_1802ef2d0(pIVar2,(((args->obj).klass)->_1).element_class);
    if (lVar3 == 0) {
      uVar5 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar5,0);
      pcVar1 = (code *)swi(3);
      pSVar4 = (System_String_o *)(*pcVar1)();
      return pSVar4;
    }
  }
  if (*(int *)&args->max_length != 0) {
    args->m_Items[0] = pIVar2;
    thunk_FUN_180331db0(args->m_Items,pIVar2);
    pSVar4 = System_String__Format((System_IFormatProvider_o *)0x0,pSVar4,args,(MethodInfo *)0x0);
    return pSVar4;
  }
  FUN_1802b5700();
  pcVar1 = (code *)swi(3);
  pSVar4 = (System_String_o *)(*pcVar1)();
  return pSVar4;
}

/* ==================== <>f__AnonymousType0<<id>j__TPar> :: public override string ToString() { }  [泛型实例 <>f__AnonymousType0<__Il2CppFullySharedGenericType>.ToString] | RVA 0xA89020 | VA 0x180A89020 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
<>f__AnonymousType0<__Il2CppFullySharedGenericType>__ToString
          (__f__AnonymousType0__id_j__TPar__o *__this,MethodInfo_A89020 *method)

{
  undefined *puVar1;
  void *pvVar2;
  __f__AnonymousType0__id_j__TPar__RGCTXs *p_Var3;
  Il2CppClass *pIVar4;
  code *pcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  char cVar11;
  longlong lVar12;
  System_Object_array *args;
  undefined8 uVar13;
  Il2CppClass *pIVar14;
  longlong lVar15;
  System_String_o *pSVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  Il2CppObject *pIVar19;
  Il2CppObject *pIStackX_10;
  undefined *puStackX_18;
  undefined8 auStack_70 [5];
  longlong alStack_48 [2];
  
  if (DAT_183444e59 == '\0') {
    auStack_70[0] = 0x180a89055;
    FUN_1802b54c0(&object___TypeInfo);
    auStack_70[0] = 0x180a89061;
    FUN_1802b54c0(&StringLiteral_18440);
    DAT_183444e59 = '\x01';
  }
  uVar18 = (ulonglong)(method->klass->rgctx_data->_1__id_j__TPar->_2).actualSize;
  pIVar14 = method->klass->rgctx_data->_1__id_j__TPar;
  if (((pIVar14->_2).field_0x6d & 1) == 0) {
    auStack_70[0] = 0x180a8909d;
    FUN_1802b2c50(pIVar14);
  }
  auStack_70[0] = 0x180a890c7;
  lVar12 = FUN_1803442c0();
  lVar12 = -lVar12;
  uVar17 = uVar18 + 0xf;
  if (uVar17 <= uVar18) {
    uVar17 = 0xffffffffffffff0;
  }
  uVar17 = uVar17 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_70 + lVar12) = 0x180a890e7;
  FUN_1803442c0();
  lVar6 = -uVar17;
  uVar17 = uVar18 + 0xf;
  pIStackX_10 = (Il2CppObject *)(&stack0xffffffffffffffc8 + lVar6 + lVar12);
  if (uVar17 <= uVar18) {
    uVar17 = 0xffffffffffffff0;
  }
  uVar17 = uVar17 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_70 + lVar6 + lVar12) = 0x180a8910b;
  FUN_1803442c0();
  lVar7 = -uVar17;
  uVar17 = uVar18 + 0xf;
  puStackX_18 = &stack0xffffffffffffffc8 + lVar7 + lVar6 + lVar12;
  if (uVar17 <= uVar18) {
    uVar17 = 0xffffffffffffff0;
  }
  uVar17 = uVar17 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_70 + lVar7 + lVar6 + lVar12) = 0x180a8912f;
  FUN_1803442c0();
  lVar8 = -uVar17;
  puVar1 = &stack0xffffffffffffffc8 + lVar8 + lVar7 + lVar6 + lVar12;
  *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89144;
  FUN_1803771d0(puVar1,0,uVar18);
  uVar17 = uVar18 + 0xf;
  if (uVar17 <= uVar18) {
    uVar17 = 0xffffffffffffff0;
  }
  uVar17 = uVar17 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_70 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a8915c;
  FUN_1803442c0();
  lVar9 = -uVar17;
  *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89171;
  FUN_1803771d0(&stack0xffffffffffffffc8 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,0,uVar18);
  uVar17 = uVar18 + 0xf;
  if (uVar17 <= uVar18) {
    uVar17 = 0xffffffffffffff0;
  }
  uVar17 = uVar17 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0x180a89189;
  FUN_1803442c0();
  lVar10 = -uVar17;
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a8919e;
  FUN_1803771d0(&stack0xffffffffffffffc8 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,0,uVar18)
  ;
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a891af;
  args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,1);
  pvVar2 = (method->klass->rgctx_data->_0___f__AnonymousType0__id_j__TPar_->_1).fields;
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a891d0;
  uVar13 = thunk_FUN_1802b65f0(__this,pvVar2);
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a891df;
  FUN_180377590(pIStackX_10,uVar13,uVar18);
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a891ee;
  FUN_180377590(puVar1,pIStackX_10,uVar18);
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a891fd;
  FUN_180377590(puStackX_18,puVar1,uVar18);
  pIVar14 = method->klass->rgctx_data->_1__id_j__TPar;
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a89215;
  cVar11 = FUN_1802b58c0(pIVar14,puStackX_18);
  if (cVar11 == '\0') {
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a89281;
    FUN_180377590(&stack0xffffffffffffffc8 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,puVar1,
                  uVar18);
    pIVar19 = (Il2CppObject *)0x0;
    pSVar16 = StringLiteral_18440;
  }
  else {
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a89227;
    FUN_180377590(&stack0xffffffffffffffc8 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12,puVar1,uVar18);
    pSVar16 = StringLiteral_18440;
    p_Var3 = method->klass->rgctx_data;
    pIVar14 = p_Var3->_1__id_j__TPar;
    pIVar4 = p_Var3[1]._0___f__AnonymousType0__id_j__TPar_;
    if (((pIVar14->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
           0x180a89252;
      pIVar14 = (Il2CppClass *)FUN_1802b2c50(pIVar14);
    }
    *(Il2CppObject ***)((longlong)alStack_48 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12 + 8)
         = &pIStackX_10;
    *(undefined8 *)((longlong)alStack_48 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) = 0;
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a89273;
    FUN_1802b57b0(pIVar14,pIVar4,&stack0xffffffffffffffc8 + lVar12);
    pIVar19 = pIStackX_10;
  }
  if (args == (System_Object_array *)0x0) {
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a892e6;
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    pSVar16 = (System_String_o *)(*pcVar5)();
    return pSVar16;
  }
  if (pIVar19 != (Il2CppObject *)0x0) {
    pIVar14 = (((args->obj).klass)->_1).element_class;
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a892a3;
    lVar15 = thunk_FUN_1802ef2d0(pIVar19,pIVar14);
    if (lVar15 == 0) {
      *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
           0x180a892ec;
      uVar13 = thunk_FUN_1802c9ca0();
      *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
           0x180a892f6;
      FUN_1802b56d0(uVar13,0);
      pcVar5 = (code *)swi(3);
      pSVar16 = (System_String_o *)(*pcVar5)();
      return pSVar16;
    }
  }
  if (*(int *)&args->max_length != 0) {
    args->m_Items[0] = pIVar19;
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a892be;
    thunk_FUN_180331db0(args->m_Items,pIVar19);
    *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
         0x180a892ce;
    pSVar16 = System_String__Format((System_IFormatProvider_o *)0x0,pSVar16,args,(MethodInfo *)0x0);
    return pSVar16;
  }
  *(undefined8 *)((longlong)auStack_70 + lVar10 + lVar9 + lVar8 + lVar7 + lVar6 + lVar12) =
       0x180a892fc;
  FUN_1802b5700();
  pcVar5 = (code *)swi(3);
  pSVar16 = (System_String_o *)(*pcVar5)();
  return pSVar16;
}
