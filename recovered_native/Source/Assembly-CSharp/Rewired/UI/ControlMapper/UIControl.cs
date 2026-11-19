// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UIControl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class UIControl : MonoBehaviour // TypeDefIndex: 1495
{
	// Fields
	public Text title; // 0x20
	private int _id; // 0x28
	private bool _showTitle; // 0x2C
	private static int _uidCounter; // 0x0

	// Properties
	public int id { get; }
	public bool showTitle { get; set; }

	// Methods

	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public int get_id()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	// RVA: 0x630DF0 Offset: 0x6301F0 VA: 0x180630DF0
	private void Awake()
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIControl__Awake(Rewired_UI_ControlMapper_UIControl_o *this, MethodInfo *method)
		int iVar1;

		if (DAT_183442e9e == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UIControl_TypeInfo);
			DAT_183442e9e = '\x01';
		}
		if (Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter == 0x7fffffff) {
			Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = 0;
		}
		iVar1 = Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter;
		Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = iVar1 + 1;
		this->_id = iVar1;
		return;
	}

	// RVA: 0x630EB0 Offset: 0x6302B0 VA: 0x180630EB0
	public bool get_showTitle()
	{
		// Ghidra: bool System_Net_WebConnectionTunnel__get_Success__ICF9(System_Net_WebConnectionTunnel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Success_k__BackingField;
	}

	// RVA: 0x630EC0 Offset: 0x6302C0 VA: 0x180630EC0
	public void set_showTitle(bool value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIControl__set_showTitle(Rewired_UI_ControlMapper_UIControl_o *this, bool value, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183442e9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442e9d = '\x01';
		}
		pUVar1 = this->title;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		pUVar1 = this->title;
		if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_00,value);
			this->_showTitle = value;
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 4
	public virtual void SetCancelCallback(Action cancelCallback)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x630E50 Offset: 0x630250 VA: 0x180630E50
	private static int GetNextUid()
	{
		// Ghidra: int32_t Rewired_UI_ControlMapper_UIControl__GetNextUid(MethodInfo *method)
		int32_t iVar1;

		if (DAT_183442e9e == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_UIControl_TypeInfo);
			DAT_183442e9e = '\x01';
		}
		if (Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter == 0x7fffffff) {
			Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = 0;
		}
		iVar1 = Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter;
		Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter = Rewired_UI_ControlMapper_UIControl_TypeInfo->static_fields->_uidCounter + 1;
		return iVar1;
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
