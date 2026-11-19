// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: StatusEffIndLovestruck（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class StatusEffIndLovestruck : StatusEffInd // TypeDefIndex: 475
{
	// Fields
	private CoroutineHandle _updateAnim; // 0x38
	public Transform XfmArrow; // 0x40
	public Transform XfmHeart; // 0x48
	private Vector3 _prevPos; // 0x50
	private Vector3 _pos; // 0x5C
	private Vector3 _dir; // 0x68
	private float _speed; // 0x74

	// Methods

	// RVA: 0x3CA820 Offset: 0x3C9C20 VA: 0x1803CA820 Slot: 4
	public override void Init(GridPieceObj p, StatusEffect ef)
	{
		// Ghidra: void StatusEffIndLovestruck__Init(StatusEffIndLovestruck_o *this, GridPieceObj_o *p, StatusEffect_o *ef, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		System_Action_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441e15 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_StatusEffIndLovestruck_MyUpdate__);
			DAT_183441e15 = '\x01';
		}
		StatusEffInd__Init((StatusEffInd_o *)this,p,ef);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = -1.0;
			UStack_18.x = 0.0;
			UStack_18.y = 0.0;
			UnityEngine_Transform__set_localPosition(__this_00,&UStack_18);
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_StatusEffIndLovestruck_MyUpdate__);
			MECUtl__RunEmulateUpdate(__this_01,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3CAC80 Offset: 0x3CA080 VA: 0x1803CAC80 Slot: 5
	public override void OnAboutToRemove()
	{
		// Ghidra: void StatusEffIndLovestruck__OnAboutToRemove(StatusEffIndLovestruck_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441e16 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441e16 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3CA910 Offset: 0x3C9D10 VA: 0x1803CA910
	private void MyUpdate()
	{
		// Ghidra: void StatusEffIndLovestruck__MyUpdate(StatusEffIndLovestruck_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		GridPieceObj_o *pGVar3;
		TimeMgr_o *pTVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		code *pcVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		float fVar10;
		undefined8 uVar11;
		undefined8 uVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183441e17 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e17 = '\x01';
		}
		pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pGVar3 = this->super.Piece;
		if (pGVar3 != (GridPieceObj_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar3);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar8 = UnityEngine_Transform__get_position(aUStack_58,__this_00);
				pGVar3 = this->super.Piece;
				UStack_68.x = pUVar8->x;
				UStack_68.y = pUVar8->y;
				fVar10 = pUVar8->z;
				if (pGVar3 != (GridPieceObj_o *)0x0) {
					fVar13 = UStack_68.x + 0.0;
					fVar14 = UStack_68.y + 0.0;
					fVar9 = (float)pGVar3->GetCharLocalTopZ() /*virtual slot 44*/;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						UStack_68.y = fVar14;
						UStack_68.x = fVar13;
						UStack_68.z = (fVar9 - 0.5) + fVar10;
						UnityEngine_Transform__set_position(pUVar7,&UStack_68);
						pTVar4 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar4 != (TimeMgr_o *)0x0) {
							fVar10 = pTVar4->_gameTime;
							fVar9 = ApproxUtl__LowSin(fVar10 * this->_speed);
							fVar9 = fVar9 * 0.5;
							fVar13 = ApproxUtl__LowSin((fVar10 + fVar10) * this->_speed);
							this->_pos.x = (float)(int)(ulonglong)(uint)fVar9;
							this->_pos.y = (float)(int)((ulonglong)(uint)fVar9 >> 0x20);
							uVar1._0_4_ = this->_prevPos.x;
							uVar1._4_4_ = this->_prevPos.y;
							this->_pos.z = fVar13 * 0.1;
							fVar13 = fVar13 * 0.1 - this->_prevPos.z;
							pUVar7 = this->XfmArrow;
							uVar11._4_4_ = 0.0 - (float)((ulonglong)uVar1 >> 0x20);
							uVar11._0_4_ = fVar9 - (float)uVar1;
							this->_dir.x = (float)uVar11;
							this->_dir.y = SUB84(uVar11,4);
							this->_dir.z = fVar13;
							if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
								UStack_68._0_8_ = uVar11;
								UStack_68.z = fVar13;
								UnityEngine_Transform__set_up(pUVar7,&UStack_68);
								pUVar7 = this->XfmArrow;
								if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
									pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar7);
									if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
										UStack_68.z = this->_pos.z;
										UStack_68.x = this->_pos.x;
										UStack_68.y = this->_pos.y;
										UnityEngine_Transform__set_localPosition(pUVar7,&UStack_68);
										fVar13 = this->_pos.y;
										fVar9 = this->_pos.z;
										this->_prevPos.x = this->_pos.x;
										this->_prevPos.y = fVar13;
										this->_prevPos.z = fVar9;
										fVar9 = ApproxUtl__LowSin(fVar10 * 7.0 + 2.0);
										if (fVar9 <= 0.0) {
											fVar9 = 0.0;
										}
										fVar10 = ApproxUtl__LowSin(fVar10 * 7.0);
										if (fVar10 <= 0.0) {
											fVar10 = 0.0;
										}
										if (fVar9 <= fVar10) {
											fVar9 = fVar10;
										}
										pUVar7 = this->XfmHeart;
										if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
											pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar7);
											if (DAT_183441c9d == '\0') {
												FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
												DAT_183441c9d = '\x01';
											}
											pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
											UStack_68.x = (pUVar5->oneVector).x;
											UStack_68.y = (pUVar5->oneVector).y;
											fVar10 = (pUVar5->oneVector).z;
											if (DAT_183441c9d == '\0') {
												FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
												DAT_183441c9d = '\x01';
											}
											pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
											uVar2._0_4_ = (pUVar5->oneVector).x;
											uVar2._4_4_ = (pUVar5->oneVector).y;
											uVar12._0_4_ = (float)uVar2 * 0.2 * fVar9 + UStack_68.x;
											if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
												uVar12._4_4_ = (pUVar5->oneVector).y * 0.2 * fVar9 + UStack_68.y;
												UStack_68._0_8_ = uVar12;
												UStack_68.z = (pUVar5->oneVector).z * 0.2 * fVar9 + fVar10;
												UnityEngine_Transform__set_localScale(pUVar7,&UStack_68);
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
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(StatusEffIndLovestruck.<_DetachAndRemove>d__10))]
	// RVA: 0x3CACD0 Offset: 0x3CA0D0 VA: 0x1803CACD0 Slot: 8
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * StatusEffIndLovestruck___DetachAndRemove(StatusEffIndLovestruck_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441e18 == '\0') {
			FUN_1802b54c0(&StatusEffIndLovestruck_<_DetachAndRemove>d__10_TypeInfo);
			DAT_183441e18 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(StatusEffIndLovestruck_<_DetachAndRemove>d__10_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3CAD40 Offset: 0x3CA140 VA: 0x1803CAD40
	public void .ctor()
	{
		// Ghidra: void StatusEffIndLovestruck___ctor(StatusEffIndLovestruck_o *this, MethodInfo *method)
		this->_speed = 3.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class StatusEffIndLovestruck.<_DetachAndRemove>d__10 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 474
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public StatusEffIndLovestruck <>4__this; // 0x18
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

	// RVA: 0x3CC5B0 Offset: 0x3CB9B0 VA: 0x1803CC5B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool StatusEffIndLovestruck_<_DetachAndRemove>d__10__MoveNext(StatusEffIndLovestruck___DetachAndRemove_d__10_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		StatusEffIndLovestruck_o *ind;
		TimeMgr_o *pTVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		FXMgr_o *__this_00;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441e19 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441e19 = '\x01';
		}
		iVar2 = this->__1__state;
		ind = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((ind == (StatusEffIndLovestruck_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803cc780;
			UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0);
			this->_fadeLen_5__2 = 0.125;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cc780;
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
				if (ind != (StatusEffIndLovestruck_o *)0x0) {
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
	LAB_1803cc780:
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
	// RVA: 0x3CC790 Offset: 0x3CBB90 VA: 0x1803CC790 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void StatusEffIndLovestruck_<_DetachAndRemove>d__10__System_Collections_IEnumerator_Reset(StatusEffIndLovestruck___DetachAndRemove_d__10_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_StatusEffIndLovestruck_<_DetachAndRemove>d__10_System_Collections_IEnumerator_Reset__);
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
