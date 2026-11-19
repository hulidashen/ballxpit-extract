/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public <test>j__TPar get_test() { }  [泛型实例 <>f__AnonymousType1<object, object>.get_test] | RVA 0x5DD660 | VA 0x1805DD660 | Ghidra 函数: TMPro.TMP_Style$$get_name__ICF617 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Name;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public <test>j__TPar get_test() { }  [泛型实例 <>f__AnonymousType1<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.get_test] | RVA 0xA84F20 | VA 0x180A84F20 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType>$$get_id__ICF16 ==================== */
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

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public <secondTest>j__TPar get_secondTest() { }  [泛型实例 <>f__AnonymousType1<object, object>.get_secondTest] | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public <secondTest>j__TPar get_secondTest() { }  [泛型实例 <>f__AnonymousType1<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.get_secondTest] | RVA 0xA75B10 | VA 0x180A75B10 | Ghidra 函数: System.Tuple<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$get_Item2__ICF11 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *
System_Tuple<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__get_Item2__ICF11
          (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *__return_storage_ptr__,
          System_Tuple_T1__T2__o *__this,MethodInfo_A75B10 *method)

{
  uint32_t uVar1;
  void *pvVar2;
  longlong lVar3;
  undefined8 uVar4;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar5;
  undefined8 auStack_30 [5];
  
  uVar1 = (method->klass->rgctx_data->_2_T2->_2).actualSize;
  auStack_30[0] = 0x180a75b62;
  lVar3 = FUN_1803442c0();
  lVar3 = -lVar3;
  pvVar2 = (method->klass->rgctx_data->_0_System_Tuple_T1__T2_->_1).fields;
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a75b8b;
  uVar4 = thunk_FUN_1802b65f0(__return_storage_ptr__,(longlong)pvVar2 + 0x20);
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a75b99;
  FUN_180377590(&stack0xfffffffffffffff8 + lVar3,uVar4,uVar1);
  *(undefined8 *)((longlong)auStack_30 + lVar3) = 0x180a75ba7;
  pUVar5 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)
           FUN_180377590(__this,&stack0xfffffffffffffff8 + lVar3,uVar1);
  return pUVar5;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public void .ctor(<test>j__TPar test, <secondTest>j__TPar secondTest) { }  [泛型实例 <>f__AnonymousType1<object, object>..ctor] | RVA 0x5A3560 | VA 0x1805A3560 | Ghidra 函数: Pair2D$$.ctor__ICF81 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pair2D___ctor__ICF81(Pair2D_o *__this,Vector2D_o *pointA,Vector2D_o *pointB,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).A = pointA;
  thunk_FUN_180331db0(&__this->fields,pointA);
  (__this->fields).B = pointB;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).B >> 0xc);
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

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public void .ctor(<test>j__TPar test, <secondTest>j__TPar secondTest) { }  [泛型实例 <>f__AnonymousType1<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>..ctor] | RVA 0xA8A230 | VA 0x180A8A230 | Ghidra 函数: System.Tuple<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_Tuple<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>___ctor__ICF4
               (System_Tuple_T1__T2__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *item1,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *item2,
               MethodInfo_A8A230 *method)

{
  uint32_t uVar1;
  uint32_t uVar2;
  void *pvVar3;
  longlong lVar4;
  longlong lVar5;
  System_Tuple_T1__T2__o *msg;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_10;
  undefined8 auStack_60 [5];
  
  uVar1 = (method->klass->rgctx_data->_1_T1->_2).actualSize;
  uVar2 = (method->klass->rgctx_data->_2_T2->_2).actualSize;
  auStack_60[0] = 0x180a8a2aa;
  msg = __this;
  UStackX_10.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)item1;
  UStackX_10.monitor = item2;
  lVar4 = FUN_1803442c0();
  lVar4 = -lVar4;
  *(undefined8 *)((longlong)auStack_60 + lVar4) = 0x180a8a2c7;
  lVar5 = FUN_1803442c0();
  lVar5 = -lVar5;
  *(undefined8 *)((longlong)auStack_60 + lVar5 + lVar4) = 0x180a8a2d6;
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  pUVar6 = &UStackX_10;
  if ((int)(method->klass->rgctx_data->_1_T1->_1).byval_arg.bits < 0) {
    pUVar6 = item1;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar5 + lVar4) = 0x180a8a2fc;
  FUN_180377590(&stack0xffffffffffffffc8 + lVar4,pUVar6,uVar1);
  pvVar3 = (method->klass->rgctx_data->_0_System_Tuple_T1__T2_->_1).fields;
  *(undefined8 *)((longlong)auStack_60 + lVar5 + lVar4) = 0x180a8a320;
  FUN_1802b58f0(__this,pvVar3,&stack0xffffffffffffffc8 + lVar4,uVar1);
  pUVar6 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&UStackX_10.monitor;
  if ((int)(method->klass->rgctx_data->_2_T2->_1).byval_arg.bits < 0) {
    pUVar6 = item2;
  }
  *(undefined8 *)((longlong)auStack_60 + lVar5 + lVar4) = 0x180a8a346;
  FUN_180377590(&stack0xffffffffffffffc8 + lVar5 + lVar4,pUVar6,uVar2);
  pvVar3 = (method->klass->rgctx_data->_0_System_Tuple_T1__T2_->_1).fields;
  *(undefined8 *)((longlong)auStack_60 + lVar5 + lVar4) = 0x180a8a36e;
  FUN_1802b58f0(__this,(longlong)pvVar3 + 0x20,&stack0xffffffffffffffc8 + lVar5 + lVar4,uVar2);
  return;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public override bool Equals(object value) { }  [泛型实例 <>f__AnonymousType1<object, object>.Equals] | RVA 0xA894C0 | VA 0x180A894C0 | Ghidra 函数: <>f__AnonymousType0<object,-object>$$Equals__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool <>f__AnonymousType0<object,_object>__Equals__ICF2
               (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *__this,
               Il2CppObject *value,MethodInfo_A894C0 *method)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  undefined uVar4;
  Il2CppClass *pIVar5;
  longlong *plVar6;
  __f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *p_Var7;
  
  pIVar5 = method->klass->rgctx_data->_0___f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  p_Var7 = (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)0x0;
  if ((value != (Il2CppObject *)0x0) && (value->klass == pIVar5)) {
    p_Var7 = (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)value;
  }
  if (__this == p_Var7) {
    bVar2 = true;
  }
  else {
    if (p_Var7 != (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)0x0) {
      plVar6 = (longlong *)
               FUN_180029c40(method->klass->rgctx_data->
                             _3_System_Collections_Generic_EqualityComparer__Assembly_j__TPar__get_Default
                            );
      if (plVar6 == (longlong *)0x0) {
LAB_180a895a5:
        FUN_1802b5710();
        pcVar1 = (code *)swi(3);
        uVar4 = (*pcVar1)();
        return (bool)uVar4;
      }
      cVar3 = (**(code **)(*plVar6 + 0x1b8))
                        (plVar6,(__this->fields)._Assembly_i__Field,
                         (p_Var7->fields)._Assembly_i__Field,*(undefined8 *)(*plVar6 + 0x1c0));
      if (cVar3 != '\0') {
        plVar6 = (longlong *)
                 FUN_180029c40(method->klass->rgctx_data->
                               _7_System_Collections_Generic_EqualityComparer__Attribute_j__TPar__get_Default
                              );
        if (plVar6 != (longlong *)0x0) {
          uVar4 = (**(code **)(*plVar6 + 0x1b8))
                            (plVar6,(__this->fields)._Attribute_i__Field,
                             (p_Var7->fields)._Attribute_i__Field,*(undefined8 *)(*plVar6 + 0x1c0));
          return (bool)uVar4;
        }
        goto LAB_180a895a5;
      }
    }
    bVar2 = false;
  }
  return bVar2;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public override bool Equals(object value) { }  [泛型实例 <>f__AnonymousType1<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.Equals] | RVA 0xA895B0 | VA 0x180A895B0 | Ghidra 函数: <>f__AnonymousType0<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$Equals__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool <>f__AnonymousType0<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__Equals__ICF2
               (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *__this,
               Il2CppObject *value,MethodInfo_A895B0 *method)

{
  uint32_t uVar1;
  uint32_t uVar2;
  Il2CppMethodPointer pIVar3;
  void *pvVar4;
  code *pcVar5;
  longlong lVar6;
  bool bVar7;
  undefined uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  Il2CppClass *pIVar13;
  undefined8 uVar14;
  longlong *plVar15;
  __f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *p_Var16;
  longlong **pplVar17;
  longlong *plVar18;
  __f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *p_StackX_8;
  __f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *p_StackX_10;
  longlong **pplStackX_18;
  undefined8 auStack_80 [5];
  longlong alStack_58 [2];
  longlong **pplStack_48;
  longlong lStack_40;
  
  uVar1 = (method->klass->rgctx_data->_1__Assembly_j__TPar->_2).actualSize;
  uVar2 = (method->klass->rgctx_data->_2__Attribute_j__TPar->_2).actualSize;
  auStack_80[0] = 0x180a89622;
  p_StackX_8 = __this;
  p_StackX_10 = (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)value;
  lVar9 = FUN_1803442c0(0xffffffffffffff0);
  lVar9 = -lVar9;
  pplStackX_18 = (longlong **)((longlong)&pplStack_48 + lVar9);
  *(undefined8 *)((longlong)auStack_80 + lVar9) = 0x180a89643;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  plVar15 = (longlong *)((longlong)&pplStack_48 + lVar10 + lVar9);
  *(undefined8 *)((longlong)auStack_80 + lVar10 + lVar9) = 0x180a89660;
  lVar11 = FUN_1803442c0();
  lVar11 = -lVar11;
  pplVar17 = (longlong **)((longlong)&pplStack_48 + lVar11 + lVar10 + lVar9);
  *(undefined8 *)((longlong)auStack_80 + lVar11 + lVar10 + lVar9) = 0x180a8967d;
  lVar12 = FUN_1803442c0();
  lVar12 = -lVar12;
  plVar18 = (longlong *)((longlong)&pplStack_48 + lVar12 + lVar11 + lVar10 + lVar9);
  pIVar13 = method->klass->rgctx_data->_0___f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar_
  ;
  if (((pIVar13->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a896a4;
    pIVar13 = (Il2CppClass *)FUN_1802b2c50(pIVar13);
    value = (Il2CppObject *)p_StackX_10;
    __this = p_StackX_8;
  }
  p_Var16 = (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)0x0;
  if (((__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)value !=
       (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)0x0) &&
     ((Il2CppClass *)((__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)value)->klass
      == pIVar13)) {
    p_Var16 = (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)value;
  }
  if (__this == p_Var16) {
    bVar7 = true;
  }
  else {
    if (p_Var16 != (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)0x0) {
      pIVar3 = method->klass->rgctx_data->
               _3_System_Collections_Generic_EqualityComparer__Assembly_j__TPar__get_Default->
               methodPointer;
      *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a896e3;
      p_StackX_10 = (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)(*pIVar3)();
      pvVar4 = (method->klass->rgctx_data->
                _0___f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar_->_1).fields;
      *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a89705;
      uVar14 = thunk_FUN_1802b65f0(p_StackX_8,pvVar4);
      *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a89714;
      FUN_180377590(pplStackX_18,uVar14,uVar1);
      pvVar4 = (method->klass->rgctx_data->
                _0___f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar_->_1).fields;
      *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a89731;
      uVar14 = thunk_FUN_1802b65f0(p_Var16,pvVar4);
      *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a8973f;
      FUN_180377590(plVar15,uVar14,uVar1);
      if (p_StackX_10 == (__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o *)0x0) {
LAB_180a89897:
        *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a8989c;
        FUN_1802b5710();
        pcVar5 = (code *)swi(3);
        uVar8 = (*pcVar5)();
        return (bool)uVar8;
      }
      pplStack_48 = pplStackX_18;
      if (-1 < (int)(method->klass->rgctx_data->_1__Assembly_j__TPar->_1).byval_arg.bits) {
        plVar15 = (longlong *)*plVar15;
        pplStack_48 = (longlong **)*pplStackX_18;
      }
      pIVar13 = p_StackX_10->klass[1]._1.castClass;
      pcVar5 = (code *)(pIVar13->_1).name;
      pvVar4 = (pIVar13->_1).gc_desc;
      lStack_40 = (longlong)plVar15;
      *(__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o ***)
       ((longlong)alStack_58 + lVar12 + lVar11 + lVar10 + lVar9) = &p_StackX_10;
      *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a897a3;
      (*pcVar5)(pvVar4,pIVar13,p_StackX_10,&pplStack_48);
      if ((char)p_StackX_10 != '\0') {
        pIVar3 = method->klass->rgctx_data->
                 _7_System_Collections_Generic_EqualityComparer__Attribute_j__TPar__get_Default->
                 methodPointer;
        *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a897c1;
        plVar15 = (longlong *)(*pIVar3)();
        pvVar4 = (method->klass->rgctx_data->
                  _0___f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar_->_1).fields;
        *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a897e6;
        uVar14 = thunk_FUN_1802b65f0(p_StackX_8,(longlong)pvVar4 + 0x20);
        *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a897f4;
        FUN_180377590(pplVar17,uVar14,uVar2);
        pvVar4 = (method->klass->rgctx_data->
                  _0___f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar_->_1).fields;
        *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a89815;
        uVar14 = thunk_FUN_1802b65f0(p_Var16,(longlong)pvVar4 + 0x20);
        *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a89823;
        FUN_180377590(plVar18,uVar14,uVar2);
        if (plVar15 != (longlong *)0x0) {
          if (-1 < (int)(method->klass->rgctx_data->_2__Attribute_j__TPar->_1).byval_arg.bits) {
            plVar18 = (longlong *)*plVar18;
            pplVar17 = (longlong **)*pplVar17;
          }
          lVar6 = *(longlong *)(*plVar15 + 0x1c0);
          pcVar5 = *(code **)(lVar6 + 0x10);
          uVar14 = *(undefined8 *)(lVar6 + 8);
          pplStack_48 = pplVar17;
          lStack_40 = (longlong)plVar18;
          *(__f__AnonymousType0__Assembly_j__TPar___Attribute_j__TPar__o ***)
           ((longlong)alStack_58 + lVar12 + lVar11 + lVar10 + lVar9) = &p_StackX_8;
          *(undefined8 *)((longlong)auStack_80 + lVar12 + lVar11 + lVar10 + lVar9) = 0x180a8987b;
          (*pcVar5)(uVar14,lVar6,plVar15,&pplStack_48);
          return (bool)p_StackX_8._0_1_;
        }
        goto LAB_180a89897;
      }
    }
    bVar7 = false;
  }
  return bVar7;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public override int GetHashCode() { }  [泛型实例 <>f__AnonymousType1<object, object>.GetHashCode] | RVA 0xA8A580 | VA 0x180A8A580 | Ghidra 函数: <>f__AnonymousType1<object,-object>$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t <>f__AnonymousType1<object,_object>__GetHashCode
                  (__f__AnonymousType1__test_j__TPar___secondTest_j__TPar__o *__this,
                  MethodInfo_A8A580 *method)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int32_t iVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)
           FUN_180029c40(method->klass->rgctx_data->
                         _3_System_Collections_Generic_EqualityComparer__test_j__TPar__get_Default);
  if (plVar5 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar5 + 0x1c8))
                      (plVar5,(__this->fields)._test_i__Field,*(undefined8 *)(*plVar5 + 0x1d0));
    plVar5 = (longlong *)
             FUN_180029c40(method->klass->rgctx_data->
                           _7_System_Collections_Generic_EqualityComparer__secondTest_j__TPar__get_Default
                          );
    if (plVar5 != (longlong *)0x0) {
      iVar3 = (**(code **)(*plVar5 + 0x1c8))
                        (plVar5,(__this->fields)._secondTest_i__Field,
                         *(undefined8 *)(*plVar5 + 0x1d0));
      return iVar3 + iVar2 * -0x5aaaaad7 + -0x3f226f78;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar4 = (*pcVar1)();
  return iVar4;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public override int GetHashCode() { }  [泛型实例 <>f__AnonymousType1<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.GetHashCode] | RVA 0xA8A390 | VA 0x180A8A390 | Ghidra 函数: <>f__AnonymousType1<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t <>f__AnonymousType1<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__GetHashCode
                  (__f__AnonymousType1__test_j__TPar___secondTest_j__TPar__o *__this,
                  MethodInfo_A8A390 *method)

{
  uint32_t uVar1;
  uint32_t uVar2;
  Il2CppMethodPointer pIVar3;
  void *pvVar4;
  longlong lVar5;
  code *pcVar6;
  int32_t iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong *plVar12;
  MethodInfo_A8A390 *pMVar13;
  longlong *plVar14;
  int aiStackX_10 [2];
  longlong lStackX_18;
  longlong lStackX_20;
  undefined8 auStack_70 [5];
  longlong *aplStack_48 [2];
  
  uVar1 = (method->klass->rgctx_data->_1__test_j__TPar->_2).actualSize;
  uVar2 = (method->klass->rgctx_data->_2__secondTest_j__TPar->_2).actualSize;
  auStack_70[0] = 0x180a8a3fa;
  pMVar13 = method;
  lVar8 = FUN_1803442c0(0xffffffffffffff0);
  lVar8 = -lVar8;
  plVar12 = (longlong *)(&stack0xffffffffffffffc8 + lVar8);
  *(undefined8 *)((longlong)auStack_70 + lVar8) = 0x180a8a417;
  lVar9 = FUN_1803442c0();
  lVar9 = -lVar9;
  plVar14 = (longlong *)(&stack0xffffffffffffffc8 + lVar9 + lVar8);
  pIVar3 = pMVar13->klass->rgctx_data->
           _3_System_Collections_Generic_EqualityComparer__test_j__TPar__get_Default->methodPointer;
  *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a433;
  plVar10 = (longlong *)(*pIVar3)();
  pvVar4 = (method->klass->rgctx_data->_0___f__AnonymousType1__test_j__TPar___secondTest_j__TPar_->
           _1).fields;
  *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a453;
  uVar11 = thunk_FUN_1802b65f0(__this,pvVar4);
  *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a461;
  FUN_180377590(plVar12,uVar11,uVar1);
  if (plVar10 != (longlong *)0x0) {
    if (-1 < (int)(method->klass->rgctx_data->_1__test_j__TPar->_1).byval_arg.bits) {
      plVar12 = (longlong *)*plVar12;
    }
    lVar5 = *(longlong *)(*plVar10 + 0x1d0);
    pcVar6 = *(code **)(lVar5 + 0x10);
    uVar11 = *(undefined8 *)(lVar5 + 8);
    *(int **)((longlong)aplStack_48 + lVar9 + lVar8) = aiStackX_10;
    *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a4b6;
    lStackX_18 = (longlong)plVar12;
    (*pcVar6)(uVar11,lVar5,plVar10,&lStackX_18);
    pIVar3 = method->klass->rgctx_data->
             _7_System_Collections_Generic_EqualityComparer__secondTest_j__TPar__get_Default->
             methodPointer;
    *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a4ca;
    plVar12 = (longlong *)(*pIVar3)();
    pvVar4 = (method->klass->rgctx_data->_0___f__AnonymousType1__test_j__TPar___secondTest_j__TPar_
             ->_1).fields;
    *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a4ee;
    uVar11 = thunk_FUN_1802b65f0(__this,(longlong)pvVar4 + 0x20);
    *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a4fc;
    FUN_180377590(plVar14,uVar11,uVar2);
    if (plVar12 != (longlong *)0x0) {
      if (-1 < (int)(method->klass->rgctx_data->_2__secondTest_j__TPar->_1).byval_arg.bits) {
        plVar14 = (longlong *)*plVar14;
      }
      lVar5 = *(longlong *)(*plVar12 + 0x1d0);
      pcVar6 = *(code **)(lVar5 + 0x10);
      uVar11 = *(undefined8 *)(lVar5 + 8);
      *(longlong **)((longlong)aplStack_48 + lVar9 + lVar8) = &lStackX_18;
      *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a54c;
      lStackX_20 = (longlong)plVar14;
      (*pcVar6)(uVar11,lVar5,plVar12,&lStackX_20);
      return (int)lStackX_18 + aiStackX_10[0] * -0x5aaaaad7 + -0x3f226f78;
    }
  }
  *(undefined8 *)((longlong)auStack_70 + lVar9 + lVar8) = 0x180a8a575;
  FUN_1802b5710();
  pcVar6 = (code *)swi(3);
  iVar7 = (*pcVar6)();
  return iVar7;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public override string ToString() { }  [泛型实例 <>f__AnonymousType1<object, object>.ToString] | RVA 0xA8A630 | VA 0x180A8A630 | Ghidra 函数: <>f__AnonymousType1<object,-object>$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
<>f__AnonymousType1<object,_object>__ToString
          (__f__AnonymousType1__test_j__TPar___secondTest_j__TPar__o *__this,
          MethodInfo_A8A630 *method)

{
  Il2CppObject *pIVar1;
  code *pcVar2;
  System_Object_array *args;
  Il2CppObject *pIVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  
  if (DAT_183444e5c == '\0') {
    FUN_1802b54c0(&object___TypeInfo);
    FUN_1802b54c0(&StringLiteral_18461);
    DAT_183444e5c = '\x01';
  }
  args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,2);
  pSVar6 = StringLiteral_18461;
  pIVar1 = (__this->fields)._test_i__Field;
  pIVar5 = (Il2CppObject *)0x0;
  pIVar3 = pIVar5;
  if (pIVar1 != (Il2CppObject *)0x0) {
    pIVar3 = (Il2CppObject *)
             (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
  }
  if (args != (System_Object_array *)0x0) {
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar4 = thunk_FUN_1802ef2d0(pIVar3,(((args->obj).klass)->_1).element_class), lVar4 == 0)) {
      uVar7 = thunk_FUN_1802c9ca0();
      FUN_1802b56d0(uVar7,0);
      pcVar2 = (code *)swi(3);
      pSVar6 = (System_String_o *)(*pcVar2)();
      return pSVar6;
    }
    if (*(int *)&args->max_length != 0) {
      args->m_Items[0] = pIVar3;
      thunk_FUN_180331db0(args->m_Items,pIVar3);
      pIVar1 = (__this->fields)._secondTest_i__Field;
      if (((pIVar1 != (Il2CppObject *)0x0) &&
          (pIVar5 = (Il2CppObject *)
                    (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method),
          pIVar5 != (Il2CppObject *)0x0)) &&
         (lVar4 = thunk_FUN_1802ef2d0(pIVar5,(((args->obj).klass)->_1).element_class), lVar4 == 0))
      {
        uVar7 = thunk_FUN_1802c9ca0();
        FUN_1802b56d0(uVar7,0);
        pcVar2 = (code *)swi(3);
        pSVar6 = (System_String_o *)(*pcVar2)();
        return pSVar6;
      }
      if (1 < *(uint *)&args->max_length) {
        args->m_Items[1] = pIVar5;
        thunk_FUN_180331db0(args->m_Items + 1,pIVar5);
        pSVar6 = System_String__Format
                           ((System_IFormatProvider_o *)0x0,pSVar6,args,(MethodInfo *)0x0);
        return pSVar6;
      }
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar6 = (System_String_o *)(*pcVar2)();
    return pSVar6;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar6 = (System_String_o *)(*pcVar2)();
  return pSVar6;
}

/* ==================== <>f__AnonymousType1<<test>j__TPar, <secondTest>j__TPar> :: public override string ToString() { }  [泛型实例 <>f__AnonymousType1<__Il2CppFullySharedGenericType, __Il2CppFullySharedGenericType>.ToString] | RVA 0xA8A7A0 | VA 0x180A8A7A0 | Ghidra 函数: <>f__AnonymousType1<__Il2CppFullySharedGenericType,-__Il2CppFullySharedGenericType>$$ToString ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
<>f__AnonymousType1<__Il2CppFullySharedGenericType,___Il2CppFullySharedGenericType>__ToString
          (__f__AnonymousType1__test_j__TPar___secondTest_j__TPar__o *__this,
          MethodInfo_A8A7A0 *method)

{
  undefined *puVar1;
  undefined *puVar2;
  void *pvVar3;
  __f__AnonymousType1__test_j__TPar___secondTest_j__TPar__RGCTXs *p_Var4;
  Il2CppClass *pIVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined *puVar17;
  char cVar18;
  longlong lVar19;
  longlong lVar20;
  System_Object_array *args;
  undefined8 uVar21;
  Il2CppClass *pIVar22;
  longlong lVar23;
  System_String_o *pSVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  Il2CppObject *pIVar27;
  Il2CppObject *pIVar28;
  ulonglong uVar29;
  Il2CppObject *pIStackX_10;
  System_String_o *pSStackX_18;
  longlong lStackX_20;
  undefined8 auStack_b0 [5];
  longlong alStack_88 [2];
  System_String_o SStack_78;
  undefined *puStack_60;
  undefined *puStack_58;
  undefined *puStack_50;
  
  if (DAT_183444e5d == '\0') {
    auStack_b0[0] = 0x180a8a7d2;
    FUN_1802b54c0(&object___TypeInfo);
    auStack_b0[0] = 0x180a8a7de;
    FUN_1802b54c0(&StringLiteral_18461);
    DAT_183444e5d = '\x01';
  }
  uVar26 = (ulonglong)(method->klass->rgctx_data->_1__test_j__TPar->_2).actualSize;
  uVar29 = (ulonglong)(method->klass->rgctx_data->_2__secondTest_j__TPar->_2).actualSize;
  pIVar22 = method->klass->rgctx_data->_1__test_j__TPar;
  if (((pIVar22->_2).field_0x6d & 1) == 0) {
    auStack_b0[0] = 0x180a8a830;
    FUN_1802b2c50(pIVar22);
  }
  auStack_b0[0] = 0x180a8a85a;
  lVar19 = FUN_1803442c0();
  lVar19 = -lVar19;
  lStackX_20 = (longlong)&SStack_78 + lVar19;
  pIVar22 = method->klass->rgctx_data->_2__secondTest_j__TPar;
  if (((pIVar22->_2).field_0x6d & 1) == 0) {
    *(undefined8 *)((longlong)auStack_b0 + lVar19) = 0x180a8a889;
    FUN_1802b2c50(pIVar22);
  }
  *(undefined8 *)((longlong)auStack_b0 + lVar19) = 0x180a8a8a9;
  lVar20 = FUN_1803442c0();
  lVar20 = -lVar20;
  uVar25 = uVar26 + 0xf;
  puStack_58 = (undefined *)((longlong)&SStack_78 + lVar20 + lVar19);
  if (uVar25 <= uVar26) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_b0 + lVar20 + lVar19) = 0x180a8a8cd;
  FUN_1803442c0();
  lVar7 = -uVar25;
  uVar25 = uVar26 + 0xf;
  pIStackX_10 = (Il2CppObject *)((longlong)&SStack_78 + lVar7 + lVar20 + lVar19);
  if (uVar25 <= uVar26) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_b0 + lVar7 + lVar20 + lVar19) = 0x180a8a8f4;
  FUN_1803442c0();
  lVar8 = -uVar25;
  uVar25 = uVar29 + 0xf;
  pSStackX_18 = (System_String_o *)((longlong)&SStack_78 + lVar8 + lVar7 + lVar20 + lVar19);
  if (uVar25 <= uVar29) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_b0 + lVar8 + lVar7 + lVar20 + lVar19) = 0x180a8a91b;
  FUN_1803442c0();
  lVar9 = -uVar25;
  uVar25 = uVar29 + 0xf;
  SStack_78.monitor = (void *)((longlong)&SStack_78 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19);
  if (uVar25 <= uVar29) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_b0 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) = 0x180a8a93f;
  FUN_1803442c0();
  lVar10 = -uVar25;
  uVar25 = uVar26 + 0xf;
  SStack_78.fields =
       (System_String_Fields)
       ((longlong)&SStack_78 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19);
  if (uVar25 <= uVar26) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_b0 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8a963;
  FUN_1803442c0();
  lVar11 = -uVar25;
  puVar1 = (undefined *)
           ((longlong)&SStack_78 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19);
  *(undefined8 *)((longlong)auStack_b0 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19)
       = 0x180a8a978;
  FUN_1803771d0(puVar1,0,uVar26);
  uVar25 = uVar29 + 0xf;
  if (uVar25 <= uVar29) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_b0 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19)
       = 0x180a8a990;
  FUN_1803442c0();
  lVar12 = -uVar25;
  puVar2 = (undefined *)
           ((longlong)&SStack_78 +
           lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19);
  *(undefined8 *)
   ((longlong)auStack_b0 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8a9a5;
  FUN_1803771d0(puVar2,0,uVar29);
  uVar25 = uVar26 + 0xf;
  if (uVar25 <= uVar26) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)
   ((longlong)auStack_b0 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8a9bd;
  FUN_1803442c0();
  lVar13 = -uVar25;
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) = 0x180a8a9d2;
  FUN_1803771d0((undefined *)
                ((longlong)&SStack_78 +
                lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19),0,
                uVar26);
  uVar25 = uVar26 + 0xf;
  if (uVar25 <= uVar26) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) = 0x180a8a9ea;
  FUN_1803442c0();
  lVar14 = -uVar25;
  SStack_78.klass =
       (System_String_c *)
       (undefined *)
       ((longlong)&SStack_78 +
       lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8aa03;
  FUN_1803771d0((undefined *)
                ((longlong)&SStack_78 +
                lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19
                ),0,uVar26);
  uVar25 = uVar29 + 0xf;
  if (uVar25 <= uVar29) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8aa1b;
  FUN_1803442c0();
  lVar15 = -uVar25;
  puStack_60 = (undefined *)
               ((longlong)&SStack_78 +
               lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 
                                                  + lVar19);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8aa34;
  FUN_1803771d0((undefined *)
                ((longlong)&SStack_78 +
                lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19),0,uVar29);
  uVar25 = uVar29 + 0xf;
  if (uVar25 <= uVar29) {
    uVar25 = 0xffffffffffffff0;
  }
  uVar25 = uVar25 & 0xfffffffffffffff0;
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19) =
       0x180a8aa4c;
  FUN_1803442c0();
  lVar16 = -uVar25;
  puStack_50 = (undefined *)
               ((longlong)&SStack_78 +
               lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 
                                                  + lVar20 + lVar19);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aa65;
  FUN_1803771d0((undefined *)
                ((longlong)&SStack_78 +
                lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7
                                                                                               + 
                                                  lVar20 + lVar19),0,uVar29);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aa76;
  args = (System_Object_array *)FUN_1802b4870(object___TypeInfo,2);
  pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType1__test_j__TPar___secondTest_j__TPar_->
           _1).fields;
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aa9a;
  uVar21 = thunk_FUN_1802b65f0(__this,pvVar3);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aaac;
  FUN_180377590(pIStackX_10,uVar21,uVar26);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aabe;
  FUN_180377590(puVar1,pIStackX_10,uVar26);
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aad0;
  FUN_180377590(pSStackX_18,puVar1,uVar26);
  pIVar22 = method->klass->rgctx_data->_1__test_j__TPar;
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8aaeb;
  cVar18 = FUN_1802b58c0(pIVar22,pSStackX_18);
  puVar17 = (undefined *)SStack_78.klass;
  if (cVar18 == '\0') {
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8ab70;
    FUN_180377590(puVar17,puVar1,uVar26);
    pIVar27 = (Il2CppObject *)0x0;
    pSVar24 = StringLiteral_18461;
  }
  else {
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8aafd;
    FUN_180377590((undefined *)
                  ((longlong)&SStack_78 +
                  lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + lVar19),
                  puVar1,uVar26);
    pSStackX_18 = StringLiteral_18461;
    p_Var4 = method->klass->rgctx_data;
    pIVar22 = p_Var4->_1__test_j__TPar;
    pIVar5 = p_Var4[1]._0___f__AnonymousType1__test_j__TPar___secondTest_j__TPar_;
    if (((pIVar22->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8ab2f;
      pIVar22 = (Il2CppClass *)FUN_1802b2c50(pIVar22);
    }
    *(Il2CppObject ***)
     ((longlong)alStack_88 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19 +
     8) = &pIStackX_10;
    *(undefined8 *)
     ((longlong)alStack_88 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8ab57;
    FUN_1802b57b0(pIVar22,pIVar5,lStackX_20);
    pSVar24 = pSStackX_18;
    pIVar27 = pIStackX_10;
  }
  pIVar28 = (Il2CppObject *)0x0;
  if (args == (System_Object_array *)0x0) {
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8acea;
    FUN_1802b5710();
    pcVar6 = (code *)swi(3);
    pSVar24 = (System_String_o *)(*pcVar6)();
    return pSVar24;
  }
  if (pIVar27 != (Il2CppObject *)0x0) {
    pIVar22 = (((args->obj).klass)->_1).element_class;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8ab99;
    lVar23 = thunk_FUN_1802ef2d0(pIVar27,pIVar22);
    if (lVar23 == 0) {
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8acf0;
      uVar21 = thunk_FUN_1802c9ca0();
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8acfa;
      FUN_1802b56d0(uVar21,0);
      pcVar6 = (code *)swi(3);
      pSVar24 = (System_String_o *)(*pcVar6)();
      return pSVar24;
    }
  }
  if (*(int *)&args->max_length != 0) {
    args->m_Items[0] = pIVar27;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8abbc;
    thunk_FUN_180331db0(args->m_Items,pIVar27);
    pvVar3 = (method->klass->rgctx_data->_0___f__AnonymousType1__test_j__TPar___secondTest_j__TPar_
             ->_1).fields;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8abe1;
    uVar21 = thunk_FUN_1802b65f0(__this,(longlong)pvVar3 + 0x20);
    puVar1 = (undefined *)SStack_78.monitor;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8abf0;
    FUN_180377590(puVar1,uVar21,uVar29);
    puVar1 = (undefined *)SStack_78.monitor;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8abff;
    FUN_180377590(puVar2,puVar1,uVar29);
    puVar1 = (undefined *)SStack_78.fields;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8ac0e;
    FUN_180377590(puVar1,puVar2,uVar29);
    puVar1 = (undefined *)SStack_78.fields;
    pIVar22 = method->klass->rgctx_data->_2__secondTest_j__TPar;
    *(undefined8 *)
     ((longlong)auStack_b0 +
     lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 +
                                                                                            lVar19)
         = 0x180a8ac26;
    cVar18 = FUN_1802b58c0(pIVar22,puVar1);
    puVar17 = puStack_50;
    puVar1 = puStack_60;
    if (cVar18 == '\0') {
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8acae;
      FUN_180377590(puVar17,puVar2,uVar29);
    }
    else {
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8ac3c;
      FUN_180377590(puVar1,puVar2,uVar29);
      p_Var4 = method->klass->rgctx_data;
      pIVar22 = p_Var4->_2__secondTest_j__TPar;
      pIVar5 = p_Var4[1]._1__test_j__TPar;
      if (((pIVar22->_2).field_0x6d & 1) == 0) {
        *(undefined8 *)
         ((longlong)auStack_b0 +
         lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 
                                                  lVar20 + lVar19) = 0x180a8ac60;
        pIVar22 = (Il2CppClass *)FUN_1802b2c50(pIVar22);
      }
      puVar1 = puStack_58;
      *(Il2CppObject ***)
       ((longlong)alStack_88 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19 + 8) = &pIStackX_10;
      *(undefined8 *)
       ((longlong)alStack_88 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0;
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8ac83;
      FUN_1802b57b0(pIVar22,pIVar5,puVar1);
      pIVar28 = pIStackX_10;
      if (pIStackX_10 != (Il2CppObject *)0x0) {
        pIVar22 = (((args->obj).klass)->_1).element_class;
        *(undefined8 *)
         ((longlong)auStack_b0 +
         lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 
                                                  lVar20 + lVar19) = 0x180a8ac9e;
        lVar23 = thunk_FUN_1802ef2d0(pIStackX_10,pIVar22);
        if (lVar23 == 0) {
          *(undefined8 *)
           ((longlong)auStack_b0 +
           lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 
                                                  lVar20 + lVar19) = 0x180a8ad00;
          uVar21 = thunk_FUN_1802c9ca0();
          *(undefined8 *)
           ((longlong)auStack_b0 +
           lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + 
                                                  lVar20 + lVar19) = 0x180a8ad0a;
          FUN_1802b56d0(uVar21,0);
          pcVar6 = (code *)swi(3);
          pSVar24 = (System_String_o *)(*pcVar6)();
          return pSVar24;
        }
      }
    }
    if (1 < *(uint *)&args->max_length) {
      args->m_Items[1] = pIVar28;
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8acc4;
      thunk_FUN_180331db0(args->m_Items + 1,pIVar28);
      *(undefined8 *)
       ((longlong)auStack_b0 +
       lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20
                                                                                              + 
                                                  lVar19) = 0x180a8acd4;
      pSVar24 = System_String__Format
                          ((System_IFormatProvider_o *)0x0,pSVar24,args,(MethodInfo *)0x0);
      return pSVar24;
    }
  }
  *(undefined8 *)
   ((longlong)auStack_b0 +
   lVar16 + lVar15 + lVar14 + lVar13 + lVar12 + lVar11 + lVar10 + lVar9 + lVar8 + lVar7 + lVar20 + 
                                                  lVar19) = 0x180a8ad10;
  FUN_1802b5700();
  pcVar6 = (code *)swi(3);
  pSVar24 = (System_String_o *)(*pcVar6)();
  return pSVar24;
}
