// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlatformDependentObj
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PlatformDependentObj : MonoBehaviour // TypeDefIndex: 78
{
	// Fields
	public bool DisableOnMobile; // 0x20
	public bool DisableOnDesktop; // 0x21
	public bool DisableOnConsole; // 0x22

	// Methods

	// RVA: 0x3B6DE0 Offset: 0x3B61E0 VA: 0x1803B6DE0
	private void Awake()
	{
		// Ghidra: void PlatformDependentObj__Awake(PlatformDependentObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;

		if (this->DisableOnDesktop == false) {
			return;
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,false);
			return;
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
