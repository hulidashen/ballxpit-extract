// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.InputRow
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class InputRow : MonoBehaviour // TypeDefIndex: 1474
{
	// Fields
	public Text label; // 0x20
	[CompilerGenerated]
	private ButtonInfo[] <buttons>k__BackingField; // 0x28
	private int rowIndex; // 0x30
	private Action<int, ButtonInfo> inputFieldActivatedCallback; // 0x38

	// Properties
	public ButtonInfo[] buttons { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public ButtonInfo[] get_buttons()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	[CompilerGenerated]
	// RVA: 0x5F6400 Offset: 0x5F5800 VA: 0x1805F6400
	private void set_buttons(ButtonInfo[] value)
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

	// RVA: 0x628EA0 Offset: 0x6282A0 VA: 0x180628EA0
	public void Initialize(int rowIndex, string label, Action<int, ButtonInfo> inputFieldActivatedCallback)
	{
		// Ghidra: void Rewired_UI_ControlMapper_InputRow__Initialize(Rewired_UI_ControlMapper_InputRow_o *this, int32_t rowIndex, System_String_o *label, System_Action_int__ButtonInfo__o *inputFieldActivatedCallback, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_UI_Text_o *pUVar4;
		code *pcVar5;
		UnityEngine_Transform_o *__this_00;
		Rewired_UI_ControlMapper_ButtonInfo_array *pRVar6;
		uint uVar7;

		if (DAT_183442e7a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentsInChildren<ButtonInfo>__);
			DAT_183442e7a = '\x01';
		}
		pUVar4 = this->label;
		this->rowIndex = rowIndex;
		if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
			pUVar4->set_text(label) /*virtual slot 75*/;
			this->inputFieldActivatedCallback = inputFieldActivatedCallback;
			thunk_FUN_180331db0(&this->inputFieldActivatedCallback);
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pRVar6 = (Rewired_UI_ControlMapper_ButtonInfo_array *)UnityEngine_Component__GetComponentsInChildren<object> ((UnityEngine_Component_o *)__this_00,true,(MethodInfo_8B6D00 *)Method_UnityEngine_Component_GetComponentsInChildren<ButtonInfo>__);
				this->_buttons_k__BackingField = pRVar6;
				if (_DAT_183459b48 != 0) {
					uVar7 = (uint)((ulonglong)&this->_buttons_k__BackingField >> 0xc);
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
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x628F60 Offset: 0x628360 VA: 0x180628F60
	public void OnButtonActivated(ButtonInfo buttonInfo)
	{
		// Ghidra: void Rewired_UI_ControlMapper_InputRow__OnButtonActivated(Rewired_UI_ControlMapper_InputRow_o *this, Rewired_UI_ControlMapper_ButtonInfo_o *buttonInfo, MethodInfo *method)
		System_Action_int__ButtonInfo__o *pSVar1;

		if (this->inputFieldActivatedCallback != (System_Action_int__ButtonInfo__o *)0x0) {
			pSVar1 = this->inputFieldActivatedCallback;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,this->rowIndex,buttonInfo,pSVar1->super.super.method);
			return;
		}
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
