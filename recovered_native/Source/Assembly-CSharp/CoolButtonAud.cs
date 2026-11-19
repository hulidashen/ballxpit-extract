// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CoolButtonAud
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "CoolButtonAud", menuName = "Btn/CoolButtonAud")]
public class CoolButtonAud : ScriptableObject // TypeDefIndex: 99
{
	// Fields
	[FormerlySerializedAs("SFXOnHover")]
	public EventReference SFXOnNav; // 0x18
	public EventReference SFXOnPress; // 0x28

	// Methods

	// RVA: 0x3A9170 Offset: 0x3A8570 VA: 0x1803A9170 Slot: 4
	public virtual void OnBtnNav()
	{
		// Ghidra: void CoolButtonAud__OnBtnNav(CoolButtonAud_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183441d51 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183441d51 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnNav);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			FStack_18.Guid.Data1 = this->SFXOnNav.Guid.Data1;
			FStack_18.Guid.Data2 = this->SFXOnNav.Guid.Data2;
			FStack_18.Guid.Data3 = this->SFXOnNav.Guid.Data3;
			FStack_18.Guid.Data4 = this->SFXOnNav.Guid.Data4;
			AudioMgr__PlayEvent(__this_00,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0);
		}
		return;
	}

	// RVA: 0x3A9210 Offset: 0x3A8610 VA: 0x1803A9210 Slot: 5
	public virtual void OnBtnPress()
	{
		// Ghidra: void CoolButtonAud__OnBtnPress(CoolButtonAud_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183441d52 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183441d52 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnPress);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			FStack_18.Guid.Data1 = this->SFXOnPress.Guid.Data1;
			FStack_18.Guid.Data2 = this->SFXOnPress.Guid.Data2;
			FStack_18.Guid.Data3 = this->SFXOnPress.Guid.Data3;
			FStack_18.Guid.Data4 = this->SFXOnPress.Guid.Data4;
			AudioMgr__PlayEvent(__this_00,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0);
		}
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
