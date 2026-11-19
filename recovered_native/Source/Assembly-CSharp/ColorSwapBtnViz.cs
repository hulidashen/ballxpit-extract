// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ColorSwapBtnViz
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "ColorSwapBtnViz", menuName = "Btn/ColorSwapBtnViz")]
public class ColorSwapBtnViz : CoolButtonViz // TypeDefIndex: 96
{
	// Fields
	[NamedArray(typeof(CoolButtonState))]
	public Color[] Colors; // 0x18

	// Methods

	// RVA: 0x3A9110 Offset: 0x3A8510 VA: 0x1803A9110 Slot: 5
	public override void ApplyViz(CoolButtonState btnState, Graphic img)
	{
		// Ghidra: void ColorSwapBtnViz__ApplyViz(ColorSwapBtnViz_o *this, int32_t btnState, UnityEngine_UI_Graphic_o *img, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		UnityEngine_Color_array *pUVar2;
		code *pcVar3;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		pUVar2 = this->Colors;
		if (pUVar2 != (UnityEngine_Color_array *)0x0) {
			if (btnState < (int)*(uint *)&pUVar2->max_length) {
				if (*(uint *)&pUVar2->max_length <= (uint)btnState) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_1803a9162;
				pUVar1 = pUVar2->m_Items + btnState;
				fStack_18 = pUVar1->r;
				fStack_14 = pUVar1->g;
				fStack_10 = pUVar1->b;
				fStack_c = pUVar1->a;
				img->set_color(&fStack_18) /*virtual slot 23*/;
			}
			return;
		}
	LAB_1803a9162:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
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
