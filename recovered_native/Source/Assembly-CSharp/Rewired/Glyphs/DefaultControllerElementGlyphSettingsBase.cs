// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.DefaultControllerElementGlyphSettingsBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
public abstract class DefaultControllerElementGlyphSettingsBase : MonoBehaviour // TypeDefIndex: 1374
{
	// Fields
	[Tooltip("The Controller element glyph options.")]
	[SerializeField]
	private ControllerElementGlyphSelectorOptions _options; // 0x20
	[Tooltip("The prefab used for each glyph or text object.")]
	[SerializeField]
	private GameObject _glyphOrTextPrefab; // 0x28

	// Properties
	public ControllerElementGlyphSelectorOptions options { get; set; }
	public GameObject glyphOrTextPrefab { get; set; }

	// Methods

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public ControllerElementGlyphSelectorOptions get_options()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5DD620 Offset: 0x5DCA20 VA: 0x1805DD620
	public void set_options(ControllerElementGlyphSelectorOptions value)
	{
		// Ghidra: void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__set_options(Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *this, Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *value, MethodInfo *method)
		this->_options = value;
		thunk_FUN_180331db0(&this->_options);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->SetDefaults() /*virtual slot 6*/;
		return;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public GameObject get_glyphOrTextPrefab()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x5DD5E0 Offset: 0x5DC9E0 VA: 0x1805DD5E0
	public void set_glyphOrTextPrefab(GameObject value)
	{
		// Ghidra: void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__set_glyphOrTextPrefab(Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *this, UnityEngine_GameObject_o *value, MethodInfo *method)
		this->_glyphOrTextPrefab = value;
		thunk_FUN_180331db0(&this->_glyphOrTextPrefab);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->SetDefaults() /*virtual slot 6*/;
		return;
	}

	// RVA: 0x5DD520 Offset: 0x5DC920 VA: 0x1805DD520 Slot: 4
	protected virtual void OnEnable()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF12(System_Data_ConstNode_o *this, System_Data_DataRow_o *row, int32_t version, MethodInfo *method)
		// 注意: 这段机器码被 14 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pIVar1 = (Il2CppObject *)this->Eval() /*virtual slot 6*/;
		return pIVar1;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	protected virtual void OnDisable()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5DD5A0 Offset: 0x5DC9A0 VA: 0x1805DD5A0 Slot: 6
	protected virtual void SetDefaults()
	{
		// Ghidra: void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__SetDefaults(Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *this, MethodInfo *method)
		this->SetDefaultOptions() /*virtual slot 7*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->klass[1]._1.image)(this,this->klass[1]._1.gc_desc);
		return;
	}

	// RVA: 0x5DD540 Offset: 0x5DC940 VA: 0x1805DD540 Slot: 7
	protected virtual void SetDefaultOptions()
	{
		// Ghidra: void Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase__SetDefaultOptions(Rewired_Glyphs_DefaultControllerElementGlyphSettingsBase_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_o *pRVar4;
		uint uVar5;

		pRVar4 = this->_options;
		if (DAT_183442ceb == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo);
			DAT_183442ceb = '\x01';
		}
		Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields->s_defaultOptions = pRVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong) Rewired_Glyphs_ControllerElementGlyphSelectorOptions_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: -1 Offset: -1 Slot: 8
	protected abstract void SetDefaultGlyphOrTextPrefab();

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	protected void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
