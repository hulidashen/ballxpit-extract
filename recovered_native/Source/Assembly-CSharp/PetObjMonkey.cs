// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetObjMonkey（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetObjMonkey : PetObj // TypeDefIndex: 396
{
	// Fields
	public MonkeyState CurState; // 0x58
	private GridPieceInst _tgt; // 0x60
	private float _speed; // 0x68
	private CoroutineHandle _curAnim; // 0x6C
	private PetUpgradeInst _slowInst; // 0x70
	private PetUpgradeInst _stealInst; // 0x78
	private PetUpgradeInst _healInst; // 0x80
	private float _attackCooldown; // 0x88
	private const float kJumpDist = 1;

	// Methods

	// RVA: 0x74F5D0 Offset: 0x74E9D0 VA: 0x18074F5D0 Slot: 4
	public override void Init(int idx, PetBattleInst p)
	{
		// Ghidra: void PetObjMonkey__Init(PetObjMonkey_o *this, int32_t idx, PetBattleInst_o *p, MethodInfo *method)
		this->_tgt = (GridPieceInst_o *)0x0;
		thunk_FUN_180331db0(&this->_tgt,0);
		PetObj__Init((PetObj_o *)this,idx,p);
		return;
	}

	// RVA: 0x74F4D0 Offset: 0x74E8D0 VA: 0x18074F4D0 Slot: 6
	public override void InitPlacement(int idx)
	{
		// Ghidra: void PetObjMonkey__InitPlacement(PetObjMonkey_o *this, int32_t idx, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		undefined4 in_register_00000014;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183443626 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo,CONCAT44(in_register_00000014,idx));
			DAT_183443626 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			fVar3 = UnityEngine_Random__Range(pGVar1->LeftBorderX + 0.5,pGVar1->RightBorderX - 0.5);
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GridMgr_o *)0x0) {
				fVar4 = UnityEngine_Random__Range(pGVar1->BottomBorderY + 0.5,pGVar1->TopBorderY - 0.5);
				aUStack_38[0].z = 0.0;
				aUStack_38[0].y = fVar4;
				aUStack_38[0].x = fVar3;
				PetObj__SetPos__ICF2((PetObj_o *)this,aUStack_38);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x74FC70 Offset: 0x74F070 VA: 0x18074FC70 Slot: 5
	public override void RefreshProperties()
	{
		// Ghidra: void PetObjMonkey__RefreshProperties(PetObjMonkey_o *this, MethodInfo *method)
		float fVar1;
		System_Collections_Generic_List_PetUpgradeInst__o *pSVar2;
		code *pcVar3;
		int iVar4;
		PetBattleInst_o *pPVar5;
		int64_t iVar6;
		longlong *plVar7;
		PetUpgradeInst_o *pPVar8;
		PetUpgradeInst_o **ppPVar9;
		int32_t index;

		if (DAT_183443627 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
			DAT_183443627 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		index = 0;
		this->_attackCooldown = 1.0;
		this->_slowInst = (PetUpgradeInst_o *)0x0;
		thunk_FUN_180331db0(&this->_slowInst,0);
		this->_stealInst = (PetUpgradeInst_o *)0x0;
		thunk_FUN_180331db0(&this->_stealInst,0);
		this->_healInst = (PetUpgradeInst_o *)0x0;
		thunk_FUN_180331db0(&this->_healInst,0);
		pPVar5 = this->super.Inst;
		if (pPVar5 != (PetBattleInst_o *)0x0) {
			while (pSVar2 = pPVar5->Upgrades,pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
				if (pSVar2->_size <= index) {
					return;
				}
				pPVar5 = this->super.Inst;
				if (((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),iVar6 == 0)) break;
				iVar4 = *(int *)(iVar6 + 0x20);
				if (iVar4 == 0xc) {
					pPVar5 = this->super.Inst;
					if ((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
					pPVar8 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
					this->_slowInst = pPVar8;
					ppPVar9 = &this->_slowInst;
	LAB_18074feac:
					thunk_FUN_180331db0(ppPVar9,pPVar8);
				}
				else {
					if (iVar4 == 0xd) {
						pPVar5 = this->super.Inst;
						if ((pPVar5 != (PetBattleInst_o *)0x0) && (pSVar2 = pPVar5->Upgrades,pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
							pPVar8 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
							this->_stealInst = pPVar8;
							ppPVar9 = &this->_stealInst;
							goto LAB_18074feac;
						}
						break;
					}
					if (iVar4 == 0xe) {
						pPVar5 = this->super.Inst;
						if ((pPVar5 != (PetBattleInst_o *)0x0) && (pSVar2 = pPVar5->Upgrades,pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
							pPVar8 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
							this->_healInst = pPVar8;
							ppPVar9 = &this->_healInst;
							goto LAB_18074feac;
						}
						break;
					}
					if (iVar4 == 0xf) {
						pPVar5 = this->super.Inst;
						fVar1 = this->_attackCooldown;
						if (((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) || (plVar7 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__), plVar7 == (longlong *)0x0)) break;
						iVar4 = (**(code **)(*plVar7 + 0x188))(plVar7,0x65,0xffffffff,*(undefined8 *)(*plVar7 + 400));
						this->_attackCooldown = fVar1 / ((float)iVar4 * 0.01 + 1.0);
					}
				}
				pPVar5 = this->super.Inst;
				index = index + 1;
				if (pPVar5 == (PetBattleInst_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x74F620 Offset: 0x74EA20 VA: 0x18074F620 Slot: 8
	protected override void MyUpdate()
	{
		// Ghidra: void PetObjMonkey__MyUpdate(PetObjMonkey_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		float fVar4;
		FXMgr_o *__this_00;
		PetUpgradeInst_o *pPVar5;
		GridPieceObj_o *__this_01;
		GridPieceInst_o *__this_02;
		GameMgr_o *pGVar6;
		code *pcVar7;
		char cVar8;
		int iVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		GridPieceInfo_o *__this_03;
		float fVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183443628 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_183443628 = '\x01';
		}
		if (this->CurState == 0) {
			cVar8 = (*(this->klass->vtable)._9_IsValidTgt.methodPtr)(this);
			if (cVar8 == '\0') {
				if (((this->_tgt != (GridPieceInst_o *)0x0) && (((this->_tgt)->fields).CurState == 1)) && (this->_healInst != (PetUpgradeInst_o *)0x0)) {
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18074fa19;
					pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10);
					pPVar5 = this->_healInst;
					uVar2._0_4_ = pUVar11->x;
					uVar2._4_4_ = pUVar11->y;
					fVar13 = pUVar11->z;
					if ((pPVar5 == (PetUpgradeInst_o *)0x0) || (iVar9 = (*(pPVar5->klass->vtable)._5_GetProperty.methodPtr)(pPVar5,0x48),__this_00 == (FXMgr_o *)0x0)) goto LAB_18074fa19;
					UStack_78._0_8_ = uVar2;
					UStack_78.z = fVar13;
					FXMgr__RunLifestealTrail(__this_00,&UStack_78,(float)iVar9);
				}
				PetObjMonkey__PickTarget(this);
			}
			if (this->_tgt != (GridPieceInst_o *)0x0) {
				__this_01 = ((this->_tgt)->fields).Obj;
				if ((__this_01 != (GridPieceObj_o *)0x0) && (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar10 != (UnityEngine_Transform_o *)0x0)) {
					pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10);
					UStack_78.x = pUVar11->x;
					UStack_78.y = pUVar11->y;
					UStack_78.z = pUVar11->z;
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
						pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10);
						aUStack_68[0].x = pUVar11->x;
						aUStack_68[0].y = pUVar11->y;
						aUStack_68[0].z = pUVar11->z;
						fVar14 = UStack_78.x - (float)aUStack_68[0]._0_8_;
						fVar13 = UStack_78.y - SUB84(aUStack_68[0]._0_8_,4);
						__this_02 = this->_tgt;
						UStackX_8.y = fVar13;
						UStackX_8.x = fVar14;
						if ((__this_02 != (GridPieceInst_o *)0x0) && (__this_03 = GridPieceInst__GetInfo(__this_02),__this_03 != (GridPieceInfo_o *)0x0)) {
							fVar12 = GridPieceInfo__GetMaxGridDimension(__this_03);
							fVar12 = fVar12 * 1.125 * 0.5 + 1.0;
							if (fVar13 * fVar13 + fVar14 * fVar14 < fVar12 * fVar12) {
								PetObjMonkey__SetState(this,1);
								return;
							}
							UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
								pUVar11 = UnityEngine_Transform__get_position(aUStack_68,pUVar10);
								fVar13 = this->_speed;
								fVar14 = UStackX_8.x * fVar13;
								fVar12 = UStackX_8.y * fVar13;
								pGVar6 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar6 != (GameMgr_o *)0x0) {
									fVar1 = pGVar6->_battleDeltaTime;
									uVar3._0_4_ = pUVar11->x;
									uVar3._4_4_ = pUVar11->y;
									fVar4 = pUVar11->z;
									pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
										UStack_78.y = fVar12 * fVar1 + (float)((ulonglong)uVar3 >> 0x20);
										UStack_78.x = fVar14 * fVar1 + (float)uVar3;
										UStack_78.z = fVar13 * 0.0 * fVar1 + fVar4;
										UnityEngine_Transform__set_position(pUVar10,&UStack_78);
										return;
									}
								}
							}
						}
					}
				}
	LAB_18074fa19:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
		}
		else if (this->CurState == 1) {
			cVar8 = (*(this->klass->vtable)._9_IsValidTgt.methodPtr)(this);
			if (cVar8 == '\0') goto LAB_18074f6b3;
		}
		else if (this->CurState == 2) {
			cVar8 = (*(this->klass->vtable)._9_IsValidTgt.methodPtr)(this);
			if (cVar8 != '\0') {
				return;
			}
	LAB_18074f6b3:
			PetObjMonkey__SetState(this,0);
			return;
		}
		return;
	}

	// RVA: 0x74FA20 Offset: 0x74EE20 VA: 0x18074FA20
	private void PickTarget()
	{
		// Ghidra: void PetObjMonkey__PickTarget(PetObjMonkey_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		ulonglong uVar5;
		BattleSaveData_o *pBVar6;
		System_Collections_Generic_List_GridPieceInst__o *pSVar7;
		code *pcVar8;
		char cVar9;
		bool bVar10;
		int64_t iVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Object_o *x;
		int index;
		uint uVar14;
		float fVar15;
		float fVar16;
		float fStack_58;
		float fStack_54;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183443629 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443629 = '\x01';
		}
		x = (UnityEngine_Object_o *)0x0;
		fVar16 = 9999.0;
		index = 0;
		pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
		while( true ) {
			if ((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar6->Pieces,pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18074fc68;
			if (pSVar7->_size <= index) break;
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar6 == (BattleSaveData_o *)0x0) || (pSVar7 = pBVar6->Pieces,pSVar7 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_18074fc68;
			iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			cVar9 = (*(this->klass->vtable)._9_IsValidTgt.methodPtr)(this);
			if (cVar9 != '\0') {
				pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_18074fc68;
				pUVar13 = UnityEngine_Transform__get_position(&UStack_48,pUVar12);
				uVar3._0_4_ = pUVar13->x;
				uVar3._4_4_ = pUVar13->y;
				fVar15 = pUVar13->z;
				if (((iVar11 == 0) || (*(UnityEngine_Component_o **)(iVar11 + 0x80) == (UnityEngine_Component_o *)0x0)) || (pUVar12 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)(iVar11 + 0x80)),pUVar12 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074fc68;
				pUVar13 = UnityEngine_Transform__get_position(aUStack_38,pUVar12);
				fStack_58 = (float)uVar3;
				fStack_54 = (float)((ulonglong)uVar3 >> 0x20);
				uVar4._0_4_ = pUVar13->x;
				uVar4._4_4_ = pUVar13->y;
				fStack_58 = fStack_58 - (float)uVar4;
				fStack_54 = fStack_54 - (float)((ulonglong)uVar4 >> 0x20);
				fVar15 = fVar15 - pUVar13->z;
				fVar15 = fStack_54 * fStack_54 + fStack_58 * fStack_58 + fVar15 * fVar15;
				if (fVar15 < fVar16) {
					x = *(UnityEngine_Object_o **)(iVar11 + 0x80);
					fVar16 = fVar15;
				}
			}
			index = index + 1;
			pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
		}
		bVar10 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (bVar10) {
			if (x == (UnityEngine_Object_o *)0x0) {
	LAB_18074fc68:
				FUN_1802b5710();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			this->_tgt = (GridPieceInst_o *)x[4].monitor;
		}
		else {
			this->_tgt = (GridPieceInst_o *)0x0;
		}
		if (_DAT_183459b48 != 0) {
			uVar14 = (uint)((ulonglong)&this->_tgt >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar14 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar5 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar5 == uVar2) {
					*puVar1 = uVar5 | 1L << (uVar14 & 0x3f);
				}
				UNLOCK();
			} while (uVar5 != uVar2);
		}
		return;
	}

	// RVA: 0x74FF00 Offset: 0x74F300 VA: 0x18074FF00
	public void SetState(MonkeyState st)
	{
		// Ghidra: void PetObjMonkey__SetState(PetObjMonkey_o *this, int32_t st, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		PetUpgradeInst_o *pPVar2;
		GridPieceInst_o *__this_00;
		GridMgr_o *pGVar3;
		ThreadSafeRandom_o *pTVar4;
		PickupMgr_o *__this_01;
		code *pcVar5;
		int32_t iVar6;
		int iVar7;
		MEC_CoroutineHandle_o MVar8;
		StatusEffect_o *__this_02;
		UnityEngine_Transform_o *__this_03;
		UnityEngine_Vector3_o *pUVar9;
		Il2CppObject *msg;
		PetObjMonkey___RunAttackingEnemy_d__17_c *pPVar10;
		float fVar11;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344362a == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&StatusEffect_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344362a = '\x01';
		}
		if (this->CurState != st) {
			MVar8._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar8);
			this->CurState = st;
			if (st == 0) {
				pGVar1 = this->super.SprObj;
				if (pGVar1 != (GridSpriteObj_o *)0x0) {
					GridSpriteObj__SetSortLayer(pGVar1,3);
					return;
				}
				goto LAB_18075027b;
			}
			if (st == 1) {
				pGVar1 = this->super.SprObj;
				if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_18075027b;
				GridSpriteObj__SetSortLayer(pGVar1,6);
				pPVar10 = (PetObjMonkey___RunAttackingEnemy_d__17_c *)PetObjMonkey_<_RunJump>d__16_TypeInfo;
				if (DAT_18344362b == '\0') {
					FUN_1802b54c0(&PetObjMonkey_<_RunJump>d__16_TypeInfo);
					DAT_18344362b = '\x01';
					pPVar10 = (PetObjMonkey___RunAttackingEnemy_d__17_c *)PetObjMonkey_<_RunJump>d__16_TypeInfo;
				}
			}
			else {
				if (st != 2) {
					return;
				}
				pGVar1 = this->super.SprObj;
				if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_18075027b;
				GridSpriteObj__SetSortLayer(pGVar1,6);
				if (this->_slowInst != (PetUpgradeInst_o *)0x0) {
					__this_02 = (StatusEffect_o *)thunk_FUN_1802f0450(StatusEffect_TypeInfo);
					StatusEffect___ctor(__this_02,7,0.0);
					pPVar2 = this->_slowInst;
					if ((pPVar2 == (PetUpgradeInst_o *)0x0) || (iVar6 = (*(pPVar2->klass->vtable)._5_GetProperty.methodPtr)(pPVar2,0x35),__this_02 == (StatusEffect_o *)0x0)) goto LAB_18075027b;
					__this_02->MinIntensity = iVar6;
					__this_00 = this->_tgt;
					if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_18075027b;
					GridPieceInst__ApplyStatusEffect(__this_00,__this_02,(HeroInst_o *)0x0);
				}
				if (this->_stealInst != (PetUpgradeInst_o *)0x0) {
					pGVar3 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar3 == (GridMgr_o *)0x0) || (pTVar4 = pGVar3->MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0)) {
	LAB_18075027b:
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					fVar11 = ThreadSafeRandom__RandomValue(pTVar4);
					pPVar2 = this->_stealInst;
					if (pPVar2 == (PetUpgradeInst_o *)0x0) goto LAB_18075027b;
					iVar7 = (*(pPVar2->klass->vtable)._5_GetProperty.methodPtr)(pPVar2,100,0xffffffff);
					if (fVar11 < (float)iVar7 * 0.01) {
						pGVar3 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar3 == (GridMgr_o *)0x0) || (pTVar4 = pGVar3->MiscRndThreadSafe, pTVar4 == (ThreadSafeRandom_o *)0x0)) goto LAB_18075027b;
						iVar6 = ThreadSafeRandom__RandomRange(pTVar4,2,6);
						iVar7 = 0;
						if (0 < iVar6) {
							do {
								__this_01 = PickupMgr_TypeInfo->static_fields->I;
								__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if ((__this_03 == (UnityEngine_Transform_o *)0x0) || (pUVar9 = UnityEngine_Transform__get_position(aUStack_28,__this_03),__this_01 == (PickupMgr_o *)0x0)) goto LAB_18075027b;
								UStack_38.x = pUVar9->x;
								UStack_38.y = pUVar9->y;
								UStack_38.z = pUVar9->z;
								PickupMgr__DropPickup(__this_01,&UStack_38,9);
								iVar7 = iVar7 + 1;
							} while (iVar7 < iVar6);
						}
					}
				}
				pPVar10 = PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo;
				if (DAT_18344362c == '\0') {
					FUN_1802b54c0(&PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo);
					DAT_18344362c = '\x01';
					pPVar10 = PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo;
				}
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(pPVar10);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MVar8 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
			this->_curAnim._id = (int32_t)MVar8._id;
		}
		return;
	}

	// RVA: 0x74F3B0 Offset: 0x74E7B0 VA: 0x18074F3B0
	private Vector3 GetPosOnEnemy()
	{
		// Ghidra: UnityEngine_Vector3_o * PetObjMonkey__GetPosOnEnemy(UnityEngine_Vector3_o *__return_storage_ptr__, PetObjMonkey_o *this, MethodInfo *method)
		float fVar1;
		GridPieceInst_o *pGVar2;
		GridPieceObj_o *pGVar3;
		GridSpriteObj_o *__this_00;
		code *pcVar4;
		undefined8 uVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o aUStack_38 [4];

		pGVar2 = this->_tgt;
		if (((pGVar2 != (GridPieceInst_o *)0x0) && (pGVar3 = pGVar2->Obj, pGVar3 != (GridPieceObj_o *)0x0)) && (__this_00 = pGVar3->SpriteObj, __this_00 != (GridSpriteObj_o *)0x0)) {
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__get_position(aUStack_38,__this_01);
				pGVar2 = this->_tgt;
				uVar5._0_4_ = pUVar6->x;
				uVar5._4_4_ = pUVar6->y;
				fVar1 = pUVar6->z;
				if ((pGVar2 != (GridPieceInst_o *)0x0) && (pGVar3 = pGVar2->Obj, pGVar3 != (GridPieceObj_o *)0x0)) {
					fVar7 = (float)(*(pGVar3->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)();
					pGVar2 = this->_tgt;
					if ((pGVar2 != (GridPieceInst_o *)0x0) && (pGVar3 = pGVar2->Obj, pGVar3 != (GridPieceObj_o *)0x0)) {
						fStack_44 = (float)((ulonglong)uVar5 >> 0x20);
						fStack_48 = (float)uVar5;
						fVar8 = GridPieceObj__GetWorldTopZ(pGVar3);
						uVar5 = CONCAT44(fStack_44 + fVar7,fStack_48 + 0.0);
						__return_storage_ptr__->x = (float)(int)uVar5;
						__return_storage_ptr__->y = (float)(int)((ulonglong)uVar5 >> 0x20);
						__return_storage_ptr__->z = (fVar8 - 0.01) + fVar1;
						return __return_storage_ptr__;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_o *)(*pcVar4)();
		return pUVar6;
	}

	[IteratorStateMachine(typeof(PetObjMonkey.<_RunJump>d__16))]
	// RVA: 0x750300 Offset: 0x74F700 VA: 0x180750300
	private IEnumerator<float> _RunJump()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PetObjMonkey___RunJump(PetObjMonkey_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344362b == '\0') {
			FUN_1802b54c0(&PetObjMonkey_<_RunJump>d__16_TypeInfo);
			DAT_18344362b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjMonkey_<_RunJump>d__16_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(PetObjMonkey.<_RunAttackingEnemy>d__17))]
	// RVA: 0x750290 Offset: 0x74F690 VA: 0x180750290
	private IEnumerator<float> _RunAttackingEnemy()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PetObjMonkey___RunAttackingEnemy(PetObjMonkey_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344362c == '\0') {
			FUN_1802b54c0(&PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo);
			DAT_18344362c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PetObjMonkey_<_RunAttackingEnemy>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x750370 Offset: 0x74F770 VA: 0x180750370
	public void .ctor()
	{
		// Ghidra: void PetObjMonkey___ctor(PetObjMonkey_o *this, MethodInfo *method)
		this->_speed = 1.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PetObjMonkey.<_RunAttackingEnemy>d__17 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 394
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PetObjMonkey <>4__this; // 0x18
	private float <nextAttackTime>5__2; // 0x20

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

	// RVA: 0x7697B0 Offset: 0x768BB0 VA: 0x1807697B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PetObjMonkey_<_RunAttackingEnemy>d__17__MoveNext(PetObjMonkey___RunAttackingEnemy_d__17_o *this, MethodInfo *method)
		int iVar1;
		PetObjMonkey_o *__this_00;
		BattleSaveData_o *pBVar2;
		GridMgr_o *__this_01;
		GridPieceInst_o *pGVar3;
		GridPieceObj_o *p;
		GridMgr_o *pGVar4;
		PetInst_o *__this_02;
		code *pcVar5;
		char cVar6;
		undefined uVar7;
		int32_t amt;
		UnityEngine_Vector3_o *pUVar8;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_18344362d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344362d = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->_nextAttackTime_5__2 = 0.0;
		}
		else if (iVar1 != 1) {
			return false;
		}
		this->__1__state = -1;
		if (__this_00 != (PetObjMonkey_o *)0x0) {
			cVar6 = (*(__this_00->klass->vtable)._9_IsValidTgt.methodPtr)(__this_00);
			if (cVar6 == '\0') {
				return false;
			}
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				if (pBVar2->ElapsedTime < this->_nextAttackTime_5__2) {
	LAB_180769929:
					pUVar8 = PetObjMonkey__GetPosOnEnemy(&UStack_18,__this_00);
					UStack_28.x = pUVar8->x;
					UStack_28.y = pUVar8->y;
					UStack_28.z = pUVar8->z;
					PetObj__SetPos__ICF2((PetObj_o *)__this_00,&UStack_28);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				__this_01 = GridMgr_TypeInfo->static_fields->I;
				pGVar3 = __this_00->_tgt;
				if (pGVar3 != (GridPieceInst_o *)0x0) {
					p = pGVar3->Obj;
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar4 != (GridMgr_o *)0x0) && (__this_02 = __this_00->super._metaInst, __this_02 != (PetInst_o *)0x0)) {
						amt = PetInst__GetRangeProperty(__this_02,0,pGVar4->MiscRnd);
						GridMgr__DamagePiece(__this_01,p,amt,0,(BallObj_o *)0x0,1);
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar2 != (BattleSaveData_o *)0x0) {
							this->_nextAttackTime_5__2 = __this_00->_attackCooldown + pBVar2->ElapsedTime;
							goto LAB_180769929;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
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
	// RVA: 0x769990 Offset: 0x768D90 VA: 0x180769990 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PetObjMonkey_<_RunAttackingEnemy>d__17__System_Collections_IEnumerator_Reset(PetObjMonkey___RunAttackingEnemy_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PetObjMonkey_<_RunAttackingEnemy>d__17_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class PetObjMonkey.<_RunJump>d__16 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 395
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PetObjMonkey <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector3 <startPos>5__3; // 0x24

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

	// RVA: 0x769D40 Offset: 0x769140 VA: 0x180769D40 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PetObjMonkey_<_RunJump>d__16__MoveNext(PetObjMonkey___RunJump_d__16_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		float fVar4;
		PetObjMonkey_o *__this_00;
		BattleSaveData_o *pBVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar7;
		char cVar8;
		undefined uVar9;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar10;
		int32_t st;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fStack_88;
		float fStack_84;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_18344362e == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_18344362e = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
			if (((pBVar5 == (BattleSaveData_o *)0x0) || (this->_startTime_5__2 = pBVar5->ElapsedTime,__this_00 == (PetObjMonkey_o *)0x0)) || (__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),__this_02 == (UnityEngine_Transform_o *)0x0)) goto LAB_18076a045;
			pUVar10 = UnityEngine_Transform__get_position(&UStack_78,__this_02);
			fVar12 = pUVar10->y;
			fVar4 = pUVar10->z;
			this->_startPos_5__3.x = pUVar10->x;
			this->_startPos_5__3.y = fVar12;
			this->_startPos_5__3.z = fVar4;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
		if ((pBVar5 != (BattleSaveData_o *)0x0) && (__this_00 != (PetObjMonkey_o *)0x0)) {
			if (0.3 <= pBVar5->ElapsedTime - this->_startTime_5__2) {
				pUVar10 = PetObjMonkey__GetPosOnEnemy(aUStack_68,__this_00);
				UStack_78.x = pUVar10->x;
				UStack_78.y = pUVar10->y;
				UStack_78.z = pUVar10->z;
				PetObj__SetPos__ICF2((PetObj_o *)__this_00,&UStack_78);
				st = 2;
			}
			else {
				cVar8 = (*(__this_00->klass->vtable)._9_IsValidTgt.methodPtr)(__this_00);
				if (cVar8 != '\0') {
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 != (BattleSaveData_o *)0x0) {
						UStack_78.x = this->_startPos_5__3.x;
						UStack_78.y = this->_startPos_5__3.y;
						fVar4 = this->_startPos_5__3.z;
						fVar12 = (pBVar5->ElapsedTime - this->_startTime_5__2) / 0.3;
						pUVar10 = PetObjMonkey__GetPosOnEnemy(aUStack_68,__this_00);
						uVar2._0_4_ = pUVar10->x;
						uVar2._4_4_ = pUVar10->y;
						if (fVar12 < 0.0) {
							fVar11 = 0.0;
						}
						else {
							fVar11 = 1.0;
							if (fVar12 <= 1.0) {
								fVar11 = fVar12;
							}
						}
						fStack_88 = (float)uVar2;
						fStack_84 = (float)((ulonglong)uVar2 >> 0x20);
						fVar1 = pUVar10->z;
						fVar14 = (fStack_88 - UStack_78.x) * fVar11 + UStack_78.x;
						fVar13 = (fStack_84 - UStack_78.y) * fVar11 + UStack_78.y;
						pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
						if ((pAVar6 != (AnimCurveMgr_o *)0x0) && (__this_01 = pAVar6->CrvApproxSin,__this_01 != (UnityEngine_AnimationCurve_o *)0x0)) {
							fVar12 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar12);
							UStack_78.z = fVar12 * 0.0 + (fVar1 - fVar4) * fVar11 + fVar4;
							UStack_78.y = fVar13 + fVar12;
							UStack_78.x = fVar12 * 0.0 + fVar14;
							PetObj__SetPos__ICF2((PetObj_o *)__this_00,&UStack_78);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
					goto LAB_18076a045;
				}
				st = 0;
			}
			PetObjMonkey__SetState(__this_00,st);
			return false;
		}
	LAB_18076a045:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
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
	// RVA: 0x76A050 Offset: 0x769450 VA: 0x18076A050 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PetObjMonkey_<_RunJump>d__16__System_Collections_IEnumerator_Reset(PetObjMonkey___RunJump_d__16_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PetObjMonkey_<_RunJump>d__16_System_Collections_IEnumerator_Reset__);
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
