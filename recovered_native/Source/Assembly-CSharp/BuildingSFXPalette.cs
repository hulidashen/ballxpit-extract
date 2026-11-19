// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingSFXPalette
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[CreateAssetMenu(fileName = "BuildingSFXPalette", menuName = "Bouncer/BuildingSFXPalette")]
public class BuildingSFXPalette : ScriptableObject // TypeDefIndex: 258
{
	// Fields
	public EventReference SFXOnHit; // 0x18
	public EventReference SFXOnPickup; // 0x28
	public EventReference SFXOnPlace; // 0x38
	public EventReference SFXOnHover; // 0x48
	public EventReference SFXOnDismantle; // 0x58

	// Methods

	// RVA: 0x6FC5F0 Offset: 0x6FB9F0 VA: 0x1806FC5F0
	public void PlayHitSFX(Transform xfm)
	{
		// Ghidra: void BuildingSFXPalette__PlayHitSFX(BuildingSFXPalette_o *this, UnityEngine_Transform_o *xfm, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183443463 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183443463 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnHit);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			FStack_18.Guid.Data1 = this->SFXOnHit.Guid.Data1;
			FStack_18.Guid.Data2 = this->SFXOnHit.Guid.Data2;
			FStack_18.Guid.Data3 = this->SFXOnHit.Guid.Data3;
			FStack_18.Guid.Data4 = this->SFXOnHit.Guid.Data4;
			AudioMgr__PlayEvent(__this_00,&FStack_18,xfm,1.0);
		}
		return;
	}

	// RVA: 0x6FC750 Offset: 0x6FBB50 VA: 0x1806FC750
	public void PlayPickupSFX(float size)
	{
		// Ghidra: void BuildingSFXPalette__PlayPickupSFX(BuildingSFXPalette_o *this, float size, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183443464 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183443464 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnPickup);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			aFStack_28[0].Guid.Data1 = this->SFXOnPickup.Guid.Data1;
			aFStack_28[0].Guid.Data2 = this->SFXOnPickup.Guid.Data2;
			aFStack_28[0].Guid.Data3 = this->SFXOnPickup.Guid.Data3;
			aFStack_28[0].Guid.Data4 = this->SFXOnPickup.Guid.Data4;
			AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,size);
		}
		return;
	}

	// RVA: 0x6FC7F0 Offset: 0x6FBBF0 VA: 0x1806FC7F0
	public void PlayPlaceSFX(float size)
	{
		// Ghidra: void BuildingSFXPalette__PlayPlaceSFX(BuildingSFXPalette_o *this, float size, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183443465 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183443465 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnPlace);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			aFStack_28[0].Guid.Data1 = this->SFXOnPlace.Guid.Data1;
			aFStack_28[0].Guid.Data2 = this->SFXOnPlace.Guid.Data2;
			aFStack_28[0].Guid.Data3 = this->SFXOnPlace.Guid.Data3;
			aFStack_28[0].Guid.Data4 = this->SFXOnPlace.Guid.Data4;
			AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,size);
		}
		return;
	}

	// RVA: 0x6FC6A0 Offset: 0x6FBAA0 VA: 0x1806FC6A0
	public void PlayHoverSFX(Transform xfm)
	{
		// Ghidra: void BuildingSFXPalette__PlayHoverSFX(BuildingSFXPalette_o *this, UnityEngine_Transform_o *xfm, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183443466 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183443466 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnHover);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			FStack_18.Guid.Data1 = this->SFXOnHover.Guid.Data1;
			FStack_18.Guid.Data2 = this->SFXOnHover.Guid.Data2;
			FStack_18.Guid.Data3 = this->SFXOnHover.Guid.Data3;
			FStack_18.Guid.Data4 = this->SFXOnHover.Guid.Data4;
			AudioMgr__PlayEvent(__this_00,&FStack_18,xfm,1.0);
		}
		return;
	}

	// RVA: 0x6FC550 Offset: 0x6FB950 VA: 0x1806FC550
	public void PlayDismantleSFX(float size)
	{
		// Ghidra: void BuildingSFXPalette__PlayDismantleSFX(BuildingSFXPalette_o *this, float size, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183443467 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183443467 = '\x01';
		}
		bVar2 = FMODUnity_EventReference__get_IsNull(&this->SFXOnDismantle);
		if (!bVar2) {
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			aFStack_28[0].Guid.Data1 = this->SFXOnDismantle.Guid.Data1;
			aFStack_28[0].Guid.Data2 = this->SFXOnDismantle.Guid.Data2;
			aFStack_28[0].Guid.Data3 = this->SFXOnDismantle.Guid.Data3;
			aFStack_28[0].Guid.Data4 = this->SFXOnDismantle.Guid.Data4;
			AudioMgr__PlayBuildingPlacementEvent(__this_00,aFStack_28,size + 4.0);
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
