// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AnimEventEmitter（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AnimEventEmitter : MonoBehaviour // TypeDefIndex: 206
{
	// Fields
	public AnimEventEmitter.AnimEvent OnEventEmitted; // 0x20
	public AnimEventEmitter.IntAnimEvent OnIntEventEmitted; // 0x28

	// Methods

	// RVA: 0x5889B0 Offset: 0x587DB0 VA: 0x1805889B0
	public void DragStart(int id)
	{
		// Ghidra: void AnimEventEmitter__DragStart(AnimEventEmitter_o *this, int32_t id, MethodInfo *method)
		AnimEventEmitter_AnimEvent_o *pAVar1;
		AnimEventEmitter_IntAnimEvent_o *pAVar2;

		if (this->OnEventEmitted != (AnimEventEmitter_AnimEvent_o *)0x0) {
			pAVar1 = this->OnEventEmitted;
			(*(code *)pAVar1->super.super.invoke_impl)(pAVar1->super.super.method_code,0,pAVar1->super.super.method);
		}
		if (this->OnIntEventEmitted != (AnimEventEmitter_IntAnimEvent_o *)0x0) {
			pAVar2 = this->OnIntEventEmitted;
			(*(code *)pAVar2->super.super.invoke_impl)(pAVar2->super.super.method_code,0,id,pAVar2->super.super.method);
		}
		return;
	}

	// RVA: 0x588950 Offset: 0x587D50 VA: 0x180588950
	public void DragEnd(int id)
	{
		// Ghidra: void AnimEventEmitter__DragEnd(AnimEventEmitter_o *this, int32_t id, MethodInfo *method)
		AnimEventEmitter_AnimEvent_o *pAVar1;
		AnimEventEmitter_IntAnimEvent_o *pAVar2;

		if (this->OnEventEmitted != (AnimEventEmitter_AnimEvent_o *)0x0) {
			pAVar1 = this->OnEventEmitted;
			(*(code *)pAVar1->super.super.invoke_impl)(pAVar1->super.super.method_code,1,pAVar1->super.super.method);
		}
		if (this->OnIntEventEmitted != (AnimEventEmitter_IntAnimEvent_o *)0x0) {
			pAVar2 = this->OnIntEventEmitted;
			(*(code *)pAVar2->super.super.invoke_impl)(pAVar2->super.super.method_code,1,id,pAVar2->super.super.method);
		}
		return;
	}

	// RVA: 0x588A30 Offset: 0x587E30 VA: 0x180588A30
	public void PunchChargeStart(int id)
	{
		// Ghidra: void AnimEventEmitter__PunchChargeStart(AnimEventEmitter_o *this, int32_t id, MethodInfo *method)
		AnimEventEmitter_AnimEvent_o *pAVar1;
		AnimEventEmitter_IntAnimEvent_o *pAVar2;

		if (this->OnEventEmitted != (AnimEventEmitter_AnimEvent_o *)0x0) {
			pAVar1 = this->OnEventEmitted;
			(*(code *)pAVar1->super.super.invoke_impl)(pAVar1->super.super.method_code,2,pAVar1->super.super.method);
		}
		if (this->OnIntEventEmitted != (AnimEventEmitter_IntAnimEvent_o *)0x0) {
			pAVar2 = this->OnIntEventEmitted;
			(*(code *)pAVar2->super.super.invoke_impl)(pAVar2->super.super.method_code,2,id,pAVar2->super.super.method);
		}
		return;
	}

	// RVA: 0x588A10 Offset: 0x587E10 VA: 0x180588A10
	public void Flap()
	{
		// Ghidra: void AnimEventEmitter__Flap(AnimEventEmitter_o *this, MethodInfo *method)
		AnimEventEmitter_AnimEvent_o *pAVar1;

		pAVar1 = this->OnEventEmitted;
		if (pAVar1 != (AnimEventEmitter_AnimEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pAVar1->super.super.invoke_impl)(pAVar1->super.super.method_code,3,pAVar1->super.super.method);
			return;
		}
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

// Namespace: 
public sealed class AnimEventEmitter.AnimEvent : MulticastDelegate // TypeDefIndex: 204
{
	// Methods

	// RVA: 0x3B1DF0 Offset: 0x3B11F0 VA: 0x1803B1DF0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int>___ctor__ICF43(void)
		// 注意: 这段机器码被 47 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &UNK_180003270;
			goto LAB_1803b1e5a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b1e5a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003370;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(AnimEventId evId)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x588A90 Offset: 0x587E90 VA: 0x180588A90 Slot: 14
	public virtual IAsyncResult BeginInvoke(AnimEventId evId, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * AnimEventEmitter_AnimEvent__BeginInvoke(AnimEventEmitter_AnimEvent_o *this, int32_t evId, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		aiStackX_10[0] = evId;
		if (DAT_1834428d6 == '\0') {
			FUN_1802b54c0(&AnimEventId_TypeInfo);
			DAT_1834428d6 = '\x01';
		}
		uStack_10 = 0;
		uStack_18 = il2cpp_value_box(AnimEventId_TypeInfo,aiStackX_10);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class AnimEventEmitter.IntAnimEvent : MulticastDelegate // TypeDefIndex: 205
{
	// Methods

	// RVA: 0x3B1CE0 Offset: 0x3B10E0 VA: 0x1803B1CE0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<int, _int>___ctor__ICF6(void)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;
		longlong in_RCX;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar1 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar3 = FUN_1802b4820();
		if (cVar3 == '\0') {
			if (in_RDX == 0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x02') {
			puVar4 = &DAT_180002b00;
			goto LAB_1803b1d4a;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b1d4a:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003300;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(AnimEventId evId, int id)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x59BB30 Offset: 0x59AF30 VA: 0x18059BB30 Slot: 14
	public virtual IAsyncResult BeginInvoke(AnimEventId evId, int id, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * AnimEventEmitter_IntAnimEvent__BeginInvoke(AnimEventEmitter_IntAnimEvent_o *this, int32_t evId, int32_t id, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		int32_t aiStackX_18 [4];
		undefined8 uStack_28;
		undefined8 uStack_20;
		undefined8 uStack_18;

		aiStackX_10[0] = evId;
		aiStackX_18[0] = id;
		if (DAT_1834428d7 == '\0') {
			FUN_1802b54c0(&AnimEventId_TypeInfo);
			DAT_1834428d7 = '\x01';
		}
		uStack_18 = 0;
		uStack_28 = il2cpp_value_box(AnimEventId_TypeInfo,aiStackX_10);
		uStack_20 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}
