// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AmplifyColor.RenderLayer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: AmplifyColor
[Serializable]
public struct RenderLayer // TypeDefIndex: 1883
{
	// Fields
	public LayerMask mask; // 0x0
	public Color color; // 0x4

	// Methods

	// RVA: 0x6EE6D0 Offset: 0x6EDAD0 VA: 0x1806EE6D0
	public void .ctor(LayerMask mask, Color color)
	{
		// Ghidra: void TMPro_HighlightState___ctor__ICF6(TMPro_HighlightState_o *this, UnityEngine_Color32_o color, TMPro_TMP_Offset_o *padding, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;
		float fVar3;
		float fVar4;

		fVar1 = padding->m_Left;
		fVar2 = padding->m_Right;
		fVar3 = padding->m_Top;
		fVar4 = padding->m_Bottom;
		this->color.rgba = color.rgba;
		*(float *)&this->color.r = fVar1;
		this->padding.m_Left = fVar2;
		this->padding.m_Right = fVar3;
		this->padding.m_Top = fVar4;
		return;
	}
}
