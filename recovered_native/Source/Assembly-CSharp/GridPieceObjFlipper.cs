// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjFlipper
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjFlipper : GridPieceObj // TypeDefIndex: 607
{
	// Fields
	public PolygonCollider2D PolCol; // 0x1A0
	[NamedArray(typeof(LevelType))]
	public GridPieceViz[] VizFlippedY; // 0x1A8
	public Vector2[] PolColDefault; // 0x1B0
	public Vector2[] PolColFlippedX; // 0x1B8
	public Vector2[] PolColFlippedY; // 0x1C0
	public Vector2[] PolColFlippedXY; // 0x1C8
	public bool[][] InnerGrid; // 0x1D0
	public float[] BotY; // 0x1D8

	// Methods

	// RVA: 0x426BA0 Offset: 0x425FA0 VA: 0x180426BA0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjFlipper__Init(GridPieceObjFlipper_o *this, GridPieceInst_o *inst, MethodInfo *method)
		char cVar1;
		float fVar2;
		GridPieceInst_o *pGVar3;
		GridPieceObj_o *x;
		EnemyMeshController_o *pEVar4;
		GridSpriteObj_o *pGVar5;
		UnityEngine_SpriteRenderer_o *pUVar6;
		UnityEngine_Quaternion_StaticFields *pUVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		GridPieceShadow_o *pGVar9;
		longlong lVar10;
		System_Single_array *pSVar11;
		code *pcVar12;
		int iVar13;
		float fVar14;
		bool bVar15;
		UnityEngine_Vector3_o *pUVar16;
		GridPieceInfo_o *pGVar17;
		UnityEngine_Transform_o *pUVar18;
		System_Boolean_array *pSVar19;
		System_Boolean_array_array *pSVar20;
		UnityEngine_PolygonCollider2D_o *__this_00;
		uint uVar21;
		uint uVar22;
		UnityEngine_Vector2_array *points;
		longlong lVar23;
		longlong lVar24;
		int iVar25;
		longlong lVar26;
		float fVar27;
		float fVar28;
		undefined8 uVar29;
		undefined8 uVar30;
		float fVar31;
		float fVar32;
		UnityEngine_Quaternion_o aUStack_78 [6];

		if (DAT_183441fe6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441fe6 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		pGVar3 = this->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
		if (pGVar3->BelowPiece != (GridPieceInst_o *)0x0) {
			x = ((pGVar3->BelowPiece)->fields).Obj;
			bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
			if (bVar15) {
				pGVar3 = this->super.Inst;
				if ((pGVar3 == (GridPieceInst_o *)0x0) || (pGVar3 = pGVar3->BelowPiece, pGVar3 == (GridPieceInst_o *)0x0)) goto LAB_180427af8;
				((this->super.Inst)->fields).IsFlippedX = pGVar3->IsFlippedX;
				pGVar3 = this->super.Inst;
				if ((pGVar3 == (GridPieceInst_o *)0x0) || (pGVar3 = pGVar3->BelowPiece, pGVar3 == (GridPieceInst_o *)0x0)) goto LAB_180427af8;
				((this->super.Inst)->fields).IsFlippedY = pGVar3->IsFlippedY;
			}
		}
		pEVar4 = this->super.MeshController;
		bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar4,(UnityEngine_Object_o *)0x0);
		if (!bVar15) {
			pGVar5 = this->super.SpriteObj;
			if (pGVar5 == (GridSpriteObj_o *)0x0) goto LAB_180427af8;
			pUVar6 = pGVar5->Rend;
			bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
			if (bVar15) {
				pGVar5 = this->super.SpriteObj;
				if (((pGVar5 == (GridSpriteObj_o *)0x0) || (pGVar3 = this->super.Inst, pGVar3 == (GridPieceInst_o *)0x0)) || (pUVar6 = pGVar5->Rend, pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180427af8;
				UnityEngine_SpriteRenderer__set_flipX(pUVar6,pGVar3->IsFlippedX);
				pGVar5 = this->super.SpriteObj;
				if (((pGVar5 == (GridSpriteObj_o *)0x0) || (pGVar3 = this->super.Inst, pGVar3 == (GridPieceInst_o *)0x0)) || (pUVar6 = pGVar5->Rend, pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180427af8;
				UnityEngine_SpriteRenderer__set_flipY(pUVar6,pGVar3->IsFlippedY);
			}
			goto LAB_1804272bf;
		}
		pEVar4 = this->super.MeshController;
		if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
		pUVar16 = UnityEngine_Transform__get_localScale((UnityEngine_Vector3_o *)aUStack_78,pUVar18);
		aUStack_78[0].x = pUVar16->x;
		aUStack_78[0].y = pUVar16->y;
		aUStack_78[0].z = pUVar16->z;
		fVar31 = SUB84(aUStack_78[0]._0_8_,4) * 0.975;
		pGVar3 = this->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
		iVar25 = 1;
		if (pGVar3->IsFlippedX == false) {
			iVar25 = -1;
		}
		iVar13 = -1;
		if (pGVar3->IsFlippedY == false) {
			iVar13 = 1;
		}
		pEVar4 = this->super.MeshController;
		fVar28 = (float)((uint)((float)aUStack_78[0]._0_8_ * 0.975) & 0x7fffffff) * (float)iVar25;
		fVar32 = (float)((uint)fVar31 & 0x7fffffff) * (float)iVar13;
		if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
		aUStack_78[0].y = fVar31;
		aUStack_78[0].x = fVar28;
		aUStack_78[0].z = fVar32;
		UnityEngine_Transform__set_localScale(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
		pGVar3 = this->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
		if (pGVar3->Type == 0xd) {
			pEVar4 = this->super.MeshController;
			if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_180427af8;
			pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4);
			uVar30._0_4_ = (float)iVar25 * 0.1;
			if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180427af8;
			uVar30._4_4_ = (float)iVar13 * -0.1;
			aUStack_78[0].z = 0.0;
			aUStack_78[0]._0_8_ = uVar30;
			UnityEngine_Transform__set_localPosition(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
			pGVar3 = this->super.Inst;
			if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
			pEVar4 = this->super.MeshController;
			if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_180427af8;
			pUVar18 = pEVar4->WrapperChar;
			if (pGVar3->IsFlippedY == false) {
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180427af8;
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar18);
				if (DAT_183441ca0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
					DAT_183441ca0 = '\x01';
				}
				pUVar7 = UnityEngine_Quaternion_TypeInfo->static_fields;
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180427af8;
				aUStack_78[0].x = (pUVar7->identityQuaternion).x;
				aUStack_78[0].y = (pUVar7->identityQuaternion).y;
				aUStack_78[0].z = (pUVar7->identityQuaternion).z;
				aUStack_78[0].w = (pUVar7->identityQuaternion).w;
				UnityEngine_Transform__set_localRotation(pUVar18,aUStack_78);
				pEVar4 = this->super.MeshController;
				if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar18 = pEVar4->WrapperChar, pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar18);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180427af8;
				aUStack_78[0].x = (pUVar8->zeroVector).x;
				aUStack_78[0].y = (pUVar8->zeroVector).y;
				aUStack_78[0].z = (pUVar8->zeroVector).z;
			}
			else {
				if ((pUVar18 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar18),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
				aUStack_78[0].z = 0.0;
				aUStack_78[0].x = 0.0;
				aUStack_78[0].y = 180.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
				pEVar4 = this->super.MeshController;
				if ((pEVar4 == (EnemyMeshController_o *)0x0) || ((pUVar18 = pEVar4->WrapperChar, pUVar18 == (UnityEngine_Transform_o *)0x0 || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar18),pUVar18 == (UnityEngine_Transform_o *)0x0)))) goto LAB_180427af8;
				aUStack_78[0].x = 0.23;
				aUStack_78[0].y = 0.0;
				aUStack_78[0].z = -0.7;
			}
	LAB_1804272b3:
			UnityEngine_Transform__set_localPosition(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
		}
		else {
			if (pGVar3->Type == 0xc) {
				pEVar4 = this->super.MeshController;
				if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_180427af8;
				pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4);
				uVar29._0_4_ = (float)iVar25 * 0.25;
				if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180427af8;
				aUStack_78[0].z = 0.0;
				uVar29._4_4_ = (float)iVar13 * -0.1;
				aUStack_78[0]._0_8_ = uVar29;
				goto LAB_1804272b3;
			}
			if (pGVar3->Type == 0x50) {
				pEVar4 = this->super.MeshController;
				if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_180427af8;
				aUStack_78[0].x = pEVar4->CustomPlacement.x;
				aUStack_78[0].y = pEVar4->CustomPlacement.y;
				fVar32 = (float)aUStack_78[0]._0_8_;
				fVar28 = SUB84(aUStack_78[0]._0_8_,4);
				fVar31 = pEVar4->CustomPlacement.z;
				pGVar3 = this->super.Inst;
				if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
				if (pGVar3->IsFlippedX == false) {
	LAB_180426f23:
					fVar32 = aUStack_78[0].x * -1.0;
					fVar28 = SUB84(aUStack_78[0]._0_8_,4);
					aUStack_78[0].y = fVar28;
					aUStack_78[0].x = fVar32;
				}
	LAB_180426f3e:
				pEVar4 = this->super.MeshController;
				if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
				aUStack_78[0].y = fVar28;
				aUStack_78[0].x = fVar32;
				aUStack_78[0].z = fVar31;
				goto LAB_1804272b3;
			}
			if (((((pGVar3->Type == 0x5a) || (pGVar3->Type == 0x59)) || (pGVar3->Type == 0x65)) || ((pGVar3->Type == 0x66 || (this->super.Type == 0x6e)))) || ((this->super.Type == 0x6f || (this->super.Type == 0x70)))) {
				pEVar4 = this->super.MeshController;
				if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_180427af8;
				aUStack_78[0].x = pEVar4->CustomPlacement.x;
				aUStack_78[0].y = pEVar4->CustomPlacement.y;
				fVar27 = (float)aUStack_78[0]._0_8_;
				fVar2 = pEVar4->CustomPlacement.z;
				pGVar3 = this->super.Inst;
				if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
				fVar14 = SUB84(aUStack_78[0]._0_8_,4);
				if (pGVar3->IsFlippedX != false) {
					fVar27 = fVar27 * -1.0;
					aUStack_78[0].y = fVar14;
					aUStack_78[0].x = fVar27;
				}
				pEVar4 = this->super.MeshController;
				if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
				aUStack_78[0].y = fVar14;
				aUStack_78[0].x = fVar27;
				aUStack_78[0].z = fVar2;
				UnityEngine_Transform__set_localPosition(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
				pEVar4 = this->super.MeshController;
				if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar4),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
				aUStack_78[0].y = fVar31;
				aUStack_78[0].x = fVar28 * -1.0;
				aUStack_78[0].z = fVar32;
				UnityEngine_Transform__set_localScale(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
			}
			else if (pGVar3->Type == 0x5b) {
				pEVar4 = this->super.MeshController;
				if (pEVar4 == (EnemyMeshController_o *)0x0) goto LAB_180427af8;
				aUStack_78[0].x = pEVar4->CustomPlacement.x;
				aUStack_78[0].y = pEVar4->CustomPlacement.y;
				fVar32 = (float)aUStack_78[0]._0_8_;
				fVar28 = SUB84(aUStack_78[0]._0_8_,4);
				fVar31 = pEVar4->CustomPlacement.z;
				pGVar3 = this->super.Inst;
				if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
				if (pGVar3->IsFlippedX != false) goto LAB_180426f23;
				goto LAB_180426f3e;
			}
		}
	LAB_1804272bf:
		pGVar3 = this->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
		if ((pGVar3->IsFlippedX == false) || (pGVar3->IsFlippedY == false)) {
			pGVar3 = this->super.Inst;
			__this_00 = this->PolCol;
			if (pGVar3->IsFlippedX == false) {
				if (__this_00 == (UnityEngine_PolygonCollider2D_o *)0x0) goto LAB_180427af8;
				if (pGVar3->IsFlippedY == false) {
					points = this->PolColDefault;
				}
				else {
					points = this->PolColFlippedY;
				}
			}
			else {
				if (__this_00 == (UnityEngine_PolygonCollider2D_o *)0x0) goto LAB_180427af8;
				points = this->PolColFlippedX;
			}
		}
		else {
			__this_00 = this->PolCol;
			if (__this_00 == (UnityEngine_PolygonCollider2D_o *)0x0) goto LAB_180427af8;
			points = this->PolColFlippedXY;
		}
		UnityEngine_PolygonCollider2D__SetPath(__this_00,0,points);
		(*(this->klass->vtable)._69_RecalculateColBounds.methodPtr)(this);
		pGVar9 = this->super.Shadow;
		bVar15 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
		if (bVar15) {
			pGVar3 = this->super.Inst;
			if ((pGVar3 == (GridPieceInst_o *)0x0) || (pGVar17 = GridPieceInst__GetInfo(pGVar3),pGVar17 == (GridPieceInfo_o *)0x0)) goto LAB_180427af8;
			aUStack_78[0].x = pGVar17->ShadowPlacement.x;
			aUStack_78[0].y = pGVar17->ShadowPlacement.y;
			fVar28 = (float)aUStack_78[0]._0_8_;
			fVar31 = pGVar17->ShadowPlacement.z;
			pGVar3 = this->super.Inst;
			if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
			fVar32 = SUB84(aUStack_78[0]._0_8_,4);
			if (pGVar3->IsFlippedX != false) {
				fVar28 = fVar28 * -1.0;
				aUStack_78[0].y = fVar32;
				aUStack_78[0].x = fVar28;
			}
			pGVar9 = this->super.Shadow;
			if ((pGVar9 == (GridPieceShadow_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180427af8;
			aUStack_78[0].y = fVar32;
			aUStack_78[0].x = fVar28;
			aUStack_78[0].z = fVar31;
			UnityEngine_Transform__set_localPosition(pUVar18,(UnityEngine_Vector3_o *)aUStack_78);
		}
		this->ResetSprite() /*virtual slot 65*/;
		pGVar3 = this->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180427af8;
		if (pGVar3->Type == 0xd) {
			pSVar20 = this->InnerGrid;
			if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
			if (*(int *)&pSVar20->max_length == 0) goto LAB_180427afe;
			pSVar19 = pSVar20->m_Items[0];
			if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
			if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
			pSVar19->m_Items[0] = true;
			pSVar20 = this->InnerGrid;
			if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
			if (*(uint *)&pSVar20->max_length < 2) goto LAB_180427afe;
			pSVar19 = pSVar20->m_Items[1];
			if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
			if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
			pSVar19->m_Items[0] = true;
			pSVar20 = this->InnerGrid;
			if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
			if (*(int *)&pSVar20->max_length == 0) goto LAB_180427afe;
			pSVar19 = pSVar20->m_Items[0];
			if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
			if (*(uint *)&pSVar19->max_length < 2) goto LAB_180427afe;
			pSVar19->m_Items[1] = true;
			pSVar20 = this->InnerGrid;
			if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
			if (*(uint *)&pSVar20->max_length < 2) goto LAB_180427afe;
			pSVar19 = pSVar20->m_Items[1];
	LAB_180427715:
			if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
			if (*(uint *)&pSVar19->max_length < 2) goto LAB_180427afe;
			pSVar19->m_Items[1] = false;
		}
		else {
			if (pGVar3->Type == 0xc) {
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar20->max_length == 0) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[0];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
				pSVar19->m_Items[0] = true;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar20->max_length < 2) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[1];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
				pSVar19->m_Items[0] = true;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar20->max_length < 3) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[2];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
				pSVar19->m_Items[0] = true;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar20->max_length == 0) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[0];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar19->max_length < 2) goto LAB_180427afe;
				pSVar19->m_Items[1] = true;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar20->max_length < 2) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[1];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar19->max_length < 2) goto LAB_180427afe;
				pSVar19->m_Items[1] = false;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar20->max_length < 3) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[2];
				goto LAB_180427715;
			}
			if (pGVar3->Type == 0x4e) {
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar20->max_length == 0) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[0];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
				pSVar19->m_Items[0] = true;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar20->max_length < 2) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[1];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar19->max_length == 0) goto LAB_180427afe;
				pSVar19->m_Items[0] = true;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(int *)&pSVar20->max_length == 0) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[0];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar19->max_length < 2) goto LAB_180427afe;
				pSVar19->m_Items[1] = false;
				pSVar20 = this->InnerGrid;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar20->max_length < 2) goto LAB_180427afe;
				pSVar19 = pSVar20->m_Items[1];
				if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
				if (*(uint *)&pSVar19->max_length < 2) goto LAB_180427afe;
				pSVar19->m_Items[1] = true;
			}
		}
		pGVar3 = this->super.Inst;
		if (pGVar3 != (GridPieceInst_o *)0x0) {
			lVar26 = 0x20;
			if (pGVar3->IsFlippedX != false) {
				pSVar20 = this->InnerGrid;
				uVar22 = 0;
				if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
				lVar24 = 0x20;
				for (; (int)uVar22 < *(int *)&pSVar20->max_length / 2; uVar22 = uVar22 + 1) {
					pSVar20 = this->InnerGrid;
					if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
					uVar21 = 0;
					iVar25 = *(int *)&pSVar20->max_length - uVar22;
					lVar23 = 0;
					while( true ) {
						pSVar20 = this->InnerGrid;
						if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
						if (*(uint *)&pSVar20->max_length <= uVar22) goto LAB_180427afe;
						lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar24 + -0x20);
						if (lVar10 == 0) goto LAB_180427af8;
						if (*(int *)(lVar10 + 0x18) <= (int)uVar21) break;
						lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar24 + -0x20);
						if (*(uint *)(lVar10 + 0x18) <= uVar21) goto LAB_180427afe;
						cVar1 = *(char *)(lVar10 + 0x20 + lVar23);
						pSVar20 = this->InnerGrid;
						if (*(uint *)&pSVar20->max_length <= iVar25 - 1U) goto LAB_180427afe;
						pSVar19 = pSVar20->m_Items[(longlong)iVar25 + -1];
						if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
						if (*(uint *)&pSVar19->max_length <= uVar21) goto LAB_180427afe;
						*(bool *)(*(longlong *)((longlong)pSVar20->m_Items + lVar24 + -0x20) + 0x20 + lVar23) = pSVar19->m_Items[lVar23] != false;
						pSVar20 = this->InnerGrid;
						if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
						if (*(uint *)&pSVar20->max_length <= iVar25 - 1U) goto LAB_180427afe;
						pSVar19 = pSVar20->m_Items[(longlong)iVar25 + -1];
						if (pSVar19 == (System_Boolean_array *)0x0) goto LAB_180427af8;
						if (*(uint *)&pSVar19->max_length <= uVar21) goto LAB_180427afe;
						uVar21 = uVar21 + 1;
						pSVar19->m_Items[lVar23] = cVar1 != '\0';
						lVar23 = lVar23 + 1;
					}
					lVar24 = lVar24 + 8;
				}
			}
			pGVar3 = this->super.Inst;
			if (pGVar3 != (GridPieceInst_o *)0x0) {
				if (pGVar3->IsFlippedY == false) {
	LAB_1804279cc:
					pSVar20 = this->InnerGrid;
					uVar22 = 0;
					if (pSVar20 != (System_Boolean_array_array *)0x0) {
						lVar24 = 0x20;
						while( true ) {
							if (*(int *)&pSVar20->max_length <= (int)uVar22) {
								return;
							}
							pSVar11 = this->BotY;
							if (pSVar11 == (System_Single_array *)0x0) break;
							if (*(uint *)&pSVar11->max_length <= uVar22) goto LAB_180427afe;
							uVar21 = 0;
							*(undefined4 *)((longlong)pSVar11->m_Items + lVar24 + -0x20) = 0xbf666666;
							lVar23 = 0;
							while( true ) {
								pSVar20 = this->InnerGrid;
								if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
								if (*(uint *)&pSVar20->max_length <= uVar22) goto LAB_180427afe;
								lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar26 + -0x20);
								if (lVar10 == 0) goto LAB_180427af8;
								if (*(int *)(lVar10 + 0x18) <= (int)uVar21) break;
								lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar26 + -0x20);
								if (*(uint *)(lVar10 + 0x18) <= uVar21) goto LAB_180427afe;
								if (*(char *)(lVar10 + 0x20 + lVar23) != '\0') break;
								pSVar11 = this->BotY;
								if (pSVar11 == (System_Single_array *)0x0) goto LAB_180427af8;
								if (*(uint *)&pSVar11->max_length <= uVar22) goto LAB_180427afe;
								uVar21 = uVar21 + 1;
								lVar23 = lVar23 + 1;
								*(float *)((longlong)pSVar11->m_Items + lVar24 + -0x20) = *(float *)((longlong)pSVar11->m_Items + lVar24 + -0x20) + 0.9;
							}
							pSVar20 = this->InnerGrid;
							uVar22 = uVar22 + 1;
							lVar24 = lVar24 + 4;
							lVar26 = lVar26 + 8;
							if (pSVar20 == (System_Boolean_array_array *)0x0) break;
						}
					}
				}
				else {
					pSVar20 = this->InnerGrid;
					uVar22 = 0;
					if (pSVar20 != (System_Boolean_array_array *)0x0) {
						lVar24 = 0;
						while (*(int *)&pSVar20->max_length != 0) {
							if (pSVar20->m_Items[0] == (System_Boolean_array *)0x0) goto LAB_180427af8;
							if (*(int *)&pSVar20->m_Items[0]->max_length / 2 <= (int)uVar22) goto LAB_1804279cc;
							pSVar20 = this->InnerGrid;
							if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
							if (*(int *)&pSVar20->max_length == 0) break;
							if (pSVar20->m_Items[0] == (System_Boolean_array *)0x0) goto LAB_180427af8;
							lVar23 = 0x20;
							iVar25 = *(int *)&pSVar20->m_Items[0]->max_length - uVar22;
							uVar21 = 0;
							while( true ) {
								pSVar20 = this->InnerGrid;
								if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
								if (*(int *)&pSVar20->max_length <= (int)uVar21) break;
								if (*(uint *)&pSVar20->max_length <= uVar21) goto LAB_180427afe;
								lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar23 + -0x20);
								if (lVar10 == 0) goto LAB_180427af8;
								if (*(uint *)(lVar10 + 0x18) <= uVar22) goto LAB_180427afe;
								cVar1 = *(char *)(lVar10 + 0x20 + lVar24);
								lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar23 + -0x20);
								if (*(uint *)(lVar10 + 0x18) <= iVar25 - 1U) goto LAB_180427afe;
								*(bool *)(*(longlong *)((longlong)pSVar20->m_Items + lVar23 + -0x20) + 0x20 + lVar24) = *(char *)(lVar10 + 0x1f + (longlong)iVar25) != '\0';
								pSVar20 = this->InnerGrid;
								if (pSVar20 == (System_Boolean_array_array *)0x0) goto LAB_180427af8;
								if (*(uint *)&pSVar20->max_length <= uVar21) goto LAB_180427afe;
								lVar10 = *(longlong *)((longlong)pSVar20->m_Items + lVar23 + -0x20);
								if (lVar10 == 0) goto LAB_180427af8;
								if (*(uint *)(lVar10 + 0x18) <= iVar25 - 1U) goto LAB_180427afe;
								uVar21 = uVar21 + 1;
								*(bool *)((longlong)iVar25 + 0x1f + lVar10) = cVar1 != '\0';
								lVar23 = lVar23 + 8;
							}
							uVar22 = uVar22 + 1;
							lVar24 = lVar24 + 1;
						}
	LAB_180427afe:
						FUN_1802b5700();
						pcVar12 = (code *)swi(3);
						(*pcVar12)();
						return;
					}
				}
			}
		}
	LAB_180427af8:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x426AA0 Offset: 0x425EA0 VA: 0x180426AA0 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void GridPieceObjFlipper__InitShadow(GridPieceObjFlipper_o *this, MethodInfo *method)
		GridPieceShadow_o *pGVar1;
		GridPieceInst_o *pGVar2;
		UnityEngine_SpriteRenderer_o *pUVar3;
		code *pcVar4;
		bool bVar5;
		bool value;

		if (DAT_183441fe7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441fe7 = '\x01';
		}
		GridPieceObj__InitShadow((GridPieceObj_o *)this);
		pGVar1 = this->super.Shadow;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			return;
		}
		pGVar2 = this->super.Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			bVar5 = pGVar2->IsFlippedX;
			value = bVar5 == false;
			if (((((this->super.Type == 0x59) || (this->super.Type == 0x5a)) || (this->super.Type == 0x5b)) || ((this->super.Type == 0x65 || (this->super.Type == 0x66)))) || ((this->super.Type == 0x6e || ((this->super.Type == 0x6f || (this->super.Type == 0x70)))))) {
				value = bVar5 != false;
			}
			pGVar1 = this->super.Shadow;
			if ((pGVar1 != (GridPieceShadow_o *)0x0) && (pUVar3 = pGVar1->Rend, pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)) {
				UnityEngine_SpriteRenderer__set_flipX(pUVar3,value);
				pGVar1 = this->super.Shadow;
				if ((pGVar1 != (GridPieceShadow_o *)0x0) && ((pGVar2 = this->super.Inst, pGVar2 != (GridPieceInst_o *)0x0 && (pUVar3 = pGVar1->Rend, pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0)))) {
					UnityEngine_SpriteRenderer__set_flipY(pUVar3,pGVar2->IsFlippedY);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x427B10 Offset: 0x426F10 VA: 0x180427B10 Slot: 67
	public override void ResetScale()
	{
		// Ghidra: void GridPieceObjFlipper__ResetScale(GridPieceObjFlipper_o *this, MethodInfo *method)
		GridPieceObj__ResetScale((GridPieceObj_o *)this);
		return;
	}

	// RVA: 0x426670 Offset: 0x425A70 VA: 0x180426670 Slot: 68
	public override void InitEditor()
	{
		// Ghidra: void GridPieceObjFlipper__InitEditor(GridPieceObjFlipper_o *this, MethodInfo *method)
		undefined4 uVar1;
		code *pcVar2;
		UnityEngine_Vector2_array *pUVar3;
		UnityEngine_PolygonCollider2D_o *pUVar4;
		UnityEngine_Vector2_array *pUVar5;
		longlong lVar6;
		uint uVar7;

		if (DAT_183441fe8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
			DAT_183441fe8 = '\x01';
		}
		GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)this);
		pUVar4 = this->PolCol;
		if ((pUVar4 != (UnityEngine_PolygonCollider2D_o *)0x0) && (pUVar3 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar3 != (UnityEngine_Vector2_array *)0x0)) {
			pUVar3 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,*(undefined4 *)&pUVar3->max_length);
			this->PolColDefault = pUVar3;
			thunk_FUN_180331db0(&this->PolColDefault);
			pUVar4 = this->PolCol;
			if ((pUVar4 != (UnityEngine_PolygonCollider2D_o *)0x0) && (pUVar3 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar3 != (UnityEngine_Vector2_array *)0x0)) {
				pUVar3 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,*(undefined4 *)&pUVar3->max_length);
				this->PolColFlippedX = pUVar3;
				thunk_FUN_180331db0(&this->PolColFlippedX);
				pUVar4 = this->PolCol;
				if ((pUVar4 != (UnityEngine_PolygonCollider2D_o *)0x0) && (pUVar3 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar3 != (UnityEngine_Vector2_array *)0x0)) {
					pUVar3 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,*(undefined4 *)&pUVar3->max_length);
					this->PolColFlippedY = pUVar3;
					thunk_FUN_180331db0(&this->PolColFlippedY);
					pUVar4 = this->PolCol;
					if ((pUVar4 != (UnityEngine_PolygonCollider2D_o *)0x0) && (pUVar3 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar3 != (UnityEngine_Vector2_array *)0x0)) {
						pUVar3 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,*(undefined4 *)&pUVar3->max_length);
						this->PolColFlippedXY = pUVar3;
						thunk_FUN_180331db0(&this->PolColFlippedXY);
						pUVar4 = this->PolCol;
						uVar7 = 0;
						if (pUVar4 != (UnityEngine_PolygonCollider2D_o *)0x0) {
							lVar6 = 0x20;
							while (pUVar3 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar3 != (UnityEngine_Vector2_array *)0x0) {
								if (*(int *)&pUVar3->max_length <= (int)uVar7) {
									return;
								}
								pUVar4 = this->PolCol;
								pUVar3 = this->PolColDefault;
								if ((pUVar4 == (UnityEngine_PolygonCollider2D_o *)0x0) || (pUVar5 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar5 == (UnityEngine_Vector2_array *)0x0)) break;
								if (*(uint *)&pUVar5->max_length <= uVar7) {
	LAB_180426a91:
									FUN_1802b5700();
									pcVar2 = (code *)swi(3);
									(*pcVar2)();
									return;
								}
								uVar1 = *(undefined4 *)((longlong)pUVar5->m_Items + lVar6 + -0x1c);
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(undefined4 *)((longlong)&(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) = *(undefined4 *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar5->m_Items + -4))->obj).klass + lVar6);
								*(undefined4 *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = uVar1;
								pUVar4 = this->PolCol;
								pUVar3 = this->PolColFlippedX;
								if ((pUVar4 == (UnityEngine_PolygonCollider2D_o *)0x0) || (pUVar5 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar5 == (UnityEngine_Vector2_array *)0x0)) break;
								if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_180426a91;
								uVar1 = *(undefined4 *)((longlong)pUVar5->m_Items + lVar6 + -0x1c);
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(undefined4 *)((longlong)&(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) = *(undefined4 *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar5->m_Items + -4))->obj).klass + lVar6);
								*(undefined4 *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = uVar1;
								pUVar4 = this->PolCol;
								pUVar3 = this->PolColFlippedY;
								if ((pUVar4 == (UnityEngine_PolygonCollider2D_o *)0x0) || (pUVar5 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar5 == (UnityEngine_Vector2_array *)0x0)) break;
								if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_180426a91;
								uVar1 = *(undefined4 *)((longlong)pUVar5->m_Items + lVar6 + -0x1c);
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(undefined4 *)((longlong)&(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) = *(undefined4 *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar5->m_Items + -4))->obj).klass + lVar6);
								*(undefined4 *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = uVar1;
								pUVar4 = this->PolCol;
								pUVar3 = this->PolColFlippedXY;
								if ((pUVar4 == (UnityEngine_PolygonCollider2D_o *)0x0) || (pUVar5 = UnityEngine_PolygonCollider2D__get_points(pUVar4),pUVar5 == (UnityEngine_Vector2_array *)0x0)) break;
								if (*(uint *)&pUVar5->max_length <= uVar7) goto LAB_180426a91;
								uVar1 = *(undefined4 *)((longlong)pUVar5->m_Items + lVar6 + -0x1c);
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(undefined4 *)((longlong)&(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) = *(undefined4 *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar5->m_Items + -4))->obj).klass + lVar6);
								*(undefined4 *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = uVar1;
								pUVar3 = this->PolColFlippedX;
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(float *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) = *(float *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) * -1.0;
								pUVar3 = this->PolColFlippedY;
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = *(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) * -1.0;
								pUVar3 = this->PolColFlippedY;
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = *(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) + 0.25;
								pUVar3 = this->PolColFlippedXY;
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(float *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) = *(float *)((longlong) &(((UnityEngine_Vector2_array *)(pUVar3->m_Items + -4))->obj).klass + lVar6) * -1.0;
								pUVar3 = this->PolColFlippedXY;
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								*(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = *(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) * -1.0;
								pUVar3 = this->PolColFlippedXY;
								if (pUVar3 == (UnityEngine_Vector2_array *)0x0) break;
								if (*(uint *)&pUVar3->max_length <= uVar7) goto LAB_180426a91;
								uVar7 = uVar7 + 1;
								*(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) = *(float *)((longlong)pUVar3->m_Items + lVar6 + -0x1c) + 0.25;
								lVar6 = lVar6 + 8;
								pUVar4 = this->PolCol;
								if (pUVar4 == (UnityEngine_PolygonCollider2D_o *)0x0) break;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x427B20 Offset: 0x426F20 VA: 0x180427B20 Slot: 65
	public override void ResetSprite()
	{
		// Ghidra: void GridPieceObjFlipper__ResetSprite(GridPieceObjFlipper_o *this, MethodInfo *method)
		uint uVar1;
		GridPieceInst_o *__this_00;
		LevelMgr_o *pLVar2;
		GridPieceViz_array *pGVar3;
		EnemyMeshController_o *x;
		GridSpriteObj_o *pGVar4;
		UnityEngine_SpriteRenderer_o *__this_01;
		code *pcVar5;
		bool bVar6;
		GridPieceInfo_o *__this_02;
		GridPieceViz_o *__this_03;

		if (DAT_183441fe9 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441fe9 = '\x01';
		}
		__this_00 = this->super.Inst;
		if (__this_00 == (GridPieceInst_o *)0x0) goto LAB_180427cec;
		if (__this_00->IsFlippedY == false) {
			__this_02 = GridPieceInst__GetInfo(__this_00);
			if ((__this_02 != (GridPieceInfo_o *)0x0) && (__this_03 = GridPieceInfo__GetCurViz(__this_02),__this_03 != (GridPieceViz_o *)0x0)) goto LAB_180427c8d;
		}
		else {
			pLVar2 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar2 == (LevelMgr_o *)0x0) || (pGVar3 = this->VizFlippedY, pGVar3 == (GridPieceViz_array *)0x0)) goto LAB_180427cec;
			if (pLVar2->CurLevel < *(int *)&pGVar3->max_length) {
				pGVar3 = this->VizFlippedY;
				pLVar2 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar2 == (LevelMgr_o *)0x0) goto LAB_180427cec;
				uVar1 = pLVar2->CurLevel;
				if (*(uint *)&pGVar3->max_length <= uVar1) goto LAB_180427cf2;
				if (pGVar3->m_Items[(int)uVar1] == (GridPieceViz_o *)0x0) goto LAB_180427c72;
				pGVar3 = this->VizFlippedY;
				pLVar2 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar2 == (LevelMgr_o *)0x0) || (pGVar3 == (GridPieceViz_array *)0x0)) goto LAB_180427cec;
				uVar1 = pLVar2->CurLevel;
				if (*(uint *)&pGVar3->max_length <= uVar1) goto LAB_180427cf2;
				__this_03 = pGVar3->m_Items[(int)uVar1];
			}
			else {
	LAB_180427c72:
				pGVar3 = this->VizFlippedY;
				if (pGVar3 == (GridPieceViz_array *)0x0) goto LAB_180427cec;
				if (*(int *)&pGVar3->max_length == 0) {
	LAB_180427cf2:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				__this_03 = pGVar3->m_Items[0];
			}
			if (__this_03 == (GridPieceViz_o *)0x0) goto LAB_180427cec;
	LAB_180427c8d:
			GridPieceViz__Apply(__this_03,(GridPieceObj_o *)this);
		}
		x = this->super.MeshController;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pGVar4 = this->super.SpriteObj;
			if ((pGVar4 == (GridSpriteObj_o *)0x0) || (__this_01 = pGVar4->Rend, __this_01 == (UnityEngine_SpriteRenderer_o *)0x0)) {
	LAB_180427cec:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)__this_01,false);
		}
		return;
	}

	// RVA: 0x4265B0 Offset: 0x4259B0 VA: 0x1804265B0 Slot: 70
	public override Vector3 GetLocalCenterPos()
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjFlipper__GetLocalCenterPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjFlipper_o *this, MethodInfo *method)
		float fVar1;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		GridPieceObj_Fields *pGVar4;
		float fVar5;
		UnityEngine_Vector3_o *pUVar6;

		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		fVar1 = this->super.CenterPos.z;
		pGVar4 = &this->super;
		fVar5 = (pGVar4->CenterPos).y;
		__return_storage_ptr__->x = (pGVar4->CenterPos).x;
		__return_storage_ptr__->y = fVar5;
		__return_storage_ptr__->z = fVar1;
		pGVar2 = this->super.Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (pGVar2->IsFlippedX != false) {
				__return_storage_ptr__->x = __return_storage_ptr__->x * -1.0;
			}
			pGVar2 = this->super.Inst;
			if (pGVar2 != (GridPieceInst_o *)0x0) {
				if (pGVar2->IsFlippedY != false) {
					__return_storage_ptr__->y = __return_storage_ptr__->y * -1.0;
				}
				return __return_storage_ptr__;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_o *)(*pcVar3)();
		return pUVar6;
	}

	// RVA: 0x426620 Offset: 0x425A20 VA: 0x180426620 Slot: 73
	public override bool HasUnevenFront()
	{
		// Ghidra: bool GridPieceObjFlipper__HasUnevenFront(GridPieceObjFlipper_o *this, MethodInfo *method)
		int iVar1;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		undefined uVar4;
		uint uVar5;

		pGVar2 = this->super.Inst;
		if (pGVar2 == (GridPieceInst_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		iVar1 = pGVar2->Type;
		if (iVar1 < 0x5c) {
			if (iVar1 == 0x4e) {
				return true;
			}
			uVar5 = iVar1 - 0x59;
		}
		else {
			if (iVar1 == 0x66) {
				return true;
			}
			uVar5 = iVar1 - 0x6e;
		}
		if (uVar5 < 3) {
			return true;
		}
		return ((this->super.Inst)->fields).IsFlippedY != false;
	}

	// RVA: 0x425C20 Offset: 0x425020 VA: 0x180425C20 Slot: 75
	public override float GetFrontYAtXPct(float pct)
	{
		// Ghidra: float GridPieceObjFlipper__GetFrontYAtXPct(GridPieceObjFlipper_o *this, float pct, MethodInfo *method)
		int iVar1;
		GridPieceInst_o *pGVar2;
		System_Single_array *pSVar3;
		code *pcVar4;
		uint uVar5;
		uint uVar6;
		float fVar7;
		double dVar8;
		float fVar9;

		pGVar2 = this->super.Inst;
		if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180426599;
		iVar1 = pGVar2->Type;
		if (0x5b < iVar1) {
			if (iVar1 == 0x66) {
				if (((this->super.Inst)->fields).IsFlippedX == false) {
					if (0.6 <= pct) {
						fVar9 = (pct - 0.6) / 0.4;
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * 1.355 - 1.125;
					}
				}
				else if (pct <= 0.4) {
					fVar9 = pct / 0.4;
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					return fVar9 * -1.355 + 0.23;
				}
				return -1.125;
			}
			if (iVar1 == 0x6e) {
				if (((this->super.Inst)->fields).IsFlippedX == false) {
					if (pct < 0.25) {
						fVar9 = pct * 4.0;
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * 0.5000001 - 1.2;
					}
					if (pct < 0.75) {
						fVar9 = (pct - 0.25) + (pct - 0.25);
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							return -0.45;
						}
						return fVar9 * 0.25 - 0.7;
					}
					fVar9 = (pct - 0.75) * 4.0;
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					return fVar9 * 0.45 - 0.45;
				}
				if (0.25 <= pct) {
					if (pct < 0.75) {
						fVar9 = (pct - 0.25) + (pct - 0.25);
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * -0.25 - 0.45;
					}
					fVar9 = (pct - 0.75) * 4.0;
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					return fVar9 * -0.5000001 - 0.7;
				}
				fVar9 = pct * 4.0;
				fVar7 = 0.0;
				if (fVar9 < 0.0) {
					fVar9 = 0.0;
				}
				else if (1.0 < fVar9) {
					fVar9 = -0.45;
					goto LAB_180426056;
				}
				fVar9 = fVar9 * -0.45;
				goto LAB_180426056;
			}
			if (iVar1 == 0x6f) {
				if (((this->super.Inst)->fields).IsFlippedX == false) {
					if (pct < 0.25) {
						return -1.0;
					}
					if (pct < 0.75) {
						fVar9 = (pct - 0.25) + (pct - 0.25);
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * 0.65 - 1.15;
					}
					fVar9 = (pct - 0.75) * 4.0;
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					return fVar9 * 1.5 - 0.5;
				}
				if (0.25 <= pct) {
					if (0.75 <= pct) {
						return -1.0;
					}
					fVar9 = (pct - 0.25) + (pct - 0.25);
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					return fVar9 * -0.65 - 0.5;
				}
				fVar9 = pct * 4.0;
				fVar7 = 1.0;
				if (fVar9 < 0.0) {
					fVar9 = 0.0;
				}
				else if (1.0 < fVar9) {
					fVar9 = 1.0;
				}
				fVar9 = fVar9 * -1.5;
				goto LAB_180426056;
			}
			if (iVar1 == 0x70) {
				if (((this->super.Inst)->fields).IsFlippedX == false) {
					if (pct < 0.25) {
						fVar9 = pct * 4.0;
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * -0.4 - 0.8;
					}
					if (pct < 0.5) {
						return -1.2;
					}
					if (pct < 0.75) {
						fVar9 = (pct - 0.5) * 4.0;
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * 1.3 - 1.1;
					}
				}
				else if (0.25 <= pct) {
					if (pct < 0.5) {
						fVar9 = (pct - 0.25) * 4.0;
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * -1.3 + 0.2;
					}
					if (pct < 0.75) {
						return -1.2;
					}
					fVar9 = (pct - 0.75) * 4.0;
					if (fVar9 < 0.0) {
						fVar9 = 0.0;
					}
					else if (1.0 < fVar9) {
						fVar9 = 1.0;
					}
					return fVar9 * 0.4 - 1.2;
				}
				return 0.2;
			}
	LAB_1804262ec:
			pSVar3 = this->BotY;
			if (pSVar3 != (System_Single_array *)0x0) {
				iVar1 = *(int *)&pSVar3->max_length;
				if (DAT_183441c97 == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441c97 = '\x01';
				}
				pSVar3 = this->BotY;
				if (pSVar3 != (System_Single_array *)0x0) {
					dVar8 = (double)FUN_18034a680((double)((float)iVar1 * pct));
					uVar6 = (uint)dVar8;
					if ((int)uVar6 < 0) {
						uVar5 = 0;
					}
					else {
						uVar5 = *(int *)&pSVar3->max_length - 1;
						if ((int)uVar6 <= (int)uVar5) {
							uVar5 = uVar6;
						}
					}
					if (*(uint *)&pSVar3->max_length <= uVar5) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						fVar9 = (float)(*pcVar4)();
						return fVar9;
					}
					return pSVar3->m_Items[(int)uVar5];
				}
			}
	LAB_180426599:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			fVar9 = (float)(*pcVar4)();
			return fVar9;
		}
		if (iVar1 == 0x4e) {
			fVar9 = (float)((uint)(pct - 0.5) & 0x7fffffff);
			fVar9 = 1.0 - (fVar9 + fVar9);
			if (fVar9 < 0.0) {
				fVar9 = 0.0;
			}
			else if (1.0 < fVar9) {
				fVar9 = 1.0;
			}
			return fVar9 * -0.5 - 0.9;
		}
		if (iVar1 == 0x59) {
			pGVar2 = this->super.Inst;
			if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180426599;
			if (pGVar2->IsFlippedX != false) {
				fVar9 = 1.0 - pct;
				if (fVar9 < 0.0) {
					fVar9 = 0.0;
				}
				else if (1.0 < fVar9) {
					return -1.0;
				}
				return fVar9 * -1.0 + 0.0;
			}
		}
		else {
			if (iVar1 != 0x5a) {
				if (iVar1 == 0x5b) {
					if ((pct < 0.3333333) || (0.6666667 < pct)) {
						return 0.5625;
					}
					pGVar2 = this->super.Inst;
					fVar9 = (pct - 0.3333333) * 3.0;
					if (pGVar2 != (GridPieceInst_o *)0x0) {
						if (pGVar2->IsFlippedX != false) {
							fVar9 = 1.0 - fVar9;
							if (fVar9 < 0.0) {
								fVar9 = 0.0;
							}
							else if (1.0 < fVar9) {
								fVar9 = 1.0;
							}
							return fVar9 * 1.125 - 1.6875;
						}
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						return fVar9 * 1.125 - 1.6875;
					}
					goto LAB_180426599;
				}
				goto LAB_1804262ec;
			}
			pGVar2 = this->super.Inst;
			if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180426599;
			if (pGVar2->IsFlippedX == false) {
				if (pct < 0.5) {
					return -1.0;
				}
				fVar9 = (pct - 0.5) + (pct - 0.5);
				if (fVar9 < 0.0) {
					fVar9 = 0.0;
				}
				else if (1.0 < fVar9) {
					return 0.0;
				}
				return fVar9 - 1.0;
			}
			if (0.5 <= pct) {
				return -1.0;
			}
			pct = pct + pct;
		}
		fVar7 = 0.0;
		if (pct < 0.0) {
			pct = 0.0;
		}
		else if (1.0 < pct) {
			fVar9 = -1.0;
			goto LAB_180426056;
		}
		fVar9 = pct * -1.0;
	LAB_180426056:
		return fVar9 + fVar7;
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
