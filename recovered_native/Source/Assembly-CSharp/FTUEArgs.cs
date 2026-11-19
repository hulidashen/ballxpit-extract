// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FTUEArgs
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FTUEArgs // TypeDefIndex: 1138
{
	// Fields
	public RectTransform TgtXfm; // 0x10
	public Vector2 VizPctSize; // 0x18
	public Vector2 VizOffset; // 0x20
	public Vector2 DescOffset; // 0x28
	public float DescWidth; // 0x30
	public string Desc; // 0x38
	public List<LocalizationParamsManager.ParamValue> DescParams; // 0x40
	public bool IsShowingBtn; // 0x48

	// Methods

	// RVA: 0x55ED30 Offset: 0x55E130 VA: 0x18055ED30
	public void .ctor()
	{
		// Ghidra: void FTUEArgs___ctor(FTUEArgs_o *this, MethodInfo *method)
		float fVar1;

		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		this->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		this->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->VizOffset.y = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x55EF10 Offset: 0x55E310 VA: 0x18055EF10
	public void .ctor(RectTransform tgtXfm, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void FTUEArgs___ctor(FTUEArgs_o *this, UnityEngine_RectTransform_o *tgtXfm, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		float fVar1;

		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		this->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		this->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->VizOffset.y = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->TgtXfm = tgtXfm;
		thunk_FUN_180331db0(&this->fields,tgtXfm);
		this->Desc = desc;
		this->DescWidth = descWidth;
		this->DescOffset.fields = descOffset.fields;
		thunk_FUN_180331db0(&this->Desc);
		this->IsShowingBtn = showBtn;
		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		this->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		this->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->VizOffset.y = fVar1;
		if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
			FTUEArgs__AddDescParam(this,paramName,paramVal);
		}
		return;
	}

	// RVA: 0x55EDD0 Offset: 0x55E1D0 VA: 0x18055EDD0
	public void .ctor(RectTransform tgtXfm, Vector2 vizOffset, Vector2 vizPctSize, Vector2 descOffset, float descWidth, string desc, bool showBtn, string paramName, string paramVal)
	{
		// Ghidra: void FTUEArgs___ctor(FTUEArgs_o *this, UnityEngine_RectTransform_o *tgtXfm, UnityEngine_Vector2_o vizOffset, UnityEngine_Vector2_o vizPctSize, UnityEngine_Vector2_o descOffset, float descWidth, System_String_o *desc, bool showBtn, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		float fVar1;

		if (DAT_1834420c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_1834420c3 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
		this->VizPctSize.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
		this->VizPctSize.y = fVar1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->VizOffset.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->VizOffset.y = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->TgtXfm = tgtXfm;
		thunk_FUN_180331db0(&this->fields,tgtXfm);
		this->DescWidth = descWidth;
		this->DescOffset.fields = descOffset.fields;
		this->Desc = desc;
		thunk_FUN_180331db0(&this->Desc);
		this->IsShowingBtn = showBtn;
		this->VizPctSize.fields = vizPctSize.fields;
		this->VizOffset.fields = vizOffset.fields;
		if ((paramName != (System_String_o *)0x0) && (paramVal != (System_String_o *)0x0)) {
			FTUEArgs__AddDescParam(this,paramName,paramVal);
		}
		return;
	}

	// RVA: 0x55EBF0 Offset: 0x55DFF0 VA: 0x18055EBF0
	public void AddDescParam(string paramName, string paramVal)
	{
		// Ghidra: void FTUEArgs__AddDescParam(FTUEArgs_o *this, System_String_o *paramName, System_String_o *paramVal, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		I2_Loc_LocalizationParamsManager_ParamValue_array *pIVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *pSVar6;
		I2_Loc_LocalizationParamsManager_ParamValue_o *pIVar7;
		undefined4 uStack_18;
		undefined4 uStack_14;
		int32_t iStack_10;
		int32_t iStack_c;

		if (DAT_183442805 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
			DAT_183442805 = '\x01';
		}
		if (this->DescParams == (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
			pSVar6 = (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar6,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__);
			this->DescParams = pSVar6;
			thunk_FUN_180331db0(&this->DescParams,pSVar6);
		}
		pSVar6 = this->DescParams;
		pIVar7 = I2_Loc_LocUtl__CreateParam((I2_Loc_LocalizationParamsManager_ParamValue_o *)&uStack_18,paramName,paramVal);
		pMVar5 = Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__;
		if (pSVar6 != (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
			uStack_18 = *(undefined4 *)&pIVar7->Name;
			uStack_14 = *(undefined4 *)((longlong)&pIVar7->Name + 4);
			iStack_10 = *(int32_t *)&pIVar7->Value;
			iStack_c = *(int32_t *)((longlong)&pIVar7->Value + 4);
			piVar1 = &pSVar6->_version;
			*piVar1 = *piVar1 + 1;
			pIVar3 = pSVar6->_items;
			if (pIVar3 != (I2_Loc_LocalizationParamsManager_ParamValue_array *)0x0) {
				uVar2 = pSVar6->_size;
				if (uVar2 < *(uint *)&pIVar3->max_length) {
					pSVar6->_size = uVar2 + 1;
					if (*(uint *)&pIVar3->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pIVar7 = pIVar3->m_Items + (int)uVar2;
					*(undefined4 *)&pIVar7->Name = uStack_18;
					*(undefined4 *)((longlong)&pIVar7->Name + 4) = uStack_14;
					*(int32_t *)&pIVar7->Value = iStack_10;
					*(int32_t *)((longlong)&pIVar7->Value + 4) = iStack_c;
					thunk_FUN_180331db0(pIVar3->m_Items + (int)uVar2,0);
				}
				else {
					System_Collections_Generic_List<Substring>__AddWithResize((System_Collections_Generic_List_T__o *)pSVar6,(UnityEngine_InputSystem_Utilities_Substring_o *)&uStack_18,(MethodInfo_1353590 *)pMVar5->klass->rgctx_data[0xe].method);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}
