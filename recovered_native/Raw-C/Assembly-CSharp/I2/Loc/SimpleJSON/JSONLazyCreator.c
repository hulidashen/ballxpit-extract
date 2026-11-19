/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public void .ctor(JSONNode aNode) { } | RVA 0x6D7FE0 | VA 0x1806D7FE0 | Ghidra 函数: System.TypeIdentifiers.Display$$.ctor__ICF3 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void System_TypeIdentifiers_Display___ctor__ICF3
               (System_TypeIdentifiers_Display_o *__this,System_String_o *displayName,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).displayName = displayName;
  thunk_FUN_180331db0(&__this->fields,displayName);
  (__this->fields).internal_name = (System_String_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).internal_name >> 0xc);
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

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public void .ctor(JSONNode aNode, string aKey) { } | RVA 0x5A3560 | VA 0x1805A3560 | Ghidra 函数: Pair2D$$.ctor__ICF81 ==================== */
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

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: private void Set(JSONNode aVal) { } | RVA 0x6D7F10 | VA 0x1806D7F10 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$Set ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__Set
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,I2_Loc_SimpleJSON_JSONNode_o *aVal,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  uint uVar6;
  
  pIVar4 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d7f75;
    (*(pIVar4->klass->vtable)._12_Add.methodPtr)(pIVar4,aVal,(pIVar4->klass->vtable)._12_Add.method)
    ;
  }
  else {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d7f75:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (*(pIVar4->klass->vtable)._4_Add.methodPtr)
              (pIVar4,(__this->fields).m_Key,aVal,(pIVar4->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override JSONNode get_Item(int aIndex) { } | RVA 0x6D8550 | VA 0x1806D8550 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONLazyCreator__get_Item
          (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,int32_t aIndex,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344339b == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    DAT_18344339b = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 1,__this);
  msg[1].monitor = (void *)0x0;
  thunk_FUN_180331db0(&msg[1].monitor,0);
  return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void set_Item(int aIndex, JSONNode value) { } | RVA 0x6D8A50 | VA 0x1806D8A50 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$set_Item ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__set_Item
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,int32_t aIndex,
               I2_Loc_SimpleJSON_JSONNode_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  I2_Loc_SimpleJSON_JSONArray_o *__this_00;
  uint uVar6;
  
  if (DAT_18344339c == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    DAT_18344339c = '\x01';
  }
  __this_00 = (I2_Loc_SimpleJSON_JSONArray_o *)
              thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
  I2_Loc_SimpleJSON_JSONArray___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
    (*(__this_00->klass->vtable)._12_Add.methodPtr)
              (__this_00,value,(__this_00->klass->vtable)._12_Add.method);
    pIVar4 = (__this->fields).m_Node;
    if ((__this->fields).m_Key == (System_String_o *)0x0) {
      if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
        (*(pIVar4->klass->vtable)._12_Add.methodPtr)
                  (pIVar4,__this_00,(pIVar4->klass->vtable)._12_Add.method);
        goto thunk_FUN_180331db0;
      }
    }
    else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
      (*(pIVar4->klass->vtable)._4_Add.methodPtr)
                (pIVar4,(__this->fields).m_Key,__this_00,(pIVar4->klass->vtable)._4_Add.method);
thunk_FUN_180331db0:
      (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
      if (_DAT_183459b48 != 0) {
        uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override JSONNode get_Item(string aKey) { } | RVA 0x6D84D0 | VA 0x1806D84D0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_Item ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONLazyCreator__get_Item
          (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aKey,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_18344339d == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    DAT_18344339d = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = (Il2CppClass *)__this;
  thunk_FUN_180331db0(msg + 1,__this);
  msg[1].monitor = aKey;
  thunk_FUN_180331db0(&msg[1].monitor,aKey);
  return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void set_Item(string aKey, JSONNode value) { } | RVA 0x6D8960 | VA 0x1806D8960 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$set_Item ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__set_Item
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aKey,
               I2_Loc_SimpleJSON_JSONNode_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  I2_Loc_SimpleJSON_JSONClass_o *__this_00;
  uint uVar6;
  
  if (DAT_18344339e == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    DAT_18344339e = '\x01';
  }
  __this_00 = (I2_Loc_SimpleJSON_JSONClass_o *)
              thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
  I2_Loc_SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (I2_Loc_SimpleJSON_JSONClass_o *)0x0) {
    (*(__this_00->klass->vtable)._4_Add.methodPtr)
              (__this_00,aKey,value,(__this_00->klass->vtable)._4_Add.method);
    pIVar4 = (__this->fields).m_Node;
    if ((__this->fields).m_Key == (System_String_o *)0x0) {
      if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
        (*(pIVar4->klass->vtable)._12_Add.methodPtr)
                  (pIVar4,__this_00,(pIVar4->klass->vtable)._12_Add.method);
        goto thunk_FUN_180331db0;
      }
    }
    else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
      (*(pIVar4->klass->vtable)._4_Add.methodPtr)
                (pIVar4,(__this->fields).m_Key,__this_00,(pIVar4->klass->vtable)._4_Add.method);
thunk_FUN_180331db0:
      (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
      if (_DAT_183459b48 != 0) {
        uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void Add(JSONNode aItem) { } | RVA 0x6D7E20 | VA 0x1806D7E20 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$Add ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__Add
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,I2_Loc_SimpleJSON_JSONNode_o *aItem,
               MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  I2_Loc_SimpleJSON_JSONArray_o *__this_00;
  uint uVar6;
  
  if (DAT_18344339f == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    DAT_18344339f = '\x01';
  }
  __this_00 = (I2_Loc_SimpleJSON_JSONArray_o *)
              thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
  I2_Loc_SimpleJSON_JSONArray___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (I2_Loc_SimpleJSON_JSONArray_o *)0x0) {
    (*(__this_00->klass->vtable)._12_Add.methodPtr)
              (__this_00,aItem,(__this_00->klass->vtable)._12_Add.method);
    pIVar4 = (__this->fields).m_Node;
    if ((__this->fields).m_Key == (System_String_o *)0x0) {
      if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
        (*(pIVar4->klass->vtable)._12_Add.methodPtr)
                  (pIVar4,__this_00,(pIVar4->klass->vtable)._12_Add.method);
        goto thunk_FUN_180331db0;
      }
    }
    else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
      (*(pIVar4->klass->vtable)._4_Add.methodPtr)
                (pIVar4,(__this->fields).m_Key,__this_00,(pIVar4->klass->vtable)._4_Add.method);
thunk_FUN_180331db0:
      (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
      if (_DAT_183459b48 != 0) {
        uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void Add(string aKey, JSONNode aItem) { } | RVA 0x6D7D30 | VA 0x1806D7D30 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$Add ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__Add
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aKey,
               I2_Loc_SimpleJSON_JSONNode_o *aItem,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  I2_Loc_SimpleJSON_JSONClass_o *__this_00;
  uint uVar6;
  
  if (DAT_1834433a0 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    DAT_1834433a0 = '\x01';
  }
  __this_00 = (I2_Loc_SimpleJSON_JSONClass_o *)
              thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
  I2_Loc_SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
  if (__this_00 != (I2_Loc_SimpleJSON_JSONClass_o *)0x0) {
    (*(__this_00->klass->vtable)._4_Add.methodPtr)
              (__this_00,aKey,aItem,(__this_00->klass->vtable)._4_Add.method);
    pIVar4 = (__this->fields).m_Node;
    if ((__this->fields).m_Key == (System_String_o *)0x0) {
      if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
        (*(pIVar4->klass->vtable)._12_Add.methodPtr)
                  (pIVar4,__this_00,(pIVar4->klass->vtable)._12_Add.method);
        goto thunk_FUN_180331db0;
      }
    }
    else if (pIVar4 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
      (*(pIVar4->klass->vtable)._4_Add.methodPtr)
                (pIVar4,(__this->fields).m_Key,__this_00,(pIVar4->klass->vtable)._4_Add.method);
thunk_FUN_180331db0:
      (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
      if (_DAT_183459b48 != 0) {
        uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
        puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
        do {
          uVar3 = *puVar1;
          LOCK();
          uVar2 = *puVar1;
          if (uVar3 == uVar2) {
            *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
          }
          UNLOCK();
        } while (uVar3 != uVar2);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public static bool op_Equality(JSONLazyCreator a, object b) { } | RVA 0x6D7F00 | VA 0x1806D7F00 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$Equals__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONLazyCreator__Equals__ICF2
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,Il2CppObject *obj,MethodInfo *method)

{
  if (obj != (Il2CppObject *)0x0) {
    return __this == (I2_Loc_SimpleJSON_JSONLazyCreator_o *)obj;
  }
  return true;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public static bool op_Inequality(JSONLazyCreator a, object b) { } | RVA 0x6D85D0 | VA 0x1806D85D0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONLazyCreator__op_Inequality
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *a,Il2CppObject *b,MethodInfo *method)

{
  if (b != (Il2CppObject *)0x0) {
    return a != (I2_Loc_SimpleJSON_JSONLazyCreator_o *)b;
  }
  return false;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override int GetHashCode() { } | RVA 0x64D970 | VA 0x18064D970 | Ghidra 函数: System.Reflection.Module$$GetHashCode__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Reflection_Module__GetHashCode__ICF21
                  (System_Reflection_Module_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)__this,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override string ToString() { } | RVA 0x6D7F80 | VA 0x1806D7F80 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONLazyCreator__ToString
          (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  if (DAT_1834433a1 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834433a1 = '\x01';
  }
  return StringLiteral_2694;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override string ToString(string aPrefix) { } | RVA 0x6D7FB0 | VA 0x1806D7FB0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONLazyCreator__ToString
          (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  if (DAT_1834433a2 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_1834433a2 = '\x01';
  }
  return StringLiteral_2694;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override int get_AsInt() { } | RVA 0x6D8350 | VA 0x1806D8350 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_AsInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_SimpleJSON_JSONLazyCreator__get_AsInt
                  (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  code *pcVar2;
  int32_t iVar3;
  Il2CppObject *msg;
  
  if (DAT_1834433a3 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a3 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x13].methodPtr)(msg,0,msg->klass->vtable[0x13].method);
  pIVar1 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d8412;
    (*(pIVar1->klass->vtable)._12_Add.methodPtr)(pIVar1,msg,(pIVar1->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d8412:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      iVar3 = (*pcVar2)();
      return iVar3;
    }
    (*(pIVar1->klass->vtable)._4_Add.methodPtr)
              (pIVar1,(__this->fields).m_Key,msg,(pIVar1->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  return 0;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void set_AsInt(int value) { } | RVA 0x6D8880 | VA 0x1806D8880 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$set_AsInt ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsInt
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,int32_t value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  Il2CppObject *msg;
  uint uVar6;
  
  if (DAT_1834433a4 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a4 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x13].methodPtr)(msg,(ulonglong)(uint)value,msg->klass->vtable[0x13].method);
  pIVar4 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d894b;
    (*(pIVar4->klass->vtable)._12_Add.methodPtr)(pIVar4,msg,(pIVar4->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d894b:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (*(pIVar4->klass->vtable)._4_Add.methodPtr)
              (pIVar4,(__this->fields).m_Key,msg,(pIVar4->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override float get_AsFloat() { } | RVA 0x6D8280 | VA 0x1806D8280 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_AsFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float I2_Loc_SimpleJSON_JSONLazyCreator__get_AsFloat
                (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  code *pcVar2;
  Il2CppObject *msg;
  float fVar3;
  
  if (DAT_1834433a5 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a5 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x15].methodPtr)(msg,0,msg->klass->vtable[0x15].method);
  pIVar1 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d8343;
    (*(pIVar1->klass->vtable)._12_Add.methodPtr)(pIVar1,msg,(pIVar1->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d8343:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      fVar3 = (float)(*pcVar2)();
      return fVar3;
    }
    (*(pIVar1->klass->vtable)._4_Add.methodPtr)
              (pIVar1,(__this->fields).m_Key,msg,(pIVar1->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  return 0.0;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void set_AsFloat(float value) { } | RVA 0x6D87A0 | VA 0x1806D87A0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$set_AsFloat ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsFloat
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,float value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  Il2CppObject *msg;
  uint uVar6;
  
  if (DAT_1834433a6 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a6 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x15].methodPtr)(msg,value,msg->klass->vtable[0x15].method);
  pIVar4 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d886c;
    (*(pIVar4->klass->vtable)._12_Add.methodPtr)(pIVar4,msg,(pIVar4->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d886c:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (*(pIVar4->klass->vtable)._4_Add.methodPtr)
              (pIVar4,(__this->fields).m_Key,msg,(pIVar4->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override double get_AsDouble() { } | RVA 0x6D81B0 | VA 0x1806D81B0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_AsDouble ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double I2_Loc_SimpleJSON_JSONLazyCreator__get_AsDouble
                 (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  code *pcVar2;
  double dVar3;
  Il2CppObject *msg;
  
  if (DAT_1834433a7 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a7 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x17].methodPtr)(msg,0,msg->klass->vtable[0x17].method);
  pIVar1 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d8273;
    (*(pIVar1->klass->vtable)._12_Add.methodPtr)(pIVar1,msg,(pIVar1->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d8273:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      dVar3 = (double)(*pcVar2)();
      return dVar3;
    }
    (*(pIVar1->klass->vtable)._4_Add.methodPtr)
              (pIVar1,(__this->fields).m_Key,msg,(pIVar1->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  return 0.0;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void set_AsDouble(double value) { } | RVA 0x6D86C0 | VA 0x1806D86C0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$set_AsDouble ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsDouble
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,double value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  Il2CppObject *msg;
  uint uVar6;
  
  if (DAT_1834433a8 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a8 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x17].methodPtr)(msg,SUB84(value,0),msg->klass->vtable[0x17].method);
  pIVar4 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d878c;
    (*(pIVar4->klass->vtable)._12_Add.methodPtr)(pIVar4,msg,(pIVar4->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d878c:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (*(pIVar4->klass->vtable)._4_Add.methodPtr)
              (pIVar4,(__this->fields).m_Key,msg,(pIVar4->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override bool get_AsBool() { } | RVA 0x6D80E0 | VA 0x1806D80E0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_AsBool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONLazyCreator__get_AsBool
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  code *pcVar2;
  undefined uVar3;
  Il2CppObject *msg;
  
  if (DAT_1834433a9 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433a9 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x19].methodPtr)(msg,0,msg->klass->vtable[0x19].method);
  pIVar1 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d81a2;
    (*(pIVar1->klass->vtable)._12_Add.methodPtr)(pIVar1,msg,(pIVar1->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d81a2:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      uVar3 = (*pcVar2)();
      return (bool)uVar3;
    }
    (*(pIVar1->klass->vtable)._4_Add.methodPtr)
              (pIVar1,(__this->fields).m_Key,msg,(pIVar1->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  return false;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override void set_AsBool(bool value) { } | RVA 0x6D85E0 | VA 0x1806D85E0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$set_AsBool ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONLazyCreator__set_AsBool
               (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,bool value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar4;
  code *pcVar5;
  Il2CppObject *msg;
  uint uVar6;
  
  if (DAT_1834433aa == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_1834433aa = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  (*msg->klass->vtable[0x19].methodPtr)(msg,(ulonglong)value,msg->klass->vtable[0x19].method);
  pIVar4 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d86ae;
    (*(pIVar4->klass->vtable)._12_Add.methodPtr)(pIVar4,msg,(pIVar4->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar4 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d86ae:
      FUN_1802b5710();
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    (*(pIVar4->klass->vtable)._4_Add.methodPtr)
              (pIVar4,(__this->fields).m_Key,msg,(pIVar4->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)&__this->fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override JSONArray get_AsArray() { } | RVA 0x6D8030 | VA 0x1806D8030 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_AsArray ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONArray_o *
I2_Loc_SimpleJSON_JSONLazyCreator__get_AsArray
          (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  code *pcVar2;
  I2_Loc_SimpleJSON_JSONArray_o *pIVar3;
  
  if (DAT_1834433ab == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    DAT_1834433ab = '\x01';
  }
  pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)
           thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
  I2_Loc_SimpleJSON_JSONArray___ctor(pIVar3,(MethodInfo *)0x0);
  pIVar1 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d80da;
    (*(pIVar1->klass->vtable)._12_Add.methodPtr)
              (pIVar1,pIVar3,(pIVar1->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d80da:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)(*pcVar2)();
      return pIVar3;
    }
    (*(pIVar1->klass->vtable)._4_Add.methodPtr)
              (pIVar1,(__this->fields).m_Key,pIVar3,(pIVar1->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  return pIVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONLazyCreator :: public override JSONClass get_AsObject() { } | RVA 0x6D8420 | VA 0x1806D8420 | Ghidra 函数: I2.Loc.SimpleJSON.JSONLazyCreator$$get_AsObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONClass_o *
I2_Loc_SimpleJSON_JSONLazyCreator__get_AsObject
          (I2_Loc_SimpleJSON_JSONLazyCreator_o *__this,MethodInfo *method)

{
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  code *pcVar2;
  I2_Loc_SimpleJSON_JSONClass_o *pIVar3;
  
  if (DAT_1834433ac == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    DAT_1834433ac = '\x01';
  }
  pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)
           thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
  I2_Loc_SimpleJSON_JSONClass___ctor(pIVar3,(MethodInfo *)0x0);
  pIVar1 = (__this->fields).m_Node;
  if ((__this->fields).m_Key == (System_String_o *)0x0) {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806d84ca;
    (*(pIVar1->klass->vtable)._12_Add.methodPtr)
              (pIVar1,pIVar3,(pIVar1->klass->vtable)._12_Add.method);
  }
  else {
    if (pIVar1 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
LAB_1806d84ca:
      FUN_1802b5710();
      pcVar2 = (code *)swi(3);
      pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)(*pcVar2)();
      return pIVar3;
    }
    (*(pIVar1->klass->vtable)._4_Add.methodPtr)
              (pIVar1,(__this->fields).m_Key,pIVar3,(pIVar1->klass->vtable)._4_Add.method);
  }
  (__this->fields).m_Node = (I2_Loc_SimpleJSON_JSONNode_o *)0x0;
  thunk_FUN_180331db0(&__this->fields,0);
  return pIVar3;
}
