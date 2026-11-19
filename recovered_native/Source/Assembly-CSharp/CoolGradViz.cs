// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolGradViz
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "Grad Viz", menuName = "Btn/CoolGradViz")]
public class CoolGradViz : ScriptableObject // TypeDefIndex: 106
{
	// Fields
	[NamedArray(typeof(CoolButtonState))]
	public GradVizState[] States; // 0x18

	// Methods

	// RVA: 0x3AB060 Offset: 0x3AA460 VA: 0x1803AB060
	public GradVizState GetState(CoolButtonState state)
	{
		// Ghidra: GradVizState_o * CoolGradViz__GetState__ICF4(CoolGradViz_o *this, int32_t state, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GradVizState_array *pGVar1;
		code *pcVar2;
		GradVizState_o *pGVar3;

		pGVar1 = this->States;
		if (pGVar1 == (GradVizState_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pGVar3 = (GradVizState_o *)(*pcVar2)();
			return pGVar3;
		}
		if ((uint)state < *(uint *)&pGVar1->max_length) {
			return pGVar1->m_Items[state];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pGVar3 = (GradVizState_o *)(*pcVar2)();
		return pGVar3;
	}

	// RVA: 0x3A8F80 Offset: 0x3A8380 VA: 0x1803A8F80
	public void .ctor()
	{
		// Ghidra: void ListBtnViz___ctor__ICF42(ListBtnViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 42 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_ScriptableObject___ctor((UnityEngine_ScriptableObject_o *)this);
		return;
	}
}
