// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MatSwapViz
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "MatSwapViz", menuName = "Btn/MatSwapViz")]
public class MatSwapViz : CoolButtonViz // TypeDefIndex: 131
{
	// Fields
	[NamedArray(typeof(CoolButtonState))]
	public Material[] Mats; // 0x18

	// Methods

	// RVA: 0x49AA80 Offset: 0x499E80 VA: 0x18049AA80 Slot: 5
	public override void ApplyViz(CoolButtonState btnState, Graphic img)
	{
		// Ghidra: void MatSwapViz__ApplyViz(MatSwapViz_o *this, int32_t btnState, UnityEngine_UI_Graphic_o *img, MethodInfo *method)
		UnityEngine_Material_array *pUVar1;
		code *pcVar2;

		pUVar1 = this->Mats;
		if (pUVar1 != (UnityEngine_Material_array *)0x0) {
			if ((int)*(uint *)&pUVar1->max_length <= btnState) {
				return;
			}
			if (*(uint *)&pUVar1->max_length <= (uint)btnState) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (img != (UnityEngine_UI_Graphic_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				img->set_material(pUVar1->m_Items[btnState]) /*virtual slot 33*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x49AAE0 Offset: 0x499EE0 VA: 0x18049AAE0
	public void .ctor()
	{
		// Ghidra: void MatSwapViz___ctor__ICF10(MatSwapViz_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ListBtnViz___ctor__ICF42((ListBtnViz_o *)this);
		return;
	}
}
