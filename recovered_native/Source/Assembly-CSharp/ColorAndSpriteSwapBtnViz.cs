// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ColorAndSpriteSwapBtnViz
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "ColorAndSpriteSwapBtnViz", menuName = "Btn/ColorAndSpriteSwapBtnViz")]
public class ColorAndSpriteSwapBtnViz : CoolButtonViz // TypeDefIndex: 95
{
	// Fields
	[NamedArray(typeof(CoolButtonState))]
	public Color[] Colors; // 0x18
	[NamedArray(typeof(CoolButtonState))]
	public Sprite[] Sprites; // 0x20

	// Methods

	// RVA: 0x3A8E80 Offset: 0x3A8280 VA: 0x1803A8E80 Slot: 5
	public override void ApplyViz(CoolButtonState btnState, Graphic img)
	{
		// Ghidra: void ColorAndSpriteSwapBtnViz__ApplyViz(ColorAndSpriteSwapBtnViz_o *this, int32_t btnState, UnityEngine_UI_Graphic_o *img, MethodInfo *method)
		UnityEngine_Color_o *pUVar1;
		byte bVar2;
		UnityEngine_Color_array *pUVar3;
		UnityEngine_Sprite_array *pUVar4;
		code *pcVar5;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		if (DAT_183441d44 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			DAT_183441d44 = '\x01';
		}
		pUVar3 = this->Colors;
		if (pUVar3 != (UnityEngine_Color_array *)0x0) {
			if (btnState < (int)*(uint *)&pUVar3->max_length) {
				if (*(uint *)&pUVar3->max_length <= (uint)btnState) goto LAB_1803a8f6c;
				if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_1803a8f66;
				pUVar1 = pUVar3->m_Items + btnState;
				fStack_18 = pUVar1->r;
				fStack_14 = pUVar1->g;
				fStack_10 = pUVar1->b;
				fStack_c = pUVar1->a;
				img->set_color(&fStack_18) /*virtual slot 23*/;
			}
			pUVar4 = this->Sprites;
			if (pUVar4 != (UnityEngine_Sprite_array *)0x0) {
				if (btnState < (int)*(uint *)&pUVar4->max_length) {
					if (*(uint *)&pUVar4->max_length <= (uint)btnState) {
	LAB_1803a8f6c:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_1803a8f66;
					bVar2 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
					if (((img->klass->_2).naturalAligment < bVar2) || ((img->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
						FUN_1802b4830(img);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					UnityEngine_UI_Image__set_sprite((UnityEngine_UI_Image_o *)img,pUVar4->m_Items[btnState]);
				}
				return;
			}
		}
	LAB_1803a8f66:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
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
