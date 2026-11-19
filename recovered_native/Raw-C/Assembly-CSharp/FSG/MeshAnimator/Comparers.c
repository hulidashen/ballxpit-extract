/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== FSG.MeshAnimator.Comparers :: public static IEqualityComparer<T> Create<T>(Func<T, T, bool> equals, Func<T, int> hash) { }  [泛型实例 Comparers.Create<Vector3>] | RVA 0x8B5C70 | VA 0x1808B5C70 | Ghidra 函数: FSG.MeshAnimator.Comparers$$Create<Vector3> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEqualityComparer_T__o *
FSG_MeshAnimator_Comparers__Create<Vector3>
          (System_Func_T__T__bool__o *equals,System_Func_T__int__o *hash,MethodInfo_8B5C70 *method)

{
  Il2CppClass *pIVar1;
  FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this;
  
  if (method->rgctx_data == (MethodInfo_8B5C70_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (hash == (System_Func_T__int__o *)0x0) {
    pIVar1 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
    if (((pIVar1->_2).field_0x6d & 1) == 0) {
      pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
    }
    if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar1);
    }
    pIVar1 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
    if (((pIVar1->_2).field_0x6d & 1) == 0) {
      pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
    }
    hash = *(System_Func_T__int__o **)((longlong)pIVar1->static_fields + 8);
    if (hash == (System_Func_T__int__o *)0x0) {
      pIVar1 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar1->_2).field_0x6d & 1) == 0) {
        pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
      }
      if (*(int *)&(pIVar1->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pIVar1);
      }
      pIVar1 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar1->_2).field_0x6d & 1) == 0) {
        FUN_1802b2c50(pIVar1);
      }
      pIVar1 = method->rgctx_data->_1_System_Func_T__int_;
      if (((pIVar1->_2).field_0x6d & 1) == 0) {
        pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
      }
      hash = (System_Func_T__int__o *)thunk_FUN_1802f0450(pIVar1);
      System_Func<Vector3,_int>___ctor();
      pIVar1 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar1->_2).field_0x6d & 1) == 0) {
        pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
      }
      *(System_Func_T__int__o **)((longlong)pIVar1->static_fields + 8) = hash;
      pIVar1 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar1->_2).field_0x6d & 1) == 0) {
        pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
      }
      thunk_FUN_180331db0((longlong)pIVar1->static_fields + 8,hash);
    }
  }
  pIVar1 = method->rgctx_data->_6_FSG_MeshAnimator_Comparers_FuncEqualityComparer_T_;
  if (((pIVar1->_2).field_0x6d & 1) == 0) {
    pIVar1 = (Il2CppClass *)FUN_1802b2c50(pIVar1);
  }
  __this = (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *)thunk_FUN_1802f0450(pIVar1);
  FSG_MeshAnimator_Comparers_FuncEqualityComparer<Vector3>___ctor
            (__this,equals,hash,
             (MethodInfo_1232F60 *)
             method->rgctx_data->_7_FSG_MeshAnimator_Comparers_FuncEqualityComparer_T___ctor);
  return (System_Collections_Generic_IEqualityComparer_T__o *)__this;
}

/* ==================== FSG.MeshAnimator.Comparers :: public static IEqualityComparer<T> Create<T>(Func<T, T, bool> equals, Func<T, int> hash) { }  [泛型实例 Comparers.Create<__Il2CppFullySharedGenericType>] | RVA 0x8B5AB0 | VA 0x1808B5AB0 | Ghidra 函数: FSG.MeshAnimator.Comparers$$Create<__Il2CppFullySharedGenericType> ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_IEqualityComparer_T__o *
FSG_MeshAnimator_Comparers__Create<__Il2CppFullySharedGenericType>
          (System_Func_T__T__bool__o *equals,System_Func_T__int__o *hash,MethodInfo_8B5AB0 *method)

{
  undefined8 uVar1;
  Il2CppClass *pIVar2;
  System_Collections_Generic_IEqualityComparer_T__o *pSVar3;
  
  if (method->rgctx_data == (MethodInfo_8B5AB0_RGCTXs *)0x0) {
    FUN_1802b2cd0(method);
  }
  if (hash == (System_Func_T__int__o *)0x0) {
    pIVar2 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
    if (((pIVar2->_2).field_0x6d & 1) == 0) {
      pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
    }
    if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init(pIVar2);
    }
    pIVar2 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
    if (((pIVar2->_2).field_0x6d & 1) == 0) {
      pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
    }
    hash = *(System_Func_T__int__o **)((longlong)pIVar2->static_fields + 8);
    if (hash == (System_Func_T__int__o *)0x0) {
      pIVar2 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar2->_2).field_0x6d & 1) == 0) {
        pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
      }
      if (*(int *)&(pIVar2->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init(pIVar2);
      }
      pIVar2 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar2->_2).field_0x6d & 1) == 0) {
        pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
      }
                    /* WARNING: Load size is inaccurate */
      uVar1 = *pIVar2->static_fields;
      pIVar2 = method->rgctx_data->_1_System_Func_T__int_;
      if (((pIVar2->_2).field_0x6d & 1) == 0) {
        pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
      }
      hash = (System_Func_T__int__o *)thunk_FUN_1802f0450(pIVar2);
      (*method->rgctx_data->_5_System_Func_T__int___ctor->methodPointer)
                (hash,uVar1,
                 method->rgctx_data->_4_FSG_MeshAnimator_Comparers___c__10_T___Create_b__10_0);
      pIVar2 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar2->_2).field_0x6d & 1) == 0) {
        pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
      }
      *(System_Func_T__int__o **)((longlong)pIVar2->static_fields + 8) = hash;
      pIVar2 = method->rgctx_data->_3_FSG_MeshAnimator_Comparers___c__10_T_;
      if (((pIVar2->_2).field_0x6d & 1) == 0) {
        pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
      }
      thunk_FUN_180331db0((longlong)pIVar2->static_fields + 8,hash);
    }
  }
  pIVar2 = method->rgctx_data->_6_FSG_MeshAnimator_Comparers_FuncEqualityComparer_T_;
  if (((pIVar2->_2).field_0x6d & 1) == 0) {
    pIVar2 = (Il2CppClass *)FUN_1802b2c50(pIVar2);
  }
  pSVar3 = (System_Collections_Generic_IEqualityComparer_T__o *)thunk_FUN_1802f0450(pIVar2);
  (*method->rgctx_data->_7_FSG_MeshAnimator_Comparers_FuncEqualityComparer_T___ctor->methodPointer)
            (pSVar3,equals,hash);
  return pSVar3;
}

/* ==================== FSG.MeshAnimator.Comparers :: private static void .cctor() { } | RVA 0x6EAD50 | VA 0x1806EAD50 | Ghidra 函数: FSG.MeshAnimator.Comparers$$.cctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Comparers___cctor(MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppObject *pIVar4;
  uint uVar5;
  
  if (DAT_1834433d4 == '\0') {
    FUN_1802b54c0(&FSG_MeshAnimator_Comparers_BoolComparer_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Comparers_ByteComparer_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Comparers_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Comparers_FloatComparer_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Comparers_IntComparer_TypeInfo);
    FUN_1802b54c0(&FSG_MeshAnimator_Comparers_StringComparer_TypeInfo);
    DAT_1834433d4 = '\x01';
  }
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Comparers_StringComparer_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  FSG_MeshAnimator_Comparers_TypeInfo->static_fields->String =
       (FSG_MeshAnimator_Comparers_StringComparer_o *)pIVar4;
  thunk_FUN_180331db0(FSG_MeshAnimator_Comparers_TypeInfo->static_fields);
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Comparers_FloatComparer_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Float =
       (FSG_MeshAnimator_Comparers_FloatComparer_o *)pIVar4;
  thunk_FUN_180331db0(&FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Float);
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Comparers_IntComparer_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Int =
       (FSG_MeshAnimator_Comparers_IntComparer_o *)pIVar4;
  thunk_FUN_180331db0(&FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Int);
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Comparers_ByteComparer_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Byte =
       (FSG_MeshAnimator_Comparers_ByteComparer_o *)pIVar4;
  thunk_FUN_180331db0(&FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Byte);
  pIVar4 = (Il2CppObject *)thunk_FUN_1802f0450(FSG_MeshAnimator_Comparers_BoolComparer_TypeInfo);
  Mathk__Log__ICF1633(pIVar4,(MethodInfo *)0x0);
  FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Bool =
       (FSG_MeshAnimator_Comparers_BoolComparer_o *)pIVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&FSG_MeshAnimator_Comparers_TypeInfo->static_fields->Bool >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Comparers.StringComparer :: private bool System.Collections.Generic.IEqualityComparer<System.String>.Equals(string x, string y) { } | RVA 0x6F5DD0 | VA 0x1806F5DD0 | Ghidra 函数: System.OrdinalCaseSensitiveComparer$$Equals__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_OrdinalCaseSensitiveComparer__Equals__ICF3
               (System_OrdinalCaseSensitiveComparer_o *__this,System_String_o *x,System_String_o *y,
               MethodInfo *method)

{
  bool bVar1;
  
  bVar1 = System_String__Equals__ICF2(x,y,(MethodInfo *)0x0);
  return bVar1;
}

/* ==================== Comparers.StringComparer :: private int System.Collections.Generic.IEqualityComparer<System.String>.GetHashCode(string obj) { } | RVA 0x6F5DF0 | VA 0x1806F5DF0 | Ghidra 函数: Sirenix.Serialization.Utilities.FastTypeComparer$$GetHashCode__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Sirenix_Serialization_Utilities_FastTypeComparer__GetHashCode__ICF3
                  (Sirenix_Serialization_Utilities_FastTypeComparer_o *__this,System_Type_o *obj,
                  MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (obj != (System_Type_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001806f5e14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*(obj->klass->vtable)._2_GetHashCode.methodPtr)
                      (obj,(obj->klass->vtable)._2_GetHashCode.method);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Comparers.StringComparer :: public void .ctor() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== Comparers.FloatComparer :: private bool System.Collections.Generic.IEqualityComparer<System.Single>.Equals(float x, float y) { } | RVA 0x6ECA80 | VA 0x1806ECA80 | Ghidra 函数: Rewired.Utils.EqualityComparerNoAlloc.COyTuyRGhvPTfOvhaOkwTYUWQltA<int>$$Equals__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Utils_EqualityComparerNoAlloc_COyTuyRGhvPTfOvhaOkwTYUWQltA<int>__Equals__ICF2
               (Rewired_Utils_EqualityComparerNoAlloc_COyTuyRGhvPTfOvhaOkwTYUWQltA____o *__this,
               float x,float y,MethodInfo_6ECA80 *method)

{
  if (x != y) {
    return false;
  }
  return true;
}

/* ==================== Comparers.FloatComparer :: private int System.Collections.Generic.IEqualityComparer<System.Single>.GetHashCode(float obj) { } | RVA 0x6ECA90 | VA 0x1806ECA90 | Ghidra 函数: Rewired.Utils.EqualityComparerNoAlloc.COyTuyRGhvPTfOvhaOkwTYUWQltA<int>$$GetHashCode__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Utils_EqualityComparerNoAlloc_COyTuyRGhvPTfOvhaOkwTYUWQltA<int>__GetHashCode__ICF2
                  (Rewired_Utils_EqualityComparerNoAlloc_COyTuyRGhvPTfOvhaOkwTYUWQltA____o *__this,
                  float obj,MethodInfo_6ECA90 *method)

{
  int32_t iVar1;
  float in_XMM0_Da;
  
  iVar1 = System_Single__GetHashCode(in_XMM0_Da,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Comparers.IntComparer :: private bool System.Collections.Generic.IEqualityComparer<System.Int32>.Equals(int x, int y) { } | RVA 0x6ED8B0 | VA 0x1806ED8B0 | Ghidra 函数: UnityEngine.Rendering.PostProcessing.PostProcessEventComparer$$Equals__ICF4 ==================== */
bool UnityEngine_Rendering_PostProcessing_PostProcessEventComparer__Equals__ICF4
               (undefined8 param_1,int param_2,int param_3)

{
  return param_2 == param_3;
}

/* ==================== Comparers.IntComparer :: private int System.Collections.Generic.IEqualityComparer<System.Int32>.GetHashCode(int obj) { } | RVA 0x6ED8C0 | VA 0x1806ED8C0 | Ghidra 函数: System.Collections.Generic.ObjectEqualityComparer<Color32>$$GetHashCode__ICF5 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Collections_Generic_ObjectEqualityComparer<Color32>__GetHashCode__ICF5
                  (System_Collections_Generic_ObjectEqualityComparer_T__o *__this,
                  UnityEngine_Color32_o obj,MethodInfo_6ED8C0 *method)

{
  int32_t iVar1;
  int32_t aiStackX_10 [6];
  
  aiStackX_10[0] = obj.fields.rgba;
  iVar1 = PetId__GetHashCode__ICF81((PetId_Fields)(int32_t)aiStackX_10,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Comparers.ByteComparer :: private bool System.Collections.Generic.IEqualityComparer<System.Byte>.Equals(byte x, byte y) { } | RVA 0x6EAB70 | VA 0x1806EAB70 | Ghidra 函数: System.Collections.Generic.ByteEqualityComparer$$Equals__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool System_Collections_Generic_ByteEqualityComparer__Equals__ICF4
               (System_Collections_Generic_ByteEqualityComparer_o *__this,uint8_t x,uint8_t y,
               MethodInfo *method)

{
  return x == y;
}

/* ==================== Comparers.ByteComparer :: private int System.Collections.Generic.IEqualityComparer<System.Byte>.GetHashCode(byte obj) { } | RVA 0x6EAB80 | VA 0x1806EAB80 | Ghidra 函数: System.Collections.Generic.ByteEqualityComparer$$GetHashCode__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t System_Collections_Generic_ByteEqualityComparer__GetHashCode__ICF3
                  (System_Collections_Generic_ByteEqualityComparer_o *__this,uint8_t b,
                  MethodInfo *method)

{
  int32_t iVar1;
  
  iVar1 = System_Byte__GetHashCode__ICF18(0x10,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Comparers.BoolComparer :: private bool System.Collections.Generic.IEqualityComparer<System.Boolean>.Equals(bool x, bool y) { } | RVA 0x6EAB30 | VA 0x1806EAB30 | Ghidra 函数: Rewired.Utils.EqualityComparerNoAlloc.fUVpzbOdNCkdSRUnzkelCHZjdDZCA<int>$$Equals__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Rewired_Utils_EqualityComparerNoAlloc_fUVpzbOdNCkdSRUnzkelCHZjdDZCA<int>__Equals__ICF2
               (Rewired_Utils_EqualityComparerNoAlloc_fUVpzbOdNCkdSRUnzkelCHZjdDZCA____o *__this,
               bool x,bool y,MethodInfo_6EAB30 *method)

{
  return x == y;
}

/* ==================== Comparers.BoolComparer :: private int System.Collections.Generic.IEqualityComparer<System.Boolean>.GetHashCode(bool obj) { } | RVA 0x6EAB40 | VA 0x1806EAB40 | Ghidra 函数: Rewired.Utils.EqualityComparerNoAlloc.fUVpzbOdNCkdSRUnzkelCHZjdDZCA<int>$$GetHashCode__ICF2 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Rewired_Utils_EqualityComparerNoAlloc_fUVpzbOdNCkdSRUnzkelCHZjdDZCA<int>__GetHashCode__ICF2
                  (Rewired_Utils_EqualityComparerNoAlloc_fUVpzbOdNCkdSRUnzkelCHZjdDZCA____o *__this,
                  bool obj,MethodInfo_6EAB40 *method)

{
  int32_t iVar1;
  
  if (*(int *)(_DAT_1834580a8 + 0xe4) == 0) {
    il2cpp_runtime_class_init();
  }
  iVar1 = System_Boolean__GetHashCode(true,(MethodInfo *)0x0);
  return iVar1;
}

/* ==================== Comparers.FuncEqualityComparer<T> :: public void .ctor(Func<T, T, bool> equals, Func<T, int> hash) { }  [泛型实例 Comparers.FuncEqualityComparer<Vector3>..ctor] | RVA 0x1232F60 | VA 0x181232F60 | Ghidra 函数: FSG.MeshAnimator.Comparers.FuncEqualityComparer<Vector3>$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Comparers_FuncEqualityComparer<Vector3>___ctor
               (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this,
               System_Func_T__T__bool__o *equals,System_Func_T__int__o *hash,
               MethodInfo_1232F60 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  Mathd___ctor__ICF1881
            ((Mathd_o *)__this,
             method->klass->rgctx_data->_0_System_Collections_Generic_EqualityComparer_T___ctor);
  (__this->fields).equals = equals;
  thunk_FUN_180331db0(&__this->fields,equals);
  (__this->fields).hash = hash;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).hash >> 0xc);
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

/* ==================== Comparers.FuncEqualityComparer<T> :: public void .ctor(Func<T, T, bool> equals, Func<T, int> hash) { }  [泛型实例 Comparers.FuncEqualityComparer<__Il2CppFullySharedGenericType>..ctor] | RVA 0x1232F00 | VA 0x181232F00 | Ghidra 函数: FSG.MeshAnimator.Comparers.FuncEqualityComparer<__Il2CppFullySharedGenericType>$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FSG_MeshAnimator_Comparers_FuncEqualityComparer<__Il2CppFullySharedGenericType>___ctor
               (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this,
               System_Func_T__T__bool__o *equals,System_Func_T__int__o *hash,
               MethodInfo_1232F00 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (*method->klass->rgctx_data->_0_System_Collections_Generic_EqualityComparer_T___ctor->
    methodPointer)();
  (__this->fields).equals = equals;
  thunk_FUN_180331db0(&__this->fields,equals);
  (__this->fields).hash = hash;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).hash >> 0xc);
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

/* ==================== Comparers.FuncEqualityComparer<T> :: public override bool Equals(T a, T b) { }  [泛型实例 Comparers.FuncEqualityComparer<Vector3>.Equals] | RVA 0x1232980 | VA 0x181232980 | Ghidra 函数: FSG.MeshAnimator.Comparers.FuncEqualityComparer<Vector3>$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_Comparers_FuncEqualityComparer<Vector3>__Equals
               (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this,
               UnityEngine_Vector3_o *a,UnityEngine_Vector3_o *b,MethodInfo_1232980 *method)

{
  System_Func_T__T__bool__o *pSVar1;
  code *pcVar2;
  undefined uVar3;
  UnityEngine_Vector3_c **ppUVar4;
  undefined8 *puVar5;
  UnityEngine_Vector3_c **ppUVar6;
  undefined8 uStack_28;
  float fStack_20;
  undefined8 uStack_18;
  float fStack_10;
  
  uStack_28._0_4_ = (b->fields).x;
  uStack_28._4_4_ = (b->fields).y;
  fStack_20 = (b->fields).z;
  if ((__this->fields).equals != (System_Func_T__T__bool__o *)0x0) {
    pSVar1 = (__this->fields).equals;
    fStack_10 = (a->fields).z;
    uStack_18._0_4_ = (a->fields).x;
    uStack_18._4_4_ = (a->fields).y;
    uVar3 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,&uStack_18,&uStack_28,
                       (pSVar1->fields).super.super.method);
    return (bool)uVar3;
  }
  uStack_18 = uStack_28;
  fStack_10 = fStack_20;
  ppUVar4 = (UnityEngine_Vector3_c **)il2cpp_value_box(method->klass->rgctx_data->_5_T,&uStack_18);
  if (DAT_183444d96 == '\0') {
    FUN_1802b54c0();
    DAT_183444d96 = '\x01';
  }
  if (ppUVar4 != (UnityEngine_Vector3_c **)0x0) {
    ppUVar6 = (UnityEngine_Vector3_c **)0x0;
    if (*ppUVar4 == UnityEngine_Vector3_TypeInfo) {
      ppUVar6 = ppUVar4;
    }
    if (ppUVar6 != (UnityEngine_Vector3_c **)0x0) {
      if (((*ppUVar4)->_1).element_class != (UnityEngine_Vector3_TypeInfo->_1).element_class) {
        FUN_1802b4830(ppUVar4);
        pcVar2 = (code *)swi(3);
        uVar3 = (*pcVar2)();
        return (bool)uVar3;
      }
      puVar5 = (undefined8 *)il2cpp_object_unbox();
      if ((((a->fields).x == (float)*puVar5) &&
          (uStack_28._4_4_ = (float)((ulonglong)*puVar5 >> 0x20), (a->fields).y == uStack_28._4_4_))
         && ((a->fields).z == *(float *)(puVar5 + 1))) {
        return true;
      }
    }
  }
  return false;
}

/* ==================== Comparers.FuncEqualityComparer<T> :: public override bool Equals(T a, T b) { }  [泛型实例 Comparers.FuncEqualityComparer<__Il2CppFullySharedGenericType>.Equals] | RVA 0x1232AA0 | VA 0x181232AA0 | Ghidra 函数: FSG.MeshAnimator.Comparers.FuncEqualityComparer<__Il2CppFullySharedGenericType>$$Equals ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FSG_MeshAnimator_Comparers_FuncEqualityComparer<__Il2CppFullySharedGenericType>__Equals
               (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *a,
               Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *b,MethodInfo_1232AA0 *method)

{
  System_Func_T__T__bool__o *pSVar1;
  FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__c *pFVar2;
  MethodInfo *pMVar3;
  InvokerMethod pIVar4;
  Il2CppMethodPointer pIVar5;
  FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__RGCTXs *pFVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  Il2CppClass *pIVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar13;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar14;
  longlong *plVar15;
  void **ppvVar16;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar17;
  ulonglong uVar18;
  undefined auStackX_8 [8];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_18;
  undefined8 auStack_90 [5];
  void *pvStack_68;
  longlong lStack_60;
  void *pvStack_58;
  longlong lStack_50;
  
  uVar18 = (ulonglong)(method->klass->rgctx_data->_5_T->_2).actualSize;
  pIVar10 = method->klass->rgctx_data->_5_T;
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)a;
  UStackX_18.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)b;
  if (((pIVar10->_2).field_0x6d & 1) == 0) {
    auStack_90[0] = 0x181232b01;
    FUN_1802b2c50(pIVar10,a,b,a);
  }
  uVar12 = 0xffffffffffffff0;
  auStack_90[0] = 0x181232b2f;
  pUVar17 = pUStackX_10;
  lVar9 = FUN_1803442c0();
  lVar9 = -lVar9;
  uVar11 = uVar18 + 0xf;
  if (uVar18 + 0xf <= uVar18) {
    uVar11 = uVar12;
  }
  uVar11 = uVar11 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_90 + lVar9) = 0x181232b4f;
  FUN_1803442c0();
  lVar7 = -uVar11;
  ppvVar16 = (void **)((longlong)&pvStack_58 + lVar7 + lVar9);
  uVar11 = uVar18 + 0xf;
  if (uVar18 + 0xf <= uVar18) {
    uVar11 = uVar12;
  }
  uVar11 = uVar11 & 0xfffffffffffffff0;
  *(undefined8 *)((longlong)auStack_90 + lVar7 + lVar9) = 0x181232b6f;
  FUN_1803442c0();
  lVar8 = -uVar11;
  plVar15 = (longlong *)((longlong)&pvStack_58 + lVar8 + lVar7 + lVar9);
  pIVar10 = method->klass->rgctx_data->_5_T;
  if ((__this->fields).equals == (System_Func_T__T__bool__o *)0x0) {
    pUVar14 = &UStackX_18;
    if ((int)(pIVar10->_1).byval_arg.bits < 0) {
      pUVar14 = b;
    }
    *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232c37;
    FUN_180377590(ppvVar16,pUVar14,uVar18);
    pIVar10 = method->klass->rgctx_data->_5_T;
    *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232c4e;
    UStackX_18.monitor = (void *)il2cpp_value_box(pIVar10,ppvVar16);
    pUVar17 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&pUStackX_10;
    if ((int)(method->klass->rgctx_data->_5_T->_1).byval_arg.bits < 0) {
      pUVar17 = pUStackX_10;
    }
    pFVar6 = method->klass->rgctx_data;
    pIVar10 = pFVar6->_5_T;
    pMVar3 = pFVar6->_7_System_Func_T__T__bool__Invoke;
    if (((pIVar10->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232c91;
      pIVar10 = (Il2CppClass *)FUN_1802b2c50(pIVar10);
    }
    *(undefined **)((longlong)&lStack_60 + lVar8 + lVar7 + lVar9) = auStackX_8;
    *(void ***)((longlong)&pvStack_68 + lVar8 + lVar7 + lVar9) = &UStackX_18.monitor;
    *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232cb8;
    FUN_1802b57b0(pIVar10,pMVar3,(longlong)&pvStack_58 + lVar9,pUVar17);
  }
  else {
    pSVar1 = (__this->fields).equals;
    pUVar13 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&pUStackX_10;
    if ((int)(pIVar10->_1).byval_arg.bits < 0) {
      pUVar13 = pUVar17;
    }
    *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232bac;
    FUN_180377590(ppvVar16,pUVar13,uVar18);
    pUVar14 = &UStackX_18;
    if ((int)(method->klass->rgctx_data->_5_T->_1).byval_arg.bits < 0) {
      pUVar14 = b;
    }
    *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232bd2;
    FUN_180377590(plVar15,pUVar14,uVar18);
    if (-1 < (int)(method->klass->rgctx_data->_5_T->_1).byval_arg.bits) {
      plVar15 = (longlong *)*plVar15;
      ppvVar16 = (void **)*ppvVar16;
    }
    pFVar2 = method->klass;
    *(undefined **)((longlong)&pvStack_68 + lVar8 + lVar7 + lVar9) = auStackX_8;
    pvStack_58 = ppvVar16;
    lStack_50 = (longlong)plVar15;
    pMVar3 = pFVar2->rgctx_data->_9_System_Func_T__int__Invoke;
    pIVar4 = pMVar3->invoker_method;
    pIVar5 = pMVar3->methodPointer;
    *(undefined8 *)((longlong)auStack_90 + lVar8 + lVar7 + lVar9) = 0x181232c21;
    (*pIVar4)(pIVar5,pMVar3,pSVar1,&pvStack_58,
              *(void **)((longlong)&pvStack_68 + lVar8 + lVar7 + lVar9));
  }
  return (bool)auStackX_8[0];
}

/* ==================== Comparers.FuncEqualityComparer<T> :: public override int GetHashCode(T obj) { }  [泛型实例 Comparers.FuncEqualityComparer<Vector3>.GetHashCode] | RVA 0x1232E70 | VA 0x181232E70 | Ghidra 函数: FSG.MeshAnimator.Comparers.FuncEqualityComparer<Vector3>$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_Comparers_FuncEqualityComparer<Vector3>__GetHashCode
                  (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this,
                  UnityEngine_Vector3_o *obj,MethodInfo_1232E70 *method)

{
  System_Func_T__int__o *pSVar1;
  int32_t iVar2;
  uint uVar3;
  int32_t iVar4;
  float in_XMM0_Da;
  float __this_00;
  float __this_01;
  undefined8 uStack_18;
  float fStack_10;
  
  if ((__this->fields).hash != (System_Func_T__int__o *)0x0) {
    pSVar1 = (__this->fields).hash;
    fStack_10 = (obj->fields).z;
    uStack_18._0_4_ = (obj->fields).x;
    uStack_18._4_4_ = (obj->fields).y;
    iVar2 = (*(code *)(pSVar1->fields).super.super.invoke_impl)
                      ((pSVar1->fields).super.super.method_code,&uStack_18,
                       (pSVar1->fields).super.super.method);
    return iVar2;
  }
  uVar3 = System_Single__GetHashCode(in_XMM0_Da,(MethodInfo *)0x0);
  iVar2 = System_Single__GetHashCode(__this_00,(MethodInfo *)0x0);
  iVar4 = System_Single__GetHashCode(__this_01,(MethodInfo *)0x0);
  return iVar4 >> 2 ^ iVar2 * 4 ^ uVar3;
}

/* ==================== Comparers.FuncEqualityComparer<T> :: public override int GetHashCode(T obj) { }  [泛型实例 Comparers.FuncEqualityComparer<__Il2CppFullySharedGenericType>.GetHashCode] | RVA 0x1232CD0 | VA 0x181232CD0 | Ghidra 函数: FSG.MeshAnimator.Comparers.FuncEqualityComparer<__Il2CppFullySharedGenericType>$$GetHashCode ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t FSG_MeshAnimator_Comparers_FuncEqualityComparer<__Il2CppFullySharedGenericType>__GetHashCode
                  (FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__o *__this,
                  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *obj,
                  MethodInfo_1232CD0 *method)

{
  System_Func_T__int__o *pSVar1;
  FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__c *pFVar2;
  code *pcVar3;
  void *pvVar4;
  FSG_MeshAnimator_Comparers_FuncEqualityComparer_T__RGCTXs *pFVar5;
  MethodInfo *pMVar6;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar7;
  Il2CppClass *pIVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUVar12;
  void **ppvVar13;
  int32_t aiStackX_8 [2];
  Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
  void **ppvStackX_18;
  undefined8 auStack_60 [5];
  int32_t *apiStack_38 [2];
  
  pIVar8 = method->klass->rgctx_data->_5_T;
  pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)obj;
  if (((pIVar8->_2).field_0x6d & 1) == 0) {
    auStack_60[0] = 0x181232d12;
    pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
  }
  pUVar7 = pUStackX_10;
  auStack_60[0] = 0x181232d40;
  lVar9 = FUN_1803442c0((pIVar8->_2).actualSize + 0x10,0xffffffffffffff0);
  lVar9 = -lVar9;
  uVar11 = (ulonglong)(method->klass->rgctx_data->_5_T->_2).actualSize;
  *(undefined8 *)((longlong)auStack_60 + lVar9) = 0x181232d72;
  lVar10 = FUN_1803442c0();
  lVar10 = -lVar10;
  ppvVar13 = (void **)(&stack0xffffffffffffffd8 + lVar10 + lVar9);
  if ((__this->fields).hash == (System_Func_T__int__o *)0x0) {
    pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&pUStackX_10;
    if ((int)(method->klass->rgctx_data->_5_T->_1).byval_arg.bits < 0) {
      pUVar12 = pUVar7;
    }
    pFVar5 = method->klass->rgctx_data;
    pIVar8 = pFVar5->_5_T;
    pMVar6 = pFVar5[1]._0_System_Collections_Generic_EqualityComparer_T___ctor;
    if (((pIVar8->_2).field_0x6d & 1) == 0) {
      *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9) = 0x181232e30;
      pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
    }
    *(int32_t **)((longlong)apiStack_38 + lVar10 + lVar9 + 8) = aiStackX_8;
    *(undefined8 *)((longlong)apiStack_38 + lVar10 + lVar9) = 0;
    *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9) = 0x181232e53;
    FUN_1802b57b0(pIVar8,pMVar6,&stack0xffffffffffffffd8 + lVar9,pUVar12);
  }
  else {
    pSVar1 = (__this->fields).hash;
    pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)&pUStackX_10;
    if ((int)(method->klass->rgctx_data->_5_T->_1).byval_arg.bits < 0) {
      pUVar12 = pUVar7;
    }
    *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9) = 0x181232dab;
    FUN_180377590(ppvVar13,pUVar12,uVar11);
    if (-1 < (int)(method->klass->rgctx_data->_5_T->_1).byval_arg.bits) {
      ppvVar13 = (void **)*ppvVar13;
    }
    pFVar2 = method->klass;
    *(int32_t **)((longlong)apiStack_38 + lVar10 + lVar9) = aiStackX_8;
    pIVar8 = pFVar2->rgctx_data[1]._1_System_Collections_Generic_EqualityComparer_T_;
    pcVar3 = (code *)(pIVar8->_1).name;
    pvVar4 = (pIVar8->_1).image;
    *(undefined8 *)((longlong)auStack_60 + lVar10 + lVar9) = 0x181232df3;
    ppvStackX_18 = ppvVar13;
    (*pcVar3)(pvVar4,pIVar8,pSVar1,&ppvStackX_18);
  }
  return aiStackX_8[0];
}

/* ==================== Comparers.<>c__10<T> :: private static void .cctor() { }  [泛型实例 Comparers.<>c__10<Vector3>..cctor] | RVA 0xA7D7E0 | VA 0x180A7D7E0 | Ghidra 函数: TMPro.TMP_ListPool.<>c<object>$$.cctor__ICF30 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_ListPool_<>c<object>___cctor__ICF30(MethodInfo_A7D7E0 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  FSG_MeshAnimator_Comparers___c__10_T__c *pFVar4;
  Il2CppClass *pIVar5;
  Il2CppObject *msg;
  uint uVar6;
  
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_0_FSG_MeshAnimator_Comparers___c__10_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  msg = (Il2CppObject *)thunk_FUN_1802f0450(pIVar5);
  if (((method->klass->_2).field_0x6d & 1) == 0) {
    FUN_1802b2c50();
  }
  Mathk__Log__ICF1633(msg,(MethodInfo *)0x0);
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_Comparers___c__10_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  *(Il2CppObject **)pIVar5->static_fields = msg;
  pFVar4 = method->klass;
  if (((pFVar4->_2).field_0x6d & 1) == 0) {
    pFVar4 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar4);
  }
  pIVar5 = pFVar4->rgctx_data->_2_FSG_MeshAnimator_Comparers___c__10_T_;
  if (((pIVar5->_2).field_0x6d & 1) == 0) {
    pIVar5 = (Il2CppClass *)FUN_1802b2c50(pIVar5);
  }
  if (_DAT_183459b48 != 0) {
    uVar6 = (uint)((ulonglong)pIVar5->static_fields >> 0xc);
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

/* ==================== Comparers.<>c__10<T> :: private static void .cctor() { }  [泛型实例 Comparers.<>c__10<__Il2CppFullySharedGenericType>..cctor] | RVA 0xA7D8D0 | VA 0x180A7D8D0 | Ghidra 函数: TMPro.TMP_ListPool.<>c<__Il2CppFullySharedGenericType>$$.cctor__ICF27 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_ListPool_<>c<__Il2CppFullySharedGenericType>___cctor__ICF27
               (MethodInfo_A7D8D0 *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Il2CppMethodPointer pIVar4;
  FSG_MeshAnimator_Comparers___c__10_T__c *pFVar5;
  Il2CppClass *pIVar6;
  undefined8 uVar7;
  FSG_MeshAnimator_Comparers___c__10_T__c *pFVar8;
  uint uVar9;
  
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_0_FSG_MeshAnimator_Comparers___c__10_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  uVar7 = thunk_FUN_1802f0450(pIVar6);
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar5);
  }
  pFVar8 = method->klass;
  pIVar4 = pFVar5->rgctx_data->_1_FSG_MeshAnimator_Comparers___c__10_T___ctor->methodPointer;
  if (((pFVar8->_2).field_0x6d & 1) == 0) {
    pFVar8 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar8);
  }
  (*pIVar4)(uVar7,pFVar8->rgctx_data->_1_FSG_MeshAnimator_Comparers___c__10_T___ctor);
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_Comparers___c__10_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  *(undefined8 *)pIVar6->static_fields = uVar7;
  pFVar5 = method->klass;
  if (((pFVar5->_2).field_0x6d & 1) == 0) {
    pFVar5 = (FSG_MeshAnimator_Comparers___c__10_T__c *)FUN_1802b2c50(pFVar5);
  }
  pIVar6 = pFVar5->rgctx_data->_2_FSG_MeshAnimator_Comparers___c__10_T_;
  if (((pIVar6->_2).field_0x6d & 1) == 0) {
    pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
  }
  if (_DAT_183459b48 != 0) {
    uVar9 = (uint)((ulonglong)pIVar6->static_fields >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== Comparers.<>c__10<T> :: internal int <Create>b__10_0(T t) { }  [泛型实例 Comparers.<>c__10<Vector3>.<Create>b__10_0 / Comparers.<>c__10<__Il2CppFullySharedGenericType>.<Create>b__10_0] | RVA 0x4D3620 | VA 0x1804D3620 | Ghidra 函数: PassiveInfo$$GetUpgradeType__ICF152 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PassiveInfo__GetUpgradeType__ICF152(PassiveInfo_o *__this,MethodInfo *method)

{
  return 1;
}
