// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.IFlightPedalsTemplate
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired
public interface IFlightPedalsTemplate : IControllerTemplate // TypeDefIndex: 1301
{
	// Properties
	public abstract IControllerTemplateAxis leftPedal { get; }
	public abstract IControllerTemplateAxis rightPedal { get; }
	public abstract IControllerTemplateAxis slide { get; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract IControllerTemplateAxis get_leftPedal();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract IControllerTemplateAxis get_rightPedal();

	// RVA: -1 Offset: -1 Slot: 2
	public abstract IControllerTemplateAxis get_slide();
}
