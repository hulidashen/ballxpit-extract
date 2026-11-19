// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: ReviveUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class ReviveUI : OverlayUI // TypeDefIndex: 1163
{
	// Fields
	public static ReviveUI I; // 0x0
	public Image Img; // 0x120
	public Localize LocDesc; // 0x128
	public CoolButton BtnYes; // 0x130
	public CoolButton BtnNo; // 0x138
	private float _revivePct; // 0x140

	// Methods

	// RVA: 0x574590 Offset: 0x573990 VA: 0x180574590
	private void Awake()
	{
		// Ghidra: void ReviveUI__Awake(ReviveUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_183442854 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_ReviveUI_OnNoClicked__);
			FUN_1802b54c0(&Method_ReviveUI_OnYesClicked__);
			DAT_183442854 = '\x01';
		}
		pCVar4 = this->BtnYes;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnClicked;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_ReviveUI_OnYesClicked__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pCVar4->OnClicked = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnClicked,pDVar8);
			pCVar4 = this->BtnNo;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnClicked;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_ReviveUI_OnNoClicked__);
				pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar7 = pDVar10;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar8;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pCVar4->OnClicked = pDVar7;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar8;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				if (_DAT_183459b48 != 0) {
					uVar11 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x574360 Offset: 0x573760 VA: 0x180574360 Slot: 24
	public override void Activate()
	{
		// Ghidra: void ReviveUI__Activate(ReviveUI_o *this, MethodInfo *method)
		BuildingMgr_o *pBVar1;
		BattleSaveData_o *pBVar2;
		UnityEngine_Sprite_array *pUVar3;
		UnityEngine_UI_Image_o *__this_00;
		I2_Loc_Localize_o *__this_01;
		code *pcVar4;
		uint uVar5;
		int32_t iVar6;
		BuildingInst_o *pBVar7;
		BuildingInst_o *pBVar8;
		BuildingInfo_o *pBVar9;
		UnityEngine_Sprite_o *value;
		BuildingInst_o *__this_02;
		bool bVar10;

		if (DAT_183442855 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6327/*"revive_desc"*/);
			FUN_1802b54c0(&StringLiteral_9335/*"staff_quarters_revive_desc"*/);
			DAT_183442855 = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if (pBVar1 != (BuildingMgr_o *)0x0) {
			pBVar7 = BuildingMgr__GetBuildingOfType(pBVar1,0x16);
			pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar1 == (BuildingMgr_o *)0x0) goto LAB_180574576;
			pBVar8 = BuildingMgr__GetBuildingOfType(pBVar1,0x7b);
			pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar1 == (BuildingMgr_o *)0x0) goto LAB_180574576;
			if (pBVar1->NumRevives == 1) {
				__this_02 = pBVar8;
				if (pBVar7 != (BuildingInst_o *)0x0) {
					__this_02 = pBVar7;
				}
			}
			else {
				pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_180574576;
				__this_02 = pBVar7;
				if (pBVar2->NumRevives != 0) {
					__this_02 = pBVar8;
				}
			}
			if (__this_02 == (BuildingInst_o *)0x0) {
				return;
			}
			pBVar9 = BuildingInst__GetInfo(__this_02);
			if ((pBVar9 == (BuildingInfo_o *)0x0) || (pUVar3 = pBVar9->LevelIcons, pUVar3 == (UnityEngine_Sprite_array *)0x0)) goto LAB_180574576;
			__this_00 = this->Img;
			if (pUVar3->max_length == 0) {
				if (__this_00 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180574576;
				value = pBVar9->Icon;
			}
			else {
				uVar5 = __this_02->UpgradeLvl;
				if ((int)uVar5 < 0) {
					uVar5 = 0;
					bVar10 = *(int *)&pUVar3->max_length != 0;
				}
				else {
					bVar10 = uVar5 < *(uint *)&pUVar3->max_length;
					if ((int)*(uint *)&pUVar3->max_length < (int)uVar5) goto LAB_18057457c;
				}
				if (!bVar10) {
	LAB_18057457c:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (__this_00 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180574576;
				value = pUVar3->m_Items[(int)uVar5];
			}
			UnityEngine_UI_Image__set_sprite(__this_00,value);
			__this_01 = this->LocDesc;
			if (__this_01 != (I2_Loc_Localize_o *)0x0) {
				if (pBVar9->Type == 0x7b) {
					I2_Loc_Localize__SetTerm__ICF2(__this_01,"staff_quarters_revive_desc");
					iVar6 = BuildingInst__GetStatBonusAmt(__this_02);
					this->_revivePct = (float)iVar6 * 0.01;
					return;
				}
				I2_Loc_Localize__SetTerm__ICF2(__this_01,"revive_desc");
				pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
				if (pBVar1 != (BuildingMgr_o *)0x0) {
					this->_revivePct = pBVar1->ReviveHealthPct;
					return;
				}
			}
		}
	LAB_180574576:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x574760 Offset: 0x573B60 VA: 0x180574760 Slot: 30
	protected override void OnEntryComplete()
	{
		// Ghidra: void ReviveUI__OnEntryComplete(ReviveUI_o *this, MethodInfo *method)
		CharBattleInst_o *__this_00;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442856 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442856 = '\x01';
		}
		OverlayUI__OnEntryComplete((OverlayUI_o *)this);
		__this_00 = CharBattleInst_TypeInfo->static_fields->I;
		if (__this_00 == (CharBattleInst_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		bVar2 = CharBattleInst__HasProp(__this_00,0);
		if (!bVar2) {
			if (GameCheatMgr_TypeInfo->static_fields->Autoplay == false) {
				return;
			}
		}
		if (DAT_183442857 == '\0') {
			FUN_1802b54c0(&ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
			DAT_183442857 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MEC_Timing__RunCoroutine(coroutine);
		return;
	}

	[IteratorStateMachine(typeof(ReviveUI.<_WaitAndRevive>d__9))]
	// RVA: 0x574F60 Offset: 0x574360 VA: 0x180574F60
	private IEnumerator<float> _WaitAndRevive()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * ReviveUI___WaitAndRevive(ReviveUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442857 == '\0') {
			FUN_1802b54c0(&ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
			DAT_183442857 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(ReviveUI_<_WaitAndRevive>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x5748F0 Offset: 0x573CF0 VA: 0x1805748F0
	private void OnYesClicked()
	{
		// Ghidra: void ReviveUI__OnYesClicked(ReviveUI_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		int32_t p;
		FXMgr_o *__this_00;
		Player_o *pPVar6;
		UpgradeMgr_o *pUVar7;
		BattleSaveData_o *pBVar8;
		InGameUI_o *__this_01;
		GameMgr_o *__this_02;
		ColMgr_o *pCVar9;
		System_Collections_Generic_List_Collider2D____o *pSVar10;
		GridMgr_o *pGVar11;
		System_Collections_Generic_Dictionary_object__int__o *__this_03;
		System_Collections_Generic_Dictionary_object__object__o *__this_04;
		CharBattleInst_o *__this_05;
		code *pcVar12;
		UnityEngine_Vector2_o pointA;
		bool bVar13;
		int32_t iVar14;
		int32_t iVar15;
		UnityEngine_Vector3_o *pUVar16;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Collider2D_array *results;
		int64_t iVar18;
		Il2CppObject *pIVar19;
		ulonglong uVar20;
		ulonglong uVar21;
		longlong lVar22;
		UnityEngine_Vector2_o pointB;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Color_o aUStack_68 [5];

		if (DAT_183442858 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7501/*"Revived!"*/);
			DAT_183442858 = '\x01';
		}
		__this_00 = FXMgr_TypeInfo->static_fields->I;
		pPVar6 = Player_TypeInfo->static_fields->I;
		if (pPVar6 != (Player_o *)0x0) {
			pUVar16 = Player__GetTextPartPos__ICF2(&UStack_78,pPVar6);
			if (__this_00 != (FXMgr_o *)0x0) {
				aUStack_68[0].r = 0.0;
				aUStack_68[0].g = 1.0;
				aUStack_68[0].b = 0.0;
				aUStack_68[0].a = 1.0;
				UStack_88.x = pUVar16->x;
				UStack_88.y = pUVar16->y;
				uVar20 = 0;
				UStack_88.z = pUVar16->z;
				FXMgr__CreateTextPart(__this_00,&UStack_88,"Revived!",aUStack_68,false);
				pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar7 != (UpgradeMgr_o *)0x0) && (pBVar8 = BattleSaveData_TypeInfo->static_fields->I, pBVar8 != (BattleSaveData_o *)0x0)) {
					pBVar8->CurHealth = (float)pUVar7->MaxHealth * this->_revivePct;
					pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar8 != (BattleSaveData_o *)0x0) {
						piVar1 = &pBVar8->NumRevives;
						*piVar1 = *piVar1 + 1;
						__this_01 = InGameUI_TypeInfo->static_fields->I;
						if (__this_01 != (InGameUI_o *)0x0) {
							InGameUI__RefreshHealthBar(__this_01,true);
							__this_02 = GameMgr_TypeInfo->static_fields->I;
							if (__this_02 != (GameMgr_o *)0x0) {
								GameMgr__SetState(__this_02,0,false);
								pCVar9 = ColMgr_TypeInfo->static_fields->I;
								if (pCVar9 != (ColMgr_o *)0x0) {
									iVar14 = ColMgr__GetAvailColAlloc(pCVar9);
									pPVar6 = Player_TypeInfo->static_fields->I;
									if (pPVar6 != (Player_o *)0x0) {
										pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6);
										if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
											pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar17);
											uVar4._0_4_ = pUVar16->x;
											uVar4._4_4_ = pUVar16->y;
											fVar2 = pUVar16->y;
											pPVar6 = Player_TypeInfo->static_fields->I;
											if (pPVar6 != (Player_o *)0x0) {
												pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6);
												if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
													pUVar16 = UnityEngine_Transform__get_position(&UStack_78,pUVar17);
													uVar5._0_4_ = pUVar16->x;
													uVar5._4_4_ = pUVar16->y;
													fVar3 = pUVar16->y;
													pCVar9 = ColMgr_TypeInfo->static_fields->I;
													if ((pCVar9 != (ColMgr_o *)0x0) && (pSVar10 = pCVar9->ColAlloc,pSVar10 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
														results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,iVar14,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
														iVar15 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
														pointB.y = fVar3 + 5.0;
														pointB.x = (float)uVar5 + 100.0;
														pointA.y = fVar2 - 100.0;
														pointA.x = (float)uVar4 - 100.0;
														iVar15 = UnityEngine_Physics2D__OverlapAreaNonAlloc(pointA,pointB,results,iVar15);
														if (0 < iVar15) {
															lVar22 = 0x20;
															uVar21 = uVar20;
															do {
																pCVar9 = ColMgr_TypeInfo->static_fields->I;
																if ((pCVar9 == (ColMgr_o *)0x0) || (pSVar10 = pCVar9->ColAlloc,pSVar10 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180574f4e;
																iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,iVar14,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
																if (iVar18 == 0) goto LAB_180574f4e;
																if (*(uint *)(iVar18 + 0x18) <= (uint)uVar21) {
																	FUN_1802b5700();
																	pcVar12 = (code *)swi(3);
																	(*pcVar12)();
																	return;
																}
																pIVar19 = *(Il2CppObject **)(lVar22 + iVar18);
																pGVar11 = GridMgr_TypeInfo->static_fields->I;
																if ((pGVar11 == (GridMgr_o *)0x0) || (__this_03 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar11->PieceColDict,__this_03 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_180574f4e;
																bVar13 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_03,pIVar19,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
																if (bVar13) {
																	pGVar11 = GridMgr_TypeInfo->static_fields->I;
																	if ((pGVar11 == (GridMgr_o *)0x0) || (__this_04 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar11->PieceColDict,__this_04 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_180574f4e;
																	pIVar19 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_04,pIVar19,(MethodInfo_10122E0 *)

																										Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
																	if (pIVar19 == (Il2CppObject *)0x0) goto LAB_180574f4e;
																	if (pIVar19[6].monitor != (void *)0x0) {
																		p = *(int32_t *)((longlong)pIVar19[6].monitor + 0x10);
																		bVar13 = StatUtl__IsBoss(p);
																		if (!bVar13) {
																			if ((GridPieceInst_o *)pIVar19[6].monitor == (GridPieceInst_o *)0x0) goto LAB_180574f4e;
																			bVar13 = GridPieceInst__CanBeDamaged((GridPieceInst_o *)pIVar19[6].monitor);
																			if (bVar13) {
																				if ((GridPieceInst_o *)pIVar19[6].monitor == (GridPieceInst_o *)0x0) goto LAB_180574f4e;
																				GridPieceInst__InstantKill((GridPieceInst_o *)pIVar19[6].monitor,false);
																			}
																		}
																	}
																}
																uVar21 = (ulonglong)((uint)uVar21 + 1);
																uVar20 = uVar20 + 1;
																lVar22 = lVar22 + 8;
															} while ((longlong)uVar20 < (longlong)iVar15);
														}
														pCVar9 = ColMgr_TypeInfo->static_fields->I;
														if (pCVar9 != (ColMgr_o *)0x0) {
															ColMgr__ReleaseColAlloc(pCVar9,iVar14);
															__this_05 = CharBattleInst_TypeInfo->static_fields->I;
															if (__this_05 != (CharBattleInst_o *)0x0) {
																iVar14 = CharBattleInst__GetTimeMode(__this_05);
																if (iVar14 == 1) {
																	pGVar11 = GridMgr_TypeInfo->static_fields->I;
																	if (pGVar11 == (GridMgr_o *)0x0) goto LAB_180574f4e;
																	GridMgr__SetTacticsState(pGVar11,0);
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
				}
			}
		}
	LAB_180574f4e:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x5748A0 Offset: 0x573CA0 VA: 0x1805748A0
	private void OnNoClicked()
	{
		// Ghidra: void ReviveUI__OnNoClicked(ReviveUI_o *this, MethodInfo *method)
		GameMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183442859 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_183442859 = '\x01';
		}
		__this_00 = GameMgr_TypeInfo->static_fields->I;
		if (__this_00 != (GameMgr_o *)0x0) {
			GameMgr__LoseGame(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x574FD0 Offset: 0x5743D0 VA: 0x180574FD0
	public void .ctor()
	{
		// Ghidra: void ReviveUI___ctor(ReviveUI_o *this, MethodInfo *method)
		if (DAT_18344285a == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_18344285a = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ReviveUI.<_WaitAndRevive>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1162
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public ReviveUI <>4__this; // 0x18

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

	// RVA: 0x586580 Offset: 0x585980 VA: 0x180586580 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool ReviveUI_<_WaitAndRevive>d__9__MoveNext(ReviveUI___WaitAndRevive_d__9_o *this, MethodInfo *method)
		int iVar1;
		ReviveUI_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		float fVar5;

		if (DAT_18344285b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344285b = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = MEC_Timing__WaitForSeconds(0.5);
			this->__2__current = fVar5;
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (ReviveUI_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			if (__this_00->super._isAnimating == false) {
				bVar3 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_00);
				if (bVar3) {
					ReviveUI__OnYesClicked(__this_00);
				}
			}
		}
		return false;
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
	// RVA: 0x586640 Offset: 0x585A40 VA: 0x180586640 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void ReviveUI_<_WaitAndRevive>d__9__System_Collections_IEnumerator_Reset(ReviveUI___WaitAndRevive_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_ReviveUI_<_WaitAndRevive>d__9_System_Collections_IEnumerator_Reset__);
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
