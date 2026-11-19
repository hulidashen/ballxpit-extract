// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndBlind（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndBlind : StatusEffInd // TypeDefIndex: 468
{
	// Fields
	private CoroutineHandle _updateAnim; // 0x38
	public Transform Orb1; // 0x40
	public Transform Orb2; // 0x48
	private float _defaultScale; // 0x50

	// Methods

	// RVA: 0x3C9BA0 Offset: 0x3C8FA0 VA: 0x1803C9BA0 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndBlind__Init(StatusEffIndBlind_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		System_Action_o *__this_00;
		float fVar5;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441e08 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_StatusEffIndBlind_MyUpdate__);
			DAT_183441e08 = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(pUVar4,(UnityEngine_Transform_o *)0x0);
			pUVar4 = this->Orb1;
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			fVar1 = this->_defaultScale;
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			UStack_18.x = (pUVar2->oneVector).x;
			UStack_18.y = (pUVar2->oneVector).y;
			fVar5 = (float)UStack_18._0_8_;
			if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
				UStack_18.y = fVar1 * SUB84(UStack_18._0_8_,4);
				UStack_18.x = fVar1 * fVar5;
				UStack_18.z = fVar1 * (pUVar2->oneVector).z;
				UnityEngine_Transform__set_localScale(pUVar4,&UStack_18);
				pUVar4 = this->Orb2;
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				fVar1 = this->_defaultScale;
				pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_18.x = (pUVar2->oneVector).x;
				UStack_18.y = (pUVar2->oneVector).y;
				fVar5 = (float)UStack_18._0_8_;
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.y = fVar1 * SUB84(UStack_18._0_8_,4);
					UStack_18.x = fVar1 * fVar5;
					UStack_18.z = fVar1 * (pUVar2->oneVector).z;
					UnityEngine_Transform__set_localScale(pUVar4,&UStack_18);
					__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
					System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_StatusEffIndBlind_MyUpdate__);
					MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3C9EC0 Offset: 0x3C92C0 VA: 0x1803C9EC0 Slot: 5
	public override void OnAboutToRemove()
	{
		// Ghidra: void StatusEffIndBlind__OnAboutToRemove(StatusEffIndBlind_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441e09 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e09 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3C9D70 Offset: 0x3C9170 VA: 0x1803C9D70
	private void MyUpdate()
	{
		// Ghidra: void StatusEffIndBlind__MyUpdate(StatusEffIndBlind_o *this, MethodInfo *method)
		float fVar1;
		GridPieceObj_o *pGVar2;
		TimeMgr_o *pTVar3;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e0a == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e0a = '\x01';
		}
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pGVar2 = this->super.Piece;
		if (pGVar2 != (GridPieceObj_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
				pGVar2 = this->super.Piece;
				UStack_38.x = pUVar6->x;
				UStack_38.y = pUVar6->y;
				fVar1 = pUVar6->z;
				if (pGVar2 != (GridPieceObj_o *)0x0) {
					fVar7 = (float)pGVar2->GetCharLocalTopZ() /*virtual slot 44*/;
					if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
						UStack_38.y = UStack_38.y + 0.0;
						UStack_38.x = UStack_38.x + 0.0;
						UStack_38.z = fVar1 + fVar7;
						UnityEngine_Transform__set_position(pUVar5,&UStack_38);
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						pTVar3 = TimeMgr_TypeInfo->static_fields->I;
						if ((pTVar3 != (TimeMgr_o *)0x0) && (pUVar5 != (UnityEngine_Transform_o *)0x0)) {
							UnityEngine_Transform__Rotate(pUVar5,0.0,0.0,pTVar3->_gameDeltaTime * 360.0);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(StatusEffIndBlind.<_DetachAndRemove>d__7))]
	// RVA: 0x3C9F10 Offset: 0x3C9310 VA: 0x1803C9F10 Slot: 8
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndBlind___DetachAndRemove(StatusEffIndBlind_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e0b == '\0') {
			FUN_1802b54c0(&StatusEffIndBlind_<_DetachAndRemove>d__7_TypeInfo);
			DAT_183441e0b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndBlind_<_DetachAndRemove>d__7_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3C9F80 Offset: 0x3C9380 VA: 0x1803C9F80
	public void .ctor()
	{
		// Ghidra: void StatusEffIndBlind___ctor(StatusEffIndBlind_o *this, MethodInfo *method)
		this->_defaultScale = 0.23;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class StatusEffIndBlind.<_DetachAndRemove>d__7 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 467
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndBlind <>4__this; // 0x18
	private float <fadeLen>5__2; // 0x20
	private float <startTime>5__3; // 0x24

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

	// RVA: 0x3CD680 Offset: 0x3CCA80 VA: 0x1803CD680 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndBlind_<_DetachAndRemove>d__7__MoveNext(StatusEffIndBlind___DetachAndRemove_d__7_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		int iVar3;
		StatusEffIndBlind_o *ind;
		TimeMgr_o *pTVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		FXMgr_o *__this_00;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441e0c == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e0c = '\x01';
		}
		iVar3 = this->__1__state;
		ind = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if ((ind == (StatusEffIndBlind_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cd8d3;
			UnityEngine_Transform__SetParent__ICF2(pUVar8,(UnityEngine_Transform_o *)0x0);
			this->_fadeLen_5__2 = 0.125;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1803cd8d3;
			this->_startTime_5__3 = pTVar4->_gameTime;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar10 = this->_fadeLen_5__2;
			if (pTVar4->_gameTime - this->_startTime_5__3 < fVar10) {
				fVar1 = pTVar4->_gameTime;
				fVar2 = this->_startTime_5__3;
				if ((ind != (StatusEffIndBlind_o *)0x0) && (pUVar8 = ind->Orb1, pUVar8 != (UnityEngine_Transform_o *)0x0)) {
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8);
					fVar11 = ind->_defaultScale;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
					fVar11 = (1.0 - (fVar1 - fVar2) / fVar10) * fVar11;
					UStack_48.x = (pUVar5->oneVector).x;
					UStack_48.y = (pUVar5->oneVector).y;
					fVar10 = (float)UStack_48._0_8_;
					if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
						UStack_48.y = fVar11 * SUB84(UStack_48._0_8_,4);
						UStack_48.x = fVar11 * fVar10;
						UStack_48.z = fVar11 * (pUVar5->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar8,&UStack_48);
						pUVar8 = ind->Orb2;
						if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
							__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8);
							pUVar8 = ind->Orb1;
							if (((pUVar8 != (UnityEngine_Transform_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar8),pUVar8 != (UnityEngine_Transform_o *)0x0)) && (pUVar9 = UnityEngine_Transform__get_localScale(aUStack_38,pUVar8),__this_01 != (UnityEngine_Transform_o *)0x0)) {
								UStack_48.x = pUVar9->x;
								UStack_48.y = pUVar9->y;
								UStack_48.z = pUVar9->z;
								UnityEngine_Transform__set_localScale(__this_01,&UStack_48);
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
			else {
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 != (FXMgr_o *)0x0) {
					FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind);
					return false;
				}
			}
		}
	LAB_1803cd8d3:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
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
	// RVA: 0x3CD8E0 Offset: 0x3CCCE0 VA: 0x1803CD8E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndBlind_<_DetachAndRemove>d__7__System_Collections_IEnumerator_Reset(StatusEffIndBlind___DetachAndRemove_d__7_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndBlind_<_DetachAndRemove>d__7_System_Collections_IEnumerator_Reset__);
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
