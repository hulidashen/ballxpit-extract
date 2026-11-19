// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetObjFireFox
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetObjFireFox : PetObj // TypeDefIndex: 389
{
	// Fields
	private PetUpgradeInst _areaInst; // 0x58
	private PetUpgradeInst _laserInst; // 0x60
	private PetUpgradeInst _speedInst; // 0x68
	private int _minDamage; // 0x70
	private int _maxDamage; // 0x74
	private float _speed; // 0x78
	private int _faceDir; // 0x7C
	public List<BallObj> TouchingBalls; // 0x80
	public List<BallObj> TouchedBallsThisFrame; // 0x88

	// Methods

	// RVA: 0x748680 Offset: 0x747A80 VA: 0x180748680 Slot: 4
	public override void Init(int idx, PetBattleInst p)
	{
		// Ghidra: void PetObjFireFox__Init(PetObjFireFox_o *this, int32_t idx, PetBattleInst_o *p, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		System_Collections_Generic_List_BallObj__o *pSVar3;
		code *pcVar4;

		if (DAT_183443613 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			DAT_183443613 = '\x01';
		}
		pSVar3 = this->TouchingBalls;
		if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
			iVar2 = pSVar3->_size;
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pSVar3->_size = 0;
			if (0 < iVar2) {
				System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
			}
			pSVar3 = this->TouchedBallsThisFrame;
			if (pSVar3 != (System_Collections_Generic_List_BallObj__o *)0x0) {
				iVar2 = pSVar3->_size;
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pSVar3->_size = 0;
				if (0 < iVar2) {
					System_Array__Clear((System_Array_o *)pSVar3->_items,0,iVar2);
				}
				PetObj__Init((PetObj_o *)this,idx,p);
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x7492D0 Offset: 0x7486D0 VA: 0x1807492D0 Slot: 5
	public override void RefreshProperties()
	{
		// Ghidra: void PetObjFireFox__RefreshProperties(PetObjFireFox_o *this, MethodInfo *method)
		System_Collections_Generic_List_PetUpgradeInst__o *pSVar1;
		code *pcVar2;
		int iVar3;
		int32_t iVar4;
		PetBattleInst_o *pPVar5;
		int64_t iVar6;
		longlong *plVar7;
		PetUpgradeInst_o *pPVar8;
		PetUpgradeInst_o **ppPVar9;
		int32_t index;
		float fVar10;

		if (DAT_183443614 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
			DAT_183443614 = '\x01';
		}
		if (this->super._metaInst != (PetInst_o *)0x0) {
			index = 0;
			this->_minDamage = 0;
			if (this->super._metaInst != (PetInst_o *)0x0) {
				this->_maxDamage = 0;
				this->_areaInst = (PetUpgradeInst_o *)0x0;
				thunk_FUN_180331db0(&this->_areaInst,0);
				this->_laserInst = (PetUpgradeInst_o *)0x0;
				thunk_FUN_180331db0(&this->_laserInst,0);
				this->_speedInst = (PetUpgradeInst_o *)0x0;
				thunk_FUN_180331db0(&this->_speedInst,0);
				pPVar5 = this->super.Inst;
				if (pPVar5 != (PetBattleInst_o *)0x0) {
					while (pSVar1 = pPVar5->Upgrades,pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) {
						if (pSVar1->_size <= index) {
							return;
						}
						pPVar5 = this->super.Inst;
						if (((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar1 = pPVar5->Upgrades,pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__),iVar6 == 0)) break;
						iVar3 = *(int *)(iVar6 + 0x20);
						if (iVar3 == 0x1b) {
							pPVar5 = this->super.Inst;
							if ((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar1 = pPVar5->Upgrades,pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) break;
							pPVar8 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
							this->_speedInst = pPVar8;
							ppPVar9 = &this->_speedInst;
	LAB_18074951e:
							thunk_FUN_180331db0(ppPVar9,pPVar8);
						}
						else {
							if (iVar3 == 0x1c) {
								pPVar5 = this->super.Inst;
								if ((pPVar5 != (PetBattleInst_o *)0x0) && (pSVar1 = pPVar5->Upgrades,pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
									pPVar8 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
									this->_areaInst = pPVar8;
									ppPVar9 = &this->_areaInst;
									goto LAB_18074951e;
								}
								break;
							}
							if (iVar3 == 0x1d) {
								pPVar5 = this->super.Inst;
								if ((pPVar5 != (PetBattleInst_o *)0x0) && (pSVar1 = pPVar5->Upgrades,pSVar1 != (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) {
									pPVar8 = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
									this->_laserInst = pPVar8;
									ppPVar9 = &this->_laserInst;
									goto LAB_18074951e;
								}
								break;
							}
							if (iVar3 == 0x1e) {
								pPVar5 = this->super.Inst;
								if (((pPVar5 == (PetBattleInst_o *)0x0) || (pSVar1 = pPVar5->Upgrades,pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0)) || (plVar7 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__), plVar7 == (longlong *)0x0)) break;
								iVar3 = (**(code **)(*plVar7 + 0x188))(plVar7,10,0xffffffff,*(undefined8 *)(*plVar7 + 400));
								fVar10 = (float)iVar3 * 0.01 + 1.0;
								iVar4 = FUN_1803a7970((float)this->_minDamage * fVar10,0);
								this->_minDamage = iVar4;
								iVar4 = FUN_1803a7970((float)this->_maxDamage * fVar10,0);
								this->_maxDamage = iVar4;
							}
						}
						pPVar5 = this->super.Inst;
						index = index + 1;
						if (pPVar5 == (PetBattleInst_o *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x7484D0 Offset: 0x7478D0 VA: 0x1807484D0 Slot: 6
	public override void InitPlacement(int idx)
	{
		// Ghidra: void PetObjFireFox__InitPlacement(PetObjFireFox_o *this, int32_t idx, MethodInfo *method)
		GridMgr_o *pGVar1;
		CamMgr_o *__this_00;
		GridSpriteObj_o *__this_01;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183443616 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443616 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			fVar5 = pGVar1->LeftBorderX;
			if (DAT_183443617 == '\0') {
				FUN_1802b54c0(&GridMgr_TypeInfo);
				DAT_183443617 = '\x01';
			}
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar1 != (GridMgr_o *)0x0) {
				fVar5 = UnityEngine_Random__Range(fVar5 + 0.5,pGVar1->RightBorderX - 0.5);
				if (DAT_183443618 == '\0') {
					FUN_1802b54c0(&CamMgr_TypeInfo);
					DAT_183443618 = '\x01';
				}
				__this_00 = CamMgr_TypeInfo->static_fields->I;
				if (__this_00 != (CamMgr_o *)0x0) {
					fVar6 = CamMgr__GetMaxY(__this_00);
					if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
						UStack_38.y = fVar6 - 0.8;
						UStack_38.x = fVar5;
						UStack_38.z = 0.0;
						UnityEngine_Transform__set_position(pUVar3,&UStack_38);
						__this_01 = this->super.SprObj;
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
							pUVar4 = UnityEngine_Transform__get_position(aUStack_28,pUVar3);
							if (__this_01 != (GridSpriteObj_o *)0x0) {
								UStack_38.x = pUVar4->x;
								UStack_38.y = pUVar4->y;
								UStack_38.z = pUVar4->z;
								GridSpriteObj__RefreshSortOrder(__this_01,&UStack_38);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x748740 Offset: 0x747B40 VA: 0x180748740 Slot: 8
	protected override void MyUpdate()
	{
		// Ghidra: void PetObjFireFox__MyUpdate(PetObjFireFox_o *this, MethodInfo *method)
		int32_t *piVar1;
		UnityEngine_Vector2_Fields UVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		GameMgr_o *pGVar5;
		CamMgr_o *pCVar6;
		GridMgr_o *pGVar7;
		GridSpriteObj_o *__this_00;
		BallMgr_o *pBVar8;
		PetUpgradeInst_o *pPVar9;
		PetUpgradeInst_c *pPVar10;
		FXMgr_o *__this_01;
		AudioMgr_o *__this_02;
		System_Collections_Generic_List_BallObj__o *__this_03;
		code *pcVar11;
		UnityEngine_Vector2_o direction;
		bool bVar12;
		int iVar13;
		int32_t iVar14;
		int32_t iVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		UnityEngine_Vector2_Fields *pUVar18;
		UnityEngine_RaycastHit2D_o *pUVar19;
		BallObj_o *__this_04;
		System_Collections_Generic_List_BallObj__o *pSVar20;
		Il2CppObject *item;
		int iVar21;
		int index;
		float fVar22;
		float fVar23;
		UnityEngine_Vector2_o ptB;
		float fVar24;
		UnityEngine_Vector2_o ptA;
		float fVar25;
		UnityEngine_Vector3_o UStack_1e8;
		UnityEngine_Vector3_o UStack_1d8;
		UnityEngine_Vector2_Fields UStack_1c8;
		float fStack_1c0;
		UnityEngine_Vector3_o UStack_1b8;
		UnityEngine_Vector3_o UStack_1a8;
		UnityEngine_RaycastHit2D_o UStack_198;
		UnityEngine_Vector3_o UStack_168;
		UnityEngine_Vector3_o UStack_158;
		UnityEngine_Vector3_o UStack_148;
		UnityEngine_Vector3_o UStack_138;
		UnityEngine_Vector3_o UStack_128;
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o UStack_108;
		UnityEngine_Vector3_o UStack_f8;
		UnityEngine_RaycastHit2D_o aUStack_e8 [5];

		if (DAT_183443615 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9004/*"event:/ball/ice_slide"*/);
			DAT_183443615 = '\x01';
		}
		pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
			pUVar17 = UnityEngine_Transform__get_position(&UStack_1d8,pUVar16);
			UStack_1e8.x = pUVar17->x;
			UStack_1e8.y = pUVar17->y;
			fVar24 = pUVar17->z;
			pGVar5 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar5 != (GameMgr_o *)0x0) {
				fVar25 = (float)this->_faceDir * this->_speed * pGVar5->_battleDeltaTime + UStack_1e8.x;
				if (DAT_183443618 == '\0') {
					FUN_1802b54c0(&CamMgr_TypeInfo);
					DAT_183443618 = '\x01';
				}
				pCVar6 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar6 != (CamMgr_o *)0x0) {
					fVar22 = CamMgr__GetMaxY(pCVar6);
					fVar22 = fVar22 - 0.8;
					pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
						pUVar18 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_1d8,pUVar16);
						UVar2 = *pUVar18;
						fStack_1c0 = pUVar18[1].x;
						iVar21 = this->_faceDir;
						UStack_1c8 = UVar2;
						iVar14 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemyPlacement;
						direction.y = 0.0;
						direction.x = (float)iVar21;
						iVar21 = 0;
						pUVar19 = UnityEngine_Physics2D__Raycast(aUStack_e8,(UnityEngine_Vector2_o)UVar2,direction,1.0,iVar14);
						UStack_198.m_Centroid.x = pUVar19->m_Centroid.x;
						UStack_198.m_Centroid.y = pUVar19->m_Centroid.y;
						UStack_198.m_Point.x = pUVar19->m_Point.x;
						UStack_198.m_Point.y = pUVar19->m_Point.y;
						UStack_198.m_Normal.x = pUVar19->m_Normal.x;
						UStack_198.m_Normal.y = pUVar19->m_Normal.y;
						UStack_198.m_Distance = pUVar19->m_Distance;
						UStack_198.m_Fraction = pUVar19->m_Fraction;
						UStack_198.m_Collider = pUVar19->m_Collider;
						bVar12 = UnityEngine_RaycastHit2D__op_Implicit(&UStack_198);
						if (bVar12) {
							pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
							pUVar17 = UnityEngine_Transform__get_position(&UStack_1d8,pUVar16);
							UStack_1e8.x = pUVar17->x;
							UStack_1e8.y = pUVar17->y;
							fVar24 = pUVar17->z;
							fVar22 = SUB84(UStack_1e8._0_8_,4);
							fVar25 = UStack_1e8.x;
						}
						if (DAT_183443617 == '\0') {
							FUN_1802b54c0(&GridMgr_TypeInfo);
							DAT_183443617 = '\x01';
						}
						pGVar7 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar7 != (GridMgr_o *)0x0) {
							if (pGVar7->RightBorderX - 0.5 < fVar25) {
								fVar25 = PetObjFireFox__GetMaxX(this);
								this->_faceDir = -1;
							}
							else {
								fVar23 = PetObjFireFox__GetMinX(this);
								if (fVar25 < fVar23) {
									fVar25 = PetObjFireFox__GetMinX(this);
									this->_faceDir = 1;
								}
							}
							pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
								UStack_1e8.y = fVar22;
								UStack_1e8.x = fVar25;
								UStack_1e8.z = fVar24;
								UnityEngine_Transform__set_position(pUVar16,&UStack_1e8);
								__this_00 = this->super.SprObj;
								if (__this_00 != (GridSpriteObj_o *)0x0) {
									UStack_1e8.z = fVar24;
									GridSpriteObj__RefreshSortOrder(__this_00,&UStack_1e8);
									pSVar20 = this->TouchedBallsThisFrame;
									if (pSVar20 != (System_Collections_Generic_List_BallObj__o *)0x0) {
										iVar14 = pSVar20->_size;
										piVar1 = &pSVar20->_version;
										*piVar1 = *piVar1 + 1;
										pSVar20->_size = 0;
										if (0 < iVar14) {
											System_Array__Clear((System_Array_o *)pSVar20->_items,0,iVar14);
										}
										pBVar8 = BallMgr_TypeInfo->static_fields->I;
										index = iVar21;
										while( true ) {
											if ((pBVar8 == (BallMgr_o *)0x0) || (pSVar20 = pBVar8->ActiveBalls,pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1807492c8;
											if (pSVar20->_size <= index) break;
											pBVar8 = BallMgr_TypeInfo->static_fields->I;
											if ((((pBVar8 == (BallMgr_o *)0x0) || (pSVar20 = pBVar8->ActiveBalls,pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0)) || (__this_04 = (BallObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar20,index,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<BallObj>_get_Item__), __this_04 == (BallObj_o *)0x0)) || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04), pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_1807492c8;
											pUVar17 = UnityEngine_Transform__get_position(&UStack_168,pUVar16);
											UStack_1e8.x = pUVar17->x;
											UStack_1e8.y = pUVar17->y;
											fVar24 = pUVar17->z;
											pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
											if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
											pUVar17 = UnityEngine_Transform__get_position(&UStack_158,pUVar16);
											uVar3._0_4_ = pUVar17->x;
											uVar3._4_4_ = pUVar17->y;
											fVar25 = UStack_1e8.x - (float)uVar3;
											fVar22 = UStack_1e8.y - (float)((ulonglong)uVar3 >> 0x20);
											fVar24 = fVar24 - pUVar17->z;
											if (fVar22 * fVar22 + fVar25 * fVar25 + fVar24 * fVar24 < 0.25) {
												pSVar20 = this->TouchingBalls;
												if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1807492c8;
												bVar12 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar20,(Il2CppObject *)__this_04,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BallObj>_Contains__);
												if (!bVar12) {
													BallObj__LightOnFire(__this_04,this->_minDamage,this->_maxDamage);
													if (__this_04->_isBaby == false) {
														if (this->_areaInst != (PetUpgradeInst_o *)0x0) {
															pPVar9 = this->_areaInst;
															pPVar10 = pPVar9->klass;
															iVar13 = (*(pPVar10->vtable)._5_GetProperty.methodPtr)(pPVar9,0x16,0xffffffff,(pPVar10->vtable)._5_GetProperty.method);
															pGVar7 = GridMgr_TypeInfo->static_fields->I;
															pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
															if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
															pUVar18 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_148,pUVar16);
															UVar2 = *pUVar18;
															pPVar9 = this->_areaInst;
															if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
															iVar14 = pPVar9->GetProperty(0,0xffffffff) /*virtual slot 5*/;
															pPVar9 = this->_areaInst;
															if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
															iVar15 = pPVar9->GetProperty(1,0xffffffff) /*virtual slot 5*/;
															pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
															if ((pUVar16 == (UnityEngine_Transform_o *)0x0) || (pUVar17 = UnityEngine_Transform__get_position(&UStack_138,pUVar16),pGVar7 == (GridMgr_o *)0x0)) goto LAB_1807492c8;
															UStack_1b8.x = pUVar17->x;
															UStack_1b8.y = pUVar17->y;
															UStack_1b8.z = pUVar17->z;
															GridMgr__DamageCircle(pGVar7,(UnityEngine_Vector2_o)UVar2,(float)iVar13,iVar14,iVar15,1,(HeroInst_o *)0x0,false,&UStack_1b8);
														}
														if (this->_laserInst != (PetUpgradeInst_o *)0x0) {
															pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
															if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
															pUVar17 = UnityEngine_Transform__get_position(&UStack_128,pUVar16);
															fVar24 = pUVar17->x;
															pCVar6 = CamMgr_TypeInfo->static_fields->I;
															if (pCVar6 == (CamMgr_o *)0x0) goto LAB_1807492c8;
															fVar25 = CamMgr__GetMaxY(pCVar6);
															pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
															if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
															pUVar17 = UnityEngine_Transform__get_position(&UStack_118,pUVar16);
															fVar22 = pUVar17->x;
															pCVar6 = CamMgr_TypeInfo->static_fields->I;
															if (pCVar6 == (CamMgr_o *)0x0) goto LAB_1807492c8;
															fVar23 = CamMgr__GetMinY(pCVar6);
															pGVar7 = GridMgr_TypeInfo->static_fields->I;
															pPVar9 = this->_laserInst;
															if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
															iVar14 = pPVar9->GetProperty(6,0xffffffff) /*virtual slot 5*/;
															pPVar9 = this->_laserInst;
															if (pPVar9 == (PetUpgradeInst_o *)0x0) goto LAB_1807492c8;
															iVar15 = pPVar9->GetProperty(0xc,0xffffffff) /*virtual slot 5*/;
															pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
															if ((pUVar16 == (UnityEngine_Transform_o *)0x0) || (pUVar17 = UnityEngine_Transform__get_position(&UStack_108,pUVar16),pGVar7 == (GridMgr_o *)0x0)) goto LAB_1807492c8;
															UStack_1a8.x = pUVar17->x;
															UStack_1a8.y = pUVar17->y;
															UStack_1a8.z = pUVar17->z;
															ptB.y = fVar23;
															ptB.x = fVar22 + 0.0625;
															ptA.y = fVar25;
															ptA.x = fVar24 - 0.0625;
															GridMgr__DamageAreaRange(pGVar7,ptA,ptB,iVar14,iVar15,1,(HeroInst_o *)0x0,false,&UStack_1a8,1);
														}
													}
													if (this->_speedInst != (PetUpgradeInst_o *)0x0) {
														fVar24 = __this_04->Speed;
														iVar13 = (*((this->_speedInst)->klass->vtable)._5_GetProperty.methodPtr)();
														__this_04->Speed = ((float)iVar13 * 0.01 + 1.0) * fVar24;
														__this_01 = FXMgr_TypeInfo->static_fields->I;
														pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04);
														if (pUVar16 == (UnityEngine_Transform_o *)0x0) goto LAB_1807492c8;
														pUVar18 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_f8,pUVar16);
														uVar4._0_4_ = __this_04->AimDir.x;
														uVar4._4_4_ = __this_04->AimDir.y;
														if (__this_01 == (FXMgr_o *)0x0) goto LAB_1807492c8;
														UStack_1c8 = *pUVar18;
														fStack_1c0 = pUVar18[1].x;
														FXMgr__CreateImpactPart(__this_01,(UnityEngine_Vector3_o *)&UStack_1c8,(UnityEngine_Vector2_o)(CONCAT44(__this_04->AimDir.y,(int)uVar4) ^ 0x8000000080000000));
														__this_02 = AudioMgr_TypeInfo->static_fields->I;
														pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04);
														if (__this_02 == (AudioMgr_o *)0x0) goto LAB_1807492c8;
														AudioMgr__PlayEvent(__this_02,"event:/ball/ice_slide",pUVar16,1.0);
														pSVar20 = this->TouchingBalls;
														if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1807492c8;
														FUN_180001f30(pSVar20,__this_04,Method_System_Collections_Generic_List<BallObj>_Add__);
													}
													pSVar20 = this->TouchingBalls;
													if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1807492c8;
													FUN_180001f30(pSVar20,__this_04,Method_System_Collections_Generic_List<BallObj>_Add__);
												}
												pSVar20 = this->TouchedBallsThisFrame;
												if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1807492c8;
												FUN_180001f30(pSVar20,__this_04,Method_System_Collections_Generic_List<BallObj>_Add__);
											}
											index = index + 1;
											pBVar8 = BallMgr_TypeInfo->static_fields->I;
										}
										pSVar20 = this->TouchingBalls;
										if (pSVar20 != (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_1807491c0;
									}
								}
							}
						}
					}
				}
			}
		}
		goto LAB_1807492c8;
		while( true ) {
			pSVar20 = this->TouchingBalls;
			iVar21 = iVar21 + 1;
			if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
	LAB_1807491c0:
			if (pSVar20->_size <= iVar21) {
				return;
			}
			pSVar20 = this->TouchingBalls;
			__this_03 = this->TouchedBallsThisFrame;
			if ((pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) || (item = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar20,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_03 == (System_Collections_Generic_List_BallObj__o *)0x0)) break;
			bVar12 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_03,item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BallObj>_Contains__);
			if (!bVar12) {
				pSVar20 = this->TouchingBalls;
				if (pSVar20 == (System_Collections_Generic_List_BallObj__o *)0x0) break;
				System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar20,iVar21,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BallObj>_RemoveAt__);
				iVar21 = iVar21 + -1;
			}
		}
	LAB_1807492c8:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x749570 Offset: 0x748970 VA: 0x180749570
	private void SetFaceDir(int dir)
	{
		// Ghidra: void PetObjFireFox__SetFaceDir__ICF4(PetObjFireFox_o *this, int32_t dir, MethodInfo *method)
		// 注意: 这段机器码被 4 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_faceDir = dir;
		return;
	}

	// RVA: 0x748410 Offset: 0x747810 VA: 0x180748410
	public float GetMinX()
	{
		// Ghidra: float PetObjFireFox__GetMinX(PetObjFireFox_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183443616 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443616 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->LeftBorderX + 0.5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x7483A0 Offset: 0x7477A0 VA: 0x1807483A0
	public float GetMaxX()
	{
		// Ghidra: float PetObjFireFox__GetMaxX(PetObjFireFox_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_183443617 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183443617 = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->RightBorderX - 0.5;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x748480 Offset: 0x747880 VA: 0x180748480
	public float GetTgtY()
	{
		// Ghidra: float PetObjFireFox__GetTgtY(PetObjFireFox_o *this, MethodInfo *method)
		CamMgr_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_183443618 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183443618 = '\x01';
		}
		__this_00 = CamMgr_TypeInfo->static_fields->I;
		if (__this_00 != (CamMgr_o *)0x0) {
			fVar2 = CamMgr__GetMaxY(__this_00);
			return fVar2 - 0.8;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar2 = (float)(*pcVar1)();
		return fVar2;
	}

	// RVA: 0x749580 Offset: 0x748980 VA: 0x180749580
	public void .ctor()
	{
		// Ghidra: void PetObjFireFox___ctor(PetObjFireFox_o *this, MethodInfo *method)
		System_Collections_Generic_List_BallObj__o *pSVar1;

		if (DAT_183443619 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<BallObj>_TypeInfo);
			DAT_183443619 = '\x01';
		}
		this->_speed = 0.2;
		this->_faceDir = 1;
		pSVar1 = (System_Collections_Generic_List_BallObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
		this->TouchingBalls = pSVar1;
		thunk_FUN_180331db0(&this->TouchingBalls,pSVar1);
		pSVar1 = (System_Collections_Generic_List_BallObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BallObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BallObj>__ctor__);
		this->TouchedBallsThisFrame = pSVar1;
		thunk_FUN_180331db0(&this->TouchedBallsThisFrame);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
