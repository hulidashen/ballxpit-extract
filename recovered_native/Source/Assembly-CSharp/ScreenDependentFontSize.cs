// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ScreenDependentFontSize
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(TextMeshProUGUI))]
public class ScreenDependentFontSize : MonoBehaviour // TypeDefIndex: 138
{
	// Fields
	public float PctOfScreenHeight; // 0x20

	// Methods

	// RVA: 0x49BF90 Offset: 0x49B390 VA: 0x18049BF90
	private void Awake()
	{
		// Ghidra: void ScreenDependentFontSize__Awake(ScreenDependentFontSize_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		TMPro_TMP_Text_o *__this_00;

		if (DAT_1834422a5 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			DAT_1834422a5 = '\x01';
		}
		__this_00 = (TMPro_TMP_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
		iVar2 = UnityEngine_Screen__get_height();
		if (__this_00 != (TMPro_TMP_Text_o *)0x0) {
			TMPro_TMP_Text__set_fontSize(__this_00,(float)iVar2 * this->PctOfScreenHeight);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49C000 Offset: 0x49B400 VA: 0x18049C000
	public void .ctor()
	{
		// Ghidra: void ScreenDependentFontSize___ctor(ScreenDependentFontSize_o *this, MethodInfo *method)
		this->PctOfScreenHeight = 0.03;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
