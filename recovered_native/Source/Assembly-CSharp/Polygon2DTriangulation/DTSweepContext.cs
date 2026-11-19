// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.DTSweepContext
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class DTSweepContext : TriangulationContext // TypeDefIndex: 1530
{
	// Fields
	private readonly float ALPHA; // 0x40
	public AdvancingFront Front; // 0x48
	[CompilerGenerated]
	private TriangulationPoint <Head>k__BackingField; // 0x50
	[CompilerGenerated]
	private TriangulationPoint <Tail>k__BackingField; // 0x58
	public DTSweepBasin Basin; // 0x60
	public DTSweepEdgeEvent EdgeEvent; // 0x68
	private DTSweepPointComparator _comparator; // 0x70

	// Properties
	public TriangulationPoint Head { get; set; }
	public TriangulationPoint Tail { get; set; }
	public override TriangulationAlgorithm Algorithm { get; }
	public override bool IsDebugEnabled { get; set; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	public TriangulationPoint get_Head()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	[CompilerGenerated]
	// RVA: 0x5DCB50 Offset: 0x5DBF50 VA: 0x1805DCB50
	public void set_Head(TriangulationPoint value)
	{
		// Ghidra: void System_Xml_XmlDocument__set_Schemas__ICF61(System_Xml_XmlDocument_o *this, System_Xml_Schema_XmlSchemaSet_o *value, MethodInfo *method)
		// 注意: 这段机器码被 76 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->schemas = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->schemas >> 0xc);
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

	[CompilerGenerated]
	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	public TriangulationPoint get_Tail()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	[CompilerGenerated]
	// RVA: 0x635E10 Offset: 0x635210 VA: 0x180635E10
	public void set_Tail(TriangulationPoint value)
	{
		// Ghidra: void Newtonsoft_Json_JsonWriter__set_Culture__ICF45(Newtonsoft_Json_JsonWriter_o *this, System_Globalization_CultureInfo_o *value, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_culture = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_culture >> 0xc);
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

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 4
	public override TriangulationAlgorithm get_Algorithm()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x63C090 Offset: 0x63B490 VA: 0x18063C090
	public void .ctor()
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext___ctor(Polygon2DTriangulation_DTSweepContext_o *this, MethodInfo *method)
		Polygon2DTriangulation_DTSweepBasin_o *msg;
		Polygon2DTriangulation_DTSweepEdgeEvent_o *msg_00;
		Il2CppObject *msg_01;
		System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
		System_Collections_Generic_List_TriangulationPoint__o *__this_01;

		if (DAT_183442f1e == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_DTSweepBasin_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_DTSweepEdgeEvent_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_DTSweepPointComparator_TypeInfo);
			DAT_183442f1e = '\x01';
		}
		this->ALPHA = 0.3;
		msg = (Polygon2DTriangulation_DTSweepBasin_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepBasin_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		this->Basin = msg;
		thunk_FUN_180331db0(&this->Basin);
		msg_00 = (Polygon2DTriangulation_DTSweepEdgeEvent_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepEdgeEvent_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg_00);
		this->EdgeEvent = msg_00;
		thunk_FUN_180331db0(&this->EdgeEvent);
		msg_01 = (Il2CppObject *)thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepPointComparator_TypeInfo);
		Mathk__Log__ICF1633(msg_01);
		this->_comparator = (Polygon2DTriangulation_DTSweepPointComparator_o *)msg_01;
		thunk_FUN_180331db0(&this->_comparator,msg_01);
		if (DAT_183442f89 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			DAT_183442f89 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_DelaunayTriangle__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
		this->super.Triangles = __this_00;
		thunk_FUN_180331db0(&this->super.Triangles,__this_00);
		__this_01 = (System_Collections_Generic_List_TriangulationPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
		System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_01,200,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
		this->super.Points = __this_01;
		thunk_FUN_180331db0(&this->super.Points);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Clear() /*virtual slot 7*/;
		return;
	}

	// RVA: 0x63C220 Offset: 0x63B620 VA: 0x18063C220 Slot: 8
	public override bool get_IsDebugEnabled()
	{
		// Ghidra: bool TMPro_KerningPair__get_ignoreSpacingAdjustments__ICF6(TMPro_KerningPair_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_IgnoreSpacingAdjustments;
	}

	// RVA: 0x63C230 Offset: 0x63B630 VA: 0x18063C230 Slot: 9
	protected override void set_IsDebugEnabled(bool value)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__set_IsDebugEnabled(Polygon2DTriangulation_DTSweepContext_o *this, bool value, MethodInfo *method)
		Polygon2DTriangulation_TriangulationDebugContext_o *msg;

		if (DAT_183442f1f == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_DTSweepDebugContext_TypeInfo);
			DAT_183442f1f = '\x01';
		}
		if ((value) && (this->super._DebugContext_k__BackingField == (Polygon2DTriangulation_TriangulationDebugContext_o *)0x0)) {
			msg = (Polygon2DTriangulation_TriangulationDebugContext_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepDebugContext_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)msg);
			msg->_tcx = (Polygon2DTriangulation_TriangulationContext_o *)this;
			thunk_FUN_180331db0(&msg->fields,this);
			this->super._DebugContext_k__BackingField = msg;
			thunk_FUN_180331db0(&this->fields,msg);
		}
		this->super._IsDebugEnabled_k__BackingField = value;
		return;
	}

	// RVA: 0x63C030 Offset: 0x63B430 VA: 0x18063C030
	public void RemoveFromList(DelaunayTriangle triangle)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__RemoveFromList(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_DelaunayTriangle_o *triangle, MethodInfo *method)
		System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
		code *pcVar1;

		if (DAT_183442f20 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__);
			DAT_183442f20 = '\x01';
		}
		__this_00 = this->super.Triangles;
		if (__this_00 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
			System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)triangle,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<DelaunayTriangle>_Remove__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63BAD0 Offset: 0x63AED0 VA: 0x18063BAD0
	public void MeshClean(DelaunayTriangle triangle)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__MeshClean(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_DelaunayTriangle_o *triangle, MethodInfo *method)
		Polygon2DTriangulation_DTSweepContext__MeshCleanReq(this,triangle);
		return;
	}

	// RVA: 0x63B9E0 Offset: 0x63ADE0 VA: 0x18063B9E0
	private void MeshCleanReq(DelaunayTriangle triangle)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__MeshCleanReq(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_DelaunayTriangle_o *triangle, MethodInfo *method)
		Polygon2DTriangulation_ITriangulatable_o *pPVar1;
		code *pcVar2;
		bool bVar3;
		Polygon2DTriangulation_DelaunayTriangle_o *triangle_00;
		int index;
		undefined2 uStackX_10;
		undefined uStackX_12;

		if (DAT_183442f21 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
			DAT_183442f21 = '\x01';
		}
		uStackX_10 = 0;
		uStackX_12 = 0;
		if ((triangle != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) && (triangle->_IsInterior_k__BackingField == false)) {
			triangle->_IsInterior_k__BackingField = true;
			pPVar1 = this->super._Triangulatable_k__BackingField;
			if (pPVar1 == (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			FUN_180002400(0x12,Polygon2DTriangulation_ITriangulatable_TypeInfo,pPVar1,triangle);
			index = 0;
			do {
				uStackX_10._0_1_ = triangle->mEdgeIsConstrained._0;
				uStackX_10._1_1_ = triangle->mEdgeIsConstrained._1;
				uStackX_12 = triangle->mEdgeIsConstrained._2;
				bVar3 = Polygon2DTriangulation_FixedBitArray3__get_Item((Polygon2DTriangulation_FixedBitArray3_o)SUB83(&uStackX_10,0),index);
				if (!bVar3) {
					triangle_00 = (Polygon2DTriangulation_DelaunayTriangle_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&triangle->Neighbors,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
					Polygon2DTriangulation_DTSweepContext__MeshCleanReq(this,triangle_00);
				}
				index = index + 1;
			} while (index < 3);
		}
		return;
	}

	// RVA: 0x63B2B0 Offset: 0x63A6B0 VA: 0x18063B2B0 Slot: 7
	public override void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__Clear(Polygon2DTriangulation_DTSweepContext_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar3;
		System_Collections_Generic_List_DelaunayTriangle__o *pSVar4;
		code *pcVar5;

		if (DAT_183442f22 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
			DAT_183442f22 = '\x01';
		}
		if (DAT_183442f87 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Clear__);
			DAT_183442f87 = '\x01';
		}
		pSVar3 = this->super.Points;
		if (pSVar3 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			iVar2 = pSVar3->_size;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
			}
			if (this->super._DebugContext_k__BackingField != (Polygon2DTriangulation_TriangulationDebugContext_o *)0x0) {
				(*(code *)(this->super._DebugContext_k__BackingField)->klass[1]._1.image)();
			}
			pSVar4 = this->super.Triangles;
			this->super._StepCount_k__BackingField = 0;
			if (pSVar4 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
				iVar2 = pSVar4->_size;
				piVar1 = &pSVar4->_version;
				*piVar1 = *piVar1 + 1;
				pSVar4->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)pSVar4->_items,0,iVar2);
					return;
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x63B290 Offset: 0x63A690 VA: 0x18063B290
	public void AddNode(AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__AddNode__ICF2(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (this->Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63B290 Offset: 0x63A690 VA: 0x18063B290
	public void RemoveNode(AdvancingFrontNode node)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__AddNode__ICF2(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_AdvancingFrontNode_o *node, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;

		if (this->Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63B820 Offset: 0x63AC20 VA: 0x18063B820
	public AdvancingFrontNode LocateNode(TriangulationPoint point)
	{
		// Ghidra: Polygon2DTriangulation_AdvancingFrontNode_o * Polygon2DTriangulation_DTSweepContext__LocateNode(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_TriangulationPoint_o *point, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFront_o *pPVar1;
		code *pcVar2;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar3;
		double dVar4;

		pPVar1 = this->Front;
		if ((pPVar1 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (point != (Polygon2DTriangulation_TriangulationPoint_o *)0x0)) {
			dVar4 = (double)point->get_X() /*virtual slot 5*/;
			pPVar3 = pPVar1->Search;
			if (pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
				if (dVar4 < pPVar3->Value) {
					while (pPVar3 = pPVar3->Prev,pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						if (pPVar3->Value <= dVar4) {
							pPVar1->Search = pPVar3;
							thunk_FUN_180331db0(&pPVar1->Search,pPVar3);
							return pPVar3;
						}
					}
				}
				else {
					while (pPVar3 = pPVar3->Next,pPVar3 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						if (dVar4 < pPVar3->Value) {
							pPVar1->Search = pPVar3->Prev;
							thunk_FUN_180331db0(&pPVar1->Search);
							return pPVar3->Prev;
						}
					}
				}
				return (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pPVar3 = (Polygon2DTriangulation_AdvancingFrontNode_o *)(*pcVar2)();
		return pPVar3;
	}

	// RVA: 0x63B380 Offset: 0x63A780 VA: 0x18063B380
	public void CreateAdvancingFront()
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__CreateAdvancingFront(Polygon2DTriangulation_DTSweepContext_o *this, MethodInfo *method)
		int32_t *piVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_TriangulationPoint__o *__this_00;
		Polygon2DTriangulation_TriangulationPoint_o *p3;
		System_Collections_Generic_List_DelaunayTriangle__o *__this_01;
		Polygon2DTriangulation_DelaunayTriangle_array *pPVar5;
		code *pcVar6;
		MethodInfo *pMVar7;
		Polygon2DTriangulation_TriangulationPoint_o *p1;
		Polygon2DTriangulation_DelaunayTriangle_o *__this_02;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar8;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar9;
		Polygon2DTriangulation_AdvancingFrontNode_o *msg;
		Polygon2DTriangulation_AdvancingFrontNode_o *msg_00;
		Polygon2DTriangulation_AdvancingFront_o *pPVar10;
		uint uVar11;
		double dVar12;

		if (DAT_183442f23 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_AdvancingFront_TypeInfo);
			FUN_1802b54c0(&Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
			DAT_183442f23 = '\x01';
		}
		__this_00 = this->super.Points;
		if (__this_00 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			p1 = (Polygon2DTriangulation_TriangulationPoint_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
			pPVar8 = this->_Tail_k__BackingField;
			p3 = this->_Head_k__BackingField;
			__this_02 = (Polygon2DTriangulation_DelaunayTriangle_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DelaunayTriangle_TypeInfo);
			Polygon2DTriangulation_DelaunayTriangle___ctor(__this_02,p1,pPVar8,p3);
			pMVar7 = Method_System_Collections_Generic_List<DelaunayTriangle>_Add__;
			__this_01 = this->super.Triangles;
			if (__this_01 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
				piVar1 = &__this_01->_version;
				*piVar1 = *piVar1 + 1;
				pPVar5 = __this_01->_items;
				if (pPVar5 != (Polygon2DTriangulation_DelaunayTriangle_array *)0x0) {
					uVar11 = __this_01->_size;
					if (uVar11 < *(uint *)&pPVar5->max_length) {
						__this_01->_size = uVar11 + 1;
						if (*(uint *)&pPVar5->max_length <= uVar11) {
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						pPVar5->m_Items[(int)uVar11] = __this_02;
						thunk_FUN_180331db0(pPVar5->m_Items + (int)uVar11,__this_02);
					}
					else {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_01,(Il2CppObject *)__this_02,(MethodInfo_13CF940 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					if (__this_02 != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
						pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&__this_02->fields,1,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
						pPVar9 = (Polygon2DTriangulation_AdvancingFrontNode_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
						Mathk__Log__ICF1633((Il2CppObject *)pPVar9);
						pPVar9->Point = pPVar8;
						thunk_FUN_180331db0(&pPVar9->Point,pPVar8);
						if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
							dVar12 = (double)(*((Il2CppClass *)pPVar8->klass)->vtable[5].methodPtr)(pPVar8,((Il2CppClass *)pPVar8->klass)->vtable[5].method);
							pPVar9->Value = dVar12;
							pPVar9->Triangle = __this_02;
							thunk_FUN_180331db0(&pPVar9->Triangle);
							pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&__this_02->fields,0,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
							msg = (Polygon2DTriangulation_AdvancingFrontNode_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
							Mathk__Log__ICF1633((Il2CppObject *)msg);
							msg->Point = pPVar8;
							thunk_FUN_180331db0(&msg->Point,pPVar8);
							if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
								dVar12 = (double)(*((Il2CppClass *)pPVar8->klass)->vtable[5].methodPtr)(pPVar8,((Il2CppClass *)pPVar8->klass)->vtable[5].method);
								msg->Value = dVar12;
								msg->Triangle = __this_02;
								thunk_FUN_180331db0(&msg->Triangle,__this_02);
								pPVar8 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&__this_02->fields,2,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
								msg_00 = (Polygon2DTriangulation_AdvancingFrontNode_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFrontNode_TypeInfo);
								Mathk__Log__ICF1633((Il2CppObject *)msg_00);
								msg_00->Point = pPVar8;
								thunk_FUN_180331db0(&msg_00->Point,pPVar8);
								if (pPVar8 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
									dVar12 = (double)(*((Il2CppClass *)pPVar8->klass)->vtable[5].methodPtr)(pPVar8);
									msg_00->Value = dVar12;
									pPVar10 = (Polygon2DTriangulation_AdvancingFront_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_AdvancingFront_TypeInfo);
									Mathk__Log__ICF1633((Il2CppObject *)pPVar10);
									pPVar10->Head = pPVar9;
									thunk_FUN_180331db0(&pPVar10->fields,pPVar9);
									pPVar10->Tail = msg_00;
									thunk_FUN_180331db0(&pPVar10->Tail,msg_00);
									pPVar10->Search = pPVar9;
									thunk_FUN_180331db0(&pPVar10->Search,pPVar9);
									this->Front = pPVar10;
									thunk_FUN_180331db0(&this->Front,pPVar10);
									if ((this->Front != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar9 = ((this->Front)->fields).Head,pPVar9 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
										pPVar9->Next = msg;
										thunk_FUN_180331db0(&pPVar9->fields,msg);
										pPVar10 = this->Front;
										if (pPVar10 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
											msg->Next = pPVar10->Tail;
											thunk_FUN_180331db0(&msg->fields);
											pPVar10 = this->Front;
											if (pPVar10 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) {
												msg->Prev = pPVar10->Head;
												thunk_FUN_180331db0(&msg->Prev);
												pPVar10 = this->Front;
												if ((pPVar10 != (Polygon2DTriangulation_AdvancingFront_o *)0x0) && (pPVar9 = pPVar10->Tail,pPVar9 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0)) {
													pPVar9->Prev = msg;
													if (_DAT_183459b48 != 0) {
														uVar11 = (uint)((ulonglong)&pPVar9->Prev >> 0xc);
														puVar2 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
														do {
															uVar4 = *puVar2;
															LOCK();
															uVar3 = *puVar2;
															if (uVar4 == uVar3) {
																*puVar2 = uVar4 | 1L << (uVar11 & 0x3f);
															}
															UNLOCK();
														} while (uVar4 != uVar3);
													}
													return;
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x63B900 Offset: 0x63AD00 VA: 0x18063B900
	public void MapTriangleToNodes(DelaunayTriangle t)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__MapTriangleToNodes(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_DelaunayTriangle_o *t, MethodInfo *method)
		Polygon2DTriangulation_AdvancingFront_o *__this_00;
		code *pcVar1;
		Il2CppObject *pIVar2;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar3;
		Polygon2DTriangulation_AdvancingFrontNode_o *pPVar4;
		int index;

		if (DAT_183442f24 == '\0') {
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
			FUN_1802b54c0(&Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
			DAT_183442f24 = '\x01';
		}
		index = 0;
		if (t != (Polygon2DTriangulation_DelaunayTriangle_o *)0x0) {
			do {
				pIVar2 = Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&t->Neighbors,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<DelaunayTriangle>_get_Item__);
				if (pIVar2 == (Il2CppObject *)0x0) {
					__this_00 = this->Front;
					pPVar3 = (Polygon2DTriangulation_TriangulationPoint_o *)Polygon2DTriangulation_FixedArray3<object>__get_Item((Polygon2DTriangulation_FixedArray3_T__o *)&t->fields,index,(MethodInfo_122FE40 *)Method_Polygon2DTriangulation_FixedArray3<TriangulationPoint>_get_Item__);
					pPVar3 = Polygon2DTriangulation_DelaunayTriangle__PointCWFrom(t,pPVar3);
					if (__this_00 == (Polygon2DTriangulation_AdvancingFront_o *)0x0) break;
					pPVar4 = Polygon2DTriangulation_AdvancingFront__LocatePoint(__this_00,pPVar3);
					if (pPVar4 != (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0) {
						pPVar4->Triangle = t;
						thunk_FUN_180331db0(&pPVar4->Triangle,t);
					}
				}
				index = index + 1;
				if (2 < index) {
					return;
				}
			} while( true );
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x63BC40 Offset: 0x63B040 VA: 0x18063BC40 Slot: 5
	public override void PrepareTriangulation(ITriangulatable t)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__PrepareTriangulation(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_ITriangulatable_o *t, MethodInfo *method)
		ushort uVar1;
		Polygon2DTriangulation_ITriangulatable_c *pPVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		double dVar5;
		int32_t iVar6;
		VirtualInvokeData *pVVar7;
		longlong *plVar8;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar9;
		Polygon2DTriangulation_TriangulationPoint_o *__this_00;
		Polygon2DTriangulation_TriangulationPoint_o *__this_01;
		ushort uVar10;
		int index;
		undefined4 uVar11;
		undefined4 uVar12;
		undefined4 uVar13;
		undefined4 uVar14;
		undefined8 uVar15;
		undefined4 uVar17;
		undefined4 uVar18;
		double dVar16;
		undefined4 uVar19;
		undefined4 uVar20;

		if (DAT_183442f25 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Sort__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__);
			FUN_1802b54c0(&Polygon2DTriangulation_TriangulationPoint_TypeInfo);
			DAT_183442f25 = '\x01';
		}
		if (DAT_183442f86 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
			DAT_183442f86 = '\x01';
		}
		this->super._Triangulatable_k__BackingField = t;
		thunk_FUN_180331db0(&this->super._Triangulatable_k__BackingField,t);
		if (t != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
			iVar6 = FUN_180001de0(1,Polygon2DTriangulation_ITriangulatable_TypeInfo,t);
			this->super._TriangulationMode_k__BackingField = iVar6;
			index = 0;
			pPVar2 = t->klass;
			uVar10 = 0;
			uVar1._0_1_ = (pPVar2->_2).rank;
			uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
			if (uVar1 != 0) {
				pIVar3 = (pPVar2->_1).interfaceOffsets;
				do {
					if (pIVar3[uVar10].interfaceType == (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
						pVVar7 = pPVar2->vtable + (pIVar3[uVar10].offset + 0x11);
						goto LAB_18063bd47;
					}
					uVar10 = uVar10 + 1;
				} while (uVar10 < uVar1);
			}
			pVVar7 = (VirtualInvokeData *)FUN_1802b2550(t,Polygon2DTriangulation_ITriangulatable_TypeInfo,0x11);
	LAB_18063bd47:
			(*pVVar7->methodPtr)(t,this,pVVar7->method);
			pSVar9 = this->super.Points;
			if ((pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) && (plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__),plVar8 != (longlong *)0x0)) {
				uVar15 = (**(code **)(*plVar8 + 0x188))(plVar8);
				pSVar9 = this->super.Points;
				uVar11 = (undefined4)uVar15;
				uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
				if ((pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) && (plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__), plVar8 != (longlong *)0x0)) {
					uVar15 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
					pSVar9 = this->super.Points;
					uVar12 = (undefined4)uVar15;
					uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
					uVar14 = uVar12;
					uVar20 = uVar18;
					uVar13 = uVar11;
					uVar19 = uVar17;
					if (pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
						while (index < pSVar9->_size) {
							pSVar9 = this->super.Points;
							if ((pSVar9 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) || (plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<TriangulationPoint>_get_Item__), plVar8 == (longlong *)0x0)) goto LAB_18063c01e;
							dVar16 = (double)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
							if ((double)CONCAT44(uVar19,uVar13) <= dVar16 && dVar16 != (double)CONCAT44(uVar19,uVar13)) {
								uVar15 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
								uVar13 = (undefined4)uVar15;
								uVar19 = (undefined4)((ulonglong)uVar15 >> 0x20);
							}
							dVar16 = (double)(**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
							if (dVar16 <= (double)CONCAT44(uVar17,uVar11) && (double)CONCAT44(uVar17,uVar11) != dVar16) {
								uVar15 = (**(code **)(*plVar8 + 0x188))(plVar8,*(undefined8 *)(*plVar8 + 400));
								uVar11 = (undefined4)uVar15;
								uVar17 = (undefined4)((ulonglong)uVar15 >> 0x20);
							}
							dVar16 = (double)(**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
							if ((double)CONCAT44(uVar20,uVar14) <= dVar16 && dVar16 != (double)CONCAT44(uVar20,uVar14)) {
								uVar15 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
								uVar14 = (undefined4)uVar15;
								uVar20 = (undefined4)((ulonglong)uVar15 >> 0x20);
							}
							dVar16 = (double)(**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
							if (dVar16 <= (double)CONCAT44(uVar18,uVar12) && (double)CONCAT44(uVar18,uVar12) != dVar16) {
								uVar15 = (**(code **)(*plVar8 + 0x1a8))(plVar8,*(undefined8 *)(*plVar8 + 0x1b0));
								uVar12 = (undefined4)uVar15;
								uVar18 = (undefined4)((ulonglong)uVar15 >> 0x20);
							}
							pSVar9 = this->super.Points;
							index = index + 1;
							if (pSVar9 == (System_Collections_Generic_List_TriangulationPoint__o *)0x0) goto LAB_18063c01e;
						}
						dVar16 = ((double)CONCAT44(uVar19,uVar13) - (double)CONCAT44(uVar17,uVar11)) * (double)this->ALPHA;
						dVar5 = ((double)CONCAT44(uVar20,uVar14) - (double)CONCAT44(uVar18,uVar12)) * (double)this->ALPHA;
						__this_00 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
						Polygon2DTriangulation_TriangulationPoint___ctor(__this_00,dVar16 + (double)CONCAT44(uVar19,uVar13),(double)CONCAT44(uVar18,uVar12) - dVar5);
						__this_01 = (Polygon2DTriangulation_TriangulationPoint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_TriangulationPoint_TypeInfo);
						Polygon2DTriangulation_TriangulationPoint___ctor(__this_01,(double)CONCAT44(uVar17,uVar11) - dVar16,(double)CONCAT44(uVar18,uVar12) - dVar5);
						this->_Head_k__BackingField = __this_00;
						thunk_FUN_180331db0(&this->_Head_k__BackingField,__this_00);
						this->_Tail_k__BackingField = __this_01;
						thunk_FUN_180331db0(&this->_Tail_k__BackingField,__this_01);
						pSVar9 = this->super.Points;
						if (pSVar9 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
							System_Collections_Generic_List<object>__Sort((System_Collections_Generic_List_object__o *)pSVar9,(System_Collections_Generic_IComparer_T__o *)this->_comparator,(MethodInfo_13D7F80 *)Method_System_Collections_Generic_List<TriangulationPoint>_Sort__);
							return;
						}
					}
				}
			}
		}
	LAB_18063c01e:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x63B710 Offset: 0x63AB10 VA: 0x18063B710
	public void FinalizeTriangulation()
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepContext__FinalizeTriangulation(Polygon2DTriangulation_DTSweepContext_o *this, MethodInfo *method)
		int32_t *piVar1;
		ushort uVar2;
		int32_t length;
		Polygon2DTriangulation_ITriangulatable_o *pPVar3;
		System_Collections_Generic_List_DelaunayTriangle__o *pSVar4;
		Polygon2DTriangulation_ITriangulatable_c *pPVar5;
		Il2CppRuntimeInterfaceOffsetPair *pIVar6;
		code *pcVar7;
		VirtualInvokeData *pVVar8;
		ushort uVar9;

		if (DAT_183442f26 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>_Clear__);
			DAT_183442f26 = '\x01';
		}
		pPVar3 = this->super._Triangulatable_k__BackingField;
		pSVar4 = this->super.Triangles;
		if (pPVar3 != (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
			pPVar5 = pPVar3->klass;
			uVar9 = 0;
			uVar2._0_1_ = (pPVar5->_2).rank;
			uVar2._1_1_ = (pPVar5->_2).minimumAlignment;
			if (uVar2 != 0) {
				pIVar6 = (pPVar5->_1).interfaceOffsets;
				do {
					if (pIVar6[uVar9].interfaceType == (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
						pVVar8 = pPVar5->vtable + (pIVar6[uVar9].offset + 0x13);
						goto LAB_18063b7a8;
					}
					uVar9 = uVar9 + 1;
				} while (uVar9 < uVar2);
			}
			pVVar8 = (VirtualInvokeData *)FUN_1802b2550(pPVar3,Polygon2DTriangulation_ITriangulatable_TypeInfo,0x13);
	LAB_18063b7a8:
			(*pVVar8->methodPtr)(pPVar3,pSVar4,pVVar8->method);
			pSVar4 = this->super.Triangles;
			if (pSVar4 != (System_Collections_Generic_List_DelaunayTriangle__o *)0x0) {
				length = pSVar4->_size;
				piVar1 = &pSVar4->_version;
				*piVar1 = *piVar1 + 1;
				pSVar4->_size = 0;
				if (0 < length) {
					System_Array__Clear((System_Array_o *)pSVar4->_items,0,length);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x63BAE0 Offset: 0x63AEE0 VA: 0x18063BAE0 Slot: 6
	public override TriangulationConstraint NewConstraint(TriangulationPoint a, TriangulationPoint b)
	{
		// Ghidra: Polygon2DTriangulation_TriangulationConstraint_o * Polygon2DTriangulation_DTSweepContext__NewConstraint(Polygon2DTriangulation_DTSweepContext_o *this, Polygon2DTriangulation_TriangulationPoint_o *a, Polygon2DTriangulation_TriangulationPoint_o *b, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		Polygon2DTriangulation_DTSweepConstraint_array *pPVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		Polygon2DTriangulation_TriangulationConstraint_o *pPVar6;
		Polygon2DTriangulation_TriangulationPoint_o *pPVar7;
		System_Collections_Generic_List_DTSweepConstraint__o *pSVar8;

		if (DAT_183442f27 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_DTSweepConstraint_TypeInfo);
			DAT_183442f27 = '\x01';
		}
		pPVar6 = (Polygon2DTriangulation_TriangulationConstraint_o *)thunk_FUN_1802f0450(Polygon2DTriangulation_DTSweepConstraint_TypeInfo);
		Polygon2DTriangulation_TriangulationConstraint___ctor(pPVar6,a,b);
		pPVar7 = Polygon2DTriangulation_TriangulationConstraint__get_Q(pPVar6);
		if (pPVar7 != (Polygon2DTriangulation_TriangulationPoint_o *)0x0) {
			if (DAT_183442f92 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>_Add__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
				FUN_1802b54c0(&System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
				DAT_183442f92 = '\x01';
			}
			if (pPVar7->_Edges_k__BackingField == (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
				pSVar8 = (System_Collections_Generic_List_DTSweepConstraint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DTSweepConstraint>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar8,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DTSweepConstraint>__ctor__);
				pPVar7->_Edges_k__BackingField = pSVar8;
				thunk_FUN_180331db0(&pPVar7->_Edges_k__BackingField,pSVar8);
			}
			pMVar5 = Method_System_Collections_Generic_List<DTSweepConstraint>_Add__;
			pSVar8 = pPVar7->_Edges_k__BackingField;
			if (pSVar8 != (System_Collections_Generic_List_DTSweepConstraint__o *)0x0) {
				piVar1 = &pSVar8->_version;
				*piVar1 = *piVar1 + 1;
				pPVar3 = pSVar8->_items;
				if (pPVar3 != (Polygon2DTriangulation_DTSweepConstraint_array *)0x0) {
					uVar2 = pSVar8->_size;
					if (*(uint *)&pPVar3->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar8,(Il2CppObject *)pPVar6,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
						return pPVar6;
					}
					pSVar8->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pPVar3->max_length) {
						pPVar3->m_Items[(int)uVar2] = (Polygon2DTriangulation_DTSweepConstraint_o *)pPVar6;
						thunk_FUN_180331db0(pPVar3->m_Items + (int)uVar2,pPVar6);
						return pPVar6;
					}
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pPVar6 = (Polygon2DTriangulation_TriangulationConstraint_o *)(*pcVar4)();
					return pPVar6;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pPVar6 = (Polygon2DTriangulation_TriangulationConstraint_o *)(*pcVar4)();
		return pPVar6;
	}
}
