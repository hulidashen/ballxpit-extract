// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.CanvasScalerExt
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
public class CanvasScalerExt : CanvasScaler // TypeDefIndex: 1424
{
	// Methods

	// RVA: 0x5F95F0 Offset: 0x5F89F0 VA: 0x1805F95F0
	public void ForceRefresh()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CanvasScalerExt__ForceRefresh__ICF9(Rewired_UI_ControlMapper_CanvasScalerExt_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Handle() /*virtual slot 17*/;
		return;
	}

	// RVA: 0x5F9610 Offset: 0x5F8A10 VA: 0x1805F9610
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_CanvasScalerExt___ctor(Rewired_UI_ControlMapper_CanvasScalerExt_o *this, MethodInfo *method)
		UnityEngine_UI_CanvasScaler___ctor((UnityEngine_UI_CanvasScaler_o *)this);
		return;
	}
}
