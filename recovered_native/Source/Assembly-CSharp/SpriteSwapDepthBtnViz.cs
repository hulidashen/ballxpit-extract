// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SpriteSwapDepthBtnViz
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "SpriteSwapBtnViz", menuName = "Btn/SpriteSwapBtnViz")]
public class SpriteSwapDepthBtnViz : CoolButtonViz // TypeDefIndex: 154
{
	// Fields
	[NamedArray(typeof(CoolButtonState))]
	public Sprite[] Sprites; // 0x18
	[NamedArray(typeof(CoolButtonState))]
	public float[] Depth; // 0x20

	// Methods

	// RVA: 0x49DB90 Offset: 0x49CF90 VA: 0x18049DB90 Slot: 5
	public override void ApplyViz(CoolButtonState btnState, Graphic img)
	{
		// Ghidra: void SpriteSwapDepthBtnViz__ApplyViz(SpriteSwapDepthBtnViz_o *this, int32_t btnState, UnityEngine_UI_Graphic_o *img, MethodInfo *method)
		byte bVar1;
		UnityEngine_Sprite_array *pUVar2;
		code *pcVar3;

		if (DAT_1834422c3 == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_Image_TypeInfo);
			DAT_1834422c3 = '\x01';
		}
		pUVar2 = this->Sprites;
		if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
			if (btnState < (int)*(uint *)&pUVar2->max_length) {
				if (*(uint *)&pUVar2->max_length <= (uint)btnState) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (img == (UnityEngine_UI_Graphic_o *)0x0) goto LAB_18049dc27;
				bVar1 = (UnityEngine_UI_Image_TypeInfo->_2).naturalAligment;
				if (((img->klass->_2).naturalAligment < bVar1) || ((img->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)UnityEngine_UI_Image_TypeInfo)) {
					FUN_1802b4830(img);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				UnityEngine_UI_Image__set_sprite((UnityEngine_UI_Image_o *)img,pUVar2->m_Items[btnState]);
			}
			return;
		}
	LAB_18049dc27:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x49DC40 Offset: 0x49D040 VA: 0x18049DC40 Slot: 6
	public override float GetDepth(CoolButtonState btnState)
	{
		// Ghidra: float SpriteSwapDepthBtnViz__GetDepth(SpriteSwapDepthBtnViz_o *this, int32_t btnState, MethodInfo *method)
		System_Single_array *pSVar1;
		code *pcVar2;
		float fVar3;

		pSVar1 = this->Depth;
		if (pSVar1 == (System_Single_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			fVar3 = (float)(*pcVar2)();
			return fVar3;
		}
		if ((int)*(uint *)&pSVar1->max_length <= btnState) {
			return 0.0;
		}
		if ((uint)btnState < *(uint *)&pSVar1->max_length) {
			return pSVar1->m_Items[btnState];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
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
