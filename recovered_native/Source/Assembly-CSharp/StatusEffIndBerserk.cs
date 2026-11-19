// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndBerserk（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndBerserk : StatusEffInd // TypeDefIndex: 466
{
	// Fields
	public MeshRenderer FlameMesh; // 0x38
	private CoroutineHandle _updateAnim; // 0x40

	// Methods

	// RVA: 0x3C9770 Offset: 0x3C8B70 VA: 0x1803C9770 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndBerserk__Init(StatusEffIndBerserk_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar1;
		UnityEngine_Component_o *__this_01;
		CamMgr_o *pCVar2;
		UnityEngine_Camera_o *__this_02;
		code *pcVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Quaternion_o *pUVar5;
		System_Action_o *__this_04;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_183441e03 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&Method_StatusEffIndBerserk_MyUpdate__);
			DAT_183441e03 = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(pUVar4,(UnityEngine_Transform_o *)0x0);
			__this_00 = (UnityEngine_Renderer_o *)this->FlameMesh;
			if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__set_enabled(__this_00,true);
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar1 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = (pUVar1->oneVector).x;
					UStack_18.y = (pUVar1->oneVector).y;
					UStack_18.z = (pUVar1->oneVector).z;
					UnityEngine_Transform__set_localScale(pUVar4,(UnityEngine_Vector3_o *)&UStack_18);
					__this_01 = (UnityEngine_Component_o *)this->FlameMesh;
					if (__this_01 != (UnityEngine_Component_o *)0x0) {
						pUVar4 = UnityEngine_Component__get_transform(__this_01);
						pCVar2 = CamMgr_TypeInfo->static_fields->I;
						if ((pCVar2 != (CamMgr_o *)0x0) && (__this_02 = pCVar2->Cam, __this_02 != (UnityEngine_Camera_o *)0x0)) {
							__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
							if (__this_03 != (UnityEngine_Transform_o *)0x0) {
								pUVar5 = UnityEngine_Transform__get_localRotation(&UStack_18,__this_03);
								if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
									UStack_18.x = pUVar5->x;
									UStack_18.y = pUVar5->y;
									UStack_18.z = pUVar5->z;
									UStack_18.w = pUVar5->w;
									UnityEngine_Transform__set_localRotation(pUVar4,&UStack_18);
									__this_04 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
									System_Action___ctor__ICF34(__this_04,(Il2CppObject *)this,(intptr_t)Method_StatusEffIndBerserk_MyUpdate__);
									MECUtl__RunEmulateUpdate(__this_04,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3C9AE0 Offset: 0x3C8EE0 VA: 0x1803C9AE0 Slot: 5
	public override void OnAboutToRemove()
	{
		// Ghidra: void StatusEffIndBerserk__OnAboutToRemove(StatusEffIndBerserk_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441e04 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e04 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3C9940 Offset: 0x3C8D40 VA: 0x1803C9940
	private void MyUpdate()
	{
		// Ghidra: void StatusEffIndBerserk__MyUpdate(StatusEffIndBerserk_o *this, MethodInfo *method)
		float fVar1;
		GridPieceObj_o *pGVar2;
		CamMgr_o *pCVar3;
		UnityEngine_Camera_o *__this_00;
		code *pcVar4;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441e05 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441e05 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pGVar2 = this->super.Piece;
		if (pGVar2 != (GridPieceObj_o *)0x0) {
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2);
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__get_position(aUStack_48,pUVar5);
				pGVar2 = this->super.Piece;
				UStack_58.x = pUVar6->x;
				UStack_58.y = pUVar6->y;
				fVar1 = pUVar6->z;
				if (pGVar2 != (GridPieceObj_o *)0x0) {
					fVar7 = (float)(*(pGVar2->klass->vtable)._44_GetCharLocalTopZ.methodPtr)();
					fVar9 = UStack_58.x + 0.0;
					fVar10 = UStack_58.y + 0.0;
					pCVar3 = CamMgr_TypeInfo->static_fields->I;
					if ((pCVar3 != (CamMgr_o *)0x0) && (__this_00 = pCVar3->Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) {
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = UnityEngine_Transform__get_up(aUStack_48,pUVar5);
							UStack_58.x = pUVar6->x;
							UStack_58.y = pUVar6->y;
							fVar8 = (float)UStack_58._0_8_;
							UStack_58.z = pUVar6->z * 0.5 + fVar1 + fVar7;
							if (__this_01 != (UnityEngine_Transform_o *)0x0) {
								UStack_58.y = SUB84(UStack_58._0_8_,4) * 0.5 + fVar10;
								UStack_58.x = fVar8 * 0.5 + fVar9;
								UnityEngine_Transform__set_position(__this_01,&UStack_58);
								return;
							}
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

	[IteratorStateMachine(typeof(StatusEffIndBerserk.<_DetachAndRemove>d__5))]
	// RVA: 0x3C9B30 Offset: 0x3C8F30 VA: 0x1803C9B30 Slot: 8
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndBerserk___DetachAndRemove(StatusEffIndBerserk_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e06 == '\0') {
			FUN_1802b54c0(&StatusEffIndBerserk_<_DetachAndRemove>d__5_TypeInfo);
			DAT_183441e06 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndBerserk_<_DetachAndRemove>d__5_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class StatusEffIndBerserk.<_DetachAndRemove>d__5 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 465
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndBerserk <>4__this; // 0x18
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

	// RVA: 0x3CD040 Offset: 0x3CC440 VA: 0x1803CD040 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndBerserk_<_DetachAndRemove>d__5__MoveNext(StatusEffIndBerserk___DetachAndRemove_d__5_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		StatusEffIndBerserk_o *ind;
		TimeMgr_o *pTVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		FXMgr_o *__this_00;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e07 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e07 = '\x01';
		}
		iVar2 = this->__1__state;
		ind = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((ind == (StatusEffIndBerserk_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cd210;
			UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0);
			this->_fadeLen_5__2 = 0.125;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cd210;
			this->_startTime_5__3 = pTVar3->_gameTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar8 = this->_fadeLen_5__2;
			if (fVar8 <= pTVar3->_gameTime - this->_startTime_5__3) {
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 != (FXMgr_o *)0x0) {
					FXMgr__RemoveStatusEffInd(__this_00,(StatusEffInd_o *)ind);
					return false;
				}
			}
			else {
				fVar9 = pTVar3->_gameTime;
				fVar1 = this->_startTime_5__3;
				if (ind != (StatusEffIndBerserk_o *)0x0) {
					pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					fVar9 = 1.0 - (fVar9 - fVar1) / fVar8;
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_28[0].x = (pUVar4->oneVector).x;
					aUStack_28[0].y = (pUVar4->oneVector).y;
					fVar8 = (float)aUStack_28[0]._0_8_;
					aUStack_28[0].z = fVar9 * (pUVar4->oneVector).z;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].y = fVar9 * SUB84(aUStack_28[0]._0_8_,4);
						aUStack_28[0].x = fVar9 * fVar8;
						UnityEngine_Transform__set_localScale(pUVar7,aUStack_28);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
	LAB_1803cd210:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x3CD320 Offset: 0x3CC720 VA: 0x1803CD320 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndBerserk_<_DetachAndRemove>d__5__System_Collections_IEnumerator_Reset(StatusEffIndBerserk___DetachAndRemove_d__5_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndBerserk_<_DetachAndRemove>d__5_System_Collections_IEnumerator_Reset__);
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
