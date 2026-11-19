// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PolyLineFX（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PolyLineFX : LineFX // TypeDefIndex: 441
{
	// Fields
	public Polyline TgtLine; // 0x28

	// Methods

	// RVA: 0x3C07B0 Offset: 0x3BFBB0 VA: 0x1803C07B0 Slot: 4
	public override void Run(DamageType dt, Vector3 startPos, Vector3 endPos, bool isBaby, float thickness)
	{
		// Ghidra: void PolyLineFX__Run(PolyLineFX_o *this, int32_t dt, UnityEngine_Vector3_o *startPos, UnityEngine_Vector3_o *endPos, bool isBaby, float thickness, MethodInfo *method)
		Shapes_Polyline_o *pSVar1;
		ColorMgr_o *__this_00;
		code *pcVar2;
		UnityEngine_Color_o *pUVar3;
		Il2CppObject *msg;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441dab == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441dab = '\x01';
		}
		pSVar1 = this->TgtLine;
		__this_00 = ColorMgr_TypeInfo->static_fields->I;
		if (__this_00 != (ColorMgr_o *)0x0) {
			pUVar3 = ColorMgr__GetColor(&UStack_18,__this_00,dt);
			if (pSVar1 != (Shapes_Polyline_o *)0x0) {
				UStack_18.r = pUVar3->r;
				UStack_18.g = pUVar3->g;
				UStack_18.b = pUVar3->b;
				UStack_18.a = pUVar3->a;
				pSVar1->set_Color(&UStack_18) /*virtual slot 5*/;
				pSVar1 = this->TgtLine;
				if (pSVar1 != (Shapes_Polyline_o *)0x0) {
					UStack_18.r = startPos->x;
					UStack_18.g = startPos->y;
					UStack_18.b = startPos->z;
					Shapes_Polyline__SetPointPosition(pSVar1,0,(UnityEngine_Vector3_o *)&UStack_18);
					pSVar1 = this->TgtLine;
					if (pSVar1 != (Shapes_Polyline_o *)0x0) {
						UStack_18.r = endPos->x;
						UStack_18.g = endPos->y;
						UStack_18.b = endPos->z;
						Shapes_Polyline__SetPointPosition(pSVar1,1,(UnityEngine_Vector3_o *)&UStack_18);
						if (DAT_183441dad == '\0') {
							FUN_1802b54c0(&PolyLineFX_<_Run>d__3_TypeInfo);
							DAT_183441dad = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(PolyLineFX_<_Run>d__3_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor);
						MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3C0490 Offset: 0x3BF890 VA: 0x1803C0490 Slot: 5
	public override void Run(DamageType dt, Vector3 pos, float range)
	{
		// Ghidra: void PolyLineFX__Run(PolyLineFX_o *this, int32_t dt, UnityEngine_Vector3_o *pos, float range, MethodInfo *method)
		Shapes_Polyline_o *pSVar1;
		ColorMgr_o *__this_00;
		code *pcVar2;
		UnityEngine_Color_o *pUVar3;
		Il2CppObject *msg;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		UnityEngine_Color_o aUStack_78 [7];

		if (DAT_183441dac == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441dac = '\x01';
		}
		pSVar1 = this->TgtLine;
		__this_00 = ColorMgr_TypeInfo->static_fields->I;
		if (__this_00 != (ColorMgr_o *)0x0) {
			pUVar3 = ColorMgr__GetColor(aUStack_78,__this_00,dt);
			if (pSVar1 != (Shapes_Polyline_o *)0x0) {
				aUStack_78[0].r = pUVar3->r;
				aUStack_78[0].g = pUVar3->g;
				aUStack_78[0].b = pUVar3->b;
				aUStack_78[0].a = pUVar3->a;
				pSVar1->set_Color(aUStack_78) /*virtual slot 5*/;
				if (this->super.Type != 0) {
	LAB_1803c06fd:
					if (DAT_183441dad == '\0') {
						FUN_1802b54c0(&PolyLineFX_<_Run>d__3_TypeInfo);
						DAT_183441dad = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(PolyLineFX_<_Run>d__3_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					return;
				}
				fVar7 = range * 0.0 * 0.5;
				fVar6 = range * -1.0 * 0.5;
				fVar5 = range * 0.0 * 0.5;
				pSVar1 = this->TgtLine;
				aUStack_78[0].r = pos->x;
				aUStack_78[0].g = pos->y;
				fVar4 = (float)aUStack_78[0]._0_8_;
				if (pSVar1 != (Shapes_Polyline_o *)0x0) {
					aUStack_78[0].g = SUB84(aUStack_78[0]._0_8_,4) + range * 0.5;
					aUStack_78[0].r = fVar4 + range * 0.5;
					aUStack_78[0].b = pos->z + fVar7;
					Shapes_Polyline__SetPointPosition(pSVar1,0,(UnityEngine_Vector3_o *)aUStack_78);
					pSVar1 = this->TgtLine;
					aUStack_78[0].r = pos->x;
					aUStack_78[0].g = pos->y;
					fVar4 = (float)aUStack_78[0]._0_8_;
					if (pSVar1 != (Shapes_Polyline_o *)0x0) {
						aUStack_78[0].g = fVar6 + SUB84(aUStack_78[0]._0_8_,4);
						aUStack_78[0].r = range * 0.5 + fVar4;
						aUStack_78[0].b = fVar5 + pos->z;
						Shapes_Polyline__SetPointPosition(pSVar1,1,(UnityEngine_Vector3_o *)aUStack_78);
						pSVar1 = this->TgtLine;
						aUStack_78[0].r = pos->x;
						aUStack_78[0].g = pos->y;
						fVar4 = (float)aUStack_78[0]._0_8_;
						if (pSVar1 != (Shapes_Polyline_o *)0x0) {
							aUStack_78[0].g = SUB84(aUStack_78[0]._0_8_,4) - range * 0.5;
							aUStack_78[0].r = fVar4 - range * 0.5;
							aUStack_78[0].b = pos->z - fVar7;
							Shapes_Polyline__SetPointPosition(pSVar1,2,(UnityEngine_Vector3_o *)aUStack_78);
							pSVar1 = this->TgtLine;
							aUStack_78[0].r = pos->x;
							aUStack_78[0].g = pos->y;
							fVar4 = (float)aUStack_78[0]._0_8_;
							if (pSVar1 != (Shapes_Polyline_o *)0x0) {
								aUStack_78[0].g = SUB84(aUStack_78[0]._0_8_,4) - fVar6;
								aUStack_78[0].r = fVar4 - range * 0.5;
								aUStack_78[0].b = pos->z - fVar5;
								Shapes_Polyline__SetPointPosition(pSVar1,3,(UnityEngine_Vector3_o *)aUStack_78);
								goto LAB_1803c06fd;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(PolyLineFX.<_Run>d__3))]
	// RVA: 0x3C0950 Offset: 0x3BFD50 VA: 0x1803C0950
	private IEnumerator<float> _Run()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PolyLineFX___Run(PolyLineFX_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441dad == '\0') {
			FUN_1802b54c0(&PolyLineFX_<_Run>d__3_TypeInfo);
			DAT_183441dad = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PolyLineFX_<_Run>d__3_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3C0470 Offset: 0x3BF870 VA: 0x1803C0470 Slot: 9
	public override float GetThickness()
	{
		// Ghidra: float PolyLineFX__GetThickness(PolyLineFX_o *this, MethodInfo *method)
		Shapes_Polyline_o *pSVar1;
		code *pcVar2;
		float fVar3;

		pSVar1 = this->TgtLine;
		if (pSVar1 != (Shapes_Polyline_o *)0x0) {
			return pSVar1->thickness;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x3844C0 Offset: 0x3838C0 VA: 0x1803844C0
	public void .ctor()
	{
		// Ghidra: void MatMgr___ctor__ICF29(MatMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 29 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PolyLineFX.<_Run>d__3 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 440
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PolyLineFX <>4__this; // 0x18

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

	// RVA: 0x3D38B0 Offset: 0x3D2CB0 VA: 0x1803D38B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PolyLineFX_<_Run>d__3__MoveNext(PolyLineFX___Run_d__3_o *this, MethodInfo *method)
		int iVar1;
		TimeMgr_o *__this_00;
		FXMgr_o *__this_01;
		code *pcVar2;
		undefined uVar3;
		float fVar4;

		if (DAT_183441dae == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441dae = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			__this_00 = TimeMgr_TypeInfo->static_fields->I;
			if (__this_00 != (TimeMgr_o *)0x0) {
				fVar4 = TimeMgr__WaitForGameSeconds(__this_00,0.18);
				this->__2__current = fVar4;
				this->__1__state = 1;
				return true;
			}
	LAB_1803d395f:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803d395f;
			FXMgr__RemoveLineFX(__this_01,(LineFX_o *)this->__4__this);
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
	// RVA: 0x3D3970 Offset: 0x3D2D70 VA: 0x1803D3970 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PolyLineFX_<_Run>d__3__System_Collections_IEnumerator_Reset(PolyLineFX___Run_d__3_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PolyLineFX_<_Run>d__3_System_Collections_IEnumerator_Reset__);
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
