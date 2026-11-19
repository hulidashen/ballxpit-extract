/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private static int GetDropdownValue(TMP_Dropdown dropdown) { } | RVA 0x383860 | VA 0x180383860 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$GetDropdownValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__GetDropdownValue
                  (TMPro_TMP_Dropdown_o *dropdown,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *__this;
  int64_t iVar3;
  
  if (DAT_183441b89 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
    DAT_183441b89 = '\x01';
  }
  if (dropdown != (TMPro_TMP_Dropdown_o *)0x0) {
    __this = TMPro_TMP_Dropdown__get_options(dropdown,(MethodInfo *)0x0);
    if (__this != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0) {
      iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this,
                         (dropdown->fields).m_Value,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__)
      ;
      if (iVar3 != 0) {
        iVar2 = System_Int32__Parse(*(System_String_o **)(iVar3 + 0x10),(MethodInfo *)0x0);
        return iVar2;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  iVar2 = (*pcVar1)();
  return iVar2;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private static void SelectDropdownValue(TMP_Dropdown dropdown, int value) { } | RVA 0x383DB0 | VA 0x180383DB0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$SelectDropdownValue ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__SelectDropdownValue
               (TMPro_TMP_Dropdown_o *dropdown,int32_t value,MethodInfo *method)

{
  code *pcVar1;
  int32_t iVar2;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *__this;
  int64_t iVar3;
  
  if (DAT_183441b8a == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
    DAT_183441b8a = '\x01';
  }
  if (dropdown != (TMPro_TMP_Dropdown_o *)0x0) {
    __this = TMPro_TMP_Dropdown__get_options(dropdown,(MethodInfo *)0x0);
    if (__this != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0) {
      iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)__this,0,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__)
      ;
      if (iVar3 != 0) {
        iVar2 = System_Int32__Parse(*(System_String_o **)(iVar3 + 0x10),(MethodInfo *)0x0);
        TMPro_TMP_Dropdown__set_value(dropdown,value - iVar2,(MethodInfo *)0x0);
        return;
      }
    }
  }
  FUN_1802b5710();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private static List<string> ConvertIntegerToStringNames(int startIndex, int count, string format) { } | RVA 0x383740 | VA 0x180383740 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$ConvertIntegerToStringNames ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_Generic_List_string__o *
VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
          (int32_t startIndex,int32_t count,System_String_o *format,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_array *pSVar3;
  code *pcVar4;
  MethodInfo *pMVar5;
  System_Collections_Generic_List_string__o *pSVar6;
  System_String_o *item;
  int32_t aiStackX_8 [2];
  
  if (DAT_183441b8b == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    DAT_183441b8b = '\x01';
  }
  pSVar6 = (System_Collections_Generic_List_string__o *)
           thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<object>___ctor
            ((System_Collections_Generic_List_object__o *)pSVar6,count,
             (MethodInfo_13511F0 *)Method_System_Collections_Generic_List<string>__ctor__);
  aiStackX_8[0] = startIndex;
  if (startIndex < startIndex + count) {
    do {
      item = System_Int32__ToString((int32_t)aiStackX_8,format,(MethodInfo *)0x0);
      pMVar5 = Method_System_Collections_Generic_List<string>_Add__;
      if (pSVar6 == (System_Collections_Generic_List_string__o *)0x0) {
LAB_180383854:
        FUN_1802b5710();
        pcVar4 = (code *)swi(3);
        pSVar6 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
        return pSVar6;
      }
      piVar1 = &(pSVar6->fields)._version;
      *piVar1 = *piVar1 + 1;
      pSVar3 = (pSVar6->fields)._items;
      if (pSVar3 == (System_String_array *)0x0) goto LAB_180383854;
      uVar2 = (pSVar6->fields)._size;
      if (uVar2 < *(uint *)&pSVar3->max_length) {
        (pSVar6->fields)._size = uVar2 + 1;
        if (*(uint *)&pSVar3->max_length <= uVar2) {
          FUN_1802b5700();
          pcVar4 = (code *)swi(3);
          pSVar6 = (System_Collections_Generic_List_string__o *)(*pcVar4)();
          return pSVar6;
        }
        pSVar3->m_Items[(int)uVar2] = item;
        thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,item);
      }
      else {
        System_Collections_Generic_List<object>__AddWithResize
                  ((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)item,
                   (MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
      }
      aiStackX_8[0] = aiStackX_8[0] + 1;
    } while (aiStackX_8[0] < startIndex + count);
  }
  return pSVar6;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: protected override void Awake() { } | RVA 0x380A10 | VA 0x180380A10 | Ghidra 函数: Mathd$$.ctor__ICF1881 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathd___ctor__ICF1881(Mathd_o *__this,MethodInfo *method)

{
  Mathk__Log__ICF1633((Il2CppObject *)__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: protected override void Start() { } | RVA 0x3844B0 | VA 0x1803844B0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$Start ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__Start
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker__Start
            ((VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker_o *)__this,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: public override void Show() { } | RVA 0x383E30 | VA 0x180383E30 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$Show ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__Show
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  System_Nullable_DateTime__o *pSVar1;
  TMPro_TMP_Dropdown_o *pTVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  undefined *puVar5;
  undefined4 uVar6;
  System_DateTime_o *pSVar7;
  undefined4 uVar8;
  VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker_Fields *pVVar9;
  int32_t iVar10;
  int32_t iVar11;
  System_DateTime_Fields SVar12;
  System_Collections_Generic_List_string__o *pSVar13;
  UnityEngine_GameObject_o *pUVar14;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar15;
  int64_t iVar16;
  bool bVar17;
  uint64_t uStackX_8;
  int64_t iStackX_18;
  undefined auStack_28 [8];
  undefined uStack_20;
  undefined uStack_1f;
  undefined uStack_1e;
  undefined uStack_1d;
  undefined uStack_1c;
  undefined uStack_1b;
  undefined uStack_1a;
  undefined uStack_19;
  
  if (DAT_183441b8c == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_GetValueOrDefault__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_HasValue__);
    DAT_183441b8c = '\x01';
  }
  VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker__Show
            ((VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker_o *)__this,(MethodInfo *)0x0)
  ;
  pVVar9 = &(__this->fields).super;
  auStack_28[0] = (pVVar9->_InitialDate_k__BackingField).fields.hasValue;
  auStack_28._1_3_ = *(undefined3 *)&(pVVar9->_InitialDate_k__BackingField).fields.field_0x1;
  auStack_28._4_4_ =
       *(undefined4 *)&(__this->fields).super._InitialDate_k__BackingField.fields.field_0x4;
  pSVar7 = &(__this->fields).super._InitialDate_k__BackingField.fields.value;
  uVar6 = *(undefined4 *)&(pSVar7->fields)._dateData;
  uVar8 = *(undefined4 *)
           ((longlong)
            &(__this->fields).super._InitialDate_k__BackingField.fields.value.fields._dateData + 4);
  uStack_20 = (undefined)uVar6;
  uStack_1f = (undefined)((uint)uVar6 >> 8);
  uStack_1e = (undefined)((uint)uVar6 >> 0x10);
  uStack_1d = (undefined)((uint)uVar6 >> 0x18);
  uStack_1c = (undefined)uVar8;
  uStack_1b = (undefined)((uint)uVar8 >> 8);
  uStack_1a = (undefined)((uint)uVar8 >> 0x10);
  uStack_19 = (undefined)((uint)uVar8 >> 0x18);
  if (SUB41(auStack_28._0_4_,0) == false) {
    SVar12._dateData =
         (uint64_t)
         VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker__GetCurrentDateTime
                   ((VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker_o *)__this,
                    (__this->fields).super._Kind_k__BackingField,(MethodInfo *)0x0);
  }
  else {
    SVar12._dateData =
         CONCAT17(uStack_19,
                  CONCAT16(uStack_1a,CONCAT15(uStack_1b,*(undefined5 *)&(pSVar7->fields)._dateData))
                 );
  }
  bVar17 = DAT_183441b8d == '\0';
  (__this->fields).super._SelectedDate_k__BackingField.fields._dateData = SVar12._dateData;
  if (bVar17) {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_HasValue__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_Value__);
    FUN_1802b54c0(&StringLiteral_12652);
    DAT_183441b8d = '\x01';
  }
  pSVar1 = &(__this->fields).super._MinDate_k__BackingField;
  auStack_28[0] = (pSVar1->fields).hasValue;
  auStack_28._1_3_ = *(undefined3 *)&(pSVar1->fields).field_0x1;
  auStack_28._4_4_ =
       *(undefined4 *)&(__this->fields).super._MinDate_k__BackingField.fields.field_0x4;
  uStack_20 = *(undefined *)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData;
  uStack_1f = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 1);
  uStack_1e = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 2);
  uStack_1d = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 3);
  uStack_1c = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 4);
  uStack_1b = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 5);
  uStack_1a = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 6);
  uStack_19 = *(undefined *)
               ((longlong)
                &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 7);
  iStackX_18 = 0;
  iVar10 = 0x76c;
  iVar11 = 0x834;
  if ((pSVar1->fields).hasValue != false) {
    iStackX_18 = System_Nullable<long>__get_Value
                           ((System_Nullable_long__o *)auStack_28,
                            (MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar10 = System_DateTime__get_Year((System_DateTime_o)&iStackX_18,(MethodInfo *)0x0);
  }
  pSVar1 = &(__this->fields).super._MaxDate_k__BackingField;
  auStack_28[0] = (pSVar1->fields).hasValue;
  auStack_28._1_3_ = *(undefined3 *)&(pSVar1->fields).field_0x1;
  uVar6._0_1_ = (pSVar1->fields).hasValue;
  uVar6._1_3_ = *(undefined3 *)&(pSVar1->fields).field_0x1;
  puVar5 = &(__this->fields).super._MaxDate_k__BackingField.fields.field_0x4;
  auStack_28._4_4_ = *(undefined4 *)puVar5;
  uStack_20 = *(undefined *)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData;
  uStack_1f = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 1);
  uStack_1e = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 2);
  uStack_1d = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 3);
  uStack_1c = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 4);
  uStack_1b = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 5);
  uStack_1a = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 6);
  uStack_19 = *(undefined *)
               ((longlong)
                &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 7);
  uVar8 = *(undefined4 *)puVar5;
  if ((pSVar1->fields).hasValue != false) {
    iStackX_18 = System_Nullable<long>__get_Value
                           ((System_Nullable_long__o *)auStack_28,
                            (MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar11 = System_DateTime__get_Year((System_DateTime_o)&iStackX_18,(MethodInfo *)0x0);
    uVar6 = auStack_28._0_4_;
    uVar8 = auStack_28._4_4_;
  }
  auStack_28._4_4_ = uVar8;
  auStack_28._0_4_ = uVar6;
  pSVar13 = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                      (iVar10,iVar11 - iVar10,StringLiteral_12652,(MethodInfo *)0x0);
  pTVar2 = (__this->fields).m_yearDropdown;
  if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
    TMPro_TMP_Dropdown__ClearOptions(pTVar2,(MethodInfo *)0x0);
    pTVar2 = (__this->fields).m_yearDropdown;
    if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__AddOptions(pTVar2,pSVar13,(MethodInfo *)0x0);
      if (DAT_183441b8e == '\0') {
        FUN_1802b54c0(&StringLiteral_12645);
        DAT_183441b8e = '\x01';
      }
      pSVar13 = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                          (1,0xc,StringLiteral_12645,(MethodInfo *)0x0);
      pTVar2 = (__this->fields).m_monthDropdown;
      if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
        TMPro_TMP_Dropdown__ClearOptions(pTVar2,(MethodInfo *)0x0);
        pTVar2 = (__this->fields).m_monthDropdown;
        if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
          TMPro_TMP_Dropdown__AddOptions(pTVar2,pSVar13,(MethodInfo *)0x0);
          uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields._dateData;
          if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
            il2cpp_runtime_class_init();
          }
          iVar10 = System_DateTime__get_Month((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
          uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields._dateData;
          iVar11 = System_DateTime__get_Year((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
          VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureDayDropdown
                    (__this,iVar10,iVar11,(MethodInfo *)0x0);
          if (DAT_183441b90 == '\0') {
            FUN_1802b54c0();
            DAT_183441b90 = '\x01';
          }
          pSVar13 = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                              (0,0x18,StringLiteral_12645,(MethodInfo *)0x0);
          pTVar2 = (__this->fields).m_hourDropdown;
          if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
            TMPro_TMP_Dropdown__ClearOptions(pTVar2,(MethodInfo *)0x0);
            pTVar2 = (__this->fields).m_hourDropdown;
            if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
              TMPro_TMP_Dropdown__AddOptions(pTVar2,pSVar13,(MethodInfo *)0x0);
              if (DAT_183441b91 == '\0') {
                FUN_1802b54c0();
                DAT_183441b91 = '\x01';
              }
              pSVar13 = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                                  (0,0x3c,StringLiteral_12645,(MethodInfo *)0x0);
              pTVar2 = (__this->fields).m_minuteDropdown;
              if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
                TMPro_TMP_Dropdown__ClearOptions(pTVar2,(MethodInfo *)0x0);
                pTVar2 = (__this->fields).m_minuteDropdown;
                if (pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) {
                  TMPro_TMP_Dropdown__AddOptions(pTVar2,pSVar13,(MethodInfo *)0x0);
                  pUVar3 = (__this->fields).m_timeNode;
                  if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
                     (pUVar14 = UnityEngine_Component__get_gameObject
                                          ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
                     pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                    UnityEngine_GameObject__SetActive
                              (pUVar14,(__this->fields).super._Mode_k__BackingField != 0,
                               (MethodInfo *)0x0);
                    pUVar3 = (__this->fields).m_dateNode;
                    if ((pUVar3 != (UnityEngine_RectTransform_o *)0x0) &&
                       (pUVar14 = UnityEngine_Component__get_gameObject
                                            ((UnityEngine_Component_o *)pUVar3,(MethodInfo *)0x0),
                       pUVar14 != (UnityEngine_GameObject_o *)0x0)) {
                      UnityEngine_GameObject__SetActive
                                (pUVar14,(__this->fields).super._Mode_k__BackingField != 1,
                                 (MethodInfo *)0x0);
                      if ((__this->fields).super._Mode_k__BackingField != 1) {
                        uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields.
                                    _dateData;
                        pTVar2 = (__this->fields).m_yearDropdown;
                        if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
                          il2cpp_runtime_class_init();
                        }
                        iVar10 = System_DateTime__get_Year
                                           ((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
                        if (DAT_183441b8a == '\0') {
                          FUN_1802b54c0(&
                                        Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                       );
                          DAT_183441b8a = '\x01';
                        }
                        if (((pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) ||
                            (pSVar15 = TMPro_TMP_Dropdown__get_options(pTVar2,(MethodInfo *)0x0),
                            pSVar15 ==
                            (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) ||
                           (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                               ((System_Collections_Generic_List_long__o *)pSVar15,0
                                                ,(MethodInfo_1370710 *)
                                                 Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                               ), iVar16 == 0)) goto LAB_1803844a4;
                        iVar11 = System_Int32__Parse(*(System_String_o **)(iVar16 + 0x10),
                                                     (MethodInfo *)0x0);
                        TMPro_TMP_Dropdown__set_value(pTVar2,iVar10 - iVar11,(MethodInfo *)0x0);
                        uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields.
                                    _dateData;
                        pTVar2 = (__this->fields).m_monthDropdown;
                        iVar10 = System_DateTime__get_Month
                                           ((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
                        if (DAT_183441b8a == '\0') {
                          FUN_1802b54c0(&
                                        Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                       );
                          DAT_183441b8a = '\x01';
                        }
                        if (((pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) ||
                            (pSVar15 = TMPro_TMP_Dropdown__get_options(pTVar2,(MethodInfo *)0x0),
                            pSVar15 ==
                            (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) ||
                           (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                               ((System_Collections_Generic_List_long__o *)pSVar15,0
                                                ,(MethodInfo_1370710 *)
                                                 Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                               ), iVar16 == 0)) goto LAB_1803844a4;
                        iVar11 = System_Int32__Parse(*(System_String_o **)(iVar16 + 0x10),
                                                     (MethodInfo *)0x0);
                        TMPro_TMP_Dropdown__set_value(pTVar2,iVar10 - iVar11,(MethodInfo *)0x0);
                        uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields.
                                    _dateData;
                        pTVar2 = (__this->fields).m_dayDropdown;
                        iVar10 = System_DateTime__get_Day
                                           ((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
                        if (DAT_183441b8a == '\0') {
                          FUN_1802b54c0(&
                                        Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                       );
                          DAT_183441b8a = '\x01';
                        }
                        if (((pTVar2 == (TMPro_TMP_Dropdown_o *)0x0) ||
                            (pSVar15 = TMPro_TMP_Dropdown__get_options(pTVar2,(MethodInfo *)0x0),
                            pSVar15 ==
                            (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) ||
                           (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                               ((System_Collections_Generic_List_long__o *)pSVar15,0
                                                ,(MethodInfo_1370710 *)
                                                 Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                               ), iVar16 == 0)) goto LAB_1803844a4;
                        iVar11 = System_Int32__Parse(*(System_String_o **)(iVar16 + 0x10),
                                                     (MethodInfo *)0x0);
                        TMPro_TMP_Dropdown__set_value(pTVar2,iVar10 - iVar11,(MethodInfo *)0x0);
                      }
                      if ((__this->fields).super._Mode_k__BackingField == 0) {
                        return;
                      }
                      uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields.
                                  _dateData;
                      pTVar2 = (__this->fields).m_hourDropdown;
                      if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
                        il2cpp_runtime_class_init();
                      }
                      iVar10 = System_DateTime__get_Hour
                                         ((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
                      if (DAT_183441b8a == '\0') {
                        FUN_1802b54c0(&
                                      Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                     );
                        DAT_183441b8a = '\x01';
                      }
                      if (((pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) &&
                          (pSVar15 = TMPro_TMP_Dropdown__get_options(pTVar2,(MethodInfo *)0x0),
                          pSVar15 !=
                          (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) &&
                         (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                             ((System_Collections_Generic_List_long__o *)pSVar15,0,
                                              (MethodInfo_1370710 *)
                                              Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                             ), iVar16 != 0)) {
                        iVar11 = System_Int32__Parse(*(System_String_o **)(iVar16 + 0x10),
                                                     (MethodInfo *)0x0);
                        TMPro_TMP_Dropdown__set_value(pTVar2,iVar10 - iVar11,(MethodInfo *)0x0);
                        uStackX_8 = (__this->fields).super._SelectedDate_k__BackingField.fields.
                                    _dateData;
                        pTVar2 = (__this->fields).m_minuteDropdown;
                        iVar10 = System_DateTime__get_Minute
                                           ((System_DateTime_o)&uStackX_8,(MethodInfo *)0x0);
                        if (DAT_183441b8a == '\0') {
                          FUN_1802b54c0(&
                                        Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                       );
                          DAT_183441b8a = '\x01';
                        }
                        if (((pTVar2 != (TMPro_TMP_Dropdown_o *)0x0) &&
                            (pSVar15 = TMPro_TMP_Dropdown__get_options(pTVar2,(MethodInfo *)0x0),
                            pSVar15 !=
                            (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) &&
                           (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2
                                               ((System_Collections_Generic_List_long__o *)pSVar15,0
                                                ,(MethodInfo_1370710 *)
                                                 Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                               ), iVar16 != 0)) {
                          iVar11 = System_Int32__Parse(*(System_String_o **)(iVar16 + 0x10),
                                                       (MethodInfo *)0x0);
                          TMPro_TMP_Dropdown__set_value(pTVar2,iVar10 - iVar11,(MethodInfo *)0x0);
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
LAB_1803844a4:
      FUN_1802b5710();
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

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private void ConfigureYearDropdown() { } | RVA 0x3835E0 | VA 0x1803835E0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$ConfigureYearDropdown ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureYearDropdown
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  int32_t startIndex;
  int32_t iVar3;
  System_Collections_Generic_List_string__o *options;
  int64_t iStackX_8;
  undefined auStack_18 [2];
  undefined uStack_16;
  undefined uStack_15;
  undefined uStack_14;
  undefined uStack_13;
  undefined uStack_12;
  undefined uStack_11;
  undefined uStack_10;
  undefined uStack_f;
  undefined uStack_e;
  undefined uStack_d;
  undefined uStack_c;
  undefined uStack_b;
  undefined uStack_a;
  undefined uStack_9;
  
  if (DAT_183441b8d == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_HasValue__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_Value__);
    FUN_1802b54c0(&StringLiteral_12652);
    DAT_183441b8d = '\x01';
  }
  auStack_18[0] = (__this->fields).super._MinDate_k__BackingField.fields.hasValue;
  auStack_18[1] = (__this->fields).super._MinDate_k__BackingField.fields.field_0x1;
  uStack_16 = (__this->fields).super._MinDate_k__BackingField.fields.field_0x2;
  uStack_15 = (__this->fields).super._MinDate_k__BackingField.fields.field_0x3;
  uStack_14 = (__this->fields).super._MinDate_k__BackingField.fields.field_0x4;
  uStack_13 = (__this->fields).super._MinDate_k__BackingField.fields.field_0x5;
  uStack_12 = (__this->fields).super._MinDate_k__BackingField.fields.field_0x6;
  uStack_11 = (__this->fields).super._MinDate_k__BackingField.fields.field_0x7;
  uStack_10 = *(undefined *)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData;
  uStack_f = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 1);
  uStack_e = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 2);
  uStack_d = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 3);
  uStack_c = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 4);
  uStack_b = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 5);
  uStack_a = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 6);
  uStack_9 = *(undefined *)
              ((longlong)
               &(__this->fields).super._MinDate_k__BackingField.fields.value.fields._dateData + 7);
  iStackX_8 = 0;
  startIndex = 0x76c;
  iVar3 = 0x834;
  if (auStack_18[0] != false) {
    iStackX_8 = System_Nullable<long>__get_Value
                          ((System_Nullable_long__o *)auStack_18,
                           (MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    startIndex = System_DateTime__get_Year((System_DateTime_o)&iStackX_8,(MethodInfo *)0x0);
  }
  auStack_18[0] = (__this->fields).super._MaxDate_k__BackingField.fields.hasValue;
  auStack_18[1] = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x1;
  uStack_16 = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x2;
  uStack_15 = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x3;
  uStack_14 = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x4;
  uStack_13 = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x5;
  uStack_12 = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x6;
  uStack_11 = (__this->fields).super._MaxDate_k__BackingField.fields.field_0x7;
  uStack_10 = *(undefined *)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData;
  uStack_f = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 1);
  uStack_e = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 2);
  uStack_d = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 3);
  uStack_c = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 4);
  uStack_b = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 5);
  uStack_a = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 6);
  uStack_9 = *(undefined *)
              ((longlong)
               &(__this->fields).super._MaxDate_k__BackingField.fields.value.fields._dateData + 7);
  if (auStack_18[0] != false) {
    iStackX_8 = System_Nullable<long>__get_Value
                          ((System_Nullable_long__o *)auStack_18,
                           (MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar3 = System_DateTime__get_Year((System_DateTime_o)&iStackX_8,(MethodInfo *)0x0);
  }
  options = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                      (startIndex,iVar3 - startIndex,StringLiteral_12652,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).m_yearDropdown;
  if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
    TMPro_TMP_Dropdown__ClearOptions(pTVar1,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_yearDropdown;
    if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__AddOptions(pTVar1,options,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private void ConfigureMonthDropdown() { } | RVA 0x383560 | VA 0x180383560 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$ConfigureMonthDropdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureMonthDropdown
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  System_Collections_Generic_List_string__o *options;
  
  if (DAT_183441b8e == '\0') {
    FUN_1802b54c0(&StringLiteral_12645);
    DAT_183441b8e = '\x01';
  }
  options = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                      (1,0xc,StringLiteral_12645,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).m_monthDropdown;
  if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
    TMPro_TMP_Dropdown__ClearOptions(pTVar1,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_monthDropdown;
    if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__AddOptions(pTVar1,options,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private void ConfigureDayDropdown(int month, int year) { } | RVA 0x383250 | VA 0x180383250 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$ConfigureDayDropdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureDayDropdown
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,int32_t month,
               int32_t year,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  System_String_array *pSVar3;
  TMPro_TMP_Dropdown_o *pTVar4;
  code *pcVar5;
  MethodInfo *pMVar6;
  int32_t iVar7;
  System_Collections_Generic_List_string__o *options;
  System_String_o *item;
  int32_t aiStackX_10 [2];
  System_DateTime_Fields SStack_28;
  
  if (DAT_183441b8f == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_Add__);
    FUN_1802b54c0(&Method_System_Collections_Generic_List<string>__ctor__);
    FUN_1802b54c0(&System_Collections_Generic_List<string>_TypeInfo);
    FUN_1802b54c0(&StringLiteral_12645);
    DAT_183441b8f = '\x01';
  }
  SStack_28._dateData = 0;
  aiStackX_10[0] = 0;
  options = (System_Collections_Generic_List_string__o *)
            thunk_FUN_1802f0450(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<int>___ctor__ICF2
            ((System_Collections_Generic_List_int__o *)options,
             (MethodInfo_1351510 *)Method_System_Collections_Generic_List<string>__ctor__);
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  System_DateTime___ctor((System_DateTime_o)&SStack_28,year,month,1,(MethodInfo *)0x0);
  while( true ) {
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    iVar7 = System_DateTime__get_Month((System_DateTime_o)&SStack_28,(MethodInfo *)0x0);
    if (iVar7 != month) break;
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    aiStackX_10[0] = System_DateTime__get_Day((System_DateTime_o)&SStack_28,(MethodInfo *)0x0);
    item = System_Int32__ToString((int32_t)aiStackX_10,StringLiteral_12645,(MethodInfo *)0x0);
    pMVar6 = Method_System_Collections_Generic_List<string>_Add__;
    if (options == (System_Collections_Generic_List_string__o *)0x0) goto LAB_180383452;
    piVar1 = &(options->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar3 = (options->fields)._items;
    if (pSVar3 == (System_String_array *)0x0) goto LAB_180383452;
    uVar2 = (options->fields)._size;
    if (uVar2 < *(uint *)&pSVar3->max_length) {
      (options->fields)._size = uVar2 + 1;
      if (*(uint *)&pSVar3->max_length <= uVar2) {
        FUN_1802b5700();
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
      pSVar3->m_Items[(int)uVar2] = item;
      thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2);
    }
    else {
      System_Collections_Generic_List<object>__AddWithResize
                ((System_Collections_Generic_List_object__o *)options,(Il2CppObject *)item,
                 (MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
    }
    SStack_28._dateData =
         (uint64_t)System_DateTime__AddDays((System_DateTime_o)&SStack_28,1.0,(MethodInfo *)0x0);
  }
  pTVar4 = (__this->fields).m_dayDropdown;
  if (pTVar4 != (TMPro_TMP_Dropdown_o *)0x0) {
    TMPro_TMP_Dropdown__ClearOptions(pTVar4,(MethodInfo *)0x0);
    pTVar4 = (__this->fields).m_dayDropdown;
    if (pTVar4 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__AddOptions(pTVar4,options,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180383452:
  FUN_1802b5710();
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private void ConfigureHourDropdown() { } | RVA 0x383460 | VA 0x180383460 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$ConfigureHourDropdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureHourDropdown
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  System_Collections_Generic_List_string__o *options;
  
  if (DAT_183441b90 == '\0') {
    FUN_1802b54c0();
    DAT_183441b90 = '\x01';
  }
  options = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                      (0,0x18,StringLiteral_12645,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).m_hourDropdown;
  if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
    TMPro_TMP_Dropdown__ClearOptions(pTVar1,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_hourDropdown;
    if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__AddOptions(pTVar1,options,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: private void ConfigureMinuteDropdown() { } | RVA 0x3834E0 | VA 0x1803834E0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$ConfigureMinuteDropdown ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureMinuteDropdown
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  System_Collections_Generic_List_string__o *options;
  
  if (DAT_183441b91 == '\0') {
    FUN_1802b54c0();
    DAT_183441b91 = '\x01';
  }
  options = VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConvertIntegerToStringNames
                      (0,0x3c,StringLiteral_12645,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).m_minuteDropdown;
  if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
    TMPro_TMP_Dropdown__ClearOptions(pTVar1,(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_minuteDropdown;
    if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
      TMPro_TMP_Dropdown__AddOptions(pTVar1,options,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: public void OnSubmit() { } | RVA 0x383A70 | VA 0x180383A70 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$OnSubmit ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__OnSubmit
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
  int32_t kind;
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  System_Nullable_long__Fields SVar3;
  int32_t year;
  int32_t month;
  int32_t day;
  int32_t hour;
  int32_t minute;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar4;
  int64_t iVar5;
  int64_t iStackX_8;
  undefined auStack_48 [4];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_183441b92 == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>__ctor__);
    DAT_183441b92 = '\x01';
  }
  month = 1;
  year = 0;
  iStackX_8 = 0;
  hour = 0;
  minute = 0;
  day = 1;
  if ((__this->fields).super._Mode_k__BackingField != 1) {
    pTVar1 = (__this->fields).m_yearDropdown;
    if (DAT_183441b89 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
      DAT_183441b89 = '\x01';
    }
    if (pTVar1 == (TMPro_TMP_Dropdown_o *)0x0) goto LAB_180383da8;
    pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0);
    if (pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)
    goto LAB_180383da8;
    iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,(pTVar1->fields).m_Value,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
    if (iVar5 == 0) goto LAB_180383da8;
    year = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_monthDropdown;
    if (DAT_183441b89 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
      DAT_183441b89 = '\x01';
    }
    if (pTVar1 == (TMPro_TMP_Dropdown_o *)0x0) goto LAB_180383da8;
    pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0);
    if (pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)
    goto LAB_180383da8;
    iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,(pTVar1->fields).m_Value,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
    if (iVar5 == 0) goto LAB_180383da8;
    month = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_dayDropdown;
    if (DAT_183441b89 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
      DAT_183441b89 = '\x01';
    }
    if (pTVar1 == (TMPro_TMP_Dropdown_o *)0x0) goto LAB_180383da8;
    pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0);
    if (pSVar4 == (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)
    goto LAB_180383da8;
    iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                      ((System_Collections_Generic_List_long__o *)pSVar4,(pTVar1->fields).m_Value,
                       (MethodInfo_1370710 *)
                       Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
    if (iVar5 == 0) goto LAB_180383da8;
    day = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
  }
  if ((__this->fields).super._Mode_k__BackingField != 0) {
    pTVar1 = (__this->fields).m_hourDropdown;
    if (DAT_183441b89 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
      DAT_183441b89 = '\x01';
    }
    if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
      pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0);
      if (pSVar4 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0) {
        iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,
                           (pTVar1->fields).m_Value,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                          );
        if (iVar5 != 0) {
          hour = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
          pTVar1 = (__this->fields).m_minuteDropdown;
          if (DAT_183441b89 == '\0') {
            FUN_1802b54c0(&
                          Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                         );
            DAT_183441b89 = '\x01';
          }
          if (pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) {
            pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0);
            if (pSVar4 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0) {
              iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                                ((System_Collections_Generic_List_long__o *)pSVar4,
                                 (pTVar1->fields).m_Value,
                                 (MethodInfo_1370710 *)
                                 Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                                );
              if (iVar5 != 0) {
                minute = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
                goto LAB_180383cf5;
              }
            }
          }
        }
      }
    }
LAB_180383da8:
    FUN_1802b5710();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
LAB_180383cf5:
  kind = (__this->fields).super._Kind_k__BackingField;
  if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  System_DateTime___ctor
            ((System_DateTime_o)&iStackX_8,year,month,day,hour,minute,0,kind,(MethodInfo *)0x0);
  _auStack_48 = (System_Nullable_long__Fields)ZEXT816(0);
  System_Nullable<long>___ctor__ICF3
            ((System_Nullable_long__o *)auStack_48,iStackX_8,
             (MethodInfo_14E8CD0 *)Method_System_Nullable<DateTime>__ctor__);
  SVar3 = _auStack_48;
  auStack_38[0] = auStack_48[0];
  auStack_38._1_3_ = auStack_48._1_3_;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  _auStack_48 = SVar3;
  VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker__SendCompletionResult
            ((VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker_o *)__this,
             (System_Nullable_DateTime__o *)auStack_38,(VoxelBusters_CoreLibrary_Error_o *)0x0,
             (MethodInfo *)0x0);
  VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker__DismissInternal
            ((VoxelBusters_EssentialKit_NativeUICore_UnityUIDatePicker_o *)__this,(MethodInfo *)0x0)
  ;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: public void OnDismiss() { } | RVA 0x3838D0 | VA 0x1803838D0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$OnDismiss__ICF4 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__OnDismiss__ICF4
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,MethodInfo *method)

{
                    /* WARNING: Could not recover jumptable at 0x0001803838e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._22_Dismiss.methodPtr)
            (__this,(__this->klass->vtable)._22_Dismiss.method);
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: public void OnDropdownValueChange(Dropdown dropdown) { } | RVA 0x3838F0 | VA 0x1803838F0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePicker$$OnDropdownValueChange ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__OnDropdownValueChange
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePicker_o *__this,
               UnityEngine_UI_Dropdown_o *dropdown,MethodInfo *method)

{
  TMPro_TMP_Dropdown_o *pTVar1;
  code *pcVar2;
  bool bVar3;
  int32_t month;
  int32_t year;
  System_Collections_Generic_List_TMP_Dropdown_OptionData__o *pSVar4;
  int64_t iVar5;
  
  if (DAT_183441b93 == '\0') {
    FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
    DAT_183441b93 = '\x01';
  }
  pTVar1 = (__this->fields).m_yearDropdown;
  if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  bVar3 = UnityEngine_Object__op_Equality
                    ((UnityEngine_Object_o *)dropdown,(UnityEngine_Object_o *)pTVar1,
                     (MethodInfo *)0x0);
  if (!bVar3) {
    pTVar1 = (__this->fields).m_monthDropdown;
    if (*(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    bVar3 = UnityEngine_Object__op_Equality
                      ((UnityEngine_Object_o *)dropdown,(UnityEngine_Object_o *)pTVar1,
                       (MethodInfo *)0x0);
    if (!bVar3) {
      return;
    }
  }
  pTVar1 = (__this->fields).m_monthDropdown;
  if (DAT_183441b89 == '\0') {
    FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
    DAT_183441b89 = '\x01';
  }
  if (((pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) &&
      (pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0),
      pSVar4 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) &&
     (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                        ((System_Collections_Generic_List_long__o *)pSVar4,(pTVar1->fields).m_Value,
                         (MethodInfo_1370710 *)
                         Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__)
     , iVar5 != 0)) {
    month = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
    pTVar1 = (__this->fields).m_yearDropdown;
    if (DAT_183441b89 == '\0') {
      FUN_1802b54c0(&Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__);
      DAT_183441b89 = '\x01';
    }
    if (((pTVar1 != (TMPro_TMP_Dropdown_o *)0x0) &&
        (pSVar4 = TMPro_TMP_Dropdown__get_options(pTVar1,(MethodInfo *)0x0),
        pSVar4 != (System_Collections_Generic_List_TMP_Dropdown_OptionData__o *)0x0)) &&
       (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2
                          ((System_Collections_Generic_List_long__o *)pSVar4,
                           (pTVar1->fields).m_Value,
                           (MethodInfo_1370710 *)
                           Method_System_Collections_Generic_List<TMP_Dropdown_OptionData>_get_Item__
                          ), iVar5 != 0)) {
      year = System_Int32__Parse(*(System_String_o **)(iVar5 + 0x10),(MethodInfo *)0x0);
      VoxelBusters_EssentialKit_Extensions_TMP_DatePicker__ConfigureDayDropdown
                (__this,month,year,(MethodInfo *)0x0);
      return;
    }
  }
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePicker :: public void .ctor() { } | RVA 0x3844C0 | VA 0x1803844C0 | Ghidra 函数: MatMgr$$.ctor__ICF29 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void MatMgr___ctor__ICF29(MatMgr_o *__this,MethodInfo *method)

{
  FXMgr___ctor__ICF313((FXMgr_o *)__this,(MethodInfo *)0x0);
  return;
}
