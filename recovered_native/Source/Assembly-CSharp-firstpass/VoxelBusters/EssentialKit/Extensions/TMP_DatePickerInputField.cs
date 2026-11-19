// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: VoxelBusters.EssentialKit.Extensions.TMP_DatePickerInputField
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: VoxelBusters.EssentialKit.Extensions
public class TMP_DatePickerInputField : Selectable, IPointerClickHandler, IEventSystemHandler, ISubmitHandler, ICancelHandler // TypeDefIndex: 15151
{
	// Fields
	[SerializeField]
	private TextMeshProUGUI m_placeholder; // 0x100
	[SerializeField]
	private TextMeshProUGUI m_text; // 0x108
	[SerializeField]
	private DateTimeKind m_kind; // 0x110
	[SerializeField]
	private DatePickerMode m_mode; // 0x114
	[SerializeField]
	private string m_displayFormat; // 0x118
	[SerializeField]
	private UnityEvent m_onValueChange; // 0x120
	private Nullable<DateTime> m_minimumDate; // 0x128
	private Nullable<DateTime> m_maximumDate; // 0x138
	private Nullable<DateTime> m_initialDate; // 0x148
	private Nullable<DateTime> m_date; // 0x158
	private bool m_isSelected; // 0x168

	// Properties
	public DateTimeKind Kind { get; set; }
	public DatePickerMode Mode { get; set; }
	public string DisplayFormat { get; set; }
	public Nullable<DateTime> MinimumDate { get; set; }
	public Nullable<DateTime> MaximumDate { get; set; }
	public Nullable<DateTime> InitialDate { get; set; }
	public Nullable<DateTime> Date { get; set; }
	public UnityEvent OnValueChange { get; }

	// Methods

	// RVA: 0x382FD0 Offset: 0x3823D0 VA: 0x180382FD0
	public DateTimeKind get_Kind()
	{
		// Ghidra: int32_t UnityEngine_UI_Slider__get_direction__ICF3(UnityEngine_UI_Slider_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Direction;
	}

	// RVA: 0x383210 Offset: 0x382610 VA: 0x180383210
	public void set_Kind(DateTimeKind value)
	{
		// Ghidra: void TMPro_TMP_FontAsset__set_atlasPopulationMode__ICF3(TMPro_TMP_FontAsset_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_AtlasPopulationMode = value;
		return;
	}

	// RVA: 0x383000 Offset: 0x382400 VA: 0x180383000
	public DatePickerMode get_Mode()
	{
		// Ghidra: int32_t UnityEngine_UI_Scrollbar__get_numberOfSteps__ICF3(UnityEngine_UI_Scrollbar_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_NumberOfSteps;
	}

	// RVA: 0x383240 Offset: 0x382640 VA: 0x180383240
	public void set_Mode(DatePickerMode value)
	{
		// Ghidra: void UnityEngine_TextCore_Text_FontAsset__set_styleNameHashCode__ICF2(UnityEngine_TextCore_Text_FontAsset_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_StyleNameHashCode = value;
		return;
	}

	// RVA: 0x382FB0 Offset: 0x3823B0 VA: 0x180382FB0
	public string get_DisplayFormat()
	{
		// Ghidra: System_String_o * System_Xml_XmlDocument__get_BaseURI__ICF18(System_Xml_XmlDocument_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->baseURI;
	}

	// RVA: 0x3831E0 Offset: 0x3825E0 VA: 0x1803831E0
	public void set_DisplayFormat(string value)
	{
		// Ghidra: void TMPro_TMP_SubMeshUI__set_mesh__ICF10(TMPro_TMP_SubMeshUI_o *this, UnityEngine_Mesh_o *value, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_mesh = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_mesh >> 0xc);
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

	// RVA: 0x382FF0 Offset: 0x3823F0 VA: 0x180382FF0
	public Nullable<DateTime> get_MinimumDate()
	{
		// Ghidra: System_Nullable_DateTime__o * VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_MinimumDate(System_Nullable_DateTime__o *__return_storage_ptr__, VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method )
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&this->m_minimumDate.field_0x1;
		uVar1 = *(undefined4 *)&this->m_minimumDate.field_0x4;
		uVar2 = *(undefined4 *)&this->m_minimumDate.value._dateData;
		uVar3 = *(undefined4 *)((longlong)&this->m_minimumDate.value._dateData + 4);
		__return_storage_ptr__->hasValue = this->m_minimumDate.hasValue;
		*(undefined3 *)&__return_storage_ptr__->field_0x1 = uVar4;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = uVar1;
		*(undefined4 *)&__return_storage_ptr__->value._dateData = uVar2;
		*(undefined4 *)((longlong)&__return_storage_ptr__->value._dateData + 4) = uVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x383230 Offset: 0x382630 VA: 0x180383230
	public void set_MinimumDate(Nullable<DateTime> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_MinimumDate(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, System_Nullable_DateTime__o *value, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&value->field_0x1;
		uVar1 = *(undefined4 *)&value->field_0x4;
		uVar2 = *(undefined4 *)&value->value._dateData;
		uVar3 = *(undefined4 *)((longlong)&value->value._dateData + 4);
		this->m_minimumDate.hasValue = value->hasValue;
		*(undefined3 *)&this->m_minimumDate.field_0x1 = uVar4;
		*(undefined4 *)&this->m_minimumDate.field_0x4 = uVar1;
		*(undefined4 *)&this->m_minimumDate.value._dateData = uVar2;
		*(undefined4 *)((longlong)&this->m_minimumDate.value._dateData + 4) = uVar3;
		return;
	}

	// RVA: 0x382FE0 Offset: 0x3823E0 VA: 0x180382FE0
	public Nullable<DateTime> get_MaximumDate()
	{
		// Ghidra: System_Nullable_DateTime__o * VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_MaximumDate(System_Nullable_DateTime__o *__return_storage_ptr__, VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method )
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&this->m_maximumDate.field_0x1;
		uVar1 = *(undefined4 *)&this->m_maximumDate.field_0x4;
		uVar2 = *(undefined4 *)&this->m_maximumDate.value._dateData;
		uVar3 = *(undefined4 *)((longlong)&this->m_maximumDate.value._dateData + 4);
		__return_storage_ptr__->hasValue = this->m_maximumDate.hasValue;
		*(undefined3 *)&__return_storage_ptr__->field_0x1 = uVar4;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = uVar1;
		*(undefined4 *)&__return_storage_ptr__->value._dateData = uVar2;
		*(undefined4 *)((longlong)&__return_storage_ptr__->value._dateData + 4) = uVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x383220 Offset: 0x382620 VA: 0x180383220
	public void set_MaximumDate(Nullable<DateTime> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_MaximumDate(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, System_Nullable_DateTime__o *value, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&value->field_0x1;
		uVar1 = *(undefined4 *)&value->field_0x4;
		uVar2 = *(undefined4 *)&value->value._dateData;
		uVar3 = *(undefined4 *)((longlong)&value->value._dateData + 4);
		this->m_maximumDate.hasValue = value->hasValue;
		*(undefined3 *)&this->m_maximumDate.field_0x1 = uVar4;
		*(undefined4 *)&this->m_maximumDate.field_0x4 = uVar1;
		*(undefined4 *)&this->m_maximumDate.value._dateData = uVar2;
		*(undefined4 *)((longlong)&this->m_maximumDate.value._dateData + 4) = uVar3;
		return;
	}

	// RVA: 0x382FC0 Offset: 0x3823C0 VA: 0x180382FC0
	public Nullable<DateTime> get_InitialDate()
	{
		// Ghidra: System_Nullable_DateTime__o * VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_InitialDate(System_Nullable_DateTime__o *__return_storage_ptr__, VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method )
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&this->m_initialDate.field_0x1;
		uVar1 = *(undefined4 *)&this->m_initialDate.field_0x4;
		uVar2 = *(undefined4 *)&this->m_initialDate.value._dateData;
		uVar3 = *(undefined4 *)((longlong)&this->m_initialDate.value._dateData + 4);
		__return_storage_ptr__->hasValue = this->m_initialDate.hasValue;
		*(undefined3 *)&__return_storage_ptr__->field_0x1 = uVar4;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = uVar1;
		*(undefined4 *)&__return_storage_ptr__->value._dateData = uVar2;
		*(undefined4 *)((longlong)&__return_storage_ptr__->value._dateData + 4) = uVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x383200 Offset: 0x382600 VA: 0x180383200
	public void set_InitialDate(Nullable<DateTime> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_InitialDate(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, System_Nullable_DateTime__o *value, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&value->field_0x1;
		uVar1 = *(undefined4 *)&value->field_0x4;
		uVar2 = *(undefined4 *)&value->value._dateData;
		uVar3 = *(undefined4 *)((longlong)&value->value._dateData + 4);
		this->m_initialDate.hasValue = value->hasValue;
		*(undefined3 *)&this->m_initialDate.field_0x1 = uVar4;
		*(undefined4 *)&this->m_initialDate.field_0x4 = uVar1;
		*(undefined4 *)&this->m_initialDate.value._dateData = uVar2;
		*(undefined4 *)((longlong)&this->m_initialDate.value._dateData + 4) = uVar3;
		return;
	}

	// RVA: 0x382FA0 Offset: 0x3823A0 VA: 0x180382FA0
	public Nullable<DateTime> get_Date()
	{
		// Ghidra: System_Nullable_DateTime__o * VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__get_Date(System_Nullable_DateTime__o *__return_storage_ptr__, VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method )
		/* WARNING: Type propagation algorithm not settling */
		undefined4 uVar1;
		undefined4 uVar2;
		undefined4 uVar3;
		undefined3 uVar4;

		uVar4 = *(undefined3 *)&this->m_date.field_0x1;
		uVar1 = *(undefined4 *)&this->m_date.field_0x4;
		uVar2 = *(undefined4 *)&this->m_date.value._dateData;
		uVar3 = *(undefined4 *)((longlong)&this->m_date.value._dateData + 4);
		__return_storage_ptr__->hasValue = this->m_date.hasValue;
		*(undefined3 *)&__return_storage_ptr__->field_0x1 = uVar4;
		*(undefined4 *)&__return_storage_ptr__->field_0x4 = uVar1;
		*(undefined4 *)&__return_storage_ptr__->value._dateData = uVar2;
		*(undefined4 *)((longlong)&__return_storage_ptr__->value._dateData + 4) = uVar3;
		return __return_storage_ptr__;
	}

	// RVA: 0x383020 Offset: 0x382420 VA: 0x180383020
	public void set_Date(Nullable<DateTime> value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__set_Date(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, System_Nullable_DateTime__o *value, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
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
		if (value->hasValue != false) {
			SVar5._dateData = (System_DateTime_Fields)this->m_minimumDate.value._dateData;
			bVar7 = (byte)*(undefined4 *)&this->m_minimumDate.fields;
			if (bVar7 != 0) {
				SVar4._dateData = (System_DateTime_Fields)value->value._dateData;
				if (((byte)*(undefined4 *)&value->fields & bVar7) == 0) {
					return;
				}
				bVar8 = System_DateTime__op_GreaterThanOrEqual(SVar4,SVar5);
				if (!bVar8) {
					return;
				}
			}
			if (this->m_maximumDate.hasValue != false) {
				SVar5._dateData = (System_DateTime_Fields)value->value._dateData;
				SVar4._dateData = (System_DateTime_Fields)this->m_maximumDate.value._dateData;
				if ((byte)((byte)*(undefined4 *)&this->m_maximumDate.fields & (byte)*(undefined4 *)&value->fields) == 0) {
					return;
				}
				bVar8 = System_DateTime__op_LessThanOrEqual(SVar5,SVar4);
				if (!bVar8) {
					return;
				}
			}
		}
		uVar6 = *(undefined3 *)&value->field_0x1;
		uVar1 = *(undefined4 *)&value->field_0x4;
		uVar2 = *(undefined4 *)&value->value._dateData;
		uVar3 = *(undefined4 *)((longlong)&value->value._dateData + 4);
		this->m_date.hasValue = value->hasValue;
		*(undefined3 *)&this->m_date.field_0x1 = uVar6;
		*(undefined4 *)&this->m_date.field_0x4 = uVar1;
		*(undefined4 *)&this->m_date.value._dateData = uVar2;
		*(undefined4 *)((longlong)&this->m_date.value._dateData + 4) = uVar3;
		if (this->m_date.hasValue == false) {
			pSVar9 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		else {
			iStackX_10 = System_Nullable<long>__get_Value((System_Nullable_long__o *)&this->m_date,(MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
			pSVar9 = this->m_displayFormat;
			pSVar9 = System_DateTime__ToString((System_DateTime_o)&iStackX_10,pSVar9);
		}
		VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText(this,pSVar9);
		if (this->m_onValueChange != (UnityEngine_Events_UnityEvent_o *)0x0) {
			UnityEngine_Events_UnityEvent__Invoke(this->m_onValueChange);
		}
		return;
	}

	// RVA: 0x383010 Offset: 0x382410 VA: 0x180383010
	public UnityEvent get_OnValueChange()
	{
		// Ghidra: TMPro_TMP_Text_o * TMPro_TMP_Dropdown__get_itemText__ICF21(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_ItemText;
	}

	// RVA: 0x382A20 Offset: 0x381E20 VA: 0x180382A20 Slot: 4
	protected override void Awake()
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__Awake(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method)
		UnityEngine_UI_Selectable__Awake((UnityEngine_UI_Selectable_o *)this);
		this->m_isSelected = false;
		VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText(this,(System_String_o *)0x0);
		return;
	}

	// RVA: 0x382CF0 Offset: 0x3820F0 VA: 0x180382CF0
	public void Show()
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__Show(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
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
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_OnDatePickerClose__);
			FUN_1802b54c0(&Method_VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_OnDatePickerValueChange__);
			FUN_1802b54c0(&VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_TypeInfo);
			DAT_183441b95 = '\x01';
		}
		cVar2 = this->IsActive() /*virtual slot 9*/;
		if (((cVar2 != '\0') && (cVar2 = (*(this->klass->vtable)._24_IsInteractable.methodPtr)(this), cVar2 != '\0')) && (this->m_isSelected == false)) {
			this->m_isSelected = true;
			pVVar3 = VoxelBusters_EssentialKit_DatePicker__CreateInstance(this->m_mode);
			if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
				auStack_18[0] = this->m_minimumDate.hasValue;
				unique0x100003e3 = *(undefined3 *)&this->m_minimumDate.field_0x1;
				uStack_14 = *(undefined4 *)&this->m_minimumDate.field_0x4;
				uStack_10 = *(undefined4 *)&this->m_minimumDate.value._dateData;
				uStack_c = *(undefined4 *)((longlong)&this->m_minimumDate.value._dateData + 4);
				pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetMinimumDate(pVVar3,(System_Nullable_DateTime__o *)auStack_18);
				if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
					auStack_18[0] = this->m_maximumDate.hasValue;
					unique0x10000423 = *(undefined3 *)&this->m_maximumDate.field_0x1;
					uStack_14 = *(undefined4 *)&this->m_maximumDate.field_0x4;
					uStack_10 = *(undefined4 *)&this->m_maximumDate.value._dateData;
					uStack_c = *(undefined4 *)((longlong)&this->m_maximumDate.value._dateData + 4);
					pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetMaximumDate(pVVar3,(System_Nullable_DateTime__o *)auStack_18);
					bVar4 = this->m_date.hasValue;
					uVar5 = this->m_date.field_0x1;
					uVar6 = this->m_date.field_0x2;
					uVar7 = this->m_date.field_0x3;
					uVar8 = this->m_date.field_0x4;
					uVar9 = this->m_date.field_0x5;
					uVar10 = this->m_date.field_0x6;
					uVar11 = this->m_date.field_0x7;
					uVar12 = *(undefined *)&this->m_date.value._dateData;
					uVar13 = *(undefined *)((longlong)&this->m_date.value._dateData + 1);
					uVar14 = *(undefined *)((longlong)&this->m_date.value._dateData + 2);
					uVar15 = *(undefined *)((longlong)&this->m_date.value._dateData + 3);
					uVar16 = *(undefined *)((longlong)&this->m_date.value._dateData + 4);
					uVar17 = *(undefined *)((longlong)&this->m_date.value._dateData + 5);
					uVar18 = *(undefined *)((longlong)&this->m_date.value._dateData + 6);
					uVar19 = *(undefined *)((longlong)&this->m_date.value._dateData + 7);
					if (bVar4 == false) {
						bVar4 = this->m_initialDate.hasValue;
						uVar5 = this->m_initialDate.field_0x1;
						uVar6 = this->m_initialDate.field_0x2;
						uVar7 = this->m_initialDate.field_0x3;
						uVar8 = this->m_initialDate.field_0x4;
						uVar9 = this->m_initialDate.field_0x5;
						uVar10 = this->m_initialDate.field_0x6;
						uVar11 = this->m_initialDate.field_0x7;
						uVar12 = *(undefined *)&this->m_initialDate.value._dateData;
						uVar13 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 1);
						uVar14 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 2);
						uVar15 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 3);
						uVar16 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 4);
						uVar17 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 5);
						uVar18 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 6);
						uVar19 = *(undefined *)((longlong)&this->m_initialDate.value._dateData + 7);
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
						pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetInitialDate(pVVar3,(System_Nullable_DateTime__o *)auStack_18);
						callback = (VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_o *)thunk_FUN_1802f0450(VoxelBusters_EssentialKit_DatePicker_ValueChangeCallback_TypeInfo);
						System_Action<Guid>___ctor__ICF12();
						if (pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) {
							pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetOnValueChange(pVVar3,callback);
							__this_00 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(VoxelBusters_CoreLibrary_Callback<DatePickerResult>_TypeInfo);
							System_AsyncCallback___ctor__ICF10(__this_00,(Il2CppObject *)this,(intptr_t) Method_VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_OnDatePickerClose__);
							if ((pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0) && (pVVar3 = VoxelBusters_EssentialKit_DatePicker__SetOnCloseCallback(pVVar3,(VoxelBusters_CoreLibrary_Callback_DatePickerResult__o *)__this_00),pVVar3 != (VoxelBusters_EssentialKit_DatePicker_o *)0x0)) {
								VoxelBusters_EssentialKit_DatePicker__Show(pVVar3);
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

	// RVA: 0x382C40 Offset: 0x382040 VA: 0x180382C40
	private void SetText(string value)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, System_String_o *value, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		bool value_00;
		UnityEngine_GameObject_o *pUVar3;

		value_00 = System_String__IsNullOrEmpty(value);
		pTVar1 = this->m_placeholder;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,value_00);
				pTVar1 = this->m_text;
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar1);
					if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar3,!value_00);
						if (!value_00) {
							pTVar1 = this->m_text;
							if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180382cea;
							pTVar1->set_text(value) /*virtual slot 66*/;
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

	// RVA: 0x382C30 Offset: 0x382030 VA: 0x180382C30 Slot: 42
	public virtual void OnPointerClick(PointerEventData eventData)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__OnPointerClick(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__Show(this);
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 43
	public virtual void OnSubmit(BaseEventData eventData)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 44
	public virtual void OnCancel(BaseEventData eventData)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x382A50 Offset: 0x381E50 VA: 0x180382A50
	private void OnDatePickerClose(DatePickerResult data)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__OnDatePickerClose(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, VoxelBusters_EssentialKit_DatePickerResult_o *data, MethodInfo *method)
		this->m_isSelected = false;
		return;
	}

	// RVA: 0x382A60 Offset: 0x381E60 VA: 0x180382A60
	private void OnDatePickerValueChange(Nullable<DateTime> dateTime)
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__OnDatePickerValueChange(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, System_Nullable_DateTime__o *dateTime, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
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
			SVar5._dateData = (System_DateTime_Fields)this->m_minimumDate.value._dateData;
			bVar7 = (byte)*(undefined4 *)&this->m_minimumDate.fields;
			if (bVar7 != 0) {
				SVar4._dateData = (System_DateTime_Fields)dateTime->value._dateData;
				if (((byte)*(undefined4 *)&dateTime->fields & bVar7) == 0) {
					return;
				}
				bVar8 = System_DateTime__op_GreaterThanOrEqual(SVar4,SVar5);
				if (!bVar8) {
					return;
				}
			}
			if (this->m_maximumDate.hasValue != false) {
				SVar5._dateData = (System_DateTime_Fields)dateTime->value._dateData;
				SVar4._dateData = (System_DateTime_Fields)this->m_maximumDate.value._dateData;
				if ((byte)((byte)*(undefined4 *)&this->m_maximumDate.fields & (byte)*(undefined4 *)&dateTime->fields) == 0) {
					return;
				}
				bVar8 = System_DateTime__op_LessThanOrEqual(SVar5,SVar4);
				if (!bVar8) {
					return;
				}
			}
		}
		uVar6 = *(undefined3 *)&dateTime->field_0x1;
		uVar1 = *(undefined4 *)&dateTime->field_0x4;
		uVar2 = *(undefined4 *)&dateTime->value._dateData;
		uVar3 = *(undefined4 *)((longlong)&dateTime->value._dateData + 4);
		this->m_date.hasValue = dateTime->hasValue;
		*(undefined3 *)&this->m_date.field_0x1 = uVar6;
		*(undefined4 *)&this->m_date.field_0x4 = uVar1;
		*(undefined4 *)&this->m_date.value._dateData = uVar2;
		*(undefined4 *)((longlong)&this->m_date.value._dateData + 4) = uVar3;
		if (this->m_date.hasValue == false) {
			pSVar9 = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		}
		else {
			iStackX_10 = System_Nullable<long>__get_Value((System_Nullable_long__o *)&this->m_date,(MethodInfo_14E92C0 *)Method_System_Nullable<DateTime>_get_Value__);
			pSVar9 = this->m_displayFormat;
			pSVar9 = System_DateTime__ToString((System_DateTime_o)&iStackX_10,pSVar9);
		}
		VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField__SetText(this,pSVar9);
		if (this->m_onValueChange != (UnityEngine_Events_UnityEvent_o *)0x0) {
			UnityEngine_Events_UnityEvent__Invoke(this->m_onValueChange);
		}
		return;
	}

	// RVA: 0x382ED0 Offset: 0x3822D0 VA: 0x180382ED0
	public void .ctor()
	{
		// Ghidra: void VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField___ctor(VoxelBusters_EssentialKit_Extensions_TMP_DatePickerInputField_o *this, MethodInfo *method)
		UnityEngine_Events_UnityEvent_o *__this_00;

		if (DAT_183441b96 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Selectable_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Events_UnityEvent_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6030/*"dd MMM yyyy hh:mm tt"*/);
			DAT_183441b96 = '\x01';
		}
		this->m_kind = 2;
		this->m_mode = 2;
		this->m_displayFormat = "dd MMM yyyy hh:mm tt";
		thunk_FUN_180331db0(&this->m_displayFormat);
		__this_00 = (UnityEngine_Events_UnityEvent_o *)thunk_FUN_1802f0450(UnityEngine_Events_UnityEvent_TypeInfo);
		UnityEngine_Events_UnityEvent___ctor(__this_00);
		this->m_onValueChange = __this_00;
		thunk_FUN_180331db0(&this->m_onValueChange);
		UnityEngine_UI_Selectable___ctor((UnityEngine_UI_Selectable_o *)this);
		return;
	}
}
