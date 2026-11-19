// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DelegateUtl（另含 13 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public static class DelegateUtl // TypeDefIndex: 64
{}

// Namespace: 
public sealed class DelegateUtl.NoArgsEvent : MulticastDelegate // TypeDefIndex: 51
{
	// Methods

	// RVA: 0x3B6B50 Offset: 0x3B5F50 VA: 0x1803B6B50
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action___ctor__ICF34(System_Action_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\0') {
			puVar4 = &UNK_180002b80;
			goto LAB_1803b6bb9;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1803b6bb9:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_1800035c0;
		return;
	}

	// RVA: 0x380A30 Offset: 0x37FE30 VA: 0x180380A30 Slot: 13
	public virtual void Invoke()
	{
		// Ghidra: void System_Action__Invoke__ICF45(System_Action_o *this, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,this->super.super.method);
		return;
	}

	// RVA: 0x3A82F0 Offset: 0x3A76F0 VA: 0x1803A82F0 Slot: 14
	public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_Action__BeginInvoke__ICF17(System_Action_o *this, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		undefined8 auStack_18 [3];

		auStack_18[0] = 0;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,auStack_18,callback,object);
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
public sealed class DelegateUtl.FloatChangedEvent : MulticastDelegate // TypeDefIndex: 52
{
	// Methods

	// RVA: 0x3B1570 Offset: 0x3B0970 VA: 0x1803B1570
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void DelegateUtl_FloatChangedEvent___ctor(DelegateUtl_FloatChangedEvent_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x02') {
			puVar4 = &UNK_1800032f0;
			goto LAB_1803b15da;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1803b15da:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_180003280;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(float prevValue, float newValue)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x3B14F0 Offset: 0x3B08F0 VA: 0x1803B14F0 Slot: 14
	public virtual IAsyncResult BeginInvoke(float prevValue, float newValue, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_FloatChangedEvent__BeginInvoke(DelegateUtl_FloatChangedEvent_o *this, float prevValue, float newValue, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		float afStackX_10 [2];
		float afStackX_18 [4];
		undefined8 uStack_28;
		undefined8 uStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		afStackX_10[0] = prevValue;
		afStackX_18[0] = newValue;
		uStack_28 = il2cpp_value_box(_DAT_1834580f8,afStackX_10);
		uStack_20 = il2cpp_value_box(_DAT_1834580f8,afStackX_18);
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

// Namespace: 
public sealed class DelegateUtl.IntChangedEvent : MulticastDelegate // TypeDefIndex: 53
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
	public virtual void Invoke(int prevValue, int newValue)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x3A8190 Offset: 0x3A7590 VA: 0x1803A8190 Slot: 14
	public virtual IAsyncResult BeginInvoke(int prevValue, int newValue, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntChangedEvent__BeginInvoke__ICF2(DelegateUtl_IntChangedEvent_o *this, int32_t prevValue, int32_t newValue, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		int32_t aiStackX_18 [4];
		undefined8 uStack_28;
		undefined8 uStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_10[0] = prevValue;
		aiStackX_18[0] = newValue;
		uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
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

// Namespace: 
public sealed class DelegateUtl.IntEvent : MulticastDelegate // TypeDefIndex: 54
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
	public virtual void Invoke(int val)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3B1D90 Offset: 0x3B1190 VA: 0x1803B1D90 Slot: 14
	public virtual IAsyncResult BeginInvoke(int val, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntEvent__BeginInvoke__ICF29(DelegateUtl_IntEvent_o *this, int32_t val, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		aiStackX_10[0] = val;
		uStack_18 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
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
public sealed class DelegateUtl.LongEvent : MulticastDelegate // TypeDefIndex: 55
{
	// Methods

	// RVA: 0x3B2160 Offset: 0x3B1560 VA: 0x1803B2160
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<long>___ctor__ICF10(void)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
			puVar4 = &DAT_180002dd0;
			goto LAB_1803b21ca;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803b21ca:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180003190;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(long val)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3B2100 Offset: 0x3B1500 VA: 0x1803B2100 Slot: 14
	public virtual IAsyncResult BeginInvoke(long val, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_LongEvent__BeginInvoke(DelegateUtl_LongEvent_o *this, int64_t val, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int64_t iStackX_10;
		undefined8 uStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		iStackX_10 = val;
		uStack_18 = il2cpp_value_box(_DAT_1834580e8,&iStackX_10);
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
public sealed class DelegateUtl.ColorEvent : MulticastDelegate // TypeDefIndex: 56
{
	// Methods

	// RVA: 0x3A9060 Offset: 0x3A8460 VA: 0x1803A9060
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action<Guid>___ctor__ICF12(void)
		// 注意: 这段机器码被 89 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
			puVar4 = &DAT_180002e90;
			goto LAB_1803a90ca;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803a90ca:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180002e20;
		return;
	}

	// RVA: 0x3A9030 Offset: 0x3A8430 VA: 0x1803A9030 Slot: 13
	public virtual void Invoke(Color c)
	{
		// Ghidra: void System_Action<Guid>__Invoke__ICF14(System_Action_T__o *this, System_Guid_o *obj, MethodInfo_3A9030 *method)
		// 注意: 这段机器码被 182 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iStack_18;
		undefined4 uStack_14;
		undefined4 uStack_10;
		undefined4 uStack_c;

		iStack_18 = obj->_a;
		uStack_14._0_2_ = obj->_b;
		uStack_14._2_2_ = obj->_c;
		uStack_10._0_1_ = obj->_d;
		uStack_10._1_1_ = obj->_e;
		uStack_10._2_1_ = obj->_f;
		uStack_10._3_1_ = obj->_g;
		uStack_c._0_1_ = obj->_h;
		uStack_c._1_1_ = obj->_i;
		uStack_c._2_1_ = obj->_j;
		uStack_c._3_1_ = obj->_k;
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,&iStack_18,this->super.super.method);
		return;
	}

	// RVA: 0x3A8F90 Offset: 0x3A8390 VA: 0x1803A8F90 Slot: 14
	public virtual IAsyncResult BeginInvoke(Color c, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_ColorEvent__BeginInvoke(DelegateUtl_ColorEvent_o *this, UnityEngine_Color_o *c, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (DAT_183441cb6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Color_TypeInfo);
			DAT_183441cb6 = '\x01';
		}
		uStack_10 = 0;
		uStack_18 = il2cpp_value_box(UnityEngine_Color_TypeInfo,c);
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
public sealed class DelegateUtl.ResourceEvent : MulticastDelegate // TypeDefIndex: 57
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
	public virtual void Invoke(ResourceType rt)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3BBEE0 Offset: 0x3BB2E0 VA: 0x1803BBEE0 Slot: 14
	public virtual IAsyncResult BeginInvoke(ResourceType rt, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_ResourceEvent__BeginInvoke(DelegateUtl_ResourceEvent_o *this, int32_t rt, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		aiStackX_10[0] = rt;
		if (DAT_183441cb7 == '\0') {
			FUN_1802b54c0(&ResourceType_TypeInfo);
			DAT_183441cb7 = '\x01';
		}
		uStack_10 = 0;
		uStack_18 = il2cpp_value_box(ResourceType_TypeInfo,aiStackX_10);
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
public sealed class DelegateUtl.DirEvent : MulticastDelegate // TypeDefIndex: 58
{
	// Methods

	// RVA: 0x3AF500 Offset: 0x3AE900 VA: 0x1803AF500
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void DelegateUtl_DirEvent___ctor__ICF4(DelegateUtl_DirEvent_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\x01') {
			puVar4 = &UNK_180003270;
			goto LAB_1803af56a;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1803af56a:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_180003200;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual CoolSelectable Invoke(CardinalDir dir)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3AF480 Offset: 0x3AE880 VA: 0x1803AF480 Slot: 14
	public virtual IAsyncResult BeginInvoke(CardinalDir dir, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_DirEvent__BeginInvoke(DelegateUtl_DirEvent_o *this, int32_t dir, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		aiStackX_10[0] = dir;
		if (DAT_183441cb8 == '\0') {
			FUN_1802b54c0(&CardinalDir_TypeInfo);
			DAT_183441cb8 = '\x01';
		}
		uStack_10 = 0;
		uStack_18 = il2cpp_value_box(CardinalDir_TypeInfo,aiStackX_10);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual CoolSelectable EndInvoke(IAsyncResult result)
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
public sealed class DelegateUtl.CoolButtonEvent : MulticastDelegate // TypeDefIndex: 59
{
	// Methods

	// RVA: 0x3A9640 Offset: 0x3A8A40 VA: 0x1803A9640
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_IOAsyncCallback___ctor__ICF7(System_IOAsyncCallback_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180002d30;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002c00;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x01') {
			this->super.super.invoke_impl = (intptr_t)&DAT_180002dd0;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180003190;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(CoolButton btn)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(CoolButton btn, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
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
public sealed class DelegateUtl.CoolButtonChangedEvent : MulticastDelegate // TypeDefIndex: 60
{
	// Methods

	// RVA: 0x3A92F0 Offset: 0x3A86F0 VA: 0x1803A92F0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_EventHandler___ctor__ICF34(System_EventHandler_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 36 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\x01') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180003040;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180003150;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180003070;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002f30;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002ff0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x02') {
			this->super.super.invoke_impl = (intptr_t)&UNK_180003130;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180002eb0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(CoolButton btn1, CoolButton btn2)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x3A92B0 Offset: 0x3A86B0 VA: 0x1803A92B0 Slot: 14
	public virtual IAsyncResult BeginInvoke(CoolButton btn1, CoolButton btn2, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * Microsoft_Xbox_Gdk_OnErrorHandler__BeginInvoke__ICF25(Microsoft_Xbox_Gdk_OnErrorHandler_o *this, Il2CppObject *sender, Microsoft_Xbox_ErrorEventArgs_o *e, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 25 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		Il2CppObject *pIStack_28;
		Microsoft_Xbox_ErrorEventArgs_o *pMStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		pIStack_28 = sender;
		pMStack_20 = e;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pIStack_28,callback,object);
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
public sealed class DelegateUtl.BoolReturnEvent : MulticastDelegate // TypeDefIndex: 61
{
	// Methods

	// RVA: 0x3A8320 Offset: 0x3A7720 VA: 0x1803A8320
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Func<bool>___ctor__ICF5(void)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
		else if (cVar1 == '\0') {
			puVar4 = &UNK_180002b80;
			goto LAB_1803a8389;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803a8389:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180002b20;
		return;
	}

	// RVA: 0x380A30 Offset: 0x37FE30 VA: 0x180380A30 Slot: 13
	public virtual bool Invoke()
	{
		// Ghidra: void System_Action__Invoke__ICF45(System_Action_o *this, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,this->super.super.method);
		return;
	}

	// RVA: 0x3A82F0 Offset: 0x3A76F0 VA: 0x1803A82F0 Slot: 14
	public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_Action__BeginInvoke__ICF17(System_Action_o *this, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		undefined8 auStack_18 [3];

		auStack_18[0] = 0;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,auStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A8200 Offset: 0x3A7600 VA: 0x1803A8200 Slot: 15
	public virtual bool EndInvoke(IAsyncResult result)
	{
		// Ghidra: bool DelegateUtl_BoolReturnEvent__EndInvoke__ICF12(DelegateUtl_BoolReturnEvent_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		longlong lVar3;
		undefined *puVar4;

		lVar3 = thunk_FUN_1802b6260(result,0);
		if (lVar3 != 0) {
			puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
			return (bool)*puVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}

// Namespace: 
public sealed class DelegateUtl.BuildingBoolReturnEvent : MulticastDelegate // TypeDefIndex: 62
{
	// Methods

	// RVA: 0x3A8440 Offset: 0x3A7840 VA: 0x1803A8440
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void DelegateUtl_BuildingBoolReturnEvent___ctor__ICF2(DelegateUtl_BuildingBoolReturnEvent_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180002d30;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002c00;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x01') {
			this->super.super.invoke_impl = (intptr_t)&DAT_180002dd0;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180002b90;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual bool Invoke(BuildingInst b)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(BuildingInst b, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_AsyncCallback__BeginInvoke__ICF32(System_AsyncCallback_o *this, System_IAsyncResult_o *ar, System_AsyncCallback_o *callback , Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 32 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		System_IAsyncResult_o *pSStack_18;
		undefined8 uStack_10;

		uStack_10 = 0;
		pSStack_18 = ar;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_18);
		return pSVar1;
	}

	// RVA: 0x3A8200 Offset: 0x3A7600 VA: 0x1803A8200 Slot: 15
	public virtual bool EndInvoke(IAsyncResult result)
	{
		// Ghidra: bool DelegateUtl_BoolReturnEvent__EndInvoke__ICF12(DelegateUtl_BoolReturnEvent_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		longlong lVar3;
		undefined *puVar4;

		lVar3 = thunk_FUN_1802b6260(result,0);
		if (lVar3 != 0) {
			puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
			return (bool)*puVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}

// Namespace: 
public sealed class DelegateUtl.BoolReturnEventPos : MulticastDelegate // TypeDefIndex: 63
{
	// Methods

	// RVA: 0x3A8240 Offset: 0x3A7640 VA: 0x1803A8240
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Func<int, _int, _bool>___ctor__ICF2(void)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
			goto LAB_1803a82aa;
		}
		*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
		puVar4 = *(undefined **)(in_RCX + 0x10);
	LAB_1803a82aa:
		*(undefined **)(in_RCX + 0x18) = puVar4;
		*(undefined **)(in_RCX + 0x38) = &DAT_180002a90;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual bool Invoke(int x, int y)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x3A8190 Offset: 0x3A7590 VA: 0x1803A8190 Slot: 14
	public virtual IAsyncResult BeginInvoke(int x, int y, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * DelegateUtl_IntChangedEvent__BeginInvoke__ICF2(DelegateUtl_IntChangedEvent_o *this, int32_t prevValue, int32_t newValue, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		int32_t aiStackX_18 [4];
		undefined8 uStack_28;
		undefined8 uStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_10[0] = prevValue;
		aiStackX_18[0] = newValue;
		uStack_28 = il2cpp_value_box(_DAT_1834580c8,aiStackX_10);
		uStack_20 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&uStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A8200 Offset: 0x3A7600 VA: 0x1803A8200 Slot: 15
	public virtual bool EndInvoke(IAsyncResult result)
	{
		// Ghidra: bool DelegateUtl_BoolReturnEvent__EndInvoke__ICF12(DelegateUtl_BoolReturnEvent_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 12 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined uVar2;
		longlong lVar3;
		undefined *puVar4;

		lVar3 = thunk_FUN_1802b6260(result,0);
		if (lVar3 != 0) {
			puVar4 = (undefined *)il2cpp_object_unbox(lVar3);
			return (bool)*puVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}
}
