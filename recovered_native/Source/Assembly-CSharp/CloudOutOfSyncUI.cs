// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CloudOutOfSyncUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CloudOutOfSyncUI : OverlayUI // TypeDefIndex: 996
{
	// Fields
	public static CloudOutOfSyncUI I; // 0x0
	public CloudSaveOutOfSyncItem LocalSaveItem; // 0x120
	public CloudSaveOutOfSyncItem CloudSaveItem; // 0x128
	public CoolButton BtnCancel; // 0x130
	private int _slot; // 0x138

	// Methods

	// RVA: 0x5112B0 Offset: 0x5106B0 VA: 0x1805112B0
	public void .ctor()
	{
		// Ghidra: void CloudOutOfSyncUI___ctor(CloudOutOfSyncUI_o *this, MethodInfo *method)
		if (DAT_1834425ef == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_1834425ef = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}
