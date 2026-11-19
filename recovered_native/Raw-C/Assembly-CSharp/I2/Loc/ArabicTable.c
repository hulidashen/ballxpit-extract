/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== I2.Loc.ArabicTable :: private void .ctor() { } | RVA 0x6D1D70 | VA 0x1806D1D70 | Ghidra 函数: I2.Loc.ArabicTable$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void I2_Loc_ArabicTable___ctor(I2_Loc_ArabicTable_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ulonglong *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  I2_Loc_ArabicMapping_array *pIVar5;
  MethodInfo *pMVar6;
  code *pcVar7;
  System_Collections_Generic_List_ArabicMapping__o *pSVar8;
  I2_Loc_ArabicMapping_o *pIVar9;
  Il2CppObject *pIVar10;
  uint uVar11;
  I2_Loc_ArabicMapping_o **ppIVar12;
  uint uVar13;
  undefined8 unaff_RDI;
  uint uVar14;
  
  if (DAT_183443347 == '\0') {
    FUN_1802b54c0(&I2_Loc_ArabicMapping_TypeInfo);
    FUN_1802b54c0(&I2_Loc_ArabicTable_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ArabicMapping>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ArabicMapping>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<ArabicMapping>_TypeInfo);
    DAT_183443347 = '\x01';
  }
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  pSVar8 = (System_Collections_Generic_List_ArabicMapping__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<ArabicMapping>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)pSVar8,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<ArabicMapping>__ctor__);
  I2_Loc_ArabicTable_TypeInfo->static_fields->mapList = pSVar8;
  thunk_FUN_180331db0(I2_Loc_ArabicTable_TypeInfo->static_fields);
  pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
  pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
  Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
  (pIVar9->fields).from = 0x621;
  (&(pIVar9->fields).from)[1] = 0xfe80;
  pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
  if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x627;
    (&(pIVar9->fields).from)[1] = 0xfe8d;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x623;
    (&(pIVar9->fields).from)[1] = 0xfe83;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x624;
    (&(pIVar9->fields).from)[1] = 0xfe85;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x625;
    (&(pIVar9->fields).from)[1] = 0xfe87;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x649;
    (&(pIVar9->fields).from)[1] = 0xfbfc;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x626;
    (&(pIVar9->fields).from)[1] = 0xfe89;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x628;
    (&(pIVar9->fields).from)[1] = 0xfe8f;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x62a;
    (&(pIVar9->fields).from)[1] = 0xfe95;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x62b;
    (&(pIVar9->fields).from)[1] = 0xfe99;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x62c;
    (&(pIVar9->fields).from)[1] = 0xfe9d;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x62d;
    (&(pIVar9->fields).from)[1] = 0xfea1;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x62e;
    (&(pIVar9->fields).from)[1] = 0xfea5;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x62f;
    (&(pIVar9->fields).from)[1] = 0xfea9;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x630;
    (&(pIVar9->fields).from)[1] = 0xfeab;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x631;
    (&(pIVar9->fields).from)[1] = 0xfead;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x632;
    (&(pIVar9->fields).from)[1] = 0xfeaf;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x633;
    (&(pIVar9->fields).from)[1] = 0xfeb1;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x634;
    (&(pIVar9->fields).from)[1] = 0xfeb5;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x635;
    (&(pIVar9->fields).from)[1] = 0xfeb9;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x636;
    (&(pIVar9->fields).from)[1] = 0xfebd;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x637;
    (&(pIVar9->fields).from)[1] = 0xfec1;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x638;
    (&(pIVar9->fields).from)[1] = 0xfec5;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x639;
    (&(pIVar9->fields).from)[1] = 0xfec9;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x63a;
    (&(pIVar9->fields).from)[1] = 0xfecd;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x641;
    (&(pIVar9->fields).from)[1] = 0xfed1;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x642;
    (&(pIVar9->fields).from)[1] = 0xfed5;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x643;
    (&(pIVar9->fields).from)[1] = 0xfed9;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x644;
    (&(pIVar9->fields).from)[1] = 0xfedd;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x645;
    (&(pIVar9->fields).from)[1] = 0xfee1;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x646;
    (&(pIVar9->fields).from)[1] = 0xfee5;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x647;
    (&(pIVar9->fields).from)[1] = 0xfee9;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x648;
    (&(pIVar9->fields).from)[1] = 0xfeed;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) goto LAB_1806d35c1;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    pIVar5 = (pSVar8->fields)._items;
    if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) goto LAB_1806d35c1;
    uVar14 = (pSVar8->fields)._size;
    if (uVar14 < *(uint *)&pIVar5->max_length) {
      (pSVar8->fields)._size = uVar14 + 1;
      if (*(uint *)&pIVar5->max_length <= uVar14) goto LAB_1806d35c7;
      pIVar5->m_Items[(int)uVar14] = pIVar9;
      thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
    pIVar9 = (I2_Loc_ArabicMapping_o *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
    (pIVar9->fields).from = 0x64a;
    (&(pIVar9->fields).from)[1] = 0xfef1;
    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
    if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pIVar5 = (pSVar8->fields)._items;
      if (pIVar5 != (I2_Loc_ArabicMapping_array *)0x0) {
        uVar14 = (pSVar8->fields)._size;
        if (uVar14 < *(uint *)&pIVar5->max_length) {
          (pSVar8->fields)._size = uVar14 + 1;
          if (*(uint *)&pIVar5->max_length <= uVar14) {
LAB_1806d35c7:
            FUN_1802b5700();
            pcVar7 = (code *)swi(3);
            (*pcVar7)();
            return;
          }
          pIVar5->m_Items[(int)uVar14] = pIVar9;
          thunk_FUN_180331db0(pIVar5->m_Items + (int)uVar14);
        }
        else {
          System_Collections_Generic_List<object>__AddWithResize
                    ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pIVar9,
                     (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
        }
        pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
        pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
        Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
        *(undefined4 *)&pIVar10[1].klass = 0x622;
        *(undefined4 *)((longlong)&pIVar10[1].klass + 4) = 0xfe81;
        if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
          FUN_180001f30(pSVar8,pIVar10,Method_System_Collections_Generic_List<ArabicMapping>_Add__);
          pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
          pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
          Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
          *(undefined4 *)&pIVar10[1].klass = 0x629;
          *(undefined4 *)((longlong)&pIVar10[1].klass + 4) = 0xfe93;
          if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
            FUN_180001f30(pSVar8,pIVar10,Method_System_Collections_Generic_List<ArabicMapping>_Add__
                         );
            pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
            pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
            Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
            *(undefined4 *)&pIVar10[1].klass = 0x67e;
            *(undefined4 *)((longlong)&pIVar10[1].klass + 4) = 0xfb56;
            if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
              FUN_180001f30(pSVar8,pIVar10,
                            Method_System_Collections_Generic_List<ArabicMapping>_Add__);
              pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
              pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
              Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
              *(undefined4 *)&pIVar10[1].klass = 0x686;
              *(undefined4 *)((longlong)&pIVar10[1].klass + 4) = 0xfb7a;
              if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
                FUN_180001f30(pSVar8,pIVar10,
                              Method_System_Collections_Generic_List<ArabicMapping>_Add__);
                pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
                pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
                Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
                *(undefined4 *)&pIVar10[1].klass = 0x698;
                *(undefined4 *)((longlong)&pIVar10[1].klass + 4) = 0xfb8a;
                if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
                  FUN_180001f30(pSVar8,pIVar10,
                                Method_System_Collections_Generic_List<ArabicMapping>_Add__);
                  pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
                  pIVar10 = (Il2CppObject *)thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
                  Mathk__Log__ICF1633(pIVar10,(MethodInfo *)0x0);
                  *(undefined4 *)&pIVar10[1].klass = 0x6af;
                  *(undefined4 *)((longlong)&pIVar10[1].klass + 4) = 0xfb92;
                  if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
                    FUN_180001f30(pSVar8,pIVar10,
                                  Method_System_Collections_Generic_List<ArabicMapping>_Add__);
                    pSVar8 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
                    pIVar9 = (I2_Loc_ArabicMapping_o *)
                             thunk_FUN_1802f0450(I2_Loc_ArabicMapping_TypeInfo);
                    Mathk__Log__ICF1633((Il2CppObject *)pIVar9,(MethodInfo *)0x0);
                    (pIVar9->fields).from = 0x6a9;
                    (&(pIVar9->fields).from)[1] = 0xfb8e;
                    pMVar6 = Method_System_Collections_Generic_List<ArabicMapping>_Add__;
                    if (pSVar8 != (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
                      piVar1 = &(pSVar8->fields)._version;
                      *piVar1 = *piVar1 + 1;
                      pIVar5 = (pSVar8->fields)._items;
                      if (pIVar5 == (I2_Loc_ArabicMapping_array *)0x0) {
                        FUN_1802b5710();
                        pcVar7 = (code *)swi(3);
                        (*pcVar7)();
                        return;
                      }
                      uVar14 = (pSVar8->fields)._size;
                      if (uVar14 < *(uint *)&pIVar5->max_length) {
                        (pSVar8->fields)._size = uVar14 + 1;
                        if (*(uint *)&pIVar5->max_length <= uVar14) {
                          FUN_1802b5700();
                          pcVar7 = (code *)swi(3);
                          (*pcVar7)();
                          return;
                        }
                        pIVar5->m_Items[(int)uVar14] = pIVar9;
                        ppIVar12 = pIVar5->m_Items + (int)uVar14;
code_r0x0001802b47f0:
                        if (_DAT_183459b48 != 0) {
                          uVar14 = (uint)((ulonglong)ppIVar12 >> 0xc);
                          puVar2 = (ulonglong *)
                                   ((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
                          do {
                            uVar4 = *puVar2;
                            LOCK();
                            uVar3 = *puVar2;
                            if (uVar4 == uVar3) {
                              *puVar2 = uVar4 | 1L << (uVar14 & 0x3f);
                            }
                            UNLOCK();
                          } while (uVar4 != uVar3);
                        }
                        return;
                      }
                      uVar14 = (pSVar8->fields)._size;
                      pIVar5 = (pSVar8->fields)._items;
                      uVar13 = uVar14 + 1;
                      pMVar6 = (pMVar6->klass->rgctx_data[0xe].method)->klass->rgctx_data[0xf].
                               method;
                      if (pIVar5 != (I2_Loc_ArabicMapping_array *)0x0) {
                        if (*(int *)&pIVar5->max_length < (int)uVar13) {
                          if (pIVar5->max_length == 0) {
                            uVar11 = 4;
                          }
                          else {
                            uVar11 = *(int *)&pIVar5->max_length * 2;
                            if (0x7fefffff < uVar11) {
                              uVar11 = 0x7fefffff;
                            }
                          }
                          if ((int)uVar13 <= (int)uVar11) {
                            uVar13 = uVar11;
                          }
                          func_0x000180031b10(pSVar8,uVar13,
                                              pMVar6->klass->rgctx_data[0x1e].rgctxDataDummy,pMVar6,
                                              unaff_RDI);
                        }
                        pIVar5 = (pSVar8->fields)._items;
                        (pSVar8->fields)._size = uVar14 + 1;
                        if (pIVar5 != (I2_Loc_ArabicMapping_array *)0x0) {
                          if (*(uint *)&pIVar5->max_length <= uVar14) {
                            FUN_1802b5700();
                            pcVar7 = (code *)swi(3);
                            (*pcVar7)();
                            return;
                          }
                          pIVar5->m_Items[(int)uVar14] = pIVar9;
                          ppIVar12 = pIVar5->m_Items + (int)uVar14;
                          goto code_r0x0001802b47f0;
                        }
                      }
                      FUN_1802b5710();
                      pcVar7 = (code *)swi(3);
                      (*pcVar7)();
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1806d35c1:
  FUN_1802b5710();
  pcVar7 = (code *)swi(3);
  (*pcVar7)();
  return;
}

/* ==================== I2.Loc.ArabicTable :: internal static ArabicTable get_ArabicMapper() { } | RVA 0x6D35D0 | VA 0x1806D35D0 | Ghidra 函数: I2.Loc.ArabicTable$$get_ArabicMapper ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

I2_Loc_ArabicTable_o * I2_Loc_ArabicTable__get_ArabicMapper(MethodInfo *method)

{
  I2_Loc_ArabicTable_o *__this;
  I2_Loc_ArabicTable_StaticFields *pIVar1;
  
  if (DAT_183443348 == '\0') {
    FUN_1802b54c0(&I2_Loc_ArabicTable_TypeInfo);
    DAT_183443348 = '\x01';
  }
  pIVar1 = I2_Loc_ArabicTable_TypeInfo->static_fields;
  if (pIVar1->arabicMapper == (I2_Loc_ArabicTable_o *)0x0) {
    __this = (I2_Loc_ArabicTable_o *)thunk_FUN_1802f0450();
    I2_Loc_ArabicTable___ctor(__this,(MethodInfo *)0x0);
    I2_Loc_ArabicTable_TypeInfo->static_fields->arabicMapper = __this;
    thunk_FUN_180331db0(&I2_Loc_ArabicTable_TypeInfo->static_fields->arabicMapper,__this);
    pIVar1 = I2_Loc_ArabicTable_TypeInfo->static_fields;
  }
  return pIVar1->arabicMapper;
}

/* ==================== I2.Loc.ArabicTable :: internal int Convert(int toBeConverted) { } | RVA 0x6D1C30 | VA 0x1806D1C30 | Ghidra 函数: I2.Loc.ArabicTable$$Convert ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t I2_Loc_ArabicTable__Convert
                  (I2_Loc_ArabicTable_o *__this,int32_t toBeConverted,MethodInfo *method)

{
  System_Collections_Generic_List_ArabicMapping__o *__this_00;
  code *pcVar1;
  bool bVar2;
  int32_t iVar3;
  undefined auStack_40 [8];
  undefined8 uStack_38;
  Il2CppObject *pIStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int32_t iStack_20;
  int32_t iStack_1c;
  Il2CppObject *pIStack_18;
  
  if (DAT_183443349 == '\0') {
    FUN_1802b54c0(&I2_Loc_ArabicTable_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ArabicMapping>_Dispose__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ArabicMapping>_MoveNext__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List_Enumerator<ArabicMapping>_get_Current__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<ArabicMapping>_GetEnumerator__);
    DAT_183443349 = '\x01';
  }
  __this_00 = I2_Loc_ArabicTable_TypeInfo->static_fields->mapList;
  if (__this_00 == (System_Collections_Generic_List_ArabicMapping__o *)0x0) {
    FUN_1802b5710();
  }
  else {
    System_Collections_Generic_List<object>__GetEnumerator
              ((System_Collections_Generic_List_Enumerator_T__o *)auStack_40,
               (System_Collections_Generic_List_object__o *)__this_00,
               (MethodInfo_1366290 *)
               Method_System_Collections_Generic_List<ArabicMapping>_GetEnumerator__);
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
                         Method_System_Collections_Generic_List_Enumerator<ArabicMapping>_MoveNext__
                        );
      if (!bVar2) {
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<ArabicMapping>_Dispose__
                           );
        return toBeConverted;
      }
      if (pIStack_18 == (Il2CppObject *)0x0) break;
      if (*(int *)&pIStack_18[1].klass == toBeConverted) {
        iVar3 = *(int32_t *)((longlong)&pIStack_18[1].klass + 4);
        Mathk__Log__ICF1633((Il2CppObject *)&uStack_28,
                            Method_System_Collections_Generic_List_Enumerator<ArabicMapping>_Dispose__
                           );
        return iVar3;
      }
    }
  }
  FUN_1802b5710();
  FUN_1802b1490();
  pcVar1 = (code *)swi(3);
  iVar3 = (*pcVar1)();
  return iVar3;
}
