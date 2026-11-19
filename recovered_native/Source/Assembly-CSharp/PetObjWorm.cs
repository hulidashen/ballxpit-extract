// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetObjWorm（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetObjWorm : PetObj // TypeDefIndex: 401
{
	// Fields
	private BallObj _attachedBall; // 0x58
	public Vector2 AimDir; // 0x60
	private float _lastShootTime; // 0x68
	private CoroutineHandle _runAnim; // 0x6C
	private PetUpgradeInst _burstInst; // 0x70
	private PetUpgradeInst _arcInst; // 0x78
	private PetUpgradeInst _magnetInst; // 0x80
	private PetUpgradeInst _goldInst; // 0x88

	// Methods

	// RVA: 0x753540 Offset: 0x752940 VA: 0x180753540 Slot: 4
	public override void Init(int idx, PetBattleInst p)
	{
		// Ghidra: void PetObjWorm__Init(PetObjWorm_o *this, int32_t idx, PetBattleInst_o *p, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344363d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344363d = '\x01';
		}
		PetObj__Init((PetObj_o *)this,idx,p);
		if (DAT_183443641 == '\0') {
			FUN_1802b54c0(&PetObjWorm_<_RunWorm>d__14_TypeInfo);
			DAT_183443641 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjWorm_<_RunWorm>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_runAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x753850 Offset: 0x752C50 VA: 0x180753850 Slot: 7
	public override void Reset()
	{
		// Ghidra: void PetObjWorm__Reset(PetObjWorm_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_18344363e == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344363e = '\x01';
		}
		PetObj__Reset((PetObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_runAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x753790 Offset: 0x752B90 VA: 0x180753790 Slot: 5
	public override void RefreshProperties()
	{
		// Ghidra: void PetObjWorm__RefreshProperties(PetObjWorm_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		PetBattleInst_o *pPVar4;
		code *pcVar5;
		PetUpgradeInst_o *pPVar6;
		uint uVar7;

		pPVar4 = this->super.Inst;
		if (pPVar4 != (PetBattleInst_o *)0x0) {
			pPVar6 = PetBattleInst__GetUpgrade(pPVar4,8);
			this->_burstInst = pPVar6;
			thunk_FUN_180331db0(&this->_burstInst,pPVar6);
			pPVar4 = this->super.Inst;
			if (pPVar4 != (PetBattleInst_o *)0x0) {
				pPVar6 = PetBattleInst__GetUpgrade(pPVar4,9);
				this->_arcInst = pPVar6;
				thunk_FUN_180331db0(&this->_arcInst,pPVar6);
				pPVar4 = this->super.Inst;
				if (pPVar4 != (PetBattleInst_o *)0x0) {
					pPVar6 = PetBattleInst__GetUpgrade(pPVar4,10);
					this->_magnetInst = pPVar6;
					thunk_FUN_180331db0(&this->_magnetInst,pPVar6);
					pPVar4 = this->super.Inst;
					if (pPVar4 != (PetBattleInst_o *)0x0) {
						pPVar6 = PetBattleInst__GetUpgrade(pPVar4,0xb);
						this->_goldInst = pPVar6;
						if (_DAT_183459b48 != 0) {
							uVar7 = (uint)((ulonglong)&this->_goldInst >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar3 = *puVar1;
								LOCK();
								uVar2 = *puVar1;
								if (uVar3 == uVar2) {
									*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
								}
								UNLOCK();
							} while (uVar3 != uVar2);
						}
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x753070 Offset: 0x752470 VA: 0x180753070 Slot: 6
	public override void InitPlacement(int idx)
	{
		// Ghidra: void PetObjWorm__InitPlacement(PetObjWorm_o *this, int32_t idx, MethodInfo *method)
		UnityEngine_Vector2_Fields point;
		int32_t layerMask;
		GridMgr_o *pGVar1;
		CamMgr_o *pCVar2;
		GridSpriteObj_o *__this_00;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector2_Fields *pUVar6;
		UnityEngine_Object_o *exists;
		UnityEngine_Vector3_o *pUVar7;
		int iVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_98 [2];
		UnityEngine_Vector3_o aUStack_78 [9];

		if (DAT_18344363f == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_18344363f = '\x01';
		}
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			fVar9 = UnityEngine_Random__Range(pGVar1->LeftBorderX,pGVar1->RightBorderX);
			if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
				if (DAT_18344369c == '\0') {
					FUN_1802b54c0(&CamMgr_TypeInfo);
					DAT_18344369c = '\x01';
				}
				pCVar2 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar2 != (CamMgr_o *)0x0) {
					fVar10 = CamMgr__GetMinY(pCVar2);
					if (Player_TypeInfo->static_fields->I != (Player_o *)0x0) {
						if (DAT_18344369d == '\0') {
							FUN_1802b54c0(&CamMgr_TypeInfo);
							DAT_18344369d = '\x01';
						}
						pCVar2 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar2 != (CamMgr_o *)0x0) {
							fVar11 = CamMgr__GetMaxY(pCVar2);
							fVar10 = UnityEngine_Random__Range(fVar10 + 0.16875,fVar11 - 2.0);
							if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
								aUStack_98[0].z = 0.0;
								aUStack_98[0].y = fVar10;
								aUStack_98[0].x = fVar9;
								UnityEngine_Transform__set_position(pUVar5,aUStack_98);
								iVar8 = 0;
								do {
									pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18075352e;
									pUVar6 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_78,pUVar5);
									point = *pUVar6;
									layerMask = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
									exists = (UnityEngine_Object_o *)UnityEngine_Physics2D__OverlapCircle((UnityEngine_Vector2_o)point,0.25,layerMask);
									bVar4 = UnityEngine_Object__op_Implicit(exists);
									if (!bVar4) break;
									pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									pGVar1 = GridMgr_TypeInfo->static_fields->I;
									if (pGVar1 == (GridMgr_o *)0x0) goto LAB_18075352e;
									fVar9 = UnityEngine_Random__Range(pGVar1->LeftBorderX,pGVar1->RightBorderX);
									if (Player_TypeInfo->static_fields->I == (Player_o *)0x0) goto LAB_18075352e;
									if (DAT_18344369c == '\0') {
										FUN_1802b54c0(&CamMgr_TypeInfo);
										DAT_18344369c = '\x01';
									}
									pCVar2 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar2 == (CamMgr_o *)0x0) goto LAB_18075352e;
									fVar10 = CamMgr__GetMinY(pCVar2);
									if (Player_TypeInfo->static_fields->I == (Player_o *)0x0) goto LAB_18075352e;
									if (DAT_18344369d == '\0') {
										FUN_1802b54c0(&CamMgr_TypeInfo);
										DAT_18344369d = '\x01';
									}
									pCVar2 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar2 == (CamMgr_o *)0x0) goto LAB_18075352e;
									fVar11 = CamMgr__GetMaxY(pCVar2);
									fVar10 = UnityEngine_Random__Range(fVar10 + 0.16875,fVar11 - 2.0);
									if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18075352e;
									aUStack_98[0].z = 0.0;
									aUStack_98[0].y = fVar10;
									aUStack_98[0].x = fVar9;
									UnityEngine_Transform__set_position(pUVar5,aUStack_98);
									iVar8 = iVar8 + 1;
								} while (iVar8 < 10);
								__this_00 = this->super.SprObj;
								pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
									pUVar7 = UnityEngine_Transform__get_position(aUStack_78,pUVar5);
									if (__this_00 != (GridSpriteObj_o *)0x0) {
										aUStack_98[0].x = pUVar7->x;
										aUStack_98[0].y = pUVar7->y;
										aUStack_98[0].z = pUVar7->z;
										GridSpriteObj__RefreshSortOrder(__this_00,aUStack_98);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_18075352e:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x74AD70 Offset: 0x74A170 VA: 0x18074AD70
	public bool IsHiding()
	{
		// Ghidra: bool PetObjMole__IsHiding__ICF2(PetObjMole_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;
		bool bVar3;

		pGVar1 = this->super.SprObj;
		if ((pGVar1 != (GridSpriteObj_o *)0x0) && (__this_00 = pGVar1->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
			bVar3 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)__this_00);
			return !bVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		bVar3 = (bool)(*pcVar2)();
		return bVar3;
	}

	// RVA: 0x753610 Offset: 0x752A10 VA: 0x180753610 Slot: 8
	protected override void MyUpdate()
	{
		// Ghidra: void PetObjWorm__MyUpdate(PetObjWorm_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		GridSpriteObj_o *pGVar3;
		UnityEngine_SpriteRenderer_o *__this_00;
		PickupMgr_o *__this_01;
		PetUpgradeInst_o *pPVar4;
		Player_o *pPVar5;
		PlayerCharController_array *pPVar6;
		code *pcVar7;
		bool bVar8;
		int iVar9;
		int32_t controllerIdx;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183443640 == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183443640 = '\x01';
		}
		if (this->_magnetInst == (PetUpgradeInst_o *)0x0) {
			return;
		}
		pGVar3 = this->super.SprObj;
		if ((pGVar3 != (GridSpriteObj_o *)0x0) && (__this_00 = pGVar3->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
			bVar8 = UnityEngine_Renderer__get_enabled((UnityEngine_Renderer_o *)__this_00);
			if (!bVar8) {
				return;
			}
			__this_01 = PickupMgr_TypeInfo->static_fields->I;
			__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_02 != (UnityEngine_Transform_o *)0x0) {
				pUVar10 = UnityEngine_Transform__get_position(aUStack_28,__this_02);
				pPVar4 = this->_magnetInst;
				uVar1._0_4_ = pUVar10->x;
				uVar1._4_4_ = pUVar10->y;
				fVar2 = pUVar10->z;
				if (pPVar4 != (PetUpgradeInst_o *)0x0) {
					iVar9 = pPVar4->GetProperty(0x1b,0xffffffff) /*virtual slot 5*/;
					pPVar5 = Player_TypeInfo->static_fields->I;
					if (((pPVar5 != (Player_o *)0x0) && (pPVar6 = pPVar5->CharControllers, pPVar6 != (PlayerCharController_array *)0x0)) && (controllerIdx = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pPVar6->max_length),__this_01 != (PickupMgr_o *)0x0)) {
						aUStack_28[0]._0_8_ = uVar1;
						aUStack_28[0].z = fVar2;
						PickupMgr__PickUpResourcesInRange(__this_01,aUStack_28,(float)iVar9 * 0.01,controllerIdx);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	[IteratorStateMachine(typeof(PetObjWorm.<_RunWorm>d__14))]
	// RVA: 0x7538B0 Offset: 0x752CB0 VA: 0x1807538B0
	private IEnumerator<float> _RunWorm()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PetObjWorm___RunWorm(PetObjWorm_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183443641 == '\0') {
			FUN_1802b54c0(&PetObjWorm_<_RunWorm>d__14_TypeInfo);
			DAT_183443641 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjWorm_<_RunWorm>d__14_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x753920 Offset: 0x752D20 VA: 0x180753920
	public void .ctor()
	{
		// Ghidra: void PetObjWorm___ctor(PetObjWorm_o *this, MethodInfo *method)
		this->_lastShootTime = -500.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PetObjWorm.<_RunWorm>d__14 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 400
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PetObjWorm <>4__this; // 0x18
	private float <lastStateTime>5__2; // 0x20
	private int <burstSize>5__3; // 0x24
	private int <arcSize>5__4; // 0x28
	private int <i>5__5; // 0x2C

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

	// RVA: 0x76A8D0 Offset: 0x769CD0 VA: 0x18076A8D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PetObjWorm_<_RunWorm>d__14__MoveNext(PetObjWorm___RunWorm_d__14_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		undefined8 uVar2;
		PetObjWorm_o *__this_00;
		GridSpriteObj_o *pGVar3;
		UnityEngine_SpriteRenderer_o *pUVar4;
		BattleSaveData_o *pBVar5;
		UpgradeInfo_o *__this_01;
		GridMgr_o *pGVar6;
		ThreadSafeRandom_o *pTVar7;
		PetUpgradeInst_o *pPVar8;
		PickupMgr_o *__this_02;
		PetUpgradeInst_c *pPVar9;
		BallMgr_o *pBVar10;
		code *pcVar11;
		bool bVar12;
		undefined uVar13;
		int32_t iVar14;
		int iVar15;
		uint uVar16;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_03;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_Vector2_o UVar19;
		BallObj_o *pBVar20;
		uint uVar21;
		int iVar22;
		float fVar23;
		float fVar24;
		UnityEngine_Vector2_o aimDir;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o aUStack_b8 [13];

		if (DAT_183443642 == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_183443642 = '\x01';
		}
		uVar21 = this->__1__state;
		__this_00 = this->__4__this;
		if (6 < uVar21) {
			return (bool)0;
		}
		iVar22 = 0;
		switch(uVar21) {
		default:
			this->__1__state = -1;
			if (__this_00 == (PetObjWorm_o *)0x0) goto code_r0x00018076b228;
			x = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			bVar12 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar12) {
				return false;
			}
			__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_03 == (UnityEngine_GameObject_o *)0x0) goto code_r0x00018076b228;
			bVar12 = UnityEngine_GameObject__get_activeInHierarchy(__this_03);
			if (!bVar12) {
				return (bool)0;
			}
			pGVar3 = __this_00->super.SprObj;
			if ((pGVar3 == (GridSpriteObj_o *)0x0) || (pUVar4 = pGVar3->Rend, pUVar4 == (UnityEngine_SpriteRenderer_o *)0x0)) goto code_r0x00018076b228;
			UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
			break;
		case 1:
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			goto code_r0x00018076ad0b;
		case 3:
			this->__1__state = -1;
			goto code_r0x00018076b086;
		case 4:
			this->__1__state = -1;
			goto code_r0x00018076b0ed;
		case 5:
			this->__1__state = -1;
			if (__this_00 == (PetObjWorm_o *)0x0) goto code_r0x00018076b228;
			goto code_r0x00018076b156;
		}
		pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar5 != (BattleSaveData_o *)0x0) && (__this_00 != (PetObjWorm_o *)0x0)) && (__this_01 = (UpgradeInfo_o *)__this_00->super._metaInst,__this_01 != (UpgradeInfo_o *)0x0)) {
			fVar23 = pBVar5->ElapsedTime;
			fVar24 = __this_00->_lastShootTime;
			iVar14 = UpgradeInfo__GetIdx__ICF363(__this_01,(MethodInfo *)0x20);
			if (fVar23 - fVar24 < (float)iVar14 * 0.1) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			(*(__this_00->klass->vtable)._6_InitPlacement.methodPtr)(__this_00,0);
			pGVar3 = __this_00->super.SprObj;
			if ((pGVar3 != (GridSpriteObj_o *)0x0) && (pUVar4 = pGVar3->Rend, pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,true);
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 != (BattleSaveData_o *)0x0) {
					this->_lastStateTime_5__2 = pBVar5->ElapsedTime;
					if (__this_00->_goldInst != (PetUpgradeInst_o *)0x0) {
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar6 == (GridMgr_o *)0x0) || (pTVar7 = pGVar6->MiscRndThreadSafe, pTVar7 == (ThreadSafeRandom_o *)0x0)) goto code_r0x00018076b228;
						fVar23 = ThreadSafeRandom__RandomValue(pTVar7);
						pPVar8 = __this_00->_goldInst;
						if (pPVar8 == (PetUpgradeInst_o *)0x0) goto code_r0x00018076b228;
						iVar15 = (*(pPVar8->klass->vtable)._5_GetProperty.methodPtr)();
						if (fVar23 < (float)iVar15 * 0.01) {
							pGVar6 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar6 == (GridMgr_o *)0x0) || (pTVar7 = pGVar6->MiscRndThreadSafe, pTVar7 == (ThreadSafeRandom_o *)0x0)) goto code_r0x00018076b228;
							iVar14 = ThreadSafeRandom__RandomRange(pTVar7,2,6);
							if (0 < iVar14) {
								do {
									__this_02 = PickupMgr_TypeInfo->static_fields->I;
									pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
									if ((pUVar17 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Transform__get_position(&UStack_d8,pUVar17),__this_02 == (PickupMgr_o *)0x0)) goto code_r0x00018076b228;
									UStack_e8.x = pUVar18->x;
									UStack_e8.y = pUVar18->y;
									UStack_e8.z = pUVar18->z;
									PickupMgr__DropPickup(__this_02,&UStack_e8,9);
									iVar22 = iVar22 + 1;
								} while (iVar22 < iVar14);
							}
						}
					}
	code_r0x00018076ad0b:
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 != (BattleSaveData_o *)0x0) {
						if (pBVar5->ElapsedTime - this->_lastStateTime_5__2 < 1.0) {
							this->__1__state = 2;
							this->__2__current = 0.0;
							return true;
						}
						if ((__this_00 != (PetObjWorm_o *)0x0) && (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar17 != (UnityEngine_Transform_o *)0x0)) {
							pUVar18 = UnityEngine_Transform__get_position(&UStack_d8,pUVar17);
							uVar2._0_4_ = pUVar18->x;
							uVar2._4_4_ = pUVar18->y;
							fVar23 = pUVar18->z;
							UVar19.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
							UStack_e8._0_8_ = uVar2;
							UStack_e8.z = fVar23;
							UVar19 = BallUtl__PickBestAimDir(&UStack_e8,UVar19,1.570796);
							fStackX_8 = UVar19.x;
							fStackX_c = UVar19.y;
							__this_00->AimDir.x = fStackX_8;
							__this_00->AimDir.y = fStackX_c;
							this->_burstSize_5__3 = 1;
							if (__this_00->_burstInst != (PetUpgradeInst_o *)0x0) {
								pPVar8 = __this_00->_burstInst;
								pPVar9 = pPVar8->klass;
								iVar14 = (*(pPVar9->vtable)._5_GetProperty.methodPtr)(pPVar8,0x62,0xffffffff,(pPVar9->vtable)._5_GetProperty.method);
								this->_burstSize_5__3 = iVar14;
							}
							this->_arcSize_5__4 = 1;
							if (__this_00->_arcInst != (PetUpgradeInst_o *)0x0) {
								pPVar8 = __this_00->_arcInst;
								pPVar9 = pPVar8->klass;
								iVar14 = (*(pPVar9->vtable)._5_GetProperty.methodPtr)(pPVar8,99,0xffffffff,(pPVar9->vtable)._5_GetProperty.method);
								this->_arcSize_5__4 = iVar14;
							}
							this->_i_5__5 = 0;
							while (this->_i_5__5 < this->_burstSize_5__3) {
								pBVar10 = BallMgr_TypeInfo->static_fields->I;
								if ((__this_00 == (PetObjWorm_o *)0x0) || (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar17 == (UnityEngine_Transform_o *)0x0)) goto code_r0x00018076b228;
								pUVar18 = UnityEngine_Transform__get_position(&UStack_c8,pUVar17);
								if (pBVar10 == (BallMgr_o *)0x0) goto code_r0x00018076b228;
								UStack_e8.x = pUVar18->x;
								UStack_e8.y = pUVar18->y;
								UStack_e8.z = pUVar18->z;
								UVar19.y = __this_00->AimDir.y;
								UVar19.x = __this_00->AimDir.x;
								pBVar20 = BallMgr__CreateSideBall(pBVar10,(HeroInst_o *)0x0,&UStack_e8,UVar19,3);
								__this_00->_attachedBall = pBVar20;
								thunk_FUN_180331db0(&__this_00->_attachedBall);
								if (1 < this->_arcSize_5__4) {
									fVar23 = ((float)this->_arcSize_5__4 * 3.141593) / 24.0;
									if (1.570796 <= fVar23) {
										fVar23 = 1.570796;
									}
									pBVar10 = BallMgr_TypeInfo->static_fields->I;
									if (pBVar10 == (BallMgr_o *)0x0) goto code_r0x00018076b228;
									aimDir.y = __this_00->AimDir.y;
									aimDir.x = __this_00->AimDir.x;
									fVar24 = BallMgr__AimDirToTheta(pBVar10,aimDir);
									uVar21 = 1;
									if (1 < this->_arcSize_5__4) {
										do {
											pBVar10 = BallMgr_TypeInfo->static_fields->I;
											if (pBVar10 == (BallMgr_o *)0x0) goto code_r0x00018076b228;
											uVar16 = uVar21 & 0x80000001;
											if ((int)uVar16 < 0) {
												uVar16 = (uVar16 - 1 | 0xfffffffe) + 1;
											}
											UVar19 = BallMgr__ThetaToAimDir(pBVar10,((float)((int)(uVar21 + 1) / 2) / ((float)(this->_arcSize_5__4 + -1) * 0.5)) * fVar23 * (float)(uVar16 * 2 + -1) + fVar24);
											pBVar10 = BallMgr_TypeInfo->static_fields->I;
											pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
											if ((pUVar17 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Transform__get_position(aUStack_b8,pUVar17),pBVar10 == (BallMgr_o *)0x0)) goto code_r0x00018076b228;
											UStack_d8.x = pUVar18->x;
											UStack_d8.y = pUVar18->y;
											UStack_d8.z = pUVar18->z;
											pBVar20 = BallMgr__CreateSideBall(pBVar10,(HeroInst_o *)0x0,&UStack_d8,UVar19,3);
											__this_00->_attachedBall = pBVar20;
											thunk_FUN_180331db0(&__this_00->_attachedBall);
											uVar21 = uVar21 + 1;
										} while ((int)uVar21 < this->_arcSize_5__4);
									}
								}
								pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar5 == (BattleSaveData_o *)0x0) goto code_r0x00018076b228;
								__this_00->_lastShootTime = pBVar5->ElapsedTime;
								pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar5 == (BattleSaveData_o *)0x0) goto code_r0x00018076b228;
								this->_lastStateTime_5__2 = pBVar5->ElapsedTime;
	code_r0x00018076b086:
								pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar5 == (BattleSaveData_o *)0x0) goto code_r0x00018076b228;
								if (pBVar5->ElapsedTime - this->_lastStateTime_5__2 < 0.2) {
									this->__1__state = 3;
									this->__2__current = 0.0;
									return true;
								}
								piVar1 = &this->_i_5__5;
								*piVar1 = *piVar1 + 1;
							}
							pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar5 != (BattleSaveData_o *)0x0) {
								this->_lastStateTime_5__2 = pBVar5->ElapsedTime;
	code_r0x00018076b0ed:
								pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar5 != (BattleSaveData_o *)0x0) {
									if (pBVar5->ElapsedTime - this->_lastStateTime_5__2 < 1.0) {
										this->__1__state = 4;
										this->__2__current = 0.0;
										return true;
									}
									if (((__this_00 != (PetObjWorm_o *)0x0) && (pGVar3 = __this_00->super.SprObj, pGVar3 != (GridSpriteObj_o *)0x0)) && (pUVar4 = pGVar3->Rend, pUVar4 != (UnityEngine_SpriteRenderer_o *)0x0)) {
										UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar4,false);
	code_r0x00018076b156:
										pBVar20 = __this_00->_attachedBall;
										bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar20,(UnityEngine_Object_o *)0x0);
										if (bVar12) {
											pBVar20 = __this_00->_attachedBall;
											if (pBVar20 == (BallObj_o *)0x0) goto code_r0x00018076b228;
											bVar12 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pBVar20);
											if (bVar12) {
												this->__1__state = 5;
												this->__2__current = 0.0;
												return true;
											}
										}
										this->__1__state = 6;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
		}
	code_r0x00018076b228:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar13 = (*pcVar11)();
		return (bool)uVar13;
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
	// RVA: 0x76B250 Offset: 0x76A650 VA: 0x18076B250 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PetObjWorm_<_RunWorm>d__14__System_Collections_IEnumerator_Reset(PetObjWorm___RunWorm_d__14_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PetObjWorm_<_RunWorm>d__14_System_Collections_IEnumerator_Reset__);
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
