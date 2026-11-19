// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FSG.MeshAnimator.IMeshAnimation
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: FSG.MeshAnimator
public interface IMeshAnimation // TypeDefIndex: 1816
{
	// Properties
	public abstract string AnimationName { get; }
	public abstract string[] ExposedTransforms { get; }
	public abstract MeshFrameDataBase[] Frames { get; }
	public abstract MeshAnimationEvent[] Events { get; }
	public abstract int TotalFrames { get; }
	public abstract float PlaybackSpeed { get; }
	public abstract float Length { get; }
	public abstract WrapMode WrapMode { get; }
	public abstract bool IsLoopingWrapMode { get; }
	public abstract RootMotionMode RootMotionMode { get; }
	public abstract int FrameSkip { get; }
	public abstract int VertexCount { get; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract string get_AnimationName();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract string[] get_ExposedTransforms();

	// RVA: -1 Offset: -1 Slot: 2
	public abstract MeshFrameDataBase[] get_Frames();

	// RVA: -1 Offset: -1 Slot: 3
	public abstract MeshAnimationEvent[] get_Events();

	// RVA: -1 Offset: -1 Slot: 4
	public abstract int get_TotalFrames();

	// RVA: -1 Offset: -1 Slot: 5
	public abstract float get_PlaybackSpeed();

	// RVA: -1 Offset: -1 Slot: 6
	public abstract float get_Length();

	// RVA: -1 Offset: -1 Slot: 7
	public abstract WrapMode get_WrapMode();

	// RVA: -1 Offset: -1 Slot: 8
	public abstract bool get_IsLoopingWrapMode();

	// RVA: -1 Offset: -1 Slot: 9
	public abstract RootMotionMode get_RootMotionMode();

	// RVA: -1 Offset: -1 Slot: 10
	public abstract int get_FrameSkip();

	// RVA: -1 Offset: -1 Slot: 11
	public abstract int get_VertexCount();

	// RVA: -1 Offset: -1 Slot: 12
	public abstract void DisplayFrame(IMeshAnimator meshAnimator, int frame, int previousFrame);

	// RVA: -1 Offset: -1 Slot: 13
	public abstract void GenerateFrame(Mesh baseMesh, int frame);

	// RVA: -1 Offset: -1 Slot: 14
	public abstract void GenerateFrames(Mesh baseMesh);

	// RVA: -1 Offset: -1 Slot: 15
	public abstract void Reset();

	// RVA: -1 Offset: -1 Slot: 16
	public abstract void FireEvents(GameObject eventReciever, int frame);

	// RVA: -1 Offset: -1 Slot: 17
	public abstract MeshFrameDataBase GetNearestFrame(int frame);

	// RVA: -1 Offset: -1 Slot: 18
	public abstract float GetInterpolatingFrames(int frame, out MeshFrameDataBase previousFrame, out MeshFrameDataBase nextFrame);

	// RVA: -1 Offset: -1 Slot: 19
	public abstract bool IsName(string name);
}
