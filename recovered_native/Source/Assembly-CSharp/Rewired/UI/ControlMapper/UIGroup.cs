// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.UIGroup
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class UIGroup : MonoBehaviour // TypeDefIndex: 1499
{
	// Fields
	[SerializeField]
	private Text _label; // 0x20
	[SerializeField]
	private Transform _content; // 0x28

	// Properties
	public string labelText { get; set; }
	public Transform content { get; }

	// Methods

	// RVA: 0x6311A0 Offset: 0x6305A0 VA: 0x1806311A0
	public string get_labelText()
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_UIGroup__get_labelText(Rewired_UI_ControlMapper_UIGroup_o *this, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		System_String_o *pSVar4;

		if (DAT_183442ea4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ea4 = '\x01';
		}
		pUVar1 = this->_label;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar1 = this->_label;
			if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar4 = (System_String_o *)pUVar1->get_text() /*virtual slot 74*/;
				return pSVar4;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pSVar4 = (System_String_o *)(*pcVar2)();
			return pSVar4;
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x631240 Offset: 0x630640 VA: 0x180631240
	public void set_labelText(string value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIGroup__set_labelText(Rewired_UI_ControlMapper_UIGroup_o *this, System_String_o *value, MethodInfo *method )
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442ea5 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ea5 = '\x01';
		}
		pUVar1 = this->_label;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->_label;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar1->set_text(value) /*virtual slot 75*/;
		}
		return;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public Transform get_content()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x631100 Offset: 0x630500 VA: 0x180631100
	public void SetLabelActive(bool state)
	{
		// Ghidra: void Rewired_UI_ControlMapper_UIGroup__SetLabelActive(Rewired_UI_ControlMapper_UIGroup_o *this, bool state, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183442ea6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ea6 = '\x01';
		}
		pUVar1 = this->_label;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return;
		}
		pUVar1 = this->_label;
		if ((pUVar1 != (UnityEngine_UI_Text_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_00,state);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
