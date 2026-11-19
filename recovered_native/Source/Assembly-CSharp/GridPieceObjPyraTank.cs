// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjPyraTank（另含 7 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjPyraTank : GridPieceObj // TypeDefIndex: 656
{
	// Fields
	public static GridPieceObjPyraTank I; // 0x0
	public GridPieceObjPyraTankStack[] Stack; // 0x1A0
	public Sprite[] ShadowSprites; // 0x1A8
	public float[] DefaultLocalZ; // 0x1B0
	private int _stacksRemaining; // 0x1B8
	public Animator AnimController; // 0x1C0
	public PyraTankPhase CurPhase; // 0x1C8
	private PyraTankPhase _prevPhase; // 0x1CC
	private CoroutineHandle _curPhaseAnim; // 0x1D0
	private CoroutineHandle _updateAnim; // 0x1D4
	private EventInstance _rotateLoopingSFX; // 0x1D8
	public CircleCollider2D MarkerArea; // 0x1E0
	public BoxCollider2D BlockingArea; // 0x1E8
	public Transform SandXfm; // 0x1F0
	public PartSys SandParts; // 0x1F8
	public PartSys MainPoisonParts; // 0x200
	private float _headAngle; // 0x208
	private float _headMoveDirX; // 0x20C
	private EnemyLaserObj[] _laserBuffer; // 0x210
	private bool _isPreppingBigLaser; // 0x218
	private List<Vector3> _spawnPos; // 0x220
	private CoroutineHandle _curEyeAnim; // 0x228

	// Methods

	// RVA: 0x439300 Offset: 0x438700 VA: 0x180439300 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjPyraTank__Init(GridPieceObjPyraTank_o *this, GridPieceInst_o *inst, MethodInfo *method)
		GridPieceObjPyraTankStack_array *pGVar1;
		longlong lVar2;
		UnityEngine_Behaviour_o *pUVar3;
		UnityEngine_Component_o *pUVar4;
		System_Single_array *pSVar5;
		UnityEngine_Quaternion_StaticFields *pUVar6;
		UnityEngine_CircleCollider2D_o *__this_00;
		UnityEngine_BoxCollider2D_o *__this_01;
		AudioMgr_o *__this_02;
		GameMgr_o *__this_03;
		GridMgr_o *pGVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		PartSys_o *__this_04;
		code *pcVar9;
		UnityEngine_Vector2_o value;
		UnityEngine_GameObject_o *pUVar10;
		UnityEngine_Transform_o *pUVar11;
		System_Action_o *__this_05;
		FMOD_Studio_EventInstance_o inst_00;
		GridPieceObjPyraTankStack_array *pGVar12;
		uint uVar13;
		longlong lVar14;
		longlong lVar15;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Quaternion_o aUStack_38 [2];

		if (DAT_18344205f == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjPyraTank_MyUpdate__);
			FUN_1802b54c0(&GridPieceObjPyraTank_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9486/*"event:/boss/serpent_rotate_loop"*/);
			FUN_1802b54c0(&StringLiteral_17043/*"MoveSpeed"*/);
			DAT_18344205f = '\x01';
		}
		GridPieceObjPyraTank_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjPyraTank_TypeInfo->static_fields,this);
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		pGVar1 = this->Stack;
		this->_prevPhase = 5;
		if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
			uVar13 = 0;
			pGVar12 = this->Stack;
			this->_stacksRemaining = *(int32_t *)&pGVar1->max_length;
			this->_headAngle = 0.0;
			if (pGVar12 != (GridPieceObjPyraTankStack_array *)0x0) {
				lVar14 = 0x20;
				lVar15 = 0x20;
				while (pGVar1 = this->Stack, (int)uVar13 < *(int *)&pGVar12->max_length) {
					if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
					if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
					lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar14 + -0x20);
					if ((lVar2 == 0) || (pUVar3 = *(UnityEngine_Behaviour_o **)(lVar2 + 0x88),pUVar3 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18043986f;
					UnityEngine_Behaviour__set_enabled(pUVar3,false);
					pGVar1 = this->Stack;
					if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
					if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
					lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar14 + -0x20);
					if (((lVar2 == 0) || (pUVar4 = *(UnityEngine_Component_o **)(lVar2 + 0x80),pUVar4 == (UnityEngine_Component_o *)0x0)) || (pUVar10 = UnityEngine_Component__get_gameObject(pUVar4),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18043986f;
					UnityEngine_GameObject__SetActive(pUVar10,true);
					pGVar1 = this->Stack;
					if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
					if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
					pUVar4 = *(UnityEngine_Component_o **)((longlong)pGVar1->m_Items + lVar14 + -0x20);
					if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_18043986f;
					pUVar11 = UnityEngine_Component__get_transform(pUVar4);
					pSVar5 = this->DefaultLocalZ;
					if (pSVar5 == (System_Single_array *)0x0) goto LAB_18043986f;
					if (*(uint *)&pSVar5->max_length <= uVar13) goto LAB_180439875;
					if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043986f;
					UStack_48.x = 0.0;
					UStack_48.y = 0.0;
					UStack_48.z = *(float *)((longlong)pSVar5->m_Items + lVar15 + -0x20);
					UnityEngine_Transform__set_localPosition(pUVar11,&UStack_48);
					pGVar1 = this->Stack;
					if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
					if (*(uint *)&pGVar1->max_length <= uVar13) goto LAB_180439875;
					pUVar4 = *(UnityEngine_Component_o **)((longlong)pGVar1->m_Items + lVar14 + -0x20);
					if (pUVar4 == (UnityEngine_Component_o *)0x0) goto LAB_18043986f;
					pUVar11 = UnityEngine_Component__get_transform(pUVar4);
					if (DAT_183441ca0 == '\0') {
						FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
						DAT_183441ca0 = '\x01';
					}
					pUVar6 = UnityEngine_Quaternion_TypeInfo->static_fields;
					if (pUVar11 == (UnityEngine_Transform_o *)0x0) goto LAB_18043986f;
					aUStack_38[0].x = (pUVar6->identityQuaternion).x;
					aUStack_38[0].y = (pUVar6->identityQuaternion).y;
					aUStack_38[0].z = (pUVar6->identityQuaternion).z;
					aUStack_38[0].w = (pUVar6->identityQuaternion).w;
					UnityEngine_Transform__set_localRotation(pUVar11,aUStack_38);
					pGVar12 = this->Stack;
					uVar13 = uVar13 + 1;
					lVar15 = lVar15 + 4;
					lVar14 = lVar14 + 8;
					if (pGVar12 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_18043986f;
				}
				if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
					if (*(int *)&pGVar1->max_length == 0) {
	LAB_180439875:
						FUN_1802b5700();
						pcVar9 = (code *)swi(3);
						(*pcVar9)();
						return;
					}
					if ((pGVar1->m_Items[0] != (GridPieceObjPyraTankStack_o *)0x0) && (pUVar3 = (UnityEngine_Behaviour_o *)(pGVar1->m_Items[0]->fields).super.super.Col,pUVar3 != (UnityEngine_Behaviour_o *)0x0)) {
						UnityEngine_Behaviour__set_enabled(pUVar3,true);
						__this_00 = this->MarkerArea;
						if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
							UnityEngine_CircleCollider2D__set_radius(__this_00,(float)(this->_stacksRemaining + 3));
							__this_01 = this->BlockingArea;
							if (__this_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
								value.y = (float)(this->_stacksRemaining * 2 + 0xc);
								value.x = 60.0;
								UnityEngine_BoxCollider2D__set_size(__this_01,value);
								GridPieceObjPyraTank__SetPhase(this,0);
								__this_05 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
								System_Action___ctor__ICF34(__this_05,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjPyraTank_MyUpdate__);
								MECUtl__RunEmulateUpdate(__this_05,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
								__this_02 = AudioMgr_TypeInfo->static_fields->I;
								if (__this_02 != (AudioMgr_o *)0x0) {
									inst_00 = AudioMgr__PlayEventCustomStop(__this_02,"event:/boss/serpent_rotate_loop");
									this->_rotateLoopingSFX.handle = (intptr_t)inst_00.handle;
									__this_03 = GameMgr_TypeInfo->static_fields->I;
									if (__this_03 != (GameMgr_o *)0x0) {
										GameMgr__RegisterLoopingSFX(__this_03,inst_00);
										FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&this->_rotateLoopingSFX,"MoveSpeed",0.0,false);
										pGVar7 = GridMgr_TypeInfo->static_fields->I;
										if (pGVar7 != (GridMgr_o *)0x0) {
											pGVar7->_scrollSpeedMult = 0.0;
											pUVar11 = this->SandXfm;
											if ((pUVar11 != (UnityEngine_Transform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar11),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar10,false);
												pUVar11 = this->SandXfm;
												if (DAT_183441c9d == '\0') {
													FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
													DAT_183441c9d = '\x01';
												}
												pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
												if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
													UStack_48.x = (pUVar8->oneVector).x;
													UStack_48.y = (pUVar8->oneVector).y;
													UStack_48.z = (pUVar8->oneVector).z;
													UnityEngine_Transform__set_localScale(pUVar11,&UStack_48);
													__this_04 = this->SandParts;
													if (__this_04 != (PartSys_o *)0x0) {
														PartSys__SetShapeRadius(__this_04,6.91);
														GridPieceObjPyraTank__SetEyePct(this,1.0,1.0);
														return;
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
		}
	LAB_18043986f:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x439240 Offset: 0x438640 VA: 0x180439240 Slot: 12
	public override void InitShadow()
	{
		// Ghidra: void GridPieceObjPyraTank__InitShadow(GridPieceObjPyraTank_o *this, MethodInfo *method)
		GridPieceShadow_o *__this_00;
		GridPieceObjPyraTankStack_array *pGVar1;
		UnityEngine_Transform_o *pUVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		GridPieceObj__InitShadow((GridPieceObj_o *)this);
		__this_00 = this->super.Shadow;
		if (__this_00 != (GridPieceShadow_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,false);
				pGVar1 = this->Stack;
				pUVar2 = this->SandXfm;
				if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
					if (*(int *)&pGVar1->max_length == 0) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					if ((pGVar1->m_Items[0] != (GridPieceObjPyraTankStack_o *)0x0) && (pUVar2 != (UnityEngine_Transform_o *)0x0)) {
						UnityEngine_Transform__SetParent__ICF2(pUVar2,(pGVar1->m_Items[0]->fields).XfmToRotate);
						pUVar2 = this->SandXfm;
						if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
							UStack_18.z = 0.2;
							UStack_18.x = 0.0;
							UStack_18.y = 0.0;
							UnityEngine_Transform__set_localPosition(pUVar2,&UStack_18);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x43A0D0 Offset: 0x4394D0 VA: 0x18043A0D0 Slot: 25
	protected override void OnEntryComplete()
	{
		// Ghidra: void GridPieceObjPyraTank__OnEntryComplete(GridPieceObjPyraTank_o *this, MethodInfo *method)
		PickupMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_Transform_o *pUVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442060 == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			DAT_183442060 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		__this_00 = PickupMgr_TypeInfo->static_fields->I;
		pUVar2 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
			pUVar3 = UnityEngine_Transform__get_position(&UStack_18,pUVar2);
			if (__this_00 != (PickupMgr_o *)0x0) {
				PickupMgr__PickUpAllPickupsAboveY(__this_00,pUVar3->y - 10.0);
				pUVar2 = this->SandXfm;
				if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
					__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2);
					if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_01,true);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x43A420 Offset: 0x439820 VA: 0x18043A420 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjPyraTank__Reset(GridPieceObjPyraTank_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *__this_00;
		GameMgr_o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442061 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442061 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_curPhaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_updateAnim._id);
		bVar2 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_rotateLoopingSFX);
		if (!bVar2) {
			return;
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__StopEventInst(__this_00,(FMOD_Studio_EventInstance_o)this->_rotateLoopingSFX.handle);
			__this_01 = GameMgr_TypeInfo->static_fields->I;
			if (__this_01 != (GameMgr_o *)0x0) {
				GameMgr__DeregisterLoopingSFX(__this_01,(FMOD_Studio_EventInstance_o)this->_rotateLoopingSFX.handle);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x43A3B0 Offset: 0x4397B0 VA: 0x18043A3B0
	private void RefreshColliders()
	{
		// Ghidra: void GridPieceObjPyraTank__RefreshColliders(GridPieceObjPyraTank_o *this, MethodInfo *method)
		UnityEngine_CircleCollider2D_o *__this_00;
		UnityEngine_BoxCollider2D_o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o value;

		__this_00 = this->MarkerArea;
		if (__this_00 != (UnityEngine_CircleCollider2D_o *)0x0) {
			UnityEngine_CircleCollider2D__set_radius(__this_00,(float)(this->_stacksRemaining + 3));
			__this_01 = this->BlockingArea;
			if (__this_01 != (UnityEngine_BoxCollider2D_o *)0x0) {
				value.y = (float)(this->_stacksRemaining * 2 + 0xc);
				value.x = 60.0;
				UnityEngine_BoxCollider2D__set_size(__this_01,value);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x439970 Offset: 0x438D70 VA: 0x180439970
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjPyraTank__MyUpdate(GridPieceObjPyraTank_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		GridPieceInst_o *pGVar1;
		GridMgr_o *pGVar2;
		Player_o *__this_00;
		TimeMgr_o *pTVar3;
		Il2CppClass *__this_01;
		SubGridPieceObj_array *pSVar4;
		SubGridPieceObj_o *pSVar5;
		GridPieceObjPyraTankStack_array *pGVar6;
		GridPieceObjPyraTankStack_array *pGVar7;
		longlong lVar8;
		code *pcVar9;
		bool bVar10;
		uint uVar11;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Vector2_o from;
		UnityEngine_Vector2_o to;
		Il2CppObject *pIVar14;
		longlong lVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183442062 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_GetLastItem<GridPieceObjPyraTankStack>__);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17043/*"MoveSpeed"*/);
			DAT_183442062 = '\x01';
		}
		if (this->_isPreppingBigLaser != false) {
			return;
		}
		pGVar1 = this->super.Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			if (pGVar1->CurState == 4) {
				return;
			}
			pGVar2 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar2 != (GridMgr_o *)0x0) {
				bVar10 = GridMgr__ShouldTimeMoveForward(pGVar2);
				if (!bVar10) {
					return;
				}
				__this_00 = Player_TypeInfo->static_fields->I;
				if ((__this_00 != (Player_o *)0x0) && (pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
					pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
					UStack_58.x = pUVar13->x;
					UStack_58.y = pUVar13->y;
					UStack_58.z = pUVar13->z;
					pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
						pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
						aUStack_48[0].x = pUVar13->x;
						aUStack_48[0].y = pUVar13->y;
						aUStack_48[0].z = pUVar13->z;
						uStackX_8 = CONCAT44(UStack_58.y - SUB84(aUStack_48[0]._0_8_,4),UStack_58.x - (float)aUStack_48[0]._0_8_);
						from = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
						to.fields = (UnityEngine_Vector2_Fields)FUN_1803a79e0(0);
						fVar16 = UnityEngine_Vector2__SignedAngle(from,to);
						fVar16 = (float)((uint)fVar16 ^ 0x80000000);
						fVar19 = fVar16 - this->_headAngle;
						if (fVar19 < 0.0) {
							fVar17 = -1.0;
						}
						else {
							fVar17 = 1.0;
						}
						pTVar3 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar3 != (TimeMgr_o *)0x0) {
							fVar18 = pTVar3->_gameDeltaTime * 90.0;
							if (fVar18 <= (float)((uint)fVar19 & 0x7fffffff)) {
								fVar16 = fVar17 * fVar18 + this->_headAngle;
							}
							this->_headAngle = fVar16;
							pIVar14 = ListUtl__GetLastItem<object> ((System_Object_array *)this->Stack,(MethodInfo_947DE0 *)Method_ListUtl_GetLastItem<GridPieceObjPyraTankStack>__);
							if (pIVar14 != (Il2CppObject *)0x0) {
								__this_01 = pIVar14[0x1c].klass;
								fVar16 = this->_headAngle;
								*(float *)((longlong)&pIVar14[0x1c].monitor + 4) = fVar16;
								if (__this_01 != (Il2CppClass *)0x0) {
									UStack_58.x = 0.0;
									UStack_58.y = 0.0;
									UStack_58.z = fVar16;
									UnityEngine_Transform__set_localEulerAngles((UnityEngine_Transform_o *)__this_01,&UStack_58);
									if (this->_stacksRemaining < 2) {
										pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
										if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180439e7f;
										pUVar13 = UnityEngine_Transform__get_position(aUStack_48,pUVar12);
										UStack_58.x = pUVar13->x;
										UStack_58.y = pUVar13->y;
										fVar16 = pUVar13->z;
										pTVar3 = TimeMgr_TypeInfo->static_fields->I;
										if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180439e7f;
										fVar19 = pTVar3->_gameDeltaTime * this->_headMoveDirX + UStack_58.x;
										UStack_58.x = fVar19;
										pGVar2 = GridMgr_TypeInfo->static_fields->I;
										if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180439e7f;
										if (pGVar2->RightBorderX - 2.0 <= fVar19) {
											this->_headMoveDirX = -1.0;
										}
										else {
											pGVar2 = GridMgr_TypeInfo->static_fields->I;
											if (pGVar2 == (GridMgr_o *)0x0) goto LAB_180439e7f;
											if (fVar19 <= pGVar2->LeftBorderX + 2.0) {
												this->_headMoveDirX = 1.0;
											}
											else {
												pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
												if (pUVar12 == (UnityEngine_Transform_o *)0x0) goto LAB_180439e7f;
												UStack_58.z = fVar16;
												UnityEngine_Transform__set_position(pUVar12,&UStack_58);
											}
										}
									}
									if (this->_stacksRemaining < 1) {
										return;
									}
									pSVar4 = this->super.Children;
									if (pSVar4 != (SubGridPieceObj_array *)0x0) {
										uVar11 = *(int *)&pSVar4->max_length - this->_stacksRemaining;
										if (*(uint *)&pSVar4->max_length <= uVar11) {
	LAB_180439e85:
											FUN_1802b5700();
											pcVar9 = (code *)swi(3);
											(*pcVar9)();
											return;
										}
										pSVar5 = pSVar4->m_Items[(int)uVar11];
										if (pSVar5 != (SubGridPieceObj_o *)0x0) {
											pSVar5->DestroyTouchingPieces() /*virtual slot 26*/;
											if (0 < this->_stacksRemaining) {
												pGVar6 = this->Stack;
												if (pGVar6 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_180439e7f;
												pGVar7 = this->Stack;
												uVar11 = *(int *)&pGVar6->max_length - this->_stacksRemaining;
												lVar15 = (longlong)(int)uVar11 * 8 + 0x20;
												fVar16 = 0.0;
												while ((int)uVar11 < *(int *)&pGVar7->max_length) {
													if (*(uint *)&pGVar7->max_length <= uVar11) goto LAB_180439e85;
													lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar15 + -0x20);
													if (lVar8 == 0) goto LAB_180439e7f;
													fVar19 = *(float *)(lVar8 + 0x1c8);
													uVar11 = uVar11 + 1;
													lVar15 = lVar15 + 8;
													if (fVar16 <= fVar19) {
														fVar16 = fVar19;
													}
												}
												fVar16 = (fVar16 / (float)this->_stacksRemaining) / 20.0;
												if (fVar16 < 0.0) {
													fVar16 = 0.0;
												}
												else if (1.0 < fVar16) {
													fVar16 = 1.0;
												}
												FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&this->_rotateLoopingSFX,"MoveSpeed",fVar16,false);
											}
											return;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_180439e7f:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x439E90 Offset: 0x439290 VA: 0x180439E90 Slot: 17
	public override void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void GridPieceObjPyraTank__OnChildDied(GridPieceObjPyraTank_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		UnityEngine_Object_o *pUVar1;
		EnemyLaserObj_o *__this_00;
		UnityEngine_Animator_o *__this_01;
		code *pcVar2;
		bool bVar3;
		GridPieceObjPyraTankStack_array *pGVar4;
		EnemyLaserObj_array *pEVar5;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		uint uVar6;
		longlong lVar7;
		uint uVar8;
		longlong lVar9;

		if (DAT_183442063 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_1499/*"Fall"*/);
			DAT_183442063 = '\x01';
		}
		pGVar4 = this->Stack;
		uVar8 = 0;
		uVar6 = 0;
		if (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0) {
			lVar7 = 0x20;
			lVar9 = 0x20;
			do {
				if (*(int *)&pGVar4->max_length <= (int)uVar6) {
					return;
				}
				pGVar4 = this->Stack;
				if (pGVar4 == (GridPieceObjPyraTankStack_array *)0x0) break;
				if (*(uint *)&pGVar4->max_length <= uVar6) goto LAB_18043a0b5;
				pUVar1 = *(UnityEngine_Object_o **)((longlong)pGVar4->m_Items + lVar9 + -0x20);
				bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)child,pUVar1);
				if (bVar3) {
					if (this->CurPhase != 2) goto LAB_18043a026;
					pEVar5 = this->_laserBuffer;
					if (pEVar5 != (EnemyLaserObj_array *)0x0) goto LAB_180439f90;
					break;
				}
				pGVar4 = this->Stack;
				uVar6 = uVar6 + 1;
				lVar9 = lVar9 + 8;
			} while (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0);
		}
		goto LAB_18043a0bb;
	LAB_18043a026:
		pGVar4 = this->Stack;
		if (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0) {
			if (*(uint *)&pGVar4->max_length <= uVar6) {
	LAB_18043a0b5:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			coroutine = GridPieceObjPyraTank___RunChildStackDrop(this,pGVar4->m_Items[(int)uVar6]);
			MEC_Timing__RunCoroutine(coroutine);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curPhaseAnim._id);
			__this_01 = this->AnimController;
			if (__this_01 != (UnityEngine_Animator_o *)0x0) {
				UnityEngine_Animator__SetTrigger(__this_01,"Fall");
				return;
			}
		}
		goto LAB_18043a0bb;
		while( true ) {
			pEVar5 = this->_laserBuffer;
			uVar8 = uVar8 + 1;
			lVar7 = lVar7 + 8;
			if (pEVar5 == (EnemyLaserObj_array *)0x0) break;
	LAB_180439f90:
			if (*(int *)&pEVar5->max_length <= (int)uVar8) goto LAB_18043a026;
			pEVar5 = this->_laserBuffer;
			if (pEVar5 == (EnemyLaserObj_array *)0x0) break;
			if (*(uint *)&pEVar5->max_length <= uVar8) goto LAB_18043a0b5;
			pUVar1 = *(UnityEngine_Object_o **)((longlong)pEVar5->m_Items + lVar7 + -0x20);
			bVar3 = UnityEngine_Object__op_Inequality(pUVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pEVar5 = this->_laserBuffer;
				if (pEVar5 == (EnemyLaserObj_array *)0x0) break;
				if (*(uint *)&pEVar5->max_length <= uVar8) goto LAB_18043a0b5;
				__this_00 = *(EnemyLaserObj_o **)((longlong)pEVar5->m_Items + lVar7 + -0x20);
				if (__this_00 == (EnemyLaserObj_o *)0x0) break;
				EnemyLaserObj__CancelAndRemove(__this_00);
			}
		}
	LAB_18043a0bb:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x438F80 Offset: 0x438380 VA: 0x180438F80 Slot: 87
	public override void CreateDeathParts()
	{
		// Ghidra: void GridPieceObjPyraTank__CreateDeathParts(GridPieceObjPyraTank_o *this, MethodInfo *method)
		undefined8 uVar1;
		FXMgr_o *__this_00;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE_00;
		MethodInfo *pMVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar4;
		PartSys_o *pPVar5;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442064 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183442064 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_01);
			uVar1._0_4_ = pUVar4->x;
			uVar1._4_4_ = pUVar4->y;
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			UStack_28.x = (float)uVar1;
			UStack_28.y = (float)((ulonglong)uVar1 >> 0x20) - 0.25;
			if (__this_00 != (FXMgr_o *)0x0) {
				UStack_28.z = pUVar4->z - 0.25;
				pPVar5 = FXMgr__CreatePartSys(__this_00,0x10,&UStack_28);
				if (this->_stacksRemaining < 3) {
					if (this->_stacksRemaining < 2) {
						if (pPVar5 != (PartSys_o *)0x0) {
							UNRECOVERED_JUMPTABLE_00 = (pPVar5->klass->vtable)._13_SetScale.methodPtr;
							pMVar2 = (pPVar5->klass->vtable)._13_SetScale.method;
							if (this->_stacksRemaining < 1) {
								/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
								(*UNRECOVERED_JUMPTABLE_00)(pPVar5,0x3fc00000,pMVar2);
								return;
							}
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							(*UNRECOVERED_JUMPTABLE_00)(pPVar5,0x40200000,pMVar2);
							return;
						}
					}
					else if (pPVar5 != (PartSys_o *)0x0) {
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pPVar5->SetScale(0x40400000) /*virtual slot 13*/;
						return;
					}
				}
				else if (pPVar5 != (PartSys_o *)0x0) {
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					pPVar5->SetScale(0x40800000) /*virtual slot 13*/;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_RunChildStackDrop>d__26))]
	// RVA: 0x43AA70 Offset: 0x439E70 VA: 0x18043AA70
	private IEnumerator<float> _RunChildStackDrop(GridPieceObjPyraTankStack deadStack)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___RunChildStackDrop(GridPieceObjPyraTank_o *this, GridPieceObjPyraTankStack_o *deadStack, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442065 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_RunChildStackDrop>d__26_TypeInfo);
			DAT_183442065 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunChildStackDrop>d__26_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].klass = (Il2CppClass *)deadStack;
		thunk_FUN_180331db0(msg + 2,deadStack);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4390E0 Offset: 0x4384E0 VA: 0x1804390E0 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjPyraTank__Die(GridPieceObjPyraTank_o *this, bool runDeathAnim, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183442066 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442066 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_curPhaseAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_updateAnim._id);
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 51
	public override bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x43A650 Offset: 0x439A50 VA: 0x18043A650
	public void SetPhase(PyraTankPhase ph)
	{
		// Ghidra: void GridPieceObjPyraTank__SetPhase(GridPieceObjPyraTank_o *this, int32_t ph, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_CoroutineHandle_Fields handle;
		longlong lVar1;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		Il2CppObject *msg;
		GridPieceObjPyraTankStack_array *pGVar4;
		GridPieceObjPyraTank___RunArrows_d__34_c *pGVar5;
		uint uVar6;
		longlong lVar7;

		if (DAT_183442067 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442067 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar3._id = (MEC_CoroutineHandle_Fields)this->_curPhaseAnim._id;
		MEC_Timing__KillCoroutines(MVar3);
		pGVar4 = this->Stack;
		this->CurPhase = ph;
		if (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0) {
			uVar6 = *(int *)&pGVar4->max_length - this->_stacksRemaining;
			pGVar4 = this->Stack;
			lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
			do {
				if (*(int *)&pGVar4->max_length + -1 <= (int)uVar6) {
					if (ph == 0) {
						pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo;
						if (DAT_183442068 == '\0') {
							FUN_1802b54c0(&GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo);
							DAT_183442068 = '\x01';
							pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo;
						}
					}
					else if (ph == 1) {
						pGVar5 = GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo;
						if (DAT_18344206a == '\0') {
							FUN_1802b54c0(&GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo);
							DAT_18344206a = '\x01';
							pGVar5 = GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo;
						}
					}
					else if (ph == 2) {
						pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo;
						if (DAT_18344206b == '\0') {
							FUN_1802b54c0(&GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo);
							DAT_18344206b = '\x01';
							pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo;
						}
					}
					else if (ph == 3) {
						pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo;
						if (DAT_18344206d == '\0') {
							FUN_1802b54c0(&GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo);
							DAT_18344206d = '\x01';
							pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo;
						}
					}
					else {
						if (ph != 4) {
							return;
						}
						pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo;
						if (DAT_18344206c == '\0') {
							FUN_1802b54c0(&GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo);
							DAT_18344206c = '\x01';
							pGVar5 = (GridPieceObjPyraTank___RunArrows_d__34_c *)GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo;
						}
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar5);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					this->_curPhaseAnim._id = (int32_t)MVar3._id;
					return;
				}
				pGVar4 = this->Stack;
				if (pGVar4 == (GridPieceObjPyraTankStack_array *)0x0) break;
				if (*(uint *)&pGVar4->max_length <= uVar6) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				lVar1 = *(longlong *)((longlong)pGVar4->m_Items + lVar7 + -0x20);
				if (lVar1 == 0) break;
				if (DAT_183442083 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183442083 = '\x01';
				}
				handle._id = ((MEC_CoroutineHandle_Fields *)(lVar1 + 0x1e4))->_id;
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle._id);
				*(undefined *)(lVar1 + 0x1d5) = 0;
				uVar6 = uVar6 + 1;
				pGVar4 = this->Stack;
				lVar7 = lVar7 + 8;
			} while (pGVar4 != (GridPieceObjPyraTankStack_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_RunIdle>d__32))]
	// RVA: 0x43AB00 Offset: 0x439F00 VA: 0x18043AB00
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___RunIdle(GridPieceObjPyraTank_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442068 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo);
			DAT_183442068 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunIdle>d__32_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43A190 Offset: 0x439590 VA: 0x18043A190
	private void RandomizeSpinning()
	{
		// Ghidra: void GridPieceObjPyraTank__RandomizeSpinning(GridPieceObjPyraTank_o *this, MethodInfo *method)
		bool bVar1;
		code *pcVar2;
		int iVar3;
		int32_t iVar4;
		uint uVar5;
		uint uVar6;
		GridPieceObjPyraTankStack_array *pGVar7;
		longlong lVar8;
		longlong lVar9;
		float fVar10;
		float fVar11;
		float fVar12;

		if (DAT_183442069 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183442069 = '\x01';
		}
		if (this->_stacksRemaining < 2) {
			return;
		}
		iVar4 = Mathk__RandomSign();
		fVar12 = (float)((6 - this->_stacksRemaining) * 5);
		fVar10 = UnityEngine_Random__get_value();
		if (0.5 <= fVar10) {
			fVar11 = UnityEngine_Random__get_value();
			bVar1 = fVar11 < 0.5;
		}
		else {
			bVar1 = false;
		}
		pGVar7 = this->Stack;
		if (pGVar7 != (GridPieceObjPyraTankStack_array *)0x0) {
			uVar6 = *(int *)&pGVar7->max_length - this->_stacksRemaining;
			pGVar7 = this->Stack;
			lVar9 = (longlong)(int)uVar6 * 8 + 0x20;
			do {
				if (*(int *)&pGVar7->max_length + -1 <= (int)uVar6) {
					return;
				}
				pGVar7 = this->Stack;
				if (fVar10 < 0.5) {
					if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
					if (*(uint *)&pGVar7->max_length <= uVar6) goto LAB_18043a3a6;
					lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
					if (lVar8 == 0) break;
					uVar5 = uVar6 & 0x80000001;
					if ((int)uVar5 < 0) {
						uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
					}
					iVar3 = uVar5 * iVar4 * 2 + -1;
				}
				else {
					if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
					if (*(uint *)&pGVar7->max_length <= uVar6) goto LAB_18043a3a6;
					lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
					iVar3 = iVar4;
					if (lVar8 == 0) break;
				}
				*(float *)(lVar8 + 0x1d0) = (float)iVar3;
				pGVar7 = this->Stack;
				if (bVar1) {
					if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
					if (*(uint *)&pGVar7->max_length <= uVar6) goto LAB_18043a3a6;
					lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
					if (fVar12 < 0.0) {
						fVar11 = -1.0;
					}
					else {
						fVar11 = 1.0;
					}
					if (lVar8 == 0) break;
					*(float *)(lVar8 + 0x1c8) = (float)uVar6 * fVar11 * 5.0 + fVar12;
				}
				else {
					if (pGVar7 == (GridPieceObjPyraTankStack_array *)0x0) break;
					if (*(uint *)&pGVar7->max_length <= uVar6) {
	LAB_18043a3a6:
						FUN_1802b5700();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					lVar8 = *(longlong *)((longlong)pGVar7->m_Items + lVar9 + -0x20);
					if (lVar8 == 0) break;
					*(float *)(lVar8 + 0x1c8) = fVar12;
				}
				pGVar7 = this->Stack;
				uVar6 = uVar6 + 1;
				lVar9 = lVar9 + 8;
			} while (pGVar7 != (GridPieceObjPyraTankStack_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_RunArrows>d__34))]
	// RVA: 0x43A990 Offset: 0x439D90 VA: 0x18043A990
	private IEnumerator<float> _RunArrows()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___RunArrows(GridPieceObjPyraTank_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344206a == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo);
			DAT_18344206a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunArrows>d__34_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_RunLasers>d__36))]
	// RVA: 0x43AB70 Offset: 0x439F70 VA: 0x18043AB70
	private IEnumerator<float> _RunLasers()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___RunLasers(GridPieceObjPyraTank_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344206b == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo);
			DAT_18344206b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunLasers>d__36_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_RunBigLaser>d__38))]
	// RVA: 0x43AA00 Offset: 0x439E00 VA: 0x18043AA00
	private IEnumerator<float> _RunBigLaser()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___RunBigLaser(GridPieceObjPyraTank_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344206c == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo);
			DAT_18344206c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunBigLaser>d__38_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_RunSummon>d__40))]
	// RVA: 0x43ABE0 Offset: 0x439FE0 VA: 0x18043ABE0
	private IEnumerator<float> _RunSummon()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___RunSummon(GridPieceObjPyraTank_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344206d == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo);
			DAT_18344206d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_RunSummon>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x439160 Offset: 0x438560 VA: 0x180439160 Slot: 79
	public override float GetHealthPct()
	{
		// Ghidra: float GridPieceObjPyraTank__GetHealthPct(GridPieceObjPyraTank_o *this, MethodInfo *method)
		GridPieceObjPyraTankStack_array *pGVar1;
		longlong lVar2;
		longlong *plVar3;
		code *pcVar4;
		GridPieceObjPyraTankStack_array *pGVar5;
		longlong lVar6;
		uint uVar7;
		float fVar8;
		float fVar9;

		uVar7 = 0;
		fVar9 = 0.0;
		pGVar5 = this->Stack;
		if (pGVar5 != (GridPieceObjPyraTankStack_array *)0x0) {
			lVar6 = 0x20;
			do {
				pGVar1 = this->Stack;
				if (*(int *)&pGVar5->max_length <= (int)uVar7) {
					if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
						return fVar9 / (float)*(int *)&pGVar1->max_length;
					}
					break;
				}
				if (pGVar1 == (GridPieceObjPyraTankStack_array *)0x0) break;
				if (*(uint *)&pGVar1->max_length <= uVar7) {
					FUN_1802b5700();
					pcVar4 = (code *)swi(3);
					fVar9 = (float)(*pcVar4)();
					return fVar9;
				}
				lVar2 = *(longlong *)((longlong)pGVar1->m_Items + lVar6 + -0x20);
				if (lVar2 == 0) break;
				if ((*(longlong *)(lVar2 + 0x68) != 0) && (0 < *(longlong *)(*(longlong *)(lVar2 + 0x68) + 0x30))) {
					plVar3 = *(longlong **)((longlong)(this->Stack)->m_Items + lVar6 + -0x20);
					lVar2 = *plVar3;
					fVar8 = (float)(**(code **)(lVar2 + 0x628))(plVar3,*(undefined8 *)(lVar2 + 0x630));
					fVar9 = fVar9 + fVar8;
				}
				pGVar5 = this->Stack;
				uVar7 = uVar7 + 1;
				lVar6 = lVar6 + 8;
			} while (pGVar5 != (GridPieceObjPyraTankStack_array *)0x0);
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		fVar9 = (float)(*pcVar4)();
		return fVar9;
	}

	// RVA: 0x43A530 Offset: 0x439930 VA: 0x18043A530
	public void SetEyePct(float up, float down)
	{
		// Ghidra: void GridPieceObjPyraTank__SetEyePct(GridPieceObjPyraTank_o *this, float up, float down, MethodInfo *method)
		GridPieceObjPyraTankStack_array *pGVar1;
		GridPieceObjPyraTankStack_o *pGVar2;
		EnemyMeshController_o *pEVar3;
		UnityEngine_Renderer_o *pUVar4;
		code *pcVar5;
		UnityEngine_Material_array *value;

		if (DAT_18344206e == '\0') {
			FUN_1802b54c0(&StringLiteral_14536/*"_EyesDown"*/);
			FUN_1802b54c0(&StringLiteral_14543/*"_EyesUp"*/);
			DAT_18344206e = '\x01';
		}
		pGVar1 = this->Stack;
		if (pGVar1 != (GridPieceObjPyraTankStack_array *)0x0) {
			if (*(uint *)&pGVar1->max_length < 4) goto LAB_18043a645;
			pGVar2 = pGVar1->m_Items[3];
			if (((pGVar2 != (GridPieceObjPyraTankStack_o *)0x0) && (pEVar3 = pGVar2->super.super.MeshController,pEVar3 != (EnemyMeshController_o *)0x0)) && (pUVar4 = (UnityEngine_Renderer_o *)pEVar3->RendChar,pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
				value = UnityEngine_Renderer__get_materials__ICF2(pUVar4);
				if (value != (UnityEngine_Material_array *)0x0) {
					if (*(uint *)&value->max_length < 2) {
	LAB_18043a645:
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					if (value->m_Items[1] != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(value->m_Items[1],"_EyesUp",up);
						if (*(uint *)&value->max_length < 2) goto LAB_18043a645;
						if (value->m_Items[1] != (UnityEngine_Material_o *)0x0) {
							UnityEngine_Material__SetFloat(value->m_Items[1],"_EyesDown",down);
							pEVar3 = pGVar2->super.super.MeshController;
							if ((pEVar3 != (EnemyMeshController_o *)0x0) && (pUVar4 = (UnityEngine_Renderer_o *)pEVar3->RendChar,pUVar4 != (UnityEngine_Renderer_o *)0x0)) {
								UnityEngine_Renderer__set_materials__ICF2(pUVar4,value);
								return;
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x439880 Offset: 0x438C80 VA: 0x180439880
	public void LerpEyes(float tgtUp, float tgtDown, float len)
	{
		// Ghidra: void GridPieceObjPyraTank__LerpEyes(GridPieceObjPyraTank_o *this, float tgtUp, float tgtDown, float len, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344206f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344206f = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curEyeAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183442070 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
			DAT_183442070 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)((longlong)&msg[2].klass + 4) = tgtUp;
		*(float *)&msg[2].monitor = tgtDown;
		*(float *)&msg[2].klass = len;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curEyeAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjPyraTank.<_LerpEyes>d__45))]
	// RVA: 0x43A8E0 Offset: 0x439CE0 VA: 0x18043A8E0
	private IEnumerator<float> _LerpEyes(float tgtUp, float tgtDown, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjPyraTank___LerpEyes(GridPieceObjPyraTank_o *this, float tgtUp, float tgtDown, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442070 == '\0') {
			FUN_1802b54c0(&GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
			DAT_183442070 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTank_<_LerpEyes>d__45_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)((longlong)&msg[2].klass + 4) = tgtUp;
		*(float *)&msg[2].monitor = tgtDown;
		*(float *)&msg[2].klass = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x43AC50 Offset: 0x43A050 VA: 0x18043AC50
	public void .ctor()
	{
		// Ghidra: void GridPieceObjPyraTank___ctor(GridPieceObjPyraTank_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183442071 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183442071 = '\x01';
		}
		this->_stacksRemaining = 4;
		this->_headMoveDirX = 1.0;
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
private sealed class GridPieceObjPyraTank.<_LerpEyes>d__45 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 649
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	public float len; // 0x20
	public float tgtUp; // 0x24
	public float tgtDown; // 0x28
	private float <startTime>5__2; // 0x2C
	private float <startUp>5__3; // 0x30
	private float <startDown>5__4; // 0x34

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

	// RVA: 0x43EC60 Offset: 0x43E060 VA: 0x18043EC60 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_LerpEyes>d__45__MoveNext(GridPieceObjPyraTank___LerpEyes_d__45_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjPyraTank_o *__this_00;
		GridPieceObjPyraTankStack_array *pGVar3;
		EnemyMeshController_o *pEVar4;
		UnityEngine_Renderer_o *__this_01;
		TimeMgr_o *pTVar5;
		code *pcVar6;
		undefined uVar7;
		UnityEngine_Material_array *pUVar8;
		float fVar9;
		float fVar10;
		float fVar11;

		if (DAT_183442072 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14536/*"_EyesDown"*/);
			FUN_1802b54c0(&StringLiteral_14543/*"_EyesUp"*/);
			DAT_183442072 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar3 = __this_00->Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_18043ee9e;
			if (*(uint *)&pGVar3->max_length < 4) goto LAB_18043eea4;
			if (((pGVar3->m_Items[3] == (GridPieceObjPyraTankStack_o *)0x0) || (pEVar4 = (pGVar3->m_Items[3]->fields).super.super.MeshController,pEVar4 == (EnemyMeshController_o *)0x0)) || (__this_01 = (UnityEngine_Renderer_o *)pEVar4->RendChar,__this_01 == (UnityEngine_Renderer_o *)0x0)) goto LAB_18043ee9e;
			pUVar8 = UnityEngine_Renderer__get_materials__ICF2(__this_01);
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if ((pTVar5 == (TimeMgr_o *)0x0) || (this->_startTime_5__2 = pTVar5->_gameTime,pUVar8 == (UnityEngine_Material_array *)0x0)) goto LAB_18043ee9e;
			if (*(uint *)&pUVar8->max_length < 2) {
	LAB_18043eea4:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				uVar7 = (*pcVar6)();
				return (bool)uVar7;
			}
			if (pUVar8->m_Items[1] == (UnityEngine_Material_o *)0x0) goto LAB_18043ee9e;
			fVar9 = UnityEngine_Material__GetFloat(pUVar8->m_Items[1],"_EyesUp");
			this->_startUp_5__3 = fVar9;
			if (*(uint *)&pUVar8->max_length < 2) goto LAB_18043eea4;
			if (pUVar8->m_Items[1] == (UnityEngine_Material_o *)0x0) goto LAB_18043ee9e;
			fVar9 = UnityEngine_Material__GetFloat(pUVar8->m_Items[1],"_EyesDown");
			this->_startDown_5__4 = fVar9;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (this->len <= pTVar5->_gameTime - this->_startTime_5__2) {
				if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
					GridPieceObjPyraTank__SetEyePct(__this_00,this->tgtUp,this->tgtDown);
					return false;
				}
			}
			else {
				fVar9 = this->_startUp_5__3;
				fVar10 = (pTVar5->_gameTime - this->_startTime_5__2) / this->len;
				if (fVar10 < 0.0) {
					fVar11 = 0.0;
				}
				else {
					fVar11 = fVar10;
					if (1.0 < fVar10) {
						fVar11 = 1.0;
					}
				}
				fVar1 = this->_startDown_5__4;
				if (fVar10 < 0.0) {
					fVar10 = 0.0;
				}
				else if (1.0 < fVar10) {
					fVar10 = 1.0;
				}
				if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
					GridPieceObjPyraTank__SetEyePct(__this_00,(this->tgtUp - fVar9) * fVar11 + fVar9,(this->tgtDown - fVar1) * fVar10 + fVar1);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18043ee9e:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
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
	// RVA: 0x43EEB0 Offset: 0x43E2B0 VA: 0x18043EEB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_LerpEyes>d__45__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___LerpEyes_d__45_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_LerpEyes>d__45_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTank.<_RunArrows>d__34 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 650
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	private GridPieceObjPyraTankStack <stackShooter>5__2; // 0x20
	private int <j>5__3; // 0x28
	private int <totWave>5__4; // 0x2C
	private int <j>5__5; // 0x30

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

	// RVA: 0x440650 Offset: 0x43FA50 VA: 0x180440650 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_RunArrows>d__34__MoveNext(GridPieceObjPyraTank___RunArrows_d__34_o *this, MethodInfo *method)
		int32_t *piVar1;
		UnityEngine_Vector2_Fields UVar2;
		int iVar3;
		int iVar4;
		GridPieceObjPyraTank_o *__this_00;
		GridPieceObjPyraTankStack_array *pGVar5;
		UnityEngine_Transform_array *pUVar6;
		PoolMgr_o *pPVar7;
		GridPieceInst_o *pGVar8;
		UnityEngine_Transform_o *pUVar9;
		AudioMgr_o *pAVar10;
		GameMgr_o *pGVar11;
		code *pcVar12;
		undefined uVar13;
		int iVar14;
		uint uVar15;
		GridPieceObjPyraTankStack_o *pGVar16;
		UnityEngine_Vector2_Fields *pUVar17;
		UnityEngine_Vector2_o UVar18;
		UnityEngine_Vector3_o *pUVar19;
		uint idx;
		longlong lVar20;
		float fVar21;
		UnityEngine_Vector3_o aUStack_b8 [2];
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_183442073 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9493/*"event:/boss/serpent_venom_single"*/);
			DAT_183442073 = '\x01';
		}
		uVar15 = this->__1__state;
		__this_00 = this->__4__this;
		if (8 < uVar15) {
			return false;
		}
		idx = 0;
		switch(uVar15) {
		case 0:
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804411a4;
			pGVar5 = __this_00->Stack;
			if (__this_00->_stacksRemaining < 4) {
				if (pGVar5 == (GridPieceObjPyraTankStack_array *)0x0) goto code_r0x0001804411a4;
				if (*(uint *)&pGVar5->max_length < 3) goto code_r0x0001804411aa;
				pGVar16 = pGVar5->m_Items[2];
			}
			else {
				if (pGVar5 == (GridPieceObjPyraTankStack_array *)0x0) goto code_r0x0001804411a4;
				if (*(int *)&pGVar5->max_length == 0) {
	code_r0x0001804411aa:
					FUN_1802b5700();
					pcVar12 = (code *)swi(3);
					uVar13 = (*pcVar12)();
					return (bool)uVar13;
				}
				pGVar16 = pGVar5->m_Items[0];
			}
			this->_stackShooter_5__2 = pGVar16;
			thunk_FUN_180331db0(&this->_stackShooter_5__2);
			GridPieceObjPyraTank__RandomizeSpinning(__this_00);
			if (3 < __this_00->_stacksRemaining) {
				fVar21 = UnityEngine_Random__get_value();
				if (fVar21 < 0.5) {
					this->_j_5__3 = 1;
					goto code_r0x000180440809;
				}
				this->_j_5__3 = 0;
				goto code_r0x000180440a32;
			}
			fVar21 = UnityEngine_Random__get_value();
			this->_j_5__3 = 0x10;
			iVar14 = 4;
			if (__this_00->_stacksRemaining < 3) {
				piVar1 = &this->_j_5__3;
				*piVar1 = *piVar1 + 8;
				iVar14 = 6;
			}
			this->_totWave_5__4 = iVar14 * this->_j_5__3;
			this->_j_5__5 = 0;
			if (0.5 <= fVar21) goto code_r0x000180440ed9;
			goto code_r0x000180440cb4;
		default:
			piVar1 = &this->_j_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x000180440809:
			if (this->_j_5__3 < 0x21) {
				pGVar16 = this->_stackShooter_5__2;
				if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
					lVar20 = 0x20;
					while (pUVar6 = pGVar16->ProjectilePoints,pUVar6 != (UnityEngine_Transform_array *)0x0) {
						if (*(int *)&pUVar6->max_length <= (int)idx) {
							uVar15 = this->_j_5__3 & 0x80000007;
							if ((int)uVar15 < 0) {
								uVar15 = (uVar15 - 1 | 0xfffffff8) + 1;
							}
							pGVar11 = GameMgr_TypeInfo->static_fields->I;
							if (uVar15 == 0) {
								if (pGVar11 != (GameMgr_o *)0x0) {
									fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,2.0);
									this->__2__current = fVar21;
									this->__1__state = 1;
									return true;
								}
							}
							else if (pGVar11 != (GameMgr_o *)0x0) {
								fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.75);
								this->__2__current = fVar21;
								this->__1__state = 2;
								return true;
							}
							break;
						}
						pGVar16 = this->_stackShooter_5__2;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
						pUVar17 = (UnityEngine_Vector2_Fields *)GridPieceObjPyraTankStack__GetProjectileAimDir(&UStack_98,pGVar16,idx);
						pPVar7 = PoolMgr_TypeInfo->static_fields->I;
						if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
						UVar2 = *pUVar17;
						pGVar8 = __this_00->super.Inst;
						pGVar16 = this->_stackShooter_5__2;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
						if ((pUVar9 == (UnityEngine_Transform_o *)0x0) || (pUVar19 = UnityEngine_Transform__get_position(aUStack_88,pUVar9),pPVar7 == (PoolMgr_o *)0x0)) break;
						aUStack_b8[0].x = pUVar19->x;
						aUStack_b8[0].y = pUVar19->y;
						aUStack_b8[0].z = pUVar19->z;
						PoolMgr__CreateArrow(pPVar7,0xc,pGVar8,(UnityEngine_Vector2_o)UVar2,aUStack_b8);
						pGVar16 = this->_stackShooter_5__2;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pAVar10 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar10 == (AudioMgr_o *)0x0) break;
						AudioMgr__PlayEvent(pAVar10,"event:/boss/serpent_venom_single",*(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0);
						pGVar16 = this->_stackShooter_5__2;
						idx = idx + 1;
						lVar20 = lVar20 + 8;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
					}
				}
				goto code_r0x0001804411a4;
			}
			break;
		case 3:
		case 4:
			piVar1 = &this->_j_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x000180440a32:
			if (this->_j_5__3 < 0x30) {
				iVar14 = this->_j_5__3;
				pGVar16 = this->_stackShooter_5__2;
				if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
					lVar20 = 0x20;
					while (pUVar6 = pGVar16->ProjectilePoints,pUVar6 != (UnityEngine_Transform_array *)0x0) {
						if (*(int *)&pUVar6->max_length <= (int)idx) {
							pGVar11 = GameMgr_TypeInfo->static_fields->I;
							if (this->_j_5__3 % 0xc == 5) {
								if (pGVar11 != (GameMgr_o *)0x0) {
									fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,2.0);
									this->__2__current = fVar21;
									this->__1__state = 3;
									return true;
								}
							}
							else if (pGVar11 != (GameMgr_o *)0x0) {
								fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.5);
								this->__2__current = fVar21;
								this->__1__state = 4;
								return true;
							}
							break;
						}
						pGVar16 = this->_stackShooter_5__2;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
						pUVar17 = (UnityEngine_Vector2_Fields *)GridPieceObjPyraTankStack__GetProjectileAimDir(aUStack_88,pGVar16,idx);
						UVar2 = *pUVar17;
						UVar18 = Mathk__Rotate(UVar2,(float)(iVar14 + (iVar14 / 6 + (iVar14 >> 0x1f) + (int)(((longlong)iVar14 / 6 + ((longlong)iVar14 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6) - 2.5);
						pPVar7 = PoolMgr_TypeInfo->static_fields->I;
						if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
						pGVar16 = this->_stackShooter_5__2;
						pGVar8 = __this_00->super.Inst;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
						if ((pUVar9 == (UnityEngine_Transform_o *)0x0) || (pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar9),pPVar7 == (PoolMgr_o *)0x0)) break;
						aUStack_b8[0].x = pUVar19->x;
						aUStack_b8[0].y = pUVar19->y;
						aUStack_b8[0].z = pUVar19->z;
						PoolMgr__CreateArrow(pPVar7,0xc,pGVar8,UVar18,aUStack_b8);
						pGVar16 = this->_stackShooter_5__2;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pAVar10 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar10 == (AudioMgr_o *)0x0) break;
						AudioMgr__PlayEvent(pAVar10,"event:/boss/serpent_venom_single",*(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0);
						pGVar16 = this->_stackShooter_5__2;
						idx = idx + 1;
						lVar20 = lVar20 + 8;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
					}
				}
				goto code_r0x0001804411a4;
			}
			break;
		case 5:
		case 6:
			piVar1 = &this->_j_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x000180440cb4:
			if (this->_j_5__5 < this->_totWave_5__4) {
				pGVar16 = this->_stackShooter_5__2;
				if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
					lVar20 = 0x20;
					while (pUVar6 = pGVar16->ProjectilePoints,pUVar6 != (UnityEngine_Transform_array *)0x0) {
						if (*(int *)&pUVar6->max_length <= (int)idx) {
							pGVar11 = GameMgr_TypeInfo->static_fields->I;
							if (this->_j_5__5 % this->_j_5__3 == this->_j_5__3 + -1) {
								if (pGVar11 != (GameMgr_o *)0x0) {
									fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,1.0);
									this->__2__current = fVar21;
									this->__1__state = 5;
									return true;
								}
							}
							else if (pGVar11 != (GameMgr_o *)0x0) {
								fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.25);
								this->__2__current = fVar21;
								this->__1__state = 6;
								return true;
							}
							break;
						}
						pGVar16 = this->_stackShooter_5__2;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
						pUVar17 = (UnityEngine_Vector2_Fields *)GridPieceObjPyraTankStack__GetProjectileAimDir(aUStack_88,pGVar16,idx);
						pPVar7 = PoolMgr_TypeInfo->static_fields->I;
						if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
						UVar2 = *pUVar17;
						pGVar8 = __this_00->super.Inst;
						pGVar16 = this->_stackShooter_5__2;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
						if ((pUVar9 == (UnityEngine_Transform_o *)0x0) || (pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar9),pPVar7 == (PoolMgr_o *)0x0)) break;
						aUStack_b8[0].x = pUVar19->x;
						aUStack_b8[0].y = pUVar19->y;
						aUStack_b8[0].z = pUVar19->z;
						PoolMgr__CreateArrow(pPVar7,0xc,pGVar8,(UnityEngine_Vector2_o)UVar2,aUStack_b8);
						pGVar16 = this->_stackShooter_5__2;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pAVar10 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar10 == (AudioMgr_o *)0x0) break;
						AudioMgr__PlayEvent(pAVar10,"event:/boss/serpent_venom_single",*(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0);
						pGVar16 = this->_stackShooter_5__2;
						idx = idx + 1;
						lVar20 = lVar20 + 8;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
					}
				}
				goto code_r0x0001804411a4;
			}
			break;
		case 7:
		case 8:
			piVar1 = &this->_j_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	code_r0x000180440ed9:
			if (this->_j_5__5 < this->_totWave_5__4) {
				iVar14 = this->_j_5__5;
				iVar3 = this->_j_5__3;
				iVar4 = this->_j_5__3;
				pGVar16 = this->_stackShooter_5__2;
				if (pGVar16 != (GridPieceObjPyraTankStack_o *)0x0) {
					lVar20 = 0x20;
					while (pUVar6 = pGVar16->ProjectilePoints,pUVar6 != (UnityEngine_Transform_array *)0x0) {
						if (*(int *)&pUVar6->max_length <= (int)idx) {
							pGVar11 = GameMgr_TypeInfo->static_fields->I;
							if (this->_j_5__5 % this->_j_5__3 == this->_j_5__3 + -1) {
								if (pGVar11 != (GameMgr_o *)0x0) {
									fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,1.0);
									this->__2__current = fVar21;
									this->__1__state = 7;
									return true;
								}
							}
							else if (pGVar11 != (GameMgr_o *)0x0) {
								fVar21 = GameMgr__WaitForBattleSeconds(pGVar11,0.25);
								this->__2__current = fVar21;
								this->__1__state = 8;
								return true;
							}
							break;
						}
						pGVar16 = this->_stackShooter_5__2;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
						pUVar17 = (UnityEngine_Vector2_Fields *)GridPieceObjPyraTankStack__GetProjectileAimDir(aUStack_88,pGVar16,idx);
						UVar2 = *pUVar17;
						UVar18 = Mathk__Rotate(UVar2,(float)(iVar14 % iVar4) - ((float)iVar3 * 0.5 - 0.5));
						pPVar7 = PoolMgr_TypeInfo->static_fields->I;
						if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
						pGVar16 = this->_stackShooter_5__2;
						pGVar8 = __this_00->super.Inst;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pUVar9 = *(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20);
						if ((pUVar9 == (UnityEngine_Transform_o *)0x0) || (pUVar19 = UnityEngine_Transform__get_position(&UStack_98,pUVar9),pPVar7 == (PoolMgr_o *)0x0)) break;
						aUStack_b8[0].x = pUVar19->x;
						aUStack_b8[0].y = pUVar19->y;
						aUStack_b8[0].z = pUVar19->z;
						PoolMgr__CreateArrow(pPVar7,0xc,pGVar8,UVar18,aUStack_b8);
						pGVar16 = this->_stackShooter_5__2;
						if ((pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = pGVar16->ProjectilePoints,pUVar6 == (UnityEngine_Transform_array *)0x0)) break;
						if (*(uint *)&pUVar6->max_length <= idx) goto code_r0x0001804411aa;
						pAVar10 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar10 == (AudioMgr_o *)0x0) break;
						AudioMgr__PlayEvent(pAVar10,"event:/boss/serpent_venom_single",*(UnityEngine_Transform_o **)((longlong)pUVar6->m_Items + lVar20 + -0x20),1.0);
						pGVar16 = this->_stackShooter_5__2;
						idx = idx + 1;
						lVar20 = lVar20 + 8;
						if (pGVar16 == (GridPieceObjPyraTankStack_o *)0x0) break;
					}
				}
				goto code_r0x0001804411a4;
			}
		}
		if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
			GridPieceObjPyraTank__SetPhase(__this_00,0);
			return false;
		}
	code_r0x0001804411a4:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar13 = (*pcVar12)();
		return (bool)uVar13;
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
	// RVA: 0x4411E0 Offset: 0x4405E0 VA: 0x1804411E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_RunArrows>d__34__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___RunArrows_d__34_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_RunArrows>d__34_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTank.<_RunBigLaser>d__38 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 651
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	private GridPieceObjPyraTankStack <stackShooter>5__2; // 0x20
	private float <waitTime>5__3; // 0x28
	private int <nWaves>5__4; // 0x2C
	private int <i>5__5; // 0x30
	private EnemyLaserObj <laser>5__6; // 0x38
	private float <startTime>5__7; // 0x40
	private float <lastShootTime>5__8; // 0x44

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

	// RVA: 0x441220 Offset: 0x440620 VA: 0x180441220 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_RunBigLaser>d__38__MoveNext(GridPieceObjPyraTank___RunBigLaser_d__38_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float fVar2;
		UnityEngine_Vector2_Fields UVar3;
		undefined8 uVar4;
		int iVar5;
		GridPieceObjPyraTank_o *__this_00;
		GridPieceObjPyraTankStack_array *pGVar6;
		GridPieceObjPyraTankStack_o *pGVar7;
		FXMgr_o *__this_01;
		UnityEngine_Transform_array *pUVar8;
		GridPieceInst_o *pGVar9;
		BattleSaveData_o *pBVar10;
		UnityEngine_Animator_o *pUVar11;
		GameMgr_o *__this_02;
		GridMgr_o *__this_03;
		Player_o *pPVar12;
		PoolMgr_o *__this_04;
		AudioMgr_o *__this_05;
		PartSys_o *pPVar13;
		code *pcVar14;
		bool bVar15;
		undefined uVar16;
		int32_t iVar17;
		UnityEngine_Vector2_Fields *pUVar18;
		EnemyLaserObj_o *pEVar19;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		UnityEngine_Vector2_o dir;
		float fVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		UnityEngine_Vector2_Fields UStackX_8;
		UnityEngine_Vector2_Fields UStack_b8;
		float fStack_b0;
		UnityEngine_Vector3_o aUStack_a8 [10];

		if (DAT_183442074 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9493/*"event:/boss/serpent_venom_single"*/);
			FUN_1802b54c0(&StringLiteral_12584/*"LaserShoot"*/);
			FUN_1802b54c0(&StringLiteral_10094/*"IsBigLaser"*/);
			DAT_183442074 = '\x01';
		}
		iVar5 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar5 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar6 = __this_00->Stack, pGVar6 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180441b44;
			if (*(uint *)&pGVar6->max_length < 4) goto LAB_180441b4a;
			this->_stackShooter_5__2 = pGVar6->m_Items[3];
			thunk_FUN_180331db0(&this->_stackShooter_5__2);
			this->_waitTime_5__3 = 2.5;
			this->_nWaves_5__4 = 3;
			if (__this_00->_stacksRemaining < 2) {
				this->_nWaves_5__4 = 9;
			}
			GridPieceObjPyraTank__LerpEyes(__this_00,0.6,0.7,0.1);
			pUVar11 = __this_00->AnimController;
			if (pUVar11 == (UnityEngine_Animator_o *)0x0) goto LAB_180441b44;
			UnityEngine_Animator__SetBool(pUVar11,"IsBigLaser",true);
			this->_i_5__5 = 0;
	LAB_18044140c:
			if (this->_nWaves_5__4 <= this->_i_5__5) {
				if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (pUVar11 = __this_00->AnimController, pUVar11 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__SetBool(pUVar11,"IsBigLaser",false);
					GridPieceObjPyraTank__LerpEyes(__this_00,1.0,1.0,0.1);
					GridPieceObjPyraTank__SetPhase(__this_00,0);
					return false;
				}
				goto LAB_180441b44;
			}
			pGVar7 = this->_stackShooter_5__2;
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar8 = pGVar7->ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0)) goto LAB_180441b44;
			if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
			pUVar20 = pUVar8->m_Items[0];
			pUVar18 = (UnityEngine_Vector2_Fields *)GridPieceObjPyraTankStack__GetProjectileAimDir(aUStack_a8,this->_stackShooter_5__2,0);
			fVar22 = this->_waitTime_5__3;
			UVar3 = *pUVar18;
			fVar23 = pUVar18[1].x;
			if (((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar9 = __this_00->super.Inst, pGVar9 == (GridPieceInst_o *)0x0)) || (iVar17 = GridPieceInst__GetArrowDamage(pGVar9),__this_01 == (FXMgr_o *)0x0)) goto LAB_180441b44;
			UStack_b8 = UVar3;
			fStack_b0 = fVar23;
			pEVar19 = FXMgr__CreateEnemyLaser(__this_01,4,(GridPieceObj_o *)__this_00,pUVar20,(UnityEngine_Vector3_o *)&UStack_b8,fVar22,2.0,iVar17 * 3);
			this->_laser_5__6 = pEVar19;
			thunk_FUN_180331db0(&this->_laser_5__6,pEVar19);
			pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
			this->_startTime_5__7 = pBVar10->ElapsedTime;
			this->_lastShootTime_5__8 = 0.0;
		}
		else {
			if (iVar5 != 1) {
				if (iVar5 != 2) {
					return (bool)0;
				}
				this->__1__state = -1;
				this->_laser_5__6 = (EnemyLaserObj_o *)0x0;
				thunk_FUN_180331db0(&this->_laser_5__6,0);
				piVar1 = &this->_i_5__5;
				*piVar1 = *piVar1 + 1;
				goto LAB_18044140c;
			}
			this->__1__state = -1;
		}
		pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
		if (this->_waitTime_5__3 <= pBVar10->ElapsedTime - this->_startTime_5__7) {
			pEVar19 = this->_laser_5__6;
			if (pEVar19 == (EnemyLaserObj_o *)0x0) goto LAB_180441b44;
			bVar15 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)pEVar19);
			if (!bVar15) {
				if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (pUVar11 = __this_00->AnimController, pUVar11 != (UnityEngine_Animator_o *)0x0)) {
					UnityEngine_Animator__SetTrigger(pUVar11,"LaserShoot");
					__this_00->_isPreppingBigLaser = false;
					__this_02 = GameMgr_TypeInfo->static_fields->I;
					if (__this_02 != (GameMgr_o *)0x0) {
						fVar22 = GameMgr__WaitForBattleSeconds(__this_02,0.5);
						this->__2__current = fVar22;
						this->__1__state = 2;
						return (bool)1;
					}
				}
				goto LAB_180441b44;
			}
		}
		pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
		if ((pBVar10->ElapsedTime - this->_startTime_5__7) / this->_waitTime_5__3 < 0.25) {
			__this_03 = GridMgr_TypeInfo->static_fields->I;
			if (__this_03 == (GridMgr_o *)0x0) goto LAB_180441b44;
			bVar15 = GridMgr__ShouldTimeMoveForward(__this_03);
			if (bVar15) {
				pPVar12 = Player_TypeInfo->static_fields->I;
				if ((pPVar12 == (Player_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar12),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_180441b44;
				pUVar18 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_a8,pUVar20);
				UStack_b8 = *pUVar18;
				fStack_b0 = pUVar18[1].x;
				pGVar7 = this->_stackShooter_5__2;
				if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar8 = pGVar7->ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0)) goto LAB_180441b44;
				if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
				if (pUVar8->m_Items[0] == (UnityEngine_Transform_o *)0x0) goto LAB_180441b44;
				pUVar21 = UnityEngine_Transform__get_position(aUStack_a8,pUVar8->m_Items[0]);
				aUStack_a8[0].x = pUVar21->x;
				aUStack_a8[0].y = pUVar21->y;
				aUStack_a8[0].z = pUVar21->z;
				UStackX_8 = (UnityEngine_Vector2_Fields) CONCAT44(UStack_b8.y - SUB84(aUStack_a8[0]._0_8_,4),UStack_b8.x - (float)aUStack_a8[0]._0_8_);
				UStackX_8 = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_8);
				pEVar19 = this->_laser_5__6;
				if (pEVar19 == (EnemyLaserObj_o *)0x0) goto LAB_180441b44;
				fStack_b0 = 0.0;
				UStack_b8 = UStackX_8;
				EnemyLaserObj__SetAimDir(pEVar19,(UnityEngine_Vector3_o *)&UStack_b8);
			}
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto LAB_180441b44;
			if (__this_00->_stacksRemaining == 1) {
				pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
				if (0.0625 < pBVar10->ElapsedTime - this->_lastShootTime_5__8) {
					pPVar12 = Player_TypeInfo->static_fields->I;
					if ((pPVar12 == (Player_o *)0x0) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar12),pUVar20 == (UnityEngine_Transform_o *)0x0)) {
	LAB_180441b44:
						FUN_1802b5710();
						pcVar14 = (code *)swi(3);
						uVar16 = (*pcVar14)();
						return (bool)uVar16;
					}
					pUVar18 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_a8,pUVar20);
					UStack_b8 = *pUVar18;
					fVar22 = pUVar18[1].x;
					pGVar7 = this->_stackShooter_5__2;
					if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar8 = pGVar7->ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0)) goto LAB_180441b44;
					if (*(int *)&pUVar8->max_length == 0) {
	LAB_180441b4a:
						FUN_1802b5700();
						pcVar14 = (code *)swi(3);
						uVar16 = (*pcVar14)();
						return (bool)uVar16;
					}
					if (pUVar8->m_Items[0] == (UnityEngine_Transform_o *)0x0) goto LAB_180441b44;
					pUVar21 = UnityEngine_Transform__get_position(aUStack_a8,pUVar8->m_Items[0]);
					uVar4._0_4_ = pUVar21->x;
					uVar4._4_4_ = pUVar21->y;
					fStack_b0 = fVar22 - pUVar21->z;
					UStack_b8.y = UStack_b8.y - (float)((ulonglong)uVar4 >> 0x20);
					UStack_b8.x = UStack_b8.x - (float)uVar4;
					pUVar18 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(aUStack_a8,&UStack_b8);
					UVar3 = *pUVar18;
					fStack_b0 = pUVar18[1].x;
					UStack_b8.y = UVar3.y;
					fVar22 = UStack_b8.y;
					UStack_b8 = UVar3;
					fVar23 = UnityEngine_Random__Range(-1.0,1.0);
					pGVar7 = this->_stackShooter_5__2;
					if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar8 = pGVar7->ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0)) goto LAB_180441b44;
					if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
					if (pUVar8->m_Items[0] == (UnityEngine_Transform_o *)0x0) goto LAB_180441b44;
					pUVar18 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_a8,pUVar8->m_Items[0]);
					UStack_b8 = *pUVar18;
					fVar24 = UStack_b8.x;
					fVar25 = UStack_b8.y;
					fVar2 = pUVar18[1].x;
					pGVar9 = __this_00->super.Inst;
					__this_04 = PoolMgr_TypeInfo->static_fields->I;
					dir = Mathk__Rotate(UVar3,fVar23 * 15.0);
					if (__this_04 == (PoolMgr_o *)0x0) goto LAB_180441b44;
					UStack_b8.y = fVar25 + fVar22;
					UStack_b8.x = fVar24 + UVar3.x;
					fStack_b0 = fVar2 + 0.0;
					PoolMgr__CreateArrow(__this_04,0xc,pGVar9,dir,(UnityEngine_Vector3_o *)&UStack_b8);
					pGVar7 = this->_stackShooter_5__2;
					__this_05 = AudioMgr_TypeInfo->static_fields->I;
					if ((pGVar7 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar8 = pGVar7->ProjectilePoints, pUVar8 == (UnityEngine_Transform_array *)0x0)) goto LAB_180441b44;
					if (*(int *)&pUVar8->max_length == 0) goto LAB_180441b4a;
					if (__this_05 == (AudioMgr_o *)0x0) goto LAB_180441b44;
					AudioMgr__PlayEvent(__this_05,"event:/boss/serpent_venom_single",pUVar8->m_Items[0],1.0);
					pPVar13 = __this_00->MainPoisonParts;
					if (pPVar13 == (PartSys_o *)0x0) goto LAB_180441b44;
					pPVar13->Run() /*virtual slot 7*/;
					pBVar10 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar10 == (BattleSaveData_o *)0x0) goto LAB_180441b44;
					this->_lastShootTime_5__8 = pBVar10->ElapsedTime;
				}
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
		}
		else {
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto LAB_180441b44;
			__this_00->_isPreppingBigLaser = true;
			this->__1__state = 1;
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
	// RVA: 0x441B50 Offset: 0x440F50 VA: 0x180441B50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_RunBigLaser>d__38__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___RunBigLaser_d__38_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_RunBigLaser>d__38_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTank.<_RunChildStackDrop>d__26 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 652
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	public GridPieceObjPyraTankStack deadStack; // 0x20
	private GridPieceObjPyraTankStack <nextStack>5__2; // 0x28
	private float <startTime>5__3; // 0x30
	private float <dropLen>5__4; // 0x34
	private bool <shrunkShadow>5__5; // 0x38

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

	// RVA: 0x443090 Offset: 0x442490 VA: 0x180443090 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_RunChildStackDrop>d__26__MoveNext(GridPieceObjPyraTank___RunChildStackDrop_d__26_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		uint uVar2;
		GridPieceObjPyraTank_o *__this_00;
		GridPieceObjPyraTankStack_array *pGVar3;
		GridPieceObjPyraTankStack_o *pGVar4;
		GridPieceInst_o *pGVar5;
		UnityEngine_Behaviour_o *pUVar6;
		EnemyMeshController_o *__this_01;
		AudioMgr_o *pAVar7;
		TimeMgr_o *pTVar8;
		PartSys_o *pPVar9;
		UnityEngine_ParticleSystem_o *__this_02;
		GridPieceShadow_o *pGVar10;
		UnityEngine_SpriteRenderer_o *pUVar11;
		UnityEngine_Sprite_array *pUVar12;
		UnityEngine_Quaternion_StaticFields *pUVar13;
		UnityEngine_Vector3_StaticFields *pUVar14;
		CamMgr_o *pCVar15;
		FXMgr_o *__this_03;
		code *pcVar16;
		undefined uVar17;
		UnityEngine_GameObject_o *pUVar18;
		UnityEngine_Transform_o *pUVar19;
		UnityEngine_Vector3_o *pUVar20;
		float fVar21;
		float fVar22;
		float fVar23;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Color_o aUStack_58 [5];

		if (DAT_183442075 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9920/*"event:/enemy/land_big"*/);
			FUN_1802b54c0(&StringLiteral_9472/*"event:/boss/serpent_layer_break"*/);
			DAT_183442075 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar3 = __this_00->Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) || (pGVar4 = this->deadStack, pGVar4 == (GridPieceObjPyraTankStack_o *)0x0)) goto LAB_180443ced;
			__this_00->_stacksRemaining = (*(int *)&pGVar3->max_length - pGVar4->StackIdx) + -1;
			pGVar4 = this->deadStack;
			if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pGVar3 = __this_00->Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180443ced;
			pGVar5 = __this_00->super.Inst;
			if (*(int *)&pGVar3->max_length + -1 <= pGVar4->StackIdx) {
				if (pGVar5 != (GridPieceInst_o *)0x0) {
					GridPieceInst__InstantKill(pGVar5,true);
					return false;
				}
				goto LAB_180443ced;
			}
			if (pGVar5 == (GridPieceInst_o *)0x0) goto LAB_180443ced;
			pGVar5->CurState = 4;
			pGVar4 = this->deadStack;
			if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar6 = (UnityEngine_Behaviour_o *)pGVar4->super.super.Col,pUVar6 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180443ced;
			UnityEngine_Behaviour__set_enabled(pUVar6,false);
			pGVar4 = this->deadStack;
			if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || ((__this_01 = pGVar4->super.super.MeshController,__this_01 == (EnemyMeshController_o *)0x0 || (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar18 == (UnityEngine_GameObject_o *)0x0)))) goto LAB_180443ced;
			UnityEngine_GameObject__SetActive(pUVar18,false);
			pGVar4 = this->deadStack;
			pAVar7 = AudioMgr_TypeInfo->static_fields->I;
			if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4),pAVar7 == (AudioMgr_o *)0x0)) goto LAB_180443ced;
			AudioMgr__PlayEvent(pAVar7,"event:/boss/serpent_layer_break",pUVar19,1.0);
			__this_00->CreateDeathParts() /*virtual slot 87*/;
			pGVar4 = this->deadStack;
			if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pGVar3 = __this_00->Stack, pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180443ced;
			iVar1 = pGVar4->StackIdx;
			if (*(uint *)&pGVar3->max_length <= iVar1 + 1U) goto LAB_180443cf3;
			this->_nextStack_5__2 = pGVar3->m_Items[(longlong)iVar1 + 1];
			thunk_FUN_180331db0(&this->_nextStack_5__2);
			pTVar8 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_180443ced;
			this->_startTime_5__3 = pTVar8->_gameTime;
			this->_dropLen_5__4 = 0.5;
			this->_shrunkShadow_5__5 = false;
			pUVar19 = __this_00->SandXfm;
			if ((pUVar19 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar19),pUVar18 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180443ced;
			UnityEngine_GameObject__SetActive(pUVar18,false);
			pPVar9 = __this_00->SandParts;
			if ((pPVar9 == (PartSys_o *)0x0) || (__this_02 = pPVar9->Sys, __this_02 == (UnityEngine_ParticleSystem_o *)0x0)) goto LAB_180443ced;
			UnityEngine_ParticleSystem__Clear(__this_02);
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar8 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar8 != (TimeMgr_o *)0x0) {
			fVar21 = this->_dropLen_5__4;
			if (pTVar8->_gameTime - this->_startTime_5__3 < fVar21) {
				fVar21 = TimeMgr__GetPct(pTVar8,this->_startTime_5__3,fVar21);
				pGVar4 = this->_nextStack_5__2;
				if (pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) {
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4);
					pGVar4 = this->_nextStack_5__2;
					if (pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) {
						fVar23 = pGVar4->DefaultZPos;
						if (fVar21 < 0.0) {
							fVar22 = 0.0;
						}
						else {
							fVar22 = fVar21;
							if (1.0 < fVar21) {
								fVar22 = 1.0;
							}
						}
						if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
							UStack_68.x = 0.0;
							UStack_68.y = 0.0;
							UStack_68.z = (0.0 - fVar23) * fVar22 + fVar23;
							UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68);
							if (fVar21 < 0.5) {
								if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar10 = __this_00->super.Shadow, pGVar10 == (GridPieceShadow_o *)0x0)) goto LAB_180443ced;
								pUVar11 = pGVar10->Rend;
								fVar21 = 1.0 - (fVar21 + fVar21);
							}
							else {
								if (this->_shrunkShadow_5__5 == false) {
									this->_shrunkShadow_5__5 = true;
									if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar10 = __this_00->super.Shadow, pGVar10 == (GridPieceShadow_o *)0x0)) goto LAB_180443ced;
									pGVar4 = this->deadStack;
									pUVar11 = pGVar10->Rend;
									if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar12 = __this_00->ShadowSprites,pUVar12 == (UnityEngine_Sprite_array *)0x0)) goto LAB_180443ced;
									uVar2 = pGVar4->StackIdx;
									if (*(uint *)&pUVar12->max_length <= uVar2) {
	LAB_180443cf3:
										FUN_1802b5700();
										pcVar16 = (code *)swi(3);
										uVar17 = (*pcVar16)();
										return (bool)uVar17;
									}
									if (pUVar11 == (UnityEngine_SpriteRenderer_o *)0x0) goto LAB_180443ced;
									UnityEngine_SpriteRenderer__set_sprite(pUVar11,pUVar12->m_Items[(int)uVar2]);
									pGVar10 = __this_00->super.Shadow;
									if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
									pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10);
									pGVar4 = this->deadStack;
									if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pGVar3 = __this_00->Stack,pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180443ced;
									iVar1 = pGVar4->StackIdx;
									if (*(uint *)&pGVar3->max_length <= iVar1 + 1U) goto LAB_180443cf3;
									if ((pGVar3->m_Items[(longlong)iVar1 + 1] == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
									UnityEngine_Transform__SetParent__ICF2(pUVar19,(pGVar3->m_Items[(longlong)iVar1 + 1]->fields).XfmToRotate);
									pGVar10 = __this_00->super.Shadow;
									if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
									pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10);
									if (DAT_183441ca0 == '\0') {
										FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
										DAT_183441ca0 = '\x01';
									}
									pUVar13 = UnityEngine_Quaternion_TypeInfo->static_fields;
									if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
									aUStack_58[0].r = (pUVar13->identityQuaternion).x;
									aUStack_58[0].g = (pUVar13->identityQuaternion).y;
									aUStack_58[0].b = (pUVar13->identityQuaternion).z;
									aUStack_58[0].a = (pUVar13->identityQuaternion).w;
									UnityEngine_Transform__set_localRotation(pUVar19,(UnityEngine_Quaternion_o *)aUStack_58);
									pGVar4 = this->deadStack;
									pUVar19 = __this_00->SandXfm;
									if ((pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) || (pGVar3 = __this_00->Stack,pGVar3 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180443ced;
									iVar1 = pGVar4->StackIdx;
									if (*(uint *)&pGVar3->max_length <= iVar1 + 1U) goto LAB_180443cf3;
									if ((pGVar3->m_Items[(longlong)iVar1 + 1] == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
									UnityEngine_Transform__SetParent__ICF2(pUVar19,(pGVar3->m_Items[(longlong)iVar1 + 1]->fields).XfmToRotate);
									pUVar19 = __this_00->SandXfm;
									if ((pUVar19 == (UnityEngine_Transform_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
									UStack_68.z = 0.2;
									UStack_68.x = 0.0;
									UStack_68.y = 0.0;
									UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68);
									pUVar19 = __this_00->SandXfm;
									if ((pUVar19 == (UnityEngine_Transform_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
									UStack_68.x = 180.0;
									UStack_68.y = 0.0;
									UStack_68.z = 0.0;
									UnityEngine_Transform__set_localEulerAngles(pUVar19,&UStack_68);
									pGVar4 = this->deadStack;
									if (pGVar4 == (GridPieceObjPyraTankStack_o *)0x0) goto LAB_180443ced;
									iVar1 = pGVar4->StackIdx;
									if (iVar1 == 0) {
										pGVar10 = __this_00->super.Shadow;
										if ((pGVar10 == (GridPieceShadow_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
										UStack_68.x = -0.01;
										UStack_68.y = -0.2;
										UStack_68.z = 0.0;
										UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68);
										pUVar19 = __this_00->SandXfm;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
										UStack_68.x = (pUVar14->oneVector).x;
										UStack_68.y = (pUVar14->oneVector).y;
										fVar23 = (float)UStack_68._0_8_;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										UStack_68.y = SUB84(UStack_68._0_8_,4) * 0.83;
										UStack_68.x = fVar23 * 0.83;
										UStack_68.z = (pUVar14->oneVector).z * 0.83;
										UnityEngine_Transform__set_localScale(pUVar19,&UStack_68);
										pPVar9 = __this_00->SandParts;
										if (pPVar9 == (PartSys_o *)0x0) goto LAB_180443ced;
										PartSys__SetShapeRadius(pPVar9,5.7353);
									}
									else if (iVar1 == 1) {
										pGVar10 = __this_00->super.Shadow;
										if ((pGVar10 == (GridPieceShadow_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
										UStack_68.x = -0.01;
										UStack_68.y = -0.19;
										UStack_68.z = 0.0;
										UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68);
										pUVar19 = __this_00->SandXfm;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
										UStack_68.x = (pUVar14->oneVector).x;
										UStack_68.y = (pUVar14->oneVector).y;
										fVar23 = (float)UStack_68._0_8_;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										UStack_68.y = SUB84(UStack_68._0_8_,4) * 0.63;
										UStack_68.x = fVar23 * 0.63;
										UStack_68.z = (pUVar14->oneVector).z * 0.63;
										UnityEngine_Transform__set_localScale(pUVar19,&UStack_68);
										pPVar9 = __this_00->SandParts;
										if (pPVar9 == (PartSys_o *)0x0) goto LAB_180443ced;
										PartSys__SetShapeRadius(pPVar9,4.3533);
									}
									else if (iVar1 == 2) {
										pGVar10 = __this_00->super.Shadow;
										if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
										pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
										UStack_68.x = (pUVar14->oneVector).x;
										UStack_68.y = (pUVar14->oneVector).y;
										fVar23 = (float)UStack_68._0_8_;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										UStack_68.y = SUB84(UStack_68._0_8_,4) * 1.63;
										UStack_68.x = fVar23 * 1.63;
										UStack_68.z = (pUVar14->oneVector).z * 1.63;
										UnityEngine_Transform__set_localScale(pUVar19,&UStack_68);
										pGVar10 = __this_00->super.Shadow;
										if ((pGVar10 == (GridPieceShadow_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180443ced;
										UStack_68.z = 0.0;
										UStack_68.x = 0.0;
										UStack_68.y = -0.17;
										UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68);
										pUVar19 = __this_00->SandXfm;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19);
										if (DAT_183441c9d == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441c9d = '\x01';
										}
										pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
										UStack_68.x = (pUVar14->oneVector).x;
										UStack_68.y = (pUVar14->oneVector).y;
										fVar23 = (float)UStack_68._0_8_;
										if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180443ced;
										UStack_68.y = SUB84(UStack_68._0_8_,4) * 0.4;
										UStack_68.x = fVar23 * 0.4;
										UStack_68.z = (pUVar14->oneVector).z * 0.4;
										UnityEngine_Transform__set_localScale(pUVar19,&UStack_68);
										pPVar9 = __this_00->SandParts;
										if (pPVar9 == (PartSys_o *)0x0) goto LAB_180443ced;
										PartSys__SetShapeRadius(pPVar9,2.764);
									}
								}
								else if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto LAB_180443ced;
								pGVar10 = __this_00->super.Shadow;
								if (pGVar10 == (GridPieceShadow_o *)0x0) goto LAB_180443ced;
								pUVar11 = pGVar10->Rend;
								fVar21 = (fVar21 - 0.5) + (fVar21 - 0.5);
							}
							if (pUVar11 != (UnityEngine_SpriteRenderer_o *)0x0) {
								aUStack_58[0].a = fVar21 * 0.175;
								aUStack_58[0].r = 0.0;
								aUStack_58[0].g = 0.0;
								aUStack_58[0].b = 0.0;
								UnityEngine_SpriteRenderer__set_color(pUVar11,aUStack_58);
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
			else if (((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (pUVar19 = __this_00->SandXfm, pUVar19 != (UnityEngine_Transform_o *)0x0)) && (pUVar18 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar19),pUVar18 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar18,true);
				pCVar15 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar15 != (CamMgr_o *)0x0) {
					(*(pCVar15->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar15,0x3e0f5c29,0x3e19999a);
					pAVar7 = AudioMgr_TypeInfo->static_fields->I;
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					if (pAVar7 != (AudioMgr_o *)0x0) {
						AudioMgr__PlayEvent(pAVar7,"event:/enemy/land_big",pUVar19,1.0);
						__this_03 = FXMgr_TypeInfo->static_fields->I;
						pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if ((pUVar19 != (UnityEngine_Transform_o *)0x0) && (pUVar20 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_58,pUVar19),__this_03 != (FXMgr_o *)0x0)) {
							UStack_68.x = pUVar20->x;
							UStack_68.y = pUVar20->y;
							UStack_68.z = pUVar20->z;
							FXMgr__CreatePartSys(__this_03,0x13,&UStack_68);
							pGVar4 = this->_nextStack_5__2;
							if (pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) {
								pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4);
								if (DAT_183441b81 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441b81 = '\x01';
								}
								pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
								if (pUVar19 != (UnityEngine_Transform_o *)0x0) {
									UStack_68.x = (pUVar14->zeroVector).x;
									UStack_68.y = (pUVar14->zeroVector).y;
									UStack_68.z = (pUVar14->zeroVector).z;
									UnityEngine_Transform__set_localPosition(pUVar19,&UStack_68);
									pGVar4 = this->_nextStack_5__2;
									if ((pGVar4 != (GridPieceObjPyraTankStack_o *)0x0) && (pUVar6 = (UnityEngine_Behaviour_o *)pGVar4->super.super.Col,pUVar6 != (UnityEngine_Behaviour_o *)0x0)) {
										UnityEngine_Behaviour__set_enabled(pUVar6,true);
										GridPieceObjPyraTank__RefreshColliders(__this_00);
										GridPieceObjPyraTank__SetPhase(__this_00,0);
										pGVar5 = __this_00->super.Inst;
										if (pGVar5 != (GridPieceInst_o *)0x0) {
											pGVar5->CurState = 0;
											this->_nextStack_5__2 = (GridPieceObjPyraTankStack_o *)0x0;
											thunk_FUN_180331db0(&this->_nextStack_5__2,0);
											return false;
										}
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_180443ced:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		uVar17 = (*pcVar16)();
		return (bool)uVar17;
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
	// RVA: 0x443D00 Offset: 0x443100 VA: 0x180443D00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_RunChildStackDrop>d__26__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___RunChildStackDrop_d__26_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_RunChildStackDrop>d__26_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTank.<_RunIdle>d__32 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 653
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	private bool <isAnyoneStopping>5__2; // 0x20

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

	// RVA: 0x445F10 Offset: 0x445310 VA: 0x180445F10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_RunIdle>d__32__MoveNext(GridPieceObjPyraTank___RunIdle_d__32_o *this, MethodInfo *method)
		uint uVar1;
		GridPieceObjPyraTank_o *__this_00;
		GridPieceInst_o *pGVar2;
		GridPieceObjPyraTankStack_array *pGVar3;
		longlong lVar4;
		GridMgr_o *pGVar5;
		code *pcVar6;
		undefined uVar7;
		longlong lVar8;
		uint uVar9;
		int32_t ph;
		float fVar10;

		if (DAT_183442076 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442076 = '\x01';
		}
		__this_00 = this->__4__this;
		switch(this->__1__state) {
		case 0:
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		case 1:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar2 = __this_00->super.Inst, pGVar2 == (GridPieceInst_o *)0x0)) goto code_r0x0001804462da;
			if (pGVar2->CurState != 4) goto code_r0x000180446040;
			break;
		case 2:
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
			break;
		case 3:
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
	code_r0x000180446040:
			pGVar3 = __this_00->Stack;
			if (pGVar3 != (GridPieceObjPyraTankStack_array *)0x0) {
				uVar9 = *(int *)&pGVar3->max_length - __this_00->_stacksRemaining;
				lVar8 = (longlong)(int)uVar9 * 8 + 0x20;
				while (pGVar3 = __this_00->Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0) {
					if ((int)*(uint *)&pGVar3->max_length <= (int)uVar9) {
						this->_isAnyoneStopping_5__2 = true;
						goto code_r0x0001804460b5;
					}
					if (*(uint *)&pGVar3->max_length <= uVar9) goto code_r0x0001804462e0;
					lVar4 = *(longlong *)((longlong)pGVar3->m_Items + lVar8 + -0x20);
					if (lVar4 == 0) break;
					uVar9 = uVar9 + 1;
					*(undefined *)(lVar4 + 0x1d4) = 1;
					lVar8 = lVar8 + 8;
				}
			}
			goto code_r0x0001804462da;
		case 4:
			this->__1__state = -1;
	code_r0x0001804460b5:
			if (this->_isAnyoneStopping_5__2 == false) {
				if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
					if (__this_00->_stacksRemaining < 2) {
						pGVar5 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar5 != (GridMgr_o *)0x0) {
							fVar10 = GridMgr__WaitForTurns(pGVar5,1.0);
							this->__2__current = fVar10;
							this->__1__state = 6;
							return true;
						}
					}
					else {
						pGVar5 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar5 != (GridMgr_o *)0x0) {
							fVar10 = GridMgr__WaitForTurns(pGVar5,1.0);
							this->__2__current = fVar10;
							this->__1__state = 5;
							return true;
						}
					}
				}
			}
			else {
				this->_isAnyoneStopping_5__2 = false;
				if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (pGVar3 = __this_00->Stack, pGVar3 != (GridPieceObjPyraTankStack_array *)0x0)) {
					uVar9 = *(int *)&pGVar3->max_length - __this_00->_stacksRemaining;
					pGVar3 = __this_00->Stack;
					lVar8 = (longlong)(int)uVar9 * 8 + 0x20;
					do {
						uVar1 = *(uint *)&pGVar3->max_length;
						if ((int)uVar1 <= (int)uVar9) {
	code_r0x00018044612c:
							this->__1__state = 4;
							this->__2__current = 0.0;
							return true;
						}
						if (uVar1 <= uVar9) {
	code_r0x0001804462e0:
							FUN_1802b5700();
							pcVar6 = (code *)swi(3);
							uVar7 = (*pcVar6)();
							return (bool)uVar7;
						}
						lVar4 = *(longlong *)((longlong)pGVar3->m_Items + lVar8 + -0x20);
						if (lVar4 == 0) break;
						if (*(char *)(lVar4 + 0x1d4) != '\0') {
							this->_isAnyoneStopping_5__2 = true;
							goto code_r0x00018044612c;
						}
						uVar9 = uVar9 + 1;
						lVar8 = lVar8 + 8;
					} while( true );
				}
			}
			goto code_r0x0001804462da;
		case 5:
			this->__1__state = -1;
			ph = 5;
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
			while ((ph == __this_00->_prevPhase || (ph == 5))) {
				fVar10 = UnityEngine_Random__get_value();
				if (fVar10 < 0.7) {
					fVar10 = UnityEngine_Random__get_value();
					ph = (0.5 <= fVar10) + 1;
				}
				else {
					ph = 3;
				}
				if ((__this_00->_stacksRemaining < 3) && (ph == 2)) {
					ph = 4;
				}
			}
			goto code_r0x0001804462bd;
		case 6:
			this->__1__state = -1;
			fVar10 = UnityEngine_Random__get_value();
			ph = (fVar10 < 0.7) + 3;
			if (__this_00 == (GridPieceObjPyraTank_o *)0x0) goto code_r0x0001804462da;
	code_r0x0001804462bd:
			GridPieceObjPyraTank__SetPhase(__this_00,ph);
	LAB_1804462c8:
			return false;
		default:
			goto LAB_1804462c8;
		}
		pGVar2 = __this_00->super.Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (pGVar2->CurState == 4) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			fVar10 = MEC_Timing__WaitForSeconds(5.0);
			this->__2__current = fVar10;
			this->__1__state = 3;
			return true;
		}
	code_r0x0001804462da:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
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
	// RVA: 0x446310 Offset: 0x445710 VA: 0x180446310 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_RunIdle>d__32__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___RunIdle_d__32_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_RunIdle>d__32_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTank.<_RunLasers>d__36 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 654
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	private GridPieceObjPyraTankStack <stackShooter>5__2; // 0x20
	private int <nWaves>5__3; // 0x28
	private int <w>5__4; // 0x2C
	private float <waitTime>5__5; // 0x30
	private float <startTime>5__6; // 0x34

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

	// RVA: 0x447A90 Offset: 0x446E90 VA: 0x180447A90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_RunLasers>d__36__MoveNext(GridPieceObjPyraTank___RunLasers_d__36_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		float previewLen;
		int iVar2;
		float fVar3;
		GridPieceObjPyraTank_o *__this_00;
		UnityEngine_Transform_array *pUVar4;
		FXMgr_o *__this_01;
		UnityEngine_Transform_o *startXfm;
		GridPieceInst_o *__this_02;
		GridPieceObjPyraTankStack_array *pGVar5;
		void *pvVar6;
		BattleSaveData_o *pBVar7;
		code *pcVar8;
		undefined uVar9;
		int32_t dmg;
		MEC_CoroutineHandle_Fields MVar10;
		EnemyLaserObj_array *pEVar11;
		UnityEngine_Vector3_o *pUVar12;
		EnemyLaserObj_o *pEVar13;
		longlong lVar14;
		Il2CppObject *msg;
		GridPieceObjPyraTankStack_o *pGVar15;
		undefined8 uVar16;
		uint uVar17;
		longlong lVar18;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o aUStack_78 [6];

		if (DAT_183442077 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&EnemyLaserObj___TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_183442077 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (pGVar5 = __this_00->Stack, pGVar5 != (GridPieceObjPyraTankStack_array *)0x0)) {
				if (1 < *(uint *)&pGVar5->max_length) {
					this->_stackShooter_5__2 = pGVar5->m_Items[1];
					thunk_FUN_180331db0(&this->_stackShooter_5__2);
					this->_nWaves_5__3 = 1;
					if (__this_00->_stacksRemaining < 4) {
						this->_nWaves_5__3 = 3;
					}
					this->_w_5__4 = 0;
					goto LAB_180447bb6;
				}
	LAB_1804480bd:
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				uVar9 = (*pcVar8)();
				return (bool)uVar9;
			}
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				goto LAB_180447d98;
			}
			if (iVar2 != 2) {
				return false;
			}
			this->__1__state = -1;
			while (pBVar7 = BattleSaveData_TypeInfo->static_fields->I, pBVar7 != (BattleSaveData_o *)0x0) {
				if (pBVar7->ElapsedTime - this->_startTime_5__6 < 0.25) {
					this->__1__state = 2;
					this->__2__current = 0.0;
					return (bool)1;
				}
				piVar1 = &this->_w_5__4;
				*piVar1 = *piVar1 + 1;
	LAB_180447bb6:
				uVar17 = 0;
				lVar18 = 0x20;
				if (this->_nWaves_5__3 <= this->_w_5__4) {
					if (__this_00 != (GridPieceObjPyraTank_o *)0x0) goto LAB_180448070;
					break;
				}
				if (__this_00 == (GridPieceObjPyraTank_o *)0x0) break;
				GridPieceObjPyraTank__RandomizeSpinning(__this_00);
				if (__this_00->_laserBuffer == (EnemyLaserObj_array *)0x0) {
					pGVar15 = this->_stackShooter_5__2;
					if ((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar4 = pGVar15->ProjectilePoints,pUVar4 == (UnityEngine_Transform_array *)0x0)) break;
					pEVar11 = (EnemyLaserObj_array *)FUN_1802b4870(EnemyLaserObj___TypeInfo,*(undefined4 *)&pUVar4->max_length);
					__this_00->_laserBuffer = pEVar11;
					thunk_FUN_180331db0(&__this_00->_laserBuffer);
				}
				this->_waitTime_5__5 = 3.0;
				lVar18 = 0x20;
				while( true ) {
					pGVar15 = this->_stackShooter_5__2;
					if ((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar4 = pGVar15->ProjectilePoints,pUVar4 == (UnityEngine_Transform_array *)0x0)) goto LAB_1804480d3;
					if (*(int *)&pUVar4->max_length <= (int)uVar17) break;
					pUVar12 = GridPieceObjPyraTankStack__GetProjectileAimDir(aUStack_78,pGVar15,uVar17);
					pEVar11 = __this_00->_laserBuffer;
					pGVar15 = this->_stackShooter_5__2;
					__this_01 = FXMgr_TypeInfo->static_fields->I;
					if ((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar4 = pGVar15->ProjectilePoints,pUVar4 == (UnityEngine_Transform_array *)0x0)) goto LAB_1804480d3;
					if (*(uint *)&pUVar4->max_length <= uVar17) goto LAB_1804480bd;
					startXfm = *(UnityEngine_Transform_o **)((longlong)pUVar4->m_Items + lVar18 + -0x20);
					__this_02 = __this_00->super.Inst;
					uVar16._0_4_ = pUVar12->x;
					uVar16._4_4_ = pUVar12->y;
					fVar3 = pUVar12->z;
					previewLen = this->_waitTime_5__5;
					if (((__this_02 == (GridPieceInst_o *)0x0) || (dmg = GridPieceInst__GetArrowDamage(__this_02),__this_01 == (FXMgr_o *)0x0)) || (UStack_88._0_8_ = uVar16, UStack_88.z = fVar3,pEVar13 = FXMgr__CreateEnemyLaser(__this_01,5,(GridPieceObj_o *)__this_00,startXfm,&UStack_88,previewLen,0.5,dmg),pEVar11 == (EnemyLaserObj_array *)0x0)) goto LAB_1804480d3;
					if ((pEVar13 != (EnemyLaserObj_o *)0x0) && (lVar14 = thunk_FUN_1802ef2d0(pEVar13,(((pEVar11->obj).klass)->_1).element_class),lVar14 == 0)) {
						uVar16 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar16,0);
						pcVar8 = (code *)swi(3);
						uVar9 = (*pcVar8)();
						return (bool)uVar9;
					}
					if (*(uint *)&pEVar11->max_length <= uVar17) goto LAB_1804480bd;
					*(EnemyLaserObj_o **)((longlong)pEVar11->m_Items + lVar18 + -0x20) = pEVar13;
					thunk_FUN_180331db0(pEVar11->m_Items + (int)uVar17);
					uVar17 = uVar17 + 1;
					lVar18 = lVar18 + 8;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) break;
				this->_startTime_5__6 = pBVar7->ElapsedTime;
	LAB_180447d98:
				uVar17 = 0;
				lVar18 = 0x20;
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) break;
				if (pBVar7->ElapsedTime - this->_startTime_5__6 < this->_waitTime_5__5) {
					pGVar15 = this->_stackShooter_5__2;
					if (pGVar15 != (GridPieceObjPyraTankStack_o *)0x0) goto LAB_180447fb0;
					break;
				}
				if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar5 = __this_00->Stack, pGVar5 == (GridPieceObjPyraTankStack_array *)0x0)) break;
				uVar17 = *(int *)&pGVar5->max_length - __this_00->_stacksRemaining;
				lVar18 = (longlong)(int)uVar17 * 8 + 0x20;
				while( true ) {
					pGVar5 = __this_00->Stack;
					if (pGVar5 == (GridPieceObjPyraTankStack_array *)0x0) goto LAB_1804480d3;
					if (*(int *)&pGVar5->max_length + -1 <= (int)uVar17) break;
					pGVar5 = __this_00->Stack;
					if (*(uint *)&pGVar5->max_length <= uVar17) goto LAB_1804480bd;
					pvVar6 = *(void **)((longlong)pGVar5->m_Items + lVar18 + -0x20);
					if (pvVar6 == (void *)0x0) goto LAB_1804480d3;
					if (DAT_183442084 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442084 = '\x01';
					}
					MVar10._id = ((MEC_CoroutineHandle_Fields *)((longlong)pvVar6 + 0x1e4))->_id;
					MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)MVar10._id);
					if (DAT_183442085 == '\0') {
						FUN_1802b54c0(&GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
						DAT_183442085 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjPyraTankStack_<_PauseSpinning>d__31_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = pvVar6;
					thunk_FUN_180331db0(&msg[1].monitor);
					*(undefined4 *)&msg[2].klass = 0x3e800000;
					MVar10._id = (int32_t)MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					uVar17 = uVar17 + 1;
					((MEC_CoroutineHandle_Fields *)((longlong)pvVar6 + 0x1e4))->_id = MVar10._id;
					lVar18 = lVar18 + 8;
				}
				pBVar7 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar7 == (BattleSaveData_o *)0x0) break;
				this->_startTime_5__6 = pBVar7->ElapsedTime;
			}
		}
	LAB_1804480d3:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
	LAB_180448070:
		pEVar11 = __this_00->_laserBuffer;
		if (pEVar11 == (EnemyLaserObj_array *)0x0) goto LAB_1804480d3;
		if (*(int *)&pEVar11->max_length <= (int)uVar17) {
			GridPieceObjPyraTank__SetPhase(__this_00,0);
			return (bool)0;
		}
		if (*(uint *)&pEVar11->max_length <= uVar17) goto LAB_1804480bd;
		*(undefined8 *)((longlong)pEVar11->m_Items + lVar18 + -0x20) = 0;
		thunk_FUN_180331db0(pEVar11->m_Items + (int)uVar17);
		uVar17 = uVar17 + 1;
		lVar18 = lVar18 + 8;
		goto LAB_180448070;
	LAB_180447fb0:
		pUVar4 = pGVar15->ProjectilePoints;
		if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_1804480d3;
		if (*(int *)&pUVar4->max_length <= (int)uVar17) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		pGVar15 = this->_stackShooter_5__2;
		if (((pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) || (pUVar12 = GridPieceObjPyraTankStack__GetProjectileAimDir(aUStack_78,pGVar15,uVar17),__this_00 == (GridPieceObjPyraTank_o *)0x0)) || (pEVar11 = __this_00->_laserBuffer, pEVar11 == (EnemyLaserObj_array *)0x0)) goto LAB_1804480d3;
		if (*(uint *)&pEVar11->max_length <= uVar17) goto LAB_1804480bd;
		pEVar13 = *(EnemyLaserObj_o **)((longlong)pEVar11->m_Items + lVar18 + -0x20);
		if (pEVar13 == (EnemyLaserObj_o *)0x0) goto LAB_1804480d3;
		UStack_88.x = pUVar12->x;
		UStack_88.y = pUVar12->y;
		UStack_88.z = pUVar12->z;
		EnemyLaserObj__SetAimDir(pEVar13,&UStack_88);
		pGVar15 = this->_stackShooter_5__2;
		uVar17 = uVar17 + 1;
		lVar18 = lVar18 + 8;
		if (pGVar15 == (GridPieceObjPyraTankStack_o *)0x0) goto LAB_1804480d3;
		goto LAB_180447fb0;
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
	// RVA: 0x4480E0 Offset: 0x4474E0 VA: 0x1804480E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_RunLasers>d__36__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___RunLasers_d__36_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_RunLasers>d__36_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjPyraTank.<_RunSummon>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 655
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjPyraTank <>4__this; // 0x18
	private GridPieceType <t>5__2; // 0x20
	private int <num>5__3; // 0x24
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

	// RVA: 0x448760 Offset: 0x447B60 VA: 0x180448760 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjPyraTank_<_RunSummon>d__40__MoveNext(GridPieceObjPyraTank___RunSummon_d__40_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		GridPieceObjPyraTank_o *__this_00;
		PoolMgr_o *pPVar4;
		SerializedObjectPool_GridPieceObj__array *pSVar5;
		BattleSaveData_o *pBVar6;
		GridPieceObjPyraTankStack_array *pGVar7;
		GridMgr_o *__this_01;
		InfoDB_o *pIVar8;
		GridPieceInfo_array *pGVar9;
		GameMgr_o *__this_02;
		code *pcVar10;
		undefined uVar11;
		int32_t iVar12;
		float fVar13;

		if (DAT_183442078 == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<GridPieceObj>_get_Count__);
			DAT_183442078 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjPyraTank_o *)0x0) || (pGVar7 = __this_00->Stack, pGVar7 == (GridPieceObjPyraTankStack_array *)0x0)) goto LAB_180448a87;
			if (*(uint *)&pGVar7->max_length < 4) goto LAB_180448a8d;
			this->_t_5__2 = 0x3d;
			fVar13 = UnityEngine_Random__get_value();
			if (fVar13 < 0.25) {
				this->_t_5__2 = 0x3e;
			}
			iVar2 = __this_00->_stacksRemaining;
			this->_i_5__5 = 0;
			this->_num_5__3 = (7 - iVar2) * 2;
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 == 2) {
					this->__1__state = -1;
					pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180448a87;
					this->_startTime_5__4 = pBVar6->ElapsedTime;
				}
				else {
					if (iVar2 != 3) {
						return false;
					}
					this->__1__state = -1;
				}
				pPVar4 = PoolMgr_TypeInfo->static_fields->I;
				if ((pPVar4 != (PoolMgr_o *)0x0) && (pSVar5 = pPVar4->PiecePool,pSVar5 != (SerializedObjectPool_GridPieceObj__array *)0x0)) {
					uVar3 = this->_t_5__2;
					if (*(uint *)&pSVar5->max_length <= uVar3) goto LAB_180448a8d;
					if (pSVar5->m_Items[(int)uVar3] != (SerializedObjectPool_GridPieceObj__o *)0x0) {
						iVar12 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar5->m_Items[(int)uVar3],(MethodInfo_AEC120 *)Method_SerializedObjectPool<GridPieceObj>_get_Count__);
						if (0 < iVar12) {
							pBVar6 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar6 == (BattleSaveData_o *)0x0) goto LAB_180448a87;
							if (pBVar6->ElapsedTime - this->_startTime_5__4 < 10.0) {
								this->__1__state = 3;
								this->__2__current = 0.0;
								return true;
							}
						}
						if (__this_00 != (GridPieceObjPyraTank_o *)0x0) {
							GridPieceObjPyraTank__SetPhase(__this_00,0);
							return false;
						}
					}
				}
				goto LAB_180448a87;
			}
			piVar1 = &this->_i_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_num_5__3 <= this->_i_5__5) {
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		__this_01 = GridMgr_TypeInfo->static_fields->I;
		pIVar8 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar8 != (InfoDB_o *)0x0) && (pGVar9 = pIVar8->GridPieces, pGVar9 != (GridPieceInfo_array *)0x0)) {
			uVar3 = this->_t_5__2;
			if (*(uint *)&pGVar9->max_length <= uVar3) {
	LAB_180448a8d:
				FUN_1802b5700();
				pcVar10 = (code *)swi(3);
				uVar11 = (*pcVar10)();
				return (bool)uVar11;
			}
			if ((__this_00 != (GridPieceObjPyraTank_o *)0x0) && (__this_01 != (GridMgr_o *)0x0)) {
				GridMgr__SpawnFromBoss(__this_01,(GridPieceObj_o *)__this_00,1,pGVar9->m_Items[(int)uVar3],(UnityEngine_Vector2_o)0xc1200000c1000000,(UnityEngine_Vector2_o)0x41000000,__this_00->_spawnPos);
				__this_02 = GameMgr_TypeInfo->static_fields->I;
				if (__this_02 != (GameMgr_o *)0x0) {
					fVar13 = GameMgr__WaitForBattleSeconds(__this_02,0.5);
					this->__2__current = fVar13;
					this->__1__state = 1;
					return true;
				}
			}
		}
	LAB_180448a87:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar11 = (*pcVar10)();
		return (bool)uVar11;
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
	// RVA: 0x448AA0 Offset: 0x447EA0 VA: 0x180448AA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjPyraTank_<_RunSummon>d__40__System_Collections_IEnumerator_Reset(GridPieceObjPyraTank___RunSummon_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjPyraTank_<_RunSummon>d__40_System_Collections_IEnumerator_Reset__);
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
