// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ArrowObjBone（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ArrowObjBone : ArrowObj // TypeDefIndex: 217
{
	// Fields
	public Material MatInitial; // 0x100
	public Material MatLater; // 0x108

	// Methods

	// RVA: 0x588BB0 Offset: 0x587FB0 VA: 0x180588BB0 Slot: 4
	public override void Run(GridPieceInst shooter, Vector2 aimDir, Vector3 pos)
	{
		// Ghidra: void ArrowObjBone__Run(ArrowObjBone_o *this, GridPieceInst_o *shooter, UnityEngine_Vector2_o aimDir, UnityEngine_Vector3_o *pos, MethodInfo *method)
		Il2CppObject *msg;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834428ef == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834428ef = '\x01';
		}
		aUStack_28[0].x = pos->x;
		aUStack_28[0].y = pos->y;
		aUStack_28[0].z = pos->z;
		ArrowObj__Run((ArrowObj_o *)this,shooter,aimDir,aUStack_28);
		if (DAT_1834428f0 == '\0') {
			FUN_1802b54c0(&ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
			DAT_1834428f0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(ArrowObjBone.<_WaitAndChangeMat>d__3))]
	// RVA: 0x588CA0 Offset: 0x5880A0 VA: 0x180588CA0
	private IEnumerator<float> _WaitAndChangeMat()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ArrowObjBone___WaitAndChangeMat(ArrowObjBone_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428f0 == '\0') {
			FUN_1802b54c0(&ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
			DAT_1834428f0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ArrowObjBone_<_WaitAndChangeMat>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x588D10 Offset: 0x588110 VA: 0x180588D10
	public void .ctor()
	{
		// Ghidra: void ArrowObj___ctor__ICF2(ArrowObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		this->_spinDir = 1.0;
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar3 = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		this->DefaultScale.x = (pUVar2->oneVector).x;
		this->DefaultScale.y = fVar3;
		this->DefaultScale.z = fVar1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ArrowObjBone.<_WaitAndChangeMat>d__3 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 216
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ArrowObjBone <>4__this; // 0x18

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x59CFA0 Offset: 0x59C3A0 VA: 0x18059CFA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ArrowObjBone_<_WaitAndChangeMat>d__3__MoveNext(ArrowObjBone___WaitAndChangeMat_d__3_o *this, MethodInfo *method)
		int iVar1;
		ArrowObjBone_o *pAVar2;
		UnityEngine_Renderer_o *pUVar3;
		TimeMgr_o *__this_00;
		code *pcVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_1834428f1 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834428f1 = '\x01';
		}
		iVar1 = this->__1__state;
		pAVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((pAVar2 != (ArrowObjBone_o *)0x0) && (pUVar3 = pAVar2->super.Rend, pUVar3 != (UnityEngine_Renderer_o *)0x0)) {
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar3,pAVar2->MatInitial);
				__this_00 = TimeMgr_TypeInfo->static_fields->I;
				if (__this_00 != (TimeMgr_o *)0x0) {
					fVar6 = TimeMgr__WaitForGameSeconds(__this_00,2.0);
					this->__2__current = fVar6;
					this->__1__state = 1;
					return true;
				}
			}
	LAB_18059d063:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar5 = (*pcVar4)();
			return (bool)uVar5;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if ((pAVar2 == (ArrowObjBone_o *)0x0) || (pUVar3 = pAVar2->super.Rend, pUVar3 == (UnityEngine_Renderer_o *)0x0)) goto LAB_18059d063;
			UnityEngine_Renderer__SetMaterial__ICF3(pUVar3,pAVar2->MatLater);
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x59D070 Offset: 0x59C470 VA: 0x18059D070 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ArrowObjBone_<_WaitAndChangeMat>d__3__System_Collections_IEnumerator_Reset(ArrowObjBone___WaitAndChangeMat_d__3_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ArrowObjBone_<_WaitAndChangeMat>d__3_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
