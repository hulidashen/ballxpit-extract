// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerStatusEffIndBurn（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PlayerStatusEffIndBurn : PlayerStatusEffInd // TypeDefIndex: 437
{
	// Fields
	public MeshRenderer FlameMesh; // 0x28
	public MeshRenderer FakeLight; // 0x30
	private float _defaultLightSize; // 0x38

	// Methods

	// RVA: 0x3BFED0 Offset: 0x3BF2D0 VA: 0x1803BFED0 Slot: 4
	public override void Init(PlayerStatusEffect ef, PlayerCharController pc)
	{
		// Ghidra: void PlayerStatusEffIndBurn__Init(PlayerStatusEffIndBurn_o *this, PlayerStatusEffect_o *ef, PlayerCharController_o *pc , MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Component_o *pUVar1;
		CamMgr_o *pCVar2;
		UnityEngine_Camera_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Quaternion_o *pUVar6;
		float fVar7;
		float fVar8;
		UnityEngine_Quaternion_o aUStack_28 [2];

		if (DAT_183441da6 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441da6 = '\x01';
		}
		if (DAT_183441da2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441da2 = '\x01';
		}
		if (ef != (PlayerStatusEffect_o *)0x0) {
			handle._id = (MEC_CoroutineHandle_Fields)this->super._curAnim._id;
			this->super.Type = ef->Type;
			MEC_Timing__KillCoroutines(handle);
			(*(this->klass->vtable)._5_Refresh.methodPtr)(this,ef);
			__this_00 = (UnityEngine_Renderer_o *)this->FlameMesh;
			if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__set_enabled(__this_00,true);
				pUVar1 = (UnityEngine_Component_o *)this->FlameMesh;
				if (pUVar1 != (UnityEngine_Component_o *)0x0) {
					pUVar5 = UnityEngine_Component__get_transform(pUVar1);
					pCVar2 = CamMgr_TypeInfo->static_fields->I;
					if ((pCVar2 != (CamMgr_o *)0x0) && (__this_01 = pCVar2->Cam, __this_01 != (UnityEngine_Camera_o *)0x0)) {
						__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
						if (__this_02 != (UnityEngine_Transform_o *)0x0) {
							pUVar6 = UnityEngine_Transform__get_rotation(aUStack_28,__this_02);
							if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
								aUStack_28[0].x = pUVar6->x;
								aUStack_28[0].y = pUVar6->y;
								aUStack_28[0].z = pUVar6->z;
								aUStack_28[0].w = pUVar6->w;
								UnityEngine_Transform__set_rotation(pUVar5,aUStack_28);
								pUVar1 = (UnityEngine_Component_o *)this->FlameMesh;
								if (pUVar1 != (UnityEngine_Component_o *)0x0) {
									pUVar5 = UnityEngine_Component__get_transform(pUVar1);
									if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
										aUStack_28[0].z = 0.0;
										aUStack_28[0].x = 0.0;
										aUStack_28[0].y = 0.4;
										UnityEngine_Transform__set_localPosition(pUVar5,(UnityEngine_Vector3_o *)aUStack_28);
										pUVar1 = (UnityEngine_Component_o *)this->FlameMesh;
										if (pUVar1 != (UnityEngine_Component_o *)0x0) {
											pUVar5 = UnityEngine_Component__get_transform(pUVar1);
											if (DAT_183441c9d == '\0') {
												FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
												DAT_183441c9d = '\x01';
											}
											pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
											aUStack_28[0].x = (pUVar3->oneVector).x;
											aUStack_28[0].y = (pUVar3->oneVector).y;
											fVar7 = (float)aUStack_28[0]._0_8_;
											if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
												aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * 0.75;
												aUStack_28[0].x = fVar7 * 0.75;
												aUStack_28[0].z = (pUVar3->oneVector).z * 0.75;
												UnityEngine_Transform__set_localScale(pUVar5,(UnityEngine_Vector3_o *)aUStack_28);
												pUVar1 = (UnityEngine_Component_o *)this->FakeLight;
												if (pUVar1 != (UnityEngine_Component_o *)0x0) {
													pUVar5 = UnityEngine_Component__get_transform(pUVar1);
													fVar7 = this->_defaultLightSize;
													if (DAT_183441c9d == '\0') {
														FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
														DAT_183441c9d = '\x01';
													}
													pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
													aUStack_28[0].x = (pUVar3->oneVector).x;
													aUStack_28[0].y = (pUVar3->oneVector).y;
													fVar8 = (float)aUStack_28[0]._0_8_;
													if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
														aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * fVar7;
														aUStack_28[0].x = fVar8 * fVar7;
														aUStack_28[0].z = (pUVar3->oneVector).z * fVar7;
														UnityEngine_Transform__set_localScale(pUVar5,(UnityEngine_Vector3_o *)aUStack_28);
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
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[IteratorStateMachine(typeof(PlayerStatusEffIndBurn.<_DetachAndRemove>d__4))]
	// RVA: 0x3C0190 Offset: 0x3BF590 VA: 0x1803C0190 Slot: 7
	protected override IEnumerator<float> _DetachAndRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PlayerStatusEffIndBurn___DetachAndRemove(PlayerStatusEffIndBurn_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441da7 == '\0') {
			FUN_1802b54c0(&PlayerStatusEffIndBurn_<_DetachAndRemove>d__4_TypeInfo);
			DAT_183441da7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerStatusEffIndBurn_<_DetachAndRemove>d__4_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3C0200 Offset: 0x3BF600 VA: 0x1803C0200
	public void .ctor()
	{
		// Ghidra: void PlayerStatusEffIndBurn___ctor(PlayerStatusEffIndBurn_o *this, MethodInfo *method)
		this->_defaultLightSize = 3.5;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PlayerStatusEffIndBurn.<_DetachAndRemove>d__4 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 436
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PlayerStatusEffIndBurn <>4__this; // 0x18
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

	// RVA: 0x3CCAA0 Offset: 0x3CBEA0 VA: 0x1803CCAA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PlayerStatusEffIndBurn_<_DetachAndRemove>d__4__MoveNext(PlayerStatusEffIndBurn___DetachAndRemove_d__4_o *this, MethodInfo *method)
		int iVar1;
		PlayerStatusEffIndBurn_o *ind;
		TimeMgr_o *pTVar2;
		UnityEngine_Component_o *pUVar3;
		UnityEngine_Vector3_StaticFields *pUVar4;
		FXMgr_o *__this_00;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Transform_o *pUVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441da8 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441da8 = '\x01';
		}
		iVar1 = this->__1__state;
		ind = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((ind == (PlayerStatusEffIndBurn_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ind),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803ccd7d;
			UnityEngine_Transform__SetParent__ICF2(pUVar7,(UnityEngine_Transform_o *)0x0);
			this->_fadeLen_5__2 = 0.125;
			pTVar2 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar2 == (TimeMgr_o *)0x0) goto LAB_1803ccd7d;
			this->_startTime_5__3 = pTVar2->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar2 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar2 != (TimeMgr_o *)0x0) {
			fVar9 = this->_fadeLen_5__2;
			if (pTVar2->_gameTime - this->_startTime_5__3 < fVar9) {
				fVar9 = (pTVar2->_gameTime - this->_startTime_5__3) / fVar9;
				if ((ind != (PlayerStatusEffIndBurn_o *)0x0) && (pUVar3 = (UnityEngine_Component_o *)ind->FakeLight,pUVar3 != (UnityEngine_Component_o *)0x0)) {
					pUVar7 = UnityEngine_Component__get_transform(pUVar3);
					fVar8 = ind->_defaultLightSize;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_48[0].x = (pUVar4->oneVector).x;
					aUStack_48[0].y = (pUVar4->oneVector).y;
					fVar8 = (1.0 - fVar9) * fVar8;
					fVar10 = (float)aUStack_48[0]._0_8_;
					if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0].y = fVar8 * SUB84(aUStack_48[0]._0_8_,4);
						aUStack_48[0].x = fVar8 * fVar10;
						aUStack_48[0].z = fVar8 * (pUVar4->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar7,aUStack_48);
						pUVar3 = (UnityEngine_Component_o *)ind->FlameMesh;
						if (pUVar3 != (UnityEngine_Component_o *)0x0) {
							pUVar7 = UnityEngine_Component__get_transform(pUVar3);
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							fVar10 = 1.0 - fVar9;
							pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
							aUStack_48[0].x = (pUVar4->oneVector).x;
							aUStack_48[0].y = (pUVar4->oneVector).y;
							fVar8 = (float)aUStack_48[0]._0_8_;
							if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
								aUStack_48[0].y = fVar10 * SUB84(aUStack_48[0]._0_8_,4);
								aUStack_48[0].x = fVar10 * fVar8;
								aUStack_48[0].z = fVar10 * (pUVar4->oneVector).z;
								UnityEngine_Transform__set_localScale(pUVar7,aUStack_48);
								pUVar3 = (UnityEngine_Component_o *)ind->FlameMesh;
								if (pUVar3 != (UnityEngine_Component_o *)0x0) {
									pUVar7 = UnityEngine_Component__get_transform(pUVar3);
									if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
										aUStack_48[0].z = 0.0;
										aUStack_48[0]._0_8_ = (ulonglong)(uint)((float)((uint)fVar9 ^ 0x80000000) * 0.5) << 0x20;
										UnityEngine_Transform__set_localPosition(pUVar7,aUStack_48);
										this->__1__state = 1;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			else {
				__this_00 = FXMgr_TypeInfo->static_fields->I;
				if (__this_00 != (FXMgr_o *)0x0) {
					FXMgr__RemoveStatusEffInd(__this_00,(PlayerStatusEffInd_o *)ind);
					return false;
				}
			}
		}
	LAB_1803ccd7d:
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
	// RVA: 0x3CCDD0 Offset: 0x3CC1D0 VA: 0x1803CCDD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PlayerStatusEffIndBurn_<_DetachAndRemove>d__4__System_Collections_IEnumerator_Reset(PlayerStatusEffIndBurn___DetachAndRemove_d__4_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PlayerStatusEffIndBurn_<_DetachAndRemove>d__4_System_Collections_IEnumerator_Reset__);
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
