// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharMetaInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class CharMetaInst // TypeDefIndex: 868
{
	// Fields
	public CharType Type; // 0x10
	public CharState CurState; // 0x14
	public int WorkerBuildingId; // 0x18
	public BuildingType WorkerBuildingType; // 0x1C
	public List<HarvestUpgradeInst> HarvestUpgrades; // 0x20
	public int Lvl; // 0x28
	public const int kMaxLvl = 99;
	public int CurXP; // 0x2C
	public int NumBattles; // 0x30
	public int[] BonusStats; // 0x38
	public bool IsUnlocked; // 0x40
	public BallObj Obj; // 0x48
	public BaseCharObj BaseObj; // 0x50
	public int NumTimesRerolled; // 0x58

	// Methods

	// RVA: 0x4C6200 Offset: 0x4C5600 VA: 0x1804C6200
	public void .ctor(CharType t)
	{
		// Ghidra: void CharMetaInst___ctor(CharMetaInst_o *this, int32_t t, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		System_Collections_Generic_List_HarvestUpgradeInst__o *__this_00;
		System_Int32_array *pSVar4;
		uint uVar5;

		if (DAT_1834423d5 == '\0') {
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<HarvestUpgradeInst>_TypeInfo);
			DAT_1834423d5 = '\x01';
		}
		this->WorkerBuildingId = -1;
		__this_00 = (System_Collections_Generic_List_HarvestUpgradeInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<HarvestUpgradeInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<HarvestUpgradeInst>__ctor__);
		this->HarvestUpgrades = __this_00;
		thunk_FUN_180331db0(&this->HarvestUpgrades);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->Type = t;
		pSVar4 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,6);
		this->BonusStats = pSVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->BonusStats >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x4C55C0 Offset: 0x4C49C0 VA: 0x1804C55C0
	public CharInfo GetInfo()
	{
		// Ghidra: CharInfo_o * CharMetaInst__GetInfo(CharMetaInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		CharInfo_array *pCVar3;
		code *pcVar4;
		CharInfo_o *pCVar5;

		if (DAT_1834423d6 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423d6 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pCVar3 = pIVar2->Chars, pCVar3 != (CharInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pCVar3->max_length) {
				return pCVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pCVar5 = (CharInfo_o *)(*pcVar4)();
			return pCVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pCVar5 = (CharInfo_o *)(*pcVar4)();
		return pCVar5;
	}

	// RVA: 0x4C4CF0 Offset: 0x4C40F0 VA: 0x1804C4CF0
	public void ApplyIcon(Image img)
	{
		// Ghidra: void CharMetaInst__ApplyIcon(CharMetaInst_o *this, UnityEngine_UI_Image_o *img, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		CharInfo_array *pCVar3;
		UnityEngine_Object_o *x;
		IconMgr_o *pIVar4;
		code *pcVar5;
		bool bVar6;

		if (DAT_1834423d7 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423d7 = '\x01';
		}
		if (DAT_1834423d6 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423d6 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pCVar3 = pIVar2->Chars, pCVar3 != (CharInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pCVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			if (pCVar3->m_Items[(int)uVar1] != (CharInfo_o *)0x0) {
				x = (UnityEngine_Object_o *)(pCVar3->m_Items[(int)uVar1]->fields).Icon;
				bVar6 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pIVar4 = IconMgr_TypeInfo->static_fields->I;
					if ((pIVar4 != (IconMgr_o *)0x0) && (img != (UnityEngine_UI_Image_o *)0x0)) {
						UnityEngine_UI_Image__set_sprite(img,pIVar4->SprCharPortrait);
						return;
					}
				}
				else if (img != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(img,(UnityEngine_Sprite_o *)x);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4C59A0 Offset: 0x4C4DA0 VA: 0x1804C59A0
	public int GetSeed(int lvl)
	{
		// Ghidra: int32_t CharMetaInst__GetSeed(CharMetaInst_o *this, int32_t lvl, MethodInfo *method)
		return this->Type * 1000 + lvl;
	}

	// RVA: 0x4C5630 Offset: 0x4C4A30 VA: 0x1804C5630
	public List<StatType> GetLvlUpStats(int lvl)
	{
		// Ghidra: System_Collections_Generic_List_StatType__o * CharMetaInst__GetLvlUpStats(CharMetaInst_o *this, int32_t lvl, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		InfoDB_o *pIVar3;
		CharInfo_array *pCVar4;
		CharInfo_o *pCVar5;
		BuildingInfo_array *pBVar6;
		BuildingInfo_o *x;
		System_Single_array *pSVar7;
		System_Object_array *pSVar8;
		code *pcVar9;
		MethodInfo *pMVar10;
		bool bVar11;
		int32_t iVar12;
		System_Collections_Generic_List_T__o *__this_00;
		System_Random_o *__this_01;
		float *pfVar13;
		System_Collections_Generic_List_StatType__o *pSVar14;
		uint uVar15;
		int iVar16;
		int iVar17;
		float fVar18;

		if (DAT_1834423d8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<StatType>_TypeInfo);
			FUN_1802b54c0(&System_Random_TypeInfo);
			DAT_1834423d8 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<StatType>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<StatType>__ctor__);
		iVar17 = this->Type;
		__this_01 = (System_Random_o *)thunk_FUN_1802f0450(System_Random_TypeInfo);
		System_Random___ctor(__this_01,iVar17 * 1000 + lvl);
		if (DAT_1834423d6 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423d6 = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 == (InfoDB_o *)0x0) || (pCVar4 = pIVar3->Chars, pCVar4 == (CharInfo_array *)0x0)) goto LAB_1804c598e;
		uVar15 = this->Type;
		if (*(uint *)&pCVar4->max_length <= uVar15) {
	LAB_1804c5994:
			FUN_1802b5700();
			pcVar9 = (code *)swi(3);
			pSVar14 = (System_Collections_Generic_List_StatType__o *)(*pcVar9)();
			return pSVar14;
		}
		iVar17 = 3;
		pCVar5 = pCVar4->m_Items[(int)uVar15];
		if ((this->Type == 0x16) || (((lvl != 2 && (lvl != 5)) && (lvl != 9)))) {
			if (DAT_1834423d9 == '\0') {
				FUN_1802b54c0(&BuildingUtl_TypeInfo);
				FUN_1802b54c0(&InfoDB_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834423d9 = '\x01';
			}
			if (this->Type != 0x16) {
				pIVar3 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar3 == (InfoDB_o *)0x0) || (pBVar6 = pIVar3->CharHousing, pBVar6 == (BuildingInfo_array *)0x0)) goto LAB_1804c598e;
				uVar15 = this->Type;
				if (*(uint *)&pBVar6->max_length <= uVar15) goto LAB_1804c5994;
				x = pBVar6->m_Items[(int)uVar15];
				bVar11 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (!bVar11) {
					if (x == (BuildingInfo_o *)0x0) goto LAB_1804c598e;
					bVar11 = System_String__IsNullOrEmpty(x->UpgradeDesc);
					if (bVar11) {
						iVar12 = x->Type;
						iVar12 = BuildingUtl__GetHousingUpgradeStat(iVar12);
						if (iVar12 == 6) goto LAB_1804c584b;
					}
					if (((lvl == 3) || (lvl == 6)) || (lvl == 8)) goto LAB_1804c5843;
				}
			}
	LAB_1804c584b:
			if (lvl < 0x1e) {
				if (0x13 < lvl) {
					iVar17 = 2;
				}
			}
			else {
				iVar17 = 1;
			}
		}
		else {
	LAB_1804c5843:
			iVar17 = 2;
		}
		iVar16 = 0;
		if (pCVar5 != (CharInfo_o *)0x0) {
			while( true ) {
				if (DAT_1834423cc == '\0') {
					FUN_1802b54c0(&Mathk_TypeInfo);
					DAT_1834423cc = '\x01';
				}
				fVar18 = Mathk__RandomValue(__this_01);
				pMVar10 = Method_System_Collections_Generic_List<StatType>_Add__;
				pSVar7 = pCVar5->BattleStatWeights;
				pfVar13 = pSVar7->m_Items;
				fVar18 = fVar18 * pCVar5->BattleStatTotalWeight;
				uVar15 = 0;
				if (pSVar7 == (System_Single_array *)0x0) break;
				for (; (int)uVar15 < *(int *)&pSVar7->max_length; uVar15 = uVar15 + 1) {
					if (pSVar7 == (System_Single_array *)0x0) goto LAB_1804c598e;
					if (*(uint *)&pSVar7->max_length <= uVar15) goto LAB_1804c5994;
					if (fVar18 < *pfVar13) goto LAB_1804c5915;
					fVar18 = fVar18 - *pfVar13;
					pfVar13 = pfVar13 + 1;
				}
				uVar15 = 5;
	LAB_1804c5915:
				if (__this_00 == (System_Collections_Generic_List_T__o *)0x0) break;
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pSVar8 = __this_00->_items;
				if (pSVar8 == (System_Object_array *)0x0) break;
				uVar2 = __this_00->_size;
				if (uVar2 < *(uint *)&pSVar8->max_length) {
					__this_00->_size = uVar2 + 1;
					if (*(uint *)&pSVar8->max_length <= uVar2) goto LAB_1804c5994;
					*(uint *)((longlong)pSVar8->m_Items + (longlong)(int)uVar2 * 4) = uVar15;
				}
				else {
					System_Collections_Generic_List<Int32Enum>__AddWithResize(__this_00,uVar15,(MethodInfo_13AF760 *)pMVar10->klass->rgctx_data[0xe].method);
				}
				iVar16 = iVar16 + 1;
				if (iVar17 <= iVar16) {
					return (System_Collections_Generic_List_StatType__o *)__this_00;
				}
			}
		}
	LAB_1804c598e:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		pSVar14 = (System_Collections_Generic_List_StatType__o *)(*pcVar9)();
		return pSVar14;
	}

	// RVA: 0x4C6090 Offset: 0x4C5490 VA: 0x1804C6090
	public bool ShouldGainHarvestUpgrade(int lvl)
	{
		// Ghidra: bool CharMetaInst__ShouldGainHarvestUpgrade(CharMetaInst_o *this, int32_t lvl, MethodInfo *method)
		if (this->Type == 0x16) {
			return false;
		}
		if ((lvl != 2) && (lvl != 5)) {
			return lvl == 9;
		}
		return true;
	}

	// RVA: 0x4C60B0 Offset: 0x4C54B0 VA: 0x1804C60B0
	public bool ShouldGainHousingUpgrade(int lvl)
	{
		// Ghidra: bool CharMetaInst__ShouldGainHousingUpgrade(CharMetaInst_o *this, int32_t lvl, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		BuildingInfo_array *pBVar3;
		BuildingInfo_o *x;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;

		if (DAT_1834423d9 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423d9 = '\x01';
		}
		if (this->Type == 0x16) {
			return false;
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pBVar3 = pIVar2->CharHousing, pBVar3 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			x = pBVar3->m_Items[(int)uVar1];
			bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				return false;
			}
			if (x != (BuildingInfo_o *)0x0) {
				bVar5 = System_String__IsNullOrEmpty(x->UpgradeDesc);
				if (bVar5) {
					iVar7 = x->Type;
					iVar7 = BuildingUtl__GetHousingUpgradeStat(iVar7);
					if (iVar7 == 6) {
						return false;
					}
				}
				if ((lvl != 3) && (lvl != 6)) {
					return lvl == 8;
				}
				return true;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x4C5D60 Offset: 0x4C5160 VA: 0x1804C5D60
	public bool HasHousingUpgrade()
	{
		// Ghidra: bool CharMetaInst__HasHousingUpgrade(CharMetaInst_o *this, MethodInfo *method)
		return 2 < this->Lvl;
	}

	// RVA: 0x4C5D70 Offset: 0x4C5170 VA: 0x1804C5D70
	public bool HasHousingUpgrade(int lvl)
	{
		// Ghidra: bool CharMetaInst__HasHousingUpgrade(CharMetaInst_o *this, int32_t lvl, MethodInfo *method)
		return 2 < lvl;
	}

	// RVA: 0x4C5AE0 Offset: 0x4C4EE0 VA: 0x1804C5AE0
	public int GetTgtXP(int lvl = -1)
	{
		// Ghidra: int32_t CharMetaInst__GetTgtXP(CharMetaInst_o *this, int32_t lvl, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		CharInfo_array *pCVar3;
		code *pcVar4;
		int iVar5;
		int32_t iVar6;

		if (lvl < 0) {
			lvl = this->Lvl;
		}
		iVar5 = FUN_1803925a0(((float)lvl - 0.85) * (float)lvl * 50.0,0);
		iVar5 = iVar5 + (lvl + 8) * 0x32;
		if (DAT_1834423d6 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423d6 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pCVar3 = pIVar2->Chars, pCVar3 != (CharInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pCVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar6 = (*pcVar4)();
				return iVar6;
			}
			if (pCVar3->m_Items[(int)uVar1] != (CharInfo_o *)0x0) {
				if (0 < (pCVar3->m_Items[(int)uVar1]->fields).DLCVersion) {
					iVar5 = (iVar5 * 3) / 2;
				}
				return iVar5;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x4C5C10 Offset: 0x4C5010 VA: 0x1804C5C10
	public float GetXPPct()
	{
		// Ghidra: float CharMetaInst__GetXPPct(CharMetaInst_o *this, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar1 = this->CurXP;
		iVar2 = CharMetaInst__GetTgtXP(this,-1);
		return (float)(iVar1 / iVar2);
	}

	// RVA: 0x4C4C20 Offset: 0x4C4020 VA: 0x1804C4C20
	public void AddLvl()
	{
		// Ghidra: void CharMetaInst__AddLvl(CharMetaInst_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		uint uVar4;
		System_Collections_Generic_List_StatType__o *__this_00;
		int lvl;
		int iVar5;

		if (DAT_1834423da == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatType>_get_Item__);
			DAT_1834423da = '\x01';
		}
		iVar5 = this->CurXP;
		iVar3 = CharMetaInst__GetTgtXP(this,-1);
		lvl = this->Lvl + 1;
		this->CurXP = iVar5 - iVar3;
		this->Lvl = lvl;
		__this_00 = CharMetaInst__GetLvlUpStats(this,lvl);
		iVar5 = 0;
		if (__this_00 != (System_Collections_Generic_List_StatType__o *)0x0) {
			while( true ) {
				if (__this_00->_size <= iVar5) {
					return;
				}
				pSVar1 = this->BonusStats;
				uVar4 = System_Collections_Generic_List<int>__get_Item((System_Collections_Generic_List_int__o *)__this_00,iVar5,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<StatType>_get_Item__);
				if (pSVar1 == (System_Int32_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				iVar5 = iVar5 + 1;
				pSVar1->m_Items[(int)uVar4] = pSVar1->m_Items[(int)uVar4] + 1;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4C5130 Offset: 0x4C4530 VA: 0x1804C5130
	public bool CanBeSentToBattle()
	{
		// Ghidra: bool CharMetaInst__CanBeSentToBattle(CharMetaInst_o *this, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		BuildingInst_o *pBVar3;

		if (this->CurState == 2) {
			return false;
		}
		if (this->CurState != 1) {
			return true;
		}
		pBVar3 = CharMetaInst__GetWorkerBuilding(this);
		if (pBVar3 != (BuildingInst_o *)0x0) {
			return pBVar3->Type != 0x4b;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar2 = (*pcVar1)();
		return (bool)uVar2;
	}

	// RVA: 0x4C5170 Offset: 0x4C4570 VA: 0x1804C5170
	public bool CanBeSentToWork()
	{
		// Ghidra: bool CharMetaInst__CanBeSentToWork(CharMetaInst_o *this, MethodInfo *method)
		BuildingMgr_o *__this_00;
		code *pcVar1;
		undefined uVar2;
		BuildingInst_o *pBVar3;

		if (this->Type != 0x16) {
			if (DAT_1834423dc == '\0') {
				FUN_1802b54c0(&BuildingMgr_TypeInfo);
				DAT_1834423dc = '\x01';
			}
			if (this->CurState == 1) {
				__this_00 = BuildingMgr_TypeInfo->static_fields->I;
				if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_1804c51fa;
				pBVar3 = BuildingMgr__GetBuildingById(__this_00,this->WorkerBuildingId);
			}
			else {
				pBVar3 = (BuildingInst_o *)0x0;
			}
			if (this->CurState == 0) {
				return true;
			}
			if (this->CurState == 1) {
				if (pBVar3 == (BuildingInst_o *)0x0) {
	LAB_1804c51fa:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					uVar2 = (*pcVar1)();
					return (bool)uVar2;
				}
				if (pBVar3->Type != 0x1a) {
					return pBVar3->Type != 0x77;
				}
			}
		}
		return false;
	}

	// RVA: 0x4C5E80 Offset: 0x4C5280 VA: 0x1804C5E80
	public void SetWorking(BuildingObj b)
	{
		// Ghidra: void CharMetaInst__SetWorking(CharMetaInst_o *this, BuildingObj_o *b, MethodInfo *method)
		BuildingMgr_o *__this_00;
		BuildingObj_o *pBVar1;
		BuildingMeshObj_o *pBVar2;
		BaseCharObj_o *x;
		BaseGridMgr_o *__this_01;
		code *pcVar3;
		bool bVar4;
		BuildingInst_o *pBVar5;

		if (DAT_1834423db == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423db = '\x01';
		}
		if (this->CurState == 1) {
			__this_00 = BuildingMgr_TypeInfo->static_fields->I;
			if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_1804c607c;
			pBVar5 = BuildingMgr__GetBuildingById(__this_00,this->WorkerBuildingId);
			if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_1804c607c;
			pBVar1 = pBVar5->Obj;
			pBVar5->WorkerChar = -1;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pBVar1 = pBVar5->Obj;
				if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804c607c;
				pBVar2 = pBVar1->MeshObj;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pBVar1 = pBVar5->Obj;
					if ((pBVar1 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar1->MeshObj, pBVar2 == (BuildingMeshObj_o *)0x0)) goto LAB_1804c607c;
					BuildingMeshObj__OnWorkerAssigned(pBVar2,false);
				}
			}
		}
		this->CurState = 1;
		if ((b != (BuildingObj_o *)0x0) && (pBVar5 = b->Inst, pBVar5 != (BuildingInst_o *)0x0)) {
			this->WorkerBuildingId = pBVar5->Id;
			pBVar5 = b->Inst;
			if (pBVar5 != (BuildingInst_o *)0x0) {
				this->WorkerBuildingType = pBVar5->Type;
				pBVar5 = b->Inst;
				if (pBVar5 != (BuildingInst_o *)0x0) {
					pBVar5->WorkerChar = this->Type;
					pBVar2 = b->MeshObj;
					bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						pBVar2 = b->MeshObj;
						if (pBVar2 == (BuildingMeshObj_o *)0x0) goto LAB_1804c607c;
						BuildingMeshObj__OnWorkerAssigned(pBVar2,true);
					}
					x = this->BaseObj;
					bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
					if (bVar4) {
						__this_01 = BaseGridMgr_TypeInfo->static_fields->I;
						if (__this_01 == (BaseGridMgr_o *)0x0) goto LAB_1804c607c;
						BaseGridMgr__RemoveChar(__this_01,this->BaseObj);
					}
					return;
				}
			}
		}
	LAB_1804c607c:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4C5BB0 Offset: 0x4C4FB0 VA: 0x1804C5BB0
	public BuildingInst GetWorkerBuilding()
	{
		// Ghidra: BuildingInst_o * CharMetaInst__GetWorkerBuilding(CharMetaInst_o *this, MethodInfo *method)
		BuildingMgr_o *__this_00;
		code *pcVar1;
		BuildingInst_o *pBVar2;

		if (DAT_1834423dc == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			DAT_1834423dc = '\x01';
		}
		if (this->CurState != 1) {
			return (BuildingInst_o *)0x0;
		}
		__this_00 = BuildingMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BuildingMgr_o *)0x0) {
			pBVar2 = BuildingMgr__GetBuildingById(__this_00,this->WorkerBuildingId);
			return pBVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pBVar2 = (BuildingInst_o *)(*pcVar1)();
		return pBVar2;
	}

	// RVA: 0x4C5DF0 Offset: 0x4C51F0 VA: 0x1804C5DF0
	public void RemoveFromWorkstation()
	{
		// Ghidra: void CharMetaInst__RemoveFromWorkstation(CharMetaInst_o *this, MethodInfo *method)
		BuildingMgr_o *__this_00;
		code *pcVar1;
		BuildingInst_o *pBVar2;

		if (DAT_1834423dc == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			DAT_1834423dc = '\x01';
		}
		if ((this->CurState == 1) && (__this_00 = BuildingMgr_TypeInfo->static_fields->I, __this_00 != (BuildingMgr_o *)0x0)) {
			pBVar2 = BuildingMgr__GetBuildingById(__this_00,this->WorkerBuildingId);
			if (pBVar2 != (BuildingInst_o *)0x0) {
				pBVar2->WorkerChar = -1;
				pBVar2->CurTaskSecs = 0;
				this->WorkerBuildingId = -1;
				this->CurState = 0;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4C5E70 Offset: 0x4C5270 VA: 0x1804C5E70
	public void SetState(CharState st)
	{
		// Ghidra: void CharMetaInst__SetState(CharMetaInst_o *this, int32_t st, MethodInfo *method)
		if (st != 2) {
			this->CurState = st;
		}
		return;
	}

	// RVA: 0x4C59B0 Offset: 0x4C4DB0 VA: 0x1804C59B0
	public Sprite GetStatusIcon()
	{
		// Ghidra: UnityEngine_Sprite_o * CharMetaInst__GetStatusIcon(CharMetaInst_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		IconMgr_o *pIVar3;
		UnityEngine_Sprite_o *pUVar4;

		if (DAT_1834423dd == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			DAT_1834423dd = '\x01';
		}
		if (this->CurState == 1) {
			iVar2 = this->WorkerBuildingType;
			iVar2 = BuildingUtl__GetWorkstationResource(iVar2);
			if (iVar2 == 3) {
				pIVar3 = IconMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (IconMgr_o *)0x0) {
					return pIVar3->SprMiningStone;
				}
				goto LAB_1804c5acb;
			}
			if (iVar2 == 0) {
				pIVar3 = IconMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (IconMgr_o *)0x0) {
					return pIVar3->SprMiningGold;
				}
				goto LAB_1804c5acb;
			}
			if (iVar2 == 1) {
				pIVar3 = IconMgr_TypeInfo->static_fields->I;
				if (pIVar3 != (IconMgr_o *)0x0) {
					return pIVar3->SprFarming;
				}
				goto LAB_1804c5acb;
			}
			pIVar3 = IconMgr_TypeInfo->static_fields->I;
			if (iVar2 == 2) {
				if (pIVar3 != (IconMgr_o *)0x0) {
					return pIVar3->SprLumbering;
				}
				goto LAB_1804c5acb;
			}
		}
		else {
			pIVar3 = IconMgr_TypeInfo->static_fields->I;
		}
		if (pIVar3 != (IconMgr_o *)0x0) {
			return pIVar3->SprX;
		}
	LAB_1804c5acb:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar4 = (UnityEngine_Sprite_o *)(*pcVar1)();
		return pUVar4;
	}

	// RVA: 0x4C5C40 Offset: 0x4C5040 VA: 0x1804C5C40
	public bool HasHarvestUpgrade(HarvestUpgradeType ht)
	{
		// Ghidra: bool CharMetaInst__HasHarvestUpgrade(CharMetaInst_o *this, int32_t ht, MethodInfo *method)
		BaseCheatMgr_o *pBVar1;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int64_t iVar6;
		int index;

		if (DAT_1834423de == '\0') {
			FUN_1802b54c0(&BaseCheatMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423de = '\x01';
		}
		pBVar1 = BaseCheatMgr_TypeInfo->static_fields->I;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pBVar1 = BaseCheatMgr_TypeInfo->static_fields->I;
			if (pBVar1 == (BaseCheatMgr_o *)0x0) goto LAB_1804c5d59;
			if ((pBVar1->EnableEditorHarvest != false) && (pBVar1->EditorHarvest == ht)) {
				return true;
			}
		}
		index = 0;
		pSVar2 = this->HarvestUpgrades;
		while (pSVar2 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
			if (pSVar2->_size <= index) {
				return false;
			}
			pSVar2 = this->HarvestUpgrades;
			if ((pSVar2 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) || (iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__),iVar6 == 0)) break;
			if (*(int *)(iVar6 + 0x10) == ht) {
				return true;
			}
			index = index + 1;
			pSVar2 = this->HarvestUpgrades;
		}
	LAB_1804c5d59:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x4C5500 Offset: 0x4C4900 VA: 0x1804C5500
	public HarvestUpgradeInst GetHarvestUpgrade(HarvestUpgradeType ht)
	{
		// Ghidra: HarvestUpgradeInst_o * CharMetaInst__GetHarvestUpgrade(CharMetaInst_o *this, int32_t ht, MethodInfo *method)
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar1;
		code *pcVar2;
		int64_t iVar3;
		HarvestUpgradeInst_o *pHVar4;
		int index;

		if (DAT_1834423df == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
			DAT_1834423df = '\x01';
		}
		pSVar1 = this->HarvestUpgrades;
		index = 0;
		do {
			if (pSVar1 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
	LAB_1804c55b9:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pHVar4 = (HarvestUpgradeInst_o *)(*pcVar2)();
				return pHVar4;
			}
			if (pSVar1->_size <= index) {
				return (HarvestUpgradeInst_o *)0x0;
			}
			pSVar1 = this->HarvestUpgrades;
			if ((pSVar1 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__),iVar3 == 0)) goto LAB_1804c55b9;
			pSVar1 = this->HarvestUpgrades;
			if (*(int *)(iVar3 + 0x10) == ht) {
				if (pSVar1 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
					pHVar4 = (HarvestUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__);
					return pHVar4;
				}
				goto LAB_1804c55b9;
			}
			index = index + 1;
		} while( true );
	}

	// RVA: 0x4C5410 Offset: 0x4C4810 VA: 0x1804C5410
	public int GetHarvestUpgradeLvl(HarvestUpgradeType ht)
	{
		// Ghidra: int32_t CharMetaInst__GetHarvestUpgradeLvl(CharMetaInst_o *this, int32_t ht, MethodInfo *method)
		BaseCheatMgr_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		HarvestUpgradeInst_o *pHVar5;

		if (DAT_1834423e0 == '\0') {
			FUN_1802b54c0(&BaseCheatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423e0 = '\x01';
		}
		pBVar1 = BaseCheatMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pBVar1 = BaseCheatMgr_TypeInfo->static_fields->I;
			if (pBVar1 == (BaseCheatMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			if ((pBVar1->EnableEditorHarvest != false) && (pBVar1->EditorHarvest == ht)) {
				return 1;
			}
		}
		pHVar5 = CharMetaInst__GetHarvestUpgrade(this,ht);
		if (pHVar5 == (HarvestUpgradeInst_o *)0x0) {
			return 0;
		}
		return pHVar5->Lvl;
	}

	// RVA: 0x4C4A10 Offset: 0x4C3E10 VA: 0x1804C4A10
	public void AddHarvestUpgrade(HarvestUpgradeType ht)
	{
		// Ghidra: void CharMetaInst__AddHarvestUpgrade(CharMetaInst_o *this, int32_t ht, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar3;
		HarvestUpgradeInst_array *pHVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		HarvestUpgradeInst_o *pHVar7;
		System_String_o *pSVar8;
		System_String_o *str2;
		int32_t aiStackX_10 [2];
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834423e1 == '\0') {
			FUN_1802b54c0(&CharType_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&HarvestUpgradeInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			FUN_1802b54c0(&StringLiteral_5072/*" harvest upgrades?"*/);
			FUN_1802b54c0(&StringLiteral_4421/*" already has "*/);
			DAT_1834423e1 = '\x01';
		}
		aiStackX_10[0] = 0;
		pHVar7 = CharMetaInst__GetHarvestUpgrade(this,ht);
		if (pHVar7 != (HarvestUpgradeInst_o *)0x0) {
			piVar1 = &pHVar7->Lvl;
			*piVar1 = *piVar1 + 1;
			return;
		}
		pSVar3 = this->HarvestUpgrades;
		if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
			if (2 < pSVar3->_size) {
				SStack_28.klass = (System_Enum_c *)CharType_TypeInfo;
				iStack_18 = this->Type;
				SStack_28.monitor = (void *)0xffffffffffffffff;
				pSVar8 = System_Enum__ToString(&SStack_28);
				pSVar3 = this->HarvestUpgrades;
				if (pSVar3 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
					FUN_1802b5710();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				aiStackX_10[0] = pSVar3->_size;
				str2 = System_Int32__ToString((int32_t)aiStackX_10);
				pSVar8 = System_String__Concat(pSVar8," already has ",str2," harvest upgrades?");
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar8);
			}
			pSVar3 = this->HarvestUpgrades;
			pHVar7 = (HarvestUpgradeInst_o *)thunk_FUN_1802f0450(HarvestUpgradeInst_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)pHVar7);
			pHVar7->Type = ht;
			(&pHVar7->Type)[1] = 1;
			pMVar6 = Method_System_Collections_Generic_List<HarvestUpgradeInst>_Add__;
			if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
				piVar1 = &pSVar3->_version;
				*piVar1 = *piVar1 + 1;
				pHVar4 = pSVar3->_items;
				if (pHVar4 != (HarvestUpgradeInst_array *)0x0) {
					uVar2 = pSVar3->_size;
					if (*(uint *)&pHVar4->max_length <= uVar2) {
						System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pHVar7,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
						return;
					}
					pSVar3->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pHVar4->max_length) {
						pHVar4->m_Items[(int)uVar2] = pHVar7;
						thunk_FUN_180331db0(pHVar4->m_Items + (int)uVar2,pHVar7);
						return;
					}
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4C4EA0 Offset: 0x4C42A0 VA: 0x1804C4EA0
	public bool CanAddHarvestUpgrade(HarvestUpgradeType ht)
	{
		// Ghidra: bool CharMetaInst__CanAddHarvestUpgrade(CharMetaInst_o *this, int32_t ht, MethodInfo *method)
		InfoDB_o *pIVar1;
		HarvestUpgradeInfo_array *pHVar2;
		HarvestUpgradeInfo_o *pHVar3;
		MetaSaveData_o *pMVar4;
		BlueprintInst_array *pBVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		BlueprintInst_o *pBVar9;
		HarvestUpgradeInst_o *pHVar10;

		if (DAT_1834423e2 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423e2 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pHVar2 = pIVar1->HarvestUpgrades, pHVar2 != (HarvestUpgradeInfo_array *)0x0)) {
			if (*(uint *)&pHVar2->max_length <= (uint)ht) {
	LAB_1804c50ca:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				uVar8 = (*pcVar6)();
				return (bool)uVar8;
			}
			pHVar3 = pHVar2->m_Items[ht];
			if (pHVar3 != (HarvestUpgradeInfo_o *)0x0) {
				if ((pHVar3->IsInGame == false) || ((0 < pHVar3->DLCVersion && (bVar7 = DLCUtl__CanAccessDLC(0), !bVar7)))) {
					return false;
				}
				switch(ht) {
				case 0:
				case 1:
				case 2:
				case 3:
				case 4:
				case 8:
				case 9:
				case 0xd:
				case 0x13:
					return true;
				default:
					pHVar10 = CharMetaInst__GetHarvestUpgrade(this,ht);
					return pHVar10 == (HarvestUpgradeInst_o *)0x0;
				case 0xe:
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->Blueprints, pBVar5 == (BlueprintInst_array *)0x0)) goto LAB_1804c50c4;
					if (*(uint *)&pBVar5->max_length < 9) goto LAB_1804c50ca;
					pBVar9 = pBVar5->m_Items[8];
					break;
				case 0xf:
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->Blueprints, pBVar5 == (BlueprintInst_array *)0x0)) goto LAB_1804c50c4;
					if (*(uint *)&pBVar5->max_length < 0xb) goto LAB_1804c50ca;
					pBVar9 = pBVar5->m_Items[10];
					break;
				case 0x10:
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->Blueprints, pBVar5 == (BlueprintInst_array *)0x0)) goto LAB_1804c50c4;
					if (*(uint *)&pBVar5->max_length < 0xd) goto LAB_1804c50ca;
					pBVar9 = pBVar5->m_Items[0xc];
					break;
				case 0x11:
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->Blueprints, pBVar5 == (BlueprintInst_array *)0x0)) goto LAB_1804c50c4;
					if (*(uint *)&pBVar5->max_length < 0x1b) goto LAB_1804c50ca;
					pBVar9 = pBVar5->m_Items[0x1a];
					break;
				case 0x14:
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar4 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar4->Blueprints, pBVar5 == (BlueprintInst_array *)0x0)) goto LAB_1804c50c4;
					if (*(uint *)&pBVar5->max_length < 0x78) goto LAB_1804c50ca;
					pBVar9 = pBVar5->m_Items[0x77];
				}
				if (pBVar9 != (BlueprintInst_o *)0x0) {
					return pBVar9->HasBlueprint;
				}
			}
		}
	LAB_1804c50c4:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
	}

	// RVA: 0x4C5380 Offset: 0x4C4780 VA: 0x1804C5380
	public int GetHarvestUpgradeBonusAmt(HarvestUpgradeType ht)
	{
		// Ghidra: int32_t CharMetaInst__GetHarvestUpgradeBonusAmt(CharMetaInst_o *this, int32_t ht, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		HarvestUpgradeInfo_array *pHVar3;
		code *pcVar4;
		int32_t iVar5;
		HarvestUpgradeInst_o *pHVar6;

		pHVar6 = CharMetaInst__GetHarvestUpgrade(this,ht);
		if (pHVar6 == (HarvestUpgradeInst_o *)0x0) {
			return 0;
		}
		if (DAT_1834423fe == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423fe = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pHVar3 = pIVar2->HarvestUpgrades, pHVar3 != (HarvestUpgradeInfo_array *)0x0)) {
			uVar1 = pHVar6->Type;
			if (*(uint *)&pHVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar5 = (*pcVar4)();
				return iVar5;
			}
			if (pHVar3->m_Items[(int)uVar1] != (HarvestUpgradeInfo_o *)0x0) {
				iVar5 = HarvestUpgradeInfo__GetBonusAmt(pHVar3->m_Items[(int)uVar1],pHVar6->Lvl);
				return iVar5;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar5 = (*pcVar4)();
		return iVar5;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void AddSecs(int secs)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4C5D80 Offset: 0x4C5180 VA: 0x1804C5D80
	public bool IsInBattle()
	{
		// Ghidra: bool CharMetaInst__IsInBattle(CharMetaInst_o *this, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		CharInfo_o *pCVar2;
		code *pcVar3;
		undefined uVar4;
		int32_t iVar5;

		if (DAT_1834423e3 == '\0') {
			FUN_1802b54c0();
			DAT_1834423e3 = '\x01';
		}
		iVar5 = SceneMgr__GetCurScene();
		if (iVar5 != 3) {
			return false;
		}
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if ((pUVar1 != (UpgradeMgr_o *)0x0) && (pCVar2 = pUVar1->CurChar, pCVar2 != (CharInfo_o *)0x0)) {
			return pCVar2->Type == this->Type;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
	}

	// RVA: 0x4C5200 Offset: 0x4C4600 VA: 0x1804C5200
	public Cost GetHarvestRerollCost()
	{
		// Ghidra: Cost_o * CharMetaInst__GetHarvestRerollCost(CharMetaInst_o *this, MethodInfo *method)
		int iVar1;
		code *pcVar2;
		System_Collections_Generic_List_HarvestUpgradeInst__o *pSVar3;
		int64_t iVar4;
		System_Int32_array *pSVar5;
		Cost_o *pCVar6;
		int32_t index;
		int iVar7;

		if (DAT_1834423e4 == '\0') {
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Count__);
			FUN_1802b54c0();
			DAT_1834423e4 = '\x01';
		}
		pSVar3 = this->HarvestUpgrades;
		iVar7 = 0;
		index = 0;
		if (pSVar3 != (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) {
			while (index < pSVar3->_size) {
				pSVar3 = this->HarvestUpgrades;
				if ((pSVar3 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HarvestUpgradeInst>_get_Item__),iVar4 == 0)) goto LAB_1804c536b;
				iVar7 = iVar7 + *(int *)(iVar4 + 0x14);
				index = index + 1;
				pSVar3 = this->HarvestUpgrades;
				if (pSVar3 == (System_Collections_Generic_List_HarvestUpgradeInst__o *)0x0) goto LAB_1804c536b;
			}
			iVar1 = this->NumTimesRerolled;
			pCVar6 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
			if (DAT_1834423e9 == '\0') {
				FUN_1802b54c0(&int___TypeInfo);
				DAT_1834423e9 = '\x01';
			}
			Mathk__Log__ICF1633((Il2CppObject *)pCVar6);
			pSVar5 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,5);
			pCVar6->Num = pSVar5;
			thunk_FUN_180331db0(&pCVar6->fields,pSVar5);
			pSVar5 = pCVar6->Num;
			if (pSVar5 != (System_Int32_array *)0x0) {
				if (*(int *)&pSVar5->max_length != 0) {
					pSVar5->m_Items[0] = (iVar1 + iVar7) * 100;
					pSVar5 = pCVar6->Num;
					if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1804c536b;
					if (1 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[1] = 0;
						pSVar5 = pCVar6->Num;
						if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1804c536b;
						if (2 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[2] = 0;
							pSVar5 = pCVar6->Num;
							if (pSVar5 == (System_Int32_array *)0x0) goto LAB_1804c536b;
							if (3 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[3] = 0;
								return pCVar6;
							}
						}
					}
				}
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				pCVar6 = (Cost_o *)(*pcVar2)();
				return pCVar6;
			}
		}
	LAB_1804c536b:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pCVar6 = (Cost_o *)(*pcVar2)();
		return pCVar6;
	}

	// RVA: 0x4C4E10 Offset: 0x4C4210 VA: 0x1804C4E10
	public bool AreStatsCheated()
	{
		// Ghidra: bool CharMetaInst__AreStatsCheated(CharMetaInst_o *this, MethodInfo *method)
		System_Int32_array *pSVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		undefined uVar4;
		uint uVar5;
		int iVar6;
		longlong lVar7;
		uint uVar8;

		pSVar1 = this->BonusStats;
		uVar5 = 0;
		if (pSVar1 == (System_Int32_array *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		lVar7 = 0x20;
		pSVar2 = this->BonusStats;
		uVar8 = uVar5;
		while( true ) {
			if (*(int *)&pSVar1->max_length <= (int)uVar5) break;
			if (*(uint *)&pSVar2->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			uVar8 = uVar8 + *(int *)((longlong)pSVar2->m_Items + lVar7 + -0x20);
			uVar5 = uVar5 + 1;
			lVar7 = lVar7 + 4;
		}
		if (this->Lvl < 100) {
			iVar6 = this->Lvl;
			if (iVar6 < 0x1e) {
				if (iVar6 < 0x14) {
					iVar6 = iVar6 * 3 + 0xd;
				}
				else {
					iVar6 = iVar6 * 2 + 0x20;
				}
			}
			else {
				iVar6 = iVar6 + 0x3d;
			}
			if ((int)uVar8 <= iVar6) {
				return false;
			}
		}
		return true;
	}
}
