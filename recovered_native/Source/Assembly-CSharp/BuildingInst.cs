// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingInst（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class BuildingInst // TypeDefIndex: 847
{
	// Fields
	public int Id; // 0x10
	public BuildingType Type; // 0x14
	public float X; // 0x18
	public float Y; // 0x1C
	public int Rotation; // 0x20
	public int UpgradePts; // 0x24
	public int UpgradeLvl; // 0x28
	private int _upgradeTgt; // 0x2C
	public Cost ResourcesSpent; // 0x30
	public int NumBouncesThisHarvest; // 0x38
	public BuildingState CurState; // 0x3C
	public Cost HeldResources; // 0x40
	public int WorkerChar; // 0x48
	public Vector2 LauncherAimDir; // 0x4C
	public List<int> LauncherHitBuildings; // 0x58
	public int CurTaskSecs; // 0x60
	public BuildingObj Obj; // 0x68

	// Methods

	// RVA: 0x4B48F0 Offset: 0x4B3CF0 VA: 0x1804B48F0
	public void .ctor(BuildingType t, float x, float y)
	{
		// Ghidra: void BuildingInst___ctor(BuildingInst_o *this, int32_t t, float x, float y, MethodInfo *method)
		float fVar1;
		int32_t iVar2;
		System_Int32_array *pSVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		uint uVar7;
		Cost_o *pCVar8;

		if (DAT_18344233d == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Cost_TypeInfo);
			DAT_18344233d = '\x01';
		}
		pCVar8 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar8);
		this->ResourcesSpent = pCVar8;
		thunk_FUN_180331db0(&this->ResourcesSpent);
		pCVar8 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar8);
		this->HeldResources = pCVar8;
		thunk_FUN_180331db0(&this->HeldResources);
		this->WorkerChar = -1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar1 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->LauncherAimDir.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->LauncherAimDir.y = fVar1;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->X = x;
		this->Y = y;
		this->Type = t;
		bVar5 = BuildingUtl__IsResource(t);
		if (bVar5) {
			if (t == 0x73) {
				pCVar8 = this->HeldResources;
				if (pCVar8 != (Cost_o *)0x0) {
					pSVar3 = pCVar8->Num;
					iVar6 = this->Type;
					uVar7 = BuildingUtl__GetResourceType(iVar6);
					if (pSVar3 != (System_Int32_array *)0x0) {
						if (uVar7 < *(uint *)&pSVar3->max_length) {
							pSVar3->m_Items[(int)uVar7] = 1;
							return;
						}
	LAB_1804b4bda:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
				}
			}
			else {
				if (DAT_183442346 == '\0') {
					FUN_1802b54c0(&BuildingUtl_TypeInfo);
					DAT_183442346 = '\x01';
				}
				pCVar8 = this->HeldResources;
				if (pCVar8 != (Cost_o *)0x0) {
					pSVar3 = pCVar8->Num;
					iVar6 = this->Type;
					uVar7 = BuildingUtl__GetResourceType(iVar6);
					if (DAT_183442344 == '\0') {
						FUN_1802b54c0(&BuildingUtl_TypeInfo);
						DAT_183442344 = '\x01';
					}
					iVar6 = this->Type;
					iVar2 = this->UpgradeLvl;
					iVar6 = BuildingUtl__GetResourceCapacity(iVar6,iVar2);
					if (pSVar3 != (System_Int32_array *)0x0) {
						if (uVar7 < *(uint *)&pSVar3->max_length) {
							pSVar3->m_Items[(int)uVar7] = iVar6;
							return;
						}
						goto LAB_1804b4bda;
					}
				}
			}
		}
		else {
			bVar5 = BuildingUtl__IsFertilizer(t);
			if (!bVar5) {
				return;
			}
			pCVar8 = this->HeldResources;
			if (pCVar8 != (Cost_o *)0x0) {
				pSVar3 = pCVar8->Num;
				if (DAT_183442344 == '\0') {
					FUN_1802b54c0(&BuildingUtl_TypeInfo);
					DAT_183442344 = '\x01';
				}
				iVar6 = this->Type;
				iVar2 = this->UpgradeLvl;
				iVar6 = BuildingUtl__GetResourceCapacity(iVar6,iVar2);
				if (pSVar3 != (System_Int32_array *)0x0) {
					if (*(int *)&pSVar3->max_length != 0) {
						pSVar3->m_Items[0] = iVar6;
						return;
					}
					goto LAB_1804b4bda;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B4BE0 Offset: 0x4B3FE0 VA: 0x1804B4BE0
	public void .ctor(string str)
	{
		// Ghidra: void BuildingInst___ctor(BuildingInst_o *this, System_String_o *str, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		Cost_o *pCVar3;
		System_String_array *pSVar4;
		System_String_o *pSVar5;
		System_Globalization_CultureInfo_o *pSVar6;
		float fVar7;

		if (DAT_18344233e == '\0') {
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15553/*"invalid building str "*/);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			DAT_18344233e = '\x01';
		}
		pCVar3 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar3);
		this->ResourcesSpent = pCVar3;
		thunk_FUN_180331db0(&this->ResourcesSpent);
		pCVar3 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar3);
		this->HeldResources = pCVar3;
		thunk_FUN_180331db0(&this->HeldResources);
		this->WorkerChar = -1;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar7 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->LauncherAimDir.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->LauncherAimDir.y = fVar7;
		Mathk__Log__ICF1633((Il2CppObject *)this);
		if ((str != (System_String_o *)0x0) && (pSVar4 = System_String__Split(str,",",0),pSVar4 != (System_String_array *)0x0)) {
			if (*(int *)&pSVar4->max_length != 4) {
				pSVar5 = System_String__Concat("invalid building str ",str);
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar5);
				return;
			}
			if (*(int *)&pSVar4->max_length != 0) {
				iVar2 = System_Int32__Parse(pSVar4->m_Items[0]);
				this->Type = iVar2;
				if (1 < *(uint *)&pSVar4->max_length) {
					pSVar5 = pSVar4->m_Items[1];
					pSVar6 = System_Globalization_CultureInfo__get_InvariantCulture();
					fVar7 = System_Single__Parse(pSVar5,(System_IFormatProvider_o *)pSVar6);
					this->X = fVar7 * 1.125;
					if (2 < *(uint *)&pSVar4->max_length) {
						pSVar5 = pSVar4->m_Items[2];
						pSVar6 = System_Globalization_CultureInfo__get_InvariantCulture();
						fVar7 = System_Single__Parse(pSVar5,(System_IFormatProvider_o *)pSVar6);
						this->Y = fVar7 * 1.125;
						if (3 < *(uint *)&pSVar4->max_length) {
							iVar2 = System_Int32__Parse(pSVar4->m_Items[3]);
							this->Rotation = iVar2;
							return;
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4B4E10 Offset: 0x4B4210 VA: 0x1804B4E10
	public void .ctor(BuildingInst toCopy)
	{
		// Ghidra: void BuildingInst___ctor(BuildingInst_o *this, BuildingInst_o *toCopy, MethodInfo *method)
		float fVar1;
		Cost_o *pCVar2;
		System_Collections_Generic_List_int__o *collection;
		code *pcVar3;
		Cost_o *pCVar4;
		System_Collections_Generic_List_int__o *__this_00;

		if (DAT_18344233f == '\0') {
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			DAT_18344233f = '\x01';
		}
		if (toCopy != (BuildingInst_o *)0x0) {
			BuildingInst___ctor(this,toCopy->Type,toCopy->X,toCopy->Y);
			this->Id = toCopy->Id;
			this->Rotation = toCopy->Rotation;
			this->UpgradePts = toCopy->UpgradePts;
			this->UpgradeLvl = toCopy->UpgradeLvl;
			pCVar2 = toCopy->ResourcesSpent;
			pCVar4 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
			Cost___ctor(pCVar4,pCVar2);
			this->ResourcesSpent = pCVar4;
			thunk_FUN_180331db0(&this->ResourcesSpent,pCVar4);
			this->CurState = toCopy->CurState;
			pCVar2 = toCopy->HeldResources;
			pCVar4 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
			Cost___ctor(pCVar4,pCVar2);
			this->HeldResources = pCVar4;
			thunk_FUN_180331db0(&this->HeldResources,pCVar4);
			this->WorkerChar = toCopy->WorkerChar;
			fVar1 = toCopy->LauncherAimDir.x;
			this->LauncherAimDir.y = toCopy->LauncherAimDir.y;
			this->LauncherAimDir.x = fVar1;
			if (toCopy->LauncherHitBuildings != (System_Collections_Generic_List_int__o *)0x0) {
				collection = toCopy->LauncherHitBuildings;
				__this_00 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
				System_Collections_Generic_List<int>___ctor(__this_00,(System_Collections_Generic_IEnumerable_T__o *)collection,(MethodInfo_13BD690 *)Method_System_Collections_Generic_List<int>__ctor__);
				this->LauncherHitBuildings = __this_00;
				thunk_FUN_180331db0(&this->LauncherHitBuildings,__this_00);
			}
			this->CurTaskSecs = toCopy->CurTaskSecs;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4B1440 Offset: 0x4B0840 VA: 0x1804B1440
	public BuildingInfo GetInfo()
	{
		// Ghidra: BuildingInfo_o * BuildingInst__GetInfo(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		BuildingInfo_array *pBVar3;
		code *pcVar4;
		BuildingInfo_o *pBVar5;

		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pBVar3 = pIVar2->Buildings, pBVar3 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pBVar3->max_length) {
				return pBVar3->m_Items[(int)uVar1];
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			pBVar5 = (BuildingInfo_o *)(*pcVar4)();
			return pBVar5;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pBVar5 = (BuildingInfo_o *)(*pcVar4)();
		return pBVar5;
	}

	// RVA: 0x4B2690 Offset: 0x4B1A90 VA: 0x1804B2690
	public float GetUpgradePct()
	{
		// Ghidra: float BuildingInst__GetUpgradePct(BuildingInst_o *this, MethodInfo *method)
		int iVar1;
		int32_t iVar2;

		iVar1 = this->UpgradePts;
		iVar2 = BuildingInst__GetUpgradeTgt(this);
		return (float)iVar1 / (float)iVar2;
	}

	// RVA: 0x4B26C0 Offset: 0x4B1AC0 VA: 0x1804B26C0
	public int GetUpgradeTgt()
	{
		// Ghidra: int32_t BuildingInst__GetUpgradeTgt(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		int iVar2;
		InfoDB_o *pIVar3;
		BuildingInfo_array *pBVar4;
		BuildingInfo_o *pBVar5;
		code *pcVar6;
		int32_t iVar7;

		if (0 < this->_upgradeTgt) {
	LAB_1804b2758:
			return this->_upgradeTgt;
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 != (InfoDB_o *)0x0) && (pBVar4 = pIVar3->Buildings, pBVar4 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar4->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				iVar7 = (*pcVar6)();
				return iVar7;
			}
			pBVar5 = pBVar4->m_Items[(int)uVar1];
			iVar7 = 5;
			if (pBVar5 != (BuildingInfo_o *)0x0) {
				if (0 < pBVar5->NumScaffoldBounces) {
					iVar7 = pBVar5->NumScaffoldBounces;
				}
				if (this->CurState == 1) {
					this->_upgradeTgt = iVar7;
					return iVar7;
				}
				iVar2 = this->UpgradeLvl;
				if (10 < iVar2) {
					iVar2 = 10;
				}
				this->_upgradeTgt = (iVar2 * 2 + 1) * iVar7;
				goto LAB_1804b2758;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		iVar7 = (*pcVar6)();
		return iVar7;
	}

	// RVA: 0x4AFE90 Offset: 0x4AF290 VA: 0x1804AFE90
	public bool CanBeUpgraded()
	{
		// Ghidra: bool BuildingInst__CanBeUpgraded(BuildingInst_o *this, MethodInfo *method)
		int rt;
		int32_t iVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		BuildingInfo_o *pBVar5;

		if (DAT_183442341 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442341 = '\x01';
		}
		if (this->CurState == 2) {
			return false;
		}
		if (this->CurState == 1) {
			return false;
		}
		rt = this->Type;
		if (rt != 4) {
			switch(rt) {
			case 0x14:
			case 0x16:
			case 0x17:
			case 0x1b:
			case 0x1f:
			case 0x21:
			case 0x2f:
			case 0x30:
			case 0x36:
			case 0x38:
			case 0x39:
			case 0x3a:
			case 0x3e:
			case 0x3f:
			case 0x41:
			case 0x42:
			case 0x43:
				goto LAB_1804b00c7;
			case 0x15:
			case 0x37:
			case 0x40:
	code_r0x0001804aff32:
				return this->UpgradeLvl < 1;
			case 0x18:
			case 0x19:
			case 0x31:
			case 0x44:
			case 0x45:
			case 0x46:
			case 0x47:
			case 0x4b:
			case 0x4c:
				goto LAB_1804b00d9;
			case 0x1a:
			case 0x1c:
			case 0x1d:
			case 0x1e:
			case 0x20:
			case 0x22:
			case 0x23:
			case 0x24:
			case 0x25:
			case 0x26:
			case 0x27:
			case 0x28:
			case 0x29:
			case 0x2a:
			case 0x2b:
			case 0x2c:
			case 0x2d:
			case 0x2e:
			case 0x32:
			case 0x33:
			case 0x34:
			case 0x35:
			case 0x3b:
			case 0x3c:
			case 0x3d:
			case 0x48:
			case 0x49:
			case 0x4a:
				goto LAB_1804aff44;
			}
			switch(rt) {
			case 0x66:
				return this->UpgradeLvl < 4;
			case 0x67:
			case 0x68:
				goto LAB_1804b00d9;
			case 0x69:
			case 0x6a:
			case 0x6b:
			case 0x6c:
				goto LAB_1804b00c7;
			case 0x71:
			case 0x72:
				goto code_r0x0001804aff32;
			}
	LAB_1804aff44:
			bVar3 = BuildingUtl__IsRoad(rt);
			if (!bVar3) {
				pBVar5 = BuildingInst__GetInfo(this);
				if (pBVar5 == (BuildingInfo_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					uVar4 = (*pcVar2)();
					return (bool)uVar4;
				}
				if (pBVar5->Cat != 2) {
					iVar1 = this->Type;
					bVar3 = BuildingUtl__IsLevelCompletionBonus(iVar1);
					if (!bVar3) {
						iVar1 = this->Type;
						bVar3 = BuildingUtl__IsInfiniteUpgrade(iVar1);
						if (bVar3) {
							return true;
						}
						iVar1 = this->Type;
						bVar3 = BuildingUtl__IsBounceHarvester(iVar1);
						if (!bVar3) {
							iVar1 = this->Type;
							bVar3 = BuildingUtl__IsIdleHarvester(iVar1);
							if (!bVar3) {
								iVar1 = this->Type;
								bVar3 = BuildingUtl__IsResource(iVar1);
								if (!bVar3) {
									iVar1 = this->Type;
									bVar3 = BuildingUtl__IsWorkstation(iVar1);
									if ((!bVar3) || (this->Type == 0x4b)) {
										iVar1 = this->Type;
										bVar3 = BuildingUtl__IsFertilizer(iVar1);
										if (!bVar3) {
											if (3 < this->UpgradeLvl) {
												return false;
											}
											return this->Type != 7;
										}
									}
								}
							}
						}
						goto LAB_1804b00c7;
					}
				}
			}
	LAB_1804b00d9:
			return false;
		}
	LAB_1804b00c7:
		return this->UpgradeLvl < 2;
	}

	// RVA: 0x4B2470 Offset: 0x4B1870 VA: 0x1804B2470
	public Cost GetUpgradeCost()
	{
		// Ghidra: Cost_o * BuildingInst__GetUpgradeCost(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		int iVar2;
		InfoDB_o *pIVar3;
		BuildingInfo_array *pBVar4;
		code *pcVar5;
		int32_t iVar6;
		BuildingInfo_o *pBVar7;
		Cost_o *pCVar8;
		float fVar9;

		if (DAT_183442342 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442342 = '\x01';
		}
		iVar6 = this->Type;
		iVar6 = BuildingUtl__GetStatScalingBonus(iVar6);
		if (iVar6 == 6) {
			if (this->UpgradeLvl < 5) {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl * 0.5;
			}
			else if ((uint)this->UpgradeLvl < 10) {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl;
				fVar9 = fVar9 + fVar9;
			}
			else if ((uint)this->UpgradeLvl < 0xf) {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl * 4.0;
			}
			else if ((uint)this->UpgradeLvl < 0x14) {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl * 8.0;
			}
			else if ((uint)this->UpgradeLvl < 0x19) {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl * 16.0;
			}
			else if ((uint)this->UpgradeLvl < 0x1e) {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl * 32.0;
			}
			else {
				pBVar7 = BuildingInst__GetInfo(this);
				if (pBVar7 == (BuildingInfo_o *)0x0) goto LAB_1804b2678;
				fVar9 = (float)this->UpgradeLvl * 64.0;
			}
			pCVar8 = Cost__op_Multiply(pBVar7->BaseUpgradeCost,fVar9 + 1.0);
			return pCVar8;
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 != (InfoDB_o *)0x0) && (pBVar4 = pIVar3->Buildings, pBVar4 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar4->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pCVar8 = (Cost_o *)(*pcVar5)();
				return pCVar8;
			}
			if (pBVar4->m_Items[(int)uVar1] != (BuildingInfo_o *)0x0) {
				iVar2 = this->UpgradeLvl;
				pCVar8 = Cost__op_Multiply((pBVar4->m_Items[(int)uVar1]->fields).BaseUpgradeCost,(float)(iVar2 * iVar2) + 1.0);
				return pCVar8;
			}
		}
	LAB_1804b2678:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pCVar8 = (Cost_o *)(*pcVar5)();
		return pCVar8;
	}

	// RVA: 0x4AF1B0 Offset: 0x4AE5B0 VA: 0x1804AF1B0
	public void AddUpgradePts(int pts)
	{
		// Ghidra: void BuildingInst__AddUpgradePts(BuildingInst_o *this, int32_t pts, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		float fVar3;
		float fVar4;
		BuildingObj_o *pBVar5;
		BuildingMeshObj_o *x;
		BuildingInst_o *__this_00;
		BaseScaffoldObj_o *__this_01;
		BaseMgr_o *pBVar6;
		System_Collections_Generic_List_BuildingObj__o *__this_02;
		BuildingObj_array *pBVar7;
		AudioMgr_o *__this_03;
		BuildingMgr_o *__this_04;
		BaseUI_o *pBVar8;
		BaseGridMgr_o *__this_05;
		CamMgr_o *pCVar9;
		UnityEngine_Camera_o *__this_06;
		FXMgr_o *__this_07;
		IconMgr_o *pIVar10;
		code *pcVar11;
		MethodInfo *pMVar12;
		bool bVar13;
		int32_t iVar14;
		int32_t iVar15;
		BuildingInfo_o *__this_08;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		AchMgr_o *__this_09;
		int iVar18;
		float fVar19;
		float fVar20;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Color_o UStack_28;

		if (DAT_183442343 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Add__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9179/*"event:/base/scaffold/building_place_scaffold"*/);
			DAT_183442343 = '\x01';
		}
		iVar18 = this->UpgradePts + pts;
		this->UpgradePts = iVar18;
		iVar14 = BuildingInst__GetUpgradeTgt(this);
		if (iVar18 < iVar14) {
			pBVar5 = this->Obj;
			bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
			if (bVar13) {
				pBVar5 = this->Obj;
				if (pBVar5 == (BuildingObj_o *)0x0) goto LAB_1804af975;
				if (DAT_183442393 == '\0') {
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_183442393 = '\x01';
				}
				x = pBVar5->MeshObj;
				bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar13) {
					__this_00 = pBVar5->Inst;
					__this_01 = pBVar5->Scaffold;
					if (__this_00 == (BuildingInst_o *)0x0) goto LAB_1804af975;
					iVar18 = __this_00->UpgradePts;
					iVar14 = BuildingInst__GetUpgradeTgt(__this_00);
					if (__this_01 == (BaseScaffoldObj_o *)0x0) goto LAB_1804af975;
					BaseScaffoldObj__UpdateProgress(__this_01,(float)iVar18 / (float)iVar14);
				}
				else {
					BuildingObj__RefreshSprite(pBVar5,false);
				}
			}
		}
		else {
			if (this->CurState == 2) {
				piVar1 = &this->UpgradeLvl;
				*piVar1 = *piVar1 + 1;
			}
			pBVar6 = BaseMgr_TypeInfo->static_fields->I;
			bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
			if (bVar13) {
				pBVar6 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar6 == (BaseMgr_o *)0x0) goto LAB_1804af975;
				if (pBVar6->CurState != 5) {
					iVar14 = this->Type;
					iVar14 = BuildingUtl__GetHousingChar(iVar14);
					if (iVar14 != 0x1f) {
						BaseGridMgr__OnHousingBuilt(this);
					}
				}
				pMVar12 = Method_System_Collections_Generic_List<BuildingObj>_Add__;
				pBVar6 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar6 == (BaseMgr_o *)0x0) goto LAB_1804af975;
				__this_02 = pBVar6->CompletedBuildings;
				pBVar5 = this->Obj;
				if (__this_02 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804af975;
				piVar1 = &__this_02->_version;
				*piVar1 = *piVar1 + 1;
				pBVar7 = __this_02->_items;
				if (pBVar7 == (BuildingObj_array *)0x0) goto LAB_1804af975;
				uVar2 = __this_02->_size;
				if (uVar2 < *(uint *)&pBVar7->max_length) {
					__this_02->_size = uVar2 + 1;
					if (*(uint *)&pBVar7->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar11 = (code *)swi(3);
						(*pcVar11)();
						return;
					}
					pBVar7->m_Items[(int)uVar2] = pBVar5;
					thunk_FUN_180331db0(pBVar7->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_02,(Il2CppObject *)pBVar5,(MethodInfo_13CF940 *)pMVar12->klass->rgctx_data[0xe].method);
				}
			}
			else {
				iVar14 = this->Type;
				iVar14 = BuildingUtl__GetHousingChar(iVar14);
				if (iVar14 != 0x1f) {
					BaseGridMgr__OnHousingBuilt(this);
				}
			}
			pBVar5 = this->Obj;
			bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
			if (bVar13) {
				BuildingInst__PlayPlacementVFX(this);
				BuildingInst__PlayPlacementSFX(this);
			}
			iVar18 = this->CurState;
			BuildingInst__SetState(this,0,false);
			__this_03 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_03 == (AudioMgr_o *)0x0) goto LAB_1804af975;
			AudioMgr__PlayEvent(__this_03,"event:/base/scaffold/building_place_scaffold",(UnityEngine_Transform_o *)0x0,1.0);
			__this_04 = BuildingMgr_TypeInfo->static_fields->I;
			if (__this_04 == (BuildingMgr_o *)0x0) goto LAB_1804af975;
			BuildingMgr__CalculateBonuses(__this_04);
			this->_upgradeTgt = 0;
			this->UpgradePts = 0;
			if (iVar18 == 1) {
				pBVar8 = BaseUI_TypeInfo->static_fields->I;
				bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
				if ((bVar13) && (this->Type == 0x17)) {
					pBVar8 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar8 == (BaseUI_o *)0x0) goto LAB_1804af975;
					BaseUI__RefreshMasseuseCost(pBVar8);
				}
				iVar14 = this->Type;
				iVar14 = BuildingUtl__GetHousingChar(iVar14);
				if ((iVar14 != 0x1f) && (iVar15 = SceneMgr__GetCurScene(), iVar15 == 2)) {
					pBVar5 = this->Obj;
					bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
					if (bVar13) {
						__this_05 = BaseGridMgr_TypeInfo->static_fields->I;
						if (__this_05 == (BaseGridMgr_o *)0x0) goto LAB_1804af975;
						BaseGridMgr__AnimateCharUnlocked(__this_05,iVar14,this->Obj);
					}
				}
			}
			else if (iVar18 == 2) {
				bVar13 = BuildingInst__CanBeUpgraded(this);
				if (!bVar13) {
					__this_08 = BuildingInst__GetInfo(this);
					if (__this_08 == (BuildingInfo_o *)0x0) goto LAB_1804af975;
					iVar14 = BuildingInfo__GetStatBonus(__this_08);
					if (iVar14 == 6) {
						iVar14 = this->Type;
						iVar14 = BuildingUtl__GetStatScalingBonus(iVar14);
						if (iVar14 == 6) goto LAB_1804af67b;
						__this_09 = AchMgr_TypeInfo->static_fields->I;
						if (__this_09 == (AchMgr_o *)0x0) goto LAB_1804af975;
						iVar14 = 0x3a;
					}
					else {
						__this_09 = AchMgr_TypeInfo->static_fields->I;
						if (__this_09 == (AchMgr_o *)0x0) goto LAB_1804af975;
						iVar14 = 0x39;
					}
					AchMgr__Earn(__this_09,iVar14);
				}
	LAB_1804af67b:
				pBVar8 = BaseUI_TypeInfo->static_fields->I;
				bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
				if ((bVar13) && (this->Type == 0x17)) {
					pBVar8 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar8 == (BaseUI_o *)0x0) goto LAB_1804af975;
					BaseUI__RefreshMasseuseCost(pBVar8);
				}
			}
		}
		pBVar5 = this->Obj;
		bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
		if (!bVar13) {
			return;
		}
		pBVar5 = this->Obj;
		if ((pBVar5 != (BuildingObj_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar5),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
			pUVar17 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_28,pUVar16);
			UStack_38.x = pUVar17->x;
			UStack_38.y = pUVar17->y;
			fVar3 = pUVar17->z;
			pCVar9 = CamMgr_TypeInfo->static_fields->I;
			if ((pCVar9 != (CamMgr_o *)0x0) && ((__this_06 = pCVar9->Cam, __this_06 != (UnityEngine_Camera_o *)0x0 && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_06),pUVar16 != (UnityEngine_Transform_o *)0x0)))) {
				pUVar17 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)&UStack_28,pUVar16);
				UStack_28.r = pUVar17->x;
				UStack_28.g = pUVar17->y;
				fVar4 = pUVar17->z;
				fVar19 = (float)UStack_28._0_8_;
				fVar20 = SUB84(UStack_28._0_8_,4);
				__this_07 = FXMgr_TypeInfo->static_fields->I;
				pIVar10 = IconMgr_TypeInfo->static_fields->I;
				if ((pIVar10 != (IconMgr_o *)0x0) && (__this_07 != (FXMgr_o *)0x0)) {
					UStack_28.r = 1.0;
					UStack_28.g = 0.9215686;
					UStack_28.b = 0.01568628;
					UStack_28.a = 1.0;
					UStack_38.y = UStack_38.y - (fVar20 + fVar20);
					UStack_38.x = UStack_38.x - fVar19 * 2.0;
					UStack_38.z = fVar3 - (fVar4 + fVar4);
					FXMgr__CreateNumberSprite(__this_07,&UStack_38,&UStack_28,pts,12.0,pIVar10->SprPlus,(UnityEngine_Sprite_o *)0x0);
					pBVar5 = this->Obj;
					if (pBVar5 != (BuildingObj_o *)0x0) {
						BuildingObj__RefreshStatusIcon(pBVar5);
						return;
					}
				}
			}
		}
	LAB_1804af975:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x4B1700 Offset: 0x4B0B00 VA: 0x1804B1700
	public int GetNumResources()
	{
		// Ghidra: int32_t BuildingInst__GetNumResources(BuildingInst_o *this, MethodInfo *method)
		Cost_o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		__this_00 = this->HeldResources;
		if (__this_00 != (Cost_o *)0x0) {
			iVar2 = Cost__GetTotalAmount(__this_00);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4B1AC0 Offset: 0x4B0EC0 VA: 0x1804B1AC0
	public int GetResourceCapacity()
	{
		// Ghidra: int32_t BuildingInst__GetResourceCapacity(BuildingInst_o *this, MethodInfo *method)
		int32_t lvl;
		int32_t iVar1;

		if (DAT_183442344 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442344 = '\x01';
		}
		iVar1 = this->Type;
		lvl = this->UpgradeLvl;
		iVar1 = BuildingUtl__GetResourceCapacity(iVar1,lvl);
		return iVar1;
	}

	// RVA: 0x4B1900 Offset: 0x4B0D00 VA: 0x1804B1900
	public int GetRemainingCapacityForResource(ResourceType rt)
	{
		// Ghidra: int32_t BuildingInst__GetRemainingCapacityForResource(BuildingInst_o *this, int32_t rt, MethodInfo *method)
		Cost_o *pCVar1;
		BuildingMgr_o *pBVar2;
		System_Collections_Generic_List_BuildingInst__array *pSVar3;
		System_Collections_Generic_List_BuildingInst__o *__this_00;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		int32_t iVar7;
		uint uVar8;
		int32_t iVar9;
		int32_t iVar10;
		BuildingInst_o *b;
		int index;
		int iVar11;

		if (DAT_183442345 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442345 = '\x01';
		}
		if (DAT_183442344 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442344 = '\x01';
		}
		iVar6 = this->Type;
		iVar7 = this->UpgradeLvl;
		iVar6 = BuildingUtl__GetResourceCapacity(iVar6,iVar7);
		pCVar1 = this->HeldResources;
		if (pCVar1 != (Cost_o *)0x0) {
			iVar7 = Cost__GetTotalAmount(pCVar1);
			iVar11 = 0;
			uVar8 = BuildingUtl__GetStorageTgt(rt);
			if (uVar8 == 0x7d) {
	LAB_1804b1a91:
				return iVar11 + (iVar6 - iVar7);
			}
			pBVar2 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar2 != (BuildingMgr_o *)0x0) && (pSVar3 = pBVar2->BuildingsByType,pSVar3 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
				if (*(uint *)&pSVar3->max_length <= uVar8) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					iVar6 = (*pcVar4)();
					return iVar6;
				}
				index = 0;
				__this_00 = pSVar3->m_Items[(int)uVar8];
				if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
					for (; index < __this_00->_size; index = index + 1) {
						b = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
						if (b == (BuildingInst_o *)0x0) goto LAB_1804b1ab3;
						if (b->CurState != 1) {
							bVar5 = BuildingInst__IsInRange(this,b);
							if (bVar5) {
								iVar9 = BuildingInst__GetResourceCapacity(b);
								pCVar1 = b->HeldResources;
								if (pCVar1 == (Cost_o *)0x0) goto LAB_1804b1ab3;
								iVar10 = Cost__GetTotalAmount(pCVar1);
								iVar11 = iVar11 + (iVar9 - iVar10);
							}
						}
					}
					goto LAB_1804b1a91;
				}
			}
		}
	LAB_1804b1ab3:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x4B4450 Offset: 0x4B3850 VA: 0x1804B4450
	public void ResetResourcePts()
	{
		// Ghidra: void BuildingInst__ResetResourcePts(BuildingInst_o *this, MethodInfo *method)
		int32_t lvl;
		Cost_o *pCVar1;
		System_Int32_array *pSVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;

		if (DAT_183442346 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442346 = '\x01';
		}
		pCVar1 = this->HeldResources;
		if (pCVar1 != (Cost_o *)0x0) {
			pSVar2 = pCVar1->Num;
			iVar5 = this->Type;
			uVar4 = BuildingUtl__GetResourceType(iVar5);
			if (DAT_183442344 == '\0') {
				FUN_1802b54c0(&BuildingUtl_TypeInfo);
				DAT_183442344 = '\x01';
			}
			iVar5 = this->Type;
			lvl = this->UpgradeLvl;
			iVar5 = BuildingUtl__GetResourceCapacity(iVar5,lvl);
			if (pSVar2 != (System_Int32_array *)0x0) {
				if (uVar4 < *(uint *)&pSVar2->max_length) {
					pSVar2->m_Items[(int)uVar4] = iVar5;
					return;
				}
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4B0170 Offset: 0x4AF570 VA: 0x1804B0170
	public bool CanHarvest()
	{
		// Ghidra: bool BuildingInst__CanHarvest(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		BuildingInfo_array *pBVar3;
		Cost_o *__this_00;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;

		if (DAT_183442347 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442347 = '\x01';
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pBVar3 = pIVar2->Buildings, pBVar3 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			if (pBVar3->m_Items[(int)uVar1] != (BuildingInfo_o *)0x0) {
				if ((0 < (pBVar3->m_Items[(int)uVar1]->fields).DLCVersion) && (bVar5 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), !bVar5)) {
					return false;
				}
				iVar7 = this->Type;
				bVar5 = BuildingUtl__IsResource(iVar7);
				if (!bVar5) {
					return false;
				}
				__this_00 = this->HeldResources;
				if (__this_00 != (Cost_o *)0x0) {
					iVar7 = Cost__GetTotalAmount(__this_00);
					return 0 < iVar7;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x4B28F0 Offset: 0x4B1CF0 VA: 0x1804B28F0
	public int Harvest(int dmg)
	{
		// Ghidra: int32_t BuildingInst__Harvest(BuildingInst_o *this, int32_t dmg, MethodInfo *method)
		Cost_o *pCVar1;
		System_Int32_array *pSVar2;
		BuildingObj_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		uint t;
		int32_t iVar6;

		if (DAT_183442348 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442348 = '\x01';
		}
		bVar5 = BuildingInst__CanHarvest(this);
		if (!bVar5) {
			return 0;
		}
		iVar6 = this->Type;
		t = BuildingUtl__GetResourceType(iVar6);
		pCVar1 = this->HeldResources;
		if ((pCVar1 != (Cost_o *)0x0) && (pSVar2 = pCVar1->Num, pSVar2 != (System_Int32_array *)0x0)) {
			if (*(uint *)&pSVar2->max_length <= t) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar6 = (*pcVar4)();
				return iVar6;
			}
			if (pSVar2->m_Items[(int)t] < dmg) {
				dmg = pSVar2->m_Items[(int)t];
			}
			pCVar1 = this->HeldResources;
			if (pCVar1 != (Cost_o *)0x0) {
				Cost__AddResource(pCVar1,t,-dmg);
				if (dmg < 1) {
					return 0;
				}
				pBVar3 = this->Obj;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
				if (!bVar5) {
					return dmg;
				}
				pCVar1 = this->HeldResources;
				pBVar3 = this->Obj;
				if ((pCVar1 != (Cost_o *)0x0) && (iVar6 = Cost__get_Item__ICF3(pCVar1,t), pBVar3 != (BuildingObj_o *)0x0)) {
					BuildingObj__RunHarvestFX(pBVar3,iVar6 < 1);
					pBVar3 = this->Obj;
					if (pBVar3 != (BuildingObj_o *)0x0) {
						BuildingObj__RefreshSprite(pBVar3,false);
						return dmg;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x4B2800 Offset: 0x4B1C00 VA: 0x1804B2800
	public int Harvest(CharMetaInst worker, bool isDirect)
	{
		// Ghidra: int32_t BuildingInst__Harvest(BuildingInst_o *this, CharMetaInst_o *worker, bool isDirect, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;

		if (DAT_183442349 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442349 = '\x01';
		}
		iVar2 = 1;
		iVar1 = this->Type;
		iVar1 = BuildingUtl__GetResourceType(iVar1);
		if ((isDirect) && (worker != (CharMetaInst_o *)0x0)) {
			if (iVar1 == 1) {
				iVar1 = 1;
			}
			else if (iVar1 == 2) {
				iVar1 = 2;
			}
			else if (iVar1 == 3) {
				iVar1 = 3;
			}
			else {
				if (iVar1 != 4) goto LAB_1804b28a8;
				iVar1 = 0x13;
			}
			iVar2 = CharMetaInst__GetHarvestUpgradeLvl(worker,iVar1);
			iVar2 = iVar2 + 1;
		}
	LAB_1804b28a8:
		iVar1 = BuildingInst__Harvest(this,iVar2);
		return iVar1;
	}

	// RVA: 0x4B28D0 Offset: 0x4B1CD0 VA: 0x1804B28D0
	public int Harvest(BuildingInst harvester)
	{
		// Ghidra: int32_t BuildingInst__Harvest(BuildingInst_o *this, BuildingInst_o *harvester, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;

		if (harvester != (BuildingInst_o *)0x0) {
			iVar2 = BuildingInst__Harvest(this,harvester->UpgradeLvl + 1);
			return iVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public Cost GetRefundAmt()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x4B2DD0 Offset: 0x4B21D0 VA: 0x1804B2DD0
	public bool HasWorker()
	{
		// Ghidra: bool BuildingInst__HasWorker(BuildingInst_o *this, MethodInfo *method)
		if (this->WorkerChar < 0) {
			return false;
		}
		return (uint)this->WorkerChar < 0x1f;
	}

	// RVA: 0x4B2780 Offset: 0x4B1B80 VA: 0x1804B2780
	public CharMetaInst GetWorker()
	{
		// Ghidra: CharMetaInst_o * BuildingInst__GetWorker(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		code *pcVar4;
		CharMetaInst_o *pCVar5;

		if (DAT_18344234a == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344234a = '\x01';
		}
		if ((-1 < this->WorkerChar) && ((uint)this->WorkerChar < 0x1f)) {
			pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar2 != (MetaSaveData_o *)0x0) && (pCVar3 = pMVar2->Chars, pCVar3 != (CharMetaInst_array *)0x0)) {
				uVar1 = this->WorkerChar;
				if (uVar1 < *(uint *)&pCVar3->max_length) {
					return pCVar3->m_Items[uVar1];
				}
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				pCVar5 = (CharMetaInst_o *)(*pcVar4)();
				return pCVar5;
			}
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			pCVar5 = (CharMetaInst_o *)(*pcVar4)();
			return pCVar5;
		}
		return (CharMetaInst_o *)0x0;
	}

	// RVA: 0x4B4300 Offset: 0x4B3700 VA: 0x1804B4300
	public void RemoveWorker()
	{
		// Ghidra: void BuildingInst__RemoveWorker(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		BuildingObj_o *pBVar4;
		BuildingMeshObj_o *pBVar5;
		code *pcVar6;
		bool bVar7;

		if (DAT_18344234b == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344234b = '\x01';
		}
		if (this->WorkerChar < 0) {
			return;
		}
		if (0x1e < (uint)this->WorkerChar) {
			return;
		}
		if (DAT_18344234a == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344234a = '\x01';
		}
		if ((((-1 < this->WorkerChar) && ((uint)this->WorkerChar < 0x1f)) && (pMVar2 = MetaSaveData_TypeInfo->static_fields->I, pMVar2 != (MetaSaveData_o *)0x0)) && (pCVar3 = pMVar2->Chars, pCVar3 != (CharMetaInst_array *)0x0)) {
			uVar1 = this->WorkerChar;
			if (*(uint *)&pCVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			if (pCVar3->m_Items[uVar1] != (CharMetaInst_o *)0x0) {
				CharMetaInst__RemoveFromWorkstation(pCVar3->m_Items[uVar1]);
				pBVar4 = this->Obj;
				bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar4,(UnityEngine_Object_o *)0x0);
				if (bVar7) {
					pBVar4 = this->Obj;
					if (pBVar4 == (BuildingObj_o *)0x0) goto LAB_1804b443d;
					pBVar5 = pBVar4->MeshObj;
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
					if (bVar7) {
						pBVar4 = this->Obj;
						if ((pBVar4 == (BuildingObj_o *)0x0) || (pBVar5 = pBVar4->MeshObj, pBVar5 == (BuildingMeshObj_o *)0x0)) goto LAB_1804b443d;
						BuildingMeshObj__OnWorkerAssigned(pBVar5,false);
					}
				}
				return;
			}
		}
	LAB_1804b443d:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4B2A50 Offset: 0x4B1E50 VA: 0x1804B2A50
	public bool HasActiveTask()
	{
		// Ghidra: bool BuildingInst__HasActiveTask(BuildingInst_o *this, MethodInfo *method)
		int32_t lvl;
		Cost_o *pCVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;
		int32_t iVar8;
		uint uVar9;
		CharMetaInst_o *pCVar10;
		int rt;

		if (DAT_18344234c == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344234c = '\x01';
		}
		if (this->CurState == 1) {
			return false;
		}
		iVar7 = this->Type;
		bVar5 = BuildingUtl__IsResource(iVar7);
		if (bVar5) {
			pCVar1 = this->HeldResources;
			if (pCVar1 != (Cost_o *)0x0) {
				iVar7 = Cost__GetTotalAmount(pCVar1);
				if (DAT_183442344 == '\0') {
					FUN_1802b54c0(&BuildingUtl_TypeInfo);
					DAT_183442344 = '\x01';
				}
				iVar8 = this->Type;
				lvl = this->UpgradeLvl;
				iVar8 = BuildingUtl__GetResourceCapacity(iVar8,lvl);
				return iVar7 < iVar8;
			}
		}
		else {
			if (this->Type == 0x31) {
				return false;
			}
			if (this->Type == 0x2e) {
				pCVar10 = BuildingInst__GetWorker(this);
				if (pCVar10 == (CharMetaInst_o *)0x0) {
					return false;
				}
				bVar5 = CharMetaInst__IsInBattle(pCVar10);
				if (bVar5) {
					return false;
				}
				pCVar1 = this->HeldResources;
				if (pCVar1 != (Cost_o *)0x0) {
					iVar7 = Cost__GetTotalAmount(pCVar1);
					iVar8 = BuildingInst__GetResourceCapacity(this);
					if (iVar7 < iVar8) {
						return true;
					}
					rt = 1;
					do {
						iVar7 = BuildingInst__GetRemainingCapacityForResource(this,rt);
						if (0 < iVar7) {
							return true;
						}
						rt = rt + 1;
					} while (rt < 5);
					return false;
				}
			}
			else if ((((this->Type == 0x50) || (this->Type == 0x58)) || (this->Type == 0x51)) || ((this->Type == 0x52 || (this->Type == 0x79)))) {
				pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar2 != (MetaSaveData_o *)0x0) {
					pCVar3 = pMVar2->Chars;
					iVar7 = this->Type;
					uVar9 = BuildingUtl__GetHousingChar(iVar7);
					if (pCVar3 != (CharMetaInst_array *)0x0) {
						if (*(uint *)&pCVar3->max_length <= uVar9) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							uVar6 = (*pcVar4)();
							return (bool)uVar6;
						}
						if (pCVar3->m_Items[(int)uVar9] != (CharMetaInst_o *)0x0) {
							bVar5 = CharMetaInst__HasHousingUpgrade(pCVar3->m_Items[(int)uVar9]);
							if (!bVar5) {
								return false;
							}
							iVar7 = this->Type;
							iVar7 = BuildingUtl__GetWorkstationResource(iVar7);
							iVar7 = BuildingInst__GetRemainingCapacityForResource(this,iVar7);
							if (0 < iVar7) {
								return true;
							}
							return false;
						}
					}
				}
			}
			else {
				iVar7 = this->Type;
				bVar5 = BuildingUtl__IsIdleHarvester(iVar7);
				if (bVar5) {
					pCVar10 = BuildingInst__GetWorker(this);
					if (pCVar10 == (CharMetaInst_o *)0x0) {
						return false;
					}
					bVar5 = CharMetaInst__IsInBattle(pCVar10);
					if (bVar5) {
						return false;
					}
					return true;
				}
				if (this->Type == 0x4b) {
					if (this->WorkerChar < 0) {
						return false;
					}
					if (0x1e < (uint)this->WorkerChar) {
						return false;
					}
					pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar2 != (MetaSaveData_o *)0x0) {
						return pMVar2->WarRoomLevel != 0xc;
					}
				}
				else {
					iVar7 = this->Type;
					bVar5 = BuildingUtl__IsFertilizer(iVar7);
					if (!bVar5) {
						return false;
					}
					pCVar1 = this->HeldResources;
					if (pCVar1 != (Cost_o *)0x0) {
						iVar7 = Cost__GetTotalAmount(pCVar1);
						iVar8 = BuildingInst__GetResourceCapacity(this);
						return iVar7 < iVar8;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x4B1E70 Offset: 0x4B1270 VA: 0x1804B1E70
	public float GetTaskProgress()
	{
		// Ghidra: float BuildingInst__GetTaskProgress(BuildingInst_o *this, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		float fVar3;
		float fVar4;

		iVar1 = this->CurTaskSecs;
		iVar2 = BuildingInst__GetTaskTgtSecs(this);
		fVar4 = (float)iVar1 / (float)iVar2;
		fVar3 = 0.0;
		if ((0.0 <= fVar4) && (fVar3 = 1.0, fVar4 <= 1.0)) {
			fVar3 = fVar4;
		}
		return fVar3;
	}

	// RVA: 0x4B1EC0 Offset: 0x4B12C0 VA: 0x1804B1EC0
	public int GetTaskTgtSecs()
	{
		// Ghidra: int32_t BuildingInst__GetTaskTgtSecs(BuildingInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		MetaSaveData_o *pMVar2;
		LevelInfo_array *pLVar3;
		code *pcVar4;
		int32_t iVar5;
		int iVar6;
		uint uVar7;
		CharMetaInst_o *pCVar8;
		float fVar9;
		float fVar10;
		double dVar11;
		undefined auVar12 [16];
		float fVar13;
		double dStackX_18;

		if (DAT_18344234d == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344234d = '\x01';
		}
		iVar6 = this->Type;
		iVar5 = 0;
		if (iVar6 < 0x2f) {
			if (iVar6 < 0x1b) {
				if (iVar6 == 8) {
					iVar5 = this->UpgradeLvl;
					pCVar8 = BuildingInst__GetWorker(this);
					if (pCVar8 == (CharMetaInst_o *)0x0) {
	LAB_1804b2360:
						FUN_1802b5710();
						pcVar4 = (code *)swi(3);
						iVar5 = (*pcVar4)();
						return iVar5;
					}
					iVar6 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar8,0xe);
					uVar7 = 300;
				}
				else {
					if (iVar6 == 9) {
						iVar6 = this->UpgradeLvl;
						fVar10 = BuildingInst__GetSpeedImprovementAmtInRange(this);
						auVar12 = ZEXT416((uint)((float)(5 - iVar6) * 60.0));
						goto LAB_1804b233c;
					}
					if (iVar6 != 10) {
						if (iVar6 != 0xb) {
							if (iVar6 == 0xc) {
								iVar6 = this->UpgradeLvl;
								pCVar8 = BuildingInst__GetWorker(this);
								if (pCVar8 == (CharMetaInst_o *)0x0) goto LAB_1804b2360;
								iVar5 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar8,0x10);
								fVar10 = (600.0 / ((float)iVar6 * 0.1 + 1.0)) / ((float)iVar5 * 0.01 + 1.0);
								goto code_r0x0001803925a0;
							}
							if (iVar6 != 0x1a) {
								return 0;
							}
							goto LAB_1804b21bb;
						}
						iVar6 = this->UpgradeLvl;
						fVar9 = BuildingInst__GetSpeedImprovementAmtInRange(this);
						fVar10 = (7.5 - (float)iVar6 * 1.5) * 60.0;
						goto LAB_1804b1f4e;
					}
					iVar5 = this->UpgradeLvl;
					pCVar8 = BuildingInst__GetWorker(this);
					if (pCVar8 == (CharMetaInst_o *)0x0) goto LAB_1804b2360;
					iVar6 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar8,0xf);
					uVar7 = 600;
				}
				fVar10 = (float)iVar6 * 0.01;
				auVar12 = ZEXT416((uint)(float)((int)((longlong)(ulonglong)uVar7 / (longlong)(iVar5 + 3)) + 5));
	LAB_1804b233c:
				auVar12._0_4_ = auVar12._0_4_ / (fVar10 + 1.0);
				iVar5 = FUN_1803925a0(auVar12._0_8_,0);
	LAB_1804b2352:
				return iVar5;
			}
			if (iVar6 == 0x20) {
				return 300;
			}
			if (iVar6 != 0x28) {
				if (iVar6 != 0x2e) {
					return 0;
				}
				goto LAB_1804b214f;
			}
			iVar6 = this->UpgradeLvl;
			fVar9 = BuildingInst__GetSpeedImprovementAmtInRange(this);
			fVar10 = (float)iVar6;
			fVar10 = (10.0 - (fVar10 + fVar10)) * 60.0;
		}
		else {
			if (iVar6 < 0x5f) {
				if (iVar6 - 0x32U < 2) {
					return 300;
				}
				switch(iVar6) {
				case 0x48:
				case 0x49:
				case 0x4a:
				case 0x51:
				case 0x52:
	LAB_1804b214f:
					iVar5 = this->UpgradeLvl;
					iVar5 = BuildingUtl__GetHarvestTime(iVar6,iVar5);
					return iVar5 * 0x3c;
				case 0x4b:
					pIVar1 = InfoDB_TypeInfo->static_fields->I;
					if (((pIVar1 != (InfoDB_o *)0x0) && (pMVar2 = MetaSaveData_TypeInfo->static_fields->I, pMVar2 != (MetaSaveData_o *)0x0)) && (pLVar3 = pIVar1->Levels, pLVar3 != (LevelInfo_array *)0x0)) {
						uVar7 = pMVar2->WarRoomLevel;
						if (*(uint *)&pLVar3->max_length <= uVar7) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							iVar5 = (*pcVar4)();
							return iVar5;
						}
						if (pLVar3->m_Items[(int)uVar7] != (LevelInfo_o *)0x0) {
							iVar5 = LevelInfo__GetWarRoomLengthMinutes(pLVar3->m_Items[(int)uVar7],this->WorkerChar);
							return iVar5 * 0x3c;
						}
					}
					goto LAB_1804b2360;
				case 0x4c:
				case 0x4d:
				case 0x4e:
				case 0x4f:
					goto LAB_1804b2352;
				case 0x50:
					return 0x3c;
				}
				switch(iVar6) {
				case 0x58:
					goto LAB_1804b214f;
				default:
					goto LAB_1804b2352;
				case 0x5c:
					iVar6 = this->UpgradeLvl;
					fVar10 = BuildingInst__GetSpeedImprovementAmtInRange(this);
					auVar12 = ZEXT416((uint)((float)(5 - iVar6) * 30.0));
					goto LAB_1804b233c;
				case 0x5d:
					iVar6 = this->UpgradeLvl;
					fVar9 = BuildingInst__GetSpeedImprovementAmtInRange(this);
					fVar10 = 7.5;
					fVar13 = (float)iVar6 * 1.5;
					break;
				case 0x5e:
					iVar6 = this->UpgradeLvl;
					fVar9 = BuildingInst__GetSpeedImprovementAmtInRange(this);
					fVar10 = 10.0;
					fVar13 = (float)iVar6;
					fVar13 = fVar13 + fVar13;
				}
			}
			else {
				if (iVar6 != 0x73) {
					if (iVar6 != 0x77) {
						if (iVar6 != 0x79) {
							return 0;
						}
						goto LAB_1804b214f;
					}
	LAB_1804b21bb:
					fVar10 = 600.0 / ((float)this->UpgradeLvl * 0.1 + 1.0);
					goto code_r0x0001803925a0;
				}
				iVar6 = this->UpgradeLvl;
				fVar9 = BuildingInst__GetSpeedImprovementAmtInRange(this);
				fVar10 = 3.0;
				fVar13 = (float)iVar6 * 0.5;
			}
			fVar10 = (fVar10 - fVar13) * 30.0;
		}
	LAB_1804b1f4e:
		fVar10 = fVar10 / (fVar9 + 1.0);
	code_r0x0001803925a0:
		if (DAT_183441c9f == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo,0);
			DAT_183441c9f = '\x01';
		}
		if (fVar10 < 0.0) {
			dVar11 = (double)FUN_18034a220();
			if (dVar11 == -0.5) {
				if (((longlong)dStackX_18 & 1U) != 0) {
					return (int)(dStackX_18 - 1.0);
				}
			}
			else {
				dStackX_18 = (double)FUN_18034a5b0();
			}
		}
		else {
			dVar11 = (double)FUN_18034a220();
			if (dVar11 != 0.5) {
				dVar11 = (double)FUN_18034a680();
				return (int)dVar11;
			}
			if (((longlong)dStackX_18 & 1U) != 0) {
				return (int)(dStackX_18 + 1.0);
			}
		}
		return (int)dStackX_18;
	}

	// RVA: 0x4B0600 Offset: 0x4AFA00 VA: 0x1804B0600
	public int GetHarvestStrength()
	{
		// Ghidra: int32_t BuildingInst__GetHarvestStrength(BuildingInst_o *this, MethodInfo *method)
		return this->UpgradeLvl + 1;
	}

	// RVA: 0x4B1B20 Offset: 0x4B0F20 VA: 0x1804B1B20
	private float GetSpeedImprovementAmtInRange()
	{
		// Ghidra: float BuildingInst__GetSpeedImprovementAmtInRange(BuildingInst_o *this, MethodInfo *method)
		BuildingMgr_o *pBVar1;
		System_Collections_Generic_List_BuildingInst__array *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		BuildingInst_o *__this_00;
		System_Collections_Generic_List_BuildingInst__o *__this_01;
		float fVar6;

		if (DAT_18344234e == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_18344234e = '\x01';
		}
		iVar5 = this->Type;
		iVar5 = BuildingUtl__GetResourceType(iVar5);
		if (iVar5 == 1) {
			bVar4 = BuildingInst__IsUpgradedHousingInRange(this,0x53);
			if (!bVar4) {
				return 0.0;
			}
			pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar1 == (BuildingMgr_o *)0x0) || (pSVar2 = pBVar1->BuildingsByType,pSVar2 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804b1d44;
			if (*(uint *)&pSVar2->max_length < 0x54) goto LAB_1804b1d4a;
			__this_01 = pSVar2->m_Items[0x53];
		}
		else if (iVar5 == 2) {
			bVar4 = BuildingInst__IsUpgradedHousingInRange(this,0x57);
			if (!bVar4) {
				return 0.0;
			}
			pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar1 == (BuildingMgr_o *)0x0) || (pSVar2 = pBVar1->BuildingsByType,pSVar2 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804b1d44;
			if (*(uint *)&pSVar2->max_length < 0x58) goto LAB_1804b1d4a;
			__this_01 = pSVar2->m_Items[0x57];
		}
		else if (iVar5 == 3) {
			bVar4 = BuildingInst__IsUpgradedHousingInRange(this,0x59);
			if (!bVar4) {
				return 0.0;
			}
			pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar1 == (BuildingMgr_o *)0x0) || (pSVar2 = pBVar1->BuildingsByType,pSVar2 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804b1d44;
			if (*(uint *)&pSVar2->max_length < 0x5a) goto LAB_1804b1d4a;
			__this_01 = pSVar2->m_Items[0x59];
		}
		else {
			if (iVar5 != 4) {
				return 0.0;
			}
			bVar4 = BuildingInst__IsUpgradedHousingInRange(this,0x75);
			if (!bVar4) {
				return 0.0;
			}
			pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar1 == (BuildingMgr_o *)0x0) || (pSVar2 = pBVar1->BuildingsByType,pSVar2 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_1804b1d44;
			if (*(uint *)&pSVar2->max_length < 0x76) {
	LAB_1804b1d4a:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				fVar6 = (float)(*pcVar3)();
				return fVar6;
			}
			__this_01 = pSVar2->m_Items[0x75];
		}
		if ((__this_01 != (System_Collections_Generic_List_BuildingInst__o *)0x0) && (__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_01,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),__this_00 != (BuildingInst_o *)0x0)) {
			iVar5 = BuildingInst__GetStatBonusAmt(__this_00);
			return (float)iVar5 * 0.01 + 0.0;
		}
	LAB_1804b1d44:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar6 = (float)(*pcVar3)();
		return fVar6;
	}

	[IteratorStateMachine(typeof(BuildingInst.<GetBuildingsInRange>d__43))]
	// RVA: 0x4B03D0 Offset: 0x4AF7D0 VA: 0x1804B03D0
	public IEnumerable<BuildingInst> GetBuildingsInRange(BuildingType tgt)
	{
		// Ghidra: System_Collections_Generic_IEnumerable_BuildingInst__o * BuildingInst__GetBuildingsInRange(BuildingInst_o *this, int32_t tgt, MethodInfo *method)
		int32_t iVar1;
		Il2CppObject *msg;

		if (DAT_18344234f == '\0') {
			FUN_1802b54c0(&BuildingInst_<GetBuildingsInRange>d__43_TypeInfo);
			DAT_18344234f = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(BuildingInst_<GetBuildingsInRange>d__43_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0xfffffffe;
		iVar1 = System_Environment__get_CurrentManagedThreadId();
		*(int32_t *)&msg[2].klass = iVar1;
		msg[3].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 3,this);
		*(int32_t *)&msg[2].monitor = tgt;
		return (System_Collections_Generic_IEnumerable_BuildingInst__o *)msg;
	}

	// RVA: 0x4B1570 Offset: 0x4B0970 VA: 0x1804B1570
	public int GetNumBuildingsInRange(BuildingType tgt, float range)
	{
		// Ghidra: int32_t BuildingInst__GetNumBuildingsInRange(BuildingInst_o *this, int32_t tgt, float range, MethodInfo *method)
		float startX;
		float startY;
		BuildingMgr_o *pBVar1;
		System_Collections_Generic_List_BuildingInst__array *pSVar2;
		System_Collections_Generic_List_BuildingInst__o *__this_00;
		code *pcVar3;
		int iVar4;
		bool bVar5;
		int32_t iVar6;
		BuildingInst_o *tgtBld;
		int index;
		int iVar7;

		if (DAT_183442350 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442350 = '\x01';
		}
		index = 0;
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if ((pBVar1 != (BuildingMgr_o *)0x0) && (pSVar2 = pBVar1->BuildingsByType,pSVar2 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
			if (*(uint *)&pSVar2->max_length <= (uint)tgt) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				iVar6 = (*pcVar3)();
				return iVar6;
			}
			__this_00 = pSVar2->m_Items[tgt];
			iVar4 = index;
			if (__this_00 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				while (iVar7 = iVar4, index < __this_00->_size) {
					tgtBld = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
					if (DAT_183442353 == '\0') {
						FUN_1802b54c0(&BuildingUtl_TypeInfo);
						DAT_183442353 = '\x01';
					}
					startX = this->X;
					startY = this->Y;
					index = index + 1;
					bVar5 = BuildingUtl__IsInRange(startX,startY,range,tgtBld);
					iVar4 = iVar7 + 1;
					if (!bVar5) {
						iVar4 = iVar7;
					}
				}
				return iVar7;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar6 = (*pcVar3)();
		return iVar6;
	}

	// RVA: 0x4B1720 Offset: 0x4B0B20 VA: 0x1804B1720
	public float GetRange()
	{
		// Ghidra: float BuildingInst__GetRange(BuildingInst_o *this, MethodInfo *method)
		bool bVar1;
		int32_t iVar2;
		float fVar3;

		if (DAT_183442351 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442351 = '\x01';
		}
		fVar3 = 3.375;
		if ((((this->Type == 0xc) || (this->Type == 0x4a)) || (this->Type == 0x51)) || (this->Type == 0x59)) {
			fVar3 = 2.25;
		}
		else if (((this->Type != 0x21) && (this->Type != 8)) && (this->Type != 10)) {
			if (this->Type == 0x56) {
				return (float)(this->UpgradeLvl * 2 + 3) * 1.125;
			}
			if (this->Type != 0x50) {
				iVar2 = this->Type;
				bVar1 = BuildingUtl__IsStorage(iVar2);
				if (!bVar1) {
					iVar2 = this->Type;
					bVar1 = BuildingUtl__IsFertilizer(iVar2);
					if (!bVar1) {
						if (this->Type != 0x74) {
							return 3.375;
						}
						iVar2 = BuildingInst__GetStatBonusAmt(this);
						return (float)iVar2 * 1.125;
					}
				}
				if ((this->Type != 0x33) && (this->Type != 0x1e)) {
					return 2.8125;
				}
				return 1.6875;
			}
			return ((float)this->UpgradeLvl + 3.5) * 1.125;
		}
		return fVar3;
	}

	// RVA: 0x4B2E90 Offset: 0x4B2290 VA: 0x1804B2E90
	public bool IsInRange(BuildingInst b)
	{
		// Ghidra: bool BuildingInst__IsInRange(BuildingInst_o *this, BuildingInst_o *b, MethodInfo *method)
		float startX;
		float startY;
		bool bVar1;
		float range;

		if (DAT_183442352 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442352 = '\x01';
		}
		range = BuildingInst__GetRange(this);
		startX = this->X;
		startY = this->Y;
		bVar1 = BuildingUtl__IsInRange(startX,startY,range,b);
		return bVar1;
	}

	// RVA: 0x4B2DF0 Offset: 0x4B21F0 VA: 0x1804B2DF0
	public bool IsInRange(BuildingInst b, float range)
	{
		// Ghidra: bool BuildingInst__IsInRange(BuildingInst_o *this, BuildingInst_o *b, float range, MethodInfo *method)
		float startX;
		float startY;
		bool bVar1;

		if (DAT_183442353 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442353 = '\x01';
		}
		startX = this->X;
		startY = this->Y;
		bVar1 = BuildingUtl__IsInRange(startX,startY,range,b);
		return bVar1;
	}

	// RVA: 0x4B30E0 Offset: 0x4B24E0 VA: 0x1804B30E0
	public bool IsValidIdleHarvesterTgt(BuildingInst b)
	{
		// Ghidra: bool BuildingInst__IsValidIdleHarvesterTgt(BuildingInst_o *this, BuildingInst_o *b, MethodInfo *method)
		Cost_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		int32_t iVar4;
		int32_t iVar5;

		if (DAT_183442354 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442354 = '\x01';
		}
		if (b != (BuildingInst_o *)0x0) {
			iVar4 = this->Type;
			bVar2 = BuildingUtl__IsIdleHarvester(iVar4);
			if (bVar2) {
				iVar4 = this->Type;
				iVar4 = BuildingUtl__GetWorkstationResource(iVar4);
				iVar5 = BuildingUtl__GetResourceType(b->Type);
				if (iVar4 == iVar5) {
					__this_00 = b->HeldResources;
					if (__this_00 != (Cost_o *)0x0) {
						iVar4 = Cost__GetTotalAmount(__this_00);
						return 0 < iVar4;
					}
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					uVar3 = (*pcVar1)();
					return (bool)uVar3;
				}
			}
		}
		return false;
	}

	// RVA: 0x4AE530 Offset: 0x4AD930 VA: 0x1804AE530
	public bool AddTaskSecs(int secs)
	{
		// Ghidra: bool BuildingInst__AddTaskSecs(BuildingInst_o *this, int32_t secs, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		BaseMgr_o *pBVar3;
		System_Collections_Generic_List_BuildingInst__o *pSVar4;
		BuildingObj_o *pBVar5;
		BaseGridMgr_o *__this_00;
		Cost_o *pCVar6;
		System_Int32_array *pSVar7;
		BuildingMgr_o *pBVar8;
		System_Collections_Generic_List_int__o *pSVar9;
		System_Collections_Generic_Dictionary_int__long__o *pSVar10;
		System_Collections_Generic_List_BuildingInfo__array *pSVar11;
		System_Collections_Generic_List_BuildingInst__array *pSVar12;
		BaseUI_o *pBVar13;
		UnityEngine_GameObject_o *__this_01;
		code *pcVar14;
		bool bVar15;
		undefined uVar16;
		int32_t iVar17;
		int32_t iVar18;
		int32_t iVar19;
		int32_t iVar20;
		uint uVar21;
		int64_t iVar22;
		BuildingInst_o *pBVar23;
		CharMetaInst_o *worker;
		BuildingInst_o *__this_02;
		System_String_o *pSVar24;
		UnityEngine_Transform_o *pUVar25;
		MetaSaveData_o *pMVar26;
		InfoDB_o *pIVar27;
		int iVar28;
		int index;
		uint rt;
		ulonglong uVar29;
		ulonglong uVar30;
		int32_t iVar31;
		float fVar32;
		float fVar33;
		float fVar34;
		int32_t aiStackX_20 [2];

		if (DAT_183442355 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInfo>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_6029/*"Idle launcher looking for building with invalid id "*/);
			DAT_183442355 = '\x01';
		}
		iVar31 = 0;
		aiStackX_20[0] = 0;
		bVar15 = BuildingInst__HasActiveTask(this);
		if (bVar15) {
			piVar1 = &this->CurTaskSecs;
			*piVar1 = *piVar1 + secs;
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
			if (bVar15) {
				pBVar3 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804af19b;
				if (pBVar3->CurState != 10) goto LAB_1804ae6d7;
			}
			else {
	LAB_1804ae6d7:
				iVar28 = this->CurTaskSecs;
				iVar17 = BuildingInst__GetTaskTgtSecs(this);
				if (iVar28 < iVar17) goto LAB_1804af15e;
				iVar17 = this->Type;
				bVar15 = BuildingUtl__IsResource(iVar17);
				if (bVar15) {
					pCVar6 = this->HeldResources;
					if (pCVar6 == (Cost_o *)0x0) {
	LAB_1804af19b:
						FUN_1802b5710();
						pcVar14 = (code *)swi(3);
						uVar16 = (*pcVar14)();
						return (bool)uVar16;
					}
					pSVar7 = pCVar6->Num;
					iVar31 = this->Type;
					uVar21 = BuildingUtl__GetResourceType(iVar31);
					if (pSVar7 == (System_Int32_array *)0x0) goto LAB_1804af19b;
					if (*(uint *)&pSVar7->max_length <= uVar21) {
	LAB_1804af1a1:
						FUN_1802b5700();
						pcVar14 = (code *)swi(3);
						uVar16 = (*pcVar14)();
						return (bool)uVar16;
					}
					pSVar7->m_Items[(int)uVar21] = pSVar7->m_Items[(int)uVar21] + 1;
					this->CurTaskSecs = 0;
					iVar31 = SceneMgr__GetCurScene();
					if (iVar31 == 2) {
						pBVar5 = this->Obj;
						bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
						if (bVar15) {
							pBVar5 = this->Obj;
							if ((pBVar5 == (BuildingObj_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar5),pUVar25 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804af19b;
							pUVar25 = UnityEngine_Transform__GetParent__ICF3(pUVar25);
							bVar15 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar25,(UnityEngine_Object_o *)0x0);
							if (bVar15) {
								pBVar5 = this->Obj;
								if (pBVar5 == (BuildingObj_o *)0x0) goto LAB_1804af19b;
								BuildingObj__Init(pBVar5,this,false);
							}
						}
						pBVar13 = BaseUI_TypeInfo->static_fields->I;
						bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0);
						if (bVar15) {
							pBVar13 = BaseUI_TypeInfo->static_fields->I;
							if ((pBVar13 == (BaseUI_o *)0x0) || (__this_01 = pBVar13->WrapperHarvestNotif,__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804af19b;
							bVar15 = UnityEngine_GameObject__get_activeSelf(__this_01);
							if (!bVar15) {
								pBVar13 = BaseUI_TypeInfo->static_fields->I;
								if (pBVar13 == (BaseUI_o *)0x0) goto LAB_1804af19b;
								BaseUI__RefreshNotifIcons(pBVar13);
							}
						}
					}
				}
				else if (this->Type != 0x4b) {
					iVar17 = this->Type;
					bVar15 = BuildingUtl__IsIdleHarvester(iVar17);
					iVar17 = this->Type;
					if (bVar15) {
						this->CurTaskSecs = 0;
						uVar21 = BuildingUtl__GetWorkstationResource(iVar17);
						iVar31 = 0;
						uVar29 = (ulonglong)(int)uVar21;
						iVar28 = 0;
						pIVar27 = InfoDB_TypeInfo->static_fields->I;
						uVar30 = uVar29;
						if (pIVar27 != (InfoDB_o *)0x0) {
							while (pSVar11 = pIVar27->ResourceBuildings,pSVar11 != (System_Collections_Generic_List_BuildingInfo__array *)0x0) {
								rt = (uint)uVar30;
								if (*(uint *)&pSVar11->max_length <= rt) goto LAB_1804af1a1;
								if (pSVar11->m_Items[uVar29] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) break;
								if ((pSVar11->m_Items[uVar29]->fields)._size <= iVar28) {
									if (0 < iVar31) {
										BuildingInst__AddResources(this,rt,iVar31);
									}
									iVar31 = SceneMgr__GetCurScene();
									if (iVar31 != 2) goto LAB_1804af15a;
									iVar28 = *(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c;
									goto LAB_1804ae949;
								}
								pIVar27 = InfoDB_TypeInfo->static_fields->I;
								if ((pIVar27 == (InfoDB_o *)0x0) || (pSVar11 = pIVar27->ResourceBuildings,pSVar11 == (System_Collections_Generic_List_BuildingInfo__array *)0x0)) break;
								if (*(uint *)&pSVar11->max_length <= rt) goto LAB_1804af1a1;
								if ((((pSVar11->m_Items[uVar29] == (System_Collections_Generic_List_BuildingInfo__o *)0x0) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11->m_Items[uVar29],iVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInfo>_get_Item__), iVar22 == 0)) || (pBVar8 = BuildingMgr_TypeInfo->static_fields->I, pBVar8 == (BuildingMgr_o *)0x0)) || (pSVar12 = pBVar8->BuildingsByType,pSVar12 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) break;
								if (*(uint *)&pSVar12->max_length <= *(uint *)(iVar22 + 0x58)) goto LAB_1804af1a1;
								pSVar4 = pSVar12->m_Items[(int)*(uint *)(iVar22 + 0x58)];
								index = 0;
								if (pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
								for (; index < pSVar4->_size; index = index + 1) {
									pBVar23 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
									bVar15 = BuildingInst__IsValidIdleHarvesterTgt(this,pBVar23);
									if (bVar15) {
										pBVar23 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
										bVar15 = BuildingInst__IsInRange(this,pBVar23);
										if (bVar15) {
											pBVar23 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
											if (pBVar23 == (BuildingInst_o *)0x0) goto LAB_1804af19b;
											iVar17 = BuildingInst__Harvest(pBVar23,this->UpgradeLvl + 1);
											iVar31 = iVar31 + iVar17;
											pBVar5 = pBVar23->Obj;
											bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
											if (bVar15) {
												BuildingInst__PlayHitSFX(pBVar23);
											}
										}
									}
								}
								iVar28 = iVar28 + 1;
								pIVar27 = InfoDB_TypeInfo->static_fields->I;
								if (pIVar27 == (InfoDB_o *)0x0) break;
								uVar30 = (ulonglong)uVar21;
							}
						}
						goto LAB_1804af19b;
					}
					bVar15 = BuildingUtl__IsWorkstation(iVar17);
					if (bVar15) {
						this->CurTaskSecs = 0;
						worker = BuildingInst__GetWorker(this);
						if (this->Type == 0x2e) {
							iVar17 = SceneMgr__GetCurScene();
							if (iVar17 != 2) {
								pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
								if (pBVar8 != (BuildingMgr_o *)0x0) {
									fVar2 = pBVar8->WorkerMoveSpeed;
									iVar17 = this->Type;
									iVar18 = this->UpgradeLvl;
									iVar17 = BuildingUtl__GetHarvestLength(iVar17,iVar18);
									fVar34 = 0.0;
									pSVar9 = this->LauncherHitBuildings;
									pBVar23 = this;
									while (pSVar9 != (System_Collections_Generic_List_int__o *)0x0) {
										if (pSVar9->_size <= iVar31) goto LAB_1804af15a;
										pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
										if (pBVar8 == (BuildingMgr_o *)0x0) break;
										pSVar9 = this->LauncherHitBuildings;
										pSVar10 = (System_Collections_Generic_Dictionary_int__long__o *)pBVar8->BuildingsById;
										if ((pSVar9 == (System_Collections_Generic_List_int__o *)0x0) || (iVar18 = System_Collections_Generic_List<int>__get_Item(pSVar9,iVar31,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__),pSVar10 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)) break;
										bVar15 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(pSVar10,iVar18,(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_ContainsKey__);
										if (bVar15) {
											pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
											if (pBVar8 == (BuildingMgr_o *)0x0) break;
											pSVar9 = this->LauncherHitBuildings;
											pSVar10 = (System_Collections_Generic_Dictionary_int__long__o *)pBVar8->BuildingsById;
											if (((pSVar9 == (System_Collections_Generic_List_int__o *)0x0) || (iVar18 = System_Collections_Generic_List<int>__get_Item(pSVar9,iVar31,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__), pSVar10 == (System_Collections_Generic_Dictionary_int__long__o *)0x0)) || ((__this_02 = (BuildingInst_o *)System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar10,iVar18,(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_get_Item__), __this_02 == (BuildingInst_o *)0x0 || (pCVar6 = __this_02->HeldResources, pCVar6 == (Cost_o *)0x0)))) break;
											iVar18 = Cost__GetTotalAmount(pCVar6);
											if (0 < iVar18) {
												iVar18 = BuildingInst__Harvest(__this_02,worker,true);
												iVar19 = BuildingInst__GetResourceCapacity(this);
												pCVar6 = this->HeldResources;
												if (pCVar6 == (Cost_o *)0x0) break;
												iVar20 = Cost__GetTotalAmount(pCVar6);
												if (iVar19 - iVar20 < iVar18) {
													iVar18 = iVar19 - iVar20;
												}
												pCVar6 = this->HeldResources;
												iVar19 = __this_02->Type;
												iVar19 = BuildingUtl__GetResourceType(iVar19);
												if (pCVar6 == (Cost_o *)0x0) break;
												Cost__AddResource(pCVar6,iVar19,iVar18);
												pMVar26 = MetaSaveData_TypeInfo->static_fields->I;
												if (pMVar26 == (MetaSaveData_o *)0x0) break;
												pSVar7 = pMVar26->NumIdleResources;
												uVar21 = BuildingUtl__GetResourceType(__this_02->Type);
												if (pSVar7 == (System_Int32_array *)0x0) break;
												if (*(uint *)&pSVar7->max_length <= uVar21) goto LAB_1804af1a1;
												pSVar7->m_Items[(int)uVar21] = pSVar7->m_Items[(int)uVar21] + iVar18;
												if (pBVar23 == (BuildingInst_o *)0x0) break;
												fVar32 = __this_02->Y - pBVar23->Y;
												fVar33 = __this_02->X - pBVar23->X;
												fVar32 = fVar33 * fVar33 + fVar32 * fVar32;
												if (fVar32 < 0.0) {
													fVar32 = (float)FUN_18034cdc0(fVar32);
												}
												else {
													fVar32 = SQRT(fVar32);
												}
												fVar34 = fVar34 + fVar32 / fVar2;
												pBVar23 = __this_02;
												if ((float)iVar17 <= fVar34) goto LAB_1804af15a;
											}
										}
										else {
											pSVar9 = this->LauncherHitBuildings;
											if (pSVar9 == (System_Collections_Generic_List_int__o *)0x0) break;
											aiStackX_20[0] = System_Collections_Generic_List<int>__get_Item(pSVar9,iVar31,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__);
											pSVar24 = System_Int32__ToString((int32_t)aiStackX_20);
											pSVar24 = System_String__Concat("Idle launcher looking for building with invalid id ",pSVar24);
											UnityEngine_Debug__LogError((Il2CppObject *)pSVar24);
										}
										iVar31 = iVar31 + 1;
										pSVar9 = this->LauncherHitBuildings;
									}
								}
								goto LAB_1804af19b;
							}
							pBVar5 = this->Obj;
							bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
							if (bVar15) {
								pBVar3 = BaseMgr_TypeInfo->static_fields->I;
								if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804af19b;
								if ((pBVar3->CurState != 2) && (pBVar3->CurState != 10)) {
									BaseMgr__LaunchIdleLauncher(pBVar3,this->Obj);
									return true;
								}
							}
						}
					}
					else {
						iVar17 = this->Type;
						bVar15 = BuildingUtl__IsFertilizer(iVar17);
						if (bVar15) {
							pCVar6 = this->HeldResources;
							if ((pCVar6 == (Cost_o *)0x0) || (pSVar7 = pCVar6->Num, pSVar7 == (System_Int32_array *)0x0)) goto LAB_1804af19b;
							if (*(int *)&pSVar7->max_length == 0) goto LAB_1804af1a1;
							pSVar7->m_Items[0] = pSVar7->m_Items[0] + 1;
							pBVar5 = this->Obj;
							this->CurTaskSecs = 0;
							bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
							if (bVar15) {
								pBVar5 = this->Obj;
								if (pBVar5 != (BuildingObj_o *)0x0) {
									BuildingObj__Init(pBVar5,this,false);
									return true;
								}
								goto LAB_1804af19b;
							}
						}
						else if (this->Type == 0x50) {
							this->CurTaskSecs = 0;
							iVar28 = 0;
							pMVar26 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar26 != (MetaSaveData_o *)0x0) {
								while (pSVar4 = pMVar26->Buildings,pSVar4 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
									if (pSVar4->_size <= iVar28) {
										iVar17 = BuildingInst__GetRemainingCapacityForResource(this,0);
										if (iVar17 < iVar31) {
											iVar31 = iVar17;
										}
										BuildingInst__AddResources(this,0,iVar31);
										iVar31 = SceneMgr__GetCurScene();
										if (iVar31 == 2) {
											iVar28 = *(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c;
	LAB_1804ae949:
											pBVar5 = this->Obj;
											if (iVar28 == 0) {
												il2cpp_runtime_class_init();
											}
											bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar5,(UnityEngine_Object_o *)0x0);
											if (bVar15) {
												__this_00 = BaseGridMgr_TypeInfo->static_fields->I;
												if (__this_00 != (BaseGridMgr_o *)0x0) {
													BaseGridMgr__TakeResourcesFromBuilding(__this_00,this->Obj);
													return true;
												}
												break;
											}
										}
										goto LAB_1804af15a;
									}
									pMVar26 = MetaSaveData_TypeInfo->static_fields->I;
									if (((pMVar26 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar26->Buildings,pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), iVar22 == 0)) break;
									iVar17 = *(int32_t *)(iVar22 + 0x14);
									bVar15 = BuildingUtl__IsResource(iVar17);
									if (bVar15) goto LAB_1804ae8e3;
									pMVar26 = MetaSaveData_TypeInfo->static_fields->I;
									if ((pMVar26 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar26->Buildings,pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) break;
									pBVar23 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
									bVar15 = BuildingInst__IsInRange(this,pBVar23);
									if (bVar15) {
										pMVar26 = MetaSaveData_TypeInfo->static_fields->I;
										if (((pMVar26 == (MetaSaveData_o *)0x0) || (pSVar4 = pMVar26->Buildings,pSVar4 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar28,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), iVar22 == 0)) break;
										if (*(int *)(iVar22 + 0x10) != this->Id) {
											iVar31 = iVar31 + 1;
										}
									}
	LAB_1804ae8e3:
									iVar28 = iVar28 + 1;
									pMVar26 = MetaSaveData_TypeInfo->static_fields->I;
									if (pMVar26 == (MetaSaveData_o *)0x0) break;
								}
							}
							goto LAB_1804af19b;
						}
					}
				}
			}
	LAB_1804af15a:
			bVar15 = true;
		}
		else {
	LAB_1804af15e:
			bVar15 = false;
		}
		return bVar15;
	}

	// RVA: 0x4B48E0 Offset: 0x4B3CE0 VA: 0x1804B48E0
	public void TryAddResourcesToStorage(ResourceType rt, int amt)
	{
		// Ghidra: void BuildingInst__TryAddResourcesToStorage(BuildingInst_o *this, int32_t rt, int32_t amt, MethodInfo *method)
		BuildingInst__AddResources(this,rt,amt);
		return;
	}

	// RVA: 0x4AE440 Offset: 0x4AD840 VA: 0x1804AE440
	public void AddResources(Cost c)
	{
		// Ghidra: void BuildingInst__AddResources(BuildingInst_o *this, Cost_o *c, MethodInfo *method)
		int *piVar1;
		MetaSaveData_o *pMVar2;
		System_Int32_array *pSVar3;
		code *pcVar4;
		int32_t iVar5;
		Cost_o *pCVar6;
		uint uVar7;
		longlong lVar8;

		if (DAT_183442356 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442356 = '\x01';
		}
		pCVar6 = Cost__op_Addition(this->HeldResources,c);
		this->HeldResources = pCVar6;
		thunk_FUN_180331db0();
		iVar5 = SceneMgr__GetCurScene();
		if (iVar5 == 3) {
			uVar7 = 0;
			if (c == (Cost_o *)0x0) {
	LAB_1804ae51e:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			lVar8 = 0x20;
			for (; iVar5 = Cost__get_Length__ICF19(c), (int)uVar7 < iVar5;
					uVar7 = uVar7 + 1) {
				pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar2 == (MetaSaveData_o *)0x0) || (pSVar3 = pMVar2->NumIdleResources, pSVar3 == (System_Int32_array *)0x0)) goto LAB_1804ae51e;
				if (*(uint *)&pSVar3->max_length <= uVar7) {
	LAB_1804ae518:
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				piVar1 = (int *)((longlong)pSVar3->m_Items + lVar8 + -0x20);
				pSVar3 = c->Num;
				if (pSVar3 == (System_Int32_array *)0x0) goto LAB_1804ae51e;
				if (*(uint *)&pSVar3->max_length <= uVar7) goto LAB_1804ae518;
				*piVar1 = *piVar1 + *(int *)((longlong)pSVar3->m_Items + lVar8 + -0x20);
				lVar8 = lVar8 + 4;
			}
		}
		return;
	}

	// RVA: 0x4AE350 Offset: 0x4AD750 VA: 0x1804AE350
	public void AddResources(ResourceType rt, int amt)
	{
		// Ghidra: void BuildingInst__AddResources(BuildingInst_o *this, int32_t rt, int32_t amt, MethodInfo *method)
		Cost_o *__this_00;
		MetaSaveData_o *pMVar1;
		System_Int32_array *pSVar2;
		BuildingObj_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;

		if (DAT_183442357 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442357 = '\x01';
		}
		__this_00 = this->HeldResources;
		if (__this_00 != (Cost_o *)0x0) {
			Cost__AddResource(__this_00,rt,amt);
			if (0 < amt) {
				iVar6 = SceneMgr__GetCurScene();
				if (iVar6 == 3) {
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pSVar2 = pMVar1->NumIdleResources, pSVar2 == (System_Int32_array *)0x0)) goto LAB_1804ae42c;
					if (*(uint *)&pSVar2->max_length <= (uint)rt) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pSVar2->m_Items[rt] = pSVar2->m_Items[rt] + amt;
				}
			}
			pBVar3 = this->Obj;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pBVar3 = this->Obj;
				if (pBVar3 == (BuildingObj_o *)0x0) goto LAB_1804ae42c;
				BuildingObj__RefreshStatusIcon(pBVar3);
			}
			return;
		}
	LAB_1804ae42c:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4AF990 Offset: 0x4AED90 VA: 0x1804AF990
	public void ApplyDesc(Localize loc, LocalizationParamsManager prams, bool isBuild)
	{
		// Ghidra: void BuildingInst__ApplyDesc(BuildingInst_o *this, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *prams, bool isBuild, MethodInfo *method)
		uint uVar1;
		int32_t iVar2;
		InfoDB_o *pIVar3;
		BuildingInfo_array *pBVar4;
		BuildingInfo_o *__this_00;
		Cost_o *pCVar5;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		System_String_o *pSVar9;
		System_String_o *str2;
		int32_t aiStackX_18 [2];

		if (DAT_183442358 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11587/*"total"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_3931/*" / "*/);
			FUN_1802b54c0(&StringLiteral_1410/*"bonus"*/);
			DAT_183442358 = '\x01';
		}
		iVar8 = BuildingInst__GetStatBonusAmt(this);
		I2_Loc_LocUtl__SetParameterValue(prams,"bonus",iVar8);
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 != (InfoDB_o *)0x0) && (pBVar4 = pIVar3->Buildings, pBVar4 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar4->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			__this_00 = pBVar4->m_Items[(int)uVar1];
			iVar8 = this->UpgradeLvl;
			if (__this_00 != (BuildingInfo_o *)0x0) {
				if (isBuild) {
					pSVar9 = BuildingInfo__GetBuildDescSlug(__this_00);
				}
				else {
					pSVar9 = BuildingInfo__GetDescSlug(__this_00);
				}
				if (loc != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(loc,pSVar9);
					BuildingInfo__ApplyDescParams(__this_00,prams,iVar8,false);
					iVar8 = this->Type;
					bVar7 = BuildingUtl__IsResource(iVar8);
					if (bVar7) {
						pCVar5 = this->HeldResources;
						if (pCVar5 == (Cost_o *)0x0) goto LAB_1804afca5;
						iVar8 = Cost__GetTotalAmount(pCVar5);
						I2_Loc_LocUtl__SetParameterValue(prams,"num",iVar8);
						if (DAT_183442344 == '\0') {
							FUN_1802b54c0(&BuildingUtl_TypeInfo);
							DAT_183442344 = '\x01';
						}
						iVar8 = this->Type;
						iVar2 = this->UpgradeLvl;
						iVar8 = BuildingUtl__GetResourceCapacity(iVar8,iVar2);
						pSVar9 = "total";
					}
					else {
						iVar8 = this->Type;
						bVar7 = BuildingUtl__IsFertilizer(iVar8);
						if (bVar7) {
							pCVar5 = this->HeldResources;
							if (pCVar5 != (Cost_o *)0x0) {
								aiStackX_18[0] = Cost__GetTotalAmount(pCVar5);
								pSVar9 = System_Int32__ToString((int32_t)aiStackX_18);
								if (DAT_183442344 == '\0') {
									FUN_1802b54c0(&BuildingUtl_TypeInfo);
									DAT_183442344 = '\x01';
								}
								iVar8 = this->Type;
								iVar2 = this->UpgradeLvl;
								aiStackX_18[0] = BuildingUtl__GetResourceCapacity(iVar8,iVar2);
								str2 = System_Int32__ToString((int32_t)aiStackX_18);
								pSVar9 = System_String__Concat(pSVar9," / ",str2);
								if (prams != (I2_Loc_LocalizationParamsManager_o *)0x0) {
									I2_Loc_LocalizationParamsManager__SetParameterValue(prams,"num",pSVar9,true);
									return;
								}
							}
							goto LAB_1804afca5;
						}
						iVar8 = this->Type;
						bVar7 = BuildingUtl__IsBabyWorker(iVar8);
						if (!bVar7) {
							return;
						}
						iVar8 = BuildingInst__GetBabyWorkerBounceLimit(this);
						pSVar9 = "num";
					}
					I2_Loc_LocUtl__SetParameterValue(prams,pSVar9,iVar8);
					return;
				}
			}
		}
	LAB_1804afca5:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4AFCC0 Offset: 0x4AF0C0 VA: 0x1804AFCC0
	public void ApplyHousingUpgradeDesc(Localize loc, LocalizationParamsManager prams)
	{
		// Ghidra: void BuildingInst__ApplyHousingUpgradeDesc(BuildingInst_o *this, I2_Loc_Localize_o *loc, I2_Loc_LocalizationParamsManager_o *prams, MethodInfo *method)
		uint uVar1;
		int iVar2;
		int32_t iVar3;
		InfoDB_o *pIVar4;
		BuildingInfo_array *pBVar5;
		BuildingInfo_o *__this_00;
		code *pcVar6;
		int32_t iVar7;
		System_String_o *primary;

		if (DAT_183442359 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11357/*"time"*/);
			FUN_1802b54c0(&StringLiteral_2603/*"capacity"*/);
			DAT_183442359 = '\x01';
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 == (InfoDB_o *)0x0) || (pBVar5 = pIVar4->Buildings, pBVar5 == (BuildingInfo_array *)0x0)) {
	LAB_1804afe81:
			FUN_1802b5710();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		uVar1 = this->Type;
		if (*(uint *)&pBVar5->max_length <= uVar1) {
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		__this_00 = pBVar5->m_Items[(int)uVar1];
		if ((__this_00 == (BuildingInfo_o *)0x0) || (primary = BuildingInfo__GetUpgradeDescSlug(__this_00),loc == (I2_Loc_Localize_o *)0x0)) goto LAB_1804afe81;
		I2_Loc_Localize__SetTerm__ICF2(loc,primary);
		BuildingInfo__ApplyDescParams(__this_00,prams,this->UpgradeLvl,true);
		iVar2 = this->Type;
		if (iVar2 < 0x53) {
			if (iVar2 == 0x50) goto LAB_1804afdcb;
			if (1 < iVar2 - 0x51U) {
				return;
			}
		}
		else if ((iVar2 != 0x58) && (iVar2 != 0x79)) {
			return;
		}
		iVar7 = this->Type;
		iVar3 = this->UpgradeLvl;
		iVar7 = BuildingUtl__GetHarvestTime(iVar7,iVar3);
		I2_Loc_LocUtl__SetParameterValue(prams,"time",iVar7);
	LAB_1804afdcb:
		if (DAT_183442344 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442344 = '\x01';
		}
		iVar7 = this->Type;
		iVar3 = this->UpgradeLvl;
		iVar7 = BuildingUtl__GetResourceCapacity(iVar7,iVar3);
		I2_Loc_LocUtl__SetParameterValue(prams,"capacity",iVar7);
		return;
	}

	// RVA: 0x4B0260 Offset: 0x4AF660 VA: 0x1804B0260
	public int GetBabyWorkerBounceLimit()
	{
		// Ghidra: int32_t BuildingInst__GetBabyWorkerBounceLimit(BuildingInst_o *this, MethodInfo *method)
		int32_t lvl;
		int32_t iVar1;

		if (DAT_18344235a == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_18344235a = '\x01';
		}
		iVar1 = this->Type;
		lvl = this->UpgradeLvl;
		iVar1 = BuildingUtl__GetBabyWorkerBounceLimit(iVar1,lvl);
		return iVar1;
	}

	// RVA: 0x4B4720 Offset: 0x4B3B20 VA: 0x1804B4720 Slot: 3
	public override string ToString()
	{
		// Ghidra: System_String_o * BuildingInst__ToString(BuildingInst_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		float fVar3;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_18344235b == '\0') {
			FUN_1802b54c0(&BuildingType_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_14889/*": "*/);
			FUN_1802b54c0(&StringLiteral_10733/*", "*/);
			FUN_1802b54c0(&StringLiteral_10152/*")"*/);
			FUN_1802b54c0(&StringLiteral_3686/*" ("*/);
			DAT_18344235b = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
		SStack_28.klass = (System_Enum_c *)BuildingType_TypeInfo;
		iStack_18 = this->Type;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		pSVar2 = System_Enum__ToString(&SStack_28);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = pSVar2;
				thunk_FUN_180331db0(values->m_Items,pSVar2);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = " (";
					thunk_FUN_180331db0(values->m_Items + 1);
					pSVar2 = System_Int32__ToString((int)this + 0x10);
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = pSVar2;
						thunk_FUN_180331db0(values->m_Items + 2,pSVar2);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = ": ";
							fVar3 = (float)thunk_FUN_180331db0(values->m_Items + 3);
							pSVar2 = System_Single__ToString(fVar3);
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = pSVar2;
								thunk_FUN_180331db0(values->m_Items + 4,pSVar2);
								if (5 < *(uint *)&values->max_length) {
									values->m_Items[5] = ", ";
									fVar3 = (float)thunk_FUN_180331db0(values->m_Items + 5);
									pSVar2 = System_Single__ToString(fVar3);
									if (6 < *(uint *)&values->max_length) {
										values->m_Items[6] = pSVar2;
										thunk_FUN_180331db0(values->m_Items + 6,pSVar2);
										if (7 < *(uint *)&values->max_length) {
											values->m_Items[7] = ")";
											thunk_FUN_180331db0(values->m_Items + 7);
											pSVar2 = System_String__Concat(values);
											return pSVar2;
										}
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4AE2A0 Offset: 0x4AD6A0 VA: 0x1804AE2A0
	public void AddHitBuilding(BuildingObj b)
	{
		// Ghidra: void BuildingInst__AddHitBuilding(BuildingInst_o *this, BuildingObj_o *b, MethodInfo *method)
		int32_t *piVar1;
		int32_t item;
		uint uVar2;
		System_Collections_Generic_List_int__o *__this_00;
		BuildingInst_o *pBVar3;
		System_Int32_array *pSVar4;
		code *pcVar5;
		MethodInfo *pMVar6;

		if (DAT_18344235c == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Add__);
			DAT_18344235c = '\x01';
		}
		pMVar6 = Method_System_Collections_Generic_List<int>_Add__;
		__this_00 = this->LauncherHitBuildings;
		if ((b != (BuildingObj_o *)0x0) && (pBVar3 = b->Inst, pBVar3 != (BuildingInst_o *)0x0)) {
			item = pBVar3->Id;
			if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
				piVar1 = &__this_00->_version;
				*piVar1 = *piVar1 + 1;
				pSVar4 = __this_00->_items;
				if (pSVar4 != (System_Int32_array *)0x0) {
					uVar2 = __this_00->_size;
					if (*(uint *)&pSVar4->max_length <= uVar2) {
						System_Collections_Generic_List<int>__AddWithResize(__this_00,item,(MethodInfo_13AF6B0 *)pMVar6->klass->rgctx_data[0xe].method);
						return;
					}
					__this_00->_size = uVar2 + 1;
					if (uVar2 < *(uint *)&pSVar4->max_length) {
						pSVar4->m_Items[(int)uVar2] = item;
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

	// RVA: 0x4B14B0 Offset: 0x4B08B0 VA: 0x1804B14B0
	public int GetNumBuildingHits(BuildingObj b)
	{
		// Ghidra: int32_t BuildingInst__GetNumBuildingHits(BuildingInst_o *this, BuildingObj_o *b, MethodInfo *method)
		System_Collections_Generic_List_int__o *pSVar1;
		BuildingInst_o *pBVar2;
		code *pcVar3;
		int iVar4;
		int iVar5;
		int32_t iVar6;
		int index;

		if (DAT_18344235d == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Item__);
			DAT_18344235d = '\x01';
		}
		pSVar1 = this->LauncherHitBuildings;
		index = 0;
		iVar5 = 0;
		while (iVar4 = iVar5, pSVar1 != (System_Collections_Generic_List_int__o *)0x0) {
			if (pSVar1->_size <= index) {
				return iVar4;
			}
			pSVar1 = this->LauncherHitBuildings;
			if (((pSVar1 == (System_Collections_Generic_List_int__o *)0x0) || (iVar6 = System_Collections_Generic_List<int>__get_Item(pSVar1,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<int>_get_Item__),b == (BuildingObj_o *)0x0)) || (pBVar2 = b->Inst, pBVar2 == (BuildingInst_o *)0x0)) break;
			pSVar1 = this->LauncherHitBuildings;
			index = index + 1;
			iVar5 = iVar4 + 1;
			if (iVar6 != pBVar2->Id) {
				iVar5 = iVar4;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar6 = (*pcVar3)();
		return iVar6;
	}

	// RVA: 0x4B0610 Offset: 0x4AFA10 VA: 0x1804B0610
	public void GetHitByWorker(BallObj b)
	{
		// Ghidra: void BuildingInst__GetHitByWorker(BuildingInst_o *this, BallObj_o *b, MethodInfo *method)
		/* WARNING: Removing unreachable block (ram,0x0001804b0f1d) */
		undefined8 uVar1;
		BuildingObj_o *pBVar2;
		FXMgr_o *pFVar3;
		AudioMgr_o *pAVar4;
		BuildingMgr_o *pBVar5;
		System_Collections_Generic_List_BuildingInst__array *pSVar6;
		System_Collections_Generic_List_BuildingInst__o *pSVar7;
		Cost_o *pCVar8;
		BaseMgr_o *pBVar9;
		code *pcVar10;
		bool bVar11;
		int32_t iVar12;
		int32_t iVar13;
		int32_t iVar14;
		CharMetaInst_o *pCVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		BuildingInst_o *pBVar18;
		UnityEngine_Vector2_o UVar19;
		MetaSaveData_o *pMVar20;
		int iVar21;
		float fVar22;
		UnityEngine_Vector2_o aimDir;
		UnityEngine_Vector2_o aimDir_00;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_18344235e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10053/*"event:/harvest/crystalmine_hit"*/);
			FUN_1802b54c0();
			DAT_18344235e = '\x01';
		}
		if (this->CurState == 2) {
			if (b == (BallObj_o *)0x0) goto LAB_1804b142e;
			if (b->WInst == (CharMetaInst_o *)0x0) {
				iVar21 = 1;
			}
			else {
				pCVar15 = b->WInst;
				if (pCVar15 == (CharMetaInst_o *)0x0) goto LAB_1804b142e;
				iVar12 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar15,0xd);
				iVar21 = iVar12 + 1;
			}
			BuildingInst__AddUpgradePts(this,iVar21);
		}
		if (this->CurState == 1) {
			if (b == (BallObj_o *)0x0) {
	LAB_1804b142e:
				FUN_1802b5710();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			}
			if (b->WInst == (CharMetaInst_o *)0x0) {
				iVar21 = 1;
			}
			else {
				pCVar15 = b->WInst;
				if (pCVar15 == (CharMetaInst_o *)0x0) goto LAB_1804b142e;
				iVar12 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar15,0xd);
				iVar21 = iVar12 + 1;
			}
			BuildingInst__AddUpgradePts(this,iVar21);
		}
		else {
			iVar21 = this->Type;
			if (iVar21 < 0x4e) {
				if (iVar21 < 0x35) {
					if (iVar21 == 0x1a) {
						pCVar15 = BuildingInst__GetWorker(this);
						if ((pCVar15 != (CharMetaInst_o *)0x0) && (iVar21 = this->NumBouncesThisHarvest,iVar12 = BuildingInst__GetBabyWorkerBounceLimit(this),iVar21 < iVar12)) {
							iVar12 = BuildingInst__GetStatBonusAmt(this);
							iVar12 = UnityEngine_Random__Range__ICF2(1,iVar12 + 1);
							iVar14 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar15,0x11);
							pBVar2 = this->Obj;
							bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
							if (bVar11) {
								pFVar3 = FXMgr_TypeInfo->static_fields->I;
								pBVar2 = this->Obj;
								if (((pBVar2 != (BuildingObj_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pUVar16 != (UnityEngine_Transform_o *)0x0)) && (pUVar17 = UnityEngine_Transform__get_position(aUStack_48,pUVar16),pFVar3 != (FXMgr_o *)0x0)) {
									UStack_58.x = pUVar17->x;
									UStack_58.y = pUVar17->y;
									UStack_58.z = pUVar17->z;
									FXMgr__CreateResourcePart(pFVar3,&UStack_58,0,iVar12 + iVar14,true);
									pBVar2 = this->Obj;
									pAVar4 = AudioMgr_TypeInfo->static_fields->I;
									if ((pBVar2 != (BuildingObj_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pAVar4 != (AudioMgr_o *)0x0)) {
										AudioMgr__PlayEvent(pAVar4,"event:/harvest/goldmine_hit",pUVar16,1.0);
										return;
									}
								}
								goto LAB_1804b142e;
							}
						}
					}
					else if ((iVar21 == 0x34) && (this->NumBouncesThisHarvest == 0)) {
						pBVar2 = this->Obj;
						pBVar9 = BaseMgr_TypeInfo->static_fields->I;
						UVar19.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
						if (pBVar9 != (BaseMgr_o *)0x0) {
							BaseMgr__LaunchBaby(pBVar9,pBVar2,UVar19);
							pBVar2 = this->Obj;
							pBVar9 = BaseMgr_TypeInfo->static_fields->I;
							if (DAT_183441d84 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d84 = '\x01';
							}
							if (pBVar9 != (BaseMgr_o *)0x0) {
								UVar19.y = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).y;
								UVar19.x = (UnityEngine_Vector2_TypeInfo->static_fields->rightVector).x;
								BaseMgr__LaunchBaby(pBVar9,pBVar2,UVar19);
								pBVar2 = this->Obj;
								pBVar9 = BaseMgr_TypeInfo->static_fields->I;
								if (DAT_183441d85 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
									DAT_183441d85 = '\x01';
								}
								if (pBVar9 != (BaseMgr_o *)0x0) {
									aimDir.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).y;
									aimDir.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).x;
									BaseMgr__LaunchBaby(pBVar9,pBVar2,aimDir);
									pBVar2 = this->Obj;
									pBVar9 = BaseMgr_TypeInfo->static_fields->I;
									if (DAT_183441d86 == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
										DAT_183441d86 = '\x01';
									}
									if (pBVar9 != (BaseMgr_o *)0x0) {
										aimDir_00.y = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).y;
										aimDir_00.x = (UnityEngine_Vector2_TypeInfo->static_fields->leftVector).x;
										BaseMgr__LaunchBaby(pBVar9,pBVar2,aimDir_00);
										return;
									}
								}
							}
						}
						goto LAB_1804b142e;
					}
				}
				else if (iVar21 == 0x35) {
					if (this->NumBouncesThisHarvest == 0) {
						pBVar9 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar9 != (BaseMgr_o *)0x0) {
							BaseMgr__LaunchBaby(pBVar9,this->Obj,(UnityEngine_Vector2_o)0x3fb504f33fb504f3);
							pBVar9 = BaseMgr_TypeInfo->static_fields->I;
							if (pBVar9 != (BaseMgr_o *)0x0) {
								BaseMgr__LaunchBaby(pBVar9,this->Obj,(UnityEngine_Vector2_o)0xbfb504f33fb504f3);
								pBVar9 = BaseMgr_TypeInfo->static_fields->I;
								if (pBVar9 != (BaseMgr_o *)0x0) {
									BaseMgr__LaunchBaby(pBVar9,this->Obj,(UnityEngine_Vector2_o)0x3fb504f3bfb504f3);
									pBVar9 = BaseMgr_TypeInfo->static_fields->I;
									if (pBVar9 != (BaseMgr_o *)0x0) {
										BaseMgr__LaunchBaby(pBVar9,this->Obj,(UnityEngine_Vector2_o)0xbfb504f3bfb504f3);
										return;
									}
								}
							}
						}
						goto LAB_1804b142e;
					}
				}
				else if (iVar21 == 0x4d) {
					bVar11 = BuildingUtl__HasHousingUpgrade(0x4d);
					if (bVar11) {
						pBVar2 = this->Obj;
						bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
						if ((bVar11) && (iVar21 = this->NumBouncesThisHarvest,iVar12 = BuildingInst__GetBabyWorkerBounceLimit(this),iVar21 < iVar12)) {
							if (b == (BallObj_o *)0x0) goto LAB_1804b142e;
							fVar22 = b->Speed;
							iVar12 = BuildingInst__GetStatBonusAmt(this);
							b->Speed = ((float)iVar12 * 0.01 + 1.0) * fVar22;
						}
					}
				}
			}
			else if (iVar21 < 0x5b) {
				if (iVar21 == 0x55) {
					bVar11 = BuildingUtl__HasHousingUpgrade(0x55);
					if (bVar11) {
						iVar21 = 0;
						pMVar20 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar20 != (MetaSaveData_o *)0x0) {
							while (pSVar7 = pMVar20->Buildings,pSVar7 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
								if (pSVar7->_size <= iVar21) {
									return;
								}
								pMVar20 = MetaSaveData_TypeInfo->static_fields->I;
								if (((pMVar20 == (MetaSaveData_o *)0x0) || (pSVar7 = pMVar20->Buildings,pSVar7 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (pBVar18 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), pBVar18 == (BuildingInst_o *)0x0)) break;
								if (((pBVar18->Id != this->Id) && ((pBVar18->CurState == 1 || (pBVar18->CurState == 2)))) && (bVar11 = BuildingInst__IsInRange(this,pBVar18), bVar11)) {
									iVar12 = BuildingInst__GetStatBonusAmt(this);
									BuildingInst__AddUpgradePts(pBVar18,iVar12);
								}
								iVar21 = iVar21 + 1;
								pMVar20 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar20 == (MetaSaveData_o *)0x0) break;
							}
						}
						goto LAB_1804b142e;
					}
				}
				else if (iVar21 == 0x5a) {
					bVar11 = BuildingUtl__HasHousingUpgrade(0x5a);
					if (bVar11) {
						pBVar2 = this->Obj;
						bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
						if ((bVar11) && (iVar21 = this->NumBouncesThisHarvest,iVar12 = BuildingInst__GetBabyWorkerBounceLimit(this),iVar21 < iVar12)) {
							pBVar9 = BaseMgr_TypeInfo->static_fields->I;
							iVar12 = BuildingInst__GetStatBonusAmt(this);
							pBVar2 = this->Obj;
							if ((pBVar2 == (BuildingObj_o *)0x0) || ((pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pUVar16 == (UnityEngine_Transform_o *)0x0 || (pUVar17 = UnityEngine_Transform__get_position(aUStack_48,pUVar16), pBVar9 == (BaseMgr_o *)0x0)))) goto LAB_1804b142e;
							UStack_58.x = pUVar17->x;
							UStack_58.y = pUVar17->y;
							UStack_58.z = pUVar17->z;
							BaseMgr__IncreaseHarvestClock(pBVar9,0x1f,5,(float)iVar12 * 0.01,&UStack_58);
						}
					}
				}
			}
			else if (iVar21 == 0x77) {
				bVar11 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
				if (((bVar11) && (pCVar15 = BuildingInst__GetWorker(this),pCVar15 != (CharMetaInst_o *)0x0)) && (iVar21 = this->NumBouncesThisHarvest,iVar12 = BuildingInst__GetBabyWorkerBounceLimit(this), iVar21 < iVar12)) {
					iVar12 = BuildingInst__GetStatBonusAmt(this);
					fVar22 = UnityEngine_Random__get_value();
					if (fVar22 < (float)iVar12 * 0.01) {
						pBVar2 = this->Obj;
						bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
						if (bVar11) {
							pFVar3 = FXMgr_TypeInfo->static_fields->I;
							pBVar2 = this->Obj;
							if ((pBVar2 != (BuildingObj_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
								pUVar17 = UnityEngine_Transform__get_position(&UStack_58,pUVar16);
								uVar1._0_4_ = pUVar17->x;
								uVar1._4_4_ = pUVar17->y;
								fVar22 = pUVar17->z;
								iVar12 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar15,0x14);
								if (pFVar3 != (FXMgr_o *)0x0) {
									UStack_58._0_8_ = uVar1;
									UStack_58.z = fVar22;
									FXMgr__CreateResourcePart(pFVar3,&UStack_58,4,iVar12 + 1,true);
									pBVar2 = this->Obj;
									pAVar4 = AudioMgr_TypeInfo->static_fields->I;
									if ((pBVar2 != (BuildingObj_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pAVar4 != (AudioMgr_o *)0x0)) {
										AudioMgr__PlayEvent(pAVar4,"event:/harvest/crystalmine_hit",pUVar16,1.0);
										pFVar3 = FXMgr_TypeInfo->static_fields->I;
										pBVar2 = this->Obj;
										if ((pBVar2 != (BuildingObj_o *)0x0) && ((pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pUVar16 != (UnityEngine_Transform_o *)0x0 && (pUVar17 = UnityEngine_Transform__get_position(aUStack_48,pUVar16),pFVar3 != (FXMgr_o *)0x0)))) {
											UStack_58.x = pUVar17->x;
											UStack_58.y = pUVar17->y;
											UStack_58.z = pUVar17->z;
											FXMgr__CreatePartSys(pFVar3,0x44,&UStack_58);
											return;
										}
									}
								}
							}
							goto LAB_1804b142e;
						}
					}
				}
			}
			else if (iVar21 == 0x7a) {
				bVar11 = BuildingUtl__HasHousingUpgrade(0x7a);
				if (bVar11) {
					pBVar2 = this->Obj;
					bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
					if ((bVar11) && (iVar21 = this->NumBouncesThisHarvest,iVar12 = BuildingInst__GetBabyWorkerBounceLimit(this),iVar21 < iVar12)) {
						iVar12 = BuildingInst__GetStatBonusAmt(this);
						pBVar5 = BuildingMgr_TypeInfo->static_fields->I;
						if ((pBVar5 != (BuildingMgr_o *)0x0) && (pSVar6 = pBVar5->BuildingsByType,pSVar6 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
							if (*(uint *)&pSVar6->max_length < 0x74) {
								FUN_1802b5700();
								pcVar10 = (code *)swi(3);
								(*pcVar10)();
								return;
							}
							pSVar7 = pSVar6->m_Items[0x73];
							iVar21 = 0;
							if (pSVar7 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
								do {
									if (pSVar7->_size <= iVar21) {
										return;
									}
									pBVar18 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
									bVar11 = BuildingInst__IsInRange(this,pBVar18);
									if ((bVar11) && (fVar22 = UnityEngine_Random__get_value(),fVar22 < (float)iVar12 * 0.01)) {
										pFVar3 = FXMgr_TypeInfo->static_fields->I;
										if ((pBVar18 == (BuildingInst_o *)0x0) || (((pBVar2 = pBVar18->Obj, pBVar2 == (BuildingObj_o *)0x0 || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),pUVar16 == (UnityEngine_Transform_o *)0x0)) || (pUVar17 = UnityEngine_Transform__get_position(aUStack_48,pUVar16),pFVar3 == (FXMgr_o *)0x0)))) break;
										UStack_58.x = pUVar17->x;
										UStack_58.y = pUVar17->y;
										UStack_58.z = pUVar17->z;
										FXMgr__CreateResourcePart(pFVar3,&UStack_58,4,1,false);
										pCVar8 = pBVar18->HeldResources;
										if (pCVar8 == (Cost_o *)0x0) break;
										iVar13 = Cost__get_Item__ICF3(pCVar8,4);
										pCVar8 = pBVar18->HeldResources;
										iVar14 = BuildingInst__GetResourceCapacity(pBVar18);
										if (iVar13 + 1 < iVar14) {
											iVar14 = iVar13 + 1;
										}
										if (pCVar8 == (Cost_o *)0x0) break;
										Cost__set_Item(pCVar8,4,iVar14);
										pBVar2 = pBVar18->Obj;
										UVar19.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
										if (pBVar2 == (BuildingObj_o *)0x0) break;
										BuildingObj__RunBounce(pBVar2,UVar19);
										if (iVar13 == 0) {
											pBVar2 = pBVar18->Obj;
											if (pBVar2 == (BuildingObj_o *)0x0) break;
											BuildingObj__RefreshLayers(pBVar2);
											pBVar2 = pBVar18->Obj;
											if (pBVar2 == (BuildingObj_o *)0x0) break;
											BuildingObj__RefreshSprite(pBVar2,false);
										}
									}
									iVar21 = iVar21 + 1;
								} while( true );
							}
						}
						goto LAB_1804b142e;
					}
				}
			}
			else if (iVar21 == 0x7c) {
				bVar11 = BuildingUtl__HasHousingUpgrade(0x7c);
				if (bVar11) {
					fVar22 = UnityEngine_Random__get_value();
					iVar12 = BuildingInst__GetStatBonusAmt(this);
					if (fVar22 < (float)iVar12 * 0.01) {
						iVar21 = 0;
						pMVar20 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar20 != (MetaSaveData_o *)0x0) {
							while (pSVar7 = pMVar20->Buildings,pSVar7 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
								if (pSVar7->_size <= iVar21) {
									return;
								}
								pMVar20 = MetaSaveData_TypeInfo->static_fields->I;
								if (((pMVar20 == (MetaSaveData_o *)0x0) || (pSVar7 = pMVar20->Buildings,pSVar7 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (pBVar18 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar21,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), pBVar18 == (BuildingInst_o *)0x0)) break;
								if (((pBVar18->Type == 0x1a) || (pBVar18->Type == 0x77)) && (bVar11 = BuildingInst__IsInRange(this,pBVar18), bVar11)) {
									BuildingInst__GetHitByWorker(pBVar18,b);
								}
								iVar21 = iVar21 + 1;
								pMVar20 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar20 == (MetaSaveData_o *)0x0) break;
							}
						}
						goto LAB_1804b142e;
					}
				}
			}
		}
		return;
	}

	// RVA: 0x4B02C0 Offset: 0x4AF6C0 VA: 0x1804B02C0
	public Vector3Int GetBotLeftGridPos()
	{
		// Ghidra: UnityEngine_Vector3Int_o * BuildingInst__GetBotLeftGridPos(UnityEngine_Vector3Int_o *__return_storage_ptr__, BuildingInst_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		int iVar2;
		InfoDB_o *pIVar3;
		BuildingInfo_array *pBVar4;
		BuildingInfo_o *pBVar5;
		code *pcVar6;
		int32_t iVar7;
		int32_t iVar8;
		UnityEngine_Vector3Int_o *pUVar9;

		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 != (InfoDB_o *)0x0) && (pBVar4 = pIVar3->Buildings, pBVar4 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar4->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				pUVar9 = (UnityEngine_Vector3Int_o *)(*pcVar6)();
				return pUVar9;
			}
			pBVar5 = pBVar4->m_Items[(int)uVar1];
			if (pBVar5 != (BuildingInfo_o *)0x0) {
				iVar2 = pBVar5->TileSize.m_Y;
				iVar7 = FUN_1803925a0((this->X - (float)(pBVar5->TileSize.m_X + -1) * 0.5) / 1.125,0);
				iVar8 = FUN_1803925a0((this->Y - (float)(iVar2 + -1) * 0.5) / 1.125,0);
				__return_storage_ptr__->m_Y = iVar8;
				__return_storage_ptr__->m_X = iVar7;
				__return_storage_ptr__->m_Z = 0;
				return __return_storage_ptr__;
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pUVar9 = (UnityEngine_Vector3Int_o *)(*pcVar6)();
		return pUVar9;
	}

	// RVA: 0x4B4530 Offset: 0x4B3930 VA: 0x1804B4530
	public void SetState(BuildingState bs, bool force)
	{
		// Ghidra: void BuildingInst__SetState(BuildingInst_o *this, int32_t bs, bool force, MethodInfo *method)
		int iVar1;
		BuildingObj_o *pBVar2;
		BuildingMeshObj_o *x;
		BaseScaffoldObj_o *pBVar3;
		code *pcVar4;
		char cVar5;
		bool bVar6;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_18344235f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344235f = '\x01';
		}
		cVar5 = force;
		if (this->CurState != bs) {
			cVar5 = '\x01';
		}
		if (cVar5 != '\0') {
			iVar1 = this->CurState;
			this->CurState = bs;
			pBVar2 = this->Obj;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pBVar2 = this->Obj;
				if (pBVar2 != (BuildingObj_o *)0x0) {
					BuildingObj__RefreshSprite(pBVar2,false);
					pBVar2 = this->Obj;
					if (pBVar2 != (BuildingObj_o *)0x0) {
						BuildingObj__RefreshCollider(pBVar2,false);
						if (bs == 0) {
							if ((iVar1 != 1) && (iVar1 != 2)) {
								return;
							}
							pBVar2 = this->Obj;
							if (pBVar2 != (BuildingObj_o *)0x0) {
								if (DAT_18344239f == '\0') {
									FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
									DAT_18344239f = '\x01';
								}
								if (DAT_183442393 == '\0') {
									FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
									DAT_183442393 = '\x01';
								}
								x = pBVar2->MeshObj;
								bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
								if (!bVar6) {
									BuildingObj__RefreshSprite(pBVar2,false);
									return;
								}
								pBVar3 = pBVar2->Scaffold;
								bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
								if (!bVar6) {
									return;
								}
								pBVar3 = pBVar2->Scaffold;
								if (pBVar3 != (BaseScaffoldObj_o *)0x0) {
									if (!force) {
										BaseScaffoldObj__AnimateExit(pBVar3);
										return;
									}
									__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar3);
									if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(__this_00,false);
										return;
									}
								}
							}
						}
						else {
							if (1 < bs - 1U) {
								return;
							}
							if (iVar1 != 0) {
								return;
							}
							pBVar2 = this->Obj;
							if (pBVar2 != (BuildingObj_o *)0x0) {
								BuildingObj__InitScaffold(pBVar2,!force);
								return;
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		return;
	}

	// RVA: 0x4B1D50 Offset: 0x4B1150 VA: 0x1804B1D50
	public int GetStatBonusAmt()
	{
		// Ghidra: int32_t BuildingInst__GetStatBonusAmt(BuildingInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		BuildingInfo_array *pBVar3;
		code *pcVar4;
		char cVar5;
		bool bVar6;
		int32_t iVar7;
		int32_t iVar8;
		InfoDB_c *pIVar9;

		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		cVar5 = DAT_183442340;
		pIVar9 = InfoDB_TypeInfo;
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pBVar3 = pIVar2->Buildings, pBVar3 != (BuildingInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pBVar3->max_length <= uVar1) {
	LAB_1804b1e63:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				iVar7 = (*pcVar4)();
				return iVar7;
			}
			if (pBVar3->m_Items[(int)uVar1] != (BuildingInfo_o *)0x0) {
				iVar7 = BuildingInfo__GetStatBonusAmt(pBVar3->m_Items[(int)uVar1],this->UpgradeLvl);
				if (cVar5 == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_183442340 = '\x01';
					pIVar9 = InfoDB_TypeInfo;
				}
				pIVar2 = pIVar9->static_fields->I;
				if ((pIVar2 != (InfoDB_o *)0x0) && (pBVar3 = pIVar2->Buildings, pBVar3 != (BuildingInfo_array *)0x0)) {
					uVar1 = this->Type;
					if (*(uint *)&pBVar3->max_length <= uVar1) goto LAB_1804b1e63;
					if (pBVar3->m_Items[(int)uVar1] != (BuildingInfo_o *)0x0) {
						iVar8 = BuildingInfo__GetStatBonus(pBVar3->m_Items[(int)uVar1]);
						if (iVar8 != 6) {
							bVar6 = BuildingInst__IsUpgradedHousingInRange(this,0x56);
							if (bVar6) {
								iVar7 = iVar7 + 1;
							}
						}
						return iVar7;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar7 = (*pcVar4)();
		return iVar7;
	}

	// RVA: 0x4B2F30 Offset: 0x4B2330 VA: 0x1804B2F30
	public bool IsUpgradedHousingInRange(BuildingType bt)
	{
		// Ghidra: bool BuildingInst__IsUpgradedHousingInRange(BuildingInst_o *this, int32_t bt, MethodInfo *method)
		float startX;
		float startY;
		BuildingMgr_o *pBVar1;
		System_Collections_Generic_List_BuildingInst__array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		BuildingInst_o *__this_00;
		float range;

		if (DAT_183442360 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442360 = '\x01';
		}
		pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
		if ((pBVar1 != (BuildingMgr_o *)0x0) && (pSVar2 = pBVar1->BuildingsByType,pSVar2 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
			if (*(uint *)&pSVar2->max_length <= (uint)bt) {
	LAB_1804b30d4:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			if (pSVar2->m_Items[bt] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (0 < (pSVar2->m_Items[bt]->fields)._size) {
					bVar4 = BuildingUtl__HasHousingUpgrade(bt);
					if (bVar4) {
						pBVar1 = BuildingMgr_TypeInfo->static_fields->I;
						if ((pBVar1 != (BuildingMgr_o *)0x0) && (pSVar2 = pBVar1->BuildingsByType,pSVar2 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
							if (*(uint *)&pSVar2->max_length <= (uint)bt) goto LAB_1804b30d4;
							if (pSVar2->m_Items[bt] != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
								__this_00 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2->m_Items[bt],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
								if (__this_00 != (BuildingInst_o *)0x0) {
									startX = __this_00->X;
									startY = __this_00->Y;
									range = BuildingInst__GetRange(__this_00);
									bVar4 = BuildingUtl__IsInRange(startX,startY,range,this);
									return bVar4;
								}
							}
						}
						goto LAB_1804b30ce;
					}
				}
				return false;
			}
		}
	LAB_1804b30ce:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x4B23C0 Offset: 0x4B17C0 VA: 0x1804B23C0
	public Vector2Int GetTileSize()
	{
		// Ghidra: UnityEngine_Vector2Int_o BuildingInst__GetTileSize(BuildingInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		code *pcVar3;
		int32_t iVar4;
		UnityEngine_Vector2Int_o UVar5;
		uint uVar6;
		UnityEngine_Vector2Int_Fields UStackX_18;

		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
			uVar6 = this->Type;
			if (*(uint *)&pBVar2->max_length <= uVar6) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				UVar5.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
				return (UnityEngine_Vector2Int_o)UVar5.fields;
			}
			if (pBVar2->m_Items[(int)uVar6] != (BuildingInfo_o *)0x0) {
				UStackX_18 = (pBVar2->m_Items[(int)uVar6]->fields).TileSize.fields;
				uVar6 = this->Rotation & 0x80000001;
				if ((int)uVar6 < 0) {
					uVar6 = (uVar6 - 1 | 0xfffffffe) + 1;
				}
				if (uVar6 == 1) {
					iVar4 = UStackX_18.m_Y;
					UStackX_18.m_Y = UStackX_18.m_X;
					UStackX_18.m_X = iVar4;
				}
				return (UnityEngine_Vector2Int_o)UStackX_18;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		UVar5.fields = (UnityEngine_Vector2Int_Fields)(*pcVar3)();
		return (UnityEngine_Vector2Int_o)UVar5.fields;
	}

	// RVA: 0x4B3900 Offset: 0x4B2D00 VA: 0x1804B3900
	public void PlayPickupSFX()
	{
		// Ghidra: void BuildingInst__PlayPickupSFX(BuildingInst_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float buildingSize;
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		BuildingInfo_o *pBVar3;
		AudioMgr_o *pAVar4;
		Cost_o *__this_00;
		BuildingSFXPalette_o *pBVar5;
		BaseMgr_o *__this_01;
		BuildingSFXPalette_array *pBVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		uint uVar10;
		longlong lVar11;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183442361 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442361 = '\x01';
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
			uVar10 = this->Type;
			if (*(uint *)&pBVar2->max_length <= uVar10) {
	LAB_1804b3b9e:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar10];
			if (pBVar3 != (BuildingInfo_o *)0x0) {
				buildingSize = pBVar3->NumTiles;
				if ((this->CurState == 1) || (this->CurState == 2)) {
					pAVar4 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_1804b3b98;
					aFStack_28[0].Guid.Data1 = pAVar4->SFXBuildingPickupScaffold.Guid.Data1;
					aFStack_28[0].Guid.Data2 = pAVar4->SFXBuildingPickupScaffold.Guid.Data2;
					aFStack_28[0].Guid.Data3 = pAVar4->SFXBuildingPickupScaffold.Guid.Data3;
					aFStack_28[0].Guid.Data4 = pAVar4->SFXBuildingPickupScaffold.Guid.Data4;
					AudioMgr__PlayBuildingPlacementEvent(AudioMgr_TypeInfo->static_fields->I,aFStack_28,buildingSize);
				}
				pAVar4 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AudioMgr_o *)0x0) {
					aFStack_28[0].Guid.Data1 = pAVar4->SFXBuildingPickupCommon.Guid.Data1;
					aFStack_28[0].Guid.Data2 = pAVar4->SFXBuildingPickupCommon.Guid.Data2;
					aFStack_28[0].Guid.Data3 = pAVar4->SFXBuildingPickupCommon.Guid.Data3;
					aFStack_28[0].Guid.Data4 = pAVar4->SFXBuildingPickupCommon.Guid.Data4;
					AudioMgr__PlayBuildingPlacementEvent(AudioMgr_TypeInfo->static_fields->I,aFStack_28,buildingSize);
					iVar9 = this->Type;
					bVar8 = BuildingUtl__IsResource(iVar9);
					if (bVar8) {
						__this_00 = this->HeldResources;
						if (__this_00 == (Cost_o *)0x0) goto LAB_1804b3b98;
						iVar9 = Cost__GetTotalAmount(__this_00);
						if (iVar9 < 1) {
							pAVar4 = AudioMgr_TypeInfo->static_fields->I;
							if ((pAVar4 != (AudioMgr_o *)0x0) && (pBVar5 = pAVar4->SFXPaletteResourceDepleted,pBVar5 != (BuildingSFXPalette_o *)0x0)) {
								BuildingSFXPalette__PlayPickupSFX(pBVar5,buildingSize);
	LAB_1804b3ae8:
								__this_01 = BaseMgr_TypeInfo->static_fields->I;
								if (__this_01 != (BaseMgr_o *)0x0) {
									BaseMgr__VibrateController(__this_01,0.5,0.2,false);
									return;
								}
							}
							goto LAB_1804b3b98;
						}
					}
					pBVar5 = pBVar3->SFXPalette;
					if (pBVar5 != (BuildingSFXPalette_o *)0x0) {
						BuildingSFXPalette__PlayPickupSFX(pBVar5,buildingSize);
						uVar10 = 0;
						lVar11 = 0x20;
						while (pBVar6 = pBVar3->LayeredSFX, pBVar6 != (BuildingSFXPalette_array *)0x0) {
							if (*(int *)&pBVar6->max_length <= (int)uVar10) goto LAB_1804b3ae8;
							if (*(uint *)&pBVar6->max_length <= uVar10) goto LAB_1804b3b9e;
							pBVar5 = *(BuildingSFXPalette_o **)((longlong)pBVar6->m_Items + lVar11 + -0x20);
							if (pBVar5 == (BuildingSFXPalette_o *)0x0) break;
							BuildingSFXPalette__PlayPickupSFX(pBVar5,buildingSize);
							uVar10 = uVar10 + 1;
							lVar11 = lVar11 + 8;
						}
					}
				}
			}
		}
	LAB_1804b3b98:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4B3BB0 Offset: 0x4B2FB0 VA: 0x1804B3BB0
	public void PlayPickupVFX()
	{
		// Ghidra: void BuildingInst__PlayPickupVFX(BuildingInst_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		FXMgr_o *__this_00;
		BuildingMeshObj_o *pBVar2;
		UnityEngine_Object_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar6;
		PartSys_o *pPVar7;
		UnityEngine_MeshRenderer_o *pUVar8;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442362 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442362 = '\x01';
		}
		pBVar1 = this->Obj;
		__this_00 = FXMgr_TypeInfo->static_fields->I;
		if (((pBVar1 == (BuildingObj_o *)0x0) || (__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar1),__this_01 == (UnityEngine_Transform_o *)0x0)) || (pUVar6 = UnityEngine_Transform__get_position(&UStack_18,__this_01),__this_00 == (FXMgr_o *)0x0)) goto LAB_1804b3da0;
		UStack_28.x = pUVar6->x;
		UStack_28.y = pUVar6->y;
		UStack_28.z = pUVar6->z;
		pPVar7 = FXMgr__CreatePartSys(__this_00,0x1a,&UStack_28);
		pBVar1 = this->Obj;
		if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804b3da0;
		pBVar2 = pBVar1->MeshObj;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			return;
		}
		pBVar1 = this->Obj;
		if ((pBVar1 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar1->MeshObj, pBVar2 == (BuildingMeshObj_o *)0x0)) goto LAB_1804b3da0;
		pUVar3 = (UnityEngine_Object_o *)pBVar2->PlatformMesh;
		bVar5 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
		pBVar1 = this->Obj;
		if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804b3da0;
		if (bVar5) {
			pBVar2 = pBVar1->MeshObj;
			if ((pBVar2 == (BuildingMeshObj_o *)0x0) || (pPVar7 == (PartSys_o *)0x0)) goto LAB_1804b3da0;
			pUVar8 = pBVar2->PlatformMesh;
	LAB_1804b3d52:
			(*(pPVar7->klass->vtable)._14_EmitFromMeshRenderer.methodPtr)(pPVar7,pUVar8,0);
		}
		else {
			pBVar2 = pBVar1->MeshObj;
			if (pBVar2 == (BuildingMeshObj_o *)0x0) goto LAB_1804b3da0;
			pUVar3 = (UnityEngine_Object_o *)pBVar2->BldMesh;
			bVar5 = UnityEngine_Object__op_Inequality(pUVar3,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pBVar1 = this->Obj;
				if (((pBVar1 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar1->MeshObj, pBVar2 == (BuildingMeshObj_o *)0x0)) || (pPVar7 == (PartSys_o *)0x0)) goto LAB_1804b3da0;
				pUVar8 = pBVar2->BldMesh;
				goto LAB_1804b3d52;
			}
		}
		pBVar1 = this->Obj;
		if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->MeshObj, pBVar2 != (BuildingMeshObj_o *)0x0)) {
			BuildingMeshObj__AnimateSurroundings(pBVar2,1.0,0.0);
			return;
		}
	LAB_1804b3da0:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B3DB0 Offset: 0x4B31B0 VA: 0x1804B3DB0
	public void PlayPlacementSFX()
	{
		// Ghidra: void BuildingInst__PlayPlacementSFX(BuildingInst_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float buildingSize;
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		BuildingInfo_o *pBVar3;
		AudioMgr_o *pAVar4;
		Cost_o *__this_00;
		BuildingSFXPalette_o *pBVar5;
		BaseMgr_o *__this_01;
		BuildingSFXPalette_array *pBVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		uint uVar10;
		longlong lVar11;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183442363 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_183442363 = '\x01';
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
			uVar10 = this->Type;
			if (*(uint *)&pBVar2->max_length <= uVar10) {
	LAB_1804b404e:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar10];
			if (pBVar3 != (BuildingInfo_o *)0x0) {
				buildingSize = pBVar3->NumTiles;
				if ((this->CurState == 1) || (this->CurState == 2)) {
					pAVar4 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar4 == (AudioMgr_o *)0x0) goto LAB_1804b4048;
					aFStack_28[0].Guid.Data1 = pAVar4->SFXBuildingPlaceScaffold.Guid.Data1;
					aFStack_28[0].Guid.Data2 = pAVar4->SFXBuildingPlaceScaffold.Guid.Data2;
					aFStack_28[0].Guid.Data3 = pAVar4->SFXBuildingPlaceScaffold.Guid.Data3;
					aFStack_28[0].Guid.Data4 = pAVar4->SFXBuildingPlaceScaffold.Guid.Data4;
					AudioMgr__PlayBuildingPlacementEvent(AudioMgr_TypeInfo->static_fields->I,aFStack_28,buildingSize);
				}
				pAVar4 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AudioMgr_o *)0x0) {
					aFStack_28[0].Guid.Data1 = pAVar4->SFXBuildingPlaceCommon.Guid.Data1;
					aFStack_28[0].Guid.Data2 = pAVar4->SFXBuildingPlaceCommon.Guid.Data2;
					aFStack_28[0].Guid.Data3 = pAVar4->SFXBuildingPlaceCommon.Guid.Data3;
					aFStack_28[0].Guid.Data4 = pAVar4->SFXBuildingPlaceCommon.Guid.Data4;
					AudioMgr__PlayBuildingPlacementEvent(AudioMgr_TypeInfo->static_fields->I,aFStack_28,buildingSize);
					iVar9 = this->Type;
					bVar8 = BuildingUtl__IsResource(iVar9);
					if (bVar8) {
						__this_00 = this->HeldResources;
						if (__this_00 == (Cost_o *)0x0) goto LAB_1804b4048;
						iVar9 = Cost__GetTotalAmount(__this_00);
						if (iVar9 < 1) {
							pAVar4 = AudioMgr_TypeInfo->static_fields->I;
							if ((pAVar4 != (AudioMgr_o *)0x0) && (pBVar5 = pAVar4->SFXPaletteResourceDepleted,pBVar5 != (BuildingSFXPalette_o *)0x0)) {
								BuildingSFXPalette__PlayPlaceSFX(pBVar5,buildingSize);
	LAB_1804b3f98:
								__this_01 = BaseMgr_TypeInfo->static_fields->I;
								if (__this_01 != (BaseMgr_o *)0x0) {
									BaseMgr__VibrateController(__this_01,0.5,0.2,false);
									return;
								}
							}
							goto LAB_1804b4048;
						}
					}
					pBVar5 = pBVar3->SFXPalette;
					if (pBVar5 != (BuildingSFXPalette_o *)0x0) {
						BuildingSFXPalette__PlayPlaceSFX(pBVar5,buildingSize);
						uVar10 = 0;
						lVar11 = 0x20;
						while (pBVar6 = pBVar3->LayeredSFX, pBVar6 != (BuildingSFXPalette_array *)0x0) {
							if (*(int *)&pBVar6->max_length <= (int)uVar10) goto LAB_1804b3f98;
							if (*(uint *)&pBVar6->max_length <= uVar10) goto LAB_1804b404e;
							pBVar5 = *(BuildingSFXPalette_o **)((longlong)pBVar6->m_Items + lVar11 + -0x20);
							if (pBVar5 == (BuildingSFXPalette_o *)0x0) break;
							BuildingSFXPalette__PlayPlaceSFX(pBVar5,buildingSize);
							uVar10 = uVar10 + 1;
							lVar11 = lVar11 + 8;
						}
					}
				}
			}
		}
	LAB_1804b4048:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4B4060 Offset: 0x4B3460 VA: 0x1804B4060
	public void PlayPlacementVFX()
	{
		// Ghidra: void BuildingInst__PlayPlacementVFX(BuildingInst_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		FXMgr_o *__this_00;
		BuildingMeshObj_o *pBVar2;
		UnityEngine_Object_o *x;
		UnityEngine_Vector3_StaticFields *pUVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		PartSys_o *pPVar8;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442364 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442364 = '\x01';
		}
		pBVar1 = this->Obj;
		__this_00 = FXMgr_TypeInfo->static_fields->I;
		if (((pBVar1 != (BuildingObj_o *)0x0) && (pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar1),pUVar6 != (UnityEngine_Transform_o *)0x0)) && (pUVar7 = UnityEngine_Transform__get_position(&UStack_18,pUVar6),__this_00 != (FXMgr_o *)0x0)) {
			UStack_28.x = pUVar7->x;
			UStack_28.y = pUVar7->y;
			UStack_28.z = pUVar7->z;
			pPVar8 = FXMgr__CreatePartSys(__this_00,5,&UStack_28);
			pBVar1 = this->Obj;
			if (pBVar1 != (BuildingObj_o *)0x0) {
				if (DAT_183442393 == '\0') {
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_183442393 = '\x01';
				}
				pBVar2 = pBVar1->MeshObj;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
				if (!bVar5) {
					return;
				}
				pBVar1 = this->Obj;
				if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->MeshObj, pBVar2 != (BuildingMeshObj_o *)0x0)) {
					x = (UnityEngine_Object_o *)pBVar2->PlatformMesh;
					UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					pBVar1 = this->Obj;
					if (((pBVar1 != (BuildingObj_o *)0x0) && (pBVar1->MeshObj != (BuildingMeshObj_o *)0x0)) && (pPVar8 != (PartSys_o *)0x0)) {
						(*(pPVar8->klass->vtable)._14_EmitFromMeshRenderer.methodPtr)(pPVar8);
						pBVar1 = this->Obj;
						if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->MeshObj, pBVar2 != (BuildingMeshObj_o *)0x0)) {
							pUVar6 = pBVar2->WrapperGroundSurrounding;
							bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
							if (!bVar5) {
								return;
							}
							pBVar1 = this->Obj;
							if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->MeshObj, pBVar2 != (BuildingMeshObj_o *)0x0)) {
								pUVar6 = pBVar2->WrapperGroundSurrounding;
								if (DAT_183441b81 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441b81 = '\x01';
								}
								pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
								if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
									UStack_28.x = (pUVar3->zeroVector).x;
									UStack_28.y = (pUVar3->zeroVector).y;
									UStack_28.z = (pUVar3->zeroVector).z;
									UnityEngine_Transform__set_localScale(pUVar6,&UStack_28);
									pBVar1 = this->Obj;
									if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->MeshObj, pBVar2 != (BuildingMeshObj_o *)0x0)) {
										BuildingMeshObj__AnimateSurroundings(pBVar2,0.0,1.0);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B31B0 Offset: 0x4B25B0 VA: 0x1804B31B0
	public void PlayDismantleSFX()
	{
		// Ghidra: void BuildingInst__PlayDismantleSFX(BuildingInst_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float size;
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		BuildingInfo_o *pBVar3;
		Cost_o *__this_00;
		BuildingSFXPalette_o *pBVar4;
		BaseMgr_o *__this_01;
		BuildingObj_o *__this_02;
		BuildingSFXPalette_array *pBVar5;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		AudioMgr_StaticFields *pAVar9;
		UnityEngine_Transform_o *tgtXfm;
		AudioMgr_o *pAVar10;
		uint uVar11;
		longlong lVar12;
		float buildingSize;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183442365 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9165/*"event:/base/scaffold/building_dismantle_scaffold"*/);
			DAT_183442365 = '\x01';
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
			uVar11 = this->Type;
			if (*(uint *)&pBVar2->max_length <= uVar11) {
	LAB_1804b34ce:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar11];
			if (pBVar3 != (BuildingInfo_o *)0x0) {
				size = pBVar3->NumTiles;
				if (this->Type == 0x73) {
					pAVar9 = AudioMgr_TypeInfo->static_fields;
					pAVar10 = pAVar9->I;
					if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1804b34c8;
					buildingSize = 0.0;
				}
				else {
					pAVar9 = AudioMgr_TypeInfo->static_fields;
					pAVar10 = pAVar9->I;
					buildingSize = size;
					if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_1804b34c8;
				}
				aFStack_28[0].Guid.Data1 = pAVar10->SFXBuildingDismantleCommon.Guid.Data1;
				aFStack_28[0].Guid.Data2 = pAVar10->SFXBuildingDismantleCommon.Guid.Data2;
				aFStack_28[0].Guid.Data3 = pAVar10->SFXBuildingDismantleCommon.Guid.Data3;
				aFStack_28[0].Guid.Data4 = pAVar10->SFXBuildingDismantleCommon.Guid.Data4;
				AudioMgr__PlayBuildingPlacementEvent(pAVar9->I,aFStack_28,buildingSize);
				iVar8 = this->Type;
				bVar7 = BuildingUtl__IsResource(iVar8);
				if (bVar7) {
					__this_00 = this->HeldResources;
					if (__this_00 == (Cost_o *)0x0) goto LAB_1804b34c8;
					iVar8 = Cost__GetTotalAmount(__this_00);
					if (iVar8 < 1) {
						iVar8 = this->Type;
						iVar8 = BuildingUtl__GetResourceType(iVar8);
						if (iVar8 != 4) {
							pAVar10 = AudioMgr_TypeInfo->static_fields->I;
							if ((pAVar10 != (AudioMgr_o *)0x0) && (pBVar4 = pAVar10->SFXPaletteResourceDepleted,pBVar4 != (BuildingSFXPalette_o *)0x0)) {
								BuildingSFXPalette__PlayDismantleSFX(pBVar4,size);
	LAB_1804b33aa:
								__this_01 = BaseMgr_TypeInfo->static_fields->I;
								if (__this_01 != (BaseMgr_o *)0x0) {
									BaseMgr__VibrateController(__this_01,0.5,0.2,false);
									return;
								}
							}
							goto LAB_1804b34c8;
						}
					}
				}
				if ((this->CurState == 1) || (this->CurState == 2)) {
					__this_02 = this->Obj;
					pAVar10 = AudioMgr_TypeInfo->static_fields->I;
					if ((__this_02 == (BuildingObj_o *)0x0) || (tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pAVar10 == (AudioMgr_o *)0x0)) goto LAB_1804b34c8;
					AudioMgr__PlayEvent(pAVar10,"event:/base/scaffold/building_dismantle_scaffold",tgtXfm,1.0);
				}
				pBVar4 = pBVar3->SFXPalette;
				if (pBVar4 != (BuildingSFXPalette_o *)0x0) {
					BuildingSFXPalette__PlayDismantleSFX(pBVar4,size);
					uVar11 = 0;
					lVar12 = 0x20;
					while (pBVar5 = pBVar3->LayeredSFX, pBVar5 != (BuildingSFXPalette_array *)0x0) {
						if (*(int *)&pBVar5->max_length <= (int)uVar11) goto LAB_1804b33aa;
						if (*(uint *)&pBVar5->max_length <= uVar11) goto LAB_1804b34ce;
						pBVar4 = *(BuildingSFXPalette_o **)((longlong)pBVar5->m_Items + lVar12 + -0x20);
						if (pBVar4 == (BuildingSFXPalette_o *)0x0) break;
						BuildingSFXPalette__PlayDismantleSFX(pBVar4,size);
						uVar11 = uVar11 + 1;
						lVar12 = lVar12 + 8;
					}
				}
			}
		}
	LAB_1804b34c8:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x4B3610 Offset: 0x4B2A10 VA: 0x1804B3610
	public void PlayHoverSFX()
	{
		// Ghidra: void BuildingInst__PlayHoverSFX(BuildingInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		BuildingInfo_o *pBVar3;
		BuildingObj_o *pBVar4;
		AudioMgr_o *pAVar5;
		Cost_o *__this_00;
		BuildingSFXPalette_o *pBVar6;
		BaseMgr_o *__this_01;
		BuildingSFXPalette_array *pBVar7;
		code *pcVar8;
		bool bVar9;
		int32_t iVar10;
		UnityEngine_Transform_o *pUVar11;
		uint uVar12;
		longlong lVar13;

		if (DAT_183442366 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9172/*"event:/base/scaffold/building_hover_scaffold"*/);
			DAT_183442366 = '\x01';
		}
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
			uVar12 = this->Type;
			if (*(uint *)&pBVar2->max_length <= uVar12) {
	LAB_1804b38f1:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar12];
			if (pBVar3 != (BuildingInfo_o *)0x0) {
				if ((this->CurState == 1) || (this->CurState == 2)) {
					pBVar4 = this->Obj;
					pAVar5 = AudioMgr_TypeInfo->static_fields->I;
					if (pBVar4 == (BuildingObj_o *)0x0) goto LAB_1804b38eb;
					pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
					if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_1804b38eb;
					AudioMgr__PlayEvent(pAVar5,"event:/base/scaffold/building_hover_scaffold",pUVar11,1.0);
				}
				iVar10 = this->Type;
				bVar9 = BuildingUtl__IsResource(iVar10);
				if (bVar9) {
					__this_00 = this->HeldResources;
					if (__this_00 == (Cost_o *)0x0) goto LAB_1804b38eb;
					iVar10 = Cost__GetTotalAmount(__this_00);
					if (iVar10 < 1) {
						iVar10 = this->Type;
						iVar10 = BuildingUtl__GetResourceType(iVar10);
						if (iVar10 != 4) {
							pAVar5 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar5 != (AudioMgr_o *)0x0) {
								pBVar6 = pAVar5->SFXPaletteResourceDepleted;
								pBVar4 = this->Obj;
								if (pBVar4 != (BuildingObj_o *)0x0) {
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
									if (pBVar6 != (BuildingSFXPalette_o *)0x0) {
										BuildingSFXPalette__PlayHoverSFX(pBVar6,pUVar11);
	LAB_1804b3815:
										__this_01 = BaseMgr_TypeInfo->static_fields->I;
										if (__this_01 != (BaseMgr_o *)0x0) {
											BaseMgr__VibrateController(__this_01,0.02,0.02,false);
											return;
										}
									}
								}
							}
							goto LAB_1804b38eb;
						}
					}
				}
				pBVar4 = this->Obj;
				pBVar6 = pBVar3->SFXPalette;
				if (pBVar4 != (BuildingObj_o *)0x0) {
					pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
					if (pBVar6 != (BuildingSFXPalette_o *)0x0) {
						BuildingSFXPalette__PlayHoverSFX(pBVar6,pUVar11);
						uVar12 = 0;
						lVar13 = 0x20;
						while (pBVar7 = pBVar3->LayeredSFX, pBVar7 != (BuildingSFXPalette_array *)0x0) {
							if (*(int *)&pBVar7->max_length <= (int)uVar12) goto LAB_1804b3815;
							if (*(uint *)&pBVar7->max_length <= uVar12) goto LAB_1804b38f1;
							pBVar4 = this->Obj;
							pBVar6 = *(BuildingSFXPalette_o **)((longlong)pBVar7->m_Items + lVar13 + -0x20);
							if (pBVar4 == (BuildingObj_o *)0x0) break;
							pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
							if (pBVar6 == (BuildingSFXPalette_o *)0x0) break;
							BuildingSFXPalette__PlayHoverSFX(pBVar6,pUVar11);
							uVar12 = uVar12 + 1;
							lVar13 = lVar13 + 8;
						}
					}
				}
			}
		}
	LAB_1804b38eb:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x4B34E0 Offset: 0x4B28E0 VA: 0x1804B34E0
	public void PlayHitSFX()
	{
		// Ghidra: void BuildingInst__PlayHitSFX(BuildingInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		BuildingInfo_array *pBVar2;
		BuildingInfo_o *pBVar3;
		BuildingObj_o *pBVar4;
		BuildingSFXPalette_o *pBVar5;
		BuildingSFXPalette_array *pBVar6;
		code *pcVar7;
		UnityEngine_Transform_o *pUVar8;
		uint uVar9;
		longlong lVar10;

		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pBVar2 = pIVar1->Buildings, pBVar2 != (BuildingInfo_array *)0x0)) {
			uVar9 = this->Type;
			if (*(uint *)&pBVar2->max_length <= uVar9) {
	LAB_1804b35ff:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar9];
			if (pBVar3 != (BuildingInfo_o *)0x0) {
				pBVar4 = this->Obj;
				pBVar5 = pBVar3->SFXPalette;
				if (pBVar4 != (BuildingObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
					if (pBVar5 != (BuildingSFXPalette_o *)0x0) {
						BuildingSFXPalette__PlayHitSFX(pBVar5,pUVar8);
						uVar9 = 0;
						lVar10 = 0x20;
						while (pBVar6 = pBVar3->LayeredSFX, pBVar6 != (BuildingSFXPalette_array *)0x0) {
							if (*(int *)&pBVar6->max_length <= (int)uVar9) {
								return;
							}
							if (*(uint *)&pBVar6->max_length <= uVar9) goto LAB_1804b35ff;
							pBVar4 = this->Obj;
							pBVar5 = *(BuildingSFXPalette_o **)((longlong)pBVar6->m_Items + lVar10 + -0x20);
							if (pBVar4 == (BuildingObj_o *)0x0) break;
							pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
							if (pBVar5 == (BuildingSFXPalette_o *)0x0) break;
							BuildingSFXPalette__PlayHitSFX(pBVar5,pUVar8);
							uVar9 = uVar9 + 1;
							lVar10 = lVar10 + 8;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4B0450 Offset: 0x4AF850 VA: 0x1804B0450
	public string GetExportStr()
	{
		// Ghidra: System_String_o * BuildingInst__GetExportStr(BuildingInst_o *this, MethodInfo *method)
		code *pcVar1;
		System_String_array *values;
		System_String_o *pSVar2;
		int32_t aiStackX_18 [4];

		if (DAT_183442367 == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_12985/*"0.0"*/);
			FUN_1802b54c0(&StringLiteral_10719/*","*/);
			DAT_183442367 = '\x01';
		}
		values = (System_String_array *)FUN_1802b4870(string___TypeInfo);
		aiStackX_18[0] = this->Type;
		pSVar2 = System_Int32__ToString((int32_t)aiStackX_18);
		if (values != (System_String_array *)0x0) {
			if (*(int *)&values->max_length != 0) {
				values->m_Items[0] = pSVar2;
				thunk_FUN_180331db0(values->m_Items,pSVar2);
				if (1 < *(uint *)&values->max_length) {
					values->m_Items[1] = ",";
					thunk_FUN_180331db0(values->m_Items + 1);
					pSVar2 = System_Single__ToString(this->X / 1.125,"0.0");
					if (2 < *(uint *)&values->max_length) {
						values->m_Items[2] = pSVar2;
						thunk_FUN_180331db0(values->m_Items + 2,pSVar2);
						if (3 < *(uint *)&values->max_length) {
							values->m_Items[3] = ",";
							thunk_FUN_180331db0(values->m_Items + 3);
							pSVar2 = System_Single__ToString(this->Y / 1.125,"0.0");
							if (4 < *(uint *)&values->max_length) {
								values->m_Items[4] = pSVar2;
								thunk_FUN_180331db0(values->m_Items + 4,pSVar2);
								if (5 < *(uint *)&values->max_length) {
									values->m_Items[5] = ",";
									thunk_FUN_180331db0(values->m_Items + 5);
									pSVar2 = System_Int32__ToString((int)this + 0x20);
									if (6 < *(uint *)&values->max_length) {
										values->m_Items[6] = pSVar2;
										thunk_FUN_180331db0(values->m_Items + 6);
										pSVar2 = System_String__Concat(values);
										return pSVar2;
									}
								}
							}
						}
					}
				}
			}
			FUN_1802b5700();
			pcVar1 = (code *)swi(3);
			pSVar2 = (System_String_o *)(*pcVar1)();
			return pSVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_String_o *)(*pcVar1)();
		return pSVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BuildingInst.<GetBuildingsInRange>d__43 : IEnumerable<BuildingInst>, IEnumerable, IEnumerator<BuildingInst>, IEnumerator, IDisposable // TypeDefIndex: 846
{
	// Fields
	private int <>1__state; // 0x10
	private BuildingInst <>2__current; // 0x18
	private int <>l__initialThreadId; // 0x20
	private BuildingType tgt; // 0x24
	public BuildingType <>3__tgt; // 0x28
	public BuildingInst <>4__this; // 0x30
	private List<BuildingInst> <tgtList>5__2; // 0x38
	private int <i>5__3; // 0x40

	// Properties
	private BuildingInst System.Collections.Generic.IEnumerator<BuildingInst>.Current { get; }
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

	// RVA: 0x4BF770 Offset: 0x4BEB70 VA: 0x1804BF770 Slot: 8
	private bool MoveNext()
	{
		// Ghidra: bool BuildingInst_<GetBuildingsInRange>d__43__MoveNext(BuildingInst__GetBuildingsInRange_d__43_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		BuildingMgr_o *pBVar4;
		System_Collections_Generic_List_BuildingInst__array *pSVar5;
		System_Collections_Generic_List_BuildingInst__o *pSVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		BuildingInst_o *b;
		BuildingInst_o *pBVar10;

		if (DAT_183442368 == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			DAT_183442368 = '\x01';
		}
		iVar2 = this->__1__state;
		pBVar10 = this->__4__this;
		if (iVar2 != 0) {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
			goto LAB_1804bf825;
		}
		this->__1__state = -1;
		pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
		if ((pBVar4 != (BuildingMgr_o *)0x0) && (pSVar5 = pBVar4->BuildingsByType,pSVar5 != (System_Collections_Generic_List_BuildingInst__array *)0x0)) {
			uVar3 = this->tgt;
			if (*(uint *)&pSVar5->max_length <= uVar3) {
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				uVar9 = (*pcVar7)();
				return (bool)uVar9;
			}
			this->_tgtList_5__2 = pSVar5->m_Items[(int)uVar3];
			thunk_FUN_180331db0(&this->_tgtList_5__2);
			this->_i_5__3 = 0;
			while (pSVar6 = this->_tgtList_5__2,pSVar6 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (pSVar6->_size <= this->_i_5__3) {
					return false;
				}
				b = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->_tgtList_5__2,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
				if (pBVar10 == (BuildingInst_o *)0x0) break;
				bVar8 = BuildingInst__IsInRange(pBVar10,b);
				if (bVar8) {
					pSVar6 = this->_tgtList_5__2;
					if (pSVar6 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
						pBVar10 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
						this->__2__current = pBVar10;
						thunk_FUN_180331db0(&this->__2__current,pBVar10);
						this->__1__state = 1;
						return true;
					}
					break;
				}
	LAB_1804bf825:
				piVar1 = &this->_i_5__3;
				*piVar1 = *piVar1 + 1;
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 6
	private BuildingInst System.Collections.Generic.IEnumerator<BuildingInst>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x4BF970 Offset: 0x4BED70 VA: 0x1804BF970 Slot: 10
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BuildingInst_<GetBuildingsInRange>d__43__System_Collections_IEnumerator_Reset(BuildingInst__GetBuildingsInRange_d__43_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BuildingInst_<GetBuildingsInRange>d__43_System_Collections_IEnumerator_Reset__);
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
	// RVA: 0x4BF8C0 Offset: 0x4BECC0 VA: 0x1804BF8C0 Slot: 4
	private IEnumerator<BuildingInst> System.Collections.Generic.IEnumerable<BuildingInst>.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * BuildingInst_<GetBuildingsInRange>d__43__System_Collections_IEnumerable_GetEnumerator__ICF2(BuildingInst__GetBuildingsInRange_d__43_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		BuildingInst__GetBuildingsInRange_d__43_o *msg;
		System_Collections_IEnumerator_o *pSVar4;

		if (DAT_183442369 == '\0') {
			FUN_1802b54c0();
			DAT_183442369 = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar3 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar3) {
				this->__1__state = 0;
				msg = this;
				goto LAB_1804bf944;
			}
		}
		msg = (BuildingInst__GetBuildingsInRange_d__43_o *)thunk_FUN_1802f0450(BuildingInst_<GetBuildingsInRange>d__43_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar3 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar3;
		msg->__4__this = this->__4__this;
		thunk_FUN_180331db0(&msg->__4__this);
	LAB_1804bf944:
		if (msg != (BuildingInst__GetBuildingsInRange_d__43_o *)0x0) {
			msg->tgt = this->__3__tgt;
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
		return pSVar4;
	}

	[DebuggerHidden]
	// RVA: 0x4BF8C0 Offset: 0x4BECC0 VA: 0x1804BF8C0 Slot: 5
	private IEnumerator System.Collections.IEnumerable.GetEnumerator()
	{
		// Ghidra: System_Collections_IEnumerator_o * BuildingInst_<GetBuildingsInRange>d__43__System_Collections_IEnumerable_GetEnumerator__ICF2(BuildingInst__GetBuildingsInRange_d__43_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int iVar1;
		code *pcVar2;
		int32_t iVar3;
		BuildingInst__GetBuildingsInRange_d__43_o *msg;
		System_Collections_IEnumerator_o *pSVar4;

		if (DAT_183442369 == '\0') {
			FUN_1802b54c0();
			DAT_183442369 = '\x01';
		}
		if (this->__1__state == -2) {
			iVar1 = this->__l__initialThreadId;
			iVar3 = System_Environment__get_CurrentManagedThreadId();
			if (iVar1 == iVar3) {
				this->__1__state = 0;
				msg = this;
				goto LAB_1804bf944;
			}
		}
		msg = (BuildingInst__GetBuildingsInRange_d__43_o *)thunk_FUN_1802f0450(BuildingInst_<GetBuildingsInRange>d__43_TypeInfo);
		Mathk__Log__ICF1633((Il2CppObject *)msg);
		msg->__1__state = 0;
		iVar3 = System_Environment__get_CurrentManagedThreadId();
		msg->__l__initialThreadId = iVar3;
		msg->__4__this = this->__4__this;
		thunk_FUN_180331db0(&msg->__4__this);
	LAB_1804bf944:
		if (msg != (BuildingInst__GetBuildingsInRange_d__43_o *)0x0) {
			msg->tgt = this->__3__tgt;
			return (System_Collections_IEnumerator_o *)msg;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar4 = (System_Collections_IEnumerator_o *)(*pcVar2)();
		return pSVar4;
	}
}
