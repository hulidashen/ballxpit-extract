// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Gilzoide.CloudSave    本文件类型: Gilzoide.CloudSave.ICloudSaveGameMetadata
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Gilzoide.CloudSave
public interface ICloudSaveGameMetadata // TypeDefIndex: 16079
{
	// Properties
	public abstract string Name { get; }
	public abstract string Description { get; }
	public abstract Nullable<TimeSpan> TotalPlayTime { get; }
	public abstract Nullable<DateTime> LastModifiedTimestamp { get; }

	// Methods

	// RVA: -1 Offset: -1 Slot: 0
	public abstract string get_Name();

	// RVA: -1 Offset: -1 Slot: 1
	public abstract string get_Description();

	// RVA: -1 Offset: -1 Slot: 2
	public abstract Nullable<TimeSpan> get_TotalPlayTime();

	// RVA: -1 Offset: -1 Slot: 3
	public abstract Nullable<DateTime> get_LastModifiedTimestamp();
}
