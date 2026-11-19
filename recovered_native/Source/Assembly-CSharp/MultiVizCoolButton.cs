// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MultiVizCoolButton
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MultiVizCoolButton : CoolButton // TypeDefIndex: 132
{
	// Fields
	public CoolButtonViz[] ExtraViz; // 0x110
	public Graphic[] ExtraGraphics; // 0x118

	// Methods

	// RVA: 0x49AAF0 Offset: 0x499EF0 VA: 0x18049AAF0 Slot: 29
	protected override void RefreshViz(CoolButtonState btnState)
	{
		// Ghidra: void MultiVizCoolButton__RefreshViz(MultiVizCoolButton_o *this, int32_t btnState, MethodInfo *method)
		CoolButtonViz_array *pCVar1;
		longlong *plVar2;
		code *pcVar3;
		uint uVar4;
		longlong lVar5;
		UnityEngine_UI_Graphic_array *pUVar6;

		CoolButton__RefreshViz((CoolButton_o *)this,btnState);
		pUVar6 = this->ExtraGraphics;
		uVar4 = 0;
		if (pUVar6 != (UnityEngine_UI_Graphic_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pUVar6->max_length <= (int)uVar4) {
					return;
				}
				pCVar1 = this->ExtraViz;
				if (pCVar1 == (CoolButtonViz_array *)0x0) break;
				if (*(uint *)&pCVar1->max_length <= uVar4) {
	LAB_18049aba7:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (pUVar6 == (UnityEngine_UI_Graphic_array *)0x0) break;
				if (*(uint *)&pUVar6->max_length <= uVar4) goto LAB_18049aba7;
				plVar2 = *(longlong **)((longlong)pCVar1->m_Items + lVar5 + -0x20);
				if (plVar2 == (longlong *)0x0) break;
				(**(code **)(*plVar2 + 0x188))(plVar2,btnState,*(undefined8 *)((longlong)pUVar6->m_Items + lVar5 + -0x20),*(undefined8 *)(*plVar2 + 400));
				pUVar6 = this->ExtraGraphics;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pUVar6 != (UnityEngine_UI_Graphic_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x49ABB0 Offset: 0x499FB0 VA: 0x18049ABB0
	public void .ctor()
	{
		// Ghidra: void MultiVizCoolButton___ctor(MultiVizCoolButton_o *this, MethodInfo *method)
		CoolButton___ctor__ICF6((CoolButton_o *)this);
		return;
	}
}
