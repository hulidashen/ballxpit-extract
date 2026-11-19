/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public bool get_Item(int index) { } | RVA 0x651B60 | VA 0x180651B60 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_FixedBitArray3__get_Item
               (Polygon2DTriangulation_FixedBitArray3_o __this,int32_t index,MethodInfo *method)

{
  code *pcVar1;
  undefined uVar2;
  undefined8 uVar3;
  System_IndexOutOfRangeException_o *__this_00;
  undefined5 in_register_0000000b;
  undefined *puVar4;
  
  puVar4 = (undefined *)CONCAT53(in_register_0000000b,__this.fields);
  if (index == 0) {
    return (bool)*puVar4;
  }
  if (index != 1) {
    if (index == 2) {
      return (bool)puVar4[2];
    }
    uVar3 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
    __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar3);
    System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
    uVar3 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
    FUN_1802b56d0(__this_00,uVar3);
    pcVar1 = (code *)swi(3);
    uVar2 = (*pcVar1)();
    return (bool)uVar2;
  }
  return (bool)puVar4[1];
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public void set_Item(int index, bool value) { } | RVA 0x651BD0 | VA 0x180651BD0 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$set_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedBitArray3__set_Item
               (Polygon2DTriangulation_FixedBitArray3_o __this,int32_t index,bool value,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_IndexOutOfRangeException_o *__this_00;
  undefined5 in_register_0000000b;
  longlong lVar3;
  
  lVar3 = CONCAT53(in_register_0000000b,__this.fields);
  if (index == 0) {
    *(bool *)lVar3 = value;
    return;
  }
  if (index != 1) {
    if (index == 2) {
      *(bool *)(lVar3 + 2) = value;
      return;
    }
    uVar2 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
    __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar2);
    System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
    uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_set_Item__);
    FUN_1802b56d0(__this_00,uVar2);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(bool *)(lVar3 + 1) = value;
  return;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public bool Contains(bool value) { } | RVA 0x651920 | VA 0x180651920 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$Contains ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_FixedBitArray3__Contains
               (Polygon2DTriangulation_FixedBitArray3_o __this,bool value,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  undefined uVar3;
  undefined8 uVar4;
  System_IndexOutOfRangeException_o *__this_00;
  undefined5 in_register_0000000b;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)CONCAT53(in_register_0000000b,__this.fields);
  iVar6 = 0;
  while( true ) {
    if (iVar6 == 0) {
      cVar2 = *pcVar5;
    }
    else if (iVar6 == 1) {
      cVar2 = pcVar5[1];
    }
    else {
      if (iVar6 != 2) {
        uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
        __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
        System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
        uVar4 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
        FUN_1802b56d0(__this_00,uVar4);
        pcVar1 = (code *)swi(3);
        uVar3 = (*pcVar1)();
        return (bool)uVar3;
      }
      cVar2 = pcVar5[2];
    }
    if ((bool)cVar2 == value) break;
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      return false;
    }
  }
  return true;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public int IndexOf(bool value) { } | RVA 0x651AC0 | VA 0x180651AC0 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$IndexOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Polygon2DTriangulation_FixedBitArray3__IndexOf
                  (Polygon2DTriangulation_FixedBitArray3_o __this,bool value,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  int32_t iVar3;
  undefined8 uVar4;
  System_IndexOutOfRangeException_o *__this_00;
  undefined5 in_register_0000000b;
  char *pcVar5;
  int iVar6;
  
  pcVar5 = (char *)CONCAT53(in_register_0000000b,__this.fields);
  iVar6 = 0;
  while( true ) {
    if (iVar6 == 0) {
      cVar2 = *pcVar5;
    }
    else if (iVar6 == 1) {
      cVar2 = pcVar5[1];
    }
    else {
      if (iVar6 != 2) {
        uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
        __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
        System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
        uVar4 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
        FUN_1802b56d0(__this_00,uVar4);
        pcVar1 = (code *)swi(3);
        iVar3 = (*pcVar1)();
        return iVar3;
      }
      cVar2 = pcVar5[2];
    }
    if ((bool)cVar2 == value) break;
    iVar6 = iVar6 + 1;
    if (2 < iVar6) {
      return -1;
    }
  }
  return iVar6;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public void Clear() { } | RVA 0x651870 | VA 0x180651870 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedBitArray3__Clear
               (Polygon2DTriangulation_FixedBitArray3_o __this,MethodInfo *method)

{
  undefined5 in_register_0000000b;
  
  *(undefined2 *)(CONCAT53(in_register_0000000b,__this.fields) + 1) = 0;
  *(undefined *)CONCAT53(in_register_0000000b,__this.fields) = 0;
  return;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public void Clear(bool value) { } | RVA 0x651880 | VA 0x180651880 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedBitArray3__Clear
               (Polygon2DTriangulation_FixedBitArray3_o __this,bool value,MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  undefined8 uVar3;
  System_IndexOutOfRangeException_o *__this_00;
  undefined5 in_register_0000000b;
  char *pcVar4;
  int index;
  
  pcVar4 = (char *)CONCAT53(in_register_0000000b,__this.fields);
  index = 0;
  do {
    if (index == 0) {
      cVar2 = *pcVar4;
    }
    else if (index == 1) {
      cVar2 = pcVar4[1];
    }
    else {
      if (index != 2) {
        uVar3 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
        __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar3);
        System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
        uVar3 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
        FUN_1802b56d0(__this_00,uVar3);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      cVar2 = pcVar4[2];
    }
    if ((bool)cVar2 == value) {
      Polygon2DTriangulation_FixedBitArray3__set_Item(__this,index,false,(MethodInfo *)0x0);
    }
    index = index + 1;
  } while (index < 3);
  return;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: private IEnumerable<bool> Enumerate() { } | RVA 0x6519B0 | VA 0x1806519B0 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$Enumerate ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_bool__o *
Polygon2DTriangulation_FixedBitArray3__Enumerate
          (Polygon2DTriangulation_FixedBitArray3_o __this,MethodInfo *method)

{
  undefined uVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  undefined5 in_register_0000000b;
  
  if (DAT_183442fcc == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
    DAT_183442fcc = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = iVar2;
  uVar1 = *(undefined *)((undefined2 *)CONCAT53(in_register_0000000b,__this.fields) + 1);
  *(undefined2 *)((longlong)&msg[1].monitor + 7) =
       *(undefined2 *)CONCAT53(in_register_0000000b,__this.fields);
  *(undefined *)((longlong)&msg[2].klass + 1) = uVar1;
  return (System_Collections_Generic_IEnumerable_bool__o *)msg;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: public IEnumerator<bool> GetEnumerator() { } | RVA 0x651A20 | VA 0x180651A20 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerator_bool__o *
Polygon2DTriangulation_FixedBitArray3__GetEnumerator
          (Polygon2DTriangulation_FixedBitArray3_o __this,MethodInfo *method)

{
  undefined uVar1;
  ushort uVar2;
  Il2CppClass *pIVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  ushort uVar5;
  int32_t iVar6;
  code **ppcVar7;
  System_Collections_Generic_IEnumerator_bool__o *pSVar8;
  Il2CppObject *msg;
  undefined5 in_register_0000000b;
  
  if (DAT_183442fcd == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<bool>_TypeInfo);
    DAT_183442fcd = '\x01';
  }
  if (DAT_183442fcc == '\0') {
    FUN_1802b54c0(&Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
    DAT_183442fcc = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar6 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[1].monitor = iVar6;
  uVar1 = *(undefined *)((undefined2 *)CONCAT53(in_register_0000000b,__this.fields) + 1);
  *(undefined2 *)((longlong)&msg[1].monitor + 7) =
       *(undefined2 *)CONCAT53(in_register_0000000b,__this.fields);
  *(undefined *)((longlong)&msg[2].klass + 1) = uVar1;
  uVar5 = 0;
  pIVar3 = msg->klass;
  uVar2._0_1_ = (pIVar3->_2).rank;
  uVar2._1_1_ = (pIVar3->_2).minimumAlignment;
  if (uVar2 != 0) {
    pIVar4 = (pIVar3->_1).interfaceOffsets;
    do {
      if (pIVar4[uVar5].interfaceType ==
          (Il2CppClass *)System_Collections_Generic_IEnumerable<bool>_TypeInfo) {
        UNRECOVERED_JUMPTABLE = pIVar3->vtable[pIVar4[uVar5].offset].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        pSVar8 = (System_Collections_Generic_IEnumerator_bool__o *)
                 (*UNRECOVERED_JUMPTABLE)
                           (msg,pIVar3->vtable[pIVar4[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
        return pSVar8;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar2);
  }
  ppcVar7 = (code **)FUN_1802b2550(msg);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar8 = (System_Collections_Generic_IEnumerator_bool__o *)(**ppcVar7)(msg,ppcVar7[1],*ppcVar7);
  return pSVar8;
}

/* ==================== Polygon2DTriangulation.FixedBitArray3 :: private IEnumerator System.Collections.IEnumerable.GetEnumerator() { } | RVA 0x651B50 | VA 0x180651B50 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3$$System.Collections.IEnumerable.GetEnumerator ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Polygon2DTriangulation_FixedBitArray3__System_Collections_IEnumerable_GetEnumerator
          (Polygon2DTriangulation_FixedBitArray3_o __this,MethodInfo *method)

{
  System_Collections_Generic_IEnumerator_bool__o *pSVar1;
  
  pSVar1 = Polygon2DTriangulation_FixedBitArray3__GetEnumerator(__this,(MethodInfo *)0x0);
  return (System_Collections_IEnumerator_o *)pSVar1;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: public void .ctor(int <>1__state) { } | RVA 0x4DA850 | VA 0x1804DA850 | Ghidra 函数: HeroInst.<GetSpecials>d__31$$.ctor__ICF13 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void HeroInst_<GetSpecials>d__31___ctor__ICF13
               (HeroInst__GetSpecials_d__31_o *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: private void System.IDisposable.Dispose() { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: private bool MoveNext() { } | RVA 0x66C6F0 | VA 0x18066C6F0 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3.<Enumerate>d__10$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__MoveNext
               (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  code *pcVar3;
  undefined uVar4;
  undefined8 uVar5;
  System_IndexOutOfRangeException_o *__this_00;
  
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields)._i_5__2 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    piVar1 = &(__this->fields)._i_5__2;
    *piVar1 = *piVar1 + 1;
  }
  (__this->fields).__1__state = -1;
  if (2 < (__this->fields)._i_5__2) {
    return false;
  }
  iVar2 = (__this->fields)._i_5__2;
  if (iVar2 == 0) {
    (__this->fields).__2__current = (__this->fields).__4__this.fields._0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__2__current = (__this->fields).__4__this.fields._1;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar2 != 2) {
    uVar5 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
    __this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar5);
    System_IndexOutOfRangeException___ctor(__this_00,(MethodInfo *)0x0);
    uVar5 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
    FUN_1802b56d0(__this_00,uVar5);
    pcVar3 = (code *)swi(3);
    uVar4 = (*pcVar3)();
    return (bool)uVar4;
  }
  (__this->fields).__2__current = (__this->fields).__4__this.fields._2;
  (__this->fields).__1__state = 1;
  return true;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: private bool System.Collections.Generic.IEnumerator<System.Boolean>.get_Current() { } | RVA 0x5C9860 | VA 0x1805C9860 | Ghidra 函数: TMPro.FloatTween$$GetIgnoreTimescale__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TMPro_FloatTween__GetIgnoreTimescale__ICF18(TMPro_FloatTween_o *__this,MethodInfo *method)

{
  return (__this->fields).m_IgnoreTimeScale;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x66C850 | VA 0x18066C850 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3.<Enumerate>d__10$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerator_Reset
               (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: private object System.Collections.IEnumerator.get_Current() { } | RVA 0x66C890 | VA 0x18066C890 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3.<Enumerate>d__10$$System.Collections.IEnumerator.get_Current ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerator_get_Current
          (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *__this,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  undefined auStackX_8 [32];
  
  auStackX_8[0] = (__this->fields).__2__current;
  pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580a8,auStackX_8);
  return pIVar1;
}

/* ==================== FixedBitArray3.<Enumerate>d__10 :: private IEnumerator<bool> System.Collections.Generic.IEnumerable<System.Boolean>.GetEnumerator() { } | RVA 0x66C7B0 | VA 0x18066C7B0 | Ghidra 函数: Polygon2DTriangulation.FixedBitArray3.<Enumerate>d__10$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerable_GetEnumerator__ICF2
          (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *__this,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int32_t iVar5;
  Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *msg;
  System_Collections_IEnumerator_o *pSVar6;
  
  if (DAT_183442fce == '\0') {
    FUN_1802b54c0();
    DAT_183442fce = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar2 = (__this->fields).__l__initialThreadId;
    iVar5 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar2 == iVar5) {
      (__this->fields).__1__state = 0;
      msg = __this;
      goto LAB_18066c823;
    }
  }
  msg = (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *)
        thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).__1__state = 0;
  iVar5 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (msg->fields).__l__initialThreadId = iVar5;
LAB_18066c823:
  bVar4 = (__this->fields).__3____4__this.fields._1;
  bVar1 = (__this->fields).__3____4__this.fields._2;
  if (msg != (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *)0x0) {
    (msg->fields).__4__this.fields._0 = (__this->fields).__3____4__this.fields._0;
    (msg->fields).__4__this.fields._1 = bVar4;
    (msg->fields).__4__this.fields._2 = bVar1;
    return (System_Collections_IEnumerator_o *)msg;
  }
  FUN_1802b5710();
  pcVar3 = (code *)swi(3);
  pSVar6 = (System_Collections_IEnumerator_o *)(*pcVar3)();
  return pSVar6;
}
