// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjShooterAltCol
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjShooterAltCol : GridPieceObjShooter // TypeDefIndex: 704
{
	// Fields
	[NamedArray(typeof(LevelType))]
	public Collider2D[] ColsByLevel; // 0x1C8

	// Methods

	// RVA: 0x44B340 Offset: 0x44A740 VA: 0x18044B340 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjShooterAltCol__Init(GridPieceObjShooterAltCol_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Behaviour_o *pUVar1;
		LevelMgr_o *pLVar2;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_o MVar5;
		UnityEngine_Collider2D_array *pUVar6;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar7;
		UnityEngine_Object_o *pUVar8;
		longlong lVar9;

		if (DAT_1834420ee == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_1834420ee = '\x01';
		}
		pUVar6 = this->ColsByLevel;
		uVar7 = 0;
		if (pUVar6 != (UnityEngine_Collider2D_array *)0x0) {
			lVar9 = 0x20;
			do {
				if (*(int *)&pUVar6->max_length <= (int)uVar7) {
					pLVar2 = LevelMgr_TypeInfo->static_fields->I;
					if ((pLVar2 == (LevelMgr_o *)0x0) || (pUVar6 = this->ColsByLevel, pUVar6 == (UnityEngine_Collider2D_array *)0x0)) break;
					if (pLVar2->CurLevel < *(int *)&pUVar6->max_length) {
						pUVar6 = this->ColsByLevel;
						pLVar2 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar2 == (LevelMgr_o *)0x0) break;
						uVar7 = pLVar2->CurLevel;
						if (*(uint *)&pUVar6->max_length <= uVar7) goto LAB_18044b624;
						pUVar8 = (UnityEngine_Object_o *)pUVar6->m_Items[(int)uVar7];
						bVar4 = UnityEngine_Object__op_Inequality(pUVar8,(UnityEngine_Object_o *)0x0);
						if (!bVar4) {
							pUVar6 = this->ColsByLevel;
							if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) break;
							if (*(int *)&pUVar6->max_length == 0) goto LAB_18044b624;
							pUVar8 = (UnityEngine_Object_o *)pUVar6->m_Items[0];
						}
						this->super.super.Col = (UnityEngine_Collider2D_o *)pUVar8;
						thunk_FUN_180331db0(&this->super.super.Col,pUVar8);
						pUVar1 = (UnityEngine_Behaviour_o *)this->super.super.Col;
						if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
						UnityEngine_Behaviour__set_enabled(pUVar1,true);
						this->RecalculateColBounds() /*virtual slot 69*/;
					}
					if (DAT_1834420ea == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_1834420ea = '\x01';
					}
					GridPieceObj__Init((GridPieceObj_o *)this,inst);
					if (DAT_1834420ec == '\0') {
						FUN_1802b54c0(&GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
						DAT_1834420ec = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShooter_<_MyUpdate>d__10_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
					MVar5 = MEC_Timing__RunCoroutine(coroutine);
					this->super._update._id = (int32_t)MVar5._id;
					return;
				}
				pUVar6 = this->ColsByLevel;
				if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) break;
				if (*(uint *)&pUVar6->max_length <= uVar7) {
	LAB_18044b624:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pUVar8 = *(UnityEngine_Object_o **)((longlong)pUVar6->m_Items + lVar9 + -0x20);
				bVar4 = UnityEngine_Object__op_Inequality(pUVar8,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pUVar6 = this->ColsByLevel;
					if (pUVar6 == (UnityEngine_Collider2D_array *)0x0) break;
					if (*(uint *)&pUVar6->max_length <= uVar7) goto LAB_18044b624;
					pUVar1 = *(UnityEngine_Behaviour_o **)((longlong)pUVar6->m_Items + lVar9 + -0x20);
					if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
					UnityEngine_Behaviour__set_enabled(pUVar1,false);
				}
				pUVar6 = this->ColsByLevel;
				uVar7 = uVar7 + 1;
				lVar9 = lVar9 + 8;
			} while (pUVar6 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x44B160 Offset: 0x44A560 VA: 0x18044B160 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void GridPieceObjShooterAltCol__InitShadow(GridPieceObjShooterAltCol_o *this, MethodInfo *method)
		LevelMgr_o *pLVar1;
		GridPieceShadow_o *pGVar2;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		GridPieceInfo_o *pGVar5;
		code *pcVar6;
		bool bVar7;
		char cVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834420ef == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834420ef = '\x01';
		}
		if (this->super.super.Type != 0xb) {
	LAB_18044b317:
			GridPieceObj__InitShadow((GridPieceObj_o *)this);
			return;
		}
		pLVar1 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar1 != (LevelMgr_o *)0x0) {
			if (pLVar1->CurLevel != 2) goto LAB_18044b317;
			pGVar2 = this->super.super.Shadow;
			bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar7) {
				return;
			}
			cVar8 = this->IsBottomOfStack() /*virtual slot 21*/;
			if (cVar8 == '\0') {
				return;
			}
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
				if (*(uint *)&pGVar4->max_length < 0x3b) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pGVar5 = pGVar4->m_Items[0x3a];
				if (pGVar5 != (GridPieceInfo_o *)0x0) {
					GridPieceObj__InitShadow((GridPieceObj_o *)this,pGVar5->SprShadow);
					pGVar2 = this->super.super.Shadow;
					if ((pGVar2 != (GridPieceShadow_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
						UStack_18.z = pGVar5->ShadowScale.z;
						UStack_18.x = pGVar5->ShadowScale.x;
						UStack_18.y = pGVar5->ShadowScale.y;
						UnityEngine_Transform__set_localScale(pUVar9,&UStack_18);
						pGVar2 = this->super.super.Shadow;
						if ((pGVar2 != (GridPieceShadow_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
							UStack_18.z = pGVar5->ShadowPlacement.z;
							UStack_18.x = pGVar5->ShadowPlacement.x;
							UStack_18.y = pGVar5->ShadowPlacement.y;
							UnityEngine_Transform__set_localPosition(pUVar9,&UStack_18);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x44B630 Offset: 0x44AA30 VA: 0x18044B630 Slot: 18
	public override void RegisterColliders()
	{
		// Ghidra: void GridPieceObjShooterAltCol__RegisterColliders(GridPieceObjShooterAltCol_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Collider2D_array *pUVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834420f0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834420f0 = '\x01';
		}
		GridPieceObj__RegisterColliders((GridPieceObj_o *)this);
		pUVar4 = this->ColsByLevel;
		uVar5 = 0;
		if (pUVar4 != (UnityEngine_Collider2D_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pUVar4->max_length <= (int)uVar5) {
					return;
				}
				pUVar4 = this->ColsByLevel;
				if (pUVar4 == (UnityEngine_Collider2D_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar5) {
	LAB_18044b7fb:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				x = *(UnityEngine_Object_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar4 = this->ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0)) break;
					if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b7fb;
					__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar1->PieceColDict;
					if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) break;
					bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (!bVar3) {
						pGVar1 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar4 = this->ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0)) break;
						if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b7fb;
						__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict;
						if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
						System_Collections_Generic_Dictionary<object,_object>__Add(__this_01,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),(Il2CppObject *)this,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
					}
				}
				pUVar4 = this->ColsByLevel;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pUVar4 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x44AF90 Offset: 0x44A390 VA: 0x18044AF90 Slot: 19
	public override void DeregisterColliders()
	{
		// Ghidra: void GridPieceObjShooterAltCol__DeregisterColliders(GridPieceObjShooterAltCol_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Collider2D_array *pUVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834420f1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834420f1 = '\x01';
		}
		GridPieceObj__DeregisterColliders((GridPieceObj_o *)this);
		pUVar4 = this->ColsByLevel;
		uVar5 = 0;
		if (pUVar4 != (UnityEngine_Collider2D_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pUVar4->max_length <= (int)uVar5) {
					return;
				}
				pUVar4 = this->ColsByLevel;
				if (pUVar4 == (UnityEngine_Collider2D_array *)0x0) break;
				if (*(uint *)&pUVar4->max_length <= uVar5) {
	LAB_18044b158:
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				x = *(UnityEngine_Object_o **)((longlong)pUVar4->m_Items + lVar6 + -0x20);
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar4 = this->ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0)) break;
					if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b158;
					__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar1->PieceColDict;
					if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) break;
					bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (bVar3) {
						pGVar1 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar4 = this->ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0)) break;
						if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18044b158;
						__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict;
						if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
						System_Collections_Generic_Dictionary<object,_object>__Remove(__this_01,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
					}
				}
				pUVar4 = this->ColsByLevel;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pUVar4 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x44B810 Offset: 0x44AC10 VA: 0x18044B810
	public void .ctor()
	{
		// Ghidra: void GridPieceObjShooter___ctor__ICF2(GridPieceObjShooter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->MinShootCycle = 0.5;
		this->MaxShootCycle = 1.0;
		this->NumArrowsPerShot = 1;
		this->ArrowArc = 90.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
