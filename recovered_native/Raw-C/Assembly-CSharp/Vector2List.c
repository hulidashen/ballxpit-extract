/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== Vector2List :: public int Count() { } | RVA 0x5D97A0 | VA 0x1805D97A0 | Ghidra 函数: Vector2List$$Count ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Vector2List__Count(Vector2List_o __this,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183442a4d == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_get_Count__);
    DAT_183442a4d = '\x01';
  }
  if (*(longlong *)__this.fields.points != 0) {
    return *(int32_t *)(*(longlong *)__this.fields.points + 0x18);
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Vector2List :: public void Insert(int id, Vector2 vec) { } | RVA 0x5D9880 | VA 0x1805D9880 | Ghidra 函数: Vector2List$$Insert ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2List__Insert(Vector2List_o __this,int32_t id,UnityEngine_Vector2_o vec,
                        MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442a4e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Insert__);
    DAT_183442a4e = '\x01';
  }
  if (*(System_Collections_Generic_List_Vector2__o **)__this.fields.points !=
      (System_Collections_Generic_List_Vector2__o *)0x0) {
    System_Collections_Generic_List<Vector2>__Insert
              (*(System_Collections_Generic_List_Vector2__o **)__this.fields.points,id,vec,
               (MethodInfo_1416B60 *)Method_System_Collections_Generic_List<Vector2>_Insert__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2List :: public Vector2List Copy() { } | RVA 0x5D9570 | VA 0x1805D9570 | Ghidra 函数: Vector2List$$Copy ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Vector2List_o Vector2List__Copy(Vector2List_o __this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  UnityEngine_Vector2_array *pUVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  float fVar6;
  UnityEngine_Vector2_Fields item;
  float fVar7;
  bool bVar8;
  System_Collections_Generic_List_Vector2__o *__this_00;
  Vector2List_o VVar9;
  Vector2List_Fields VStackX_8;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  UnityEngine_Vector2_Fields UStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  UnityEngine_Vector2_Fields UStack_38;
  
  if (DAT_183442a4f == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
    DAT_183442a4f = '\x01';
  }
  if (DAT_183442a53 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_183442a53 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_Vector2__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_00,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__);
  VStackX_8.points = __this_00;
  thunk_FUN_180331db0(&VStackX_8,__this_00);
  if (*(System_Collections_Generic_List_object__o **)__this.fields.points ==
      (System_Collections_Generic_List_object__o *)0x0) {
    FUN_1802b5710();
LAB_1805d977b:
    FUN_1802b5700();
LAB_1805d9781:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               *(System_Collections_Generic_List_object__o **)__this.fields.points,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2>_GetEnumerator__
              );
    uStack_48 = auStack_60._0_4_;
    uStack_44 = auStack_60._4_4_;
    iStack_40 = (int32_t)uStack_58;
    iStack_3c = uStack_58._4_4_;
    UStack_38 = UStack_50;
    auStack_60 = (undefined  [8])0x0;
    uStack_58 = (Il2CppObject *)&uStack_48;
    while( true ) {
      bVar8 = System_Collections_Generic_List_Enumerator<Vector2>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                         (MethodInfo_10C7620 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
      item = UStack_38;
      if (!bVar8) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                            Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
        return (Vector2List_o)(Vector2List_Fields)VStackX_8.points;
      }
      fVar6 = UStack_38.x;
      fVar7 = UStack_38.y;
      if (DAT_183442a55 == '\0') {
        FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
        DAT_183442a55 = '\x01';
      }
      pMVar5 = Method_System_Collections_Generic_List<Vector2>_Add__;
      if (VStackX_8.points == (System_Collections_Generic_List_Vector2__o *)0x0) break;
      piVar1 = &((VStackX_8.points)->fields)._version;
      *piVar1 = *piVar1 + 1;
      pUVar3 = ((VStackX_8.points)->fields)._items;
      uVar2 = ((VStackX_8.points)->fields)._size;
      if (pUVar3 == (UnityEngine_Vector2_array *)0x0) goto LAB_1805d9781;
      if (uVar2 < *(uint *)&pUVar3->max_length) {
        ((VStackX_8.points)->fields)._size = uVar2 + 1;
        if (*(uint *)&pUVar3->max_length <= uVar2) goto LAB_1805d977b;
        pUVar3->m_Items[(int)uVar2].fields.x = fVar6;
        pUVar3->m_Items[(int)uVar2].fields.y = fVar7;
      }
      else {
        System_Collections_Generic_List<Vector2>__AddWithResize
                  (VStackX_8.points,(UnityEngine_Vector2_o)item,
                   (MethodInfo_1410910 *)pMVar5->klass->rgctx_data[0xe].method);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  VVar9.fields.points = (Vector2List_Fields)(*pcVar4)();
  return (Vector2List_o)VVar9.fields.points;
}

/* ==================== Vector2List :: public void RemoveAt(int id) { } | RVA 0x5D9930 | VA 0x1805D9930 | Ghidra 函数: Vector2List$$RemoveAt ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2List__RemoveAt(Vector2List_o __this,int32_t id,MethodInfo *method)

{
  code *pcVar1;
  
  if (DAT_183442a50 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_RemoveAt__);
    DAT_183442a50 = '\x01';
  }
  if (*(System_Collections_Generic_List_int__o **)__this.fields.points !=
      (System_Collections_Generic_List_int__o *)0x0) {
    System_Collections_Generic_List<int>__RemoveAt
              (*(System_Collections_Generic_List_int__o **)__this.fields.points,id,
               (MethodInfo_135A030 *)Method_System_Collections_Generic_List<Vector2>_RemoveAt__);
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2List :: public int IndexOf(Vector2 v) { } | RVA 0x5D9820 | VA 0x1805D9820 | Ghidra 函数: Vector2List$$IndexOf ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t Vector2List__IndexOf(Vector2List_o __this,UnityEngine_Vector2_o v,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  
  if (DAT_183442a51 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_IndexOf__);
    DAT_183442a51 = '\x01';
  }
  if (*(System_Collections_Generic_List_Vector2__o **)__this.fields.points !=
      (System_Collections_Generic_List_Vector2__o *)0x0) {
    iVar2 = System_Collections_Generic_List<Vector2>__IndexOf
                      (*(System_Collections_Generic_List_Vector2__o **)__this.fields.points,v,
                       (MethodInfo_1413B30 *)
                       Method_System_Collections_Generic_List<Vector2>_IndexOf__);
    return iVar2;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== Vector2List :: public void Clear() { } | RVA 0x5D9520 | VA 0x1805D9520 | Ghidra 函数: Vector2List$$Clear ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2List__Clear(Vector2List_o __this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  
  if (DAT_183442a52 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Clear__);
    DAT_183442a52 = '\x01';
  }
  lVar1 = *(longlong *)__this.fields.points;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 0x1c) = *(int *)(lVar1 + 0x1c) + 1;
    *(undefined4 *)(lVar1 + 0x18) = 0;
    return;
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== Vector2List :: public void .ctor(bool use) { } | RVA 0x5D9BC0 | VA 0x1805D9BC0 | Ghidra 函数: Vector2List$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2List___ctor(Vector2List_o __this,bool use,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  System_Collections_Generic_List_int__o *__this_00;
  undefined7 in_register_00000011;
  uint uVar4;
  
  if (DAT_183442a53 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__,
                  CONCAT71(in_register_00000011,use));
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_183442a53 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__
            );
  *(System_Collections_Generic_List_int__o **)__this.fields.points = __this_00;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)__this.fields.points >> 0xc);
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

/* ==================== Vector2List :: public void .ctor(List<Vector2D> list) { } | RVA 0x5D9C30 | VA 0x1805D9C30 | Ghidra 函数: Vector2List$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2List___ctor(Vector2List_o __this,System_Collections_Generic_List_Vector2D__o *list,
                       MethodInfo *method)

{
  code *pcVar1;
  UnityEngine_Vector2_o v;
  bool bVar2;
  System_Collections_Generic_List_int__o *__this_00;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183442a54 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2D>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2>_TypeInfo);
    DAT_183442a54 = '\x01';
  }
  __this_00 = (System_Collections_Generic_List_int__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            (__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2>__ctor__
            );
  *(System_Collections_Generic_List_int__o **)__this.fields.points = __this_00;
  thunk_FUN_180331db0(__this.fields.points,__this_00);
  if (list != (System_Collections_Generic_List_Vector2D__o *)0x0) {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)list,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<Vector2D>_GetEnumerator__);
    uStack_28 = auStack_40._0_4_;
    uStack_24 = auStack_40._4_4_;
    iStack_20 = (int32_t)uStack_38;
    iStack_1c = uStack_38._4_4_;
    pIStack_18 = pIStack_30;
    auStack_40 = (undefined  [8])0x0;
    uStack_38 = (Il2CppObject *)&uStack_28;
    while( true ) {
      bVar2 = System_Collections_Generic_List_Enumerator<object>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_28,
                         (MethodInfo_10BF4A0 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2D>_MoveNext__);
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<Vector2D>_Dispose__);
        return;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      v.fields.y = (float)(double)pIStack_18[1].monitor;
      v.fields.x = (float)(double)pIStack_18[1].klass;
      Vector2List__Add(__this,v,(MethodInfo *)0x0);
    }
    FUN_1802b5710();
    FUN_1802b1490();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== Vector2List :: public void Add(Vector2 v) { } | RVA 0x5D9460 | VA 0x1805D9460 | Ghidra 函数: Vector2List$$Add ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Vector2List__Add(Vector2List_o __this,UnityEngine_Vector2_o v,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_Collections_Generic_List_Vector2__o *__this_00;
  UnityEngine_Vector2_array *pUVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  float fStackX_8;
  float fStackX_c;
  
  if (DAT_183442a55 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_Add__);
    DAT_183442a55 = '\x01';
  }
  pMVar5 = Method_System_Collections_Generic_List<Vector2>_Add__;
  __this_00 = *(System_Collections_Generic_List_Vector2__o **)__this.fields.points;
  if (__this_00 != (System_Collections_Generic_List_Vector2__o *)0x0) {
    piVar1 = &(__this_00->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this_00->fields)._items;
    if (pUVar3 != (UnityEngine_Vector2_array *)0x0) {
      uVar2 = (__this_00->fields)._size;
      if (*(uint *)&pUVar3->max_length <= uVar2) {
        System_Collections_Generic_List<Vector2>__AddWithResize
                  (__this_00,v,(MethodInfo_1410910 *)pMVar5->klass->rgctx_data[0xe].method);
        return;
      }
      (__this_00->fields)._size = uVar2 + 1;
      if (uVar2 < *(uint *)&pUVar3->max_length) {
        fStackX_8 = v.fields.x;
        fStackX_c = v.fields.y;
        pUVar3->m_Items[(int)uVar2].fields.x = fStackX_8;
        pUVar3->m_Items[(int)uVar2].fields.y = fStackX_c;
        return;
      }
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      (*pcVar4)();
      return;
    }
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

/* ==================== Vector2List :: public List<Vector2D> ToVector2DList() { } | RVA 0x5D9990 | VA 0x1805D9990 | Ghidra 函数: Vector2List$$ToVector2DList ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_Vector2D__o *
Vector2List__ToVector2DList(Vector2List_o __this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  Vector2D_array *pVVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  System_Collections_Generic_List_Vector2D__o *pSVar9;
  Vector2D_o *msg;
  undefined auStack_60 [8];
  undefined8 uStack_58;
  Il2CppObject *pIStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int32_t iStack_40;
  int32_t iStack_3c;
  undefined8 uStack_38;
  
  if (DAT_183442a56 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<Vector2>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2>_GetEnumerator__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2D>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<Vector2D>_TypeInfo);
    FUN_1802b54c0(&Vector2D_TypeInfo);
    DAT_183442a56 = '\x01';
  }
  pSVar9 = (System_Collections_Generic_List_Vector2D__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2D>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar9,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2D>__ctor__);
  if (*(System_Collections_Generic_List_object__o **)__this.fields.points ==
      (System_Collections_Generic_List_object__o *)0x0) {
    FUN_1802b5710();
LAB_1805d9ba7:
    FUN_1802b5700();
LAB_1805d9bad:
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_60,
               *(System_Collections_Generic_List_object__o **)__this.fields.points,
               (MethodInfo_1366290 *)Method_System_Collections_Generic_List<Vector2>_GetEnumerator__
              );
    uStack_48 = auStack_60._0_4_;
    uStack_44 = auStack_60._4_4_;
    iStack_40 = (int32_t)uStack_58;
    iStack_3c = uStack_58._4_4_;
    uStack_38 = pIStack_50;
    auStack_60 = (undefined  [8])0x0;
    uStack_58 = (Il2CppObject *)&uStack_48;
    while( true ) {
      bVar8 = System_Collections_Generic_List_Enumerator<Vector2>__MoveNext
                        ((System_Collections_Generic_List_Enumerator_T__o *)&uStack_48,
                         (MethodInfo_10C7620 *)
                         Method_System_Collections_Generic_List_Enumerator<Vector2>_MoveNext__);
      if (!bVar8) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_48,
                            Method_System_Collections_Generic_List_Enumerator<Vector2>_Dispose__);
        return pSVar9;
      }
      fVar6 = (float)uStack_38;
      fVar7 = uStack_38._4_4_;
      msg = (Vector2D_o *)thunk_FUN_1802f0450(Vector2D_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)msg,(MethodInfo *)0x0);
      (msg->fields).x = (double)fVar6;
      (msg->fields).y = (double)fVar7;
      pMVar5 = Method_System_Collections_Generic_List<Vector2D>_Add__;
      if (pSVar9 == (System_Collections_Generic_List_Vector2D__o *)0x0) break;
      piVar1 = &(pSVar9->fields)._version;
      *piVar1 = *piVar1 + 1;
      pVVar3 = (pSVar9->fields)._items;
      uVar2 = (pSVar9->fields)._size;
      if (pVVar3 == (Vector2D_array *)0x0) goto LAB_1805d9bad;
      if (uVar2 < *(uint *)&pVVar3->max_length) {
        (pSVar9->fields)._size = uVar2 + 1;
        if (*(uint *)&pVVar3->max_length <= uVar2) goto LAB_1805d9ba7;
        pVVar3->m_Items[(int)uVar2] = msg;
        thunk_FUN_180331db0(pVVar3->m_Items + (int)uVar2,msg);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar9,(Il2CppObject *)msg,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar4 = (code *)swi(3);
  pSVar9 = (System_Collections_Generic_List_Vector2D__o *)(*pcVar4)();
  return pSVar9;
}

/* ==================== Vector2List :: public Vector2 First() { } | RVA 0x5D97E0 | VA 0x1805D97E0 | Ghidra 函数: Vector2List$$First ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Vector2List__First(Vector2List_o __this,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  
  if (DAT_183442a57 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_First<Vector2>__);
    DAT_183442a57 = '\x01';
  }
  UVar1 = System_Linq_Enumerable__First<Vector2>
                    (*(System_Collections_Generic_IEnumerable_TSource__o **)__this.fields.points,
                     (MethodInfo_8E9A20 *)Method_System_Linq_Enumerable_First<Vector2>__);
  return (UnityEngine_Vector2_o)UVar1.fields;
}

/* ==================== Vector2List :: public Vector2 Last() { } | RVA 0x5D98F0 | VA 0x1805D98F0 | Ghidra 函数: Vector2List$$Last ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2_o Vector2List__Last(Vector2List_o __this,MethodInfo *method)

{
  UnityEngine_Vector2_o UVar1;
  
  if (DAT_183442a58 == '\0') {
    FUN_1802b54c0(&Method_System_Linq_Enumerable_Last<Vector2>__);
    DAT_183442a58 = '\x01';
  }
  UVar1 = System_Linq_Enumerable__Last<Vector2>
                    (*(System_Collections_Generic_IEnumerable_TSource__o **)__this.fields.points,
                     (MethodInfo_8EE4C0 *)Method_System_Linq_Enumerable_Last<Vector2>__);
  return (UnityEngine_Vector2_o)UVar1.fields;
}
