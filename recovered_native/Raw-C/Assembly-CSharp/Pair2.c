/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Pair2 :: public void .ctor(Vector2 a, Vector2 b) { } | RVA 0x5A3E00 | VA 0x1805A3E00 | Ghidra 函数: Pair2$$.ctor__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pair2___ctor__ICF4(Pair2_o *__this,UnityEngine_Vector2_o a,UnityEngine_Vector2_o b,
                       MethodInfo *method)

{
  (__this->fields).a.fields = a.fields;
  (__this->fields).b.fields = b.fields;
  return;
}

/* ==================== Pair2 :: public Pair2D ToPair2D() { } | RVA 0x5A3C30 | VA 0x1805A3C30 | Ghidra 函数: Pair2$$ToPair2D ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Pair2D_o * Pair2__ToPair2D(Pair2_o *__this,MethodInfo *method)

{
  UnityEngine_Vector2_Fields UVar1;
  Vector2D_o *__this_00;
  Vector2D_o *__this_01;
  Pair2D_o *msg;
  
  if (DAT_1834429f9 == '\0') {
    FUN_1802b54c0(&Pair2D_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_1834429f9 = '\x01';
  }
  UVar1 = (__this->fields).a.fields;
  __this_00 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor(__this_00,(UnityEngine_Vector2_o)UVar1,(MethodInfo *)0x0);
  UVar1 = (__this->fields).b.fields;
  __this_01 = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
  Vector2D___ctor(__this_01,(UnityEngine_Vector2_o)UVar1,(MethodInfo *)0x0);
  msg = (Pair2D_o *)thunk_FUN_1802f0450(Pair2D_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
  (msg->fields).A = __this_00;
  thunk_FUN_180331db0(&msg->fields,__this_00);
  (msg->fields).B = __this_01;
  thunk_FUN_180331db0(&(msg->fields).B,__this_01);
  return msg;
}

/* ==================== Pair2 :: public static List<Pair2> GetList(List<Vector2D> list, bool connect = True) { } | RVA 0x5A3670 | VA 0x1805A3670 | Ghidra 函数: Pair2$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Pair2__o *
Pair2__GetList(System_Collections_Generic_List_Vector2D__o *list,bool connect,MethodInfo *method)

{
  int32_t *piVar1;
  System_Guid_o *pSVar2;
  uint uVar3;
  System_Guid_array *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  bool bVar7;
  System_Collections_Generic_List_Guid__o *__this;
  Vector2D_o *__this_00;
  UnityEngine_Vector2_o UVar8;
  UnityEngine_Vector2_o UVar9;
  System_Collections_Generic_List_Pair2__o *pSVar10;
  Vector2D_o *__this_01;
  float fStackX_8;
  float fStackX_c;
  float fStackX_20;
  float fStackX_24;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  Vector2D_o *pVStack_48;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  Vector2D_o *pVStack_28;
  
  if (DAT_1834429fa == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2D>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2>_TypeInfo);
    DAT_1834429fa = '\x01';
  }
  __this = (System_Collections_Generic_List_Guid__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2>__ctor__);
  if (list == (System_Collections_Generic_List_Vector2D__o *)0x0) {
    FUN_1802b5710();
LAB_1805a38ee:
    FUN_1802b5700();
LAB_1805a38f4:
    FUN_1802b5710();
LAB_1805a38f9:
    FUN_1802b5710();
LAB_1805a38fe:
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar5 = (code *)swi(3);
    pSVar10 = (System_Collections_Generic_List_Pair2__o *)(*pcVar5)();
    return pSVar10;
  }
  if (0 < (list->fields)._size) {
    __this_00 = (Vector2D_o *)0x0;
    if (connect) {
      __this_00 = (Vector2D_o *)
                  System_Linq_Enumerable__Last<object>
                            ((System_Collections_Generic_IEnumerable_TSource__o *)list,
                             (MethodInfo_8EE1B0 *)Method_System_Linq_Enumerable_Last<Vector2D>__);
    }
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
               (System_Collections_Generic_List_object__o *)list,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    fStack_38 = (float)auStack_58._0_4_;
    fStack_34 = (float)auStack_58._4_4_;
    fStack_30 = fStack_50;
    fStack_2c = fStack_4c;
    pVStack_28 = pVStack_48;
    while (__this_01 = __this_00,
          bVar7 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                            ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_38,
                             (MethodInfo_10BF4A0 *)
                             Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__)
          , __this_00 = pVStack_28, bVar7) {
      if (__this_01 != (Vector2D_o *)0x0) {
        UVar8 = Vector2D__ToVector2(__this_01,(MethodInfo *)0x0);
        if (__this_00 == (Vector2D_o *)0x0) goto LAB_1805a38fe;
        UVar9 = Vector2D__ToVector2(__this_00,(MethodInfo *)0x0);
        pMVar6 = Method_System_Collections_Generic_List<Pair2>_Add__;
        fStackX_8 = UVar8.fields.x;
        fStackX_c = UVar8.fields.y;
        fStackX_20 = UVar9.fields.x;
        fStackX_24 = UVar9.fields.y;
        if (__this == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1805a38f9;
        piVar1 = &(__this->fields)._version;
        *piVar1 = *piVar1 + 1;
        pSVar4 = (__this->fields)._items;
        uVar3 = (__this->fields)._size;
        if (pSVar4 == (System_Guid_array *)0x0) goto LAB_1805a38f4;
        if (uVar3 < *(uint *)&pSVar4->max_length) {
          (__this->fields)._size = uVar3 + 1;
          if (*(uint *)&pSVar4->max_length <= uVar3) goto LAB_1805a38ee;
          pSVar2 = pSVar4->m_Items + (int)uVar3;
          (pSVar2->fields)._a = (int32_t)fStackX_8;
          *(float *)&(pSVar2->fields)._b = fStackX_c;
          *(float *)&(pSVar2->fields)._d = fStackX_20;
          *(float *)&(pSVar2->fields)._h = fStackX_24;
        }
        else {
          auStack_58._0_4_ = fStackX_8;
          auStack_58._4_4_ = fStackX_c;
          fStack_50 = fStackX_20;
          fStack_4c = fStackX_24;
          System_Collections_Generic_List<Guid>__AddWithResize
                    (__this,(System_Guid_o *)auStack_58,
                     (MethodInfo_13534D0 *)pMVar6->klass->rgctx_data[0xe].method);
        }
      }
    }
    Mathk__Log__ICF1633((Il2CppObject *)&fStack_38,
                        Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
  }
  return (System_Collections_Generic_List_Pair2__o *)__this;
}

/* ==================== Pair2 :: public static List<Pair2> GetList(Vector2List list, bool connect = True) { } | RVA 0x5A3910 | VA 0x1805A3910 | Ghidra 函数: Pair2$$GetList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Pair2__o *
Pair2__GetList(Vector2List_o list,bool connect,MethodInfo *method)

{
  int32_t *piVar1;
  System_Guid_o *pSVar2;
  uint uVar3;
  System_Guid_array *pSVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  float fVar7;
  UnityEngine_Vector2_Fields value;
  float fVar8;
  bool bVar9;
  System_Collections_Generic_List_Guid__o *__this;
  UnityEngine_Vector2_o UVar10;
  System_Collections_Generic_List_Pair2__o *pSVar11;
  float fStackX_8;
  float fStackX_c;
  undefined auStack_b8 [8];
  undefined4 uStack_b0;
  undefined auStack_a8 [8];
  undefined4 uStack_a0;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  undefined8 uStack_88;
  Il2CppObject *pIStack_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  UnityEngine_Vector2_Fields UStack_68;
  undefined auStack_58 [8];
  float fStack_50;
  float fStack_4c;
  UnityEngine_Vector2_Fields UStack_48;
  
  if (DAT_1834429fb == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2>__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Pair2>__ctor__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    FUN_1802b54c0(&System_Collections_Generic_List<Pair2>_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<Vector2>__ctor__);
    FUN_1802b54c0(&Method_System_Nullable<Vector2>_get_HasValue__);
    FUN_1802b54c0(&Method_System_Nullable<Vector2>_get_Value__);
    DAT_1834429fb = '\x01';
  }
  __this = (System_Collections_Generic_List_Guid__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Pair2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Pair2>__ctor__);
  if (list.fields.points != (System_Collections_Generic_List_Vector2__o *)0x0) {
    if (0 < *(int *)((longlong)list.fields.points + 0x18)) {
      auStack_b8[0] = false;
      auStack_b8._1_7_ = 0;
      uStack_b0 = 0;
      if (connect) {
        UVar10 = System_Linq_Enumerable__Last<Vector2>
                           ((System_Collections_Generic_IEnumerable_TSource__o *)list.fields.points,
                            (MethodInfo_8EE4C0 *)Method_System_Linq_Enumerable_Last<Vector2>__);
        System_Nullable<Vector2>___ctor
                  ((System_Nullable_T__o *)auStack_b8,UVar10,
                   (MethodInfo_14E8F40 *)Method_System_Nullable<Vector2>__ctor__);
      }
      System_Collections_Generic_List<object>__GetEnumerator
                ((System_Collections_Generic_List_Enumerator_T__o *)auStack_58,
                 (System_Collections_Generic_List_object__o *)list.fields.points,
                 (MethodInfo_1366290 *)
                 Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
      fStack_78 = (float)auStack_58._0_4_;
      fStack_74 = (float)auStack_58._4_4_;
      fStack_70 = fStack_50;
      fStack_6c = fStack_4c;
      UStack_68 = UStack_48;
      uStack_88 = 0;
      pIStack_80 = (Il2CppObject *)&fStack_78;
      while( true ) {
        bVar9 = System_Collections_Generic_List_Enumerator<Vector2>__MoveNext
                          ((System_Collections_Generic_List_Enumerator_T__o *)&fStack_78,
                           (MethodInfo_10C7620 *)
                           Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
        value = UStack_68;
        if (!bVar9) break;
        fVar7 = UStack_68.x;
        fVar8 = UStack_68.y;
        if (auStack_b8[0] != false) {
          UVar10 = System_Nullable<Vector2>__get_Value
                             ((System_Nullable_T__o *)auStack_b8,
                              (MethodInfo_14E9290 *)Method_System_Nullable<Vector2>_get_Value__);
          pMVar6 = Method_System_Collections_Generic_List<Pair2>_Add__;
          fStackX_8 = UVar10.fields.x;
          fStack_98 = fStackX_8;
          fStackX_c = UVar10.fields.y;
          fStack_94 = fStackX_c;
          fStack_90 = fVar7;
          fStack_8c = fVar8;
          if (__this == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1805a3c1d;
          piVar1 = &(__this->fields)._version;
          *piVar1 = *piVar1 + 1;
          pSVar4 = (__this->fields)._items;
          uVar3 = (__this->fields)._size;
          if (pSVar4 == (System_Guid_array *)0x0) goto LAB_1805a3c18;
          if (uVar3 < *(uint *)&pSVar4->max_length) {
            (__this->fields)._size = uVar3 + 1;
            if (*(uint *)&pSVar4->max_length <= uVar3) goto LAB_1805a3c12;
            pSVar2 = pSVar4->m_Items + (int)uVar3;
            (pSVar2->fields)._a = (int32_t)fStackX_8;
            *(float *)&(pSVar2->fields)._b = fStackX_c;
            *(float *)&(pSVar2->fields)._d = fVar7;
            *(float *)&(pSVar2->fields)._h = fVar8;
          }
          else {
            auStack_58._0_4_ = fStackX_8;
            auStack_58._4_4_ = fStackX_c;
            fStack_50 = fVar7;
            fStack_4c = fVar8;
            System_Collections_Generic_List<Guid>__AddWithResize
                      (__this,(System_Guid_o *)auStack_58,
                       (MethodInfo_13534D0 *)pMVar6->klass->rgctx_data[0xe].method);
          }
        }
        auStack_a8[0] = false;
        auStack_a8._1_7_ = 0;
        uStack_a0 = 0;
        System_Nullable<Vector2>___ctor
                  ((System_Nullable_T__o *)auStack_a8,(UnityEngine_Vector2_o)value,
                   (MethodInfo_14E8F40 *)Method_System_Nullable<Vector2>__ctor__);
        auStack_b8[0] = auStack_a8[0];
        auStack_b8._1_7_ = auStack_a8._1_7_;
        uStack_b0 = uStack_a0;
      }
      Mathk__Log__ICF1633((Il2CppObject *)&fStack_78,
                          Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    }
    return (System_Collections_Generic_List_Pair2__o *)__this;
  }
  FUN_1802b5710();
LAB_1805a3c12:
  FUN_1802b5700();
LAB_1805a3c18:
  FUN_1802b5710();
LAB_1805a3c1d:
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar5 = (code *)swi(3);
  pSVar11 = (System_Collections_Generic_List_Pair2__o *)(*pcVar5)();
  return pSVar11;
}

/* ==================== Pair2 :: private static void .cctor() { } | RVA 0x5A3D30 | VA 0x1805A3D30 | Ghidra 函数: Pair2$$.cctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Pair2___cctor(MethodInfo *method)

{
  Pair2_Fields PVar1;
  UnityEngine_Vector2_Fields UVar2;
  
  if (DAT_1834429fc == '\0') {
    FUN_1802b54c0(&Pair2_TypeInfo);
    DAT_1834429fc = '\x01';
  }
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  UVar2 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
  if (DAT_183441d87 == '\0') {
    FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
    DAT_183441d87 = '\x01';
  }
  PVar1.b.fields.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.x;
  PVar1.a.fields = UVar2;
  PVar1.b.fields.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields.y;
  (Pair2_TypeInfo->static_fields->zero).fields = PVar1;
  return;
}
