// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EnemyHealthBar
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EnemyHealthBar : MonoBehaviour // TypeDefIndex: 1017
{
	// Fields
	public RectTransform Xfm; // 0x20
	public Image ImgBacking; // 0x28
	public Image ImgFill; // 0x30

	// Methods

	// RVA: 0x517340 Offset: 0x516740 VA: 0x180517340
	public void SetPct(float pct)
	{
		// Ghidra: void EnemyHealthBar__SetPct(EnemyHealthBar_o *this, float pct, MethodInfo *method)
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar1;

		__this_00 = this->ImgFill;
		if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
			UnityEngine_UI_Image__set_fillAmount(__this_00,pct);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x517360 Offset: 0x516760 VA: 0x180517360
	public void SetWorldPos(Vector3 pos)
	{
		// Ghidra: void EnemyHealthBar__SetWorldPos(EnemyHealthBar_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Camera_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Camera__get_main();
		if (__this_00 != (UnityEngine_Camera_o *)0x0) {
			UStack_28.z = pos->z;
			UStack_28.x = pos->x;
			UStack_28.y = pos->y;
			UnityEngine_Camera__WorldToScreenPoint(&UStack_18,__this_00,&UStack_28);
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				UStack_28.z = pos->z;
				UStack_28.x = pos->x;
				UStack_28.y = pos->y;
				UnityEngine_Transform__set_position(__this_01,&UStack_28);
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
