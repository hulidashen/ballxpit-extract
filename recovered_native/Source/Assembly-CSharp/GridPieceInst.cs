// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceInst（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class GridPieceInst // TypeDefIndex: 534
{
	// Fields
	public GridPieceType Type; // 0x10
	public int ChildIdx; // 0x14
	public int SpawnTurn; // 0x18
	public float X; // 0x1C
	public float Y; // 0x20
	public float CurSpeed; // 0x24
	public float MaxSpeed; // 0x28
	public long CurHealth; // 0x30
	public long MaxHealth; // 0x38
	public int RemainingXP; // 0x40
	public int XPVal; // 0x44
	public PieceState CurState; // 0x48
	public int ExtraNum; // 0x4C
	public bool IsFlippedX; // 0x50
	public bool IsFlippedY; // 0x51
	public List<StatusEffect> StatusEffects; // 0x58
	public int StatusEffectHash; // 0x60
	public int StackSize; // 0x64
	public int StackPos; // 0x68
	public GridPieceInst AbovePiece; // 0x70
	public GridPieceInst BelowPiece; // 0x78
	public GridPieceObj Obj; // 0x80

	// Properties
	public Vector2 GridPos { get; set; }

	// Methods

	// RVA: 0x3F7520 Offset: 0x3F6920 VA: 0x1803F7520
	public void set_GridPos(Vector2 value)
	{
		// Ghidra: void GridPieceInst__set_GridPos(GridPieceInst_o *this, UnityEngine_Vector2_o value, MethodInfo *method)
		float fStackX_8;
		float fStackX_c;

		fStackX_8 = value.x;
		fStackX_c = value.y;
		this->X = fStackX_8;
		this->Y = fStackX_c;
		return;
	}

	// RVA: 0x3F7500 Offset: 0x3F6900 VA: 0x1803F7500
	public Vector2 get_GridPos()
	{
		// Ghidra: UnityEngine_Vector2_o GridPieceInst__get_GridPos(GridPieceInst_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;

		UVar1.x = this->X;
		UVar1.y = this->Y;
		return (UnityEngine_Vector2_o)UVar1;
	}

	// RVA: 0x3F6E30 Offset: 0x3F6230 VA: 0x1803F6E30
	public void .ctor(GridPieceType type, float x, float y, int numTurns, float moveSpeed)
	{
		// Ghidra: void GridPieceInst___ctor(GridPieceInst_o *this, int32_t type, float x, float y, int32_t numTurns, float moveSpeed, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		GridPieceInfo_array *pGVar3;
		GridPieceInfo_o *pGVar4;
		LevelMgr_o *pLVar5;
		BattleSaveData_o *pBVar6;
		longlong lVar7;
		UpgradeMgr_o *pUVar8;
		code *pcVar9;
		int32_t iVar10;
		int iVar11;
		int32_t iVar12;
		int64_t iVar13;
		PassiveInst_o *pPVar14;
		System_Collections_Generic_List_StatusEffect__o *__this_00;
		bool bVar15;
		float fVar16;
		float fVar17;
		double dVar18;

		if (DAT_183441ee5 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<StatusEffect>_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441ee5 = '\x01';
		}
		this->ChildIdx = -1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		bVar15 = DAT_183441ef8 == '\0';
		this->X = x;
		this->Y = y;
		this->Type = type;
		this->SpawnTurn = numTurns;
		if (bVar15) {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 == (InfoDB_o *)0x0) || (pGVar3 = pIVar2->GridPieces, pGVar3 == (GridPieceInfo_array *)0x0)) goto LAB_1803f74f3;
		uVar1 = this->Type;
		if (*(uint *)&pGVar3->max_length <= uVar1) goto LAB_1803f74f9;
		pGVar4 = pGVar3->m_Items[(int)uVar1];
		if (pGVar4 == (GridPieceInfo_o *)0x0) goto LAB_1803f74f3;
		fVar16 = moveSpeed * pGVar4->SpeedMult;
		this->MaxSpeed = fVar16;
		this->CurSpeed = fVar16;
		pLVar5 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
		iVar13 = LevelMgr__GetDefaultMaxHP(pLVar5,numTurns);
		this->MaxHealth = iVar13;
		fVar16 = pGVar4->HealthScale;
		pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803f74f3;
		fVar17 = pBVar6->DifficultyModifier;
		dVar18 = (double)FUN_180002820((double)((float)iVar13 * fVar16 * fVar17));
		iVar10 = this->Type;
		this->MaxHealth = (longlong)dVar18;
		bVar15 = StatUtl__IsEndBoss(iVar10);
		if (bVar15) {
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
			if (1 < pLVar5->CurDifficulty) {
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
				iVar11 = pLVar5->CurDifficulty;
				lVar7 = this->MaxHealth;
				dVar18 = (double)FUN_180002820((double)((float)lVar7 * ((float)(iVar11 + -1) * 0.25 + 1.0)));
				this->MaxHealth = (longlong)dVar18;
			}
		}
		iVar10 = this->Type;
		bVar15 = StatUtl__IsAlly(iVar10);
		if (bVar15) {
			iVar10 = StatUtl__GetPassiveSource(type);
			pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1803f74f3;
			pPVar14 = UpgradeMgr__GetPassive(pUVar8,iVar10);
			if (pPVar14 != (PassiveInst_o *)0x0) {
				iVar11 = (*(pPVar14->klass->vtable)._5_GetProperty.methodPtr)(pPVar14,0x51,0xffffffff);
				pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1803f74f3;
				fVar16 = pUVar8->AllyHealthMult;
				fVar17 = (float)iVar11;
				goto LAB_1803f7212;
			}
		}
		else {
			iVar10 = this->Type;
			bVar15 = StatUtl__ShouldNotHit(iVar10);
			if (bVar15) {
				lVar7 = this->MaxHealth;
				pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar8 == (UpgradeMgr_o *)0x0) goto LAB_1803f74f3;
				fVar16 = pUVar8->AllyHealthMult;
				fVar17 = (float)lVar7;
	LAB_1803f7212:
				dVar18 = (double)FUN_180002820((double)(fVar17 * fVar16));
				this->MaxHealth = (longlong)dVar18;
			}
		}
		if (this->MaxHealth < 0) {
			this->MaxHealth = 0x7fffffffffffffff;
		}
		if (DAT_183441eef == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441eef = '\x01';
		}
		iVar10 = this->SpawnTurn;
		pLVar5 = LevelMgr_TypeInfo->static_fields->I;
		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pGVar3 = pIVar2->GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pGVar3->max_length <= uVar1) {
	LAB_1803f74f9:
				FUN_1802b5700();
				pcVar9 = (code *)swi(3);
				(*pcVar9)();
				return;
			}
			if ((pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) && (pLVar5 != (LevelMgr_o *)0x0)) {
				iVar12 = LevelMgr__GetDefaultXP(pLVar5,iVar10,(pGVar3->m_Items[(int)uVar1]->fields).HealthScale);
				iVar10 = this->Type;
				bVar15 = StatUtl__IsBoss(iVar10);
				if (bVar15) {
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_1803f74f3;
					iVar12 = iVar12 + pBVar6->NumBossTurnsElapsed * 400 + 400;
				}
				pUVar8 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar8 != (UpgradeMgr_o *)0x0) {
					fVar16 = pUVar8->BonusXPDropped;
					if (DAT_183441c9f == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441c9f = '\x01';
					}
					dVar18 = (double)FUN_180002820((double)((fVar16 + 1.0) * (float)iVar12));
					this->XPVal = (int)dVar18;
					this->RemainingXP = (int)dVar18;
					this->CurHealth = this->MaxHealth;
					__this_00 = (System_Collections_Generic_List_StatusEffect__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<StatusEffect>_TypeInfo);
					System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<StatusEffect>__ctor__);
					this->StatusEffects = __this_00;
					thunk_FUN_180331db0(&this->StatusEffects);
					GridPieceInst__RefreshStatusEffectHash(this);
					bVar15 = GridUtl__CanFlipX(this->Type);
					if (bVar15) {
						fVar16 = UnityEngine_Random__get_value();
						this->IsFlippedX = fVar16 < 0.5;
					}
					bVar15 = GridUtl__CanFlipY(this->Type);
					if (!bVar15) {
						return;
					}
					if (this->Type != 0xc) {
						if (this->Type == 0xd) {
							pLVar5 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
							if (pLVar5->CurLevel == 1) goto LAB_1803f74ed;
						}
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803f74f3;
						if (pLVar5->CurLevel != 7) {
							fVar16 = UnityEngine_Random__get_value();
							this->IsFlippedY = fVar16 < 0.5;
							return;
						}
					}
	LAB_1803f74ed:
					this->IsFlippedY = false;
					return;
				}
			}
		}
	LAB_1803f74f3:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x3F63C0 Offset: 0x3F57C0 VA: 0x1803F63C0
	public void InitChild(int idx)
	{
		// Ghidra: void GridPieceInst__InitChild(GridPieceInst_o *this, int32_t idx, MethodInfo *method)
		longlong lVar1;

		this->ChildIdx = idx;
		lVar1 = this->MaxHealth / 2;
		this->MaxHealth = lVar1;
		this->CurHealth = lVar1;
		return;
	}

	// RVA: 0x3F6C60 Offset: 0x3F6060 VA: 0x1803F6C60
	public void SetMaxHealth(int h)
	{
		// Ghidra: void GridPieceInst__SetMaxHealth(GridPieceInst_o *this, int32_t h, MethodInfo *method)
		this->MaxHealth = (longlong)h;
		this->CurHealth = (longlong)h;
		return;
	}

	// RVA: 0x3F6C70 Offset: 0x3F6070 VA: 0x1803F6C70
	public void SetState(PieceState st)
	{
		// Ghidra: void GridPieceInst__SetState(GridPieceInst_o *this, int32_t st, MethodInfo *method)
		int iVar1;
		GridPieceObj_o *pGVar2;
		TimeMgr_o *pTVar3;
		GridPieceInst_o *pGVar4;
		code *pcVar5;
		MethodInfo *pMVar6;

		iVar1 = this->CurState;
		do {
			if (iVar1 == st) {
				return;
			}
			pGVar2 = this->Obj;
			this->CurState = st;
			if (pGVar2 != (GridPieceObj_o *)0x0) {
				if (DAT_183441f29 == '\0') {
					FUN_1802b54c0(&TimeMgr_TypeInfo);
					DAT_183441f29 = '\x01';
				}
				pTVar3 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar3 == (TimeMgr_o *)0x0) {
	LAB_1803f6d46:
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pGVar2->StateChangePhysTime = pTVar3->_physicsTime;
				pGVar4 = pGVar2->Inst;
				if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_1803f6d46;
				if (pGVar4->CurState == 1) {
					pMVar6 = (pGVar2->klass->vtable)._41_DropDeathStuff.method;
					(*(pGVar2->klass->vtable)._41_DropDeathStuff.methodPtr)(pGVar2,pMVar6);
					pGVar2->Die(CONCAT71((int7)((ulonglong)pMVar6 >> 8),1)) /*virtual slot 57*/;
				}
			}
			if ((st & 0xfffffffbU) != 0) {
				return;
			}
			if (this->AbovePiece == (GridPieceInst_o *)0x0) {
				return;
			}
			this = this->AbovePiece;
			iVar1 = this->CurState;
		} while( true );
	}

	// RVA: 0x3F52B0 Offset: 0x3F46B0 VA: 0x1803F52B0
	public bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceInst__CanBeDamaged(GridPieceInst_o *this, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_183441ee6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441ee6 = '\x01';
		}
		if ((((this->CurState != 1) && (this->Type == 0x45 || this->CurState != 4)) && (this->CurState != 5)) && (this->CurState != 6)) {
			pGVar1 = this->Obj;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pGVar1 = this->Obj;
				if (pGVar1 != (GridPieceObj_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					uVar4 = pGVar1->CanBeDamaged() /*virtual slot 30*/;
					return (bool)uVar4;
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
		}
		return false;
	}

	// RVA: 0x3F63E0 Offset: 0x3F57E0 VA: 0x1803F63E0
	public void InstantKill(bool force = False)
	{
		// Ghidra: void GridPieceInst__InstantKill(GridPieceInst_o *this, bool force, MethodInfo *method)
		bool bVar1;

		bVar1 = GridPieceInst__CanBeDamaged(this);
		if ((bVar1) || (force)) {
			if (this->AbovePiece != (GridPieceInst_o *)0x0) {
				GridPieceInst__InstantKill(this->AbovePiece,force);
			}
			this->CurHealth = 0;
			GridPieceInst__OnKilled(this);
		}
		return;
	}

	// RVA: 0x3F5370 Offset: 0x3F4770 VA: 0x1803F5370
	public bool DamageInstantKill(HitType instantKillType = 2)
	{
		// Ghidra: bool GridPieceInst__DamageInstantKill(GridPieceInst_o *this, int32_t instantKillType, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		FXMgr_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		undefined8 *puVar5;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183441ee7 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7512/*"Instant Kill!"*/);
			DAT_183441ee7 = '\x01';
		}
		bVar3 = GridPieceInst__CanBeDamaged(this);
		if (bVar3) {
			pGVar1 = this->Obj;
			this->CurHealth = 0;
			if (pGVar1 != (GridPieceObj_o *)0x0) {
				puVar5 = (undefined8 *)(*(pGVar1->klass->vtable)._90_GetDmgNumPos.methodPtr)(&UStack_38,pGVar1,(ulonglong)(uint)instantKillType,(pGVar1->klass->vtable)._90_GetDmgNumPos.method);
				pGVar1 = this->Obj;
				UStack_38._0_8_ = *puVar5;
				UStack_38.z = *(float *)(puVar5 + 1);
				if (pGVar1 != (GridPieceObj_o *)0x0) {
					pGVar1->PlayHitVox() /*virtual slot 84*/;
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					if (__this_00 != (FXMgr_o *)0x0) {
						aUStack_28[0].r = 1.0;
						aUStack_28[0].g = 0.9215686;
						aUStack_28[0].b = 0.01568628;
						aUStack_28[0].a = 1.0;
						FXMgr__CreateTextPart(__this_00,&UStack_38,"Instant Kill!",aUStack_28,false);
						GridPieceInst__OnKilled(this);
						return true;
					}
				}
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar4 = (*pcVar2)();
			return (bool)uVar4;
		}
		return false;
	}

	// RVA: 0x3F54A0 Offset: 0x3F48A0 VA: 0x1803F54A0
	public bool Damage(int amt, DamageType dt, HitType hitType)
	{
		// Ghidra: bool GridPieceInst__Damage(GridPieceInst_o *this, int32_t amt, int32_t dt, int32_t hitType, MethodInfo *method)
		int64_t *piVar1;
		float fVar2;
		undefined8 uVar3;
		undefined4 uVar4;
		GameCheatMgr_o *pGVar5;
		LevelMgr_o *pLVar6;
		BuildingMgr_o *pBVar7;
		BattleSaveData_o *pBVar8;
		GridPieceObj_o *pGVar9;
		FXMgr_o *pFVar10;
		code *pcVar11;
		char cVar12;
		bool bVar13;
		undefined uVar14;
		StatusEffect_o *pSVar15;
		undefined8 *puVar16;
		NumberSprite_o *__this_00;
		double dVar17;
		undefined auVar18 [16];
		UnityEngine_Color_Fields UStack_48;
		UnityEngine_Color_o aUStack_38 [3];

		if (DAT_183441ee8 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7512/*"Instant Kill!"*/);
			DAT_183441ee8 = '\x01';
		}
		bVar13 = GridPieceInst__CanBeDamaged(this);
		if (bVar13) {
			pGVar5 = GameCheatMgr_TypeInfo->static_fields->I;
			if (pGVar5 == (GameCheatMgr_o *)0x0) goto LAB_1803f5934;
			auVar18._0_12_ = ZEXT812(0x3f800000);
			auVar18._12_4_ = 0;
			if (pGVar5->UnkillableEnemies == false) {
				pLVar6 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar6 == (LevelMgr_o *)0x0) goto LAB_1803f5934;
				bVar13 = DLCUtl__IsDLC(pLVar6->CurLevel);
				if (bVar13) {
					pBVar7 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar7 == (BuildingMgr_o *)0x0) goto LAB_1803f5934;
					auVar18 = ZEXT416((uint)pBVar7->RisenBallbylonDamagePct);
				}
				pSVar15 = GridPieceInst__GetStatusEffect(this,0xe);
				if (pSVar15 != (StatusEffect_o *)0x0) {
					auVar18._0_4_ = auVar18._0_4_ + (float)pSVar15->MinIntensity * 0.01;
				}
				if (DAT_183441d8d == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441d8d = '\x01';
				}
				cVar12 = DAT_183441d8d;
				dVar17 = (double)FUN_18034a5b0((double)((float)amt * auVar18._0_4_));
				amt = (int32_t)dVar17;
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1803f5934;
				fVar2 = pBVar8->DifficultyModifier;
				if (cVar12 == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441d8d = '\x01';
				}
				dVar17 = (double)FUN_18034a5b0((double)((float)amt / fVar2));
				piVar1 = &this->CurHealth;
				*piVar1 = *piVar1 - (longlong)(int)dVar17;
			}
			if (0 < amt) {
				pGVar9 = this->Obj;
				if (pGVar9 == (GridPieceObj_o *)0x0) {
	LAB_1803f5934:
					FUN_1802b5710();
					pcVar11 = (code *)swi(3);
					uVar14 = (*pcVar11)();
					return (bool)uVar14;
				}
				puVar16 = (undefined8 *)(*(pGVar9->klass->vtable)._90_GetDmgNumPos.methodPtr)(&UStack_48,pGVar9,hitType,(pGVar9->klass->vtable)._90_GetDmgNumPos.method);
				pGVar9 = this->Obj;
				uVar3 = *puVar16;
				uVar4 = *(undefined4 *)(puVar16 + 1);
				if (pGVar9 == (GridPieceObj_o *)0x0) goto LAB_1803f5934;
				(*(pGVar9->klass->vtable)._84_PlayHitVox.methodPtr)();
				if (hitType == 1) {
					pFVar10 = FXMgr_TypeInfo->static_fields->I;
					if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
					UStack_48.b = (float)uVar4;
					UStack_48.r = (float)(int)uVar3;
					UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
					FXMgr__CreateCritNumber(pFVar10,(UnityEngine_Vector3_o *)&UStack_48,dt,amt);
				}
				else if (hitType == 2) {
					pFVar10 = FXMgr_TypeInfo->static_fields->I;
					if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
					UStack_48.b = (float)uVar4;
					aUStack_38[0].r = 1.0;
					aUStack_38[0].g = 0.9215686;
					aUStack_38[0].b = 0.01568628;
					aUStack_38[0].a = 1.0;
					UStack_48.r = (float)(int)uVar3;
					UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
					FXMgr__CreateTextPart(pFVar10,(UnityEngine_Vector3_o *)&UStack_48,"Instant Kill!",aUStack_38,false);
					this->CurHealth = 0;
				}
				else if (hitType == 4) {
					this->CurHealth = 0;
				}
				else {
					pFVar10 = FXMgr_TypeInfo->static_fields->I;
					if (hitType == 3) {
						if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
						UStack_48.b = (float)uVar4;
						UStack_48.r = (float)(int)uVar3;
						UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
						__this_00 = FXMgr__CreateNumberSprite(pFVar10,(UnityEngine_Vector3_o *)&UStack_48,dt,amt);
						bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)__this_00,(UnityEngine_Object_o *)0x0);
						if (bVar13) {
							if (__this_00 == (NumberSprite_o *)0x0) goto LAB_1803f5934;
							UStack_48.g = __this_00->Color.g * 0.5;
							UStack_48.r = __this_00->Color.r * 0.5;
							UStack_48.b = __this_00->Color.b * 0.5;
							UStack_48.a = 1.0;
							NumberSprite__SetColor(__this_00,(UnityEngine_Color_o *)&UStack_48);
						}
					}
					else {
						if (pFVar10 == (FXMgr_o *)0x0) goto LAB_1803f5934;
						UStack_48.b = (float)uVar4;
						UStack_48.r = (float)(int)uVar3;
						UStack_48.g = (float)(int)((ulonglong)uVar3 >> 0x20);
						FXMgr__CreateNumberSprite(pFVar10,(UnityEngine_Vector3_o *)&UStack_48,dt,amt);
					}
				}
			}
			if (this->CurHealth < 1) {
				GridPieceInst__OnKilled(this);
			}
			bVar13 = true;
		}
		else {
			bVar13 = false;
		}
		return bVar13;
	}

	// RVA: 0x3F6610 Offset: 0x3F5A10 VA: 0x1803F6610
	public void OnKilled()
	{
		// Ghidra: void GridPieceInst__OnKilled(GridPieceInst_o *this, MethodInfo *method)
		float y;
		float x;
		uint uVar1;
		int32_t iVar2;
		UpgradeMgr_o *pUVar3;
		FXMgr_o *__this_00;
		InfoDB_o *pIVar4;
		GridPieceInfo_array *pGVar5;
		GridPieceInfo_o *pGVar6;
		GridMgr_o *pGVar7;
		ThreadSafeRandom_o *__this_01;
		code *pcVar8;
		bool bVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		GridPieceInst_o *__this_02;
		GridPieceObj_o *pGVar12;
		UnityEngine_Transform_o *__this_03;
		float fVar13;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441ee9 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441ee9 = '\x01';
		}
		pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1803f6a41;
		if (0 < pUVar3->HealthPerKill) {
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			pGVar12 = this->Obj;
			if ((pGVar12 == (GridPieceObj_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar12),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f6a41;
			pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
			pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
			if ((pUVar3 == (UpgradeMgr_o *)0x0) || (__this_00 == (FXMgr_o *)0x0)) goto LAB_1803f6a41;
			UStack_58.x = pUVar11->x;
			UStack_58.y = pUVar11->y;
			UStack_58.z = pUVar11->z;
			FXMgr__RunLifestealTrail(__this_00,&UStack_58,(float)pUVar3->HealthPerKill);
		}
		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 != (InfoDB_o *)0x0) && (pGVar5 = pIVar4->GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pGVar5->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			pGVar6 = pGVar5->m_Items[(int)uVar1];
			if (pGVar6 != (GridPieceInfo_o *)0x0) {
				if ((pGVar6->GridHeight == 1.0) && (pGVar6->GridWidth == 1.0)) {
					pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1803f6a41;
					if (0.0 < pUVar3->PoisonZombieChance) {
						iVar2 = this->Type;
						bVar9 = StatUtl__ShouldNotHit(iVar2);
						if ((!bVar9) && (((bVar9 = GridPieceInst__HasStatusEffect(this,2), bVar9 || (bVar9 = GridPieceInst__HasStatusEffect(this,6), bVar9)) || (bVar9 = GridPieceInst__HasStatusEffect(this,0x14), bVar9)))) {
							pGVar7 = GridMgr_TypeInfo->static_fields->I;
							if ((pGVar7 == (GridMgr_o *)0x0) || (__this_01 = pGVar7->MiscRndThreadSafe,__this_01 == (ThreadSafeRandom_o *)0x0)) goto LAB_1803f6a41;
							fVar13 = ThreadSafeRandom__RandomValue(__this_01);
							pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar3 == (UpgradeMgr_o *)0x0) goto LAB_1803f6a41;
							if (fVar13 < pUVar3->PoisonZombieChance) {
								iVar2 = this->SpawnTurn;
								fVar13 = this->MaxSpeed;
								y = this->Y;
								x = this->X;
								__this_02 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
								GridPieceInst___ctor(__this_02,0x35,x,y,iVar2,fVar13);
								pGVar7 = GridMgr_TypeInfo->static_fields->I;
								if ((pGVar7 == (GridMgr_o *)0x0) || (pGVar12 = GridMgr__CreatePiece(pGVar7,__this_02,false),pGVar12 == (GridPieceObj_o *)0x0)) goto LAB_1803f6a41;
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar12);
								pGVar12 = this->Obj;
								if ((pGVar12 == (GridPieceObj_o *)0x0) || ((__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar12),__this_03 == (UnityEngine_Transform_o *)0x0 || (pUVar11 = UnityEngine_Transform__get_position(aUStack_48,__this_03),pUVar10 == (UnityEngine_Transform_o *)0x0)))) goto LAB_1803f6a41;
								UStack_58.x = pUVar11->x;
								UStack_58.y = pUVar11->y;
								UStack_58.z = pUVar11->z;
								UnityEngine_Transform__set_position(pUVar10,&UStack_58);
							}
						}
					}
				}
				pGVar7 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar7 != (GridMgr_o *)0x0) {
					GridMgr__KillPiece(pGVar7,this->Obj);
					return;
				}
			}
		}
	LAB_1803f6a41:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x3F6250 Offset: 0x3F5650 VA: 0x1803F6250
	public void Heal(int amt)
	{
		// Ghidra: void GridPieceInst__Heal(GridPieceInst_o *this, int32_t amt, MethodInfo *method)
		longlong lVar1;
		GridPieceObj_o *pGVar2;
		FXMgr_o *__this_00;
		code *pcVar3;
		bool bVar4;
		int64_t iVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441eea == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&System_Math_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441eea = '\x01';
		}
		lVar1 = this->CurHealth;
		iVar5 = this->MaxHealth;
		iVar5 = System_Math__Min__ICF2(lVar1 + amt,iVar5);
		pGVar2 = this->Obj;
		this->CurHealth = iVar5;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		pGVar2 = this->Obj;
		if (pGVar2 != (GridPieceObj_o *)0x0) {
			(*(pGVar2->klass->vtable)._35_HitFlash.methodPtr)();
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			pGVar2 = this->Obj;
			if (((pGVar2 != (GridPieceObj_o *)0x0) && (__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2),__this_01 != (UnityEngine_Transform_o *)0x0)) && (pUVar6 = UnityEngine_Transform__get_position(&UStack_28,__this_01),__this_00 != (FXMgr_o *)0x0)) {
				UStack_18.r = 0.0;
				UStack_18.g = 1.0;
				UStack_18.b = 0.0;
				UStack_18.a = 1.0;
				UStack_38.x = pUVar6->x;
				UStack_38.y = pUVar6->y;
				UStack_38.z = pUVar6->z;
				FXMgr__CreateNumberSprite(__this_00,&UStack_38,&UStack_18,amt);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F6550 Offset: 0x3F5950 VA: 0x1803F6550
	private int ModifyDLCDamage(int dmg)
	{
		// Ghidra: int32_t GridPieceInst__ModifyDLCDamage(GridPieceInst_o *this, int32_t dmg, MethodInfo *method)
		uint uVar1;
		LevelMgr_o *pLVar2;
		System_Int32_array *pSVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;

		if (DAT_183441eeb == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441eeb = '\x01';
		}
		pLVar2 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar2 != (LevelMgr_o *)0x0) {
			bVar5 = DLCUtl__IsDLC(pLVar2->CurLevel);
			if (bVar5) {
				pLVar2 = LevelMgr_TypeInfo->static_fields->I;
				pSVar3 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
				if ((pLVar2 == (LevelMgr_o *)0x0) || (pSVar3 == (System_Int32_array *)0x0)) goto LAB_1803f6602;
				uVar1 = pLVar2->CurLevel;
				if (*(uint *)&pSVar3->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar6 = (*pcVar4)();
					return iVar6;
				}
				dmg = (dmg + (pSVar3->m_Items[(int)uVar1] + 1) * 5) * 2;
			}
			return dmg;
		}
	LAB_1803f6602:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x3F60E0 Offset: 0x3F54E0 VA: 0x1803F60E0
	public int GetTouchDamage()
	{
		// Ghidra: int32_t GridPieceInst__GetTouchDamage(GridPieceInst_o *this, MethodInfo *method)
		LevelMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		int32_t dmg;

		if (DAT_183441eec == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441eec = '\x01';
		}
		dmg = 5;
		iVar3 = this->Type;
		bVar2 = StatUtl__IsBoss(iVar3);
		if (bVar2) {
			iVar3 = this->Type;
			bVar2 = StatUtl__IsEndBoss(iVar3);
			dmg = 10;
			if (bVar2) {
				dmg = 0x14;
			}
		}
		iVar3 = GridPieceInst__ModifyDLCDamage(this,dmg);
		__this_00 = LevelMgr_TypeInfo->static_fields->I;
		if (__this_00 != (LevelMgr_o *)0x0) {
			iVar3 = LevelMgr__ModifyEnemyDamage(__this_00,iVar3);
			return iVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x3F5D30 Offset: 0x3F5130 VA: 0x1803F5D30
	public int GetMeleeDamage()
	{
		// Ghidra: int32_t GridPieceInst__GetMeleeDamage(GridPieceInst_o *this, MethodInfo *method)
		LevelMgr_o *__this_00;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		StatusEffect_o *pSVar4;
		int iVar5;
		int iVar6;
		double dVar7;

		if (DAT_183441eed == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441eed = '\x01';
		}
		iVar6 = 10;
		if ((this->Type == 2) || (this->Type == 0x29)) {
			iVar6 = 5;
		}
		pSVar4 = GridPieceInst__GetStatusEffect(this,0x11);
		if (pSVar4 != (StatusEffect_o *)0x0) {
			iVar5 = pSVar4->MinIntensity;
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			dVar7 = (double)FUN_18034a5b0((double)((1.0 - (float)iVar5 * 0.01) * (float)iVar6));
			iVar6 = (int)dVar7;
		}
		iVar3 = this->Type;
		bVar2 = StatUtl__IsBoss(iVar3);
		iVar5 = iVar6 * 2;
		if (!bVar2) {
			iVar5 = iVar6;
		}
		iVar3 = GridPieceInst__ModifyDLCDamage(this,iVar5);
		__this_00 = LevelMgr_TypeInfo->static_fields->I;
		if (__this_00 != (LevelMgr_o *)0x0) {
			iVar3 = LevelMgr__ModifyEnemyDamage(__this_00,iVar3);
			return iVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x3F59C0 Offset: 0x3F4DC0 VA: 0x1803F59C0
	public int GetArrowDamage()
	{
		// Ghidra: int32_t GridPieceInst__GetArrowDamage(GridPieceInst_o *this, MethodInfo *method)
		int iVar1;
		LevelMgr_o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		StatusEffect_o *pSVar4;
		int iVar5;
		bool bVar6;
		double dVar7;

		if (DAT_183441eee == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441eee = '\x01';
		}
		iVar1 = this->Type;
		iVar5 = 5;
		if (iVar1 < 0x37) {
			if (iVar1 == 0x1b) {
				iVar5 = 0xf;
				goto LAB_1803f5a2d;
			}
			bVar6 = iVar1 == 0x36;
	LAB_1803f5a26:
			if (!bVar6) goto LAB_1803f5a2d;
		}
		else if ((iVar1 != 0x3a) && (iVar1 != 0x3d)) {
			bVar6 = iVar1 == 0x44;
			goto LAB_1803f5a26;
		}
		iVar5 = 10;
	LAB_1803f5a2d:
		bVar6 = StatUtl__IsBoss(iVar1);
		iVar3 = iVar5 * 2;
		if (!bVar6) {
			iVar3 = iVar5;
		}
		iVar3 = GridPieceInst__ModifyDLCDamage(this,iVar3);
		pSVar4 = GridPieceInst__GetStatusEffect(this,0x11);
		if (pSVar4 != (StatusEffect_o *)0x0) {
			iVar1 = pSVar4->MinIntensity;
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			dVar7 = (double)FUN_18034a5b0((double)((1.0 - (float)iVar1 * 0.01) * (float)iVar3));
			iVar3 = (int32_t)dVar7;
		}
		__this_00 = LevelMgr_TypeInfo->static_fields->I;
		if (__this_00 != (LevelMgr_o *)0x0) {
			iVar3 = LevelMgr__ModifyEnemyDamage(__this_00,iVar3);
			return iVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x3F5150 Offset: 0x3F4550 VA: 0x1803F5150
	public int CalculateXPValue()
	{
		// Ghidra: int32_t GridPieceInst__CalculateXPValue(GridPieceInst_o *this, MethodInfo *method)
		uint uVar1;
		LevelMgr_o *__this_00;
		InfoDB_o *pIVar2;
		GridPieceInfo_array *pGVar3;
		BattleSaveData_o *pBVar4;
		code *pcVar5;
		bool bVar6;
		int32_t iVar7;
		int32_t iVar8;

		if (DAT_183441eef == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441eef = '\x01';
		}
		iVar8 = this->SpawnTurn;
		__this_00 = LevelMgr_TypeInfo->static_fields->I;
		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pGVar3 = pIVar2->GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pGVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				iVar8 = (*pcVar5)();
				return iVar8;
			}
			if ((pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) && (__this_00 != (LevelMgr_o *)0x0)) {
				iVar7 = LevelMgr__GetDefaultXP(__this_00,iVar8,(pGVar3->m_Items[(int)uVar1]->fields).HealthScale);
				iVar8 = this->Type;
				bVar6 = StatUtl__IsBoss(iVar8);
				if (bVar6) {
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_1803f5297;
					iVar7 = iVar7 + pBVar4->NumBossTurnsElapsed * 400 + 400;
				}
				return iVar7;
			}
		}
	LAB_1803f5297:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar8 = (*pcVar5)();
		return iVar8;
	}

	// RVA: 0x3F5BC0 Offset: 0x3F4FC0 VA: 0x1803F5BC0
	public int GetGoldValue(Random rnd)
	{
		// Ghidra: int32_t GridPieceInst__GetGoldValue(GridPieceInst_o *this, System_Random_o *rnd, MethodInfo *method)
		uint uVar1;
		LevelMgr_o *__this_00;
		InfoDB_o *pIVar2;
		GridPieceInfo_array *pGVar3;
		code *pcVar4;
		int32_t iVar5;

		if (DAT_183441ef0 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441ef0 = '\x01';
		}
		iVar5 = this->SpawnTurn;
		__this_00 = LevelMgr_TypeInfo->static_fields->I;
		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pGVar3 = pIVar2->GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pGVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar5 = (*pcVar4)();
				return iVar5;
			}
			if ((pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) && (__this_00 != (LevelMgr_o *)0x0)) {
				iVar5 = LevelMgr__GetDefaultGoldValue(__this_00,iVar5,(pGVar3->m_Items[(int)uVar1]->fields).HealthScale,rnd);
				return iVar5;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar5 = (*pcVar4)();
		return iVar5;
	}

	// RVA: 0x3F45D0 Offset: 0x3F39D0 VA: 0x1803F45D0
	public void ApplyStatusEffect(StatusEffect ef, HeroInst src)
	{
		// Ghidra: void GridPieceInst__ApplyStatusEffect(GridPieceInst_o *this, StatusEffect_o *ef, HeroInst_o *src, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		int32_t *piVar2;
		uint uVar3;
		GridPieceObj_o *pGVar4;
		System_Collections_Generic_List_StatusEffect__o *pSVar5;
		EnemyMeshController_o *pEVar6;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar7;
		UnityEngine_Object_o *x;
		AudioMgr_o *pAVar8;
		FXMgr_o *pFVar9;
		GridMgr_o *__this_00;
		HeroInst_o *pHVar10;
		UpgradeMgr_o *pUVar11;
		StatusEffect_array *pSVar12;
		code *pcVar13;
		UnityEngine_Vector2_o ptB;
		bool bVar14;
		char cVar15;
		int iVar16;
		int iVar17;
		int32_t iVar18;
		int32_t maxAmt;
		int32_t dt;
		int64_t iVar19;
		PartSys_o *pPVar20;
		Il2CppMethodPointer pIVar21;
		UnityEngine_Transform_o *pUVar22;
		UnityEngine_Vector3_o *pUVar23;
		float *pfVar24;
		longlong lVar25;
		UnityEngine_MeshRenderer_o *pUVar26;
		undefined8 uVar27;
		undefined7 uVar28;
		MethodInfo *pMVar29;
		int iVar30;
		float fVar31;
		float fVar32;
		float fVar33;
		float fVar34;
		float fVar35;
		UnityEngine_Vector2_o ptA;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [9];

		if (DAT_183441ef1 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8864/*"event:/ball/fx/hemorrhage_trigger"*/);
			FUN_1802b54c0(&StringLiteral_9032/*"event:/ball/overgrowth"*/);
			DAT_183441ef1 = '\x01';
		}
		pGVar4 = this->Obj;
		bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
		if (!bVar14) {
			return;
		}
		pGVar4 = this->Obj;
		if (pGVar4 != (GridPieceObj_o *)0x0) {
			cVar15 = (*(pGVar4->klass->vtable)._63_CanApplyStatusEffect.methodPtr)(pGVar4,ef);
			if (cVar15 == '\0') {
				return;
			}
			if (ef != (StatusEffect_o *)0x0) {
				iVar17 = ef->Type;
				if (DAT_183441ef6 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
					DAT_183441ef6 = '\x01';
				}
				pSVar5 = this->StatusEffects;
				iVar30 = 0;
	joined_r0x0001803f4754:
				if (pSVar5 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
					if (pSVar5->_size <= iVar30) {
	LAB_1803f501a:
						ef->LastSrc = src;
						thunk_FUN_180331db0(&ef->LastSrc);
						if (ef->Type == 3) {
							iVar17 = ef->NumStacks;
							pUVar11 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar11 == (UpgradeMgr_o *)0x0) goto LAB_1803f50e3;
							iVar18 = UpgradeMgr__GetMiscBonus(pUVar11,0);
							ef->NumStacks = iVar18 + iVar17;
						}
						pMVar29 = Method_System_Collections_Generic_List<StatusEffect>_Add__;
						pSVar5 = this->StatusEffects;
						if (pSVar5 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
							piVar2 = &pSVar5->_version;
							*piVar2 = *piVar2 + 1;
							pSVar12 = pSVar5->_items;
							uVar3 = pSVar5->_size;
							if (pSVar12 != (StatusEffect_array *)0x0) {
								if (uVar3 < *(uint *)&pSVar12->max_length) {
									pSVar5->_size = uVar3 + 1;
									if (*(uint *)&pSVar12->max_length <= uVar3) {
										FUN_1802b5700();
										pcVar13 = (code *)swi(3);
										(*pcVar13)();
										return;
									}
									pSVar12->m_Items[(int)uVar3] = ef;
									thunk_FUN_180331db0(pSVar12->m_Items + (int)uVar3);
								}
								else {
									System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar5,(Il2CppObject *)ef,(MethodInfo_13CF940 *)pMVar29->klass->rgctx_data[0xe].method);
								}
								GridPieceInst__RefreshStatusEffectHash(this);
								pGVar4 = this->Obj;
								if (pGVar4 != (GridPieceObj_o *)0x0) {
									GridPieceObj__OnStatusEffectApplied(pGVar4,ef);
									return;
								}
							}
						}
						goto LAB_1803f50e3;
					}
					pSVar5 = this->StatusEffects;
					if ((pSVar5 == (System_Collections_Generic_List_StatusEffect__o *)0x0) || (iVar19 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar30,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),iVar19 == 0)) goto LAB_1803f50e3;
					if (*(int *)(iVar19 + 0x10) != iVar17) goto code_r0x0001803f4793;
					if (iVar30 < 0) goto LAB_1803f501a;
					pSVar5 = this->StatusEffects;
					if (pSVar5 == (System_Collections_Generic_List_StatusEffect__o *)0x0) goto LAB_1803f50e3;
					iVar19 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar30,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
					iVar17 = ef->Type;
					switch(iVar17) {
					case 0:
					case 2:
					case 6:
					case 0xd:
					case 0xe:
					case 0x13:
					case 0x14:
						if (iVar19 != 0) {
							iVar17 = ef->MinIntensity;
							if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
								iVar17 = *(int *)(iVar19 + 0x1c);
							}
							*(int *)(iVar19 + 0x1c) = iVar17;
							iVar17 = ef->MaxIntensity;
							if (iVar17 <= *(int *)(iVar19 + 0x20)) {
								iVar17 = *(int *)(iVar19 + 0x20);
							}
							*(int *)(iVar19 + 0x20) = iVar17;
							iVar17 = ef->MaxStacks;
							if (iVar17 <= *(int *)(iVar19 + 0x28)) {
								iVar17 = *(int *)(iVar19 + 0x28);
							}
							*(int *)(iVar19 + 0x28) = iVar17;
							iVar30 = *(int *)(iVar19 + 0x24) + ef->NumStacks;
							if (iVar17 <= iVar30) {
								iVar30 = iVar17;
							}
							*(int *)(iVar19 + 0x24) = iVar30;
							goto code_r0x0001803f4fed;
						}
						goto LAB_1803f50e3;
					case 1:
					case 4:
					case 7:
					case 8:
					case 9:
					case 10:
					case 0xc:
					case 0xf:
					case 0x11:
					case 0x12:
					case 0x15:
						goto LAB_1803f4fe4;
					case 3:
						if ((src != (HeroInst_o *)0x0) && (bVar14 = HeroInst__HasSpecial(src,0x1c), bVar14)) {
							if (iVar19 == 0) goto LAB_1803f50e3;
							iVar17 = *(int *)(iVar19 + 0x24);
							iVar16 = src->GetProperty(0x18,0xffffffff) /*virtual slot 5*/;
							if (iVar16 <= iVar17) {
								GridPieceInst__RemoveStatusEffect(this,iVar30);
								iVar17 = src->GetProperty(0x8f,0xffffffff) /*virtual slot 5*/;
								pGVar4 = this->Obj;
								pAVar8 = AudioMgr_TypeInfo->static_fields->I;
								if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pAVar8 == (AudioMgr_o *)0x0)) goto LAB_1803f50e3;
								AudioMgr__PlayEvent(pAVar8,"event:/ball/fx/hemorrhage_trigger",pUVar22,1.0);
								lVar25 = (longlong)((float)this->CurHealth * (float)iVar17 * 0.01);
								if (0x7fffffff < lVar25) {
									lVar25 = 0x7fffffff;
								}
								GridPieceInst__Damage(this,(int32_t)lVar25,7,1);
								pFVar9 = FXMgr_TypeInfo->static_fields->I;
								pGVar4 = this->Obj;
								if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f50e3;
								pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22);
								pGVar4 = this->Obj;
								UStack_98.x = pUVar23->x;
								UStack_98.y = pUVar23->y;
								fVar32 = pUVar23->z;
								if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_1803f50e3;
								fVar31 = (float)pGVar4->GetCharLocalTopZ() /*virtual slot 44*/;
								if (pFVar9 == (FXMgr_o *)0x0) goto LAB_1803f50e3;
								UStack_98.y = UStack_98.y + 0.0;
								UStack_98.x = UStack_98.x + 0.0;
								UStack_98.z = fVar31 + fVar32;
								pPVar20 = FXMgr__CreatePartSys(pFVar9,0x1c,&UStack_98);
								pGVar4 = this->Obj;
								if ((pGVar4 == (GridPieceObj_o *)0x0) || (pEVar6 = pGVar4->MeshController, pEVar6 == (EnemyMeshController_o *)0x0)) goto LAB_1803f50e3;
								pFVar7 = pEVar6->GPUAnimator;
								uVar27 = 0;
								bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar7,(UnityEngine_Object_o *)0x0);
								pGVar4 = this->Obj;
								if (pGVar4 == (GridPieceObj_o *)0x0) goto LAB_1803f50e3;
								pEVar6 = pGVar4->MeshController;
								if (bVar14) {
									if (((pEVar6 == (EnemyMeshController_o *)0x0) || (pFVar7 = pEVar6->GPUAnimator,pFVar7 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) || (pPVar20 == (PartSys_o *)0x0)) goto LAB_1803f50e3;
									uVar28 = (undefined7)((ulonglong)uVar27 >> 8);
									pUVar26 = pFVar7->super.meshRenderer;
									pIVar21 = (pPVar20->klass->vtable)._14_EmitFromMeshRenderer.methodPtr;
									pMVar29 = (pPVar20->klass->vtable)._14_EmitFromMeshRenderer.method;
								}
								else {
									if (pEVar6 == (EnemyMeshController_o *)0x0) goto LAB_1803f50e3;
									x = (UnityEngine_Object_o *)pEVar6->RendChar;
									uVar27 = 0;
									bVar14 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
									if (!bVar14) {
										return;
									}
									pGVar4 = this->Obj;
									if (((pGVar4 == (GridPieceObj_o *)0x0) || (pEVar6 = pGVar4->MeshController,pEVar6 == (EnemyMeshController_o *)0x0)) || (pPVar20 == (PartSys_o *)0x0)) goto LAB_1803f50e3;
									uVar28 = (undefined7)((ulonglong)uVar27 >> 8);
									pUVar26 = (UnityEngine_MeshRenderer_o *)pEVar6->RendChar;
									pIVar21 = (pPVar20->klass->vtable)._15_EmitFromSkinnedMeshRenderer.methodPtr;
									pMVar29 = (pPVar20->klass->vtable)._15_EmitFromSkinnedMeshRenderer.method;
								}
								(*pIVar21)(pPVar20,pUVar26,CONCAT71(uVar28,1),pMVar29);
								return;
							}
						}
						if (iVar19 == 0) goto LAB_1803f50e3;
						iVar17 = ef->MaxStacks;
						if (iVar17 <= *(int *)(iVar19 + 0x28)) {
							iVar17 = *(int *)(iVar19 + 0x28);
						}
						*(int *)(iVar19 + 0x28) = iVar17;
						iVar17 = ef->NumStacks;
						pUVar11 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar11 == (UpgradeMgr_o *)0x0) goto LAB_1803f50e3;
						iVar18 = UpgradeMgr__GetMiscBonus(pUVar11,0);
						iVar17 = *(int *)(iVar19 + 0x24) + iVar18 + iVar17;
						if (*(int *)(iVar19 + 0x28) <= iVar17) {
							iVar17 = *(int *)(iVar19 + 0x28);
						}
						*(int *)(iVar19 + 0x24) = iVar17;
						break;
					case 5:
						if (iVar19 == 0) goto LAB_1803f50e3;
						*(int32_t *)(iVar19 + 0x20) = ef->MaxIntensity;
						iVar17 = ef->MinIntensity;
						if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
							iVar17 = *(int *)(iVar19 + 0x1c);
						}
						*(int *)(iVar19 + 0x1c) = iVar17;
						break;
					case 0xb:
						if (iVar19 == 0) goto LAB_1803f50e3;
						iVar17 = ef->MinIntensity;
						if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
							iVar17 = *(int *)(iVar19 + 0x1c);
						}
						*(int *)(iVar19 + 0x1c) = iVar17;
						iVar17 = ef->MaxIntensity;
						if (iVar17 <= *(int *)(iVar19 + 0x20)) {
							iVar17 = *(int *)(iVar19 + 0x20);
						}
						*(int *)(iVar19 + 0x20) = iVar17;
						break;
					case 0x10:
	code_r0x0001803f4c61:
						if (iVar19 == 0) goto LAB_1803f50e3;
						if (*(int *)(iVar19 + 0x28) <= *(int *)(iVar19 + 0x24)) {
							GridPieceInst__RemoveStatusEffect(this,iVar30);
							pGVar4 = this->Obj;
							pAVar8 = AudioMgr_TypeInfo->static_fields->I;
							if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pAVar8 == (AudioMgr_o *)0x0)) goto LAB_1803f50e3;
							AudioMgr__PlayEvent(pAVar8,"event:/ball/overgrowth",pUVar22,1.0);
							if (*(HeroInst_o **)(iVar19 + 0x30) == (HeroInst_o *)0x0) goto LAB_1803f50e3;
							fVar32 = HeroInst__GetAOERange(*(HeroInst_o **)(iVar19 + 0x30),false);
							iVar17 = *(int *)(iVar19 + 0x10);
							pFVar9 = FXMgr_TypeInfo->static_fields->I;
							pGVar4 = this->Obj;
							if (((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar22 == (UnityEngine_Transform_o *)0x0)) || (pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22),pFVar9 == (FXMgr_o *)0x0)) goto LAB_1803f50e3;
							UStack_98.x = pUVar23->x;
							UStack_98.y = pUVar23->y;
							UStack_98.z = pUVar23->z;
							iVar18 = 0x41;
							if (iVar17 != 0x19) {
								iVar18 = 0x1d;
							}
							FXMgr__CreatePartSys(pFVar9,iVar18,&UStack_98);
							pGVar4 = this->Obj;
							if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f50e3;
							pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22);
							UStack_98.x = pUVar23->x;
							UStack_98.y = pUVar23->y;
							UStack_98.z = pUVar23->z;
							fVar31 = (float)UStack_98._0_8_;
							fVar34 = SUB84(UStack_98._0_8_,4);
							pGVar4 = this->Obj;
							if ((pGVar4 == (GridPieceObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803f50e3;
							pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22);
							UStack_98.x = pUVar23->x;
							UStack_98.y = pUVar23->y;
							UStack_98.z = pUVar23->z;
							fVar33 = (float)UStack_98._0_8_;
							fVar35 = SUB84(UStack_98._0_8_,4);
							iVar18 = *(int32_t *)(iVar19 + 0x1c);
							maxAmt = *(int32_t *)(iVar19 + 0x20);
							if (*(longlong *)(iVar19 + 0x30) != 0) {
								lVar25 = **(longlong **)(iVar19 + 0x30);
								iVar18 = (**(code **)(lVar25 + 0x188))(*(longlong **)(iVar19 + 0x30),0x93,0xffffffff,*(undefined8 *)(lVar25 + 400));
								if (*(longlong **)(iVar19 + 0x30) == (longlong *)0x0) goto LAB_1803f50e3;
								maxAmt = (**(code **)(**(longlong **)(iVar19 + 0x30) + 0x188))();
							}
							__this_00 = GridMgr_TypeInfo->static_fields->I;
							pHVar10 = ef->LastSrc;
							if (pHVar10 != (HeroInst_o *)0x0) {
								dt = HeroInst__GetDamageType(pHVar10);
								pGVar4 = this->Obj;
								pHVar10 = ef->LastSrc;
								if (((pGVar4 != (GridPieceObj_o *)0x0) && (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar22 != (UnityEngine_Transform_o *)0x0)) && (pUVar23 = UnityEngine_Transform__get_position(aUStack_88,pUVar22),__this_00 != (GridMgr_o *)0x0)) {
									UStack_98.x = pUVar23->x;
									UStack_98.y = pUVar23->y;
									UStack_98.z = pUVar23->z;
									ptA.y = (float)((uint)fVar32 ^ 0x80000000) * 0.5 + fVar34;
									ptA.x = fVar31 + (float)((uint)fVar32 ^ 0x80000000) * 0.5;
									ptB.y = fVar32 * 0.5 + fVar35;
									ptB.x = fVar33 + fVar32 * 0.5;
									GridMgr__DamageAreaRange(__this_00,ptA,ptB,iVar18,maxAmt,dt,pHVar10,false,&UStack_98,2);
									return;
								}
							}
							goto LAB_1803f50e3;
						}
						iVar17 = ef->MinIntensity;
						if (iVar17 <= *(int *)(iVar19 + 0x1c)) {
							iVar17 = *(int *)(iVar19 + 0x1c);
						}
						*(int *)(iVar19 + 0x1c) = iVar17;
						iVar17 = ef->MaxIntensity;
						if (iVar17 <= *(int *)(iVar19 + 0x20)) {
							iVar17 = *(int *)(iVar19 + 0x20);
						}
						*(int *)(iVar19 + 0x20) = iVar17;
						iVar17 = ef->MaxStacks;
						if (*(int *)(iVar19 + 0x28) <= iVar17) {
							iVar17 = *(int *)(iVar19 + 0x28);
						}
						*(int *)(iVar19 + 0x28) = iVar17;
						iVar30 = *(int *)(iVar19 + 0x24) + ef->NumStacks;
						if (iVar17 <= iVar30) {
							iVar30 = iVar17;
						}
						*(int *)(iVar19 + 0x24) = iVar30;
						break;
					case 0x16:
						if (iVar19 == 0) goto LAB_1803f50e3;
						break;
					default:
						if (iVar17 == 0x19) goto code_r0x0001803f4c61;
	LAB_1803f4fe4:
						if (iVar19 == 0) goto LAB_1803f50e3;
	code_r0x0001803f4fed:
						pfVar1 = &ef->RemainingLen;
						fVar32 = *(float *)(iVar19 + 0x14);
						pfVar24 = (float *)(iVar19 + 0x14);
						if (fVar32 < *pfVar1 || fVar32 == *pfVar1) {
							pfVar24 = pfVar1;
						}
						*(float *)(iVar19 + 0x14) = *pfVar24;
					}
					*(HeroInst_o **)(iVar19 + 0x30) = src;
					thunk_FUN_180331db0(iVar19 + 0x30,src);
					return;
				}
			}
		}
	LAB_1803f50e3:
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		(*pcVar13)();
		return;
	code_r0x0001803f4793:
		pSVar5 = this->StatusEffects;
		iVar30 = iVar30 + 1;
		goto joined_r0x0001803f4754;
	}

	// RVA: 0x3F6B30 Offset: 0x3F5F30 VA: 0x1803F6B30
	public void RemoveStatusEffect(int idx)
	{
		// Ghidra: void GridPieceInst__RemoveStatusEffect(GridPieceInst_o *this, int32_t idx, MethodInfo *method)
		System_Collections_Generic_List_StatusEffect__o *pSVar1;
		GridPieceObj_o *__this_00;
		code *pcVar2;
		StatusEffect_o *ef;

		if (DAT_183441ef2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			DAT_183441ef2 = '\x01';
		}
		pSVar1 = this->StatusEffects;
		if (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
			ef = (StatusEffect_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,idx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			pSVar1 = this->StatusEffects;
			if (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
				System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,idx,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<StatusEffect>_RemoveAt__);
				GridPieceInst__RefreshStatusEffectHash(this);
				__this_00 = this->Obj;
				if (__this_00 != (GridPieceObj_o *)0x0) {
					GridPieceObj__OnStatusEffectRemoved(__this_00,ef);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x3F6450 Offset: 0x3F5850 VA: 0x1803F6450
	public bool IsFrozen()
	{
		// Ghidra: bool GridPieceInst__IsFrozen(GridPieceInst_o *this, MethodInfo *method)
		int iVar1;
		GridMgr_o *pGVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		uint uVar7;

		if (DAT_183441ef3 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441ef3 = '\x01';
		}
		if (DAT_183441ef4 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441ef4 = '\x01';
		}
		iVar1 = this->StatusEffectHash;
		iVar6 = Mathk__Pow2(1);
		uVar7 = iVar1 / iVar6 & 0x80000001;
		if ((int)uVar7 < 0) {
			uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
		}
		if ((int)uVar7 < 1) {
			bVar4 = GridPieceInst__HasStatusEffect(this,0x17);
			if (!bVar4) {
				bVar4 = GridPieceInst__HasStatusEffect(this,0x18);
				if (!bVar4) {
					pGVar2 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar2 != (GridMgr_o *)0x0) {
						return pGVar2->_timeFrozen;
					}
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					uVar5 = (*pcVar3)();
					return (bool)uVar5;
				}
			}
		}
		return true;
	}

	// RVA: 0x3F61D0 Offset: 0x3F55D0 VA: 0x1803F61D0
	public bool HasStatusEffect(StatusEffectType t)
	{
		// Ghidra: bool GridPieceInst__HasStatusEffect(GridPieceInst_o *this, int32_t t, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		uint uVar3;

		if (DAT_183441ef4 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441ef4 = '\x01';
		}
		iVar1 = this->StatusEffectHash;
		iVar2 = Mathk__Pow2(t);
		uVar3 = iVar1 / iVar2 & 0x80000001;
		if ((int)uVar3 < 0) {
			uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
		}
		return 0 < (int)uVar3;
	}

	// RVA: 0x3F6020 Offset: 0x3F5420 VA: 0x1803F6020
	public StatusEffect GetStatusEffect(StatusEffectType t)
	{
		// Ghidra: StatusEffect_o * GridPieceInst__GetStatusEffect(GridPieceInst_o *this, int32_t t, MethodInfo *method)
		System_Collections_Generic_List_StatusEffect__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		StatusEffect_o *pSVar4;
		int index;

		if (DAT_183441ef5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			DAT_183441ef5 = '\x01';
		}
		pSVar1 = this->StatusEffects;
		index = 0;
		do {
			if (pSVar1 == (System_Collections_Generic_List_StatusEffect__o *)0x0) {
	LAB_1803f60d9:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pSVar4 = (StatusEffect_o *)(*pcVar2)();
				return pSVar4;
			}
			if (pSVar1->_size <= index) {
				return (StatusEffect_o *)0x0;
			}
			pSVar1 = this->StatusEffects;
			if ((pSVar1 == (System_Collections_Generic_List_StatusEffect__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),iVar3 == 0)) goto LAB_1803f60d9;
			pSVar1 = this->StatusEffects;
			if (*(int *)(iVar3 + 0x10) == t) {
				if (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
					pSVar4 = (StatusEffect_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
					return pSVar4;
				}
				goto LAB_1803f60d9;
			}
			index = index + 1;
		} while( true );
	}

	// RVA: 0x3F5F60 Offset: 0x3F5360 VA: 0x1803F5F60
	public int GetStatusEffectIdx(StatusEffectType t)
	{
		// Ghidra: int32_t GridPieceInst__GetStatusEffectIdx(GridPieceInst_o *this, int32_t t, MethodInfo *method)
		System_Collections_Generic_List_StatusEffect__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		int64_t iVar4;
		int index;

		if (DAT_183441ef6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			DAT_183441ef6 = '\x01';
		}
		index = 0;
		pSVar1 = this->StatusEffects;
		while (pSVar1 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
			if (pSVar1->_size <= index) {
				return -1;
			}
			pSVar1 = this->StatusEffects;
			if ((pSVar1 == (System_Collections_Generic_List_StatusEffect__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),iVar4 == 0)) break;
			if (*(int *)(iVar4 + 0x10) == t) {
				return index;
			}
			index = index + 1;
			pSVar1 = this->StatusEffects;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x3F6D50 Offset: 0x3F6150 VA: 0x1803F6D50 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * GridPieceInst__ToString(GridPieceInst_o *this, MethodInfo *method)
		System_String_o *pSVar1;
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		System_String_o *str1;
		float afStackX_8 [2];
		float afStackX_18 [2];
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_183441ef7 == '\0') {
			FUN_1802b54c0(&GridPieceType_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12478/*"[{0}, {1}]"*/);
			DAT_183441ef7 = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)GridPieceType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar1 = System_Enum__ToString(&SStack_28);
		afStackX_8[0] = this->X;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		afStackX_18[0] = this->Y;
		arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_18);
		str1 = System_String__Format("[{0}, {1}]",arg0,arg1);
		pSVar1 = System_String__Concat(pSVar1,str1);
		return pSVar1;
	}

	// RVA: 0x3F5CC0 Offset: 0x3F50C0 VA: 0x1803F5CC0
	public GridPieceInfo GetInfo()
	{
		// Ghidra: GridPieceInfo_o * GridPieceInst__GetInfo(GridPieceInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		GridPieceInfo_array *pGVar3;
		code *pcVar4;
		GridPieceInfo_o *pGVar5;

		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pGVar3 = pIVar2->GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pGVar3->max_length) {
				return pGVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pGVar5 = (GridPieceInfo_o *)(*pcVar4)();
			return pGVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pGVar5 = (GridPieceInfo_o *)(*pcVar4)();
		return pGVar5;
	}

	// RVA: 0x3F5ED0 Offset: 0x3F52D0 VA: 0x1803F5ED0
	public int GetStackTopHeight()
	{
		// Ghidra: int32_t GridPieceInst__GetStackTopHeight(GridPieceInst_o *this, MethodInfo *method)
		code *pcVar1;
		int iVar2;
		int32_t iVar3;

		iVar2 = 0;
		if (this != (GridPieceInst_o *)0x0) {
			do {
				if (this->AbovePiece == (GridPieceInst_o *)0x0) {
					return iVar2;
				}
				if (this == (GridPieceInst_o *)0x0) break;
				this = this->AbovePiece;
				iVar2 = iVar2 + 1;
			} while (this != (GridPieceInst_o *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar3 = (*pcVar1)();
		return iVar3;
	}

	// RVA: 0x3F5F10 Offset: 0x3F5310 VA: 0x1803F5F10
	public GridPieceInst GetStackTop()
	{
		// Ghidra: GridPieceInst_o * GridPieceInst__GetStackTop(GridPieceInst_o *this, MethodInfo *method)
		code *pcVar1;
		GridPieceInst_o *pGVar2;

		if (this != (GridPieceInst_o *)0x0) {
			do {
				if (this->AbovePiece == (GridPieceInst_o *)0x0) {
					return this;
				}
			} while ((this != (GridPieceInst_o *)0x0) && (this = this->AbovePiece, this != (GridPieceInst_o *)0x0));
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pGVar2 = (GridPieceInst_o *)(*pcVar1)();
		return pGVar2;
	}

	// RVA: 0x3F5E90 Offset: 0x3F5290 VA: 0x1803F5E90
	public GridPieceInst GetStackBot()
	{
		// Ghidra: GridPieceInst_o * GridPieceInst__GetStackBot(GridPieceInst_o *this, MethodInfo *method)
		code *pcVar1;
		GridPieceInst_o *pGVar2;

		if (this != (GridPieceInst_o *)0x0) {
			do {
				if (this->BelowPiece == (GridPieceInst_o *)0x0) {
					return this;
				}
			} while ((this != (GridPieceInst_o *)0x0) && (this = this->BelowPiece, this != (GridPieceInst_o *)0x0));
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pGVar2 = (GridPieceInst_o *)(*pcVar1)();
		return pGVar2;
	}

	[IteratorStateMachine(typeof(GridPieceInst.<GetAbovePieces>d__52))]
	// RVA: 0x3F5940 Offset: 0x3F4D40 VA: 0x1803F5940
	public IEnumerable<GridPieceInst> GetAbovePieces()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_GridPieceInst__o * GridPieceInst__GetAbovePieces(GridPieceInst_o *this, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_183441ef9 == '\0') {
			FUN_1802b54c0(&GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
			DAT_183441ef9 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		return (System_Collections_Generic_IEnumerable_GridPieceInst__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceInst.<GetBelowPieces>d__53))]
	// RVA: 0x3F5B40 Offset: 0x3F4F40 VA: 0x1803F5B40
	public IEnumerable<GridPieceInst> GetBelowPieces()
	{
		// Ghidra: System_Collections_Generic_IEnumerable_GridPieceInst__o * GridPieceInst__GetBelowPieces(GridPieceInst_o *this, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_183441efa == '\0') {
			FUN_1802b54c0(&GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
			DAT_183441efa = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		return (System_Collections_Generic_IEnumerable_GridPieceInst__o *)msg;
	}

	// RVA: 0x3F6440 Offset: 0x3F5840 VA: 0x1803F6440
	public bool IsChild()
	{
		// Ghidra: bool GridPieceInst__IsChild(GridPieceInst_o *this, MethodInfo *method)
		return (bool)((byte)((uint)this->ChildIdx >> 0x1f) ^ 1);
	}

	// RVA: 0x3F6BE0 Offset: 0x3F5FE0 VA: 0x1803F6BE0
	public void SetHealthMult(float mult)
	{
		// Ghidra: void GridPieceInst__SetHealthMult(GridPieceInst_o *this, float mult, MethodInfo *method)
		longlong lVar1;
		double dVar2;

		if (DAT_183441efb == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441efb = '\x01';
		}
		lVar1 = this->MaxHealth;
		dVar2 = (double)FUN_180002820((double)((float)lVar1 * mult));
		this->MaxHealth = (longlong)dVar2;
		this->CurHealth = (longlong)dVar2;
		return;
	}

	// RVA: 0x3F6A50 Offset: 0x3F5E50 VA: 0x1803F6A50
	public void RefreshStatusEffectHash()
	{
		// Ghidra: void GridPieceInst__RefreshStatusEffectHash(GridPieceInst_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_StatusEffect__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		int64_t iVar5;
		int index;

		if (DAT_183441efc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183441efc = '\x01';
		}
		pSVar2 = this->StatusEffects;
		index = 0;
		this->StatusEffectHash = 0;
		while (pSVar2 != (System_Collections_Generic_List_StatusEffect__o *)0x0) {
			if (pSVar2->_size <= index) {
				return;
			}
			pSVar2 = this->StatusEffects;
			iVar1 = this->StatusEffectHash;
			if ((pSVar2 == (System_Collections_Generic_List_StatusEffect__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),iVar5 == 0)) break;
			iVar4 = *(int32_t *)(iVar5 + 0x10);
			iVar4 = Mathk__Pow2(iVar4);
			index = index + 1;
			this->StatusEffectHash = iVar4 + iVar1;
			pSVar2 = this->StatusEffects;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F5F50 Offset: 0x3F5350 VA: 0x1803F5F50
	public int GetStatusEffectHash()
	{
		// Ghidra: int32_t System_Exception__get_HResult__ICF18(System_Exception_o *this, MethodInfo *method)
		// 注意: 这段机器码被 18 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_HResult;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceInst.<GetAbovePieces>d__52 : IEnumerable<GridPieceInst>, IEnumerable, IEnumerator<GridPieceInst>, IEnumerator, IDisposable // TypeDefIndex: 532
{
	// Fields
	private int <>1__state; // 0x10
	private GridPieceInst <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	public GridPieceInst <>4__this; // 0x28
	private GridPieceInst <p>5__2; // 0x30

	// Properties
	private GridPieceInst System.Collections.Generic.IEnumerator<GridPieceInst>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x405680 Offset: 0x404A80 VA: 0x180405680
	public void .ctor(int <>1__state)
	{
		// Ghidra: void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148(GridPieceInst__GetAbovePieces_d__52_o *this, int32_t __1__state, MethodInfo *method)
		// 注意: 这段机器码被 149 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->__1__state = __1__state;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		this->__l__initialThreadId = iVar1;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x405510 Offset: 0x404910 VA: 0x180405510 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceInst_<GetAbovePieces>d__52__MoveNext(GridPieceInst__GetAbovePieces_d__52_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		undefined uVar3;
		GridPieceInst_o *pGVar4;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pGVar4 = this->__4__this;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pGVar4 = this->_p_5__2;
		}
		this->__1__state = -1;
		if (pGVar4 != (GridPieceInst_o *)0x0) {
			this->_p_5__2 = pGVar4->AbovePiece;
			thunk_FUN_180331db0(&this->_p_5__2);
			if (this->_p_5__2 == (GridPieceInst_o *)0x0) {
				return false;
			}
			this->__2__current = this->_p_5__2;
			thunk_FUN_180331db0(&this->__2__current);
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 6
	private GridPieceInst System.Collections.Generic.IEnumerator<GridPieceInst>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x405640 Offset: 0x404A40 VA: 0x180405640 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceInst_<GetAbovePieces>d__52__System_Collections_IEnumerator_Reset(GridPieceInst__GetAbovePieces_d__52_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceInst_<GetAbovePieces>d__52_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 9
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x405590 Offset: 0x404990 VA: 0x180405590 Slot: 4
	private IEnumerator<GridPieceInst> System.Collections.Generic.IEnumerable<GridPieceInst>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * GridPieceInst_<GetAbovePieces>d__52__System_Collections_IEnumerable_GetEnumerator__ICF2(GridPieceInst__GetAbovePieces_d__52_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183441efd == '\0') {
			FUN_1802b54c0();
			DAT_183441efd = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[DebuggerHidden]
	// RVA: 0x405590 Offset: 0x404990 VA: 0x180405590 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * GridPieceInst_<GetAbovePieces>d__52__System_Collections_IEnumerable_GetEnumerator__ICF2(GridPieceInst__GetAbovePieces_d__52_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183441efd == '\0') {
			FUN_1802b54c0();
			DAT_183441efd = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetAbovePieces>d__52_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceInst.<GetBelowPieces>d__53 : IEnumerable<GridPieceInst>, IEnumerable, IEnumerator<GridPieceInst>, IEnumerator, IDisposable // TypeDefIndex: 533
{
	// Fields
	private int <>1__state; // 0x10
	private GridPieceInst <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	public GridPieceInst <>4__this; // 0x28
	private GridPieceInst <p>5__2; // 0x30

	// Properties
	private GridPieceInst System.Collections.Generic.IEnumerator<GridPieceInst>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x405680 Offset: 0x404A80 VA: 0x180405680
	public void .ctor(int <>1__state)
	{
		// Ghidra: void GridPieceInst_<GetAbovePieces>d__52___ctor__ICF148(GridPieceInst__GetAbovePieces_d__52_o *this, int32_t __1__state, MethodInfo *method)
		// 注意: 这段机器码被 149 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->__1__state = __1__state;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		this->__l__initialThreadId = iVar1;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 7
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4056B0 Offset: 0x404AB0 VA: 0x1804056B0 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceInst_<GetBelowPieces>d__53__MoveNext(GridPieceInst__GetBelowPieces_d__53_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		undefined uVar3;
		GridPieceInst_o *pGVar4;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			pGVar4 = this->__4__this;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pGVar4 = this->_p_5__2;
		}
		this->__1__state = -1;
		if (pGVar4 != (GridPieceInst_o *)0x0) {
			this->_p_5__2 = pGVar4->BelowPiece;
			thunk_FUN_180331db0(&this->_p_5__2);
			if (this->_p_5__2 == (GridPieceInst_o *)0x0) {
				return false;
			}
			this->__2__current = this->_p_5__2;
			thunk_FUN_180331db0(&this->__2__current);
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 6
	private GridPieceInst System.Collections.Generic.IEnumerator<GridPieceInst>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x4057D0 Offset: 0x404BD0 VA: 0x1804057D0 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceInst_<GetBelowPieces>d__53__System_Collections_IEnumerator_Reset(GridPieceInst__GetBelowPieces_d__53_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceInst_<GetBelowPieces>d__53_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 9
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x405730 Offset: 0x404B30 VA: 0x180405730 Slot: 4
	private IEnumerator<GridPieceInst> System.Collections.Generic.IEnumerable<GridPieceInst>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * GridPieceInst_<GetBelowPieces>d__53__System_Collections_IEnumerable_GetEnumerator__ICF2(GridPieceInst__GetBelowPieces_d__53_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183441efe == '\0') {
			FUN_1802b54c0();
			DAT_183441efe = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[DebuggerHidden]
	// RVA: 0x405730 Offset: 0x404B30 VA: 0x180405730 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * GridPieceInst_<GetBelowPieces>d__53__System_Collections_IEnumerable_GetEnumerator__ICF2(GridPieceInst__GetBelowPieces_d__53_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		int32_t iVar2;
		Il2CppObject *msg;

		if (DAT_183441efe == '\0') {
			FUN_1802b54c0();
			DAT_183441efe = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar2 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar2) {
				this->__1__state = 0;
				return (System_Collections_IEnumerator_o *)this;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceInst_<GetBelowPieces>d__53_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		iVar2 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar2;
		msg[2].monitor = this->__4__this;
		thunk_FUN_180331db0(&msg[2].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}
}
