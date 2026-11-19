// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BallPreview
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BallPreview : MonoBehaviour // TypeDefIndex: 954
{
	// Fields
	public static BallPreview I; // 0x0
	public Line StartLine; // 0x20
	public Line BounceLine; // 0x28
	protected Vector2 _aimDir; // 0x30
	public Color CurColor; // 0x38
	protected bool _isEnabled; // 0x48
	protected float _t; // 0x4C
	protected CoroutineHandle _colorAnim; // 0x50

	// Methods

	// RVA: 0x4EFCE0 Offset: 0x4EF0E0 VA: 0x1804EFCE0 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void BallPreview__Awake(BallPreview_o *this, MethodInfo *method)
		System_Action_o *__this_00;
		BallPreview_o *pBVar1;

		if (DAT_183442509 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			DAT_183442509 = '\x01';
		}
		BallPreview_TypeInfo->static_fields->I = this;
		pBVar1 = this;
		thunk_FUN_180331db0(BallPreview_TypeInfo->static_fields,this);
		this->SetInputEnabled(CONCAT71((int7)((ulonglong)pBVar1 >> 8),1)) /*virtual slot 5*/;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._7_MyUpdate.method);
		MECUtl__RunEmulateUpdate(__this_00,(UnityEngine_MonoBehaviour_o *)this,0);
		return;
	}

	// RVA: 0x4F12E0 Offset: 0x4F06E0 VA: 0x1804F12E0 Slot: 5
	public virtual void SetInputEnabled(bool isEnabled)
	{
		// Ghidra: void BallPreview__SetInputEnabled__ICF20(BallPreview_o *this, bool isEnabled, MethodInfo *method)
		// 注意: 这段机器码被 24 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_isEnabled = isEnabled;
		return;
	}

	// RVA: 0x49CFD0 Offset: 0x49C3D0 VA: 0x18049CFD0
	public bool IsInputEnabled()
	{
		// Ghidra: bool SlidingPanel__IsAnimating__ICF33(SlidingPanel_o *this, MethodInfo *method)
		// 注意: 这段机器码被 37 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isAnimating;
	}

	// RVA: 0x4F1140 Offset: 0x4F0540 VA: 0x1804F1140
	public void SetAlpha(float alpha)
	{
		// Ghidra: void BallPreview__SetAlpha(BallPreview_o *this, float alpha, MethodInfo *method)
		Shapes_Line_o *pSVar1;
		code *pcVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		undefined4 *puVar6;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		float fStack_4c;

		pSVar1 = this->StartLine;
		if (pSVar1 != (Shapes_Line_o *)0x0) {
			puVar6 = (undefined4 *)(*(pSVar1->klass->vtable)._4_get_Color.methodPtr)(&uStack_58,pSVar1,(pSVar1->klass->vtable)._4_get_Color.method);
			pSVar1 = this->StartLine;
			uVar3 = *puVar6;
			uVar4 = puVar6[1];
			uVar5 = puVar6[2];
			if (pSVar1 != (Shapes_Line_o *)0x0) {
				uStack_58 = uVar3;
				uStack_54 = uVar4;
				uStack_50 = uVar5;
				fStack_4c = alpha;
				pSVar1->set_Color(&uStack_58) /*virtual slot 5*/;
				pSVar1 = this->BounceLine;
				if (pSVar1 != (Shapes_Line_o *)0x0) {
					uStack_58 = uVar3;
					uStack_54 = uVar4;
					uStack_50 = uVar5;
					fStack_4c = alpha;
					pSVar1->set_Color(&uStack_58) /*virtual slot 5*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F1260 Offset: 0x4F0660 VA: 0x1804F1260 Slot: 6
	public virtual void SetColor(Color c)
	{
		// Ghidra: void BallPreview__SetColor(BallPreview_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		Shapes_Line_o *pSVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fStack_18;
		float fStack_14;
		float fStack_10;
		float fStack_c;

		fVar3 = c->r;
		fVar4 = c->g;
		fVar5 = c->b;
		fVar6 = c->a;
		this->CurColor.r = fVar3;
		this->CurColor.g = fVar4;
		this->CurColor.b = fVar5;
		this->CurColor.a = fVar6;
		pSVar1 = this->StartLine;
		if (pSVar1 != (Shapes_Line_o *)0x0) {
			fStack_18 = fVar3;
			fStack_14 = fVar4;
			fStack_10 = fVar5;
			fStack_c = fVar6;
			pSVar1->set_Color(&fStack_18) /*virtual slot 5*/;
			pSVar1 = this->BounceLine;
			if (pSVar1 != (Shapes_Line_o *)0x0) {
				fStack_18 = c->r;
				fStack_14 = c->g;
				fStack_10 = c->b;
				fStack_c = c->a;
				pSVar1->set_Color(&fStack_18) /*virtual slot 5*/;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F00C0 Offset: 0x4EF4C0 VA: 0x1804F00C0 Slot: 7
	protected virtual void MyUpdate()
	{
		// Ghidra: void BallPreview__MyUpdate(BallPreview_o *this, MethodInfo *method)
		Shapes_Line_o *__this_00;
		Shapes_Line_o *pSVar1;
		code *pcVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		int32_t iVar6;
		undefined4 *puVar7;
		float fVar8;
		float fVar9;
		undefined4 uVar10;
		undefined4 uStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;

		if (DAT_18344250a == '\0') {
			FUN_1802b54c0();
			DAT_18344250a = '\x01';
		}
		uVar10 = 0x3f400000;
		if (this->_isEnabled == false) {
			iVar6 = SceneMgr__GetCurScene();
			if (iVar6 == 3) {
				if (PlayerPrefsMgr_TypeInfo->static_fields->sAutofire != false) goto LAB_1804f0153;
			}
			uVar10 = 0x3eb33333;
		}
		else {
	LAB_1804f0153:
			fVar9 = this->_t;
			fVar8 = UnityEngine_Time__get_deltaTime();
			pSVar1 = this->StartLine;
			fVar8 = fVar8 + fVar9;
			this->_t = fVar8;
			if (pSVar1 == (Shapes_Line_o *)0x0) goto LAB_1804f02c0;
			fVar9 = (float)FUN_18034c010(fVar8 * 4.0,0x3f800000);
			Shapes_Line__set_DashOffset(pSVar1,fVar9);
			pSVar1 = this->StartLine;
			__this_00 = this->BounceLine;
			if (pSVar1 == (Shapes_Line_o *)0x0) goto LAB_1804f02c0;
			fVar9 = Shapes_Line__get_DashOffset__ICF2(pSVar1);
			if (__this_00 == (Shapes_Line_o *)0x0) goto LAB_1804f02c0;
			Shapes_Line__set_DashOffset(__this_00,fVar9);
		}
		pSVar1 = this->StartLine;
		if (pSVar1 != (Shapes_Line_o *)0x0) {
			puVar7 = (undefined4 *)(*(pSVar1->klass->vtable)._4_get_Color.methodPtr)(&uStack_58,pSVar1,(pSVar1->klass->vtable)._4_get_Color.method);
			pSVar1 = this->StartLine;
			uVar3 = *puVar7;
			uVar4 = puVar7[1];
			uVar5 = puVar7[2];
			if (pSVar1 != (Shapes_Line_o *)0x0) {
				uStack_58 = uVar3;
				uStack_54 = uVar4;
				uStack_50 = uVar5;
				uStack_4c = uVar10;
				pSVar1->set_Color(&uStack_58) /*virtual slot 5*/;
				pSVar1 = this->BounceLine;
				if (pSVar1 != (Shapes_Line_o *)0x0) {
					uStack_58 = uVar3;
					uStack_54 = uVar4;
					uStack_50 = uVar5;
					uStack_4c = uVar10;
					pSVar1->set_Color(&uStack_58) /*virtual slot 5*/;
					return;
				}
			}
		}
	LAB_1804f02c0:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4F07D0 Offset: 0x4EFBD0 VA: 0x1804F07D0 Slot: 8
	public virtual void SetAimDir(Vector3 pos, Vector2 aimDir, int firstBounceMask = -9999, int secondBounceMask = -9999)
	{
		// Ghidra: void BallPreview__SetAimDir(BallPreview_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o aimDir, int32_t firstBounceMask, int32_t secondBounceMask, MethodInfo *method)
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_RaycastHit2D____o *pSVar2;
		SceneMgr_o *pSVar3;
		GridMgr_o *pGVar4;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar5;
		UnityEngine_Vector2_o origin;
		bool bVar6;
		int32_t index;
		int32_t iVar7;
		int32_t iVar8;
		UnityEngine_RaycastHit2D_array *results;
		int64_t iVar9;
		UnityEngine_Collider2D_o *pUVar10;
		Il2CppObject *pIVar11;
		UnityEngine_Component_o *pUVar12;
		UnityEngine_GameObject_o *pUVar13;
		UnityEngine_Vector2_Fields UVar14;
		UnityEngine_Rect_Fields *pUVar15;
		Shapes_Line_o *pSVar16;
		longlong lVar17;
		longlong lVar18;
		uint uVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector2_Fields UStackX_10;
		UnityEngine_Vector2_Fields UStack_148;
		float fStack_140;
		undefined auStack_138 [20];
		float fStack_124;
		float fStack_120;
		float fStack_11c;
		float fStack_118;
		UnityEngine_Rect_Fields UStack_110;
		undefined auStack_100 [8];
		float fStack_f8;
		float fStack_f4;
		float fStack_f0;
		UnityEngine_Rect_Fields UStack_e8;
		UnityEngine_Rect_Fields UStack_d8;
		float fStack_c8;
		UnityEngine_Rect_Fields UStack_b8;
		UnityEngine_Rect_Fields UStack_a8;
		float fStack_98;

		UStackX_8 = aimDir.fields;
		if (DAT_18344250b == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_18344250b = '\x01';
		}
		fStack_f0 = 0.0;
		fStack_98 = 0.0;
		UStack_110 = (UnityEngine_Rect_Fields)ZEXT816(0);
		_auStack_100 = ZEXT816(0);
		UStack_b8 = (UnityEngine_Rect_Fields)ZEXT816(0);
		UStack_a8 = (UnityEngine_Rect_Fields)ZEXT816(0);
		if (firstBounceMask == -9999) {
			firstBounceMask = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
		}
		if (secondBounceMask == -9999) {
			secondBounceMask = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
		}
		pSVar16 = this->StartLine;
		this->_aimDir.fields = aimDir.fields;
		if (pSVar16 != (Shapes_Line_o *)0x0) {
			UStack_148.x = pos->x;
			UStack_148.y = pos->y;
			fStack_140 = pos->z;
			Shapes_Line__set_Start(pSVar16,(UnityEngine_Vector3_o *)&UStack_148);
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (ColMgr_o *)0x0) {
				index = ColMgr__GetAvailRaycastHit(pCVar1);
				UVar14.x = pos->x;
				UVar14.y = pos->y;
				fStack_140 = pos->z;
				fStack_118 = 0.0;
				auStack_138._0_16_ = ZEXT816(0);
				unique0x100002d6 = ZEXT816(0);
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				UStack_148 = UVar14;
				if ((pCVar1 != (ColMgr_o *)0x0) && (pSVar2 = pCVar1->RaycastAlloc,pSVar2 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
					results = (UnityEngine_RaycastHit2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
					iVar7 = UnityEngine_Physics2D__RaycastNonAlloc((UnityEngine_Vector2_o)UVar14,aimDir,results,99.0,firstBounceMask);
					uVar19 = 0;
					if (0 < iVar7) {
						UStackX_10 = (UnityEngine_Vector2_Fields)(longlong)iVar7;
						lVar18 = 0;
						lVar17 = 0;
						do {
							pCVar1 = ColMgr_TypeInfo->static_fields->I;
							if (((pCVar1 == (ColMgr_o *)0x0) || (pSVar2 = pCVar1->RaycastAlloc,pSVar2 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__), iVar9 == 0)) goto LAB_1804f1125;
							if (*(uint *)(iVar9 + 0x18) <= uVar19) {
								FUN_1802b5700();
								pcVar5 = (code *)swi(3);
								(*pcVar5)();
								return;
							}
							UStack_110 = *(UnityEngine_Rect_Fields *)(lVar17 + 0x20 + iVar9);
							_auStack_100 = *(undefined (*) [16])(lVar17 + 0x30 + iVar9);
							fStack_f0 = *(float *)(lVar17 + 0x40 + iVar9);
							pSVar3 = SceneMgr_TypeInfo->static_fields->I;
							if (pSVar3 == (SceneMgr_o *)0x0) goto LAB_1804f1125;
							if (pSVar3->CurScene != 3) {
	LAB_1804f0c12:
								pUVar12 = (UnityEngine_Component_o *)UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)&UStack_110);
								if ((pUVar12 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject(pUVar12),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f1125;
								iVar7 = UnityEngine_GameObject__get_layer(pUVar13);
								pCVar1 = ColMgr_TypeInfo->static_fields->I;
								if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1804f1125;
								iVar8 = ColMgr__GetGameLayer(pCVar1,0);
								if (iVar7 != iVar8) {
									pUVar12 = (UnityEngine_Component_o *)UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)&UStack_110);
									if ((pUVar12 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_gameObject(pUVar12),pUVar13 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804f1125;
									iVar7 = UnityEngine_GameObject__get_layer(pUVar13);
									pCVar1 = ColMgr_TypeInfo->static_fields->I;
									if (pCVar1 == (ColMgr_o *)0x0) goto LAB_1804f1125;
									iVar8 = ColMgr__GetGameLayer(pCVar1,9);
									bVar6 = iVar7 == iVar8;
	LAB_1804f0cf9:
									if (!bVar6) goto LAB_1804f0cff;
								}
								fStack_118 = fStack_f0;
								auStack_138._0_16_ = (undefined  [16])UStack_110;
								stack0xfffffffffffffed8 = _auStack_100;
								fVar24 = UStack_110.m_XMin;
								fVar25 = UStack_110.m_YMin;
								fVar26 = UStack_110.m_Width;
								fVar27 = UStack_110.m_Height;
								fVar20 = (float)auStack_100._0_4_;
								fVar21 = (float)auStack_100._4_4_;
								fVar22 = fStack_f8;
								fVar23 = fStack_f4;
								goto LAB_1804f0d24;
							}
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1804f1125;
							__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar4->PieceColDict;
							pUVar10 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)&UStack_110);
							if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1804f1125;
							bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)pUVar10,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
							if (!bVar6) goto LAB_1804f0c12;
							pGVar4 = GridMgr_TypeInfo->static_fields->I;
							if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1804f1125;
							__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar4->PieceColDict;
							pUVar10 = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)&UStack_110);
							if ((__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (pIVar11 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)pUVar10,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__), pIVar11 == (Il2CppObject *)0x0)) goto LAB_1804f1125;
							if (pIVar11[6].monitor != (void *)0x0) {
								iVar7 = *(int32_t *)((longlong)pIVar11[6].monitor + 0x10);
								bVar6 = StatUtl__IsGhostly(iVar7);
								bVar6 = !bVar6;
								goto LAB_1804f0cf9;
							}
	LAB_1804f0cff:
							uVar19 = uVar19 + 1;
							lVar18 = lVar18 + 1;
							lVar17 = lVar17 + 0x24;
						} while (lVar18 < (longlong)UStackX_10);
					}
					fVar24 = (float)auStack_138._0_4_;
					fVar25 = (float)auStack_138._4_4_;
					fVar26 = (float)auStack_138._8_4_;
					fVar27 = (float)auStack_138._12_4_;
					fVar20 = (float)auStack_138._16_4_;
					fVar21 = fStack_124;
					fVar22 = fStack_120;
					fVar23 = fStack_11c;
	LAB_1804f0d24:
					UStack_e8.m_YMin = fVar25;
					UStack_e8.m_XMin = fVar24;
					UStack_e8.m_Width = fVar26;
					UStack_e8.m_Height = fVar27;
					UStack_d8.m_YMin = fVar21;
					UStack_d8.m_XMin = fVar20;
					UStack_d8.m_Width = fVar22;
					UStack_d8.m_Height = fVar23;
					fStack_c8 = fStack_118;
					bVar6 = UnityEngine_RaycastHit2D__op_Implicit((UnityEngine_RaycastHit2D_o *)&UStack_e8);
					pSVar16 = this->BounceLine;
					if (pSVar16 != (Shapes_Line_o *)0x0) {
						if (bVar6) {
							pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar16);
							if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f1125;
							UnityEngine_GameObject__SetActive(pUVar13,true);
							pSVar16 = this->StartLine;
							UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_138);
							if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
							fStack_140 = 0.0;
							UStack_148 = UStackX_10;
							Shapes_Line__set_End(pSVar16,(UnityEngine_Vector3_o *)&UStack_148);
							pSVar16 = this->BounceLine;
							UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_138);
							if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
							fStack_140 = 0.0;
							UStack_148 = UStackX_10;
							Shapes_Line__set_Start(pSVar16,(UnityEngine_Vector3_o *)&UStack_148);
							UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_138);
							fVar24 = (UStackX_8.y * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.x * (float)((uint)UStackX_10.x ^ 0x80000000)) * -2.0;
							UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(fVar24 * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.y,fVar24 * (float)((uint)UStackX_10.x ^ 0x80000000) + UStackX_8.x);
							UVar14 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
							UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_138);
							fVar25 = UVar14.x;
							UStackX_10.y = UVar14.y;
							fVar24 = UStackX_10.y;
							fVar26 = fVar25 * 0.001 + UStackX_8.x;
							fVar27 = UStackX_10.y * 0.001 + UStackX_8.y;
							UStackX_10 = UVar14;
							origin.y = fVar27;
							origin.x = fVar26;
							pUVar15 = (UnityEngine_Rect_Fields *)UnityEngine_Physics2D__Raycast((UnityEngine_RaycastHit2D_o *)&UStack_e8,origin,(UnityEngine_Vector2_o)UVar14,2.0,secondBounceMask);
							fStack_c8 = pUVar15[2].m_XMin;
							UStack_e8 = *pUVar15;
							UStack_b8 = *pUVar15;
							UStack_d8 = pUVar15[1];
							UStack_a8 = pUVar15[1];
							fStack_98 = fStack_c8;
							bVar6 = UnityEngine_RaycastHit2D__op_Implicit((UnityEngine_RaycastHit2D_o *)&UStack_e8);
							pSVar16 = this->BounceLine;
							if (bVar6) {
								UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)&UStack_b8);
								if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
								fVar25 = UStackX_8.x;
								fVar24 = UStackX_8.y;
							}
							else {
								UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_138);
								fVar25 = fVar25 + fVar25 + UStackX_8.x;
								fVar24 = fVar24 + fVar24 + UStackX_8.y;
								if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
							}
							fStack_140 = 0.0;
							UStack_148.y = fVar24;
							UStack_148.x = fVar25;
						}
						else {
							pUVar13 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar16);
							if (pUVar13 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f1125;
							UnityEngine_GameObject__SetActive(pUVar13,false);
							pSVar16 = this->StartLine;
							UStack_148 = UVar14;
							if (pSVar16 == (Shapes_Line_o *)0x0) goto LAB_1804f1125;
							UStack_148.y = UStackX_8.y * 99.0 + UVar14.y;
							UStack_148.x = UStackX_8.x * 99.0 + UVar14.x;
							fStack_140 = pos->z + 0.0;
						}
						Shapes_Line__set_End(pSVar16,(UnityEngine_Vector3_o *)&UStack_148);
						pCVar1 = ColMgr_TypeInfo->static_fields->I;
						if (pCVar1 != (ColMgr_o *)0x0) {
							ColMgr__ReleaseRaycastHit(pCVar1,index);
							return;
						}
					}
				}
			}
		}
	LAB_1804f1125:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4EFDC0 Offset: 0x4EF1C0 VA: 0x1804EFDC0
	private RaycastHit2D GetRCHit(Vector3 startPos, Vector2 aimDir, CharMetaInst worker)
	{
		// Ghidra: UnityEngine_RaycastHit2D_o * BallPreview__GetRCHit(UnityEngine_RaycastHit2D_o *__return_storage_ptr__, BallPreview_o *this, UnityEngine_Vector3_o *startPos, UnityEngine_Vector2_o aimDir, CharMetaInst_o *worker, MethodInfo *method)
		UnityEngine_Vector2_o origin;
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_RaycastHit2D____o *pSVar2;
		BaseGridMgr_o *pBVar3;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		code *pcVar4;
		int32_t index;
		int32_t iVar5;
		UnityEngine_RaycastHit2D_array *results;
		int64_t iVar6;
		UnityEngine_Collider2D_o *key;
		UnityEngine_RaycastHit2D_o *pUVar7;
		undefined auStack_68 [8];
		float fStack_60;
		float fStack_5c;
		undefined auStack_58 [8];
		float fStack_50;
		float fStack_4c;
		int32_t iStack_48;

		if (DAT_18344250c == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_18344250c = '\x01';
		}
		__return_storage_ptr__->m_Centroid = (UnityEngine_Vector2_Fields)0x0;
		__return_storage_ptr__->m_Point = (UnityEngine_Vector2_Fields)0x0;
		iStack_48 = 0;
		__return_storage_ptr__->m_Normal = (UnityEngine_Vector2_Fields)0x0;
		__return_storage_ptr__->m_Distance = 0.0;
		__return_storage_ptr__->m_Fraction = 0.0;
		__return_storage_ptr__->m_Collider = 0;
		_auStack_68 = ZEXT816(0);
		_auStack_58 = ZEXT816(0);
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			index = ColMgr__GetAvailRaycastHit(pCVar1);
			origin.x = startPos->x;
			origin.y = startPos->y;
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if ((pCVar1 != (ColMgr_o *)0x0) && (pSVar2 = pCVar1->RaycastAlloc,pSVar2 != (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) {
				results = (UnityEngine_RaycastHit2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
				iVar5 = ColMgr_TypeInfo->static_fields->kLayerMaskBounce;
				iVar5 = UnityEngine_Physics2D__RaycastNonAlloc(origin,aimDir,results,99.0,iVar5);
				__return_storage_ptr__->m_Centroid = (UnityEngine_Vector2_Fields)0x0;
				__return_storage_ptr__->m_Point = (UnityEngine_Vector2_Fields)0x0;
				__return_storage_ptr__->m_Normal = (UnityEngine_Vector2_Fields)0x0;
				__return_storage_ptr__->m_Distance = 0.0;
				__return_storage_ptr__->m_Fraction = 0.0;
				__return_storage_ptr__->m_Collider = 0;
				UnityEngine_RaycastHit2D__set_distance__ICF6(__return_storage_ptr__,0.0);
				if (0 < iVar5) {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar1 == (ColMgr_o *)0x0) || (pSVar2 = pCVar1->RaycastAlloc,pSVar2 == (System_Collections_Generic_List_RaycastHit2D____o *)0x0)) goto LAB_1804f00a7;
					iVar6 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<RaycastHit2D[]>_get_Item__);
					if (iVar6 == 0) goto LAB_1804f00a7;
					if (*(int *)(iVar6 + 0x18) == 0) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						pUVar7 = (UnityEngine_RaycastHit2D_o *)(*pcVar4)();
						return pUVar7;
					}
					_auStack_68 = *(undefined (*) [16])(iVar6 + 0x20);
					_auStack_58 = *(undefined (*) [16])(iVar6 + 0x30);
					iStack_48 = *(int32_t *)(iVar6 + 0x40);
					pBVar3 = BaseGridMgr_TypeInfo->static_fields->I;
					if (pBVar3 == (BaseGridMgr_o *)0x0) goto LAB_1804f00a7;
					__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)pBVar3->BuildingColDict;
					key = UnityEngine_RaycastHit2D__get_collider((UnityEngine_RaycastHit2D_o *)auStack_68);
					if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1804f00a7;
					System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)key,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
					__return_storage_ptr__->m_Centroid.x = (float)auStack_68._0_4_;
					__return_storage_ptr__->m_Centroid.y = (float)auStack_68._4_4_;
					__return_storage_ptr__->m_Point.x = fStack_60;
					__return_storage_ptr__->m_Point.y = fStack_5c;
					__return_storage_ptr__->m_Normal.x = (float)auStack_58._0_4_;
					__return_storage_ptr__->m_Normal.y = (float)auStack_58._4_4_;
					__return_storage_ptr__->m_Distance = fStack_50;
					__return_storage_ptr__->m_Fraction = fStack_4c;
					__return_storage_ptr__->m_Collider = iStack_48;
				}
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if (pCVar1 != (ColMgr_o *)0x0) {
					ColMgr__ReleaseRaycastHit(pCVar1,index);
					return __return_storage_ptr__;
				}
			}
		}
	LAB_1804f00a7:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		pUVar7 = (UnityEngine_RaycastHit2D_o *)(*pcVar4)();
		return pUVar7;
	}

	// RVA: 0x4F02D0 Offset: 0x4EF6D0 VA: 0x1804F02D0
	public void SetAimDirWorker(Vector3 pos, Vector2 aimDir, CharMetaInst worker)
	{
		// Ghidra: void BallPreview__SetAimDirWorker(BallPreview_o *this, UnityEngine_Vector3_o *pos, UnityEngine_Vector2_o aimDir, CharMetaInst_o *worker, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Rect_Fields *pUVar2;
		UnityEngine_GameObject_o *pUVar3;
		UnityEngine_Vector2_Fields aimDir_00;
		Shapes_Line_o *pSVar4;
		undefined8 uVar5;
		float fVar6;
		float fVar7;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector2_Fields UStackX_10;
		UnityEngine_Vector2_Fields UStack_c8;
		undefined8 uStack_c0;
		undefined auStack_b8 [32];
		float fStack_98;
		undefined auStack_90 [32];
		float fStack_70;
		UnityEngine_RaycastHit2D_o aUStack_68 [2];

		auStack_b8._0_16_ = ZEXT816(0);
		this->_aimDir.fields = aimDir.fields;
		fStack_98 = 0.0;
		pSVar4 = this->StartLine;
		fStack_70 = 0.0;
		auStack_90._0_16_ = ZEXT816(0);
		auStack_90._16_16_ = ZEXT816(0);
		UStackX_8 = aimDir.fields;
		auStack_b8._16_16_ = auStack_b8._0_16_;
		if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
		UStack_c8.x = pos->x;
		UStack_c8.y = pos->y;
		uStack_c0._0_4_ = pos->z;
		Shapes_Line__set_Start(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8);
		UStack_c8.x = pos->x;
		UStack_c8.y = pos->y;
		uStack_c0 = CONCAT44(uStack_c0._4_4_,pos->z);
		pUVar2 = (UnityEngine_Rect_Fields *)BallPreview__GetRCHit(aUStack_68,this,(UnityEngine_Vector3_o *)&UStack_c8,aimDir,worker);
		auStack_b8._0_16_ = *(undefined (*) [16])pUVar2;
		auStack_b8._16_16_ = *(undefined (*) [16])(pUVar2 + 1);
		fStack_98 = pUVar2[2].m_XMin;
		fVar6 = UnityEngine_RaycastHit2D__get_distance__ICF2((UnityEngine_RaycastHit2D_o *)auStack_b8);
		pSVar4 = this->BounceLine;
		if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
		if (fVar6 <= 0.0) {
			pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar4);
			if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f07c8;
			UnityEngine_GameObject__SetActive(pUVar3,false);
			pSVar4 = this->StartLine;
			UStack_c8.x = pos->x;
			UStack_c8.y = pos->y;
			fVar6 = UStack_c8.x;
			if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
			UStack_c8.y = UStackX_8.y * 99.0 + UStack_c8.y;
			UStack_c8.x = UStackX_8.x * 99.0 + fVar6;
			uStack_c0 = CONCAT44(uStack_c0._4_4_,pos->z + 0.0);
			goto LAB_1804f0622;
		}
		pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar4);
		if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804f07c8;
		UnityEngine_GameObject__SetActive(pUVar3,true);
		pSVar4 = this->StartLine;
		UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8);
		if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
		uStack_c0 = uStack_c0 & 0xffffffff00000000;
		UStack_c8 = UStackX_10;
		Shapes_Line__set_End(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8);
		pSVar4 = this->BounceLine;
		UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8);
		if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
		uStack_c0 = uStack_c0 & 0xffffffff00000000;
		UStack_c8 = UStackX_10;
		Shapes_Line__set_Start(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8);
		uVar5 = 0;
		UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8);
		if (-0.5 <= UStackX_10.y) {
	LAB_1804f064b:
			this->SetInputEnabled(CONCAT71((int7)((ulonglong)uVar5 >> 8),1)) /*virtual slot 5*/;
			UStack_c8.x = 1.0;
			UStack_c8.y = 1.0;
			uStack_c0 = 0x3f2666663f800000;
			this->SetColor(&UStack_c8) /*virtual slot 6*/;
			UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_b8);
			fVar6 = (UStackX_8.y * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.x * (float)((uint)UStackX_10.x ^ 0x80000000)) * -2.0;
			UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(fVar6 * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.y,fVar6 * (float)((uint)UStackX_10.x ^ 0x80000000) + UStackX_8.x);
			aimDir_00 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
			UStackX_10 = aimDir_00;
			UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8);
			uStack_c0 = uStack_c0 & 0xffffffff00000000;
			UStack_c8 = UStackX_8;
			pUVar2 = (UnityEngine_Rect_Fields *)BallPreview__GetRCHit(aUStack_68,this,(UnityEngine_Vector3_o *)&UStack_c8,(UnityEngine_Vector2_o)aimDir_00,worker);
			auStack_90._0_16_ = *(undefined (*) [16])pUVar2;
			auStack_90._16_16_ = *(undefined (*) [16])(pUVar2 + 1);
			fStack_70 = pUVar2[2].m_XMin;
			fVar6 = UnityEngine_RaycastHit2D__get_distance__ICF2((UnityEngine_RaycastHit2D_o *)auStack_90);
			pSVar4 = this->BounceLine;
			if (fVar6 <= 0.0) {
				UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8);
				fVar6 = UStackX_10.x + UStackX_10.x + UStackX_8.x;
				fVar7 = UStackX_10.y + UStackX_10.y + UStackX_8.y;
				goto LAB_1804f0609;
			}
			UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_90);
			if (pSVar4 == (Shapes_Line_o *)0x0) goto LAB_1804f07c8;
			fVar7 = UStackX_8.y;
			fVar6 = UStackX_8.x;
		}
		else {
			uVar5 = 0;
			UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_b8);
			if (0.0 <= UStackX_10.y) goto LAB_1804f064b;
			uVar5 = 0;
			UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_b8);
			if (0.1 < (float)((uint)UStackX_10.x & 0x7fffffff)) goto LAB_1804f064b;
			this->SetInputEnabled(0) /*virtual slot 5*/;
			UStack_c8.x = 0.9;
			UStack_c8.y = 0.3;
			uStack_c0 = 0x3f2666663e99999a;
			(*(this->klass->vtable)._6_SetColor.methodPtr)(this);
			UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_RaycastHit2D__get_normal__ICF3((UnityEngine_RaycastHit2D_o *)auStack_b8);
			fVar6 = (UStackX_8.y * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.x * (float)((uint)UStackX_10.x ^ 0x80000000)) * -2.0;
			UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(fVar6 * (float)((uint)UStackX_10.y ^ 0x80000000) + UStackX_8.y,fVar6 * (float)((uint)UStackX_10.x ^ 0x80000000) + UStackX_8.x);
			UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
			pSVar4 = this->BounceLine;
			UStackX_10 = (UnityEngine_Vector2_Fields) UnityEngine_Rect__get_size__ICF2((UnityEngine_Rect_o *)auStack_b8);
			fVar6 = UStackX_8.x + UStackX_10.x;
			fVar7 = UStackX_8.y + UStackX_10.y;
	LAB_1804f0609:
			if (pSVar4 == (Shapes_Line_o *)0x0) {
	LAB_1804f07c8:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		UStack_c8.y = fVar7;
		UStack_c8.x = fVar6;
		uStack_c0 = uStack_c0 & 0xffffffff00000000;
	LAB_1804f0622:
		Shapes_Line__set_End(pSVar4,(UnityEngine_Vector3_o *)&UStack_c8);
		return;
	}

	// RVA: 0x4EFDA0 Offset: 0x4EF1A0 VA: 0x1804EFDA0
	public Vector2 GetAimDir()
	{
		// Ghidra: UnityEngine_Vector2_o BallPreview__GetAimDir(BallPreview_o *this, MethodInfo *method)
		return (UnityEngine_Vector2_o)this->_aimDir.fields;
	}

	// RVA: 0x4F12F0 Offset: 0x4F06F0 VA: 0x1804F12F0
	public void .ctor()
	{
		// Ghidra: void BallPreview___ctor(BallPreview_o *this, MethodInfo *method)
		this->CurColor.r = 1.0;
		this->CurColor.g = 1.0;
		this->CurColor.b = 1.0;
		this->CurColor.a = 1.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
