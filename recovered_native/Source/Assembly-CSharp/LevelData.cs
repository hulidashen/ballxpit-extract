// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LevelData
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class LevelData // TypeDefIndex: 897
{
	// Fields
	public LevelType Type; // 0x10
	public int NGPlusLvl; // 0x14
	public bool DidComplete; // 0x18
	public bool SawCompletionUnlocks; // 0x19
	public bool SawElevatorReadyToUpgrade; // 0x1A
	public int[] BestDifficultyByChar; // 0x20
	public float[] BestTimeByChar; // 0x28
	public int[][] BestDifficultyByCharCombo; // 0x30
	public float[][] BestTimeByCharCombo; // 0x38
	public PieceMetaData[] EnemyData; // 0x40
	public int NumBlueprintDropAttempts; // 0x48
	public int BestEndlessDepth; // 0x4C
	public int NumAttempts; // 0x50
	public int[] NumAttemptsByChar; // 0x58
	public int NumAttemptsBeforeCompletion; // 0x60
	public int[] NumAttemptsBeforeCompletionByChar; // 0x68

	// Methods

	// RVA: 0x4CF4A0 Offset: 0x4CE8A0 VA: 0x1804CF4A0
	public void .ctor(LevelType t, int ngPlus)
	{
		// Ghidra: void LevelData___ctor(LevelData_o *this, int32_t t, int32_t ngPlus, MethodInfo *method)
		undefined4 uVar1;
		InfoDB_o *pIVar2;
		LevelInfo_array *pLVar3;
		LevelInfo_o *pLVar4;
		GridPieceInfo_array *pGVar5;
		code *pcVar6;
		bool bVar7;
		System_Int32_array *pSVar8;
		System_Single_array *pSVar9;
		System_Int32_array_array *pSVar10;
		System_Single_array_array *pSVar11;
		undefined8 uVar12;
		PieceMetaData_array *pPVar13;
		Il2CppObject *msg;
		uint uVar14;
		uint uVar15;
		longlong lVar16;
		longlong lVar17;

		if (DAT_18344244a == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&int_____TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PieceMetaData___TypeInfo);
			FUN_1802b54c0(&PieceMetaData_TypeInfo);
			FUN_1802b54c0(&float_____TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			DAT_18344244a = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Type = t;
		this->NGPlusLvl = ngPlus;
		pSVar8 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
		this->BestDifficultyByChar = pSVar8;
		thunk_FUN_180331db0(&this->BestDifficultyByChar,pSVar8);
		pSVar9 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,0x1f);
		this->BestTimeByChar = pSVar9;
		thunk_FUN_180331db0(&this->BestTimeByChar,pSVar9);
		pSVar10 = (System_Int32_array_array *)FUN_1802b4870(int_____TypeInfo,0x1f);
		this->BestDifficultyByCharCombo = pSVar10;
		thunk_FUN_180331db0(&this->BestDifficultyByCharCombo,pSVar10);
		pSVar11 = (System_Single_array_array *)FUN_1802b4870(float_____TypeInfo,0x1f);
		this->BestTimeByCharCombo = pSVar11;
		thunk_FUN_180331db0(&this->BestTimeByCharCombo,pSVar11);
		pSVar8 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
		this->NumAttemptsByChar = pSVar8;
		thunk_FUN_180331db0(&this->NumAttemptsByChar,pSVar8);
		pSVar8 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,0x1f);
		this->NumAttemptsBeforeCompletionByChar = pSVar8;
		thunk_FUN_180331db0(&this->NumAttemptsBeforeCompletionByChar);
		pSVar10 = this->BestDifficultyByCharCombo;
		uVar15 = 0;
		uVar14 = 0;
		if (pSVar10 != (System_Int32_array_array *)0x0) {
			lVar17 = 0x20;
			lVar16 = 0x20;
			do {
				if (*(int *)&pSVar10->max_length <= (int)uVar14) {
					pIVar2 = InfoDB_TypeInfo->static_fields->I;
					bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pIVar2,(UnityEngine_Object_o *)0x0);
					if (bVar7) {
						return;
					}
					pIVar2 = InfoDB_TypeInfo->static_fields->I;
					if ((pIVar2 != (InfoDB_o *)0x0) && (pLVar3 = pIVar2->Levels, pLVar3 != (LevelInfo_array *)0x0)) {
						uVar14 = this->Type;
						if (*(uint *)&pLVar3->max_length <= uVar14) goto LAB_1804cf852;
						pLVar4 = pLVar3->m_Items[(int)uVar14];
						if ((pLVar4 != (LevelInfo_o *)0x0) && (pGVar5 = pLVar4->EnemyList, pGVar5 != (GridPieceInfo_array *)0x0)) {
							pPVar13 = (PieceMetaData_array *)FUN_1802b4870(PieceMetaData___TypeInfo,*(undefined4 *)&pGVar5->max_length);
							this->EnemyData = pPVar13;
							thunk_FUN_180331db0(&this->EnemyData);
							pPVar13 = this->EnemyData;
							goto joined_r0x0001804cf77b;
						}
					}
					break;
				}
				pSVar10 = this->BestDifficultyByCharCombo;
				uVar12 = FUN_1802b4870(int___TypeInfo,0x1f);
				if (pSVar10 == (System_Int32_array_array *)0x0) break;
				if (*(uint *)&pSVar10->max_length <= uVar14) goto LAB_1804cf852;
				*(undefined8 *)((longlong)pSVar10->m_Items + lVar16 + -0x20) = uVar12;
				thunk_FUN_180331db0(pSVar10->m_Items + (int)uVar14,uVar12);
				pSVar11 = this->BestTimeByCharCombo;
				uVar12 = FUN_1802b4870(float___TypeInfo,0x1f);
				if (pSVar11 == (System_Single_array_array *)0x0) break;
				if (*(uint *)&pSVar11->max_length <= uVar14) goto LAB_1804cf852;
				*(undefined8 *)((longlong)pSVar11->m_Items + lVar16 + -0x20) = uVar12;
				thunk_FUN_180331db0(pSVar11->m_Items + (int)uVar14);
				pSVar10 = this->BestDifficultyByCharCombo;
				uVar14 = uVar14 + 1;
				lVar16 = lVar16 + 8;
			} while (pSVar10 != (System_Int32_array_array *)0x0);
		}
	LAB_1804cf83c:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	joined_r0x0001804cf77b:
		if (pPVar13 == (PieceMetaData_array *)0x0) goto LAB_1804cf83c;
		if (*(int *)&pPVar13->max_length <= (int)uVar15) {
			return;
		}
		pGVar5 = pLVar4->EnemyList;
		pPVar13 = this->EnemyData;
		if (pGVar5 == (GridPieceInfo_array *)0x0) goto LAB_1804cf83c;
		if (*(uint *)&pGVar5->max_length <= uVar15) {
	LAB_1804cf852:
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		lVar16 = *(longlong *)((longlong)pGVar5->m_Items + lVar17 + -0x20);
		if (lVar16 == 0) goto LAB_1804cf83c;
		uVar1 = *(undefined4 *)(lVar16 + 0x58);
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PieceMetaData_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = uVar1;
		if (pPVar13 == (PieceMetaData_array *)0x0) goto LAB_1804cf83c;
		lVar16 = thunk_FUN_1802ef2d0(msg,(((pPVar13->obj).klass)->_1).element_class);
		if (lVar16 == 0) {
			uVar12 = thunk_FUN_1802c9ca0();
			FUN_1802b56d0(uVar12,0);
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		if (*(uint *)&pPVar13->max_length <= uVar15) goto LAB_1804cf852;
		*(Il2CppObject **)((longlong)pPVar13->m_Items + lVar17 + -0x20) = msg;
		thunk_FUN_180331db0(pPVar13->m_Items + (int)uVar15);
		pPVar13 = this->EnemyData;
		uVar15 = uVar15 + 1;
		lVar17 = lVar17 + 8;
		goto joined_r0x0001804cf77b;
	}

	// RVA: 0x4CF170 Offset: 0x4CE570 VA: 0x1804CF170
	public void Reset()
	{
		// Ghidra: void LevelData__Reset(LevelData_o *this, MethodInfo *method)
		code *pcVar1;
		System_Int32_array *pSVar2;
		uint uVar3;
		longlong lVar4;

		pSVar2 = this->BestDifficultyByChar;
		uVar3 = 0;
		this->DidComplete = false;
		this->SawCompletionUnlocks = false;
		if (pSVar2 != (System_Int32_array *)0x0) {
			lVar4 = 0x20;
			do {
				if (*(int *)&pSVar2->max_length <= (int)uVar3) {
					return;
				}
				pSVar2 = this->BestDifficultyByChar;
				if (pSVar2 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar2->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				*(undefined4 *)((longlong)pSVar2->m_Items + lVar4 + -0x20) = 0;
				uVar3 = uVar3 + 1;
				pSVar2 = this->BestDifficultyByChar;
				lVar4 = lVar4 + 4;
			} while (pSVar2 != (System_Int32_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4CEF40 Offset: 0x4CE340 VA: 0x1804CEF40
	public int GetReqPrevLvlCompleted(int ngPlusLvl)
	{
		// Ghidra: int32_t LevelData__GetReqPrevLvlCompleted(LevelData_o *this, int32_t ngPlusLvl, MethodInfo *method)
		uint lt;
		int iVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		bool isDLC;
		int32_t iVar4;

		if (DAT_18344244b == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_18344244b = '\x01';
		}
		pSVar2 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
		if (pSVar2 != (System_Int32_array *)0x0) {
			lt = this->Type;
			if (*(uint *)&pSVar2->max_length <= lt) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				iVar4 = (*pcVar3)();
				return iVar4;
			}
			if (pSVar2 != (System_Int32_array *)0x0) {
				iVar1 = pSVar2->m_Items[(int)lt];
				isDLC = DLCUtl__IsDLC(lt);
				iVar4 = BuildingUtl__GetNumGearsRequiredToUgpradeElevator(iVar1 + -1 + ngPlusLvl * *(int *)&pSVar2->max_length,isDLC);
				return iVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar4 = (*pcVar3)();
		return iVar4;
	}

	// RVA: 0x4CF020 Offset: 0x4CE420 VA: 0x1804CF020
	public bool IsUnlocked()
	{
		// Ghidra: bool LevelData__IsUnlocked(LevelData_o *this, MethodInfo *method)
		uint uVar1;
		int iVar2;
		MetaSaveData_o *pMVar3;
		System_Collections_Generic_List_LevelData____o *pSVar4;
		System_Int32_array *pSVar5;
		System_Int32_array *pSVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		uint uVar10;
		int32_t iVar11;

		if (DAT_18344244c == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344244c = '\x01';
		}
		bVar8 = DLCUtl__IsDLC(this->Type);
		pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar3 != (MetaSaveData_o *)0x0) {
			uVar10 = MetaSaveData__GetLatestUnlockedLevel(pMVar3,bVar8);
			pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar3 != (MetaSaveData_o *)0x0) {
				if (DAT_183442461 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
					DAT_183442461 = '\x01';
				}
				if (bVar8) {
					iVar11 = pMVar3->DLCNGPlusLvl;
				}
				else {
					pSVar4 = pMVar3->NGPlusLvlData;
					if (pSVar4 == (System_Collections_Generic_List_LevelData____o *)0x0) goto LAB_1804cf155;
					iVar11 = pSVar4->_size;
				}
				pSVar5 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
				if (pSVar5 != (System_Int32_array *)0x0) {
					if (uVar10 < *(uint *)&pSVar5->max_length) {
						pSVar6 = LevelMgr_TypeInfo->static_fields->kLevelIdx;
						uVar1 = this->Type;
						if (uVar1 < *(uint *)&pSVar6->max_length) {
							iVar2 = this->NGPlusLvl;
							if (iVar2 == iVar11 || iVar2 < iVar11) {
								if (iVar2 == iVar11) {
									bVar8 = pSVar6->m_Items[(int)uVar1] <= pSVar5->m_Items[(int)uVar10];
								}
								else {
									bVar8 = true;
								}
							}
							else {
								bVar8 = false;
							}
							return bVar8;
						}
					}
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
			}
		}
	LAB_1804cf155:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	// RVA: 0x4CF1D0 Offset: 0x4CE5D0 VA: 0x1804CF1D0
	public void ShowUnlockPopup()
	{
		// Ghidra: void LevelData__ShowUnlockPopup(LevelData_o *this, MethodInfo *method)
		uint uVar1;
		int32_t lvl;
		DialogUI_o *pDVar2;
		InfoDB_o *pIVar3;
		LevelInfo_array *pLVar4;
		LevelInfo_o *pLVar5;
		code *pcVar6;
		bool bVar7;
		DialogArgs_o *__this_00;
		System_String_o *pSVar8;

		if (DAT_18344244d == '\0') {
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18619/*"lvl"*/);
			FUN_1802b54c0(&StringLiteral_4521/*"plus"*/);
			FUN_1802b54c0(&StringLiteral_14016/*"unlocked_lvl_popup"*/);
			FUN_1802b54c0(&StringLiteral_14023/*"unlocked_lvl_popup_ngplus"*/);
			DAT_18344244d = '\x01';
		}
		pDVar2 = DialogUI_TypeInfo->static_fields->I;
		pSVar8 = "unlocked_lvl_popup_ngplus";
		if (this->NGPlusLvl == 0) {
			pSVar8 = "unlocked_lvl_popup";
		}
		if (pDVar2 != (DialogUI_o *)0x0) {
			__this_00 = DialogUI__CreateSimpleArgs(pDVar2,pSVar8);
			if (DAT_18344244e == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_18344244e = '\x01';
			}
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 != (InfoDB_o *)0x0) && (pLVar4 = pIVar3->Levels, pLVar4 != (LevelInfo_array *)0x0)) {
				uVar1 = this->Type;
				if (*(uint *)&pLVar4->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pLVar5 = pLVar4->m_Items[(int)uVar1];
				if ((pLVar5 != (LevelInfo_o *)0x0) && (__this_00 != (DialogArgs_o *)0x0)) {
					__this_00->Img = pLVar5->SprIcon;
					thunk_FUN_180331db0(&__this_00->fields);
					if (DAT_183442451 == '\0') {
						FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
						FUN_1802b54c0(&StringLiteral_17192/*"<voffset=2><size=16>"*/);
						FUN_1802b54c0(&StringLiteral_17129/*"<sprite name=x>"*/);
						FUN_1802b54c0(&StringLiteral_15393/*"</size></voffset>"*/);
						FUN_1802b54c0(&StringLiteral_18377/*"{[x]}"*/);
						DAT_183442451 = '\x01';
					}
					if (DAT_183442450 == '\0') {
						FUN_1802b54c0(&StringLiteral_17497/*"_name"*/);
						FUN_1802b54c0(&StringLiteral_2986/*"Generated/"*/);
						DAT_183442450 = '\x01';
					}
					pSVar8 = System_String__Concat("Generated/",pLVar5->Slug,"_name");
					pSVar8 = I2_Loc_LocalizationManager__GetTranslation(pSVar8,true,0,true,false,(UnityEngine_GameObject_o *)0x0,(System_String_o *)0x0,true);
					bVar7 = System_String__IsNullOrEmpty(pSVar8);
					if (!bVar7) {
						if (pSVar8 == (System_String_o *)0x0) goto LAB_1804cf486;
						pSVar8 = System_String__Replace(pSVar8,"{[x]}","<sprite name=x>");
					}
					DialogArgs__AddParam(__this_00,"lvl",pSVar8);
					if (0 < this->NGPlusLvl) {
						lvl = this->NGPlusLvl;
						pSVar8 = StatUtl__GetNGPlusStr(lvl);
						DialogArgs__AddParam(__this_00,"plus",pSVar8);
					}
					pDVar2 = DialogUI_TypeInfo->static_fields->I;
					if (pDVar2 != (DialogUI_o *)0x0) {
						DialogUI__Show(pDVar2,__this_00);
						return;
					}
				}
			}
		}
	LAB_1804cf486:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4CECF0 Offset: 0x4CE0F0 VA: 0x1804CECF0
	public bool DidCompleteWithChar(CharType t, int tgtDifficulty = 1)
	{
		// Ghidra: bool LevelData__DidCompleteWithChar(LevelData_o *this, int32_t t, int32_t tgtDifficulty, MethodInfo *method)
		System_Int32_array *pSVar1;
		code *pcVar2;
		undefined uVar3;

		pSVar1 = this->BestDifficultyByChar;
		if (pSVar1 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		if ((uint)t < *(uint *)&pSVar1->max_length) {
			return tgtDifficulty <= pSVar1->m_Items[t];
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
	}

	// RVA: 0x4CEC80 Offset: 0x4CE080 VA: 0x1804CEC80
	public bool DidCompleteWithCharCombo(CharType t1, CharType t2, int tgtDifficulty = 1)
	{
		// Ghidra: bool LevelData__DidCompleteWithCharCombo(LevelData_o *this, int32_t t1, int32_t t2, int32_t tgtDifficulty, MethodInfo *method)
		System_Int32_array_array *pSVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		undefined uVar4;

		pSVar1 = this->BestDifficultyByCharCombo;
		if (pSVar1 != (System_Int32_array_array *)0x0) {
			if ((uint)t1 < *(uint *)&pSVar1->max_length) {
				pSVar2 = pSVar1->m_Items[t1];
				if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804cece3;
				if ((uint)t2 < *(uint *)&pSVar2->max_length) {
					if (tgtDifficulty <= pSVar2->m_Items[t2]) {
						return true;
					}
					pSVar1 = this->BestDifficultyByCharCombo;
					if ((uint)t2 < *(uint *)&pSVar1->max_length) {
						pSVar2 = pSVar1->m_Items[t2];
						if (pSVar2 == (System_Int32_array *)0x0) goto LAB_1804cece3;
						if ((uint)t1 < *(uint *)&pSVar2->max_length) {
							return tgtDifficulty <= pSVar2->m_Items[t1];
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
	LAB_1804cece3:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4CED20 Offset: 0x4CE120 VA: 0x1804CED20
	public int GetBestDiffCompleted()
	{
		// Ghidra: int32_t LevelData__GetBestDiffCompleted(LevelData_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;
		code *pcVar2;
		uint uVar3;
		int32_t iVar4;
		longlong lVar5;
		uint uVar6;

		pSVar1 = this->BestDifficultyByChar;
		uVar3 = 0;
		if (pSVar1 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			iVar4 = (*pcVar2)();
			return iVar4;
		}
		lVar5 = 0x20;
		uVar6 = uVar3;
		while( true ) {
			if ((int)*(uint *)&pSVar1->max_length <= (int)uVar3) {
				return uVar6;
			}
			if (*(uint *)&pSVar1->max_length <= uVar3) break;
			if ((int)uVar6 < *(int *)((longlong)pSVar1->m_Items + lVar5 + -0x20)) {
				uVar6 = *(uint *)((longlong)pSVar1->m_Items + lVar5 + -0x20);
				uVar3 = uVar3 + 1;
				lVar5 = lVar5 + 4;
			}
			else {
				uVar3 = uVar3 + 1;
				lVar5 = lVar5 + 4;
			}
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x4CEDF0 Offset: 0x4CE1F0 VA: 0x1804CEDF0
	public int GetNumCharsCompleted()
	{
		// Ghidra: int32_t LevelData__GetNumCharsCompleted(LevelData_o *this, MethodInfo *method)
		System_Single_array *pSVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		uint uVar6;
		uint uVar7;
		longlong lVar8;

		pSVar1 = this->BestTimeByChar;
		uVar6 = 0;
		if (pSVar1 != (System_Single_array *)0x0) {
			lVar8 = 0x20;
			uVar7 = uVar6;
			while( true ) {
				if (*(int *)&pSVar1->max_length <= (int)uVar6) {
					return uVar7;
				}
				pSVar2 = this->BestDifficultyByChar;
				if (pSVar2 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar2->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					iVar5 = (*pcVar3)();
					return iVar5;
				}
				uVar4 = uVar7 + 1;
				if (*(int *)((longlong)pSVar2->m_Items + lVar8 + -0x20) < 1) {
					uVar4 = uVar7;
				}
				uVar7 = uVar4;
				uVar6 = uVar6 + 1;
				lVar8 = lVar8 + 4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x4CEE60 Offset: 0x4CE260 VA: 0x1804CEE60
	public int GetNumFastTiersCompleted()
	{
		// Ghidra: int32_t LevelData__GetNumFastTiersCompleted(LevelData_o *this, MethodInfo *method)
		int iVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		longlong lVar6;
		uint uVar7;

		pSVar2 = this->BestDifficultyByChar;
		uVar4 = 0;
		if (pSVar2 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar5 = (*pcVar3)();
			return iVar5;
		}
		lVar6 = 0x20;
		uVar7 = uVar4;
		while( true ) {
			if ((int)*(uint *)&pSVar2->max_length <= (int)uVar4) {
				return uVar7;
			}
			if (*(uint *)&pSVar2->max_length <= uVar4) break;
			iVar1 = *(int *)((longlong)pSVar2->m_Items + lVar6 + -0x20);
			if (iVar1 < 2) {
				uVar4 = uVar4 + 1;
				lVar6 = lVar6 + 4;
			}
			else {
				uVar7 = uVar7 + iVar1 + -1;
				uVar4 = uVar4 + 1;
				lVar6 = lVar6 + 4;
			}
		}
		FUN_1802b5700();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x4CED80 Offset: 0x4CE180 VA: 0x1804CED80
	public LevelInfo GetInfo()
	{
		// Ghidra: LevelInfo_o * LevelData__GetInfo(LevelData_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		LevelInfo_array *pLVar3;
		code *pcVar4;
		LevelInfo_o *pLVar5;

		if (DAT_18344244e == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_18344244e = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pLVar3 = pIVar2->Levels, pLVar3 != (LevelInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pLVar3->max_length) {
				return pLVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pLVar5 = (LevelInfo_o *)(*pcVar4)();
			return pLVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pLVar5 = (LevelInfo_o *)(*pcVar4)();
		return pLVar5;
	}

	// RVA: 0x4CEED0 Offset: 0x4CE2D0 VA: 0x1804CEED0
	public PieceMetaData GetPieceMeta(GridPieceType pt)
	{
		// Ghidra: PieceMetaData_o * LevelData__GetPieceMeta(LevelData_o *this, int32_t pt, MethodInfo *method)
		PieceMetaData_array *pPVar1;
		longlong lVar2;
		code *pcVar3;
		uint uVar4;
		PieceMetaData_o *pPVar5;
		longlong lVar6;

		pPVar1 = this->EnemyData;
		uVar4 = 0;
		if (pPVar1 != (PieceMetaData_array *)0x0) {
			lVar6 = 0x20;
			while( true ) {
				if (*(int *)&pPVar1->max_length <= (int)uVar4) {
					return (PieceMetaData_o *)0x0;
				}
				if (*(uint *)&pPVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					pPVar5 = (PieceMetaData_o *)(*pcVar3)();
					return pPVar5;
				}
				lVar2 = *(longlong *)((longlong)pPVar1->m_Items + lVar6 + -0x20);
				if (lVar2 == 0) break;
				if (*(int *)(lVar2 + 0x10) == pt) {
					return pPVar1->m_Items[(int)uVar4];
				}
				uVar4 = uVar4 + 1;
				lVar6 = lVar6 + 8;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pPVar5 = (PieceMetaData_o *)(*pcVar3)();
		return pPVar5;
	}
}
