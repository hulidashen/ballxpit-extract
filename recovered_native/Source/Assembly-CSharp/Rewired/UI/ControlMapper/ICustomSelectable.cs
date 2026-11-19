// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.ICustomSelectable
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
public interface ICustomSelectable : ICancelHandler, IEventSystemHandler // TypeDefIndex: 1467
{
	// Properties
	public abstract Sprite disabledHighlightedSprite { get; set; }
	public abstract Color disabledHighlightedColor { get; set; }
	public abstract string disabledHighlightedTrigger { get; set; }
	public abstract bool autoNavUp { get; set; }
	public abstract bool autoNavDown { get; set; }
	public abstract bool autoNavLeft { get; set; }
	public abstract bool autoNavRight { get; set; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract Sprite get_disabledHighlightedSprite();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract void set_disabledHighlightedSprite(Sprite value);

	// RVA: -1 Offset: -1 Slot: 2
	public abstract Color get_disabledHighlightedColor();

	// RVA: -1 Offset: -1 Slot: 3
	public abstract void set_disabledHighlightedColor(Color value);

	// RVA: -1 Offset: -1 Slot: 4
	public abstract string get_disabledHighlightedTrigger();

	// RVA: -1 Offset: -1 Slot: 5
	public abstract void set_disabledHighlightedTrigger(string value);

	// RVA: -1 Offset: -1 Slot: 6
	public abstract bool get_autoNavUp();

	// RVA: -1 Offset: -1 Slot: 7
	public abstract void set_autoNavUp(bool value);

	// RVA: -1 Offset: -1 Slot: 8
	public abstract bool get_autoNavDown();

	// RVA: -1 Offset: -1 Slot: 9
	public abstract void set_autoNavDown(bool value);

	// RVA: -1 Offset: -1 Slot: 10
	public abstract bool get_autoNavLeft();

	// RVA: -1 Offset: -1 Slot: 11
	public abstract void set_autoNavLeft(bool value);

	// RVA: -1 Offset: -1 Slot: 12
	public abstract bool get_autoNavRight();

	// RVA: -1 Offset: -1 Slot: 13
	public abstract void set_autoNavRight(bool value);

	[CompilerGenerated]
	// RVA: -1 Offset: -1 Slot: 14
	public abstract void add_CancelEvent(UnityAction value);

	[CompilerGenerated]
	// RVA: -1 Offset: -1 Slot: 15
	public abstract void remove_CancelEvent(UnityAction value);
}
