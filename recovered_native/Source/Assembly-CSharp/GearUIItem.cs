// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GearUIItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GearUIItem : MonoBehaviour // TypeDefIndex: 1048
{
	// Fields
	public Image ImgGear; // 0x20

	// Methods

	// RVA: 0x527E90 Offset: 0x527290 VA: 0x180527E90
	public void SetObtained(bool isObtained, bool isDLC)
	{
		// Ghidra: void GearUIItem__SetObtained(GearUIItem_o *this, bool isObtained, bool isDLC, MethodInfo *method)
		IconMgr_o *pIVar1;
		code *pcVar2;
		UnityEngine_UI_Image_o *__this_00;
		UnityEngine_Sprite_o *value;

		if (DAT_18344269b == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_18344269b = '\x01';
		}
		pIVar1 = IconMgr_TypeInfo->static_fields->I;
		if (isObtained) {
			if (isDLC) {
				if ((pIVar1 == (IconMgr_o *)0x0) || (__this_00 = this->ImgGear, __this_00 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180527f40;
				value = pIVar1->IconGearDLC;
			}
			else {
				if ((pIVar1 == (IconMgr_o *)0x0) || (__this_00 = this->ImgGear, __this_00 == (UnityEngine_UI_Image_o *)0x0)) {
	LAB_180527f40:
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				value = pIVar1->IconGear;
			}
		}
		else {
			if ((pIVar1 == (IconMgr_o *)0x0) || (__this_00 = this->ImgGear, __this_00 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180527f40;
			value = pIVar1->IconGearShadow;
		}
		UnityEngine_UI_Image__set_sprite(__this_00,value);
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
