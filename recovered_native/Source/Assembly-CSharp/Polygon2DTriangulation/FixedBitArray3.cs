// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.FixedBitArray3（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
[DefaultMember("Item")]
public struct FixedBitArray3 : IEnumerable<bool>, IEnumerable // TypeDefIndex: 1558
{
	// Fields
	public bool _0; // 0x0
	public bool _1; // 0x1
	public bool _2; // 0x2

	// Properties
	public bool Item { get; set; }

	// Methods

	// RVA: 0x651B60 Offset: 0x650F60 VA: 0x180651B60
	public bool get_Item(int index)
	{
		// Ghidra: bool Polygon2DTriangulation_FixedBitArray3__get_Item(Polygon2DTriangulation_FixedBitArray3_o this, int32_t index, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		undefined8 uVar3;
		System_IndexOutOfRangeException_o *__this_00;
		undefined5 in_register_0000000b;
		undefined *puVar4;

		puVar4 = (undefined *)CONCAT53(in_register_0000000b,this.fields);
		if (index == 0) {
			return (bool)*puVar4;
		}
		if (index != 1) {
			if (index == 2) {
				return (bool)puVar4[2];
			}
			uVar3 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
			__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar3);
			System_IndexOutOfRangeException___ctor(__this_00);
			uVar3 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
			FUN_1802b56d0(__this_00,uVar3);
			pcVar1 = (code *)swi(3);
			uVar2 = (*pcVar1)();
			return (bool)uVar2;
		}
		return (bool)puVar4[1];
	}

	// RVA: 0x651BD0 Offset: 0x650FD0 VA: 0x180651BD0
	public void set_Item(int index, bool value)
	{
		// Ghidra: void Polygon2DTriangulation_FixedBitArray3__set_Item(Polygon2DTriangulation_FixedBitArray3_o this, int32_t index, bool value, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_IndexOutOfRangeException_o *__this_00;
		undefined5 in_register_0000000b;
		longlong lVar3;

		lVar3 = CONCAT53(in_register_0000000b,this.fields);
		if (index == 0) {
			*(bool *)lVar3 = value;
			return;
		}
		if (index != 1) {
			if (index == 2) {
				*(bool *)(lVar3 + 2) = value;
				return;
			}
			uVar2 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
			__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar2);
			System_IndexOutOfRangeException___ctor(__this_00);
			uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_set_Item__);
			FUN_1802b56d0(__this_00,uVar2);
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		*(bool *)(lVar3 + 1) = value;
		return;
	}

	// RVA: 0x651920 Offset: 0x650D20 VA: 0x180651920
	public bool Contains(bool value)
	{
		// Ghidra: bool Polygon2DTriangulation_FixedBitArray3__Contains(Polygon2DTriangulation_FixedBitArray3_o this, bool value, MethodInfo *method)
		code *pcVar1;
		char cVar2;
		undefined uVar3;
		undefined8 uVar4;
		System_IndexOutOfRangeException_o *__this_00;
		undefined5 in_register_0000000b;
		char *pcVar5;
		int iVar6;

		pcVar5 = (char *)CONCAT53(in_register_0000000b,this.fields);
		iVar6 = 0;
		while( true ) {
			if (iVar6 == 0) {
				cVar2 = *pcVar5;
			}
			else if (iVar6 == 1) {
				cVar2 = pcVar5[1];
			}
			else {
				if (iVar6 != 2) {
					uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
					__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
					System_IndexOutOfRangeException___ctor(__this_00);
					uVar4 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
					FUN_1802b56d0(__this_00,uVar4);
					pcVar1 = (code *)swi(3);
					uVar3 = (*pcVar1)();
					return (bool)uVar3;
				}
				cVar2 = pcVar5[2];
			}
			if ((bool)cVar2 == value) break;
			iVar6 = iVar6 + 1;
			if (2 < iVar6) {
				return false;
			}
		}
		return true;
	}

	// RVA: 0x651AC0 Offset: 0x650EC0 VA: 0x180651AC0
	public int IndexOf(bool value)
	{
		// Ghidra: int32_t Polygon2DTriangulation_FixedBitArray3__IndexOf(Polygon2DTriangulation_FixedBitArray3_o this, bool value, MethodInfo *method)
		code *pcVar1;
		char cVar2;
		int32_t iVar3;
		undefined8 uVar4;
		System_IndexOutOfRangeException_o *__this_00;
		undefined5 in_register_0000000b;
		char *pcVar5;
		int iVar6;

		pcVar5 = (char *)CONCAT53(in_register_0000000b,this.fields);
		iVar6 = 0;
		while( true ) {
			if (iVar6 == 0) {
				cVar2 = *pcVar5;
			}
			else if (iVar6 == 1) {
				cVar2 = pcVar5[1];
			}
			else {
				if (iVar6 != 2) {
					uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
					__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
					System_IndexOutOfRangeException___ctor(__this_00);
					uVar4 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
					FUN_1802b56d0(__this_00,uVar4);
					pcVar1 = (code *)swi(3);
					iVar3 = (*pcVar1)();
					return iVar3;
				}
				cVar2 = pcVar5[2];
			}
			if ((bool)cVar2 == value) break;
			iVar6 = iVar6 + 1;
			if (2 < iVar6) {
				return -1;
			}
		}
		return iVar6;
	}

	// RVA: 0x651870 Offset: 0x650C70 VA: 0x180651870
	public void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_FixedBitArray3__Clear(Polygon2DTriangulation_FixedBitArray3_o this, MethodInfo *method)
		undefined5 in_register_0000000b;

		*(undefined2 *)(CONCAT53(in_register_0000000b,this.fields) + 1) = 0;
		*(undefined *)CONCAT53(in_register_0000000b,this.fields) = 0;
		return;
	}

	// RVA: 0x651880 Offset: 0x650C80 VA: 0x180651880
	public void Clear(bool value)
	{
		// Ghidra: void Polygon2DTriangulation_FixedBitArray3__Clear(Polygon2DTriangulation_FixedBitArray3_o this, bool value, MethodInfo *method)
		code *pcVar1;
		char cVar2;
		undefined8 uVar3;
		System_IndexOutOfRangeException_o *__this_00;
		undefined5 in_register_0000000b;
		char *pcVar4;
		int index;

		pcVar4 = (char *)CONCAT53(in_register_0000000b,this.fields);
		index = 0;
		do {
			if (index == 0) {
				cVar2 = *pcVar4;
			}
			else if (index == 1) {
				cVar2 = pcVar4[1];
			}
			else {
				if (index != 2) {
					uVar3 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
					__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar3);
					System_IndexOutOfRangeException___ctor(__this_00);
					uVar3 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
					FUN_1802b56d0(__this_00,uVar3);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				cVar2 = pcVar4[2];
			}
			if ((bool)cVar2 == value) {
				Polygon2DTriangulation_FixedBitArray3__set_Item(this,index,false);
			}
			index = index + 1;
		} while (index < 3);
		return;
	}

	[IteratorStateMachine(typeof(FixedBitArray3.<Enumerate>d__10))]
	// RVA: 0x6519B0 Offset: 0x650DB0 VA: 0x1806519B0
	private IEnumerable<bool> Enumerate()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_bool__o * Polygon2DTriangulation_FixedBitArray3__Enumerate(Polygon2DTriangulation_FixedBitArray3_o this, MethodInfo *method)
		undefined uVar1;
		int32_t iVar2;
		Il2CppObject *msg;
		undefined5 in_register_0000000b;

		if (DAT_183442fcc == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
			DAT_183442fcc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[1].monitor = iVar2;
		uVar1 = *(undefined *)((undefined2 *)CONCAT53(in_register_0000000b,this.fields) + 1);
		*(undefined2 *)((longlong)&msg[1].monitor + 7) = *(undefined2 *)CONCAT53(in_register_0000000b,this.fields);
		*(undefined *)((longlong)&msg[2].klass + 1) = uVar1;
		return (System_Collections_Generic_IEnumerable_bool__o *)msg;
	}

	// RVA: 0x651A20 Offset: 0x650E20 VA: 0x180651A20 Slot: 4
	public IEnumerator<bool> GetEnumerator()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_bool__o * Polygon2DTriangulation_FixedBitArray3__GetEnumerator(Polygon2DTriangulation_FixedBitArray3_o this, MethodInfo *method)
		undefined uVar1;
		ushort uVar2;
		Il2CppClass *pIVar3;
		Il2CppRuntimeInterfaceOffsetPair *pIVar4;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		ushort uVar5;
		int32_t iVar6;
		code **ppcVar7;
		System_Collections_Generic_IEnumerator_bool__o *pSVar8;
		Il2CppObject *msg;
		undefined5 in_register_0000000b;

		if (DAT_183442fcd == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<bool>_TypeInfo);
			DAT_183442fcd = '\x01';
		}
		if (DAT_183442fcc == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
			DAT_183442fcc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar6 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[1].monitor = iVar6;
		uVar1 = *(undefined *)((undefined2 *)CONCAT53(in_register_0000000b,this.fields) + 1);
		*(undefined2 *)((longlong)&msg[1].monitor + 7) = *(undefined2 *)CONCAT53(in_register_0000000b,this.fields);
		*(undefined *)((longlong)&msg[2].klass + 1) = uVar1;
		uVar5 = 0;
		pIVar3 = msg->klass;
		uVar2._0_1_ = (pIVar3->_2).rank;
		uVar2._1_1_ = (pIVar3->_2).minimumAlignment;
		if (uVar2 != 0) {
			pIVar4 = (pIVar3->_1).interfaceOffsets;
			do {
				if (pIVar4[uVar5].interfaceType == (Il2CppClass *)System_Collections_Generic_IEnumerable<bool>_TypeInfo) {
					UNRECOVERED_JUMPTABLE = pIVar3->vtable[pIVar4[uVar5].offset].methodPtr;
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pSVar8 = (System_Collections_Generic_IEnumerator_bool__o *)(*UNRECOVERED_JUMPTABLE)(msg,pIVar3->vtable[pIVar4[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
					return pSVar8;
				}
				uVar5 = uVar5 + 1;
			} while (uVar5 < uVar2);
		}
		ppcVar7 = (code **)FUN_1802b2550(msg);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		pSVar8 = (System_Collections_Generic_IEnumerator_bool__o *)(**ppcVar7)(msg,ppcVar7[1],*ppcVar7);
		return pSVar8;
	}

	// RVA: 0x651B50 Offset: 0x650F50 VA: 0x180651B50 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Polygon2DTriangulation_FixedBitArray3__System_Collections_IEnumerable_GetEnumerator(Polygon2DTriangulation_FixedBitArray3_o this, MethodInfo *method)
		System_Collections_Generic_IEnumerator_bool__o *pSVar1;

		pSVar1 = Polygon2DTriangulation_FixedBitArray3__GetEnumerator(this);
		return (System_Collections_IEnumerator_o *)pSVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class FixedBitArray3.<Enumerate>d__10 : IEnumerable<bool>, IEnumerable, IEnumerator<bool>, IEnumerator, IDisposable // TypeDefIndex: 1557
{
	// Fields
	private int <>1__state; // 0x10
	private bool <>2__current; // 0x14
	private int <>l__initialThreadId; // 0x18
	public FixedBitArray3 <>4__this; // 0x1C
	public FixedBitArray3 <>3__<>4__this; // 0x1F
	private int <i>5__2; // 0x24

	// Properties
	private bool System.Collections.Generic.IEnumerator<System.Boolean>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x4DA850 Offset: 0x4D9C50 VA: 0x1804DA850
	public void .ctor(int <>1__state)
	{
		// Ghidra: void HeroInst_<GetSpecials>d__31___ctor__ICF13(HeroInst__GetSpecials_d__31_o *this, int32_t __1__state, MethodInfo *method)
		// 注意: 这段机器码被 13 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->__1__state = __1__state;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		this->__l__initialThreadId = iVar1;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x66C6F0 Offset: 0x66BAF0 VA: 0x18066C6F0 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__MoveNext(Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		code *pcVar3;
		undefined uVar4;
		undefined8 uVar5;
		System_IndexOutOfRangeException_o *__this_00;

		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if (2 < this->_i_5__2) {
			return false;
		}
		iVar2 = this->_i_5__2;
		if (iVar2 == 0) {
			this->__2__current = this->__4__this._0;
			this->__1__state = 1;
			return true;
		}
		if (iVar2 == 1) {
			this->__2__current = this->__4__this._1;
			this->__1__state = 1;
			return true;
		}
		if (iVar2 != 2) {
			uVar5 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
			__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar5);
			System_IndexOutOfRangeException___ctor(__this_00);
			uVar5 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_get_Item__);
			FUN_1802b56d0(__this_00,uVar5);
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		this->__2__current = this->__4__this._2;
		this->__1__state = 1;
		return true;
	}

	[DebuggerHidden]
	// RVA: 0x5C9860 Offset: 0x5C8C60 VA: 0x1805C9860 Slot: 6
	private bool System.Collections.Generic.IEnumerator<System.Boolean>.get_Current()
	{
		// Ghidra: bool TMPro_FloatTween__GetIgnoreTimescale__ICF18(TMPro_FloatTween_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_IgnoreTimeScale;
	}

	[DebuggerHidden]
	// RVA: 0x66C850 Offset: 0x66BC50 VA: 0x18066C850 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerator_Reset(Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x66C890 Offset: 0x66BC90 VA: 0x18066C890 Slot: 9
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerator_get_Current(Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *this, MethodInfo *method)
		Il2CppObject *pIVar1;
		undefined auStackX_8 [32];

		auStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580a8,auStackX_8);
		return pIVar1;
	}

	[DebuggerHidden]
	// RVA: 0x66C7B0 Offset: 0x66BBB0 VA: 0x18066C7B0 Slot: 4
	private IEnumerator<bool> System.Collections.Generic.IEnumerable<System.Boolean>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerable_GetEnumerator__ICF2(Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;
		int iVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *msg;
		System_Collections_IEnumerator_o *pSVar6;

		if (DAT_183442fce == '\0') {
			FUN_1802b54c0();
			DAT_183442fce = '\x01';
		}
		if (this->__1__state == -2) {
			iVar2 = this->__l__initialThreadId;
			iVar5 = System_Environment__get_CurrentManagedThreadId();
			if (iVar2 == iVar5) {
				this->__1__state = 0;
				msg = this;
				goto LAB_18066c823;
			}
		}
		msg = (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar5 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar5;
	LAB_18066c823:
		bVar4 = this->__3____4__this._1;
		bVar1 = this->__3____4__this._2;
		if (msg != (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *)0x0) {
			msg->__4__this._0 = this->__3____4__this._0;
			msg->__4__this._1 = bVar4;
			msg->__4__this._2 = bVar1;
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar6 = (System_Collections_IEnumerator_o *)(*pcVar3)();
		return pSVar6;
	}

	[DebuggerHidden]
	// RVA: 0x66C7B0 Offset: 0x66BBB0 VA: 0x18066C7B0 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10__System_Collections_IEnumerable_GetEnumerator__ICF2(Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;
		int iVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *msg;
		System_Collections_IEnumerator_o *pSVar6;

		if (DAT_183442fce == '\0') {
			FUN_1802b54c0();
			DAT_183442fce = '\x01';
		}
		if (this->__1__state == -2) {
			iVar2 = this->__l__initialThreadId;
			iVar5 = System_Environment__get_CurrentManagedThreadId();
			if (iVar2 == iVar5) {
				this->__1__state = 0;
				msg = this;
				goto LAB_18066c823;
			}
		}
		msg = (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_FixedBitArray3_<Enumerate>d__10_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar5 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar5;
	LAB_18066c823:
		bVar4 = this->__3____4__this._1;
		bVar1 = this->__3____4__this._2;
		if (msg != (Polygon2DTriangulation_FixedBitArray3__Enumerate_d__10_o *)0x0) {
			msg->__4__this._0 = this->__3____4__this._0;
			msg->__4__this._1 = bVar4;
			msg->__4__this._2 = bVar1;
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar6 = (System_Collections_IEnumerator_o *)(*pcVar3)();
		return pSVar6;
	}
}
