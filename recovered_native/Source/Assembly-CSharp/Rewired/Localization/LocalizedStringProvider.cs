// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Localization.LocalizedStringProvider
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Localization
[AddComponentMenu("Rewired/Localization/Localized String Provider")]
public class LocalizedStringProvider : LocalizedStringProviderBase // TypeDefIndex: 1365
{
	// Fields
	[SerializeField]
	[Tooltip("A JSON file containing localizied string key value pairs.")]
	private TextAsset _localizedStringsFile; // 0x28
	private Dictionary<string, string> _dictionary; // 0x30
	private bool _initialized; // 0x38

	// Properties
	protected virtual Dictionary<string, string> dictionary { get; set; }
	public virtual TextAsset localizedStringsFile { get; set; }
	protected override bool initialized { get; }

	// Methods

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0 Slot: 15
	protected virtual Dictionary<string, string> get_dictionary()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930 Slot: 16
	protected virtual void set_dictionary(Dictionary<string, string> value)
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

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840 Slot: 17
	public virtual TextAsset get_localizedStringsFile()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x5E0940 Offset: 0x5DFD40 VA: 0x1805E0940 Slot: 18
	public virtual void set_localizedStringsFile(TextAsset value)
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProvider__set_localizedStringsFile(Rewired_Localization_LocalizedStringProvider_o *this, UnityEngine_TextAsset_o *value, MethodInfo *method)
		this->_localizedStringsFile = value;
		thunk_FUN_180331db0(&this->_localizedStringsFile);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Reload() /*virtual slot 13*/;
		return;
	}

	// RVA: 0x49C830 Offset: 0x49BC30 VA: 0x18049C830 Slot: 7
	protected override bool get_initialized()
	{
		// Ghidra: bool ShakableRect__IsShaking__ICF30(ShakableRect_o *this, MethodInfo *method)
		// 注意: 这段机器码被 30 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isShaking;
	}

	// RVA: 0x5E06A0 Offset: 0x5DFAA0 VA: 0x1805E06A0 Slot: 12
	protected override bool Initialize()
	{
		// Ghidra: bool Rewired_Localization_LocalizedStringProvider__Initialize(Rewired_Localization_LocalizedStringProvider_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = (bool)this->TryLoadLocalizedStringData() /*virtual slot 19*/;
		this->_initialized = bVar1;
		return bVar1;
	}

	// RVA: 0x5E0760 Offset: 0x5DFB60 VA: 0x1805E0760 Slot: 19
	protected virtual bool TryLoadLocalizedStringData()
	{
		// Ghidra: bool Rewired_Localization_LocalizedStringProvider__TryLoadLocalizedStringData(Rewired_Localization_LocalizedStringProvider_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
		UnityEngine_Object_o *x;
		UnityEngine_TextAsset_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t iVar5;
		System_String_o *json;
		System_Collections_Generic_Dictionary_string__string__o *pSVar6;

		if (DAT_183442c98 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
			FUN_1802b54c0(&Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_string>>__);
			FUN_1802b54c0(&Rewired_Utils_Libraries_TinyJson_JsonParser_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c98 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_dictionary;
		if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar1,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_string>_Clear__);
			x = (UnityEngine_Object_o *)this->_localizedStringsFile;
			bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_00 = this->_localizedStringsFile;
				if (__this_00 == (UnityEngine_TextAsset_o *)0x0) goto LAB_1805e08a8;
				json = UnityEngine_TextAsset__ToString__ICF2(__this_00);
				pSVar6 = (System_Collections_Generic_Dictionary_string__string__o *)Rewired_Utils_Libraries_TinyJson_JsonParser__FromJson<object> (json,(MethodInfo_92C790 *)Method_Rewired_Utils_Libraries_TinyJson_JsonParser_FromJson<Dictionary<string,_string>>__);
				this->_dictionary = pSVar6;
				thunk_FUN_180331db0(&this->_dictionary,pSVar6);
			}
			pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_dictionary;
			if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				iVar5 = System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__get_Count(pSVar1,(MethodInfo_F709C0 *)Method_System_Collections_Generic_Dictionary<string,_string>_get_Count__);
				return 0 < iVar5;
			}
		}
		FUN_1802b5710();
	LAB_1805e08a8:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x5E06D0 Offset: 0x5DFAD0 VA: 0x1805E06D0 Slot: 14
	protected override bool TryGetLocalizedString(string key, out string result)
	{
		// Ghidra: bool Rewired_Localization_LocalizedStringProvider__TryGetLocalizedString(Rewired_Localization_LocalizedStringProvider_o *this, System_String_o *key, System_String_o **result, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442c99 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
			DAT_183442c99 = '\x01';
		}
		if (this->_initialized != false) {
			__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->_dictionary;
			if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_object>__TryGetValue(__this_00,(Il2CppObject *)key,(Il2CppObject **)result,(MethodInfo_100E6F0 *)Method_System_Collections_Generic_Dictionary<string,_string>_TryGetValue__);
				return bVar2;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		*result = (System_String_o *)0x0;
		thunk_FUN_180331db0(result,0);
		return false;
	}

	// RVA: 0x5E08B0 Offset: 0x5DFCB0 VA: 0x1805E08B0
	public void .ctor()
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProvider___ctor(Rewired_Localization_LocalizedStringProvider_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_183442c9a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
			DAT_183442c9a = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_string>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_string>__ctor__);
		this->_dictionary = (System_Collections_Generic_Dictionary_string__string__o *)__this_00;
		thunk_FUN_180331db0(&this->_dictionary);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
