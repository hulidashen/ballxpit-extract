/* Ghidra 11.0.3 对 BALL x PIT GameAssembly.dll 的原始反编译输出。整理版见 Source/ 目录。 */

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public DateTimeKind get_Kind() { } | RVA 0x382FD0 | VA 0x180382FD0 | Ghidra 函数: UnityEngine.UI.Slider$$get_direction__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UnityEngine_UI_Slider__get_direction__ICF3
                  (UnityEngine_UI_Slider_o *__this,MethodInfo *method)

{
  return (__this->fields).m_Direction;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_Kind(DateTimeKind value) { } | RVA 0x383210 | VA 0x180383210 | Ghidra 函数: TMPro.TMP_FontAsset$$set_atlasPopulationMode__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_FontAsset__set_atlasPopulationMode__ICF3
               (TMPro_TMP_FontAsset_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_AtlasPopulationMode = value;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public DatePickerMode get_Mode() { } | RVA 0x383000 | VA 0x180383000 | Ghidra 函数: UnityEngine.UI.Scrollbar$$get_numberOfSteps__ICF3 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UnityEngine_UI_Scrollbar__get_numberOfSteps__ICF3
                  (UnityEngine_UI_Scrollbar_o *__this,MethodInfo *method)

{
  return (__this->fields).m_NumberOfSteps;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_Mode(DatePickerMode value) { } | RVA 0x383240 | VA 0x180383240 | Ghidra 函数: UnityEngine.TextCore.Text.FontAsset$$set_styleNameHashCode__ICF2 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UnityEngine_TextCore_Text_FontAsset__set_styleNameHashCode__ICF2
               (UnityEngine_TextCore_Text_FontAsset_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields).m_StyleNameHashCode = value;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public string get_DisplayFormat() { } | RVA 0x382FB0 | VA 0x180382FB0 | Ghidra 函数: System.Xml.XmlDocument$$get_BaseURI__ICF18 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
System_Xml_XmlDocument__get_BaseURI__ICF18(System_Xml_XmlDocument_o *__this,MethodInfo *method)

{
  return (__this->fields).baseURI;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_DisplayFormat(string value) { } | RVA 0x3831E0 | VA 0x1803831E0 | Ghidra 函数: TMPro.TMP_SubMeshUI$$set_mesh__ICF10 ==================== */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TMPro_TMP_SubMeshUI__set_mesh__ICF10
               (TMPro_TMP_SubMeshUI_o *__this,UnityEngine_Mesh_o *value,MethodInfo *method)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  
  (__this->fields).m_mesh = value;
  if (_DAT_183459b48 != 0) {
    uVar4 = (uint)((ulonglong)&(__this->fields).m_mesh >> 0xc);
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

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public Nullable<DateTime> get_MinimumDate() { } | RVA 0x382FF0 | VA 0x180382FF0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$get_MinimumDate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Nullable_DateTime__o *
VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_MinimumDate
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,MethodInfo *method
          )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(__this->fields).m_minimumDate.fields.field_0x1;
  uVar1 = *(undefined4 *)&(__this->fields).m_minimumDate.fields.field_0x4;
  uVar2 = *(undefined4 *)&(__this->fields).m_minimumDate.fields.value.fields._dateData;
  uVar3 = *(undefined4 *)
           ((longlong)&(__this->fields).m_minimumDate.fields.value.fields._dateData + 4);
  (__return_storage_ptr__->fields).hasValue = (__this->fields).m_minimumDate.fields.hasValue;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar4;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = uVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).value.fields._dateData + 4) = uVar3;
  return __return_storage_ptr__;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_MinimumDate(Nullable<DateTime> value) { } | RVA 0x383230 | VA 0x180383230 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$set_MinimumDate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_MinimumDate
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               System_Nullable_DateTime__o *value,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(value->fields).field_0x1;
  uVar1 = *(undefined4 *)&(value->fields).field_0x4;
  uVar2 = *(undefined4 *)&(value->fields).value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(value->fields).value.fields._dateData + 4);
  (__this->fields).m_minimumDate.fields.hasValue = (value->fields).hasValue;
  *(undefined3 *)&(__this->fields).m_minimumDate.fields.field_0x1 = uVar4;
  *(undefined4 *)&(__this->fields).m_minimumDate.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields).m_minimumDate.fields.value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__this->fields).m_minimumDate.fields.value.fields._dateData + 4) =
       uVar3;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public Nullable<DateTime> get_MaximumDate() { } | RVA 0x382FE0 | VA 0x180382FE0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$get_MaximumDate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Nullable_DateTime__o *
VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_MaximumDate
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,MethodInfo *method
          )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(__this->fields).m_maximumDate.fields.field_0x1;
  uVar1 = *(undefined4 *)&(__this->fields).m_maximumDate.fields.field_0x4;
  uVar2 = *(undefined4 *)&(__this->fields).m_maximumDate.fields.value.fields._dateData;
  uVar3 = *(undefined4 *)
           ((longlong)&(__this->fields).m_maximumDate.fields.value.fields._dateData + 4);
  (__return_storage_ptr__->fields).hasValue = (__this->fields).m_maximumDate.fields.hasValue;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar4;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = uVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).value.fields._dateData + 4) = uVar3;
  return __return_storage_ptr__;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_MaximumDate(Nullable<DateTime> value) { } | RVA 0x383220 | VA 0x180383220 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$set_MaximumDate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_MaximumDate
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               System_Nullable_DateTime__o *value,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(value->fields).field_0x1;
  uVar1 = *(undefined4 *)&(value->fields).field_0x4;
  uVar2 = *(undefined4 *)&(value->fields).value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(value->fields).value.fields._dateData + 4);
  (__this->fields).m_maximumDate.fields.hasValue = (value->fields).hasValue;
  *(undefined3 *)&(__this->fields).m_maximumDate.fields.field_0x1 = uVar4;
  *(undefined4 *)&(__this->fields).m_maximumDate.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields).m_maximumDate.fields.value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__this->fields).m_maximumDate.fields.value.fields._dateData + 4) =
       uVar3;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public Nullable<DateTime> get_InitialDate() { } | RVA 0x382FC0 | VA 0x180382FC0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$get_InitialDate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Nullable_DateTime__o *
VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_InitialDate
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,MethodInfo *method
          )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(__this->fields).m_initialDate.fields.field_0x1;
  uVar1 = *(undefined4 *)&(__this->fields).m_initialDate.fields.field_0x4;
  uVar2 = *(undefined4 *)&(__this->fields).m_initialDate.fields.value.fields._dateData;
  uVar3 = *(undefined4 *)
           ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 4);
  (__return_storage_ptr__->fields).hasValue = (__this->fields).m_initialDate.fields.hasValue;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar4;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = uVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).value.fields._dateData + 4) = uVar3;
  return __return_storage_ptr__;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_InitialDate(Nullable<DateTime> value) { } | RVA 0x383200 | VA 0x180383200 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$set_InitialDate ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_InitialDate
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               System_Nullable_DateTime__o *value,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(value->fields).field_0x1;
  uVar1 = *(undefined4 *)&(value->fields).field_0x4;
  uVar2 = *(undefined4 *)&(value->fields).value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(value->fields).value.fields._dateData + 4);
  (__this->fields).m_initialDate.fields.hasValue = (value->fields).hasValue;
  *(undefined3 *)&(__this->fields).m_initialDate.fields.field_0x1 = uVar4;
  *(undefined4 *)&(__this->fields).m_initialDate.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields).m_initialDate.fields.value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 4) =
       uVar3;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public Nullable<DateTime> get_Date() { } | RVA 0x382FA0 | VA 0x180382FA0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$get_Date ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Nullable_DateTime__o *
VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_Date
          (System_Nullable_DateTime__o *__return_storage_ptr__,
          VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,MethodInfo *method
          )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  uVar4 = *(undefined3 *)&(__this->fields).m_date.fields.field_0x1;
  uVar1 = *(undefined4 *)&(__this->fields).m_date.fields.field_0x4;
  uVar2 = *(undefined4 *)&(__this->fields).m_date.fields.value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 4);
  (__return_storage_ptr__->fields).hasValue = (__this->fields).m_date.fields.hasValue;
  *(undefined3 *)&(__return_storage_ptr__->fields).field_0x1 = uVar4;
  *(undefined4 *)&(__return_storage_ptr__->fields).field_0x4 = uVar1;
  *(undefined4 *)&(__return_storage_ptr__->fields).value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__return_storage_ptr__->fields).value.fields._dateData + 4) = uVar3;
  return __return_storage_ptr__;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void set_Date(Nullable<DateTime> value) { } | RVA 0x383020 | VA 0x180383020 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$set_Date ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_Date
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               System_Nullable_DateTime__o *value,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  System_DateTime_o SVar4;
  System_DateTime_o SVar5;
  undefined3 uVar6;
  byte bVar7;
  bool bVar8;
  System_String_o *pSVar9;
  int64_t iStackX_10;
  
  if (DAT_183441b94 == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_GetValueOrDefault__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_HasValue__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_Value__);
    DAT_183441b94 = '\x01';
  }
  iStackX_10 = 0;
  if ((value->fields).hasValue != false) {
    SVar5.fields._dateData =
         (System_DateTime_Fields)(__this->fields).m_minimumDate.fields.value.fields._dateData;
    bVar7 = (byte)*(undefined4 *)&(__this->fields).m_minimumDate.fields;
    if (bVar7 != 0) {
      SVar4.fields._dateData = (System_DateTime_Fields)(value->fields).value.fields._dateData;
      if (((byte)*(undefined4 *)&value->fields & bVar7) == 0) {
        return;
      }
      if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = System_DateTime__op_GreaterThanOrEqual(SVar4,SVar5,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
    }
    if ((__this->fields).m_maximumDate.fields.hasValue != false) {
      SVar5.fields._dateData = (System_DateTime_Fields)(value->fields).value.fields._dateData;
      SVar4.fields._dateData =
           (System_DateTime_Fields)(__this->fields).m_maximumDate.fields.value.fields._dateData;
      if ((byte)((byte)*(undefined4 *)&(__this->fields).m_maximumDate.fields &
                (byte)*(undefined4 *)&value->fields) == 0) {
        return;
      }
      if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = System_DateTime__op_LessThanOrEqual(SVar5,SVar4,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
    }
  }
  uVar6 = *(undefined3 *)&(value->fields).field_0x1;
  uVar1 = *(undefined4 *)&(value->fields).field_0x4;
  uVar2 = *(undefined4 *)&(value->fields).value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(value->fields).value.fields._dateData + 4);
  (__this->fields).m_date.fields.hasValue = (value->fields).hasValue;
  *(undefined3 *)&(__this->fields).m_date.fields.field_0x1 = uVar6;
  *(undefined4 *)&(__this->fields).m_date.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields).m_date.fields.value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 4) = uVar3;
  if ((__this->fields).m_date.fields.hasValue == false) {
    pSVar9 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  else {
    iStackX_10 = System_Nullable<long>__get_Value
                           ((System_Nullable_long__o *)&(__this->fields).m_date,
                            (MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
    pSVar9 = (__this->fields).m_displayFormat;
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar9 = System_DateTime__ToString((System_DateTime_o)&iStackX_10,pSVar9,(MethodInfo *)0x0);
  }
  VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText
            (__this,pSVar9,(MethodInfo *)0x0);
  if ((__this->fields).m_onValueChange != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke((__this->fields).m_onValueChange,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public UnityEvent get_OnValueChange() { } | RVA 0x383010 | VA 0x180383010 | Ghidra 函数: TMPro.TMP_Dropdown$$get_itemText__ICF21 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TMPro_TMP_Text_o *
TMPro_TMP_Dropdown__get_itemText__ICF21(TMPro_TMP_Dropdown_o *__this,MethodInfo *method)

{
  return (__this->fields).m_ItemText;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: protected override void Awake() { } | RVA 0x382A20 | VA 0x180382A20 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$Awake ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__Awake
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               MethodInfo *method)

{
  UnityEngine_UI_Selectable__Awake((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
  (__this->fields).m_isSelected = false;
  VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText
            (__this,(System_String_o *)0x0,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void Show() { } | RVA 0x382CF0 | VA 0x180382CF0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$Show ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__Show
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               MethodInfo *method)

{
  code *pcVar1;
  char cVar2;
  VoxelBusters_EssentialKit_DatePicker_o *pVVar3;
  VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_o *callback;
  System_AsyncCallback_o *__this_00;
  bool bVar4;
  undefined uVar5;
  undefined uVar6;
  undefined uVar7;
  undefined uVar8;
  undefined uVar9;
  undefined uVar10;
  undefined uVar11;
  undefined uVar12;
  undefined uVar13;
  undefined uVar14;
  undefined uVar15;
  undefined uVar16;
  undefined uVar17;
  undefined uVar18;
  undefined uVar19;
  undefined auStack_18 [2];
  undefined uStack_16;
  undefined uStack_15;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_183441b95 == '\0') {
    FUN_1802b54c0(&VoxelBusters_CoreLibrary_Callback<DatePickerResult>_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_HasValue__);
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_OnDatePickerClose__
                 );
    FUN_1802b54c0(&
                  Method_VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_OnDatePickerValueChange__
                 );
    FUN_1802b54c0(&VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_TypeInfo);
    DAT_183441b95 = '\x01';
  }
  cVar2 = (*(__this->klass->vtable)._9_IsActive.methodPtr)
                    (__this,(__this->klass->vtable)._9_IsActive.method);
  if (((cVar2 != '\0') &&
      (cVar2 = (*(__this->klass->vtable)._24_IsInteractable.methodPtr)(__this), cVar2 != '\0')) &&
     ((__this->fields).m_isSelected == false)) {
    (__this->fields).m_isSelected = true;
    pVVar3 = VoxelBusters_EssentialKit_DatePicker__CreateInstance
                       ((__this->fields).m_mode,(MethodInfo *)0x0);
    if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
      auStack_18[0] = (__this->fields).m_minimumDate.fields.hasValue;
      unique0x100003e3 = *(undefined3 *)&(__this->fields).m_minimumDate.fields.field_0x1;
      uStack_14 = *(undefined4 *)&(__this->fields).m_minimumDate.fields.field_0x4;
      uStack_10 = *(undefined4 *)&(__this->fields).m_minimumDate.fields.value.fields._dateData;
      uStack_c = *(undefined4 *)
                  ((longlong)&(__this->fields).m_minimumDate.fields.value.fields._dateData + 4);
      pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetMinimumDate
                         (pVVar3,(System_Nullable_DateTime__o *)auStack_18,(MethodInfo *)0x0);
      if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
        auStack_18[0] = (__this->fields).m_maximumDate.fields.hasValue;
        unique0x10000423 = *(undefined3 *)&(__this->fields).m_maximumDate.fields.field_0x1;
        uStack_14 = *(undefined4 *)&(__this->fields).m_maximumDate.fields.field_0x4;
        uStack_10 = *(undefined4 *)&(__this->fields).m_maximumDate.fields.value.fields._dateData;
        uStack_c = *(undefined4 *)
                    ((longlong)&(__this->fields).m_maximumDate.fields.value.fields._dateData + 4);
        pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetMaximumDate
                           (pVVar3,(System_Nullable_DateTime__o *)auStack_18,(MethodInfo *)0x0);
        bVar4 = (__this->fields).m_date.fields.hasValue;
        uVar5 = (__this->fields).m_date.fields.field_0x1;
        uVar6 = (__this->fields).m_date.fields.field_0x2;
        uVar7 = (__this->fields).m_date.fields.field_0x3;
        uVar8 = (__this->fields).m_date.fields.field_0x4;
        uVar9 = (__this->fields).m_date.fields.field_0x5;
        uVar10 = (__this->fields).m_date.fields.field_0x6;
        uVar11 = (__this->fields).m_date.fields.field_0x7;
        uVar12 = *(undefined *)&(__this->fields).m_date.fields.value.fields._dateData;
        uVar13 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 1);
        uVar14 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 2);
        uVar15 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 3);
        uVar16 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 4);
        uVar17 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 5);
        uVar18 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 6);
        uVar19 = *(undefined *)
                  ((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 7);
        if (bVar4 == false) {
          bVar4 = (__this->fields).m_initialDate.fields.hasValue;
          uVar5 = (__this->fields).m_initialDate.fields.field_0x1;
          uVar6 = (__this->fields).m_initialDate.fields.field_0x2;
          uVar7 = (__this->fields).m_initialDate.fields.field_0x3;
          uVar8 = (__this->fields).m_initialDate.fields.field_0x4;
          uVar9 = (__this->fields).m_initialDate.fields.field_0x5;
          uVar10 = (__this->fields).m_initialDate.fields.field_0x6;
          uVar11 = (__this->fields).m_initialDate.fields.field_0x7;
          uVar12 = *(undefined *)&(__this->fields).m_initialDate.fields.value.fields._dateData;
          uVar13 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 1);
          uVar14 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 2);
          uVar15 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 3);
          uVar16 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 4);
          uVar17 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 5);
          uVar18 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 6);
          uVar19 = *(undefined *)
                    ((longlong)&(__this->fields).m_initialDate.fields.value.fields._dateData + 7);
        }
        if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
          auStack_18[1] = uVar5;
          auStack_18[0] = bVar4;
          uStack_16 = uVar6;
          uStack_15 = uVar7;
          uStack_14._1_1_ = uVar9;
          uStack_14._0_1_ = uVar8;
          uStack_14._2_1_ = uVar10;
          uStack_14._3_1_ = uVar11;
          uStack_10 = CONCAT13(uVar15,CONCAT12(uVar14,CONCAT11(uVar13,uVar12)));
          uStack_c = CONCAT13(uVar19,CONCAT12(uVar18,CONCAT11(uVar17,uVar16)));
          pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetInitialDate
                             (pVVar3,(System_Nullable_DateTime__o *)auStack_18,(MethodInfo *)0x0);
          callback = (VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_o *)
                     thunk_FUN_1802f0450(
                                        VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_TypeInfo
                                        );
          System_Action<Guid>___ctor__ICF12();
          if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
            pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetOnValueChange
                               (pVVar3,callback,(MethodInfo *)0x0);
            __this_00 = (System_AsyncCallback_o *)
                        thunk_FUN_1802f0450(
                                           VoxelBusters_CoreLibrary_Callback<DatePickerResult>_TypeInfo
                                           );
            System_AsyncCallback___ctor__ICF10
                      (__this_00,(Il2CppObject *)__this,
                       (intptr_t)
                       Method_VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_OnDatePickerClose__
                       ,(MethodInfo *)0x0);
            if ((pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) &&
               (pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetOnCloseCallback
                                   (pVVar3,(VoxelBusters_CoreLibrary_Callback_DatePickerResult__o *)
                                           __this_00,(MethodInfo *)0x0),
               pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0)) {
              VoxelBusters_EssentialKit_DatePicker__Show(pVVar3,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    FUN_1802b5710();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: private void SetText(string value) { } | RVA 0x382C40 | VA 0x180382C40 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$SetText ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               System_String_o *value,MethodInfo *method)

{
  TMPro_TextMeshProUGUI_o *pTVar1;
  code *pcVar2;
  bool value_00;
  UnityEngine_GameObject_o *pUVar3;
  
  value_00 = System_String__IsNullOrEmpty(value,(MethodInfo *)0x0);
  pTVar1 = (__this->fields).m_placeholder;
  if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
    pUVar3 = UnityEngine_Component__get_gameObject
                       ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      UnityEngine_GameObject__SetActive(pUVar3,value_00,(MethodInfo *)0x0);
      pTVar1 = (__this->fields).m_text;
      if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
        pUVar3 = UnityEngine_Component__get_gameObject
                           ((UnityEngine_Component_o *)pTVar1,(MethodInfo *)0x0);
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar3,!value_00,(MethodInfo *)0x0);
          if (!value_00) {
            pTVar1 = (__this->fields).m_text;
            if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180382cea;
            (*(pTVar1->klass->vtable)._66_set_text.methodPtr)
                      (pTVar1,value,(pTVar1->klass->vtable)._66_set_text.method);
          }
          return;
        }
      }
    }
  }
LAB_180382cea:
  FUN_1802b5710();
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public virtual void OnPointerClick(PointerEventData eventData) { } | RVA 0x382C30 | VA 0x180382C30 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$OnPointerClick ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__OnPointerClick
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__Show(__this,(MethodInfo *)0x0);
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public virtual void OnSubmit(BaseEventData eventData) { } | RVA 0x37CA50 | VA 0x18037CA50 | Ghidra 函数: Mathk$$Log__ICF1633 ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Mathk__Log__ICF1633(Il2CppObject *msg,MethodInfo *method)

{
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: private void OnDatePickerClose(DatePickerResult data) { } | RVA 0x382A50 | VA 0x180382A50 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$OnDatePickerClose ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__OnDatePickerClose
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               VoxelBusters_EssentialKit_DatePickerResult_o *data,MethodInfo *method)

{
  (__this->fields).m_isSelected = false;
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: private void OnDatePickerValueChange(Nullable<DateTime> dateTime) { } | RVA 0x382A60 | VA 0x180382A60 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$OnDatePickerValueChange ==================== */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__OnDatePickerValueChange
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               System_Nullable_DateTime__o *dateTime,MethodInfo *method)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  System_DateTime_o SVar4;
  System_DateTime_o SVar5;
  undefined3 uVar6;
  byte bVar7;
  bool bVar8;
  System_String_o *pSVar9;
  int64_t iStackX_10;
  
  uVar1 = *(undefined4 *)&dateTime->fields;
  if (DAT_183441b94 == '\0') {
    FUN_1802b54c0(&System_DateTime_TypeInfo);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_GetValueOrDefault__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_HasValue__);
    FUN_1802b54c0(&Method_System_Nullable<DateTime>_get_Value__);
    DAT_183441b94 = '\x01';
  }
  iStackX_10 = 0;
  if ((char)uVar1 != '\0') {
    SVar5.fields._dateData =
         (System_DateTime_Fields)(__this->fields).m_minimumDate.fields.value.fields._dateData;
    bVar7 = (byte)*(undefined4 *)&(__this->fields).m_minimumDate.fields;
    if (bVar7 != 0) {
      SVar4.fields._dateData = (System_DateTime_Fields)(dateTime->fields).value.fields._dateData;
      if (((byte)*(undefined4 *)&dateTime->fields & bVar7) == 0) {
        return;
      }
      if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = System_DateTime__op_GreaterThanOrEqual(SVar4,SVar5,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
    }
    if ((__this->fields).m_maximumDate.fields.hasValue != false) {
      SVar5.fields._dateData = (System_DateTime_Fields)(dateTime->fields).value.fields._dateData;
      SVar4.fields._dateData =
           (System_DateTime_Fields)(__this->fields).m_maximumDate.fields.value.fields._dateData;
      if ((byte)((byte)*(undefined4 *)&(__this->fields).m_maximumDate.fields &
                (byte)*(undefined4 *)&dateTime->fields) == 0) {
        return;
      }
      if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
        il2cpp_runtime_class_init();
      }
      bVar8 = System_DateTime__op_LessThanOrEqual(SVar5,SVar4,(MethodInfo *)0x0);
      if (!bVar8) {
        return;
      }
    }
  }
  uVar6 = *(undefined3 *)&(dateTime->fields).field_0x1;
  uVar1 = *(undefined4 *)&(dateTime->fields).field_0x4;
  uVar2 = *(undefined4 *)&(dateTime->fields).value.fields._dateData;
  uVar3 = *(undefined4 *)((longlong)&(dateTime->fields).value.fields._dateData + 4);
  (__this->fields).m_date.fields.hasValue = (dateTime->fields).hasValue;
  *(undefined3 *)&(__this->fields).m_date.fields.field_0x1 = uVar6;
  *(undefined4 *)&(__this->fields).m_date.fields.field_0x4 = uVar1;
  *(undefined4 *)&(__this->fields).m_date.fields.value.fields._dateData = uVar2;
  *(undefined4 *)((longlong)&(__this->fields).m_date.fields.value.fields._dateData + 4) = uVar3;
  if ((__this->fields).m_date.fields.hasValue == false) {
    pSVar9 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
  }
  else {
    iStackX_10 = System_Nullable<long>__get_Value
                           ((System_Nullable_long__o *)&(__this->fields).m_date,
                            (MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
    pSVar9 = (__this->fields).m_displayFormat;
    if (*(int *)&(System_DateTime_TypeInfo->_2).field_0x1c == 0) {
      il2cpp_runtime_class_init();
    }
    pSVar9 = System_DateTime__ToString((System_DateTime_o)&iStackX_10,pSVar9,(MethodInfo *)0x0);
  }
  VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText
            (__this,pSVar9,(MethodInfo *)0x0);
  if ((__this->fields).m_onValueChange != (UnityEngine_Events_UnityEvent_o *)0x0) {
    UnityEngine_Events_UnityEvent__Invoke((__this->fields).m_onValueChange,(MethodInfo *)0x0);
  }
  return;
}

/* ==================== VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField :: public void .ctor() { } | RVA 0x382ED0 | VA 0x180382ED0 | Ghidra 函数: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField$$.ctor ==================== */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField___ctor
               (VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *__this,
               MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *__this_00;
  
  if (DAT_183441b96 == '\0') {
    FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
    FUN_1802b54c0(&UnityEngine_Events_UnityEvent_TypeInfo);
    FUN_1802b54c0(&StringLiteral_6030);
    DAT_183441b96 = '\x01';
  }
  (__this->fields).m_kind = 2;
  (__this->fields).m_mode = 2;
  (__this->fields).m_displayFormat = StringLiteral_6030;
  thunk_FUN_180331db0(&(__this->fields).m_displayFormat);
  __this_00 = (UnityEngine_Events_UnityEvent_o *)
              thunk_FUN_1802f0450(UnityEngine_Events_UnityEvent_TypeInfo);
  UnityEngine_Events_UnityEvent___ctor(__this_00,(MethodInfo *)0x0);
  (__this->fields).m_onValueChange = __this_00;
  thunk_FUN_180331db0(&(__this->fields).m_onValueChange);
  if (*(int *)&(UnityEngine_UI_Selectable_TypeInfo->_2).field_0x1c == 0) {
    il2cpp_runtime_class_init();
  }
  UnityEngine_UI_Selectable___ctor((UnityEngine_UI_Selectable_o *)__this,(MethodInfo *)0x0);
  return;
}
