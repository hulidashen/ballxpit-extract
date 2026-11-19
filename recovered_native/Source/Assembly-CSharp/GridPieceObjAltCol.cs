// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjAltCol
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjAltCol : GridPieceObj // TypeDefIndex: 562
{
	// Fields
	[NamedArray(typeof(LevelType))]
	public Collider2D[] ColsByLevel; // 0x1A0

	// Methods

	// RVA: 0x411360 Offset: 0x410760 VA: 0x180411360 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjAltCol__Init(GridPieceObjAltCol_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Behaviour_o *pUVar1;
		LevelMgr_o *pLVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Collider2D_array *pUVar5;
		uint uVar6;
		UnityEngine_Object_o *pUVar7;
		longlong lVar8;

		if (DAT_183441f6f == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f6f = '\x01';
		}
		pUVar5 = this->ColsByLevel;
		uVar6 = 0;
		if (pUVar5 != (UnityEngine_Collider2D_array *)0x0) {
			lVar8 = 0x20;
			do {
				if (*(int *)&pUVar5->max_length <= (int)uVar6) {
					pLVar2 = LevelMgr_TypeInfo->static_fields->I;
					if ((pLVar2 == (LevelMgr_o *)0x0) || (pUVar5 = this->ColsByLevel, pUVar5 == (UnityEngine_Collider2D_array *)0x0)) break;
					if (pLVar2->CurLevel < *(int *)&pUVar5->max_length) {
						pUVar5 = this->ColsByLevel;
						pLVar2 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar2 == (LevelMgr_o *)0x0) break;
						uVar6 = pLVar2->CurLevel;
						if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180411593;
						pUVar7 = (UnityEngine_Object_o *)pUVar5->m_Items[(int)uVar6];
						bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
						if (!bVar4) {
							pUVar5 = this->ColsByLevel;
							if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
							if (*(int *)&pUVar5->max_length == 0) goto LAB_180411593;
							pUVar7 = (UnityEngine_Object_o *)pUVar5->m_Items[0];
						}
						this->super.Col = (UnityEngine_Collider2D_o *)pUVar7;
						thunk_FUN_180331db0(&this->super.Col,pUVar7);
						pUVar1 = (UnityEngine_Behaviour_o *)this->super.Col;
						if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
						UnityEngine_Behaviour__set_enabled(pUVar1,true);
						this->RecalculateColBounds() /*virtual slot 69*/;
					}
					GridPieceObj__Init((GridPieceObj_o *)this,inst);
					return;
				}
				pUVar5 = this->ColsByLevel;
				if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
				if (*(uint *)&pUVar5->max_length <= uVar6) {
	LAB_180411593:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pUVar7 = *(UnityEngine_Object_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20);
				bVar4 = UnityEngine_Object__op_Inequality(pUVar7,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pUVar5 = this->ColsByLevel;
					if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) break;
					if (*(uint *)&pUVar5->max_length <= uVar6) goto LAB_180411593;
					pUVar1 = *(UnityEngine_Behaviour_o **)((longlong)pUVar5->m_Items + lVar8 + -0x20);
					if (pUVar1 == (UnityEngine_Behaviour_o *)0x0) break;
					UnityEngine_Behaviour__set_enabled(pUVar1,false);
				}
				pUVar5 = this->ColsByLevel;
				uVar6 = uVar6 + 1;
				lVar8 = lVar8 + 8;
			} while (pUVar5 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x411180 Offset: 0x410580 VA: 0x180411180 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void GridPieceObjAltCol__InitShadow(GridPieceObjAltCol_o *this, MethodInfo *method)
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

		if (DAT_183441f70 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f70 = '\x01';
		}
		if (this->super.Type != 4) {
	LAB_180411337:
			GridPieceObj__InitShadow((GridPieceObj_o *)this);
			return;
		}
		pLVar1 = LevelMgr_TypeInfo->static_fields->I;
		if (pLVar1 != (LevelMgr_o *)0x0) {
			if (pLVar1->CurLevel != 2) goto LAB_180411337;
			pGVar2 = this->super.Shadow;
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
					pGVar2 = this->super.Shadow;
					if ((pGVar2 != (GridPieceShadow_o *)0x0) && (pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2),pUVar9 != (UnityEngine_Transform_o *)0x0)) {
						UStack_18.z = pGVar5->ShadowScale.z;
						UStack_18.x = pGVar5->ShadowScale.x;
						UStack_18.y = pGVar5->ShadowScale.y;
						UnityEngine_Transform__set_localScale(pUVar9,&UStack_18);
						pGVar2 = this->super.Shadow;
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

	// RVA: 0x4115A0 Offset: 0x4109A0 VA: 0x1804115A0 Slot: 18
	public override void RegisterColliders()
	{
		// Ghidra: void GridPieceObjAltCol__RegisterColliders(GridPieceObjAltCol_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Collider2D_array *pUVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183441f71 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f71 = '\x01';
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
	LAB_18041176b:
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
					if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18041176b;
					__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar1->PieceColDict;
					if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) break;
					bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (!bVar3) {
						pGVar1 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar4 = this->ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0)) break;
						if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_18041176b;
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

	// RVA: 0x410FB0 Offset: 0x4103B0 VA: 0x180410FB0 Slot: 19
	public override void DeregisterColliders()
	{
		// Ghidra: void GridPieceObjAltCol__DeregisterColliders(GridPieceObjAltCol_o *this, MethodInfo *method)
		UnityEngine_Object_o *x;
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Collider2D_array *pUVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183441f72 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f72 = '\x01';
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
	LAB_180411178:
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
					if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_180411178;
					__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar1->PieceColDict;
					if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) break;
					bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,*(Il2CppObject **)((longlong)pUVar4->m_Items + lVar6 + -0x20),(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (bVar3) {
						pGVar1 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar4 = this->ColsByLevel, pUVar4 == (UnityEngine_Collider2D_array *)0x0)) break;
						if (*(uint *)&pUVar4->max_length <= uVar5) goto LAB_180411178;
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

	// RVA: 0x411780 Offset: 0x410B80 VA: 0x180411780
	public void .ctor()
	{
		// Ghidra: void GridPieceObjVoid___ctor__ICF10(GridPieceObjVoid_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}
