// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndLightningRod
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndLightningRod : StatusEffInd // TypeDefIndex: 473
{
	// Methods

	// RVA: 0x3CA6F0 Offset: 0x3C9AF0 VA: 0x1803CA6F0 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndLightningRod__Init(StatusEffIndLightningRod_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_Transform_o *__this_00;
		Il2CppObject *msg;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e14 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e14 = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (p != (GridPieceObj_o *)0x0) {
			aUStack_28[0].z = (float)p->GetLocalPlatformTopZ() /*virtual slot 47*/;
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				aUStack_28[0].x = 0.0;
				aUStack_28[0].y = 0.0;
				UnityEngine_Transform__set_localPosition(__this_00,aUStack_28);
				if (DAT_183441dff == '\0') {
					FUN_1802b54c0(&StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
					DAT_183441dff = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffInd_<_DropFromAbove>d__10_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				this->super._curAnim._id = (int32_t)MVar2._id;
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
