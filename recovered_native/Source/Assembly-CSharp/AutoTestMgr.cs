// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AutoTestMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AutoTestMgr : MonoBehaviour // TypeDefIndex: 231
{
	// Fields
	[CompilerGenerated]
	private static AutoTestMgr <I>k__BackingField; // 0x0
	private CoroutineHandle _curTest; // 0x20
	public AutoTestType CurTestType; // 0x24
	[NamedArray(typeof(AutotestSetting))]
	public int[] AutotestSettings; // 0x28

	// Properties
	public static AutoTestMgr I { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x590070 Offset: 0x58F470 VA: 0x180590070
	public static AutoTestMgr get_I()
	{
		// Ghidra: AutoTestMgr_o * AutoTestMgr__get_I(MethodInfo *method)
		if (DAT_183442915 == '\0') {
			FUN_1802b54c0(&AutoTestMgr_TypeInfo);
			DAT_183442915 = '\x01';
		}
		return AutoTestMgr_TypeInfo->static_fields->_I_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x5900B0 Offset: 0x58F4B0 VA: 0x1805900B0
	private static void set_I(AutoTestMgr value)
	{
		// Ghidra: void AutoTestMgr__set_I(AutoTestMgr_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442916 == '\0') {
			FUN_1802b54c0(&AutoTestMgr_TypeInfo);
			DAT_183442916 = '\x01';
		}
		AutoTestMgr_TypeInfo->static_fields->_I_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)AutoTestMgr_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
