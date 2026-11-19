// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: __JobReflectionRegistrationOutput__1221673671587648887
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[DOTSCompilerGenerated]
internal class __JobReflectionRegistrationOutput__1221673671587648887 // TypeDefIndex: 1916
{
	// Methods

	// RVA: 0x6FBB20 Offset: 0x6FAF20 VA: 0x1806FBB20
	public static void CreateJobReflectionData()
	{
		// Ghidra: void __JobReflectionRegistrationOutput__1221673671587648887__CreateJobReflectionData(MethodInfo *method)
		if (DAT_183443457 == '\0') {
			FUN_1802b54c0(&Method_Unity_Jobs_IJobExtensions_EarlyJobInit<SnapshotMeshAnimator_CalculateBoundsJob>__);
			FUN_1802b54c0(&Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<ExposedTransformCrossfade_LerpMatrix4x4Job>__);
			FUN_1802b54c0(&Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<SnapshotMeshAnimator_LerpVector3Job>__);
			DAT_183443457 = '\x01';
		}
		Unity_Jobs_IJobParallelForExtensions__EarlyJobInit<ExposedTransformCrossfade_LerpMatrix4x4Job> ((MethodInfo_908B60 *)Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<ExposedTransformCrossfade_LerpMatrix4x4Job>__);
		Unity_Jobs_IJobParallelForExtensions__EarlyJobInit<SnapshotMeshAnimator_LerpVector3Job> ((MethodInfo_908BB0 *)Method_Unity_Jobs_IJobParallelForExtensions_EarlyJobInit<SnapshotMeshAnimator_LerpVector3Job>__);
		Unity_Jobs_IJobExtensions__EarlyJobInit<SnapshotMeshAnimator_CalculateBoundsJob> ((MethodInfo_907B50 *)Method_Unity_Jobs_IJobExtensions_EarlyJobInit<SnapshotMeshAnimator_CalculateBoundsJob>__);
		return;
	}

	[RuntimeInitializeOnLoadMethod(2)]
	// RVA: 0x6FBBC0 Offset: 0x6FAFC0 VA: 0x1806FBBC0
	public static void EarlyInit()
	{
		// Ghidra: void __JobReflectionRegistrationOutput__1221673671587648887__EarlyInit(MethodInfo *method)
		__JobReflectionRegistrationOutput__1221673671587648887__CreateJobReflectionData();
		return;
	}
}
