// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ScreenHeightDependentRectHeight
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ScreenHeightDependentRectHeight : MonoBehaviour // TypeDefIndex: 142
{
	// Fields
	public float HeightPct; // 0x20

	// Methods

	// RVA: 0x49C220 Offset: 0x49B620 VA: 0x18049C220
	private void Awake()
	{
		// Ghidra: void ScreenHeightDependentRectHeight__Awake(ScreenHeightDependentRectHeight_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_Vector2_o UVar3;
		float fStackX_18;

		if (DAT_1834422a8 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_1834422a8 = '\x01';
		}
		__this_00 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
			iVar2 = UnityEngine_Screen__get_height();
			fStackX_18 = UVar3.x;
			UVar3.y = (float)iVar2 * this->HeightPct;
			UVar3.x = fStackX_18;
			UnityEngine_RectTransform__set_sizeDelta(__this_00,UVar3);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49C2B0 Offset: 0x49B6B0 VA: 0x18049C2B0
	public float GetHeight()
	{
		// Ghidra: float ScreenHeightDependentRectHeight__GetHeight(ScreenHeightDependentRectHeight_o *this, MethodInfo *method)
		int32_t iVar1;

		iVar1 = UnityEngine_Screen__get_height();
		return (float)iVar1 * this->HeightPct;
	}

	// RVA: 0x49C2E0 Offset: 0x49B6E0 VA: 0x18049C2E0
	public void .ctor()
	{
		// Ghidra: void SimpleTrailQuad___ctor__ICF2(SimpleTrailQuad_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->thickness = 0.1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
