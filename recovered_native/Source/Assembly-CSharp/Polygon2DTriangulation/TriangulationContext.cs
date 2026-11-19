// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.TriangulationContext
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public abstract class TriangulationContext // TypeDefIndex: 1547
{
	// Fields
	[CompilerGenerated]
	private TriangulationDebugContext <DebugContext>k__BackingField; // 0x10
	public readonly List<DelaunayTriangle> Triangles; // 0x18
	public readonly List<TriangulationPoint> Points; // 0x20
	[CompilerGenerated]
	private TriangulationMode <TriangulationMode>k__BackingField; // 0x28
	[CompilerGenerated]
	private ITriangulatable <Triangulatable>k__BackingField; // 0x30
	[CompilerGenerated]
	private int <StepCount>k__BackingField; // 0x38
	[CompilerGenerated]
	private bool <IsDebugEnabled>k__BackingField; // 0x3C

	// Properties
	public TriangulationDebugContext DebugContext { get; set; }
	public TriangulationMode TriangulationMode { get; set; }
	public ITriangulatable Triangulatable { get; set; }
	public int StepCount { get; set; }
	public abstract TriangulationAlgorithm Algorithm { get; }
	public virtual bool IsDebugEnabled { get; set; }
	public DTSweepDebugContext DTDebugContext { get; }

	// Methods

	[CompilerGenerated]
	// RVA: 0x5DD660 Offset: 0x5DCA60 VA: 0x1805DD660
	public TriangulationDebugContext get_DebugContext()
	{
		// Ghidra: System_String_o * TMPro_TMP_Style__get_name__ICF617(TMPro_TMP_Style_o *this, MethodInfo *method)
		// 注意: 这段机器码被 880 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Name;
	}

	[CompilerGenerated]
	// RVA: 0x5DD670 Offset: 0x5DCA70 VA: 0x1805DD670
	protected void set_DebugContext(TriangulationDebugContext value)
	{
		// Ghidra: void System_Data_ConstNode__Bind__ICF276(System_Data_ConstNode_o *this, System_Data_DataTable_o *table, System_Collections_Generic_List_DataColumn__o *list, MethodInfo *method)
		// 注意: 这段机器码被 450 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->super._table = table;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->fields >> 0xc);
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
	// RVA: 0x5D42F0 Offset: 0x5D36F0 VA: 0x1805D42F0
	public TriangulationMode get_TriangulationMode()
	{
		// Ghidra: int32_t Rewired_InputLayout__get_id__ICF91(Rewired_InputLayout_o *this, MethodInfo *method)
		// 注意: 这段机器码被 94 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_id;
	}

	[CompilerGenerated]
	// RVA: 0x5D4780 Offset: 0x5D3B80 VA: 0x1805D4780
	protected void set_TriangulationMode(TriangulationMode value)
	{
		// Ghidra: void TMPro_ColorTween__set_tweenMode__ICF56(TMPro_ColorTween_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 57 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_TweenMode = value;
		return;
	}

	[CompilerGenerated]
	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public ITriangulatable get_Triangulatable()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	[CompilerGenerated]
	// RVA: 0x5E0930 Offset: 0x5DFD30 VA: 0x1805E0930
	private void set_Triangulatable(ITriangulatable value)
	{
		// Ghidra: void CielaSpike_Task__set_Exception__ICF77(CielaSpike_Task_o *this, System_Exception_o *value, MethodInfo *method)
		// 注意: 这段机器码被 78 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_Exception_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_Exception_k__BackingField >> 0xc);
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
	// RVA: 0x623D70 Offset: 0x623170 VA: 0x180623D70
	public int get_StepCount()
	{
		// Ghidra: int32_t System_Data_SimpleType__get_MaxLength__ICF56(System_Data_SimpleType_o *this, MethodInfo *method)
		// 注意: 这段机器码被 62 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_maxLength;
	}

	[CompilerGenerated]
	// RVA: 0x64ECE0 Offset: 0x64E0E0 VA: 0x18064ECE0
	private void set_StepCount(int value)
	{
		// Ghidra: void System_Data_SimpleType__set_MaxLength__ICF33(System_Data_SimpleType_o *this, int32_t value, MethodInfo *method)
		// 注意: 这段机器码被 33 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_maxLength = value;
		return;
	}

	// RVA: 0x64EA80 Offset: 0x64DE80 VA: 0x18064EA80
	public void Done()
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationContext__Done__ICF2(Polygon2DTriangulation_TriangulationContext_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t *piVar1;

		piVar1 = &this->_StepCount_k__BackingField;
		*piVar1 = *piVar1 + 1;
		return;
	}

	// RVA: -1 Offset: -1 Slot: 4
	public abstract TriangulationAlgorithm get_Algorithm();

	// RVA: 0x64EA90 Offset: 0x64DE90 VA: 0x18064EA90 Slot: 5
	public virtual void PrepareTriangulation(ITriangulatable t)
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationContext__PrepareTriangulation(Polygon2DTriangulation_TriangulationContext_o *this, Polygon2DTriangulation_ITriangulatable_o *t, MethodInfo *method)
		ushort uVar1;
		Polygon2DTriangulation_ITriangulatable_c *pPVar2;
		Il2CppRuntimeInterfaceOffsetPair *pIVar3;
		code *pcVar4;
		ushort uVar5;
		int32_t iVar6;
		VirtualInvokeData *pVVar7;

		if (DAT_183442f86 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_ITriangulatable_TypeInfo);
			DAT_183442f86 = '\x01';
		}
		this->_Triangulatable_k__BackingField = t;
		thunk_FUN_180331db0(&this->_Triangulatable_k__BackingField,t);
		if (t == (Polygon2DTriangulation_ITriangulatable_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		iVar6 = FUN_180001de0(1,Polygon2DTriangulation_ITriangulatable_TypeInfo,t);
		this->_TriangulationMode_k__BackingField = iVar6;
		uVar5 = 0;
		pPVar2 = t->klass;
		uVar1._0_1_ = (pPVar2->_2).rank;
		uVar1._1_1_ = (pPVar2->_2).minimumAlignment;
		if (uVar1 != 0) {
			pIVar3 = (pPVar2->_1).interfaceOffsets;
			do {
				if (pIVar3[uVar5].interfaceType == (Il2CppClass *)Polygon2DTriangulation_ITriangulatable_TypeInfo) {
					pVVar7 = pPVar2->vtable + (pIVar3[uVar5].offset + 0x11);
					goto LAB_18064eb33;
				}
				uVar5 = uVar5 + 1;
			} while (uVar5 < uVar1);
		}
		pVVar7 = (VirtualInvokeData *)FUN_1802b2550(t,Polygon2DTriangulation_ITriangulatable_TypeInfo,0x11);
	LAB_18064eb33:
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*pVVar7->methodPtr)(t,this,pVVar7->method,pVVar7->methodPtr);
		return;
	}

	// RVA: -1 Offset: -1 Slot: 6
	public abstract TriangulationConstraint NewConstraint(TriangulationPoint a, TriangulationPoint b);

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void Update(string message)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x64EA00 Offset: 0x64DE00 VA: 0x18064EA00 Slot: 7
	public virtual void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationContext__Clear(Polygon2DTriangulation_TriangulationContext_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		System_Collections_Generic_List_TriangulationPoint__o *pSVar2;
		Polygon2DTriangulation_TriangulationDebugContext_o *pPVar3;
		Polygon2DTriangulation_TriangulationDebugContext_c *pPVar4;
		code *pcVar5;

		if (DAT_183442f87 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>_Clear__);
			DAT_183442f87 = '\x01';
		}
		pSVar2 = this->Points;
		if (pSVar2 != (System_Collections_Generic_List_TriangulationPoint__o *)0x0) {
			length = pSVar2->_size;
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			if (0 < length) {
				System_Array__Clear((System_Array_o *)pSVar2->_items,0,length);
			}
			if (this->_DebugContext_k__BackingField != (Polygon2DTriangulation_TriangulationDebugContext_o *)0x0) {
				pPVar3 = this->_DebugContext_k__BackingField;
				pPVar4 = pPVar3->klass;
				(*(code *)pPVar4[1]._1.image)(pPVar3,pPVar4[1]._1.gc_desc);
			}
			this->_StepCount_k__BackingField = 0;
			return;
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[CompilerGenerated]
	// RVA: 0x63C220 Offset: 0x63B620 VA: 0x18063C220 Slot: 8
	public virtual bool get_IsDebugEnabled()
	{
		// Ghidra: bool TMPro_KerningPair__get_ignoreSpacingAdjustments__ICF6(TMPro_KerningPair_o *this, MethodInfo *method)
		// 注意: 这段机器码被 8 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_IgnoreSpacingAdjustments;
	}

	[CompilerGenerated]
	// RVA: 0x64ECD0 Offset: 0x64E0D0 VA: 0x18064ECD0 Slot: 9
	protected virtual void set_IsDebugEnabled(bool value)
	{
		// Ghidra: void UnityEngine_UIElements_UIR_TempAllocator<Vertex>__set_disposed__ICF4(UnityEngine_UIElements_UIR_TempAllocator_Vertex__o *this, bool value, MethodInfo_64ECD0 *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_disposed_k__BackingField = value;
		return;
	}

	// RVA: 0x64EC50 Offset: 0x64E050 VA: 0x18064EC50
	public DTSweepDebugContext get_DTDebugContext()
	{
		// Ghidra: Polygon2DTriangulation_DTSweepDebugContext_o * Polygon2DTriangulation_TriangulationContext__get_DTDebugContext(Polygon2DTriangulation_TriangulationContext_o *this, MethodInfo *method)
		byte bVar1;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar2;
		bool bVar3;
		Polygon2DTriangulation_DTSweepDebugContext_o *pPVar4;

		if (DAT_183442f88 == '\0') {
			FUN_1802b54c0(&Polygon2DTriangulation_DTSweepDebugContext_TypeInfo);
			DAT_183442f88 = '\x01';
		}
		pPVar2 = (Polygon2DTriangulation_DTSweepDebugContext_o *)this->_DebugContext_k__BackingField;
		pPVar4 = (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0;
		if (pPVar2 != (Polygon2DTriangulation_DTSweepDebugContext_o *)0x0) {
			bVar1 = (Polygon2DTriangulation_DTSweepDebugContext_TypeInfo->_2).naturalAligment;
			if (((pPVar2->klass->_2).naturalAligment < bVar1) || (bVar3 = true,(pPVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Polygon2DTriangulation_DTSweepDebugContext_TypeInfo)) {
				bVar3 = false;
			}
			if (bVar3) {
				pPVar4 = pPVar2;
			}
		}
		return pPVar4;
	}

	// RVA: 0x64EB80 Offset: 0x64DF80 VA: 0x18064EB80
	protected void .ctor()
	{
		// Ghidra: void Polygon2DTriangulation_TriangulationContext___ctor(Polygon2DTriangulation_TriangulationContext_o *this, MethodInfo *method)
		System_Collections_Generic_List_DelaunayTriangle__o *__this_00;
		System_Collections_Generic_List_TriangulationPoint__o *__this_01;

		if (DAT_183442f89 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
			DAT_183442f89 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_DelaunayTriangle__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<DelaunayTriangle>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<DelaunayTriangle>__ctor__);
		this->Triangles = __this_00;
		thunk_FUN_180331db0(&this->Triangles,__this_00);
		__this_01 = (System_Collections_Generic_List_TriangulationPoint__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<TriangulationPoint>_TypeInfo);
		System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_01,200,(MethodInfo_13511F0 *)Method_System_Collections_Generic_List<TriangulationPoint>__ctor__);
		this->Points = __this_01;
		thunk_FUN_180331db0(&this->Points);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}
}
