// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolButtonMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class CoolButtonMgr : MonoBehaviour // TypeDefIndex: 1003
{
	// Fields
	public static CoolButtonMgr I; // 0x0
	public CoolButtonViz VizDefault; // 0x20
	public CoolButtonViz VizPressed; // 0x28
	public CoolButtonViz VizGridBtnNormal; // 0x30
	public CoolButtonViz VizGridBtnHighlighted; // 0x38
	public CoolButtonViz VizSidebarDefault; // 0x40
	public CoolButtonViz VizSidebarSelected; // 0x48

	// Methods

	// RVA: 0x512A30 Offset: 0x511E30 VA: 0x180512A30
	private void Awake()
	{
		// Ghidra: void CoolButtonMgr__Awake(CoolButtonMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183442603 == '\0') {
			FUN_1802b54c0(&CoolButtonMgr_TypeInfo);
			DAT_183442603 = '\x01';
		}
		CoolButtonMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)CoolButtonMgr_TypeInfo->static_fields >> 0xc);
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
