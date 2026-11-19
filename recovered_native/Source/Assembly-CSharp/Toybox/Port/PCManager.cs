// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.PCManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public class PCManager : IPlatformManager // TypeDefIndex: 1589
{
	// Fields
	[CompilerGenerated]
	private IPlatformAchievement <PlatformAchievement>k__BackingField; // 0x10
	[CompilerGenerated]
	private IPlatformSave <PlatformSave>k__BackingField; // 0x18
	[CompilerGenerated]
	private IPlatformPlayerPrefs <PlatformPlayerPrefs>k__BackingField; // 0x20
	[CompilerGenerated]
	private IPlatformGamepad <PlatformGamepad>k__BackingField; // 0x28
	[CompilerGenerated]
	private IPlatformLeaderboard <PlatformLeaderboard>k__BackingField; // 0x30
	[CompilerGenerated]
	private IPlatformDLC <PlatformDLC>k__BackingField; // 0x38
	[CompilerGenerated]
	private bool <IsConstrained>k__BackingField; // 0x40
	private bool _isInitialized; // 0x41

	// Properties
	public IPlatformAchievement PlatformAchievement { get; set; }
	public IPlatformSave PlatformSave { get; set; }
	public IPlatformPlayerPrefs PlatformPlayerPrefs { get; set; }
	public IPlatformGamepad PlatformGamepad { get; set; }
	public IPlatformLeaderboard PlatformLeaderboard { get; set; }
	public IPlatformDLC PlatformDLC { get; set; }
	public bool IsConstrained { get; set; }
	public bool IsInitialized { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660 Slot: 4
	public IPlatformAchievement get_PlatformAchievement()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	[CompilerGenerated]
	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	private void set_PlatformAchievement(IPlatformAchievement value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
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

	[CompilerGenerated]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 5
	public IPlatformSave get_PlatformSave()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[CompilerGenerated]
	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	private void set_PlatformSave(IPlatformSave value)
	{
		// Ghidra: void TMPro_TMP_Asset__set_version__ICF231(TMPro_TMP_Asset_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 234 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_Version = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_Version >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60 Slot: 6
	public IPlatformPlayerPrefs get_PlatformPlayerPrefs()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	[CompilerGenerated]
	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	private void set_PlatformPlayerPrefs(IPlatformPlayerPrefs value)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840 Slot: 7
	public IPlatformGamepad get_PlatformGamepad()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	[CompilerGenerated]
	// RVA: 0x5F6400 Offset: 0x5F5800 VA: 0x1805F6400
	private void set_PlatformGamepad(IPlatformGamepad value)
	{
		// Ghidra: void TMPro_TMP_SubMesh__set_spriteAsset__ICF124(TMPro_TMP_SubMesh_o *this, TMPro_TMP_SpriteAsset_o *value, MethodInfo *method)
		// 注意: 这段机器码被 125 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_spriteAsset = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_spriteAsset >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0 Slot: 8
	public IPlatformLeaderboard get_PlatformLeaderboard()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930
	private void set_PlatformLeaderboard(IPlatformLeaderboard value)
	{
		// Ghidra: void CielaSpike_Task__set_Exception__ICF77(CielaSpike_Task_o *this, System_Exception_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_Exception_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_Exception_k__BackingField >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0 Slot: 9
	public IPlatformDLC get_PlatformDLC()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x61DAA0 Offset: 0x61CEA0 VA: 0x18061DAA0
	private void set_PlatformDLC(IPlatformDLC value)
	{
		// Ghidra: void MS_Internal_Xml_XPath_Axis__set_Urn__ICF67(MS_Internal_Xml_XPath_Axis_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 67 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_urn = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_urn >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x623D60 Offset: 0x623160 VA: 0x180623D60 Slot: 10
	public bool get_IsConstrained()
	{
		// Ghidra: bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 23 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isPollInProgress;
	}

	[CompilerGenerated]
	// RVA: 0x652DF0 Offset: 0x6521F0 VA: 0x180652DF0
	private void set_IsConstrained(bool value)
	{
		// Ghidra: void Toybox_Port_PCManager__set_IsConstrained__ICF7(Toybox_Port_PCManager_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_IsConstrained_k__BackingField = value;
		return;
	}

	// RVA: 0x60F9E0 Offset: 0x60EDE0 VA: 0x18060F9E0 Slot: 11
	public bool get_IsInitialized()
	{
		// Ghidra: bool System_IO_MemoryStream__get_CanWrite__ICF12(System_IO_MemoryStream_o *this, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_writable;
	}

	// RVA: 0x652B00 Offset: 0x651F00 VA: 0x180652B00 Slot: 12
	public void Init()
	{
		// Ghidra: void Toybox_Port_PCManager__Init(Toybox_Port_PCManager_o *this, MethodInfo *method)
		code *pcVar1;
		uint32_t uVar2;
		Il2CppObject *pIVar3;
		Toybox_Port_SteamLeaderboard_o *__this_00;
		Il2CppClass *pIVar4;
		void *pvVar5;

		if (DAT_183443058 == '\0') {
			FUN_1802b54c0(&Toybox_Port_BasePlayerPrefs_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PCSave_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_SteamAchievement_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_SteamDLC_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_SteamLeaderboard_TypeInfo);
			DAT_183443058 = '\x01';
		}
		if (this->_isInitialized != false) {
			return;
		}
		pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_PCSave_TypeInfo);
		Mathk__Log__ICF1633(pIVar3);
		this->_PlatformSave_k__BackingField = (Toybox_Port_IPlatformSave_o *)pIVar3;
		thunk_FUN_180331db0(&this->_PlatformSave_k__BackingField);
		pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_SteamAchievement_TypeInfo);
		Mathk__Log__ICF1633(pIVar3);
		this->_PlatformAchievement_k__BackingField = (Toybox_Port_IPlatformAchievement_o *)pIVar3;
		thunk_FUN_180331db0(&this->fields);
		__this_00 = (Toybox_Port_SteamLeaderboard_o *)thunk_FUN_1802f0450(Toybox_Port_SteamLeaderboard_TypeInfo);
		Toybox_Port_SteamLeaderboard___ctor(__this_00);
		this->_PlatformLeaderboard_k__BackingField = (Toybox_Port_IPlatformLeaderboard_o *)__this_00;
		thunk_FUN_180331db0(&this->_PlatformLeaderboard_k__BackingField,__this_00);
		pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_SteamDLC_TypeInfo);
		if (DAT_18344305a == '\0') {
			FUN_1802b54c0(&Steamworks_AppId_t___TypeInfo);
			FUN_1802b54c0(&Steamworks_AppId_t_TypeInfo);
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14356/*"https://store.steampowered.com/app/4008250/BALL_x_PIT_Risen_Ballbylon/"*/);
			DAT_18344305a = '\x01';
		}
		pIVar4 = (Il2CppClass *)FUN_1802b4870(Steamworks_AppId_t___TypeInfo);
		uVar2 = System_Number__Low32__ICF25(0x3d293a);
		if (pIVar4 == (Il2CppClass *)0x0) {
	LAB_180652ddc:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (*(int *)&(pIVar4->_1).namespaze != 0) {
			*(uint32_t *)&(pIVar4->_1).byval_arg.data = uVar2;
			pIVar3[1].klass = pIVar4;
			thunk_FUN_180331db0(pIVar3 + 1,pIVar4);
			pvVar5 = (void *)FUN_1802b4870(string___TypeInfo,1);
			if (pvVar5 == (void *)0x0) goto LAB_180652ddc;
			if (*(int *)((longlong)pvVar5 + 0x18) != 0) {
				*(System_String_o **)((longlong)pvVar5 + 0x20) = "https://store.steampowered.com/app/4008250/BALL_x_PIT_Risen_Ballbylon/";
				thunk_FUN_180331db0((longlong)pvVar5 + 0x20);
				pIVar3[1].monitor = pvVar5;
				thunk_FUN_180331db0(&pIVar3[1].monitor);
				Mathk__Log__ICF1633(pIVar3);
				pIVar4 = (Il2CppClass *)FUN_1802b4870(bool___TypeInfo,1);
				pIVar3[2].klass = pIVar4;
				thunk_FUN_180331db0(pIVar3 + 2,pIVar4);
				*(undefined *)&pIVar3[2].monitor = 1;
				this->_PlatformDLC_k__BackingField = (Toybox_Port_IPlatformDLC_o *)pIVar3;
				thunk_FUN_180331db0(&this->_PlatformDLC_k__BackingField);
				pIVar3 = (Il2CppObject *)thunk_FUN_1802f0450(Toybox_Port_BasePlayerPrefs_TypeInfo);
				Mathk__Log__ICF1633(pIVar3);
				if (DAT_18344306d == '\0') {
					FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
					DAT_18344306d = '\x01';
				}
				if (DAT_1834430c3 == '\0') {
					FUN_1802b54c0(&Toybox_Port_PlatformPlayerPrefsManager_TypeInfo);
					DAT_1834430c3 = '\x01';
				}
				Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields->s_platformPlayerPrefs = (Toybox_Port_IPlatformPlayerPrefs_o *)pIVar3;
				thunk_FUN_180331db0(Toybox_Port_PlatformPlayerPrefsManager_TypeInfo->static_fields,pIVar3);
				PlayerPrefsMgr__OnBeforeSceneLoadRuntimeMethod();
				this->_PlatformPlayerPrefs_k__BackingField = (Toybox_Port_IPlatformPlayerPrefs_o *)pIVar3;
				thunk_FUN_180331db0(&this->_PlatformPlayerPrefs_k__BackingField,pIVar3);
				this->_isInitialized = true;
				return;
			}
		}
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 13
	public void Update()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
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
