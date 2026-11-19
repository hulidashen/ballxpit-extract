/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual void Add(string aKey, JSONNode aItem) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual JSONNode get_Item(int aIndex) { } | RVA 0x3882F0 | VA 0x1803882F0 | Ghidra 函数: UpgradeInfo$$GetIdx__ICF363 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *__this,MethodInfo *method)

{
  return 0;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual string get_Value() { } | RVA 0x6DA430 | VA 0x1806DA430 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_Value ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONNode__get_Value(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  if (DAT_183443357 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443357 = '\x01';
  }
  return StringLiteral_2694;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual void Add(JSONNode aItem) { } | RVA 0x6D8B30 | VA 0x1806D8B30 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__Add
               (I2_Loc_SimpleJSON_JSONNode_o *__this,I2_Loc_SimpleJSON_JSONNode_o *aItem,
               MethodInfo *method)

{
  if (DAT_183443358 == '\0') {
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_183443358 = '\x01';
  }
                    /* WARNING: Could not recover jumptable at 0x0001806d8b84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._4_Add.methodPtr)
            (__this,StringLiteral_2694,aItem,(__this->klass->vtable)._4_Add.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual JSONNode Remove(JSONNode aNode) { } | RVA 0x6D9C80 | VA 0x1806D9C80 | Ghidra 函数: System.Exception$$StripFileInfo__ICF26 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Exception__StripFileInfo__ICF26
          (System_Exception_o *__this,System_String_o *stackTrace,bool isRemoteStackTrace,
          MethodInfo *method)

{
  return stackTrace;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual IEnumerable<JSONNode> get_Childs() { } | RVA 0x6DA350 | VA 0x1806DA350 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_Childs ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
I2_Loc_SimpleJSON_JSONNode__get_Childs(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_183443359 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
    DAT_183443359 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar1;
  return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public IEnumerable<JSONNode> get_DeepChilds() { } | RVA 0x6DA3B0 | VA 0x1806DA3B0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_DeepChilds ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEnumerable_JSONNode__o *
I2_Loc_SimpleJSON_JSONNode__get_DeepChilds(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  Il2CppObject *msg;
  
  if (DAT_18344335a == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
    DAT_18344335a = '\x01';
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0xfffffffe;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar1;
  msg[2].monitor = __this;
  thunk_FUN_180331db0(&msg[2].monitor,__this);
  return (System_Collections_Generic_IEnumerable_JSONNode__o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public override string ToString() { } | RVA 0x6DA0C0 | VA 0x1806DA0C0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONNode__ToString(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  if (DAT_18344335b == '\0') {
    FUN_1802b54c0(&StringLiteral_11458);
    DAT_18344335b = '\x01';
  }
  return StringLiteral_11458;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual string ToString(string aPrefix) { } | RVA 0x6DA090 | VA 0x1806DA090 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONNode__ToString
          (I2_Loc_SimpleJSON_JSONNode_o *__this,System_String_o *aPrefix,MethodInfo *method)

{
  if (DAT_18344335c == '\0') {
    FUN_1802b54c0(&StringLiteral_11458);
    DAT_18344335c = '\x01';
  }
  return StringLiteral_11458;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual int get_AsInt() { } | RVA 0x6DA2A0 | VA 0x1806DA2A0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_AsInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_SimpleJSON_JSONNode__get_AsInt
                  (I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *s;
  int32_t aiStackX_8 [8];
  
  aiStackX_8[0] = 0;
  s = (System_String_o *)
      (*(__this->klass->vtable)._9_get_Value.methodPtr)
                (__this,(__this->klass->vtable)._9_get_Value.method);
  bVar1 = System_Int32__TryParse(s,aiStackX_8,(MethodInfo *)0x0);
  if (!bVar1) {
    aiStackX_8[0] = 0;
  }
  return aiStackX_8[0];
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual void set_AsInt(int value) { } | RVA 0x6DA740 | VA 0x1806DA740 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$set_AsInt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__set_AsInt
               (I2_Loc_SimpleJSON_JSONNode_o *__this,int32_t value,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = value;
  pSVar1 = System_Int32__ToString((int32_t)aiStackX_10,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,pSVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual float get_AsFloat() { } | RVA 0x6DA250 | VA 0x1806DA250 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_AsFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float I2_Loc_SimpleJSON_JSONNode__get_AsFloat
                (I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *s;
  float afStackX_8 [8];
  
  afStackX_8[0] = 0.0;
  s = (System_String_o *)
      (*(__this->klass->vtable)._9_get_Value.methodPtr)
                (__this,(__this->klass->vtable)._9_get_Value.method);
  bVar1 = System_Single__TryParse(s,afStackX_8,(MethodInfo *)0x0);
  if (!bVar1) {
    return 0.0;
  }
  return afStackX_8[0];
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual void set_AsFloat(float value) { } | RVA 0x6DA700 | VA 0x1806DA700 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$set_AsFloat ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__set_AsFloat
               (I2_Loc_SimpleJSON_JSONNode_o *__this,float value,MethodInfo *method)

{
  System_String_o *pSVar1;
  float in_XMM0_Da;
  
  pSVar1 = System_Single__ToString(in_XMM0_Da,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,pSVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual double get_AsDouble() { } | RVA 0x6DA1F0 | VA 0x1806DA1F0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_AsDouble ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double I2_Loc_SimpleJSON_JSONNode__get_AsDouble
                 (I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *s;
  double adStackX_8 [4];
  
  adStackX_8[0] = 0.0;
  s = (System_String_o *)
      (*(__this->klass->vtable)._9_get_Value.methodPtr)
                (__this,(__this->klass->vtable)._9_get_Value.method);
  bVar1 = System_Double__TryParse(s,adStackX_8,(MethodInfo *)0x0);
  if (!bVar1) {
    return 0.0;
  }
  return adStackX_8[0];
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual void set_AsDouble(double value) { } | RVA 0x6DA6C0 | VA 0x1806DA6C0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$set_AsDouble ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__set_AsDouble
               (I2_Loc_SimpleJSON_JSONNode_o *__this,double value,MethodInfo *method)

{
  System_String_o *pSVar1;
  double in_XMM0_Qa;
  
  pSVar1 = System_Double__ToString(in_XMM0_Qa,(MethodInfo *)0x0);
  (*(__this->klass->vtable)._10_set_Value.methodPtr)
            (__this,pSVar1,(__this->klass->vtable)._10_set_Value.method);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual bool get_AsBool() { } | RVA 0x6DA160 | VA 0x1806DA160 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_AsBool ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONNode__get_AsBool(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  bool bVar1;
  System_String_o *pSVar2;
  bool abStackX_8 [8];
  
  abStackX_8[0] = false;
  pSVar2 = (System_String_o *)
           (*(__this->klass->vtable)._9_get_Value.methodPtr)
                     (__this,(__this->klass->vtable)._9_get_Value.method);
  if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  bVar1 = System_Boolean__TryParse(pSVar2,abStackX_8,(MethodInfo *)0x0);
  if (!bVar1) {
    pSVar2 = (System_String_o *)(*(__this->klass->vtable)._9_get_Value.methodPtr)(__this);
    bVar1 = System_String__IsNullOrEmpty(pSVar2,(MethodInfo *)0x0);
    return !bVar1;
  }
  return abStackX_8[0];
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual void set_AsBool(bool value) { } | RVA 0x6DA640 | VA 0x1806DA640 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$set_AsBool ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__set_AsBool
               (I2_Loc_SimpleJSON_JSONNode_o *__this,bool value,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *pSVar2;
  
  if (DAT_18344335d == '\0') {
    FUN_1802b54c0(&StringLiteral_11228);
    FUN_1802b54c0(&StringLiteral_12049);
    DAT_18344335d = '\x01';
  }
  pSVar2 = StringLiteral_11228;
  if (value) {
    pSVar2 = StringLiteral_12049;
  }
  if (__this != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806da6ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(__this->klass->vtable)._10_set_Value.methodPtr)
              (__this,pSVar2,(__this->klass->vtable)._10_set_Value.method);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual JSONArray get_AsArray() { } | RVA 0x6DA0F0 | VA 0x1806DA0F0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_AsArray ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONArray_o *
I2_Loc_SimpleJSON_JSONNode__get_AsArray(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  I2_Loc_SimpleJSON_JSONArray_o *pIVar3;
  
  if (DAT_18344335e == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    DAT_18344335e = '\x01';
  }
  pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)0x0;
  if (__this != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
    bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
    if (((__this->klass->_2).naturalAligment < bVar1) ||
       (bVar2 = true,
       (__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
      bVar2 = false;
    }
    if (bVar2) {
      pIVar3 = (I2_Loc_SimpleJSON_JSONArray_o *)__this;
    }
  }
  return pIVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public virtual JSONClass get_AsObject() { } | RVA 0x6DA2E0 | VA 0x1806DA2E0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$get_AsObject ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONClass_o *
I2_Loc_SimpleJSON_JSONNode__get_AsObject(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  byte bVar1;
  bool bVar2;
  I2_Loc_SimpleJSON_JSONClass_o *pIVar3;
  
  if (DAT_18344335f == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    DAT_18344335f = '\x01';
  }
  pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)0x0;
  if (__this != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
    bVar1 = (I2_Loc_SimpleJSON_JSONClass_TypeInfo->_2).naturalAligment;
    if (((__this->klass->_2).naturalAligment < bVar1) ||
       (bVar2 = true,
       (__this->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
       (Il2CppClass *)I2_Loc_SimpleJSON_JSONClass_TypeInfo)) {
      bVar2 = false;
    }
    if (bVar2) {
      pIVar3 = (I2_Loc_SimpleJSON_JSONClass_o *)__this;
    }
  }
  return pIVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode op_Implicit(string s) { } | RVA 0x6DA560 | VA 0x1806DA560 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__op_Implicit(System_String_o *s,MethodInfo *method)

{
  Il2CppObject *msg;
  
  if (DAT_183443360 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_183443360 = '\x01';
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  msg[1].klass = (Il2CppClass *)s;
  thunk_FUN_180331db0(msg + 1,s);
  return (I2_Loc_SimpleJSON_JSONNode_o *)msg;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static string op_Implicit(JSONNode d) { } | RVA 0x6DA4E0 | VA 0x1806DA4E0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$op_Implicit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONNode__op_Implicit(I2_Loc_SimpleJSON_JSONNode_o *d,MethodInfo *method)

{
  byte bVar1;
  I2_Loc_SimpleJSON_JSONNode_c *pIVar2;
  System_String_o *pSVar3;
  
  if (DAT_183443361 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    DAT_183443361 = '\x01';
  }
  if (d != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
    pIVar2 = d->klass;
    bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
    if (((pIVar2->_2).naturalAligment < bVar1) ||
       ((pIVar2->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
                    /* WARNING: Could not recover jumptable at 0x0001806da54b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      pSVar3 = (System_String_o *)
               (*(pIVar2->vtable)._9_get_Value.methodPtr)(d,(pIVar2->vtable)._9_get_Value.method);
      return pSVar3;
    }
  }
  return (System_String_o *)0x0;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static bool op_Equality(JSONNode a, object b) { } | RVA 0x6DA460 | VA 0x1806DA460 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$op_Equality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONNode__op_Equality
               (I2_Loc_SimpleJSON_JSONNode_o *a,Il2CppObject *b,MethodInfo *method)

{
  byte bVar1;
  
  if (DAT_183443361 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    DAT_183443361 = '\x01';
  }
  if ((b == (Il2CppObject *)0x0) && (a != (I2_Loc_SimpleJSON_JSONNode_o *)0x0)) {
    bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (a->klass->_2).naturalAligment) &&
       ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return true;
    }
  }
  return (Il2CppObject *)a == b;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static bool op_Inequality(JSONNode a, object b) { } | RVA 0x6DA5C0 | VA 0x1806DA5C0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$op_Inequality ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONNode__op_Inequality
               (I2_Loc_SimpleJSON_JSONNode_o *a,Il2CppObject *b,MethodInfo *method)

{
  byte bVar1;
  
  if (DAT_183443361 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
    DAT_183443361 = '\x01';
  }
  if ((b == (Il2CppObject *)0x0) && (a != (I2_Loc_SimpleJSON_JSONNode_o *)0x0)) {
    bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
    if ((bVar1 <= (a->klass->_2).naturalAligment) &&
       ((a->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
        (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
      return false;
    }
  }
  return (Il2CppObject *)a != b;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public override bool Equals(object obj) { } | RVA 0x6D8F40 | VA 0x1806D8F40 | Ghidra 函数: System.Object$$Equals__ICF25 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Object__Equals__ICF25(Il2CppObject *__this,Il2CppObject *obj,MethodInfo *method)

{
  return __this == obj;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public override int GetHashCode() { } | RVA 0x64D970 | VA 0x18064D970 | Ghidra 函数: System.Reflection.Module$$GetHashCode__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Reflection_Module__GetHashCode__ICF21
                  (System_Reflection_Module_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Object__GetHashCode__ICF2((Il2CppObject *)__this,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: internal static string Escape(string aText) { } | RVA 0x6D8F50 | VA 0x1806D8F50 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$Escape ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * I2_Loc_SimpleJSON_JSONNode__Escape(System_String_o *aText,MethodInfo *method)

{
  code *pcVar1;
  System_String_o *str1;
  System_String_o *pSVar2;
  int index;
  uint16_t auStackX_8 [4];
  
  if (DAT_183443362 == '\0') {
    FUN_1802b54c0(&StringLiteral_12681);
    FUN_1802b54c0(&StringLiteral_12702);
    FUN_1802b54c0(&StringLiteral_12765);
    FUN_1802b54c0(&StringLiteral_12541);
    FUN_1802b54c0(&StringLiteral_12695);
    FUN_1802b54c0(&StringLiteral_12737);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_12653);
    DAT_183443362 = '\x01';
  }
  index = 0;
  auStackX_8[0] = 0;
  pSVar2 = StringLiteral_2694;
  if (aText == (System_String_o *)0x0) {
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pSVar2 = (System_String_o *)(*pcVar1)();
    return pSVar2;
  }
  do {
    if ((aText->fields)._stringLength <= index) {
      return pSVar2;
    }
    auStackX_8[0] = System_String__get_Chars(aText,index,(MethodInfo *)0x0);
    switch(auStackX_8[0]) {
    case 8:
      str1 = StringLiteral_12681;
      break;
    case 9:
      str1 = StringLiteral_12765;
      break;
    case 10:
      str1 = StringLiteral_12702;
      break;
    case 0xb:
code_r0x0001806d9070:
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      str1 = System_Char__ToString((uint16_t)auStackX_8,(MethodInfo *)0x0);
      break;
    case 0xc:
      str1 = StringLiteral_12695;
      break;
    case 0xd:
      str1 = StringLiteral_12737;
      break;
    default:
      str1 = StringLiteral_12541;
      if ((auStackX_8[0] != 0x22) && (str1 = StringLiteral_12653, auStackX_8[0] != 0x5c))
      goto code_r0x0001806d9070;
    }
    pSVar2 = System_String__Concat(pSVar2,str1,(MethodInfo *)0x0);
    index = index + 1;
  } while( true );
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode Parse(string aJSON) { } | RVA 0x6D9430 | VA 0x1806D9430 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$Parse ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__Parse(System_String_o *aJSON,MethodInfo *method)

{
  byte bVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  uint16_t uVar5;
  int32_t iVar6;
  System_Collections_Generic_Stack_T__o *__this;
  I2_Loc_SimpleJSON_JSONClass_o *__this_00;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  Il2CppObject *pIVar9;
  I2_Loc_SimpleJSON_JSONArray_o *__this_01;
  System_String_o *a;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar10;
  undefined8 uVar11;
  System_Exception_o *pSVar12;
  int index;
  int iVar13;
  System_String_o *a_00;
  bool bVar14;
  uint16_t auStackX_8 [4];
  uint16_t auStackX_18 [4];
  
  if (DAT_183443363 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_Pop__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_Push__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_Stack<JSONNode>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_Stack<JSONNode>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_2946);
    FUN_1802b54c0(&StringLiteral_2953);
    FUN_1802b54c0(&StringLiteral_2694);
    FUN_1802b54c0(&StringLiteral_3315);
    FUN_1802b54c0(&StringLiteral_3308);
    DAT_183443363 = '\x01';
  }
  pIVar8 = (Il2CppObject *)0x0;
  auStackX_8[0] = 0;
  auStackX_18[0] = 0;
  __this = (System_Collections_Generic_Stack_T__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_Stack<JSONNode>_TypeInfo);
  System_Collections_Generic_Stack<object>___ctor
            (__this,(MethodInfo_C03FC0 *)Method_System_Collections_Generic_Stack<JSONNode>__ctor__);
  bVar14 = false;
  pSVar7 = StringLiteral_2694;
  a_00 = StringLiteral_2694;
  pIVar9 = pIVar8;
  bVar3 = false;
  if (aJSON == (System_String_o *)0x0) {
LAB_1806d9be0:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    pIVar10 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
    return pIVar10;
  }
LAB_1806d9550:
  a = pSVar7;
  index = (int)pIVar8;
  if ((aJSON->fields)._stringLength <= index) {
    if (bVar3) {
      uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
      pSVar12 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
      pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_11381);
      System_Exception___ctor(pSVar12,pSVar7,(MethodInfo *)0x0);
      uVar11 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_Parse__);
      FUN_1802b56d0(pSVar12,uVar11);
      pcVar2 = (code *)swi(3);
      pIVar10 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
      return pIVar10;
    }
    return (I2_Loc_SimpleJSON_JSONNode_o *)pIVar9;
  }
  uVar5 = System_String__get_Chars(aJSON,index,(MethodInfo *)0x0);
  iVar13 = index;
  if (uVar5 < 0x2d) {
    if (uVar5 < 0x21) {
      if (uVar5 == 9) {
LAB_1806d9b6f:
        if (bVar3) goto LAB_1806d9b77;
      }
      else if (uVar5 != 10) {
        if ((uVar5 != 0xb) && (uVar5 != 0xc)) {
          if (uVar5 == 0xd) goto LAB_1806d9bb8;
          if (uVar5 == 0x20) goto LAB_1806d9b6f;
        }
        goto LAB_1806d9b77;
      }
      goto LAB_1806d9bb8;
    }
    if (uVar5 != 0x22) {
      if ((uVar5 != 0x2c) || (bVar3)) goto LAB_1806d9b77;
      bVar4 = System_String__op_Inequality(a,StringLiteral_2694,(MethodInfo *)0x0);
      if (bVar4) {
        if (pIVar9 != (Il2CppObject *)0x0) {
          bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
          if ((bVar1 <= (pIVar9->klass->_2).naturalAligment) &&
             ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
              (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
            pIVar10 = I2_Loc_SimpleJSON_JSONNode__op_Implicit(a,(MethodInfo *)0x0);
            (*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,pIVar10);
            pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
            pSVar7 = StringLiteral_2694;
            a_00 = StringLiteral_2694;
            goto LAB_1806d9550;
          }
        }
        bVar4 = System_String__op_Inequality(a_00,StringLiteral_2694,(MethodInfo *)0x0);
        if (bVar4) {
          I2_Loc_SimpleJSON_JSONNode__op_Implicit(a,(MethodInfo *)0x0);
          if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1806d9be0;
          (*pIVar9->klass->vtable[4].methodPtr)(pIVar9,a_00);
        }
      }
      pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
      pSVar7 = StringLiteral_2694;
      a_00 = StringLiteral_2694;
      goto LAB_1806d9550;
    }
    bVar14 = bVar14 == false;
    pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
    pSVar7 = a;
    bVar3 = bVar14;
    goto LAB_1806d9550;
  }
  if (uVar5 < 0x5e) {
    if (uVar5 == 0x3a) {
      if (bVar3) goto LAB_1806d9b77;
      pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
      pSVar7 = StringLiteral_2694;
      a_00 = a;
      goto LAB_1806d9550;
    }
    if (uVar5 == 0x5b) {
      if (bVar3) goto LAB_1806d9b77;
      __this_01 = (I2_Loc_SimpleJSON_JSONArray_o *)
                  thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
      I2_Loc_SimpleJSON_JSONArray___ctor(__this_01,(MethodInfo *)0x0);
      if (__this == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806d9be0;
      System_Collections_Generic_Stack<object>__Push
                (__this,(Il2CppObject *)__this_01,
                 (MethodInfo_C02410 *)Method_System_Collections_Generic_Stack<JSONNode>_Push__);
      if (DAT_183443361 == '\0') {
        FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
        DAT_183443361 = '\x01';
      }
      if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1806d96d1;
      bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
      if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
         ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
        if (a_00 != (System_String_o *)0x0) {
          pSVar7 = System_String__Trim(a_00,(MethodInfo *)0x0);
          bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
          if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
             ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) goto LAB_1806d9685;
          goto LAB_1806d965a;
        }
        goto LAB_1806d9be0;
      }
LAB_1806d96d1:
      pSVar7 = StringLiteral_2694;
      pIVar9 = System_Collections_Generic_Stack<object>__Peek
                         (__this,(MethodInfo_C00B00 *)
                                 Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
      pIVar8 = (Il2CppObject *)(ulonglong)(index + 1);
      a_00 = pSVar7;
      goto LAB_1806d9550;
    }
    if (uVar5 != 0x5c) {
      if (uVar5 == 0x5d) goto LAB_1806d9734;
      goto LAB_1806d9b77;
    }
    iVar13 = index + 1;
    if (!bVar3) goto LAB_1806d9bb8;
    auStackX_18[0] = System_String__get_Chars(aJSON,iVar13,(MethodInfo *)0x0);
    if (0x66 < auStackX_18[0]) {
      pSVar7 = StringLiteral_2995;
      if ((auStackX_18[0] == 0x6e) || (pSVar7 = StringLiteral_3315, auStackX_18[0] == 0x72))
      goto LAB_1806d9baa;
      if (auStackX_18[0] != 0x73) {
        pSVar7 = StringLiteral_2953;
        if (auStackX_18[0] == 0x74) goto LAB_1806d9baa;
        if (auStackX_18[0] == 0x75) {
          pSVar7 = System_String__Substring(aJSON,index + 2,4,(MethodInfo *)0x0);
          iVar6 = System_Int32__Parse(pSVar7,0x200,(MethodInfo *)0x0);
          auStackX_8[0] = (uint16_t)iVar6;
          if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
            il2cpp_runtime_class_init();
          }
          pSVar7 = System_Char__ToString((uint16_t)auStackX_8,(MethodInfo *)0x0);
          pSVar7 = System_String__Concat(a,pSVar7,(MethodInfo *)0x0);
          pIVar8 = (Il2CppObject *)(ulonglong)(index + 6);
          goto LAB_1806d9550;
        }
      }
LAB_1806d9946:
      if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
        il2cpp_runtime_class_init();
      }
      uVar5 = (uint16_t)auStackX_18;
      goto LAB_1806d9ba0;
    }
    pSVar7 = StringLiteral_2946;
    if ((auStackX_18[0] != 0x62) && (pSVar7 = StringLiteral_3308, auStackX_18[0] != 0x66))
    goto LAB_1806d9946;
  }
  else {
    if (uVar5 == 0x7b) {
      if (!bVar3) {
        __this_00 = (I2_Loc_SimpleJSON_JSONClass_o *)
                    thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
        I2_Loc_SimpleJSON_JSONClass___ctor(__this_00,(MethodInfo *)0x0);
        if (__this == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806d9be0;
        System_Collections_Generic_Stack<object>__Push
                  (__this,(Il2CppObject *)__this_00,
                   (MethodInfo_C02410 *)Method_System_Collections_Generic_Stack<JSONNode>_Push__);
        if (DAT_183443361 == '\0') {
          FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo);
          DAT_183443361 = '\x01';
        }
        if (pIVar9 != (Il2CppObject *)0x0) {
          bVar1 = (I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo->_2).naturalAligment;
          if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
             ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)I2_Loc_SimpleJSON_JSONLazyCreator_TypeInfo)) {
            if (a_00 == (System_String_o *)0x0) goto LAB_1806d9be0;
            pSVar7 = System_String__Trim(a_00,(MethodInfo *)0x0);
            bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
            if (((pIVar9->klass->_2).naturalAligment < bVar1) ||
               ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
                (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
LAB_1806d9685:
              bVar4 = System_String__op_Inequality(pSVar7,StringLiteral_2694,(MethodInfo *)0x0);
              if (bVar4) {
                System_Collections_Generic_Stack<object>__Peek
                          (__this,(MethodInfo_C00B00 *)
                                  Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
                (*pIVar9->klass->vtable[4].methodPtr)(pIVar9,pSVar7);
              }
            }
            else {
LAB_1806d965a:
              pIVar8 = System_Collections_Generic_Stack<object>__Peek
                                 (__this,(MethodInfo_C00B00 *)
                                         Method_System_Collections_Generic_Stack<JSONNode>_Peek__);
              (*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,pIVar8);
            }
          }
        }
        goto LAB_1806d96d1;
      }
    }
    else if (uVar5 == 0x7d) {
LAB_1806d9734:
      if (!bVar3) {
        if (__this == (System_Collections_Generic_Stack_T__o *)0x0) goto LAB_1806d9be0;
        if ((__this->fields)._size == 0) {
          uVar11 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
          pSVar12 = (System_Exception_o *)thunk_FUN_1802f0450(uVar11);
          pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_11388);
          System_Exception___ctor(pSVar12,pSVar7,(MethodInfo *)0x0);
          uVar11 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_Parse__);
          FUN_1802b56d0(pSVar12,uVar11);
          pcVar2 = (code *)swi(3);
          pIVar10 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar2)();
          return pIVar10;
        }
        System_Collections_Generic_Stack<object>__Pop
                  (__this,(MethodInfo_C00E80 *)
                          Method_System_Collections_Generic_Stack<JSONNode>_Pop__);
        bVar4 = System_String__op_Inequality(a,StringLiteral_2694,(MethodInfo *)0x0);
        if (bVar4) {
          if (a_00 == (System_String_o *)0x0) goto LAB_1806d9be0;
          pSVar7 = System_String__Trim(a_00,(MethodInfo *)0x0);
          if (pIVar9 != (Il2CppObject *)0x0) {
            bVar1 = (I2_Loc_SimpleJSON_JSONArray_TypeInfo->_2).naturalAligment;
            if ((bVar1 <= (pIVar9->klass->_2).naturalAligment) &&
               ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] ==
                (Il2CppClass *)I2_Loc_SimpleJSON_JSONArray_TypeInfo)) {
              pIVar10 = I2_Loc_SimpleJSON_JSONNode__op_Implicit(a,(MethodInfo *)0x0);
              (*pIVar9->klass->vtable[0xc].methodPtr)(pIVar9,pIVar10);
              goto LAB_1806d982d;
            }
          }
          bVar4 = System_String__op_Inequality(pSVar7,StringLiteral_2694,(MethodInfo *)0x0);
          if (bVar4) {
            I2_Loc_SimpleJSON_JSONNode__op_Implicit(a,(MethodInfo *)0x0);
            if (pIVar9 == (Il2CppObject *)0x0) goto LAB_1806d9be0;
            (*pIVar9->klass->vtable[4].methodPtr)(pIVar9,pSVar7);
          }
        }
LAB_1806d982d:
        a = StringLiteral_2694;
        a_00 = StringLiteral_2694;
        if ((__this->fields)._size < 1) goto LAB_1806d9bb8;
        goto LAB_1806d96d1;
      }
    }
LAB_1806d9b77:
    auStackX_8[0] = System_String__get_Chars(aJSON,index,(MethodInfo *)0x0);
    if (*(int *)(_DAT_183458108 + 0xe4) == 0) {
      il2cpp_runtime_class_init();
    }
    uVar5 = (uint16_t)auStackX_8;
LAB_1806d9ba0:
    pSVar7 = System_Char__ToString(uVar5,(MethodInfo *)0x0);
  }
LAB_1806d9baa:
  a = System_String__Concat(a,pSVar7,(MethodInfo *)0x0);
LAB_1806d9bb8:
  pIVar8 = (Il2CppObject *)(ulonglong)(iVar13 + 1);
  pSVar7 = a;
  goto LAB_1806d9550;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public void SaveToStream(Stream aData) { } | RVA 0x6DA010 | VA 0x1806DA010 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$SaveToStream ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__SaveToStream
               (I2_Loc_SimpleJSON_JSONNode_o *__this,System_IO_Stream_o *aData,MethodInfo *method)

{
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  System_IO_BinaryWriter_o *__this_00;
  
  if (DAT_183443364 == '\0') {
    FUN_1802b54c0(&System_IO_BinaryWriter_TypeInfo);
    DAT_183443364 = '\x01';
  }
  __this_00 = (System_IO_BinaryWriter_o *)thunk_FUN_1802f0450(System_IO_BinaryWriter_TypeInfo);
  System_IO_BinaryWriter___ctor(__this_00,aData,(MethodInfo *)0x0);
  UNRECOVERED_JUMPTABLE = (__this->klass->vtable)._28_Serialize.methodPtr;
                    /* WARNING: Could not recover jumptable at 0x0001806da084. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (__this,__this_00,(__this->klass->vtable)._28_Serialize.method,UNRECOVERED_JUMPTABLE);
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public void SaveToCompressedStream(Stream aData) { } | RVA 0x6D9E90 | VA 0x1806D9E90 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$SaveToCompressedStream ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__SaveToCompressedStream
               (I2_Loc_SimpleJSON_JSONNode_o *__this,System_IO_Stream_o *aData,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048);
  System_Exception___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_SaveToCompressedStream__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public void SaveToCompressedFile(string aFileName) { } | RVA 0x6D9E40 | VA 0x1806D9E40 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$SaveToCompressedFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__SaveToCompressedFile
               (I2_Loc_SimpleJSON_JSONNode_o *__this,System_String_o *aFileName,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this_00;
  System_String_o *message;
  
  uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048);
  System_Exception___ctor(__this_00,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_SaveToCompressedFile__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public string SaveToCompressedBase64() { } | RVA 0x6D9DF0 | VA 0x1806D9DF0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$SaveToCompressedBase64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONNode__SaveToCompressedBase64
          (I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this_00;
  System_String_o *pSVar3;
  
  uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  __this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
  pSVar3 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048);
  System_Exception___ctor(__this_00,pSVar3,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_SaveToCompressedBase64__);
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar1)();
  return pSVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public void SaveToFile(string aFileName) { } | RVA 0x6D9EE0 | VA 0x1806D9EE0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$SaveToFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode__SaveToFile
               (I2_Loc_SimpleJSON_JSONNode_o *__this,System_String_o *aFileName,MethodInfo *method)

{
  code *pcVar1;
  System_IO_FileInfo_o *__this_00;
  System_IO_DirectoryInfo_o *pSVar2;
  System_String_o *path;
  System_IO_FileStream_o *aData;
  
  if (DAT_183443365 == '\0') {
    FUN_1802b54c0(&System_IO_FileInfo_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    DAT_183443365 = '\x01';
  }
  __this_00 = (System_IO_FileInfo_o *)thunk_FUN_1802f0450(System_IO_FileInfo_TypeInfo);
  System_IO_FileInfo___ctor(__this_00,aFileName,(MethodInfo *)0x0);
  if (__this_00 != (System_IO_FileInfo_o *)0x0) {
    pSVar2 = System_IO_FileInfo__get_Directory(__this_00,(MethodInfo *)0x0);
    if (pSVar2 != (System_IO_DirectoryInfo_o *)0x0) {
      path = (System_String_o *)(*(pSVar2->klass->vtable)._8_get_FullName.methodPtr)(pSVar2);
      System_IO_Directory__CreateDirectory(path,(MethodInfo *)0x0);
      aData = System_IO_File__OpenWrite(aFileName,(MethodInfo *)0x0);
      I2_Loc_SimpleJSON_JSONNode__SaveToStream(__this,(System_IO_Stream_o *)aData,(MethodInfo *)0x0)
      ;
      if (aData != (System_IO_FileStream_o *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo);
      }
      return;
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public string SaveToBase64() { } | RVA 0x6D9C90 | VA 0x1806D9C90 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$SaveToBase64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
I2_Loc_SimpleJSON_JSONNode__SaveToBase64(I2_Loc_SimpleJSON_JSONNode_o *__this,MethodInfo *method)

{
  code *pcVar1;
  System_IO_MemoryStream_o *__this_00;
  System_Byte_array *inArray;
  System_String_o *pSVar2;
  
  if (DAT_183443366 == '\0') {
    FUN_1802b54c0(&System_Convert_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    FUN_1802b54c0(&System_IO_MemoryStream_TypeInfo);
    DAT_183443366 = '\x01';
  }
  __this_00 = (System_IO_MemoryStream_o *)thunk_FUN_1802f0450(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this_00,(MethodInfo *)0x0);
  I2_Loc_SimpleJSON_JSONNode__SaveToStream(__this,(System_IO_Stream_o *)__this_00,(MethodInfo *)0x0)
  ;
  if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
    (*(__this_00->klass->vtable)._13_set_Position.methodPtr)
              (__this_00,0,(__this_00->klass->vtable)._13_set_Position.method);
    if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
      inArray = (System_Byte_array *)(*(__this_00->klass->vtable)._40_ToArray.methodPtr)();
      if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      pSVar2 = System_Convert__ToBase64String(inArray,(MethodInfo *)0x0);
      if (__this_00 != (System_IO_MemoryStream_o *)0x0) {
        FUN_180001de0(0,System_IDisposable_TypeInfo);
      }
      return pSVar2;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  pSVar2 = (System_String_o *)(*pcVar1)();
  return pSVar2;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode Deserialize(BinaryReader aReader) { } | RVA 0x6D8B90 | VA 0x1806D8B90 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$Deserialize ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__Deserialize(System_IO_BinaryReader_o *aReader,MethodInfo *method)

{
  code *pcVar1;
  double aData;
  undefined uVar2;
  bool aData_00;
  int iVar3;
  int32_t aData_01;
  System_Collections_Generic_Dictionary_string__JSONNode__o *pSVar4;
  I2_Loc_SimpleJSON_JSONClass_o *__this;
  System_String_o *pSVar5;
  System_String_o *str0;
  undefined8 uVar6;
  System_Exception_o *__this_00;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar7;
  int iVar8;
  float aData_02;
  System_Enum_o aSStack_48 [3];
  
  if (DAT_183443367 == '\0') {
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONData_TypeInfo);
    DAT_183443367 = '\x01';
  }
  if (aReader == (System_IO_BinaryReader_o *)0x0) {
LAB_1806d8e96:
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    pIVar7 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
    return pIVar7;
  }
  uVar2 = (*(aReader->klass->vtable)._10_ReadByte.methodPtr)
                    (aReader,(aReader->klass->vtable)._10_ReadByte.method);
  switch(uVar2) {
  case 1:
    iVar3 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)(aReader);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONArray_TypeInfo);
    I2_Loc_SimpleJSON_JSONArray___ctor((I2_Loc_SimpleJSON_JSONArray_o *)__this,(MethodInfo *)0x0);
    iVar8 = 0;
    if (0 < iVar3) {
      do {
        pIVar7 = I2_Loc_SimpleJSON_JSONNode__Deserialize(aReader,(MethodInfo *)0x0);
        if (__this == (I2_Loc_SimpleJSON_JSONClass_o *)0x0) goto LAB_1806d8e96;
        (*(((I2_Loc_SimpleJSON_JSONArray_c *)__this->klass)->vtable)._12_Add.methodPtr)
                  (__this,pIVar7,
                   (((I2_Loc_SimpleJSON_JSONArray_c *)__this->klass)->vtable)._12_Add.method);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
    break;
  case 2:
    iVar3 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)(aReader);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONClass_TypeInfo);
    I2_Loc_SimpleJSON_JSONClass___ctor(__this,(MethodInfo *)0x0);
    iVar8 = 0;
    if (0 < iVar3) {
      do {
        uVar6 = (*(aReader->klass->vtable)._22_ReadString.methodPtr)(aReader);
        pIVar7 = I2_Loc_SimpleJSON_JSONNode__Deserialize(aReader,(MethodInfo *)0x0);
        if (__this == (I2_Loc_SimpleJSON_JSONClass_o *)0x0) goto LAB_1806d8e96;
        (*(__this->klass->vtable)._4_Add.methodPtr)
                  (__this,uVar6,pIVar7,(__this->klass->vtable)._4_Add.method);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar3);
    }
    break;
  case 3:
    pSVar4 = (System_Collections_Generic_Dictionary_string__JSONNode__o *)
             (*(aReader->klass->vtable)._22_ReadString.methodPtr)(aReader);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
    (__this->fields).m_Dict = pSVar4;
    thunk_FUN_180331db0(&__this->fields,pSVar4);
    break;
  case 4:
    aData_01 = (*(aReader->klass->vtable)._15_ReadInt32.methodPtr)
                         (aReader,(aReader->klass->vtable)._15_ReadInt32.method);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
    I2_Loc_SimpleJSON_JSONData___ctor
              ((I2_Loc_SimpleJSON_JSONData_o *)__this,aData_01,(MethodInfo *)0x0);
    break;
  case 5:
    aData = (double)(*(aReader->klass->vtable)._20_ReadDouble.methodPtr)
                              (aReader,(aReader->klass->vtable)._20_ReadDouble.method);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
    I2_Loc_SimpleJSON_JSONData___ctor
              ((I2_Loc_SimpleJSON_JSONData_o *)__this,aData,(MethodInfo *)0x0);
    break;
  case 6:
    aData_00 = (bool)(*(aReader->klass->vtable)._9_ReadBoolean.methodPtr)
                               (aReader,(aReader->klass->vtable)._9_ReadBoolean.method);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
    I2_Loc_SimpleJSON_JSONData___ctor
              ((I2_Loc_SimpleJSON_JSONData_o *)__this,aData_00,(MethodInfo *)0x0);
    break;
  case 7:
    aData_02 = (float)(*(aReader->klass->vtable)._19_ReadSingle.methodPtr)
                                (aReader,(aReader->klass->vtable)._19_ReadSingle.method);
    __this = (I2_Loc_SimpleJSON_JSONClass_o *)
             thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONData_TypeInfo);
    I2_Loc_SimpleJSON_JSONData___ctor
              ((I2_Loc_SimpleJSON_JSONData_o *)__this,aData_02,(MethodInfo *)0x0);
    break;
  default:
    thunk_FUN_1802c04e0(&I2_Loc_SimpleJSON_JSONBinaryTag_TypeInfo);
    FUN_180002a70(aSStack_48);
    pSVar5 = System_Enum__ToString(aSStack_48,(MethodInfo *)0x0);
    str0 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_17510);
    pSVar5 = System_String__Concat(str0,pSVar5,(MethodInfo *)0x0);
    uVar6 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
    __this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar6);
    System_Exception___ctor(__this_00,pSVar5,(MethodInfo *)0x0);
    uVar6 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_Deserialize__);
    FUN_1802b56d0(__this_00,uVar6);
    pcVar1 = (code *)swi(3);
    pIVar7 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
    return pIVar7;
  }
  return (I2_Loc_SimpleJSON_JSONNode_o *)__this;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode LoadFromCompressedFile(string aFileName) { } | RVA 0x6D91F0 | VA 0x1806D91F0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$LoadFromCompressedFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__LoadFromCompressedFile(System_String_o *aFileName,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this;
  System_String_o *message;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar3;
  
  uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  __this = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048);
  System_Exception___ctor(__this,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_LoadFromCompressedFile__);
  FUN_1802b56d0(__this,uVar2);
  pcVar1 = (code *)swi(3);
  pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
  return pIVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode LoadFromCompressedStream(Stream aData) { } | RVA 0x6D9240 | VA 0x1806D9240 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$LoadFromCompressedStream ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__LoadFromCompressedStream(System_IO_Stream_o *aData,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this;
  System_String_o *message;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar3;
  
  uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  __this = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048);
  System_Exception___ctor(__this,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_LoadFromCompressedStream__);
  FUN_1802b56d0(__this,uVar2);
  pcVar1 = (code *)swi(3);
  pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
  return pIVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode LoadFromCompressedBase64(string aBase64) { } | RVA 0x6D91A0 | VA 0x1806D91A0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$LoadFromCompressedBase64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__LoadFromCompressedBase64(System_String_o *aBase64,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_Exception_o *__this;
  System_String_o *message;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar3;
  
  uVar2 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
  __this = (System_Exception_o *)thunk_FUN_1802f0450(uVar2);
  message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_6048);
  System_Exception___ctor(__this,message,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&Method_I2_Loc_SimpleJSON_JSONNode_LoadFromCompressedBase64__);
  FUN_1802b56d0(__this,uVar2);
  pcVar1 = (code *)swi(3);
  pIVar3 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
  return pIVar3;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode LoadFromStream(Stream aData) { } | RVA 0x6D9350 | VA 0x1806D9350 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$LoadFromStream ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__LoadFromStream(System_IO_Stream_o *aData,MethodInfo *method)

{
  System_IO_BinaryReader_o *__this;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  
  if (DAT_183443368 == '\0') {
    FUN_1802b54c0(&System_IO_BinaryReader_TypeInfo);
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    DAT_183443368 = '\x01';
  }
  __this = (System_IO_BinaryReader_o *)thunk_FUN_1802f0450(System_IO_BinaryReader_TypeInfo);
  System_IO_BinaryReader___ctor(__this,aData,(MethodInfo *)0x0);
  pIVar1 = I2_Loc_SimpleJSON_JSONNode__Deserialize(__this,(MethodInfo *)0x0);
  if (__this != (System_IO_BinaryReader_o *)0x0) {
    FUN_180001de0(0,System_IDisposable_TypeInfo);
  }
  return pIVar1;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode LoadFromFile(string aFileName) { } | RVA 0x6D9290 | VA 0x1806D9290 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$LoadFromFile ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__LoadFromFile(System_String_o *aFileName,MethodInfo *method)

{
  System_IO_FileStream_o *aData;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar1;
  
  if (DAT_183443369 == '\0') {
    FUN_1802b54c0(&System_IDisposable_TypeInfo);
    DAT_183443369 = '\x01';
  }
  aData = System_IO_File__OpenRead(aFileName,(MethodInfo *)0x0);
  pIVar1 = I2_Loc_SimpleJSON_JSONNode__LoadFromStream((System_IO_Stream_o *)aData,(MethodInfo *)0x0)
  ;
  if (aData != (System_IO_FileStream_o *)0x0) {
    FUN_180001de0(0,System_IDisposable_TypeInfo);
  }
  return pIVar1;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public static JSONNode LoadFromBase64(string aBase64) { } | RVA 0x6D90F0 | VA 0x1806D90F0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode$$LoadFromBase64 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_SimpleJSON_JSONNode_o *
I2_Loc_SimpleJSON_JSONNode__LoadFromBase64(System_String_o *aBase64,MethodInfo *method)

{
  code *pcVar1;
  System_Byte_array *buffer;
  System_IO_MemoryStream_o *__this;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar2;
  
  if (DAT_18344336a == '\0') {
    FUN_1802b54c0(&System_Convert_TypeInfo);
    FUN_1802b54c0(&System_IO_MemoryStream_TypeInfo);
    DAT_18344336a = '\x01';
  }
  if (*(int *)&(System_Convert_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  buffer = System_Convert__FromBase64String(aBase64,(MethodInfo *)0x0);
  __this = (System_IO_MemoryStream_o *)thunk_FUN_1802f0450(System_IO_MemoryStream_TypeInfo);
  System_IO_MemoryStream___ctor(__this,buffer,(MethodInfo *)0x0);
  if (__this != (System_IO_MemoryStream_o *)0x0) {
    (*(__this->klass->vtable)._13_set_Position.methodPtr)
              (__this,0,(__this->klass->vtable)._13_set_Position.method);
    pIVar2 = I2_Loc_SimpleJSON_JSONNode__LoadFromStream
                       ((System_IO_Stream_o *)__this,(MethodInfo *)0x0);
    return pIVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  pIVar2 = (I2_Loc_SimpleJSON_JSONNode_o *)(*pcVar1)();
  return pIVar2;
}

/* ==================== I2.Loc.SimpleJSON.JSONNode :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== JSONNode.<get_Childs>d__17 :: public void .ctor(int <>1__state) { } | RVA 0x405680 | VA 0x180405680 | Ghidra 函数: GridPieceInst.<GetAbovePieces>d__52$$.ctor__ICF148 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148
               (GridPieceInst__GetAbovePieces_d__52_o *__this,int32_t __1__state,MethodInfo *method)

{
  int32_t iVar1;
  
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  (__this->fields).__1__state = __1__state;
  iVar1 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  (__this->fields).__l__initialThreadId = iVar1;
  return;
}

/* ==================== JSONNode.<get_Childs>d__17 :: private bool MoveNext() { } | RVA 0x416D00 | VA 0x180416D00 | Ghidra 函数: GridPieceObjMoon.<_RunHitTilt>d__32$$MoveNext__ICF9 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool GridPieceObjMoon_<_RunHitTilt>d__32__MoveNext__ICF9
               (GridPieceObjMoon___RunHitTilt_d__32_o *__this,MethodInfo *method)

{
  if ((__this->fields).__1__state == 0) {
    (__this->fields).__1__state = -1;
  }
  return false;
}

/* ==================== JSONNode.<get_Childs>d__17 :: private JSONNode System.Collections.Generic.IEnumerator<I2.Loc.SimpleJSON.JSONNode>.get_Current() { } | RVA 0x405630 | VA 0x180405630 | Ghidra 函数: System.Data.ConstNode$$Eval__ICF972 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Il2CppObject *
System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *__this,MethodInfo *method)

{
  return (__this->fields)._val;
}

/* ==================== JSONNode.<get_Childs>d__17 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6E8CE0 | VA 0x1806E8CE0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_Childs>d__17$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerator_Reset
               (I2_Loc_SimpleJSON_JSONNode__get_Childs_d__17_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== JSONNode.<get_Childs>d__17 :: private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator() { } | RVA 0x6E8C50 | VA 0x1806E8C50 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_Childs>d__17$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17__System_Collections_IEnumerable_GetEnumerator__ICF2
          (I2_Loc_SimpleJSON_JSONNode__get_Childs_d__17_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_18344336b == '\0') {
    FUN_1802b54c0();
    DAT_18344336b = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_Childs>d__17_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar2;
  return (System_Collections_IEnumerator_o *)msg;
}

/* ==================== JSONNode.<get_DeepChilds>d__19 :: private void System.IDisposable.Dispose() { } | RVA 0x6E9170 | VA 0x1806E9170 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_DeepChilds>d__19$$System.IDisposable.Dispose ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_IDisposable_Dispose
               (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).__1__state;
  if ((iVar1 + 4U < 2) || (iVar1 == 1)) {
    if ((iVar1 == -4) || (iVar1 == 1)) {
      if (DAT_18344336e == '\0') {
        FUN_1802b54c0(&System_IDisposable_TypeInfo);
        DAT_18344336e = '\x01';
      }
      (__this->fields).__1__state = -3;
      if ((__this->fields).__7__wrap2 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0)
      {
        FUN_180001de0(0,System_IDisposable_TypeInfo,(__this->fields).__7__wrap2);
      }
      if (DAT_18344336d == '\0') {
        FUN_1802b54c0(&System_IDisposable_TypeInfo);
        DAT_18344336d = '\x01';
      }
      (__this->fields).__1__state = -1;
      if ((__this->fields).__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0)
      {
        FUN_180001de0(0,System_IDisposable_TypeInfo,(__this->fields).__7__wrap1);
      }
    }
    else {
      if (DAT_18344336d == '\0') {
        FUN_1802b54c0(&System_IDisposable_TypeInfo);
        DAT_18344336d = '\x01';
      }
      (__this->fields).__1__state = -1;
      if ((__this->fields).__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0)
      {
        FUN_180001de0(0,System_IDisposable_TypeInfo,(__this->fields).__7__wrap1);
      }
    }
  }
  return;
}

/* ==================== JSONNode.<get_DeepChilds>d__19 :: private bool MoveNext() { } | RVA 0x6E8D20 | VA 0x1806E8D20 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_DeepChilds>d__19$$MoveNext ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__MoveNext
               (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *pIVar3;
  char cVar4;
  undefined uVar5;
  int32_t iVar6;
  longlong lVar7;
  System_Collections_Generic_IEnumerator_JSONNode__o *pSVar8;
  I2_Loc_SimpleJSON_JSONNode_o *pIVar9;
  I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *unaff_RBX;
  I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *pIVar10;
  I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *pIStackX_8;
  I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o **appIStack_18 [2];
  
  pIStackX_8 = __this;
  if (DAT_18344336c == '\0') {
    FUN_1802b54c0(&System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo);
    FUN_1802b54c0(&System_Collections_Generic_IEnumerator<JSONNode>_TypeInfo);
    FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
    DAT_18344336c = '\x01';
  }
  appIStack_18[0] = &pIStackX_8;
  iVar1 = (pIStackX_8->fields).__1__state;
  pIVar9 = (pIStackX_8->fields).__4__this;
  if (iVar1 != 0) {
    if (iVar1 == 1) goto LAB_1806e8dff;
    return false;
  }
  (pIStackX_8->fields).__1__state = -1;
  if (pIVar9 != (I2_Loc_SimpleJSON_JSONNode_o *)0x0) {
    lVar7 = (*(pIVar9->klass->vtable)._16_get_Childs.methodPtr)
                      (pIVar9,(pIVar9->klass->vtable)._16_get_Childs.method);
    if (lVar7 != 0) {
      pSVar8 = (System_Collections_Generic_IEnumerator_JSONNode__o *)
               FUN_180001de0(0,System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo,lVar7);
      (pIStackX_8->fields).__7__wrap1 = pSVar8;
      thunk_FUN_180331db0(&(pIStackX_8->fields).__7__wrap1,pSVar8);
      (pIStackX_8->fields).__1__state = -3;
      pIVar10 = unaff_RBX;
      while ((pIStackX_8->fields).__7__wrap1 !=
             (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
        cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
        pIVar3 = pIStackX_8;
        if (cVar4 == '\0') {
          if (DAT_18344336d == '\0') {
            FUN_1802b54c0(&System_IDisposable_TypeInfo);
            DAT_18344336d = '\x01';
          }
          (pIVar3->fields).__1__state = -1;
          if ((pIVar3->fields).__7__wrap1 !=
              (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
            FUN_180001de0(0,System_IDisposable_TypeInfo,(pIVar3->fields).__7__wrap1);
          }
          (pIStackX_8->fields).__7__wrap1 =
               (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0;
          thunk_FUN_180331db0(&(pIStackX_8->fields).__7__wrap1,0);
          return false;
        }
        if ((pIStackX_8->fields).__7__wrap1 ==
            (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) goto LAB_1806e9060;
        pIVar9 = (I2_Loc_SimpleJSON_JSONNode_o *)FUN_180001de0(0);
        if (pIVar9 == (I2_Loc_SimpleJSON_JSONNode_o *)0x0) goto LAB_1806e905b;
        if (DAT_18344335a == '\0') {
          FUN_1802b54c0(&I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
          DAT_18344335a = '\x01';
        }
        unaff_RBX = (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *)
                    thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
        Mathk__Log__ICF1633((Il2CppObject *)unaff_RBX,(MethodInfo *)0x0);
        (unaff_RBX->fields).__1__state = -2;
        iVar6 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
        (unaff_RBX->fields).__l__initialThreadId = iVar6;
        if (unaff_RBX == (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *)0x0)
        goto LAB_1806e9056;
        (unaff_RBX->fields).__4__this = pIVar9;
        thunk_FUN_180331db0(&(unaff_RBX->fields).__4__this,pIVar9);
        pSVar8 = (System_Collections_Generic_IEnumerator_JSONNode__o *)
                 FUN_180001de0(0,System_Collections_Generic_IEnumerable<JSONNode>_TypeInfo,unaff_RBX
                              );
        (pIStackX_8->fields).__7__wrap2 = pSVar8;
        thunk_FUN_180331db0(&(pIStackX_8->fields).__7__wrap2,pSVar8);
LAB_1806e8dff:
        (pIStackX_8->fields).__1__state = -4;
        pIVar10 = unaff_RBX;
        if ((pIStackX_8->fields).__7__wrap2 ==
            (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) goto LAB_1806e906a;
        cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
        pIVar10 = pIStackX_8;
        if (cVar4 != '\0') {
          if ((pIStackX_8->fields).__7__wrap2 !=
              (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
            pIVar9 = (I2_Loc_SimpleJSON_JSONNode_o *)
                     FUN_180001de0(0,System_Collections_Generic_IEnumerator<JSONNode>_TypeInfo);
            (pIStackX_8->fields).__2__current = pIVar9;
            thunk_FUN_180331db0(&(pIStackX_8->fields).__2__current,pIVar9);
            (pIStackX_8->fields).__1__state = 1;
            return true;
          }
          goto LAB_1806e9051;
        }
        if (DAT_18344336e == '\0') {
          FUN_1802b54c0(&System_IDisposable_TypeInfo);
          DAT_18344336e = '\x01';
        }
        (pIVar10->fields).__1__state = -3;
        if ((pIVar10->fields).__7__wrap2 !=
            (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
          FUN_180001de0(0,System_IDisposable_TypeInfo,(pIVar10->fields).__7__wrap2);
        }
        (pIStackX_8->fields).__7__wrap2 = (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0;
        thunk_FUN_180331db0(&(pIStackX_8->fields).__7__wrap2,0);
      }
      goto LAB_1806e9065;
    }
    FUN_1802b5710();
  }
  FUN_1802b5710();
LAB_1806e9051:
  FUN_1802b5710();
LAB_1806e9056:
  FUN_1802b5710();
  pIVar10 = unaff_RBX;
LAB_1806e905b:
  FUN_1802b5710();
LAB_1806e9060:
  FUN_1802b5710();
LAB_1806e9065:
  FUN_1802b5710();
LAB_1806e906a:
  FUN_1802b5710();
  FUN_1806d1bb0(appIStack_18);
  FUN_1802b1490(pIVar10);
  pcVar2 = (code *)swi(3);
  uVar5 = (*pcVar2)();
  return (bool)uVar5;
}

/* ==================== JSONNode.<get_DeepChilds>d__19 :: private void <>m__Finally1() { } | RVA 0x6E92C0 | VA 0x1806E92C0 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_DeepChilds>d__19$$<>m__Finally1 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally1
               (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IEnumerator_JSONNode__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  System_Collections_Generic_IEnumerator_JSONNode__o *pSVar4;
  ushort uVar5;
  code **ppcVar6;
  
  if (DAT_18344336d == '\0') {
    FUN_1802b54c0();
    DAT_18344336d = '\x01';
  }
  (__this->fields).__1__state = -1;
  if ((__this->fields).__7__wrap1 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
    pSVar4 = (__this->fields).__7__wrap1;
    uVar5 = 0;
    pSVar2 = pSVar4->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pSVar4,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pSVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**ppcVar6)(pSVar4,ppcVar6[1],*ppcVar6);
    return;
  }
  return;
}

/* ==================== JSONNode.<get_DeepChilds>d__19 :: private void <>m__Finally2() { } | RVA 0x6E9310 | VA 0x1806E9310 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_DeepChilds>d__19$$<>m__Finally2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__<>m__Finally2
               (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  ushort uVar1;
  System_Collections_Generic_IEnumerator_JSONNode__c *pSVar2;
  Il2CppRuntimeInterfaceOffsetPair *pIVar3;
  Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
  System_Collections_Generic_IEnumerator_JSONNode__o *pSVar4;
  ushort uVar5;
  code **ppcVar6;
  
  if (DAT_18344336e == '\0') {
    FUN_1802b54c0();
    DAT_18344336e = '\x01';
  }
  (__this->fields).__1__state = -3;
  if ((__this->fields).__7__wrap2 != (System_Collections_Generic_IEnumerator_JSONNode__o *)0x0) {
    pSVar4 = (__this->fields).__7__wrap2;
    uVar5 = 0;
    pSVar2 = pSVar4->klass;
    uVar1._0_1_ = (pSVar2->_2).rank;
    uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
    if (uVar1 != 0) {
      pIVar3 = (pSVar2->_1).interfaceOffsets;
      do {
        if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
          UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
                    /* WARNING: Could not recover jumptable at 0x000180001e6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE)
                    (pSVar4,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
          return;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar1);
    }
    ppcVar6 = (code **)FUN_1802b2550(pSVar4);
                    /* WARNING: Could not recover jumptable at 0x000180001e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**ppcVar6)(pSVar4,ppcVar6[1],*ppcVar6);
    return;
  }
  return;
}

/* ==================== JSONNode.<get_DeepChilds>d__19 :: private void System.Collections.IEnumerator.Reset() { } | RVA 0x6E9130 | VA 0x1806E9130 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_DeepChilds>d__19$$System.Collections.IEnumerator.Reset ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerator_Reset
               (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  System_NotSupportedException_o *__this_00;
  
  uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
  __this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
  System_NotSupportedException___ctor(__this_00,(MethodInfo *)0x0);
  uVar2 = thunk_FUN_1802c04e0(&
                              Method_I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_System_Collections_IEnumerator_Reset__
                             );
  FUN_1802b56d0(__this_00,uVar2);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== JSONNode.<get_DeepChilds>d__19 :: private IEnumerator<JSONNode> System.Collections.Generic.IEnumerable<I2.Loc.SimpleJSON.JSONNode>.GetEnumerator() { } | RVA 0x6E9090 | VA 0x1806E9090 | Ghidra 函数: I2.Loc.SimpleJSON.JSONNode.<get_DeepChilds>d__19$$System.Collections.IEnumerable.GetEnumerator__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19__System_Collections_IEnumerable_GetEnumerator__ICF2
          (I2_Loc_SimpleJSON_JSONNode__get_DeepChilds_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  int32_t iVar2;
  Il2CppObject *msg;
  
  if (DAT_18344336f == '\0') {
    FUN_1802b54c0();
    DAT_18344336f = '\x01';
  }
  if ((__this->fields).__1__state == -2) {
    iVar1 = (__this->fields).__l__initialThreadId;
    iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
    if (iVar1 == iVar2) {
      (__this->fields).__1__state = 0;
      return (System_Collections_IEnumerator_o *)__this;
    }
  }
  msg = (Il2CppObject *)
        thunk_FUN_1802f0450(I2_Loc_SimpleJSON_JSONNode_<get_DeepChilds>d__19_TypeInfo);
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  *(undefined4 *)&msg[1].klass = 0;
  iVar2 = System_Environment__get_CurrentManagedThreadId((MethodInfo *)0x0);
  *(int32_t *)&msg[2].klass = iVar2;
  msg[2].monitor = (__this->fields).__4__this;
  thunk_FUN_180331db0(&msg[2].monitor);
  return (System_Collections_IEnumerator_o *)msg;
}
