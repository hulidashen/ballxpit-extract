/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== PassiveInst :: public void .ctor(PassiveType type) { } | RVA 0x4D3C50 | VA 0x1804D3C50 | Ghidra 函数: PassiveInst$$.ctor ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInst___ctor(PassiveInst_o *__this,int32_t type,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  BuildingMgr_o *pBVar4;
  code *pcVar5;
  bool bVar6;
  UpgradeInfo_o *__this_00;
  System_Collections_Generic_List_PassiveStatData__o *__this_01;
  uint uVar7;
  
  if (DAT_18344246b == '\0') {
    FUN_1802b54c0(&BuildingMgr_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<PassiveStatData>_TypeInfo);
    FUN_1802b54c0(&Method_UpgradeInst<PassiveInfo>__ctor__);
    DAT_18344246b = '\x01';
  }
  UpgradeInst<object>___ctor
            ((UpgradeInst_T__o *)__this,(MethodInfo_D0DDA0 *)Method_UpgradeInst<PassiveInfo>__ctor__
            );
  __this_00 = (UpgradeInfo_o *)(*(__this->klass->vtable)._4_GetInfo.methodPtr)(__this);
  if (__this_00 == (UpgradeInfo_o *)0x0) {
LAB_1804d3d31:
    FUN_1802b5710();
    pcVar5 = (code *)swi(3);
    (*pcVar5)();
    return;
  }
  bVar6 = UpgradeInfo__IsMerged(__this_00,(MethodInfo *)0x0);
  if (!bVar6) {
    pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
    if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_1804d3d31;
    (__this->fields).super.Lvl = (pBVar4->fields).PassiveStarterLevel;
  }
  (__this->fields).Type = type;
  __this_01 = (System_Collections_Generic_List_PassiveStatData__o *)
              thunk_FUN_1802f0450(System_Collections_Generic_List<PassiveStatData>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)__this_01,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<PassiveStatData>__ctor__);
  (__this->fields).StatData = __this_01;
  if (_DAT_183459b48 != 0) {
    uVar7 = (uint)((ulonglong)&(__this->fields).StatData >> 0xc);
    puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
    do {
      uVar3 = *puVar1;
      LOCK();
      uVar2 = *puVar1;
      if (uVar3 == uVar2) {
        *puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
      }
      UNLOCK();
    } while (uVar3 != uVar2);
  }
  return;
}

/* ==================== PassiveInst :: public void .ctor(PassiveInst toCopy) { } | RVA 0x4D3C10 | VA 0x1804D3C10 | Ghidra 函数: PassiveInst$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PassiveInst___ctor(PassiveInst_o *__this,PassiveInst_o *toCopy,MethodInfo *method)

{
  code *pcVar1;
  
  if (toCopy != (PassiveInst_o *)0x0) {
    PassiveInst___ctor(__this,(toCopy->fields).Type,(MethodInfo *)0x0);
    (__this->fields).super.Lvl = (toCopy->fields).super.Lvl;
    return;
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== PassiveInst :: public override PassiveInfo GetInfo() { } | RVA 0x4D3A40 | VA 0x1804D3A40 | Ghidra 函数: PassiveInst$$GetInfo ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PassiveInfo_o * PassiveInst__GetInfo(PassiveInst_o *__this,MethodInfo *method)

{
  uint uVar1;
  InfoDB_o *pIVar2;
  PassiveInfo_array *pPVar3;
  code *pcVar4;
  PassiveInfo_o *pPVar5;
  
  if (DAT_18344246c == '\0') {
    FUN_1802b54c0(&InfoDB_TypeInfo);
    DAT_18344246c = '\x01';
  }
  pIVar2 = InfoDB_TypeInfo->static_fields->I;
  if ((pIVar2 != (InfoDB_o *)0x0) &&
     (pPVar3 = (pIVar2->fields).Passives, pPVar3 != (PassiveInfo_array *)0x0)) {
    uVar1 = (__this->fields).Type;
    if (uVar1 < *(uint *)&pPVar3->max_length) {
      return pPVar3->m_Items[(int)uVar1];
    }
    FUN_1802b5700();
    pcVar4 = (code *)swi(3);
    pPVar5 = (PassiveInfo_o *)(*pcVar4)();
    return pPVar5;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pPVar5 = (PassiveInfo_o *)(*pcVar4)();
  return pPVar5;
}

/* ==================== PassiveInst :: public PassiveStatData GetStatData() { } | RVA 0x4D3AB0 | VA 0x1804D3AB0 | Ghidra 函数: PassiveInst$$GetStatData ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PassiveStatData_o * PassiveInst__GetStatData(PassiveInst_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t index;
  uint uVar2;
  BattleSaveData_o *pBVar3;
  PassiveStatData_array *pPVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  PassiveStatData_o *pPVar7;
  System_Collections_Generic_List_PassiveStatData__o *pSVar8;
  
  if (DAT_18344246d == '\0') {
    FUN_1802b54c0(&BattleSaveData_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_get_Item__);
    FUN_1802b54c0(&PassiveStatData_TypeInfo);
    DAT_18344246d = '\x01';
  }
  pSVar8 = (__this->fields).StatData;
  if (pSVar8 != (System_Collections_Generic_List_PassiveStatData__o *)0x0) {
    while (index = (__this->fields).super.Lvl, (pSVar8->fields)._size <= index) {
      pPVar7 = (PassiveStatData_o *)thunk_FUN_1802f0450(PassiveStatData_TypeInfo);
      Mathk__Log__ICF1633((Il2CppObject *)pPVar7,(MethodInfo *)0x0);
      pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
      if ((pBVar3 == (BattleSaveData_o *)0x0) || (pPVar7 == (PassiveStatData_o *)0x0))
      goto LAB_1804d3c04;
      (pPVar7->fields).ObtainTime = (pBVar3->fields).ElapsedTime;
      pMVar6 = Method_System_Collections_Generic_List<PassiveStatData>_Add__;
      pSVar8 = (__this->fields).StatData;
      if (pSVar8 == (System_Collections_Generic_List_PassiveStatData__o *)0x0) goto LAB_1804d3c04;
      piVar1 = &(pSVar8->fields)._version;
      *piVar1 = *piVar1 + 1;
      pPVar4 = (pSVar8->fields)._items;
      if (pPVar4 == (PassiveStatData_array *)0x0) goto LAB_1804d3c04;
      uVar2 = (pSVar8->fields)._size;
      if (uVar2 < *(uint *)&pPVar4->max_length) {
        (pSVar8->fields)._size = uVar2 + 1;
        if (*(uint *)&pPVar4->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar5 = (code *)swi(3);
          pPVar7 = (PassiveStatData_o *)(*pcVar5)();
          return pPVar7;
        }
        pPVar4->m_Items[(int)uVar2] = pPVar7;
        thunk_FUN_180331db0(pPVar4->m_Items + (int)uVar2);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pPVar7,
                   (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
      }
      pSVar8 = (__this->fields).StatData;
      if (pSVar8 == (System_Collections_Generic_List_PassiveStatData__o *)0x0) goto LAB_1804d3c04;
    }
    pSVar8 = (__this->fields).StatData;
    if (pSVar8 != (System_Collections_Generic_List_PassiveStatData__o *)0x0) {
      pPVar7 = (PassiveStatData_o *)
               System_Collections_Generic_List<long>__get_Item__ICF2
                         ((System_Collections_Generic_List_long__o *)pSVar8,index,
                          (MethodInfo_1370710 *)
                          Method_System_Collections_Generic_List<PassiveStatData>_get_Item__);
      return pPVar7;
    }
  }
LAB_1804d3c04:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  pPVar7 = (PassiveStatData_o *)(*pcVar5)();
  return pPVar7;
}

/* ==================== PassiveInst :: public string DumpStats() { } | RVA 0x4D3740 | VA 0x1804D3740 | Ghidra 函数: PassiveInst$$DumpStats ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * PassiveInst__DumpStats(PassiveInst_o *__this,MethodInfo *method)

{
  float sec;
  int iVar1;
  System_Collections_Generic_List_PassiveStatData__o *pSVar2;
  undefined8 uVar3;
  code *pcVar4;
  System_String_o *str0;
  int64_t iVar5;
  System_String_o *pSVar6;
  System_String_array *values;
  Il2CppObject *arg0;
  System_String_o *pSVar7;
  int index;
  int aiStackX_8 [2];
  undefined8 auStackX_18 [2];
  System_Enum_o SStack_68;
  int32_t iStack_58;
  
  if (DAT_18344246e == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_get_Count__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveStatData>_get_Item__);
    FUN_1802b54c0(&PassiveType_TypeInfo);
    FUN_1802b54c0(&StringLiteral_2995);
    FUN_1802b54c0(&StringLiteral_10733);
    FUN_1802b54c0(&StringLiteral_2694);
    DAT_18344246e = '\x01';
  }
  index = 0;
  SStack_68.klass = (System_Enum_c *)PassiveType_TypeInfo;
  iStack_58 = (__this->fields).Type;
  aiStackX_8[0] = 0;
  SStack_68.monitor = (void *)0xffffffffffffffff;
  str0 = System_Enum__ToString(&SStack_68,(MethodInfo *)0x0);
  pSVar2 = (__this->fields).StatData;
  pSVar7 = StringLiteral_2694;
  while (pSVar2 != (System_Collections_Generic_List_PassiveStatData__o *)0x0) {
    if ((pSVar2->fields)._size <= index) {
      return pSVar7;
    }
    pSVar2 = (__this->fields).StatData;
    if (pSVar2 == (System_Collections_Generic_List_PassiveStatData__o *)0x0) break;
    iVar1 = (pSVar2->fields)._size;
    iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar2,index,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<PassiveStatData>_get_Item__);
    aiStackX_8[0] = (__this->fields).super.Lvl - ((iVar1 - index) + -1);
    pSVar6 = System_Int32__ToString((int32_t)aiStackX_8,(MethodInfo *)0x0);
    pSVar6 = System_String__Concat(str0,StringLiteral_10733,pSVar6,(MethodInfo *)0x0);
    if (iVar5 == 0) break;
    if (DAT_18344246f == '\0') {
      FUN_1802b54c0(&Mathk_TypeInfo);
      FUN_1802b54c0(&string___TypeInfo);
      FUN_1802b54c0(&StringLiteral_10747);
      FUN_1802b54c0(&StringLiteral_10740);
      FUN_1802b54c0(&StringLiteral_11313);
      DAT_18344246f = '\x01';
    }
    uVar3 = *(undefined8 *)(iVar5 + 0x18);
    values = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
    if (values == (System_String_array *)0x0) {
      FUN_1802b5710();
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar4)();
      return pSVar7;
    }
    if (*(int *)&values->max_length == 0) {
LAB_1804d3a2b:
      FUN_1802b5700();
      pcVar4 = (code *)swi(3);
      pSVar7 = (System_String_o *)(*pcVar4)();
      return pSVar7;
    }
    values->m_Items[0] = pSVar6;
    thunk_FUN_180331db0(values->m_Items,pSVar6);
    if (*(uint *)&values->max_length < 2) goto LAB_1804d3a2b;
    values->m_Items[1] = StringLiteral_10740;
    thunk_FUN_180331db0(values->m_Items + 1);
    sec = *(float *)(iVar5 + 0x10);
    if (*(int *)&(Mathk_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar6 = Mathk__FormatSeconds(sec,(MethodInfo *)0x0);
    if (*(uint *)&values->max_length < 3) goto LAB_1804d3a2b;
    values->m_Items[2] = pSVar6;
    thunk_FUN_180331db0(values->m_Items + 2,pSVar6);
    if (*(uint *)&values->max_length < 4) goto LAB_1804d3a2b;
    values->m_Items[3] = StringLiteral_10747;
    thunk_FUN_180331db0(values->m_Items + 3);
    auStackX_18[0] = uVar3;
    arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580e8,auStackX_18);
    pSVar6 = System_String__Format(StringLiteral_11313,arg0,(MethodInfo *)0x0);
    if (*(uint *)&values->max_length < 5) goto LAB_1804d3a2b;
    values->m_Items[4] = pSVar6;
    thunk_FUN_180331db0(values->m_Items + 4);
    pSVar6 = System_String__Concat(values,(MethodInfo *)0x0);
    pSVar7 = System_String__Concat(pSVar7,pSVar6,StringLiteral_2995,(MethodInfo *)0x0);
    index = index + 1;
    pSVar2 = (__this->fields).StatData;
  }
  FUN_1802b5710();
  pcVar4 = (code *)swi(3);
  pSVar7 = (System_String_o *)(*pcVar4)();
  return pSVar7;
}
