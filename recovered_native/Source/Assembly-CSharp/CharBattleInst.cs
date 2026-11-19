// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: CharBattleInst
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Serializable]
public class CharBattleInst // TypeDefIndex: 859
{
	// Fields
	public static CharBattleInst I; // 0x0
	public CharType Type; // 0x10
	public List<CharType> CombinedTypes; // 0x18
	public List<CharProp> Props; // 0x20
	public bool[] _hasProp; // 0x28
	public int[] LastSeenStats; // 0x30
	public int[] LastSeenDisplayedStats; // 0x38
	public int[] Stats; // 0x40
	public Sprite _comboIcon; // 0x48
	private float _lastShootSFXTime; // 0x50

	// Methods

	// RVA: 0x4C3970 Offset: 0x4C2D70 VA: 0x1804C3970
	public void .ctor(CharType t)
	{
		// Ghidra: void CharBattleInst___ctor(CharBattleInst_o *this, int32_t t, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		CharBattleInst__InitInternal(this,t);
		return;
	}

	// RVA: 0x4C3010 Offset: 0x4C2410 VA: 0x1804C3010
	public void InitInternal(CharType t)
	{
		// Ghidra: void CharBattleInst__InitInternal(CharBattleInst_o *this, int32_t t, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		CharMetaInst_array *pCVar2;
		CharMetaInst_o *pCVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		CharInfo_o *pCVar6;
		BuildingMgr_o *__this_00;
		System_Int32_array *pSVar7;
		System_Int32_array *pSVar8;
		code *pcVar9;
		int32_t iVar10;
		System_Collections_Generic_List_T__o *__this_01;
		System_Int32_array *pSVar11;
		System_Collections_Generic_List_int__o *pSVar12;
		System_Boolean_array *pSVar13;
		System_Collections_Generic_List_CharProp__o *pSVar14;
		uint uVar15;
		int index;
		longlong lVar16;
		bool bVar17;

		if (DAT_1834423ab == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<CharType>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<CharProp>_TypeInfo);
			DAT_1834423ab = '\x01';
		}
		bVar17 = DAT_1834423bc == '\0';
		this->Type = t;
		if (bVar17) {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423bc = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pCVar2 = pMVar1->Chars, pCVar2 != (CharMetaInst_array *)0x0)) {
			uVar15 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar15) {
	LAB_1804c33c9:
				FUN_1802b5700();
				pcVar9 = (code *)swi(3);
				(*pcVar9)();
				return;
			}
			pCVar3 = pCVar2->m_Items[(int)uVar15];
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pCVar5 = pIVar4->Chars, pCVar5 != (CharInfo_array *)0x0)) {
				if (*(uint *)&pCVar5->max_length <= (uint)t) goto LAB_1804c33c9;
				pCVar6 = pCVar5->m_Items[t];
				if (pCVar6 != (CharInfo_o *)0x0) {
					pSVar14 = pCVar6->Props;
					__this_01 = (System_Collections_Generic_List_T__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharProp>_TypeInfo);
					System_Collections_Generic_List<Int32Enum>___ctor(__this_01,(System_Collections_Generic_IEnumerable_T__o *)pSVar14,(MethodInfo_13BD230 *)Method_System_Collections_Generic_List<CharProp>__ctor__);
					this->Props = (System_Collections_Generic_List_CharProp__o *)__this_01;
					thunk_FUN_180331db0(&this->Props,__this_01);
					pSVar11 = pCVar6->Stats;
					if (pSVar11 != (System_Int32_array *)0x0) {
						pSVar11 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,*(undefined4 *)&pSVar11->max_length);
						this->Stats = pSVar11;
						thunk_FUN_180331db0(&this->Stats,pSVar11);
						pSVar11 = pCVar6->Stats;
						if (pSVar11 != (System_Int32_array *)0x0) {
							pSVar11 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,*(undefined4 *)&pSVar11->max_length);
							this->LastSeenStats = pSVar11;
							thunk_FUN_180331db0(&this->LastSeenStats,pSVar11);
							pSVar11 = pCVar6->Stats;
							if (pSVar11 != (System_Int32_array *)0x0) {
								pSVar11 = (System_Int32_array *)FUN_1802b4870(int___TypeInfo,*(undefined4 *)&pSVar11->max_length);
								this->LastSeenDisplayedStats = pSVar11;
								thunk_FUN_180331db0(&this->LastSeenDisplayedStats,pSVar11);
								index = 0;
								lVar16 = 0x20;
								uVar15 = 0;
								while (pSVar11 = pCVar6->Stats, pSVar11 != (System_Int32_array *)0x0) {
									if (*(int *)&pSVar11->max_length <= (int)uVar15) {
										pSVar12 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<CharType>_TypeInfo);
										System_Collections_Generic_List<int>___ctor__ICF2(pSVar12,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<CharType>__ctor__);
										this->CombinedTypes = (System_Collections_Generic_List_CharType__o *)pSVar12;
										thunk_FUN_180331db0(&this->CombinedTypes,pSVar12);
										pSVar13 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x1c);
										this->_hasProp = pSVar13;
										thunk_FUN_180331db0(&this->_hasProp,pSVar13);
										pSVar14 = this->Props;
										if (pSVar14 != (System_Collections_Generic_List_CharProp__o *)0x0) goto LAB_1804c3363;
										break;
									}
									pSVar11 = this->Stats;
									__this_00 = BuildingMgr_TypeInfo->static_fields->I;
									if (__this_00 == (BuildingMgr_o *)0x0) break;
									iVar10 = BuildingMgr__GetBonusStat(__this_00,uVar15);
									pSVar7 = pCVar6->Stats;
									if (pSVar7 == (System_Int32_array *)0x0) break;
									if (*(uint *)&pSVar7->max_length <= uVar15) goto LAB_1804c33c9;
									if ((pCVar3 == (CharMetaInst_o *)0x0) || (pSVar8 = pCVar3->BonusStats, pSVar8 == (System_Int32_array *)0x0)) break;
									if (*(uint *)&pSVar8->max_length <= uVar15) goto LAB_1804c33c9;
									if (pSVar11 == (System_Int32_array *)0x0) break;
									if (*(uint *)&pSVar11->max_length <= uVar15) goto LAB_1804c33c9;
									*(int *)((longlong)pSVar11->m_Items + lVar16 + -0x20) = *(int *)((longlong)pSVar8->m_Items + lVar16 + -0x20) + *(int *)((longlong)pSVar7->m_Items + lVar16 + -0x20) + iVar10;
									pSVar11 = this->Stats;
									if (pSVar11 == (System_Int32_array *)0x0) break;
									if (*(uint *)&pSVar11->max_length <= uVar15) goto LAB_1804c33c9;
									pSVar7 = this->LastSeenStats;
									if (pSVar7 == (System_Int32_array *)0x0) break;
									if (*(uint *)&pSVar7->max_length <= uVar15) goto LAB_1804c33c9;
									uVar15 = uVar15 + 1;
									*(undefined4 *)((longlong)pSVar7->m_Items + lVar16 + -0x20) = *(undefined4 *)((longlong)pSVar11->m_Items + lVar16 + -0x20);
									lVar16 = lVar16 + 4;
								}
							}
						}
					}
				}
			}
		}
		goto LAB_1804c33c3;
		while( true ) {
			if (*(uint *)&pSVar13->max_length <= uVar15) goto LAB_1804c33c9;
			index = index + 1;
			pSVar13->m_Items[(int)uVar15] = true;
			pSVar14 = this->Props;
			if (pSVar14 == (System_Collections_Generic_List_CharProp__o *)0x0) break;
	LAB_1804c3363:
			if (pSVar14->_size <= index) {
				return;
			}
			pSVar12 = (System_Collections_Generic_List_int__o *)this->Props;
			pSVar13 = this->_hasProp;
			if ((pSVar12 == (System_Collections_Generic_List_int__o *)0x0) || (uVar15 = System_Collections_Generic_List<int>__get_Item(pSVar12,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharProp>_get_Item__),pSVar13 == (System_Boolean_array *)0x0)) break;
		}
	LAB_1804c33c3:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x4C00D0 Offset: 0x4BF4D0 VA: 0x1804C00D0
	public void AddCombo(CharType ct)
	{
		// Ghidra: void CharBattleInst__AddCombo(CharBattleInst_o *this, int32_t ct, MethodInfo *method)
		int32_t *piVar1;
		int *piVar2;
		int iVar3;
		System_Collections_Generic_List_T__o *pSVar4;
		System_Object_array *pSVar5;
		InfoDB_o *pIVar6;
		CharInfo_array *pCVar7;
		CharInfo_o *pCVar8;
		BuildingMgr_o *pBVar9;
		MetaSaveData_o *pMVar10;
		CharMetaInst_array *pCVar11;
		CharMetaInst_o *pCVar12;
		System_Collections_Generic_List_int__o *__this_00;
		System_Boolean_array *pSVar13;
		code *pcVar14;
		MethodInfo *pMVar15;
		int32_t iVar16;
		System_Int32_array *pSVar17;
		System_Int32_array *pSVar18;
		int index;
		uint uVar19;
		longlong lVar20;
		longlong lVar21;

		if (DAT_1834423ac == '\0') {
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423ac = '\x01';
		}
		pMVar15 = Method_System_Collections_Generic_List<CharType>_Add__;
		pSVar4 = (System_Collections_Generic_List_T__o *)this->CombinedTypes;
		if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) goto LAB_1804c04eb;
		piVar1 = &pSVar4->_version;
		*piVar1 = *piVar1 + 1;
		pSVar5 = pSVar4->_items;
		if (pSVar5 == (System_Object_array *)0x0) goto LAB_1804c04eb;
		uVar19 = pSVar4->_size;
		if (uVar19 < *(uint *)&pSVar5->max_length) {
			pSVar4->_size = uVar19 + 1;
			if (*(uint *)&pSVar5->max_length <= uVar19) goto LAB_1804c04f1;
			*(int32_t *)((longlong)pSVar5->m_Items + (longlong)(int)uVar19 * 4) = ct;
		}
		else {
			System_Collections_Generic_List<Int32Enum>__AddWithResize(pSVar4,ct,(MethodInfo_13AF760 *)pMVar15->klass->rgctx_data[0xe].method);
		}
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar6 != (InfoDB_o *)0x0) && (pCVar7 = pIVar6->Chars, pCVar7 != (CharInfo_array *)0x0)) {
			if (*(uint *)&pCVar7->max_length <= (uint)ct) {
	LAB_1804c04f1:
				FUN_1802b5700();
				pcVar14 = (code *)swi(3);
				(*pcVar14)();
				return;
			}
			pSVar17 = this->Stats;
			index = 0;
			pCVar8 = pCVar7->m_Items[ct];
			uVar19 = 0;
			if (pSVar17 != (System_Int32_array *)0x0) {
				lVar20 = 0x20;
				do {
					if (*(int *)&pSVar17->max_length <= (int)uVar19) {
						pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar10 != (MetaSaveData_o *)0x0) && (pCVar11 = pMVar10->Chars, pCVar11 != (CharMetaInst_array *)0x0)) {
							if (*(uint *)&pCVar11->max_length <= (uint)ct) goto LAB_1804c04f1;
							pCVar12 = pCVar11->m_Items[ct];
							uVar19 = 0;
							if (pCVar8 != (CharInfo_o *)0x0) {
								lVar21 = 0x20;
								lVar20 = 0x20;
								goto LAB_1804c02d0;
							}
						}
						break;
					}
					if (pSVar17 == (System_Int32_array *)0x0) break;
					if (*(uint *)&pSVar17->max_length <= uVar19) goto LAB_1804c04f1;
					iVar3 = *(int *)((longlong)pSVar17->m_Items + lVar20 + -0x20);
					pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BuildingMgr_o *)0x0) break;
					iVar16 = BuildingMgr__GetBonusStat(pBVar9,uVar19);
					uVar19 = uVar19 + 1;
					*(int *)((longlong)pSVar17->m_Items + lVar20 + -0x20) = iVar3 - iVar16;
					pSVar17 = this->Stats;
					lVar20 = lVar20 + 4;
				} while (pSVar17 != (System_Int32_array *)0x0);
			}
		}
		goto LAB_1804c04eb;
	LAB_1804c02d0:
		pSVar17 = pCVar8->Stats;
		if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1804c04eb;
		pSVar18 = this->Stats;
		if (*(int *)&pSVar17->max_length <= (int)uVar19) {
			uVar19 = 0;
			if (pSVar18 != (System_Int32_array *)0x0) goto LAB_1804c03b0;
			goto LAB_1804c04eb;
		}
		if (pSVar18 == (System_Int32_array *)0x0) goto LAB_1804c04eb;
		if ((*(uint *)&pSVar18->max_length <= uVar19) || (piVar2 = (int *)((longlong)pSVar18->m_Items + lVar20 + -0x20),*(uint *)&pSVar17->max_length <= uVar19)) goto LAB_1804c04f1;
		if ((pCVar12 == (CharMetaInst_o *)0x0) || (pSVar18 = pCVar12->BonusStats, pSVar18 == (System_Int32_array *)0x0)) goto LAB_1804c04eb;
		if (*(uint *)&pSVar18->max_length <= uVar19) goto LAB_1804c04f1;
		*piVar2 = *piVar2 + *(int *)((longlong)pSVar18->m_Items + lVar20 + -0x20) + *(int *)((longlong)pSVar17->m_Items + lVar20 + -0x20);
		pSVar17 = this->Stats;
		if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1804c04eb;
		if (*(uint *)&pSVar17->max_length <= uVar19) goto LAB_1804c04f1;
		*(int *)((longlong)pSVar17->m_Items + lVar20 + -0x20) = *(int *)((longlong)pSVar17->m_Items + lVar20 + -0x20) / 2;
		pSVar17 = this->Stats;
		if (pSVar17 == (System_Int32_array *)0x0) goto LAB_1804c04eb;
		if (*(uint *)&pSVar17->max_length <= uVar19) goto LAB_1804c04f1;
		pSVar18 = this->LastSeenStats;
		if (pSVar18 == (System_Int32_array *)0x0) goto LAB_1804c04eb;
		if (*(uint *)&pSVar18->max_length <= uVar19) goto LAB_1804c04f1;
		uVar19 = uVar19 + 1;
		*(undefined4 *)((longlong)pSVar18->m_Items + lVar20 + -0x20) = *(undefined4 *)((longlong)pSVar17->m_Items + lVar20 + -0x20);
		lVar20 = lVar20 + 4;
		goto LAB_1804c02d0;
	LAB_1804c042f:
		__this_00 = (System_Collections_Generic_List_int__o *)pCVar8->Props;
		if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c04eb;
		if (__this_00->_size <= index) {
			if (DAT_1834423bb == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_1834423bb = '\x01';
			}
			pIVar6 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar6 != (InfoDB_o *)0x0) && (pCVar7 = pIVar6->Chars, pCVar7 != (CharInfo_array *)0x0)) {
				if ((uint)this->Type < *(uint *)&pCVar7->max_length) {
					return;
				}
				goto LAB_1804c04f1;
			}
			goto LAB_1804c04eb;
		}
		pSVar13 = this->_hasProp;
		uVar19 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharProp>_get_Item__);
		if (pSVar13 == (System_Boolean_array *)0x0) goto LAB_1804c04eb;
		if (*(uint *)&pSVar13->max_length <= uVar19) goto LAB_1804c04f1;
		index = index + 1;
		pSVar13->m_Items[(int)uVar19] = true;
		goto LAB_1804c042f;
		while( true ) {
			if (pSVar18 == (System_Int32_array *)0x0) break;
			if (*(uint *)&pSVar18->max_length <= uVar19) goto LAB_1804c04f1;
			iVar3 = *(int *)((longlong)pSVar18->m_Items + lVar21 + -0x20);
			pBVar9 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar9 == (BuildingMgr_o *)0x0) break;
			iVar16 = BuildingMgr__GetBonusStat(pBVar9,uVar19);
			uVar19 = uVar19 + 1;
			*(int32_t *)((longlong)pSVar18->m_Items + lVar21 + -0x20) = iVar16 + iVar3;
			pSVar18 = this->Stats;
			lVar21 = lVar21 + 4;
			if (pSVar18 == (System_Int32_array *)0x0) break;
	LAB_1804c03b0:
			if (*(int *)&pSVar18->max_length <= (int)uVar19) {
				pSVar4 = (System_Collections_Generic_List_T__o *)this->Props;
				if (pSVar4 != (System_Collections_Generic_List_T__o *)0x0) {
					System_Collections_Generic_List<Int32Enum>__AddRange(pSVar4,(System_Collections_Generic_IEnumerable_T__o *)pCVar8->Props,(MethodInfo_13AF5B0 *)Method_System_Collections_Generic_List<CharProp>_AddRange__);
					goto LAB_1804c042f;
				}
				break;
			}
		}
	LAB_1804c04eb:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		(*pcVar14)();
		return;
	}

	// RVA: 0x4C3890 Offset: 0x4C2C90 VA: 0x1804C3890
	public void SetCombo(CharType c1, CharType c2)
	{
		// Ghidra: void CharBattleInst__SetCombo(CharBattleInst_o *this, int32_t c1, int32_t c2, MethodInfo *method)
		int32_t *piVar1;
		System_Collections_Generic_List_CharType__o *pSVar2;
		code *pcVar3;

		if (DAT_1834423ad == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Clear__);
			DAT_1834423ad = '\x01';
		}
		CharBattleInst__InitInternal(this,c1);
		pSVar2 = this->CombinedTypes;
		if (pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0) {
			piVar1 = &pSVar2->_version;
			*piVar1 = *piVar1 + 1;
			pSVar2->_size = 0;
			CharBattleInst__AddCombo(this,c2);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4C1460 Offset: 0x4C0860 VA: 0x1804C1460
	private SpriteAnimClip CombineAnim(SpriteAnimClip c1, SpriteAnimClip c2, bool flipX = False)
	{
		// Ghidra: SpriteAnimClip_o * CharBattleInst__CombineAnim(CharBattleInst_o *this, SpriteAnimClip_o *c1, SpriteAnimClip_o *c2, bool flipX, MethodInfo *method)
		int iVar1;
		int iVar2;
		int iVar3;
		UnityEngine_Sprite_array *pUVar4;
		code *pcVar5;
		char cVar6;
		SpriteAnimClip_o *pSVar7;
		UnityEngine_Sprite_array *pUVar8;
		UnityEngine_Sprite_o *pUVar9;
		uint uVar10;
		longlong lVar11;
		longlong lVar12;
		double dVar13;
		UnityEngine_Color_o UStack_98;
		UnityEngine_Color_o aUStack_88 [5];

		if (DAT_1834423ae == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_ScriptableObject_CreateInstance<SpriteAnimClip>__);
			FUN_1802b54c0(&UnityEngine_Sprite___TypeInfo);
			DAT_1834423ae = '\x01';
		}
		pSVar7 = (SpriteAnimClip_o *)UnityEngine_ScriptableObject__CreateInstance<object> ((MethodInfo_9C7410 *)Method_UnityEngine_ScriptableObject_CreateInstance<SpriteAnimClip>__);
		if ((((c1 != (SpriteAnimClip_o *)0x0) && (pUVar8 = c1->Sprites, pUVar8 != (UnityEngine_Sprite_array *)0x0)) && (c2 != (SpriteAnimClip_o *)0x0)) && (pUVar4 = c2->Sprites, pUVar4 != (UnityEngine_Sprite_array *)0x0)) {
			iVar1 = *(int *)&pUVar8->max_length;
			if (iVar1 <= *(int *)&pUVar4->max_length) {
				iVar1 = *(int *)&pUVar4->max_length;
			}
			iVar2 = *(int *)&(c1->Sprites)->max_length;
			iVar3 = *(int *)&(c2->Sprites)->max_length;
			pUVar8 = (UnityEngine_Sprite_array *)FUN_1802b4870(UnityEngine_Sprite___TypeInfo,iVar1);
			if (pSVar7 != (SpriteAnimClip_o *)0x0) {
				pSVar7->Sprites = pUVar8;
				thunk_FUN_180331db0(&pSVar7->Sprites,pUVar8);
				uVar10 = 0;
				pSVar7->LoopPoint = c1->LoopPoint;
				if (0 < iVar1) {
					lVar12 = 0;
					lVar11 = 0x20;
					do {
						if (DAT_183441c97 == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441c97 = '\x01';
						}
						cVar6 = DAT_183441c97;
						dVar13 = (double)FUN_18034a680((double)((float)uVar10 * ((float)iVar2 / (float)iVar1)));
						if (cVar6 == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441c97 = '\x01';
						}
						pUVar8 = c1->Sprites;
						pUVar4 = pSVar7->Sprites;
						if (pUVar8 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804c176f;
						if (*(uint *)&pUVar8->max_length <= (uint)(int)dVar13) {
	LAB_1804c1775:
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							pSVar7 = (SpriteAnimClip_o *)(*pcVar5)();
							return pSVar7;
						}
						pUVar9 = pUVar8->m_Items[(int)dVar13];
						pUVar8 = c2->Sprites;
						if (pUVar8 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804c176f;
						dVar13 = (double)FUN_18034a680((double)((float)uVar10 * ((float)iVar3 / (float)iVar1)));
						if (*(uint *)&pUVar8->max_length <= (uint)(int)dVar13) goto LAB_1804c1775;
						UStack_98.r = 1.0;
						UStack_98.g = 1.0;
						UStack_98.b = 1.0;
						UStack_98.a = 1.0;
						aUStack_88[0].r = 1.0;
						aUStack_88[0].g = 1.0;
						aUStack_88[0].b = 1.0;
						aUStack_88[0].a = 1.0;
						pUVar9 = VizUtl__CombineCharSprites(pUVar9,aUStack_88,pUVar8->m_Items[(int)dVar13],&UStack_98,2,flipX);
						if (pUVar4 == (UnityEngine_Sprite_array *)0x0) goto LAB_1804c176f;
						if (*(uint *)&pUVar4->max_length <= uVar10) goto LAB_1804c1775;
						*(UnityEngine_Sprite_o **)((longlong)pUVar4->m_Items + lVar11 + -0x20) = pUVar9;
						thunk_FUN_180331db0(pUVar4->m_Items + (int)uVar10,pUVar9);
						uVar10 = uVar10 + 1;
						lVar12 = lVar12 + 1;
						lVar11 = lVar11 + 8;
					} while (lVar12 < iVar1);
				}
				return pSVar7;
			}
		}
	LAB_1804c176f:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar7 = (SpriteAnimClip_o *)(*pcVar5)();
		return pSVar7;
	}

	// RVA: 0x4C0500 Offset: 0x4BF900 VA: 0x1804C0500
	public void AddStat(StatType st, int amt)
	{
		// Ghidra: void CharBattleInst__AddStat(CharBattleInst_o *this, int32_t st, int32_t amt, MethodInfo *method)
		System_Int32_array *pSVar1;
		UpgradeMgr_o *__this_00;
		Player_o *__this_01;
		code *pcVar2;

		if (DAT_1834423af == '\0') {
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_1834423af = '\x01';
		}
		pSVar1 = this->Stats;
		if (pSVar1 != (System_Int32_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)st) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pSVar1->m_Items[st] = pSVar1->m_Items[st] + amt;
			if (st != 0) {
				return;
			}
			__this_00 = UpgradeMgr_TypeInfo->static_fields->I;
			if (__this_00 != (UpgradeMgr_o *)0x0) {
				UpgradeMgr__CalculateStats(__this_00);
				__this_01 = Player_TypeInfo->static_fields->I;
				if (__this_01 != (Player_o *)0x0) {
					Player__Heal(__this_01,(float)(amt * 10));
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4C26D0 Offset: 0x4C1AD0 VA: 0x1804C26D0
	public int GetNumRelatedProps(StatType t)
	{
		// Ghidra: int32_t CharBattleInst__GetNumRelatedProps(CharBattleInst_o *this, int32_t t, MethodInfo *method)
		uint uVar1;
		bool bVar2;
		bool bVar3;
		int32_t prop;
		uint uVar4;

		if (t == 1) {
			bVar2 = CharBattleInst__HasProp(this,1);
			return (uint)bVar2;
		}
		if (t == 2) {
			bVar2 = CharBattleInst__HasProp(this,2);
			bVar3 = CharBattleInst__HasProp(this,3);
			prop = 4;
		}
		else {
			if (t == 3) {
				bVar2 = CharBattleInst__HasProp(this,5);
				uVar4 = (uint)bVar2;
				prop = 6;
				goto LAB_1804c2738;
			}
			if (t == 4) {
				bVar2 = CharBattleInst__HasProp(this,10);
				bVar3 = CharBattleInst__HasProp(this,9);
				uVar4 = bVar2 + 1;
				if (!bVar3) {
					uVar4 = (uint)bVar2;
				}
				bVar2 = CharBattleInst__HasProp(this,7);
				uVar1 = uVar4 + 1;
				if (!bVar2) {
					uVar1 = uVar4;
				}
				bVar2 = CharBattleInst__HasProp(this,8);
				if (!bVar2) {
					return uVar1;
				}
				return uVar1 + 1;
			}
			if (t != 5) {
				return 1;
			}
			bVar2 = CharBattleInst__HasProp(this,0xb);
			bVar3 = CharBattleInst__HasProp(this,0xd);
			prop = 0xc;
		}
		uVar4 = bVar2 + 1;
		if (bVar3 == false) {
			uVar4 = (uint)bVar2;
		}
	LAB_1804c2738:
		bVar2 = CharBattleInst__HasProp(this,prop);
		if (!bVar2) {
			return uVar4;
		}
		return uVar4 + 1;
	}

	// RVA: 0x4C2FA0 Offset: 0x4C23A0 VA: 0x1804C2FA0
	public bool HasType(CharType t)
	{
		// Ghidra: bool CharBattleInst__HasType(CharBattleInst_o *this, int32_t t, MethodInfo *method)
		System_Collections_Generic_List_T__o *__this_00;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834423b0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_Contains__);
			DAT_1834423b0 = '\x01';
		}
		if (this->Type == t) {
			return true;
		}
		__this_00 = (System_Collections_Generic_List_T__o *)this->CombinedTypes;
		if (__this_00 != (System_Collections_Generic_List_T__o *)0x0) {
			bVar2 = System_Collections_Generic_List<Int32Enum>__Contains(__this_00,t,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharType>_Contains__);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x4C2C40 Offset: 0x4C2040 VA: 0x1804C2C40
	public bool HasProp(StatPropType prop)
	{
		// Ghidra: bool CharBattleInst__HasProp(CharBattleInst_o *this, int32_t prop, MethodInfo *method)
		InfoDB_o *pIVar1;
		System_Collections_Generic_List_int__o *pSVar2;
		CharInfo_array *pCVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		uint uVar7;
		System_Collections_Generic_List_CharType__o *pSVar8;
		int index;

		if (DAT_1834423b1 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423b1 = '\x01';
		}
		pSVar8 = this->CombinedTypes;
		index = 0;
		if (prop == 4) {
			if (pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
				while( true ) {
					if (pSVar8->_size <= index) goto LAB_1804c2de4;
					pIVar1 = InfoDB_TypeInfo->static_fields->I;
					if (pIVar1 == (InfoDB_o *)0x0) break;
					pSVar2 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
					pCVar3 = pIVar1->Chars;
					if ((pSVar2 == (System_Collections_Generic_List_int__o *)0x0) || (uVar7 = System_Collections_Generic_List<int>__get_Item(pSVar2,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar3 == (CharInfo_array *)0x0)) break;
					if (*(uint *)&pCVar3->max_length <= uVar7) goto LAB_1804c2e4a;
					if (pCVar3->m_Items[(int)uVar7] == (CharInfo_o *)0x0) break;
					bVar5 = CharInfo__HasProp(pCVar3->m_Items[(int)uVar7],4);
					if (bVar5) {
						return true;
					}
					pSVar8 = this->CombinedTypes;
					index = index + 1;
					if (pSVar8 == (System_Collections_Generic_List_CharType__o *)0x0) break;
				}
			}
		}
		else if (pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
			while( true ) {
				if (pSVar8->_size <= index) goto LAB_1804c2de4;
				pIVar1 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar1 == (InfoDB_o *)0x0) break;
				pSVar2 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
				pCVar3 = pIVar1->Chars;
				if ((pSVar2 == (System_Collections_Generic_List_int__o *)0x0) || (uVar7 = System_Collections_Generic_List<int>__get_Item(pSVar2,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar3 == (CharInfo_array *)0x0)) break;
				if (*(uint *)&pCVar3->max_length <= uVar7) goto LAB_1804c2e4a;
				if (pCVar3->m_Items[(int)uVar7] == (CharInfo_o *)0x0) break;
				bVar5 = CharInfo__HasProp(pCVar3->m_Items[(int)uVar7],prop);
				if (!bVar5) {
					return false;
				}
				pSVar8 = this->CombinedTypes;
				index = index + 1;
				if (pSVar8 == (System_Collections_Generic_List_CharType__o *)0x0) break;
			}
		}
	LAB_1804c2e44:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	LAB_1804c2de4:
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar3 = pIVar1->Chars, pCVar3 != (CharInfo_array *)0x0)) {
			uVar7 = this->Type;
			if (*(uint *)&pCVar3->max_length <= uVar7) {
	LAB_1804c2e4a:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			if (pCVar3->m_Items[(int)uVar7] != (CharInfo_o *)0x0) {
				bVar5 = CharInfo__HasProp(pCVar3->m_Items[(int)uVar7],prop);
				return bVar5;
			}
		}
		goto LAB_1804c2e44;
	}

	// RVA: 0x4C2B60 Offset: 0x4C1F60 VA: 0x1804C2B60
	public bool HasProp(CharProp prop)
	{
		// Ghidra: bool CharBattleInst__HasProp(CharBattleInst_o *this, int32_t prop, MethodInfo *method)
		GameCompleteObj_o *pGVar1;
		System_Boolean_array *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;

		if (DAT_1834423b2 == '\0') {
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0();
			DAT_1834423b2 = '\x01';
		}
		iVar6 = SceneMgr__GetCurScene();
		if (iVar6 == 3) {
			pGVar1 = GameCompleteObj_TypeInfo->static_fields->I;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				pGVar1 = GameCompleteObj_TypeInfo->static_fields->I;
				if (pGVar1 == (GameCompleteObj_o *)0x0) goto LAB_1804c2c32;
				if (pGVar1->_isRunning != false) {
					return false;
				}
			}
		}
		pSVar2 = this->_hasProp;
		if (pSVar2 != (System_Boolean_array *)0x0) {
			if ((uint)prop < *(uint *)&pSVar2->max_length) {
				return pSVar2->m_Items[prop] != false;
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar5 = (*pcVar3)();
			return (bool)uVar5;
		}
	LAB_1804c2c32:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x4C2840 Offset: 0x4C1C40 VA: 0x1804C2840
	public bool[] GetPropArray()
	{
		// Ghidra: System_Boolean_array * CharBattleInst__GetPropArray__ICF287(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 288 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_hasProp;
	}

	// RVA: 0x4C1AF0 Offset: 0x4C0EF0 VA: 0x1804C1AF0
	public AimMode GetAimMode()
	{
		// Ghidra: int32_t CharBattleInst__GetAimMode(CharBattleInst_o *this, MethodInfo *method)
		int iVar1;
		GameCompleteObj_o *pGVar2;
		InfoDB_o *pIVar3;
		CharInfo_array *pCVar4;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar5;
		bool bVar6;
		int32_t iVar7;
		uint uVar8;
		System_Collections_Generic_List_CharType__o *pSVar9;
		int iVar10;

		if (DAT_1834423b3 == '\0') {
			FUN_1802b54c0(&GameCompleteObj_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0();
			DAT_1834423b3 = '\x01';
		}
		iVar7 = SceneMgr__GetCurScene();
		if (iVar7 == 3) {
			pGVar2 = GameCompleteObj_TypeInfo->static_fields->I;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pGVar2 = GameCompleteObj_TypeInfo->static_fields->I;
				if (pGVar2 == (GameCompleteObj_o *)0x0) goto LAB_1804c1cff;
				if (pGVar2->_isRunning != false) {
					return 0;
				}
			}
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 != (InfoDB_o *)0x0) && (pCVar4 = pIVar3->Chars, pCVar4 != (CharInfo_array *)0x0)) {
			uVar8 = this->Type;
			if (*(uint *)&pCVar4->max_length <= uVar8) {
	LAB_1804c1d05:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				iVar7 = (*pcVar5)();
				return iVar7;
			}
			if (pCVar4->m_Items[(int)uVar8] != (CharInfo_o *)0x0) {
				iVar10 = (pCVar4->m_Items[(int)uVar8]->fields).Type;
				if (iVar10 == 0xb) {
	LAB_1804c1cf3:
					iVar7 = 1;
				}
				else if (iVar10 == 0x13) {
	LAB_1804c1ce7:
					iVar7 = 2;
				}
				else {
					if (iVar10 != 0x17) {
						pSVar9 = this->CombinedTypes;
						iVar10 = 0;
						if (pSVar9 != (System_Collections_Generic_List_CharType__o *)0x0) {
							while( true ) {
								if (pSVar9->_size <= iVar10) {
									return 0;
								}
								pIVar3 = InfoDB_TypeInfo->static_fields->I;
								if (pIVar3 == (InfoDB_o *)0x0) break;
								__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
								pCVar4 = pIVar3->Chars;
								if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar8 = System_Collections_Generic_List<int>__get_Item(__this_00,iVar10,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar4 == (CharInfo_array *)0x0)) break;
								if (*(uint *)&pCVar4->max_length <= uVar8) goto LAB_1804c1d05;
								if (pCVar4->m_Items[(int)uVar8] == (CharInfo_o *)0x0) break;
								iVar1 = (pCVar4->m_Items[(int)uVar8]->fields).Type;
								if (iVar1 == 0xb) goto LAB_1804c1cf3;
								if (iVar1 == 0x13) goto LAB_1804c1ce7;
								if (iVar1 == 0x17) goto LAB_1804c1cdb;
								pSVar9 = this->CombinedTypes;
								iVar10 = iVar10 + 1;
								if (pSVar9 == (System_Collections_Generic_List_CharType__o *)0x0) break;
							}
						}
						goto LAB_1804c1cff;
					}
	LAB_1804c1cdb:
					iVar7 = 3;
				}
				return iVar7;
			}
		}
	LAB_1804c1cff:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar7 = (*pcVar5)();
		return iVar7;
	}

	// RVA: 0x4C2460 Offset: 0x4C1860 VA: 0x1804C2460
	public MoveMode GetMoveMode()
	{
		// Ghidra: int32_t CharBattleInst__GetMoveMode(CharBattleInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		System_Collections_Generic_List_CharType__o *pSVar6;
		int index;

		if (DAT_1834423b4 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423b4 = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			uVar4 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar4) {
	LAB_1804c2584:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				iVar5 = (*pcVar3)();
				return iVar5;
			}
			if (pCVar2->m_Items[(int)uVar4] != (CharInfo_o *)0x0) {
				pSVar6 = this->CombinedTypes;
				index = 0;
				if (pSVar6 != (System_Collections_Generic_List_CharType__o *)0x0) {
					while( true ) {
						if (pSVar6->_size <= index) {
							return 0;
						}
						pIVar1 = InfoDB_TypeInfo->static_fields->I;
						if (pIVar1 == (InfoDB_o *)0x0) break;
						__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
						pCVar2 = pIVar1->Chars;
						if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar2 == (CharInfo_array *)0x0)) break;
						if (*(uint *)&pCVar2->max_length <= uVar4) goto LAB_1804c2584;
						if (pCVar2->m_Items[(int)uVar4] == (CharInfo_o *)0x0) break;
						pSVar6 = this->CombinedTypes;
						index = index + 1;
						if (pSVar6 == (System_Collections_Generic_List_CharType__o *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x4C2A70 Offset: 0x4C1E70 VA: 0x1804C2A70
	public TimeMode GetTimeMode()
	{
		// Ghidra: int32_t CharBattleInst__GetTimeMode(CharBattleInst_o *this, MethodInfo *method)
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar1;
		int32_t iVar2;
		System_Collections_Generic_List_CharType__o *pSVar3;
		int index;

		if (DAT_1834423b5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834423b5 = '\x01';
		}
		iVar2 = this->Type;
		iVar2 = StatUtl__GetTimeMode(iVar2);
		if ((iVar2 != 0) || (this->CombinedTypes == (System_Collections_Generic_List_CharType__o *)0x0)) {
			return iVar2;
		}
		pSVar3 = this->CombinedTypes;
		index = 0;
		do {
			if (pSVar3->_size <= index) {
				return 0;
			}
			__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
			if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
			iVar2 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
			iVar2 = StatUtl__GetTimeMode(iVar2);
			if (iVar2 != 0) {
				return iVar2;
			}
			pSVar3 = this->CombinedTypes;
			index = index + 1;
		} while (pSVar3 != (System_Collections_Generic_List_CharType__o *)0x0);
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x4C3870 Offset: 0x4C2C70 VA: 0x1804C3870
	public bool RequiresReload()
	{
		// Ghidra: bool CharBattleInst__RequiresReload(CharBattleInst_o *this, MethodInfo *method)
		int32_t iVar1;

		iVar1 = CharBattleInst__GetTimeMode(this);
		return iVar1 != 1;
	}

	// RVA: 0x4C21F0 Offset: 0x4C15F0 VA: 0x1804C21F0
	public float GetGravityFactor()
	{
		// Ghidra: float CharBattleInst__GetGravityFactor(CharBattleInst_o *this, MethodInfo *method)
		int32_t iVar1;

		iVar1 = CharBattleInst__GetAimMode(this);
		if (iVar1 != 1) {
			return 17.5;
		}
		return -17.5;
	}

	// RVA: 0x4C1AD0 Offset: 0x4C0ED0 VA: 0x1804C1AD0
	public bool DoesBounceAddBonusDamage()
	{
		// Ghidra: bool CharBattleInst__DoesBounceAddBonusDamage(CharBattleInst_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = CharBattleInst__HasProp(this,5);
		return bVar1;
	}

	// RVA: 0x4C1AE0 Offset: 0x4C0EE0 VA: 0x1804C1AE0
	public bool DoesWallBounceAddBonusDamage()
	{
		// Ghidra: bool CharBattleInst__DoesWallBounceAddBonusDamage(CharBattleInst_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = CharBattleInst__HasProp(this,6);
		return bVar1;
	}

	// RVA: 0x4C1D40 Offset: 0x4C1140 VA: 0x1804C1D40
	public float GetBallDamageMult()
	{
		// Ghidra: float CharBattleInst__GetBallDamageMult(CharBattleInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		CharInfo_o *pCVar3;
		System_Collections_Generic_List_T__o *pSVar4;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar5;
		bool bVar6;
		uint uVar7;
		System_Collections_Generic_List_CharType__o *pSVar8;
		int index;
		float fVar9;
		float fVar10;

		if (DAT_1834423b6 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423b6 = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			uVar7 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar7) {
	LAB_1804c1f5b:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				fVar10 = (float)(*pcVar5)();
				return fVar10;
			}
			pCVar3 = pCVar2->m_Items[(int)uVar7];
			if (pCVar3 != (CharInfo_o *)0x0) {
				fVar10 = 1.0;
				if (DAT_1834423d0 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
					DAT_1834423d0 = '\x01';
				}
				pSVar4 = (System_Collections_Generic_List_T__o *)pCVar3->Props;
				if (pSVar4 != (System_Collections_Generic_List_T__o *)0x0) {
					bVar6 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar4,2,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
					if (bVar6) {
						fVar10 = 0.5;
					}
					pSVar8 = this->CombinedTypes;
					index = 0;
					if (pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
						while( true ) {
							if (pSVar8->_size <= index) {
								return fVar10;
							}
							pIVar1 = InfoDB_TypeInfo->static_fields->I;
							if (pIVar1 == (InfoDB_o *)0x0) break;
							__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
							pCVar2 = pIVar1->Chars;
							if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar7 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar2 == (CharInfo_array *)0x0)) break;
							if (*(uint *)&pCVar2->max_length <= uVar7) goto LAB_1804c1f5b;
							pCVar3 = pCVar2->m_Items[(int)uVar7];
							if (pCVar3 == (CharInfo_o *)0x0) break;
							fVar9 = 1.0;
							if (DAT_1834423d0 == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
								DAT_1834423d0 = '\x01';
							}
							pSVar4 = (System_Collections_Generic_List_T__o *)pCVar3->Props;
							if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) break;
							bVar6 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar4,2,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
							if (bVar6) {
								fVar9 = 0.5;
							}
							pSVar8 = this->CombinedTypes;
							index = index + 1;
							fVar10 = fVar10 * fVar9;
							if (pSVar8 == (System_Collections_Generic_List_CharType__o *)0x0) break;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		fVar10 = (float)(*pcVar5)();
		return fVar10;
	}

	// RVA: 0x4C2290 Offset: 0x4C1690 VA: 0x1804C2290
	public float GetLaunchSpeedMult()
	{
		// Ghidra: float CharBattleInst__GetLaunchSpeedMult(CharBattleInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar3;
		uint uVar4;
		System_Collections_Generic_List_CharType__o *pSVar5;
		int index;
		float fVar6;
		float fVar7;

		if (DAT_1834423b7 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423b7 = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			uVar4 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar4) {
	LAB_1804c23d9:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				fVar6 = (float)(*pcVar3)();
				return fVar6;
			}
			if (pCVar2->m_Items[(int)uVar4] != (CharInfo_o *)0x0) {
				fVar6 = CharInfo__GetLaunchSpeedMult(pCVar2->m_Items[(int)uVar4]);
				pSVar5 = this->CombinedTypes;
				index = 0;
				if (pSVar5 != (System_Collections_Generic_List_CharType__o *)0x0) {
					while( true ) {
						if (pSVar5->_size <= index) {
							return fVar6;
						}
						pIVar1 = InfoDB_TypeInfo->static_fields->I;
						if (pIVar1 == (InfoDB_o *)0x0) break;
						__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
						pCVar2 = pIVar1->Chars;
						if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar2 == (CharInfo_array *)0x0)) break;
						if (*(uint *)&pCVar2->max_length <= uVar4) goto LAB_1804c23d9;
						if (pCVar2->m_Items[(int)uVar4] == (CharInfo_o *)0x0) break;
						fVar7 = CharInfo__GetLaunchSpeedMult(pCVar2->m_Items[(int)uVar4]);
						pSVar5 = this->CombinedTypes;
						index = index + 1;
						fVar6 = fVar6 * fVar7;
						if (pSVar5 == (System_Collections_Generic_List_CharType__o *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar6 = (float)(*pcVar3)();
		return fVar6;
	}

	// RVA: 0x4C20B0 Offset: 0x4C14B0 VA: 0x1804C20B0
	public float GetFireRateMult()
	{
		// Ghidra: float CharBattleInst__GetFireRateMult(CharBattleInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar3;
		uint uVar4;
		System_Collections_Generic_List_CharType__o *pSVar5;
		int index;
		float fVar6;

		if (DAT_1834423b8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423b8 = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			uVar4 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar4) {
	LAB_1804c21dd:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				fVar6 = (float)(*pcVar3)();
				return fVar6;
			}
			if (pCVar2->m_Items[(int)uVar4] != (CharInfo_o *)0x0) {
				pSVar5 = this->CombinedTypes;
				index = 0;
				if (pSVar5 != (System_Collections_Generic_List_CharType__o *)0x0) {
					while( true ) {
						if (pSVar5->_size <= index) {
							return 1.0;
						}
						pIVar1 = InfoDB_TypeInfo->static_fields->I;
						if (pIVar1 == (InfoDB_o *)0x0) break;
						__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
						pCVar2 = pIVar1->Chars;
						if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar2 == (CharInfo_array *)0x0)) break;
						if (*(uint *)&pCVar2->max_length <= uVar4) goto LAB_1804c21dd;
						if (pCVar2->m_Items[(int)uVar4] == (CharInfo_o *)0x0) break;
						pSVar5 = this->CombinedTypes;
						index = index + 1;
						if (pSVar5 == (System_Collections_Generic_List_CharType__o *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar6 = (float)(*pcVar3)();
		return fVar6;
	}

	// RVA: 0x4C2850 Offset: 0x4C1C50 VA: 0x1804C2850
	public float GetReloadTimeMult()
	{
		// Ghidra: float CharBattleInst__GetReloadTimeMult(CharBattleInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		CharInfo_o *pCVar3;
		System_Collections_Generic_List_T__o *pSVar4;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar5;
		bool bVar6;
		uint uVar7;
		System_Collections_Generic_List_CharType__o *pSVar8;
		int index;
		float fVar9;
		float fVar10;

		if (DAT_1834423b9 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423b9 = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			uVar7 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar7) {
	LAB_1804c2a5a:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				fVar10 = (float)(*pcVar5)();
				return fVar10;
			}
			pCVar3 = pCVar2->m_Items[(int)uVar7];
			if (pCVar3 != (CharInfo_o *)0x0) {
				if (DAT_1834423d0 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
					DAT_1834423d0 = '\x01';
				}
				pSVar4 = (System_Collections_Generic_List_T__o *)pCVar3->Props;
				if (pSVar4 != (System_Collections_Generic_List_T__o *)0x0) {
					bVar6 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar4,3,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
					if (bVar6) {
						fVar10 = 2.0;
					}
					else {
						fVar10 = 1.0;
					}
					pSVar8 = this->CombinedTypes;
					index = 0;
					if (pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
						while( true ) {
							if (pSVar8->_size <= index) {
								return fVar10;
							}
							pIVar1 = InfoDB_TypeInfo->static_fields->I;
							if (pIVar1 == (InfoDB_o *)0x0) break;
							__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
							pCVar2 = pIVar1->Chars;
							if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar7 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar2 == (CharInfo_array *)0x0)) break;
							if (*(uint *)&pCVar2->max_length <= uVar7) goto LAB_1804c2a5a;
							pCVar3 = pCVar2->m_Items[(int)uVar7];
							if (pCVar3 == (CharInfo_o *)0x0) break;
							if (DAT_1834423d0 == '\0') {
								FUN_1802b54c0(&Method_System_Collections_Generic_List<CharProp>_Contains__);
								DAT_1834423d0 = '\x01';
							}
							pSVar4 = (System_Collections_Generic_List_T__o *)pCVar3->Props;
							if (pSVar4 == (System_Collections_Generic_List_T__o *)0x0) break;
							bVar6 = System_Collections_Generic_List<Int32Enum>__Contains(pSVar4,3,(MethodInfo_13B16A0 *)Method_System_Collections_Generic_List<CharProp>_Contains__);
							if (bVar6) {
								fVar9 = 2.0;
							}
							else {
								fVar9 = 1.0;
							}
							pSVar8 = this->CombinedTypes;
							index = index + 1;
							fVar10 = fVar10 * fVar9;
							if (pSVar8 == (System_Collections_Generic_List_CharType__o *)0x0) break;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		fVar10 = (float)(*pcVar5)();
		return fVar10;
	}

	// RVA: 0x4C2590 Offset: 0x4C1990 VA: 0x1804C2590
	public float GetMoveSpeedMult()
	{
		// Ghidra: float CharBattleInst__GetMoveSpeedMult(CharBattleInst_o *this, MethodInfo *method)
		InfoDB_o *pIVar1;
		CharInfo_array *pCVar2;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar3;
		uint uVar4;
		System_Collections_Generic_List_CharType__o *pSVar5;
		int index;
		float fVar6;

		if (DAT_1834423ba == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423ba = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pCVar2 = pIVar1->Chars, pCVar2 != (CharInfo_array *)0x0)) {
			uVar4 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar4) {
	LAB_1804c26bd:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				fVar6 = (float)(*pcVar3)();
				return fVar6;
			}
			if (pCVar2->m_Items[(int)uVar4] != (CharInfo_o *)0x0) {
				pSVar5 = this->CombinedTypes;
				index = 0;
				if (pSVar5 != (System_Collections_Generic_List_CharType__o *)0x0) {
					while( true ) {
						if (pSVar5->_size <= index) {
							return 1.0;
						}
						pIVar1 = InfoDB_TypeInfo->static_fields->I;
						if (pIVar1 == (InfoDB_o *)0x0) break;
						__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
						pCVar2 = pIVar1->Chars;
						if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar2 == (CharInfo_array *)0x0)) break;
						if (*(uint *)&pCVar2->max_length <= uVar4) goto LAB_1804c26bd;
						if (pCVar2->m_Items[(int)uVar4] == (CharInfo_o *)0x0) break;
						pSVar5 = this->CombinedTypes;
						index = index + 1;
						if (pSVar5 == (System_Collections_Generic_List_CharType__o *)0x0) break;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar6 = (float)(*pcVar3)();
		return fVar6;
	}

	// RVA: 0x4C1D10 Offset: 0x4C1110 VA: 0x1804C1D10
	public float GetAimScatter()
	{
		// Ghidra: float CharBattleInst__GetAimScatter__ICF2(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;

		bVar1 = CharBattleInst__HasProp(this,8);
		if (bVar1) {
			return 0.2;
		}
		return 0.0;
	}

	// RVA: 0x4C1D10 Offset: 0x4C1110 VA: 0x1804C1D10
	public float GetBounceScatter()
	{
		// Ghidra: float CharBattleInst__GetAimScatter__ICF2(CharBattleInst_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;

		bVar1 = CharBattleInst__HasProp(this,8);
		if (bVar1) {
			return 0.2;
		}
		return 0.0;
	}

	// RVA: 0x4C2220 Offset: 0x4C1620 VA: 0x1804C2220
	public CharInfo GetInfo()
	{
		// Ghidra: CharInfo_o * CharBattleInst__GetInfo(CharBattleInst_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		CharInfo_array *pCVar3;
		code *pcVar4;
		CharInfo_o *pCVar5;

		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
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

	// RVA: 0x4C23F0 Offset: 0x4C17F0 VA: 0x1804C23F0
	public CharMetaInst GetMeta()
	{
		// Ghidra: CharMetaInst_o * CharBattleInst__GetMeta(CharBattleInst_o *this, MethodInfo *method)
		uint uVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		code *pcVar4;
		CharMetaInst_o *pCVar5;

		if (DAT_1834423bc == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423bc = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 != (MetaSaveData_o *)0x0) && (pCVar3 = pMVar2->Chars, pCVar3 != (CharMetaInst_array *)0x0)) {
			uVar1 = this->Type;
			if (uVar1 < *(uint *)&pCVar3->max_length) {
				return pCVar3->m_Items[(int)uVar1];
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

	// RVA: 0x4C1F70 Offset: 0x4C1370 VA: 0x1804C1F70
	public CharInfo GetComboInfo(int idx)
	{
		// Ghidra: CharInfo_o * CharBattleInst__GetComboInfo(CharBattleInst_o *this, int32_t idx, MethodInfo *method)
		InfoDB_o *pIVar1;
		System_Collections_Generic_List_int__o *__this_00;
		CharInfo_array *pCVar2;
		code *pcVar3;
		uint uVar4;
		CharInfo_o *pCVar5;

		if (DAT_1834423bd == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423bd = '\x01';
		}
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if (pIVar1 != (InfoDB_o *)0x0) {
			__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
			pCVar2 = pIVar1->Chars;
			if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
				uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,idx,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				if (pCVar2 != (CharInfo_array *)0x0) {
					if (uVar4 < *(uint *)&pCVar2->max_length) {
						return pCVar2->m_Items[(int)uVar4];
					}
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					pCVar5 = (CharInfo_o *)(*pcVar3)();
					return pCVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar5 = (CharInfo_o *)(*pcVar3)();
		return pCVar5;
	}

	// RVA: 0x4C2010 Offset: 0x4C1410 VA: 0x1804C2010
	public CharMetaInst GetComboMeta(int idx)
	{
		// Ghidra: CharMetaInst_o * CharBattleInst__GetComboMeta(CharBattleInst_o *this, int32_t idx, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		System_Collections_Generic_List_int__o *__this_00;
		CharMetaInst_array *pCVar2;
		code *pcVar3;
		uint uVar4;
		CharMetaInst_o *pCVar5;

		if (DAT_1834423be == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423be = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 != (MetaSaveData_o *)0x0) {
			__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
			pCVar2 = pMVar1->Chars;
			if (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
				uVar4 = System_Collections_Generic_List<int>__get_Item(__this_00,idx,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				if (pCVar2 != (CharMetaInst_array *)0x0) {
					if (uVar4 < *(uint *)&pCVar2->max_length) {
						return pCVar2->m_Items[(int)uVar4];
					}
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					pCVar5 = (CharMetaInst_o *)(*pcVar3)();
					return pCVar5;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pCVar5 = (CharMetaInst_o *)(*pcVar3)();
		return pCVar5;
	}

	// RVA: 0x4C05D0 Offset: 0x4BF9D0 VA: 0x1804C05D0
	public void ApplyIcon(Image img)
	{
		// Ghidra: void CharBattleInst__ApplyIcon(CharBattleInst_o *this, UnityEngine_UI_Image_o *img, MethodInfo *method)
		System_Collections_Generic_List_CharType__o *pSVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		CharMetaInst_o *pCVar4;
		InfoDB_o *pIVar5;
		CharInfo_array *pCVar6;
		IconMgr_o *pIVar7;
		System_Collections_Generic_List_int__o *__this_00;
		CharInfo_o *__this_01;
		code *pcVar8;
		bool bVar9;
		uint uVar10;
		CharInfo_o *__this_02;
		UnityEngine_Sprite_o *pUVar11;
		UnityEngine_Sprite_o *spr2;
		UnityEngine_Object_o *pUVar12;
		UnityEngine_Color_o UStack_38;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_1834423bf == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423bf = '\x01';
		}
		pSVar1 = this->CombinedTypes;
		if (pSVar1 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804c0907;
		if (pSVar1->_size < 1) {
			if (DAT_1834423bc == '\0') {
				FUN_1802b54c0(&MetaSaveData_TypeInfo);
				DAT_1834423bc = '\x01';
			}
			pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar2 == (MetaSaveData_o *)0x0) || (pCVar3 = pMVar2->Chars, pCVar3 == (CharMetaInst_array *)0x0)) goto LAB_1804c0907;
			uVar10 = this->Type;
			if (*(uint *)&pCVar3->max_length <= uVar10) {
	LAB_1804c090d:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			pCVar4 = pCVar3->m_Items[(int)uVar10];
			if (pCVar4 == (CharMetaInst_o *)0x0) goto LAB_1804c0907;
			if (DAT_1834423d7 == '\0') {
				FUN_1802b54c0(&IconMgr_TypeInfo);
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_1834423d7 = '\x01';
			}
			if (DAT_1834423d6 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_1834423d6 = '\x01';
			}
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 == (InfoDB_o *)0x0) || (pCVar6 = pIVar5->Chars, pCVar6 == (CharInfo_array *)0x0)) goto LAB_1804c0907;
			uVar10 = pCVar4->Type;
			if (*(uint *)&pCVar6->max_length <= uVar10) goto LAB_1804c090d;
			if (pCVar6->m_Items[(int)uVar10] == (CharInfo_o *)0x0) goto LAB_1804c0907;
			pUVar12 = (UnityEngine_Object_o *)(pCVar6->m_Items[(int)uVar10]->fields).Icon;
			bVar9 = UnityEngine_Object__op_Equality(pUVar12,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				pIVar7 = IconMgr_TypeInfo->static_fields->I;
				if ((pIVar7 == (IconMgr_o *)0x0) || (img == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804c0907;
				pUVar12 = (UnityEngine_Object_o *)pIVar7->SprCharPortrait;
			}
			else if (img == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804c0907;
		}
		else {
			if (img == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804c0907;
			UStack_38.r = 1.0;
			UStack_38.g = 1.0;
			UStack_38.b = 1.0;
			UStack_38.a = 1.0;
			(*(img->klass->vtable)._23_set_color.methodPtr)(img);
			pUVar12 = (UnityEngine_Object_o *)this->_comboIcon;
			bVar9 = UnityEngine_Object__op_Equality(pUVar12,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				__this_02 = CharBattleInst__GetInfo(this);
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar5 == (InfoDB_o *)0x0) {
	LAB_1804c0907:
					FUN_1802b5710();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
				pCVar6 = pIVar5->Chars;
				if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar10 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar6 == (CharInfo_array *)0x0)) goto LAB_1804c0907;
				if (*(uint *)&pCVar6->max_length <= uVar10) goto LAB_1804c090d;
				__this_01 = pCVar6->m_Items[(int)uVar10];
				if ((__this_02 == (CharInfo_o *)0x0) || (pUVar11 = CharInfo__GetIcon(__this_02), __this_01 == (CharInfo_o *)0x0)) goto LAB_1804c0907;
				spr2 = CharInfo__GetIcon(__this_01);
				UStack_38.r = 1.0;
				UStack_38.g = 1.0;
				UStack_38.b = 1.0;
				UStack_38.a = 1.0;
				aUStack_28[0].r = 1.0;
				aUStack_28[0].g = 1.0;
				aUStack_28[0].b = 1.0;
				aUStack_28[0].a = 1.0;
				pUVar11 = VizUtl__CombineCharSprites(pUVar11,aUStack_28,spr2,&UStack_38,2,false);
				this->_comboIcon = pUVar11;
				thunk_FUN_180331db0(&this->_comboIcon,pUVar11);
			}
			pUVar12 = (UnityEngine_Object_o *)this->_comboIcon;
		}
		UnityEngine_UI_Image__set_sprite(img,(UnityEngine_Sprite_o *)pUVar12);
		return;
	}

	// RVA: 0x4C1780 Offset: 0x4C0B80 VA: 0x1804C1780
	public PlayerCharController CreateCharController(Player p, int idx)
	{
		// Ghidra: PlayerCharController_o * CharBattleInst__CreateCharController(CharBattleInst_o *this, Player_o *p, int32_t idx, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		CharInfo_array *pCVar3;
		System_Collections_Generic_List_int__o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar4;
		code *pcVar5;
		bool bVar6;
		int32_t iVar7;
		CharInfo_o *pCVar8;
		UnityEngine_Transform_o *pUVar9;
		PlayerCharController_o *pPVar10;
		float fVar11;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834423c0 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834423c0 = '\x01';
		}
		if (DAT_1834423bb == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_1834423bb = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 == (InfoDB_o *)0x0) || (pCVar3 = pIVar2->Chars, pCVar3 == (CharInfo_array *)0x0)) goto LAB_1804c1abd;
		uVar1 = this->Type;
		if (*(uint *)&pCVar3->max_length <= uVar1) goto LAB_1804c1ac3;
		if (pCVar3->m_Items[(int)uVar1] == (CharInfo_o *)0x0) goto LAB_1804c1abd;
		pPVar10 = (pCVar3->m_Items[(int)uVar1]->fields).PrefabChar;
		if (idx == 1) {
			__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
			if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_1804c1abd;
			if (this->Type == 0xc) {
				if (__this_00->_size < 1) {
					pCVar8 = CharBattleInst__GetInfo(this);
	LAB_1804c18a9:
					if (pCVar8 == (CharInfo_o *)0x0) goto LAB_1804c1abd;
					pPVar10 = pCVar8->PrefabCharSecond;
					goto LAB_1804c18d8;
				}
			}
			else if (0 < __this_00->_size) {
				iVar7 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
				if (iVar7 == 0xc) {
					pCVar8 = CharBattleInst__GetComboInfo(this,0);
					goto LAB_1804c18a9;
				}
			}
			pCVar8 = CharBattleInst__GetComboInfo(this,0);
			if (pCVar8 == (CharInfo_o *)0x0) goto LAB_1804c1abd;
			pPVar10 = pCVar8->PrefabChar;
		}
	LAB_1804c18d8:
		bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pPVar10,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pIVar2 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar2 == (InfoDB_o *)0x0) || (pCVar3 = pIVar2->Chars, pCVar3 == (CharInfo_array *)0x0)) goto LAB_1804c1abd;
			if (*(int *)&pCVar3->max_length == 0) {
	LAB_1804c1ac3:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				pPVar10 = (PlayerCharController_o *)(*pcVar5)();
				return pPVar10;
			}
			if (pCVar3->m_Items[0] == (CharInfo_o *)0x0) goto LAB_1804c1abd;
			pPVar10 = (pCVar3->m_Items[0]->fields).PrefabChar;
		}
		if (p != (Player_o *)0x0) {
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			pPVar10 = (PlayerCharController_o *)UnityEngine_Object__Instantiate<object> ((Il2CppObject *)pPVar10,pUVar9,(MethodInfo_95DA00 *)Method_UnityEngine_Object_Instantiate<PlayerCharController>__);
			if (pPVar10 != (PlayerCharController_o *)0x0) {
				PlayerCharController__SetLobPct(pPVar10,0.0);
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar10);
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].z = -0.25;
					aUStack_28[0].x = 0.0;
					aUStack_28[0].y = 0.0;
					UnityEngine_Transform__set_localPosition(pUVar9,aUStack_28);
					pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar10);
					if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
						aUStack_28[0].x = -70.0;
						aUStack_28[0].y = 0.0;
						aUStack_28[0].z = 0.0;
						UnityEngine_Transform__set_localEulerAngles(pUVar9,aUStack_28);
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar10);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar4 = UnityEngine_Vector3_TypeInfo->static_fields;
						aUStack_28[0].x = (pUVar4->oneVector).x;
						aUStack_28[0].y = (pUVar4->oneVector).y;
						fVar11 = (float)aUStack_28[0]._0_8_;
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * 1.25;
							aUStack_28[0].x = fVar11 * 1.25;
							aUStack_28[0].z = (pUVar4->oneVector).z * 1.25;
							UnityEngine_Transform__set_localScale(pUVar9,aUStack_28);
							return pPVar10;
						}
					}
				}
			}
		}
	LAB_1804c1abd:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pPVar10 = (PlayerCharController_o *)(*pcVar5)();
		return pPVar10;
	}

	// RVA: 0x4C0C90 Offset: 0x4C0090 VA: 0x1804C0C90
	private void CheckCompletionAchInternal(CharType t)
	{
		// Ghidra: void CharBattleInst__CheckCompletionAchInternal(CharBattleInst_o *this, int32_t t, MethodInfo *method)
		uint uVar1;
		LevelType_array *pLVar2;
		MetaSaveData_o *pMVar3;
		LevelData_array *pLVar4;
		System_Int32_array *pSVar5;
		System_Collections_Generic_List_LevelData____o *pSVar6;
		longlong lVar7;
		code *pcVar8;
		int64_t iVar9;
		MetaSaveData_c *pMVar10;
		AchMgr_o *__this_00;
		int32_t ach;
		LevelMgr_c *pLVar11;
		uint uVar12;
		int index;
		int iVar13;
		longlong lVar14;

		if (DAT_1834423c1 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423c1 = '\x01';
		}
		iVar13 = 0;
		uVar12 = 0;
		lVar14 = 0x20;
		pMVar10 = MetaSaveData_TypeInfo;
		pLVar11 = LevelMgr_TypeInfo;
		while( true ) {
			if (*(int *)&(pLVar11->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init(pLVar11);
				pMVar10 = MetaSaveData_TypeInfo;
				pLVar11 = LevelMgr_TypeInfo;
			}
			pLVar2 = pLVar11->static_fields->kLevelOrder;
			if (pLVar2 == (LevelType_array *)0x0) goto LAB_1804c1366;
			if (*(int *)&pLVar2->max_length <= (int)uVar12) break;
			pMVar3 = pMVar10->static_fields->I;
			if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_1804c1366;
			pLVar4 = pMVar3->LvlData;
			if (*(int *)&(pLVar11->_2).field_0x1c == 0) {
				il2cpp_runtime_class_init(pLVar11);
				pMVar10 = MetaSaveData_TypeInfo;
				pLVar11 = LevelMgr_TypeInfo;
			}
			pLVar2 = pLVar11->static_fields->kLevelOrder;
			if (pLVar2 == (LevelType_array *)0x0) goto LAB_1804c1366;
			if (*(uint *)&pLVar2->max_length <= uVar12) {
	LAB_1804c136c:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			if (pLVar4 == (LevelData_array *)0x0) goto LAB_1804c1366;
			uVar1 = *(uint *)((longlong)pLVar2->m_Items + lVar14 + -0x20);
			if (*(uint *)&pLVar4->max_length <= uVar1) goto LAB_1804c136c;
			if ((pLVar4->m_Items[(int)uVar1] == (LevelData_o *)0x0) || (pSVar5 = (pLVar4->m_Items[(int)uVar1]->fields).BestDifficultyByChar,pSVar5 == (System_Int32_array *)0x0)) goto LAB_1804c1366;
			if (*(uint *)&pSVar5->max_length <= (uint)t) goto LAB_1804c136c;
			if (pSVar5->m_Items[t] < 1) {
				pMVar3 = pMVar10->static_fields->I;
				if ((pMVar3 == (MetaSaveData_o *)0x0) || (pSVar6 = pMVar3->NGPlusLvlData,pSVar6 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto LAB_1804c1366;
				if (0 < pSVar6->_size) {
					index = 0;
					while( true ) {
						pMVar3 = pMVar10->static_fields->I;
						if ((pMVar3 == (MetaSaveData_o *)0x0) || (pSVar6 = pMVar3->NGPlusLvlData,pSVar6 == (System_Collections_Generic_List_LevelData____o *)0x0)) goto LAB_1804c1366;
						if (pSVar6->_size <= index) goto LAB_1804c0f0d;
						iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)(pMVar10->static_fields->I->fields).NGPlusLvlData,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
						pLVar2 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
						if (pLVar2 == (LevelType_array *)0x0) goto LAB_1804c1366;
						if (*(uint *)&pLVar2->max_length <= uVar12) goto LAB_1804c136c;
						if (iVar9 == 0) goto LAB_1804c1366;
						uVar1 = *(uint *)((longlong)pLVar2->m_Items + lVar14 + -0x20);
						if (*(uint *)(iVar9 + 0x18) <= uVar1) goto LAB_1804c136c;
						lVar7 = *(longlong *)(iVar9 + 0x20 + (longlong)(int)uVar1 * 8);
						if ((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x20), lVar7 == 0)) goto LAB_1804c1366;
						if (*(uint *)(lVar7 + 0x18) <= (uint)t) goto LAB_1804c136c;
						pMVar10 = MetaSaveData_TypeInfo;
						pLVar11 = LevelMgr_TypeInfo;
						if (0 < *(int *)((longlong)t * 4 + 0x20 + lVar7)) break;
						index = index + 1;
					}
					goto LAB_1804c0f0a;
				}
			}
			else {
	LAB_1804c0f0a:
				iVar13 = iVar13 + 1;
			}
	LAB_1804c0f0d:
			uVar12 = uVar12 + 1;
			lVar14 = lVar14 + 4;
		}
		if (*(int *)&(pLVar11->_2).field_0x1c == 0) {
			il2cpp_runtime_class_init(pLVar11);
			pLVar11 = LevelMgr_TypeInfo;
		}
		pLVar2 = pLVar11->static_fields->kLevelOrder;
		if (pLVar2 == (LevelType_array *)0x0) goto LAB_1804c1366;
		if (*(int *)&pLVar2->max_length <= iVar13) {
			switch(t) {
			case 0:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) {
	LAB_1804c1366:
					FUN_1802b5710();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				ach = 0x10;
				break;
			case 1:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x11;
				break;
			case 2:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x12;
				break;
			default:
				goto LAB_1804c0fa1;
			case 5:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x13;
				break;
			case 6:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x14;
				break;
			case 7:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x15;
				break;
			case 8:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x16;
				break;
			case 9:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x17;
				break;
			case 10:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x18;
				break;
			case 0xb:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x19;
				break;
			case 0xc:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x1a;
				break;
			case 0xd:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x1b;
				break;
			case 0xe:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x1c;
				break;
			case 0xf:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x1d;
				break;
			case 0x10:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x1e;
				break;
			case 0x11:
				__this_00 = AchMgr_TypeInfo->static_fields->I;
				if (__this_00 == (AchMgr_o *)0x0) goto LAB_1804c1366;
				ach = 0x1f;
			}
			AchMgr__Earn(__this_00,ach);
		}
	LAB_1804c0fa1:
		return;
	}

	// RVA: 0x4C13C0 Offset: 0x4C07C0 VA: 0x1804C13C0
	public void CheckCompletionAch()
	{
		// Ghidra: void CharBattleInst__CheckCompletionAch(CharBattleInst_o *this, MethodInfo *method)
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar1;
		int32_t t;
		int index;

		if (DAT_1834423c2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			DAT_1834423c2 = '\x01';
		}
		CharBattleInst__CheckCompletionAchInternal(this,this->Type);
		index = 0;
		__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
		while (__this_00 != (System_Collections_Generic_List_int__o *)0x0) {
			if (__this_00->_size <= index) {
				return;
			}
			if (__this_00 == (System_Collections_Generic_List_int__o *)0x0) break;
			t = System_Collections_Generic_List<int>__get_Item(__this_00,index,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
			CharBattleInst__CheckCompletionAchInternal(this,t);
			index = index + 1;
			__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4C35D0 Offset: 0x4C29D0 VA: 0x1804C35D0
	public void PlayShootSFX()
	{
		// Ghidra: void CharBattleInst__PlayShootSFX(CharBattleInst_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		System_Collections_Generic_List_CharType__o *pSVar1;
		InfoDB_o *pIVar2;
		CharInfo_o *pCVar3;
		System_Collections_Generic_List_int__o *__this_00;
		code *pcVar4;
		uint uVar5;
		CharInfo_array *pCVar6;
		AudioMgr_o *__this_01;
		float fVar7;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_1834423c3 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_1834423c3 = '\x01';
		}
		pSVar1 = this->CombinedTypes;
		if (pSVar1 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804c385d;
		if (pSVar1->_size < 1) {
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (DAT_1834423bb == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_1834423bb = '\x01';
			}
			pIVar2 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar2 == (InfoDB_o *)0x0) || (pCVar6 = pIVar2->Chars, pCVar6 == (CharInfo_array *)0x0)) goto LAB_1804c385d;
			uVar5 = this->Type;
			if (*(uint *)&pCVar6->max_length <= uVar5) {
	LAB_1804c3863:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		else {
			fVar7 = UnityEngine_Random__get_value();
			if (0.5 <= fVar7) {
				__this_01 = AudioMgr_TypeInfo->static_fields->I;
				if (DAT_1834423bd == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
					DAT_1834423bd = '\x01';
				}
				pIVar2 = InfoDB_TypeInfo->static_fields->I;
				if (pIVar2 == (InfoDB_o *)0x0) goto LAB_1804c385d;
				__this_00 = (System_Collections_Generic_List_int__o *)this->CombinedTypes;
				pCVar6 = pIVar2->Chars;
				if ((__this_00 == (System_Collections_Generic_List_int__o *)0x0) || (uVar5 = System_Collections_Generic_List<int>__get_Item(__this_00,0,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__),pCVar6 == (CharInfo_array *)0x0)) goto LAB_1804c385d;
				if (*(uint *)&pCVar6->max_length <= uVar5) goto LAB_1804c3863;
				pCVar3 = pCVar6->m_Items[(int)uVar5];
				if ((pCVar3 == (CharInfo_o *)0x0) || (__this_01 == (AudioMgr_o *)0x0)) goto LAB_1804c385d;
				FStack_18.Guid.Data1 = pCVar3->SFXOnShoot.Guid.Data1;
				FStack_18.Guid.Data2 = *(int32_t *)((longlong)&pCVar3->SFXOnShoot.Guid.fields + 4);
				FStack_18.Guid.Data3 = *(int32_t *)((longlong)&pCVar3->SFXOnShoot.Guid.fields + 8);
				FStack_18.Guid.Data4 = *(int32_t *)((longlong)&pCVar3->SFXOnShoot.Guid.fields + 0xc);
				goto LAB_1804c36dd;
			}
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (DAT_1834423bb == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_1834423bb = '\x01';
			}
			pIVar2 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar2 == (InfoDB_o *)0x0) || (pCVar6 = pIVar2->Chars, pCVar6 == (CharInfo_array *)0x0)) goto LAB_1804c385d;
			uVar5 = this->Type;
			if (*(uint *)&pCVar6->max_length <= uVar5) goto LAB_1804c3863;
		}
		pCVar3 = pCVar6->m_Items[(int)uVar5];
		if ((pCVar3 == (CharInfo_o *)0x0) || (__this_01 == (AudioMgr_o *)0x0)) {
	LAB_1804c385d:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		FStack_18.Guid.Data1 = pCVar3->SFXOnShoot.Guid.Data1;
		FStack_18.Guid.Data2 = *(int32_t *)((longlong)&pCVar3->SFXOnShoot.Guid.fields + 4);
		FStack_18.Guid.Data3 = *(int32_t *)((longlong)&pCVar3->SFXOnShoot.Guid.fields + 8);
		FStack_18.Guid.Data4 = *(int32_t *)((longlong)&pCVar3->SFXOnShoot.Guid.fields + 0xc);
	LAB_1804c36dd:
		AudioMgr__PlayEvent(__this_01,&FStack_18,(UnityEngine_Transform_o *)0x0,1.0);
		return;
	}

	// RVA: 0x4C33D0 Offset: 0x4C27D0 VA: 0x1804C33D0
	public void PlayShootSFX(Vector2 aimDir)
	{
		// Ghidra: void CharBattleInst__PlayShootSFX(CharBattleInst_o *this, UnityEngine_Vector2_o aimDir, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		System_Collections_Generic_List_CharType__o *pSVar2;
		InfoDB_o *pIVar3;
		CharInfo_array *pCVar4;
		code *pcVar5;
		bool bVar6;
		CharInfo_o *pCVar7;
		float fVar8;
		float fVar9;
		int32_t iVar10;
		int32_t iVar11;
		int32_t iVar12;
		int32_t iVar13;
		FMOD_Studio_EventInstance_o FStackX_8;
		UnityEngine_Vector2_Fields UStackX_20;
		FMOD_GUID_Fields aFStack_38 [3];

		UStackX_20 = aimDir.fields;
		if (DAT_1834423c4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2295/*"TimeSinceLastHit"*/);
			FUN_1802b54c0(&StringLiteral_9383/*"ScreenX"*/);
			DAT_1834423c4 = '\x01';
		}
		fVar9 = UStackX_20.x * 0.4;
		bVar6 = CharBattleInst__HasProp(this,2);
		if (bVar6) {
			fVar9 = 0.0;
		}
		pSVar2 = this->CombinedTypes;
		if (pSVar2 != (System_Collections_Generic_List_CharType__o *)0x0) {
			if (pSVar2->_size < 1) {
				if (DAT_1834423bb == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_1834423bb = '\x01';
				}
				pIVar3 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar3 != (InfoDB_o *)0x0) && (pCVar4 = pIVar3->Chars, pCVar4 != (CharInfo_array *)0x0)) {
					uVar1 = this->Type;
					if (*(uint *)&pCVar4->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pCVar7 = pCVar4->m_Items[(int)uVar1];
					if (pCVar7 != (CharInfo_o *)0x0) {
						iVar10 = pCVar7->SFXOnShoot.Guid.Data1;
						iVar11 = *(int32_t *)((longlong)&pCVar7->SFXOnShoot.Guid.fields + 4);
						iVar12 = *(int32_t *)((longlong)&pCVar7->SFXOnShoot.Guid.fields + 8);
						iVar13 = *(int32_t *)((longlong)&pCVar7->SFXOnShoot.Guid.fields + 0xc);
						goto LAB_1804c350a;
					}
				}
			}
			else {
				fVar8 = UnityEngine_Random__get_value();
				if (fVar8 < 0.5) {
					pCVar7 = CharBattleInst__GetInfo(this);
				}
				else {
					pCVar7 = CharBattleInst__GetComboInfo(this,0);
				}
				if (pCVar7 != (CharInfo_o *)0x0) {
					iVar10 = pCVar7->SFXOnShoot.Guid.Data1;
					iVar11 = pCVar7->SFXOnShoot.Guid.Data2;
					iVar12 = pCVar7->SFXOnShoot.Guid.Data3;
					iVar13 = pCVar7->SFXOnShoot.Guid.Data4;
	LAB_1804c350a:
					aFStack_38[0].Data2 = iVar11;
					aFStack_38[0].Data1 = iVar10;
					aFStack_38[0].Data3 = iVar12;
					aFStack_38[0].Data4 = iVar13;
					FStackX_8 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)aFStack_38);
					fVar8 = UnityEngine_Time__get_time();
					fVar8 = fVar8 - this->_lastShootSFXTime;
					if (fVar8 < 1.0) {
						FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_8,"TimeSinceLastHit",fVar8,false);
					}
					FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_8,"ScreenX",fVar9,false);
					FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_8);
					FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_8);
					fVar9 = UnityEngine_Time__get_time();
					this->_lastShootSFXTime = fVar9;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4C0920 Offset: 0x4BFD20 VA: 0x1804C0920
	public bool AreStatsCheated()
	{
		// Ghidra: bool CharBattleInst__AreStatsCheated(CharBattleInst_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		CharMetaInst_array *pCVar2;
		CharMetaInst_o *pCVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		CharInfo_o *pCVar6;
		System_Collections_Generic_List_CharType__o *pSVar7;
		System_Int32_array *pSVar8;
		BuildingMgr_o *__this_00;
		BattleSaveData_o *pBVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		int32_t iVar13;
		CharMetaInst_o *pCVar14;
		CharInfo_o *pCVar15;
		System_Int32_array *pSVar16;
		uint uVar17;
		int iVar18;
		longlong lVar19;
		int iVar20;

		if (DAT_1834423c5 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			DAT_1834423c5 = '\x01';
		}
		if (DAT_1834423bc == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834423bc = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pCVar2 = pMVar1->Chars, pCVar2 != (CharMetaInst_array *)0x0)) {
			uVar17 = this->Type;
			if (*(uint *)&pCVar2->max_length <= uVar17) {
	LAB_1804c0c80:
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				uVar12 = (*pcVar10)();
				return (bool)uVar12;
			}
			pCVar3 = pCVar2->m_Items[(int)uVar17];
			if (DAT_1834423bb == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_1834423bb = '\x01';
			}
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pCVar5 = pIVar4->Chars, pCVar5 != (CharInfo_array *)0x0)) {
				uVar17 = this->Type;
				if (*(uint *)&pCVar5->max_length <= uVar17) goto LAB_1804c0c80;
				pCVar6 = pCVar5->m_Items[(int)uVar17];
				if (DAT_1834423bc == '\0') {
					FUN_1802b54c0(&MetaSaveData_TypeInfo);
					DAT_1834423bc = '\x01';
				}
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar1 != (MetaSaveData_o *)0x0) && (pCVar2 = pMVar1->Chars, pCVar2 != (CharMetaInst_array *)0x0)) {
					uVar17 = this->Type;
					if (*(uint *)&pCVar2->max_length <= uVar17) goto LAB_1804c0c80;
					if (pCVar2->m_Items[(int)uVar17] != (CharMetaInst_o *)0x0) {
						bVar11 = CharMetaInst__AreStatsCheated(pCVar2->m_Items[(int)uVar17]);
						if (bVar11) {
							return true;
						}
						pSVar7 = this->CombinedTypes;
						iVar20 = 0;
						pCVar14 = (CharMetaInst_o *)0x0;
						pCVar15 = (CharInfo_o *)0x0;
						if (pSVar7 != (System_Collections_Generic_List_CharType__o *)0x0) {
							if (0 < pSVar7->_size) {
								pCVar14 = CharBattleInst__GetComboMeta(this,0);
								if (pCVar14 == (CharMetaInst_o *)0x0) goto LAB_1804c0c7a;
								bVar11 = CharMetaInst__AreStatsCheated(pCVar14);
								if (bVar11) {
									return true;
								}
								pCVar14 = CharBattleInst__GetComboMeta(this,0);
								pCVar15 = CharBattleInst__GetComboInfo(this,0);
							}
							pSVar16 = this->Stats;
							uVar17 = 0;
							if (pSVar16 != (System_Int32_array *)0x0) {
								lVar19 = 0x20;
								for (; (int)uVar17 < *(int *)&pSVar16->max_length; uVar17 = uVar17 + 1) {
									if ((pCVar3 == (CharMetaInst_o *)0x0) || (pSVar16 = pCVar3->BonusStats, pSVar16 == (System_Int32_array *)0x0)) goto LAB_1804c0c7a;
									if (*(uint *)&pSVar16->max_length <= uVar17) goto LAB_1804c0c80;
									if ((pCVar6 == (CharInfo_o *)0x0) || (pSVar8 = pCVar6->Stats, pSVar8 == (System_Int32_array *)0x0)) goto LAB_1804c0c7a;
									if (*(uint *)&pSVar8->max_length <= uVar17) goto LAB_1804c0c80;
									iVar18 = *(int *)((longlong)pSVar8->m_Items + lVar19 + -0x20) + *(int *)((longlong)pSVar16->m_Items + lVar19 + -0x20);
									pSVar7 = this->CombinedTypes;
									if (pSVar7 == (System_Collections_Generic_List_CharType__o *)0x0) goto LAB_1804c0c7a;
									if (0 < pSVar7->_size) {
										if ((pCVar14 == (CharMetaInst_o *)0x0) || (pSVar16 = pCVar14->BonusStats, pSVar16 == (System_Int32_array *)0x0)) goto LAB_1804c0c7a;
										if (*(uint *)&pSVar16->max_length <= uVar17) goto LAB_1804c0c80;
										if ((pCVar15 == (CharInfo_o *)0x0) || (pSVar8 = pCVar15->Stats, pSVar8 == (System_Int32_array *)0x0)) goto LAB_1804c0c7a;
										if (*(uint *)&pSVar8->max_length <= uVar17) goto LAB_1804c0c80;
										iVar18 = (*(int *)((longlong)pSVar8->m_Items + lVar19 + -0x20) + *(int *)((longlong)pSVar16->m_Items + lVar19 + -0x20) + iVar18) / 2;
									}
									__this_00 = BuildingMgr_TypeInfo->static_fields->I;
									if (__this_00 == (BuildingMgr_o *)0x0) goto LAB_1804c0c7a;
									iVar13 = BuildingMgr__GetBonusStat(__this_00,uVar17);
									pSVar16 = this->Stats;
									if (pSVar16 == (System_Int32_array *)0x0) goto LAB_1804c0c7a;
									if (*(uint *)&pSVar16->max_length <= uVar17) goto LAB_1804c0c80;
									iVar20 = iVar20 + ((*(int *)((longlong)pSVar16->m_Items + lVar19 + -0x20) - iVar13) - iVar18);
									pSVar16 = this->Stats;
									lVar19 = lVar19 + 4;
								}
								pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar9 != (BattleSaveData_o *)0x0) {
									return iVar20 != pBVar9->UpgradeLvl;
								}
							}
						}
					}
				}
			}
		}
	LAB_1804c0c7a:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
		return (bool)uVar12;
	}

	// RVA: 0x4C2E50 Offset: 0x4C2250 VA: 0x1804C2E50
	public bool HasStat(StatType st)
	{
		// Ghidra: bool CharBattleInst__HasStat(CharBattleInst_o *this, int32_t st, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		CharInfo_array *pCVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t iVar7;
		System_Collections_Generic_List_CharType__o *pSVar8;
		CharInfo_o *pCVar9;
		int idx;

		if (DAT_1834423c6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			DAT_1834423c6 = '\x01';
		}
		pSVar8 = this->CombinedTypes;
		if (pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0) {
			if (pSVar8->_size < 1) {
	LAB_1804c2f2f:
				if (DAT_1834423bb == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_1834423bb = '\x01';
				}
				pIVar2 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar2 != (InfoDB_o *)0x0) && (pCVar3 = pIVar2->Chars, pCVar3 != (CharInfo_array *)0x0)) {
					uVar1 = this->Type;
					if (*(uint *)&pCVar3->max_length <= uVar1) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						uVar6 = (*pcVar4)();
						return (bool)uVar6;
					}
					if (pCVar3->m_Items[(int)uVar1] != (CharInfo_o *)0x0) {
						bVar5 = CharInfo__HasStat(pCVar3->m_Items[(int)uVar1],st);
						return bVar5;
					}
				}
			}
			else {
				idx = 0;
				do {
					if (pSVar8->_size <= idx) goto LAB_1804c2f2f;
					pCVar9 = CharBattleInst__GetComboInfo(this,idx);
					if (pCVar9 == (CharInfo_o *)0x0) break;
					if (DAT_1834423cd == '\0') {
						FUN_1802b54c0(&StatUtl_TypeInfo);
						DAT_1834423cd = '\x01';
					}
					iVar7 = pCVar9->Type;
					iVar7 = StatUtl__GetTimeMode(iVar7);
					if ((iVar7 == 1) && (st == 3)) {
						return false;
					}
					pSVar8 = this->CombinedTypes;
					idx = idx + 1;
				} while (pSVar8 != (System_Collections_Generic_List_CharType__o *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x4C3910 Offset: 0x4C2D10 VA: 0x1804C3910
	public bool UsesFreeCursor()
	{
		// Ghidra: bool CharBattleInst__UsesFreeCursor(CharBattleInst_o *this, MethodInfo *method)
		bool bVar1;
		int32_t iVar2;

		iVar2 = CharBattleInst__GetAimMode(this);
		if (iVar2 != 2) {
			bVar1 = CharBattleInst__HasProp(this,0x18);
			if (!bVar1) {
				bVar1 = CharBattleInst__HasProp(this,0xf);
				if (!bVar1) {
					bVar1 = CharBattleInst__HasProp(this,0x19);
					return bVar1;
				}
			}
		}
		return true;
	}
}
