// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2DControllerEventHandling（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class Slicer2DControllerEventHandling // TypeDefIndex: 1211
{
	// Fields
	[CompilerGenerated]
	private Slicer2DControllerEventHandling.ResultEvent sliceResultEvent; // 0x10

	// Methods

	[CompilerGenerated]
	// RVA: 0x5B0DB0 Offset: 0x5B01B0 VA: 0x1805B0DB0
	public void add_sliceResultEvent(Slicer2DControllerEventHandling.ResultEvent value)
	{
		// Ghidra: void Slicer2DControllerEventHandling__add_sliceResultEvent(Slicer2DControllerEventHandling_o *this, Slicer2DControllerEventHandling_ResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DControllerEventHandling_ResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DControllerEventHandling_ResultEvent_o *a;
		bool bVar5;

		if (DAT_18344297f == '\0') {
			FUN_1802b54c0(&Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
			DAT_18344297f = '\x01';
		}
		a = this->sliceResultEvent;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DControllerEventHandling_ResultEvent_c *)pSVar2->klass == Slicer2DControllerEventHandling_ResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DControllerEventHandling_ResultEvent_o *)FUN_1802ba6a0(&this->fields);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B0E50 Offset: 0x5B0250 VA: 0x1805B0E50
	public void remove_sliceResultEvent(Slicer2DControllerEventHandling.ResultEvent value)
	{
		// Ghidra: void Slicer2DControllerEventHandling__remove_sliceResultEvent(Slicer2DControllerEventHandling_o *this, Slicer2DControllerEventHandling_ResultEvent_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DControllerEventHandling_ResultEvent_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DControllerEventHandling_ResultEvent_o *source;
		bool bVar5;

		if (DAT_183442980 == '\0') {
			FUN_1802b54c0(&Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
			DAT_183442980 = '\x01';
		}
		source = this->sliceResultEvent;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DControllerEventHandling_ResultEvent_c *)pSVar2->klass == Slicer2DControllerEventHandling_ResultEvent_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DControllerEventHandling_ResultEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DControllerEventHandling_ResultEvent_o *)FUN_1802ba6a0(&this->fields);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x5B0D90 Offset: 0x5B0190 VA: 0x1805B0D90
	public void Perform(Slice2D result)
	{
		// Ghidra: void Slicer2DControllerEventHandling__Perform(Slicer2DControllerEventHandling_o *this, Slice2D_o *result, MethodInfo *method)
		Slicer2DControllerEventHandling_ResultEvent_o *pSVar1;

		if (this->sliceResultEvent != (Slicer2DControllerEventHandling_ResultEvent_o *)0x0) {
			pSVar1 = this->sliceResultEvent;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,result,pSVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public sealed class Slicer2DControllerEventHandling.ResultEvent : MulticastDelegate // TypeDefIndex: 1210
{
	// Methods

	// RVA: 0x5ACA60 Offset: 0x5ABE60 VA: 0x1805ACA60
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void FastPool_ObjPoolEvent<object>___ctor__ICF22(void)
		// 注意: 这段机器码被 22 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		longlong in_RCX;
		undefined *puVar5;
		longlong in_RDX;
		longlong in_R8;

		*(undefined8 *)(in_RCX + 0x10) = *(undefined8 *)(in_R8 + 8);
		*(longlong *)(in_RCX + 0x28) = in_R8;
		*(longlong *)(in_RCX + 0x20) = in_RDX;
		thunk_FUN_180331db0(in_RCX + 0x20);
		cVar3 = *(char *)(in_R8 + 0x52);
		*(longlong *)(in_RCX + 0x40) = in_RCX;
		cVar2 = FUN_1802b4820();
		if (cVar2 == '\0') {
			if (cVar3 == '\0') {
				if (*(char *)(in_RCX + 0x70) == '\0') {
					puVar5 = &DAT_180002d00;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60();
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180002de0;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180004e30;
						}
					}
					else {
						cVar3 = FUN_1802b5680();
						puVar5 = &DAT_180004e10;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002cb0;
						}
					}
				}
				*(undefined **)(in_RCX + 0x18) = puVar5;
			}
			else {
				if (in_RDX == 0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
				*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			}
		}
		else if (cVar3 == '\x01') {
			*(undefined **)(in_RCX + 0x18) = &DAT_180002dd0;
		}
		else {
			*(undefined8 *)(in_RCX + 0x40) = *(undefined8 *)(in_RCX + 0x20);
			*(undefined8 *)(in_RCX + 0x18) = *(undefined8 *)(in_RCX + 0x10);
		}
		*(undefined **)(in_RCX + 0x38) = &DAT_180003190;
		return;
	}

	// RVA: 0x3A8430 Offset: 0x3A7830 VA: 0x1803A8430 Slot: 13
	public virtual void Invoke(Slice2D slice)
	{
		// Ghidra: void System_Action<int>__Invoke__ICF171(System_Action_int__o *this, int32_t obj, MethodInfo_3A8430 *method)
		// 注意: 这段机器码被 502 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,obj,this->super.super.method);
		return;
	}

	// RVA: 0x3A8400 Offset: 0x3A7800 VA: 0x1803A8400 Slot: 14
	public virtual IAsyncResult BeginInvoke(Slice2D slice, AsyncCallback callback, object object)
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
