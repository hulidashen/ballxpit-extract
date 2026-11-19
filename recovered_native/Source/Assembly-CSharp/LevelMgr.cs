// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LevelMgr : MonoBehaviour // TypeDefIndex: 338
{
	// Fields
	public static LevelMgr I; // 0x0
	public static readonly LevelType[] kLevelOrder; // 0x8
	public static readonly LevelType[] kLevelOrderDLC; // 0x10
	public static readonly int[] kLevelIdx; // 0x18
	public LevelType CurLevel; // 0x20
	public LevelInfo CurLevelInfo; // 0x28
	public int CurDifficulty; // 0x30
	public int CurNGPlusLvl; // 0x34
	public const int kEndlessFuserSpacing = 30;
	public static readonly float[] kEndGameTimes; // 0x20
	public static readonly float[] kTurnLenMult; // 0x28

	// Methods

	// RVA: 0x72EF50 Offset: 0x72E350 VA: 0x18072EF50
	private void Awake()
	{
		// Ghidra: void LevelMgr__Awake(LevelMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_18344358c == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_18344358c = '\x01';
		}
		LevelMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)LevelMgr_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x738A90 Offset: 0x737E90 VA: 0x180738A90
	private void Start()
	{
		// Ghidra: void LevelMgr__Start(LevelMgr_o *this, MethodInfo *method)
		LevelInfo_o *x;
		GameCheatMgr_o *pGVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_18344358d == '\0') {
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344358d = '\x01';
		}
		x = this->CurLevelInfo;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
				if (pGVar1 != (GameCheatMgr_o *)0x0) {
					LevelMgr__SetLevel(this,pGVar1->EditorLevelType);
					pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
					if (pGVar1 != (GameCheatMgr_o *)0x0) {
						if (pGVar1->EditorDifficulty < 1) {
							return;
						}
						pGVar1 = GameCheatMgr_TypeInfo->static_fields->I;
						if (pGVar1 != (GameCheatMgr_o *)0x0) {
							this->CurDifficulty = pGVar1->EditorDifficulty;
							return;
						}
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			LevelMgr__SetLevel(this,this->CurLevel);
		}
		return;
	}

	// RVA: 0x738850 Offset: 0x737C50 VA: 0x180738850
	public void SetLevel(LevelType t)
	{
		// Ghidra: void LevelMgr__SetLevel(LevelMgr_o *this, int32_t t, MethodInfo *method)
		InfoDB_o *pIVar1;
		LevelInfo_array *pLVar2;
		code *pcVar3;
		System_String_o *pSVar4;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344358e == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelType_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9754/*"Selecting "*/);
			DAT_18344358e = '\x01';
		}
		SStack_28.klass = (System_Enum_c *)LevelType_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		iStack_18 = t;
		pSVar4 = System_Enum__ToString(&SStack_28);
		pSVar4 = System_String__Concat("Selecting ",pSVar4);
		Mathk__Log__ICF1633((Il2CppObject *)pSVar4);
		this->CurLevel = t;
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pLVar2 = pIVar1->Levels, pLVar2 != (LevelInfo_array *)0x0)) {
			if ((uint)t < *(uint *)&pLVar2->max_length) {
				this->CurLevelInfo = pLVar2->m_Items[t];
				thunk_FUN_180331db0(&this->CurLevelInfo);
				return;
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x737BA0 Offset: 0x736FA0 VA: 0x180737BA0
	public void GetPiecesToSpawn(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__GetPiecesToSpawn(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		float fVar1;
		float fVar2;
		BattleSaveData_o *pBVar3;
		LevelMgr_o *__this_00;
		GridPieceObjYetiQueen_o *pGVar4;
		GridPieceObjMoon_o *pGVar5;
		code *pcVar6;
		bool bVar7;
		float fVar8;
		float fVar9;

		if (DAT_18344358f == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridPieceObjMoon_TypeInfo);
			FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344358f = '\x01';
		}
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 == (BattleSaveData_o *)0x0) {
	LAB_180737f99:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		if (pBVar3->FinalBossTurn < 1) {
			fVar1 = pBVar3->ElapsedTime;
			fVar2 = pBVar3->SkippedTime;
			__this_00 = LevelMgr_TypeInfo->static_fields->I;
			if (__this_00 == (LevelMgr_o *)0x0) goto LAB_180737f99;
			fVar8 = LevelMgr__GetEndGameTime(__this_00);
			fVar9 = LevelMgr__GetTurnLen(this);
			if (fVar8 - (fVar9 + fVar9) <= fVar2 + fVar1) {
				pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180737f99;
				pBVar3->FinalBossTurn = curTurn + 1;
			}
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_180737f99;
		outWave->CurTurn = curTurn;
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_180737f99;
		if (((pBVar3->FinalBossTurn < curTurn) && (0 < pBVar3->FinalBossTurn)) && (pBVar3->IsEndless == false)) {
			LevelWave__SetLength(outWave,1);
			switch(this->CurLevel) {
			case 0:
			case 2:
			case 6:
			case 7:
			case 10:
			case 0xb:
				goto LAB_180737f6d;
			case 1:
				pGVar4 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
				if (bVar7) {
					pGVar4 = GridPieceObjYetiQueen_TypeInfo->static_fields->I;
					if (pGVar4 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_180737f99;
					if ((pGVar4->super.Inst != (GridPieceInst_o *)0x0) && (((pGVar4->super.Inst)->fields).CurState == 0)) goto LAB_180737f6d;
				}
				break;
			case 5:
				pGVar5 = GridPieceObjMoon_TypeInfo->static_fields->I;
				if (pGVar5 == (GridPieceObjMoon_o *)0x0) goto LAB_180737f99;
				if (pGVar5->_childrenDead != false) goto LAB_180737f6d;
			}
		}
		switch(this->CurLevel) {
		case 0:
			LevelMgr__FillGraveyard(this,outWave,curTurn,rnd);
			break;
		case 1:
			LevelMgr__FillSnowy(this,outWave,curTurn,rnd);
			break;
		case 2:
			LevelMgr__FillSavanna(this,outWave,curTurn,rnd);
			break;
		case 3:
			LevelMgr__FillHell(this,outWave,curTurn,rnd);
			break;
		case 4:
			LevelMgr__FillHeaven(this,outWave,curTurn,rnd);
			break;
		case 5:
			LevelMgr__FillMoon(this,outWave,curTurn,rnd);
			break;
		case 6:
			LevelMgr__FillShroom(this,outWave,curTurn,rnd);
			break;
		case 7:
			LevelMgr__FillDesert(this,outWave,curTurn,rnd);
			break;
		case 8:
			LevelMgr__FillSewers(this,outWave,curTurn,rnd);
			break;
		case 9:
			LevelMgr__FillAlleys(this,outWave,curTurn,rnd);
			break;
		case 10:
			LevelMgr__FillCastle(this,outWave,curTurn,rnd);
			break;
		case 0xb:
			LevelMgr__FillSpire(this,outWave,curTurn,rnd);
		}
	LAB_180737f6d:
		LevelWave__AddBonusPieces(outWave);
		return;
	}

	// RVA: 0x730C00 Offset: 0x730000 VA: 0x180730C00
	private void FillGraveyard(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillGraveyard(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		System_Guid_o *pSVar2;
		uint uVar3;
		System_Collections_Generic_List_List_EnemyPlacement___o *pSVar4;
		code *pcVar5;
		System_Guid_o SVar6;
		MethodInfo *pMVar7;
		EnemyPlacement_Fields EVar8;
		bool bVar9;
		System_Collections_Generic_List_Guid__o *pSVar10;
		BattleSaveData_o *pBVar11;
		BattleSaveData_c *pBVar12;
		System_Guid_array *pSVar13;
		int32_t iVar14;
		int iVar15;
		uint uVar16;
		int32_t iVar17;
		undefined4 uVar18;
		int32_t iVar19;
		undefined auStack_78 [4];
		undefined4 uStack_74;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		undefined auStack_68 [4];
		undefined4 uStack_64;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		undefined auStack_58 [4];
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined auStack_48 [4];
		undefined4 uStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		undefined auStack_38 [4];
		undefined4 uStack_34;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		System_Guid_o SStack_28;

		if (DAT_183443590 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<EnemyPlacement>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183443590 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_18073254e;
		LevelWave__SetLength(outWave,1);
		bVar9 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar9) {
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18073254e;
			iVar15 = pBVar11->NumBossTurnsElapsed;
			if (1 < iVar15) {
				LevelWave__SetLength(outWave,6);
				LevelWave__AddPieces(outWave,5,0x45,1);
				outWave->OverlapWithPrevWaves = true;
				return;
			}
			iVar14 = 1;
			if (iVar15 < 1) {
				iVar17 = 4;
			}
			else {
				iVar17 = 0xb;
			}
			goto LAB_180730d99;
		}
		bVar9 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (((bVar9) || (bVar9 = LevelMgr__IsBossTurn(this,curTurn + -2), bVar9)) || (bVar9 = LevelMgr__IsBossTurn(this,curTurn + -3), bVar9)) {
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar11 != (BattleSaveData_o *)0x0) {
				if (pBVar11->NumBossTurnsElapsed != 2) {
					return;
				}
				iVar17 = 3;
				iVar14 = 4;
				goto LAB_180730d99;
			}
			goto LAB_18073254e;
		}
		bVar9 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (bVar9) {
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar11 != (BattleSaveData_o *)0x0) {
				iVar15 = pBVar11->NumFuserTurnsElapsed;
				if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless != false) && (bVar9 = LevelMgr__IsEndlessBossTurn(this,curTurn), bVar9)) {
					LevelWave__SetLength(outWave,2);
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						iVar15 = pBVar11->CurTurn - pBVar11->EndlessStartTurn;
						uVar16 = iVar15 / 0x1e & 0x80000007;
						if ((int)uVar16 < 0) {
							uVar16 = (uVar16 - 1 | 0xfffffff8) + 1;
						}
						switch(uVar16) {
						case 1:
							iVar14 = 4;
							break;
						default:
	LAB_180732495:
							outWave->OverlapWithPrevWaves = true;
							return;
						case 3:
							iVar14 = 0xb;
							break;
						case 5:
							LevelWave__AddPieces(outWave,0,4,1);
							LevelWave__AddPieces(outWave,0,0xb,1);
							LevelWave__AddPieces(outWave,0,4,1);
							outWave->OverlapWithPrevWaves = true;
							return;
						case 7:
							LevelWave__AddPieces(outWave,0,0xb,1);
							LevelWave__AddPieces(outWave,0,4,1);
							LevelWave__AddPieces(outWave,0,0xb,1);
							outWave->OverlapWithPrevWaves = true;
							return;
						}
						if (iVar15 < 0x96) {
							LevelWave__AddPieces(outWave,0,iVar14,2);
							outWave->OverlapWithPrevWaves = true;
						}
						else {
							LevelWave__AddPieces(outWave,0,iVar14,3);
							outWave->OverlapWithPrevWaves = true;
						}
						return;
					}
					goto LAB_18073254e;
				}
				if (iVar15 == (iVar15 / 5) * 5) {
					LevelWave__SetLength(outWave,3);
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						LevelWave__FillPieces(outWave,0,pBVar11->NumCols + -3);
						goto LAB_180732495;
					}
					goto LAB_18073254e;
				}
				if (iVar15 % 5 == 1) {
					LevelWave__SetLength(outWave,3);
					outWave->PlacementType = 1;
					iVar15 = 0;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					while (pBVar11 != (BattleSaveData_o *)0x0) {
						if (pBVar11->NumCols + -2 <= iVar15) goto LAB_180732495;
						pSVar4 = outWave->EnemyPlacements;
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_1807325d2:
							FUN_1802b5710();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_38 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_38,0xd,iVar15,false,false);
						EVar8 = _auStack_38;
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325d2;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325d2;
						uVar16 = pSVar10->_size;
						if (uVar16 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar16 + 1;
							if (*(uint *)&pSVar13->max_length <= uVar16) goto LAB_1807325cc;
							pSVar2 = pSVar13->m_Items + (int)uVar16;
							pSVar2->_a = (int32_t)auStack_38;
							pSVar2->_b = (undefined2)uStack_34;
							pSVar2->_c = uStack_34._2_2_;
							pSVar2->_d = (uint8_t)uStack_30;
							pSVar2->_e = uStack_30._1_1_;
							pSVar2->_f = uStack_30._2_1_;
							pSVar2->_g = uStack_30._3_1_;
							pSVar2->_h = (undefined)uStack_2c;
							pSVar2->_i = uStack_2c._1_1_;
							pSVar2->_j = uStack_2c._2_1_;
							pSVar2->_k = uStack_2c._3_1_;
							_auStack_38 = EVar8;
						}
						else {
							SStack_28._a = (int32_t)auStack_38;
							SStack_28._4_4_ = uStack_34;
							SStack_28._d = (uint8_t)uStack_30;
							SStack_28._e = uStack_30._1_1_;
							SStack_28._f = uStack_30._2_1_;
							SStack_28._g = uStack_30._3_1_;
							SStack_28._12_4_ = uStack_2c;
							_auStack_38 = EVar8;
							System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
						}
						pSVar4 = outWave->EnemyPlacements;
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) goto LAB_1807325d2;
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_48 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_48,3,iVar15 + 1,false,false);
						EVar8 = _auStack_48;
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325d2;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325d2;
						uVar16 = pSVar10->_size;
						if (uVar16 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar16 + 1;
							if (*(uint *)&pSVar13->max_length <= uVar16) goto LAB_1807325cc;
							pSVar2 = pSVar13->m_Items + (int)uVar16;
							pSVar2->_a = (int32_t)auStack_48;
							pSVar2->_b = (undefined2)uStack_44;
							pSVar2->_c = uStack_44._2_2_;
							pSVar2->_d = (uint8_t)uStack_40;
							pSVar2->_e = uStack_40._1_1_;
							pSVar2->_f = uStack_40._2_1_;
							pSVar2->_g = uStack_40._3_1_;
							pSVar2->_h = (undefined)uStack_3c;
							pSVar2->_i = uStack_3c._1_1_;
							pSVar2->_j = uStack_3c._2_1_;
							pSVar2->_k = uStack_3c._3_1_;
							_auStack_48 = EVar8;
						}
						else {
							SStack_28._a = (int32_t)auStack_48;
							SStack_28._4_4_ = uStack_44;
							SStack_28._d = (uint8_t)uStack_40;
							SStack_28._e = uStack_40._1_1_;
							SStack_28._f = uStack_40._2_1_;
							SStack_28._g = uStack_40._3_1_;
							SStack_28._12_4_ = uStack_3c;
							_auStack_48 = EVar8;
							System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
						}
						pSVar4 = outWave->EnemyPlacements;
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) goto LAB_1807325d2;
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_58 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_58,0xd,iVar15 + 1,true,true);
						EVar8 = _auStack_58;
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325d2;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325d2;
						uVar16 = pSVar10->_size;
						if (uVar16 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar16 + 1;
							if (*(uint *)&pSVar13->max_length <= uVar16) {
	LAB_1807325cc:
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pSVar2 = pSVar13->m_Items + (int)uVar16;
							pSVar2->_a = (int32_t)auStack_58;
							pSVar2->_b = (undefined2)uStack_54;
							pSVar2->_c = uStack_54._2_2_;
							pSVar2->_d = (uint8_t)uStack_50;
							pSVar2->_e = uStack_50._1_1_;
							pSVar2->_f = uStack_50._2_1_;
							pSVar2->_g = uStack_50._3_1_;
							pSVar2->_h = (undefined)uStack_4c;
							pSVar2->_i = uStack_4c._1_1_;
							pSVar2->_j = uStack_4c._2_1_;
							pSVar2->_k = uStack_4c._3_1_;
							_auStack_58 = EVar8;
						}
						else {
							SStack_28._a = (int32_t)auStack_58;
							SStack_28._4_4_ = uStack_54;
							SStack_28._d = (uint8_t)uStack_50;
							SStack_28._e = uStack_50._1_1_;
							SStack_28._f = uStack_50._2_1_;
							SStack_28._g = uStack_50._3_1_;
							SStack_28._12_4_ = uStack_4c;
							_auStack_58 = EVar8;
							System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
						}
						iVar15 = iVar15 + 3;
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					}
					goto LAB_18073254e;
				}
				if (iVar15 % 5 == 2) {
					LevelWave__SetLength(outWave,3);
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						LevelWave__AddPieces(outWave,2,0,pBVar11->NumCols + -3);
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar11 != (BattleSaveData_o *)0x0) {
							LevelWave__AddPieces(outWave,1,0,pBVar11->NumCols + -5);
							LevelWave__AddPieces(outWave,1,1,2);
							pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar11 != (BattleSaveData_o *)0x0) {
								LevelWave__AddPieces(outWave,0,3,pBVar11->NumCols + -3);
								outWave->OverlapWithPrevWaves = true;
								return;
							}
						}
					}
					goto LAB_18073254e;
				}
				if (iVar15 % 5 == 3) {
					LevelWave__SetLength(outWave,3);
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						LevelWave__AddPieces(outWave,0,3,pBVar11->NumCols + -4);
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar11 != (BattleSaveData_o *)0x0) {
							LevelWave__AddPieces(outWave,1,3,pBVar11->NumCols + -4);
							pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar11 != (BattleSaveData_o *)0x0) {
								LevelWave__AddPieces(outWave,2,0,pBVar11->NumCols);
								outWave->OverlapWithPrevWaves = true;
								return;
							}
						}
					}
					goto LAB_18073254e;
				}
				if (iVar15 % 5 != 4) {
					LevelWave__SetLength(outWave,4);
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						LevelWave__AddPieces(outWave,0,0,pBVar11->NumCols + -5);
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar11 != (BattleSaveData_o *)0x0) {
							LevelWave__AddPieces(outWave,1,0,pBVar11->NumCols + -7);
							LevelWave__AddPieces(outWave,1,1,2);
							pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar11 != (BattleSaveData_o *)0x0) {
								LevelWave__AddPieces(outWave,2,0,pBVar11->NumCols + -3);
								pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar11 != (BattleSaveData_o *)0x0) {
									LevelWave__AddPieces(outWave,3,0,pBVar11->NumCols + -7);
									LevelWave__AddPieces(outWave,3,1,2);
									LevelWave__FillPieces(outWave,3,2);
									outWave->OverlapWithPrevWaves = true;
									return;
								}
							}
						}
					}
					goto LAB_18073254e;
				}
				LevelWave__SetLength(outWave,3);
				outWave->PlacementType = 1;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar11 != (BattleSaveData_o *)0x0) {
					iVar15 = pBVar11->NumCols;
					iVar14 = Mathk__RandomRange(rnd,0,iVar15 + -5);
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) goto LAB_1807325c6;
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					iVar15 = 0;
					_auStack_68 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_68,0xc,iVar14,false,false);
					EVar8 = _auStack_68;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325c6;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325c6;
					uVar16 = pSVar10->_size;
					if (uVar16 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar16 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar16) goto LAB_1807325c0;
						pSVar2 = pSVar13->m_Items + (int)uVar16;
						pSVar2->_a = (int32_t)auStack_68;
						pSVar2->_b = (undefined2)uStack_64;
						pSVar2->_c = uStack_64._2_2_;
						pSVar2->_d = (uint8_t)uStack_60;
						pSVar2->_e = uStack_60._1_1_;
						pSVar2->_f = uStack_60._2_1_;
						pSVar2->_g = uStack_60._3_1_;
						pSVar2->_h = (undefined)uStack_5c;
						pSVar2->_i = uStack_5c._1_1_;
						pSVar2->_j = uStack_5c._2_1_;
						pSVar2->_k = uStack_5c._3_1_;
						_auStack_68 = EVar8;
					}
					else {
						SStack_28._a = (int32_t)auStack_68;
						SStack_28._4_4_ = uStack_64;
						SStack_28._d = (uint8_t)uStack_60;
						SStack_28._e = uStack_60._1_1_;
						SStack_28._f = uStack_60._2_1_;
						SStack_28._g = uStack_60._3_1_;
						SStack_28._12_4_ = uStack_5c;
						_auStack_68 = EVar8;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) goto LAB_1807325c6;
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					_auStack_78 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_78,0xd,iVar14,true,true);
					EVar8 = _auStack_78;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325c6;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325c6;
					uVar16 = pSVar10->_size;
					if (uVar16 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar16 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar16) goto LAB_1807325c0;
						pSVar2 = pSVar13->m_Items + (int)uVar16;
						pSVar2->_a = (int32_t)auStack_78;
						pSVar2->_b = (undefined2)uStack_74;
						pSVar2->_c = uStack_74._2_2_;
						pSVar2->_d = (uint8_t)uStack_70;
						pSVar2->_e = uStack_70._1_1_;
						pSVar2->_f = uStack_70._2_1_;
						pSVar2->_g = uStack_70._3_1_;
						pSVar2->_h = (undefined)uStack_6c;
						pSVar2->_i = uStack_6c._1_1_;
						pSVar2->_j = uStack_6c._2_1_;
						pSVar2->_k = uStack_6c._3_1_;
						_auStack_78 = EVar8;
					}
					else {
						SStack_28._a = (int32_t)auStack_78;
						SStack_28._4_4_ = uStack_74;
						SStack_28._d = (uint8_t)uStack_70;
						SStack_28._e = uStack_70._1_1_;
						SStack_28._f = uStack_70._2_1_;
						SStack_28._g = uStack_70._3_1_;
						SStack_28._12_4_ = uStack_6c;
						_auStack_78 = EVar8;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) goto LAB_1807325c6;
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					_auStack_58 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_58,0xd,iVar14 + 2,false,false);
					EVar8 = _auStack_58;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325c6;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325c6;
					uVar16 = pSVar10->_size;
					if (uVar16 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar16 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar16) goto LAB_1807325c0;
						pSVar2 = pSVar13->m_Items + (int)uVar16;
						pSVar2->_a = (int32_t)auStack_58;
						pSVar2->_b = (undefined2)uStack_54;
						pSVar2->_c = uStack_54._2_2_;
						pSVar2->_d = (uint8_t)uStack_50;
						pSVar2->_e = uStack_50._1_1_;
						pSVar2->_f = uStack_50._2_1_;
						pSVar2->_g = uStack_50._3_1_;
						pSVar2->_h = (undefined)uStack_4c;
						pSVar2->_i = uStack_4c._1_1_;
						pSVar2->_j = uStack_4c._2_1_;
						pSVar2->_k = uStack_4c._3_1_;
						_auStack_58 = EVar8;
					}
					else {
						SStack_28._a = (int32_t)auStack_58;
						SStack_28._4_4_ = uStack_54;
						SStack_28._d = (uint8_t)uStack_50;
						SStack_28._e = uStack_50._1_1_;
						SStack_28._f = uStack_50._2_1_;
						SStack_28._g = uStack_50._3_1_;
						SStack_28._12_4_ = uStack_4c;
						_auStack_58 = EVar8;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) goto LAB_1807325c6;
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					_auStack_48 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_48,3,iVar14 + 3,false,false);
					EVar8 = _auStack_48;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325c6;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325c6;
					uVar16 = pSVar10->_size;
					if (uVar16 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar16 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar16) goto LAB_1807325c0;
						pSVar2 = pSVar13->m_Items + (int)uVar16;
						pSVar2->_a = (int32_t)auStack_48;
						pSVar2->_b = (undefined2)uStack_44;
						pSVar2->_c = uStack_44._2_2_;
						pSVar2->_d = (uint8_t)uStack_40;
						pSVar2->_e = uStack_40._1_1_;
						pSVar2->_f = uStack_40._2_1_;
						pSVar2->_g = uStack_40._3_1_;
						pSVar2->_h = (undefined)uStack_3c;
						pSVar2->_i = uStack_3c._1_1_;
						pSVar2->_j = uStack_3c._2_1_;
						pSVar2->_k = uStack_3c._3_1_;
						_auStack_48 = EVar8;
					}
					else {
						SStack_28._a = (int32_t)auStack_48;
						SStack_28._4_4_ = uStack_44;
						SStack_28._d = (uint8_t)uStack_40;
						SStack_28._e = uStack_40._1_1_;
						SStack_28._f = uStack_40._2_1_;
						SStack_28._g = uStack_40._3_1_;
						SStack_28._12_4_ = uStack_3c;
						_auStack_48 = EVar8;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 != (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,2,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_38 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_38,3,iVar14 + 3,false,false);
						EVar8 = _auStack_38;
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 != (System_Collections_Generic_List_Guid__o *)0x0) {
							piVar1 = &pSVar10->_version;
							*piVar1 = *piVar1 + 1;
							pSVar13 = pSVar10->_items;
							if (pSVar13 != (System_Guid_array *)0x0) {
								uVar16 = pSVar10->_size;
								if (uVar16 < *(uint *)&pSVar13->max_length) {
									pSVar10->_size = uVar16 + 1;
									if (*(uint *)&pSVar13->max_length <= uVar16) {
	LAB_1807325c0:
										FUN_1802b5700();
										pcVar5 = (code *)swi(3);
										(*pcVar5)();
										return;
									}
									pSVar2 = pSVar13->m_Items + (int)uVar16;
									pSVar2->_a = (int32_t)auStack_38;
									pSVar2->_b = (undefined2)uStack_34;
									pSVar2->_c = uStack_34._2_2_;
									pSVar2->_d = (uint8_t)uStack_30;
									pSVar2->_e = uStack_30._1_1_;
									pSVar2->_f = uStack_30._2_1_;
									pSVar2->_g = uStack_30._3_1_;
									pSVar2->_h = (undefined)uStack_2c;
									pSVar2->_i = uStack_2c._1_1_;
									pSVar2->_j = uStack_2c._2_1_;
									pSVar2->_k = uStack_2c._3_1_;
									_auStack_38 = EVar8;
								}
								else {
									SStack_28._a = (int32_t)auStack_38;
									SStack_28._4_4_ = uStack_34;
									SStack_28._d = (uint8_t)uStack_30;
									SStack_28._e = uStack_30._1_1_;
									SStack_28._f = uStack_30._2_1_;
									SStack_28._g = uStack_30._3_1_;
									SStack_28._12_4_ = uStack_2c;
									_auStack_38 = EVar8;
									System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
								}
								pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
								while (pBVar11 != (BattleSaveData_o *)0x0) {
									if (pBVar11->NumCols <= iVar15) goto LAB_180732495;
									if ((iVar15 < iVar14) || (iVar14 + 4 <= iVar15)) {
										pSVar4 = outWave->EnemyPlacements;
										if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_1807325ba:
											FUN_1802b5710();
											pcVar5 = (code *)swi(3);
											(*pcVar5)();
											return;
										}
										pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
										_auStack_38 = (EnemyPlacement_Fields)ZEXT816(0);
										EnemyPlacement___ctor((EnemyPlacement_o *)auStack_38,0xf,iVar15,false,false);
										EVar8 = _auStack_38;
										pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
										if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325ba;
										piVar1 = &pSVar10->_version;
										*piVar1 = *piVar1 + 1;
										pSVar13 = pSVar10->_items;
										if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325ba;
										uVar16 = pSVar10->_size;
										if (uVar16 < *(uint *)&pSVar13->max_length) {
											pSVar10->_size = uVar16 + 1;
											if (*(uint *)&pSVar13->max_length <= uVar16) {
												FUN_1802b5700();
												pcVar5 = (code *)swi(3);
												(*pcVar5)();
												return;
											}
											pSVar2 = pSVar13->m_Items + (int)uVar16;
											pSVar2->_a = (int32_t)auStack_38;
											pSVar2->_b = (undefined2)uStack_34;
											pSVar2->_c = uStack_34._2_2_;
											pSVar2->_d = (uint8_t)uStack_30;
											pSVar2->_e = uStack_30._1_1_;
											pSVar2->_f = uStack_30._2_1_;
											pSVar2->_g = uStack_30._3_1_;
											pSVar2->_h = (undefined)uStack_2c;
											pSVar2->_i = uStack_2c._1_1_;
											pSVar2->_j = uStack_2c._2_1_;
											pSVar2->_k = uStack_2c._3_1_;
											_auStack_38 = EVar8;
										}
										else {
											SStack_28._a = (int32_t)auStack_38;
											SStack_28._4_4_ = uStack_34;
											SStack_28._d = (uint8_t)uStack_30;
											SStack_28._e = uStack_30._1_1_;
											SStack_28._f = uStack_30._2_1_;
											SStack_28._g = uStack_30._3_1_;
											SStack_28._12_4_ = uStack_2c;
											_auStack_38 = EVar8;
											System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,&SStack_28,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
										}
									}
									iVar15 = iVar15 + 1;
									pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
								}
								goto LAB_18073254e;
							}
						}
					}
				}
	LAB_1807325c6:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			goto LAB_18073254e;
		}
		if (curTurn < 0xe) {
			if (curTurn == 6) {
				outWave->PlacementType = 1;
				iVar15 = 0;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				while (pBVar11 != (BattleSaveData_o *)0x0) {
					if (pBVar11->NumCols + -1 <= iVar15) {
						return;
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_1807325ae:
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					_auStack_68 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_68,0xe,iVar15,false,false);
					EVar8 = _auStack_68;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325ae;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325ae;
					uVar16 = pSVar10->_size;
					if (uVar16 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar16 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar16) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar2 = pSVar13->m_Items + (int)uVar16;
						pSVar2->_a = (int32_t)auStack_68;
						pSVar2->_b = (undefined2)uStack_64;
						pSVar2->_c = uStack_64._2_2_;
						pSVar2->_d = (uint8_t)uStack_60;
						pSVar2->_e = uStack_60._1_1_;
						pSVar2->_f = uStack_60._2_1_;
						pSVar2->_g = uStack_60._3_1_;
						pSVar2->_h = (undefined)uStack_5c;
						pSVar2->_i = uStack_5c._1_1_;
						pSVar2->_j = uStack_5c._2_1_;
						pSVar2->_k = uStack_5c._3_1_;
						_auStack_68 = EVar8;
					}
					else {
						_auStack_38 = _auStack_68;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					iVar15 = iVar15 + 2;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				}
			}
			else if (curTurn == 0xb) {
				outWave->PlacementType = 1;
				iVar15 = 0;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				while (pBVar11 != (BattleSaveData_o *)0x0) {
					if (pBVar11->NumCols / 2 < iVar15) {
						return;
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_1807325a2:
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					_auStack_68 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_68,0xf,iVar15,false,false);
					EVar8 = _auStack_68;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_1807325a2;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_1807325a2;
					uVar16 = pSVar10->_size;
					if (uVar16 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar16 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar16) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar2 = pSVar13->m_Items + (int)uVar16;
						pSVar2->_a = (int32_t)auStack_68;
						pSVar2->_b = (undefined2)uStack_64;
						pSVar2->_c = uStack_64._2_2_;
						pSVar2->_d = (uint8_t)uStack_60;
						pSVar2->_e = uStack_60._1_1_;
						pSVar2->_f = uStack_60._2_1_;
						pSVar2->_g = uStack_60._3_1_;
						pSVar2->_h = (undefined)uStack_5c;
						pSVar2->_i = uStack_5c._1_1_;
						pSVar2->_j = uStack_5c._2_1_;
						pSVar2->_k = uStack_5c._3_1_;
						_auStack_68 = EVar8;
					}
					else {
						_auStack_38 = _auStack_68;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					iVar15 = iVar15 + 1;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				}
			}
			else {
				if (curTurn != 0xd) {
					iVar14 = 4;
					iVar17 = 0;
					goto LAB_180730d99;
				}
				outWave->PlacementType = 1;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar11 != (BattleSaveData_o *)0x0) {
					iVar15 = pBVar11->NumCols / 2;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					do {
						if (pBVar11->NumCols <= iVar15) {
							return;
						}
						pSVar4 = outWave->EnemyPlacements;
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_180732596:
							FUN_1802b5710();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_68 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_68,0xf,iVar15,false,false);
						EVar8 = _auStack_68;
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_180732596;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_180732596;
						uVar16 = pSVar10->_size;
						if (uVar16 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar16 + 1;
							if (*(uint *)&pSVar13->max_length <= uVar16) {
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pSVar2 = pSVar13->m_Items + (int)uVar16;
							pSVar2->_a = (int32_t)auStack_68;
							pSVar2->_b = (undefined2)uStack_64;
							pSVar2->_c = uStack_64._2_2_;
							pSVar2->_d = (uint8_t)uStack_60;
							pSVar2->_e = uStack_60._1_1_;
							pSVar2->_f = uStack_60._2_1_;
							pSVar2->_g = uStack_60._3_1_;
							pSVar2->_h = (undefined)uStack_5c;
							pSVar2->_i = uStack_5c._1_1_;
							pSVar2->_j = uStack_5c._2_1_;
							pSVar2->_k = uStack_5c._3_1_;
							_auStack_68 = EVar8;
						}
						else {
							_auStack_38 = _auStack_68;
							System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
						}
						iVar15 = iVar15 + 1;
						pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					} while (pBVar11 != (BattleSaveData_o *)0x0);
				}
			}
			goto LAB_18073254e;
		}
		if (curTurn == 0xe) {
			LevelWave__FillPieces(outWave,0,2);
			iVar17 = 3;
			iVar14 = 1;
			goto LAB_180730d99;
		}
		if (curTurn < 0x1e) {
			if (curTurn == 0x12) {
				outWave->PlacementType = 1;
				LevelWave__SetLength(outWave,2);
				uVar16 = 0;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				while (pBVar11 != (BattleSaveData_o *)0x0) {
					if (pBVar11->NumCols <= (int)uVar16) {
						return;
					}
					pSVar4 = outWave->EnemyPlacements;
					if ((uVar16 & 1) == 0) {
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_18073258a:
							FUN_1802b5710();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_78 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_78,0xf,uVar16,false,false);
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18073258a;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_18073258a;
						uVar3 = pSVar10->_size;
						if (uVar3 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar3 + 1;
							iVar14 = (int32_t)auStack_78;
							iVar17 = uStack_74;
							uVar18 = uStack_70;
							iVar19 = uStack_6c;
							if (*(uint *)&pSVar13->max_length <= uVar3) {
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							goto LAB_1807313e1;
						}
						_auStack_38 = _auStack_78;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					else {
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_18073257e:
							FUN_1802b5710();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_68 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_68,3,uVar16,false,false);
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18073257e;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_18073257e;
						uVar3 = pSVar10->_size;
						if (uVar3 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar3 + 1;
							iVar14 = (int32_t)auStack_68;
							iVar17 = uStack_64;
							uVar18 = uStack_60;
							iVar19 = uStack_5c;
							if (*(uint *)&pSVar13->max_length <= uVar3) {
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
	LAB_1807313e1:
							SVar6._b = (short)iVar17;
							SVar6._c = (short)((uint)iVar17 >> 0x10);
							SVar6._a = iVar14;
							SVar6._d = SUB41(uVar18,0);
							SVar6._e = SUB41(uVar18,1);
							SVar6._f = SUB41(uVar18,2);
							SVar6._g = SUB41(uVar18,3);
							SVar6._h = (char)iVar19;
							SVar6._i = (char)((uint)iVar19 >> 8);
							SVar6._j = (char)((uint)iVar19 >> 0x10);
							SVar6._k = (char)((uint)iVar19 >> 0x18);
							pSVar13->m_Items[(int)uVar3].fields = SVar6.fields;
						}
						else {
							_auStack_38 = _auStack_68;
							System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
						}
					}
					uVar16 = uVar16 + 1;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				}
				goto LAB_18073254e;
			}
			if (curTurn == 0x19) {
				outWave->PlacementType = 1;
				LevelWave__SetLength(outWave,2);
				uVar16 = 0;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				while (pBVar11 != (BattleSaveData_o *)0x0) {
					if (pBVar11->NumCols + -1 <= (int)uVar16) {
						return;
					}
					if ((uVar16 & 1) == 0) {
						pSVar4 = outWave->EnemyPlacements;
						if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_180732566:
							FUN_1802b5710();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
						_auStack_78 = (EnemyPlacement_Fields)ZEXT816(0);
						EnemyPlacement___ctor((EnemyPlacement_o *)auStack_78,0xe,uVar16,false,false);
						EVar8 = _auStack_78;
						pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
						if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_180732566;
						piVar1 = &pSVar10->_version;
						*piVar1 = *piVar1 + 1;
						pSVar13 = pSVar10->_items;
						if (pSVar13 == (System_Guid_array *)0x0) goto LAB_180732566;
						uVar3 = pSVar10->_size;
						if (uVar3 < *(uint *)&pSVar13->max_length) {
							pSVar10->_size = uVar3 + 1;
							if (*(uint *)&pSVar13->max_length <= uVar3) {
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pSVar2 = pSVar13->m_Items + (int)uVar3;
							pSVar2->_a = (int32_t)auStack_78;
							pSVar2->_b = (undefined2)uStack_74;
							pSVar2->_c = uStack_74._2_2_;
							pSVar2->_d = (uint8_t)uStack_70;
							pSVar2->_e = uStack_70._1_1_;
							pSVar2->_f = uStack_70._2_1_;
							pSVar2->_g = uStack_70._3_1_;
							pSVar2->_h = (undefined)uStack_6c;
							pSVar2->_i = uStack_6c._1_1_;
							pSVar2->_j = uStack_6c._2_1_;
							pSVar2->_k = uStack_6c._3_1_;
							_auStack_78 = EVar8;
						}
						else {
							_auStack_38 = _auStack_78;
							System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
						}
					}
					pSVar4 = outWave->EnemyPlacements;
					if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_180732572:
						FUN_1802b5710();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
					_auStack_68 = (EnemyPlacement_Fields)ZEXT816(0);
					EnemyPlacement___ctor((EnemyPlacement_o *)auStack_68,3,uVar16,false,false);
					EVar8 = _auStack_68;
					pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
					if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_180732572;
					piVar1 = &pSVar10->_version;
					*piVar1 = *piVar1 + 1;
					pSVar13 = pSVar10->_items;
					if (pSVar13 == (System_Guid_array *)0x0) goto LAB_180732572;
					uVar3 = pSVar10->_size;
					if (uVar3 < *(uint *)&pSVar13->max_length) {
						pSVar10->_size = uVar3 + 1;
						if (*(uint *)&pSVar13->max_length <= uVar3) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							(*pcVar5)();
							return;
						}
						pSVar2 = pSVar13->m_Items + (int)uVar3;
						pSVar2->_a = (int32_t)auStack_68;
						pSVar2->_b = (undefined2)uStack_64;
						pSVar2->_c = uStack_64._2_2_;
						pSVar2->_d = (uint8_t)uStack_60;
						pSVar2->_e = uStack_60._1_1_;
						pSVar2->_f = uStack_60._2_1_;
						pSVar2->_g = uStack_60._3_1_;
						pSVar2->_h = (undefined)uStack_5c;
						pSVar2->_i = uStack_5c._1_1_;
						pSVar2->_j = uStack_5c._2_1_;
						pSVar2->_k = uStack_5c._3_1_;
						_auStack_68 = EVar8;
					}
					else {
						_auStack_38 = _auStack_68;
						System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
					}
					uVar16 = uVar16 + 1;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				}
				goto LAB_18073254e;
			}
			if ((uint)curTurn % 3 < 2) goto LAB_180731031;
			iVar14 = 1;
	LAB_180731017:
			LevelWave__FillPieces(outWave,3,iVar14);
			iVar17 = 0;
		}
		else {
			if (curTurn < 0x2f) {
				if ((uint)curTurn % 3 < 2) {
	LAB_180731031:
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					goto LAB_180731042;
				}
				iVar14 = 2;
				goto LAB_180731017;
			}
			if (curTurn < 0x4b) {
				if (curTurn == 0x38) {
					outWave->PlacementType = 1;
					iVar15 = 0;
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					pBVar12 = BattleSaveData_TypeInfo;
					while (pBVar11 != (BattleSaveData_o *)0x0) {
						if (pBVar11->NumCols <= iVar15) {
							return;
						}
						pBVar11 = pBVar12->static_fields->I;
						if (pBVar11 == (BattleSaveData_o *)0x0) break;
						if (iVar15 != pBVar11->NumCols / 2) {
							pSVar4 = outWave->EnemyPlacements;
							if (pSVar4 == (System_Collections_Generic_List_List_EnemyPlacement___o *)0x0) {
	LAB_18073255a:
								FUN_1802b5710();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							pSVar10 = (System_Collections_Generic_List_Guid__o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<EnemyPlacement>>_get_Item__);
							_auStack_78 = (EnemyPlacement_Fields)ZEXT816(0);
							EnemyPlacement___ctor((EnemyPlacement_o *)auStack_78,0xf,iVar15,false,false);
							EVar8 = _auStack_78;
							pMVar7 = Method_System_Collections_Generic_List<EnemyPlacement>_Add__;
							if (pSVar10 == (System_Collections_Generic_List_Guid__o *)0x0) goto LAB_18073255a;
							piVar1 = &pSVar10->_version;
							*piVar1 = *piVar1 + 1;
							pSVar13 = pSVar10->_items;
							if (pSVar13 == (System_Guid_array *)0x0) goto LAB_18073255a;
							uVar16 = pSVar10->_size;
							if (uVar16 < *(uint *)&pSVar13->max_length) {
								pSVar10->_size = uVar16 + 1;
								if (*(uint *)&pSVar13->max_length <= uVar16) {
									FUN_1802b5700();
									pcVar5 = (code *)swi(3);
									(*pcVar5)();
									return;
								}
								pSVar2 = pSVar13->m_Items + (int)uVar16;
								pSVar2->_a = (int32_t)auStack_78;
								pSVar2->_b = (undefined2)uStack_74;
								pSVar2->_c = uStack_74._2_2_;
								pSVar2->_d = (uint8_t)uStack_70;
								pSVar2->_e = uStack_70._1_1_;
								pSVar2->_f = uStack_70._2_1_;
								pSVar2->_g = uStack_70._3_1_;
								pSVar2->_h = (undefined)uStack_6c;
								pSVar2->_i = uStack_6c._1_1_;
								pSVar2->_j = uStack_6c._2_1_;
								pSVar2->_k = uStack_6c._3_1_;
								pBVar12 = BattleSaveData_TypeInfo;
								_auStack_78 = EVar8;
							}
							else {
								_auStack_38 = _auStack_78;
								System_Collections_Generic_List<Guid>__AddWithResize(pSVar10,(System_Guid_o *)auStack_38,(MethodInfo_13534D0 *)pMVar7->klass->rgctx_data[0xe].method);
								pBVar12 = BattleSaveData_TypeInfo;
							}
						}
						iVar15 = iVar15 + 1;
						pBVar11 = pBVar12->static_fields->I;
					}
					goto LAB_18073254e;
				}
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if ((uint)curTurn % 3 < 2) {
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						LevelWave__FillPieces(outWave,0,pBVar11->NumCols + -4);
						iVar17 = 1;
						iVar14 = 1;
						goto LAB_180730d99;
					}
					goto LAB_18073254e;
				}
	LAB_180731042:
				if (pBVar11 != (BattleSaveData_o *)0x0) {
					LevelWave__FillPieces(outWave,0,pBVar11->NumCols + -1);
					outWave->SpawnTurnLength = 0.5;
					return;
				}
	LAB_18073254e:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			iVar15 = ((uint)curTurn / 3) * 3;
			if (curTurn < 100) {
				if (curTurn == iVar15) goto LAB_180730e15;
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if ((uint)curTurn % 3 == 1) goto LAB_180730de7;
	LAB_180730d67:
				if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18073254e;
				LevelWave__FillPieces(outWave,0,pBVar11->NumCols + -5);
				iVar17 = 1;
			}
			else {
				if (curTurn == iVar15) {
	LAB_180730e15:
					pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar11 != (BattleSaveData_o *)0x0) {
						iVar14 = pBVar11->NumCols + -3;
						iVar17 = 0;
						goto LAB_180730d99;
					}
					goto LAB_18073254e;
				}
				pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
				if ((uint)curTurn % 3 != 1) goto LAB_180730d67;
	LAB_180730de7:
				if (pBVar11 == (BattleSaveData_o *)0x0) goto LAB_18073254e;
				LevelWave__FillPieces(outWave,0,pBVar11->NumCols + -6);
				iVar17 = 3;
			}
		}
		iVar14 = 2;
	LAB_180730d99:
		LevelWave__FillPieces(outWave,iVar17,iVar14);
		return;
	}

	// RVA: 0x735C80 Offset: 0x735080 VA: 0x180735C80
	private void FillSnowy(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillSnowy(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		System_Collections_Generic_List_List_GridPieceType___o *__this_00;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		uint uVar4;
		int64_t iVar5;
		uint uVar6;
		int32_t row;
		int iVar7;
		int iVar8;
		int32_t amt;
		BattleSaveData_o *pBVar9;

		if (DAT_183443591 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
			DAT_183443591 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_1807365ed;
		LevelWave__SetLength(outWave,1);
		bVar2 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar2) {
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
			iVar8 = pBVar9->NumBossTurnsElapsed;
			if (iVar8 < 2) {
				if (iVar8 < 1) {
					LevelWave__FillPieces(outWave,0x11,1);
					return;
				}
				LevelWave__AddPieces(outWave,0,0x31,1);
				outWave->NumStacks = 1;
				LevelWave__SetStackSize(outWave,1);
				outWave->HealthMult = 0.5;
				return;
			}
			LevelWave__SetLength(outWave,6);
			row = 5;
			amt = 1;
			iVar3 = 0x46;
			goto code_r0x000180736520;
		}
		bVar2 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar2) {
			if (curTurn < 0xf) {
				LevelWave__FillPieces(outWave,0,4);
				return;
			}
			if (curTurn == 0xf) {
				LevelWave__FillPieces(outWave,5,3);
				return;
			}
			if (curTurn < 0x1e) {
				if ((uint)curTurn % 3 < 2) {
					LevelWave__FillPieces(outWave,0,4);
					outWave->NumStacks = 2;
					goto LAB_180736027;
				}
				iVar3 = 2;
			}
			else {
				if (0x2e < curTurn) {
					if (curTurn < 0x4b) {
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if ((uint)curTurn % 3 < 2) {
							if (pBVar9 != (BattleSaveData_o *)0x0) {
								LevelWave__FillPieces(outWave,0,pBVar9->NumCols + -4);
								iVar3 = LevelMgr__PickRandomShield(this,rnd);
								LevelWave__FillPieces(outWave,iVar3,1);
								return;
							}
						}
						else if (pBVar9 != (BattleSaveData_o *)0x0) {
							LevelWave__FillPieces(outWave,0,pBVar9->NumCols + -5);
							iVar3 = LevelMgr__PickRandomShield(this,rnd);
							LevelWave__FillPieces(outWave,iVar3,2);
							return;
						}
					}
					else if (curTurn < 0x4c) {
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar9 != (BattleSaveData_o *)0x0) {
							LevelWave__FillPieces(outWave,5,pBVar9->NumCols + -3);
							outWave->NumStacks = 3;
							goto LAB_180736027;
						}
					}
					else if (curTurn < 0x4e) {
						LevelWave__FillPieces(outWave,0x23,1);
						outWave->NumStacks = 1;
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar9 != (BattleSaveData_o *)0x0) {
							LevelWave__SetStackSize(outWave,pBVar9->NumCols + -4);
							return;
						}
					}
					else if (curTurn == ((uint)curTurn / 3) * 3) {
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar9 != (BattleSaveData_o *)0x0) {
							LevelWave__FillPieces(outWave,0,pBVar9->NumCols + -3);
							outWave->NumStacks = 3;
	LAB_180736027:
							LevelWave__SetStackSize(outWave,1,2);
							return;
						}
					}
					else {
						pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
						if ((uint)curTurn % 3 == 1) {
							if (pBVar9 != (BattleSaveData_o *)0x0) {
								LevelWave__FillPieces(outWave,0,pBVar9->NumCols + -6);
								LevelWave__FillPieces(outWave,0x23,2);
								return;
							}
						}
						else if (pBVar9 != (BattleSaveData_o *)0x0) {
							LevelWave__FillPieces(outWave,0,pBVar9->NumCols + -5);
							iVar3 = LevelMgr__PickRandomShield(this,rnd);
							LevelWave__FillPieces(outWave,iVar3,2);
							outWave->NumStacks = 1;
							goto LAB_180736027;
						}
					}
					goto LAB_1807365ed;
				}
				if ((uint)curTurn % 3 < 2) {
					LevelWave__FillPieces(outWave,0,5);
					return;
				}
				iVar3 = 3;
			}
			LevelWave__FillPieces(outWave,0x23,iVar3);
			LevelWave__FillPieces(outWave,0,2);
			return;
		}
		pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
		uVar6 = pBVar9->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar2 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar2)) {
			uVar4 = uVar6 & 0x80000003;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
			}
			if (uVar4 == 0) {
				LevelWave__SetLength(outWave,2);
				pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
				iVar3 = 0;
			}
			else {
				uVar4 = uVar6 & 0x80000003;
				if ((int)uVar4 < 0) {
					uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
				}
				if (uVar4 != 1) {
					uVar6 = uVar6 & 0x80000003;
					if ((int)uVar6 < 0) {
						uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
					}
					if (uVar6 == 2) {
						LevelWave__SetLength(outWave,3);
						for (iVar8 = 0; iVar8 < outWave->Length; iVar8 = iVar8 + 1) {
							iVar7 = 0;
							while( true ) {
								pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
								if (pBVar9->NumCols + -2 <= iVar7) break;
								__this_00 = outWave->Pieces;
								if (__this_00 == (System_Collections_Generic_List_List_GridPieceType___o *)0x0) goto LAB_1807365ed;
								iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar8,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<List<GridPieceType>>_get_Item__);
								iVar3 = LevelMgr__PickRandomShield(this,rnd);
								if (iVar5 == 0) goto LAB_1807365ed;
								FUN_1800039a0(iVar5,iVar3,Method_System_Collections_Generic_List<GridPieceType>_Add__);
								iVar7 = iVar7 + 1;
							}
						}
						goto LAB_180736525;
					}
					LevelWave__SetLength(outWave,4);
					pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
					LevelWave__AddPieces(outWave,0,0x23,pBVar9->NumCols + -3);
					pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
					LevelWave__AddPieces(outWave,1,0,pBVar9->NumCols + -5);
					iVar3 = LevelMgr__PickRandomShield(this,rnd);
					LevelWave__AddPieces(outWave,1,iVar3,2);
					pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
					LevelWave__AddPieces(outWave,2,0,pBVar9->NumCols + -3);
					pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
					LevelWave__AddPieces(outWave,3,0,pBVar9->NumCols + -5);
					iVar3 = LevelMgr__PickRandomShield(this,rnd);
					amt = 2;
					row = 3;
					goto code_r0x000180736520;
				}
				LevelWave__SetLength(outWave,2);
				pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
				iVar3 = 0x23;
			}
			LevelWave__AddPieces(outWave,0,iVar3,pBVar9->NumCols + -3);
			pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar9 == (BattleSaveData_o *)0x0) {
	LAB_1807365ed:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			iVar3 = 5;
			amt = pBVar9->NumCols + -3;
			row = 1;
			goto code_r0x000180736520;
		}
		LevelWave__SetLength(outWave,2);
		pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar9 == (BattleSaveData_o *)0x0) goto LAB_1807365ed;
		iVar8 = pBVar9->CurTurn - pBVar9->EndlessStartTurn;
		uVar6 = iVar8 / 0x1e & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			row = 0;
			iVar3 = 0x11;
			if (iVar8 < 0x96) {
				amt = 2;
			}
			else {
				amt = 3;
			}
			break;
		default:
			goto LAB_180736525;
		case 3:
			LevelWave__AddPieces(outWave,0,0x31,(0x95 < iVar8) + 2);
			outWave->NumStacks = 1;
			LevelWave__SetStackSize(outWave,1);
			goto LAB_180736525;
		case 5:
			LevelWave__AddPieces(outWave,0,0x11,1);
			LevelWave__AddPieces(outWave,0,0x31,1);
			row = 0;
			amt = 1;
			iVar3 = 0x11;
			break;
		case 7:
			LevelWave__AddPieces(outWave,0,0x31,1);
			LevelWave__AddPieces(outWave,0,0x11,1);
			row = 0;
			amt = 1;
			iVar3 = 0x31;
		}
	code_r0x000180736520:
		LevelWave__AddPieces(outWave,row,iVar3,amt);
	LAB_180736525:
		outWave->OverlapWithPrevWaves = true;
		return;
	}

	// RVA: 0x7301F0 Offset: 0x72F5F0 VA: 0x1807301F0
	private void FillDesert(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillDesert(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;
		int iVar6;
		uint uVar7;
		int32_t iVar8;

		if (DAT_183443592 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443592 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) {
	LAB_180730bd4:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		LevelWave__SetLength(outWave,1);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180730bd4;
		iVar6 = pBVar1->NumCols;
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180730bd4;
			iVar6 = pBVar1->NumBossTurnsElapsed;
			if (1 < iVar6) {
				LevelWave__SetLength(outWave,6);
				LevelWave__AddPieces(outWave,5,0x47,1);
				outWave->OverlapWithPrevWaves = true;
				return;
			}
			if (0 < iVar6) {
				LevelWave__AddPieces(outWave,0,0x43,2);
				return;
			}
			iVar4 = 0x44;
			iVar8 = 1;
			goto LAB_1807303c4;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -2);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -3);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				uVar7 = pBVar1->NumFuserTurnsElapsed;
				if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar3 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar3)) {
					uVar5 = uVar7 & 0x80000003;
					if ((int)uVar5 < 0) {
						uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
					}
					if (uVar5 != 0) {
						uVar5 = uVar7 & 0x80000003;
						if ((int)uVar5 < 0) {
							uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
						}
						if (uVar5 == 1) {
							LevelWave__SetLength(outWave,4);
							LevelWave__AddPieces(outWave,0,0,iVar6 + -3);
							LevelWave__AddPieces(outWave,1,0,iVar6 + -3);
							LevelWave__AddPieces(outWave,2,0,iVar6 + -3);
							iVar6 = iVar6 + -4;
							iVar4 = 0x3d;
						}
						else {
							uVar7 = uVar7 & 0x80000003;
							if ((int)uVar7 < 0) {
								uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
							}
							LevelWave__SetLength(outWave,4);
							if (uVar7 == 2) {
								LevelWave__AddPieces(outWave,0,0,iVar6 + -3);
								LevelWave__AddPieces(outWave,1,0,iVar6 + -5);
								LevelWave__AddPieces(outWave,1,0x3e,2);
								LevelWave__AddPieces(outWave,2,0,iVar6 + -2);
								LevelWave__AddPieces(outWave,3,0x3e,4);
								outWave->OverlapWithPrevWaves = true;
								return;
							}
							LevelWave__AddPieces(outWave,0,0,iVar6 + -5);
							LevelWave__AddPieces(outWave,1,0,iVar6 + -6);
							LevelWave__AddPieces(outWave,1,0x3f,2);
							LevelWave__AddPieces(outWave,2,0,iVar6 + -3);
							LevelWave__AddPieces(outWave,3,0,iVar6 + -6);
							iVar4 = 0x41;
							iVar6 = 3;
						}
						LevelWave__AddPieces(outWave,3,iVar4,iVar6);
						iVar4 = UnityEngine_Random__Range__ICF2(2,5);
						outWave->NumStacks = iVar4;
						outWave->MinStackSize = 1;
						iVar4 = UnityEngine_Random__Range__ICF2(2,4);
						outWave->MaxStackSize = iVar4;
						outWave->OverlapWithPrevWaves = true;
						return;
					}
					LevelWave__SetLength(outWave,4);
					LevelWave__AddPieces(outWave,0,0,iVar6 + -2);
					LevelWave__AddPieces(outWave,1,0,iVar6 + -2);
					LevelWave__AddPieces(outWave,2,0,iVar6 + -4);
					LevelWave__AddPieces(outWave,2,0x3d,2);
					LevelWave__AddPieces(outWave,3,0,iVar6 + -4);
					LevelWave__AddPieces(outWave,3,0x3d,2);
				}
				else {
					LevelWave__SetLength(outWave,2);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180730bd4;
					uVar7 = (pBVar1->CurTurn - pBVar1->EndlessStartTurn) / 0x1e;
					uVar5 = uVar7 & 0x80000007;
					if ((int)uVar5 < 0) {
						uVar5 = (uVar5 - 1 | 0xfffffff8) + 1;
					}
					switch(uVar5) {
					case 1:
						if ((int)uVar7 < 5) {
							LevelWave__AddPieces(outWave,0,0x44,2);
							outWave->OverlapWithPrevWaves = true;
							return;
						}
						LevelWave__AddPieces(outWave,0,0x44,3);
						outWave->OverlapWithPrevWaves = true;
						return;
					case 3:
						LevelWave__AddPieces(outWave,0,0x43,3);
						outWave->OverlapWithPrevWaves = true;
						return;
					case 5:
						LevelWave__AddPieces(outWave,0,0x44,1);
						LevelWave__AddPieces(outWave,0,0x43,1);
						LevelWave__AddPieces(outWave,0,0x44,1);
						outWave->OverlapWithPrevWaves = true;
						return;
					case 7:
						LevelWave__AddPieces(outWave,0,0x43,1);
						LevelWave__AddPieces(outWave,0,0x44,1);
						LevelWave__AddPieces(outWave,0,0x43,1);
						outWave->OverlapWithPrevWaves = true;
						return;
					}
				}
				outWave->OverlapWithPrevWaves = true;
				return;
			}
			goto LAB_180730bd4;
		}
		if (curTurn < 3) {
			iVar8 = 5;
			iVar4 = 0;
			goto LAB_1807303c4;
		}
		if (curTurn < 0xc) {
			iVar4 = 0;
			if (curTurn != ((uint)curTurn / 3) * 3) {
				iVar4 = 3;
				goto LAB_18073064f;
			}
			iVar8 = 4;
		}
		else {
			if (curTurn < 0x1e) {
				if (curTurn == ((uint)curTurn / 3) * 3) {
					LevelWave__FillPieces(outWave,0,3);
					LevelWave__FillPieces(outWave,0x3f,1);
					outWave->NumStacks = 2;
					outWave->MinStackSize = 1;
					outWave->MaxStackSize = 2;
					return;
				}
				if ((uint)curTurn % 3 == 1) {
					LevelWave__FillPieces(outWave,0,3);
					iVar4 = 0x3f;
	LAB_1807303bb:
					iVar8 = 2;
					goto LAB_1807303c4;
				}
				LevelWave__FillPieces(outWave,0x3d,1);
				iVar4 = 2;
	LAB_18073064f:
				LevelWave__FillPieces(outWave,0,iVar4);
				iVar4 = 0x3f;
				iVar8 = 1;
				goto LAB_1807303c4;
			}
			if (0x2e < curTurn) {
				if (curTurn < 0x4b) {
					if (curTurn == ((uint)curTurn / 3) * 3) {
						LevelWave__FillPieces(outWave,0,iVar6 + -5);
						LevelWave__FillPieces(outWave,0x3e,1);
						iVar4 = 0x40;
						iVar8 = 1;
						goto LAB_1807303c4;
					}
					if ((uint)curTurn % 3 < 2) {
						LevelWave__FillPieces(outWave,0,iVar6 + -6);
						LevelWave__FillPieces(outWave,0x40,1);
						LevelWave__FillPieces(outWave,0x3d,1);
						outWave->NumStacks = 1;
						outWave->MinStackSize = 1;
						outWave->MaxStackSize = 2;
						return;
					}
					LevelWave__FillPieces(outWave,0,iVar6 + -4);
					iVar4 = 0x40;
				}
				else {
					iVar4 = LevelMgr__GetFinalTurn(this);
					if (iVar4 <= curTurn) {
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180730bd4;
						if (pBVar1->IsEndless == false) {
							iVar8 = 2;
							if ((uint)curTurn % 0x14 < 9) {
								iVar4 = 0x3f;
							}
							else if ((uint)curTurn % 0x14 < 0x12) {
								iVar4 = 0x40;
							}
							else {
								iVar4 = 0x3e;
							}
							goto LAB_1807303c4;
						}
					}
					if ((curTurn & 3U) == 0) {
						LevelWave__FillPieces(outWave,0,iVar6 + -5);
						iVar4 = 0x3e;
					}
					else {
						if (((byte)curTurn & 3) != 1) {
							if (((byte)curTurn & 3) == 2) {
								iVar4 = 0x40;
							}
							else {
								iVar4 = 0x41;
							}
							LevelWave__FillPieces(outWave,iVar4,iVar6 + -4);
							iVar4 = 0;
							goto LAB_1807303bb;
						}
						LevelWave__FillPieces(outWave,0,iVar6 + -5);
						iVar4 = 0x3d;
					}
				}
				LevelWave__FillPieces(outWave,iVar4,1);
				iVar4 = 0x3f;
				iVar8 = 1;
				goto LAB_1807303c4;
			}
			if (curTurn == ((uint)curTurn / 3) * 3) {
				LevelWave__FillPieces(outWave,0x3f,1);
				iVar8 = 2;
				iVar4 = 0;
			}
			else {
				if ((uint)curTurn % 3 != 1) {
					LevelWave__FillPieces(outWave,0x3e,1);
					LevelWave__FillPieces(outWave,0,1);
					iVar4 = 0x40;
					iVar8 = 2;
					goto LAB_1807303c4;
				}
				LevelWave__FillPieces(outWave,0,3);
				iVar4 = 0x3f;
				iVar8 = 1;
			}
		}
		LevelWave__FillPieces(outWave,iVar4,iVar8);
		iVar4 = 0x3d;
		iVar8 = 1;
	LAB_1807303c4:
		LevelWave__FillPieces(outWave,iVar4,iVar8);
		return;
	}

	// RVA: 0x734360 Offset: 0x733760 VA: 0x180734360
	private void FillSavanna(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillSavanna(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		uint uVar3;
		uint uVar4;
		int32_t t;
		int iVar5;
		int32_t iVar6;
		int32_t iVar7;
		BattleSaveData_o *pBVar8;

		if (DAT_183443593 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443593 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_180734a50;
		LevelWave__SetLength(outWave,1);
		bVar2 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar2) {
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
			iVar5 = pBVar8->NumBossTurnsElapsed;
			LevelWave__SetLength(outWave,3);
			if (1 < iVar5) {
				LevelWave__SetLength(outWave,8);
				LevelWave__AddPieces(outWave,7,0x48,1);
				outWave->OverlapWithPrevWaves = true;
				return;
			}
			iVar6 = 2;
			iVar7 = 1;
			if (iVar5 < 1) {
				t = 0x17;
			}
			else {
				t = 0x18;
			}
			goto LAB_1807344c5;
		}
		bVar2 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (bVar2) {
			return;
		}
		bVar2 = LevelMgr__IsBossTurn(this,curTurn + -2);
		if (bVar2) {
			return;
		}
		bVar2 = LevelMgr__IsBossTurn(this,curTurn + -3);
		if (bVar2) {
			return;
		}
		bVar2 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar2) {
			if (curTurn < 0xf) {
				iVar7 = 4;
				iVar6 = 0;
				t = 0xf;
				goto LAB_1807344c5;
			}
			if (curTurn == 0xf) {
				LevelWave__AddPieces(outWave,0,0xf,2);
				iVar6 = 3;
				iVar7 = 1;
	LAB_180734634:
				LevelWave__FillPieces(outWave,iVar6,iVar7);
				LevelWave__FillPieces(outWave,2,2);
				return;
			}
			uVar4 = (uint)curTurn % 3;
			if (curTurn < 0x1e) {
				if (1 < uVar4) {
					iVar6 = 0x15;
					iVar7 = 2;
					goto LAB_180734634;
				}
				iVar7 = 4;
			}
			else {
				if (curTurn < 0x2f) {
					if (uVar4 < 2) {
						iVar7 = 5;
						iVar6 = 0;
						t = 0xf;
						goto LAB_1807344c5;
					}
					LevelWave__FillPieces(outWave,3,2);
					goto LAB_18073450a;
				}
				if (curTurn < 0x4b) {
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (1 < uVar4) {
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
						iVar6 = pBVar8->NumCols + -5;
	LAB_1807344f3:
						LevelWave__AddPieces(outWave,0,0x14,iVar6);
	LAB_18073450a:
						LevelWave__FillPieces(outWave,0x15,2);
						return;
					}
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
					iVar7 = pBVar8->NumCols + -4;
				}
				else if (curTurn == ((uint)curTurn / 3) * 3) {
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
					iVar7 = pBVar8->NumCols + -3;
				}
				else {
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if ((uint)curTurn % 3 == 1) {
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
						iVar6 = pBVar8->NumCols + -6;
						goto LAB_1807344f3;
					}
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
					LevelWave__AddPieces(outWave,0,0xf,pBVar8->NumCols + -5);
					iVar7 = 2;
				}
			}
			iVar6 = 0;
			t = 0x14;
	LAB_1807344c5:
			LevelWave__AddPieces(outWave,iVar6,t,iVar7);
			return;
		}
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
		uVar4 = pBVar8->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar2 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar2)) {
			uVar3 = uVar4 & 0x80000003;
			if ((int)uVar3 < 0) {
				uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
			}
			if (uVar3 == 0) {
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
				iVar6 = 0xf;
	LAB_18073498d:
				iVar5 = pBVar8->NumCols + -1;
				goto LAB_180734999;
			}
			uVar3 = uVar4 & 0x80000003;
			if ((int)uVar3 < 0) {
				uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
			}
			if (uVar3 == 1) {
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
				iVar6 = 0x14;
				goto LAB_18073498d;
			}
			uVar4 = uVar4 & 0x80000003;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
			}
			if (uVar4 == 2) {
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
				LevelWave__AddPieces(outWave,0,0x14,pBVar8->NumCols / 2 + -1);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
				iVar6 = 0x15;
				iVar5 = pBVar8->NumCols / 2;
				goto LAB_180734999;
			}
			LevelWave__SetLength(outWave,3);
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) {
	LAB_180734a50:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			LevelWave__AddPieces(outWave,0,0x14,pBVar8->NumCols / 2 + -1);
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
			iVar6 = 3;
			iVar7 = 2;
			iVar5 = pBVar8->NumCols / 2;
			goto LAB_18073499b;
		}
		LevelWave__SetLength(outWave,3);
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180734a50;
		iVar5 = pBVar8->CurTurn - pBVar8->EndlessStartTurn;
		uVar4 = iVar5 / 0x1e & 0x80000007;
		if ((int)uVar4 < 0) {
			uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar4) {
		case 1:
			iVar6 = 0x17;
			goto code_r0x000180734741;
		default:
			goto LAB_1807349a8;
		case 3:
			iVar6 = 0x18;
	code_r0x000180734741:
			if (iVar5 < 0x96) {
				LevelWave__AddPieces(outWave,0,iVar6,2);
				outWave->OverlapWithPrevWaves = true;
			}
			else {
				LevelWave__AddPieces(outWave,0,iVar6,3);
				outWave->OverlapWithPrevWaves = true;
			}
			return;
		case 5:
			LevelWave__AddPieces(outWave,0,0x17,1);
			LevelWave__AddPieces(outWave,0,0x18,1);
			iVar5 = 1;
			iVar6 = 0x17;
			break;
		case 7:
			LevelWave__AddPieces(outWave,0,0x18,1);
			LevelWave__AddPieces(outWave,0,0x17,1);
			iVar5 = 1;
			iVar6 = 0x18;
		}
	LAB_180734999:
		iVar7 = 0;
	LAB_18073499b:
		LevelWave__AddPieces(outWave,iVar7,iVar6,iVar5);
	LAB_1807349a8:
		outWave->OverlapWithPrevWaves = true;
		return;
	}

	// RVA: 0x7353C0 Offset: 0x7347C0 VA: 0x1807353C0
	private void FillShroom(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillShroom(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		int32_t iVar5;
		uint uVar6;
		int iVar7;
		int32_t iVar8;

		if (DAT_183443594 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443594 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) {
	LAB_180735c5a:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		LevelWave__SetLength(outWave,1);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180735c5a;
		iVar7 = pBVar1->NumCols;
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				iVar7 = pBVar1->NumBossTurnsElapsed;
				if (1 < iVar7) {
					LevelWave__SetLength(outWave,6);
					LevelWave__AddPieces(outWave,5,0x49,1);
					outWave->OverlapWithPrevWaves = true;
					return;
				}
				iVar8 = 1;
				if (iVar7 < 1) {
					iVar5 = 0x3a;
				}
				else {
					iVar5 = 0x3b;
				}
				goto LAB_18073566c;
			}
			goto LAB_180735c5a;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -2);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -3);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180735c5a;
			uVar6 = pBVar1->NumFuserTurnsElapsed;
			if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar3 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar3)) {
				uVar4 = uVar6 & 0x80000003;
				if ((int)uVar4 < 0) {
					uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
				}
				if (uVar4 != 0) {
					uVar4 = uVar6 & 0x80000003;
					if ((int)uVar4 < 0) {
						uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
					}
					if (uVar4 == 1) {
						LevelWave__SetLength(outWave,4);
						LevelWave__AddPieces(outWave,0,0,iVar7 + -2);
						LevelWave__AddPieces(outWave,1,0,iVar7 + -2);
						LevelWave__AddPieces(outWave,2,0,iVar7 + -2);
						iVar7 = iVar7 + -4;
						iVar8 = 0x36;
					}
					else {
						uVar6 = uVar6 & 0x80000003;
						if ((int)uVar6 < 0) {
							uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
						}
						LevelWave__SetLength(outWave,4);
						if (uVar6 == 2) {
							LevelWave__AddPieces(outWave,0,0,iVar7 + -2);
							LevelWave__AddPieces(outWave,1,0,iVar7 + -4);
							LevelWave__AddPieces(outWave,1,0x39,2);
							LevelWave__AddPieces(outWave,2,0,iVar7 + -2);
							LevelWave__AddPieces(outWave,3,0x39,4);
							outWave->OverlapWithPrevWaves = true;
							return;
						}
						LevelWave__AddPieces(outWave,0,0,iVar7 + -5);
						LevelWave__AddPieces(outWave,1,0,iVar7 + -6);
						LevelWave__AddPieces(outWave,1,0x38,3);
						LevelWave__AddPieces(outWave,2,0,iVar7 + -3);
						LevelWave__AddPieces(outWave,3,0,iVar7 + -6);
						iVar8 = 0x38;
						iVar7 = 3;
					}
					LevelWave__AddPieces(outWave,3,iVar8,iVar7);
					outWave->NumStacks = 4;
					outWave->MinStackSize = 1;
					outWave->MaxStackSize = 3;
					outWave->OverlapWithPrevWaves = true;
					return;
				}
				LevelWave__SetLength(outWave,4);
				LevelWave__AddPieces(outWave,0,0,iVar7 + -1);
				LevelWave__AddPieces(outWave,1,0,iVar7 + -1);
				LevelWave__AddPieces(outWave,2,0,iVar7 + -4);
				LevelWave__AddPieces(outWave,2,0x36,2);
				LevelWave__AddPieces(outWave,3,0,iVar7 + -4);
				iVar8 = 3;
				iVar5 = 0x36;
			}
			else {
				LevelWave__SetLength(outWave,2);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180735c5a;
				iVar7 = pBVar1->CurTurn - pBVar1->EndlessStartTurn;
				uVar6 = iVar7 / 0x1e & 0x80000007;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
				}
				switch(uVar6) {
				case 1:
					iVar8 = 0;
					iVar5 = 0x3a;
					if (0x95 < iVar7) {
						LevelWave__AddPieces(outWave,0,0x3a,3);
						outWave->OverlapWithPrevWaves = true;
						return;
					}
					break;
				default:
					goto LAB_180735bd8;
				case 3:
					iVar8 = 0;
					iVar5 = 0x3b;
					if (0x95 < iVar7) {
						LevelWave__AddPieces(outWave,0,0x3b,3);
						outWave->OverlapWithPrevWaves = true;
						return;
					}
					break;
				case 5:
					LevelWave__AddPieces(outWave,0,0x3a,1);
					LevelWave__AddPieces(outWave,0,0x3b,1);
					LevelWave__AddPieces(outWave,0,0x3a,1);
					outWave->OverlapWithPrevWaves = true;
					return;
				case 7:
					LevelWave__AddPieces(outWave,0,0x3b,1);
					LevelWave__AddPieces(outWave,0,0x3a,1);
					LevelWave__AddPieces(outWave,0,0x3b,1);
					outWave->OverlapWithPrevWaves = true;
					return;
				}
			}
			LevelWave__AddPieces(outWave,iVar8,iVar5,2);
	LAB_180735bd8:
			outWave->OverlapWithPrevWaves = true;
			return;
		}
		if (curTurn < 3) {
	LAB_18073561e:
			iVar8 = 5;
			iVar5 = 0;
			goto LAB_18073566c;
		}
		if (curTurn < 0xc) {
			iVar5 = 0;
			if (curTurn != ((uint)curTurn / 3) * 3) {
				iVar8 = 5;
				goto LAB_18073566c;
			}
			iVar8 = 4;
	LAB_180735736:
			LevelWave__FillPieces(outWave,0,iVar8);
			iVar5 = 0x36;
			iVar8 = 1;
		}
		else {
			if (curTurn < 0x1e) {
				if (curTurn == ((uint)curTurn / 3) * 3) {
					iVar8 = 0;
					iVar5 = 5;
	LAB_1807356f1:
					LevelWave__FillPieces(outWave,iVar8,iVar5);
					outWave->NumStacks = 2;
					outWave->MinStackSize = 2;
					outWave->MaxStackSize = 3;
					return;
				}
				if ((uint)curTurn % 3 != 1) {
					LevelWave__FillPieces(outWave,0x36,1);
					iVar8 = 4;
					iVar5 = 0;
					goto LAB_18073566c;
				}
				LevelWave__FillPieces(outWave,0,4);
				iVar5 = 0x38;
			}
			else {
				if (0x2e < curTurn) {
					if (curTurn < 0x4b) {
						if (curTurn == ((uint)curTurn / 3) * 3) {
							LevelWave__FillPieces(outWave,0,iVar7 + -3);
							iVar8 = 0x39;
							iVar5 = 1;
							goto LAB_1807356f1;
						}
						LevelWave__FillPieces(outWave,0,iVar7 + -4);
						if ((uint)curTurn % 3 < 2) {
							LevelWave__FillPieces(outWave,0x36,2);
							outWave->NumStacks = 1;
							outWave->MinStackSize = 1;
							outWave->MaxStackSize = 2;
							return;
						}
						LevelWave__FillPieces(outWave,0x37,1);
						iVar5 = 0x38;
						iVar8 = 1;
					}
					else {
						iVar7 = iVar7 + -3;
						if ((curTurn & 3U) == 0) {
							LevelWave__FillPieces(outWave,0,iVar7);
							iVar5 = 0x39;
							iVar8 = 2;
						}
						else if (((byte)curTurn & 3) == 1) {
							LevelWave__FillPieces(outWave,0,iVar7);
							iVar5 = 0x36;
							iVar8 = 2;
						}
						else {
							LevelWave__FillPieces(outWave,0,iVar7);
							iVar8 = 1;
							if (((byte)curTurn & 3) == 2) {
								iVar5 = 0x37;
							}
							else {
								iVar5 = 0x38;
							}
						}
					}
					goto LAB_18073566c;
				}
				if (curTurn != ((uint)curTurn / 3) * 3) {
					if ((uint)curTurn % 3 != 1) {
						LevelWave__FillPieces(outWave,0x39,1);
						goto LAB_18073561e;
					}
					iVar8 = 6;
					goto LAB_180735736;
				}
				LevelWave__FillPieces(outWave,0x38,3);
				LevelWave__FillPieces(outWave,0,2);
				iVar5 = 0x36;
			}
			iVar8 = 2;
		}
	LAB_18073566c:
		LevelWave__FillPieces(outWave,iVar5,iVar8);
		return;
	}

	// RVA: 0x732FF0 Offset: 0x7323F0 VA: 0x180732FF0
	private void FillHell(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillHell(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd , MethodInfo *method)
		int iVar1;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		uint uVar6;
		uint uVar7;
		int32_t iVar8;
		int32_t amt;

		if (DAT_183443595 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443595 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_180733947;
		LevelWave__SetLength(outWave,1);
		bVar4 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar4) {
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
			iVar1 = pBVar2->NumBossTurnsElapsed;
			if (iVar1 < 2) {
				if (iVar1 < 1) {
					LevelWave__FillPieces(outWave,0x1d,1);
					return;
				}
				LevelWave__FillPieces(outWave,0x1f,1);
				return;
			}
			LevelWave__SetLength(outWave,6);
			LevelWave__AddPieces(outWave,5,0x4a,1);
			goto LAB_180733877;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (((bVar4) || (bVar4 = LevelMgr__IsBossTurn(this,curTurn + -2), bVar4)) || (bVar4 = LevelMgr__IsBossTurn(this,curTurn + -3), bVar4)) {
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 != (BattleSaveData_o *)0x0) {
				if (pBVar2->NumBossTurnsElapsed != 2) {
					return;
				}
				LevelWave__FillPieces(outWave,0x1b,2);
				return;
			}
			goto LAB_180733947;
		}
		bVar4 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar4) {
			if (curTurn < 0xf) {
				iVar5 = 5;
				goto LAB_180733312;
			}
			if (curTurn == 0xf) {
				LevelWave__FillPieces(outWave,0,4);
				LevelWave__FillPieces(outWave,0x19,1);
				iVar5 = 3;
	LAB_1807331cd:
				iVar8 = 1;
				goto LAB_1807331d5;
			}
			if (curTurn < 0x1e) {
				if ((uint)curTurn % 3 < 2) {
					iVar5 = 5;
				}
				else {
					LevelWave__FillPieces(outWave,0x1b,1);
					iVar5 = 2;
				}
	LAB_180733312:
				iVar8 = 0;
			}
			else {
				if (curTurn < 0x2f) {
					if ((uint)curTurn % 3 < 2) {
						iVar5 = 6;
					}
					else {
						LevelWave__FillPieces(outWave,0x1a,3);
						iVar5 = 3;
					}
					goto LAB_180733312;
				}
				if (0x4a < curTurn) {
					if ((curTurn & 3U) == 0) {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
						iVar5 = 0;
						iVar8 = pBVar2->NumCols + -3;
					}
					else {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (((byte)curTurn & 3) == 1) {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -6);
							iVar8 = 1;
							iVar5 = 0x1b;
						}
						else if (((byte)curTurn & 3) == 2) {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -3);
							iVar8 = 1;
							iVar5 = 0x19;
						}
						else {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -3);
							iVar8 = 1;
							iVar5 = 0x1a;
						}
					}
					LevelWave__FillPieces(outWave,iVar5,iVar8);
					iVar5 = 4;
					goto LAB_1807331cd;
				}
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((uint)curTurn % 3 < 2) {
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					iVar8 = 0x1b;
				}
				else {
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					iVar8 = 0x19;
				}
				LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -4);
				iVar5 = 1;
			}
			LevelWave__FillPieces(outWave,iVar8,iVar5);
			iVar5 = 3;
			iVar8 = 0;
	LAB_1807331d5:
			iVar5 = UnityEngine_Random__Range__ICF2(iVar8,iVar5);
			outWave->NumStacks = iVar5;
			outWave->MinStackSize = 1;
			outWave->MaxStackSize = 2;
			return;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
		uVar7 = pBVar2->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar4 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar4)) {
			uVar6 = uVar7 & 0x80000003;
			if ((int)uVar6 < 0) {
				uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
			}
			if (uVar6 == 0) {
				LevelWave__SetLength(outWave,3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
				LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
				LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -4);
				LevelWave__AddPieces(outWave,1,0x19,1);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
				iVar1 = pBVar2->NumCols;
				iVar5 = 0;
			}
			else {
				uVar6 = uVar7 & 0x80000003;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
				}
				if (uVar6 == 1) {
					LevelWave__SetLength(outWave,2);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols);
					iVar8 = 1;
					amt = 2;
					iVar5 = 0x1b;
					goto code_r0x00018073383a;
				}
				uVar7 = uVar7 & 0x80000003;
				if ((int)uVar7 < 0) {
					uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
				}
				if (uVar7 != 2) {
					LevelWave__SetLength(outWave,4);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -5);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -6);
					LevelWave__AddPieces(outWave,1,0x1a,1);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					LevelWave__AddPieces(outWave,2,0,pBVar2->NumCols + -3);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
					LevelWave__AddPieces(outWave,3,0,pBVar2->NumCols + -6);
					LevelWave__AddPieces(outWave,3,0x1a,1);
					LevelWave__FillPieces(outWave,0x1b,1);
					goto LAB_18073383f;
				}
				LevelWave__SetLength(outWave,3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
				LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
				LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
				iVar1 = pBVar2->NumCols;
				iVar5 = 0x1a;
			}
			amt = iVar1 + -3;
			iVar8 = 2;
	code_r0x00018073383a:
			LevelWave__AddPieces(outWave,iVar8,iVar5,amt);
			goto LAB_18073383f;
		}
		LevelWave__SetLength(outWave,3);
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180733947;
		uVar7 = (pBVar2->CurTurn - pBVar2->EndlessStartTurn) / 0x1e;
		uVar6 = uVar7 & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			iVar5 = 0x1d;
			if ((int)uVar7 < 5) {
				iVar8 = 0;
				amt = 2;
			}
			else {
				iVar8 = 0;
				amt = 3;
			}
			goto code_r0x00018073383a;
		case 3:
			LevelWave__AddPieces(outWave,0,0x1f,1);
			iVar5 = 0x1d;
			goto code_r0x000180733440;
		case 5:
			LevelWave__AddPieces(outWave,0,0x1d,1);
			iVar5 = 0x1f;
	code_r0x000180733440:
			LevelWave__AddPieces(outWave,0,iVar5,1);
			outWave->NumStacks = 1;
			outWave->MaxStackSize = 1;
			outWave->MinStackSize = 1;
			break;
		case 7:
			LevelWave__AddPieces(outWave,0,0x1f,1);
			outWave->NumStacks = 1;
			outWave->MaxStackSize = 3;
			outWave->MinStackSize = 3;
		}
	LAB_18073383f:
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) {
	LAB_180733947:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		if (pBVar2->IsEndless == false) {
			outWave->NumStacks = 2;
			outWave->MinStackSize = 1;
			outWave->MaxStackSize = 2;
	LAB_180733877:
			outWave->OverlapWithPrevWaves = true;
		}
		return;
	}

	// RVA: 0x732600 Offset: 0x731A00 VA: 0x180732600
	private void FillHeaven(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillHeaven(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		int32_t iVar5;
		uint uVar6;
		int32_t iVar7;
		int iVar8;
		int32_t iVar9;

		if (DAT_183443596 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443596 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_180732fc5;
		LevelWave__SetLength(outWave,1);
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
			iVar8 = pBVar1->NumBossTurnsElapsed;
			if (1 < iVar8) {
				LevelWave__SetLength(outWave,7);
				iVar5 = 6;
				iVar7 = 0x4b;
				goto code_r0x000180732f43;
			}
			if (iVar8 < 1) {
				LevelWave__FillPieces(outWave,0x25,1);
			}
			else {
				LevelWave__FillPieces(outWave,0x24,1);
			}
			goto LAB_180732f5a;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (((bVar3) || (bVar3 = LevelMgr__IsBossTurn(this,curTurn + -2), bVar3)) || (bVar3 = LevelMgr__IsBossTurn(this,curTurn + -3), bVar3)) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
			if (pBVar1->NumBossTurnsElapsed == 2) {
				LevelWave__FillPieces(outWave,0x22,pBVar1->NumCols + -2);
			}
			goto LAB_180732f5a;
		}
		bVar3 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar3) {
			if (curTurn < 0xf) {
				LevelWave__FillPieces(outWave,0,4);
				goto LAB_180732f5a;
			}
			if (curTurn == 0xf) {
				iVar7 = 3;
				iVar5 = 0;
	LAB_1807329c6:
				LevelWave__FillPieces(outWave,iVar5,iVar7);
				iVar5 = 0x21;
			}
			else {
				if (curTurn < 0x1e) {
					if ((uint)curTurn % 3 < 2) {
						LevelWave__FillPieces(outWave,0,4);
						LevelWave__AddPieces(outWave,0,0x20,1);
						goto LAB_180732f5a;
					}
					iVar5 = 0x22;
					iVar7 = 2;
					goto LAB_1807329c6;
				}
				if (curTurn < 0x2f) {
					if (1 < (uint)curTurn % 3) {
						LevelWave__FillPieces(outWave,0x22,3);
						LevelWave__FillPieces(outWave,0x21,3);
						goto LAB_180732f5a;
					}
					iVar5 = 0;
					iVar7 = 5;
	LAB_18073274f:
					LevelWave__FillPieces(outWave,iVar5,iVar7);
	LAB_180732756:
					iVar5 = 0x27;
	LAB_18073275c:
					LevelWave__AddPieces(outWave,0,iVar5,1);
					goto LAB_180732f5a;
				}
				if (curTurn < 0x4b) {
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (1 < (uint)curTurn % 3) {
						if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
						LevelWave__FillPieces(outWave,0,pBVar1->NumCols + -5);
						iVar7 = 2;
	LAB_180732744:
						iVar5 = 0x1c;
						goto LAB_18073274f;
					}
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__FillPieces(outWave,0x21,pBVar1->NumCols + -4);
					LevelWave__FillPieces(outWave,0x22,2);
					iVar5 = 0x20;
					goto LAB_18073275c;
				}
				if ((curTurn & 3U) == 0) {
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					iVar5 = 0;
					if (pBVar1->FinalBossTurn < 1) {
						iVar5 = 0x21;
					}
					LevelWave__FillPieces(outWave,iVar5,pBVar1->NumCols + -3);
					goto LAB_180732756;
				}
				if (((byte)curTurn & 3) == 1) {
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__FillPieces(outWave,0,pBVar1->NumCols + -6);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					iVar8 = pBVar1->FinalBossTurn;
					iVar5 = 0x22;
					if (iVar8 < 1) {
						iVar5 = 0x27;
					}
					LevelWave__FillPieces(outWave,iVar5,(0 < iVar8) + 2);
					iVar5 = 0x20;
					goto LAB_18073275c;
				}
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (((byte)curTurn & 3) != 2) {
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__FillPieces(outWave,0,pBVar1->NumCols + -6);
					iVar7 = 3;
					goto LAB_180732744;
				}
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
				LevelWave__FillPieces(outWave,0,pBVar1->NumCols + -5);
				iVar5 = 0x1c;
			}
			LevelWave__FillPieces(outWave,iVar5,2);
			goto LAB_180732f5a;
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
		uVar6 = pBVar1->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar3 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar3)) {
			uVar4 = uVar6 & 0x80000003;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
			}
			if (uVar4 == 2) {
				LevelWave__SetLength(outWave,3);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
				LevelWave__AddPieces(outWave,0,0,pBVar1->NumCols + -6);
				LevelWave__AddPieces(outWave,0,0x21,3);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
				LevelWave__AddPieces(outWave,1,0x21,pBVar1->NumCols + -6);
				LevelWave__AddPieces(outWave,1,0,3);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
				iVar5 = 2;
				iVar9 = pBVar1->NumCols + -2;
				iVar7 = 0;
			}
			else {
				uVar6 = uVar6 & 0x80000003;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
				}
				if (uVar6 != 1) {
					LevelWave__SetLength(outWave,4);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__AddPieces(outWave,0,0,pBVar1->NumCols + -5);
					LevelWave__AddPieces(outWave,0,0x20,1);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__AddPieces(outWave,1,0,pBVar1->NumCols + -6);
					LevelWave__AddPieces(outWave,1,0x1c,2);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__AddPieces(outWave,2,0,pBVar1->NumCols + -3);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
					LevelWave__AddPieces(outWave,3,0,pBVar1->NumCols + -6);
					LevelWave__AddPieces(outWave,3,0x1c,2);
					LevelWave__FillPieces(outWave,0x22,1);
					goto LAB_180732f56;
				}
				LevelWave__SetLength(outWave,2);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
				LevelWave__AddPieces(outWave,0,0,pBVar1->NumCols + -2);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
				iVar5 = 1;
				iVar9 = pBVar1->NumCols + -3;
				iVar7 = 0x22;
			}
			goto code_r0x000180732f51;
		}
		LevelWave__SetLength(outWave,2);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180732fc5;
		iVar8 = pBVar1->CurTurn - pBVar1->EndlessStartTurn;
		uVar6 = iVar8 / 0x1e & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			iVar5 = 0;
			iVar7 = 0x25;
			iVar9 = 0x25;
			if (iVar8 < 0x96) {
				iVar9 = 2;
			}
			else {
	code_r0x000180732ae3:
				iVar7 = iVar9;
				iVar5 = 0;
				iVar9 = 3;
			}
			break;
		default:
			goto LAB_180732f56;
		case 3:
			iVar5 = 0;
			iVar7 = 0x24;
			iVar9 = iVar7;
			if (0x95 < iVar8) goto code_r0x000180732ae3;
			iVar9 = 2;
			break;
		case 5:
			LevelWave__AddPieces(outWave,0,0x25,1);
			LevelWave__AddPieces(outWave,0,0x24,1);
			iVar5 = 0;
			iVar7 = 0x25;
			goto code_r0x000180732f43;
		case 7:
			LevelWave__AddPieces(outWave,0,0x24,1);
			LevelWave__AddPieces(outWave,0,0x25,1);
			iVar5 = 0;
			iVar7 = 0x24;
	code_r0x000180732f43:
			iVar9 = 1;
		}
	code_r0x000180732f51:
		LevelWave__AddPieces(outWave,iVar5,iVar7,iVar9);
	LAB_180732f56:
		outWave->OverlapWithPrevWaves = true;
	LAB_180732f5a:
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (!bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) {
	LAB_180732fc5:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (pBVar1->FinalBossTurn < 1) {
				iVar5 = UnityEngine_Random__Range__ICF2(0,4);
				outWave->NumStacks = iVar5;
				outWave->MinStackSize = 1;
				outWave->MaxStackSize = 2;
			}
		}
		return;
	}

	// RVA: 0x733970 Offset: 0x732D70 VA: 0x180733970
	private void FillMoon(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillMoon(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd , MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		int32_t iVar5;
		uint uVar6;
		int32_t row;
		int iVar7;
		int32_t iVar8;

		if (DAT_183443597 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443597 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) {
	LAB_180734335:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		LevelWave__SetLength(outWave,1);
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				iVar7 = pBVar1->NumBossTurnsElapsed;
				if (1 < iVar7) {
					LevelWave__SetLength(outWave,6);
					LevelWave__AddPieces(outWave,5,0x2d,1);
					outWave->OverlapWithPrevWaves = true;
					return;
				}
				if (iVar7 < 1) {
					LevelWave__FillPieces(outWave,0x2b,1);
					return;
				}
				LevelWave__FillPieces(outWave,0x2c,1);
				return;
			}
			goto LAB_180734335;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (((bVar3) || (bVar3 = LevelMgr__IsBossTurn(this,curTurn + -2), bVar3)) || (bVar3 = LevelMgr__IsBossTurn(this,curTurn + -3), bVar3)) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				if (pBVar1->NumBossTurnsElapsed != 2) {
					return;
				}
				LevelWave__FillPieces(outWave,0x2a,4);
				return;
			}
			goto LAB_180734335;
		}
		bVar3 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar3) {
			if (curTurn < 0xf) {
				LevelWave__FillPieces(outWave,8,5);
				return;
			}
			if (curTurn == 0xf) {
				LevelWave__FillPieces(outWave,8,4);
				iVar5 = 0x2a;
	LAB_180733c52:
				LevelWave__FillPieces(outWave,iVar5,1);
				outWave->NumStacks = 2;
				iVar5 = 1;
				iVar8 = 2;
				goto LAB_180733bd2;
			}
			if (curTurn < 0x1e) {
				iVar5 = 3;
				if (1 < (uint)curTurn % 3) {
					LevelWave__FillPieces(outWave,0x28,3);
					LevelWave__FillPieces(outWave,0x2a,1);
					return;
				}
				iVar8 = 8;
	LAB_180733d84:
				LevelWave__FillPieces(outWave,iVar8,iVar5);
				LevelWave__AddPieces(outWave,0,0x4d,1);
				return;
			}
			if (curTurn < 0x2f) {
				if (1 < (uint)curTurn % 3) {
					LevelWave__FillPieces(outWave,0x28,3);
					LevelWave__FillPieces(outWave,0x2a,1);
					iVar8 = 0x4c;
					iVar5 = 1;
					goto LAB_180733d84;
				}
				LevelWave__FillPieces(outWave,8,6);
				outWave->NumStacks = 2;
			}
			else {
				if (curTurn < 0x4b) {
					if ((uint)curTurn % 3 < 2) {
						LevelWave__FillPieces(outWave,0x2a,1);
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar1 != (BattleSaveData_o *)0x0) {
							LevelWave__FillPieces(outWave,0x28,pBVar1->NumCols + -4);
							return;
						}
						goto LAB_180734335;
					}
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
					LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
					LevelWave__FillPieces(outWave,0x2a,1);
					iVar5 = 0x4c;
					goto LAB_180733c52;
				}
				if ((curTurn & 3U) == 0) {
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
					LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
					LevelWave__AddPieces(outWave,0,0x4d,1);
					iVar5 = 1;
					iVar8 = 2;
	LAB_180733bab:
					outWave->NumStacks = 2;
					LevelWave__SetStackSize(outWave,iVar5,iVar8);
				}
				else {
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (((byte)curTurn & 3) == 1) {
						if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
						LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -5);
						LevelWave__FillPieces(outWave,0x28,3);
					}
					else {
						if (((byte)curTurn & 3) == 2) {
							if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
							LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
							LevelWave__FillPieces(outWave,0x4c,3);
							iVar5 = 2;
							iVar8 = 3;
							goto LAB_180733bab;
						}
						if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
						LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
						LevelWave__FillPieces(outWave,0x2a,1);
					}
				}
				outWave->NumStacks = 1;
			}
			iVar5 = 2;
			iVar8 = 3;
	LAB_180733bd2:
			LevelWave__SetStackSize(outWave,iVar5,iVar8);
			return;
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
		uVar6 = pBVar1->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar3 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar3)) {
			uVar4 = uVar6 & 0x80000003;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
			}
			if (uVar4 == 2) {
				LevelWave__SetLength(outWave,3);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				LevelWave__AddPieces(outWave,0,8,pBVar1->NumCols + -3);
				LevelWave__AddPieces(outWave,0,0x2a,1);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				LevelWave__AddPieces(outWave,1,8,pBVar1->NumCols + -2);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				iVar5 = 8;
				iVar8 = pBVar1->NumCols + -2;
			}
			else {
				uVar6 = uVar6 & 0x80000003;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
				}
				if (uVar6 == 1) {
					LevelWave__SetLength(outWave,2);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
					LevelWave__AddPieces(outWave,0,8,pBVar1->NumCols + -1);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
					row = 1;
					iVar8 = pBVar1->NumCols + -2;
					iVar5 = 0x28;
					goto LAB_18073425d;
				}
				LevelWave__SetLength(outWave,4);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				LevelWave__AddPieces(outWave,0,8,pBVar1->NumCols + -4);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				LevelWave__AddPieces(outWave,1,0x28,pBVar1->NumCols + -5);
				LevelWave__AddPieces(outWave,1,0x2a,1);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				LevelWave__AddPieces(outWave,2,8,pBVar1->NumCols + -2);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
				LevelWave__AddPieces(outWave,3,0x28,pBVar1->NumCols + -5);
				LevelWave__AddPieces(outWave,3,0x2a,1);
				iVar8 = 1;
				iVar5 = 0x4c;
			}
			row = 2;
			goto LAB_18073425d;
		}
		LevelWave__SetLength(outWave,2);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180734335;
		iVar7 = pBVar1->CurTurn - pBVar1->EndlessStartTurn;
		uVar6 = iVar7 / 0x1e & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			iVar5 = 0x2b;
			goto code_r0x000180733eb6;
		default:
			goto LAB_18073426a;
		case 3:
			iVar5 = 0x2c;
	code_r0x000180733eb6:
			if (iVar7 < 0x96) {
				LevelWave__AddPieces(outWave,0,iVar5,2);
				outWave->OverlapWithPrevWaves = true;
			}
			else {
				LevelWave__AddPieces(outWave,0,iVar5,3);
				outWave->OverlapWithPrevWaves = true;
			}
			return;
		case 5:
			LevelWave__AddPieces(outWave,0,0x2b,1);
			LevelWave__AddPieces(outWave,0,0x2c,1);
			row = 0;
			iVar8 = 1;
			iVar5 = 0x2b;
			break;
		case 7:
			LevelWave__AddPieces(outWave,0,0x2c,1);
			LevelWave__AddPieces(outWave,0,0x2b,1);
			row = 0;
			iVar8 = 1;
			iVar5 = 0x2c;
		}
	LAB_18073425d:
		LevelWave__AddPieces(outWave,row,iVar5,iVar8);
	LAB_18073426a:
		outWave->OverlapWithPrevWaves = true;
		return;
	}

	// RVA: 0x734A80 Offset: 0x733E80 VA: 0x180734A80
	private void FillSewers(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillSewers(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		int iVar1;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		uint uVar6;
		uint uVar7;
		int32_t iVar8;
		int32_t amt;

		if (DAT_183443598 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443598 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_180735390;
		LevelWave__SetLength(outWave,1);
		bVar4 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar4) {
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
			iVar1 = pBVar2->NumBossTurnsElapsed;
			if (iVar1 < 2) {
				if (iVar1 < 1) {
					LevelWave__FillPieces(outWave,0x55,1);
					return;
				}
				LevelWave__FillPieces(outWave,0x56,1);
				return;
			}
			LevelWave__SetLength(outWave,7);
			LevelWave__AddPieces(outWave,6,0x57,1);
			goto LAB_1807352fe;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (bVar4) {
			return;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -2);
		if (bVar4) {
			return;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -3);
		if (bVar4) {
			return;
		}
		bVar4 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar4) {
			if (curTurn < 0xf) {
	LAB_180734d8d:
				iVar5 = 5;
				goto LAB_180734d93;
			}
			if (curTurn == 0xf) {
				LevelWave__FillPieces(outWave,0,4);
				LevelWave__FillPieces(outWave,0x53,1);
				iVar5 = 3;
	LAB_180734c5d:
				iVar8 = 1;
				goto LAB_180734c65;
			}
			if (curTurn < 0x1e) {
				if ((uint)curTurn % 3 < 2) goto LAB_180734d8d;
				LevelWave__FillPieces(outWave,0x54,1);
				iVar5 = 2;
	LAB_180734d93:
				iVar8 = 0;
			}
			else {
				if (curTurn < 0x2f) {
					if ((uint)curTurn % 3 < 2) {
						iVar5 = 6;
					}
					else {
						LevelWave__FillPieces(outWave,0x52,3);
						iVar5 = 3;
					}
					goto LAB_180734d93;
				}
				if (0x4a < curTurn) {
					if ((curTurn & 3U) == 0) {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
						iVar5 = 0;
						iVar8 = pBVar2->NumCols + -3;
					}
					else {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (((byte)curTurn & 3) == 1) {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -6);
							iVar8 = 1;
							iVar5 = 0x54;
						}
						else if (((byte)curTurn & 3) == 2) {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -4);
							iVar8 = 1;
							iVar5 = 0x53;
						}
						else {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -3);
							iVar8 = 2;
							iVar5 = 0x52;
						}
					}
					LevelWave__FillPieces(outWave,iVar5,iVar8);
					iVar5 = 4;
					goto LAB_180734c5d;
				}
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((uint)curTurn % 3 < 2) {
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					iVar8 = 0x54;
				}
				else {
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					iVar8 = 0x52;
				}
				LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -4);
				iVar5 = 1;
			}
			LevelWave__FillPieces(outWave,iVar8,iVar5);
			iVar5 = 3;
			iVar8 = 0;
	LAB_180734c65:
			iVar5 = UnityEngine_Random__Range__ICF2(iVar8,iVar5);
			outWave->NumStacks = iVar5;
			outWave->MinStackSize = 1;
			outWave->MaxStackSize = 2;
			return;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
		uVar7 = pBVar2->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar4 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar4)) {
			uVar6 = uVar7 & 0x80000003;
			if ((int)uVar6 < 0) {
				uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
			}
			if (uVar6 == 0) {
				LevelWave__SetLength(outWave,3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
				LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
				LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -5);
				LevelWave__AddPieces(outWave,1,0x53,1);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
				iVar1 = pBVar2->NumCols;
				iVar5 = 0;
			}
			else {
				uVar6 = uVar7 & 0x80000003;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
				}
				if (uVar6 == 1) {
					LevelWave__SetLength(outWave,2);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols);
					iVar8 = 1;
					amt = 2;
					iVar5 = 0x54;
					goto code_r0x0001807352c1;
				}
				uVar7 = uVar7 & 0x80000003;
				if ((int)uVar7 < 0) {
					uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
				}
				if (uVar7 != 2) {
					LevelWave__SetLength(outWave,4);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -5);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -6);
					LevelWave__AddPieces(outWave,1,0x52,1);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					LevelWave__AddPieces(outWave,2,0,pBVar2->NumCols + -3);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
					LevelWave__AddPieces(outWave,3,0,pBVar2->NumCols + -6);
					LevelWave__AddPieces(outWave,3,0x52,1);
					LevelWave__FillPieces(outWave,0x54,1);
					goto LAB_1807352c6;
				}
				LevelWave__SetLength(outWave,3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
				LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
				LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
				iVar1 = pBVar2->NumCols;
				iVar5 = 0x52;
			}
			amt = iVar1 + -3;
			iVar8 = 2;
	code_r0x0001807352c1:
			LevelWave__AddPieces(outWave,iVar8,iVar5,amt);
			goto LAB_1807352c6;
		}
		LevelWave__SetLength(outWave,3);
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180735390;
		uVar7 = (pBVar2->CurTurn - pBVar2->EndlessStartTurn) / 0x1e;
		uVar6 = uVar7 & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			if ((int)uVar7 < 5) {
				iVar8 = 0;
				amt = 2;
				iVar5 = 0x55;
			}
			else {
				iVar8 = 0;
				amt = 3;
				iVar5 = 0x56;
			}
			goto code_r0x0001807352c1;
		case 3:
			LevelWave__AddPieces(outWave,0,0x56,1);
			iVar5 = 0x55;
			goto code_r0x000180734ec7;
		case 5:
			LevelWave__AddPieces(outWave,0,0x55,1);
			iVar5 = 0x56;
	code_r0x000180734ec7:
			LevelWave__AddPieces(outWave,0,iVar5,1);
			outWave->NumStacks = 1;
			outWave->MaxStackSize = 1;
			outWave->MinStackSize = 1;
			break;
		case 7:
			LevelWave__AddPieces(outWave,0,0x56,1);
			outWave->NumStacks = 1;
			outWave->MaxStackSize = 3;
			outWave->MinStackSize = 3;
		}
	LAB_1807352c6:
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) {
	LAB_180735390:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		if (pBVar2->IsEndless == false) {
			outWave->NumStacks = 2;
			outWave->MinStackSize = 1;
			outWave->MaxStackSize = 2;
	LAB_1807352fe:
			outWave->OverlapWithPrevWaves = true;
		}
		return;
	}

	// RVA: 0x72F020 Offset: 0x72E420 VA: 0x18072F020
	private void FillAlleys(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillAlleys(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		int iVar1;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		int32_t iVar6;
		uint uVar7;
		uint uVar8;
		int32_t amt;

		if (DAT_183443599 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_183443599 = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_18072f8f6;
		LevelWave__SetLength(outWave,1);
		bVar4 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar4) {
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
			iVar1 = pBVar2->NumBossTurnsElapsed;
			if (iVar1 < 2) {
				if (iVar1 < 1) {
					LevelWave__FillPieces(outWave,0x60,1);
					return;
				}
				LevelWave__FillPieces(outWave,0x61,1);
				return;
			}
			LevelWave__SetLength(outWave,2);
			LevelWave__AddPieces(outWave,1,0x62,1);
			goto LAB_18072f86a;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (bVar4) {
			return;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -2);
		if (bVar4) {
			return;
		}
		bVar4 = LevelMgr__IsBossTurn(this,curTurn + -3);
		if (bVar4) {
			return;
		}
		bVar4 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar4) {
			if (curTurn < 0xf) {
	LAB_18072f375:
				iVar5 = 5;
	LAB_18072f37b:
				iVar6 = 0;
			}
			else {
				if (curTurn == 0xf) {
					LevelWave__FillPieces(outWave,0,4);
					LevelWave__FillPieces(outWave,0x5c,1);
					iVar6 = 3;
	LAB_18072f21c:
					iVar5 = 1;
					goto LAB_18072f222;
				}
				if (curTurn < 0x1e) {
					if ((uint)curTurn % 3 < 2) goto LAB_18072f375;
					LevelWave__FillPieces(outWave,0x5d,1);
					iVar5 = 2;
					goto LAB_18072f37b;
				}
				if (curTurn < 0x2f) {
					uVar8 = (uint)curTurn % 3;
					iVar5 = 3;
					if (uVar8 < 2) {
						iVar5 = 6;
					}
					iVar6 = 0x5f;
					if (uVar8 < 2) {
						iVar6 = 0;
					}
					LevelWave__FillPieces(outWave,iVar6,iVar5);
					iVar6 = 0;
					iVar5 = 3;
					if (uVar8 < 2) {
						iVar6 = 0x5c;
						iVar5 = 1;
					}
					LevelWave__FillPieces(outWave,iVar6,iVar5);
					iVar6 = 3;
					iVar5 = 0;
					goto LAB_18072f222;
				}
				if (0x4a < curTurn) {
					if ((curTurn & 3U) == 0) {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
						iVar6 = 0;
						iVar5 = pBVar2->NumCols + -3;
					}
					else {
						pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
						if (((byte)curTurn & 3) == 1) {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -6);
							iVar5 = 3;
							iVar6 = 0x5e;
						}
						else if (((byte)curTurn & 3) == 2) {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
							LevelWave__FillPieces(outWave,0x5d,pBVar2->NumCols + -5);
							LevelWave__FillPieces(outWave,0x5c,1);
							iVar6 = 0x5f;
							iVar5 = 1;
						}
						else {
							if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
							LevelWave__FillPieces(outWave,0,pBVar2->NumCols + -3);
							iVar5 = 2;
							iVar6 = 0x5f;
						}
					}
					LevelWave__FillPieces(outWave,iVar6,iVar5);
					iVar6 = 4;
					goto LAB_18072f21c;
				}
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if ((uint)curTurn % 3 < 2) {
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					iVar6 = 0x5e;
					iVar5 = 0;
				}
				else {
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					iVar6 = 0x5f;
					iVar5 = 0x5d;
				}
				LevelWave__FillPieces(outWave,iVar5,pBVar2->NumCols + -4);
				iVar5 = 2;
			}
			LevelWave__FillPieces(outWave,iVar6,iVar5);
			iVar6 = 3;
			iVar5 = 0;
	LAB_18072f222:
			iVar5 = UnityEngine_Random__Range__ICF2(iVar5,iVar6);
			outWave->NumStacks = iVar5;
			outWave->MinStackSize = 1;
			outWave->MaxStackSize = 2;
			return;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
		uVar8 = pBVar2->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar4 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar4)) {
			uVar7 = uVar8 & 0x80000003;
			if ((int)uVar7 < 0) {
				uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
			}
			if (uVar7 == 0) {
				LevelWave__SetLength(outWave,3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
				LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
				LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -5);
				LevelWave__AddPieces(outWave,1,0x5c,1);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
				iVar1 = pBVar2->NumCols;
				iVar5 = 0;
			}
			else {
				uVar7 = uVar8 & 0x80000003;
				if ((int)uVar7 < 0) {
					uVar7 = (uVar7 - 1 | 0xfffffffc) + 1;
				}
				if (uVar7 == 1) {
					LevelWave__SetLength(outWave,2);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols);
					amt = 2;
					iVar5 = 0x5e;
					iVar6 = 1;
					goto LAB_18072f828;
				}
				uVar8 = uVar8 & 0x80000003;
				if ((int)uVar8 < 0) {
					uVar8 = (uVar8 - 1 | 0xfffffffc) + 1;
				}
				if (uVar8 != 2) {
					LevelWave__SetLength(outWave,4);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -5);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -6);
					LevelWave__AddPieces(outWave,1,0x5f,1);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					LevelWave__AddPieces(outWave,2,0,pBVar2->NumCols + -3);
					pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
					LevelWave__AddPieces(outWave,3,0,pBVar2->NumCols + -6);
					LevelWave__AddPieces(outWave,3,0x5f,1);
					LevelWave__FillPieces(outWave,0x5e,1);
					goto LAB_18072f835;
				}
				LevelWave__SetLength(outWave,3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
				LevelWave__AddPieces(outWave,0,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
				LevelWave__AddPieces(outWave,1,0,pBVar2->NumCols + -3);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
				iVar1 = pBVar2->NumCols;
				iVar5 = 0x5d;
			}
			amt = iVar1 + -3;
			iVar6 = 2;
			goto LAB_18072f828;
		}
		LevelWave__SetLength(outWave,3);
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18072f8f6;
		uVar8 = (pBVar2->CurTurn - pBVar2->EndlessStartTurn) / 0x1e & 0x80000007;
		if ((int)uVar8 < 0) {
			uVar8 = (uVar8 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar8) {
		case 1:
			amt = 2;
			iVar6 = 0;
			iVar5 = 0x60;
			break;
		default:
			goto LAB_18072f835;
		case 3:
			LevelWave__AddPieces(outWave,0,0x60,1);
			amt = 1;
			iVar6 = 0;
			iVar5 = 0x61;
			break;
		case 5:
			LevelWave__AddPieces(outWave,0,0x61,1);
			amt = 1;
			iVar6 = 0;
			iVar5 = 0x60;
			break;
		case 7:
			amt = 2;
			iVar6 = 0;
			iVar5 = 0x61;
		}
	LAB_18072f828:
		LevelWave__AddPieces(outWave,iVar6,iVar5,amt);
	LAB_18072f835:
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 == (BattleSaveData_o *)0x0) {
	LAB_18072f8f6:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		if (pBVar2->IsEndless != false) {
			return;
		}
		outWave->NumStacks = 2;
		outWave->MinStackSize = 1;
		outWave->MaxStackSize = 2;
	LAB_18072f86a:
		outWave->OverlapWithPrevWaves = true;
		return;
	}

	// RVA: 0x72F920 Offset: 0x72ED20 VA: 0x18072F920
	private void FillCastle(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillCastle(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;
		uint uVar6;
		int32_t iVar7;
		int32_t amt;
		BattleSaveData_o *pBVar8;

		if (DAT_18344359a == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_18344359a = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) goto LAB_1807301ca;
		LevelWave__SetLength(outWave,1);
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar3) {
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
			iVar1 = pBVar8->NumBossTurnsElapsed;
			if (iVar1 < 2) {
				if (iVar1 < 1) {
					LevelWave__FillPieces(outWave,0x6b,1);
					return;
				}
				LevelWave__FillPieces(outWave,0x6c,1);
				return;
			}
			LevelWave__SetLength(outWave,2);
			LevelWave__AddPieces(outWave,1,0x6d,1);
			goto LAB_18073013b;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -2);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -3);
		if (bVar3) {
			return;
		}
		bVar3 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar3) {
			if (curTurn < 0xf) {
	LAB_18072fc50:
				iVar4 = 5;
	LAB_18072fc56:
				iVar7 = 1;
			}
			else {
				if (curTurn == 0xf) {
					LevelWave__FillPieces(outWave,1,4);
					LevelWave__FillPieces(outWave,0x67,1);
					iVar4 = 3;
	LAB_18072fb1b:
					iVar7 = 1;
					goto LAB_18072fb21;
				}
				if (curTurn < 0x1e) {
					if ((uint)curTurn % 3 < 2) goto LAB_18072fc50;
					LevelWave__FillPieces(outWave,0x68,1);
					iVar4 = 2;
					goto LAB_18072fc56;
				}
				if (curTurn < 0x2f) {
					uVar6 = (uint)curTurn % 3;
					iVar4 = 3;
					if (uVar6 < 2) {
						iVar4 = 6;
					}
					iVar7 = 0x68;
					if (uVar6 < 2) {
						iVar7 = 1;
					}
					LevelWave__FillPieces(outWave,iVar7,iVar4);
					iVar7 = 1;
					iVar4 = 3;
					if (uVar6 < 2) {
						iVar4 = 1;
						iVar7 = 0x67;
					}
				}
				else {
					if (0x4a < curTurn) {
						if ((curTurn & 3U) == 0) {
							pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
							iVar4 = 1;
							iVar7 = pBVar8->NumCols + -3;
						}
						else {
							pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
							if (((byte)curTurn & 3) == 1) {
								if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
								LevelWave__FillPieces(outWave,1,pBVar8->NumCols + -6);
								iVar7 = 2;
								iVar4 = 0x6a;
							}
							else if (((byte)curTurn & 3) == 2) {
								if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
								LevelWave__FillPieces(outWave,0x68,pBVar8->NumCols + -6);
								LevelWave__FillPieces(outWave,0x67,1);
								iVar7 = 1;
								iVar4 = 0x6a;
							}
							else {
								if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
								LevelWave__FillPieces(outWave,1,pBVar8->NumCols + -5);
								iVar7 = 2;
								iVar4 = 0x69;
							}
						}
						LevelWave__FillPieces(outWave,iVar4,iVar7);
						iVar4 = 4;
						goto LAB_18072fb1b;
					}
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if ((uint)curTurn % 3 < 2) {
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
						iVar4 = 1;
					}
					else {
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
						iVar4 = 0x69;
					}
					LevelWave__FillPieces(outWave,iVar4,pBVar8->NumCols + -4);
					iVar7 = 0x68;
					iVar4 = 2;
				}
			}
			LevelWave__FillPieces(outWave,iVar7,iVar4);
			iVar4 = 3;
			iVar7 = 0;
	LAB_18072fb21:
			iVar4 = UnityEngine_Random__Range__ICF2(iVar7,iVar4);
			outWave->NumStacks = iVar4;
			outWave->MinStackSize = 1;
			outWave->MaxStackSize = 2;
			return;
		}
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
		uVar6 = pBVar8->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar3 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar3)) {
			uVar5 = uVar6 & 0x80000003;
			if ((int)uVar5 < 0) {
				uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
			}
			if (uVar5 == 0) {
				LevelWave__SetLength(outWave,3);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
				LevelWave__AddPieces(outWave,0,1,pBVar8->NumCols + -3);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
				LevelWave__AddPieces(outWave,1,1,pBVar8->NumCols + -5);
				LevelWave__AddPieces(outWave,1,0x67,1);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
				iVar4 = 1;
			}
			else {
				uVar5 = uVar6 & 0x80000003;
				if ((int)uVar5 < 0) {
					uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
				}
				if (uVar5 == 1) {
					LevelWave__SetLength(outWave,2);
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
					LevelWave__AddPieces(outWave,0,1,pBVar8->NumCols);
					amt = 2;
					iVar4 = 0x68;
					iVar7 = 1;
					goto LAB_1807300f9;
				}
				uVar6 = uVar6 & 0x80000003;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
				}
				if (uVar6 != 2) {
					LevelWave__SetLength(outWave,4);
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
					LevelWave__AddPieces(outWave,0,1,pBVar8->NumCols + -5);
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
					LevelWave__AddPieces(outWave,1,1,pBVar8->NumCols + -6);
					LevelWave__AddPieces(outWave,1,0x6a,1);
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
					LevelWave__AddPieces(outWave,2,1,pBVar8->NumCols + -3);
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
					LevelWave__AddPieces(outWave,3,1,pBVar8->NumCols + -6);
					LevelWave__AddPieces(outWave,3,0x6a,1);
					LevelWave__FillPieces(outWave,0x68,1);
					goto LAB_180730106;
				}
				LevelWave__SetLength(outWave,3);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
				LevelWave__AddPieces(outWave,0,1,pBVar8->NumCols + -3);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
				LevelWave__AddPieces(outWave,1,1,pBVar8->NumCols + -3);
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
				iVar4 = 0x69;
			}
			iVar7 = 2;
			amt = pBVar8->NumCols + -3;
			goto LAB_1807300f9;
		}
		LevelWave__SetLength(outWave,3);
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_1807301ca;
		uVar6 = (pBVar8->CurTurn - pBVar8->EndlessStartTurn) / 0x1e & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			amt = 2;
			iVar7 = 0;
			iVar4 = 0x6b;
			break;
		default:
			goto LAB_180730106;
		case 3:
			LevelWave__AddPieces(outWave,0,0x6b,1);
			amt = 1;
			iVar7 = 0;
			iVar4 = 0x6c;
			break;
		case 5:
			LevelWave__AddPieces(outWave,0,0x6c,1);
			amt = 1;
			iVar7 = 0;
			iVar4 = 0x6b;
			break;
		case 7:
			amt = 2;
			iVar7 = 0;
			iVar4 = 0x6c;
		}
	LAB_1807300f9:
		LevelWave__AddPieces(outWave,iVar7,iVar4,amt);
	LAB_180730106:
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 == (BattleSaveData_o *)0x0) {
	LAB_1807301ca:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (pBVar8->IsEndless != false) {
			return;
		}
		outWave->NumStacks = 2;
		outWave->MinStackSize = 1;
		outWave->MaxStackSize = 2;
	LAB_18073013b:
		outWave->OverlapWithPrevWaves = true;
		return;
	}

	// RVA: 0x736610 Offset: 0x735A10 VA: 0x180736610
	private void FillSpire(LevelWave outWave, int curTurn, Random rnd)
	{
		// Ghidra: void LevelMgr__FillSpire(LevelMgr_o *this, LevelWave_o *outWave, int32_t curTurn, System_Random_o *rnd, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;
		int32_t iVar5;
		uint uVar6;
		int32_t iVar7;
		int iVar8;
		int32_t amt;

		if (DAT_18344359b == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_18344359b = '\x01';
		}
		if (outWave == (LevelWave_o *)0x0) {
	LAB_180736fca:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		LevelWave__SetLength(outWave,1);
		bVar3 = LevelMgr__IsBossTurn(this,curTurn);
		if (bVar3) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				iVar8 = pBVar1->NumBossTurnsElapsed;
				if (1 < iVar8) {
					LevelWave__SetLength(outWave,6);
					LevelWave__AddPieces(outWave,5,0x76,1);
					outWave->OverlapWithPrevWaves = true;
					return;
				}
				if (iVar8 < 1) {
					LevelWave__FillPieces(outWave,0x74,1);
					return;
				}
				LevelWave__FillPieces(outWave,0x75,1);
				return;
			}
			goto LAB_180736fca;
		}
		bVar3 = LevelMgr__IsBossTurn(this,curTurn + -1);
		if (((bVar3) || (bVar3 = LevelMgr__IsBossTurn(this,curTurn + -2), bVar3)) || (bVar3 = LevelMgr__IsBossTurn(this,curTurn + -3), bVar3)) {
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 != (BattleSaveData_o *)0x0) {
				if (pBVar1->NumBossTurnsElapsed != 2) {
					return;
				}
				LevelWave__FillPieces(outWave,0x71,4);
				return;
			}
			goto LAB_180736fca;
		}
		bVar3 = LevelMgr__ShouldSpawnFuser(this,curTurn);
		if (!bVar3) {
			if (curTurn < 0xf) {
				LevelWave__FillPieces(outWave,8,5);
				return;
			}
			if (curTurn == 0xf) {
				LevelWave__FillPieces(outWave,8,4);
				iVar5 = 0x71;
	LAB_1807368d2:
				LevelWave__FillPieces(outWave,iVar5,1);
				outWave->NumStacks = 2;
				iVar5 = 1;
				iVar7 = 2;
			}
			else {
				if (curTurn < 0x1e) {
					if (1 < (uint)curTurn % 3) {
						LevelWave__FillPieces(outWave,0x71,3);
						LevelWave__FillPieces(outWave,0x72,1);
						return;
					}
					LevelWave__FillPieces(outWave,8,3);
					return;
				}
				if (curTurn < 0x2f) {
					if (1 < (uint)curTurn % 3) {
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar1 != (BattleSaveData_o *)0x0) {
							LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -6);
							LevelWave__FillPieces(outWave,0x71,3);
							LevelWave__FillPieces(outWave,0x72,1);
							LevelWave__FillPieces(outWave,0x73,1);
							return;
						}
						goto LAB_180736fca;
					}
					LevelWave__FillPieces(outWave,8,6);
					outWave->NumStacks = 2;
				}
				else {
					if (curTurn < 0x4b) {
						if ((uint)curTurn % 3 < 2) {
							LevelWave__FillPieces(outWave,0x72,1);
							pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar1 != (BattleSaveData_o *)0x0) {
								LevelWave__FillPieces(outWave,0x71,pBVar1->NumCols + -4);
								return;
							}
							goto LAB_180736fca;
						}
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
						LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
						LevelWave__FillPieces(outWave,0x71,1);
						iVar5 = 0x73;
						goto LAB_1807368d2;
					}
					if ((curTurn & 3U) == 0) {
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
						LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
						iVar5 = 1;
						iVar7 = 2;
	LAB_18073682b:
						outWave->NumStacks = 2;
						LevelWave__SetStackSize(outWave,iVar5,iVar7);
					}
					else {
						pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
						if (((byte)curTurn & 3) == 1) {
							if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
							LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -5);
							LevelWave__FillPieces(outWave,0x71,3);
						}
						else {
							if (((byte)curTurn & 3) == 2) {
								if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
								LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
								LevelWave__FillPieces(outWave,0x73,1);
								iVar5 = 2;
								iVar7 = 3;
								goto LAB_18073682b;
							}
							if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
							LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
							LevelWave__FillPieces(outWave,0x72,1);
						}
					}
					outWave->NumStacks = 1;
				}
				iVar5 = 2;
				iVar7 = 3;
			}
			LevelWave__SetStackSize(outWave,iVar5,iVar7);
			return;
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
		uVar6 = pBVar1->NumFuserTurnsElapsed;
		if (((BattleSaveData_TypeInfo->static_fields->I->fields).IsEndless == false) || (bVar3 = LevelMgr__IsEndlessBossTurn(this,curTurn), !bVar3)) {
			uVar4 = uVar6 & 0x80000003;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
			}
			if (uVar4 == 0) {
				LevelWave__SetLength(outWave,3);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
				LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
				iVar5 = 0x71;
	LAB_180736ee7:
				iVar7 = 2;
				goto code_r0x000180736eec;
			}
			uVar4 = uVar6 & 0x80000003;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffc) + 1;
			}
			if (uVar4 != 1) {
				uVar6 = uVar6 & 0x80000003;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
				}
				if (uVar6 == 2) {
					LevelWave__SetLength(outWave,3);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
					LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
					LevelWave__AddPieces(outWave,1,0x71,2);
					iVar5 = 0x73;
				}
				else {
					LevelWave__SetLength(outWave,4);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
					LevelWave__AddPieces(outWave,0,8,pBVar1->NumCols + -4);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
					LevelWave__AddPieces(outWave,1,0x71,pBVar1->NumCols + -5);
					LevelWave__AddPieces(outWave,1,0x72,1);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
					LevelWave__AddPieces(outWave,2,8,pBVar1->NumCols + -2);
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
					LevelWave__AddPieces(outWave,3,0x71,pBVar1->NumCols + -5);
					LevelWave__AddPieces(outWave,3,0x72,1);
					iVar5 = 0x73;
				}
				goto LAB_180736ee7;
			}
			LevelWave__SetLength(outWave,2);
			pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
			LevelWave__FillPieces(outWave,8,pBVar1->NumCols + -3);
			LevelWave__AddPieces(outWave,0,0x71,2);
			iVar7 = 1;
			amt = 2;
			iVar5 = 0x72;
			goto LAB_180736ef2;
		}
		LevelWave__SetLength(outWave,2);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 == (BattleSaveData_o *)0x0) goto LAB_180736fca;
		iVar8 = pBVar1->CurTurn - pBVar1->EndlessStartTurn;
		uVar6 = iVar8 / 0x1e & 0x80000007;
		if ((int)uVar6 < 0) {
			uVar6 = (uVar6 - 1 | 0xfffffff8) + 1;
		}
		switch(uVar6) {
		case 1:
			iVar5 = 0x74;
			goto code_r0x000180736b5c;
		default:
			goto LAB_180736eff;
		case 3:
			iVar5 = 0x75;
	code_r0x000180736b5c:
			if (iVar8 < 0x96) {
				LevelWave__AddPieces(outWave,0,iVar5,2);
				outWave->OverlapWithPrevWaves = true;
			}
			else {
				LevelWave__AddPieces(outWave,0,iVar5,3);
				outWave->OverlapWithPrevWaves = true;
			}
			return;
		case 5:
			LevelWave__AddPieces(outWave,0,0x74,1);
			LevelWave__AddPieces(outWave,0,0x75,1);
			iVar7 = 0;
			iVar5 = 0x74;
			break;
		case 7:
			LevelWave__AddPieces(outWave,0,0x75,1);
			LevelWave__AddPieces(outWave,0,0x74,1);
			iVar7 = 0;
			iVar5 = 0x75;
		}
	code_r0x000180736eec:
		amt = 1;
	LAB_180736ef2:
		LevelWave__AddPieces(outWave,iVar7,iVar5,amt);
	LAB_180736eff:
		outWave->OverlapWithPrevWaves = true;
		return;
	}

	// RVA: 0x738630 Offset: 0x737A30 VA: 0x180738630
	private GridPieceType PickRandomShield(Random rnd)
	{
		// Ghidra: int32_t LevelMgr__PickRandomShield(LevelMgr_o *this, System_Random_o *rnd, MethodInfo *method)
		int32_t iVar1;
		float fVar2;

		if (DAT_18344359c == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344359c = '\x01';
		}
		fVar2 = Mathk__RandomValue(rnd);
		if (0.33 <= fVar2) {
			iVar1 = 7;
			if (0.66 <= fVar2) {
				iVar1 = 5;
			}
			return iVar1;
		}
		return 6;
	}

	// RVA: 0x738290 Offset: 0x737690 VA: 0x180738290
	public bool IsLastInTurn(GridPieceInst p)
	{
		// Ghidra: bool LevelMgr__IsLastInTurn(LevelMgr_o *this, GridPieceInst_o *p, MethodInfo *method)
		int32_t p_00;
		System_Collections_Generic_List_GridPieceInst__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		GridPieceInst_o *pGVar5;
		int64_t iVar6;
		BattleSaveData_o *pBVar7;
		int index;

		if (DAT_18344359d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344359d = '\x01';
		}
		index = 0;
		pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar7 != (BattleSaveData_o *)0x0) {
			while (pSVar1 = pBVar7->Pieces,pSVar1 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
				if (pSVar1->_size <= index) {
					return true;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Pieces,pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
				pGVar5 = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
				if (pGVar5 != p) {
					pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
					if ((((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Pieces,pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar6 == 0)) || (p == (GridPieceInst_o *)0x0)) break;
					if (*(int *)(iVar6 + 0x18) == p->SpawnTurn) {
						pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
						if (((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Pieces,pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar6 == 0)) break;
						if (*(int *)(iVar6 + 0x48) != 1) {
							pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
							if (((pBVar7 == (BattleSaveData_o *)0x0) || (pSVar1 = pBVar7->Pieces,pSVar1 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__), iVar6 == 0)) break;
							p_00 = *(int32_t *)(iVar6 + 0x10);
							bVar3 = StatUtl__IsPassivePiece(p_00);
							if (!bVar3) {
								return false;
							}
						}
					}
				}
				index = index + 1;
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x7377B0 Offset: 0x736BB0 VA: 0x1807377B0
	public float GetEndGameTime()
	{
		// Ghidra: float LevelMgr__GetEndGameTime(LevelMgr_o *this, MethodInfo *method)
		int iVar1;
		int iVar2;
		System_Single_array *pSVar3;
		code *pcVar4;
		float fVar5;

		if (DAT_18344359e == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_18344359e = '\x01';
		}
		iVar1 = this->CurDifficulty;
		pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
		if (pSVar3 != (System_Single_array *)0x0) {
			iVar2 = *(int *)&pSVar3->max_length;
			if (iVar2 + -1 <= iVar1 + -1) {
				iVar1 = iVar2;
			}
			pSVar3 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
			if (iVar1 - 1U < *(uint *)&pSVar3->max_length) {
				return pSVar3->m_Items[(longlong)iVar1 + -1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			fVar5 = (float)(*pcVar4)();
			return fVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		fVar5 = (float)(*pcVar4)();
		return fVar5;
	}

	// RVA: 0x737930 Offset: 0x736D30 VA: 0x180737930
	public int GetFinalTurn()
	{
		// Ghidra: int32_t LevelMgr__GetFinalTurn(LevelMgr_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		int32_t iVar3;
		float fVar4;
		float fVar5;
		double dVar6;

		if (DAT_18344359f == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_18344359f = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			if (pBVar1->FinalBossTurn < 1) {
				fVar4 = LevelMgr__GetEndGameTime(this);
				pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar1 != (BattleSaveData_o *)0x0) {
					fVar4 = (fVar4 - pBVar1->ElapsedTime) - pBVar1->SkippedTime;
					if (fVar4 <= 0.0) {
						fVar4 = LevelMgr__GetEndGameTime(this);
						fVar5 = LevelMgr__GetTurnLen(this);
						if (DAT_183441d8d == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441d8d = '\x01';
						}
						dVar6 = (double)FUN_18034a5b0((double)(fVar4 / fVar5));
						return (int)dVar6;
					}
					fVar5 = LevelMgr__GetTurnLen(this);
					if (DAT_183441d8d == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441d8d = '\x01';
					}
					pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar1 != (BattleSaveData_o *)0x0) {
						dVar6 = (double)FUN_18034a5b0((double)(fVar4 / fVar5));
						return (int)dVar6 + pBVar1->CurTurn;
					}
				}
			}
			else if (pBVar1 != (BattleSaveData_o *)0x0) {
				return pBVar1->FinalBossTurn;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x738180 Offset: 0x737580 VA: 0x180738180
	public bool IsBossTurn(int curTurn)
	{
		// Ghidra: bool LevelMgr__IsBossTurn(LevelMgr_o *this, int32_t curTurn, MethodInfo *method)
		int iVar1;
		LevelInfo_o *pLVar2;
		System_Int32_array *pSVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		undefined uVar6;
		int32_t iVar7;
		uint uVar8;
		longlong lVar9;

		pLVar2 = this->CurLevelInfo;
		if (pLVar2 != (LevelInfo_o *)0x0) {
			pSVar3 = pLVar2->BossTurns;
			uVar8 = 0;
			lVar9 = 0x20;
			if (pSVar3 != (System_Int32_array *)0x0) {
				for (; (int)uVar8 < *(int *)&pSVar3->max_length; uVar8 = uVar8 + 1) {
					pSVar4 = pLVar2->BossTurns;
					if (pSVar4 == (System_Int32_array *)0x0) goto LAB_1807381f7;
					if (*(uint *)&pSVar4->max_length <= uVar8) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						uVar6 = (*pcVar5)();
						return (bool)uVar6;
					}
					iVar1 = *(int *)((longlong)pSVar4->m_Items + lVar9 + -0x20);
					if (curTurn == iVar1) {
						return true;
					}
					if (curTurn < iVar1) break;
					lVar9 = lVar9 + 4;
				}
				iVar7 = LevelMgr__GetFinalTurn(this);
				return curTurn == iVar7;
			}
		}
	LAB_1807381f7:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	// RVA: 0x72EFC0 Offset: 0x72E3C0 VA: 0x18072EFC0
	public bool DidSkipBossTurn(int curTurn, int numBossTurnsElapsed)
	{
		// Ghidra: bool LevelMgr__DidSkipBossTurn(LevelMgr_o *this, int32_t curTurn, int32_t numBossTurnsElapsed, MethodInfo *method)
		LevelInfo_o *pLVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		undefined uVar4;

		pLVar1 = this->CurLevelInfo;
		if ((pLVar1 == (LevelInfo_o *)0x0) || (pSVar2 = pLVar1->BossTurns, pSVar2 == (System_Int32_array *)0x0)) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (*(int *)&pSVar2->max_length <= numBossTurnsElapsed) {
			return false;
		}
		pSVar2 = ((this->CurLevelInfo)->fields).BossTurns;
		if ((uint)numBossTurnsElapsed < *(uint *)&pSVar2->max_length) {
			return pSVar2->m_Items[numBossTurnsElapsed] < curTurn;
		}
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x737AD0 Offset: 0x736ED0 VA: 0x180737AD0
	public int GetNextBossTurn()
	{
		// Ghidra: int32_t LevelMgr__GetNextBossTurn(LevelMgr_o *this, MethodInfo *method)
		uint uVar1;
		BattleSaveData_o *pBVar2;
		LevelInfo_o *pLVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		int32_t iVar6;

		if (DAT_1834435a0 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834435a0 = '\x01';
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (((pBVar2 != (BattleSaveData_o *)0x0) && (pLVar3 = this->CurLevelInfo, pLVar3 != (LevelInfo_o *)0x0)) && (pSVar4 = pLVar3->BossTurns, pSVar4 != (System_Int32_array *)0x0)) {
			if (pBVar2->NumBossTurnsElapsed < *(int *)&pSVar4->max_length) {
				pLVar3 = this->CurLevelInfo;
				if (((pLVar3 != (LevelInfo_o *)0x0) && (pBVar2 = BattleSaveData_TypeInfo->static_fields->I, pBVar2 != (BattleSaveData_o *)0x0)) && (pSVar4 = pLVar3->BossTurns, pSVar4 != (System_Int32_array *)0x0)) {
					uVar1 = pBVar2->NumBossTurnsElapsed;
					if (uVar1 < *(uint *)&pSVar4->max_length) {
						return pSVar4->m_Items[(int)uVar1];
					}
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					iVar6 = (*pcVar5)();
					return iVar6;
				}
			}
			else {
				iVar6 = LevelMgr__GetFinalTurn(this);
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 != (BattleSaveData_o *)0x0) {
					if (iVar6 <= pBVar2->NumBossTurnsElapsed) {
						iVar6 = -1;
					}
					return iVar6;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar6 = (*pcVar5)();
		return iVar6;
	}

	// RVA: 0x738000 Offset: 0x737400 VA: 0x180738000
	public int GetPrevBossTurn()
	{
		// Ghidra: int32_t LevelMgr__GetPrevBossTurn(LevelMgr_o *this, MethodInfo *method)
		int iVar1;
		BattleSaveData_o *pBVar2;
		LevelInfo_o *pLVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		int32_t iVar6;

		if (DAT_1834435a1 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834435a1 = '\x01';
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			if (pBVar2->NumBossTurnsElapsed < 1) {
				return -1;
			}
			pLVar3 = this->CurLevelInfo;
			if ((pLVar3 != (LevelInfo_o *)0x0) && (pSVar4 = pLVar3->BossTurns, pSVar4 != (System_Int32_array *)0x0)) {
				if (*(int *)&pSVar4->max_length <= pBVar2->NumBossTurnsElapsed + -1) {
					iVar6 = LevelMgr__GetFinalTurn(this);
					return iVar6;
				}
				pLVar3 = this->CurLevelInfo;
				if (((pLVar3 != (LevelInfo_o *)0x0) && (pBVar2 = BattleSaveData_TypeInfo->static_fields->I, pBVar2 != (BattleSaveData_o *)0x0)) && (pSVar4 = pLVar3->BossTurns, pSVar4 != (System_Int32_array *)0x0)) {
					iVar1 = pBVar2->NumBossTurnsElapsed;
					if (iVar1 - 1U < *(uint *)&pSVar4->max_length) {
						return pSVar4->m_Items[(longlong)iVar1 + -1];
					}
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					iVar6 = (*pcVar5)();
					return iVar6;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar6 = (*pcVar5)();
		return iVar6;
	}

	// RVA: 0x738990 Offset: 0x737D90 VA: 0x180738990
	public bool ShouldSpawnFuser(int curTurn)
	{
		// Ghidra: bool LevelMgr__ShouldSpawnFuser(LevelMgr_o *this, int32_t curTurn, MethodInfo *method)
		LevelInfo_o *pLVar1;
		System_Int32_array *pSVar2;
		System_Int32_array *pSVar3;
		BattleSaveData_o *pBVar4;
		code *pcVar5;
		undefined uVar6;
		uint uVar7;
		longlong lVar8;
		int iVar9;

		if (DAT_1834435a2 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834435a2 = '\x01';
		}
		pLVar1 = this->CurLevelInfo;
		if (pLVar1 != (LevelInfo_o *)0x0) {
			pSVar2 = pLVar1->FuserTurns;
			lVar8 = 0x20;
			uVar7 = 0;
			if (pSVar2 != (System_Int32_array *)0x0) {
				for (; (int)uVar7 < *(int *)&pSVar2->max_length; uVar7 = uVar7 + 1) {
					pSVar3 = ((this->CurLevelInfo)->fields).FuserTurns;
					if (pSVar3 == (System_Int32_array *)0x0) goto LAB_180738a7a;
					if (*(uint *)&pSVar3->max_length <= uVar7) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						uVar6 = (*pcVar5)();
						return (bool)uVar6;
					}
					iVar9 = *(int *)((longlong)pSVar3->m_Items + lVar8 + -0x20);
					if (curTurn == iVar9) {
						return true;
					}
					if (curTurn < iVar9) break;
					lVar8 = lVar8 + 4;
				}
				pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar4 != (BattleSaveData_o *)0x0) {
					if (pBVar4->IsEndless == false) {
						return false;
					}
					iVar9 = curTurn - pBVar4->EndlessStartTurn;
					return iVar9 == (iVar9 / 0x1e) * 0x1e;
				}
			}
		}
	LAB_180738a7a:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	// RVA: 0x738210 Offset: 0x737610 VA: 0x180738210
	public bool IsEndlessBossTurn(int curTurn)
	{
		// Ghidra: bool LevelMgr__IsEndlessBossTurn(LevelMgr_o *this, int32_t curTurn, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		undefined uVar3;
		uint uVar4;
		undefined4 in_register_00000014;

		if (DAT_1834435a3 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo,CONCAT44(in_register_00000014,curTurn));
			DAT_1834435a3 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			uVar4 = (pBVar1->CurTurn - pBVar1->EndlessStartTurn) / 0x1e & 0x80000001;
			if ((int)uVar4 < 0) {
				uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
			}
			return uVar4 == 1;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x738960 Offset: 0x737D60 VA: 0x180738960
	public bool ShouldSpawnExtraGold(int curTurn)
	{
		// Ghidra: bool LevelMgr__ShouldSpawnExtraGold(LevelMgr_o *this, int32_t curTurn, MethodInfo *method)
		if (curTurn != (curTurn / 0x28) * 0x28) {
			return false;
		}
		return 0 < curTurn;
	}

	// RVA: 0x737AC0 Offset: 0x736EC0 VA: 0x180737AC0
	public int GetGoldBonusPct(int difficulty)
	{
		// Ghidra: int32_t LevelMgr__GetGoldBonusPct(LevelMgr_o *this, int32_t difficulty, MethodInfo *method)
		return difficulty * 10 + -10;
	}

	// RVA: 0x737290 Offset: 0x736690 VA: 0x180737290
	public long GetDefaultMaxHP(int turn)
	{
		// Ghidra: int64_t LevelMgr__GetDefaultMaxHP(LevelMgr_o *this, int32_t turn, MethodInfo *method)
		uint uVar1;
		BattleSaveData_o *pBVar2;
		System_Int32_array *pSVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		int iVar7;
		int iVar8;
		int64_t iVar9;
		longlong lVar10;

		if (DAT_1834435a4 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_1834435a4 = '\x01';
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			iVar7 = pBVar2->NumBossTurnsElapsed;
			if (pBVar2->IsEndless == false) {
				if (2 < iVar7) {
					turn = LevelMgr__GetFinalTurn(this);
				}
			}
			else {
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_18073773c;
				iVar8 = pBVar2->CurTurn - pBVar2->EndlessStartTurn;
				turn = turn + iVar8 * 2;
				if (0x1e < iVar8) {
					turn = turn + iVar8 * 3;
				}
				if (0x3c < iVar8) {
					turn = turn + iVar8 * 4;
				}
				if (0x5a < iVar8) {
					turn = turn + iVar8 * 5;
				}
				if (0x78 < iVar8) {
					turn = turn + iVar8 * 7;
				}
				if (0x96 < iVar8) {
					turn = turn + iVar8 * 9;
				}
				if (0xb4 < iVar8) {
					turn = turn + iVar8 * 0xc;
				}
				if (0xd2 < iVar8) {
					turn = turn + iVar8 * 0x10;
				}
				if (0xf0 < iVar8) {
					turn = turn + iVar8 * 0x15;
				}
				if (0x10e < iVar8) {
					turn = turn + iVar8 * 0x1e;
				}
				if (300 < iVar8) {
					turn = turn + iVar8 * 0x2d;
				}
				if (0x14a < iVar8) {
					turn = turn + iVar8 * 0x3c;
				}
				if (0x168 < iVar8) {
					turn = turn + iVar8 * 0x50;
				}
				if (0x186 < iVar8) {
					turn = turn + iVar8 * 100;
				}
				if (0x1a4 < iVar8) {
					turn = turn + iVar8 * 0x96;
				}
				if (0x1c2 < iVar8) {
					turn = turn + iVar8 * 200;
				}
				if (0x1e0 < iVar8) {
					turn = turn + iVar8 * 300;
				}
				if (0x21c < iVar8) {
					turn = turn + iVar8 * 500;
				}
				if (600 < iVar8) {
					turn = turn + iVar8 * 1000;
				}
			}
			iVar8 = (iVar7 + 1) * iVar7;
			if (iVar7 == 2) {
				iVar8 = 5;
			}
			iVar6 = FUN_1803925a0((float)turn * 2.45,0);
			iVar9 = (longlong)(iVar8 * 0x32) + 0x41 + (longlong)iVar6;
			if (this->CurNGPlusLvl < 1) {
				switch(this->CurLevel) {
				case 1:
					lVar10 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(iVar9),8) + iVar9;
					iVar9 = iVar9 + (((lVar10 >> 3) + 0x1e) - (lVar10 >> 0x3f));
					break;
				case 2:
					iVar9 = iVar9 + ((longlong)(iVar9 + (ulonglong)((uint)(iVar9 >> 0x3f) & 7)) >> 3) + 0x50;
					break;
				case 3:
					iVar9 = iVar9 + iVar9 / 5 + 0x78;
					break;
				case 4:
					iVar9 = iVar9 + iVar9 / 2 + 0x118;
					break;
				case 5:
					iVar9 = iVar9 + (iVar9 * 0x1b) / 0x28 + 0x186;
					break;
				case 6:
					iVar9 = iVar9 + iVar9 / 9 + 0x46;
					break;
				case 7:
					iVar9 = iVar9 + iVar9 / 0xd + 0x2d;
					break;
				case 8:
					iVar9 = iVar9 + (iVar9 * 0x38) / 0x28 + 700;
					break;
				case 9:
					iVar9 = iVar9 + (iVar9 * 0x52) / 0x28 + 900;
					break;
				case 10:
					iVar9 = iVar9 + (iVar9 * 0x65) / 0x28 + 0x47e;
					break;
				case 0xb:
					iVar9 = iVar9 + (iVar9 * 0x82) / 0x28 + 0x578;
				}
			}
			else {
				pSVar3 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
				if (pSVar3 == (System_Int32_array *)0x0) goto LAB_18073773c;
				uVar1 = this->CurLevel;
				if (*(uint *)&pSVar3->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar9 = (*pcVar4)();
					return iVar9;
				}
				iVar8 = pSVar3->m_Items[(int)uVar1];
				lVar10 = (longlong)((((iVar7 + 1) * iVar7) / 2) * 0x96);
				bVar5 = DLCUtl__IsDLC(this->CurLevel);
				if (bVar5) {
					iVar7 = FUN_1803925a0();
					iVar9 = ((longlong)iVar7 + 1000 + lVar10) * (longlong)this->CurNGPlusLvl + 1000 + iVar9 * 2 + (longlong)(iVar8 * 200);
				}
				else {
					iVar7 = FUN_1803925a0();
					iVar9 = ((longlong)iVar7 + 500 + lVar10) * (longlong)this->CurNGPlusLvl + 100 + iVar9 * 2 + (longlong)(iVar8 * 0x32);
				}
			}
			return iVar9;
		}
	LAB_18073773c:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar9 = (*pcVar4)();
		return iVar9;
	}

	// RVA: 0x737780 Offset: 0x736B80 VA: 0x180737780
	public int GetDefaultXP(int turn, float healthScale)
	{
		// Ghidra: int32_t LevelMgr__GetDefaultXP(LevelMgr_o *this, int32_t turn, float healthScale, MethodInfo *method)
		double dVar1;
		double dStackX_18;

		if (DAT_183441c9f == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo,0);
			DAT_183441c9f = '\x01';
		}
		if ((float)(((turn + 6) * 5) / 0x4b + 1) * healthScale < 0.0) {
			dVar1 = (double)FUN_18034a220();
			if (dVar1 == -0.5) {
				if (((longlong)dStackX_18 & 1U) != 0) {
					return (int)(dStackX_18 - 1.0);
				}
			}
			else {
				dStackX_18 = (double)FUN_18034a5b0();
			}
		}
		else {
			dVar1 = (double)FUN_18034a220();
			if (dVar1 != 0.5) {
				dVar1 = (double)FUN_18034a680();
				return (int)dVar1;
			}
			if (((longlong)dStackX_18 & 1U) != 0) {
				return (int)(dStackX_18 + 1.0);
			}
		}
		return (int)dStackX_18;
	}

	// RVA: 0x736FF0 Offset: 0x7363F0 VA: 0x180736FF0
	public int GetDefaultGoldValue(int turn, float healthScale, Random rnd)
	{
		// Ghidra: int32_t LevelMgr__GetDefaultGoldValue(LevelMgr_o *this, int32_t turn, float healthScale, System_Random_o *rnd, MethodInfo *method)
		int iVar1;
		int iVar2;
		BattleSaveData_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		int iVar6;
		int iVar7;
		int32_t iVar8;
		int iVar9;
		float fVar10;
		float fVar11;

		if (DAT_1834435a5 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_1834435a5 = '\x01';
		}
		bVar5 = DLCUtl__IsDLC(this->CurLevel);
		if (bVar5) {
			iVar6 = FUN_1803925a0();
			fVar11 = 0.25;
			if ((float)iVar6 / 900.0 <= 0.25) {
				fVar11 = (float)iVar6 / 900.0;
			}
			fVar11 = fVar11 + 0.022;
		}
		else {
			iVar6 = FUN_1803925a0();
			fVar11 = 0.25;
			if ((float)iVar6 / 600.0 <= 0.25) {
				fVar11 = (float)iVar6 / 600.0;
			}
			fVar11 = fVar11 + 0.02;
		}
		iVar7 = 6;
		iVar6 = 3;
		switch(this->CurLevel) {
		case 1:
			iVar6 = 5;
			iVar7 = 9;
			break;
		case 2:
			iVar6 = 5;
			iVar7 = 0xc;
			break;
		case 3:
			iVar6 = 6;
			iVar7 = 0x10;
			break;
		case 4:
			iVar6 = 6;
			iVar7 = 0x15;
			break;
		case 5:
			iVar6 = 8;
			iVar7 = 0x1a;
			break;
		case 6:
			iVar6 = 6;
			iVar7 = 0xe;
			break;
		case 7:
			iVar7 = 10;
			iVar6 = 5;
			break;
		case 8:
			iVar7 = 0x1e;
			iVar6 = 0xf;
			break;
		case 9:
			iVar7 = 0x28;
			iVar6 = 0x14;
			break;
		case 10:
			iVar7 = 0x2d;
			iVar6 = 0x19;
			break;
		case 0xb:
			iVar7 = 0x32;
			iVar6 = 0x1e;
		}
		bVar5 = DLCUtl__IsDLC(this->CurLevel);
		iVar9 = 0x14;
		if (bVar5) {
			iVar9 = 5;
		}
		iVar1 = this->CurNGPlusLvl;
		iVar2 = this->CurNGPlusLvl;
		iVar8 = 0;
		fVar10 = Mathk__RandomValue(rnd);
		if (fVar10 < fVar11) {
			iVar8 = Mathk__RandomRange(rnd,((bVar5 ^ 1) + 4) * iVar2 + iVar6,iVar9 * iVar1 + iVar7);
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 == (BattleSaveData_o *)0x0) {
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				iVar8 = (*pcVar4)();
				return iVar8;
			}
			fVar11 = pBVar3->DifficultyModifier;
			if (1.0 < fVar11) {
				fVar11 = fVar11 - 1.0;
				iVar6 = FUN_1803925a0(fVar11 + fVar11,0);
				iVar8 = iVar8 + iVar6;
			}
		}
		return iVar8;
	}

	// RVA: 0x7380D0 Offset: 0x7374D0 VA: 0x1807380D0
	public float GetTurnLen()
	{
		// Ghidra: float LevelMgr__GetTurnLen(LevelMgr_o *this, MethodInfo *method)
		uint uVar1;
		LevelInfo_o *pLVar2;
		System_Single_array *pSVar3;
		code *pcVar4;
		uint uVar5;
		float fVar6;

		if (DAT_1834435a6 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_1834435a6 = '\x01';
		}
		pLVar2 = this->CurLevelInfo;
		if (pLVar2 != (LevelInfo_o *)0x0) {
			fVar6 = pLVar2->DefaultTurnLength;
			pSVar3 = LevelMgr_TypeInfo->static_fields->kTurnLenMult;
			if (pSVar3 != (System_Single_array *)0x0) {
				uVar1 = *(uint *)&pSVar3->max_length;
				uVar5 = this->CurDifficulty;
				if ((int)(uVar1 - 1) <= (int)(uVar5 - 1)) {
					uVar5 = uVar1;
				}
				if (uVar5 - 1 < uVar1) {
					return fVar6 * pSVar3->m_Items[(longlong)(int)uVar5 + -1];
				}
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				fVar6 = (float)(*pcVar4)();
				return fVar6;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		fVar6 = (float)(*pcVar4)();
		return fVar6;
	}

	// RVA: 0x7384B0 Offset: 0x7378B0 VA: 0x1807384B0
	public bool IsLateGame()
	{
		// Ghidra: bool LevelMgr__IsLateGame(LevelMgr_o *this, MethodInfo *method)
		int iVar1;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;

		if (DAT_1834435a7 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834435a7 = '\x01';
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			iVar1 = pBVar2->CurTurn;
			iVar5 = LevelMgr__GetFinalTurn(this);
			return iVar5 < iVar1;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x7386B0 Offset: 0x737AB0 VA: 0x1807386B0
	public void PlayWallBounceSFX(Vector3 pos)
	{
		// Ghidra: void LevelMgr__PlayWallBounceSFX(LevelMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		AudioMgr_o *pAVar2;
		LevelInfo_o *pLVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Vector3_o UStack_28;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_1834435a8 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8927/*"event:/ball/hit/bounce_wall"*/);
			DAT_1834435a8 = '\x01';
		}
		pAVar2 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar2 != (AudioMgr_o *)0x0) {
			if (pAVar2->NumWallBouncesThisFrame != 0) {
				return;
			}
			pLVar3 = this->CurLevelInfo;
			if (pLVar3 != (LevelInfo_o *)0x0) {
				bVar5 = FMODUnity_EventReference__get_IsNull(&pLVar3->DefaultWallBounceSFX);
				if (bVar5) {
					pAVar2 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_18073883d;
					UStack_28.x = pos->x;
					UStack_28.y = pos->y;
					UStack_28.z = pos->z;
					AudioMgr__PlayEvent(pAVar2,"event:/ball/hit/bounce_wall",&UStack_28);
				}
				else {
					pLVar3 = this->CurLevelInfo;
					if ((pLVar3 == (LevelInfo_o *)0x0) || (pAVar2 = AudioMgr_TypeInfo->static_fields->I, pAVar2 == (AudioMgr_o *)0x0)) goto LAB_18073883d;
					UStack_28.x = pos->x;
					UStack_28.y = pos->y;
					UStack_28.z = pos->z;
					FStack_18.Guid.Data1 = pLVar3->DefaultWallBounceSFX.Guid.Data1;
					FStack_18.Guid.Data2 = pLVar3->DefaultWallBounceSFX.Guid.Data2;
					FStack_18.Guid.Data3 = pLVar3->DefaultWallBounceSFX.Guid.Data3;
					FStack_18.Guid.Data4 = pLVar3->DefaultWallBounceSFX.Guid.Data4;
					AudioMgr__PlayEvent(pAVar2,&FStack_18,&UStack_28);
				}
				pAVar2 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar2 != (AudioMgr_o *)0x0) {
					piVar1 = &pAVar2->NumWallBouncesThisFrame;
					*piVar1 = *piVar1 + 1;
					return;
				}
			}
		}
	LAB_18073883d:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x737880 Offset: 0x736C80 VA: 0x180737880
	public float GetEnemyDamageMultiplier()
	{
		// Ghidra: float LevelMgr__GetEnemyDamageMultiplier(LevelMgr_o *this, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_1834435a9 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834435a9 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		fVar3 = (float)(this->CurDifficulty + -1) * 0.2 + 1.0 + (float)this->CurNGPlusLvl;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			if (pBVar1->IsEndless != false) {
				fVar3 = fVar3 + (float)((pBVar1->CurTurn - pBVar1->EndlessStartTurn) / 0x1e);
			}
			return fVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x737850 Offset: 0x736C50 VA: 0x180737850
	public float GetEnemyDamageMultiplier(int diff)
	{
		// Ghidra: float LevelMgr__GetEnemyDamageMultiplier(LevelMgr_o *this, int32_t diff, MethodInfo *method)
		return (float)(diff + -1) * 0.2 + 1.0 + (float)this->CurNGPlusLvl;
	}

	// RVA: 0x738520 Offset: 0x737920 VA: 0x180738520
	public int ModifyEnemyDamage(int dmg)
	{
		// Ghidra: int32_t LevelMgr__ModifyEnemyDamage(LevelMgr_o *this, int32_t dmg, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;
		int32_t iVar3;
		double dVar4;
		float fVar5;

		if (DAT_1834435a9 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_1834435a9 = '\x01';
		}
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		fVar5 = (float)(this->CurDifficulty + -1) * 0.2 + 1.0 + (float)this->CurNGPlusLvl;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			if (pBVar1->IsEndless != false) {
				fVar5 = fVar5 + (float)((pBVar1->CurTurn - pBVar1->EndlessStartTurn) / 0x1e);
			}
			if (DAT_183441d8d == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441d8d = '\x01';
			}
			dVar4 = (double)FUN_18034a5b0((double)((float)dmg * fVar5));
			return (int)dVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x739070 Offset: 0x738470 VA: 0x180739070
	public void .ctor()
	{
		// Ghidra: void LevelMgr___ctor(LevelMgr_o *this, MethodInfo *method)
		this->CurDifficulty = 1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x738BF0 Offset: 0x737FF0 VA: 0x180738BF0
	private static void .cctor()
	{
		// Ghidra: void LevelMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Single_array *pSVar4;
		code *pcVar5;
		LevelType_array *pLVar6;
		System_Int32_array *array;
		System_Single_array *pSVar7;
		uint uVar8;

		if (DAT_1834435aa == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&LevelType___TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_058D97007C52CFBC35102532F80987B0D3A3D66898BD730739505F0F139EF78B);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_315DED5FF3779FE86D2A43C5B79B56E3BEEFDAF317BB6D7CAA9268E53FB950A3);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_5072E84AB79B27CEF6632E5FC804140C9D56FBD91EF0BDC0289EDDAB962D3762);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_B5B99314B399F65E912B218DB32E38124E97696DD93478110F065830E6D02710);
			DAT_1834435aa = '\x01';
		}
		pLVar6 = (LevelType_array *)FUN_1802b4870(LevelType___TypeInfo,8);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pLVar6,_Field_<PrivateImplementationDetails>_B5B99314B399F65E912B218DB32E38124E97696DD93478110F065830E6D02710);
		LevelMgr_TypeInfo->static_fields->kLevelOrder = pLVar6;
		thunk_FUN_180331db0(&LevelMgr_TypeInfo->static_fields->kLevelOrder,pLVar6);
		pLVar6 = (LevelType_array *)FUN_1802b4870(LevelType___TypeInfo,4);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pLVar6,_Field_<PrivateImplementationDetails>_058D97007C52CFBC35102532F80987B0D3A3D66898BD730739505F0F139EF78B);
		LevelMgr_TypeInfo->static_fields->kLevelOrderDLC = pLVar6;
		thunk_FUN_180331db0(&LevelMgr_TypeInfo->static_fields->kLevelOrderDLC,pLVar6);
		array = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0xc);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)array,_Field_<PrivateImplementationDetails>_5072E84AB79B27CEF6632E5FC804140C9D56FBD91EF0BDC0289EDDAB962D3762);
		LevelMgr_TypeInfo->static_fields->kLevelIdx = array;
		thunk_FUN_180331db0(&LevelMgr_TypeInfo->static_fields->kLevelIdx,array);
		pSVar7 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0xb);
		System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)pSVar7,_Field_<PrivateImplementationDetails>_315DED5FF3779FE86D2A43C5B79B56E3BEEFDAF317BB6D7CAA9268E53FB950A3);
		LevelMgr_TypeInfo->static_fields->kEndGameTimes = pSVar7;
		thunk_FUN_180331db0(&LevelMgr_TypeInfo->static_fields->kEndGameTimes,pSVar7);
		pSVar7 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0xb);
		if (pSVar7 == (System_Single_array *)0x0) {
	LAB_18073905e:
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		if (*(int *)&pSVar7->max_length != 0) {
			pSVar7->m_Items[0] = 1.0;
			pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
			if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
			if ((1 < *(uint *)&pSVar4->max_length) && (1 < *(uint *)&pSVar7->max_length)) {
				pSVar7->m_Items[1] = pSVar4->m_Items[1] / pSVar4->m_Items[0];
				pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
				if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
				if ((2 < *(uint *)&pSVar4->max_length) && (2 < *(uint *)&pSVar7->max_length)) {
					pSVar7->m_Items[2] = pSVar4->m_Items[2] / pSVar4->m_Items[0];
					pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
					if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
					if ((3 < *(uint *)&pSVar4->max_length) && (3 < *(uint *)&pSVar7->max_length)) {
						pSVar7->m_Items[3] = pSVar4->m_Items[3] / pSVar4->m_Items[0];
						pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
						if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
						if ((4 < *(uint *)&pSVar4->max_length) && (4 < *(uint *)&pSVar7->max_length)) {
							pSVar7->m_Items[4] = pSVar4->m_Items[4] / pSVar4->m_Items[0];
							pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
							if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
							if ((5 < *(uint *)&pSVar4->max_length) && (5 < *(uint *)&pSVar7->max_length)) {
								pSVar7->m_Items[5] = pSVar4->m_Items[5] / pSVar4->m_Items[0];
								pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
								if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
								if ((6 < *(uint *)&pSVar4->max_length) && (6 < *(uint *)&pSVar7->max_length)) {
									pSVar7->m_Items[6] = pSVar4->m_Items[6] / pSVar4->m_Items[0];
									pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
									if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
									if ((7 < *(uint *)&pSVar4->max_length) && (7 < *(uint *)&pSVar7->max_length)) {
										pSVar7->m_Items[7] = pSVar4->m_Items[7] / pSVar4->m_Items[0];
										pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
										if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
										if ((8 < *(uint *)&pSVar4->max_length) && (8 < *(uint *)&pSVar7->max_length)) {
											pSVar7->m_Items[8] = pSVar4->m_Items[8] / pSVar4->m_Items[0];
											pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
											if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
											if ((9 < *(uint *)&pSVar4->max_length) && (9 < *(uint *)&pSVar7->max_length)) {
												pSVar7->m_Items[9] = pSVar4->m_Items[9] / pSVar4->m_Items[0];
												pSVar4 = LevelMgr_TypeInfo->static_fields->kEndGameTimes;
												if (pSVar4 == (System_Single_array *)0x0) goto LAB_18073905e;
												if ((10 < *(uint *)&pSVar4->max_length) && (10 < *(uint *)&pSVar7->max_length)) {
													pSVar7->m_Items[10] = pSVar4->m_Items[10] / pSVar4->m_Items[0];
													LevelMgr_TypeInfo->static_fields->kTurnLenMult = pSVar7;
													if (_DAT_183459b48 != 0) {
														uVar8 = (uint)((ulonglong)&LevelMgr_TypeInfo->static_fields->kTurnLenMult >> 0xc);
														puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
														do {
															uVar3 = *puVar1;
															LOCK();
															uVar2 = *puVar1;
															if (uVar3 == uVar2) {
																*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
															}
															UNLOCK();
														} while (uVar3 != uVar2);
													}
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
		FUN_1802b5700();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}
}
