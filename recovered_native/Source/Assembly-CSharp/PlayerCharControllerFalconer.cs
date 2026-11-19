// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PlayerCharControllerFalconer（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PlayerCharControllerFalconer : PlayerCharController // TypeDefIndex: 431
{
	// Fields
	public static PlayerCharControllerFalconer I; // 0x0
	public Animator AnimFalconLeft; // 0x60
	public Animator AnimFalconRight; // 0x68
	public static readonly int kIsFlyingProp; // 0x8
	private CoroutineHandle _pulseAnim; // 0x70

	// Methods

	// RVA: 0x3BF140 Offset: 0x3BE540 VA: 0x1803BF140 Slot: 4
	public override void Init()
	{
		// Ghidra: void PlayerCharControllerFalconer__Init(PlayerCharControllerFalconer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Animator_o *pUVar4;
		code *pcVar5;
		uint uVar6;

		if (DAT_183441d9c == '\0') {
			FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
			DAT_183441d9c = '\x01';
		}
		if (DAT_183441d97 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183441d97 = '\x01';
		}
		__this_00 = (UnityEngine_Renderer_o *)this->super.MeshColliderViz;
		if (__this_00 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__set_enabled(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sVizColliders);
			pUVar4 = this->AnimFalconLeft;
			if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
				UnityEngine_Animator__SetBool__ICF2(pUVar4,PlayerCharControllerFalconer_TypeInfo->static_fields->kIsFlyingProp,false);
				pUVar4 = this->AnimFalconRight;
				if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
					UnityEngine_Animator__SetBool__ICF2(pUVar4,PlayerCharControllerFalconer_TypeInfo->static_fields->kIsFlyingProp,false);
					PlayerCharControllerFalconer_TypeInfo->static_fields->I = this;
					if (_DAT_183459b48 != 0) {
						uVar6 = (uint)((ulonglong)PlayerCharControllerFalconer_TypeInfo->static_fields >> 0xc);
						puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
						do {
							uVar3 = *puVar1;
							LOCK();
							uVar2 = *puVar1;
							if (uVar3 == uVar2) {
								*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
							}
							UNLOCK();
						} while (uVar3 != uVar2);
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3BEFA0 Offset: 0x3BE3A0 VA: 0x1803BEFA0 Slot: 5
	public override void InitEnding(Material mat)
	{
		// Ghidra: void PlayerCharControllerFalconer__InitEnding(PlayerCharControllerFalconer_o *this, UnityEngine_Material_o *mat, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		UnityEngine_Animator_o *pUVar2;
		UnityEngine_Component_o *pUVar3;
		code *pcVar4;
		System_String_o *name;
		UnityEngine_GameObject_o *pUVar5;

		if (DAT_183441d98 == '\0') {
			FUN_1802b54c0(&StringLiteral_10311/*"IsEnding"*/);
			DAT_183441d98 = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->super.MeshColliderViz;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			UnityEngine_Renderer__set_enabled(pUVar1,false);
			if (DAT_183441d87 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d87 = '\x01';
			}
			PlayerCharController__SetMoveDir((PlayerCharController_o *)this,(UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields);
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			(*(this->klass->vtable)._6_SetAimDir.methodPtr)(this,(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields);
			pUVar1 = (UnityEngine_Renderer_o *)this->super.SkinnedMesh;
			if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
				UnityEngine_Renderer__SetMaterial__ICF3(pUVar1,mat);
				name = "IsEnding";
				pUVar2 = this->super.AnimController;
				if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
					UnityEngine_Animator__SetLayerWeight(pUVar2,1,0.0);
					pUVar2 = this->super.AnimController;
					if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
						UnityEngine_Animator__SetLayerWeight(pUVar2,2,0.0);
						pUVar2 = this->super.AnimController;
						if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
							UnityEngine_Animator__SetTrigger(pUVar2,name);
							pUVar3 = (UnityEngine_Component_o *)this->AnimFalconLeft;
							if (pUVar3 != (UnityEngine_Component_o *)0x0) {
								pUVar5 = UnityEngine_Component__get_gameObject(pUVar3);
								if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar5,false);
									pUVar3 = (UnityEngine_Component_o *)this->AnimFalconRight;
									if (pUVar3 != (UnityEngine_Component_o *)0x0) {
										pUVar5 = UnityEngine_Component__get_gameObject(pUVar3);
										if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(pUVar5,false);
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
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3BF700 Offset: 0x3BEB00 VA: 0x1803BF700 Slot: 7
	public override void SetAnimSpeed(float speed)
	{
		// Ghidra: void PlayerCharControllerFalconer__SetAnimSpeed(PlayerCharControllerFalconer_o *this, float speed, MethodInfo *method)
		UnityEngine_Animator_o *pUVar1;
		code *pcVar2;

		pUVar1 = this->super.AnimController;
		if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
			UnityEngine_Animator__set_speed(pUVar1,speed);
			pUVar1 = this->AnimFalconLeft;
			if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
				UnityEngine_Animator__set_speed(pUVar1,speed);
				pUVar1 = this->AnimFalconRight;
				if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
					UnityEngine_Animator__set_speed(pUVar1,speed);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3BF270 Offset: 0x3BE670 VA: 0x1803BF270
	public void RunFalconPulse()
	{
		// Ghidra: void PlayerCharControllerFalconer__RunFalconPulse(PlayerCharControllerFalconer_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183441d9d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441d9d = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_pulseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183441d9e == '\0') {
			FUN_1802b54c0(&PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
			DAT_183441d9e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(undefined4 *)&msg[1].monitor = 0x3e800000;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_pulseAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(PlayerCharControllerFalconer.<_RunFalconPulse>d__9))]
	// RVA: 0x3BF760 Offset: 0x3BEB60 VA: 0x1803BF760
	private IEnumerator<float> _RunFalconPulse(float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PlayerCharControllerFalconer___RunFalconPulse(PlayerCharControllerFalconer_o *this, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441d9e == '\0') {
			FUN_1802b54c0(&PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
			DAT_183441d9e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PlayerCharControllerFalconer_<_RunFalconPulse>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3BF330 Offset: 0x3BE730 VA: 0x1803BF330 Slot: 6
	public override void SetAimDir(Vector2 dir)
	{
		// Ghidra: void PlayerCharControllerFalconer__SetAimDir(PlayerCharControllerFalconer_o *this, UnityEngine_Vector2_o dir, MethodInfo *method)
		CharBattleInst_o *__this_00;
		BallMgr_o *pBVar1;
		Player_o *pPVar2;
		UnityEngine_Component_o *pUVar3;
		code *pcVar4;
		int32_t iVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Animator_o *__this_01;
		float fVar9;
		float fStackX_20;
		float fStackX_24;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441d9f == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183441d9f = '\x01';
		}
		if (DAT_183441d99 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&StringLiteral_187/*"AimDir"*/);
			DAT_183441d99 = '\x01';
		}
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_1803bf6ed;
		iVar5 = CharBattleInst__GetAimMode(__this_00);
		fStackX_24 = dir.y;
		fStackX_20 = dir.x;
		if (iVar5 == 3) {
			pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (DAT_183441d86 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441d86 = '\x01';
			}
			fVar9 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->leftVector).fields,dir);
			if (pUVar8 == (UnityEngine_Transform_o *)0x0) goto LAB_1803bf6ed;
			UStack_48._0_8_ = CONCAT44(0xc2b40000,fVar9);
			UStack_48.z = 90.0;
			UnityEngine_Transform__set_localEulerAngles(pUVar8,&UStack_48);
			__this_01 = this->super.AnimController;
			if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_1803bf6ed;
			fVar9 = 1.0;
		}
		else {
			__this_01 = this->super.AnimController;
			if (__this_01 == (UnityEngine_Animator_o *)0x0) goto LAB_1803bf6ed;
			fVar9 = fStackX_20 + 1.0;
		}
		UnityEngine_Animator__SetFloat(__this_01,"AimDir",fVar9);
		this->super.AnimAimDir.x = fStackX_20;
		this->super.AnimAimDir.y = fStackX_24;
		pBVar1 = BallMgr_TypeInfo->static_fields->I;
		pPVar2 = Player_TypeInfo->static_fields->I;
		if (pPVar2 != (Player_o *)0x0) {
			pUVar6 = Player__GetMouseWorldPos(aUStack_38,pPVar2);
			if (pBVar1 != (BallMgr_o *)0x0) {
				UStack_48.x = pUVar6->x;
				UStack_48.y = pUVar6->y;
				UStack_48.z = pUVar6->z;
				UVar7 = BallMgr__MousePosToAimDir(pBVar1,&UStack_48,0);
				pUVar3 = (UnityEngine_Component_o *)this->AnimFalconLeft;
				if (pUVar3 != (UnityEngine_Component_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_transform(pUVar3);
					if (DAT_183441c9c == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441c9c = '\x01';
					}
					fVar9 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,UVar7);
					if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
						UStack_48.z = 0.0;
						UStack_48._0_8_ = (ulonglong)((uint)fVar9 ^ 0x80000000) << 0x20;
						UnityEngine_Transform__set_localEulerAngles(pUVar8,&UStack_48);
						pBVar1 = BallMgr_TypeInfo->static_fields->I;
						pPVar2 = Player_TypeInfo->static_fields->I;
						if (pPVar2 != (Player_o *)0x0) {
							pUVar6 = Player__GetMouseWorldPos(aUStack_38,pPVar2);
							if (pBVar1 != (BallMgr_o *)0x0) {
								UStack_48.x = pUVar6->x;
								UStack_48.y = pUVar6->y;
								UStack_48.z = pUVar6->z;
								UVar7 = BallMgr__MousePosToAimDir(pBVar1,&UStack_48,1);
								pUVar3 = (UnityEngine_Component_o *)this->AnimFalconRight;
								if (pUVar3 != (UnityEngine_Component_o *)0x0) {
									pUVar8 = UnityEngine_Component__get_transform(pUVar3);
									if (DAT_183441c9c == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
										DAT_183441c9c = '\x01';
									}
									fVar9 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields,UVar7);
									if (pUVar8 != (UnityEngine_Transform_o *)0x0) {
										UStack_48.z = 0.0;
										UStack_48._0_8_ = (ulonglong)((uint)fVar9 ^ 0x80000000) << 0x20;
										UnityEngine_Transform__set_localEulerAngles(pUVar8,&UStack_48);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1803bf6ed:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x3BF7E0 Offset: 0x3BEBE0 VA: 0x1803BF7E0
	private static void .cctor()
	{
		// Ghidra: void PlayerCharControllerFalconer___cctor(MethodInfo *method)
		int32_t iVar1;

		if (DAT_183441da0 == '\0') {
			FUN_1802b54c0(&PlayerCharControllerFalconer_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10339/*"IsFlying"*/);
			DAT_183441da0 = '\x01';
		}
		iVar1 = UnityEngine_Animator__StringToHash("IsFlying");
		PlayerCharControllerFalconer_TypeInfo->static_fields->kIsFlyingProp = iVar1;
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PlayerCharControllerFalconer.<_RunFalconPulse>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 430
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public PlayerCharControllerFalconer <>4__this; // 0x20
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x3CFBD0 Offset: 0x3CEFD0 VA: 0x1803CFBD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PlayerCharControllerFalconer_<_RunFalconPulse>d__9__MoveNext(PlayerCharControllerFalconer___RunFalconPulse_d__9_o *this, MethodInfo *method)
		int iVar1;
		PlayerCharControllerFalconer_o *pPVar2;
		TimeMgr_o *pTVar3;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_Component_o *pUVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		code *pcVar7;
		undefined uVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		float fVar12;
		float fVar13;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441da1 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441da1 = '\x01';
		}
		iVar1 = this->__1__state;
		pPVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1803cfee5;
			this->_startTime_5__2 = pTVar3->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar12 = this->len;
			if (pTVar3->_gameTime - this->_startTime_5__2 < fVar12) {
				pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AnimCurveMgr_o *)0x0) {
					__this_00 = pAVar4->CrvPulse;
					fVar12 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,fVar12);
					if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar12),pPVar2 != (PlayerCharControllerFalconer_o *)0x0)) && (pUVar5 = (UnityEngine_Component_o *)pPVar2->AnimFalconLeft,pUVar5 != (UnityEngine_Component_o *)0x0)) {
						pUVar9 = UnityEngine_Component__get_transform(pUVar5);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar13 = fVar12 * 0.3 + 1.0;
						UStack_38.x = (pUVar6->oneVector).x;
						UStack_38.y = (pUVar6->oneVector).y;
						fVar12 = (float)UStack_38._0_8_;
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							UStack_38.y = fVar13 * SUB84(UStack_38._0_8_,4);
							UStack_38.x = fVar13 * fVar12;
							UStack_38.z = fVar13 * (pUVar6->oneVector).z;
							UnityEngine_Transform__set_localScale(pUVar9,&UStack_38);
							pUVar5 = (UnityEngine_Component_o *)pPVar2->AnimFalconRight;
							if (pUVar5 != (UnityEngine_Component_o *)0x0) {
								pUVar9 = UnityEngine_Component__get_transform(pUVar5);
								pUVar5 = (UnityEngine_Component_o *)pPVar2->AnimFalconLeft;
								if (((pUVar5 != (UnityEngine_Component_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform(pUVar5),pUVar10 != (UnityEngine_Transform_o *)0x0)) && (pUVar11 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar10),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
									UStack_38.x = pUVar11->x;
									UStack_38.y = pUVar11->y;
									UStack_38.z = pUVar11->z;
									UnityEngine_Transform__set_localScale(pUVar9,&UStack_38);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
			}
			else if ((pPVar2 != (PlayerCharControllerFalconer_o *)0x0) && (pUVar5 = (UnityEngine_Component_o *)pPVar2->AnimFalconLeft,pUVar5 != (UnityEngine_Component_o *)0x0)) {
				pUVar9 = UnityEngine_Component__get_transform(pUVar5);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					UStack_38.x = (pUVar6->oneVector).x;
					UStack_38.y = (pUVar6->oneVector).y;
					UStack_38.z = (pUVar6->oneVector).z;
					UnityEngine_Transform__set_localScale(pUVar9,&UStack_38);
					pUVar5 = (UnityEngine_Component_o *)pPVar2->AnimFalconRight;
					if (pUVar5 != (UnityEngine_Component_o *)0x0) {
						pUVar9 = UnityEngine_Component__get_transform(pUVar5);
						pUVar5 = (UnityEngine_Component_o *)pPVar2->AnimFalconLeft;
						if (((pUVar5 != (UnityEngine_Component_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform(pUVar5),pUVar10 != (UnityEngine_Transform_o *)0x0)) && (pUVar11 = UnityEngine_Transform__get_localScale(aUStack_28,pUVar10),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
							UStack_38.x = pUVar11->x;
							UStack_38.y = pUVar11->y;
							UStack_38.z = pUVar11->z;
							UnityEngine_Transform__set_localScale(pUVar9,&UStack_38);
							return false;
						}
					}
				}
			}
		}
	LAB_1803cfee5:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar8 = (*pcVar7)();
		return (bool)uVar8;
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
	// RVA: 0x3CFEF0 Offset: 0x3CF2F0 VA: 0x1803CFEF0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PlayerCharControllerFalconer_<_RunFalconPulse>d__9__System_Collections_IEnumerator_Reset(PlayerCharControllerFalconer___RunFalconPulse_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PlayerCharControllerFalconer_<_RunFalconPulse>d__9_System_Collections_IEnumerator_Reset__);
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
