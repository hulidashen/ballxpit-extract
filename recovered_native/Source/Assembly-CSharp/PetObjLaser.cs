// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetObjLaser
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetObjLaser : PetObj // TypeDefIndex: 390
{
	// Fields
	private float _lastShootTime; // 0x58
	private float _cooldownLength; // 0x5C
	private float _speed; // 0x60
	private GridPieceInst _tgt; // 0x68
	private PetUpgradeInst _extraLaser; // 0x70
	private PetUpgradeInst _crossLaser; // 0x78
	private PetUpgradeInst _babyUpg; // 0x80

	// Methods

	// RVA: 0x749830 Offset: 0x748C30 VA: 0x180749830 Slot: 4
	public override void Init(int idx, PetBattleInst p)
	{
		// Ghidra: void PetObjLaser__Init(PetObjLaser_o *this, int32_t idx, PetBattleInst_o *p, MethodInfo *method)
		BattleSaveData_o *pBVar1;
		code *pcVar2;

		if (DAT_18344361a == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_18344361a = '\x01';
		}
		this->_tgt = (GridPieceInst_o *)0x0;
		thunk_FUN_180331db0(&this->_tgt,0);
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			this->_lastShootTime = pBVar1->ElapsedTime;
			PetObj__Init((PetObj_o *)this,idx,p);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x74A560 Offset: 0x749960 VA: 0x18074A560 Slot: 5
	public override void RefreshProperties()
	{
		// Ghidra: void PetObjLaser__RefreshProperties(PetObjLaser_o *this, MethodInfo *method)
		float fVar1;
		System_Collections_Generic_List_PetUpgradeInst__o *pSVar2;
		code *pcVar3;
		int iVar4;
		PetBattleInst_o *pPVar5;
		int64_t iVar6;
		PetUpgradeInst_o *pPVar7;
		longlong *plVar8;
		int index;

		if (DAT_18344361b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
			DAT_18344361b = '\x01';
		}
		if (this->super._metaInst != (PetInst_o *)0x0) {
			pPVar5 = this->super.Inst;
			index = 0;
			this->_cooldownLength = 0.0;
			if (pPVar5 != (PetBattleInst_o *)0x0) {
				while (pSVar2 = pPVar5->Upgrades,pSVar2 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
					if (pSVar2->_size <= index) {
						return;
					}
					pPVar5 = this->super.Inst;
					if (((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),iVar6 == 0)) break;
					iVar4 = *(int *)(iVar6 + 0x20);
					if (iVar4 == 0x10) {
						pPVar5 = this->super.Inst;
						fVar1 = this->_cooldownLength;
						if (((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) || (plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__), plVar8 == (longlong *)0x0)) break;
						iVar4 = (**(code **)(*plVar8 + 0x188))(plVar8,0x65,0xffffffff,*(undefined8 *)(*plVar8 + 400));
						this->_cooldownLength = fVar1 / ((float)iVar4 * 0.01 + 1.0);
					}
					else if (iVar4 == 0x11) {
						pPVar5 = this->super.Inst;
						if ((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
						pPVar7 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
						this->_extraLaser = pPVar7;
						thunk_FUN_180331db0(&this->_extraLaser,pPVar7);
					}
					else if (iVar4 == 0x12) {
						pPVar5 = this->super.Inst;
						if ((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
						pPVar7 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
						this->_crossLaser = pPVar7;
						thunk_FUN_180331db0(&this->_crossLaser,pPVar7);
					}
					else if (iVar4 == 0x13) {
						pPVar5 = this->super.Inst;
						if ((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar2 = pPVar5->Upgrades,pSVar2 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
						pPVar7 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
						this->_babyUpg = pPVar7;
						thunk_FUN_180331db0(&this->_babyUpg,pPVar7);
					}
					pPVar5 = this->super.Inst;
					index = index + 1;
					if (pPVar5 == (PetBattleInst_o *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x749640 Offset: 0x748A40 VA: 0x180749640 Slot: 6
	public override void InitPlacement(int idx)
	{
		// Ghidra: void PetObjLaser__InitPlacement(PetObjLaser_o *this, int32_t idx, MethodInfo *method)
		GridMgr_o *pGVar1;
		GridSpriteObj_o *pGVar2;
		UnityEngine_SpriteRenderer_o *pUVar3;
		code *pcVar4;
		UnityEngine_Transform_o *__this_00;
		float fVar5;
		float fVar6;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_18344361c == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344361c = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			pGVar2 = this->super.SprObj;
			fVar6 = pGVar1->LeftBorderX - 1.5;
			if ((pGVar2 != (GridSpriteObj_o *)0x0) && (pUVar3 = pGVar2->Rend, pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UnityEngine_SpriteRenderer__set_flipX(pUVar3,false);
				fVar5 = UnityEngine_Random__get_value();
				if (fVar5 < 0.5) {
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar1 == (GridMgr_o *)0x0) goto LAB_180749820;
					pGVar2 = this->super.SprObj;
					fVar6 = pGVar1->RightBorderX + 1.5;
					if ((pGVar2 == (GridSpriteObj_o *)0x0) || (pUVar3 = pGVar2->Rend, pUVar3 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180749820;
					UnityEngine_SpriteRenderer__set_flipX(pUVar3,true);
				}
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar1 != (GridMgr_o *)0x0) {
					fVar5 = UnityEngine_Random__Range(pGVar1->BottomBorderY + 0.5,pGVar1->TopBorderY - 0.5);
					__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (__this_00 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0].z = 0.0;
						aUStack_48[0].y = fVar5;
						aUStack_48[0].x = fVar6;
						UnityEngine_Transform__set_position(__this_00,aUStack_48);
						pGVar2 = this->super.SprObj;
						if (pGVar2 != (GridSpriteObj_o *)0x0) {
							aUStack_48[0].z = 0.0;
							GridSpriteObj__RefreshSortOrder(pGVar2,aUStack_48);
							return;
						}
					}
				}
			}
		}
	LAB_180749820:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x74A360 Offset: 0x749760 VA: 0x18074A360
	private void PickTarget()
	{
		// Ghidra: void PetObjLaser__PickTarget(PetObjLaser_o *this, MethodInfo *method)
		float *pfVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		ulonglong uVar4;
		System_Collections_Generic_List_GridPieceInst__o *pSVar5;
		code *pcVar6;
		char cVar7;
		bool bVar8;
		int64_t iVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		BattleSaveData_o *pBVar12;
		UnityEngine_Object_o *x;
		int index;
		uint uVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344361d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344361d = '\x01';
		}
		x = (UnityEngine_Object_o *)0x0;
		fVar14 = 9999.0;
		index = 0;
		pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar12 != (BattleSaveData_o *)0x0) {
			while (pSVar5 = pBVar12->Pieces,pSVar5 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
				if (pSVar5->_size <= index) {
					bVar8 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar8) {
						if (x == (UnityEngine_Object_o *)0x0) break;
						this->_tgt = (GridPieceInst_o *)x[4].monitor;
					}
					else {
						this->_tgt = (GridPieceInst_o *)0x0;
					}
					if (_DAT_183459b48 != 0) {
						uVar13 = (uint)((ulonglong)&this->_tgt >> 0xc);
						puVar2 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
						do {
							uVar4 = *puVar2;
							LOCK();
							uVar3 = *puVar2;
							if (uVar4 == uVar3) {
								*puVar2 = uVar4 | 1L << (uVar13 & 0x3f);
							}
							UNLOCK();
						} while (uVar4 != uVar3);
					}
					return;
				}
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar12 == (BattleSaveData_o *)0x0) || (pSVar5 = pBVar12->Pieces,pSVar5 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) break;
				iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
				cVar7 = (*(this->klass->vtable)._9_IsValidTgt.methodPtr)(this);
				if (cVar7 != '\0') {
					if (((iVar9 == 0) || (*(UnityEngine_Component_o **)(iVar9 + 0x80) == (UnityEngine_Component_o *)0x0)) || (pUVar10 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)(iVar9 + 0x80)),pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
					pUVar11 = UnityEngine_Transform__get_position(&UStack_38,pUVar10);
					pfVar1 = &pUVar11->y;
					if (*pfVar1 <= fVar14 && fVar14 != *pfVar1) {
						x = *(UnityEngine_Object_o **)(iVar9 + 0x80);
						if ((x == (UnityEngine_Object_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)x),pUVar10 == (UnityEngine_Transform_o *)0x0)) break;
						pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
						fVar14 = pUVar11->y;
					}
				}
				index = index + 1;
				pBVar12 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar12 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x7498C0 Offset: 0x748CC0 VA: 0x1807498C0
	private bool IsOnLeft()
	{
		// Ghidra: bool PetObjLaser__IsOnLeft(PetObjLaser_o *this, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		UnityEngine_SpriteRenderer_o *__this_00;
		code *pcVar2;
		bool bVar3;

		pGVar1 = this->super.SprObj;
		if ((pGVar1 != (GridSpriteObj_o *)0x0) && (__this_00 = pGVar1->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
			bVar3 = UnityEngine_SpriteRenderer__get_flipX(__this_00);
			return !bVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		bVar3 = (bool)(*pcVar2)();
		return bVar3;
	}

	// RVA: 0x7498F0 Offset: 0x748CF0 VA: 0x1807498F0 Slot: 8
	protected override void MyUpdate()
	{
		// Ghidra: void PetObjLaser__MyUpdate(PetObjLaser_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		GridPieceObj_o *pGVar4;
		GameMgr_o *pGVar5;
		UnityEngine_Vector3_StaticFields *pUVar6;
		GridPieceInst_o *pGVar7;
		GridSpriteObj_o *pGVar8;
		BattleSaveData_o *pBVar9;
		GridMgr_o *pGVar10;
		PetUpgradeInst_o *pPVar11;
		PetUpgradeInst_c *pPVar12;
		UnityEngine_SpriteRenderer_o *pUVar13;
		CamMgr_o *pCVar14;
		code *pcVar15;
		char cVar16;
		bool bVar17;
		int iVar18;
		int32_t iVar19;
		int32_t minDmg;
		int32_t maxDmg;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector2_o ptB;
		UnityEngine_Vector2_o ptA;
		float fVar24;
		UnityEngine_Vector2_o ptB_00;
		float fVar25;
		UnityEngine_Vector2_o ptA_00;
		float fVar26;
		float fVar27;
		float fVar28;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o aUStack_b8 [13];

		if (DAT_18344361e == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344361e = '\x01';
		}
		cVar16 = (*(this->klass->vtable)._9_IsValidTgt.methodPtr)(this);
		if (cVar16 == '\0') {
			PetObjLaser__PickTarget(this);
		}
		if (this->_tgt == (GridPieceInst_o *)0x0) {
			return;
		}
		pGVar4 = ((this->_tgt)->fields).Obj;
		if ((pGVar4 != (GridPieceObj_o *)0x0) && (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar20 != (UnityEngine_Transform_o *)0x0)) {
			pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
			fVar25 = pUVar21->y;
			pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
				pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
				fVar22 = this->_speed;
				fVar25 = fVar25 - pUVar21->y;
				pGVar5 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar5 != (GameMgr_o *)0x0) {
					fVar23 = pGVar5->_battleDeltaTime;
					pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
						pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
						UStack_c8.x = pUVar21->x;
						UStack_c8.y = pUVar21->y;
						fVar27 = pUVar21->z;
						if (DAT_183441fc1 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441fc1 = '\x01';
						}
						pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar28 = 1.0;
						if (fVar25 < 0.0) {
							fVar24 = -1.0;
						}
						else {
							fVar24 = 1.0;
						}
						aUStack_b8[0].x = (pUVar6->upVector).x;
						aUStack_b8[0].y = (pUVar6->upVector).y;
						fVar1 = this->_speed;
						pGVar5 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar5 != (GameMgr_o *)0x0) {
							fVar2 = pGVar5->_battleDeltaTime;
							fVar27 = fVar2 * (pUVar6->upVector).z * fVar24 * fVar1 + fVar27;
							fVar26 = fVar2 * (float)aUStack_b8[0]._0_8_ * fVar24 * fVar1 + UStack_c8.x;
							fVar24 = fVar2 * SUB84(aUStack_b8[0]._0_8_,4) * fVar24 * fVar1 + UStack_c8.y;
							if ((float)((uint)fVar25 & 0x7fffffff) <= fVar23 * fVar22) {
								pGVar7 = this->_tgt;
								if (((pGVar7 == (GridPieceInst_o *)0x0) || (pGVar4 = pGVar7->Obj, pGVar4 == (GridPieceObj_o *)0x0)) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_18074a1d6;
								pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
								fVar24 = pUVar21->y;
							}
							pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
								UStack_c8.y = fVar24;
								UStack_c8.x = fVar26;
								UStack_c8.z = fVar27;
								UnityEngine_Transform__set_position(pUVar20,&UStack_c8);
								pGVar8 = this->super.SprObj;
								if (pGVar8 != (GridSpriteObj_o *)0x0) {
									UStack_c8.z = fVar27;
									GridSpriteObj__RefreshSortOrder(pGVar8,&UStack_c8);
									if (0.5 <= fVar25) {
										return;
									}
									pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
									if (pBVar9 != (BattleSaveData_o *)0x0) {
										if (pBVar9->ElapsedTime - this->_lastShootTime < this->_cooldownLength) {
											return;
										}
										pGVar10 = GridMgr_TypeInfo->static_fields->I;
										if (pGVar10 != (GridMgr_o *)0x0) {
											fVar25 = GridMgr__GetWorldX(pGVar10,0.0,1.0,-1.0);
											pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
											if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
												pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
												fVar22 = pUVar21->y;
												pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
												if ((pBVar9 != (BattleSaveData_o *)0x0) && (pGVar10 = GridMgr_TypeInfo->static_fields->I, pGVar10 != (GridMgr_o *)0x0)) {
													ptB.x = GridMgr__GetWorldX(pGVar10,(float)(pBVar9->NumCols + -1),1.0,-1.0);
													pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
													if (pUVar20 != (UnityEngine_Transform_o *)0x0) {
														pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
														fVar23 = pUVar21->y;
														pGVar10 = GridMgr_TypeInfo->static_fields->I;
														if (((this->super._metaInst != (PetInst_o *)0x0) && (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this),pUVar20 != (UnityEngine_Transform_o *)0x0)) && (pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20),pGVar10 != (GridMgr_o *)0x0)) {
															UStack_c8.x = pUVar21->x;
															UStack_c8.y = pUVar21->y;
															UStack_c8.z = pUVar21->z;
															ptB.y = fVar23 + 0.0625;
															ptA.y = fVar22 - 0.0625;
															ptA.x = fVar25;
															GridMgr__DamageAreaRange(pGVar10,ptA,ptB,0,0,3,(HeroInst_o *)0x0,false,&UStack_c8,1);
															if (this->_extraLaser != (PetUpgradeInst_o *)0x0) {
																pPVar11 = this->_extraLaser;
																pPVar12 = pPVar11->klass;
																iVar18 = (*(pPVar12->vtable)._5_GetProperty.methodPtr)(pPVar11,10,0xffffffff,(pPVar12->vtable)._5_GetProperty.method);
																fVar22 = UnityEngine_Random__Range(0.25,1.0);
																iVar19 = Mathk__RandomSignUnseeded();
																pGVar8 = this->super.SprObj;
																if ((pGVar8 == (GridSpriteObj_o *)0x0) || (pUVar13 = pGVar8->Rend,pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_18074a1d6;
																bVar17 = UnityEngine_SpriteRenderer__get_flipX(pUVar13);
																if (bVar17) {
																	fVar28 = -1.0;
																}
																pGVar10 = GridMgr_TypeInfo->static_fields->I;
																pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
																if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_18074a1d6;
																pUVar21 = UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
																uVar3._0_4_ = pUVar21->x;
																uVar3._4_4_ = pUVar21->y;
																fVar23 = pUVar21->z;
																if (((this->super._metaInst == (PetInst_o *)0x0) || (minDmg = FUN_1803925a0((float)iVar18 * 0.01 * 0.0,0),this->super._metaInst == (PetInst_o *)0x0)) || (maxDmg = FUN_1803925a0(), pGVar10 == (GridMgr_o *)0x0)) goto LAB_18074a1d6;
																UStack_c8.z = 0.0;
																UStack_c8.y = (float)iVar19 * fVar22;
																UStack_c8.x = fVar28;
																aUStack_b8[0]._0_8_ = uVar3;
																aUStack_b8[0].z = fVar23;
																GridMgr__RunRay(pGVar10,2,aUStack_b8,&UStack_c8,minDmg,maxDmg,(HeroInst_o *)0x0,false);
															}
															if (this->_crossLaser != (PetUpgradeInst_o *)0x0) {
																fVar25 = UnityEngine_Random__Range(fVar25 + 2.0,ptB.x - 2.0);
																pCVar14 = CamMgr_TypeInfo->static_fields->I;
																if (pCVar14 == (CamMgr_o *)0x0) goto LAB_18074a1d6;
																fVar22 = CamMgr__GetMinY(pCVar14);
																pCVar14 = CamMgr_TypeInfo->static_fields->I;
																if (pCVar14 == (CamMgr_o *)0x0) goto LAB_18074a1d6;
																fVar23 = CamMgr__GetMaxY(pCVar14);
																pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
																if (pUVar20 == (UnityEngine_Transform_o *)0x0) goto LAB_18074a1d6;
																UnityEngine_Transform__get_position(aUStack_b8,pUVar20);
																ptA_00.x = fVar25 - 0.0625;
																ptB_00.x = fVar25 + 0.0625;
																pGVar10 = GridMgr_TypeInfo->static_fields->I;
																if (((this->super._metaInst == (PetInst_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this),pUVar20 == (UnityEngine_Transform_o *)0x0)) || (pUVar21 = UnityEngine_Transform__get_position(&UStack_c8,pUVar20),pGVar10 == (GridMgr_o *)0x0)) goto LAB_18074a1d6;
																aUStack_b8[0].x = pUVar21->x;
																aUStack_b8[0].y = pUVar21->y;
																aUStack_b8[0].z = pUVar21->z;
																ptB_00.y = fVar23;
																ptA_00.y = fVar22;
																GridMgr__DamageAreaRange(pGVar10,ptA_00,ptB_00,0,0,3,(HeroInst_o *)0x0,false,aUStack_b8,1);
															}
															if (this->_babyUpg != (PetUpgradeInst_o *)0x0) {
																pGVar8 = this->super.SprObj;
																if ((pGVar8 == (GridSpriteObj_o *)0x0) || (pUVar13 = pGVar8->Rend,pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_18074a1d6;
																UnityEngine_SpriteRenderer__get_flipX(pUVar13);
															}
															pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
															if (pBVar9 != (BattleSaveData_o *)0x0) {
																this->_lastShootTime = pBVar9->ElapsedTime;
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
			}
		}
	LAB_18074a1d6:
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		(*pcVar15)();
		return;
	}

	// RVA: 0x74A1E0 Offset: 0x7495E0 VA: 0x18074A1E0 Slot: 10
	public override void OnGridExpanded()
	{
		// Ghidra: void PetObjLaser__OnGridExpanded(PetObjLaser_o *this, MethodInfo *method)
		float fVar1;
		GridSpriteObj_o *pGVar2;
		UnityEngine_SpriteRenderer_o *__this_00;
		GridMgr_o *pGVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_18344361f == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_18344361f = '\x01';
		}
		pGVar2 = this->super.SprObj;
		if ((pGVar2 != (GridSpriteObj_o *)0x0) && (__this_00 = pGVar2->Rend, __this_00 != (UnityEngine_SpriteRenderer_o *)0x0)) {
			bVar5 = UnityEngine_SpriteRenderer__get_flipX(__this_00);
			if (bVar5) {
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18074a356;
				fVar8 = pGVar3->RightBorderX + 1.5;
			}
			else {
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar3 == (GridMgr_o *)0x0) goto LAB_18074a356;
				fVar8 = pGVar3->LeftBorderX - 1.5;
			}
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
				pUVar7 = UnityEngine_Transform__get_position(aUStack_48,pUVar6);
				fVar1 = pUVar7->y;
				pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
					aUStack_48[0].z = 0.0;
					aUStack_48[0].y = fVar1;
					aUStack_48[0].x = fVar8;
					UnityEngine_Transform__set_position(pUVar6,aUStack_48);
					pGVar2 = this->super.SprObj;
					if (pGVar2 != (GridSpriteObj_o *)0x0) {
						aUStack_48[0].z = 0.0;
						GridSpriteObj__RefreshSortOrder(pGVar2,aUStack_48);
						return;
					}
				}
			}
		}
	LAB_18074a356:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x74A7A0 Offset: 0x749BA0 VA: 0x18074A7A0
	public void .ctor()
	{
		// Ghidra: void PetObjLaser___ctor(PetObjLaser_o *this, MethodInfo *method)
		this->_cooldownLength = 5.0;
		this->_speed = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
