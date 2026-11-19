// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.EventCallback
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
[Serializable]
public class EventCallback // TypeDefIndex: 1704
{
	// Fields
	public MonoBehaviour Target; // 0x10
	public string MethodName; // 0x18

	// Methods

	// RVA: 0x685CD0 Offset: 0x6850D0 VA: 0x180685CD0
	public void Execute(Object Sender)
	{
		// Ghidra: void I2_Loc_EventCallback__Execute(I2_Loc_EventCallback_o *this, UnityEngine_Object_o *Sender, MethodInfo *method)
		UnityEngine_MonoBehaviour_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_1834431ac == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			DAT_1834431ac = '\x01';
		}
		if (DAT_1834431ad == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834431ad = '\x01';
		}
		pUVar1 = this->Target;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if ((bVar3) && (bVar3 = System_String__IsNullOrEmpty(this->MethodName), !bVar3)) {
			bVar3 = UnityEngine_Application__get_isPlaying();
			if (bVar3) {
				pUVar1 = this->Target;
				if ((pUVar1 != (UnityEngine_MonoBehaviour_o *)0x0) && (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar1),__this_00 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SendMessage(__this_00,this->MethodName,(Il2CppObject *)Sender,1);
					return;
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x685DC0 Offset: 0x6851C0 VA: 0x180685DC0
	public bool HasCallback()
	{
		// Ghidra: bool I2_Loc_EventCallback__HasCallback(I2_Loc_EventCallback_o *this, MethodInfo *method)
		UnityEngine_MonoBehaviour_o *x;
		bool bVar1;

		if (DAT_1834431ad == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834431ad = '\x01';
		}
		x = this->Target;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar1) {
			return bVar1;
		}
		bVar1 = System_String__IsNullOrEmpty(this->MethodName);
		return !bVar1;
	}

	// RVA: 0x685E40 Offset: 0x685240 VA: 0x180685E40
	public void .ctor()
	{
		// Ghidra: void I2_Loc_EventCallback___ctor(I2_Loc_EventCallback_o *this, MethodInfo *method)
		this->MethodName = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->MethodName);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
