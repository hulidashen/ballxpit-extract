// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2D.Slicer2DSettingsProfile
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Slicer2D
[CreateAssetMenu(fileName = "Data", menuName = "Slicer2D/Settings Profile", order = 1)]
public class Slicer2DSettingsProfile : ScriptableObject // TypeDefIndex: 1671
{
	// Fields
	public bool garbageCollector; // 0x18
	public float garbageCollectorSize; // 0x1C
	public int explosionPieces; // 0x20
	public Slicer2DSettings.Batching batching; // 0x24
	public Slicer2DSettings.Triangulation triangulation; // 0x28
	public Slicer2DSettings.InstantiationMethod componentsCopy; // 0x2C
	public Slicer2DSettings.RenderingPipeline renderingPipeline; // 0x30
	public Slicer2DSettings.CenterOfSliceTransform centerOfSliceTransform; // 0x34

	// Methods

	// RVA: 0x6836E0 Offset: 0x682AE0 VA: 0x1806836E0
	public void .ctor()
	{
		// Ghidra: void Slicer2D_Slicer2DSettingsProfile___ctor(Slicer2D_Slicer2DSettingsProfile_o *this, MethodInfo *method)
		this->garbageCollector = true;
		this->garbageCollectorSize = 0.005;
		this->explosionPieces = 0xf;
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
