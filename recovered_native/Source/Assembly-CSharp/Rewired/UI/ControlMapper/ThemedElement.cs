// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.ThemedElement（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class ThemedElement : MonoBehaviour // TypeDefIndex: 1482
{
	// Fields
	[SerializeField]
	private ThemedElement.ElementInfo[] _elements; // 0x20

	// Methods

	// RVA: 0x62E3D0 Offset: 0x62D7D0 VA: 0x18062E3D0
	private void Start()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemedElement__Start__ICF2(Rewired_UI_ControlMapper_ThemedElement_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_UI_ControlMapper_ControlMapper__ApplyTheme(this->_elements);
		return;
	}

	// RVA: 0x62E3F0 Offset: 0x62D7F0 VA: 0x18062E3F0
	private void OnEnable()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemedElement__OnEnable(Rewired_UI_ControlMapper_ThemedElement_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_ControlMapper__Register(this);
		return;
	}

	// RVA: 0x62E3E0 Offset: 0x62D7E0 VA: 0x18062E3E0
	private void OnDisable()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemedElement__OnDisable(Rewired_UI_ControlMapper_ThemedElement_o *this, MethodInfo *method)
		Rewired_UI_ControlMapper_ControlMapper__Unregister(this);
		return;
	}

	// RVA: 0x62E3D0 Offset: 0x62D7D0 VA: 0x18062E3D0
	public void ApplyTheme()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ThemedElement__Start__ICF2(Rewired_UI_ControlMapper_ThemedElement_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Rewired_UI_ControlMapper_ControlMapper__ApplyTheme(this->_elements);
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[Serializable]
public class ThemedElement.ElementInfo // TypeDefIndex: 1481
{
	// Fields
	[SerializeField]
	private string _themeClass; // 0x10
	[SerializeField]
	private Component _component; // 0x18

	// Properties
	public string themeClass { get; }
	public Component component { get; }

	// Methods

	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	public string get_themeClass()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public Component get_component()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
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
