// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Data.UserDataStore_File（另含 7 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Data
public class UserDataStore_File : UserDataStore_KeyValue // TypeDefIndex: 1328
{
	// Fields
	private static readonly string thisScriptName; // 0x0
	private const string logPrefix = "Rewired: ";
	private const string defaultExtensionText = ".json";
	private const string defaultExtensionBinary = ".bin";
	private const string defaultFileName = "RewiredSaveData.json";
	[Tooltip("The data file name. Changing this will make saved data already stored with the old file name no longer accessible.")]
	[SerializeField]
	private string _fileName; // 0x58
	[Tooltip("Determines if the file should be stored as binary or text. Changing this will make saved data already stored no longer accessible.")]
	[SerializeField]
	private UserDataStore_File.DataFormat _dataFormat; // 0x60
	private string __directory; // 0x68
	private UserDataStore_File.DataStore _dataStore; // 0x70
	private UserDataStore_File.IDataHandler __dataHandler; // 0x78
	private bool _initialized; // 0x80

	// Properties
	public string directory { get; set; }
	public string fileName { get; set; }
	public UserDataStore_File.DataFormat dataFormat { get; set; }
	protected UserDataStore_File.IDataHandler dataHandler { get; set; }
	protected override UserDataStore_KeyValue.IDataStore dataStore { get; }

	// Methods

	// RVA: 0x5CB780 Offset: 0x5CAB80 VA: 0x1805CB780
	public string get_directory()
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_File__get_directory(Rewired_Data_UserDataStore_File_o *this, MethodInfo *method)
		bool bVar1;
		System_String_o *pSVar2;

		if (DAT_183442bb4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			DAT_183442bb4 = '\x01';
		}
		bVar1 = System_String__IsNullOrEmpty(this->__directory);
		if (!bVar1) {
			return this->__directory;
		}
		pSVar2 = UnityEngine_Application__get_persistentDataPath();
		this->__directory = pSVar2;
		thunk_FUN_180331db0(&this->__directory,pSVar2);
		return pSVar2;
	}

	// RVA: 0x5CB860 Offset: 0x5CAC60 VA: 0x1805CB860
	public void set_directory(string value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_File__set_directory(Rewired_Data_UserDataStore_File_o *this, System_String_o *value, MethodInfo *method)
		this->__directory = value;
		thunk_FUN_180331db0(&this->__directory);
		if (this->_initialized != false) {
			Rewired_Data_UserDataStore_File__OnDataSourceChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	public string get_fileName()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5CB8A0 Offset: 0x5CACA0 VA: 0x1805CB8A0
	public void set_fileName(string value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_File__set_fileName(Rewired_Data_UserDataStore_File_o *this, System_String_o *value, MethodInfo *method)
		this->_fileName = value;
		thunk_FUN_180331db0(&this->_fileName);
		if (this->_initialized != false) {
			Rewired_Data_UserDataStore_File__OnDataSourceChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x3F5F50 Offset: 0x3F5350 VA: 0x1803F5F50
	public UserDataStore_File.DataFormat get_dataFormat()
	{
		// Ghidra: int32_t System_Exception__get_HResult__ICF18(System_Exception_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_HResult;
	}

	// RVA: 0x5CB800 Offset: 0x5CAC00 VA: 0x1805CB800
	public void set_dataFormat(UserDataStore_File.DataFormat value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_File__set_dataFormat(Rewired_Data_UserDataStore_File_o *this, int32_t value, MethodInfo *method)
		this->_dataFormat = value;
		if (this->_initialized != false) {
			Rewired_Data_UserDataStore_File__OnDataSourceChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x5CB5B0 Offset: 0x5CA9B0 VA: 0x1805CB5B0
	protected UserDataStore_File.IDataHandler get_dataHandler()
	{
		// Ghidra: Rewired_Data_UserDataStore_File_IDataHandler_o * Rewired_Data_UserDataStore_File__get_dataHandler(Rewired_Data_UserDataStore_File_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppClass *pIVar2;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		Il2CppObject *msg_00;
		undefined8 uVar3;
		System_ArgumentNullException_o *__this_01;
		System_String_o *paramName;
		Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar4;

		if (DAT_183442bb5 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
			FUN_1802b54c0(&System_Func<UserDataStore_File_DataFormat>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_File_<get_dataHandler>b__17_0__);
			DAT_183442bb5 = '\x01';
		}
		if (this->__dataHandler != (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
			return this->__dataHandler;
		}
		pIVar2 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<UserDataStore_File_DataFormat>_TypeInfo);
		System_Func<int>___ctor__ICF3();
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
		if (DAT_183442bc1 == '\0') {
			FUN_1802b54c0(&Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
			DAT_183442bc1 = '\x01';
		}
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
		Rewired_Utils_Libraries_CLZF2_CLZF2___ctor((Rewired_Utils_Libraries_CLZF2_CLZF2_o *)__this_00);
		msg[1].klass = __this_00;
		thunk_FUN_180331db0(msg + 1);
		msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
		if (DAT_183442bbf == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
			DAT_183442bbf = '\x01';
		}
		Mathk__Log__ICF1633(msg_00);
		if (pIVar2 != (Il2CppClass *)0x0) {
			msg_00[1].klass = pIVar2;
			thunk_FUN_180331db0(msg_00 + 1,pIVar2);
			msg_00[1].monitor = msg;
			thunk_FUN_180331db0(&msg_00[1].monitor,msg);
			this->__dataHandler = (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
			thunk_FUN_180331db0(&this->__dataHandler,msg_00);
			return (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
		}
		uVar3 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
		__this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar3);
		paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5841/*"dataFormatDelegate"*/);
		System_ArgumentNullException___ctor(__this_01,paramName);
		uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler__ctor__);
		FUN_1802b56d0(__this_01,uVar3);
		pcVar1 = (code *)swi(3);
		pRVar4 = (Rewired_Data_UserDataStore_File_IDataHandler_o *)(*pcVar1)();
		return pRVar4;
	}

	// RVA: 0x5CB820 Offset: 0x5CAC20 VA: 0x1805CB820
	protected void set_dataHandler(UserDataStore_File.IDataHandler value)
	{
		// Ghidra: void Rewired_Data_UserDataStore_File__set_dataHandler(Rewired_Data_UserDataStore_File_o *this, Rewired_Data_UserDataStore_File_IDataHandler_o *value, MethodInfo *method)
		this->__dataHandler = value;
		thunk_FUN_180331db0(&this->__dataHandler);
		if (this->_initialized != false) {
			Rewired_Data_UserDataStore_File__OnDataSourceChanged(this);
			return;
		}
		return;
	}

	// RVA: 0x5CB770 Offset: 0x5CAB70 VA: 0x1805CB770 Slot: 33
	protected override UserDataStore_KeyValue.IDataStore get_dataStore()
	{
		// Ghidra: System_String_o * System_Data_DataSet__get_MainTableName__ICF57(System_Data_DataSet_o *this, MethodInfo *method)
		// 注意: 这段机器码被 60 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_mainTableName;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 35
	protected virtual void SetInitialValues()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5CB360 Offset: 0x5CA760 VA: 0x1805CB360 Slot: 28
	protected override void OnInitialize()
	{
		// Ghidra: void Rewired_Data_UserDataStore_File__OnInitialize(Rewired_Data_UserDataStore_File_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Rewired_ReInput_ControllerHelper_o *__this_00;

		(*(this->klass->vtable)._35_SetInitialValues.methodPtr)();
		this->_initialized = true;
		Rewired_Data_UserDataStore_File__OnDataSourceChanged(this);
		if (DAT_183442bce == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442bce = '\x01';
		}
		if (this->super._loadDataOnStart != false) {
			(*(this->klass->vtable)._16_Load.methodPtr)(this);
			if (((this->super._loadKeyboardAssignments != false) || (this->super._loadMouseAssignments != false)) || (this->super._loadJoystickAssignments != false)) {
				__this_00 = Rewired_ReInput__get_controllers();
				if (__this_00 == (Rewired_ReInput_ControllerHelper_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				iVar2 = Rewired_ReInput_ControllerHelper__get_joystickCount(__this_00);
				if (0 < iVar2) {
					this->super._wasJoystickEverDetected = true;
					Rewired_Data_UserDataStore_KeyValue__SaveControllerAssignments((Rewired_Data_UserDataStore_KeyValue_o *)this);
					return;
				}
			}
		}
		return;
	}

	// RVA: 0x5CAFC0 Offset: 0x5CA3C0 VA: 0x1805CAFC0
	private void OnDataSourceChanged()
	{
		// Ghidra: void Rewired_Data_UserDataStore_File__OnDataSourceChanged(Rewired_Data_UserDataStore_File_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		bool bVar5;
		System_String_o *path1;
		Il2CppClass *pIVar6;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		Il2CppObject *msg_00;
		Rewired_Data_UserDataStore_File_DataStore_o *__this_01;
		System_String_o *pSVar7;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
		undefined8 uVar8;
		System_ArgumentNullException_o *pSVar9;
		uint uVar10;

		if (DAT_183442bb6 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_DataStore_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8047/*"RewiredSaveData.json"*/);
			DAT_183442bb6 = '\x01';
		}
		bVar5 = System_String__IsNullOrEmpty(this->_fileName);
		pSVar7 = "RewiredSaveData.json";
		if (!bVar5) {
			pSVar7 = this->_fileName;
		}
		if (DAT_183442bb4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			DAT_183442bb4 = '\x01';
		}
		bVar5 = System_String__IsNullOrEmpty(this->__directory);
		if (bVar5) {
			path1 = UnityEngine_Application__get_persistentDataPath();
			this->__directory = path1;
			thunk_FUN_180331db0(&this->__directory);
		}
		else {
			path1 = this->__directory;
		}
		if (DAT_183442bb5 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
			FUN_1802b54c0(&System_Func<UserDataStore_File_DataFormat>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Data_UserDataStore_File_<get_dataHandler>b__17_0__);
			DAT_183442bb5 = '\x01';
		}
		if (this->__dataHandler == (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
			pIVar6 = (Il2CppClass *)thunk_FUN_1802f0450(System_Func<UserDataStore_File_DataFormat>_TypeInfo);
			System_Func<int>___ctor__ICF3();
			msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_CLZF2_TypeInfo);
			if (DAT_183442bc1 == '\0') {
				FUN_1802b54c0(&Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
				DAT_183442bc1 = '\x01';
			}
			Mathk__Log__ICF1633(msg);
			__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
			Rewired_Utils_Libraries_CLZF2_CLZF2___ctor((Rewired_Utils_Libraries_CLZF2_CLZF2_o *)__this_00);
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_LocalFileDataHandler_TypeInfo);
			if (DAT_183442bbf == '\0') {
				FUN_1802b54c0(&Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
				DAT_183442bbf = '\x01';
			}
			Mathk__Log__ICF1633(msg_00);
			if (pIVar6 == (Il2CppClass *)0x0) {
				uVar8 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
				pSVar9 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar8);
				pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5841/*"dataFormatDelegate"*/);
				System_ArgumentNullException___ctor(pSVar9,pSVar7);
				uVar8 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler__ctor__);
				FUN_1802b56d0(pSVar9,uVar8);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			msg_00[1].klass = pIVar6;
			thunk_FUN_180331db0(msg_00 + 1,pIVar6);
			msg_00[1].monitor = msg;
			thunk_FUN_180331db0(&msg_00[1].monitor,msg);
			this->__dataHandler = (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
			thunk_FUN_180331db0(&this->__dataHandler);
		}
		else {
			msg_00 = (Il2CppObject *)this->__dataHandler;
		}
		__this_01 = (Rewired_Data_UserDataStore_File_DataStore_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_DataStore_TypeInfo);
		if (DAT_183442bb9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
			FUN_1802b54c0(&System_IO_Path_TypeInfo);
			DAT_183442bb9 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)__this_01);
		pSVar7 = System_IO_Path__Combine(path1,pSVar7);
		__this_01->_absFilePath = pSVar7;
		thunk_FUN_180331db0(&__this_01->_absFilePath,pSVar7);
		if (msg_00 == (Il2CppObject *)0x0) {
			uVar8 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			pSVar9 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar8);
			pSVar7 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5848/*"dataHandler"*/);
			System_ArgumentNullException___ctor(pSVar9,pSVar7);
			uVar8 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_DataStore__ctor__);
			FUN_1802b56d0(pSVar9,uVar8);
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		__this_01->_dataHandler = (Rewired_Data_UserDataStore_File_IDataHandler_o *)msg_00;
		thunk_FUN_180331db0(&__this_01->_dataHandler,msg_00);
		__this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_02,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
		__this_01->_data = (System_Collections_Generic_Dictionary_string__object__o *)__this_02;
		thunk_FUN_180331db0(&__this_01->fields);
		Rewired_Data_UserDataStore_File_DataStore__Load(__this_01);
		this->_dataStore = __this_01;
		if (_DAT_183459b48 != 0) {
			uVar10 = (uint)((ulonglong)&this->_dataStore >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar10 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar10 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5CB4E0 Offset: 0x5CA8E0 VA: 0x1805CB4E0
	public void .ctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_File___ctor(Rewired_Data_UserDataStore_File_o *this, MethodInfo *method)
		System_Text_StringBuilder_o *__this_00;

		if (DAT_183442bb7 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_KeyValue_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8047/*"RewiredSaveData.json"*/);
			DAT_183442bb7 = '\x01';
		}
		this->_fileName = "RewiredSaveData.json";
		thunk_FUN_180331db0(&this->_fileName);
		if (DAT_183442c00 == '\0') {
			FUN_1802b54c0(&System_Text_StringBuilder_TypeInfo);
			DAT_183442c00 = '\x01';
		}
		this->super._isEnabled = true;
		this->super._loadDataOnStart = true;
		this->super._loadJoystickAssignments = true;
		this->super._loadKeyboardAssignments = true;
		this->super._loadMouseAssignments = true;
		this->super._allowImpreciseJoystickAssignmentMatching = true;
		__this_00 = (System_Text_StringBuilder_o *)thunk_FUN_1802f0450(System_Text_StringBuilder_TypeInfo);
		System_Text_StringBuilder___ctor(__this_00);
		this->super._sb = __this_00;
		thunk_FUN_180331db0(&this->super._sb);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}

	// RVA: 0x5CB430 Offset: 0x5CA830 VA: 0x1805CB430
	private static void .cctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_File___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		Il2CppType *handle;
		System_Type_o *pSVar5;
		System_String_o *pSVar6;
		uint uVar7;

		if (DAT_183442bb8 == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_var);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_TypeInfo);
			DAT_183442bb8 = '\x01';
		}
		handle = Rewired_Data_UserDataStore_File_var;
		if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
			il2cpp_runtime_class_init();
		}
		pSVar5 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
		if (pSVar5 == (System_Type_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pSVar6 = (System_String_o *)pSVar5->unknown() /*virtual slot 8*/;
		Rewired_Data_UserDataStore_File_TypeInfo->static_fields->thisScriptName = pSVar6;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)Rewired_Data_UserDataStore_File_TypeInfo->static_fields >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x3F5F50 Offset: 0x3F5350 VA: 0x1803F5F50
	private UserDataStore_File.DataFormat <get_dataHandler>b__17_0()
	{
		// Ghidra: int32_t System_Exception__get_HResult__ICF18(System_Exception_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_HResult;
	}
}

// Namespace: 
private sealed class UserDataStore_File.DataStore : UserDataStore_KeyValue.IDataStore // TypeDefIndex: 1321
{
	// Fields
	private Dictionary<string, object> _data; // 0x10
	private readonly string _absFilePath; // 0x18
	private UserDataStore_File.IDataHandler _dataHandler; // 0x20

	// Methods

	// RVA: 0x5BB4E0 Offset: 0x5BA8E0 VA: 0x1805BB4E0
	public void .ctor(string fileName, string absDirectory, UserDataStore_File.IDataHandler dataHandler)
	{
		// Ghidra: void Rewired_Data_UserDataStore_File_DataStore___ctor(Rewired_Data_UserDataStore_File_DataStore_o *this, System_String_o *fileName, System_String_o *absDirectory, Rewired_Data_UserDataStore_File_IDataHandler_o *dataHandler, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		undefined8 uVar3;
		System_ArgumentNullException_o *__this_01;

		if (DAT_183442bb9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
			FUN_1802b54c0(&System_IO_Path_TypeInfo);
			DAT_183442bb9 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		pSVar2 = System_IO_Path__Combine(absDirectory,fileName);
		this->_absFilePath = pSVar2;
		thunk_FUN_180331db0(&this->_absFilePath,pSVar2);
		if (dataHandler != (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
			this->_dataHandler = dataHandler;
			thunk_FUN_180331db0(&this->_dataHandler,dataHandler);
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
			System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
			this->_data = (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
			thunk_FUN_180331db0(&this->fields);
			Rewired_Data_UserDataStore_File_DataStore__Load(this);
			return;
		}
		uVar3 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
		__this_01 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar3);
		pSVar2 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5848/*"dataHandler"*/);
		System_ArgumentNullException___ctor(__this_01,pSVar2);
		uVar3 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_DataStore__ctor__);
		FUN_1802b56d0(__this_01,uVar3);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5BB440 Offset: 0x5BA840 VA: 0x1805BB440 Slot: 7
	public bool TryGetValue(string key, out object value)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_DataStore__TryGetValue(Rewired_Data_UserDataStore_File_DataStore_o *this, System_String_o *key, Il2CppObject **value, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442bba == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
			DAT_183442bba = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(key);
		if (!bVar2) {
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->_data;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)key,value,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_object>_TryGetValue__);
				return bVar2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		*value = (Il2CppObject *)0x0;
		thunk_FUN_180331db0(value,0);
		return false;
	}

	// RVA: 0x5BB3B0 Offset: 0x5BA7B0 VA: 0x1805BB3B0 Slot: 8
	public bool SetValue(string key, object value)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_DataStore__SetValue(Rewired_Data_UserDataStore_File_DataStore_o *this, System_String_o *key, Il2CppObject *value, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442bbb == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_set_Item__);
			DAT_183442bbb = '\x01';
		}
		bVar2 = System_String__IsNullOrEmpty(key);
		if (!bVar2) {
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->_data;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__set_Item(__this_00,(Il2CppObject *)key,value,(MethodInfo_10124A0 *)Method_System_Collections_Generic_Dictionary<string,_object>_set_Item__);
				return true;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		return false;
	}

	// RVA: 0x5BB2A0 Offset: 0x5BA6A0 VA: 0x1805BB2A0 Slot: 4
	public bool Save()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_DataStore__Save(Rewired_Data_UserDataStore_File_DataStore_o *this, MethodInfo *method)
		ushort uVar1;
		Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar2;
		System_String_o *pSVar3;
		Rewired_Data_UserDataStore_File_IDataHandler_c *pRVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		code *pcVar6;
		undefined uVar7;
		System_String_o *pSVar8;
		VirtualInvokeData *pVVar9;
		ushort uVar10;

		if (DAT_183442bbc == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo);
			DAT_183442bbc = '\x01';
		}
		pRVar2 = this->_dataHandler;
		pSVar3 = this->_absFilePath;
		pSVar8 = Rewired_Utils_Libraries_TinyJson_JsonWriter__ToJson__ICF2((Il2CppObject *)this->_data);
		if (pRVar2 == (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			uVar7 = (*pcVar6)();
			return (bool)uVar7;
		}
		pRVar4 = pRVar2->klass;
		uVar10 = 0;
		uVar1._0_1_ = (pRVar4->_2).rank;
		uVar1._1_1_ = (pRVar4->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar5 = (pRVar4->_1).interfaceOffsets;
			do {
				if (pIVar5[uVar10].interfaceType == (Il2CppClass *)Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo) {
					pVVar9 = pRVar4->vtable + (pIVar5[uVar10].offset + 1);
					goto LAB_1805bb338;
				}
				uVar10 = uVar10 + 1;
			} while (uVar10 < uVar1);
		}
		pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pRVar2,Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo,1);
	LAB_1805bb338:
		uVar7 = (*pVVar9->methodPtr)(pRVar2,pSVar3,pSVar8,pVVar9->method);
		return (bool)uVar7;
	}

	// RVA: 0x5BB0F0 Offset: 0x5BA4F0 VA: 0x1805BB0F0 Slot: 5
	public bool Load()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_DataStore__Load(Rewired_Data_UserDataStore_File_DataStore_o *this, MethodInfo *method)
		ushort uVar1;
		Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar2;
		System_String_o *pSVar3;
		Rewired_Data_UserDataStore_File_IDataHandler_c *pRVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		code *pcVar6;
		char cVar7;
		undefined uVar8;
		VirtualInvokeData *pVVar9;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		ushort uVar10;
		System_String_o *pSStackX_8;
		ulonglong uVar11;

		if (DAT_183442bbd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_object>>__);
			FUN_1802b54c0();
			DAT_183442bbd = '\x01';
		}
		uVar11 = 0;
		pSStackX_8 = (System_String_o *)0x0;
		pRVar2 = this->_dataHandler;
		pSVar3 = this->_absFilePath;
		if (pRVar2 == (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			uVar8 = (*pcVar6)();
			return (bool)uVar8;
		}
		pRVar4 = pRVar2->klass;
		uVar1._0_1_ = (pRVar4->_2).rank;
		uVar1._1_1_ = (pRVar4->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar5 = (pRVar4->_1).interfaceOffsets;
			do {
				if (pIVar5[uVar11].interfaceType == (Il2CppClass *)Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo) {
					pVVar9 = pRVar4->vtable + pIVar5[uVar11].offset;
					goto LAB_1805bb1b9;
				}
				uVar10 = (short)uVar11 + 1;
				uVar11 = (ulonglong)uVar10;
			} while (uVar10 < uVar1);
		}
		pVVar9 = (VirtualInvokeData *)FUN_1802b2550(pRVar2,Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo,0);
	LAB_1805bb1b9:
		cVar7 = (*pVVar9->methodPtr)(pRVar2,pSVar3,&pSStackX_8,pVVar9->method);
		pSVar3 = pSStackX_8;
		if (cVar7 != '\0') {
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (pSVar3,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_object>>__);
			if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_object>_TypeInfo);
				System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_object>__ctor__);
			}
			this->_data = (System_Collections_Generic_Dictionary_string__object__o *)__this_00;
			thunk_FUN_180331db0(&this->fields,__this_00);
		}
		return (bool)cVar7;
	}

	// RVA: 0x5BAFB0 Offset: 0x5BA3B0 VA: 0x1805BAFB0 Slot: 6
	public bool Clear()
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_DataStore__Clear(Rewired_Data_UserDataStore_File_DataStore_o *this, MethodInfo *method)
		ushort uVar1;
		Rewired_Data_UserDataStore_File_IDataHandler_o *pRVar2;
		System_String_o *pSVar3;
		Rewired_Data_UserDataStore_File_IDataHandler_c *pRVar4;
		Il2CppRuntimeInterfaceOffsetPair *pIVar5;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar6;
		undefined uVar7;
		VirtualInvokeData *pVVar8;
		ushort uVar9;

		if (DAT_183442bbe == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
			FUN_1802b54c0();
			DAT_183442bbe = '\x01';
		}
		pRVar2 = this->_dataHandler;
		pSVar3 = this->_absFilePath;
		if (pRVar2 != (Rewired_Data_UserDataStore_File_IDataHandler_o *)0x0) {
			pRVar4 = pRVar2->klass;
			uVar9 = 0;
			uVar1._0_1_ = (pRVar4->_2).rank;
			uVar1._1_1_ = (pRVar4->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar5 = (pRVar4->_1).interfaceOffsets;
				do {
					if (pIVar5[uVar9].interfaceType == (Il2CppClass *)Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo) {
						pVVar8 = pRVar4->vtable + (pIVar5[uVar9].offset + 2);
						goto LAB_1805bb048;
					}
					uVar9 = uVar9 + 1;
				} while (uVar9 < uVar1);
			}
			pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pRVar2,Rewired_Data_UserDataStore_File_IDataHandler_TypeInfo,2);
	LAB_1805bb048:
			uVar7 = (*pVVar8->methodPtr)(pRVar2,pSVar3,pVVar8->method);
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_data;
			if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(__this_00,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_object>_Clear__);
				return (bool)uVar7;
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
	}
}

// Namespace: 
private sealed class UserDataStore_File.LocalFileDataHandler : UserDataStore_File.IDataHandler // TypeDefIndex: 1322
{
	// Fields
	private readonly Func<UserDataStore_File.DataFormat> _dataFormatDelegate; // 0x10
	private readonly UserDataStore_File.Codec _codec; // 0x18

	// Methods

	// RVA: 0x5C2720 Offset: 0x5C1B20 VA: 0x1805C2720
	public void .ctor(Func<UserDataStore_File.DataFormat> dataFormatDelegate, UserDataStore_File.Codec codec)
	{
		// Ghidra: void Rewired_Data_UserDataStore_File_LocalFileDataHandler___ctor(Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *this, System_Func_UserDataStore_File_DataFormat__o *dataFormatDelegate, Rewired_Data_UserDataStore_File_Codec_o *codec, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		undefined8 uVar5;
		System_ArgumentNullException_o *__this_00;
		System_String_o *paramName;
		uint uVar6;

		if (DAT_183442bbf == '\0') {
			FUN_1802b54c0(&Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
			DAT_183442bbf = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if (dataFormatDelegate == (System_Func_UserDataStore_File_DataFormat__o *)0x0) {
			uVar5 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
			__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar5);
			paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_5841/*"dataFormatDelegate"*/);
			System_ArgumentNullException___ctor(__this_00,paramName);
			uVar5 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler__ctor__);
			FUN_1802b56d0(__this_00,uVar5);
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		this->_dataFormatDelegate = dataFormatDelegate;
		thunk_FUN_180331db0(&this->fields);
		if (codec == (Rewired_Data_UserDataStore_File_Codec_o *)0x0) {
			codec = (Rewired_Data_UserDataStore_File_Codec_o *)thunk_FUN_1802f0450(Rewired_Data_UserDataStore_File_UTF8Text_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)codec);
		}
		this->_codec = codec;
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)&this->_codec >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5C2410 Offset: 0x5C1810 VA: 0x1805C2410 Slot: 4
	public bool Load(string absoluteFilePath, out string data)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_LocalFileDataHandler__Load(Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *this, System_String_o *absoluteFilePath, System_String_o **data, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Func_UserDataStore_File_DataFormat__o *pSVar1;
		Rewired_Data_UserDataStore_File_Codec_o *pRVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int iVar6;
		System_String_o *pSVar7;
		System_Byte_array *pSVar8;
		undefined8 uVar9;
		System_NotImplementedException_o *__this_00;

		*data = (System_String_o *)0x0;
		thunk_FUN_180331db0(data);
		bVar4 = System_String__IsNullOrEmpty(absoluteFilePath);
		if ((!bVar4) && (bVar4 = System_IO_File__Exists(absoluteFilePath), bVar4)) {
			pSVar1 = this->_dataFormatDelegate;
			if (pSVar1 != (System_Func_UserDataStore_File_DataFormat__o *)0x0) {
				iVar6 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code);
				if (iVar6 == 0) {
					pSVar7 = System_IO_File__ReadAllText(absoluteFilePath);
					*data = pSVar7;
					thunk_FUN_180331db0(data);
					bVar4 = System_String__IsNullOrEmpty(*data);
					return !bVar4;
				}
				if (iVar6 == 1) {
					pSVar8 = System_IO_File__ReadAllBytes(absoluteFilePath);
					pRVar2 = this->_codec;
					if (pRVar2 != (Rewired_Data_UserDataStore_File_Codec_o *)0x0) {
						pSVar7 = (System_String_o *)(*(code *)pRVar2->klass[1]._1.name)(pRVar2,pSVar8,pRVar2->klass[1]._1.namespaze);
						*data = pSVar7;
						thunk_FUN_180331db0(data,pSVar7);
						if (pSVar8 == (System_Byte_array *)0x0) {
							return false;
						}
						return *(int *)&pSVar8->max_length != 0;
					}
				}
				else {
					uVar9 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
					__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar9);
					System_NotImplementedException___ctor(__this_00);
					uVar9 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler_Load__);
					FUN_1802b56d0(__this_00,uVar9);
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar5 = (*pcVar3)();
			return (bool)uVar5;
		}
		return false;
	}

	// RVA: 0x5C2590 Offset: 0x5C1990 VA: 0x1805C2590 Slot: 5
	public bool Save(string absoluteFilePath, string data)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_LocalFileDataHandler__Save(Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *this, System_String_o *absoluteFilePath, System_String_o *data, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Func_UserDataStore_File_DataFormat__o *pSVar1;
		Rewired_Data_UserDataStore_File_Codec_o *pRVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int iVar6;
		System_String_o *value;
		System_Byte_array *bytes;
		undefined8 uVar7;
		System_NotImplementedException_o *__this_00;

		if (DAT_183442bc0 == '\0') {
			FUN_1802b54c0(&System_IO_Path_TypeInfo);
			DAT_183442bc0 = '\x01';
		}
		bVar4 = System_String__IsNullOrEmpty(absoluteFilePath);
		if (!bVar4) {
			value = System_IO_Path__GetDirectoryName(absoluteFilePath);
			bVar4 = System_String__IsNullOrEmpty(value);
			if ((!bVar4) && (bVar4 = System_IO_Directory__Exists(value), !bVar4)) {
				System_IO_Directory__CreateDirectory(value);
			}
			pSVar1 = this->_dataFormatDelegate;
			if (pSVar1 != (System_Func_UserDataStore_File_DataFormat__o *)0x0) {
				iVar6 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code);
				if (iVar6 == 0) {
					System_IO_File__WriteAllText(absoluteFilePath,data);
					return true;
				}
				if (iVar6 == 1) {
					pRVar2 = this->_codec;
					if (pRVar2 != (Rewired_Data_UserDataStore_File_Codec_o *)0x0) {
						bytes = (System_Byte_array *)(*(code *)pRVar2->klass[1]._1.image)(pRVar2,data);
						System_IO_File__WriteAllBytes(absoluteFilePath,bytes);
						return true;
					}
				}
				else {
					uVar7 = thunk_FUN_1802c04e0(&System_NotImplementedException_TypeInfo);
					__this_00 = (System_NotImplementedException_o *)thunk_FUN_1802f0450(uVar7);
					System_NotImplementedException___ctor(__this_00);
					uVar7 = thunk_FUN_1802c04e0(&Method_Rewired_Data_UserDataStore_File_LocalFileDataHandler_Save__);
					FUN_1802b56d0(__this_00,uVar7);
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar5 = (*pcVar3)();
			return (bool)uVar5;
		}
		return false;
	}

	// RVA: 0x5C23A0 Offset: 0x5C17A0 VA: 0x1805C23A0 Slot: 6
	public bool Clear(string absoluteFilePath)
	{
		// Ghidra: bool Rewired_Data_UserDataStore_File_LocalFileDataHandler__Clear(Rewired_Data_UserDataStore_File_LocalFileDataHandler_o *this, System_String_o *absoluteFilePath, MethodInfo *method)
		bool bVar1;

		bVar1 = System_String__IsNullOrEmpty(absoluteFilePath);
		if ((!bVar1) && (bVar1 = System_IO_File__Exists(absoluteFilePath), bVar1)) {
			System_IO_File__Delete(absoluteFilePath);
			return true;
		}
		return false;
	}
}

// Namespace: 
private abstract class UserDataStore_File.Codec // TypeDefIndex: 1323
{
	// Methods

	// RVA: -1 Offset: -1 Slot: 4
	public abstract byte[] Encode(string string);

	// RVA: -1 Offset: -1 Slot: 5
	public abstract string Decode(byte[] data);

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	protected void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
private sealed class UserDataStore_File.UTF8Text : UserDataStore_File.Codec // TypeDefIndex: 1324
{
	// Methods

	// RVA: 0x5CAEA0 Offset: 0x5CA2A0 VA: 0x1805CAEA0 Slot: 4
	public override byte[] Encode(string string)
	{
		// Ghidra: System_Byte_array * Rewired_Data_UserDataStore_File_UTF8Text__Encode(Rewired_Data_UserDataStore_File_UTF8Text_o *this, System_String_o *string, MethodInfo *method)
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar1;
		System_Text_Encoding_o *pSVar2;
		System_Byte_array *pSVar3;

		pSVar2 = System_Text_Encoding__get_UTF8();
		if (pSVar2 != (System_Text_Encoding_o *)0x0) {
			UNRECOVERED_JUMPTABLE = (pSVar2->klass->vtable)._18_GetBytes.methodPtr;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar3 = (System_Byte_array *)(*UNRECOVERED_JUMPTABLE)(pSVar2,string,(pSVar2->klass->vtable)._18_GetBytes.method,UNRECOVERED_JUMPTABLE);
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_Byte_array *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x5CAE60 Offset: 0x5CA260 VA: 0x1805CAE60 Slot: 5
	public override string Decode(byte[] data)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_File_UTF8Text__Decode(Rewired_Data_UserDataStore_File_UTF8Text_o *this, System_Byte_array *data, MethodInfo *method)
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar1;
		System_Text_Encoding_o *pSVar2;
		System_String_o *pSVar3;

		pSVar2 = System_Text_Encoding__get_UTF8();
		if (pSVar2 != (System_Text_Encoding_o *)0x0) {
			UNRECOVERED_JUMPTABLE = (pSVar2->klass->vtable)._34_GetString.methodPtr;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar3 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)(pSVar2,data,(pSVar2->klass->vtable)._34_GetString.method,UNRECOVERED_JUMPTABLE);
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
private sealed class UserDataStore_File.CLZF2 : UserDataStore_File.Codec // TypeDefIndex: 1325
{
	// Fields
	private readonly CLZF2 _cLZF2; // 0x10

	// Methods

	// RVA: 0x5BA3E0 Offset: 0x5B97E0 VA: 0x1805BA3E0
	public void .ctor()
	{
		// Ghidra: void Rewired_Data_UserDataStore_File_CLZF2___ctor(Rewired_Data_UserDataStore_File_CLZF2_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Rewired_Utils_Libraries_CLZF2_CLZF2_o *__this_00;
		uint uVar4;

		if (DAT_183442bc1 == '\0') {
			FUN_1802b54c0(&Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
			DAT_183442bc1 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = (Rewired_Utils_Libraries_CLZF2_CLZF2_o *)thunk_FUN_1802f0450(Rewired_Utils_Libraries_CLZF2_CLZF2_TypeInfo);
		Rewired_Utils_Libraries_CLZF2_CLZF2___ctor(__this_00);
		this->_cLZF2 = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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

	// RVA: 0x5BA380 Offset: 0x5B9780 VA: 0x1805BA380 Slot: 4
	public override byte[] Encode(string string)
	{
		// Ghidra: System_Byte_array * Rewired_Data_UserDataStore_File_CLZF2__Encode(Rewired_Data_UserDataStore_File_CLZF2_o *this, System_String_o *string, MethodInfo *method)
		Rewired_Utils_Libraries_CLZF2_CLZF2_o *__this_00;
		code *pcVar1;
		System_Text_Encoding_o *pSVar2;
		System_Byte_array *pSVar3;

		__this_00 = this->_cLZF2;
		pSVar2 = System_Text_Encoding__get_UTF8();
		if (pSVar2 != (System_Text_Encoding_o *)0x0) {
			pSVar3 = (System_Byte_array *)(*(pSVar2->klass->vtable)._18_GetBytes.methodPtr)(pSVar2,string);
			if (__this_00 != (Rewired_Utils_Libraries_CLZF2_CLZF2_o *)0x0) {
				pSVar3 = Rewired_Utils_Libraries_CLZF2_CLZF2__Compress(__this_00,pSVar3);
				return pSVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_Byte_array *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x5BA310 Offset: 0x5B9710 VA: 0x1805BA310 Slot: 5
	public override string Decode(byte[] data)
	{
		// Ghidra: System_String_o * Rewired_Data_UserDataStore_File_CLZF2__Decode(Rewired_Data_UserDataStore_File_CLZF2_o *this, System_Byte_array *data, MethodInfo *method)
		Rewired_Utils_Libraries_CLZF2_CLZF2_o *__this_00;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar1;
		System_Text_Encoding_o *pSVar2;
		System_Byte_array *pSVar3;
		System_String_o *pSVar4;

		pSVar2 = System_Text_Encoding__get_UTF8();
		__this_00 = this->_cLZF2;
		if (__this_00 != (Rewired_Utils_Libraries_CLZF2_CLZF2_o *)0x0) {
			pSVar3 = Rewired_Utils_Libraries_CLZF2_CLZF2__Decompress(__this_00,data);
			if (pSVar2 != (System_Text_Encoding_o *)0x0) {
				UNRECOVERED_JUMPTABLE = (pSVar2->klass->vtable)._34_GetString.methodPtr;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar4 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)(pSVar2,pSVar3,(pSVar2->klass->vtable)._34_GetString.method,UNRECOVERED_JUMPTABLE);
				return pSVar4;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_String_o *)(*pcVar1)();
		return pSVar4;
	}
}

// Namespace: 
public interface UserDataStore_File.IDataHandler // TypeDefIndex: 1326
{
	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract bool Load(string absoluteFilePath, out string data);

	// RVA: -1 Offset: -1 Slot: 1
	public abstract bool Save(string absoluteFilePath, string data);

	// RVA: -1 Offset: -1 Slot: 2
	public abstract bool Clear(string absoluteFilePath);
}

// Namespace: 
public enum UserDataStore_File.DataFormat // TypeDefIndex: 1327
{
	// Fields
	public int value__; // 0x0
	public const UserDataStore_File.DataFormat Text = 0;
	public const UserDataStore_File.DataFormat Binary = 1;
}
