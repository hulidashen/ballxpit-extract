// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Toybox.Port.PlatformDLCMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Toybox.Port
public static class PlatformDLCMgr // TypeDefIndex: 1582
{
	// Fields
	private static IPlatformDLC s_platformDLC; // 0x0
	public static PlatformDLCMgr.DLCEvent OnDLCPurchased; // 0x8
	public static PlatformDLCMgr.DLCEvent OnDLCRevoked; // 0x10

	// Methods

	// RVA: 0x6532B0 Offset: 0x6526B0 VA: 0x1806532B0
	public static void SetPlatformDLC(IPlatformDLC dlc)
	{
		// Ghidra: void Toybox_Port_PlatformDLCMgr__SetPlatformDLC(Toybox_Port_IPlatformDLC_o *dlc, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183443022 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
			DAT_183443022 = '\x01';
		}
		Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC = dlc;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x653210 Offset: 0x652610 VA: 0x180653210
	public static bool OwnsDLC(DLCId id)
	{
		// Ghidra: bool Toybox_Port_PlatformDLCMgr__OwnsDLC(int32_t id, MethodInfo *method)
		Toybox_Port_IPlatformDLC_o *pTVar1;
		undefined uVar2;

		if (DAT_183443023 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183443023 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sCheatShowPaidDLC == false) {
			pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
			if (pTVar1 != (Toybox_Port_IPlatformDLC_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				uVar2 = pTVar1->OwnsDLC((ulonglong)(uint)id) /*virtual slot 4*/;
				return (bool)uVar2;
			}
			return false;
		}
		return true;
	}

	// RVA: 0x6531B0 Offset: 0x6525B0 VA: 0x1806531B0
	public static bool OwnsDLCNoDebug(DLCId id)
	{
		// Ghidra: bool Toybox_Port_PlatformDLCMgr__OwnsDLCNoDebug(int32_t id, MethodInfo *method)
		Toybox_Port_IPlatformDLC_o *pTVar1;
		undefined uVar2;

		if (DAT_183443024 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
			DAT_183443024 = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
		if (pTVar1 != (Toybox_Port_IPlatformDLC_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar2 = pTVar1->OwnsDLC((ulonglong)(uint)id) /*virtual slot 4*/;
			return (bool)uVar2;
		}
		return false;
	}

	// RVA: 0x653150 Offset: 0x652550 VA: 0x180653150
	public static void OpenDLCStorePage(DLCId id)
	{
		// Ghidra: void Toybox_Port_PlatformDLCMgr__OpenDLCStorePage(int32_t id, MethodInfo *method)
		Toybox_Port_IPlatformDLC_o *pTVar1;

		if (DAT_183443025 == '\0') {
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
			DAT_183443025 = '\x01';
		}
		pTVar1 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->s_platformDLC;
		if (pTVar1 != (Toybox_Port_IPlatformDLC_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pTVar1->klass[1]._1.image)(pTVar1,id,pTVar1->klass[1]._1.gc_desc);
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class PlatformDLCMgr.DLCEvent : MulticastDelegate // TypeDefIndex: 1581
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
	public virtual void Invoke(DLCId dlc)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x6517B0 Offset: 0x650BB0 VA: 0x1806517B0 Slot: 14
	public virtual IAsyncResult BeginInvoke(DLCId dlc, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * Toybox_Port_PlatformDLCMgr_DLCEvent__BeginInvoke(Toybox_Port_PlatformDLCMgr_DLCEvent_o *this, int32_t dlc, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_10 [2];
		undefined8 uStack_18;
		undefined8 uStack_10;

		aiStackX_10[0] = dlc;
		if (DAT_183443026 == '\0') {
			FUN_1802b54c0(&DLCId_TypeInfo);
			DAT_183443026 = '\x01';
		}
		uStack_10 = 0;
		uStack_18 = il2cpp_value_box(DLCId_TypeInfo,aiStackX_10);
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
