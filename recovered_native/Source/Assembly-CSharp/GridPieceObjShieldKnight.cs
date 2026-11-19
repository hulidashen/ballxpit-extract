// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjShieldKnight（另含 6 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjShieldKnight : GridPieceObj // TypeDefIndex: 701
{
	// Fields
	public static GridPieceObjShieldKnight I; // 0x0
	public ShieldKnightPhase CurPhase; // 0x1A0
	private ShieldKnightPhase _prevPhase; // 0x1A4
	private CoroutineHandle _phaseAnim; // 0x1A8
	private CoroutineHandle _updateAnim; // 0x1AC
	private float _defaultY; // 0x1B0
	private float _tgtX; // 0x1B4
	private List<Vector3> _spawnPos; // 0x1B8

	// Methods

	// RVA: 0x449DB0 Offset: 0x4491B0 VA: 0x180449DB0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjShieldKnight__Init(GridPieceObjShieldKnight_o *this, GridPieceInst_o *inst, MethodInfo *method)
		UnityEngine_Quaternion_StaticFields *pUVar1;
		longlong lVar2;
		UnityEngine_Behaviour_o *__this_00;
		code *pcVar3;
		UnityEngine_Transform_o *__this_01;
		SubGridPieceObj_array *pSVar4;
		System_Action_o *__this_02;
		uint uVar5;
		longlong lVar6;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_1834420d5 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjShieldKnight_MyUpdate__);
			FUN_1802b54c0(&GridPieceObjShieldKnight_TypeInfo);
			DAT_1834420d5 = '\x01';
		}
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		GridPieceObjShieldKnight_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjShieldKnight_TypeInfo->static_fields);
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
			DAT_183441ca0 = '\x01';
		}
		pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.x = (pUVar1->identityQuaternion).x;
			UStack_18.y = (pUVar1->identityQuaternion).y;
			UStack_18.z = (pUVar1->identityQuaternion).z;
			UStack_18.w = (pUVar1->identityQuaternion).w;
			UnityEngine_Transform__set_localRotation(__this_01,&UStack_18);
			pSVar4 = this->super.Children;
			uVar5 = 0;
			if (pSVar4 != (SubGridPieceObj_array *)0x0) {
				lVar6 = 0x20;
				while( true ) {
					if (*(int *)&pSVar4->max_length <= (int)uVar5) {
						__this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_02,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjShieldKnight_MyUpdate__);
						MECUtl__RunEmulateUpdate(__this_02,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
						return;
					}
					if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					lVar2 = *(longlong *)((longlong)pSVar4->m_Items + lVar6 + -0x20);
					if ((lVar2 == 0) || (__this_00 = *(UnityEngine_Behaviour_o **)(lVar2 + 0x88),__this_00 == (UnityEngine_Behaviour_o *)0x0)) break;
					UnityEngine_Behaviour__set_enabled(__this_00,true);
					pSVar4 = this->super.Children;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
					if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjShieldKnight.<_AnimateEntry>d__8))]
	// RVA: 0x44AC70 Offset: 0x44A070 VA: 0x18044AC70 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShieldKnight___AnimateEntry(GridPieceObjShieldKnight_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420d6 == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_AnimateEntry>d__8_TypeInfo);
			DAT_1834420d6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_AnimateEntry>d__8_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x44A830 Offset: 0x449C30 VA: 0x18044A830 Slot: 17
	public override void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void GridPieceObjShieldKnight__OnChildDied(GridPieceObjShieldKnight_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_String_o *pSVar2;
		Il2CppObject *msg;
		System_Enum_o SStack_28;
		undefined4 uStack_18;

		if (DAT_1834420d7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420d7 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this,(MethodInfo *)child);
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_1834420dd == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8754/*"SHIELD KNIGHT: "*/);
			DAT_1834420dd = '\x01';
		}
		this->_prevPhase = 3;
		SStack_28.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		uStack_18 = 3;
		pSVar2 = System_Enum__ToString(&SStack_28);
		pSVar2 = System_String__Concat("SHIELD KNIGHT: ",pSVar2);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar2);
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = 3;
		if (DAT_1834420e1 == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
			DAT_1834420e1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x449C50 Offset: 0x449050 VA: 0x180449C50 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjShieldKnight__Die(GridPieceObjShieldKnight_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834420d8 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420d8 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		return;
	}

	// RVA: 0x44A9E0 Offset: 0x449DE0 VA: 0x18044A9E0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight__Reset(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_1834420d9 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834420d9 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		return;
	}

	// RVA: 0x449F60 Offset: 0x449360 VA: 0x180449F60
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjShieldKnight__MyUpdate(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		SubGridPieceObj_array *pSVar3;
		TimeMgr_o *pTVar4;
		GridPieceInst_o *__this_00;
		System_Collections_Generic_List_BallObj__o *pSVar5;
		GridMgr_o *pGVar6;
		UpgradeMgr_o *pUVar7;
		code *pcVar8;
		bool bVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Object_o *__this_01;
		UnityEngine_Vector3_o *pUVar11;
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		Il2CppObject *arg2;
		System_String_o *message;
		BallMgr_o *pBVar12;
		GridMgr_c *pGVar13;
		int iVar14;
		int32_t index;
		UnityEngine_Object_o *x;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float afStackX_8 [2];
		float afStackX_20 [2];
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o aUStack_b8 [10];

		if (DAT_1834420da == '\0') {
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17311/*"?: {0} < {1} < {2}"*/);
			DAT_1834420da = '\x01';
		}
		pSVar3 = this->super.Children;
		if (pSVar3 == (SubGridPieceObj_array *)0x0) goto LAB_18044a825;
		if (*(int *)&pSVar3->max_length == 0) {
	LAB_18044a81f:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		if (pSVar3->m_Items[0] == (SubGridPieceObj_o *)0x0) goto LAB_18044a825;
		bVar9 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pSVar3->m_Items[0]);
		if ((bVar9) && (this->CurPhase != 3)) {
			pSVar3 = this->super.Children;
			if (pSVar3 == (SubGridPieceObj_array *)0x0) goto LAB_18044a825;
			if (*(int *)&pSVar3->max_length == 0) goto LAB_18044a81f;
			if (pSVar3->m_Items[0] == (SubGridPieceObj_o *)0x0) goto LAB_18044a825;
			pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar3->m_Items[0]);
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18044a825;
			fVar15 = ApproxUtl__LowSin(pTVar4->_gameTime * 4.0);
			if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
			UStack_e8.x = 0.0;
			UStack_e8.y = -2.0;
			UStack_e8.z = (float)((uint)(fVar15 * 0.1) & 0x7fffffff) - 0.1;
			UnityEngine_Transform__set_localPosition(pUVar10,&UStack_e8);
		}
		__this_00 = this->super.Inst;
		if (__this_00 != (GridPieceInst_o *)0x0) {
			if (((__this_00->CurState != 0) || (bVar9 = GridPieceInst__IsFrozen(__this_00), bVar9)) || (this->CurPhase == 3)) {
				return;
			}
			x = (UnityEngine_Object_o *)0x0;
			fVar15 = 9999.0;
			index = 0;
			pBVar12 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar12 != (BallMgr_o *)0x0) {
	LAB_18044a1c0:
				pSVar5 = pBVar12->ActiveBalls;
				if (pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0) goto LAB_18044a825;
				if (pSVar5->_size <= index) {
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
					pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10);
					fVar15 = this->_tgtX;
					fVar17 = pUVar11->x;
					if (DAT_183441ed1 == '\0') {
						FUN_1802b54c0(&UnityEngine_Mathf_TypeInfo);
						DAT_183441ed1 = '\x01';
					}
					fVar16 = (float)((uint)fVar15 & 0x7fffffff);
					fVar19 = (float)((uint)fVar17 & 0x7fffffff);
					if (fVar19 <= fVar16) {
						fVar19 = fVar16;
					}
					fVar18 = UnityEngine_Mathf_TypeInfo->static_fields->Epsilon * 8.0;
					fVar16 = fVar19 * 1e-06;
					if (fVar19 * 1e-06 <= fVar18) {
						fVar16 = fVar18;
					}
					if ((float)((uint)(fVar15 - fVar17) & 0x7fffffff) < fVar16) {
						return;
					}
					fVar15 = this->_tgtX;
					fVar17 = this->_defaultY;
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
					pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10);
					fVar19 = fVar15 - pUVar11->x;
					pTVar4 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_18044a825;
					fVar16 = pTVar4->_gameDeltaTime * 6.0;
					if ((float)((uint)fVar19 & 0x7fffffff) < fVar16) {
						UStack_e8.z = 0.0;
						UStack_e8.y = fVar17;
						UStack_e8.x = fVar15;
					}
					else {
						if (fVar19 < 0.0) {
							fVar15 = -1.0;
						}
						else {
							fVar15 = 1.0;
						}
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
						pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10);
						uVar2._0_4_ = pUVar11->x;
						uVar2._4_4_ = pUVar11->y;
						UStack_e8.z = pUVar11->z + 0.0;
						UStack_e8.y = (float)((ulonglong)uVar2 >> 0x20) + 0.0;
						UStack_e8.x = fVar15 * fVar16 + (float)uVar2;
					}
					GridPieceObj__SetPosition((GridPieceObj_o *)this,&UStack_e8);
					return;
				}
				pBVar12 = BallMgr_TypeInfo->static_fields->I;
				if (((pBVar12 == (BallMgr_o *)0x0) || (pSVar5 = pBVar12->ActiveBalls,pSVar5 == (System_Collections_Generic_List_BallObj__o *)0x0)) || (__this_01 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BallObj>_get_Item__),__this_01 == (UnityEngine_Object_o *)0x0)) goto LAB_18044a825;
				if ((*(int *)&((UnityEngine_Object_Fields *)&__this_01[1].m_CachedPtr)->m_CachedPtr == 0) && (0.0 < *(float *)&((UnityEngine_Object_Fields *)&__this_01[3].m_CachedPtr)->m_CachedPtr)) {
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
					if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
						pUVar11 = UnityEngine_Transform__get_position(&UStack_d8,pUVar10);
						fVar17 = pUVar11->y - (this->_defaultY + 0.5);
						fVar19 = (float)((uint)(fVar17 / *(float *)&((UnityEngine_Object_Fields *)&__this_01[3].m_CachedPtr)->m_CachedPtr) & 0x7fffffff) * *(float *)((longlong)&__this_01[3].monitor + 4);
						fVar17 = fVar19 * fVar19 + fVar17 * fVar17;
						if (fVar17 < 0.0) {
							fVar17 = (float)FUN_18034cdc0(fVar17);
						}
						else {
							fVar17 = SQRT(fVar17);
						}
						fVar19 = fVar17 / *(float *)&__this_01[3].klass;
						bVar9 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
						if ((!bVar9) && (fVar15 <= fVar19)) goto LAB_18044a5e4;
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
						if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
							pUVar11 = UnityEngine_Transform__get_position(&UStack_c8,pUVar10);
							UStack_e8.x = pUVar11->x;
							UStack_e8.y = pUVar11->y;
							UStack_e8.z = pUVar11->z;
							iVar14 = 0;
							fVar17 = (float)*(undefined8 *)((longlong)&__this_01[3].monitor + 4) * fVar17 + (float)UStack_e8._0_8_;
							pGVar13 = GridMgr_TypeInfo;
	LAB_18044a333:
							if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init(pGVar13);
								pGVar13 = GridMgr_TypeInfo;
							}
							pGVar6 = pGVar13->static_fields->I;
							if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
							if (pGVar6->LeftBorderX <= fVar17) {
								if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
									il2cpp_runtime_class_init(pGVar13);
									pGVar13 = GridMgr_TypeInfo;
								}
								pGVar6 = pGVar13->static_fields->I;
								if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
								pfVar1 = &pGVar6->RightBorderX;
								if (fVar17 < *pfVar1 || fVar17 == *pfVar1) goto LAB_18044a54a;
							}
							if (99 < iVar14) goto LAB_18044a54a;
							if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init(pGVar13);
								pGVar13 = GridMgr_TypeInfo;
							}
							pGVar6 = pGVar13->static_fields->I;
							if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
							if (fVar17 < pGVar6->LeftBorderX) {
								if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
									il2cpp_runtime_class_init(pGVar13);
									pGVar13 = GridMgr_TypeInfo;
								}
								pGVar6 = pGVar13->static_fields->I;
								if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
								fVar17 = (float)((uint)(fVar17 - pGVar6->LeftBorderX) & 0x7fffffff) + pGVar6->LeftBorderX;
							}
							if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
								il2cpp_runtime_class_init(pGVar13);
								pGVar13 = GridMgr_TypeInfo;
							}
							pGVar6 = pGVar13->static_fields->I;
							if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
							pfVar1 = &pGVar6->RightBorderX;
							if (*pfVar1 <= fVar17 && fVar17 != *pfVar1) {
								if (*(int *)&(pGVar13->_2).field_0x1c == 0) {
									il2cpp_runtime_class_init(pGVar13);
									pGVar13 = GridMgr_TypeInfo;
								}
								pGVar6 = pGVar13->static_fields->I;
								if (pGVar6 == (GridMgr_o *)0x0) goto LAB_18044a825;
								fVar17 = pGVar6->RightBorderX - (float)((uint)(fVar17 - pGVar6->RightBorderX) & 0x7fffffff);
							}
							iVar14 = iVar14 + 1;
							if (0x59 < iVar14) {
								afStackX_8[0] = GridPieceObjShieldKnight__GetMinX(this);
								arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_8);
								arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8);
								afStackX_20[0] = GridPieceObjShieldKnight__GetMaxX(this);
								arg2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_20);
								message = System_String__Format("?: {0} < {1} < {2}",arg0,arg1,arg2);
								UnityEngine_Debug__Log((Il2CppObject *)message);
								pGVar13 = GridMgr_TypeInfo;
							}
							goto LAB_18044a333;
						}
					}
					goto LAB_18044a825;
				}
				goto LAB_18044a5e4;
			}
		}
	LAB_18044a825:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	LAB_18044a54a:
		pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_18044a825;
		pUVar11 = UnityEngine_Transform__get_position(aUStack_b8,pUVar10);
		pUVar7 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar7 == (UpgradeMgr_o *)0x0) goto LAB_18044a825;
		if ((((float)((uint)(fVar17 - pUVar11->x) & 0x7fffffff) - 0.5) / pUVar7->MoveSpeed <= fVar19) && (fVar19 < fVar15)) {
			fVar15 = GridPieceObjShieldKnight__GetMinX(this);
			fVar16 = GridPieceObjShieldKnight__GetMaxX(this);
			if ((fVar15 <= fVar17) && (fVar15 = fVar17, fVar16 < fVar17)) {
				fVar15 = fVar16;
			}
			this->_tgtX = fVar15;
			x = __this_01;
			fVar15 = fVar19;
		}
	LAB_18044a5e4:
		index = index + 1;
		pBVar12 = BallMgr_TypeInfo->static_fields->I;
		if (pBVar12 == (BallMgr_o *)0x0) goto LAB_18044a825;
		goto LAB_18044a1c0;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x449D40 Offset: 0x449140 VA: 0x180449D40
	public float GetMinX()
	{
		// Ghidra: float GridPieceObjShieldKnight__GetMinX(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_1834420db == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420db = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->OutOfBoundsLeftX + 3.9375;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x449CD0 Offset: 0x4490D0 VA: 0x180449CD0
	public float GetMaxX()
	{
		// Ghidra: float GridPieceObjShieldKnight__GetMaxX(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		code *pcVar2;
		float fVar3;

		if (DAT_1834420dc == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420dc = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if (pGVar1 != (GridMgr_o *)0x0) {
			return pGVar1->OutOfBoundsRightX - 3.9375;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x44AA50 Offset: 0x449E50 VA: 0x18044AA50
	public void SetPhase(ShieldKnightPhase ph)
	{
		// Ghidra: void GridPieceObjShieldKnight__SetPhase(GridPieceObjShieldKnight_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_String_o *pSVar2;
		Il2CppObject *msg;
		GridPieceObjShieldKnight___RunShootSpikes_d__18_c *pGVar3;
		System_Enum_o SStack_28;
		int32_t iStack_18;

		if (DAT_1834420dd == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8754/*"SHIELD KNIGHT: "*/);
			DAT_1834420dd = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		SStack_28.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
		SStack_28.monitor = (void *)0xffffffffffffffff;
		iStack_18 = ph;
		pSVar2 = System_Enum__ToString(&SStack_28);
		pSVar2 = System_String__Concat("SHIELD KNIGHT: ",pSVar2);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar2);
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		if (ph == 0) {
			pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo;
			if (DAT_1834420de == '\0') {
				FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo);
				DAT_1834420de = '\x01';
				pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo;
			}
		}
		else if (ph == 1) {
			pGVar3 = GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo;
			if (DAT_1834420df == '\0') {
				FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo);
				DAT_1834420df = '\x01';
				pGVar3 = GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo;
			}
		}
		else if (ph == 2) {
			pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo;
			if (DAT_1834420e0 == '\0') {
				FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo);
				DAT_1834420e0 = '\x01';
				pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo;
			}
		}
		else if (ph == 3) {
			pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo;
			if (DAT_1834420e1 == '\0') {
				FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
				DAT_1834420e1 = '\x01';
				pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo;
			}
		}
		else {
			if (ph != 4) {
				return;
			}
			pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo;
			if (DAT_1834420e2 == '\0') {
				FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo);
				DAT_1834420e2 = '\x01';
				pGVar3 = (GridPieceObjShieldKnight___RunShootSpikes_d__18_c *)GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar3);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjShieldKnight.<_RunIdle>d__17))]
	// RVA: 0x44ACE0 Offset: 0x44A0E0 VA: 0x18044ACE0
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShieldKnight___RunIdle(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420de == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo);
			DAT_1834420de = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunIdle>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjShieldKnight.<_RunShootSpikes>d__18))]
	// RVA: 0x44AE30 Offset: 0x44A230 VA: 0x18044AE30
	private IEnumerator<float> _RunShootSpikes()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShieldKnight___RunShootSpikes(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420df == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo);
			DAT_1834420df = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunShootSpikes>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjShieldKnight.<_RunSummon>d__20))]
	// RVA: 0x44AEA0 Offset: 0x44A2A0 VA: 0x18044AEA0
	private IEnumerator<float> _RunSummon()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShieldKnight___RunSummon(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420e0 == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo);
			DAT_1834420e0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunSummon>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjShieldKnight.<_RunRespawningShield>d__21))]
	// RVA: 0x44AD50 Offset: 0x44A150 VA: 0x18044AD50
	private IEnumerator<float> _RunRespawningShield()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShieldKnight___RunRespawningShield(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420e1 == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
			DAT_1834420e1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjShieldKnight.<_RunShieldMaze>d__22))]
	// RVA: 0x44ADC0 Offset: 0x44A1C0 VA: 0x18044ADC0
	private IEnumerator<float> _RunShieldMaze()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjShieldKnight___RunShieldMaze(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834420e2 == '\0') {
			FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo);
			DAT_1834420e2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunShieldMaze>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x44AF10 Offset: 0x44A310 VA: 0x18044AF10
	public void .ctor()
	{
		// Ghidra: void GridPieceObjShieldKnight___ctor(GridPieceObjShieldKnight_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_1834420e3 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_1834420e3 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_Vector3__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector3>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector3>__ctor__);
		this->_spawnPos = __this_00;
		thunk_FUN_180331db0(&this->_spawnPos);
		GridPieceObj___ctor((GridPieceObj_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObjShieldKnight.<_AnimateEntry>d__8 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 695
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShieldKnight <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20
	private float <elapsedTime>5__3; // 0x2C
	private bool <playedEntry>5__4; // 0x30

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

	// RVA: 0x44FF90 Offset: 0x44F390 VA: 0x18044FF90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShieldKnight_<_AnimateEntry>d__8__MoveNext(GridPieceObjShieldKnight___AnimateEntry_d__8_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		int iVar2;
		GridPieceObjShieldKnight_o *__this_00;
		GridPieceInst_o *pGVar3;
		SubGridPieceObj_array *pSVar4;
		UnityEngine_Behaviour_o *__this_01;
		InGameUI_o *__this_02;
		AudioMgr_o *__this_03;
		GridMgr_o *__this_04;
		code *pcVar5;
		undefined8 uVar6;
		bool bVar7;
		undefined uVar8;
		MEC_CoroutineHandle_o MVar9;
		UnityEngine_GameObject_o *__this_05;
		System_String_o *pSVar10;
		Il2CppObject *msg;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Vector3_o *pUVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_48;
		System_Enum_o SStack_38;
		undefined4 uStack_28;

		if (DAT_1834420e4 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9500/*"event:/boss/shieldknight_enter"*/);
			DAT_1834420e4 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjShieldKnight_o *)0x0) || (pGVar3 = __this_00->super.Inst, pGVar3 == (GridPieceInst_o *)0x0)) goto LAB_1804504e0;
			GridPieceInst__SetState(pGVar3,4);
			pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804504e0;
			pUVar12 = UnityEngine_Transform__get_position(&UStack_48,pUVar11);
			SStack_38.klass = *(System_Enum_c **)&pUVar12->fields;
			fVar13 = pUVar12->z;
			uVar6 = CONCAT44((float)((ulonglong)SStack_38.klass >> 0x20) + 1.0,SUB84(SStack_38.klass,0) + 0.0);
			this->_tgtPos_5__2.x = (float)(int)uVar6;
			this->_tgtPos_5__2.y = (float)(int)((ulonglong)uVar6 >> 0x20);
			this->_tgtPos_5__2.z = fVar13 + 0.0;
			__this_01 = (UnityEngine_Behaviour_o *)__this_00->super.Col;
			__this_00->_defaultY = this->_tgtPos_5__2.y;
			if (__this_01 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1804504e0;
			UnityEngine_Behaviour__set_enabled(__this_01,true);
			SStack_38.klass = *(System_Enum_c **)&this->_tgtPos_5__2.fields;
			UStack_48.z = this->_tgtPos_5__2.z + 0.0;
			UStack_48.y = (float)((ulonglong)SStack_38.klass >> 0x20) + 15.0;
			UStack_48.x = SUB84(SStack_38.klass,0) + 0.0;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48);
			__this_02 = InGameUI_TypeInfo->static_fields->I;
			if (__this_02 == (InGameUI_o *)0x0) goto LAB_1804504e0;
			InGameUI__ActivateBossBar(__this_02,(GridPieceObj_o *)__this_00);
			this->_elapsedTime_5__3 = 0.0;
			this->_playedEntry_5__4 = false;
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 != 2) {
					return false;
				}
				this->__1__state = -1;
				if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (pGVar3 = __this_00->super.Inst, pGVar3 != (GridPieceInst_o *)0x0)) {
					GridPieceInst__SetState(pGVar3,0);
					pSVar4 = __this_00->super.Children;
					if (pSVar4 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar4->max_length == 0) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							uVar8 = (*pcVar5)();
							return (bool)uVar8;
						}
						if ((pSVar4->m_Items[0] != (SubGridPieceObj_o *)0x0) && (__this_05 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar4->m_Items[0]), __this_05 != (UnityEngine_GameObject_o *)0x0)) {
							bVar7 = UnityEngine_GameObject__get_activeSelf(__this_05);
							if (bVar7) {
								GridPieceObjShieldKnight__SetPhase(__this_00,0);
								return false;
							}
							if (DAT_1834420dd == '\0') {
								FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
								FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
								FUN_1802b54c0(&MEC_Timing_TypeInfo);
								FUN_1802b54c0(&StringLiteral_8754/*"SHIELD KNIGHT: "*/);
								DAT_1834420dd = '\x01';
							}
							__this_00->_prevPhase = 3;
							SStack_38.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
							SStack_38.monitor = (void *)0xffffffffffffffff;
							uStack_28 = 3;
							pSVar10 = System_Enum__ToString(&SStack_38);
							pSVar10 = System_String__Concat("SHIELD KNIGHT: ",pSVar10);
							UnityEngine_Debug__Log((Il2CppObject *)pSVar10);
							MVar9._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
							MEC_Timing__KillCoroutines(MVar9);
							__this_00->CurPhase = 3;
							if (DAT_1834420e1 == '\0') {
								FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
								DAT_1834420e1 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = __this_00;
							thunk_FUN_180331db0(&msg[1].monitor);
							MVar9 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
							__this_00->_phaseAnim._id = (int32_t)MVar9._id;
							return false;
						}
					}
				}
				goto LAB_1804504e0;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjShieldKnight_o *)0x0) goto LAB_1804504e0;
		}
		pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
		if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
			pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&SStack_38,pUVar11);
			fVar13 = pUVar12->y;
			pfVar1 = &this->_tgtPos_5__2.y;
			if (fVar13 < *pfVar1 || fVar13 == *pfVar1) {
				UStack_48.x = this->_tgtPos_5__2.x;
				UStack_48.y = this->_tgtPos_5__2.y;
				UStack_48.z = this->_tgtPos_5__2.z;
				GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48);
				__this_04 = GridMgr_TypeInfo->static_fields->I;
				if (__this_04 != (GridMgr_o *)0x0) {
					fVar13 = GridMgr__WaitForTurns(__this_04,0.5);
					this->__2__current = fVar13;
					this->__1__state = 2;
					return (bool)1;
				}
			}
			else {
				fVar13 = UnityEngine_Time__get_deltaTime();
				pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
					pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&SStack_38,pUVar11);
					uVar6._0_4_ = pUVar12->x;
					uVar6._4_4_ = pUVar12->y;
					UStack_48.z = pUVar12->z;
					UStack_48.x = (float)uVar6;
					UStack_48.y = (float)((ulonglong)uVar6 >> 0x20) - (fVar13 + fVar13);
					GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,&UStack_48);
					if (this->_playedEntry_5__4 == false) {
						pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_1804504e0;
						pUVar12 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&SStack_38,pUVar11);
						fVar13 = this->_tgtPos_5__2.y + 6.0;
						pfVar1 = &pUVar12->y;
						if (*pfVar1 <= fVar13 && fVar13 != *pfVar1) {
							__this_03 = AudioMgr_TypeInfo->static_fields->I;
							if (__this_03 == (AudioMgr_o *)0x0) goto LAB_1804504e0;
							AudioMgr__PlayEvent(__this_03,"event:/boss/shieldknight_enter",(UnityEngine_Transform_o *)0x0,1.0);
							this->_playedEntry_5__4 = true;
						}
					}
					fVar13 = this->_elapsedTime_5__3;
					fVar14 = UnityEngine_Time__get_deltaTime();
					this->__1__state = 1;
					this->__2__current = 0.0;
					this->_elapsedTime_5__3 = fVar14 + fVar13;
					return true;
				}
			}
		}
	LAB_1804504e0:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar8 = (*pcVar5)();
		return (bool)uVar8;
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
	// RVA: 0x4504F0 Offset: 0x44F8F0 VA: 0x1804504F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight_<_AnimateEntry>d__8__System_Collections_IEnumerator_Reset(GridPieceObjShieldKnight___AnimateEntry_d__8_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShieldKnight_<_AnimateEntry>d__8_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjShieldKnight.<_RunIdle>d__17 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 696
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShieldKnight <>4__this; // 0x18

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

	// RVA: 0x455DE0 Offset: 0x4551E0 VA: 0x180455DE0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShieldKnight_<_RunIdle>d__17__MoveNext(GridPieceObjShieldKnight___RunIdle_d__17_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjShieldKnight_o *__this_00;
		GridMgr_o *pGVar2;
		SubGridPieceObj_array *pSVar3;
		ThreadSafeRandom_o *__this_01;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		int32_t ph;
		MEC_CoroutineHandle_o MVar7;
		UnityEngine_GameObject_o *__this_02;
		System_String_o *pSVar8;
		Il2CppObject *msg;
		float fVar9;
		System_Enum_o SStack_28;
		undefined4 uStack_18;

		if (DAT_1834420e5 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_1834420e5 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pGVar2 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar2 != (GridMgr_o *)0x0) {
				fVar9 = GridMgr__WaitForTurns(pGVar2,3.0);
				this->__2__current = fVar9;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (pSVar3 = __this_00->super.Children, pSVar3 != (SubGridPieceObj_array *)0x0)) {
				if (*(int *)&pSVar3->max_length == 0) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					uVar6 = (*pcVar4)();
					return (bool)uVar6;
				}
				if ((pSVar3->m_Items[0] != (SubGridPieceObj_o *)0x0) && (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pSVar3->m_Items[0]),__this_02 != (UnityEngine_GameObject_o *)0x0)) {
					bVar5 = UnityEngine_GameObject__get_activeSelf(__this_02);
					if (!bVar5) {
						if (DAT_1834420dd == '\0') {
							FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
							FUN_1802b54c0(&ShieldKnightPhase_TypeInfo);
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							FUN_1802b54c0(&StringLiteral_8754/*"SHIELD KNIGHT: "*/);
							DAT_1834420dd = '\x01';
						}
						__this_00->_prevPhase = 3;
						SStack_28.klass = (System_Enum_c *)ShieldKnightPhase_TypeInfo;
						SStack_28.monitor = (void *)0xffffffffffffffff;
						uStack_18 = 3;
						pSVar8 = System_Enum__ToString(&SStack_28);
						pSVar8 = System_String__Concat("SHIELD KNIGHT: ",pSVar8);
						UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
						MVar7._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
						MEC_Timing__KillCoroutines(MVar7);
						__this_00->CurPhase = 3;
						if (DAT_1834420e1 == '\0') {
							FUN_1802b54c0(&GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
							DAT_1834420e1 = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjShieldKnight_<_RunRespawningShield>d__21_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = __this_00;
						thunk_FUN_180331db0(&msg[1].monitor);
						MVar7 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						__this_00->_phaseAnim._id = (int32_t)MVar7._id;
						return false;
					}
					while( true ) {
						pGVar2 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar2 == (GridMgr_o *)0x0) || (__this_01 = pGVar2->MiscRndThreadSafe, __this_01 == (ThreadSafeRandom_o *)0x0)) break;
						ph = ThreadSafeRandom__RandomRange(__this_01,1,5);
						if ((ph != __this_00->_prevPhase) && (ph != 3)) {
							GridPieceObjShieldKnight__SetPhase(__this_00,ph);
							return false;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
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
	// RVA: 0x4560C0 Offset: 0x4554C0 VA: 0x1804560C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight_<_RunIdle>d__17__System_Collections_IEnumerator_Reset(GridPieceObjShieldKnight___RunIdle_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShieldKnight_<_RunIdle>d__17_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjShieldKnight.<_RunRespawningShield>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 697
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShieldKnight <>4__this; // 0x18
	private GridPieceType <t>5__2; // 0x20
	private int <numToSpawn>5__3; // 0x24
	private float <startTime>5__4; // 0x28
	private Vector3 <startPos>5__5; // 0x2C
	private Vector3 <tgtPos>5__6; // 0x38
	private int <i>5__7; // 0x44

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

	// RVA: 0x4586E0 Offset: 0x457AE0 VA: 0x1804586E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShieldKnight_<_RunRespawningShield>d__21__MoveNext(GridPieceObjShieldKnight___RunRespawningShield_d__21_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		uint uVar4;
		float fVar5;
		float fVar6;
		GridPieceObjShieldKnight_o *__this_00;
		InfoDB_o *pIVar7;
		GridPieceInfo_array *pGVar8;
		GameMgr_o *__this_01;
		PoolMgr_o *pPVar9;
		SerializedObjectPool_GridPieceObj__array *pSVar10;
		BattleSaveData_o *pBVar11;
		TimeMgr_o *pTVar12;
		SubGridPieceObj_array *pSVar13;
		AnimCurveMgr_o *pAVar14;
		UnityEngine_AnimationCurve_o *__this_02;
		UnityEngine_Behaviour_o *__this_03;
		GridMgr_o *pGVar15;
		System_Collections_Generic_Dictionary_object__int__o *__this_04;
		SubGridPieceObj_o *pSVar16;
		EnemyMeshController_o *pEVar17;
		UnityEngine_Animator_o *pUVar18;
		code *pcVar19;
		bool bVar20;
		undefined uVar21;
		int32_t iVar22;
		UnityEngine_Vector3_o *pUVar23;
		UnityEngine_Transform_o *pUVar24;
		float fVar25;
		float fStack_38;
		float fStack_34;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834420e6 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10815/*"IsStunned"*/);
			DAT_1834420e6 = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if (((__this_00 == (GridPieceObjShieldKnight_o *)0x0) || (pEVar17 = __this_00->super.MeshController, pEVar17 == (EnemyMeshController_o *)0x0)) || (pUVar18 = pEVar17->AnimController, pUVar18 == (UnityEngine_Animator_o *)0x0)) goto code_r0x000180458e90;
			UnityEngine_Animator__SetBool(pUVar18,"IsStunned",true);
			pGVar15 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar15 == (GridMgr_o *)0x0) goto code_r0x000180458e90;
			pGVar15->_scrollSpeedMult = 0.0;
			this->_t_5__2 = 0x67;
			this->_numToSpawn_5__3 = 6;
			this->_i_5__7 = 0;
			break;
		case 1:
			piVar1 = &this->_i_5__7;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			break;
		case 2:
			this->__1__state = -1;
			pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar11 == (BattleSaveData_o *)0x0) goto code_r0x000180458e90;
			this->_startTime_5__4 = pBVar11->ElapsedTime;
			goto code_r0x000180458990;
		case 3:
			this->__1__state = -1;
	code_r0x000180458990:
			pPVar9 = PoolMgr_TypeInfo->static_fields->I;
			if ((pPVar9 != (PoolMgr_o *)0x0) && (pSVar10 = pPVar9->PiecePool,pSVar10 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
				uVar4 = this->_t_5__2;
				if (uVar4 < *(uint *)&pSVar10->max_length) {
					if (pSVar10->m_Items[(int)uVar4] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
						iVar22 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar10->m_Items[(int)uVar4],(MethodInfo_AEC120 *)Method_SerializedObjectPool<GridPieceObj>_get_Count__);
						if (0 < iVar22) {
							pBVar11 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar11 == (BattleSaveData_o *)0x0) goto code_r0x000180458e90;
							if (pBVar11->ElapsedTime - this->_startTime_5__4 < 15.0) {
								this->__1__state = 3;
								this->__2__current = 0.0;
								return true;
							}
						}
						pGVar15 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar15 != (GridMgr_o *)0x0) {
							fVar25 = GridMgr__WaitForTurns(pGVar15,2.0);
							this->__2__current = fVar25;
							this->__1__state = 4;
							return true;
						}
					}
					goto code_r0x000180458e90;
				}
				goto code_r0x000180458e96;
			}
			goto code_r0x000180458e90;
		case 4:
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjShieldKnight_o *)0x0) goto code_r0x000180458e90;
			(*(__this_00->klass->vtable)._15_InitChildren.methodPtr)(__this_00);
			pTVar12 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar12 == (TimeMgr_o *)0x0) goto code_r0x000180458e90;
			this->_startTime_5__4 = pTVar12->_gameTime;
			pSVar13 = __this_00->super.Children;
			if (pSVar13 == (SubGridPieceObj_array *)0x0) goto code_r0x000180458e90;
			if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
			if ((pSVar13->m_Items[0] == (SubGridPieceObj_o *)0x0) || (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar13->m_Items[0]),pUVar24 == (UnityEngine_Transform_o *)0x0)) goto code_r0x000180458e90;
			pUVar23 = UnityEngine_Transform__get_localPosition(aUStack_28,pUVar24);
			uVar2._0_4_ = pUVar23->x;
			uVar2._4_4_ = pUVar23->y;
			this->_startPos_5__5.x = (float)(int)uVar2;
			this->_startPos_5__5.y = (float)(int)((ulonglong)uVar2 >> 0x20);
			this->_tgtPos_5__6.x = (float)(int)uVar2;
			this->_tgtPos_5__6.y = (float)(int)((ulonglong)uVar2 >> 0x20);
			this->_startPos_5__5.z = -10.0;
			this->_tgtPos_5__6.z = 0.0;
			goto code_r0x000180458b29;
		case 5:
			this->__1__state = -1;
	code_r0x000180458b29:
			pTVar12 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar12 != (TimeMgr_o *)0x0) {
				if (pTVar12->_gameTime - this->_startTime_5__4 < 0.5) {
					fVar25 = TimeMgr__GetPct(pTVar12,this->_startTime_5__4,0.5);
					if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (pSVar13 = __this_00->super.Children, pSVar13 != (SubGridPieceObj_array *)0x0)) {
						if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
						if (pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) {
							pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar13->m_Items[0]);
							pAVar14 = AnimCurveMgr_TypeInfo->static_fields->I;
							if ((pAVar14 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar14->CrvEaseOut,__this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
								uVar3._0_4_ = this->_tgtPos_5__6.x;
								uVar3._4_4_ = this->_tgtPos_5__6.y;
								aUStack_28[0].x = this->_startPos_5__5.x;
								aUStack_28[0].y = this->_startPos_5__5.y;
								fVar5 = this->_startPos_5__5.z;
								fVar6 = this->_tgtPos_5__6.z;
								fVar25 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar25);
								if (fVar25 < 0.0) {
									fVar25 = 0.0;
								}
								else if (1.0 < fVar25) {
									fVar25 = 1.0;
								}
								fStack_38 = (float)uVar3;
								fStack_34 = (float)((ulonglong)uVar3 >> 0x20);
								if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
									aUStack_28[0].y = (fStack_34 - aUStack_28[0].y) * fVar25 + aUStack_28[0].y;
									aUStack_28[0].x = (fStack_38 - aUStack_28[0].x) * fVar25 + aUStack_28[0].x;
									aUStack_28[0].z = (fVar6 - fVar5) * fVar25 + fVar5;
									UnityEngine_Transform__set_localPosition(pUVar24,aUStack_28);
									this->__1__state = 5;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
					goto code_r0x000180458e90;
				}
				if ((__this_00 == (GridPieceObjShieldKnight_o *)0x0) || (pSVar13 = __this_00->super.Children, pSVar13 == (SubGridPieceObj_array *)0x0)) goto code_r0x000180458e90;
				if (*(int *)&pSVar13->max_length != 0) {
					if ((pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) && (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar13->m_Items[0]),pUVar24 != (UnityEngine_Transform_o *)0x0)) {
						aUStack_28[0].z = this->_tgtPos_5__6.z;
						aUStack_28[0].x = this->_tgtPos_5__6.x;
						aUStack_28[0].y = this->_tgtPos_5__6.y;
						UnityEngine_Transform__set_localPosition(pUVar24,aUStack_28);
						pSVar13 = __this_00->super.Children;
						if (pSVar13 != (SubGridPieceObj_array *)0x0) {
							if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
							if ((pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) && (__this_03 = (UnityEngine_Behaviour_o *)(pSVar13->m_Items[0]->fields).super.Col,__this_03 != (UnityEngine_Behaviour_o *)0x0)) {
								UnityEngine_Behaviour__set_enabled(__this_03,true);
								pGVar15 = GridMgr_TypeInfo->static_fields->I;
								if (pGVar15 != (GridMgr_o *)0x0) {
									pSVar13 = __this_00->super.Children;
									__this_04 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar15->PieceColDict;
									if (pSVar13 != (SubGridPieceObj_array *)0x0) {
										if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
										if ((pSVar13->m_Items[0] != (SubGridPieceObj_o *)0x0) && (__this_04 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
											bVar20 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_04,(Il2CppObject *)(pSVar13->m_Items[0]->fields).super.Col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
											if (!bVar20) {
												pSVar13 = __this_00->super.Children;
												if (pSVar13 == (SubGridPieceObj_array *)0x0) goto code_r0x000180458e90;
												if (*(int *)&pSVar13->max_length == 0) goto code_r0x000180458e96;
												pSVar16 = pSVar13->m_Items[0];
												if (pSVar16 == (SubGridPieceObj_o *)0x0) goto code_r0x000180458e90;
												pSVar16->RegisterColliders() /*virtual slot 18*/;
											}
											pEVar17 = __this_00->super.MeshController;
											if ((pEVar17 != (EnemyMeshController_o *)0x0) && (pUVar18 = pEVar17->AnimController,pUVar18 != (UnityEngine_Animator_o *)0x0)) {
												UnityEngine_Animator__SetBool(pUVar18,"IsStunned",false);
												pGVar15 = GridMgr_TypeInfo->static_fields->I;
												if (pGVar15 != (GridMgr_o *)0x0) {
													pGVar15->_scrollSpeedMult = 1.0;
													GridPieceObjShieldKnight__SetPhase(__this_00,0);
	LAB_180458e73:
													return false;
												}
											}
										}
									}
								}
							}
						}
					}
					goto code_r0x000180458e90;
				}
				goto code_r0x000180458e96;
			}
			goto code_r0x000180458e90;
		default:
			goto LAB_180458e73;
		}
		if (this->_numToSpawn_5__3 <= this->_i_5__7) {
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		pGVar15 = GridMgr_TypeInfo->static_fields->I;
		pIVar7 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar7 != (InfoDB_o *)0x0) && (pGVar8 = pIVar7->GridPieces, pGVar8 != (GridPieceInfo_array *)0x0)) {
			uVar4 = this->_t_5__2;
			if (*(uint *)&pGVar8->max_length <= uVar4) {
	code_r0x000180458e96:
				FUN_1802b5700();
				pcVar19 = (code *)swi(3);
				uVar21 = (*pcVar19)();
				return (bool)uVar21;
			}
			if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (pGVar15 != (GridMgr_o *)0x0)) {
				GridMgr__SpawnFromBoss(pGVar15,(GridPieceObj_o *)__this_00,1,pGVar8->m_Items[(int)uVar4],(UnityEngine_Vector2_o)0xc1000000c1000000,(UnityEngine_Vector2_o)0x4190000041000000,__this_00->_spawnPos);
				__this_01 = GameMgr_TypeInfo->static_fields->I;
				if (__this_01 != (GameMgr_o *)0x0) {
					fVar25 = GameMgr__WaitForBattleSeconds(__this_01,0.5);
					this->__2__current = fVar25;
					this->__1__state = 1;
					return true;
				}
			}
		}
	code_r0x000180458e90:
		FUN_1802b5710();
		pcVar19 = (code *)swi(3);
		uVar21 = (*pcVar19)();
		return (bool)uVar21;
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
	// RVA: 0x458EC0 Offset: 0x4582C0 VA: 0x180458EC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight_<_RunRespawningShield>d__21__System_Collections_IEnumerator_Reset(GridPieceObjShieldKnight___RunRespawningShield_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShieldKnight_<_RunRespawningShield>d__21_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjShieldKnight.<_RunShieldMaze>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 698
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShieldKnight <>4__this; // 0x18
	private int <i>5__2; // 0x20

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

	// RVA: 0x458F00 Offset: 0x458300 VA: 0x180458F00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShieldKnight_<_RunShieldMaze>d__22__MoveNext(GridPieceObjShieldKnight___RunShieldMaze_d__22_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		int iVar3;
		GridPieceObjShieldKnight_o *__this_00;
		PoolMgr_o *pPVar4;
		GridPieceInst_o *pGVar5;
		GridMgr_o *pGVar6;
		SubGridPieceObj_array *pSVar7;
		AudioMgr_o *__this_01;
		code *pcVar8;
		UnityEngine_Vector2_o dir;
		UnityEngine_Vector2_o dir_00;
		undefined uVar9;
		ArrowObj_o *__this_02;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		ArrowObj_o *__this_03;
		float fVar12;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834420e7 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9780/*"event:/enemy/attack_shoot_metalshield"*/);
			DAT_1834420e7 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if (this->_i_5__2 < 0x10) {
			pPVar4 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
				pGVar5 = __this_00->super.Inst;
				if (DAT_183441d85 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d85 = '\x01';
				}
				if (pPVar4 != (PoolMgr_o *)0x0) {
					dir.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).y;
					dir.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).x;
					__this_02 = PoolMgr__CreateArrow(pPVar4,0x12,pGVar5,dir);
					if ((*(byte *)&this->_i_5__2 & 1) == 0) {
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1804593bd;
						fVar12 = UnityEngine_Random__Range(pGVar6->LeftBorderX + 8.0,pGVar6->RightBorderX - 8.0);
						pSVar7 = __this_00->super.Children;
						if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_1804593bd;
						if (*(int *)&pSVar7->max_length == 0) goto LAB_1804593b7;
						if ((pSVar7->m_Items[0] == (SubGridPieceObj_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar7->m_Items[0]),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804593bd;
						pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
						fVar2 = pUVar11->y;
						if (__this_02 == (ArrowObj_o *)0x0) goto LAB_1804593bd;
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
						if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1804593bd;
						aUStack_48[0].y = fVar2 + 0.0;
						aUStack_48[0].x = fVar12 - 4.0;
						aUStack_48[0].z = 0.0;
						UnityEngine_Transform__set_position(pUVar10,aUStack_48);
						pGVar5 = __this_00->super.Inst;
						pPVar4 = PoolMgr_TypeInfo->static_fields->I;
						if (DAT_183441d85 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d85 = '\x01';
						}
						if ((pPVar4 == (PoolMgr_o *)0x0) || (dir_00.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).y,dir_00.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).x,__this_03 = PoolMgr__CreateArrow(pPVar4,0x12,pGVar5,dir_00),__this_03 == (ArrowObj_o *)0x0)) goto LAB_1804593bd;
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_03);
						if (pUVar10 == (UnityEngine_Transform_o *)0x0) goto LAB_1804593bd;
						aUStack_48[0].y = fVar2 + 0.0;
						aUStack_48[0].x = fVar12 + 4.0;
					}
					else {
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar6 == (GridMgr_o *)0x0) goto LAB_1804593bd;
						fVar12 = UnityEngine_Random__Range(pGVar6->LeftBorderX + 3.0,pGVar6->RightBorderX - 3.0);
						pSVar7 = __this_00->super.Children;
						if (pSVar7 == (SubGridPieceObj_array *)0x0) goto LAB_1804593bd;
						if (*(int *)&pSVar7->max_length == 0) {
	LAB_1804593b7:
							FUN_1802b5700();
							pcVar8 = (code *)swi(3);
							uVar9 = (*pcVar8)();
							return (bool)uVar9;
						}
						if ((pSVar7->m_Items[0] == (SubGridPieceObj_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar7->m_Items[0]),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804593bd;
						pUVar11 = UnityEngine_Transform__get_position(aUStack_48,pUVar10);
						fVar2 = pUVar11->y;
						if ((__this_02 == (ArrowObj_o *)0x0) || (pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02),pUVar10 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804593bd;
						aUStack_48[0].y = fVar2;
						aUStack_48[0].x = fVar12;
					}
					aUStack_48[0].z = 0.0;
					UnityEngine_Transform__set_position(pUVar10,aUStack_48);
					__this_01 = AudioMgr_TypeInfo->static_fields->I;
					pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
					if (__this_01 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(__this_01,"event:/enemy/attack_shoot_metalshield",pUVar10,1.0);
						pGVar6 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar6 != (GridMgr_o *)0x0) {
							fVar12 = GridMgr__WaitForTurns(pGVar6,0.5);
							this->__2__current = fVar12;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
		}
		else if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
			GridPieceObjShieldKnight__SetPhase(__this_00,0);
			return false;
		}
	LAB_1804593bd:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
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
	// RVA: 0x4593D0 Offset: 0x4587D0 VA: 0x1804593D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight_<_RunShieldMaze>d__22__System_Collections_IEnumerator_Reset(GridPieceObjShieldKnight___RunShieldMaze_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShieldKnight_<_RunShieldMaze>d__22_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjShieldKnight.<_RunShootSpikes>d__18 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 699
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShieldKnight <>4__this; // 0x18
	private int <i>5__2; // 0x20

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

	// RVA: 0x459410 Offset: 0x458810 VA: 0x180459410 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShieldKnight_<_RunShootSpikes>d__18__MoveNext(GridPieceObjShieldKnight___RunShootSpikes_d__18_o *this, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		int iVar3;
		GridPieceObjShieldKnight_o *__this_00;
		PoolMgr_o *__this_01;
		GridPieceInst_o *shooter;
		SubGridPieceObj_array *pSVar4;
		AudioMgr_o *__this_02;
		GameMgr_o *__this_03;
		code *pcVar5;
		UnityEngine_Vector2_o dir;
		undefined uVar6;
		ArrowObj_o *__this_04;
		UnityEngine_Transform_o *pUVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834420e8 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9787/*"event:/enemy/attack_shoot_spike"*/);
			DAT_1834420e8 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->_i_5__2 = 0;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
		}
		this->__1__state = -1;
		if (this->_i_5__2 < 0x14) {
			__this_01 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
				shooter = __this_00->super.Inst;
				if (DAT_183441d85 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d85 = '\x01';
				}
				if (__this_01 != (PoolMgr_o *)0x0) {
					dir.y = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).y;
					dir.x = (UnityEngine_Vector2_TypeInfo->static_fields->downVector).x;
					__this_04 = PoolMgr__CreateArrow(__this_01,0x18,shooter,dir);
					pSVar4 = __this_00->super.Children;
					if (pSVar4 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar4->max_length == 0) {
							FUN_1802b5700();
							pcVar5 = (code *)swi(3);
							uVar6 = (*pcVar5)();
							return (bool)uVar6;
						}
						if ((pSVar4->m_Items[0] != (SubGridPieceObj_o *)0x0) && (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar4->m_Items[0]),pUVar7 != (UnityEngine_Transform_o *)0x0)) {
							pUVar8 = UnityEngine_Transform__get_position(aUStack_28,pUVar7);
							uVar2._0_4_ = pUVar8->x;
							uVar2._4_4_ = pUVar8->y;
							fVar10 = pUVar8->z;
							fVar9 = UnityEngine_Random__Range(-3.5,3.5);
							aUStack_28[0].y = (float)((ulonglong)uVar2 >> 0x20);
							aUStack_28[0].x = fVar9 + (float)uVar2;
							if ((__this_04 != (ArrowObj_o *)0x0) && (pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04),pUVar7 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_28[0].z = fVar10;
								UnityEngine_Transform__set_position(pUVar7,aUStack_28);
								__this_02 = AudioMgr_TypeInfo->static_fields->I;
								pUVar7 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04);
								if (__this_02 != (AudioMgr_o *)0x0) {
									AudioMgr__PlayEvent(__this_02,"event:/enemy/attack_shoot_spike",pUVar7,1.0);
									__this_03 = GameMgr_TypeInfo->static_fields->I;
									if (__this_03 != (GameMgr_o *)0x0) {
										fVar10 = GameMgr__WaitForBattleSeconds(__this_03,0.5);
										this->__2__current = fVar10;
										this->__1__state = 1;
										return true;
									}
								}
							}
						}
					}
				}
			}
		}
		else if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
			GridPieceObjShieldKnight__SetPhase(__this_00,0);
			return false;
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x4596B0 Offset: 0x458AB0 VA: 0x1804596B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight_<_RunShootSpikes>d__18__System_Collections_IEnumerator_Reset(GridPieceObjShieldKnight___RunShootSpikes_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShieldKnight_<_RunShootSpikes>d__18_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjShieldKnight.<_RunSummon>d__20 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 700
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjShieldKnight <>4__this; // 0x18
	private GridPieceType <t>5__2; // 0x20
	private int <numToSpawn>5__3; // 0x24
	private float <startTime>5__4; // 0x28
	private int <i>5__5; // 0x2C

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

	// RVA: 0x459F00 Offset: 0x459300 VA: 0x180459F00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjShieldKnight_<_RunSummon>d__20__MoveNext(GridPieceObjShieldKnight___RunSummon_d__20_o *this, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		GridPieceObjShieldKnight_o *__this_00;
		PoolMgr_o *pPVar3;
		SerializedObjectPool_GridPieceObj__array *pSVar4;
		BattleSaveData_o *pBVar5;
		GridMgr_o *__this_01;
		InfoDB_o *pIVar6;
		GridPieceInfo_array *pGVar7;
		GameMgr_o *__this_02;
		code *pcVar8;
		undefined uVar9;
		int32_t iVar10;
		int iVar11;
		float fVar12;

		if (DAT_1834420e9 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
			DAT_1834420e9 = '\x01';
		}
		iVar11 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar11 == 0) {
			this->__1__state = -1;
			fVar12 = UnityEngine_Random__get_value();
			iVar11 = 0x68;
			if (0.75 <= fVar12) {
				iVar11 = 0x6a;
			}
			this->_t_5__2 = iVar11;
			iVar10 = 8;
			if (iVar11 != 0x68) {
				iVar10 = 4;
			}
			this->_numToSpawn_5__3 = iVar10;
			this->_i_5__5 = 0;
		}
		else {
			if (iVar11 != 1) {
				if (iVar11 == 2) {
					this->__1__state = -1;
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18045a20d;
					this->_startTime_5__4 = pBVar5->ElapsedTime;
				}
				else {
					if (iVar11 != 3) {
						return false;
					}
					this->__1__state = -1;
				}
				pPVar3 = PoolMgr_TypeInfo->static_fields->I;
				if ((pPVar3 != (PoolMgr_o *)0x0) && (pSVar4 = pPVar3->PiecePool,pSVar4 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
					uVar2 = this->_t_5__2;
					if (uVar2 < *(uint *)&pSVar4->max_length) {
						if (pSVar4->m_Items[(int)uVar2] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
							iVar10 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar4->m_Items[(int)uVar2],(MethodInfo_AEC120 *)Method_SerializedObjectPool<GridPieceObj>_get_Count__);
							if (0 < iVar10) {
								pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
								if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18045a20d;
								if (pBVar5->ElapsedTime - this->_startTime_5__4 < 15.0) {
									this->__1__state = 3;
									this->__2__current = 0.0;
									return true;
								}
							}
							if (__this_00 != (GridPieceObjShieldKnight_o *)0x0) {
								GridPieceObjShieldKnight__SetPhase(__this_00,0);
								return false;
							}
						}
						goto LAB_18045a20d;
					}
					goto LAB_18045a207;
				}
				goto LAB_18045a20d;
			}
			piVar1 = &this->_i_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_numToSpawn_5__3 <= this->_i_5__5) {
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		__this_01 = GridMgr_TypeInfo->static_fields->I;
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar6 != (InfoDB_o *)0x0) && (pGVar7 = pIVar6->GridPieces, pGVar7 != (GridPieceInfo_array *)0x0)) {
			uVar2 = this->_t_5__2;
			if (*(uint *)&pGVar7->max_length <= uVar2) {
	LAB_18045a207:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				uVar9 = (*pcVar8)();
				return (bool)uVar9;
			}
			if ((__this_00 != (GridPieceObjShieldKnight_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
				GridMgr__SpawnFromBoss(__this_01,(GridPieceObj_o *)__this_00,1,pGVar7->m_Items[(int)uVar2],(UnityEngine_Vector2_o)0xc1000000c1000000,(UnityEngine_Vector2_o)0x4190000041000000,__this_00->_spawnPos);
				__this_02 = GameMgr_TypeInfo->static_fields->I;
				if (__this_02 != (GameMgr_o *)0x0) {
					fVar12 = GameMgr__WaitForBattleSeconds(__this_02,0.5);
					this->__2__current = fVar12;
					this->__1__state = 1;
					return true;
				}
			}
		}
	LAB_18045a20d:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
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
	// RVA: 0x45A220 Offset: 0x459620 VA: 0x18045A220 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjShieldKnight_<_RunSummon>d__20__System_Collections_IEnumerator_Reset(GridPieceObjShieldKnight___RunSummon_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjShieldKnight_<_RunSummon>d__20_System_Collections_IEnumerator_Reset__);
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
