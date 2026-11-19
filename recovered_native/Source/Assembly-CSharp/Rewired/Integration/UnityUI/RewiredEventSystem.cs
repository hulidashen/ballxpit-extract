// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Integration.UnityUI.RewiredEventSystem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Integration.UnityUI
[AddComponentMenu("Rewired/Rewired Event System")]
public class RewiredEventSystem : EventSystem // TypeDefIndex: 1356
{
	// Fields
	[Tooltip("If enabled, the Event System will be updated every frame even if other Event Systems are enabled. Otherwise, only EventSystem.current will be updated.")]
	[SerializeField]
	private bool _alwaysUpdate; // 0x60

	// Properties
	public bool alwaysUpdate { get; set; }

	// Methods

	// RVA: 0x5E16B0 Offset: 0x5E0AB0 VA: 0x1805E16B0
	public bool get_alwaysUpdate()
	{
		// Ghidra: bool UnityEngine_UIElements_Column__get_stretchable__ICF15(UnityEngine_UIElements_Column_o *this, MethodInfo *method)
		// 注意: 这段机器码被 15 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Stretchable;
	}

	// RVA: 0x5E16C0 Offset: 0x5E0AC0 VA: 0x1805E16C0
	public void set_alwaysUpdate(bool value)
	{
		// Ghidra: void UnityEngine_Collision__set_Flipped__ICF4(UnityEngine_Collision_o *this, bool value, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_Flipped = value;
		return;
	}

	// RVA: 0x5E1540 Offset: 0x5E0940 VA: 0x1805E1540 Slot: 18
	protected override void Update()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredEventSystem__Update(Rewired_Integration_UnityUI_RewiredEventSystem_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_EventSystems_EventSystem_o *x;
		Rewired_Integration_UnityUI_RewiredEventSystem_o *apRStackX_8 [2];
		UnityEngine_EventSystems_EventSystem_o *apUStackX_18 [2];
		UnityEngine_EventSystems_EventSystem_o **ppUStack_18;
		Rewired_Integration_UnityUI_RewiredEventSystem_o **ppRStack_10;

		apRStackX_8[0] = this;
		if (DAT_183442c51 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442c51 = '\x01';
		}
		apUStackX_18[0] = (UnityEngine_EventSystems_EventSystem_o *)0x0;
		if ((apRStackX_8[0]->fields)._alwaysUpdate == false) {
			UnityEngine_EventSystems_EventSystem__Update((UnityEngine_EventSystems_EventSystem_o *)apRStackX_8[0]);
		}
		else {
			x = UnityEngine_EventSystems_EventSystem__get_current();
			apUStackX_18[0] = x;
			bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)apRStackX_8[0]);
			if (bVar1) {
				UnityEngine_EventSystems_EventSystem__set_current((UnityEngine_EventSystems_EventSystem_o *)apRStackX_8[0]);
			}
			ppUStack_18 = apUStackX_18;
			ppRStack_10 = apRStackX_8;
			UnityEngine_EventSystems_EventSystem__Update((UnityEngine_EventSystems_EventSystem_o *)apRStackX_8[0]);
			FUN_1805da6e0(&ppUStack_18);
		}
		return;
	}

	// RVA: 0x5E1660 Offset: 0x5E0A60 VA: 0x1805E1660
	public void .ctor()
	{
		// Ghidra: void Rewired_Integration_UnityUI_RewiredEventSystem___ctor(Rewired_Integration_UnityUI_RewiredEventSystem_o *this, MethodInfo *method)
		if (DAT_183442c52 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			DAT_183442c52 = '\x01';
		}
		UnityEngine_EventSystems_EventSystem___ctor((UnityEngine_EventSystems_EventSystem_o *)this);
		return;
	}
}
