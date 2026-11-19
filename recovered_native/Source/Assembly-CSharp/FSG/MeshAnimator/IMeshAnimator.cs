// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.IMeshAnimator
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public interface IMeshAnimator // TypeDefIndex: 1817
{
	// Properties
	public abstract MeshRenderer MeshRenderer { get; }
	public abstract MeshFilter MeshFilter { get; }
	public abstract IMeshAnimation[] Animations { get; }
	public abstract float NextTick { get; }
	public abstract Action<string> OnAnimationFinished { get; set; }
	public abstract Action OnFrameUpdated { get; set; }
	public abstract Action<bool> OnVisibilityChanged { get; set; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract MeshRenderer get_MeshRenderer();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract MeshFilter get_MeshFilter();

	// RVA: -1 Offset: -1 Slot: 2
	public abstract IMeshAnimation[] get_Animations();

	// RVA: -1 Offset: -1 Slot: 3
	public abstract float get_NextTick();

	// RVA: -1 Offset: -1 Slot: 4
	public abstract Action<string> get_OnAnimationFinished();

	// RVA: -1 Offset: -1 Slot: 5
	public abstract void set_OnAnimationFinished(Action<string> value);

	// RVA: -1 Offset: -1 Slot: 6
	public abstract Action get_OnFrameUpdated();

	// RVA: -1 Offset: -1 Slot: 7
	public abstract void set_OnFrameUpdated(Action value);

	// RVA: -1 Offset: -1 Slot: 8
	public abstract Action<bool> get_OnVisibilityChanged();

	// RVA: -1 Offset: -1 Slot: 9
	public abstract void set_OnVisibilityChanged(Action<bool> value);

	// RVA: -1 Offset: -1 Slot: 10
	public abstract void UpdateTick(float time);

	// RVA: -1 Offset: -1 Slot: 11
	public abstract void Play();

	// RVA: -1 Offset: -1 Slot: 12
	public abstract void Play(string animationName, float normalizedTime = -1);

	// RVA: -1 Offset: -1 Slot: 13
	public abstract void Play(int animationIndex);

	// RVA: -1 Offset: -1 Slot: 14
	public abstract IMeshAnimation GetClip(string animationName);

	// RVA: -1 Offset: -1 Slot: 15
	public abstract void SetTime(float time, bool instantUpdate = False);

	// RVA: -1 Offset: -1 Slot: 16
	public abstract void SetTimeNormalized(float time, bool instantUpdate = False);

	// RVA: -1 Offset: -1 Slot: 17
	public abstract bool IsPlaying();
}
