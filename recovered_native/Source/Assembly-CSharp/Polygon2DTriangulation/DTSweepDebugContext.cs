// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Polygon2DTriangulation.DTSweepDebugContext
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Polygon2DTriangulation
public class DTSweepDebugContext : TriangulationDebugContext // TypeDefIndex: 1526
{
	// Fields
	private DelaunayTriangle _primaryTriangle; // 0x18
	private DelaunayTriangle _secondaryTriangle; // 0x20
	private TriangulationPoint _activePoint; // 0x28
	private AdvancingFrontNode _activeNode; // 0x30
	private DTSweepConstraint _activeConstraint; // 0x38

	// Properties
	public DelaunayTriangle PrimaryTriangle { get; set; }
	public DelaunayTriangle SecondaryTriangle { get; set; }
	public TriangulationPoint ActivePoint { get; set; }
	public AdvancingFrontNode ActiveNode { get; set; }
	public DTSweepConstraint ActiveConstraint { get; set; }
	public bool IsDebugContext { get; }

	// Methods

	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630
	public DelaunayTriangle get_PrimaryTriangle()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	// RVA: 0x63C500 Offset: 0x63B900 VA: 0x18063C500
	public void set_PrimaryTriangle(DelaunayTriangle value)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepDebugContext__set_PrimaryTriangle(Polygon2DTriangulation_DTSweepDebugContext_o *this, Polygon2DTriangulation_DelaunayTriangle_o *value, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442f19 == '\0') {
			FUN_1802b54c0(&StringLiteral_7964/*"set PrimaryTriangle"*/);
			DAT_183442f19 = '\x01';
		}
		this->_primaryTriangle = value;
		thunk_FUN_180331db0(&this->_primaryTriangle,value);
		if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5C7F60 Offset: 0x5C7360 VA: 0x1805C7F60
	public DelaunayTriangle get_SecondaryTriangle()
	{
		// Ghidra: System_UriParser_o * System_Uri__get_Syntax__ICF399(System_Uri_o *this, MethodInfo *method)
		// 注意: 这段机器码被 406 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_Syntax;
	}

	// RVA: 0x63C560 Offset: 0x63B960 VA: 0x18063C560
	public void set_SecondaryTriangle(DelaunayTriangle value)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepDebugContext__set_SecondaryTriangle(Polygon2DTriangulation_DTSweepDebugContext_o *this, Polygon2DTriangulation_DelaunayTriangle_o *value, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442f1a == '\0') {
			FUN_1802b54c0(&StringLiteral_7971/*"set SecondaryTriangle"*/);
			DAT_183442f1a = '\x01';
		}
		this->_secondaryTriangle = value;
		thunk_FUN_180331db0(&this->_secondaryTriangle,value);
		if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public TriangulationPoint get_ActivePoint()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x63C4A0 Offset: 0x63B8A0 VA: 0x18063C4A0
	public void set_ActivePoint(TriangulationPoint value)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepDebugContext__set_ActivePoint(Polygon2DTriangulation_DTSweepDebugContext_o *this, Polygon2DTriangulation_TriangulationPoint_o *value, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442f1b == '\0') {
			FUN_1802b54c0(&StringLiteral_7957/*"set ActivePoint"*/);
			DAT_183442f1b = '\x01';
		}
		this->_activePoint = value;
		thunk_FUN_180331db0(&this->_activePoint,value);
		if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public AdvancingFrontNode get_ActiveNode()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x63C440 Offset: 0x63B840 VA: 0x18063C440
	public void set_ActiveNode(AdvancingFrontNode value)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepDebugContext__set_ActiveNode(Polygon2DTriangulation_DTSweepDebugContext_o *this, Polygon2DTriangulation_AdvancingFrontNode_o *value, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442f1c == '\0') {
			FUN_1802b54c0(&StringLiteral_7950/*"set ActiveNode"*/);
			DAT_183442f1c = '\x01';
		}
		this->_activeNode = value;
		thunk_FUN_180331db0(&this->_activeNode,value);
		if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5C9CA0 Offset: 0x5C90A0 VA: 0x1805C9CA0
	public DTSweepConstraint get_ActiveConstraint()
	{
		// Ghidra: UnityEngine_ParticleSystem_ShapeModule_o PartSys__GetShape__ICF177(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 188 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_ShapeModule_o)(UnityEngine_ParticleSystem_ShapeModule_Fields)this->_shape.m_ParticleSystem;
	}

	// RVA: 0x63C3E0 Offset: 0x63B7E0 VA: 0x18063C3E0
	public void set_ActiveConstraint(DTSweepConstraint value)
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepDebugContext__set_ActiveConstraint(Polygon2DTriangulation_DTSweepDebugContext_o *this, Polygon2DTriangulation_DTSweepConstraint_o *value, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442f1d == '\0') {
			FUN_1802b54c0(&StringLiteral_7943/*"set ActiveConstraint"*/);
			DAT_183442f1d = '\x01';
		}
		this->_activeConstraint = value;
		thunk_FUN_180331db0(&this->_activeConstraint,value);
		if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5DDED0 Offset: 0x5DD2D0 VA: 0x1805DDED0
	public void .ctor(DTSweepContext tcx)
	{
		// Ghidra: void Mono_Btls_MonoBtlsBio___ctor__ICF176(Mono_Btls_MonoBtlsBio_o *this, Mono_Btls_MonoBtlsBio_BoringBioHandle_o *handle, MethodInfo *method)
		// 注意: 这段机器码被 179 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->super.handle = (Mono_Btls_MonoBtlsObject_MonoBtlsHandle_o *)handle;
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

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0
	public bool get_IsDebugContext()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x63C2C0 Offset: 0x63B6C0 VA: 0x18063C2C0 Slot: 4
	public override void Clear()
	{
		// Ghidra: void Polygon2DTriangulation_DTSweepDebugContext__Clear(Polygon2DTriangulation_DTSweepDebugContext_o *this, MethodInfo *method)
		code *pcVar1;

		if (DAT_183442f19 == '\0') {
			FUN_1802b54c0(&StringLiteral_7964/*"set PrimaryTriangle"*/);
			DAT_183442f19 = '\x01';
		}
		this->_primaryTriangle = (Polygon2DTriangulation_DelaunayTriangle_o *)0x0;
		thunk_FUN_180331db0(&this->_primaryTriangle,0);
		if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
			if (DAT_183442f1a == '\0') {
				FUN_1802b54c0(&StringLiteral_7971/*"set SecondaryTriangle"*/);
				DAT_183442f1a = '\x01';
			}
			this->_secondaryTriangle = (Polygon2DTriangulation_DelaunayTriangle_o *)0x0;
			thunk_FUN_180331db0(&this->_secondaryTriangle,0);
			if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
				if (DAT_183442f1b == '\0') {
					FUN_1802b54c0(&StringLiteral_7957/*"set ActivePoint"*/);
					DAT_183442f1b = '\x01';
				}
				this->_activePoint = (Polygon2DTriangulation_TriangulationPoint_o *)0x0;
				thunk_FUN_180331db0(&this->_activePoint,0);
				if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
					if (DAT_183442f1c == '\0') {
						FUN_1802b54c0(&StringLiteral_7950/*"set ActiveNode"*/);
						DAT_183442f1c = '\x01';
					}
					this->_activeNode = (Polygon2DTriangulation_AdvancingFrontNode_o *)0x0;
					thunk_FUN_180331db0(&this->_activeNode,0);
					if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
						if (DAT_183442f1d == '\0') {
							FUN_1802b54c0(&StringLiteral_7943/*"set ActiveConstraint"*/);
							DAT_183442f1d = '\x01';
						}
						this->_activeConstraint = (Polygon2DTriangulation_DTSweepConstraint_o *)0x0;
						thunk_FUN_180331db0(&this->_activeConstraint,0);
						if (this->super._tcx != (Polygon2DTriangulation_TriangulationContext_o *)0x0) {
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
