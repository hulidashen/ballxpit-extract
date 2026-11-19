// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BallUtl
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[Extension]
public static class BallUtl // TypeDefIndex: 246
{
	// Fields
	public const float kGravityBounceFactor = 0.25;
	private const float kCostPerBounce = 0.02;

	// Methods

	// RVA: 0x6C3710 Offset: 0x6C2B10 VA: 0x1806C3710
	public static void CalculateShootScore(Vector3 shootPos, Vector2 aimDir, out float score)
	{
		// Ghidra: void BallUtl__CalculateShootScore(UnityEngine_Vector3_o *shootPos, UnityEngine_Vector2_o aimDir, float *score, MethodInfo *method)
		int aiStackX_8 [8];
		UnityEngine_Vector3_o UStack_18;

		UStack_18.x = shootPos->x;
		UStack_18.y = shootPos->y;
		UStack_18.z = shootPos->z;
		*score = 0.0;
		aiStackX_8[0] = 0;
		BallUtl__RaycastBounce(&UStack_18,aimDir,aiStackX_8,score);
		*score = *score - (float)aiStackX_8[0] * 0.02;
		return;
	}

	// RVA: 0x6C57B0 Offset: 0x6C4BB0 VA: 0x1806C57B0
	private static void RaycastBounce(Vector3 pos, Vector2 aimDir, ref int curBounceNum, ref float score)
	{
		// Ghidra: void BallUtl__RaycastBounce(UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o aimDir, int32_t *curBounceNum, float *score, MethodInfo *method)
		ColMgr_o *pCVar1;
		CharBattleInst_o *pCVar2;
		System_Collections_Generic_List_RaycastHit2D____o *pSVar3;
		Player_o *this;
		GridMgr_o *pGVar4;
		System_Collections_Generic_Dictionary_object__int__o *pSVar5;
		System_Collections_Generic_Dictionary_object__object__o *pSVar6;
		void *pvVar7;
		PoolMgr_o *pPVar8;
		code *pcVar9;
		bool bVar10;
		char cVar11;
		int32_t index;
		int32_t iVar12;
		int32_t iVar13;
		UnityEngine_RaycastHit2D_array *results;
		int64_t iVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Vector3_o *pUVar16;
		UnityEngine_Component_o *pUVar17;
		UnityEngine_GameObject_o *pUVar18;
		UnityEngine_Vector2_o UVar19;
		UnityEngine_Collider2D_o *pUVar20;
		Il2CppObject *pIVar21;
		UnityEngine_Vector2_Fields origin;
		ulonglong uVar22;
		ulonglong uVar23;
		longlong lVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		float fVar28;
		UnityEngine_Vector2_Fields aUStack_158 [2];
		UnityEngine_Vector2_Fields UStack_148;
		float fStack_140;
		UnityEngine_Vector2_Fields UStack_138;
		undefined auStack_130 [32];
		int32_t iStack_110;
		UnityEngine_Vector3_o UStack_108;
		UnityEngine_Vector3_o UStack_f8;
		UnityEngine_Vector3_o aUStack_e8 [14];

		UStack_138 = aimDir.fields;
		if (DAT_1834432c4 == '\0') {
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_1834432c4 = '\x01';
		}
		auStack_130._0_16_ = ZEXT816(0);
		iStack_110 = 0;
		if (0x1f < *curBounceNum) {
			return;
		}
		auStack_130._16_16_ = auStack_130._0_16_;
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1806c649f;
		index = ColMgr__GetAvailRaycastHit(pCVar1);
		uVar22 = 0;
		iVar12 = 0;
		pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
		if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1806c649f;
		bVar10 = CharBattleInst__HasProp(pCVar2,0x18);
		fStack_140 = pos->z;
		if (bVar10) {
			UStack_148.x = pos->x;
			UStack_148.y = pos->y;
			fVar25 = UStack_138.y;
			fVar27 = UStack_138.x - UStack_148.x;
			fVar28 = UStack_138.y - UStack_148.y;
			aUStack_158[0].y = fVar28;
			aUStack_158[0].x = fVar27;
			fVar26 = (float)FUN_1803a7a80(aUStack_158,0);
			if (0.0 < fVar26) {
				origin.x = pos->x;
				origin.y = pos->y;
				fStack_140 = pos->z;
				UStack_148 = origin;
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if ((pCVar1 == (ColMgr_o *)0x0) || (pSVar3 = pCVar1->RaycastAlloc,pSVar3 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) goto LAB_1806c649f;
				results = (UnityEngine_RaycastHit2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
				iVar12 = ColMgr_TypeInfo->static_fields->kLayerMaskAITargeting;
				aimDir.y = fVar28 / fVar26;
				aimDir.x = fVar27 / fVar26;
				goto LAB_1806c5b3f;
			}
		}
		else {
			origin.x = pos->x;
			origin.y = pos->y;
			UStack_148 = origin;
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if ((pCVar1 == (ColMgr_o *)0x0) || (pSVar3 = pCVar1->RaycastAlloc,pSVar3 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) goto LAB_1806c649f;
			results = (UnityEngine_RaycastHit2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
			iVar12 = ColMgr_TypeInfo->static_fields->kLayerMaskAITargeting;
			fVar26 = 99.0;
	LAB_1806c5b3f:
			iVar12 = UnityEngine_Physics2D__RaycastNonAlloc((UnityEngine_Vector2_o)origin,aimDir,results,fVar26,iVar12);
			fVar25 = UStack_138.y;
		}
		fVar26 = 1.0 / ((float)*curBounceNum * 0.05 + 1.0);
		if (0 < iVar12) {
			lVar24 = 0;
			UStack_148 = (UnityEngine_Vector2_Fields)(longlong)iVar12;
			uVar23 = uVar22;
			while( true ) {
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if (((pCVar1 == (ColMgr_o *)0x0) || (pSVar3 = pCVar1->RaycastAlloc,pSVar3 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) || (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__),iVar14 == 0)) goto LAB_1806c649f;
				if (*(uint *)(iVar14 + 0x18) <= (uint)uVar22) {
					FUN_1802b5700();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				auStack_130._0_16_ = *(undefined (*) [16])(lVar24 + 0x20 + iVar14);
				auStack_130._16_16_ = *(undefined (*) [16])(lVar24 + 0x30 + iVar14);
				iStack_110 = *(int32_t *)(lVar24 + 0x40 + iVar14);
				pUVar15 = UnityEngine_RaycastHit2D__get_transform((UnityEngine_RaycastHit2D_o *)auStack_130);
				if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c649f;
				pUVar16 = UnityEngine_Transform__get_position(&UStack_108,pUVar15);
				fVar27 = pUVar16->y;
				this = Player_TypeInfo->static_fields->I;
				if ((this == (Player_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this),pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806c649f;
				pUVar16 = UnityEngine_Transform__get_position(&UStack_f8,pUVar15);
				if (fVar27 < pUVar16->y) break;
				pUVar17 = (UnityEngine_Component_o *)UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_130);
				if ((pUVar17 == (UnityEngine_Component_o *)0x0) || (pUVar18 = UnityEngine_Component__get_gameObject(pUVar17),pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c649f;
				iVar12 = UnityEngine_GameObject__get_layer(pUVar18);
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1806c649f;
				iVar13 = ColMgr__GetGameLayer(pCVar1,2);
				if (iVar12 == iVar13) {
					pPVar8 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_1806c649f;
					pSVar5 = (System_Collections_Generic_Dictionary_object__int__o *)pPVar8->ArrowColDict;
					pUVar20 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_130);
					if (pSVar5 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1806c649f;
					bVar10 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar5,(Il2CppObject *)pUVar20,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_ContainsKey__);
					if (bVar10) {
						pPVar8 = PoolMgr_TypeInfo->static_fields->I;
						if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_1806c649f;
						pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)pPVar8->ArrowColDict;
						pUVar20 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_130);
						if ((pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (pIVar21 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar6,(Il2CppObject *)pUVar20,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_ArrowObj>_get_Item__), pIVar21 == (Il2CppObject *)0x0)) goto LAB_1806c649f;
						if ((*(int *)&pIVar21[2].klass == 3) || (*(int *)&pIVar21[2].klass == 0xe)) {
							fVar25 = fVar26 * 100.0;
						}
						else {
							fVar25 = fVar26 * 10.0;
						}
						*score = fVar25 + *score;
					}
				}
				else {
					UVar19 = UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_130);
					aUStack_158[0].x = UVar19.x;
					aUStack_158[0].y = UVar19.y;
					fVar27 = (fVar25 * (float)((uint)aUStack_158[0].y ^ 0x80000000) + UStack_138.x * (float)((uint)aUStack_158[0].x ^ 0x80000000)) * -2.0;
					aUStack_158[0].x = fVar27 * (float)((uint)aUStack_158[0].x ^ 0x80000000) + UStack_138.x;
					aUStack_158[0].y = fVar27 * (float)((uint)aUStack_158[0].y ^ 0x80000000) + fVar25;
					UVar19 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)aUStack_158);
					pUVar17 = (UnityEngine_Component_o *)UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_130);
					if ((pUVar17 == (UnityEngine_Component_o *)0x0) || (pUVar18 = UnityEngine_Component__get_gameObject(pUVar17),pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1806c649f;
					iVar12 = UnityEngine_GameObject__get_layer(pUVar18);
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1806c649f;
					iVar13 = ColMgr__GetGameLayer(pCVar1,1);
					if (iVar12 == iVar13) {
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1806c649f;
						pSVar5 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar4->PieceColDict;
						pUVar20 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_130);
						if (pSVar5 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1806c649f;
						bVar10 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar5,(Il2CppObject *)pUVar20,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
						if (!bVar10) goto LAB_1806c62b7;
						pGVar4 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1806c649f;
						pSVar6 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar4->PieceColDict;
						pUVar20 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_130);
						if (pSVar6 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1806c649f;
						pIVar21 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar6,(Il2CppObject *)pUVar20,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
						UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_130);
						if (pIVar21 == (Il2CppObject *)0x0) goto LAB_1806c649f;
						cVar11 = (*pIVar21->klass->vtable[0x40].methodPtr)(pIVar21);
						if (cVar11 != '\0') goto LAB_1806c62b7;
						if ((GridPieceInst_o *)pIVar21[6].monitor == (GridPieceInst_o *)0x0) goto LAB_1806c649f;
						bVar10 = GridPieceInst__CanBeDamaged((GridPieceInst_o *)pIVar21[6].monitor);
						if ((!bVar10) || (cVar11 = (*pIVar21->klass->vtable[0x58].methodPtr)(pIVar21), cVar11 != '\0')) goto LAB_1806c62b7;
						*score = fVar26 + *score;
						if (pIVar21[6].monitor == (void *)0x0) goto LAB_1806c649f;
						iVar12 = *(int32_t *)((longlong)pIVar21[6].monitor + 0x10);
						bVar10 = StatUtl__IsBoss(iVar12);
						if (bVar10) {
							fVar25 = fVar26 * 100.0;
	LAB_1806c607b:
							fVar25 = fVar25 + *score;
	LAB_1806c607f:
							*score = fVar25;
						}
						else {
							if (pIVar21[6].monitor == (void *)0x0) goto LAB_1806c649f;
							iVar12 = *(int32_t *)((longlong)pIVar21[6].monitor + 0x10);
							bVar10 = StatUtl__IsDynamite(iVar12);
							if (bVar10) {
								fVar25 = fVar26 * 4.0;
								goto LAB_1806c607b;
							}
							if (pIVar21[6].monitor == (void *)0x0) goto LAB_1806c649f;
							iVar12 = *(int32_t *)((longlong)pIVar21[6].monitor + 0x10);
							bVar10 = StatUtl__ShouldNotHit(iVar12);
							if (bVar10) {
								if (pIVar21[6].monitor != (void *)0x0) {
									iVar12 = *(int32_t *)((longlong)pIVar21[6].monitor + 0x10);
									bVar10 = StatUtl__IsStoneAlly(iVar12);
									if (bVar10) goto LAB_1806c6083;
									fVar25 = *score - (fVar26 * 500.0 + 1.0);
									goto LAB_1806c607f;
								}
								goto LAB_1806c649f;
							}
						}
	LAB_1806c6083:
						if (pIVar21[6].monitor == (void *)0x0) goto LAB_1806c649f;
						iVar12 = *(int32_t *)((longlong)pIVar21[6].monitor + 0x10);
						bVar10 = StatUtl__ShouldNotHit(iVar12);
						if ((!bVar10) && (*(int *)&pIVar21[6].klass != 0x5f)) {
							pUVar15 = UnityEngine_RaycastHit2D__get_transform((UnityEngine_RaycastHit2D_o *)auStack_130);
							if (pUVar15 == (UnityEngine_Transform_o *)0x0) goto LAB_1806c649f;
							pUVar16 = UnityEngine_Transform__get_position(aUStack_e8,pUVar15);
							fVar25 = pUVar16->y;
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1806c649f;
							fVar25 = (float)((uint)(fVar25 - pGVar4->AttackY) & 0x7fffffff);
							if (fVar25 < 6.0) {
								*score = (6.0 - fVar25) * 2000.0 * fVar26 + *score;
							}
							pvVar7 = pIVar21[6].monitor;
							if (pvVar7 == (void *)0x0) goto LAB_1806c649f;
							*score = ((float)*(longlong *)((longlong)pvVar7 + 0x30) / (float)*(longlong *)((longlong)pvVar7 + 0x38)) * 0.25 * fVar26 + *score;
						}
						if (pIVar21[6].monitor == (void *)0x0) goto LAB_1806c649f;
						iVar12 = *(int32_t *)((longlong)pIVar21[6].monitor + 0x10);
						bVar10 = StatUtl__IsGhostly(iVar12);
						if (bVar10) goto LAB_1806c62b7;
						*curBounceNum = *curBounceNum + 1;
						pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
						if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1806c649f;
						bVar10 = CharBattleInst__HasProp(pCVar2,6);
						if (bVar10) break;
					}
					else {
	LAB_1806c62b7:
						*curBounceNum = *curBounceNum + 1;
					}
					aUStack_158[0] = (UnityEngine_Vector2_Fields) UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_130);
					if (aUStack_158[0].y < 0.0) {
						pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
						if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1806c649f;
						bVar10 = CharBattleInst__HasProp(pCVar2,5);
						if (bVar10) break;
					}
					pCVar2 = CharBattleInst_TypeInfo->static_fields->I;
					if (pCVar2 == (CharBattleInst_o *)0x0) goto LAB_1806c649f;
					bVar10 = CharBattleInst__HasProp(pCVar2,0x18);
					if (!bVar10) {
						pCVar1 = ColMgr_TypeInfo->static_fields->I;
						if (pCVar1 != (ColMgr_o *)0x0) {
							ColMgr__ReleaseRaycastHit(pCVar1,index);
							UStack_148 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_130);
							fStack_140 = 0.0;
							BallUtl__RaycastBounce((UnityEngine_Vector3_o *)&UStack_148,UVar19,curBounceNum,score);
							return;
						}
						goto LAB_1806c649f;
					}
				}
				uVar22 = (ulonglong)((uint)uVar22 + 1);
				uVar23 = uVar23 + 1;
				lVar24 = lVar24 + 0x24;
				if ((longlong)UStack_148 <= (longlong)uVar23) break;
				fVar25 = UStack_138.y;
			}
		}
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			ColMgr__ReleaseRaycastHit(pCVar1,index);
			return;
		}
	LAB_1806c649f:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x6C33A0 Offset: 0x6C27A0 VA: 0x1806C33A0
	public static void CalculateLauncherHitBuildings(BuildingObj launcher)
	{
		// Ghidra: void BallUtl__CalculateLauncherHitBuildings(BuildingObj_o *launcher, MethodInfo *method)
		int32_t *piVar1;
		BuildingInst_o *pBVar2;
		code *pcVar3;
		System_Collections_Generic_List_int__o *pSVar4;
		UnityEngine_Transform_o *this;
		UnityEngine_Vector3_o *pUVar5;
		int32_t aiStackX_8 [2];
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834432c5 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			DAT_1834432c5 = '\x01';
		}
		if ((launcher != (BuildingObj_o *)0x0) && (pBVar2 = launcher->Inst, pBVar2 != (BuildingInst_o *)0x0)) {
			if (pBVar2->LauncherHitBuildings == (System_Collections_Generic_List_int__o *)0x0) {
				pSVar4 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
				System_Collections_Generic_List<int>___ctor__ICF2(pSVar4,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
				pBVar2->LauncherHitBuildings = pSVar4;
				thunk_FUN_180331db0(&pBVar2->LauncherHitBuildings);
			}
			pBVar2 = launcher->Inst;
			if ((pBVar2 != (BuildingInst_o *)0x0) && (pSVar4 = pBVar2->LauncherHitBuildings,pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
				piVar1 = &pSVar4->_version;
				*piVar1 = *piVar1 + 1;
				pSVar4->_size = 0;
				aiStackX_8[0] = 0;
				this = UnityEngine_Component__get_transform((UnityEngine_Component_o *)launcher);
				if (this != (UnityEngine_Transform_o *)0x0) {
					pUVar5 = UnityEngine_Transform__get_position(&UStack_18,this);
					pBVar2 = launcher->Inst;
					if (pBVar2 != (BuildingInst_o *)0x0) {
						UStack_28.x = pUVar5->x;
						UStack_28.y = pUVar5->y;
						UStack_28.z = pUVar5->z;
						BallUtl__LauncherRaycastBounce(launcher,&UStack_28,(UnityEngine_Vector2_o)pBVar2->LauncherAimDir.fields,aiStackX_8);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6C3950 Offset: 0x6C2D50 VA: 0x1806C3950
	private static void LauncherRaycastBounce(BuildingObj launcher, Vector3 pos, Vector2 aimDir, ref int curBounceNum)
	{
		// Ghidra: void BallUtl__LauncherRaycastBounce(BuildingObj_o *launcher, UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o aimDir, int32_t *curBounceNum, MethodInfo *method)
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_RaycastHit2D____o *pSVar2;
		BaseGridMgr_o *pBVar3;
		System_Collections_Generic_Dictionary_object__int__o *this;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		BuildingInst_o *pBVar4;
		BuildingInst_o *pBVar5;
		code *pcVar6;
		bool bVar7;
		int32_t index;
		int32_t iVar8;
		int32_t iVar9;
		UnityEngine_RaycastHit2D_array *results;
		int64_t iVar10;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_GameObject_o *__this_02;
		UnityEngine_Collider2D_o *pUVar11;
		BuildingObj_o *b;
		UnityEngine_Vector2_o UVar12;
		UnityEngine_Vector2_Fields origin;
		longlong lVar13;
		uint uVar14;
		longlong lVar15;
		float fVar16;
		float fVar17;
		UnityEngine_Vector2_Fields UStack_b8;
		UnityEngine_Vector2_Fields UStack_b0;
		UnityEngine_Vector2_Fields UStack_a8;
		float fStack_a0;
		undefined auStack_98 [32];
		int32_t iStack_78;

		UStack_b0 = aimDir.fields;
		if (DAT_1834432c6 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_1834432c6 = '\x01';
		}
		iStack_78 = 0;
		auStack_98._0_16_ = ZEXT816(0);
		auStack_98._16_16_ = ZEXT816(0);
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			index = ColMgr__GetAvailRaycastHit(pCVar1);
			origin.x = pos->x;
			origin.y = pos->y;
			fStack_a0 = pos->z;
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			UStack_a8 = origin;
			if ((pCVar1 != (ColMgr_o *)0x0) && (pSVar2 = pCVar1->RaycastAlloc,pSVar2 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
				results = (UnityEngine_RaycastHit2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
				iVar8 = ColMgr_TypeInfo->static_fields->kLayerMaskAllBaseObstacles;
				iVar8 = UnityEngine_Physics2D__RaycastNonAlloc((UnityEngine_Vector2_o)origin,aimDir,results,99.0,iVar8);
				if (iVar8 == 0) {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar1 != (ColMgr_o *)0x0) {
						ColMgr__ReleaseRaycastHit(pCVar1,index);
						return;
					}
				}
				else {
					fVar16 = pos->z;
					uVar14 = 0;
					UStack_b8.x = fVar16;
					if (0 < iVar8) {
						UStack_a8 = (UnityEngine_Vector2_Fields)(longlong)iVar8;
						lVar15 = 0;
						lVar13 = 0;
						do {
							pCVar1 = ColMgr_TypeInfo->static_fields->I;
							if (((pCVar1 == (ColMgr_o *)0x0) || (pSVar2 = pCVar1->RaycastAlloc,pSVar2 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__), iVar10 == 0)) goto LAB_1806c3faf;
							if (*(uint *)(iVar10 + 0x18) <= uVar14) {
								FUN_1802b5700();
								pcVar6 = (code *)swi(3);
								(*pcVar6)();
								return;
							}
							auStack_98._0_16_ = *(undefined (*) [16])(lVar13 + 0x20 + iVar10);
							auStack_98._16_16_ = *(undefined (*) [16])(lVar13 + 0x30 + iVar10);
							iStack_78 = *(int32_t *)(lVar13 + 0x40 + iVar10);
							pCVar1 = ColMgr_TypeInfo->static_fields->I;
							__this_01 = UnityEngine_RaycastHit2D__get_transform((UnityEngine_RaycastHit2D_o *)auStack_98);
							if (((__this_01 == (UnityEngine_Transform_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),__this_02 == (UnityEngine_GameObject_o *)0x0)) || (iVar8 = UnityEngine_GameObject__get_layer(__this_02),pCVar1 == (ColMgr_o *)0x0)) goto LAB_1806c3faf;
							iVar8 = ColMgr__GetGameLayer(pCVar1,iVar8);
							if (iVar8 == 0) {
								UVar12 = UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_98);
								UStack_b8.x = UVar12.x;
								UStack_b8.y = UVar12.y;
								fVar16 = ((float)((uint)UStack_b8.y ^ 0x80000000) * UStack_b0.y + (float)((uint)UStack_b8.x ^ 0x80000000) * UStack_b0.x) * -2.0;
								fVar17 = fVar16 * (float)((uint)UStack_b8.y ^ 0x80000000) + UStack_b0.y;
								fVar16 = fVar16 * (float)((uint)UStack_b8.x ^ 0x80000000) + UStack_b0.x;
	LAB_1806c3df3:
								UStack_b8 = (UnityEngine_Vector2_Fields)CONCAT44(fVar17,fVar16);
								aimDir = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStack_b8);
								origin = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_98);
								fVar16 = 0.0;
								UStack_b8 = origin;
								goto LAB_1806c3e63;
							}
							pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
							if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1806c3faf;
							this = (System_Collections_Generic_Dictionary_object__int__o *)pBVar3->BuildingColDict;
							pUVar11 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_98);
							if (this == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1806c3faf;
							bVar7 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(this,(Il2CppObject *)pUVar11,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
							if (bVar7) {
								pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
								if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1806c3faf;
								__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pBVar3->BuildingColDict;
								pUVar11 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_98);
								if (((__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (b = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_00,(Il2CppObject *)pUVar11,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__), b == (BuildingObj_o *)0x0)) || ((pBVar4 = b->Inst, pBVar4 == (BuildingInst_o *)0x0 || ((launcher == (BuildingObj_o *)0x0 || (pBVar5 = launcher->Inst, pBVar5 == (BuildingInst_o *)0x0)))))) goto LAB_1806c3faf;
								if (pBVar4->Id == pBVar5->Id) {
									return;
								}
								iVar8 = pBVar4->Type;
								iVar8 = BuildingUtl__GetResourceType(iVar8);
								if (iVar8 != 1) {
									pBVar4 = b->Inst;
									if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1806c3faf;
									iVar8 = pBVar4->Type;
									bVar7 = BuildingUtl__IsResource(iVar8);
									if (bVar7) {
										pBVar4 = launcher->Inst;
										if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1806c3faf;
										iVar8 = BuildingInst__GetNumBuildingHits(pBVar4,b);
										pBVar4 = b->Inst;
										if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1806c3faf;
										iVar9 = BuildingInst__GetResourceCapacity(pBVar4);
										if (iVar9 <= iVar8) goto LAB_1806c3e48;
										pBVar4 = launcher->Inst;
										if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1806c3faf;
										BuildingInst__AddHitBuilding(pBVar4,b);
									}
									UVar12 = UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_98);
									UStack_b8.x = UVar12.x;
									UStack_b8.y = UVar12.y;
									fVar16 = (UStack_b0.y * (float)((uint)UStack_b8.y ^ 0x80000000) + UStack_b0.x * (float)((uint)UStack_b8.x ^ 0x80000000)) * -2.0;
									fVar17 = fVar16 * (float)((uint)UStack_b8.y ^ 0x80000000) + UStack_b0.y;
									fVar16 = fVar16 * (float)((uint)UStack_b8.x ^ 0x80000000) + UStack_b0.x;
									goto LAB_1806c3df3;
								}
								pBVar4 = launcher->Inst;
								if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1806c3faf;
								BuildingInst__AddHitBuilding(pBVar4,b);
							}
	LAB_1806c3e48:
							uVar14 = uVar14 + 1;
							lVar15 = lVar15 + 1;
							lVar13 = lVar13 + 0x24;
						} while (lVar15 < (longlong)UStack_a8);
						fVar16 = UStack_b8.x;
					}
	LAB_1806c3e63:
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar1 != (ColMgr_o *)0x0) {
						ColMgr__ReleaseRaycastHit(pCVar1,index);
						*curBounceNum = *curBounceNum + 1;
						if (*curBounceNum < 100) {
							UStack_a8 = origin;
							fStack_a0 = fVar16;
							BallUtl__LauncherRaycastBounce(launcher,(UnityEngine_Vector3_o *)&UStack_a8,aimDir,curBounceNum);
						}
						return;
					}
				}
			}
		}
	LAB_1806c3faf:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x6C3FC0 Offset: 0x6C33C0 VA: 0x1806C3FC0
	public static Vector2 PickBestAimDir(Vector3 pos, Vector2 curAimDir, float curAimTheta)
	{
		// Ghidra: UnityEngine_Vector2_o BallUtl__PickBestAimDir(UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o curAimDir, float curAimTheta, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields UVar3;
		System_Collections_Generic_List_GridPieceInst__o *pSVar4;
		UnityEngine_Component_o *this;
		BallMgr_o *pBVar5;
		CharBattleInst_o *__this_00;
		code *pcVar6;
		undefined auVar7 [16];
		int32_t iVar8;
		int64_t iVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		UnityEngine_Vector2_Fields *pUVar12;
		UnityEngine_Vector2_o UVar13;
		BattleSaveData_o *pBVar14;
		int iVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float afStackX_8 [2];
		int aiStack_128 [4];
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o aUStack_108 [2];
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o UStack_d8;
		undefined auStack_c8 [176];

		if (DAT_1834432c7 == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			DAT_1834432c7 = '\x01';
		}
		UStack_118.x = pos->x;
		UStack_118.y = pos->y;
		UStack_118.z = pos->z;
		iVar15 = 0;
		fVar19 = curAimDir.x;
		fVar20 = curAimDir.y;
		aiStack_128[0] = 0;
		afStackX_8[0] = 0.0;
		BallUtl__RaycastBounce(&UStack_118,curAimDir,aiStack_128,afStackX_8);
		auVar7 = _DAT_18288ad60;
		fVar21 = afStackX_8[0] - (float)aiStack_128[0] * 0.02;
		pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
		afStackX_8[0] = fVar21;
		if (pBVar14 != (BattleSaveData_o *)0x0) {
			while (pSVar4 = pBVar14->Pieces,pSVar4 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
				if (pSVar4->_size <= iVar15) {
					iVar15 = -0x20;
					goto LAB_1806c4366;
				}
				pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
				if ((((pBVar14 == (BattleSaveData_o *)0x0) || (pSVar4 = pBVar14->Pieces,pSVar4 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar15,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),iVar9 == 0)) || ((this = *(UnityEngine_Component_o **)(iVar9 + 0x80),this == (UnityEngine_Component_o *)0x0 || (pUVar10 = UnityEngine_Component__get_transform(this),pUVar10 == (UnityEngine_Transform_o *)0x0)))) break;
				pUVar11 = UnityEngine_Transform__get_position(&UStack_e8,pUVar10);
				if ((float)((uint)(pUVar11->y - pos->y) & auVar7._0_4_) < 3.0) {
					pUVar10 = UnityEngine_Component__get_transform(this);
					if (pUVar10 == (UnityEngine_Transform_o *)0x0) break;
					uVar1._0_4_ = pos->x;
					uVar1._4_4_ = pos->y;
					pUVar11 = UnityEngine_Transform__get_position(&UStack_d8,pUVar10);
					uVar2._0_4_ = pUVar11->x;
					uVar2._4_4_ = pUVar11->y;
					UStack_118.x = (float)uVar2 - (float)uVar1;
					UStack_118.z = pUVar11->z - pos->z;
					UStack_118.y = pUVar11->y - (float)((ulonglong)uVar1 >> 0x20);
					pUVar12 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_c8,&UStack_118);
					UVar3 = *pUVar12;
					UVar13.fields = (UnityEngine_Vector2_Fields)FUN_1803a7b30(0);
					fVar16 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)UVar3,UVar13);
					fVar16 = (float)((uint)fVar16 ^ 0x80000000) * 0.01745329;
					pBVar5 = BallMgr_TypeInfo->static_fields->I;
					if (pBVar5 == (BallMgr_o *)0x0) break;
					fVar17 = BallMgr__GetMinTheta(pBVar5);
					if (fVar17 <= fVar16) {
						pBVar5 = BallMgr_TypeInfo->static_fields->I;
						if (pBVar5 == (BallMgr_o *)0x0) break;
						fVar17 = BallMgr__GetMaxTheta(pBVar5);
						if (fVar16 <= fVar17) {
							aUStack_108[0].x = pos->x;
							aUStack_108[0].y = pos->y;
							aUStack_108[0].z = pos->z;
							aiStack_128[0] = 0;
							afStackX_8[0] = 0.0;
							BallUtl__RaycastBounce(aUStack_108,(UnityEngine_Vector2_o)UVar3,aiStack_128,afStackX_8);
							afStackX_8[0] = afStackX_8[0] - (float)aiStack_128[0] * 0.02;
							if (fVar21 < afStackX_8[0]) {
								fVar21 = afStackX_8[0];
								fVar19 = UVar3.x;
								fVar20 = UVar3.y;
							}
						}
					}
				}
				iVar15 = iVar15 + 1;
				pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar14 == (BattleSaveData_o *)0x0) break;
			}
		}
	LAB_1806c4504:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		UVar13.fields = (UnityEngine_Vector2_Fields)(*pcVar6)();
		return (UnityEngine_Vector2_o)UVar13.fields;
	LAB_1806c4366:
		if (iVar15 != 0) {
			pBVar5 = BallMgr_TypeInfo->static_fields->I;
			fVar16 = (float)iVar15 * 3.141593 * 0.03125 + curAimTheta;
			if (pBVar5 == (BallMgr_o *)0x0) goto LAB_1806c4504;
			fVar17 = BallMgr__GetMinTheta(pBVar5);
			pBVar5 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar5 == (BallMgr_o *)0x0) goto LAB_1806c4504;
			fVar18 = BallMgr__GetMaxTheta(pBVar5);
			__this_00 = CharBattleInst_TypeInfo->static_fields->I;
			if (__this_00 == (CharBattleInst_o *)0x0) goto LAB_1806c4504;
			iVar8 = CharBattleInst__GetAimMode(__this_00);
			if (iVar8 == 3) {
				fVar17 = 0.3490658;
				fVar18 = 2.792527;
			}
			if ((fVar17 <= fVar16) && (fVar16 <= fVar18)) {
				fVar16 = (float)FUN_18034bd60();
				fVar17 = (float)FUN_18034ca70();
				aUStack_108[0].x = pos->x;
				aUStack_108[0].y = pos->y;
				aUStack_108[0].z = pos->z;
				aiStack_128[0] = 0;
				afStackX_8[0] = 0.0;
				UVar13.y = fVar17;
				UVar13.x = fVar16;
				BallUtl__RaycastBounce(aUStack_108,UVar13,aiStack_128,afStackX_8);
				afStackX_8[0] = afStackX_8[0] - (float)aiStack_128[0] * 0.02;
				if (fVar21 < afStackX_8[0]) {
					fVar21 = afStackX_8[0];
					fVar19 = fVar16;
					fVar20 = fVar17;
				}
			}
		}
		iVar15 = iVar15 + 1;
		if (0x20 < iVar15) {
			UVar3.y = fVar20;
			UVar3.x = fVar19;
			return (UnityEngine_Vector2_o)UVar3;
		}
		goto LAB_1806c4366;
	}

	// RVA: 0x6C4970 Offset: 0x6C3D70 VA: 0x1806C4970
	public static Vector3 PickBestLobTgt(Vector3 pos, Vector3 curCursorWorldPos)
	{
		// Ghidra: UnityEngine_Vector3_o * BallUtl__PickBestLobTgt(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *pos, UnityEngine_Vector3_o *curCursorWorldPos, MethodInfo *method)
		undefined8 uVar1;
		BattleSaveData_o *pBVar2;
		CamMgr_o *pCVar3;
		Player_o *pPVar4;
		GridMgr_o *pGVar5;
		code *pcVar6;
		int iVar7;
		UnityEngine_Transform_o *pUVar8;
		UnityEngine_Vector3_o *pUVar9;
		UnityEngine_Vector2_o UVar10;
		GridMgr_c *pGVar11;
		int iVar12;
		int iVar13;
		int iVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float afStackX_8 [2];
		float afStackX_18 [4];
		undefined8 uStack_f8;
		float fStack_f0;
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o aUStack_d8 [13];

		if (DAT_1834432c8 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_1834432c8 = '\x01';
		}
		fVar15 = curCursorWorldPos->z;
		fVar17 = curCursorWorldPos->y;
		afStackX_18[0] = 0.0;
		__return_storage_ptr__->x = curCursorWorldPos->x;
		__return_storage_ptr__->y = fVar17;
		__return_storage_ptr__->z = fVar15;
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			iVar7 = pBVar2->NumCols * 2;
			pCVar3 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar3 != (CamMgr_o *)0x0) {
				fVar15 = CamMgr__GetMaxY(pCVar3);
				pPVar4 = Player_TypeInfo->static_fields->I;
				if ((pPVar4 != (Player_o *)0x0) && (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar4),pUVar8 != (UnityEngine_Transform_o *)0x0)) {
					pUVar9 = UnityEngine_Transform__get_position(&UStack_e8,pUVar8);
					uVar1._0_4_ = pos->x;
					uVar1._4_4_ = pos->y;
					fVar15 = fVar15 - pUVar9->y;
					fStack_f0 = pos->z;
					iVar13 = (int)(fVar15 + fVar15);
					UStack_e8.z = __return_storage_ptr__->z;
					UStack_e8.x = __return_storage_ptr__->x;
					UStack_e8.y = __return_storage_ptr__->y;
					uStack_f8._4_4_ = SUB84(uVar1,4);
					fVar15 = uStack_f8._4_4_;
					uStack_f8._0_4_ = (float)UStack_e8._0_8_ - (float)uVar1;
					uStack_f8._4_4_ = SUB84(UStack_e8._0_8_,4) - uStack_f8._4_4_;
					UVar10 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStack_f8);
					uStack_f8 = (ulonglong)(uint)uStack_f8._4_4_ << 0x20;
					afStackX_8[0] = 0.0;
					UStack_e8.z = pos->z;
					UStack_e8._0_8_ = uVar1;
					BallUtl__RaycastBounce(&UStack_e8,UVar10,(int32_t *)&uStack_f8,afStackX_8);
					afStackX_8[0] = afStackX_8[0] - (float)(int)(float)uStack_f8 * 0.02;
					pGVar11 = GridMgr_TypeInfo;
					iVar14 = 0;
					if (0 < iVar7) {
						do {
							if (*(int *)&(pGVar11->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init(pGVar11);
								pGVar11 = GridMgr_TypeInfo;
							}
							pGVar5 = pGVar11->static_fields->I;
							if (pGVar5 == (GridMgr_o *)0x0) goto LAB_1806c4e43;
							fVar18 = pGVar5->LeftBorderX + 0.25;
							fVar17 = (float)iVar14 / (float)(iVar7 + -1);
							if (fVar17 < 0.0) {
								fVar17 = 0.0;
							}
							else if (1.0 < fVar17) {
								fVar17 = 1.0;
							}
							fVar18 = ((pGVar5->RightBorderX - 0.25) - fVar18) * fVar17 + fVar18;
							iVar12 = 0;
							if (0 < iVar13) {
								do {
									pPVar4 = Player_TypeInfo->static_fields->I;
									if ((pPVar4 == (Player_o *)0x0) || (pUVar8 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar4),pUVar8 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806c4e43;
									pUVar9 = UnityEngine_Transform__get_position(aUStack_d8,pUVar8);
									fVar17 = pUVar9->y;
									pCVar3 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar3 == (CamMgr_o *)0x0) goto LAB_1806c4e43;
									fVar16 = CamMgr__GetMaxY(pCVar3);
									fVar19 = (float)iVar12 / (float)(iVar13 + -1);
									if (fVar19 < 0.0) {
										fVar19 = 0.0;
									}
									else if (1.0 < fVar19) {
										fVar19 = 1.0;
									}
									uStack_f8._0_4_ = fVar18 - (float)uVar1;
									fVar17 = ((fVar16 - 0.25) - fVar17) * fVar19 + fVar17;
									uStack_f8._4_4_ = fVar17 - fVar15;
									UVar10 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStack_f8);
									uStack_f8 = (ulonglong)(uint)uStack_f8._4_4_ << 0x20;
									afStackX_18[0] = 0.0;
									UStack_e8.z = pos->z;
									UStack_e8._0_8_ = uVar1;
									BallUtl__RaycastBounce(&UStack_e8,UVar10,(int32_t *)&uStack_f8,afStackX_18);
									afStackX_18[0] = afStackX_18[0] - (float)(int)(float)uStack_f8 * 0.02;
									if (afStackX_8[0] <= afStackX_18[0]) {
										__return_storage_ptr__->x = fVar18;
										__return_storage_ptr__->y = fVar17;
										__return_storage_ptr__->z = 0.0;
										afStackX_8[0] = afStackX_18[0];
									}
									iVar12 = iVar12 + 1;
									pGVar11 = GridMgr_TypeInfo;
								} while (iVar12 < iVar13);
							}
							iVar14 = iVar14 + 1;
						} while (iVar14 < iVar7);
					}
					return __return_storage_ptr__;
				}
			}
		}
	LAB_1806c4e43:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pUVar9 = (UnityEngine_Vector3_o *)(*pcVar6)();
		return pUVar9;
	}

	// RVA: 0x6C34D0 Offset: 0x6C28D0 VA: 0x1806C34D0
	private static float CalculateOrbitScore(Vector3 pos)
	{
		// Ghidra: float BallUtl__CalculateOrbitScore(UnityEngine_Vector3_o *pos, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		System_Collections_Generic_List_GridPieceInst__o *pSVar3;
		GridPieceObj_o *pGVar4;
		code *pcVar5;
		bool bVar6;
		GridPieceInst_o *this;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar7;
		BattleSaveData_o *pBVar8;
		int index;
		float fVar9;
		float fVar10;
		undefined8 uStack_78;
		float fStack_70;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_1834432c9 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432c9 = '\x01';
		}
		fVar10 = 0.0;
		index = 0;
		pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar8 != (BattleSaveData_o *)0x0) {
			while (pSVar3 = pBVar8->Pieces,pSVar3 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
				if (pSVar3->_size <= index) {
					return fVar10;
				}
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (((pBVar8 == (BattleSaveData_o *)0x0) || (pSVar3 = pBVar8->Pieces,pSVar3 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (this = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__),this == (GridPieceInst_o *)0x0)) break;
				pGVar4 = this->Obj;
				bVar6 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
				if ((!bVar6) && (bVar6 = GridPieceInst__CanBeDamaged(this), bVar6)) {
					pGVar4 = this->Obj;
					if ((pGVar4 == (GridPieceObj_o *)0x0) || (__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),__this_00 == (UnityEngine_Transform_o *)0x0)) break;
					pUVar7 = UnityEngine_Transform__get_position(aUStack_68,__this_00);
					uVar1._0_4_ = pos->x;
					uVar1._4_4_ = pos->y;
					uVar2._0_4_ = pUVar7->x;
					uVar2._4_4_ = pUVar7->y;
					fStack_70 = pos->z - pUVar7->z;
					uStack_78 = CONCAT44(pos->y - (float)((ulonglong)uVar2 >> 0x20),(float)uVar1 - (float)uVar2);
					fVar9 = (float)FUN_180392c80(&uStack_78,0);
					if ((1.75 <= fVar9) && (fVar9 <= 2.25)) {
						fVar10 = fVar10 + 1.0;
					}
				}
				index = index + 1;
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		fVar10 = (float)(*pcVar5)();
		return fVar10;
	}

	// RVA: 0x6C4E50 Offset: 0x6C4250 VA: 0x1806C4E50
	public static Vector3 PickBestOrbitTgt(Vector3 pos, Vector3 curCursorWorldPos, Vector2 curAimDir, float curAimTheta)
	{
		// Ghidra: UnityEngine_Vector3_o * BallUtl__PickBestOrbitTgt(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *pos, UnityEngine_Vector3_o *curCursorWorldPos, UnityEngine_Vector2_o curAimDir, float curAimTheta , MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		BallMgr_o *this;
		System_Collections_Generic_List_GridPieceInst__o *pSVar6;
		GridPieceObj_o *pGVar7;
		GridMgr_o *pGVar8;
		code *pcVar9;
		bool bVar10;
		GridPieceInst_o *__this_00;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Vector2_o UVar13;
		BattleSaveData_o *pBVar14;
		int index;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		undefined4 uVar19;
		float fVar20;
		undefined4 uVar21;
		float fVar22;
		float fVar23;
		float fVar24;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o aUStack_b8 [13];

		if (DAT_1834432ca == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<GridPieceInst>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834432ca = '\x01';
		}
		this = BallMgr_TypeInfo->static_fields->I;
		UStack_d8.x = 0.0;
		UStack_d8.y = 0.0;
		UStack_d8.z = 0.0;
		if (this != (BallMgr_o *)0x0) {
			bVar10 = BallMgr__IsReadyToShoot(this);
			if (bVar10) {
				UStack_d8.x = pos->x;
				UStack_d8.y = pos->y;
				UStack_d8.z = pos->z;
				UVar13 = BallUtl__PickBestAimDir(&UStack_d8,curAimDir,curAimTheta);
				fVar16 = -9999.0;
				uVar4._0_4_ = curCursorWorldPos->x;
				uVar4._4_4_ = curCursorWorldPos->y;
				fVar23 = (float)uVar4;
				fVar24 = (float)((ulonglong)uVar4 >> 0x20);
				fVar15 = curCursorWorldPos->z;
				uVar5._0_4_ = pos->x;
				uVar5._4_4_ = pos->y;
				fStackX_8 = UVar13.x;
				fStackX_c = UVar13.y;
				fVar22 = pos->z;
				fVar20 = fStackX_8 * 0.5 + (float)uVar5;
				fVar18 = fStackX_c * 0.5 + (float)((ulonglong)uVar5 >> 0x20);
				while( true ) {
					fVar22 = fVar22 + 0.0;
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_1806c5319;
					if (pGVar8->RightBorderX <= fVar20) break;
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_1806c5319;
					pfVar1 = &pGVar8->LeftBorderX;
					if (fVar20 < *pfVar1 || fVar20 == *pfVar1) break;
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_1806c5319;
					if (pGVar8->TopBorderY <= fVar18) break;
					pGVar8 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar8 == (GridMgr_o *)0x0) goto LAB_1806c5319;
					pfVar1 = &pGVar8->BottomBorderY;
					if (fVar18 < *pfVar1 || fVar18 == *pfVar1) break;
					UStack_d8.y = fVar18;
					UStack_d8.x = fVar20;
					UStack_d8.z = fVar22;
					fVar17 = BallUtl__CalculateOrbitScore(&UStack_d8);
					if (fVar16 < fVar17) {
						fVar16 = fVar17;
						fVar23 = fVar20;
						fVar24 = fVar18;
						fVar15 = fVar22;
					}
					fVar20 = fVar20 + fStackX_8 * 0.5;
					fVar18 = fVar18 + fStackX_c * 0.5;
				}
				__return_storage_ptr__->x = (float)(int)CONCAT44(fVar24,fVar23);
				__return_storage_ptr__->y = (float)(int)(CONCAT44(fVar24,fVar23) >> 0x20);
				__return_storage_ptr__->z = fVar15;
				return __return_storage_ptr__;
			}
			fVar15 = -9999.0;
			index = 0;
			uVar2._0_4_ = curCursorWorldPos->x;
			uVar2._4_4_ = curCursorWorldPos->y;
			uVar19 = (undefined4)uVar2;
			uVar21 = (undefined4)((ulonglong)uVar2 >> 0x20);
			fVar22 = curCursorWorldPos->z;
			pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar14 != (BattleSaveData_o *)0x0) {
				while (pSVar6 = pBVar14->Pieces,pSVar6 != (System_Collections_Generic_List_GridPieceInst__o *)0x0) {
					if (pSVar6->_size <= index) {
						__return_storage_ptr__->x = (float)(int)CONCAT44(uVar21,uVar19);
						__return_storage_ptr__->y = (float)(int)(CONCAT44(uVar21,uVar19) >> 0x20);
						__return_storage_ptr__->z = fVar22;
						return __return_storage_ptr__;
					}
					pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
					if (((pBVar14 == (BattleSaveData_o *)0x0) || (pSVar6 = pBVar14->Pieces,pSVar6 == (System_Collections_Generic_List_GridPieceInst__o *)0x0)) || (__this_00 = (GridPieceInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<GridPieceInst>_get_Item__), __this_00 == (GridPieceInst_o *)0x0)) break;
					pGVar7 = __this_00->Obj;
					bVar10 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar7,(UnityEngine_Object_o *)0x0);
					if ((!bVar10) && (bVar10 = GridPieceInst__CanBeDamaged(__this_00), bVar10)) {
						pGVar7 = __this_00->Obj;
						if ((pGVar7 == (GridPieceObj_o *)0x0) || (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7),pUVar11 == (UnityEngine_Transform_o *)0x0)) break;
						pUVar12 = UnityEngine_Transform__get_position(&UStack_c8,pUVar11);
						UStack_d8.x = pUVar12->x;
						UStack_d8.y = pUVar12->y;
						UStack_d8.z = pUVar12->z;
						fVar16 = BallUtl__CalculateOrbitScore(&UStack_d8);
						if (fVar15 < fVar16) {
							pGVar7 = __this_00->Obj;
							if ((pGVar7 == (GridPieceObj_o *)0x0) || (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7),pUVar11 == (UnityEngine_Transform_o *)0x0)) break;
							pUVar12 = UnityEngine_Transform__get_position(aUStack_b8,pUVar11);
							uVar3._0_4_ = pUVar12->x;
							uVar3._4_4_ = pUVar12->y;
							uVar19 = (undefined4)uVar3;
							uVar21 = (undefined4)((ulonglong)uVar3 >> 0x20);
							fVar22 = pUVar12->z;
							fVar15 = fVar16;
						}
					}
					index = index + 1;
					pBVar14 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar14 == (BattleSaveData_o *)0x0) break;
				}
			}
		}
	LAB_1806c5319:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		pUVar12 = (UnityEngine_Vector3_o *)(*pcVar9)();
		return pUVar12;
	}

	// RVA: 0x6C4510 Offset: 0x6C3910 VA: 0x1806C4510
	public static Vector3 PickBestBoomerangTgt(Vector3 pos, Vector3 curCursorWorldPos)
	{
		// Ghidra: UnityEngine_Vector3_o * BallUtl__PickBestBoomerangTgt(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *pos, UnityEngine_Vector3_o *curCursorWorldPos, MethodInfo *method)
		UnityEngine_Vector2_o aimDir;
		BattleSaveData_o *pBVar1;
		CamMgr_o *pCVar2;
		Player_o *pPVar3;
		GridMgr_o *pGVar4;
		code *pcVar5;
		int iVar6;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		GridMgr_c *pGVar9;
		int iVar10;
		int iVar11;
		int iVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector2_o aimDir_00;
		float fVar15;
		float fVar16;
		float afStackX_8 [2];
		float afStackX_18 [4];
		int aiStack_d8 [4];
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o aUStack_b8 [10];

		if (DAT_1834432cb == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_1834432cb = '\x01';
		}
		fVar13 = curCursorWorldPos->z;
		fVar15 = curCursorWorldPos->y;
		afStackX_18[0] = 0.0;
		__return_storage_ptr__->x = curCursorWorldPos->x;
		__return_storage_ptr__->y = fVar15;
		__return_storage_ptr__->z = fVar13;
		pBVar1 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar1 != (BattleSaveData_o *)0x0) {
			iVar6 = pBVar1->NumCols * 2;
			pCVar2 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar2 != (CamMgr_o *)0x0) {
				fVar13 = CamMgr__GetMaxY(pCVar2);
				pPVar3 = Player_TypeInfo->static_fields->I;
				if ((pPVar3 != (Player_o *)0x0) && (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar3),pUVar7 != (UnityEngine_Transform_o *)0x0)) {
					pUVar8 = UnityEngine_Transform__get_position(&UStack_c8,pUVar7);
					fVar13 = fVar13 - pUVar8->y;
					iVar11 = (int)(fVar13 + fVar13);
					aimDir.x = __return_storage_ptr__->x;
					aimDir.y = __return_storage_ptr__->y;
					UStack_c8.x = pos->x;
					UStack_c8.y = pos->y;
					UStack_c8.z = pos->z;
					aiStack_d8[0] = 0;
					afStackX_8[0] = 0.0;
					BallUtl__RaycastBounce(&UStack_c8,aimDir,aiStack_d8,afStackX_8);
					afStackX_8[0] = afStackX_8[0] - (float)aiStack_d8[0] * 0.02;
					pGVar9 = GridMgr_TypeInfo;
					iVar12 = 0;
					if (0 < iVar6) {
						do {
							if (*(int *)&(pGVar9->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init(pGVar9);
								pGVar9 = GridMgr_TypeInfo;
							}
							pGVar4 = pGVar9->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1806c495b;
							fVar15 = pGVar4->LeftBorderX + 0.25;
							fVar13 = (float)iVar12 / (float)(iVar6 + -1);
							if (fVar13 < 0.0) {
								fVar13 = 0.0;
							}
							else if (1.0 < fVar13) {
								fVar13 = 1.0;
							}
							fVar15 = ((pGVar4->RightBorderX - 0.25) - fVar15) * fVar13 + fVar15;
							iVar10 = 0;
							if (0 < iVar11) {
								do {
									pPVar3 = Player_TypeInfo->static_fields->I;
									if ((pPVar3 == (Player_o *)0x0) || (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar3),pUVar7 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806c495b;
									pUVar8 = UnityEngine_Transform__get_position(aUStack_b8,pUVar7);
									fVar13 = pUVar8->y;
									pCVar2 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar2 == (CamMgr_o *)0x0) goto LAB_1806c495b;
									fVar14 = CamMgr__GetMaxY(pCVar2);
									fVar16 = (float)iVar10 / (float)(iVar11 + -1);
									if (fVar16 < 0.0) {
										fVar16 = 0.0;
									}
									else if (1.0 < fVar16) {
										fVar16 = 1.0;
									}
									UStack_c8.x = pos->x;
									UStack_c8.y = pos->y;
									UStack_c8.z = pos->z;
									aiStack_d8[0] = 0;
									afStackX_18[0] = 0.0;
									fVar13 = ((fVar14 - 0.25) - fVar13) * fVar16 + fVar13;
									aimDir_00.y = fVar13;
									aimDir_00.x = fVar15;
									BallUtl__RaycastBounce(&UStack_c8,aimDir_00,aiStack_d8,afStackX_18);
									afStackX_18[0] = afStackX_18[0] - (float)aiStack_d8[0] * 0.02;
									if (afStackX_8[0] <= afStackX_18[0]) {
										__return_storage_ptr__->x = fVar15;
										__return_storage_ptr__->y = fVar13;
										__return_storage_ptr__->z = 0.0;
										afStackX_8[0] = afStackX_18[0];
									}
									iVar10 = iVar10 + 1;
									pGVar9 = GridMgr_TypeInfo;
								} while (iVar10 < iVar11);
							}
							iVar12 = iVar12 + 1;
						} while (iVar12 < iVar6);
					}
					return __return_storage_ptr__;
				}
			}
		}
	LAB_1806c495b:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pUVar8 = (UnityEngine_Vector3_o *)(*pcVar5)();
		return pUVar8;
	}

	// RVA: 0x6C5320 Offset: 0x6C4720 VA: 0x1806C5320
	public static Vector3 PickBestSidesTgt(Vector3 curCursorWorldPos)
	{
		// Ghidra: UnityEngine_Vector3_o * BallUtl__PickBestSidesTgt(UnityEngine_Vector3_o *__return_storage_ptr__, UnityEngine_Vector3_o *curCursorWorldPos, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		float fVar4;
		Player_o *pPVar5;
		BattleSaveData_o *pBVar6;
		CamMgr_o *pCVar7;
		GridMgr_o *pGVar8;
		code *pcVar9;
		undefined8 uVar10;
		int iVar11;
		UnityEngine_Vector3_o *pUVar12;
		UnityEngine_Transform_o *pUVar13;
		GridMgr_c *pGVar14;
		int iVar15;
		int iVar16;
		int iVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o aUStack_b8 [12];

		if (DAT_1834432cc == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_1834432cc = '\x01';
		}
		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		UStack_e8.x = 0.0;
		UStack_e8.y = 0.0;
		UStack_e8.z = 0.0;
		pPVar5 = Player_TypeInfo->static_fields->I;
		if (pPVar5 != (Player_o *)0x0) {
			pUVar12 = Player__GetAimStartPos(&UStack_c8,pPVar5,0);
			uVar1._0_4_ = pUVar12->x;
			uVar1._4_4_ = pUVar12->y;
			fVar3 = pUVar12->z;
			pPVar5 = Player_TypeInfo->static_fields->I;
			if (pPVar5 != (Player_o *)0x0) {
				pUVar12 = Player__GetAimStartPos(&UStack_c8,pPVar5,1);
				UStack_e8.x = curCursorWorldPos->x;
				UStack_e8.y = curCursorWorldPos->y;
				UStack_e8.z = curCursorWorldPos->z;
				__return_storage_ptr__->x = (float)UStack_e8._0_8_;
				__return_storage_ptr__->y = SUB84(UStack_e8._0_8_,4);
				uVar2._0_4_ = pUVar12->x;
				uVar2._4_4_ = pUVar12->y;
				fVar4 = pUVar12->z;
				__return_storage_ptr__->z = UStack_e8.z;
				UStack_d8._0_8_ = uVar2;
				UStack_d8.z = fVar4;
				UStack_c8._0_8_ = uVar1;
				UStack_c8.z = fVar3;
				fVar18 = BallUtl__CalculateSidesScore(&UStack_c8,&UStack_d8,&UStack_e8);
				pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar6 != (BattleSaveData_o *)0x0) {
					iVar11 = pBVar6->NumCols * 2;
					pCVar7 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar7 != (CamMgr_o *)0x0) {
						fVar19 = CamMgr__GetMaxY(pCVar7);
						pPVar5 = Player_TypeInfo->static_fields->I;
						if ((pPVar5 != (Player_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar5),pUVar13 != (UnityEngine_Transform_o *)0x0)) {
							pUVar12 = UnityEngine_Transform__get_position(&UStack_c8,pUVar13);
							iVar17 = 0;
							fVar19 = fVar19 - pUVar12->y;
							iVar16 = (int)(fVar19 + fVar19);
							pGVar14 = GridMgr_TypeInfo;
							if (0 < iVar11) {
								do {
									if (*(int *)&(pGVar14->_2).field_0x1c == 0) {
										il2cpp_runtime_class_init(pGVar14);
										pGVar14 = GridMgr_TypeInfo;
									}
									pGVar8 = pGVar14->static_fields->I;
									if (pGVar8 == (GridMgr_o *)0x0) goto LAB_1806c579c;
									fVar21 = pGVar8->LeftBorderX + 0.25;
									fVar19 = (float)iVar17 / (float)(iVar11 + -1);
									if (fVar19 < 0.0) {
										fVar19 = 0.0;
									}
									else if (1.0 < fVar19) {
										fVar19 = 1.0;
									}
									iVar15 = 0;
									fVar21 = ((pGVar8->RightBorderX - 0.25) - fVar21) * fVar19 + fVar21;
									if (0 < iVar16) {
										do {
											pPVar5 = Player_TypeInfo->static_fields->I;
											if ((pPVar5 == (Player_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar5),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_1806c579c;
											pUVar12 = UnityEngine_Transform__get_position(aUStack_b8,pUVar13);
											fVar19 = pUVar12->y;
											pCVar7 = CamMgr_TypeInfo->static_fields->I;
											if (pCVar7 == (CamMgr_o *)0x0) goto LAB_1806c579c;
											fVar20 = CamMgr__GetMaxY(pCVar7);
											fVar22 = (float)iVar15 / (float)(iVar16 + -1);
											if (fVar22 < 0.0) {
												fVar22 = 0.0;
											}
											else if (1.0 < fVar22) {
												fVar22 = 1.0;
											}
											UStack_c8.z = 0.0;
											fVar19 = ((fVar20 - 0.25) - fVar19) * fVar22 + fVar19;
											UStack_c8.y = fVar19;
											UStack_c8.x = fVar21;
											UStack_e8._0_8_ = uVar1;
											UStack_e8.z = fVar3;
											UStack_d8._0_8_ = uVar2;
											UStack_d8.z = fVar4;
											fVar20 = BallUtl__CalculateSidesScore(&UStack_e8,&UStack_d8,&UStack_c8);
											if (fVar18 <= fVar20) {
												uVar10 = CONCAT44(fVar19,fVar21);
												__return_storage_ptr__->x = (float)(int)uVar10;
												__return_storage_ptr__->y = (float)(int)((ulonglong)uVar10 >> 0x20);
												__return_storage_ptr__->z = 0.0;
												fVar18 = fVar20;
											}
											iVar15 = iVar15 + 1;
											pGVar14 = GridMgr_TypeInfo;
										} while (iVar15 < iVar16);
									}
									iVar17 = iVar17 + 1;
								} while (iVar17 < iVar11);
							}
							return __return_storage_ptr__;
						}
					}
				}
			}
		}
	LAB_1806c579c:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		pUVar12 = (UnityEngine_Vector3_o *)(*pcVar9)();
		return pUVar12;
	}

	// RVA: 0x6C3780 Offset: 0x6C2B80 VA: 0x1806C3780
	private static float CalculateSidesScore(Vector3 pos0, Vector3 pos1, Vector3 tgt)
	{
		// Ghidra: float BallUtl__CalculateSidesScore(UnityEngine_Vector3_o *pos0, UnityEngine_Vector3_o *pos1, UnityEngine_Vector3_o *tgt, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_o UVar3;
		UnityEngine_Vector2_o UVar4;
		float fVar5;
		float afStackX_8 [2];
		undefined8 uStackX_10;
		float afStackX_18 [2];
		UnityEngine_Vector3_o aUStack_48 [4];

		uVar1._0_4_ = tgt->x;
		uVar1._4_4_ = tgt->y;
		aUStack_48[0].z = pos0->z;
		aUStack_48[0].x = pos0->x;
		aUStack_48[0].y = pos0->y;
		uStackX_10 = CONCAT44((float)((ulonglong)uVar1 >> 0x20) - SUB84(aUStack_48[0]._0_8_,4),(float)uVar1 - (float)aUStack_48[0]._0_8_);
		UVar3 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_10);
		UVar3 = BallMgr__ClampAimDir(UVar3,2,0);
		uVar2._0_4_ = tgt->x;
		uVar2._4_4_ = tgt->y;
		aUStack_48[0].z = pos1->z;
		aUStack_48[0].x = pos1->x;
		aUStack_48[0].y = pos1->y;
		uStackX_10._0_4_ = (float)uVar2 - (float)aUStack_48[0]._0_8_;
		uStackX_10._4_4_ = (float)((ulonglong)uVar2 >> 0x20) - SUB84(aUStack_48[0]._0_8_,4);
		UVar4 = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_10);
		UVar4 = BallMgr__ClampAimDir(UVar4,2,1);
		aUStack_48[0].x = pos0->x;
		aUStack_48[0].y = pos0->y;
		uStackX_10._0_4_ = 0.0;
		afStackX_8[0] = 0.0;
		aUStack_48[0].z = pos0->z;
		BallUtl__RaycastBounce(aUStack_48,UVar3,(int32_t *)&uStackX_10,afStackX_8);
		aUStack_48[0].z = pos1->z;
		fVar5 = (float)(int)(float)uStackX_10;
		uStackX_10 = (ulonglong)(uint)uStackX_10._4_4_ << 0x20;
		afStackX_18[0] = 0.0;
		afStackX_8[0] = afStackX_8[0] - fVar5 * 0.02;
		aUStack_48[0].x = pos1->x;
		aUStack_48[0].y = pos1->y;
		BallUtl__RaycastBounce(aUStack_48,UVar4,(int32_t *)&uStackX_10,afStackX_18);
		return (afStackX_18[0] - (float)(int)(float)uStackX_10 * 0.02) + afStackX_8[0];
	}

	[Extension]
	// RVA: 0x6C3930 Offset: 0x6C2D30 VA: 0x1806C3930
	public static bool IsBallObstacle(ObstacleType ot)
	{
		// Ghidra: bool BallUtl__IsBallObstacle(int32_t ot, MethodInfo *method)
		if (ot - 4U < 2) {
			return true;
		}
		return ot == 6;
	}
}
