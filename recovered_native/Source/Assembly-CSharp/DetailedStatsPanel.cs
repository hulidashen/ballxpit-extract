// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DetailedStatsPanel
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DetailedStatsPanel : MonoBehaviour // TypeDefIndex: 1006
{
	// Fields
	public StatDisplayGroup StatGrp; // 0x20
	public StatPropDisplayGroup StatPropGrp; // 0x28

	// Methods

	// RVA: 0x512C30 Offset: 0x512030 VA: 0x180512C30
	public void InitChar(CharMetaInst c)
	{
		// Ghidra: void DetailedStatsPanel__InitChar(DetailedStatsPanel_o *this, CharMetaInst_o *c, MethodInfo *method)
		StatDisplayGroup_o *__this_00;
		StatPropDisplayGroup_o *__this_01;
		code *pcVar1;

		__this_00 = this->StatGrp;
		if (__this_00 != (StatDisplayGroup_o *)0x0) {
			StatDisplayGroup__InitChar(__this_00,c);
			__this_01 = this->StatPropGrp;
			if (__this_01 != (StatPropDisplayGroup_o *)0x0) {
				StatPropDisplayGroup__InitChar(__this_01,c);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x512C80 Offset: 0x512080 VA: 0x180512C80
	public void InitGame()
	{
		// Ghidra: void DetailedStatsPanel__InitGame(DetailedStatsPanel_o *this, MethodInfo *method)
		StatDisplayGroup_o *__this_00;
		StatPropDisplayGroup_o *__this_01;
		code *pcVar1;

		__this_00 = this->StatGrp;
		if (__this_00 != (StatDisplayGroup_o *)0x0) {
			StatDisplayGroup__InitGame(__this_00);
			__this_01 = this->StatPropGrp;
			if (__this_01 != (StatPropDisplayGroup_o *)0x0) {
				StatPropDisplayGroup__InitGame(__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
