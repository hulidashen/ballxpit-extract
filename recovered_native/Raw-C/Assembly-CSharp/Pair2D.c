/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Pair2D :: public string ToString() { } | RVA 0x5A3340 | VA 0x1805A3340 | Ghidra 函数: Pair2D$$ToString ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * Pair2D__ToString(Pair2D_o *__this,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  code *pcVar2;
  System_String_array *values;
  System_String_o *pSVar3;
  
  if (DAT_1834429fd == '\0') {
    FUN_1802b54c0(&string___TypeInfo);
    FUN_1802b54c0(&StringLiteral_2842);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_10152);
    DAT_1834429fd = '\x01';
  }
  values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
  if (values != (System_String_array *)0x0) {
    if (*(int *)&values->max_length != 0) {
      values->m_Items[0] = StringLiteral_2842;
      thunk_FUN_180331db0(values->m_Items);
      pVVar1 = (__this->fields).A;
      if (pVVar1 == (Vector2D_o *)0x0) goto LAB_1805a3464;
      pSVar3 = Vector2D__ToString(pVVar1,(MethodInfo *)0x0);
      if (1 < *(uint *)&values->max_length) {
        values->m_Items[1] = pSVar3;
        thunk_FUN_180331db0(values->m_Items + 1,pSVar3);
        if (2 < *(uint *)&values->max_length) {
          values->m_Items[2] = StringLiteral_10733;
          thunk_FUN_180331db0(values->m_Items + 2);
          pVVar1 = (__this->fields).B;
          if (pVVar1 == (Vector2D_o *)0x0) goto LAB_1805a3464;
          pSVar3 = Vector2D__ToString(pVVar1,(MethodInfo *)0x0);
          if (3 < *(uint *)&values->max_length) {
            values->m_Items[3] = pSVar3;
            thunk_FUN_180331db0(values->m_Items + 3,pSVar3);
            if (4 < *(uint *)&values->max_length) {
              values->m_Items[4] = StringLiteral_10152;
              thunk_FUN_180331db0(values->m_Items + 4);
              pSVar3 = System_String__Concat(values,(MethodInfo *)0x0);
              return pSVar3;
            }
          }
        }
      }
    }
    FUN_1802b5700();
    pcVar2 = (code *)swi(3);
    pSVar3 = (System_String_o *)(*pcVar2)();
    return pSVar3;
  }
LAB_1805a3464:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pSVar3 = (System_String_o *)(*pcVar2)();
  return pSVar3;
}

/* ==================== Pair2D :: public void .ctor(Vector2D pointA, Vector2D pointB) { } | RVA 0x5A3560 | VA 0x1805A3560 | Ghidra 函数: Pair2D$$.ctor__ICF81 ==================== */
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

/* ==================== Pair2D :: public void .ctor(Vector2 pointA, Vector2 pointB) { } | RVA 0x5A35B0 | VA 0x1805A35B0 | Ghidra 函数: Pair2D$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pair2D___ctor(Pair2D_o *__this,UnityEngine_Vector2_o pointA,UnityEngine_Vector2_o pointB,
                  MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  Vector2D_o *pVVar4;
  uint uVar5;
  
  if (DAT_1834429fe == '\0') {
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834429fe = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor(pVVar4,pointA,(MethodInfo *)0x0);
  (__this->fields).A = pVVar4;
  thunk_FUN_180331db0(&__this->fields,pVVar4);
  pVVar4 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor(pVVar4,pointB,(MethodInfo *)0x0);
  (__this->fields).B = pVVar4;
  if (_DAT_183459b48 != 0) {
    uVar5 = (uint)((ulonglong)&(__this->fields).B >> 0xc);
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

/* ==================== Pair2D :: public Pair2 ToPair2() { } | RVA 0x5A32C0 | VA 0x1805A32C0 | Ghidra 函数: Pair2D$$ToPair2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Pair2_o * Pair2D__ToPair2(Pair2_o *__return_storage_ptr__,Pair2D_o *__this,MethodInfo *method)

{
  Vector2D_o *pVVar1;
  code *pcVar2;
  UnityEngine_Vector2_o UVar3;
  UnityEngine_Vector2_o UVar4;
  Pair2_o *pPVar5;
  float fStackX_8;
  float fStackX_c;
  float fStackX_10;
  float fStackX_14;
  
  pVVar1 = (__this->fields).A;
  if (pVVar1 != (Vector2D_o *)0x0) {
    UVar3 = Vector2D__ToVector2(pVVar1,(MethodInfo *)0x0);
    pVVar1 = (__this->fields).B;
    if (pVVar1 != (Vector2D_o *)0x0) {
      UVar4 = Vector2D__ToVector2(pVVar1,(MethodInfo *)0x0);
      fStackX_8 = UVar3.fields.x;
      fStackX_c = UVar3.fields.y;
      (__return_storage_ptr__->fields).a.fields.x = fStackX_8;
      fStackX_10 = UVar4.fields.x;
      (__return_storage_ptr__->fields).a.fields.y = fStackX_c;
      fStackX_14 = UVar4.fields.y;
      (__return_storage_ptr__->fields).b.fields.x = fStackX_10;
      (__return_storage_ptr__->fields).b.fields.y = fStackX_14;
      return __return_storage_ptr__;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  pPVar5 = (Pair2_o *)(*pcVar2)();
  return pPVar5;
}

/* ==================== Pair2D :: public static List<Pair2D> GetList(List<Vector2D> list, bool connect = True) { } | RVA 0x5A30D0 | VA 0x1805A30D0 | Ghidra 函数: Pair2D$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Pair2D__o *
Pair2D__GetList(System_Collections_Generic_List_Vector2D__o *list,bool connect,MethodInfo *method)

{
  code *pcVar1;
  bool bVar2;
  System_Collections_Generic_List_Pair2D__o *pSVar3;
  Vector2D_o *pointB;
  Pair2D_o *__this;
  Vector2D_o *pointA;
  undefined auStack_50 [8];
  undefined8 uStack_48;
  Vector2D_o *pVStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int32_t iStack_30;
  int32_t iStack_2c;
  Vector2D_o *pVStack_28;
  
  if (DAT_1834429ff == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2D>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2D>_TypeInfo);
    FUN_1802b54c0(&Pair2D_TypeInfo);
    DAT_1834429ff = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_Pair2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar3,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2D>__ctor__);
  if (list == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805a32af:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    pSVar3 = (System_Collections_Generic_List_Pair2D__o *)(*pcVar1)();
    return pSVar3;
  }
  if (0 < (list->fields)._size) {
    pointB = (Vector2D_o *)0x0;
    if (connect) {
      pointB = (Vector2D_o *)
               System_Linq_Enumerable__Last<object>
                         ((System_Collections_Generic_IEnumerable_TSource__o *)list,
                          (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_50,
               (System_Collections_Generic_List_object__o *)list,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_38 = auStack_50._0_4_;
    uStack_34 = auStack_50._4_4_;
    iStack_30 = (int32_t)uStack_48;
    iStack_2c = uStack_48._4_4_;
    pVStack_28 = pVStack_40;
    auStack_50 = (undefined  [8])0x0;
    uStack_48 = (Il2CppObject *)&uStack_38;
    while (pointA = pointB,
          bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_38,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__)
          , pointB = pVStack_28, bVar2) {
      if (pointA != (Vector2D_o *)0x0) {
        __this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
        Pair2D___ctor__ICF81(__this,pointA,pointB,(MethodInfo *)0x0);
        if (pSVar3 == (System_Collections_Generic_List_Pair2D__o *)0x0) goto LAB_1805a32af;
        FUN_180001f30(pSVar3,__this,Method_System_Collections_Generic_List<Pair2D>_Add__);
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&uStack_38,
                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
  }
  return pSVar3;
}

/* ==================== Pair2D :: public static Pair2D Zero() { } | RVA 0x5A3470 | VA 0x1805A3470 | Ghidra 函数: Pair2D$$Zero ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Pair2D_o * Pair2D__Zero(MethodInfo *method)

{
  UnityEngine_Vector2_Fields pointB;
  UnityEngine_Vector2_Fields pointA;
  Pair2D_o *__this;
  
  if (DAT_183442a00 == '\0') {
    FUN_1802b54c0(&Pair2D_TypeInfo);
    DAT_183442a00 = '\x01';
  }
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  pointA = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  pointB = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
  __this = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Pair2D___ctor(__this,(UnityEngine_Vector2_o)pointA,(UnityEngine_Vector2_o)pointB,(MethodInfo *)0x0
               );
  return __this;
}
