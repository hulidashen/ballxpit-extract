// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Slicer2DInput（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class Slicer2DInput // TypeDefIndex: 1216
{
	// Fields
	public bool visualsEnabled; // 0x10
	public bool slicingEnabled; // 0x11
	public bool released; // 0x12
	public bool pressed; // 0x13
	public bool holding; // 0x14
	public bool clicked; // 0x15
	public Vector2 position; // 0x18
	public bool playing; // 0x20
	public bool loop; // 0x21
	public bool rawInput; // 0x22
	public List<Slicer2DInputEvent> eventsPlaying; // 0x28
	public List<Slicer2DInputEvent> eventsBank; // 0x30
	public Slicer2DInputEvent currentEvent; // 0x38
	public TimerHelper timer; // 0x40
	[CompilerGenerated]
	private Slicer2DInput.InputCompleted controllerEvents; // 0x48

	// Methods

	[CompilerGenerated]
	// RVA: 0x5B33E0 Offset: 0x5B27E0 VA: 0x1805B33E0
	public void add_controllerEvents(Slicer2DInput.InputCompleted value)
	{
		// Ghidra: void Slicer2DInput__add_controllerEvents(Slicer2DInput_o *this, Slicer2DInput_InputCompleted_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DInput_InputCompleted_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DInput_InputCompleted_o *a;
		bool bVar5;

		if (DAT_183442995 == '\0') {
			FUN_1802b54c0(&Slicer2DInput_InputCompleted_TypeInfo);
			DAT_183442995 = '\x01';
		}
		a = this->controllerEvents;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DInput_InputCompleted_c *)pSVar2->klass == Slicer2DInput_InputCompleted_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DInput_InputCompleted_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DInput_InputCompleted_o *)FUN_1802ba6a0(&this->controllerEvents);
			bVar5 = pSVar3 == a;
			a = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x5B3480 Offset: 0x5B2880 VA: 0x1805B3480
	public void remove_controllerEvents(Slicer2DInput.InputCompleted value)
	{
		// Ghidra: void Slicer2DInput__remove_controllerEvents(Slicer2DInput_o *this, Slicer2DInput_InputCompleted_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Slicer2DInput_InputCompleted_o *pSVar3;
		System_Delegate_o *pSVar4;
		Slicer2DInput_InputCompleted_o *source;
		bool bVar5;

		if (DAT_183442996 == '\0') {
			FUN_1802b54c0(&Slicer2DInput_InputCompleted_TypeInfo);
			DAT_183442996 = '\x01';
		}
		source = this->controllerEvents;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Slicer2DInput_InputCompleted_c *)pSVar2->klass == Slicer2DInput_InputCompleted_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Slicer2DInput_InputCompleted_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (Slicer2DInput_InputCompleted_o *)FUN_1802ba6a0(&this->controllerEvents);
			bVar5 = pSVar3 == source;
			source = pSVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x5B32D0 Offset: 0x5B26D0 VA: 0x1805B32D0
	public void EventsCompleted()
	{
		// Ghidra: void Slicer2DInput__EventsCompleted__ICF2(Slicer2DInput_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Slicer2DInput_InputCompleted_o *pSVar1;

		if (this->controllerEvents != (Slicer2DInput_InputCompleted_o *)0x0) {
			pSVar1 = this->controllerEvents;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,pSVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x5B32F0 Offset: 0x5B26F0 VA: 0x1805B32F0
	public void .ctor()
	{
		// Ghidra: void Slicer2DInput___ctor(Slicer2DInput_o *this, MethodInfo *method)
		float fVar1;
		System_Collections_Generic_List_Slicer2DInputEvent__o *pSVar2;

		if (DAT_183442997 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
			DAT_183442997 = '\x01';
		}
		this->visualsEnabled = true;
		this->slicingEnabled = true;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->position.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->position.y = fVar1;
		this->rawInput = true;
		pSVar2 = (System_Collections_Generic_List_Slicer2DInputEvent__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
		this->eventsPlaying = pSVar2;
		thunk_FUN_180331db0(&this->eventsPlaying,pSVar2);
		pSVar2 = (System_Collections_Generic_List_Slicer2DInputEvent__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Slicer2DInputEvent>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar2,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Slicer2DInputEvent>__ctor__);
		this->eventsBank = pSVar2;
		thunk_FUN_180331db0(&this->eventsBank);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}

// Namespace: 
public sealed class Slicer2DInput.InputCompleted : MulticastDelegate // TypeDefIndex: 1215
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
