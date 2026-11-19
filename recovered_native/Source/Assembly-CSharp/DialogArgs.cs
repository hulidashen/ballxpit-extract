// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DialogArgs
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class DialogArgs // TypeDefIndex: 114
{
	// Fields
	public Sprite Img; // 0x10
	public Color ImgColor; // 0x18
	public string Txt; // 0x28
	public List<LocalizationParamsManager.ParamValue> TxtParams; // 0x30
	public bool ShowOk; // 0x38
	public string OkText; // 0x40
	public Action OnOk; // 0x48
	public bool ShowCancel; // 0x50
	public string CancelText; // 0x58
	public Action OnCancel; // 0x60
	public bool DefaultFocusOk; // 0x68

	// Methods

	// RVA: 0x3AE250 Offset: 0x3AD650 VA: 0x1803AE250
	public void .ctor()
	{
		// Ghidra: void DialogArgs___ctor(DialogArgs_o *this, MethodInfo *method)
		if (DAT_183441d6d == '\0') {
			FUN_1802b54c0(&StringLiteral_11142/*"Cool"*/);
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			FUN_1802b54c0(&StringLiteral_18268/*"No"*/);
			DAT_183441d6d = '\x01';
		}
		this->ImgColor.r = 1.0;
		this->ImgColor.g = 1.0;
		this->ImgColor.b = 1.0;
		this->ImgColor.a = 1.0;
		this->Txt = "";
		thunk_FUN_180331db0(&this->Txt,"");
		this->ShowOk = true;
		this->OkText = "Cool";
		thunk_FUN_180331db0(&this->OkText,"Cool");
		this->CancelText = "No";
		thunk_FUN_180331db0(&this->CancelText);
		this->DefaultFocusOk = true;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x3AE110 Offset: 0x3AD510 VA: 0x1803AE110
	public void AddParam(string paramName, string val)
	{
		// Ghidra: void DialogArgs__AddParam(DialogArgs_o *this, System_String_o *paramName, System_String_o *val, MethodInfo *method)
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

		if (DAT_183441d6e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
			DAT_183441d6e = '\x01';
		}
		if (this->TxtParams == (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)0x0) {
			pSVar6 = (System_Collections_Generic_List_LocalizationParamsManager_ParamValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LocalizationParamsManager_ParamValue>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar6,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LocalizationParamsManager_ParamValue>__ctor__);
			this->TxtParams = pSVar6;
			thunk_FUN_180331db0(&this->TxtParams,pSVar6);
		}
		pSVar6 = this->TxtParams;
		pIVar7 = I2_Loc_LocUtl__CreateParam((I2_Loc_LocalizationParamsManager_ParamValue_o *)&uStack_18,paramName,val);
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
