// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.FixedArray3<T>（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
[DefaultMember("Item")]
public struct FixedArray3<T> : IEnumerable<T>, IEnumerable // TypeDefIndex: 1560
{
	// Fields
	public T _0; // 0x0
	public T _1; // 0x0
	public T _2; // 0x0

	// Properties
	public T Item { get; set; }

	// Methods

	// RVA: -1 Offset: -1
	public T get_Item(int index) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FE40 Offset: 0x122F240 VA: 0x18122FE40
	|-FixedArray3<object>.get_Item
	*/

	// ▼ 泛型实例: FixedArray3<object>.get_Item   (RVA: 0x122FE40  VA: 0x18122FE40)
	public T get_Item(int index)
	{
		// Ghidra: Il2CppObject * Polygon2DTriangulation_FixedArray3<object>__get_Item(Polygon2DTriangulation_FixedArray3_T__o *this, int32_t index, MethodInfo_122FE40 *method)
		code *pcVar1;
		undefined8 uVar2;
		System_IndexOutOfRangeException_o *__this_00;
		Il2CppObject *pIVar3;

		if (index == 0) {
			return this->_0;
		}
		if (index != 1) {
			if (index == 2) {
				return this->_2;
			}
			uVar2 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
			__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar2);
			System_IndexOutOfRangeException___ctor(__this_00);
			FUN_1802b56d0(__this_00,method);
			pcVar1 = (code *)swi(3);
			pIVar3 = (Il2CppObject *)(*pcVar1)();
			return pIVar3;
		}
		return this->_1;
	}

	// RVA: -1 Offset: -1
	public void set_Item(int index, T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FEB0 Offset: 0x122F2B0 VA: 0x18122FEB0
	|-FixedArray3<object>.set_Item
	*/

	// ▼ 泛型实例: FixedArray3<object>.set_Item   (RVA: 0x122FEB0  VA: 0x18122FEB0)
	public void set_Item(int index, T value)
	{
		// Ghidra: void Polygon2DTriangulation_FixedArray3<object>__set_Item(Polygon2DTriangulation_FixedArray3_T__o *this, int32_t index, Il2CppObject *value, MethodInfo_122FEB0 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		undefined8 uVar5;
		System_IndexOutOfRangeException_o *__this_00;
		uint uVar6;

		if (index == 0) {
			this->_0 = value;
		}
		else if (index == 1) {
			this->_1 = value;
			this = (Polygon2DTriangulation_FixedArray3_T__o *)&this->_1;
		}
		else {
			if (index != 2) {
				uVar5 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
				__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar5);
				System_IndexOutOfRangeException___ctor(__this_00);
				FUN_1802b56d0(__this_00,method);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			this->_2 = value;
			this = (Polygon2DTriangulation_FixedArray3_T__o *)&this->_2;
		}
		if (_DAT_183459b48 != 0) {
			uVar6 = (uint)((ulonglong)this >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: -1 Offset: -1
	public bool Contains(T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FB10 Offset: 0x122EF10 VA: 0x18122FB10
	|-FixedArray3<object>.Contains
	*/

	// ▼ 泛型实例: FixedArray3<object>.Contains   (RVA: 0x122FB10  VA: 0x18122FB10)
	public bool Contains(T value)
	{
		// Ghidra: bool Polygon2DTriangulation_FixedArray3<object>__Contains(Polygon2DTriangulation_FixedArray3_T__o *this, Il2CppObject *value, MethodInfo_122FB10 *method)
		code *pcVar1;
		char cVar2;
		undefined uVar3;
		Polygon2DTriangulation_FixedArray3_T__c *pPVar4;
		Il2CppObject *pIVar5;
		int index;

		index = 0;
		do {
			pPVar4 = method->klass;
			if (((pPVar4->_2).field_0x6d & 1) == 0) {
				pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
			}
			pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item(this,index,(MethodInfo_122FE40 *)pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
			if (pIVar5 != (Il2CppObject *)0x0) {
				pPVar4 = method->klass;
				if (((pPVar4->_2).field_0x6d & 1) == 0) {
					pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
				}
				pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item(this,index,(MethodInfo_122FE40 *)pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
				if (pIVar5 == (Il2CppObject *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					uVar3 = (*pcVar1)();
					return (bool)uVar3;
				}
				cVar2 = (*pIVar5->klass->vtable[0].methodPtr)(pIVar5,value,pIVar5->klass->vtable[0].method);
				if (cVar2 != '\0') {
					return true;
				}
			}
			index = index + 1;
			if (2 < index) {
				return false;
			}
		} while( true );
	}

	// RVA: -1 Offset: -1
	public int IndexOf(T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FD30 Offset: 0x122F130 VA: 0x18122FD30
	|-FixedArray3<object>.IndexOf
	*/

	// ▼ 泛型实例: FixedArray3<object>.IndexOf   (RVA: 0x122FD30  VA: 0x18122FD30)
	public int IndexOf(T value)
	{
		// Ghidra: int32_t Polygon2DTriangulation_FixedArray3<object>__IndexOf(Polygon2DTriangulation_FixedArray3_T__o *this, Il2CppObject *value, MethodInfo_122FD30 *method)
		code *pcVar1;
		char cVar2;
		int32_t iVar3;
		Polygon2DTriangulation_FixedArray3_T__c *pPVar4;
		Il2CppObject *pIVar5;
		int index;

		index = 0;
		do {
			pPVar4 = method->klass;
			if (((pPVar4->_2).field_0x6d & 1) == 0) {
				pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
			}
			pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item(this,index,(MethodInfo_122FE40 *)pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
			if (pIVar5 != (Il2CppObject *)0x0) {
				pPVar4 = method->klass;
				if (((pPVar4->_2).field_0x6d & 1) == 0) {
					pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
				}
				pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item(this,index,(MethodInfo_122FE40 *)pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
				if (pIVar5 == (Il2CppObject *)0x0) {
					FUN_1802b5710(0);
					pcVar1 = (code *)swi(3);
					iVar3 = (*pcVar1)();
					return iVar3;
				}
				cVar2 = (*pIVar5->klass->vtable[0].methodPtr)(pIVar5,value,pIVar5->klass->vtable[0].method);
				if (cVar2 != '\0') {
					return index;
				}
			}
			index = index + 1;
			if (2 < index) {
				return -1;
			}
		} while( true );
	}

	// RVA: -1 Offset: -1
	public void Clear() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122F970 Offset: 0x122ED70 VA: 0x18122F970
	|-FixedArray3<object>.Clear
	*/

	// ▼ 泛型实例: FixedArray3<object>.Clear   (RVA: 0x122F970  VA: 0x18122F970)
	public void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_FixedArray3<object>__Clear(Polygon2DTriangulation_FixedArray3_T__o *this, MethodInfo_122F970 *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_2 = (Il2CppObject *)0x0;
		thunk_FUN_180331db0(&this->_2,0);
		this->_1 = (Il2CppObject *)0x0;
		thunk_FUN_180331db0(&this->_1,0);
		this->_0 = (Il2CppObject *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)this >> 0xc);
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

	// RVA: -1 Offset: -1
	public void Clear(T value) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122F9C0 Offset: 0x122EDC0 VA: 0x18122F9C0
	|-FixedArray3<object>.Clear
	*/

	// ▼ 泛型实例: FixedArray3<object>.Clear   (RVA: 0x122F9C0  VA: 0x18122F9C0)
	public void Clear(T value)
	{
		// Ghidra: void Polygon2DTriangulation_FixedArray3<object>__Clear(Polygon2DTriangulation_FixedArray3_T__o *this, Il2CppObject *value, MethodInfo_122F9C0 *method)
		MethodInfo *pMVar1;
		code *pcVar2;
		char cVar3;
		Polygon2DTriangulation_FixedArray3_T__c *pPVar4;
		Il2CppObject *pIVar5;
		undefined8 uVar6;
		System_IndexOutOfRangeException_o *__this_00;
		int index;

		index = 0;
		do {
			pPVar4 = method->klass;
			if (((pPVar4->_2).field_0x6d & 1) == 0) {
				pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
			}
			pMVar1 = pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item;
			if (index == 0) {
				pIVar5 = this->_0;
			}
			else if (index == 1) {
				pIVar5 = this->_1;
			}
			else {
				if (index != 2) {
					uVar6 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
					__this_00 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar6);
					System_IndexOutOfRangeException___ctor(__this_00);
					FUN_1802b56d0(__this_00,pMVar1);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar5 = this->_2;
			}
			if (pIVar5 != (Il2CppObject *)0x0) {
				pPVar4 = method->klass;
				if (((pPVar4->_2).field_0x6d & 1) == 0) {
					pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
				}
				pIVar5 = Polygon2DTriangulation_FixedArray3<object>__get_Item(this,index,(MethodInfo_122FE40 *)pPVar4->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
				if (pIVar5 == (Il2CppObject *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				cVar3 = (*pIVar5->klass->vtable[0].methodPtr)(pIVar5,value,pIVar5->klass->vtable[0].method);
				if (cVar3 != '\0') {
					pPVar4 = method->klass;
					if (((pPVar4->_2).field_0x6d & 1) == 0) {
						pPVar4 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar4);
					}
					FUN_1800ecf40(this,index,0,pPVar4->rgctx_data->_4_Polygon2DTriangulation_FixedArray3_T__set_Item);
				}
			}
			index = index + 1;
			if (2 < index) {
				return;
			}
		} while( true );
	}

	[IteratorStateMachine(typeof(FixedArray3.<Enumerate>d__10<T>))]
	// RVA: -1 Offset: -1
	private IEnumerable<T> Enumerate() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FBE0 Offset: 0x122EFE0 VA: 0x18122FBE0
	|-FixedArray3<object>.Enumerate
	*/

	// ▼ 泛型实例: FixedArray3<object>.Enumerate   (RVA: 0x122FBE0  VA: 0x18122FBE0)
	private IEnumerable<T> Enumerate()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_T__o * Polygon2DTriangulation_FixedArray3<object>__Enumerate(Polygon2DTriangulation_FixedArray3_T__o *this, MethodInfo_122FBE0 *method)
		GridPieceInst_o *pGVar1;
		code *pcVar2;
		undefined4 uVar3;
		int32_t iVar4;
		undefined4 uVar5;
		Polygon2DTriangulation_FixedArray3_T__c *pPVar6;
		Il2CppClass *pIVar7;
		GridPieceInst__GetAbovePieces_d__52_o *__this_00;
		System_Collections_Generic_IEnumerable_T__o *pSVar8;

		pPVar6 = method->klass;
		if (((pPVar6->_2).field_0x6d & 1) == 0) {
			pPVar6 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar6);
		}
		pIVar7 = pPVar6->rgctx_data->_5_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T_;
		if (((pIVar7->_2).field_0x6d & 1) == 0) {
			pIVar7 = (Il2CppClass *)FUN_1802b2c50(pIVar7);
		}
		__this_00 = (GridPieceInst__GetAbovePieces_d__52_o *)thunk_FUN_1802f0450(pIVar7);
		pPVar6 = method->klass;
		if (((pPVar6->_2).field_0x6d & 1) == 0) {
			pPVar6 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar6);
		}
		GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148(__this_00,-2,pPVar6->rgctx_data->_6_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T___ctor);
		pGVar1 = (GridPieceInst_o *)this->_2;
		uVar3 = *(undefined4 *)((longlong)&this->_0 + 4);
		iVar4 = *(int32_t *)&this->_1;
		uVar5 = *(undefined4 *)((longlong)&this->_1 + 4);
		if (__this_00 != (GridPieceInst__GetAbovePieces_d__52_o *)0x0) {
			*(undefined4 *)&__this_00[1].monitor = *(undefined4 *)&this->_0;
			*(undefined4 *)((longlong)&__this_00[1].monitor + 4) = uVar3;
			__this_00[1].__1__state = iVar4;
			*(undefined4 *)&__this_00[1].field_0x4 = uVar5;
			__this_00[1].__2__current = pGVar1;
			thunk_FUN_180331db0(&__this_00[1].monitor,0);
			return (System_Collections_Generic_IEnumerable_T__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar8 = (System_Collections_Generic_IEnumerable_T__o *)(*pcVar2)();
		return pSVar8;
	}

	// RVA: -1 Offset: -1 Slot: 4
	public IEnumerator<T> GetEnumerator() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FCA0 Offset: 0x122F0A0 VA: 0x18122FCA0
	|-FixedArray3<object>.GetEnumerator
	*/

	// ▼ 泛型实例: FixedArray3<object>.GetEnumerator   (RVA: 0x122FCA0  VA: 0x18122FCA0)
	public IEnumerator<T> GetEnumerator()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_T__o * Polygon2DTriangulation_FixedArray3<object>__GetEnumerator(Polygon2DTriangulation_FixedArray3_T__o *this, MethodInfo_122FCA0 *method)
		longlong lVar1;
		code *UNRECOVERED_JUMPTABLE;
		ushort uVar2;
		code **ppcVar3;
		System_Collections_Generic_IEnumerator_T__o *pSVar4;
		Polygon2DTriangulation_FixedArray3_T__c *pPVar5;
		longlong *plVar6;
		Il2CppClass *pIVar7;

		pPVar5 = method->klass;
		if (((pPVar5->_2).field_0x6d & 1) == 0) {
			pPVar5 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar5);
		}
		plVar6 = (longlong *)FUN_1800ecdf0(this,pPVar5->rgctx_data->_8_Polygon2DTriangulation_FixedArray3_T__Enumerate);
		if (plVar6 != (longlong *)0x0) {
			pPVar5 = method->klass;
			if (((pPVar5->_2).field_0x6d & 1) == 0) {
				pPVar5 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50();
			}
			pIVar7 = pPVar5->rgctx_data->_7_System_Collections_Generic_IEnumerable_T_;
			if (((pIVar7->_2).field_0x6d & 1) == 0) {
				pIVar7 = (Il2CppClass *)FUN_1802b2c50();
			}
			uVar2 = 0;
			lVar1 = *plVar6;
			if (*(ushort *)(lVar1 + 0x12e) != 0) {
				do {
					if (*(Il2CppClass **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar2 * 0x10) == pIVar7) {
						ppcVar3 = (code **)((longlong) *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar2 * 0x10) * 0x10 + 0x138 + lVar1);
						UNRECOVERED_JUMPTABLE = *ppcVar3;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pSVar4 = (System_Collections_Generic_IEnumerator_T__o *)(*UNRECOVERED_JUMPTABLE)(plVar6,ppcVar3[1],UNRECOVERED_JUMPTABLE);
						return pSVar4;
					}
					uVar2 = uVar2 + 1;
				} while (uVar2 < *(ushort *)(lVar1 + 0x12e));
			}
			ppcVar3 = (code **)FUN_1802b2550(plVar6);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar4 = (System_Collections_Generic_IEnumerator_T__o *)(**ppcVar3)(plVar6,ppcVar3[1],*ppcVar3);
			return pSVar4;
		}
		FUN_1802b5710();
		UNRECOVERED_JUMPTABLE = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_IEnumerator_T__o *)(*UNRECOVERED_JUMPTABLE)();
		return pSVar4;
	}

	// RVA: -1 Offset: -1 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x122FE00 Offset: 0x122F200 VA: 0x18122FE00
	|-FixedArray3<object>.System.Collections.IEnumerable.GetEnumerator
	*/

	// ▼ 泛型实例: FixedArray3<object>.System.Collections.IEnumerable.GetEnumerator   (RVA: 0x122FE00  VA: 0x18122FE00)
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Polygon2DTriangulation_FixedArray3<object>__System_Collections_IEnumerable_GetEnumerator(Polygon2DTriangulation_FixedArray3_T__o *this, MethodInfo_122FE00 *method)
		longlong lVar1;
		code *UNRECOVERED_JUMPTABLE;
		MethodInfo *pMVar2;
		ushort uVar3;
		code **ppcVar4;
		System_Collections_IEnumerator_o *pSVar5;
		Il2CppClass *pIVar6;
		longlong *plVar7;
		Polygon2DTriangulation_FixedArray3_T__c *pPVar8;

		pPVar8 = method->klass;
		if (((pPVar8->_2).field_0x6d & 1) == 0) {
			pPVar8 = (Polygon2DTriangulation_FixedArray3_T__c *)FUN_1802b2c50(pPVar8);
		}
		pMVar2 = pPVar8->rgctx_data->_11_Polygon2DTriangulation_FixedArray3_T__GetEnumerator;
		pIVar6 = pMVar2->klass;
		if (((pIVar6->_2).field_0x6d & 1) == 0) {
			pIVar6 = (Il2CppClass *)FUN_1802b2c50(pIVar6);
		}
		plVar7 = (longlong *)FUN_1800ecdf0(this,pIVar6->rgctx_data[8].rgctxDataDummy);
		if (plVar7 != (longlong *)0x0) {
			pIVar6 = pMVar2->klass;
			if (((pIVar6->_2).field_0x6d & 1) == 0) {
				pIVar6 = (Il2CppClass *)FUN_1802b2c50();
			}
			pIVar6 = pIVar6->rgctx_data[7].klass;
			if (((pIVar6->_2).field_0x6d & 1) == 0) {
				pIVar6 = (Il2CppClass *)FUN_1802b2c50();
			}
			uVar3 = 0;
			lVar1 = *plVar7;
			if (*(ushort *)(lVar1 + 0x12e) != 0) {
				do {
					if (*(Il2CppClass **)(*(longlong *)(lVar1 + 0xb0) + (ulonglong)uVar3 * 0x10) == pIVar6) {
						ppcVar4 = (code **)((longlong) *(int *)(*(longlong *)(lVar1 + 0xb0) + 8 + (ulonglong)uVar3 * 0x10) * 0x10 + 0x138 + lVar1);
						UNRECOVERED_JUMPTABLE = *ppcVar4;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pSVar5 = (System_Collections_IEnumerator_o *)(*UNRECOVERED_JUMPTABLE)(plVar7,ppcVar4[1],UNRECOVERED_JUMPTABLE);
						return pSVar5;
					}
					uVar3 = uVar3 + 1;
				} while (uVar3 < *(ushort *)(lVar1 + 0x12e));
			}
			ppcVar4 = (code **)FUN_1802b2550(plVar7);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			pSVar5 = (System_Collections_IEnumerator_o *)(**ppcVar4)(plVar7,ppcVar4[1],*ppcVar4);
			return pSVar5;
		}
		FUN_1802b5710();
		UNRECOVERED_JUMPTABLE = (code *)swi(3);
		pSVar5 = (System_Collections_IEnumerator_o *)(*UNRECOVERED_JUMPTABLE)();
		return pSVar5;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class FixedArray3.<Enumerate>d__10<T> : IEnumerable<T>, IEnumerable, IEnumerator<T>, IEnumerator, IDisposable // TypeDefIndex: 1559
{
	// Fields
	private int <>1__state; // 0x0
	private T <>2__current; // 0x0
	private int <>l__initialThreadId; // 0x0
	public FixedArray3<T> <>4__this; // 0x0
	public FixedArray3<T> <>3__<>4__this; // 0x0
	private int <i>5__2; // 0x0

	// Properties
	private T System.Collections.Generic.IEnumerator<T>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: -1 Offset: -1
	public void .ctor(int <>1__state) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x405680 Offset: 0x404A80 VA: 0x180405680
	|-FixedArray3.<Enumerate>d__10<object>..ctor
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>..ctor   (RVA: 0x405680  VA: 0x180405680)
	public void .ctor(int <>1__state)
	{
		// Ghidra: void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148(GridPieceInst__GetAbovePieces_d__52_o *this, int32_t __1__state, MethodInfo *method)
		// 注意: 这段机器码被 149 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->__1__state = __1__state;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		this->__l__initialThreadId = iVar1;
		return;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 7
	private void System.IDisposable.Dispose() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	|-FixedArray3.<Enumerate>d__10<object>.System.IDisposable.Dispose
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.System.IDisposable.Dispose   (RVA: 0x37CA50  VA: 0x18037CA50)
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: -1 Offset: -1 Slot: 8
	private bool MoveNext() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA78B90 Offset: 0xA77F90 VA: 0x180A78B90
	|-FixedArray3.<Enumerate>d__10<object>.MoveNext
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.MoveNext   (RVA: 0xA78B90  VA: 0x180A78B90)
	private bool MoveNext()
	{
		// Ghidra: bool Polygon2DTriangulation_FixedArray3_<Enumerate>d__10<object>__MoveNext(Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *this, MethodInfo_A78B90 *method)
		int32_t *piVar1;
		int iVar2;
		Il2CppObject *pIVar3;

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
		pIVar3 = Polygon2DTriangulation_FixedArray3<object>__get_Item(&this->__4__this,this->_i_5__2,(MethodInfo_122FE40 *)method->klass->rgctx_data->_2_Polygon2DTriangulation_FixedArray3_T__get_Item);
		this->__2__current = pIVar3;
		thunk_FUN_180331db0(&this->__2__current,pIVar3);
		this->__1__state = 1;
		return true;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 6
	private T System.Collections.Generic.IEnumerator<T>.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	|-FixedArray3.<Enumerate>d__10<object>.System.Collections.Generic.IEnumerator<T>.get_Current
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.System.Collections.Generic.IEnumerator<T>.get_Current   (RVA: 0x405630  VA: 0x180405630)
	private T System.Collections.Generic.IEnumerator<T>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 10
	private void System.Collections.IEnumerator.Reset() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA6EB50 Offset: 0xA6DF50 VA: 0x180A6EB50
	|-FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerator.Reset
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerator.Reset   (RVA: 0xA6EB50  VA: 0x180A6EB50)
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: int32_t * System_ByReference<int>__get_Value__ICF68(System_ByReference_T__o this, MethodInfo_A6EB50 *method)
		// 注意: 这段机器码被 141 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;
		int32_t *piVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		FUN_1802b56d0(__this_00,method);
		pcVar1 = (code *)swi(3);
		piVar3 = (int32_t *)(*pcVar1)();
		return piVar3;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 9
	private object System.Collections.IEnumerator.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	|-FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerator.get_Current
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerator.get_Current   (RVA: 0x405630  VA: 0x180405630)
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 4
	private IEnumerator<T> System.Collections.Generic.IEnumerable<T>.GetEnumerator() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA78C00 Offset: 0xA78000 VA: 0x180A78C00
	|-FixedArray3.<Enumerate>d__10<object>.System.Collections.Generic.IEnumerable<T>.GetEnumerator
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.System.Collections.Generic.IEnumerable<T>.GetEnumerator   (RVA: 0xA78C00  VA: 0x180A78C00)
	private IEnumerator<T> System.Collections.Generic.IEnumerable<T>.GetEnumerator()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_T__o * Polygon2DTriangulation_FixedArray3_<Enumerate>d__10<object>__System_Collections_Generic_IEnumerable<T>_GetEnumerator(Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *this, MethodInfo_A78C00 *method)
		Il2CppObject *pIVar1;
		int iVar2;
		code *pcVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		int32_t iVar7;
		Il2CppClass *pIVar8;
		Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *msg;
		System_Collections_Generic_IEnumerator_T__o *pSVar9;

		if (this->__1__state == -2) {
			iVar2 = this->__l__initialThreadId;
			iVar7 = System_Environment__get_CurrentManagedThreadId();
			if (iVar2 == iVar7) {
				this->__1__state = 0;
				msg = this;
				goto LAB_180a78c7a;
			}
		}
		pIVar8 = method->klass->rgctx_data->_0_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T_;
		if (((pIVar8->_2).field_0x6d & 1) == 0) {
			pIVar8 = (Il2CppClass *)FUN_1802b2c50(pIVar8);
		}
		msg = (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)thunk_FUN_1802f0450(pIVar8);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar7 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar7;
	LAB_180a78c7a:
		pIVar1 = this->__3____4__this._2;
		uVar4 = *(undefined4 *)((longlong)&this->__3____4__this._0 + 4);
		uVar5 = *(undefined4 *)&this->__3____4__this._1;
		uVar6 = *(undefined4 *)((longlong)&this->__3____4__this._1 + 4);
		if (msg != (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)0x0) {
			*(undefined4 *)&msg->__4__this._0 = *(undefined4 *)&this->__3____4__this._0;
			*(undefined4 *)((longlong)&msg->__4__this._0 + 4) = uVar4;
			*(undefined4 *)&msg->__4__this._1 = uVar5;
			*(undefined4 *)((longlong)&msg->__4__this._1 + 4) = uVar6;
			msg->__4__this._2 = pIVar1;
			thunk_FUN_180331db0(&msg->__4__this,0);
			return (System_Collections_Generic_IEnumerator_T__o *)msg;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar9 = (System_Collections_Generic_IEnumerator_T__o *)(*pcVar3)();
		return pSVar9;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA78CC0 Offset: 0xA780C0 VA: 0x180A78CC0
	|-FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerable.GetEnumerator
	*/

	// ▼ 泛型实例: FixedArray3.<Enumerate>d__10<object>.System.Collections.IEnumerable.GetEnumerator   (RVA: 0xA78CC0  VA: 0x180A78CC0)
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Polygon2DTriangulation_FixedArray3_<Enumerate>d__10<object>__System_Collections_IEnumerable_GetEnumerator(Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *this, MethodInfo_A78CC0 *method)
		Il2CppObject *pIVar1;
		int iVar2;
		MethodInfo *pMVar3;
		code *pcVar4;
		undefined4 uVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		int32_t iVar8;
		Il2CppClass *pIVar9;
		Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *msg;
		System_Collections_IEnumerator_o *pSVar10;

		pMVar3 = method->klass->rgctx_data->_7_Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__System_Collections_Generic_IEnumerable_T__GetEnumerator;
		if (this->__1__state == -2) {
			iVar2 = this->__l__initialThreadId;
			iVar8 = System_Environment__get_CurrentManagedThreadId();
			if (iVar2 == iVar8) {
				this->__1__state = 0;
				msg = this;
				goto LAB_180a78d46;
			}
		}
		pIVar9 = pMVar3->klass->rgctx_data->klass;
		if (((pIVar9->_2).field_0x6d & 1) == 0) {
			pIVar9 = (Il2CppClass *)FUN_1802b2c50(pIVar9);
		}
		msg = (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)thunk_FUN_1802f0450(pIVar9);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar8 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar8;
	LAB_180a78d46:
		pIVar1 = this->__3____4__this._2;
		uVar5 = *(undefined4 *)((longlong)&this->__3____4__this._0 + 4);
		uVar6 = *(undefined4 *)&this->__3____4__this._1;
		uVar7 = *(undefined4 *)((longlong)&this->__3____4__this._1 + 4);
		if (msg != (Polygon2DTriangulation_FixedArray3__Enumerate_d__10_T__o *)0x0) {
			*(undefined4 *)&msg->__4__this._0 = *(undefined4 *)&this->__3____4__this._0;
			*(undefined4 *)((longlong)&msg->__4__this._0 + 4) = uVar5;
			*(undefined4 *)&msg->__4__this._1 = uVar6;
			*(undefined4 *)((longlong)&msg->__4__this._1 + 4) = uVar7;
			msg->__4__this._2 = pIVar1;
			thunk_FUN_180331db0(&msg->__4__this,0);
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar10 = (System_Collections_IEnumerator_o *)(*pcVar4)();
		return pSVar10;
	}
}
