// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Glyphs.GlyphSetCollection（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Glyphs
[Serializable]
public class GlyphSetCollection : ScriptableObject // TypeDefIndex: 1383
{
	// Fields
	[Tooltip("The list of glyph sets.")]
	[SerializeField]
	private List<GlyphSet> _sets; // 0x18
	[Tooltip("The list of glyph set collections.")]
	[SerializeField]
	private List<GlyphSetCollection> _collections; // 0x20

	// Properties
	public List<GlyphSet> sets { get; set; }
	public List<GlyphSetCollection> collections { get; set; }

	// Methods

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public List<GlyphSet> get_sets()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x5DAAA0 Offset: 0x5D9EA0 VA: 0x1805DAAA0
	public void set_sets(List<GlyphSet> value)
	{
		// Ghidra: void TMPro_TMP_Asset__set_version__ICF231(TMPro_TMP_Asset_o *this, System_String_o *value, MethodInfo *method)
		// 注意: 这段机器码被 234 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->m_Version = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->m_Version >> 0xc);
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

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public List<GlyphSetCollection> get_collections()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x5DEE30 Offset: 0x5DE230 VA: 0x1805DEE30
	public void set_collections(List<GlyphSetCollection> value)
	{
		// Ghidra: void Rewired_Glyphs_GlyphSetCollection__set_collections(Rewired_Glyphs_GlyphSetCollection_o *this, System_Collections_Generic_List_GlyphSetCollection__o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		bool bVar4;
		uint uVar5;

		if (DAT_183442cb8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__);
			FUN_1802b54c0(&StringLiteral_7998/*"Rewired: Set collections aborted due to circular dependency."*/);
			DAT_183442cb8 = '\x01';
		}
		if ((value != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) && (bVar4 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)value,(Il2CppObject *)this,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__),bVar4)) {
			Rewired_Glyphs_GlyphSetCollection__LogCircularDependency();
			UnityEngine_Debug__LogWarning((Il2CppObject *)"Rewired: Set collections aborted due to circular dependency.");
			return;
		}
		this->_collections = value;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->_collections >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5DECE0 Offset: 0x5DE0E0 VA: 0x1805DECE0 Slot: 4
	public virtual IEnumerable<GlyphSet> IterateSetsRecursively()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_GlyphSet__o * Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively(Rewired_Glyphs_GlyphSetCollection_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Object_array *pSVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		System_Collections_Generic_List_object__o *__this_00;
		System_Collections_Generic_IEnumerable_GlyphSet__o *pSVar6;

		if (DAT_183442cb9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<GlyphSetCollection>_TypeInfo);
			DAT_183442cb9 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_object__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<GlyphSetCollection>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<GlyphSetCollection>__ctor__);
		pMVar5 = Method_System_Collections_Generic_List<GlyphSetCollection>_Add__;
		if (__this_00 != (System_Collections_Generic_List_object__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3 = __this_00->_items;
			if (pSVar3 != (System_Object_array *)0x0) {
				uVar2 = __this_00->_size;
				if (uVar2 < *(uint *)&pSVar3->max_length) {
					__this_00->_size = uVar2 + 1;
					if (*(uint *)&pSVar3->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						pSVar6 = (System_Collections_Generic_IEnumerable_GlyphSet__o *)(*pcVar4)();
						return pSVar6;
					}
					pSVar3->m_Items[(int)uVar2] = (Il2CppObject *)this;
					thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar2,this);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize(__this_00,(Il2CppObject *)this,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
				}
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar6 = (System_Collections_Generic_IEnumerable_GlyphSet__o *)this->IterateSetsRecursively(__this_00) /*virtual slot 5*/;
				return pSVar6;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pSVar6 = (System_Collections_Generic_IEnumerable_GlyphSet__o *)(*pcVar4)();
		return pSVar6;
	}

	[IteratorStateMachine(typeof(GlyphSetCollection.<IterateSetsRecursively>d__9))]
	// RVA: 0x5DEC50 Offset: 0x5DE050 VA: 0x1805DEC50 Slot: 5
	protected virtual IEnumerable<GlyphSet> IterateSetsRecursively(List<GlyphSetCollection> processedCollections)
	{
		// Ghidra: System_Collections_Generic_IEnumerable_GlyphSet__o * Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively(Rewired_Glyphs_GlyphSetCollection_o *this, System_Collections_Generic_List_GlyphSetCollection__o *processedCollections, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_183442cba == '\0') {
			FUN_1802b54c0(&Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo);
			DAT_183442cba = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[3].monitor = this;
		thunk_FUN_180331db0(&msg[3].monitor,this);
		msg[3].klass = (Il2CppClass *)processedCollections;
		thunk_FUN_180331db0(msg + 3,processedCollections);
		return (System_Collections_Generic_IEnumerable_GlyphSet__o *)msg;
	}

	// RVA: 0x5DEDD0 Offset: 0x5DE1D0 VA: 0x1805DEDD0
	private static void LogCircularDependency()
	{
		// Ghidra: void Rewired_Glyphs_GlyphSetCollection__LogCircularDependency(MethodInfo *method)
		if (DAT_183442cbb == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7949/*"Rewired: Circular dependency detected. This collection is referenced in a child collection. This is not allowed."*/);
			DAT_183442cbb = '\x01';
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Rewired: Circular dependency detected. This collection is referenced in a child collection. This is not allowed.");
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

// Namespace: 
[CompilerGenerated]
private sealed class GlyphSetCollection.<IterateSetsRecursively>d__9 : IEnumerable<GlyphSet>, IEnumerable, IEnumerator<GlyphSet>, IEnumerator, IDisposable // TypeDefIndex: 1382
{
	// Fields
	private int <>1__state; // 0x10
	private GlyphSet <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	private List<GlyphSetCollection> processedCollections; // 0x28
	public List<GlyphSetCollection> <>3__processedCollections; // 0x30
	public GlyphSetCollection <>4__this; // 0x38
	private int <setCount>5__2; // 0x40
	private int <collectionCount>5__3; // 0x44
	private int <i>5__4; // 0x48
	private IEnumerator<GlyphSet> <>7__wrap4; // 0x50

	// Properties
	private GlyphSet System.Collections.Generic.IEnumerator<Rewired.Glyphs.GlyphSet>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x405680 Offset: 0x404A80 VA: 0x180405680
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
	// RVA: 0x5EB350 Offset: 0x5EA750 VA: 0x1805EB350 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_IDisposable_Dispose(Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->__1__state;
		if ((iVar1 == -3) || (iVar1 == 2)) {
			if (DAT_183442cbd == '\0') {
				FUN_1802b54c0(&System_IDisposable_TypeInfo);
				DAT_183442cbd = '\x01';
			}
			this->__1__state = -1;
			if (this->__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
				FUN_180001de0(0,System_IDisposable_TypeInfo,this->__7__wrap4);
			}
		}
		return;
	}

	// RVA: 0x5EAD10 Offset: 0x5EA110 VA: 0x1805EAD10 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__MoveNext(Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		Rewired_Glyphs_GlyphSetCollection_o *pRVar3;
		System_Collections_Generic_List_GlyphSet__o *pSVar4;
		System_Collections_Generic_List_GlyphSetCollection__o *pSVar5;
		System_Collections_Generic_List_GlyphSetCollection__o *pSVar6;
		code *pcVar7;
		Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *pRVar8;
		bool bVar9;
		char cVar10;
		undefined uVar11;
		UnityEngine_Object_o *pUVar12;
		Il2CppObject *item;
		int64_t iVar13;
		longlong *plVar14;
		longlong lVar15;
		System_Collections_Generic_IEnumerator_GlyphSet__o *pSVar16;
		Rewired_Glyphs_GlyphSet_o *pRVar17;
		undefined8 uVar18;
		System_ArgumentNullException_o *__this_00;
		System_String_o *paramName;
		Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *pRStackX_8;
		Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o **appRStack_18 [2];

		pRStackX_8 = this;
		if (DAT_183442cbc == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GlyphSet>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSet>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSet>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442cbc = '\x01';
		}
		appRStack_18[0] = &pRStackX_8;
		pRVar3 = pRStackX_8->__4__this;
		iVar2 = pRStackX_8->__1__state;
		if (iVar2 == 0) {
			pRStackX_8->__1__state = -1;
			if (pRStackX_8->processedCollections == (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) goto LAB_1805eb1f7;
			if (pRVar3 != (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
				if (pRVar3->_sets != (System_Collections_Generic_List_GlyphSet__o *)0x0) {
					pRStackX_8->_setCount_5__2 = ((pRVar3->_sets)->fields)._size;
					pRStackX_8->_i_5__4 = 0;
					goto LAB_1805eae41;
				}
				goto LAB_1805eaefc;
			}
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 != 2) {
					return false;
				}
				pRStackX_8->__1__state = -3;
				goto LAB_1805eb096;
			}
			pRStackX_8->__1__state = -1;
			piVar1 = &pRStackX_8->_i_5__4;
			*piVar1 = *piVar1 + 1;
	LAB_1805eae41:
			while (pRStackX_8->_i_5__4 < pRStackX_8->_setCount_5__2) {
				if (pRVar3 == (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
	LAB_1805eb1b1:
					FUN_1802b5710();
					goto LAB_1805eb1b6;
				}
				pSVar4 = pRVar3->_sets;
				if (pSVar4 == (System_Collections_Generic_List_GlyphSet__o *)0x0) {
	LAB_1805eb1ac:
					FUN_1802b5710();
					goto LAB_1805eb1b1;
				}
				pUVar12 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,pRStackX_8->_i_5__4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSet>_get_Item__);
				bVar9 = UnityEngine_Object__op_Equality(pUVar12,(UnityEngine_Object_o *)0x0);
				if (!bVar9) {
					pSVar4 = pRVar3->_sets;
					if (pSVar4 != (System_Collections_Generic_List_GlyphSet__o *)0x0) {
						pRVar17 = (Rewired_Glyphs_GlyphSet_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,pRStackX_8->_i_5__4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSet>_get_Item__);
						pRStackX_8->__2__current = pRVar17;
						thunk_FUN_180331db0(&pRStackX_8->__2__current);
						pRStackX_8->__1__state = 1;
						return true;
					}
					FUN_1802b5710();
					goto LAB_1805eb1ac;
				}
				piVar1 = &pRStackX_8->_i_5__4;
				*piVar1 = *piVar1 + 1;
			}
	LAB_1805eaefc:
			if (pRVar3 != (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
				if (pRVar3->_collections == (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
					return false;
				}
				pRStackX_8->_collectionCount_5__3 = ((pRVar3->_collections)->fields)._size;
				pRStackX_8->_i_5__4 = 0;
	LAB_1805eaf22:
				if (pRStackX_8->_collectionCount_5__3 <= pRStackX_8->_i_5__4) {
					return false;
				}
				if (pRVar3 != (Rewired_Glyphs_GlyphSetCollection_o *)0x0) {
					pSVar5 = pRVar3->_collections;
					if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
						pUVar12 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,pRStackX_8->_i_5__4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
						bVar9 = UnityEngine_Object__op_Equality(pUVar12,(UnityEngine_Object_o *)0x0);
						if (bVar9) goto LAB_1805eb165;
						pSVar5 = pRStackX_8->processedCollections;
						pSVar6 = pRVar3->_collections;
						if (pSVar6 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
							item = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,pRStackX_8->_i_5__4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
							if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
								bVar9 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar5,item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<GlyphSetCollection>_Contains__);
								if (bVar9) {
									Rewired_Glyphs_GlyphSetCollection__LogCircularDependency();
									goto LAB_1805eb165;
								}
								pSVar5 = pRStackX_8->processedCollections;
								pSVar6 = pRVar3->_collections;
								if (pSVar6 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
									iVar13 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,pRStackX_8->_i_5__4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
									if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
										FUN_180001f30(pSVar5,iVar13);
										pSVar5 = pRVar3->_collections;
										if (pSVar5 != (System_Collections_Generic_List_GlyphSetCollection__o *)0x0) {
											plVar14 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,pRStackX_8->_i_5__4,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GlyphSetCollection>_get_Item__);
											if (plVar14 != (longlong *)0x0) {
												lVar15 = (**(code **)(*plVar14 + 0x188))(plVar14,pRStackX_8->processedCollections);
												if (lVar15 != 0) {
													pSVar16 = (System_Collections_Generic_IEnumerator_GlyphSet__o *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<GlyphSet>_TypeInfo,lVar15);
													pRStackX_8->__7__wrap4 = pSVar16;
													thunk_FUN_180331db0();
													pRStackX_8->__1__state = -3;
	LAB_1805eb096:
													if (pRStackX_8->__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
														cVar10 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
														pRVar8 = pRStackX_8;
														if (cVar10 == '\0') {
															if (DAT_183442cbd == '\0') {
																FUN_1802b54c0(&System_IDisposable_TypeInfo);
																DAT_183442cbd = '\x01';
															}
															pRVar8->__1__state = -1;
															if (pRVar8->__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
																FUN_180001de0(0,System_IDisposable_TypeInfo);
															}
															pRStackX_8->__7__wrap4 = (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0;
															thunk_FUN_180331db0(&pRStackX_8->__7__wrap4,0);
															goto LAB_1805eb165;
														}
														if (pRStackX_8->__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
															pRVar17 = (Rewired_Glyphs_GlyphSet_o *)FUN_180001de0(0,System_Collections_Generic_IEnumerator<GlyphSet>_TypeInfo);
															pRStackX_8->__2__current = pRVar17;
															thunk_FUN_180331db0(&pRStackX_8->__2__current);
															pRStackX_8->__1__state = 2;
															return true;
														}
	LAB_1805eb1b6:
														FUN_1802b5710();
													}
													FUN_1802b5710();
												}
												FUN_1802b5710();
											}
											FUN_1802b5710();
										}
										FUN_1802b5710();
									}
									FUN_1802b5710();
								}
								FUN_1802b5710();
							}
							FUN_1802b5710();
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_1805eb1f7:
		uVar18 = thunk_FUN_1802c04e0(&System_ArgumentNullException_TypeInfo);
		__this_00 = (System_ArgumentNullException_o *)thunk_FUN_1802f0450(uVar18);
		paramName = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4927/*"processedCollections"*/);
		System_ArgumentNullException___ctor(__this_00,paramName);
		uVar18 = thunk_FUN_1802c04e0(&Method_Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_MoveNext__);
		FUN_1802b56d0(__this_00,uVar18);
		FUN_1805da750(appRStack_18);
		FUN_1802b1490(__this_00);
		pcVar7 = (code *)swi(3);
		uVar11 = (*pcVar7)();
		return (bool)uVar11;
	LAB_1805eb165:
		piVar1 = &pRStackX_8->_i_5__4;
		*piVar1 = *piVar1 + 1;
		goto LAB_1805eaf22;
	}

	// RVA: 0x5EB3E0 Offset: 0x5EA7E0 VA: 0x1805EB3E0
	private void <>m__Finally1()
	{
		// Ghidra: void Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__<>m__Finally1(Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *this, MethodInfo *method)
		ushort uVar1;
		System_Collections_Generic_IEnumerator_GlyphSet__c *pSVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		System_Collections_Generic_IEnumerator_GlyphSet__o *pSVar4;
		ushort uVar5;
		code **ppcVar6;

		if (DAT_183442cbd == '\0') {
			FUN_1802b54c0();
			DAT_183442cbd = '\x01';
		}
		this->__1__state = -1;
		if (this->__7__wrap4 != (System_Collections_Generic_IEnumerator_GlyphSet__o *)0x0) {
			pSVar4 = this->__7__wrap4;
			uVar5 = 0;
			pSVar2 = pSVar4->klass;
			uVar1._0_1_ = (pSVar2->_2).rank;
			uVar1._1_1_ = (pSVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pSVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar5].interfaceType == (Il2CppClass *)System_IDisposable_TypeInfo) {
						UNRECOVERED_JUMPTABLE = pSVar2->vtable[pIVar3[uVar5].offset].methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*UNRECOVERED_JUMPTABLE)(pSVar4,pSVar2->vtable[pIVar3[uVar5].offset].method,UNRECOVERED_JUMPTABLE);
						return;
					}
					uVar5 = uVar5 + 1;
				} while (uVar5 < uVar1);
			}
			ppcVar6 = (code **)FUN_1802b2550(pSVar4);
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(**ppcVar6)(pSVar4,ppcVar6[1],*ppcVar6);
			return;
		}
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 6
	private GlyphSet System.Collections.Generic.IEnumerator<Rewired.Glyphs.GlyphSet>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x5EB310 Offset: 0x5EA710 VA: 0x1805EB310 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_Collections_IEnumerator_Reset(Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 9
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x5EB260 Offset: 0x5EA660 VA: 0x1805EB260 Slot: 4
	private IEnumerator<GlyphSet> System.Collections.Generic.IEnumerable<Rewired.Glyphs.GlyphSet>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_Collections_IEnumerable_GetEnumerator__ICF2(Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *msg;
		System_Collections_IEnumerator_o *pSVar4;

		if (DAT_183442cbe == '\0') {
			FUN_1802b54c0();
			DAT_183442cbe = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar3 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar3) {
				this->__1__state = 0;
				msg = this;
				goto LAB_1805eb2e4;
			}
		}
		msg = (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *)thunk_FUN_1802f0450(Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar3 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar3;
		msg->__4__this = this->__4__this;
		thunk_FUN_180331db0(&msg->__4__this);
	LAB_1805eb2e4:
		if (msg != (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *)0x0) {
			msg->processedCollections = this->__3__processedCollections;
			thunk_FUN_180331db0(&msg->processedCollections);
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
		return pSVar4;
	}

	[DebuggerHidden]
	// RVA: 0x5EB260 Offset: 0x5EA660 VA: 0x1805EB260 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9__System_Collections_IEnumerable_GetEnumerator__ICF2(Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *msg;
		System_Collections_IEnumerator_o *pSVar4;

		if (DAT_183442cbe == '\0') {
			FUN_1802b54c0();
			DAT_183442cbe = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar3 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar3) {
				this->__1__state = 0;
				msg = this;
				goto LAB_1805eb2e4;
			}
		}
		msg = (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *)thunk_FUN_1802f0450(Rewired_Glyphs_GlyphSetCollection_<IterateSetsRecursively>d__9_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar3 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar3;
		msg->__4__this = this->__4__this;
		thunk_FUN_180331db0(&msg->__4__this);
	LAB_1805eb2e4:
		if (msg != (Rewired_Glyphs_GlyphSetCollection__IterateSetsRecursively_d__9_o *)0x0) {
			msg->processedCollections = this->__3__processedCollections;
			thunk_FUN_180331db0(&msg->processedCollections);
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
		return pSVar4;
	}
}
