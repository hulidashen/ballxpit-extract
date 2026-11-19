// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MetaSaveData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class MetaSaveData // TypeDefIndex: 902
{
	// Fields
	public static MetaSaveData I; // 0x0
	public int VersionNum; // 0x10
	public int[] NumResources; // 0x18
	public int[] TotalResources; // 0x20
	public int[] NumIdleResources; // 0x28
	public int[] MarketResources; // 0x30
	public CharType LastChar; // 0x38
	public LevelType LastLevel; // 0x3C
	public int LastLevelNGPlus; // 0x40
	public List<CharType> CharUnlockOrder; // 0x48
	public List<CharType> CharWorkerOrder; // 0x50
	public List<CharType> BonusChars; // 0x58
	public List<int> BonusCharAmt; // 0x60
	public bool[] IsGameTutSeen; // 0x68
	public bool[] IsBaseTutSeen; // 0x70
	public int CurDay; // 0x78
	public List<BuildingInst> Buildings; // 0x80
	public BaseChunkInst[][] BaseChunks; // 0x88
	public int NumBuildingsBuilt; // 0x90
	public bool DayJustPassed; // 0x94
	public bool DidHarvestToday; // 0x95
	public int LastHarvestWorldTime; // 0x98
	public float LastHarvestX; // 0x9C
	public Vector2 LastHarvestAim; // 0xA0
	public CharMetaInst[] Chars; // 0xA8
	public BlueprintInst[] Blueprints; // 0xB0
	public int ElevatorLvl; // 0xB8
	public int ElevatorDLCLvl; // 0xBC
	public LevelType WarRoomLevel; // 0xC0
	public bool ShouldRecalculateLaunchers; // 0xC4
	public int NumMasseuseToday; // 0xC8
	public float EggDropRate; // 0xCC
	public int Seed; // 0xD0
	public int NumBattlesPlayed; // 0xD4
	public int[] NumPickupsGot; // 0xD8
	public LevelData[] LvlData; // 0xE0
	public List<LevelData[]> NGPlusLvlData; // 0xE8
	public int DLCNGPlusLvl; // 0xF0
	public HeroMetaStats[] HeroStats; // 0xF8
	public PassiveMetaStats[] PassiveStats; // 0x100
	public int NumHarvests; // 0x108
	public int NumBuildingsConstructed; // 0x10C
	public int NumResourcesConstructed; // 0x110
	public int NumBuildingsUpgraded; // 0x114
	public int NumResourcesUpgraded; // 0x118
	public float PlayTime; // 0x11C
	public float ScaledPlayTime; // 0x120
	public float BaseTime; // 0x124
	public int WorldTime; // 0x128
	public int NumBossWavesCompleted; // 0x12C
	public int NumKills; // 0x130
	public int SecondsSince2040; // 0x134
	public int NumBossBlueprintsDropped; // 0x138

	// Methods

	// RVA: 0x4D1900 Offset: 0x4D0D00 VA: 0x1804D1900
	public void .ctor()
	{
		// Ghidra: void MetaSaveData___ctor(MetaSaveData_o *this, MethodInfo *method)
		int32_t *piVar1;
		BaseChunkInst_array_array *pBVar2;
		longlong *plVar3;
		BaseChunkInst_array *pBVar4;
		System_Collections_Generic_List_BuildingInst__o *__this_00;
		CharMetaInst_array *pCVar5;
		System_Collections_Generic_List_T__o *pSVar6;
		System_Object_array *pSVar7;
		code *pcVar8;
		MethodInfo *pMVar9;
		int32_t iVar10;
		System_Collections_Generic_List_int__o *pSVar11;
		System_Int32_array *pSVar12;
		System_Boolean_array *pSVar13;
		BaseChunkInst_array_array *pBVar14;
		longlong lVar15;
		longlong lVar16;
		BaseChunkInst_o *__this_01;
		System_Collections_Generic_List_BuildingInst__o *pSVar17;
		int64_t iVar18;
		CharMetaInst_array *pCVar19;
		CharMetaInst_o *__this_02;
		BlueprintInst_array *pBVar20;
		BlueprintInst_o *__this_03;
		LevelData_array *pLVar21;
		LevelData_o *__this_04;
		System_Collections_Generic_List_LevelData____o *__this_05;
		HeroMetaStats_array *pHVar22;
		Il2CppObject *pIVar23;
		Il2CppClass *pIVar24;
		PassiveMetaStats_array *pPVar25;
		undefined8 uVar26;
		uint y;
		int index;
		uint uVar27;
		longlong lVar28;
		uint uVar29;
		longlong lVar30;

		if (DAT_183442457 == '\0') {
			FUN_1802b54c0(&BaseChunkInst_____TypeInfo);
			FUN_1802b54c0(&BaseChunkInst___TypeInfo);
			FUN_1802b54c0(&BaseChunkInst_TypeInfo);
			FUN_1802b54c0(&BlueprintInst___TypeInfo);
			FUN_1802b54c0(&BlueprintInst_TypeInfo);
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&CharMetaInst___TypeInfo);
			FUN_1802b54c0(&CharMetaInst_TypeInfo);
			FUN_1802b54c0(&HeroMetaStats___TypeInfo);
			FUN_1802b54c0(&HeroMetaStats_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&LevelData___TypeInfo);
			FUN_1802b54c0(&LevelData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<CharType>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<LevelData[]>_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PassiveMetaStats___TypeInfo);
			FUN_1802b54c0(&PassiveMetaStats_TypeInfo);
			DAT_183442457 = '\x01';
		}
		pSVar11 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
		this->BonusChars = (System_Collections_Generic_List_CharType__o *)pSVar11;
		thunk_FUN_180331db0(&this->BonusChars,pSVar11);
		pSVar11 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		this->BonusCharAmt = pSVar11;
		thunk_FUN_180331db0(&this->BonusCharAmt);
		this->EggDropRate = 0.1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->VersionNum = 3;
		pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
		this->NumResources = pSVar12;
		thunk_FUN_180331db0(&this->NumResources,pSVar12);
		pSVar12 = this->NumResources;
		if (pSVar12 != (System_Int32_array *)0x0) {
			if (*(int *)&pSVar12->max_length == 0) {
	LAB_1804d253a:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			pSVar12->m_Items[0] = 100;
			pSVar12 = this->NumResources;
			if (pSVar12 != (System_Int32_array *)0x0) {
				if (*(uint *)&pSVar12->max_length < 2) goto LAB_1804d253a;
				pSVar12->m_Items[1] = 2;
				pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
				this->TotalResources = pSVar12;
				thunk_FUN_180331db0(&this->TotalResources,pSVar12);
				pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
				this->NumIdleResources = pSVar12;
				thunk_FUN_180331db0(&this->NumIdleResources,pSVar12);
				pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
				this->MarketResources = pSVar12;
				thunk_FUN_180331db0(&this->MarketResources,pSVar12);
				pSVar13 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0xd);
				this->IsGameTutSeen = pSVar13;
				thunk_FUN_180331db0(&this->IsGameTutSeen,pSVar13);
				pSVar13 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0xe);
				this->IsBaseTutSeen = pSVar13;
				thunk_FUN_180331db0(&this->IsBaseTutSeen,pSVar13);
				this->CurDay = 1;
				pBVar14 = (BaseChunkInst_array_array *)FUN_1802b4870(BaseChunkInst_____TypeInfo,5);
				this->BaseChunks = pBVar14;
				thunk_FUN_180331db0(&this->BaseChunks,pBVar14);
				pBVar14 = this->BaseChunks;
				uVar29 = 0;
				uVar27 = 0;
				if (pBVar14 != (BaseChunkInst_array_array *)0x0) {
					lVar28 = 0x20;
					while( true ) {
						lVar30 = 0x20;
						pBVar2 = this->BaseChunks;
						if (*(int *)&pBVar14->max_length <= (int)uVar27) break;
						lVar15 = FUN_1802b4870(BaseChunkInst___TypeInfo,5);
						if (pBVar2 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d24e4;
						if ((lVar15 != 0) && (lVar16 = thunk_FUN_1802ef2d0(lVar15,(((pBVar2->obj).klass)->_1).element_class),lVar16 == 0)) {
							uVar26 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar26,0);
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						if (*(uint *)&pBVar2->max_length <= uVar27) goto LAB_1804d253a;
						*(longlong *)((longlong)pBVar2->m_Items + lVar28 + -0x20) = lVar15;
						thunk_FUN_180331db0(pBVar2->m_Items + (int)uVar27,lVar15);
						y = 0;
						while( true ) {
							pBVar14 = this->BaseChunks;
							if (pBVar14 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d24e4;
							if (*(uint *)&pBVar14->max_length <= uVar27) goto LAB_1804d253a;
							lVar15 = *(longlong *)((longlong)pBVar14->m_Items + lVar28 + -0x20);
							if (lVar15 == 0) goto LAB_1804d24e4;
							if (*(int *)(lVar15 + 0x18) <= (int)y) break;
							plVar3 = *(longlong **)((longlong)pBVar14->m_Items + lVar28 + -0x20);
							__this_01 = (BaseChunkInst_o *)thunk_FUN_1802f0450(BaseChunkInst_TypeInfo);
							BaseChunkInst___ctor(__this_01,uVar27,y);
							if ((__this_01 != (BaseChunkInst_o *)0x0) && (lVar15 = thunk_FUN_1802ef2d0(__this_01,*(undefined8 *)(*plVar3 + 0x40)), lVar15 == 0)) {
								uVar26 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar26,0);
								pcVar8 = (code *)swi(3);
								(*pcVar8)();
								return;
							}
							if (*(uint *)(plVar3 + 3) <= y) goto LAB_1804d253a;
							*(BaseChunkInst_o **)(lVar30 + (longlong)plVar3) = __this_01;
							thunk_FUN_180331db0(plVar3 + (longlong)(int)y + 4,__this_01);
							y = y + 1;
							lVar30 = lVar30 + 8;
						}
						uVar27 = uVar27 + 1;
						lVar28 = lVar28 + 8;
					}
					if (pBVar2 != (BaseChunkInst_array_array *)0x0) {
						if (*(uint *)&pBVar2->max_length < 3) goto LAB_1804d253a;
						pBVar4 = pBVar2->m_Items[2];
						if (pBVar4 != (BaseChunkInst_array *)0x0) {
							if (*(int *)&pBVar4->max_length == 0) goto LAB_1804d253a;
							if (pBVar4->m_Items[0] != (BaseChunkInst_o *)0x0) {
								(pBVar4->m_Items[0]->fields).IsPurchased = true;
								pSVar17 = (System_Collections_Generic_List_BuildingInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
								System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar17,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInst>__ctor__);
								this->Buildings = pSVar17;
								thunk_FUN_180331db0(&this->Buildings,pSVar17);
								pSVar17 = this->Buildings;
								index = 0;
								if (pSVar17 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
									while (__this_00 = this->Buildings, index < pSVar17->_size) {
										if ((__this_00 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), iVar18 == 0)) goto LAB_1804d24e4;
										*(int *)(iVar18 + 0x10) = index;
										index = index + 1;
										pSVar17 = this->Buildings;
										if (pSVar17 == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_1804d24e4;
									}
									if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
										piVar1 = &this->NumBuildingsBuilt;
										*piVar1 = *piVar1 + __this_00->_size;
										pSVar11 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
										System_Collections_Generic_List<int>___ctor__ICF2(pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
										this->CharUnlockOrder = (System_Collections_Generic_List_CharType__o *)pSVar11;
										thunk_FUN_180331db0(&this->CharUnlockOrder,pSVar11);
										pSVar11 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
										System_Collections_Generic_List<int>___ctor__ICF2(pSVar11,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
										this->CharWorkerOrder = (System_Collections_Generic_List_CharType__o *)pSVar11;
										thunk_FUN_180331db0(&this->CharWorkerOrder,pSVar11);
										pCVar19 = (CharMetaInst_array *)FUN_1802b4870(CharMetaInst___TypeInfo,0x1f);
										this->Chars = pCVar19;
										thunk_FUN_180331db0(&this->Chars,pCVar19);
										pCVar19 = this->Chars;
										uVar27 = 0;
										if (pCVar19 != (CharMetaInst_array *)0x0) {
											lVar28 = 0x20;
											goto LAB_1804d1ef0;
										}
									}
								}
							}
						}
					}
				}
			}
		}
		goto LAB_1804d24e4;
		while( true ) {
			__this_02 = (CharMetaInst_o *)thunk_FUN_1802f0450(CharMetaInst_TypeInfo);
			CharMetaInst___ctor(__this_02,uVar27);
			if (pCVar5 == (CharMetaInst_array *)0x0) break;
			if ((__this_02 != (CharMetaInst_o *)0x0) && (lVar15 = thunk_FUN_1802ef2d0(__this_02,(((pCVar5->obj).klass)->_1).element_class),lVar15 == 0)) {
				uVar26 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar26,0);
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (*(uint *)&pCVar5->max_length <= uVar27) goto LAB_1804d253a;
			*(CharMetaInst_o **)((longlong)pCVar5->m_Items + lVar28 + -0x20) = __this_02;
			thunk_FUN_180331db0(pCVar5->m_Items + (int)uVar27,__this_02);
			pCVar19 = this->Chars;
			uVar27 = uVar27 + 1;
			lVar28 = lVar28 + 8;
			if (pCVar19 == (CharMetaInst_array *)0x0) break;
	LAB_1804d1ef0:
			pCVar5 = this->Chars;
			if (*(int *)&pCVar19->max_length <= (int)uVar27) {
				if (pCVar5 != (CharMetaInst_array *)0x0) {
					if (*(int *)&pCVar5->max_length == 0) goto LAB_1804d253a;
					if (pCVar5->m_Items[0] != (CharMetaInst_o *)0x0) {
						(pCVar5->m_Items[0]->fields).IsUnlocked = true;
						pMVar9 = Method_System_Collections_Generic_List<CharType>_Add__;
						pSVar6 = (System_Collections_Generic_List_T__o *)this->CharUnlockOrder;
						if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
							piVar1 = &pSVar6->_version;
							*piVar1 = *piVar1 + 1;
							pSVar7 = pSVar6->_items;
							if (pSVar7 != (System_Object_array *)0x0) {
								uVar27 = pSVar6->_size;
								if (uVar27 < *(uint *)&pSVar7->max_length) {
									pSVar6->_size = uVar27 + 1;
									if (*(uint *)&pSVar7->max_length <= uVar27) goto LAB_1804d253a;
									*(undefined4 *)((longlong)pSVar7->m_Items + (longlong)(int)uVar27 * 4) = 0x16;
								}
								else {
									System_Collections_Generic_List<Int32Enum>__AddWithResize(pSVar6,0x16,(MethodInfo_13AF760 *)pMVar9->klass->rgctx_data[0xe].method);
								}
								pMVar9 = Method_System_Collections_Generic_List<CharType>_Add__;
								pSVar6 = (System_Collections_Generic_List_T__o *)this->CharUnlockOrder;
								if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
									piVar1 = &pSVar6->_version;
									*piVar1 = *piVar1 + 1;
									pSVar7 = pSVar6->_items;
									if (pSVar7 != (System_Object_array *)0x0) {
										uVar27 = pSVar6->_size;
										if (uVar27 < *(uint *)&pSVar7->max_length) {
											pSVar6->_size = uVar27 + 1;
											if (*(uint *)&pSVar7->max_length <= uVar27) goto LAB_1804d253a;
											*(undefined4 *)((longlong)pSVar7->m_Items + (longlong)(int)uVar27 * 4) = 0;
										}
										else {
											System_Collections_Generic_List<Int32Enum>__AddWithResize(pSVar6,0,(MethodInfo_13AF760 *)pMVar9->klass->rgctx_data[0xe].method);
										}
										pMVar9 = Method_System_Collections_Generic_List<CharType>_Add__;
										pSVar6 = (System_Collections_Generic_List_T__o *)this->CharWorkerOrder;
										if (pSVar6 != (System_Collections_Generic_List_T__o *)0x0) {
											piVar1 = &pSVar6->_version;
											*piVar1 = *piVar1 + 1;
											pSVar7 = pSVar6->_items;
											if (pSVar7 != (System_Object_array *)0x0) {
												uVar27 = pSVar6->_size;
												if (uVar27 < *(uint *)&pSVar7->max_length) {
													pSVar6->_size = uVar27 + 1;
													if (*(uint *)&pSVar7->max_length <= uVar27) goto LAB_1804d253a;
													*(undefined4 *)((longlong)pSVar7->m_Items + (longlong)(int)uVar27 * 4) = 0;
												}
												else {
													System_Collections_Generic_List<Int32Enum>__AddWithResize(pSVar6,0,(MethodInfo_13AF760 *)pMVar9->klass->rgctx_data[0xe].method);
												}
												pBVar20 = (BlueprintInst_array *)FUN_1802b4870(BlueprintInst___TypeInfo,0x7d);
												this->Blueprints = pBVar20;
												thunk_FUN_180331db0(&this->Blueprints,pBVar20);
												pBVar20 = this->Blueprints;
												uVar27 = 0;
												if (pBVar20 != (BlueprintInst_array *)0x0) {
													lVar28 = 0x20;
													goto LAB_1804d20f7;
												}
											}
										}
									}
								}
							}
						}
					}
				}
				break;
			}
		}
		goto LAB_1804d24e4;
		while( true ) {
			pBVar20 = this->Blueprints;
			__this_03 = (BlueprintInst_o *)thunk_FUN_1802f0450(BlueprintInst_TypeInfo);
			BlueprintInst___ctor(__this_03,uVar27);
			if (pBVar20 == (BlueprintInst_array *)0x0) break;
			if ((__this_03 != (BlueprintInst_o *)0x0) && (lVar15 = thunk_FUN_1802ef2d0(__this_03,(((pBVar20->obj).klass)->_1).element_class),lVar15 == 0)) {
				uVar26 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar26,0);
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (*(uint *)&pBVar20->max_length <= uVar27) goto LAB_1804d253a;
			*(BlueprintInst_o **)((longlong)pBVar20->m_Items + lVar28 + -0x20) = __this_03;
			thunk_FUN_180331db0(pBVar20->m_Items + (int)uVar27,__this_03);
			pBVar20 = this->Blueprints;
			uVar27 = uVar27 + 1;
			lVar28 = lVar28 + 8;
			if (pBVar20 == (BlueprintInst_array *)0x0) break;
	LAB_1804d20f7:
			if (*(int *)&pBVar20->max_length <= (int)uVar27) {
				pLVar21 = (LevelData_array *)FUN_1802b4870(LevelData___TypeInfo,0xc);
				this->LvlData = pLVar21;
				thunk_FUN_180331db0(&this->LvlData,pLVar21);
				pLVar21 = this->LvlData;
				uVar27 = 0;
				if (pLVar21 != (LevelData_array *)0x0) {
					lVar28 = 0x20;
					goto LAB_1804d21c6;
				}
				break;
			}
		}
		goto LAB_1804d24e4;
		while( true ) {
			pLVar21 = this->LvlData;
			__this_04 = (LevelData_o *)thunk_FUN_1802f0450(LevelData_TypeInfo);
			LevelData___ctor(__this_04,uVar27,0);
			if (pLVar21 == (LevelData_array *)0x0) break;
			if ((__this_04 != (LevelData_o *)0x0) && (lVar15 = thunk_FUN_1802ef2d0(__this_04,(((pLVar21->obj).klass)->_1).element_class),lVar15 == 0)) {
				uVar26 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar26,0);
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (*(uint *)&pLVar21->max_length <= uVar27) goto LAB_1804d253a;
			*(LevelData_o **)((longlong)pLVar21->m_Items + lVar28 + -0x20) = __this_04;
			thunk_FUN_180331db0(pLVar21->m_Items + (int)uVar27,__this_04);
			pLVar21 = this->LvlData;
			uVar27 = uVar27 + 1;
			lVar28 = lVar28 + 8;
			if (pLVar21 == (LevelData_array *)0x0) break;
	LAB_1804d21c6:
			if (*(int *)&pLVar21->max_length <= (int)uVar27) {
				__this_05 = (System_Collections_Generic_List_LevelData____o *)thunk_FUN_1802f0450(System_Collections_Generic_List<LevelData[]>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_05,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<LevelData[]>__ctor__);
				this->NGPlusLvlData = __this_05;
				thunk_FUN_180331db0(&this->NGPlusLvlData,__this_05);
				iVar10 = Mathk__GetSecondsSince2040();
				this->SecondsSince2040 = iVar10;
				pSVar12 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x17);
				this->NumPickupsGot = pSVar12;
				thunk_FUN_180331db0(&this->NumPickupsGot,pSVar12);
				pHVar22 = (HeroMetaStats_array *)FUN_1802b4870(HeroMetaStats___TypeInfo,0x72);
				this->HeroStats = pHVar22;
				thunk_FUN_180331db0(&this->HeroStats);
				pHVar22 = this->HeroStats;
				uVar27 = 0;
				if (pHVar22 != (HeroMetaStats_array *)0x0) {
					lVar28 = 0x20;
					goto LAB_1804d2315;
				}
				break;
			}
		}
		goto LAB_1804d24e4;
		while( true ) {
			pHVar22 = this->HeroStats;
			pIVar23 = (Il2CppObject *)thunk_FUN_1802f0450(HeroMetaStats_TypeInfo);
			if (DAT_183442439 == '\0') {
				FUN_1802b54c0(&int___TypeInfo);
				DAT_183442439 = '\x01';
			}
			Mathk__Log__ICF1633(pIVar23);
			pIVar24 = (Il2CppClass *)FUN_1802b4870(int___TypeInfo,0x72);
			pIVar23[3].klass = pIVar24;
			thunk_FUN_180331db0(pIVar23 + 3,pIVar24);
			if (pHVar22 == (HeroMetaStats_array *)0x0) break;
			lVar15 = thunk_FUN_1802ef2d0(pIVar23,(((pHVar22->obj).klass)->_1).element_class);
			if (lVar15 == 0) {
				uVar26 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar26,0);
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (*(uint *)&pHVar22->max_length <= uVar27) goto LAB_1804d253a;
			*(Il2CppObject **)((longlong)pHVar22->m_Items + lVar28 + -0x20) = pIVar23;
			thunk_FUN_180331db0(pHVar22->m_Items + (int)uVar27);
			pHVar22 = this->HeroStats;
			uVar27 = uVar27 + 1;
			lVar28 = lVar28 + 8;
			if (pHVar22 == (HeroMetaStats_array *)0x0) break;
	LAB_1804d2315:
			if (*(int *)&pHVar22->max_length <= (int)uVar27) {
				pPVar25 = (PassiveMetaStats_array *)FUN_1802b4870(PassiveMetaStats___TypeInfo,0x75);
				this->PassiveStats = pPVar25;
				thunk_FUN_180331db0(&this->PassiveStats);
				pPVar25 = this->PassiveStats;
				if (pPVar25 != (PassiveMetaStats_array *)0x0) goto LAB_1804d2413;
				break;
			}
		}
		goto LAB_1804d24e4;
		while( true ) {
			if ((pIVar23 != (Il2CppObject *)0x0) && (lVar28 = thunk_FUN_1802ef2d0(pIVar23,(((pPVar25->obj).klass)->_1).element_class),lVar28 == 0)) {
				uVar26 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar26,0);
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (*(uint *)&pPVar25->max_length <= uVar29) goto LAB_1804d253a;
			*(Il2CppObject **)((longlong)pPVar25->m_Items + lVar30 + -0x20) = pIVar23;
			thunk_FUN_180331db0(pPVar25->m_Items + (int)uVar29);
			pPVar25 = this->PassiveStats;
			uVar29 = uVar29 + 1;
			lVar30 = lVar30 + 8;
			if (pPVar25 == (PassiveMetaStats_array *)0x0) break;
	LAB_1804d2413:
			if (*(int *)&pPVar25->max_length <= (int)uVar29) {
				return;
			}
			pPVar25 = this->PassiveStats;
			pIVar23 = (Il2CppObject *)thunk_FUN_1802f0450(PassiveMetaStats_TypeInfo);
			Mathk__Log__ICF1633(pIVar23);
			if (pPVar25 == (PassiveMetaStats_array *)0x0) break;
		}
	LAB_1804d24e4:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x4D06A0 Offset: 0x4CFAA0 VA: 0x1804D06A0
	public int GetMinCol()
	{
		// Ghidra: int32_t MetaSaveData__GetMinCol(MetaSaveData_o *this, MethodInfo *method)
		BaseChunkInst_array_array *pBVar1;
		longlong lVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		longlong lVar6;
		longlong lVar7;
		uint uVar8;

		pBVar1 = this->BaseChunks;
		uVar8 = 0;
		if (pBVar1 == (BaseChunkInst_array_array *)0x0) {
	LAB_1804d0728:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar5 = (*pcVar3)();
			return iVar5;
		}
		lVar7 = 0x20;
	LAB_1804d06c0:
		if (*(int *)&pBVar1->max_length <= (int)uVar8) {
			return 0;
		}
		uVar4 = 0;
		lVar6 = 0x20;
		do {
			if (*(uint *)&pBVar1->max_length <= uVar8) {
	LAB_1804d072e:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				iVar5 = (*pcVar3)();
				return iVar5;
			}
			lVar2 = *(longlong *)((longlong)pBVar1->m_Items + lVar7 + -0x20);
			if (lVar2 == 0) goto LAB_1804d0728;
			if ((int)*(uint *)(lVar2 + 0x18) <= (int)uVar4) break;
			if (*(uint *)(lVar2 + 0x18) <= uVar4) goto LAB_1804d072e;
			if (*(longlong *)(lVar6 + lVar2) == 0) goto LAB_1804d0728;
			if (*(char *)(*(longlong *)(lVar6 + lVar2) + 0x10) != '\0') {
				return uVar8 * 8;
			}
			uVar4 = uVar4 + 1;
			lVar6 = lVar6 + 8;
		} while( true );
		uVar8 = uVar8 + 1;
		lVar7 = lVar7 + 8;
		goto LAB_1804d06c0;
	}

	// RVA: 0x4D0570 Offset: 0x4CF970 VA: 0x1804D0570
	public int GetMaxCol()
	{
		// Ghidra: int32_t MetaSaveData__GetMaxCol(MetaSaveData_o *this, MethodInfo *method)
		uint uVar1;
		BaseChunkInst_array_array *pBVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		longlong lVar6;
		uint uVar7;
		longlong lVar8;

		pBVar2 = this->BaseChunks;
		if (pBVar2 == (BaseChunkInst_array_array *)0x0) {
	LAB_1804d05f3:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar5 = (*pcVar3)();
			return iVar5;
		}
		uVar7 = *(int *)&pBVar2->max_length - 1;
		if ((int)uVar7 < 0) {
			return 0;
		}
		pBVar2 = this->BaseChunks;
		lVar8 = (longlong)(int)uVar7 * 8 + 0x20;
	LAB_1804d05a0:
		uVar4 = 0;
		lVar6 = 0x20;
		do {
			if (*(uint *)&pBVar2->max_length <= uVar7) {
	LAB_1804d05f9:
				FUN_1802b5700(this,method);
				pcVar3 = (code *)swi(3);
				iVar5 = (*pcVar3)();
				return iVar5;
			}
			this = *(MetaSaveData_o **)((longlong)pBVar2->m_Items + lVar8 + -0x20);
			if (this == (MetaSaveData_o *)0x0) goto LAB_1804d05f3;
			uVar1 = *(uint *)&this->NumResources;
			if ((int)uVar1 <= (int)uVar4) break;
			if (uVar1 <= uVar4) goto LAB_1804d05f9;
			method = *(MethodInfo **)((longlong)&this->klass + lVar6);
			if (method == (MethodInfo *)0x0) goto LAB_1804d05f3;
			if (*(char *)&method->invoker_method != '\0') {
				return uVar7 * 8 + 8;
			}
			uVar4 = uVar4 + 1;
			lVar6 = lVar6 + 8;
		} while( true );
		lVar8 = lVar8 + -8;
		uVar7 = uVar7 - 1;
		if ((int)uVar7 < 0) {
			return 0;
		}
		goto LAB_1804d05a0;
	}

	// RVA: 0x4D0740 Offset: 0x4CFB40 VA: 0x1804D0740
	public int GetMinRow()
	{
		// Ghidra: int32_t MetaSaveData__GetMinRow(MetaSaveData_o *this, MethodInfo *method)
		BaseChunkInst_array_array *pBVar1;
		BaseChunkInst_array *pBVar2;
		longlong lVar3;
		code *pcVar4;
		int32_t iVar5;
		uint uVar6;
		longlong lVar7;
		BaseChunkInst_array **ppBVar8;
		uint uVar9;
		longlong lVar10;

		pBVar1 = this->BaseChunks;
		uVar9 = 0;
		lVar10 = 0x20;
		while( true ) {
			uVar6 = 0;
			ppBVar8 = pBVar1->m_Items;
			lVar7 = 0;
			if (pBVar1 == (BaseChunkInst_array_array *)0x0) break;
			do {
				if (*(uint *)&pBVar1->max_length <= uVar6) {
	LAB_1804d07d3:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar5 = (*pcVar4)();
					return iVar5;
				}
				pBVar2 = *ppBVar8;
				if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d07cd;
				if (*(uint *)&pBVar2->max_length <= uVar9) goto LAB_1804d07d3;
				lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar10 + -0x20);
				if (lVar3 == 0) goto LAB_1804d07cd;
				if (*(char *)(lVar3 + 0x10) != '\0') {
					return uVar9 * 6;
				}
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 1;
				ppBVar8 = ppBVar8 + 1;
			} while (lVar7 < 5);
			uVar9 = uVar9 + 1;
			lVar10 = lVar10 + 8;
			if (4 < (int)uVar9) {
				return 0;
			}
		}
	LAB_1804d07cd:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar5 = (*pcVar4)();
		return iVar5;
	}

	// RVA: 0x4D0600 Offset: 0x4CFA00 VA: 0x1804D0600
	public int GetMaxRow()
	{
		// Ghidra: int32_t MetaSaveData__GetMaxRow(MetaSaveData_o *this, MethodInfo *method)
		BaseChunkInst_array_array *pBVar1;
		BaseChunkInst_array *pBVar2;
		longlong lVar3;
		code *pcVar4;
		int32_t iVar5;
		uint uVar6;
		longlong lVar7;
		BaseChunkInst_array **ppBVar8;
		uint uVar9;
		longlong lVar10;

		pBVar1 = this->BaseChunks;
		uVar9 = 4;
		lVar10 = 0x40;
		while( true ) {
			uVar6 = 0;
			ppBVar8 = pBVar1->m_Items;
			lVar7 = 0;
			if (pBVar1 == (BaseChunkInst_array_array *)0x0) break;
			do {
				if (*(uint *)&pBVar1->max_length <= uVar6) {
	LAB_1804d0693:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar5 = (*pcVar4)();
					return iVar5;
				}
				pBVar2 = *ppBVar8;
				if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d068d;
				if (*(uint *)&pBVar2->max_length <= uVar9) goto LAB_1804d0693;
				lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar10 + -0x20);
				if (lVar3 == 0) goto LAB_1804d068d;
				if (*(char *)(lVar3 + 0x10) != '\0') {
					return (uVar9 + 1) * 6;
				}
				uVar6 = uVar6 + 1;
				lVar7 = lVar7 + 1;
				ppBVar8 = ppBVar8 + 1;
			} while (lVar7 < 5);
			lVar10 = lVar10 + -8;
			uVar9 = uVar9 - 1;
			if ((int)uVar9 < 0) {
				return 0;
			}
		}
	LAB_1804d068d:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar5 = (*pcVar4)();
		return iVar5;
	}

	// RVA: 0x4D0A40 Offset: 0x4CFE40 VA: 0x1804D0A40
	public int GetNumPurchasedChunks()
	{
		// Ghidra: int32_t MetaSaveData__GetNumPurchasedChunks(MetaSaveData_o *this, MethodInfo *method)
		longlong *plVar1;
		BaseChunkInst_array_array *pBVar2;
		longlong lVar3;
		code *pcVar4;
		int32_t iVar5;
		int32_t iVar6;
		uint uVar7;
		uint uVar8;
		longlong lVar9;
		longlong lVar10;

		pBVar2 = this->BaseChunks;
		iVar6 = 0;
		uVar8 = 0;
		if (pBVar2 == (BaseChunkInst_array_array *)0x0) {
	LAB_1804d0ac4:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			iVar6 = (*pcVar4)();
			return iVar6;
		}
		lVar9 = 0x20;
		do {
			if (*(int *)&pBVar2->max_length <= (int)uVar8) {
				return iVar6;
			}
			uVar7 = 0;
			lVar10 = 0x20;
			iVar5 = iVar6;
	LAB_1804d0a78:
			iVar6 = iVar5;
			if (*(uint *)&pBVar2->max_length <= uVar8) {
	LAB_1804d0aca:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar6 = (*pcVar4)();
				return iVar6;
			}
			lVar3 = *(longlong *)((longlong)pBVar2->m_Items + lVar9 + -0x20);
			if (lVar3 == 0) goto LAB_1804d0ac4;
			if ((int)uVar7 < (int)*(uint *)(lVar3 + 0x18)) {
				if (*(uint *)(lVar3 + 0x18) <= uVar7) goto LAB_1804d0aca;
				plVar1 = (longlong *)(lVar10 + lVar3);
				if (*plVar1 == 0) goto LAB_1804d0ac4;
				uVar7 = uVar7 + 1;
				lVar10 = lVar10 + 8;
				iVar5 = iVar6 + 1;
				if (*(char *)(*plVar1 + 0x10) == '\0') {
					iVar5 = iVar6;
				}
				goto LAB_1804d0a78;
			}
			uVar8 = uVar8 + 1;
			lVar9 = lVar9 + 8;
		} while( true );
	}

	// RVA: 0x4D1200 Offset: 0x4D0600 VA: 0x1804D1200
	public bool IsPurchasedChunkAdjacent(int x, int y)
	{
		// Ghidra: bool MetaSaveData__IsPurchasedChunkAdjacent(MetaSaveData_o *this, int32_t x, int32_t y, MethodInfo *method)
		BaseChunkInst_array_array *pBVar1;
		BaseChunkInst_array *pBVar2;
		code *pcVar3;
		undefined uVar4;

		if (0 < x) {
			pBVar1 = this->BaseChunks;
			if (pBVar1 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d134d;
			if (*(uint *)&pBVar1->max_length <= x - 1U) goto LAB_1804d1347;
			pBVar2 = pBVar1->m_Items[(longlong)x + -1];
			if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d134d;
			if (*(uint *)&pBVar2->max_length <= (uint)y) goto LAB_1804d1347;
			if (pBVar2->m_Items[y] == (BaseChunkInst_o *)0x0) goto LAB_1804d134d;
			if ((pBVar2->m_Items[y]->fields).IsPurchased != false) {
				return true;
			}
		}
		if (0 < y) {
			pBVar1 = this->BaseChunks;
			if (pBVar1 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d134d;
			if (*(uint *)&pBVar1->max_length <= (uint)x) goto LAB_1804d1347;
			pBVar2 = pBVar1->m_Items[x];
			if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d134d;
			if (*(uint *)&pBVar2->max_length <= y - 1U) goto LAB_1804d1347;
			if (pBVar2->m_Items[(longlong)y + -1] == (BaseChunkInst_o *)0x0) goto LAB_1804d134d;
			if ((pBVar2->m_Items[(longlong)y + -1]->fields).IsPurchased != false) {
				return true;
			}
		}
		if (x < 4) {
			pBVar1 = this->BaseChunks;
			if (pBVar1 == (BaseChunkInst_array_array *)0x0) goto LAB_1804d134d;
			if (*(uint *)&pBVar1->max_length <= x + 1U) goto LAB_1804d1347;
			pBVar2 = pBVar1->m_Items[(longlong)x + 1];
			if (pBVar2 == (BaseChunkInst_array *)0x0) goto LAB_1804d134d;
			if (*(uint *)&pBVar2->max_length <= (uint)y) goto LAB_1804d1347;
			if (pBVar2->m_Items[y] == (BaseChunkInst_o *)0x0) goto LAB_1804d134d;
			if ((pBVar2->m_Items[y]->fields).IsPurchased != false) {
				return true;
			}
		}
		if (3 < y) {
			return false;
		}
		pBVar1 = this->BaseChunks;
		if (pBVar1 != (BaseChunkInst_array_array *)0x0) {
			if (*(uint *)&pBVar1->max_length <= (uint)x) {
	LAB_1804d1347:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			pBVar2 = pBVar1->m_Items[x];
			if (pBVar2 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar2->max_length <= y + 1U) goto LAB_1804d1347;
				if (pBVar2->m_Items[(longlong)y + 1] != (BaseChunkInst_o *)0x0) {
					if ((pBVar2->m_Items[(longlong)y + 1]->fields).IsPurchased == false) {
						return false;
					}
					return true;
				}
			}
		}
	LAB_1804d134d:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4D0110 Offset: 0x4CF510 VA: 0x1804D0110
	public int GetBaseCols()
	{
		// Ghidra: int32_t MetaSaveData__GetBaseCols(MetaSaveData_o *this, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		iVar1 = MetaSaveData__GetMaxCol(this);
		iVar2 = MetaSaveData__GetMinCol(this);
		return iVar1 - iVar2;
	}

	// RVA: 0x4D0140 Offset: 0x4CF540 VA: 0x1804D0140
	public int GetBaseRows()
	{
		// Ghidra: int32_t MetaSaveData__GetBaseRows(MetaSaveData_o *this, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		iVar1 = MetaSaveData__GetMaxRow(this);
		iVar2 = MetaSaveData__GetMinRow(this);
		return iVar1 - iVar2;
	}

	// RVA: 0x4D0180 Offset: 0x4CF580 VA: 0x1804D0180
	public float GetCenterCol()
	{
		// Ghidra: float MetaSaveData__GetCenterCol(MetaSaveData_o *this, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		iVar1 = MetaSaveData__GetMinCol(this);
		iVar2 = MetaSaveData__GetMaxCol(this);
		return (float)(iVar2 + iVar1) * 0.5;
	}

	// RVA: 0x4D01C0 Offset: 0x4CF5C0 VA: 0x1804D01C0
	public float GetCenterRow()
	{
		// Ghidra: float MetaSaveData__GetCenterRow(MetaSaveData_o *this, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		iVar1 = MetaSaveData__GetMinRow(this);
		iVar2 = MetaSaveData__GetMaxRow(this);
		return (float)(iVar2 + iVar1) * 0.5;
	}

	// RVA: 0x4D0200 Offset: 0x4CF600 VA: 0x1804D0200
	public BuildingInst GetHome()
	{
		// Ghidra: BuildingInst_o * MetaSaveData__GetHome(MetaSaveData_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *__this_00;
		code *pcVar1;
		BuildingInst_o *pBVar2;

		if (DAT_183442458 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442458 = '\x01';
		}
		__this_00 = this->Buildings;
		if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			pBVar2 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			return pBVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pBVar2 = (BuildingInst_o *)(*pcVar1)();
		return pBVar2;
	}

	// RVA: 0x4D1000 Offset: 0x4D0400 VA: 0x1804D1000
	public bool HasBuilding(BuildingType bt)
	{
		// Ghidra: bool MetaSaveData__HasBuilding(MetaSaveData_o *this, int32_t bt, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *pSVar1;
		code *pcVar2;
		undefined uVar3;
		int64_t iVar4;
		int index;

		if (DAT_183442459 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442459 = '\x01';
		}
		index = 0;
		pSVar1 = this->Buildings;
		while (pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			pSVar1 = this->Buildings;
			if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar4 == 0)) break;
			if (*(int *)(iVar4 + 0x14) == bt) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->Buildings;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x4D10C0 Offset: 0x4D04C0 VA: 0x1804D10C0
	public bool HasResourceTile()
	{
		// Ghidra: bool MetaSaveData__HasResourceTile(MetaSaveData_o *this, MethodInfo *method)
		int32_t iVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		System_Collections_Generic_List_BuildingInst__o *pSVar5;
		int64_t iVar6;
		int index;

		if (DAT_18344245a == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_18344245a = '\x01';
		}
		pSVar5 = this->Buildings;
		index = 0;
		if (pSVar5 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			while( true ) {
				if (pSVar5->_size <= index) {
					return false;
				}
				pSVar5 = this->Buildings;
				if ((pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar6 == 0)) break;
				iVar1 = *(int32_t *)(iVar6 + 0x14);
				bVar3 = BuildingUtl__IsResource(iVar1);
				if (bVar3) {
					return true;
				}
				pSVar5 = this->Buildings;
				if ((pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar6 == 0)) break;
				iVar1 = *(int32_t *)(iVar6 + 0x14);
				bVar3 = BuildingUtl__IsWorkstation(iVar1);
				if (bVar3) {
					return true;
				}
				pSVar5 = this->Buildings;
				index = index + 1;
				if (pSVar5 == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x4D0F30 Offset: 0x4D0330 VA: 0x1804D0F30
	public bool HasAnythingToHarvest()
	{
		// Ghidra: bool MetaSaveData__HasAnythingToHarvest(MetaSaveData_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		int32_t iVar5;
		BuildingInst_o *__this_00;
		int index;

		if (DAT_18344245b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_18344245b = '\x01';
		}
		index = 0;
		pSVar1 = this->Buildings;
		while (pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				return false;
			}
			pSVar1 = this->Buildings;
			if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),__this_00 == (BuildingInst_o *)0x0)) break;
			bVar3 = BuildingInst__CanHarvest(__this_00);
			if ((bVar3) && (iVar5 = BuildingInst__GetNumResources(__this_00), 0 < iVar5)) {
				return true;
			}
			index = index + 1;
			pSVar1 = this->Buildings;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x4D1360 Offset: 0x4D0760 VA: 0x1804D1360
	public bool IsWorkerAvailableToGather()
	{
		// Ghidra: bool MetaSaveData__IsWorkerAvailableToGather(MetaSaveData_o *this, MethodInfo *method)
		CharMetaInst_array *pCVar1;
		longlong lVar2;
		code *pcVar3;
		undefined uVar4;
		longlong lVar5;
		uint uVar6;

		pCVar1 = this->Chars;
		uVar6 = 0;
		if (pCVar1 != (CharMetaInst_array *)0x0) {
			lVar5 = 0x20;
			while( true ) {
				if ((int)*(uint *)&pCVar1->max_length <= (int)uVar6) {
					return false;
				}
				if (*(uint *)&pCVar1->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					uVar4 = (*pcVar3)();
					return (bool)uVar4;
				}
				lVar2 = *(longlong *)((longlong)pCVar1->m_Items + lVar5 + -0x20);
				if (lVar2 == 0) break;
				if ((*(char *)(lVar2 + 0x40) != '\0') && (*(int *)(*(longlong *)((longlong)pCVar1->m_Items + lVar5 + -0x20) + 0x14) == 0)) {
					return true;
				}
				uVar6 = uVar6 + 1;
				lVar5 = lVar5 + 8;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4D0170 Offset: 0x4CF570 VA: 0x1804D0170
	public int GetBaseSeed()
	{
		// Ghidra: int32_t MetaSaveData__GetBaseSeed(MetaSaveData_o *this, MethodInfo *method)
		return this->Seed + this->CurDay;
	}

	// RVA: 0x4D0250 Offset: 0x4CF650 VA: 0x1804D0250
	public CharMetaInst GetLastCharInst()
	{
		// Ghidra: CharMetaInst_o * MetaSaveData__GetLastCharInst(MetaSaveData_o *this, MethodInfo *method)
		uint uVar1;
		CharMetaInst_array *pCVar2;
		code *pcVar3;
		CharMetaInst_o *pCVar4;

		pCVar2 = this->Chars;
		if (pCVar2 == (CharMetaInst_array *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pCVar4 = (CharMetaInst_o *)(*pcVar3)();
			return pCVar4;
		}
		uVar1 = this->LastChar;
		if (uVar1 < *(uint *)&pCVar2->max_length) {
			return pCVar2->m_Items[(int)uVar1];
		}
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		pCVar4 = (CharMetaInst_o *)(*pcVar3)();
		return pCVar4;
	}

	// RVA: 0x4D17F0 Offset: 0x4D0BF0 VA: 0x1804D17F0
	public void RecalculateLaunchersIfNeeded()
	{
		// Ghidra: void MetaSaveData__RecalculateLaunchersIfNeeded(MetaSaveData_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		int index;

		if (DAT_18344245c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6298/*"Recalculating Launchers..."*/);
			DAT_18344245c = '\x01';
		}
		if (this->ShouldRecalculateLaunchers == false) {
			return;
		}
		Mathk__Log__ICF1633((Il2CppObject *)"Recalculating Launchers...");
		index = 0;
		pSVar1 = this->Buildings;
		while (pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
			if (pSVar1->_size <= index) {
				this->ShouldRecalculateLaunchers = false;
				return;
			}
			pSVar1 = this->Buildings;
			if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar3 == 0)) break;
			if (*(int *)(iVar3 + 0x14) == 0x2e) {
				pSVar1 = this->Buildings;
				if ((pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar3 == 0)) break;
				BallUtl__CalculateLauncherHitBuildings(*(BuildingObj_o **)(iVar3 + 0x68));
			}
			index = index + 1;
			pSVar1 = this->Buildings;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4D0B50 Offset: 0x4CFF50 VA: 0x1804D0B50
	public List<CharType> GetUnlockedChars()
	{
		// Ghidra: System_Collections_Generic_List_CharType__o * MetaSaveData__GetUnlockedChars(MetaSaveData_o *this, MethodInfo *method)
		longlong lVar1;
		code *pcVar2;
		System_Collections_Generic_List_int__o *__this_00;
		System_Collections_Generic_List_CharType__o *pSVar3;
		CharMetaInst_array *pCVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_18344245d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<CharType>_TypeInfo);
			DAT_18344245d = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
		pCVar4 = this->Chars;
		uVar5 = 0;
		if (pCVar4 != (CharMetaInst_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pCVar4->max_length <= (int)uVar5) {
					return (System_Collections_Generic_List_CharType__o *)__this_00;
				}
				pCVar4 = this->Chars;
				if (pCVar4 == (CharMetaInst_array *)0x0) break;
				if (*(uint *)&pCVar4->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					pSVar3 = (System_Collections_Generic_List_CharType__o *)(*pcVar2)();
					return pSVar3;
				}
				lVar1 = *(longlong *)((longlong)pCVar4->m_Items + lVar6 + -0x20);
				if (lVar1 == 0) break;
				if (*(char *)(lVar1 + 0x40) != '\0') {
					if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
					FUN_1800039a0(__this_00,*(undefined4 *)(lVar1 + 0x10),Method_System_Collections_Generic_List<CharType>_Add__);
				}
				pCVar4 = this->Chars;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pCVar4 != (CharMetaInst_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_List_CharType__o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x4D0AD0 Offset: 0x4CFED0 VA: 0x1804D0AD0
	public int GetNumUnlockedChars()
	{
		// Ghidra: int32_t MetaSaveData__GetNumUnlockedChars(MetaSaveData_o *this, MethodInfo *method)
		CharMetaInst_array *pCVar1;
		CharMetaInst_array *pCVar2;
		longlong lVar3;
		code *pcVar4;
		uint uVar5;
		int32_t iVar6;
		uint uVar7;
		uint uVar8;
		longlong lVar9;

		pCVar1 = this->Chars;
		uVar7 = 0;
		if (pCVar1 != (CharMetaInst_array *)0x0) {
			lVar9 = 0x20;
			pCVar2 = this->Chars;
			uVar5 = uVar7;
			while( true ) {
				uVar8 = uVar5;
				if (*(int *)&pCVar1->max_length <= (int)uVar7) {
					return uVar8;
				}
				if (*(uint *)&pCVar2->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar6 = (*pcVar4)();
					return iVar6;
				}
				lVar3 = *(longlong *)((longlong)pCVar2->m_Items + lVar9 + -0x20);
				if (lVar3 == 0) break;
				uVar7 = uVar7 + 1;
				lVar9 = lVar9 + 8;
				uVar5 = uVar8 + 1;
				if (*(char *)(lVar3 + 0x40) == '\0') {
					uVar5 = uVar8;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x4D0C50 Offset: 0x4D0050 VA: 0x1804D0C50
	public WeightedEnumList<CharType> GetWeightedCharListForBonus()
	{
		// Ghidra: WeightedEnumList_CharType__o * MetaSaveData__GetWeightedCharListForBonus(MetaSaveData_o *this, MethodInfo *method)
		uint uVar1;
		CharMetaInst_o *__this_00;
		System_Collections_Generic_List_LevelData____o *list;
		LevelData_o *__this_01;
		System_Int32_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		WeightedEnumList_T__o *__this_02;
		LevelData_array *pLVar5;
		WeightedEnumList_CharType__o *pWVar6;
		CharMetaInst_array *pCVar7;
		LevelData_o **ppLVar8;
		uint uVar9;
		uint uVar10;
		longlong lVar11;
		float weight;

		if (DAT_18344245e == '\0') {
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<LevelData[]>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>_Add__);
			FUN_1802b54c0(&Method_WeightedEnumList<CharType>__ctor__);
			FUN_1802b54c0(&WeightedEnumList<CharType>_TypeInfo);
			DAT_18344245e = '\x01';
		}
		__this_02 = (WeightedEnumList_T__o *)thunk_FUN_1802f0450(WeightedEnumList<CharType>_TypeInfo);
		WeightedEnumList<Int32Enum>___ctor(__this_02,(MethodInfo_E0DC80 *)Method_WeightedEnumList<CharType>__ctor__);
		pCVar7 = this->Chars;
		uVar10 = 0;
		if (pCVar7 == (CharMetaInst_array *)0x0) {
	LAB_1804d0f1c:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			pWVar6 = (WeightedEnumList_CharType__o *)(*pcVar3)();
			return pWVar6;
		}
		lVar11 = 0x20;
	LAB_1804d0d50:
		if (*(int *)&pCVar7->max_length <= (int)uVar10) {
			return (WeightedEnumList_CharType__o *)__this_02;
		}
		pCVar7 = this->Chars;
		if (pCVar7 != (CharMetaInst_array *)0x0) {
			if (*(uint *)&pCVar7->max_length <= uVar10) {
	LAB_1804d0f22:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pWVar6 = (WeightedEnumList_CharType__o *)(*pcVar3)();
				return pWVar6;
			}
			__this_00 = *(CharMetaInst_o **)((longlong)pCVar7->m_Items + lVar11 + -0x20);
			if (__this_00 != (CharMetaInst_o *)0x0) {
				if (((__this_00->IsUnlocked == false) || (bVar4 = CharMetaInst__CanBeSentToBattle(__this_00), !bVar4)) || (__this_00->Type == 0x16)) goto LAB_1804d0eb3;
				list = this->NGPlusLvlData;
				if (list != (System_Collections_Generic_List_LevelData____o *)0x0) {
					if (list->_size < 1) {
						pLVar5 = this->LvlData;
					}
					else {
						pLVar5 = (LevelData_array *)ListUtl__GetLastItem<object> ((System_Collections_Generic_List_T__o *)list,(MethodInfo_947E10 *)Method_ListUtl_GetLastItem<LevelData[]>__);
					}
					uVar9 = 0;
					ppLVar8 = pLVar5->m_Items;
					weight = 0.0;
					if (pLVar5 != (LevelData_array *)0x0) {
	LAB_1804d0df3:
						do {
							if ((int)*(uint *)&pLVar5->max_length <= (int)uVar9) goto LAB_1804d0e8a;
							if (*(uint *)&pLVar5->max_length <= uVar9) goto LAB_1804d0f22;
							__this_01 = *ppLVar8;
							if (__this_01 == (LevelData_o *)0x0) break;
							if ((__this_01->Type < 0xc) && (bVar4 = LevelData__IsUnlocked(__this_01), bVar4)) {
								pSVar2 = __this_01->BestDifficultyByChar;
								if (pSVar2 == (System_Int32_array *)0x0) break;
								uVar1 = __this_00->Type;
								if (*(uint *)&pSVar2->max_length <= uVar1) goto LAB_1804d0f22;
								if (pSVar2->m_Items[(int)uVar1] < 1) {
									bVar4 = DLCUtl__IsDLC(__this_01->Type);
									if ((bVar4) && (weight < 20.0)) {
										uVar9 = uVar9 + 1;
										weight = weight + 20.0;
										ppLVar8 = ppLVar8 + 1;
										goto LAB_1804d0df3;
									}
									if (weight == 0.0) {
										uVar9 = uVar9 + 1;
										weight = weight + 10.0;
										ppLVar8 = ppLVar8 + 1;
										goto LAB_1804d0df3;
									}
									weight = weight + 1.0;
								}
							}
							uVar9 = uVar9 + 1;
							ppLVar8 = ppLVar8 + 1;
						} while( true );
					}
				}
			}
		}
		goto LAB_1804d0f1c;
	LAB_1804d0e8a:
		if (0.0 < weight) {
			if (__this_02 == (WeightedEnumList_T__o *)0x0) goto LAB_1804d0f1c;
			WeightedEnumList<Int32Enum>__Add(__this_02,__this_00->Type,weight,(MethodInfo_E0CE30 *)Method_WeightedEnumList<CharType>_Add__);
		}
	LAB_1804d0eb3:
		pCVar7 = this->Chars;
		uVar10 = uVar10 + 1;
		lVar11 = lVar11 + 8;
		if (pCVar7 == (CharMetaInst_array *)0x0) goto LAB_1804d0f1c;
		goto LAB_1804d0d50;
	}

	// RVA: 0x4D09C0 Offset: 0x4CFDC0 VA: 0x1804D09C0
	public int GetNumLevelsComplete()
	{
		// Ghidra: int32_t MetaSaveData__GetNumLevelsComplete(MetaSaveData_o *this, MethodInfo *method)
		LevelData_array *pLVar1;
		LevelData_array *pLVar2;
		longlong lVar3;
		code *pcVar4;
		uint uVar5;
		int32_t iVar6;
		uint uVar7;
		uint uVar8;
		longlong lVar9;

		pLVar1 = this->LvlData;
		uVar7 = 0;
		if (pLVar1 != (LevelData_array *)0x0) {
			lVar9 = 0x20;
			pLVar2 = this->LvlData;
			uVar5 = uVar7;
			while( true ) {
				uVar8 = uVar5;
				if (*(int *)&pLVar1->max_length <= (int)uVar7) {
					return uVar8;
				}
				if (*(uint *)&pLVar2->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar6 = (*pcVar4)();
					return iVar6;
				}
				lVar3 = *(longlong *)((longlong)pLVar2->m_Items + lVar9 + -0x20);
				if (lVar3 == 0) break;
				uVar7 = uVar7 + 1;
				lVar9 = lVar9 + 8;
				uVar5 = uVar8 + 1;
				if (*(char *)(lVar3 + 0x18) == '\0') {
					uVar5 = uVar8;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x4D04A0 Offset: 0x4CF8A0 VA: 0x1804D04A0
	public LevelData GetLvlData(LevelType t, int ngPlus)
	{
		// Ghidra: LevelData_o * MetaSaveData__GetLvlData(MetaSaveData_o *this, int32_t t, int32_t ngPlus, MethodInfo *method)
		LevelData_array *pLVar1;
		System_Collections_Generic_List_LevelData____o *__this_00;
		code *pcVar2;
		int64_t iVar3;
		LevelData_o *pLVar4;

		if (DAT_18344245f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
			DAT_18344245f = '\x01';
		}
		if (ngPlus < 1) {
			pLVar1 = this->LvlData;
			if (pLVar1 == (LevelData_array *)0x0) {
	LAB_1804d0569:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pLVar4 = (LevelData_o *)(*pcVar2)();
				return pLVar4;
			}
			if ((uint)t < *(uint *)&pLVar1->max_length) {
				return pLVar1->m_Items[t];
			}
		}
		else {
			if ((this->NGPlusLvlData == (System_Collections_Generic_List_LevelData____o *)0x0) || (__this_00 = this->NGPlusLvlData, __this_00->_size <= ngPlus + -1)) {
				return (LevelData_o *)0x0;
			}
			iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,ngPlus + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
			if (iVar3 == 0) goto LAB_1804d0569;
			if ((uint)t < *(uint *)(iVar3 + 0x18)) {
				return *(LevelData_o **)(iVar3 + 0x20 + (longlong)t * 8);
			}
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		pLVar4 = (LevelData_o *)(*pcVar2)();
		return pLVar4;
	}

	// RVA: 0x4D02F0 Offset: 0x4CF6F0 VA: 0x1804D02F0
	public LevelType GetLatestUnlockedLevel(bool isDlc)
	{
		// Ghidra: int32_t MetaSaveData__GetLatestUnlockedLevel(MetaSaveData_o *this, bool isDlc, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		uint uVar3;
		LevelType_array *pLVar4;

		if (DAT_183442460 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442460 = '\x01';
		}
		if (isDlc) {
			pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
			if (pLVar4 == (LevelType_array *)0x0) goto LAB_1804d03ab;
			uVar3 = this->ElevatorDLCLvl % *(int *)&pLVar4->max_length;
			if (*(uint *)&pLVar4->max_length <= uVar3) goto LAB_1804d03b1;
		}
		else {
			pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
			if (pLVar4 == (LevelType_array *)0x0) {
	LAB_1804d03ab:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				iVar2 = (*pcVar1)();
				return iVar2;
			}
			uVar3 = this->ElevatorLvl % *(int *)&pLVar4->max_length;
			if (*(uint *)&pLVar4->max_length <= uVar3) {
	LAB_1804d03b1:
				FUN_1802b5700();
				pcVar1 = (code *)swi(3);
				iVar2 = (*pcVar1)();
				return iVar2;
			}
		}
		return pLVar4->m_Items[(int)uVar3];
	}

	// RVA: 0x4D0280 Offset: 0x4CF680 VA: 0x1804D0280
	public int GetLatestNGPlusLevel(bool isDlc)
	{
		// Ghidra: int32_t MetaSaveData__GetLatestNGPlusLevel(MetaSaveData_o *this, bool isDlc, MethodInfo *method)
		System_Collections_Generic_List_LevelData____o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442461 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			DAT_183442461 = '\x01';
		}
		if (isDlc) {
			return this->DLCNGPlusLvl;
		}
		pSVar1 = this->NGPlusLvlData;
		if (pSVar1 != (System_Collections_Generic_List_LevelData____o *)0x0) {
			return pSVar1->_size;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x4D03C0 Offset: 0x4CF7C0 VA: 0x1804D03C0
	public LevelData GetLatestUnlockedLvlData(bool isDlc)
	{
		// Ghidra: LevelData_o * MetaSaveData__GetLatestUnlockedLvlData(MetaSaveData_o *this, bool isDlc, MethodInfo *method)
		code *pcVar1;
		int32_t t;
		LevelData_o *pLVar2;
		int32_t iVar3;
		LevelType_array *pLVar4;

		if (DAT_183442462 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442462 = '\x01';
		}
		if (isDlc) {
			t = MetaSaveData__GetLatestUnlockedLevel(this,isDlc);
			iVar3 = this->ElevatorDLCLvl;
			pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
		}
		else {
			t = MetaSaveData__GetLatestUnlockedLevel(this,false);
			iVar3 = this->ElevatorLvl;
			pLVar4 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		}
		if (pLVar4 != (LevelType_array *)0x0) {
			pLVar2 = MetaSaveData__GetLvlData(this,t,iVar3 / *(int *)&pLVar4->max_length);
			return pLVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pLVar2 = (LevelData_o *)(*pcVar1)();
		return pLVar2;
	}

	// RVA: 0x4D07E0 Offset: 0x4CFBE0 VA: 0x1804D07E0
	public LevelData GetNextLockedLvlData(bool isDlc)
	{
		// Ghidra: LevelData_o * MetaSaveData__GetNextLockedLvlData(MetaSaveData_o *this, bool isDlc, MethodInfo *method)
		int iVar1;
		System_Int32_array *pSVar2;
		System_Collections_Generic_List_LevelData____o *pSVar3;
		code *pcVar4;
		uint uVar5;
		LevelData_o *pLVar6;
		LevelType_array *pLVar7;
		uint uVar8;
		int ngPlus;

		if (DAT_183442463 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442463 = '\x01';
		}
		uVar5 = MetaSaveData__GetLatestUnlockedLevel(this,isDlc);
		if (DAT_183442461 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			DAT_183442461 = '\x01';
		}
		if (isDlc) {
			iVar1 = this->DLCNGPlusLvl;
			pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
			if (pSVar2 != (System_Int32_array *)0x0) {
				if (*(uint *)&pSVar2->max_length <= uVar5) {
	LAB_1804d09b3:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					pLVar6 = (LevelData_o *)(*pcVar4)();
					return pLVar6;
				}
				pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
				uVar5 = pSVar2->m_Items[(int)uVar5] + 1;
				if (pLVar7 != (LevelType_array *)0x0) {
					ngPlus = iVar1 + 1;
					uVar8 = 0;
					if ((int)uVar5 < *(int *)&pLVar7->max_length) {
						ngPlus = iVar1;
						uVar8 = uVar5;
					}
					pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
					if (pLVar7 != (LevelType_array *)0x0) {
						if (uVar8 < *(uint *)&pLVar7->max_length) {
	LAB_1804d08ee:
							pLVar6 = MetaSaveData__GetLvlData(this,pLVar7->m_Items[(int)uVar8],ngPlus);
							return pLVar6;
						}
						goto LAB_1804d09b3;
					}
				}
			}
		}
		else {
			pSVar3 = this->NGPlusLvlData;
			if (pSVar3 != (System_Collections_Generic_List_LevelData____o *)0x0) {
				iVar1 = pSVar3->_size;
				pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
				if (pSVar2 != (System_Int32_array *)0x0) {
					if (*(uint *)&pSVar2->max_length <= uVar5) goto LAB_1804d09b3;
					pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					uVar5 = pSVar2->m_Items[(int)uVar5] + 1;
					if (pLVar7 != (LevelType_array *)0x0) {
						ngPlus = iVar1 + 1;
						uVar8 = 0;
						if ((int)uVar5 < *(int *)&pLVar7->max_length) {
							ngPlus = iVar1;
							uVar8 = uVar5;
						}
						pLVar7 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
						if (pLVar7 != (LevelType_array *)0x0) {
							if (uVar8 < *(uint *)&pLVar7->max_length) goto LAB_1804d08ee;
							goto LAB_1804d09b3;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pLVar6 = (LevelData_o *)(*pcVar4)();
		return pLVar6;
	}

	// RVA: 0x4D14B0 Offset: 0x4D08B0 VA: 0x1804D14B0
	public void MarkPlaythroughComplete(int ngPlus)
	{
		// Ghidra: void MetaSaveData__MarkPlaythroughComplete(MetaSaveData_o *this, int32_t ngPlus, MethodInfo *method)
		int32_t *piVar1;
		longlong lVar2;
		System_Collections_Generic_List_LevelData____o *pSVar3;
		LevelData_array_array *pLVar4;
		SaveMgr_o *pSVar5;
		LevelType_array *pLVar6;
		AchMgr_o *__this_00;
		code *pcVar7;
		MethodInfo *pMVar8;
		int iVar9;
		CharMetaInst_array *pCVar10;
		LevelData_array *item;
		LevelData_o *__this_01;
		undefined8 uVar11;
		uint uVar12;
		uint t;
		int iVar13;
		longlong lVar14;
		LevelData_o **ppLVar15;

		if (DAT_183442464 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&LevelData___TypeInfo);
			FUN_1802b54c0(&LevelData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_183442464 = '\x01';
		}
		pCVar10 = this->Chars;
		t = 0;
		uVar12 = 0;
		if (pCVar10 != (CharMetaInst_array *)0x0) {
			lVar14 = 0x20;
			do {
				if (*(int *)&pCVar10->max_length <= (int)uVar12) {
					pSVar3 = this->NGPlusLvlData;
					if (pSVar3 != (System_Collections_Generic_List_LevelData____o *)0x0) {
						if (ngPlus + 1 <= pSVar3->_size) goto LAB_1804d172a;
						item = (LevelData_array *)FUN_1802b4870(LevelData___TypeInfo,0xc);
						if (item != (LevelData_array *)0x0) {
							ppLVar15 = item->m_Items;
							goto LAB_1804d15e2;
						}
					}
					break;
				}
				pCVar10 = this->Chars;
				if (pCVar10 == (CharMetaInst_array *)0x0) break;
				if (*(uint *)&pCVar10->max_length <= uVar12) goto LAB_1804d17df;
				lVar2 = *(longlong *)((longlong)pCVar10->m_Items + lVar14 + -0x20);
				if (lVar2 == 0) break;
				if (*(int *)(lVar2 + 0x14) == 2) {
					*(undefined4 *)(lVar2 + 0x14) = 0;
				}
				pCVar10 = this->Chars;
				uVar12 = uVar12 + 1;
				lVar14 = lVar14 + 8;
			} while (pCVar10 != (CharMetaInst_array *)0x0);
		}
		goto LAB_1804d17c9;
	LAB_1804d15e2:
		pMVar8 = Method_System_Collections_Generic_List<LevelData[]>_Add__;
		if (*(int *)(&item->bounds + 1) <= (int)t) goto LAB_1804d164c;
		__this_01 = (LevelData_o *)thunk_FUN_1802f0450(LevelData_TypeInfo);
		LevelData___ctor(__this_01,t,ngPlus + 1);
		if ((__this_01 != (LevelData_o *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(__this_01,(((item->obj).klass)->_1).element_class), lVar14 == 0)) {
			uVar11 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar11,0);
			pcVar7 = (code *)swi(3);
			(*pcVar7)();
			return;
		}
		if (*(uint *)(&item->bounds + 1) <= t) goto LAB_1804d17df;
		*ppLVar15 = __this_01;
		thunk_FUN_180331db0(item->m_Items + (int)t,__this_01);
		t = t + 1;
		ppLVar15 = ppLVar15 + 1;
		goto LAB_1804d15e2;
	LAB_1804d164c:
		pSVar3 = this->NGPlusLvlData;
		if (pSVar3 != (System_Collections_Generic_List_LevelData____o *)0x0) {
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pLVar4 = pSVar3->_items;
			if (pLVar4 != (LevelData_array_array *)0x0) {
				uVar12 = pSVar3->_size;
				if (uVar12 < *(uint *)&pLVar4->max_length) {
					pSVar3->_size = uVar12 + 1;
					if (*(uint *)&pLVar4->max_length <= uVar12) {
	LAB_1804d17df:
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pLVar4->m_Items[(int)uVar12] = item;
					thunk_FUN_180331db0(pLVar4->m_Items + (int)uVar12);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)item,(MethodInfo_13CF940 *)pMVar8->klass->rgctx_data[0xe].method);
				}
				pSVar5 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar5 != (SaveMgr_o *)0x0) {
					if (DAT_183442479 == '\0') {
						FUN_1802b54c0(&Mathk_TypeInfo);
						FUN_1802b54c0(&StringLiteral_15741/*"Meta save marked dirty"*/);
						DAT_183442479 = '\x01';
					}
					if (pSVar5->_metaDirty == false) {
						pSVar5->_metaDirty = true;
						Mathk__Log__ICF1633((Il2CppObject *)"Meta save marked dirty");
					}
	LAB_1804d172a:
					iVar13 = this->ElevatorLvl;
					pLVar6 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					if (pLVar6 != (LevelType_array *)0x0) {
						iVar9 = (ngPlus + 1) * *(int *)&pLVar6->max_length;
						if (iVar13 <= iVar9) {
							iVar13 = iVar9;
						}
						this->ElevatorLvl = iVar13;
						__this_00 = AchMgr_TypeInfo->static_fields->I;
						if (__this_00 != (AchMgr_o *)0x0) {
							AchMgr__Earn(__this_00,0x3e);
							return;
						}
					}
				}
			}
		}
	LAB_1804d17c9:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4D13D0 Offset: 0x4D07D0 VA: 0x1804D13D0
	public void MarkDLCPlaythroughComplete(int ngPlus)
	{
		// Ghidra: void MetaSaveData__MarkDLCPlaythroughComplete(MetaSaveData_o *this, int32_t ngPlus, MethodInfo *method)
		LevelType_array *pLVar1;
		AchMgr_o *__this_00;
		code *pcVar2;
		int iVar3;
		int iVar4;

		if (DAT_183442465 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183442465 = '\x01';
		}
		iVar4 = this->ElevatorDLCLvl;
		this->DLCNGPlusLvl = ngPlus + 1;
		pLVar1 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
		if (pLVar1 != (LevelType_array *)0x0) {
			iVar3 = (ngPlus + 1) * *(int *)&pLVar1->max_length;
			if (iVar4 <= iVar3) {
				iVar4 = iVar3;
			}
			this->ElevatorDLCLvl = iVar4;
			__this_00 = AchMgr_TypeInfo->static_fields->I;
			if (__this_00 != (AchMgr_o *)0x0) {
				AchMgr__Earn(__this_00,0x51);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}
