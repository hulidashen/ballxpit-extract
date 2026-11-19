// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: DamageContext
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class DamageContext // TypeDefIndex: 271
{
	// Fields
	public int BaseDamage; // 0x10
	public float TotalDamage; // 0x14
	public HeroInst TgtHero; // 0x18
	public BallObj TgtBall; // 0x20
	public GridPieceInst TgtPiece; // 0x28
	public bool IsBaby; // 0x30
	public Vector2 HitNormal; // 0x34
	public Vector3 HitPos; // 0x3C
	public Vector2 HitAimDir; // 0x48
	public Vector2 InitialAimDir; // 0x50
	public bool IsGhost; // 0x58
	public HeroInst BallParent; // 0x60
	public int NumWallBounces; // 0x68
	public bool BouncedOnAnyWall; // 0x6C
	public bool LastBounceOnWall; // 0x6D
	public bool LastBounceOnRightWall; // 0x6E
	public bool BouncedOnBackWall; // 0x6F
	public bool LastBounceOnFrontWall; // 0x70
	public int NumBounces; // 0x74
	public bool IsOnFire; // 0x78
	public DamageType DmgType; // 0x7C
	public PassiveInst PassiveSrc; // 0x80
	public BallObjState BObjState; // 0x88
	public bool IsSideBall; // 0x8C
	public int NumEnemyBounces; // 0x90
	public float Speed; // 0x94
	public Dictionary<PassiveType, float> Contributors; // 0x98

	// Methods

	// RVA: 0x703380 Offset: 0x702780 VA: 0x180703380
	public void .ctor()
	{
		// Ghidra: void DamageContext___ctor(DamageContext_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		uint uVar4;

		if (DAT_183443499 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<PassiveType,_float>_TypeInfo);
			DAT_183443499 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<PassiveType,_float>_TypeInfo);
		System_Collections_Generic_Dictionary<Int32Enum,_int>___ctor(__this_00,(MethodInfo_FC3710 *)Method_System_Collections_Generic_Dictionary<PassiveType,_float>__ctor__);
		this->Contributors = (System_Collections_Generic_Dictionary_PassiveType__float__o *)__this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->Contributors >> 0xc);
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

	// RVA: 0x702270 Offset: 0x701670 VA: 0x180702270
	public void Init(BallObj b, GridPieceInst p, HeroInst h, bool isBaby, Vector2 hitNormal, Vector3 hitPos, Vector2 hitAimDir, bool isGhost)
	{
		// Ghidra: void DamageContext__Init(DamageContext_o *this, BallObj_o *b, GridPieceInst_o *p, HeroInst_o *h, bool isBaby, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitPos, UnityEngine_Vector2_o hitAimDir, bool isGhost, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar3;
		float fVar4;
		bool bVar5;
		int32_t iVar6;

		if (DAT_18344349a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Clear__);
			DAT_18344349a = '\x01';
		}
		this->TgtBall = b;
		thunk_FUN_180331db0(&this->TgtBall,b);
		this->TgtHero = h;
		thunk_FUN_180331db0(&this->TgtHero,h);
		this->IsBaby = isBaby;
		this->TgtPiece = p;
		thunk_FUN_180331db0(&this->TgtPiece,p);
		this->HitNormal.fields = hitNormal.fields;
		fVar4 = hitPos->y;
		fVar2 = hitPos->z;
		this->HitPos.x = hitPos->x;
		this->HitPos.y = fVar4;
		this->HitPos.z = fVar2;
		this->IsGhost = isGhost;
		this->HitAimDir.fields = hitAimDir.fields;
		if (b != (BallObj_o *)0x0) {
			this->BallParent = b->ParentInst;
			thunk_FUN_180331db0(&this->BallParent);
			this->BouncedOnAnyWall = b->BouncedOnAnyWall;
			this->NumWallBounces = b->NumWallBounces;
			this->LastBounceOnWall = b->IsLastBounceOnWall;
			this->LastBounceOnRightWall = b->IsLastWallBounceOnRight;
			this->LastBounceOnFrontWall = b->IsLastBounceOnFrontWall;
			this->NumBounces = b->NumBounces;
			this->BouncedOnBackWall = b->BouncedOnBackWall;
			this->IsOnFire = b->IsOnFire;
			iVar6 = BallObj__GetDamageType(b);
			this->DmgType = iVar6;
			this->PassiveSrc = b->PassiveSrc;
			thunk_FUN_180331db0(&this->PassiveSrc);
			this->BObjState = b->CurState;
			bVar5 = BallObj__IsSideBall(b);
			this->IsSideBall = bVar5;
			this->NumEnemyBounces = b->NumEnemyBounces;
			uVar1._0_4_ = b->InitialAimDir.x;
			uVar1._4_4_ = b->InitialAimDir.y;
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->Contributors;
			this->InitialAimDir.y = (float)((ulonglong)uVar1 >> 0x20);
			this->InitialAimDir.x = (float)uVar1;
			if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(__this_00,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Clear__);
				this->Speed = b->Speed;
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x7026A0 Offset: 0x701AA0 VA: 0x1807026A0
	public void Modify(PassiveInst pInst)
	{
		// Ghidra: void DamageContext__Modify(DamageContext_o *this, PassiveInst_o *pInst, MethodInfo *method)
		float *pfVar1;
		GridPieceInst_o *pGVar2;
		System_Collections_Generic_List_BallObj__o *pSVar3;
		BattleSaveData_o *pBVar4;
		System_Collections_Generic_List_GridPieceInst__o *pSVar5;
		GridMgr_o *pGVar6;
		ThreadSafeRandom_o *pTVar7;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		BallMgr_o *pBVar8;
		Il2CppMethodPointer pIVar9;
		code *pcVar10;
		bool bVar11;
		int32_t iVar12;
		int iVar13;
		int32_t iVar14;
		longlong lVar15;
		UnityEngine_Vector2_o UVar16;
		UpgradeMgr_o *pUVar17;
		int key;
		float fVar18;
		float fVar19;
		float fStackX_10;
		float fStackX_14;

		if (DAT_18344349b == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344349b = '\x01';
		}
		if (pInst == (PassiveInst_o *)0x0) goto LAB_1807032f7;
		key = pInst->Type;
		if (key < 0x2c) {
			if (key < 0xe) {
				if (key == 4) {
					if (this->BouncedOnAnyWall != false) {
						return;
					}
					pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
					fVar18 = (float)this->BaseDamage * pUVar17->NonWallBonusDamagePct;
				}
				else {
					if (key != 0xd) {
						return;
					}
	code_r0x0001807032a1:
					pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
					fVar19 = pUVar17->MaxDecayingDamagePct - (float)this->NumBounces * pUVar17->DamageDecayPerBounce;
					fVar18 = pUVar17->MinDecayingDamagePct;
					if (fVar19 <= fVar18) {
						fVar19 = fVar18;
					}
					fVar18 = (fVar19 - 1.0) * (float)this->BaseDamage;
				}
			}
			else if (key == 0x17) {
				if (this->IsGhost == false) {
					return;
				}
				pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
				if (pUVar17->IsEthereal == false) {
					return;
				}
				fVar18 = pUVar17->EtherealDamagePct;
				if (fVar18 <= 0.0) {
					return;
				}
				if (this->BouncedOnBackWall != false) {
					return;
				}
				fVar18 = (float)this->BaseDamage * fVar18;
			}
			else if (key == 0x1d) {
				if (this->LastBounceOnWall == false) {
					return;
				}
				pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
				fVar18 = (float)this->BaseDamage * pUVar17->WallBonusDamagePct;
			}
			else {
				if (key != 0x2b) {
					return;
				}
				pIVar9 = (pInst->klass->vtable)._5_GetProperty.methodPtr;
				if (this->BouncedOnBackWall == false) {
					iVar13 = (*pIVar9)(pInst,0x27);
					iVar13 = -iVar13;
				}
				else {
					iVar13 = (*pIVar9)(pInst,10,0xffffffff);
				}
				key = 0x2b;
				fVar18 = (float)iVar13 * 0.01 * (float)this->BaseDamage;
			}
			goto LAB_180702ccc;
		}
		if (0x61 < key) {
			if (key == 0x65) {
	LAB_180702cf6:
				pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
				iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,5);
				if (this->BObjState != 3) {
					return;
				}
				if (iVar12 < 1) {
					return;
				}
				pGVar6 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1807032f7;
				pTVar7 = pGVar6->MiscRndThreadSafe;
				pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
				iVar13 = UpgradeMgr__GetMiscBonus(pUVar17,6);
	joined_r0x000180702d8f:
				if (pTVar7 == (ThreadSafeRandom_o *)0x0) {
	LAB_1807032f7:
					FUN_1802b5710();
					pcVar10 = (code *)swi(3);
					(*pcVar10)();
					return;
				}
				iVar12 = ThreadSafeRandom__RandomRange(pTVar7,iVar12,iVar13 + 1);
				fVar18 = (float)iVar12;
			}
			else {
				if (key != 0x6b) {
					if (key != 0x6c) {
						return;
					}
					goto code_r0x0001807027e1;
				}
				pGVar2 = this->TgtPiece;
				if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_1807032f7;
				if (pGVar2->CurHealth < 1) {
					return;
				}
				pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
				fVar18 = UpgradeMgr__GetMiscBonus(pUVar17,0x10);
				pGVar2 = this->TgtPiece;
				if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_1807032f7;
				lVar15 = (longlong)((float)pGVar2->CurHealth * fVar18);
				if (0x7fffffff < lVar15) {
					lVar15 = 0x7fffffff;
				}
				fVar18 = (float)(int)lVar15;
			}
			goto LAB_180702ccc;
		}
		if (key == 0x33) {
			if (this->IsGhost == false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			if (pUVar17->IsSideGhost == false) {
				return;
			}
			if ((float)((uint)this->HitNormal.x & 0x7fffffff) < 0.5) {
				return;
			}
			fVar18 = (float)this->BaseDamage * pUVar17->SideGhostDamagePct;
			goto LAB_180702ccc;
		}
		switch(key) {
		case 0x37:
			if (this->IsGhost == false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			fVar18 = pUVar17->GhostDamagePct;
			if (fVar18 <= 0.0) {
				return;
			}
			fVar18 = (float)this->BaseDamage * fVar18;
			break;
		default:
			goto LAB_180702cd7;
		case 0x3e:
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			fVar18 = (float)this->NumEnemyBounces * pUVar17->BounceBonusDamagePct * (float)this->BaseDamage;
			break;
		case 0x40:
			goto code_r0x0001807032a1;
		case 0x41:
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (((pUVar17 == (UpgradeMgr_o *)0x0) || (pBVar8 = BallMgr_TypeInfo->static_fields->I, pBVar8 == (BallMgr_o *)0x0)) || (pSVar3 = pBVar8->SideBalls,pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1807032f7;
			fVar18 = (float)(pBVar8->_numActiveFollowers + pSVar3->_size) * pUVar17->EachBabyBallBonusDmgPct * (float)this->BaseDamage;
			break;
		case 0x42:
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (((pUVar17 == (UpgradeMgr_o *)0x0) || (pBVar4 = BattleSaveData_TypeInfo->static_fields->I, pBVar4 == (BattleSaveData_o *)0x0)) || (pSVar5 = pBVar4->Pieces,pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_1807032f7;
			fVar18 = ((float)pSVar5->_size * (UpgradeMgr_TypeInfo->static_fields->I->fields).EachEnemyBonusDmgPct + (pUVar17->BallDamageMult - 1.0)) * (float)this->BaseDamage;
			break;
		case 0x43:
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (((pUVar17 == (UpgradeMgr_o *)0x0) || (pBVar8 = BallMgr_TypeInfo->static_fields->I, pBVar8 == (BallMgr_o *)0x0)) || (pSVar3 = pBVar8->SideBalls,pSVar3 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1807032f7;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar4 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar4->Pieces,pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) goto LAB_1807032f7;
			fVar18 = ((float)pSVar5->_size * (UpgradeMgr_TypeInfo->static_fields->I->fields).EachEnemyBonusDmgPct + ((UpgradeMgr_TypeInfo->static_fields->I->fields).BallDamageMult - 1.0) + (float)(pBVar8->_numActiveFollowers + pSVar3->_size) * pUVar17->EachBabyBallBonusDmgPct) * (float)this->BaseDamage;
			break;
		case 0x45:
			if (this->BouncedOnBackWall != false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			fVar18 = (float)this->BaseDamage * pUVar17->NonBackBonusDamagePct;
			break;
		case 0x46:
			fVar18 = this->HitNormal.x;
			fVar19 = this->HitNormal.y;
			UVar16 = UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,(MethodInfo *)&IMAGE_DOS_HEADER_180000000);
			fStackX_10 = UVar16.x;
			fVar18 = fVar18 - fStackX_10;
			fStackX_14 = UVar16.y;
			fVar19 = fVar19 - fStackX_14;
			if (9.999999e-11 <= fVar19 * fVar19 + fVar18 * fVar18) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			fVar18 = (float)this->BaseDamage * pUVar17->BounceRandomDamage;
			break;
		case 0x49:
		case 0x60:
			if (this->BObjState != 1) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 0;
			goto code_r0x0001807030d8;
		case 0x4a:
		case 0x61:
			if (this->NumEnemyBounces != 0) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 1;
			goto code_r0x0001807030d8;
		case 0x4d:
			if (this->BouncedOnBackWall != false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,3);
			if (iVar12 < 1) {
				return;
			}
			if (this->HitNormal.y <= 0.5) {
				return;
			}
			pGVar6 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1807032f7;
			pTVar7 = pGVar6->MiscRndThreadSafe;
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,3);
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar13 = UpgradeMgr__GetMiscBonus(pUVar17,4);
			goto joined_r0x000180702d8f;
		case 0x4e:
			goto LAB_180702cf6;
		case 0x51:
			if (this->LastBounceOnFrontWall == false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 3;
			goto code_r0x0001807030d8;
		case 0x53:
	code_r0x0001807027e1:
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			fVar18 = pUVar17->PeakSpeed;
			fVar19 = pUVar17->BaseSpeed;
			if ((fVar19 == fVar18) || (fVar18 = (this->Speed - fVar19) / (fVar18 - fVar19), fVar18 < 0.0)) {
				fVar18 = 0.0;
			}
			else if (1.0 < fVar18) {
				fVar18 = 1.0;
			}
			fVar19 = UpgradeMgr__GetMiscBonus(pUVar17,4);
			fVar18 = (float)this->BaseDamage * fVar19 * fVar18;
			break;
		case 0x55:
			if (this->LastBounceOnFrontWall == false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 6;
			goto code_r0x0001807030d8;
		case 0x56:
			pGVar2 = this->TgtPiece;
			if (pGVar2 != (GridPieceInst_o *)0x0) {
				iVar12 = pGVar2->Type;
				bVar11 = StatUtl__IsBoss(iVar12);
				if (!bVar11) {
					return;
				}
				pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar17 != (UpgradeMgr_o *)0x0) {
					iVar12 = UpgradeMgr__GetMiscBonus(pUVar17,0xb);
					if (iVar12 < 1) {
						return;
					}
					pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
					if (pUVar17 != (UpgradeMgr_o *)0x0) {
						iVar14 = UpgradeMgr__GetMiscBonus(pUVar17,0xc);
						if (DAT_18344349d == '\0') {
							FUN_1802b54c0(&GridMgr_TypeInfo);
							DAT_18344349d = '\x01';
						}
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar6 != (GridMgr_o *)0x0) && (pTVar7 = pGVar6->MiscRndThreadSafe, pTVar7 != (ThreadSafeRandom_o *)0x0)) {
							iVar12 = ThreadSafeRandom__RandomRange(pTVar7,iVar12,iVar14 + 1);
							if (DAT_18344349c == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
								DAT_18344349c = '\x01';
							}
							__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->Contributors;
							this->TotalDamage = (float)iVar12 + this->TotalDamage;
							if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
								System_Collections_Generic_Dictionary<Int32Enum,_float>__Add(__this_00,key,(float)iVar12,(MethodInfo_FB5EA0 *)Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
								return;
							}
						}
					}
				}
			}
			goto LAB_1807032f7;
		case 0x57:
			if (this->BObjState != 1) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 7;
			goto code_r0x0001807030d8;
		case 0x58:
			pfVar1 = &this->InitialAimDir.y;
			if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 8;
			goto code_r0x0001807030d8;
		case 0x5b:
			if (this->NumBounces != 0) {
				return;
			}
			pBVar8 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar8 == (BallMgr_o *)0x0) goto LAB_1807032f7;
			UVar16.y = this->HitAimDir.y;
			UVar16.x = this->HitAimDir.x;
			fVar18 = BallMgr__AimDirToTheta(pBVar8,UVar16);
			Mathk__ModTheta(fVar18 - 0.7853982);
			fVar18 = (float)FUN_18034c010();
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			fVar18 = (float)((uint)(fVar18 / 1.570796 - 0.5) & 0x7fffffff);
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			fVar19 = UpgradeMgr__GetMiscBonus(pUVar17,9);
			fVar18 = fVar19 * (fVar18 + fVar18) * (float)this->BaseDamage;
			break;
		case 0x5d:
			if (this->LastBounceOnRightWall == false) {
				return;
			}
			pUVar17 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar17 == (UpgradeMgr_o *)0x0) goto LAB_1807032f7;
			iVar12 = 0xb;
	code_r0x0001807030d8:
			fVar18 = UpgradeMgr__GetMiscBonus(pUVar17,iVar12);
			fVar18 = (float)this->BaseDamage * fVar18;
		}
	LAB_180702ccc:
		DamageContext__AddTotalDamage(this,key,fVar18);
	LAB_180702cd7:
		return;
	}

	// RVA: 0x7021F0 Offset: 0x7015F0 VA: 0x1807021F0
	private void AddTotalDamage(PassiveType p, float amt)
	{
		// Ghidra: void DamageContext__AddTotalDamage(DamageContext_o *this, int32_t p, float amt, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar1;

		if (DAT_18344349c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
			DAT_18344349c = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->Contributors;
		this->TotalDamage = amt + this->TotalDamage;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<Int32Enum,_float>__Add(__this_00,p,amt,(MethodInfo_FB5EA0 *)Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x7020F0 Offset: 0x7014F0 VA: 0x1807020F0
	private void AddRandomTotalDamage(PassiveType p, int minDmg, int maxDmg)
	{
		// Ghidra: void DamageContext__AddRandomTotalDamage(DamageContext_o *this, int32_t p, int32_t minDmg, int32_t maxDmg, MethodInfo *method)
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *__this_00;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_01;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_18344349d == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344349d = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridMgr_o *)0x0) && (__this_00 = pGVar1->MiscRndThreadSafe, __this_00 != (ThreadSafeRandom_o *)0x0)) {
			iVar3 = ThreadSafeRandom__RandomRange(__this_00,minDmg,maxDmg + 1);
			if (DAT_18344349c == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
				DAT_18344349c = '\x01';
			}
			__this_01 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->Contributors;
			this->TotalDamage = (float)iVar3 + this->TotalDamage;
			if (__this_01 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<Int32Enum,_float>__Add(__this_01,p,(float)iVar3,(MethodInfo_FB5EA0 *)Method_System_Collections_Generic_Dictionary<PassiveType,_float>_Add__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x702420 Offset: 0x701820 VA: 0x180702420
	public void LogPassives()
	{
		// Ghidra: void DamageContext__LogPassives(DamageContext_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__int__o *__this_00;
		UpgradeMgr_o *__this_01;
		code *pcVar1;
		double dVar2;
		double dVar3;
		int32_t pt;
		float fVar4;
		bool bVar5;
		double dVar6;
		double dStackX_8;
		undefined auStack_a0 [8];
		undefined8 uStack_98;
		int32_t iStack_90;
		float fStack_8c;
		undefined4 uStack_88;
		undefined4 uStack_84;
		int32_t iStack_80;
		undefined4 uStack_7c;
		int32_t iStack_78;
		int32_t iStack_74;
		int32_t iStack_70;
		float fStack_6c;
		undefined4 uStack_68;
		undefined4 uStack_64;

		if (DAT_18344349e == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<PassiveType,_float>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_Dispose__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PassiveType,_float>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<PassiveType,_float>_get_Value__);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344349e = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_int__int__o *)this->Contributors;
		if (__this_00 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		System_Collections_Generic_Dictionary<int,_int>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)auStack_a0,__this_00,(MethodInfo_F98020 *)Method_System_Collections_Generic_Dictionary<PassiveType,_float>_GetEnumerator__);
		iStack_80 = auStack_a0._0_4_;
		uStack_7c = auStack_a0._4_4_;
		iStack_78 = (int32_t)uStack_98;
		iStack_74 = uStack_98._4_4_;
		iStack_70 = iStack_90;
		fStack_6c = fStack_8c;
		uStack_68 = uStack_88;
		uStack_64 = uStack_84;
		auStack_a0 = (undefined  [8])0x0;
		uStack_98 = (Il2CppObject *)&iStack_80;
		while( true ) {
			bVar5 = System_Collections_Generic_Dictionary_Enumerator<int,_float>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&iStack_80,(MethodInfo_10DEB90 *)Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_MoveNext__);
			fVar4 = fStack_6c;
			pt = iStack_70;
			if (!bVar5) {
				Mathk__Log__ICF1633((Il2CppObject *)&iStack_80,Method_System_Collections_Generic_Dictionary_Enumerator<PassiveType,_float>_Dispose__);
				return;
			}
			__this_01 = UpgradeMgr_TypeInfo->static_fields->I;
			if (DAT_183441c9f == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441c9f = '\x01';
			}
			dVar2 = (double)fVar4;
			dVar6 = (double)FUN_18034a220(SUB84(dVar2,0),&dStackX_8);
			dVar3 = dStackX_8;
			if (dVar2 < 0.0) {
				if (dVar6 == -0.5) {
					if (((longlong)dStackX_8 & 1U) != 0) {
						dVar3 = dStackX_8 - 1.0;
					}
				}
				else {
					dVar3 = (double)FUN_18034a5b0(SUB84(dVar2 - 0.5,0));
				}
			}
			else if (dVar6 == 0.5) {
				if (((longlong)dStackX_8 & 1U) != 0) {
					dVar3 = dStackX_8 + 1.0;
				}
			}
			else {
				dVar3 = (double)FUN_18034a680(SUB84(dVar2 + 0.5,0));
			}
			if (__this_01 == (UpgradeMgr_o *)0x0) break;
			UpgradeMgr__LogPassiveBonusDamage(__this_01,pt,(longlong)(int)dVar3);
		}
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}
