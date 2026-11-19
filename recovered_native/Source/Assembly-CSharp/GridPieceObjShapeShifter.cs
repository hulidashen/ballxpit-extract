// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjShapeShifter（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjShapeShifter : GridPieceObj // TypeDefIndex: 693
{
	// Fields
	private CoroutineHandle _update; // 0x1A0
	[Header("ShapeShift")]
	public float MinShapeShiftCycle; // 0x1A4
	public float MaxShapeShiftCycle; // 0x1A8
	public int CurShiftIdx; // 0x1AC
	public Collider2D[] ShiftColliders; // 0x1B0
	private CoroutineHandle _shiftAnim; // 0x1B8

	// Methods

	// RVA: 0x4491D0 Offset: 0x4485D0 VA: 0x1804491D0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjShapeShifter__Init(GridPieceObjShapeShifter_o *this, GridPieceInst_o *inst, MethodInfo *method)
		byte bVar1;
		GridPieceInst_o *pGVar2;
		GridPieceObj_o *pGVar3;
		UnityEngine_Collider2D_array *pUVar4;
		code *pcVar5;
		bool bVar6;
		int32_t idx;
		MEC_CoroutineHandle_o MVar7;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_1834420cc == '\0') {
			FUN_1802b54c0(&GridPieceObjShapeShifter_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420cc = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		pGVar2 = this->super.Inst;
		if (pGVar2 == (GridPieceInst_o *)0x0) goto LAB_180449395;
		if (pGVar2->BelowPiece != (GridPieceInst_o *)0x0) {
			pGVar3 = ((pGVar2->BelowPiece)->fields).Obj;
			bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar3,(UnityEngine_Object_o *)0x0);
			if (bVar6) {
				pGVar2 = this->super.Inst;
				if ((pGVar2 == (GridPieceInst_o *)0x0) || (pGVar2 = pGVar2->BelowPiece, pGVar2 == (GridPieceInst_o *)0x0)) goto LAB_180449395;
				pGVar3 = pGVar2->Obj;
				if (pGVar3 == (GridPieceObj_o *)0x0) goto LAB_180449395;
				bVar1 = (GridPieceObjShapeShifter_TypeInfo->_2).naturalAligment;
				if (((pGVar3->klass->_2).naturalAligment < bVar1) || ((pGVar3->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)GridPieceObjShapeShifter_TypeInfo)) {
					FUN_1802b4830(pGVar3);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				idx = *(int32_t *)((longlong)&pGVar3[1].monitor + 4);
				goto LAB_1804492ee;
			}
		}
		pUVar4 = this->ShiftColliders;
		if (pUVar4 == (UnityEngine_Collider2D_array *)0x0) {
	LAB_180449395:
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		idx = UnityEngine_Random__Range__ICF2(0,*(int32_t *)&pUVar4->max_length);
	LAB_1804492ee:
		GridPieceObjShapeShifter__SetShiftIdx(this,idx,true);
		if (DAT_1834420ce == '\0') {
			FUN_1802b54c0(&GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
			DAT_1834420ce = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
		MVar7 = MEC_Timing__RunCoroutine(coroutine);
		this->_update._id = (int32_t)MVar7._id;
		return;
	}

	// RVA: 0x4494A0 Offset: 0x4488A0 VA: 0x1804494A0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjShapeShifter__Reset(GridPieceObjShapeShifter_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834420cd == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420cd = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_shiftAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_update._id);
		return;
	}

	// RVA: 0x411D10 Offset: 0x411110 VA: 0x180411D10
	private float PickRandomCycle()
	{
		// Ghidra: float GridPieceObjLaser__PickRandomCycle__ICF6(GridPieceObjLaser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 6 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;

		fVar1 = UnityEngine_Random__Range(this->MinShootCycle,this->MaxShootCycle);
		return fVar1;
	}

	[IteratorStateMachine(typeof(GridPieceObjShapeShifter.<_MyUpdate>d__9))]
	// RVA: 0x449BC0 Offset: 0x448FC0 VA: 0x180449BC0
	private IEnumerator<float> _MyUpdate()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShapeShifter___MyUpdate(GridPieceObjShapeShifter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420ce == '\0') {
			FUN_1802b54c0(&GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
			DAT_1834420ce = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_MyUpdate>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x449510 Offset: 0x448910 VA: 0x180449510
	public void SetShiftIdx(int idx, bool force = False)
	{
		// Ghidra: void GridPieceObjShapeShifter__SetShiftIdx(GridPieceObjShapeShifter_o *this, int32_t idx, bool force, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Collider2D_array *pUVar3;
		UnityEngine_Behaviour_o *__this_00;
		GridPieceInst_o *pGVar4;
		GridPieceObj_o *x;
		GridPieceObjShapeShifter_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar5;
		EnemyMeshController_o *pEVar6;
		UnityEngine_Component_o *pUVar7;
		GridPieceShadow_o *pGVar8;
		code *pcVar9;
		byte bVar10;
		bool bVar11;
		MEC_CoroutineHandle_o MVar12;
		UnityEngine_Transform_o *pUVar13;
		GridPieceInfo_o *pGVar14;
		Il2CppObject *msg;
		UnityEngine_Collider2D_array *pUVar15;
		uint uVar16;
		longlong lVar17;
		undefined8 uVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		undefined8 uStack_a8;
		undefined8 uStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [8];

		if (DAT_1834420cf == '\0') {
			FUN_1802b54c0(&GridPieceObjShapeShifter_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420cf = '\x01';
		}
		MVar12._id = (MEC_CoroutineHandle_Fields)this->_shiftAnim._id;
		this->CurShiftIdx = idx;
		MEC_Timing__KillCoroutines(MVar12);
		bVar10 = this->IsBottomOfStack() /*virtual slot 21*/;
		pUVar15 = this->ShiftColliders;
		uVar16 = 0;
		if (pUVar15 != (UnityEngine_Collider2D_array *)0x0) {
			lVar17 = 0x20;
			do {
				pUVar3 = this->ShiftColliders;
				if (*(int *)&pUVar15->max_length <= (int)uVar16) {
					if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) break;
					uVar16 = this->CurShiftIdx;
					if (*(uint *)&pUVar3->max_length <= uVar16) {
	LAB_180449b2c:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					this->super.Col = pUVar3->m_Items[(int)uVar16];
					thunk_FUN_180331db0(&this->super.Col);
					GridPieceObj__InitEditor__ICF2((GridPieceObj_o *)this);
					(*(this->klass->vtable)._69_RecalculateColBounds.methodPtr)(this);
					pGVar4 = this->super.Inst;
					if (pGVar4 == (GridPieceInst_o *)0x0) break;
					if (pGVar4->AbovePiece != (GridPieceInst_o *)0x0) {
						x = ((pGVar4->AbovePiece)->fields).Obj;
						bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
						if (bVar11) {
							pGVar4 = this->super.Inst;
							if (((pGVar4 == (GridPieceInst_o *)0x0) || (pGVar4 = pGVar4->AbovePiece, pGVar4 == (GridPieceInst_o *)0x0)) || (__this_01 = (GridPieceObjShapeShifter_o *)pGVar4->Obj,__this_01 == (GridPieceObjShapeShifter_o *)0x0)) break;
							bVar10 = (GridPieceObjShapeShifter_TypeInfo->_2).naturalAligment;
							if (((__this_01->klass->_2).naturalAligment < bVar10) || ((__this_01->klass->_2).typeHierarchy[(ulonglong)bVar10 - 1] != (Il2CppClass *)GridPieceObjShapeShifter_TypeInfo)) {
								FUN_1802b4830(__this_01);
								pcVar9 = (code *)swi(3);
								(*pcVar9)();
								return;
							}
							GridPieceObjShapeShifter__SetShiftIdx(__this_01,idx,force);
						}
					}
					if (force) {
						if (idx == 1) {
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
							uVar1._0_4_ = (pUVar5->oneVector).x;
							uVar1._4_4_ = (pUVar5->oneVector).y;
							fVar20 = (float)((ulonglong)uVar1 >> 0x20) * 0.75;
							fVar22 = (float)uVar1 * 0.75;
							fVar19 = (pUVar5->oneVector).z * 0.75;
							fVar21 = 45.0;
							uStack_a8._4_4_ = fVar20;
							uStack_a8._0_4_ = fVar22;
							fVar23 = 0.0;
							uVar18 = 0;
							UStack_88.y = 0.0;
							UStack_88.z = 0.0;
							aUStack_78[0]._0_8_ = uStack_a8;
						}
						else {
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
							uStack_a8._0_4_ = (pUVar5->oneVector).x;
							uStack_a8._4_4_ = (pUVar5->oneVector).y;
							fVar22 = (float)uStack_a8;
							fVar20 = SUB84(uStack_a8,4);
							fVar19 = (pUVar5->oneVector).z;
							aUStack_78[0]._0_8_ = uStack_a8;
							if (DAT_183441b81 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441b81 = '\x01';
							}
							pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
							uVar18._0_4_ = (pUVar5->zeroVector).x;
							uVar18._4_4_ = (pUVar5->zeroVector).y;
							fVar23 = (pUVar5->zeroVector).z;
							fVar21 = (float)((ulonglong)uVar18 >> 0x20);
							UStack_88.x = (float)uVar18;
							UStack_88.y = fVar21;
						}
						pEVar6 = this->super.MeshController;
						if (((pEVar6 == (EnemyMeshController_o *)0x0) || (pUVar7 = (UnityEngine_Component_o *)pEVar6->RendPlatform,pUVar7 == (UnityEngine_Component_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_transform(pUVar7),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
						UStack_88.x = fVar22;
						UStack_88.y = fVar20;
						UStack_88.z = fVar19;
						UnityEngine_Transform__set_localScale(pUVar13,&UStack_88);
						pEVar6 = this->super.MeshController;
						if (((pEVar6 == (EnemyMeshController_o *)0x0) || (pUVar7 = (UnityEngine_Component_o *)pEVar6->RendPlatform,pUVar7 == (UnityEngine_Component_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_transform(pUVar7),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
						UStack_88.x = (float)uVar18;
						UStack_88.y = fVar21;
						UStack_88.z = fVar23;
						UnityEngine_Transform__set_localEulerAngles(pUVar13,&UStack_88);
						pEVar6 = this->super.MeshController;
						if (((pEVar6 == (EnemyMeshController_o *)0x0) || (pUVar13 = pEVar6->WrapperChar, pUVar13 == (UnityEngine_Transform_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar13),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
						UStack_88.x = fVar22;
						UStack_88.y = fVar20;
						UStack_88.z = fVar19;
						UnityEngine_Transform__set_localScale(pUVar13,&UStack_88);
						pGVar8 = this->super.Shadow;
						bVar11 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
						if (bVar11) {
							pGVar4 = this->super.Inst;
							if ((pGVar4 == (GridPieceInst_o *)0x0) || (pGVar14 = GridPieceInst__GetInfo(pGVar4),pGVar14 == (GridPieceInfo_o *)0x0)) break;
							uVar2._0_4_ = pGVar14->ShadowScale.x;
							uVar2._4_4_ = pGVar14->ShadowScale.y;
							pGVar8 = this->super.Shadow;
							fVar20 = pGVar14->ShadowScale.z;
							fVar22 = aUStack_78[0].x * (float)uVar2;
							aUStack_78[0]._0_8_ = uVar2;
							if ((pGVar8 == (GridPieceShadow_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar8),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
							aUStack_78[0].y = uStack_a8._4_4_ * SUB84(uVar2,4);
							aUStack_78[0].x = fVar22;
							aUStack_78[0].z = fVar19 * fVar20;
							UnityEngine_Transform__set_localScale(pUVar13,aUStack_78);
							pGVar8 = this->super.Shadow;
							uStack_98._4_4_ = fVar23;
							uStack_98._0_4_ = (float)uVar18;
							if ((pGVar8 == (GridPieceShadow_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar8),pUVar13 == (UnityEngine_Transform_o *)0x0)) break;
							aUStack_78[0].x = (float)uStack_98;
							aUStack_78[0].y = uStack_98._4_4_;
							aUStack_78[0].z = fVar21;
							UnityEngine_Transform__set_localEulerAngles(pUVar13,aUStack_78);
						}
					}
					else {
						if (DAT_1834420d0 == '\0') {
							FUN_1802b54c0(&GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
							DAT_1834420d0 = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor);
						*(int32_t *)&msg[2].klass = idx;
						MVar12 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						this->_shiftAnim._id = (int32_t)MVar12._id;
					}
					return;
				}
				if (pUVar3 == (UnityEngine_Collider2D_array *)0x0) break;
				if (*(uint *)&pUVar3->max_length <= uVar16) goto LAB_180449b2c;
				__this_00 = *(UnityEngine_Behaviour_o **)((longlong)pUVar3->m_Items + lVar17 + -0x20);
				if (__this_00 == (UnityEngine_Behaviour_o *)0x0) break;
				UnityEngine_Behaviour__set_enabled(__this_00,(bool)(uVar16 == this->CurShiftIdx & bVar10));
				pUVar15 = this->ShiftColliders;
				uVar16 = uVar16 + 1;
				lVar17 = lVar17 + 8;
			} while (pUVar15 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11))]
	// RVA: 0x449B40 Offset: 0x448F40 VA: 0x180449B40
	private IEnumerator<float> _AnimateShiftIdx(int idx)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShapeShifter___AnimateShiftIdx(GridPieceObjShapeShifter_o *this, int32_t idx, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420d0 == '\0') {
			FUN_1802b54c0(&GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
			DAT_1834420d0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = idx;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x449110 Offset: 0x448510 VA: 0x180449110
	private Vector3 GetTgtPlatformScale(int idx)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjShapeShifter__GetTgtPlatformScale(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjShapeShifter_o *this, int32_t idx, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;
		undefined8 uVar4;

		if (idx != 1) {
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar3 = (pUVar2->oneVector).y;
			fVar1 = (pUVar2->oneVector).z;
			__return_storage_ptr__->x = (pUVar2->oneVector).x;
			__return_storage_ptr__->y = fVar3;
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		if (DAT_183441c9d == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441c9d = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		uVar4._0_4_ = (pUVar2->oneVector).x;
		uVar4._4_4_ = (pUVar2->oneVector).y;
		fVar1 = (pUVar2->oneVector).z;
		uVar4 = CONCAT44((pUVar2->oneVector).y * 0.75,(float)uVar4 * 0.75);
		__return_storage_ptr__->x = (float)(int)uVar4;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar4 >> 0x20);
		__return_storage_ptr__->z = fVar1 * 0.75;
		return __return_storage_ptr__;
	}

	// RVA: 0x4490A0 Offset: 0x4484A0 VA: 0x1804490A0
	private Vector3 GetTgtPlatformRot(int idx)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObjShapeShifter__GetTgtPlatformRot(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObjShapeShifter_o *this, int32_t idx, MethodInfo *method)
		float fVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		float fVar3;

		if (idx != 1) {
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar3 = (pUVar2->zeroVector).y;
			fVar1 = (pUVar2->zeroVector).z;
			__return_storage_ptr__->x = (pUVar2->zeroVector).x;
			__return_storage_ptr__->y = fVar3;
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		__return_storage_ptr__->y = 45.0;
		__return_storage_ptr__->z = 0.0;
		__return_storage_ptr__->x = 0.0;
		return __return_storage_ptr__;
	}

	// RVA: 0x4493B0 Offset: 0x4487B0 VA: 0x1804493B0 Slot: 18
	public override void RegisterColliders()
	{
		// Ghidra: void GridPieceObjShapeShifter__RegisterColliders(GridPieceObjShapeShifter_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;
		UnityEngine_Collider2D_array *pUVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_1834420d1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420d1 = '\x01';
		}
		pUVar3 = this->ShiftColliders;
		uVar4 = 0;
		if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pUVar3->max_length <= (int)uVar4) {
					return;
				}
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar3 = this->ShiftColliders, pUVar3 == (UnityEngine_Collider2D_array *)0x0)) break;
				if (*(uint *)&pUVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict;
				if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
				System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,*(Il2CppObject **)((longlong)pUVar3->m_Items + lVar5 + -0x20),(Il2CppObject *)this,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
				pUVar3 = this->ShiftColliders;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x448FB0 Offset: 0x4483B0 VA: 0x180448FB0 Slot: 19
	public override void DeregisterColliders()
	{
		// Ghidra: void GridPieceObjShapeShifter__DeregisterColliders(GridPieceObjShapeShifter_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar2;
		UnityEngine_Collider2D_array *pUVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_1834420d2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420d2 = '\x01';
		}
		pUVar3 = this->ShiftColliders;
		uVar4 = 0;
		if (pUVar3 != (UnityEngine_Collider2D_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pUVar3->max_length <= (int)uVar4) {
					return;
				}
				pGVar1 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar1 == (GridMgr_o *)0x0) || (pUVar3 = this->ShiftColliders, pUVar3 == (UnityEngine_Collider2D_array *)0x0)) break;
				if (*(uint *)&pUVar3->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict;
				if (__this_00 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) break;
				System_Collections_Generic_Dictionary<object,_object>__Remove(__this_00,*(Il2CppObject **)((longlong)pUVar3->m_Items + lVar5 + -0x20),(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
				pUVar3 = this->ShiftColliders;
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pUVar3 != (UnityEngine_Collider2D_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 65
	public override void ResetSprite()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x449C30 Offset: 0x449030 VA: 0x180449C30
	public void .ctor()
	{
		// Ghidra: void GridPieceObjShapeShifter___ctor(GridPieceObjShapeShifter_o *this, MethodInfo *method)
		this->MinShapeShiftCycle = 1.0;
		this->MaxShapeShiftCycle = 2.0;
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjShapeShifter.<_AnimateShiftIdx>d__11 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 691
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShapeShifter <>4__this; // 0x18
	public int idx; // 0x20
	private Vector3 <startScale>5__2; // 0x24
	private Vector3 <startRot>5__3; // 0x30
	private Vector3 <tgtScale>5__4; // 0x3C
	private Vector3 <tgtRot>5__5; // 0x48
	private Vector3 <startShadowScale>5__6; // 0x54
	private Vector3 <tgtShadowScale>5__7; // 0x60
	private Vector3 <startShadowRot>5__8; // 0x6C
	private Vector3 <tgtShadowRot>5__9; // 0x78
	private float <startTime>5__10; // 0x84
	private float <len>5__11; // 0x88

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x450530 Offset: 0x44F930 VA: 0x180450530 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11__MoveNext(GridPieceObjShapeShifter___AnimateShiftIdx_d__11_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		int iVar6;
		int32_t idx;
		float fVar7;
		GridPieceObjShapeShifter_o *__this_00;
		EnemyMeshController_o *pEVar8;
		UnityEngine_Component_o *pUVar9;
		UnityEngine_Vector3_StaticFields *pUVar10;
		GridPieceInst_o *__this_01;
		GridPieceShadow_o *pGVar11;
		TimeMgr_o *pTVar12;
		code *pcVar13;
		bool bVar14;
		undefined uVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		GridPieceInfo_o *pGVar18;
		undefined8 uVar19;
		undefined8 uVar20;
		float fVar21;
		float fVar22;
		float fStack_58;
		float fStack_54;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834420d3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834420d3 = '\x01';
		}
		iVar6 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar6 == 0) {
			this->__1__state = -1;
			uVar20 = aUStack_48[0]._0_8_;
			if ((((__this_00 == (GridPieceObjShapeShifter_o *)0x0) || (pEVar8 = __this_00->super.MeshController, pEVar8 == (EnemyMeshController_o *)0x0)) || (pUVar9 = (UnityEngine_Component_o *)pEVar8->RendPlatform,pUVar9 == (UnityEngine_Component_o *)0x0)) || (pUVar16 = UnityEngine_Component__get_transform(pUVar9),uVar20 = aUStack_48[0]._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_180450ebe;
			pUVar17 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar16);
			fVar22 = pUVar17->z;
			fVar21 = pUVar17->y;
			this->_startScale_5__2.x = pUVar17->x;
			this->_startScale_5__2.y = fVar21;
			this->_startScale_5__2.z = fVar22;
			pEVar8 = __this_00->super.MeshController;
			uVar20 = aUStack_48[0]._0_8_;
			if (((pEVar8 == (EnemyMeshController_o *)0x0) || (pUVar9 = (UnityEngine_Component_o *)pEVar8->RendPlatform,pUVar9 == (UnityEngine_Component_o *)0x0)) || (pUVar16 = UnityEngine_Component__get_transform(pUVar9),uVar20 = aUStack_48[0]._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_180450ebe;
			pUVar17 = UnityEngine_Transform__get_localEulerAngles(aUStack_48,pUVar16);
			idx = this->idx;
			fVar22 = pUVar17->z;
			fVar21 = pUVar17->y;
			this->_startRot_5__3.x = pUVar17->x;
			this->_startRot_5__3.y = fVar21;
			this->_startRot_5__3.z = fVar22;
			pUVar17 = GridPieceObjShapeShifter__GetTgtPlatformScale(aUStack_48,__this_00,idx);
			iVar6 = this->idx;
			fVar21 = pUVar17->y;
			fVar22 = pUVar17->z;
			this->_tgtScale_5__4.x = pUVar17->x;
			this->_tgtScale_5__4.y = fVar21;
			this->_tgtScale_5__4.z = fVar22;
			if (iVar6 == 1) {
				fVar21 = 45.0;
				uVar19._0_4_ = 0.0;
				uVar19._4_4_ = 0.0;
				fVar22 = 0.0;
			}
			else {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
				uVar19._0_4_ = (pUVar10->zeroVector).x;
				uVar19._4_4_ = (pUVar10->zeroVector).y;
				fVar22 = (pUVar10->zeroVector).z;
				fVar21 = SUB84(uVar19,4);
				aUStack_48[0]._0_8_ = uVar19;
			}
			uVar20 = CONCAT44(fVar21,(float)uVar19);
			this->_tgtRot_5__5.x = (float)(int)uVar20;
			this->_tgtRot_5__5.y = (float)(int)((ulonglong)uVar20 >> 0x20);
			this->_tgtRot_5__5.z = fVar22;
			__this_01 = __this_00->super.Inst;
			uVar20 = aUStack_48[0]._0_8_;
			if (__this_01 == (GridPieceInst_o *)0x0) goto LAB_180450ebe;
			pGVar18 = GridPieceInst__GetInfo(__this_01);
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar21 = (pUVar10->zeroVector).y;
			fVar22 = (pUVar10->zeroVector).z;
			this->_startShadowScale_5__6.x = (pUVar10->zeroVector).x;
			this->_startShadowScale_5__6.y = fVar21;
			this->_startShadowScale_5__6.z = fVar22;
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar21 = (pUVar10->zeroVector).y;
			fVar22 = (pUVar10->zeroVector).z;
			this->_tgtShadowScale_5__7.x = (pUVar10->zeroVector).x;
			this->_tgtShadowScale_5__7.y = fVar21;
			this->_tgtShadowScale_5__7.z = fVar22;
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar21 = (pUVar10->zeroVector).y;
			fVar22 = (pUVar10->zeroVector).z;
			this->_startShadowRot_5__8.x = (pUVar10->zeroVector).x;
			this->_startShadowRot_5__8.y = fVar21;
			this->_startShadowRot_5__8.z = fVar22;
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar21 = (pUVar10->zeroVector).y;
			fVar22 = (pUVar10->zeroVector).z;
			this->_tgtShadowRot_5__9.x = (pUVar10->zeroVector).x;
			this->_tgtShadowRot_5__9.y = fVar21;
			this->_tgtShadowRot_5__9.z = fVar22;
			pGVar11 = __this_00->super.Shadow;
			bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
			if (bVar14) {
				pGVar11 = __this_00->super.Shadow;
				uVar20 = aUStack_48[0]._0_8_;
				if ((pGVar11 == (GridPieceShadow_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11),uVar20 = aUStack_48[0]._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_180450ebe;
				pUVar17 = UnityEngine_Transform__get_localScale(aUStack_48,pUVar16);
				fVar7 = pUVar17->y;
				fVar22 = pUVar17->z;
				fVar21 = this->_tgtScale_5__4.z;
				this->_startShadowScale_5__6.x = pUVar17->x;
				this->_startShadowScale_5__6.y = fVar7;
				fVar7 = this->_tgtScale_5__4.y;
				this->_tgtShadowScale_5__7.x = this->_tgtScale_5__4.x;
				this->_tgtShadowScale_5__7.y = fVar7;
				this->_tgtShadowScale_5__7.z = fVar21;
				this->_startShadowScale_5__6.z = fVar22;
				uVar20 = aUStack_48[0]._0_8_;
				if (pGVar18 == (GridPieceInfo_o *)0x0) goto LAB_180450ebe;
				aUStack_48[0].x = pGVar18->ShadowScale.x;
				aUStack_48[0].y = pGVar18->ShadowScale.y;
				fVar7 = pGVar18->ShadowScale.z;
				pGVar11 = __this_00->super.Shadow;
				fVar22 = this->_tgtShadowScale_5__7.y;
				this->_tgtShadowScale_5__7.x = (float)aUStack_48[0]._0_8_ * this->_tgtShadowScale_5__7.x;
				fVar21 = this->_tgtShadowScale_5__7.z;
				this->_tgtShadowScale_5__7.y = SUB84(aUStack_48[0]._0_8_,4) * fVar22;
				this->_tgtShadowScale_5__7.z = fVar7 * fVar21;
				uVar20 = aUStack_48[0]._0_8_;
				if ((pGVar11 == (GridPieceShadow_o *)0x0) || (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11),uVar20 = aUStack_48[0]._0_8_, pUVar16 == (UnityEngine_Transform_o *)0x0)) goto LAB_180450ebe;
				pUVar17 = UnityEngine_Transform__get_localEulerAngles(aUStack_48,pUVar16);
				fVar7 = pUVar17->y;
				fVar22 = pUVar17->z;
				fVar21 = this->_tgtRot_5__5.z;
				this->_startShadowRot_5__8.x = pUVar17->x;
				this->_startShadowRot_5__8.y = fVar7;
				fVar7 = this->_tgtRot_5__5.y;
				this->_tgtShadowRot_5__9.x = this->_tgtRot_5__5.x;
				this->_tgtShadowRot_5__9.y = fVar7;
				this->_tgtShadowRot_5__9.z = fVar21;
				this->_startShadowRot_5__8.z = fVar22;
				fVar22 = this->_tgtShadowRot_5__9.y;
				this->_tgtShadowRot_5__9.y = fVar21;
				this->_tgtShadowRot_5__9.z = fVar22;
			}
			pTVar12 = TimeMgr_TypeInfo->static_fields->I;
			uVar20 = aUStack_48[0]._0_8_;
			if (pTVar12 == (TimeMgr_o *)0x0) goto LAB_180450ebe;
			this->_startTime_5__10 = pTVar12->_gameTime;
			this->_len_5__11 = 0.2;
		}
		else {
			if (iVar6 != 1) {
				return (bool)0;
			}
			this->__1__state = -1;
		}
		pTVar12 = TimeMgr_TypeInfo->static_fields->I;
		uVar20 = aUStack_48[0]._0_8_;
		if (pTVar12 != (TimeMgr_o *)0x0) {
			fVar22 = this->_len_5__11;
			if (pTVar12->_gameTime - this->_startTime_5__10 < fVar22) {
				fVar22 = (pTVar12->_gameTime - this->_startTime_5__10) / fVar22;
				if (((__this_00 != (GridPieceObjShapeShifter_o *)0x0) && (pEVar8 = __this_00->super.MeshController, pEVar8 != (EnemyMeshController_o *)0x0)) && (pUVar9 = (UnityEngine_Component_o *)pEVar8->RendPlatform,pUVar9 != (UnityEngine_Component_o *)0x0)) {
					pUVar16 = UnityEngine_Component__get_transform(pUVar9);
					uVar1._0_4_ = this->_tgtScale_5__4.x;
					uVar1._4_4_ = this->_tgtScale_5__4.y;
					uVar20._0_4_ = this->_startScale_5__2.x;
					uVar20._4_4_ = this->_startScale_5__2.y;
					if (fVar22 < 0.0) {
						fVar21 = 0.0;
					}
					else {
						fVar21 = fVar22;
						if (1.0 < fVar22) {
							fVar21 = 1.0;
						}
					}
					fStack_58 = (float)uVar1;
					fStack_54 = (float)((ulonglong)uVar1 >> 0x20);
					aUStack_48[0].x = (float)uVar20;
					aUStack_48[0].y = SUB84(uVar20,4);
					aUStack_48[0].x = (fStack_58 - aUStack_48[0].x) * fVar21 + aUStack_48[0].x;
					if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
						aUStack_48[0].y = (fStack_54 - aUStack_48[0].y) * fVar21 + aUStack_48[0].y;
						aUStack_48[0].z = (this->_tgtScale_5__4.z - this->_startScale_5__2.z) * fVar21 + this->_startScale_5__2.z;
						UnityEngine_Transform__set_localScale(pUVar16,aUStack_48);
						pEVar8 = __this_00->super.MeshController;
						uVar20 = aUStack_48[0]._0_8_;
						if ((pEVar8 != (EnemyMeshController_o *)0x0) && (pUVar9 = (UnityEngine_Component_o *)pEVar8->RendPlatform,pUVar9 != (UnityEngine_Component_o *)0x0)) {
							pUVar16 = UnityEngine_Component__get_transform(pUVar9);
							uVar20._0_4_ = this->_tgtRot_5__5.x;
							uVar20._4_4_ = this->_tgtRot_5__5.y;
							uVar2._0_4_ = this->_startRot_5__3.x;
							uVar2._4_4_ = this->_startRot_5__3.y;
							if (fVar22 < 0.0) {
								fVar21 = 0.0;
							}
							else {
								fVar21 = fVar22;
								if (1.0 < fVar22) {
									fVar21 = 1.0;
								}
							}
							aUStack_48[0].x = (float)uVar20;
							aUStack_48[0].y = SUB84(uVar20,4);
							fStack_58 = (float)uVar2;
							fStack_54 = (float)((ulonglong)uVar2 >> 0x20);
							aUStack_48[0].x = (aUStack_48[0].x - fStack_58) * fVar21 + fStack_58;
							if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
								aUStack_48[0].y = (aUStack_48[0].y - fStack_54) * fVar21 + fStack_54;
								aUStack_48[0].z = (this->_tgtRot_5__5.z - this->_startRot_5__3.z) * fVar21 + this->_startRot_5__3.z;
								UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48);
								pEVar8 = __this_00->super.MeshController;
								uVar20 = aUStack_48[0]._0_8_;
								if ((pEVar8 != (EnemyMeshController_o *)0x0) && (pUVar16 = pEVar8->WrapperChar, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
									pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar16);
									uVar20._0_4_ = this->_tgtScale_5__4.x;
									uVar20._4_4_ = this->_tgtScale_5__4.y;
									uVar3._0_4_ = this->_startScale_5__2.x;
									uVar3._4_4_ = this->_startScale_5__2.y;
									if (fVar22 < 0.0) {
										fVar21 = 0.0;
									}
									else {
										fVar21 = fVar22;
										if (1.0 < fVar22) {
											fVar21 = 1.0;
										}
									}
									aUStack_48[0].x = (float)uVar20;
									aUStack_48[0].y = SUB84(uVar20,4);
									fStack_58 = (float)uVar3;
									fStack_54 = (float)((ulonglong)uVar3 >> 0x20);
									aUStack_48[0].x = (aUStack_48[0].x - fStack_58) * fVar21 + fStack_58;
									if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
										aUStack_48[0].y = (aUStack_48[0].y - fStack_54) * fVar21 + fStack_54;
										aUStack_48[0].z = (this->_tgtScale_5__4.z - this->_startScale_5__2.z) * fVar21 + this->_startScale_5__2.z;
										UnityEngine_Transform__set_localScale(pUVar16,aUStack_48);
										pGVar11 = __this_00->super.Shadow;
										bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
										if (!bVar14) {
	LAB_180450cfa:
											this->__1__state = 1;
											this->__2__current = 0.0;
											return true;
										}
										pGVar11 = __this_00->super.Shadow;
										uVar20 = aUStack_48[0]._0_8_;
										if (pGVar11 != (GridPieceShadow_o *)0x0) {
											pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11);
											uVar20._0_4_ = this->_tgtShadowScale_5__7.x;
											uVar20._4_4_ = this->_tgtShadowScale_5__7.y;
											uVar4._0_4_ = this->_startShadowScale_5__6.x;
											uVar4._4_4_ = this->_startShadowScale_5__6.y;
											if (fVar22 < 0.0) {
												fVar21 = 0.0;
											}
											else {
												fVar21 = fVar22;
												if (1.0 < fVar22) {
													fVar21 = 1.0;
												}
											}
											aUStack_48[0].x = (float)uVar20;
											aUStack_48[0].y = SUB84(uVar20,4);
											fStack_58 = (float)uVar4;
											fStack_54 = (float)((ulonglong)uVar4 >> 0x20);
											aUStack_48[0].x = (aUStack_48[0].x - fStack_58) * fVar21 + fStack_58;
											if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
												aUStack_48[0].y = (aUStack_48[0].y - fStack_54) * fVar21 + fStack_54;
												aUStack_48[0].z = (this->_tgtShadowScale_5__7.z - this->_startShadowScale_5__6.z) * fVar21 + this->_startShadowScale_5__6.z;
												UnityEngine_Transform__set_localScale(pUVar16,aUStack_48);
												pGVar11 = __this_00->super.Shadow;
												uVar20 = aUStack_48[0]._0_8_;
												if (pGVar11 != (GridPieceShadow_o *)0x0) {
													pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11);
													uVar20._0_4_ = this->_tgtShadowRot_5__9.x;
													uVar20._4_4_ = this->_tgtShadowRot_5__9.y;
													uVar5._0_4_ = this->_startShadowRot_5__8.x;
													uVar5._4_4_ = this->_startShadowRot_5__8.y;
													if (fVar22 < 0.0) {
														fVar22 = 0.0;
													}
													else if (1.0 < fVar22) {
														fVar22 = 1.0;
													}
													aUStack_48[0].x = (float)uVar20;
													aUStack_48[0].y = SUB84(uVar20,4);
													fStack_58 = (float)uVar5;
													fStack_54 = (float)((ulonglong)uVar5 >> 0x20);
													if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
														aUStack_48[0].y = (aUStack_48[0].y - fStack_54) * fVar22 + fStack_54;
														aUStack_48[0].x = (aUStack_48[0].x - fStack_58) * fVar22 + fStack_58;
														aUStack_48[0].z = (this->_tgtShadowRot_5__9.z - this->_startShadowRot_5__8.z) * fVar22 + this->_startShadowRot_5__8.z;
														UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48);
														goto LAB_180450cfa;
													}
												}
											}
										}
									}
								}
							}
						}
					}
				}
			}
			else if ((((__this_00 != (GridPieceObjShapeShifter_o *)0x0) && (pEVar8 = __this_00->super.MeshController,pEVar8 != (EnemyMeshController_o *)0x0)) && (pUVar9 = (UnityEngine_Component_o *)pEVar8->RendPlatform,pUVar9 != (UnityEngine_Component_o *)0x0)) && (pUVar16 = UnityEngine_Component__get_transform(pUVar9),uVar20 = aUStack_48[0]._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_48[0].z = this->_tgtScale_5__4.z;
				aUStack_48[0].x = this->_tgtScale_5__4.x;
				aUStack_48[0].y = this->_tgtScale_5__4.y;
				UnityEngine_Transform__set_localScale(pUVar16,aUStack_48);
				pEVar8 = __this_00->super.MeshController;
				uVar20 = aUStack_48[0]._0_8_;
				if (((pEVar8 != (EnemyMeshController_o *)0x0) && (pUVar16 = pEVar8->WrapperChar, pUVar16 != (UnityEngine_Transform_o *)0x0)) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar16),uVar20 = aUStack_48[0]._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
					aUStack_48[0].z = this->_tgtScale_5__4.z;
					aUStack_48[0].x = this->_tgtScale_5__4.x;
					aUStack_48[0].y = this->_tgtScale_5__4.y;
					UnityEngine_Transform__set_localScale(pUVar16,aUStack_48);
					pEVar8 = __this_00->super.MeshController;
					uVar20 = aUStack_48[0]._0_8_;
					if (((pEVar8 != (EnemyMeshController_o *)0x0) && (pUVar9 = (UnityEngine_Component_o *)pEVar8->RendPlatform,pUVar9 != (UnityEngine_Component_o *)0x0)) && (pUVar16 = UnityEngine_Component__get_transform(pUVar9),uVar20 = aUStack_48[0]._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
						aUStack_48[0].z = this->_tgtRot_5__5.z;
						aUStack_48[0].x = this->_tgtRot_5__5.x;
						aUStack_48[0].y = this->_tgtRot_5__5.y;
						UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48);
						pGVar11 = __this_00->super.Shadow;
						bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
						if (!bVar14) {
							return false;
						}
						pGVar11 = __this_00->super.Shadow;
						uVar20 = aUStack_48[0]._0_8_;
						if ((pGVar11 != (GridPieceShadow_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11),uVar20 = aUStack_48[0]._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
							aUStack_48[0].z = this->_tgtShadowScale_5__7.z;
							aUStack_48[0].x = this->_tgtShadowScale_5__7.x;
							aUStack_48[0].y = this->_tgtShadowScale_5__7.y;
							UnityEngine_Transform__set_localScale(pUVar16,aUStack_48);
							pGVar11 = __this_00->super.Shadow;
							uVar20 = aUStack_48[0]._0_8_;
							if ((pGVar11 != (GridPieceShadow_o *)0x0) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11),uVar20 = aUStack_48[0]._0_8_, pUVar16 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_48[0].z = this->_tgtShadowRot_5__9.z;
								aUStack_48[0].x = this->_tgtShadowRot_5__9.x;
								aUStack_48[0].y = this->_tgtShadowRot_5__9.y;
								UnityEngine_Transform__set_localEulerAngles(pUVar16,aUStack_48);
								return (bool)0;
							}
						}
					}
				}
			}
		}
	LAB_180450ebe:
		aUStack_48[0]._0_8_ = uVar20;
		FUN_1802b5710();
		pcVar13 = (code *)swi(3);
		uVar15 = (*pcVar13)();
		return (bool)uVar15;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x450ED0 Offset: 0x4502D0 VA: 0x180450ED0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11__System_Collections_IEnumerator_Reset(GridPieceObjShapeShifter___AnimateShiftIdx_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShapeShifter_<_AnimateShiftIdx>d__11_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjShapeShifter.<_MyUpdate>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 692
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShapeShifter <>4__this; // 0x18
	private float <nextShiftTime>5__2; // 0x20

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x452A20 Offset: 0x451E20 VA: 0x180452A20 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShapeShifter_<_MyUpdate>d__9__MoveNext(GridPieceObjShapeShifter___MyUpdate_d__9_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjShapeShifter_o *__this_00;
		GridPieceInst_o *pGVar3;
		BattleSaveData_o *pBVar4;
		UnityEngine_Collider2D_array *pUVar5;
		LevelMgr_o *pLVar6;
		code *pcVar7;
		char cVar8;
		bool bVar9;
		undefined uVar10;
		float fVar11;
		float fVar12;

		if (DAT_1834420d4 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_1834420d4 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180452c91;
			fVar1 = pBVar4->ElapsedTime;
			pLVar6 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar6 == (LevelMgr_o *)0x0) || (fVar11 = LevelMgr__GetTurnLen(pLVar6),__this_00 == (GridPieceObjShapeShifter_o *)0x0)) goto LAB_180452c91;
			fVar12 = UnityEngine_Random__Range(__this_00->MinShapeShiftCycle,__this_00->MaxShapeShiftCycle);
			this->_nextShiftTime_5__2 = fVar12 * fVar11 + fVar1;
			pGVar3 = __this_00->super.Inst;
			if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180452c91;
			GridPieceInst__GetInfo(pGVar3);
		}
		else {
			if ((iVar2 != 1) && (iVar2 != 2)) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjShapeShifter_o *)0x0) goto LAB_180452c91;
		}
		pGVar3 = __this_00->super.Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180452c91;
		if (pGVar3->CurState == 1) {
			return false;
		}
		if ((pGVar3->CurState == 4) || (cVar8 = (*(__this_00->klass->vtable)._21_IsBottomOfStack.methodPtr)(__this_00), cVar8 == '\0')) {
			this->__1__state = 1;
			this->__2__current = 0.0;
		}
		else {
			pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180452c91;
			if (this->_nextShiftTime_5__2 <= pBVar4->ElapsedTime) {
				pGVar3 = __this_00->super.Inst;
				if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_180452c91;
				bVar9 = GridPieceInst__IsFrozen(pGVar3);
				if (!bVar9) {
					pUVar5 = __this_00->ShiftColliders;
					if (pUVar5 == (UnityEngine_Collider2D_array *)0x0) {
	LAB_180452c91:
						FUN_1802b5710();
						pcVar7 = (code *)swi(3);
						uVar10 = (*pcVar7)();
						return (bool)uVar10;
					}
					GridPieceObjShapeShifter__SetShiftIdx(__this_00,(__this_00->CurShiftIdx + 1) % *(int *)&pUVar5->max_length,false);
					pBVar4 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar4 == (BattleSaveData_o *)0x0) goto LAB_180452c91;
					fVar1 = pBVar4->ElapsedTime;
					pLVar6 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar6 == (LevelMgr_o *)0x0) goto LAB_180452c91;
					fVar11 = LevelMgr__GetTurnLen(pLVar6);
					fVar12 = UnityEngine_Random__Range(__this_00->MinShapeShiftCycle,__this_00->MaxShapeShiftCycle);
					this->_nextShiftTime_5__2 = fVar12 * fVar11 + fVar1;
				}
			}
			this->__1__state = 2;
			this->__2__current = 0.0;
		}
		return true;
	}

	[DebuggerHidden]
	// RVA: 0x391350 Offset: 0x390750 VA: 0x180391350 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float XGamingRuntime_XStorePrice__get_Price__ICF514(XGamingRuntime_XStorePrice_o *this, MethodInfo *method)
		// 注意: 这段机器码被 514 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_Price_k__BackingField;
	}

	[DebuggerHidden]
	// RVA: 0x452CE0 Offset: 0x4520E0 VA: 0x180452CE0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShapeShifter_<_MyUpdate>d__9__System_Collections_IEnumerator_Reset(GridPieceObjShapeShifter___MyUpdate_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShapeShifter_<_MyUpdate>d__9_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x3913A0 Offset: 0x3907A0 VA: 0x1803913A0 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * UIUtl_<ShakeUI>d__4__System_Collections_IEnumerator_get_Current__ICF501(UIUtl__ShakeUI_d__4_o *this, MethodInfo *method)
		// 注意: 这段机器码被 501 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Il2CppObject *pIVar1;
		float afStackX_8 [8];

		afStackX_8[0] = this->__2__current;
		pIVar1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
		return pIVar1;
	}
}
