// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObjYetiQueen（另含 12 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObjYetiQueen : GridPieceObj // TypeDefIndex: 771
{
	// Fields
	public static GridPieceObjYetiQueen I; // 0x0
	public YetiQueenPhase CurPhase; // 0x1A0
	private YetiQueenPhase _prevPhase; // 0x1A4
	private CoroutineHandle _phaseAnim; // 0x1A8
	private CoroutineHandle _rotAnim; // 0x1AC
	private CoroutineHandle _spacingAnim; // 0x1B0
	private CoroutineHandle _rAnim; // 0x1B4
	private CoroutineHandle _updateAnim; // 0x1B8
	private BoxRangeViz[] _punchMarker; // 0x1C0
	public Animator AnimController; // 0x1C8
	public AnimationCurve CrvRise; // 0x1D0
	public GridPieceObjYetiQueenShield[] Shields; // 0x1D8
	public GridPieceObjYetiQueenStack[] Stack; // 0x1E0
	public CircleCollider2D ColMarker; // 0x1E8
	public Collider2D ColBlocking; // 0x1F0
	private float _curTheta; // 0x1F8
	private float _curRadius; // 0x1FC
	private float _prevTheta; // 0x200
	private float _prevRadius; // 0x204
	private float _rotSpeed; // 0x208
	private float _curShieldSpacing; // 0x20C
	private const float kThetaSpeed = 0.5;
	private EventInstance _curLoopingSFX; // 0x210
	private EventInstance _shieldSlideLoopingSFX; // 0x218
	private EventInstance[] _shieldPunchLoopingSFX; // 0x220
	private CoroutineHandle[] _shieldPunchAnim; // 0x228
	private List<Vector3> _spawnPos; // 0x230

	// Methods

	// RVA: 0x45F1A0 Offset: 0x45E5A0 VA: 0x18045F1A0
	private void Awake()
	{
		// Ghidra: void GridPieceObjYetiQueen__Awake(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		GridPieceObjYetiQueenShield_array *pGVar4;
		code *pcVar5;
		BoxRangeViz_array *pBVar6;
		FMOD_Studio_EventInstance_array *pFVar7;
		MEC_CoroutineHandle_array *pMVar8;
		uint uVar9;

		if (DAT_183442170 == '\0') {
			FUN_1802b54c0(&BoxRangeViz___TypeInfo);
			FUN_1802b54c0(&MEC_CoroutineHandle___TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_EventInstance___TypeInfo);
			DAT_183442170 = '\x01';
		}
		pGVar4 = this->Shields;
		if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
			pBVar6 = (BoxRangeViz_array *)FUN_1802b4870(BoxRangeViz___TypeInfo,*(undefined4 *)&pGVar4->max_length);
			this->_punchMarker = pBVar6;
			thunk_FUN_180331db0(&this->_punchMarker,pBVar6);
			pGVar4 = this->Shields;
			if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
				pFVar7 = (FMOD_Studio_EventInstance_array *)FUN_1802b4870(FMOD_Studio_EventInstance___TypeInfo,*(undefined4 *)&pGVar4->max_length);
				this->_shieldPunchLoopingSFX = pFVar7;
				thunk_FUN_180331db0(&this->_shieldPunchLoopingSFX,pFVar7);
				pGVar4 = this->Shields;
				if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
					pMVar8 = (MEC_CoroutineHandle_array *)FUN_1802b4870(MEC_CoroutineHandle___TypeInfo,*(undefined4 *)&pGVar4->max_length);
					this->_shieldPunchAnim = pMVar8;
					if (_DAT_183459b48 != 0) {
						uVar9 = (uint)((ulonglong)&this->_shieldPunchAnim >> 0xc);
						puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
						do {
							uVar3 = *puVar1;
							LOCK();
							uVar2 = *puVar1;
							if (uVar3 == uVar2) {
								*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
							}
							UNLOCK();
						} while (uVar3 != uVar2);
					}
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x45F4A0 Offset: 0x45E8A0 VA: 0x18045F4A0 Slot: 10
	public override void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObjYetiQueen__Init(GridPieceObjYetiQueen_o *this, GridPieceInst_o *inst, MethodInfo *method)
		GridSpriteObj_o *__this_00;
		UnityEngine_Component_o *__this_01;
		longlong lVar1;
		UnityEngine_Renderer_o *__this_02;
		UnityEngine_Behaviour_o *__this_03;
		code *pcVar2;
		UnityEngine_GameObject_o *__this_04;
		GridPieceObjYetiQueenStack_array *pGVar3;
		UnityEngine_Transform_o *__this_05;
		GridPieceObjYetiQueenShield_array *pGVar4;
		System_Action_o *__this_06;
		uint uVar5;
		longlong lVar6;
		longlong lVar7;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183442171 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObjYetiQueen_MyUpdate__);
			FUN_1802b54c0(&GridPieceObjYetiQueen_TypeInfo);
			DAT_183442171 = '\x01';
		}
		GridPieceObjYetiQueen_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(GridPieceObjYetiQueen_TypeInfo->static_fields,this);
		GridPieceObj__Init((GridPieceObj_o *)this,inst);
		__this_00 = this->super.SpriteObj;
		if ((__this_00 != (GridSpriteObj_o *)0x0) && (__this_04 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),__this_04 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(__this_04,false);
			this->_curTheta = 0.0;
			this->_prevPhase = 5;
			this->_curShieldSpacing = 1.570796;
			GridPieceObjYetiQueen__RefreshShieldPos(this);
			pGVar3 = this->Stack;
			uVar5 = 0;
			if (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0) {
				lVar7 = 0x20;
				lVar6 = 0x20;
				while ((int)uVar5 < *(int *)&pGVar3->max_length) {
					pGVar3 = this->Stack;
					if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
					if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
					__this_01 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar6 + -0x20);
					if (__this_01 == (UnityEngine_Component_o *)0x0) goto LAB_18045f82a;
					__this_05 = UnityEngine_Component__get_transform(__this_01);
					pGVar3 = this->Stack;
					if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
					if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
					lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar6 + -0x20);
					if ((lVar1 == 0) || (__this_05 == (UnityEngine_Transform_o *)0x0)) goto LAB_18045f82a;
					aUStack_58[0].x = 0.0;
					aUStack_58[0].y = 0.0;
					aUStack_58[0].z = *(float *)(lVar1 + 0x1bc);
					UnityEngine_Transform__set_localPosition(__this_05,aUStack_58);
					pGVar3 = this->Stack;
					if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
					if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
					lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar6 + -0x20);
					if (((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x80), lVar1 == 0)) || (__this_02 = *(UnityEngine_Renderer_o **)(lVar1 + 0x28),__this_02 == (UnityEngine_Renderer_o *)0x0)) goto LAB_18045f82a;
					UnityEngine_Renderer__set_enabled(__this_02,true);
					pGVar3 = this->Stack;
					if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
					if (*(uint *)&pGVar3->max_length <= uVar5) goto LAB_18045f830;
					lVar1 = *(longlong *)((longlong)pGVar3->m_Items + lVar6 + -0x20);
					if ((lVar1 == 0) || (__this_03 = *(UnityEngine_Behaviour_o **)(lVar1 + 0x88),__this_03 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18045f82a;
					UnityEngine_Behaviour__set_enabled(__this_03,false);
					pGVar3 = this->Stack;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
					if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_18045f82a;
				}
				pGVar4 = this->Shields;
				uVar5 = 0;
				if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18045f720;
			}
		}
	LAB_18045f82a:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	LAB_18045f720:
		if (*(int *)&pGVar4->max_length <= (int)uVar5) {
			__this_06 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_06,(Il2CppObject *)this,(intptr_t)Method_GridPieceObjYetiQueen_MyUpdate__);
			MECUtl__RunEmulateUpdate(__this_06,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
			return;
		}
		pGVar4 = this->Shields;
		if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18045f82a;
		if (*(uint *)&pGVar4->max_length <= uVar5) {
	LAB_18045f830:
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		lVar6 = *(longlong *)((longlong)pGVar4->m_Items + lVar7 + -0x20);
		if ((lVar6 == 0) || (*(UnityEngine_BoxCollider2D_o **)(lVar6 + 0x1c0) == (UnityEngine_BoxCollider2D_o *)0x0)) goto LAB_18045f82a;
		UnityEngine_BoxCollider2D__set_size(*(UnityEngine_BoxCollider2D_o **)(lVar6 + 0x1c0),(UnityEngine_Vector2_o)0x3f80000040400000);
		if (*(UnityEngine_Collider2D_o **)(lVar6 + 0x1c0) == (UnityEngine_Collider2D_o *)0x0) goto LAB_18045f82a;
		UnityEngine_Collider2D__set_offset(*(UnityEngine_Collider2D_o **)(lVar6 + 0x1c0),(UnityEngine_Vector2_o)0x8000000000000000);
		pGVar4 = this->Shields;
		uVar5 = uVar5 + 1;
		lVar7 = lVar7 + 8;
		if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18045f82a;
		goto LAB_18045f720;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_AnimateEntry>d__28))]
	// RVA: 0x4605C0 Offset: 0x45F9C0 VA: 0x1804605C0 Slot: 24
	public override IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___AnimateEntry(GridPieceObjYetiQueen_o *this, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442172 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_AnimateEntry>d__28_TypeInfo);
			DAT_183442172 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_AnimateEntry>d__28_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45FBE0 Offset: 0x45EFE0 VA: 0x18045FBE0 Slot: 17
	public override void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void GridPieceObjYetiQueen__OnChildDied(GridPieceObjYetiQueen_o *this, SubGridPieceObj_o *child, MethodInfo *method)
		UnityEngine_Object_o *y;
		code *pcVar1;
		bool bVar2;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		GridPieceObjYetiQueenStack_array *pGVar3;
		uint uVar4;
		longlong lVar5;

		if (DAT_183442173 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442173 = '\x01';
		}
		pGVar3 = this->Stack;
		uVar4 = 0;
		if (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0) {
			lVar5 = 0x20;
			do {
				if (*(int *)&pGVar3->max_length <= (int)uVar4) {
					return;
				}
				pGVar3 = this->Stack;
				if (pGVar3 == (GridPieceObjYetiQueenStack_array *)0x0) break;
				if (*(uint *)&pGVar3->max_length <= uVar4) {
	LAB_18045fcfe:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				y = *(UnityEngine_Object_o **)((longlong)pGVar3->m_Items + lVar5 + -0x20);
				bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)child,y);
				pGVar3 = this->Stack;
				if (bVar2) {
					if (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0) {
						if (uVar4 < *(uint *)&pGVar3->max_length) {
							coroutine = GridPieceObjYetiQueen___RunChildStackDrop(this,pGVar3->m_Items[(int)uVar4]);
							MEC_Timing__RunCoroutine(coroutine);
							return;
						}
						goto LAB_18045fcfe;
					}
					break;
				}
				uVar4 = uVar4 + 1;
				lVar5 = lVar5 + 8;
			} while (pGVar3 != (GridPieceObjYetiQueenStack_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunChildStackDrop>d__30))]
	// RVA: 0x460850 Offset: 0x45FC50 VA: 0x180460850
	private IEnumerator<float> _RunChildStackDrop(GridPieceObjYetiQueenStack deadStack)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunChildStackDrop(GridPieceObjYetiQueen_o *this, GridPieceObjYetiQueenStack_o *deadStack, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442174 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunChildStackDrop>d__30_TypeInfo);
			DAT_183442174 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunChildStackDrop>d__30_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		msg[1].monitor = deadStack;
		thunk_FUN_180331db0(&msg[1].monitor,deadStack);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45F280 Offset: 0x45E680 VA: 0x18045F280 Slot: 57
	public override void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObjYetiQueen__Die(GridPieceObjYetiQueen_o *this, bool runDeathAnim, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_CoroutineHandle_o handle;
		MEC_CoroutineHandle_Fields handle_00;
		code *pcVar1;
		MEC_CoroutineHandle_array *pMVar2;
		longlong lVar3;
		uint uVar4;

		if (DAT_183442175 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442175 = '\x01';
		}
		GridPieceObj__Die((GridPieceObj_o *)this,runDeathAnim);
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_spacingAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_rotAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_rAnim._id);
		pMVar2 = this->_shieldPunchAnim;
		uVar4 = 0;
		if (pMVar2 != (MEC_CoroutineHandle_array *)0x0) {
			lVar3 = 0x20;
			do {
				if (*(int *)&pMVar2->max_length <= (int)uVar4) {
					return;
				}
				pMVar2 = this->_shieldPunchAnim;
				if (pMVar2 == (MEC_CoroutineHandle_array *)0x0) break;
				if (*(uint *)&pMVar2->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				handle_00._id = ((MEC_CoroutineHandle_Fields *)((longlong)&(((MEC_CoroutineHandle_array *)(pMVar2->m_Items + -8))->obj).klass + lVar3))->_id;
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle_00._id);
				pMVar2 = this->_shieldPunchAnim;
				uVar4 = uVar4 + 1;
				lVar3 = lVar3 + 4;
			} while (pMVar2 != (MEC_CoroutineHandle_array *)0x0);
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x45FEF0 Offset: 0x45F2F0 VA: 0x18045FEF0 Slot: 27
	public override void Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen__Reset(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MEC_CoroutineHandle_o handle;
		MEC_CoroutineHandle_Fields handle_00;
		AudioMgr_o *pAVar1;
		GameMgr_o *pGVar2;
		code *pcVar3;
		bool bVar4;
		MEC_CoroutineHandle_array *pMVar5;
		FMOD_Studio_EventInstance_array *pFVar6;
		uint uVar7;
		uint uVar8;
		longlong lVar9;
		longlong lVar10;

		if (DAT_183442176 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442176 = '\x01';
		}
		GridPieceObj__Reset((GridPieceObj_o *)this);
		handle._id = (MEC_CoroutineHandle_Fields)this->_spacingAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_phaseAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_rotAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_rAnim._id);
		pMVar5 = this->_shieldPunchAnim;
		uVar8 = 0;
		uVar7 = 0;
		if (pMVar5 != (MEC_CoroutineHandle_array *)0x0) {
			lVar9 = 0x20;
			lVar10 = 0x20;
			do {
				if (*(int *)&pMVar5->max_length <= (int)uVar7) {
					bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_curLoopingSFX);
					if (bVar4) {
						pAVar1 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar1 == (AudioMgr_o *)0x0) break;
						AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
						pGVar2 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar2 == (GameMgr_o *)0x0) break;
						GameMgr__DeregisterLoopingSFX(pGVar2,(FMOD_Studio_EventInstance_o)this->_curLoopingSFX.handle);
					}
					bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_shieldSlideLoopingSFX);
					if (bVar4) {
						pAVar1 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar1 == (AudioMgr_o *)0x0) break;
						AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)this->_shieldSlideLoopingSFX.handle);
						pGVar2 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar2 == (GameMgr_o *)0x0) break;
						GameMgr__DeregisterLoopingSFX(pGVar2,(FMOD_Studio_EventInstance_o)this->_shieldSlideLoopingSFX.handle);
					}
					pFVar6 = this->_shieldPunchLoopingSFX;
					if (pFVar6 != (FMOD_Studio_EventInstance_array *)0x0) goto LAB_180460112;
					break;
				}
				pMVar5 = this->_shieldPunchAnim;
				if (pMVar5 == (MEC_CoroutineHandle_array *)0x0) break;
				if (*(uint *)&pMVar5->max_length <= uVar7) goto LAB_180460203;
				handle_00._id = ((MEC_CoroutineHandle_Fields *)((longlong)&(((MEC_CoroutineHandle_array *)(pMVar5->m_Items + -8))->obj).klass + lVar10))->_id;
				MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)handle_00._id);
				pMVar5 = this->_shieldPunchAnim;
				uVar7 = uVar7 + 1;
				lVar10 = lVar10 + 4;
			} while (pMVar5 != (MEC_CoroutineHandle_array *)0x0);
		}
		goto LAB_1804601fd;
		while( true ) {
			pFVar6 = this->_shieldPunchLoopingSFX;
			uVar8 = uVar8 + 1;
			lVar9 = lVar9 + 8;
			if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
	LAB_180460112:
			if (*(int *)&pFVar6->max_length <= (int)uVar8) {
				return;
			}
			pFVar6 = this->_shieldPunchLoopingSFX;
			if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
			if (*(uint *)&pFVar6->max_length <= uVar8) goto LAB_180460203;
			bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)(pFVar6->m_Items + (int)uVar8));
			if (bVar4) {
				pFVar6 = this->_shieldPunchLoopingSFX;
				pAVar1 = AudioMgr_TypeInfo->static_fields->I;
				if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
				if (*(uint *)&pFVar6->max_length <= uVar8) {
	LAB_180460203:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (pAVar1 == (AudioMgr_o *)0x0) break;
				AudioMgr__StopEventInst(pAVar1,(FMOD_Studio_EventInstance_o)((FMOD_Studio_EventInstance_Fields *)((longlong) &(((FMOD_Studio_EventInstance_array *)(pFVar6->m_Items + -4))->obj).klass + lVar9))->handle);
				pFVar6 = this->_shieldPunchLoopingSFX;
				pGVar2 = GameMgr_TypeInfo->static_fields->I;
				if (pFVar6 == (FMOD_Studio_EventInstance_array *)0x0) break;
				if (*(uint *)&pFVar6->max_length <= uVar8) goto LAB_180460203;
				if (pGVar2 == (GameMgr_o *)0x0) break;
				GameMgr__DeregisterLoopingSFX(pGVar2,(FMOD_Studio_EventInstance_o)((FMOD_Studio_EventInstance_Fields *)((longlong) &(((FMOD_Studio_EventInstance_array *)(pFVar6->m_Items + -4))->obj).klass + lVar9))->handle);
			}
		}
	LAB_1804601fd:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x45FAC0 Offset: 0x45EEC0 VA: 0x18045FAC0
	private void MyUpdate()
	{
		// Ghidra: void GridPieceObjYetiQueen__MyUpdate(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		GameMgr_o *pGVar1;
		code *pcVar2;
		char cVar3;
		float fVar4;

		if (DAT_183442177 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17043/*"MoveSpeed"*/);
			DAT_183442177 = '\x01';
		}
		fVar4 = this->_rotSpeed;
		if (fVar4 != 0.0) {
			pGVar1 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar1 == (GameMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			GridPieceObjYetiQueen__SetShieldTheta(this,fVar4 * pGVar1->_battleDeltaTime + this->_curTheta);
		}
		cVar3 = FUN_1803d3b90(this->_prevTheta,this->_curTheta,0);
		if ((cVar3 == '\0') || (cVar3 = FUN_1803d3b90(this->_prevRadius,this->_curRadius,0),cVar3 == '\0')) {
			fVar4 = 1.0;
			this->_prevTheta = this->_curTheta;
			this->_prevRadius = this->_curRadius;
		}
		else {
			fVar4 = 0.0;
		}
		FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&this->_shieldSlideLoopingSFX,"MoveSpeed",fVar4,false);
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 30
	public override bool CanBeDamaged()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 63
	public override bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x4602A0 Offset: 0x45F6A0 VA: 0x1804602A0
	public void SetPhase(YetiQueenPhase ph)
	{
		// Ghidra: void GridPieceObjYetiQueen__SetPhase(GridPieceObjYetiQueen_o *this, int32_t ph, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;
		GridPieceObjYetiQueen___RunSpearWave_d__51_c *pGVar2;

		if (DAT_183442178 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442178 = '\x01';
		}
		if (ph != 0) {
			this->_prevPhase = ph;
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_phaseAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		this->CurPhase = ph;
		if (ph == 0) {
			pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo;
			if (DAT_183442179 == '\0') {
				FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
				DAT_183442179 = '\x01';
				pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo;
			}
		}
		else if (ph == 1) {
			pGVar2 = GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo;
			if (DAT_183442183 == '\0') {
				FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo);
				DAT_183442183 = '\x01';
				pGVar2 = GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo;
			}
		}
		else if (ph == 2) {
			pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo;
			if (DAT_183442184 == '\0') {
				FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo);
				DAT_183442184 = '\x01';
				pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo;
			}
		}
		else if (ph == 3) {
			pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo;
			if (DAT_183442186 == '\0') {
				FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo);
				DAT_183442186 = '\x01';
				pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo;
			}
		}
		else {
			if (ph != 4) {
				return;
			}
			pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo;
			if (DAT_183442188 == '\0') {
				FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo);
				DAT_183442188 = '\x01';
				pGVar2 = (GridPieceObjYetiQueen___RunSpearWave_d__51_c *)GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo;
			}
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(pGVar2);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_phaseAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunIdle>d__37))]
	// RVA: 0x4608E0 Offset: 0x45FCE0 VA: 0x1804608E0
	private IEnumerator<float> _RunIdle()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunIdle(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442179 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
			DAT_183442179 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x460210 Offset: 0x45F610 VA: 0x180460210
	public void RotateToTheta(float tgtTheta)
	{
		// Ghidra: void GridPieceObjYetiQueen__RotateToTheta(GridPieceObjYetiQueen_o *this, float tgtTheta, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344217a == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344217a = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_rotAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		coroutine = GridPieceObjYetiQueen___RotateToTheta(this,tgtTheta);
		MVar1 = MEC_Timing__RunCoroutine(coroutine);
		this->_rotAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RotateToTheta>d__39))]
	// RVA: 0x4607D0 Offset: 0x45FBD0 VA: 0x1804607D0
	private IEnumerator<float> _RotateToTheta(float tgtTheta)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RotateToTheta(GridPieceObjYetiQueen_o *this, float tgtTheta, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344217b == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RotateToTheta>d__39_TypeInfo);
			DAT_18344217b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RotateToTheta>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = tgtTheta;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RotateToTheta>d__40))]
	// RVA: 0x460740 Offset: 0x45FB40 VA: 0x180460740
	private IEnumerator<float> _RotateToTheta(float tgtTheta, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RotateToTheta(GridPieceObjYetiQueen_o *this, float tgtTheta, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344217c == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RotateToTheta>d__40_TypeInfo);
			DAT_18344217c = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RotateToTheta>d__40_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = tgtTheta;
		*(float *)((longlong)&msg[2].klass + 4) = len;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45F9F0 Offset: 0x45EDF0 VA: 0x18045F9F0
	public void MoveToTheta(float tgtTheta)
	{
		// Ghidra: void GridPieceObjYetiQueen__MoveToTheta(GridPieceObjYetiQueen_o *this, float tgtTheta, MethodInfo *method)
		float fVar1;
		GameMgr_o *pGVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;

		if (DAT_18344217d == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			DAT_18344217d = '\x01';
		}
		pGVar2 = GameMgr_TypeInfo->static_fields->I;
		if (pGVar2 != (GameMgr_o *)0x0) {
			fVar1 = this->_curTheta;
			fVar5 = pGVar2->_battleDeltaTime * 0.5;
			if (fVar5 <= (float)((uint)(tgtTheta - fVar1) & 0x7fffffff)) {
				if (tgtTheta - fVar1 < 0.0) {
					fVar4 = -1.0;
				}
				else {
					fVar4 = 1.0;
				}
				GridPieceObjYetiQueen__SetShieldTheta(this,fVar4 * fVar5 + fVar1);
				return;
			}
			GridPieceObjYetiQueen__SetShieldTheta(this,tgtTheta);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x460460 Offset: 0x45F860 VA: 0x180460460
	public void SetShieldTheta(float theta)
	{
		// Ghidra: void GridPieceObjYetiQueen__SetShieldTheta(GridPieceObjYetiQueen_o *this, float theta, MethodInfo *method)
		float fVar1;

		if (DAT_18344217e == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344217e = '\x01';
		}
		fVar1 = Mathk__ModTheta(theta);
		this->_curTheta = fVar1;
		GridPieceObjYetiQueen__RefreshShieldPos(this);
		return;
	}

	// RVA: 0x460440 Offset: 0x45F840 VA: 0x180460440
	public void SetShieldRadius(float r)
	{
		// Ghidra: void GridPieceObjYetiQueen__SetShieldRadius(GridPieceObjYetiQueen_o *this, float r, MethodInfo *method)
		this->_curRadius = r;
		GridPieceObjYetiQueen__RefreshShieldPos(this);
		return;
	}

	// RVA: 0x460450 Offset: 0x45F850 VA: 0x180460450
	public void SetShieldSpacing(float sp)
	{
		// Ghidra: void GridPieceObjYetiQueen__SetShieldSpacing(GridPieceObjYetiQueen_o *this, float sp, MethodInfo *method)
		this->_curShieldSpacing = sp;
		GridPieceObjYetiQueen__RefreshShieldPos(this);
		return;
	}

	// RVA: 0x45F840 Offset: 0x45EC40 VA: 0x18045F840
	public void MoveToRadius(float r, float speed)
	{
		// Ghidra: void GridPieceObjYetiQueen__MoveToRadius(GridPieceObjYetiQueen_o *this, float r, float speed, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_18344217f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344217f = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_rAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183442180 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
			DAT_183442180 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2);
		*(float *)&msg[1].monitor = r;
		*(float *)&msg[2].monitor = speed;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_rAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_MoveToRadius>d__46))]
	// RVA: 0x460630 Offset: 0x45FA30 VA: 0x180460630
	private IEnumerator<float> _MoveToRadius(float r, float speed)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___MoveToRadius(GridPieceObjYetiQueen_o *this, float r, float speed, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442180 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
			DAT_183442180 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToRadius>d__46_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[1].monitor = r;
		*(float *)&msg[2].monitor = speed;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45F920 Offset: 0x45ED20 VA: 0x18045F920
	public void MoveToSpacing(float sp)
	{
		// Ghidra: void GridPieceObjYetiQueen__MoveToSpacing(GridPieceObjYetiQueen_o *this, float sp, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183442181 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442181 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_spacingAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_183442182 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
			DAT_183442182 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		*(float *)&msg[2].klass = sp;
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_spacingAnim._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_MoveToSpacing>d__48))]
	// RVA: 0x4606C0 Offset: 0x45FAC0 VA: 0x1804606C0
	private IEnumerator<float> _MoveToSpacing(float sp)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___MoveToSpacing(GridPieceObjYetiQueen_o *this, float sp, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442182 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
			DAT_183442182 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_MoveToSpacing>d__48_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = sp;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45FD10 Offset: 0x45F110 VA: 0x18045FD10
	private void RefreshShieldPos()
	{
		// Ghidra: void GridPieceObjYetiQueen__RefreshShieldPos(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		float fVar1;
		UnityEngine_Component_o *__this_00;
		code *pcVar2;
		GridPieceObjYetiQueenShield_array *pGVar3;
		UnityEngine_Transform_o *pUVar4;
		uint uVar5;
		longlong lVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [10];

		uVar5 = 0;
		pGVar3 = this->Shields;
		if (pGVar3 != (GridPieceObjYetiQueenShield_array *)0x0) {
			lVar6 = 0x20;
			do {
				if (*(int *)&pGVar3->max_length <= (int)uVar5) {
					return;
				}
				pGVar3 = this->Shields;
				fVar9 = ((float)uVar5 - 1.5) * this->_curShieldSpacing + this->_curTheta;
				if (pGVar3 == (GridPieceObjYetiQueenShield_array *)0x0) break;
				if (*(uint *)&pGVar3->max_length <= uVar5) {
					FUN_1802b5700();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				__this_00 = *(UnityEngine_Component_o **)((longlong)pGVar3->m_Items + lVar6 + -0x20);
				if (__this_00 == (UnityEngine_Component_o *)0x0) break;
				pUVar4 = UnityEngine_Component__get_transform(__this_00);
				fVar1 = this->_curRadius;
				fVar7 = (float)FUN_18034bd60(fVar9);
				fVar8 = (float)FUN_18034ca70(fVar9);
				if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
				UStack_98.y = fVar8 * fVar1;
				UStack_98.x = fVar7 * fVar1;
				UStack_98.z = fVar1 * 0.0;
				UnityEngine_Transform__set_localPosition(pUVar4,&UStack_98);
				pUVar4 = UnityEngine_Component__get_transform(__this_00);
				if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
				aUStack_88[0].x = 0.0;
				aUStack_88[0].y = 0.0;
				aUStack_88[0].z = fVar9 * 57.29578 - 90.0;
				UnityEngine_Transform__set_localEulerAngles(pUVar4,aUStack_88);
				pGVar3 = this->Shields;
				uVar5 = uVar5 + 1;
				lVar6 = lVar6 + 8;
			} while (pGVar3 != (GridPieceObjYetiQueenShield_array *)0x0);
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x45F480 Offset: 0x45E880 VA: 0x18045F480
	public float GetThetaAtIdx(int idx)
	{
		// Ghidra: float GridPieceObjYetiQueen__GetThetaAtIdx(GridPieceObjYetiQueen_o *this, int32_t idx, MethodInfo *method)
		return ((float)idx - 1.5) * this->_curShieldSpacing + this->_curTheta;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunSpearWave>d__51))]
	// RVA: 0x460B20 Offset: 0x45FF20 VA: 0x180460B20
	private IEnumerator<float> _RunSpearWave()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunSpearWave(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442183 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo);
			DAT_183442183 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunSpearWave>d__51_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunShieldWave>d__52))]
	// RVA: 0x460A40 Offset: 0x45FE40 VA: 0x180460A40
	private IEnumerator<float> _RunShieldWave()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunShieldWave(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442184 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo);
			DAT_183442184 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldWave>d__52_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunShieldPunchSingle>d__53))]
	// RVA: 0x460950 Offset: 0x45FD50 VA: 0x180460950
	private IEnumerator<float> _RunShieldPunchSingle(int i)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunShieldPunchSingle(GridPieceObjYetiQueen_o *this, int32_t i, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442185 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
			DAT_183442185 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(int32_t *)&msg[2].klass = i;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunShieldPunch>d__54))]
	// RVA: 0x4609D0 Offset: 0x45FDD0 VA: 0x1804609D0
	private IEnumerator<float> _RunShieldPunch()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunShieldPunch(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442186 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo);
			DAT_183442186 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldPunch>d__54_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x4604D0 Offset: 0x45F8D0 VA: 0x1804604D0
	private void Spawn(GridPieceType type, int nToSpawn)
	{
		// Ghidra: void GridPieceObjYetiQueen__Spawn(GridPieceObjYetiQueen_o *this, int32_t type, int32_t nToSpawn, MethodInfo *method)
		GridMgr_o *__this_00;
		InfoDB_o *pIVar1;
		GridPieceInfo_array *pGVar2;
		code *pcVar3;

		if (DAT_183442187 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442187 = '\x01';
		}
		__this_00 = GridMgr_TypeInfo->static_fields->I;
		pIVar1 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar1 != (InfoDB_o *)0x0) && (pGVar2 = pIVar1->GridPieces, pGVar2 != (GridPieceInfo_array *)0x0)) {
			if (*(uint *)&pGVar2->max_length <= (uint)type) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			if (__this_00 != (GridMgr_o *)0x0) {
				GridMgr__SpawnFromBoss(__this_00,(GridPieceObj_o *)this,nToSpawn,pGVar2->m_Items[type],8.0,this->_spawnPos);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObjYetiQueen.<_RunSpawn>d__57))]
	// RVA: 0x460AB0 Offset: 0x45FEB0 VA: 0x180460AB0
	private IEnumerator<float> _RunSpawn()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObjYetiQueen___RunSpawn(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442188 == '\0') {
			FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo);
			DAT_183442188 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunSpawn>d__57_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x45F3A0 Offset: 0x45E7A0 VA: 0x18045F3A0 Slot: 79
	public override float GetHealthPct()
	{
		// Ghidra: float GridPieceObjYetiQueen__GetHealthPct(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		GridPieceObjYetiQueenStack_array *pGVar1;
		longlong lVar2;
		longlong *plVar3;
		code *pcVar4;
		GridPieceObjYetiQueenStack_array *pGVar5;
		longlong lVar6;
		uint uVar7;
		float fVar8;
		float fVar9;

		uVar7 = 0;
		fVar9 = 0.0;
		pGVar5 = this->Stack;
		if (pGVar5 != (GridPieceObjYetiQueenStack_array *)0x0) {
			lVar6 = 0x20;
			do {
				pGVar1 = this->Stack;
				if (*(int *)&pGVar5->max_length <= (int)uVar7) {
					if (pGVar1 != (GridPieceObjYetiQueenStack_array *)0x0) {
						return fVar9 / (float)*(int *)&pGVar1->max_length;
					}
					break;
				}
				if (pGVar1 == (GridPieceObjYetiQueenStack_array *)0x0) break;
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
			} while (pGVar5 != (GridPieceObjYetiQueenStack_array *)0x0);
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		fVar9 = (float)(*pcVar4)();
		return fVar9;
	}

	// RVA: 0x460B90 Offset: 0x45FF90 VA: 0x180460B90
	public void .ctor()
	{
		// Ghidra: void GridPieceObjYetiQueen___ctor(GridPieceObjYetiQueen_o *this, MethodInfo *method)
		System_Collections_Generic_List_Vector3__o *__this_00;

		if (DAT_183442189 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector3>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector3>_TypeInfo);
			DAT_183442189 = '\x01';
		}
		this->_curRadius = 4.5;
		this->_curShieldSpacing = 1.570796;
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
private sealed class GridPieceObjYetiQueen.<_AnimateEntry>d__28 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 759
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	private Vector3 <tgtPos>5__2; // 0x20
	private float <lastScreenshakeTime>5__3; // 0x2C
	private float <startTime>5__4; // 0x30
	private float <startRotSpeed>5__5; // 0x34
	private float <riseLen>5__6; // 0x38
	private bool <playedRise>5__7; // 0x3C
	private bool <playedBossMusic>5__8; // 0x3D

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

	// RVA: 0x4660E0 Offset: 0x4654E0 VA: 0x1804660E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_AnimateEntry>d__28__MoveNext(GridPieceObjYetiQueen___AnimateEntry_d__28_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		GridPieceObjYetiQueen_o *__this_00;
		GridMgr_o *pGVar5;
		UnityEngine_CircleCollider2D_o *pUVar6;
		InGameUI_o *__this_01;
		CamMgr_o *pCVar7;
		BattleSaveData_o *pBVar8;
		AudioMgr_o *pAVar9;
		GameMgr_o *pGVar10;
		PickupMgr_o *__this_02;
		GridPieceObjYetiQueenStack_array *pGVar11;
		UnityEngine_AnimationCurve_o *__this_03;
		UnityEngine_Vector3_StaticFields *pUVar12;
		UnityEngine_Behaviour_o *pUVar13;
		GridPieceInst_o *pGVar14;
		code *pcVar15;
		bool bVar16;
		undefined uVar17;
		MEC_CoroutineHandle_o MVar18;
		UnityEngine_Transform_o *pUVar19;
		UnityEngine_Vector3_o *pUVar20;
		FMOD_Studio_EventInstance_o FVar21;
		Il2CppObject *msg;
		float fVar22;
		undefined4 extraout_XMM0_Db;
		undefined8 extraout_XMM0_Qb;
		undefined auVar23 [16];
		undefined auVar24 [16];
		float fVar25;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_18344218a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9390/*"ScreenY"*/);
			FUN_1802b54c0(&StringLiteral_9619/*"event:/boss/yeti_queen_entry_slide_loop"*/);
			FUN_1802b54c0(&StringLiteral_9626/*"event:/boss/yeti_queen_entry_spin_up"*/);
			FUN_1802b54c0(&StringLiteral_9682/*"event:/boss/yeti_queen_shield_slide_loop"*/);
			FUN_1802b54c0(&StringLiteral_9612/*"event:/boss/yeti_queen_entry_rise"*/);
			DAT_18344218a = '\x01';
		}
		iVar4 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar14 = __this_00->super.Inst, pGVar14 == (GridPieceInst_o *)0x0)) goto LAB_180466cb9;
			GridPieceInst__SetState(pGVar14,4);
			GridPieceObjYetiQueen__SetShieldTheta(__this_00,0.0);
			__this_00->_curRadius = 1.75;
			GridPieceObjYetiQueen__RefreshShieldPos(__this_00);
			__this_00->_rotSpeed = 0.0;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
			pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
			fVar25 = pUVar20->y;
			fVar22 = pUVar20->z;
			this->_tgtPos_5__2.x = pUVar20->x;
			this->_tgtPos_5__2.y = fVar25;
			this->_tgtPos_5__2.z = fVar22;
			pGVar11 = __this_00->Stack;
			if (pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_180466cb9;
			if (*(int *)&pGVar11->max_length == 0) goto LAB_180466cb3;
			if ((pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) || (pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11->m_Items[0]),pUVar19 == (UnityEngine_Transform_o *)0x0)) goto LAB_180466cb9;
			aUStack_68[0].z = 10.0;
			aUStack_68[0].x = 0.0;
			aUStack_68[0].y = 0.0;
			UnityEngine_Transform__set_localPosition(pUVar19,aUStack_68);
			uVar2._0_4_ = this->_tgtPos_5__2.x;
			uVar2._4_4_ = this->_tgtPos_5__2.y;
			aUStack_68[0].z = this->_tgtPos_5__2.z + 0.0;
			aUStack_68[0].y = (float)((ulonglong)uVar2 >> 0x20) + 15.0;
			aUStack_68[0].x = (float)uVar2 + 0.0;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_68);
			this->_lastScreenshakeTime_5__3 = -1.0;
			pUVar13 = (UnityEngine_Behaviour_o *)__this_00->ColBlocking;
			if (pUVar13 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180466cb9;
			UnityEngine_Behaviour__set_enabled(pUVar13,false);
			pUVar6 = __this_00->ColMarker;
			if (pUVar6 == (UnityEngine_CircleCollider2D_o *)0x0) goto LAB_180466cb9;
			UnityEngine_CircleCollider2D__set_radius(pUVar6,3.0);
			pAVar9 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
			FVar21 = AudioMgr__PlayEventCustomStop(pAVar9,"event:/boss/yeti_queen_entry_slide_loop");
			__this_00->_curLoopingSFX.handle = (intptr_t)FVar21.handle;
			pGVar10 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
			GameMgr__RegisterLoopingSFX(pGVar10,FVar21);
	LAB_1804663fb:
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
			pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
			fVar22 = pUVar20->y;
			pfVar1 = &this->_tgtPos_5__2.y;
			if (fVar22 < *pfVar1 || fVar22 == *pfVar1) {
				aUStack_68[0].x = this->_tgtPos_5__2.x;
				aUStack_68[0].y = this->_tgtPos_5__2.y;
				aUStack_68[0].z = this->_tgtPos_5__2.z;
				GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_68);
				pUVar13 = (UnityEngine_Behaviour_o *)__this_00->ColBlocking;
				if (pUVar13 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180466cb9;
				UnityEngine_Behaviour__set_enabled(pUVar13,true);
				pUVar6 = __this_00->ColMarker;
				if (pUVar6 == (UnityEngine_CircleCollider2D_o *)0x0) goto LAB_180466cb9;
				UnityEngine_CircleCollider2D__set_radius(pUVar6,6.0);
				pAVar9 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
				AudioMgr__FadeOutEventInst(pAVar9,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.5);
				pGVar10 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
				GameMgr__DeregisterLoopingSFX(pGVar10,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
				pAVar9 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
				FVar21 = AudioMgr__PlayEventCustomStop(pAVar9,"event:/boss/yeti_queen_entry_spin_up");
				__this_00->_curLoopingSFX.handle = (intptr_t)FVar21.handle;
				pGVar10 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
				GameMgr__RegisterLoopingSFX(pGVar10,FVar21);
				pGVar5 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180466cb9;
				pGVar5->_scrollSpeedMult = 0.0;
				pCVar7 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar7 == (CamMgr_o *)0x0) goto LAB_180466cb9;
				(*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)();
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
				this->_lastScreenshakeTime_5__3 = pBVar8->ElapsedTime;
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
				this->_startTime_5__4 = pBVar8->ElapsedTime;
				goto LAB_180466746;
			}
			pGVar5 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar5 == (GridMgr_o *)0x0) goto LAB_180466cb9;
			fVar22 = GridMgr__GetScrollSpeed(pGVar5);
			pGVar10 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
			fVar25 = pGVar10->_battleDeltaTime;
			pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
			pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
			uVar3._0_4_ = pUVar20->x;
			uVar3._4_4_ = pUVar20->y;
			aUStack_68[0].z = pUVar20->z;
			aUStack_68[0].x = (float)uVar3;
			fVar22 = (float)((ulonglong)uVar3 >> 0x20) - fVar22 * fVar25 * 1.5;
			aUStack_68[0].y = fVar22;
			GridPieceObj__SetPosition((GridPieceObj_o *)__this_00,aUStack_68);
			FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&__this_00->_curLoopingSFX,"ScreenY",(fVar22 - this->_tgtPos_5__2.y) * 0.1 + 1.0,false);
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18046652f:
			bVar16 = true;
		}
		else {
			if (iVar4 == 1) {
				this->__1__state = -1;
				if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_180466cb9;
				goto LAB_1804663fb;
			}
			if (iVar4 == 2) {
				this->__1__state = -1;
	LAB_180466746:
				pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
				if (pBVar8->ElapsedTime - this->_startTime_5__4 < 0.5) {
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18046652f;
				}
				this->_startRotSpeed_5__5 = 0.05;
				this->_riseLen_5__6 = 5.0;
				__this_01 = InGameUI_TypeInfo->static_fields->I;
				if (__this_01 == (InGameUI_o *)0x0) goto LAB_180466cb9;
				InGameUI__ActivateBossBar(__this_01,(GridPieceObj_o *)__this_00);
				fVar22 = UnityEngine_Time__get_time();
				this->_startTime_5__4 = fVar22;
				this->_playedRise_5__7 = false;
				this->_playedBossMusic_5__8 = false;
	LAB_1804667c4:
				fVar22 = UnityEngine_Time__get_time();
				if (fVar22 - this->_startTime_5__4 < this->_riseLen_5__6) {
					fVar22 = UnityEngine_Time__get_time();
					fVar25 = (fVar22 - this->_startTime_5__4) / this->_riseLen_5__6;
					fVar22 = UnityEngine_Time__get_time();
					if (0.5 <= fVar22 - this->_lastScreenshakeTime_5__3) {
						pCVar7 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar7 == (CamMgr_o *)0x0) goto LAB_180466cb9;
						auVar23._4_4_ = extraout_XMM0_Db;
						auVar23._0_4_ = fVar25;
						auVar23._8_4_ = (int)extraout_XMM0_Qb;
						auVar23._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
						auVar24._4_12_ = auVar23._4_12_;
						auVar24._0_4_ = fVar25 * 0.05 + 0.05;
						(*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar7,auVar24._0_8_,0x3f000000);
						pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_180466cb9;
						this->_lastScreenshakeTime_5__3 = pBVar8->ElapsedTime;
					}
					if ((this->_playedRise_5__7 == false) && (0.4 <= fVar25)) {
						if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) || (pAVar9 = AudioMgr_TypeInfo->static_fields->I, pAVar9 == (AudioMgr_o *)0x0)) goto LAB_180466cb9;
						AudioMgr__FadeOutEventInst(pAVar9,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.5);
						pGVar10 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
						GameMgr__DeregisterLoopingSFX(pGVar10,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
						pAVar9 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
						AudioMgr__PlayEvent(pAVar9,"event:/boss/yeti_queen_entry_rise",(UnityEngine_Transform_o *)0x0,1.0);
						__this_02 = PickupMgr_TypeInfo->static_fields->I;
						pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
						pUVar20 = UnityEngine_Transform__get_position(aUStack_68,pUVar19);
						if (__this_02 == (PickupMgr_o *)0x0) goto LAB_180466cb9;
						PickupMgr__PickUpAllPickupsAboveY(__this_02,pUVar20->y - 10.0);
						pAVar9 = AudioMgr_TypeInfo->static_fields->I;
						if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
						AudioMgr__FadeOutMusic(pAVar9,this->_riseLen_5__6 * 0.2);
						this->_playedRise_5__7 = true;
					}
					if ((this->_playedBossMusic_5__8 == false) && (0.6 <= fVar25)) {
						this->_playedBossMusic_5__8 = true;
					}
					if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar11 = __this_00->Stack, pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0)) goto LAB_180466cb9;
					if (*(int *)&pGVar11->max_length == 0) {
	LAB_180466cb3:
						FUN_1802b5700();
						pcVar15 = (code *)swi(3);
						uVar17 = (*pcVar15)();
						return (bool)uVar17;
					}
					if (pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) {
	LAB_180466cb9:
						FUN_1802b5710();
						pcVar15 = (code *)swi(3);
						uVar17 = (*pcVar15)();
						return (bool)uVar17;
					}
					pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11->m_Items[0]);
					__this_03 = __this_00->CrvRise;
					if (__this_03 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_180466cb9;
					fVar22 = UnityEngine_AnimationCurve__Evaluate(__this_03,fVar25);
					if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
					aUStack_68[0].x = 0.0;
					aUStack_68[0].y = 0.0;
					aUStack_68[0].z = (1.0 - fVar22) * 10.0;
					UnityEngine_Transform__set_localPosition(pUVar19,aUStack_68);
					fVar22 = this->_startRotSpeed_5__5;
					if (fVar25 < 0.0) {
						fVar25 = 0.0;
					}
					else if (1.0 < fVar25) {
						fVar25 = 1.0;
					}
					__this_00->_rotSpeed = (1.0 - fVar22) * fVar25 + fVar22;
					this->__1__state = 3;
					this->__2__current = 0.0;
					goto LAB_18046652f;
				}
				if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar11 = __this_00->Stack, pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0)) goto LAB_180466cb9;
				if (*(int *)&pGVar11->max_length == 0) goto LAB_180466cb3;
				if (pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) goto LAB_180466cb9;
				pUVar19 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11->m_Items[0]);
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				pUVar12 = UnityEngine_Vector3_TypeInfo->static_fields;
				if (pUVar19 == (UnityEngine_Transform_o *)0x0) goto LAB_180466cb9;
				aUStack_68[0].x = (pUVar12->zeroVector).x;
				aUStack_68[0].y = (pUVar12->zeroVector).y;
				aUStack_68[0].z = (pUVar12->zeroVector).z;
				UnityEngine_Transform__set_localPosition(pUVar19,aUStack_68);
				pGVar11 = __this_00->Stack;
				if (pGVar11 == (GridPieceObjYetiQueenStack_array *)0x0) goto LAB_180466cb9;
				if (*(int *)&pGVar11->max_length == 0) goto LAB_180466cb3;
				if ((pGVar11->m_Items[0] == (GridPieceObjYetiQueenStack_o *)0x0) || (pUVar13 = (UnityEngine_Behaviour_o *)(pGVar11->m_Items[0]->fields).super.super.Col,pUVar13 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180466cb9;
				UnityEngine_Behaviour__set_enabled(pUVar13,true);
				pAVar9 = AudioMgr_TypeInfo->static_fields->I;
				if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180466cb9;
				FVar21 = AudioMgr__PlayEventCustomStop(pAVar9,"event:/boss/yeti_queen_shield_slide_loop");
				__this_00->_shieldSlideLoopingSFX.handle = (intptr_t)FVar21.handle;
				pGVar10 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar10 == (GameMgr_o *)0x0) goto LAB_180466cb9;
				GameMgr__RegisterLoopingSFX(pGVar10,FVar21);
				GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0);
				pGVar14 = __this_00->super.Inst;
				if (pGVar14 == (GridPieceInst_o *)0x0) goto LAB_180466cb9;
				GridPieceInst__SetState(pGVar14,0);
				if (DAT_183442178 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183442178 = '\x01';
				}
				MVar18._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar18);
				__this_00->CurPhase = 0;
				if (DAT_183442179 == '\0') {
					FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
					DAT_183442179 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = __this_00;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar18 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				__this_00->_phaseAnim._id = (int32_t)MVar18._id;
			}
			else if (iVar4 == 3) {
				this->__1__state = -1;
				goto LAB_1804667c4;
			}
			bVar16 = false;
		}
		return bVar16;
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
	// RVA: 0x466CC0 Offset: 0x4660C0 VA: 0x180466CC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_AnimateEntry>d__28__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___AnimateEntry_d__28_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_AnimateEntry>d__28_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_MoveToRadius>d__46 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 760
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float r; // 0x18
	public GridPieceObjYetiQueen <>4__this; // 0x20
	public float speed; // 0x28
	private float <startRadius>5__2; // 0x2C
	private float <len>5__3; // 0x30
	private float <startTime>5__4; // 0x34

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

	// RVA: 0x4676B0 Offset: 0x466AB0 VA: 0x1804676B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_MoveToRadius>d__46__MoveNext(GridPieceObjYetiQueen___MoveToRadius_d__46_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjYetiQueen_o *__this_00;
		BattleSaveData_o *pBVar3;
		code *pcVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_18344218b == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			DAT_18344218b = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046780d;
			fVar1 = __this_00->_curRadius;
			this->_startRadius_5__2 = __this_00->_curRadius;
			this->_len_5__3 = (float)((uint)(this->r - fVar1) & 0x7fffffff) * this->speed;
			pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar3 == (BattleSaveData_o *)0x0) goto LAB_18046780d;
			this->_startTime_5__4 = pBVar3->ElapsedTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar3 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar3 != (BattleSaveData_o *)0x0) {
			if (this->_len_5__3 <= pBVar3->ElapsedTime - this->_startTime_5__4) {
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					__this_00->_curRadius = this->r;
					GridPieceObjYetiQueen__RefreshShieldPos(__this_00);
					return false;
				}
			}
			else {
				fVar1 = this->_startRadius_5__2;
				fVar6 = (pBVar3->ElapsedTime - this->_startTime_5__4) / this->_len_5__3;
				if (fVar6 < 0.0) {
					fVar6 = 0.0;
				}
				else if (1.0 < fVar6) {
					fVar6 = 1.0;
				}
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					__this_00->_curRadius = (this->r - fVar1) * fVar6 + fVar1;
					GridPieceObjYetiQueen__RefreshShieldPos(__this_00);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_18046780d:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x467820 Offset: 0x466C20 VA: 0x180467820 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_MoveToRadius>d__46__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___MoveToRadius_d__46_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_MoveToRadius>d__46_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_MoveToSpacing>d__48 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 761
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	public float sp; // 0x20
	private float <startSpacing>5__2; // 0x24
	private float <len>5__3; // 0x28
	private float <startTime>5__4; // 0x2C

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

	// RVA: 0x467860 Offset: 0x466C60 VA: 0x180467860 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_MoveToSpacing>d__48__MoveNext(GridPieceObjYetiQueen___MoveToSpacing_d__48_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjYetiQueen_o *__this_00;
		TimeMgr_o *pTVar3;
		code *pcVar4;
		undefined uVar5;
		float fVar6;

		if (DAT_18344218c == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_18344218c = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_1804679b6;
			fVar1 = __this_00->_curShieldSpacing;
			this->_startSpacing_5__2 = fVar1;
			this->_len_5__3 = (float)((uint)(this->sp - fVar1) & 0x7fffffff) / 0.7853982;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1804679b6;
			this->_startTime_5__4 = pTVar3->_gameTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			if (this->_len_5__3 <= pTVar3->_gameTime - this->_startTime_5__4) {
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					__this_00->_curShieldSpacing = this->sp;
					GridPieceObjYetiQueen__RefreshShieldPos(__this_00);
					return false;
				}
			}
			else {
				fVar1 = this->_startSpacing_5__2;
				fVar6 = (pTVar3->_gameTime - this->_startTime_5__4) / this->_len_5__3;
				if (fVar6 < 0.0) {
					fVar6 = 0.0;
				}
				else if (1.0 < fVar6) {
					fVar6 = 1.0;
				}
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					__this_00->_curShieldSpacing = (this->sp - fVar1) * fVar6 + fVar1;
					GridPieceObjYetiQueen__RefreshShieldPos(__this_00);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1804679b6:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x4679C0 Offset: 0x466DC0 VA: 0x1804679C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_MoveToSpacing>d__48__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___MoveToSpacing_d__48_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_MoveToSpacing>d__48_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RotateToTheta>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 762
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	public float tgtTheta; // 0x20
	private float <startTheta>5__2; // 0x24
	private float <len>5__3; // 0x28
	private float <startTime>5__4; // 0x2C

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

	// RVA: 0x468310 Offset: 0x467710 VA: 0x180468310 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RotateToTheta>d__39__MoveNext(GridPieceObjYetiQueen___RotateToTheta_d__39_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjYetiQueen_o *__this_00;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		undefined uVar4;
		float fVar5;
		float fVar6;

		if (DAT_18344218d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344218d = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_1804684aa;
			fVar6 = __this_00->_curTheta;
			__this_00->_rotSpeed = 0.0;
			this->_startTheta_5__2 = fVar6;
			fVar6 = (float)((uint)(this->tgtTheta - fVar6) & 0x7fffffff);
			this->_len_5__3 = fVar6 + fVar6;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804684aa;
			this->_startTime_5__4 = pBVar2->ElapsedTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			if (this->_len_5__3 <= pBVar2->ElapsedTime - this->_startTime_5__4) {
				fVar6 = this->tgtTheta;
				fVar6 = Mathk__ModTheta(fVar6);
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					GridPieceObjYetiQueen__SetShieldTheta(__this_00,fVar6);
					return false;
				}
			}
			else {
				fVar6 = this->_startTheta_5__2;
				fVar5 = (pBVar2->ElapsedTime - this->_startTime_5__4) / this->_len_5__3;
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					GridPieceObjYetiQueen__SetShieldTheta(__this_00,(this->tgtTheta - fVar6) * fVar5 + fVar6);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1804684aa:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x4684B0 Offset: 0x4678B0 VA: 0x1804684B0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RotateToTheta>d__39__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RotateToTheta_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RotateToTheta>d__39_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RotateToTheta>d__40 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 763
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	public float tgtTheta; // 0x20
	public float len; // 0x24
	private float <startTheta>5__2; // 0x28
	private float <startTime>5__3; // 0x2C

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

	// RVA: 0x4684F0 Offset: 0x4678F0 VA: 0x1804684F0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RotateToTheta>d__40__MoveNext(GridPieceObjYetiQueen___RotateToTheta_d__40_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObjYetiQueen_o *__this_00;
		BattleSaveData_o *pBVar2;
		code *pcVar3;
		undefined uVar4;
		System_String_o *pSVar5;
		float in_XMM0_Da;
		float fVar6;
		float fVar7;

		if (DAT_18344218e == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			in_XMM0_Da = (float)FUN_1802b54c0(&StringLiteral_6908/*"roting to "*/);
			DAT_18344218e = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_1804686d2;
			__this_00->_rotSpeed = 0.0;
			pSVar5 = System_Single__ToString(in_XMM0_Da);
			pSVar5 = System_String__Concat("roting to ",pSVar5);
			UnityEngine_Debug__Log((Il2CppObject *)pSVar5);
			this->_startTheta_5__2 = __this_00->_curTheta;
			pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar2 == (BattleSaveData_o *)0x0) goto LAB_1804686d2;
			this->_startTime_5__3 = pBVar2->ElapsedTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar2 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar2 != (BattleSaveData_o *)0x0) {
			if (this->len <= pBVar2->ElapsedTime - this->_startTime_5__3) {
				fVar7 = this->tgtTheta;
				fVar7 = Mathk__ModTheta(fVar7);
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					GridPieceObjYetiQueen__SetShieldTheta(__this_00,fVar7);
					return false;
				}
			}
			else {
				fVar7 = this->_startTheta_5__2;
				fVar6 = (pBVar2->ElapsedTime - this->_startTime_5__3) / this->len;
				if (fVar6 < 0.0) {
					fVar6 = 0.0;
				}
				else if (1.0 < fVar6) {
					fVar6 = 1.0;
				}
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
					GridPieceObjYetiQueen__SetShieldTheta(__this_00,(this->tgtTheta - fVar7) * fVar6 + fVar7);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
	LAB_1804686d2:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x4686E0 Offset: 0x467AE0 VA: 0x1804686E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RotateToTheta>d__40__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RotateToTheta_d__40_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RotateToTheta>d__40_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunChildStackDrop>d__30 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 764
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueenStack deadStack; // 0x18
	public GridPieceObjYetiQueen <>4__this; // 0x20
	private GridPieceObjYetiQueenStack <nextStack>5__2; // 0x28
	private float <startTime>5__3; // 0x30
	private float <dropLen>5__4; // 0x34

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

	// RVA: 0x46A140 Offset: 0x469540 VA: 0x18046A140 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunChildStackDrop>d__30__MoveNext(GridPieceObjYetiQueen___RunChildStackDrop_d__30_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObjYetiQueen_o *__this_00;
		GridPieceObjYetiQueenStack_o *pGVar3;
		GridPieceObjYetiQueenStack_array *pGVar4;
		GridPieceInst_o *__this_01;
		UnityEngine_Animator_o *__this_02;
		UnityEngine_Behaviour_o *pUVar5;
		EnemyMeshController_o *pEVar6;
		UnityEngine_Renderer_o *__this_03;
		TimeMgr_o *pTVar7;
		AudioMgr_o *pAVar8;
		AnimCurveMgr_o *pAVar9;
		UnityEngine_AnimationCurve_o *__this_04;
		CamMgr_o *pCVar10;
		FXMgr_o *__this_05;
		UnityEngine_Vector3_StaticFields *pUVar11;
		code *pcVar12;
		undefined uVar13;
		UnityEngine_Transform_o *pUVar14;
		UnityEngine_Vector3_o *pUVar15;
		float fVar16;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344218f == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12216/*"StackFall"*/);
			FUN_1802b54c0(&StringLiteral_9647/*"event:/boss/yeti_queen_pain"*/);
			FUN_1802b54c0(&StringLiteral_9920/*"event:/enemy/land_big"*/);
			DAT_18344218f = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			pGVar3 = this->deadStack;
			this->__1__state = -1;
			if (((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) || (__this_00 == (GridPieceObjYetiQueen_o *)0x0)) || (pGVar4 = __this_00->Stack, pGVar4 == (GridPieceObjYetiQueenStack_array *)0x0)) goto LAB_18046a670;
			if (*(int *)&pGVar4->max_length + -1 <= pGVar3->StackIdx) {
				__this_01 = __this_00->super.Inst;
				if (__this_01 != (GridPieceInst_o *)0x0) {
					GridPieceInst__InstantKill(__this_01,true);
					return false;
				}
				goto LAB_18046a670;
			}
			__this_02 = __this_00->AnimController;
			if (__this_02 == (UnityEngine_Animator_o *)0x0) goto LAB_18046a670;
			UnityEngine_Animator__SetTrigger(__this_02,"StackFall");
			pGVar3 = this->deadStack;
			if ((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) || (pUVar5 = (UnityEngine_Behaviour_o *)pGVar3->super.super.Col,pUVar5 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_18046a670;
			UnityEngine_Behaviour__set_enabled(pUVar5,false);
			pGVar3 = this->deadStack;
			if ((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) || ((pEVar6 = pGVar3->super.super.MeshController,pEVar6 == (EnemyMeshController_o *)0x0 || (__this_03 = (UnityEngine_Renderer_o *)pEVar6->RendPlatform,__this_03 == (UnityEngine_Renderer_o *)0x0)))) goto LAB_18046a670;
			UnityEngine_Renderer__set_enabled(__this_03,false);
			pGVar3 = this->deadStack;
			if ((pGVar3 == (GridPieceObjYetiQueenStack_o *)0x0) || (pGVar4 = __this_00->Stack, pGVar4 == (GridPieceObjYetiQueenStack_array *)0x0)) goto LAB_18046a670;
			iVar2 = pGVar3->StackIdx;
			if (*(uint *)&pGVar4->max_length <= iVar2 + 1U) {
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				uVar13 = (*pcVar12)();
				return (bool)uVar13;
			}
			this->_nextStack_5__2 = pGVar4->m_Items[(longlong)iVar2 + 1];
			thunk_FUN_180331db0(&this->_nextStack_5__2);
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_18046a670;
			this->_startTime_5__3 = pTVar7->_gameTime;
			this->_dropLen_5__4 = 0.5;
			__this_00->CreateDeathParts() /*virtual slot 87*/;
			__this_00->PlayBreakSFX() /*virtual slot 58*/;
			pAVar8 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar8 == (AudioMgr_o *)0x0) goto LAB_18046a670;
			AudioMgr__PlayEvent(pAVar8,"event:/boss/yeti_queen_pain",(UnityEngine_Transform_o *)0x0,1.0);
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar7 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar7 != (TimeMgr_o *)0x0) {
			fVar16 = this->_dropLen_5__4;
			if (pTVar7->_gameTime - this->_startTime_5__3 < fVar16) {
				pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar9 != (AnimCurveMgr_o *)0x0) {
					__this_04 = pAVar9->CrvEaseIn;
					fVar16 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__3,fVar16);
					if (__this_04 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_04,fVar16);
						pGVar3 = this->_nextStack_5__2;
						if (pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) {
							pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar3);
							pGVar3 = this->_nextStack_5__2;
							if (pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) {
								fVar1 = pGVar3->DefaultZPos;
								if (fVar16 < 0.0) {
									fVar16 = 0.0;
								}
								else if (1.0 < fVar16) {
									fVar16 = 1.0;
								}
								if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
									UStack_48.x = 0.0;
									UStack_48.y = 0.0;
									UStack_48.z = (0.0 - fVar1) * fVar16 + fVar1;
									UnityEngine_Transform__set_localPosition(pUVar14,&UStack_48);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
			}
			else {
				pCVar10 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar10 != (CamMgr_o *)0x0) {
					(*(pCVar10->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar10,0x3e0f5c29,0x3e19999a);
					pAVar8 = AudioMgr_TypeInfo->static_fields->I;
					if ((__this_00 != (GridPieceObjYetiQueen_o *)0x0) && (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pAVar8 != (AudioMgr_o *)0x0)) {
						AudioMgr__PlayEvent(pAVar8,"event:/enemy/land_big",pUVar14,1.0);
						__this_05 = FXMgr_TypeInfo->static_fields->I;
						pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if ((pUVar14 != (UnityEngine_Transform_o *)0x0) && (pUVar15 = UnityEngine_Transform__get_position(aUStack_38,pUVar14),__this_05 != (FXMgr_o *)0x0)) {
							UStack_48.x = pUVar15->x;
							UStack_48.y = pUVar15->y;
							UStack_48.z = pUVar15->z;
							FXMgr__CreatePartSys(__this_05,0x13,&UStack_48);
							pGVar3 = this->_nextStack_5__2;
							if (pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) {
								pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar3);
								if (DAT_183441b81 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441b81 = '\x01';
								}
								pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
								if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
									UStack_48.x = (pUVar11->zeroVector).x;
									UStack_48.y = (pUVar11->zeroVector).y;
									UStack_48.z = (pUVar11->zeroVector).z;
									UnityEngine_Transform__set_localPosition(pUVar14,&UStack_48);
									pGVar3 = this->_nextStack_5__2;
									if ((pGVar3 != (GridPieceObjYetiQueenStack_o *)0x0) && (pUVar5 = (UnityEngine_Behaviour_o *)pGVar3->super.super.Col,pUVar5 != (UnityEngine_Behaviour_o *)0x0)) {
										UnityEngine_Behaviour__set_enabled(pUVar5,true);
										this->_nextStack_5__2 = (GridPieceObjYetiQueenStack_o *)0x0;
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
	LAB_18046a670:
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
	// RVA: 0x46A680 Offset: 0x469A80 VA: 0x18046A680 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunChildStackDrop>d__30__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunChildStackDrop_d__30_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunChildStackDrop>d__30_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunIdle>d__37 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 765
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18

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

	// RVA: 0x46B300 Offset: 0x46A700 VA: 0x18046B300 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunIdle>d__37__MoveNext(GridPieceObjYetiQueen___RunIdle_d__37_o *this, MethodInfo *method)
		GridPieceObjYetiQueen_o *__this_00;
		GridMgr_o *pGVar1;
		ThreadSafeRandom_o *pTVar2;
		code *pcVar3;
		undefined uVar4;
		MEC_CoroutineHandle_o MVar5;
		int iVar6;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar7;

		if (DAT_183442190 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442190 = '\x01';
		}
		iVar6 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar6 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
				GridPieceObjYetiQueen__MoveToSpacing(__this_00,1.570796);
				MVar5._id = (MEC_CoroutineHandle_Fields)__this_00->_rotAnim._id;
				MEC_Timing__KillCoroutines(MVar5);
				coroutine = GridPieceObjYetiQueen___RotateToTheta(__this_00,6.283185);
				MVar5 = MEC_Timing__RunCoroutine(coroutine);
				__this_00->_rotAnim._id = (int32_t)MVar5._id;
				fVar7 = MEC_Timing__WaitUntilDone(MVar5);
				this->__2__current = fVar7;
				this->__1__state = 1;
				return true;
			}
		}
		else {
			if (iVar6 != 1) {
				return false;
			}
			this->__1__state = -1;
			pGVar1 = GridMgr_TypeInfo->static_fields->I;
			if (((pGVar1 != (GridMgr_o *)0x0) && (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 != (ThreadSafeRandom_o *)0x0)) && (iVar6 = ThreadSafeRandom__RandomRange(pTVar2,1,5),__this_00 != (GridPieceObjYetiQueen_o *)0x0)) {
				while( true ) {
					if (iVar6 != __this_00->_prevPhase) {
						GridPieceObjYetiQueen__SetPhase(__this_00,iVar6);
						return false;
					}
					pGVar1 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar1 == (GridMgr_o *)0x0) || (pTVar2 = pGVar1->MiscRndThreadSafe, pTVar2 == (ThreadSafeRandom_o *)0x0)) break;
					iVar6 = ThreadSafeRandom__RandomRange(pTVar2,1,5);
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x46B4C0 Offset: 0x46A8C0 VA: 0x18046B4C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunIdle>d__37__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunIdle_d__37_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunIdle>d__37_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunShieldPunch>d__54 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 766
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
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

	// RVA: 0x46C830 Offset: 0x46BC30 VA: 0x18046C830 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunShieldPunch>d__54__MoveNext(GridPieceObjYetiQueen___RunShieldPunch_d__54_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		int32_t iVar3;
		uint uVar4;
		GridPieceObjYetiQueen_o *__this_00;
		GridPieceObjYetiQueenShield_array *pGVar5;
		GameMgr_o *pGVar6;
		MEC_CoroutineHandle_array *pMVar7;
		code *pcVar8;
		undefined uVar9;
		MEC_CoroutineHandle_o MVar10;
		Il2CppObject *pIVar11;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fVar12;

		if (DAT_183442191 == '\0') {
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442191 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
				MVar10._id = (MEC_CoroutineHandle_Fields)__this_00->_rotAnim._id;
				MEC_Timing__KillCoroutines(MVar10);
				coroutine = GridPieceObjYetiQueen___RotateToTheta(__this_00,-1.570796);
				MVar10 = MEC_Timing__RunCoroutine(coroutine);
				__this_00->_rotAnim._id = (int32_t)MVar10._id;
				GridPieceObjYetiQueen__MoveToSpacing(__this_00,0.6597344);
				fVar12 = MEC_Timing__WaitUntilDone((MEC_CoroutineHandle_o)__this_00->_rotAnim._id);
				this->__2__current = fVar12;
				this->__1__state = 1;
				return true;
			}
			goto LAB_18046cbc3;
		}
		if (iVar2 == 1) {
			this->__1__state = -1;
			pGVar6 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar6 != (GameMgr_o *)0x0) {
				fVar12 = GameMgr__WaitForBattleSeconds(pGVar6,1.0);
				this->__2__current = fVar12;
				this->__1__state = 2;
				return true;
			}
			goto LAB_18046cbc3;
		}
		if (iVar2 == 2) {
			this->_i_5__2 = 0;
	LAB_18046c8c5:
			this->__1__state = -1;
			if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar5 = __this_00->Shields, pGVar5 == (GridPieceObjYetiQueenShield_array *)0x0)) goto LAB_18046cbc3;
			if (this->_i_5__2 < *(int *)&pGVar5->max_length) {
				pMVar7 = __this_00->_shieldPunchAnim;
				uVar4 = this->_i_5__2;
				iVar3 = this->_i_5__2;
				if (DAT_183442185 == '\0') {
					FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
					DAT_183442185 = '\x01';
				}
				pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_TypeInfo);
				Mathk__Log__ICF1633(pIVar11);
				*(undefined4 *)&pIVar11[1].klass = 0;
				pIVar11[1].monitor = __this_00;
				thunk_FUN_180331db0(&pIVar11[1].monitor);
				*(int32_t *)&pIVar11[2].klass = iVar3;
				MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar11);
				if (pMVar7 != (MEC_CoroutineHandle_array *)0x0) {
					if (uVar4 < *(uint *)&pMVar7->max_length) {
						pMVar7->m_Items[(int)uVar4]._id = (int32_t)MVar10._id;
						pGVar6 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar6 != (GameMgr_o *)0x0) {
							fVar12 = GameMgr__WaitForBattleSeconds(pGVar6,1.0);
							this->__2__current = fVar12;
							this->__1__state = 3;
							return true;
						}
						goto LAB_18046cbc3;
					}
					goto LAB_18046cbc9;
				}
				goto LAB_18046cbc3;
			}
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 == 3) {
				piVar1 = &this->_i_5__2;
				*piVar1 = *piVar1 + 1;
				goto LAB_18046c8c5;
			}
			if (iVar2 != 4) {
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046cbc3;
		}
		pMVar7 = __this_00->_shieldPunchAnim;
		if (pMVar7 != (MEC_CoroutineHandle_array *)0x0) {
			if (*(int *)&pMVar7->max_length <= this->_i_5__2) {
				if (DAT_183442178 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183442178 = '\x01';
				}
				MVar10._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar10);
				__this_00->CurPhase = 0;
				if (DAT_183442179 == '\0') {
					FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
					DAT_183442179 = '\x01';
				}
				pIVar11 = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
				Mathk__Log__ICF1633(pIVar11);
				*(undefined4 *)&pIVar11[1].klass = 0;
				pIVar11[1].monitor = __this_00;
				thunk_FUN_180331db0(&pIVar11[1].monitor);
				MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar11);
				__this_00->_phaseAnim._id = (int32_t)MVar10._id;
				return false;
			}
			pMVar7 = __this_00->_shieldPunchAnim;
			uVar4 = this->_i_5__2;
			if (uVar4 < *(uint *)&pMVar7->max_length) {
				MVar10._id = (MEC_CoroutineHandle_Fields)pMVar7->m_Items[(int)uVar4]._id;
				fVar12 = MEC_Timing__WaitUntilDone(MVar10);
				this->__2__current = fVar12;
				this->__1__state = 4;
				return true;
			}
	LAB_18046cbc9:
			FUN_1802b5700();
			pcVar8 = (code *)swi(3);
			uVar9 = (*pcVar8)();
			return (bool)uVar9;
		}
	LAB_18046cbc3:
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
	// RVA: 0x46CBD0 Offset: 0x46BFD0 VA: 0x18046CBD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunShieldPunch>d__54__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunShieldPunch_d__54_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunShieldPunch>d__54_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunShieldPunchSingle>d__53 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 767
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	public int i; // 0x20
	private GridPieceObjYetiQueenShield <punchChild>5__2; // 0x28
	private Vector3 <startEulerAngles>5__3; // 0x30
	private Vector3 <tgtEulerAngles>5__4; // 0x3C
	private Vector3 <startPunchPos>5__5; // 0x48
	private float <punchDist>5__6; // 0x54
	private Vector3 <tgtPunchPos>5__7; // 0x58
	private float <startTime>5__8; // 0x64
	private float <lastPct>5__9; // 0x68
	private bool <didHitLaunch>5__10; // 0x6C
	private bool <didHitRetract>5__11; // 0x6D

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

	// RVA: 0x46B860 Offset: 0x46AC60 VA: 0x18046B860 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53__MoveNext(GridPieceObjYetiQueen___RunShieldPunchSingle_d__53_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		uint uVar3;
		GridPieceObjYetiQueen_o *pGVar4;
		GridPieceObjYetiQueenShield_array *pGVar5;
		FXMgr_o *__this_00;
		CamMgr_o *pCVar6;
		UnityEngine_Collider2D_o *pUVar7;
		Player_o *pPVar8;
		GridPieceInst_o *pGVar9;
		AudioMgr_o *pAVar10;
		FMOD_Studio_EventInstance_array *pFVar11;
		PartSysGroup_o *pPVar12;
		BoxRangeViz_array *pBVar13;
		GameMgr_o *pGVar14;
		BattleSaveData_o *pBVar15;
		GridPieceObjYetiQueenShield_o *pGVar16;
		code *pcVar17;
		UnityEngine_Vector2_Fields from;
		bool bVar18;
		undefined uVar19;
		int32_t iVar20;
		UnityEngine_Vector3_o *pUVar21;
		UnityEngine_Vector2_o to;
		BoxRangeViz_o *pBVar22;
		longlong lVar23;
		FMOD_Studio_EventInstance_o FVar24;
		UnityEngine_GameObject_o *__this_01;
		UnityEngine_Vector2_Fields *pUVar25;
		UnityEngine_Transform_o *pUVar26;
		undefined8 uVar27;
		float fVar28;
		float fVar29;
		undefined8 uStackX_8;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_183442192 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9654/*"event:/boss/yeti_queen_shield_punch_attack"*/);
			FUN_1802b54c0(&StringLiteral_9661/*"event:/boss/yeti_queen_shield_punch_charge"*/);
			DAT_183442192 = '\x01';
		}
		iVar2 = this->__1__state;
		pGVar4 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pCVar6 = CamMgr_TypeInfo->static_fields->I;
			uVar27 = UStack_98._0_8_;
			if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18046c7cc;
			(*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
			pAVar10 = AudioMgr_TypeInfo->static_fields->I;
			uVar27 = UStack_98._0_8_;
			if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
			AudioMgr__PlayEvent(pAVar10,"event:/boss/yeti_queen_shield_punch_charge",(UnityEngine_Transform_o *)0x0,1.0);
			uVar27 = UStack_98._0_8_;
			if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar5 = pGVar4->Shields, pGVar5 == (GridPieceObjYetiQueenShield_array *)0x0)) goto LAB_18046c7cc;
			uVar3 = this->i;
			if (*(uint *)&pGVar5->max_length <= uVar3) goto LAB_18046c7e2;
			this->_punchChild_5__2 = pGVar5->m_Items[(int)uVar3];
			thunk_FUN_180331db0(&this->_punchChild_5__2);
			pPVar8 = Player_TypeInfo->static_fields->I;
			uVar27 = UStack_98._0_8_;
			if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26);
			pGVar16 = this->_punchChild_5__2;
			UStack_a8.x = pUVar21->x;
			UStack_a8.y = pUVar21->y;
			UStack_a8.z = pUVar21->z;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26);
			UStack_98.x = pUVar21->x;
			UStack_98.y = pUVar21->y;
			UStack_98.z = pUVar21->z;
			uStackX_8 = CONCAT44(UStack_a8.y - SUB84(UStack_98._0_8_,4),UStack_a8.x - (float)UStack_98._0_8_);
			if (DAT_183441c9c == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
				DAT_183441c9c = '\x01';
			}
			from = (UnityEngine_Vector2_TypeInfo->static_fields->upVector).fields;
			to = UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&uStackX_8);
			fVar28 = UnityEngine_Vector2__SignedAngle((UnityEngine_Vector2_o)from,to);
			pGVar16 = this->_punchChild_5__2;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_localEulerAngles(&UStack_98,pUVar26);
			fVar1 = pUVar21->y;
			fVar29 = pUVar21->z;
			this->_startEulerAngles_5__3.x = pUVar21->x;
			this->_startEulerAngles_5__3.y = fVar1;
			this->_startEulerAngles_5__3.z = fVar29;
			pGVar16 = this->_punchChild_5__2;
			this->_tgtEulerAngles_5__4.x = 0.0;
			this->_tgtEulerAngles_5__4.y = 0.0;
			this->_tgtEulerAngles_5__4.z = fVar28;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			UStack_a8.z = this->_tgtEulerAngles_5__4.z;
			UStack_a8.x = this->_tgtEulerAngles_5__4.x;
			UStack_a8.y = this->_tgtEulerAngles_5__4.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_a8);
			pGVar16 = this->_punchChild_5__2;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26);
			fVar28 = pUVar21->z;
			fVar29 = pUVar21->y;
			this->_startPunchPos_5__5.x = pUVar21->x;
			this->_startPunchPos_5__5.y = fVar29;
			this->_startPunchPos_5__5.z = fVar28;
			pGVar16 = this->_punchChild_5__2;
			this->_punchDist_5__6 = 20.0;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_position(&UStack_98,pUVar26);
			pGVar16 = this->_punchChild_5__2;
			UStack_a8.x = pUVar21->x;
			UStack_a8.y = pUVar21->y;
			fVar28 = pUVar21->z;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_up(&UStack_98,pUVar26);
			fVar29 = this->_punchDist_5__6;
			aUStack_88[0].x = pUVar21->x;
			aUStack_88[0].y = pUVar21->y;
			fVar1 = pUVar21->z;
			uVar3 = this->i;
			uVar27 = CONCAT44(SUB84(aUStack_88[0]._0_8_,4) * fVar29 + UStack_a8.y,(float)aUStack_88[0]._0_8_ * fVar29 + UStack_a8.x);
			this->_tgtPunchPos_5__7.x = (float)(int)uVar27;
			this->_tgtPunchPos_5__7.y = (float)(int)((ulonglong)uVar27 >> 0x20);
			this->_tgtPunchPos_5__7.z = fVar1 * fVar29 + fVar28;
			pBVar13 = pGVar4->_punchMarker;
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			pGVar16 = this->_punchChild_5__2;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			pUVar21 = UnityEngine_Transform__get_position(aUStack_88,pUVar26);
			uVar27 = UStack_98._0_8_;
			if (__this_00 == (FXMgr_o *)0x0) goto LAB_18046c7cc;
			UStack_a8.x = this->_tgtPunchPos_5__7.x;
			UStack_a8.y = this->_tgtPunchPos_5__7.y;
			UStack_a8.z = this->_tgtPunchPos_5__7.z;
			UStack_98.x = pUVar21->x;
			UStack_98.y = pUVar21->y;
			UStack_98.z = pUVar21->z;
			pBVar22 = FXMgr__CreateBoxRangeViz(__this_00,&UStack_98,&UStack_a8,4.0);
			uVar27 = UStack_98._0_8_;
			if (pBVar13 == (BoxRangeViz_array *)0x0) goto LAB_18046c7cc;
			if (pBVar22 != (BoxRangeViz_o *)0x0) {
				lVar23 = thunk_FUN_1802ef2d0(pBVar22,(((pBVar13->obj).klass)->_1).element_class);
				if (lVar23 == 0) {
					uVar27 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar27,0);
					pcVar17 = (code *)swi(3);
					uVar19 = (*pcVar17)();
					return (bool)uVar19;
				}
			}
			if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
			pBVar13->m_Items[(int)uVar3] = pBVar22;
			thunk_FUN_180331db0(pBVar13->m_Items + (int)uVar3);
			pGVar16 = this->_punchChild_5__2;
			uVar27 = UStack_98._0_8_;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			UStack_98.z = this->_startEulerAngles_5__3.z;
			UStack_98.x = this->_startEulerAngles_5__3.x;
			UStack_98.y = this->_startEulerAngles_5__3.y;
			UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_98);
			pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
			uVar27 = UStack_98._0_8_;
			if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
			this->_startTime_5__8 = pBVar15->ElapsedTime;
	LAB_18046be04:
			pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
			uVar27 = UStack_98._0_8_;
			if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
			if (1.0 <= pBVar15->ElapsedTime - this->_startTime_5__8) {
				if (pGVar4 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046c7cc;
				pFVar11 = pGVar4->_shieldPunchLoopingSFX;
				uVar3 = this->i;
				pAVar10 = AudioMgr_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
				FVar24 = AudioMgr__PlayEventCustomStop(pAVar10,"event:/boss/yeti_queen_shield_punch_attack");
				uVar27 = UStack_98._0_8_;
				if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
				if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
				pFVar11->m_Items[(int)uVar3].handle = (intptr_t)FVar24.handle;
				pFVar11 = pGVar4->_shieldPunchLoopingSFX;
				pGVar14 = GameMgr_TypeInfo->static_fields->I;
				if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
				uVar3 = this->i;
				if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
				if (pGVar14 == (GameMgr_o *)0x0) goto LAB_18046c7cc;
				GameMgr__RegisterLoopingSFX(pGVar14,(FMOD_Studio_EventInstance_o)pFVar11->m_Items[(int)uVar3].handle);
				pCVar6 = CamMgr_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pCVar6 == (CamMgr_o *)0x0) goto LAB_18046c7cc;
				(*(pCVar6->klass->vtable)._10_ShakeScreen.methodPtr)();
				pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
				this->_startTime_5__8 = pBVar15->ElapsedTime;
				pGVar16 = this->_punchChild_5__2;
				if ((pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) || (pPVar12 = pGVar16->PunchParts, pPVar12 == (PartSysGroup_o *)0x0)) goto LAB_18046c7cc;
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pPVar12);
				uVar27 = UStack_98._0_8_;
				if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18046c7cc;
				UnityEngine_GameObject__SetActive(__this_01,true);
				pGVar16 = this->_punchChild_5__2;
				uVar27 = UStack_98._0_8_;
				if ((pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) || (pPVar12 = pGVar16->PunchParts, pPVar12 == (PartSysGroup_o *)0x0)) goto LAB_18046c7cc;
				pPVar12->Run() /*virtual slot 7*/;
				this->_lastPct_5__9 = 0.0;
				this->_didHitLaunch_5__10 = false;
				this->_didHitRetract_5__11 = false;
				goto LAB_18046c074;
			}
			fVar28 = pBVar15->ElapsedTime;
			fVar29 = this->_startTime_5__8;
			pGVar16 = this->_punchChild_5__2;
			if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
			pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
			fVar28 = UnityEngine_Mathf__LerpAngle(this->_startEulerAngles_5__3.z,this->_tgtEulerAngles_5__4.z,(fVar28 - fVar29) * 4.0);
			uVar27 = UStack_98._0_8_;
			if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
			UStack_98.x = 0.0;
			UStack_98.y = 0.0;
			UStack_98.z = fVar28;
			UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_98);
			this->__1__state = 1;
			this->__2__current = 0.0;
	LAB_18046bea4:
			bVar18 = true;
		}
		else {
			if (iVar2 == 1) {
				this->__1__state = -1;
				goto LAB_18046be04;
			}
			if (iVar2 == 2) {
				this->__1__state = -1;
	LAB_18046c074:
				pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
				if (pBVar15->ElapsedTime - this->_startTime_5__8 < 4.0) {
					fVar28 = (pBVar15->ElapsedTime - this->_startTime_5__8) * 0.25;
					if (fVar28 < 0.25) {
						pGVar16 = this->_punchChild_5__2;
						if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
						pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
						uVar27._0_4_ = this->_tgtPunchPos_5__7.x;
						uVar27._4_4_ = this->_tgtPunchPos_5__7.y;
						fVar29 = fVar28 * 4.0;
						UStack_a8.x = this->_startPunchPos_5__5.x;
						UStack_a8.y = this->_startPunchPos_5__5.y;
						if (fVar29 < 0.0) {
							fVar29 = 0.0;
						}
						else if (1.0 < fVar29) {
							fVar29 = 1.0;
						}
						UStack_98.x = (float)uVar27;
						UStack_98.y = SUB84(uVar27,4);
						UStack_98.x = (UStack_98.x - UStack_a8.x) * fVar29 + UStack_a8.x;
						if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
						UStack_98.y = (UStack_98.y - UStack_a8.y) * fVar29 + UStack_a8.y;
						UStack_98.z = (this->_tgtPunchPos_5__7.z - this->_startPunchPos_5__5.z) * fVar29 + this->_startPunchPos_5__5.z;
						UnityEngine_Transform__set_position(pUVar26,&UStack_98);
						pGVar16 = this->_punchChild_5__2;
						uVar27 = UStack_98._0_8_;
						if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
						GridPieceObjYetiQueenShield__SetColSize(pGVar16,(fVar28 - this->_lastPct_5__9) * 4.0 * this->_punchDist_5__6 + 1.0,-1.0);
						pGVar16 = this->_punchChild_5__2;
						uVar27 = UStack_98._0_8_;
						if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
						pUVar7 = pGVar16->super.super.Col;
						pPVar8 = Player_TypeInfo->static_fields->I;
						uVar27 = UStack_98._0_8_;
						if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
						pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
						uVar27 = UStack_98._0_8_;
						if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
						pUVar25 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_88,pUVar26);
						uVar27 = UStack_98._0_8_;
						if (pUVar7 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18046c7cc;
						bVar18 = UnityEngine_Collider2D__OverlapPoint(pUVar7,(UnityEngine_Vector2_o)*pUVar25);
						if ((bVar18) && (this->_didHitLaunch_5__10 == false)) {
							pPVar8 = Player_TypeInfo->static_fields->I;
							uVar27 = UStack_98._0_8_;
							if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar9 = pGVar4->super.Inst, pGVar9 == (GridPieceInst_o *)0x0)) goto LAB_18046c7cc;
							iVar20 = GridPieceInst__GetMeleeDamage(pGVar9);
							uVar27 = UStack_98._0_8_;
							if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
							Player__Damage(pPVar8,(float)iVar20,1);
							this->_didHitLaunch_5__10 = true;
						}
					}
					else if (0.75 <= fVar28) {
						pGVar16 = this->_punchChild_5__2;
						if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
						pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
						uVar27._0_4_ = this->_tgtPunchPos_5__7.x;
						uVar27._4_4_ = this->_tgtPunchPos_5__7.y;
						UStack_a8.x = this->_startPunchPos_5__5.x;
						UStack_a8.y = this->_startPunchPos_5__5.y;
						fVar29 = 1.0 - (fVar28 - 0.75) * 4.0;
						if (fVar29 < 0.0) {
							fVar29 = 0.0;
						}
						else if (1.0 < fVar29) {
							fVar29 = 1.0;
						}
						UStack_98.x = (float)uVar27;
						UStack_98.y = SUB84(uVar27,4);
						UStack_98.x = (UStack_98.x - UStack_a8.x) * fVar29 + UStack_a8.x;
						if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
						UStack_98.y = (UStack_98.y - UStack_a8.y) * fVar29 + UStack_a8.y;
						UStack_98.z = (this->_tgtPunchPos_5__7.z - this->_startPunchPos_5__5.z) * fVar29 + this->_startPunchPos_5__5.z;
						UnityEngine_Transform__set_position(pUVar26,&UStack_98);
						pGVar16 = this->_punchChild_5__2;
						uVar27 = UStack_98._0_8_;
						if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
						GridPieceObjYetiQueenShield__SetColSize(pGVar16,(fVar28 - this->_lastPct_5__9) * 4.0 * this->_punchDist_5__6 + 1.0,1.0);
						pGVar16 = this->_punchChild_5__2;
						uVar27 = UStack_98._0_8_;
						if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
						pUVar7 = pGVar16->super.super.Col;
						pPVar8 = Player_TypeInfo->static_fields->I;
						uVar27 = UStack_98._0_8_;
						if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
						pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar8);
						uVar27 = UStack_98._0_8_;
						if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
						pUVar25 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_88,pUVar26);
						uVar27 = UStack_98._0_8_;
						if (pUVar7 == (UnityEngine_Collider2D_o *)0x0) goto LAB_18046c7cc;
						bVar18 = UnityEngine_Collider2D__OverlapPoint(pUVar7,(UnityEngine_Vector2_o)*pUVar25);
						if ((bVar18) && (this->_didHitRetract_5__11 == false)) {
							pPVar8 = Player_TypeInfo->static_fields->I;
							uVar27 = UStack_98._0_8_;
							if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar9 = pGVar4->super.Inst, pGVar9 == (GridPieceInst_o *)0x0)) goto LAB_18046c7cc;
							iVar20 = GridPieceInst__GetMeleeDamage(pGVar9);
							uVar27 = UStack_98._0_8_;
							if (pPVar8 == (Player_o *)0x0) goto LAB_18046c7cc;
							Player__Damage(pPVar8,(float)iVar20,1);
							this->_didHitRetract_5__11 = true;
						}
					}
					pAVar10 = AudioMgr_TypeInfo->static_fields->I;
					uVar27 = UStack_98._0_8_;
					if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) || (pFVar11 = pGVar4->_shieldPunchLoopingSFX,pFVar11 == (FMOD_Studio_EventInstance_array *)0x0)) goto LAB_18046c7cc;
					uVar3 = this->i;
					if (*(uint *)&pFVar11->max_length <= uVar3) {
	LAB_18046c7e2:
						FUN_1802b5700();
						pcVar17 = (code *)swi(3);
						uVar19 = (*pcVar17)();
						return (bool)uVar19;
					}
					FVar24.handle = (FMOD_Studio_EventInstance_Fields)pFVar11->m_Items[(int)uVar3].handle;
					pGVar16 = this->_punchChild_5__2;
					if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
					pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
					uVar27 = UStack_98._0_8_;
					if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
					AudioMgr__FakeSpatialize(pAVar10,FVar24,pUVar26);
					this->_lastPct_5__9 = fVar28;
					this->__1__state = 2;
					this->__2__current = 0.0;
					goto LAB_18046bea4;
				}
				pGVar16 = this->_punchChild_5__2;
				if ((pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) || (pPVar12 = pGVar16->PunchParts, pPVar12 == (PartSysGroup_o *)0x0)) goto LAB_18046c7cc;
				(*(pPVar12->klass->vtable)._9_Stop.methodPtr)();
				uVar27 = UStack_98._0_8_;
				if ((pGVar4 == (GridPieceObjYetiQueen_o *)0x0) || (pBVar13 = pGVar4->_punchMarker, pBVar13 == (BoxRangeViz_array *)0x0)) goto LAB_18046c7cc;
				uVar3 = this->i;
				if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
				pBVar22 = pBVar13->m_Items[(int)uVar3];
				bVar18 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar22,(UnityEngine_Object_o *)0x0);
				if (bVar18) {
					pBVar13 = pGVar4->_punchMarker;
					uVar27 = UStack_98._0_8_;
					if (pBVar13 == (BoxRangeViz_array *)0x0) goto LAB_18046c7cc;
					uVar3 = this->i;
					if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
					if (pBVar13->m_Items[(int)uVar3] == (BoxRangeViz_o *)0x0) goto LAB_18046c7cc;
					BoxRangeViz__FadeOutAndRemove(pBVar13->m_Items[(int)uVar3]);
					pBVar13 = pGVar4->_punchMarker;
					uVar27 = UStack_98._0_8_;
					if (pBVar13 == (BoxRangeViz_array *)0x0) goto LAB_18046c7cc;
					uVar3 = this->i;
					if (*(uint *)&pBVar13->max_length <= uVar3) goto LAB_18046c7e2;
					pBVar13->m_Items[(int)uVar3] = (BoxRangeViz_o *)0x0;
					thunk_FUN_180331db0(pBVar13->m_Items + (int)uVar3,0);
				}
				pAVar10 = AudioMgr_TypeInfo->static_fields->I;
				pFVar11 = pGVar4->_shieldPunchLoopingSFX;
				uVar27 = UStack_98._0_8_;
				if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
				uVar3 = this->i;
				if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
				if (pAVar10 == (AudioMgr_o *)0x0) goto LAB_18046c7cc;
				AudioMgr__StopEventInst(pAVar10,(FMOD_Studio_EventInstance_o)pFVar11->m_Items[(int)uVar3].handle);
				pFVar11 = pGVar4->_shieldPunchLoopingSFX;
				pGVar14 = GameMgr_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pFVar11 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18046c7cc;
				uVar3 = this->i;
				if (*(uint *)&pFVar11->max_length <= uVar3) goto LAB_18046c7e2;
				if (pGVar14 == (GameMgr_o *)0x0) goto LAB_18046c7cc;
				GameMgr__DeregisterLoopingSFX(pGVar14,(FMOD_Studio_EventInstance_o)pFVar11->m_Items[(int)uVar3].handle);
				pGVar16 = this->_punchChild_5__2;
				uVar27 = UStack_98._0_8_;
				if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
				pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
				uVar27 = UStack_98._0_8_;
				if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
				UStack_98.z = this->_startPunchPos_5__5.z;
				UStack_98.x = this->_startPunchPos_5__5.x;
				UStack_98.y = this->_startPunchPos_5__5.y;
				UnityEngine_Transform__set_position(pUVar26,&UStack_98);
				pGVar16 = this->_punchChild_5__2;
				uVar27 = UStack_98._0_8_;
				if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) goto LAB_18046c7cc;
				GridPieceObjYetiQueenShield__ResetColSize(pGVar16);
				pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
				this->_startTime_5__8 = pBVar15->ElapsedTime;
	LAB_18046c728:
				pBVar15 = BattleSaveData_TypeInfo->static_fields->I;
				uVar27 = UStack_98._0_8_;
				if (pBVar15 == (BattleSaveData_o *)0x0) goto LAB_18046c7cc;
				if (pBVar15->ElapsedTime - this->_startTime_5__8 < 0.25) {
					fVar28 = pBVar15->ElapsedTime;
					fVar29 = this->_startTime_5__8;
					pGVar16 = this->_punchChild_5__2;
					if (pGVar16 == (GridPieceObjYetiQueenShield_o *)0x0) {
	LAB_18046c7cc:
						UStack_98._0_8_ = uVar27;
						FUN_1802b5710();
						pcVar17 = (code *)swi(3);
						uVar19 = (*pcVar17)();
						return (bool)uVar19;
					}
					pUVar26 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
					fVar28 = UnityEngine_Mathf__LerpAngle(this->_tgtEulerAngles_5__4.z,this->_startEulerAngles_5__3.z,(fVar28 - fVar29) * 4.0);
					uVar27 = UStack_98._0_8_;
					if (pUVar26 == (UnityEngine_Transform_o *)0x0) goto LAB_18046c7cc;
					UStack_98.x = 0.0;
					UStack_98.y = 0.0;
					UStack_98.z = fVar28;
					UnityEngine_Transform__set_localEulerAngles(pUVar26,&UStack_98);
					this->__1__state = 3;
					this->__2__current = 0.0;
					goto LAB_18046bea4;
				}
			}
			else if (iVar2 == 3) {
				this->__1__state = -1;
				goto LAB_18046c728;
			}
			bVar18 = false;
		}
		return bVar18;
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
	// RVA: 0x46C7F0 Offset: 0x46BBF0 VA: 0x18046C7F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunShieldPunchSingle_d__53_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunShieldPunchSingle>d__53_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunShieldWave>d__52 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 768
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	private bool <shouldFollowPlayer>5__2; // 0x20
	private int <nArrows>5__3; // 0x24
	private int <nIter>5__4; // 0x28
	private int <curIter>5__5; // 0x2C
	private float <waitLen>5__6; // 0x30
	private float <startTime>5__7; // 0x34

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

	// RVA: 0x46CC10 Offset: 0x46C010 VA: 0x18046CC10 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunShieldWave>d__52__MoveNext(GridPieceObjYetiQueen___RunShieldWave_d__52_o *this, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		undefined8 uVar3;
		GridPieceObjYetiQueen_o *__this_00;
		GridPieceObjYetiQueenShield_array *pGVar4;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_01;
		UnityEngine_Component_o *pUVar5;
		AudioMgr_o *pAVar6;
		CamMgr_o *pCVar7;
		BattleSaveData_o *pBVar8;
		GameMgr_o *pGVar9;
		code *pcVar10;
		undefined uVar11;
		MEC_CoroutineHandle_o MVar12;
		FMOD_Studio_EventInstance_o inst;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		Il2CppObject *msg;
		uint uVar15;
		int iVar16;
		longlong lVar17;
		longlong lVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		UnityEngine_Vector2_o dir;
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o aUStack_108 [2];
		UnityEngine_Vector3_o UStack_e8;
		UnityEngine_Vector3_o aUStack_d8 [12];

		if (DAT_183442193 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9675/*"event:/boss/yeti_queen_shield_shoot_single"*/);
			FUN_1802b54c0(&StringLiteral_9668/*"event:/boss/yeti_queen_shield_shoot_loop"*/);
			DAT_183442193 = '\x01';
		}
		iVar16 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar16 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
				GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0);
				this->_shouldFollowPlayer_5__2 = false;
				fVar19 = UnityEngine_Random__get_value();
				if (fVar19 < 0.5) {
					GridPieceObjYetiQueen__MoveToSpacing(__this_00,0.6597344);
					GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796);
					this->_shouldFollowPlayer_5__2 = true;
				}
				MVar12._id = (MEC_CoroutineHandle_Fields)__this_00->_rotAnim._id;
				fVar19 = MEC_Timing__WaitUntilDone(MVar12);
				this->__2__current = fVar19;
				this->__1__state = 1;
				return true;
			}
			goto LAB_18046d528;
		}
		lVar17 = 0x20;
		if (iVar16 == 1) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046d528;
			MVar12._id = (MEC_CoroutineHandle_Fields)__this_00->_rotAnim._id;
			MEC_Timing__KillCoroutines(MVar12);
			if (this->_shouldFollowPlayer_5__2 == false) {
				__this_00->_rotSpeed = 0.3926991;
			}
			pAVar6 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18046d528;
			inst = AudioMgr__PlayEventCustomStop(pAVar6,"event:/boss/yeti_queen_shield_shoot_loop");
			__this_00->_curLoopingSFX.handle = (intptr_t)inst.handle;
			pGVar9 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar9 == (GameMgr_o *)0x0) goto LAB_18046d528;
			GameMgr__RegisterLoopingSFX(pGVar9,inst);
			this->_nArrows_5__3 = 1;
			this->_nIter_5__4 = 0x1e;
			if (this->_shouldFollowPlayer_5__2 != false) {
				this->_nIter_5__4 = 0x20;
			}
			this->_curIter_5__5 = 0;
		}
		else {
			if (iVar16 == 2) {
				this->__1__state = -1;
				goto LAB_18046d0cb;
			}
			if (iVar16 != 3) {
				return false;
			}
			piVar1 = &this->_curIter_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		while (this->_curIter_5__5 < this->_nIter_5__4) {
			uVar15 = 0;
			lVar18 = 0x20;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046d528;
			while( true ) {
				pGVar4 = __this_00->Shields;
				if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
				if (*(int *)&pGVar4->max_length <= (int)uVar15) break;
				iVar16 = 0;
				if (0 < this->_nArrows_5__3) {
					do {
						if (this->_shouldFollowPlayer_5__2 == false) {
							fVar19 = (float)FUN_18034bd60();
							fVar20 = (float)FUN_18034ca70();
						}
						else {
							pGVar4 = __this_00->Shields;
							if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
							if (*(uint *)&pGVar4->max_length <= uVar15) goto LAB_18046d52e;
							pUVar5 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar18 + -0x20);
							if ((pUVar5 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform(pUVar5),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18046d528;
							pUVar14 = UnityEngine_Transform__get_up(&UStack_e8,pUVar13);
							uVar3._0_4_ = pUVar14->x;
							uVar3._4_4_ = pUVar14->y;
							fVar19 = (float)uVar3;
							fVar20 = (float)((ulonglong)uVar3 >> 0x20);
						}
						shooter = __this_00->super.Inst;
						pGVar4 = __this_00->Shields;
						__this_01 = PoolMgr_TypeInfo->static_fields->I;
						if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
						if (*(uint *)&pGVar4->max_length <= uVar15) goto LAB_18046d52e;
						pUVar5 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar18 + -0x20);
						if ((pUVar5 == (UnityEngine_Component_o *)0x0) || (pUVar13 = UnityEngine_Component__get_transform(pUVar5),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_18046d528;
						UStack_118.z = 0.0;
						UStack_118.x = 0.0;
						UStack_118.y = 0.5;
						pUVar14 = UnityEngine_Transform__TransformPoint(aUStack_d8,pUVar13,&UStack_118);
						if (__this_01 == (PoolMgr_o *)0x0) goto LAB_18046d528;
						aUStack_108[0].x = pUVar14->x;
						aUStack_108[0].y = pUVar14->y;
						aUStack_108[0].z = pUVar14->z;
						dir.y = fVar20;
						dir.x = fVar19;
						PoolMgr__CreateArrow(__this_01,7,shooter,dir,aUStack_108);
						iVar16 = iVar16 + 1;
					} while (iVar16 < this->_nArrows_5__3);
				}
				uVar15 = uVar15 + 1;
				lVar18 = lVar18 + 8;
			}
			pAVar6 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar6 == (AudioMgr_o *)0x0) goto LAB_18046d528;
			AudioMgr__PlayEvent(pAVar6,"event:/boss/yeti_queen_shield_shoot_single",(UnityEngine_Transform_o *)0x0,1.0);
			pCVar7 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar7 == (CamMgr_o *)0x0) goto LAB_18046d528;
			(*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)();
			fVar19 = 10.0 / (float)this->_nIter_5__4;
			this->_waitLen_5__6 = fVar19;
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18046d528;
			this->_startTime_5__7 = pBVar8->ElapsedTime;
			if (this->_shouldFollowPlayer_5__2 == false) {
				pGVar9 = GameMgr_TypeInfo->static_fields->I;
				if (pGVar9 != (GameMgr_o *)0x0) {
					fVar19 = GameMgr__WaitForBattleSeconds(pGVar9,fVar19);
					this->__2__current = fVar19;
					this->__1__state = 3;
					return true;
				}
				goto LAB_18046d528;
			}
	LAB_18046d0cb:
			pBVar8 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18046d528;
			fVar19 = this->_waitLen_5__6;
			if (pBVar8->ElapsedTime - this->_startTime_5__7 < fVar19) {
				if (pBVar8 == (BattleSaveData_o *)0x0) goto LAB_18046d528;
				uVar15 = 0;
				fVar19 = (pBVar8->ElapsedTime - this->_startTime_5__7) / fVar19;
				if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046d160;
				goto LAB_18046d528;
			}
			piVar1 = &this->_curIter_5__5;
			*piVar1 = *piVar1 + 1;
		}
		if ((__this_00 != (GridPieceObjYetiQueen_o *)0x0) && (pAVar6 = AudioMgr_TypeInfo->static_fields->I, pAVar6 != (AudioMgr_o *)0x0)) {
			AudioMgr__FadeOutEventInst(pAVar6,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.25);
			pGVar9 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar9 != (GameMgr_o *)0x0) {
				GameMgr__DeregisterLoopingSFX(pGVar9,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
				GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0);
				GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796);
				if (DAT_183442178 == '\0') {
					FUN_1802b54c0(&MEC_Timing_TypeInfo);
					DAT_183442178 = '\x01';
				}
				MVar12._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
				MEC_Timing__KillCoroutines(MVar12);
				__this_00->CurPhase = 0;
				if (DAT_183442179 == '\0') {
					FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
					DAT_183442179 = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = __this_00;
				thunk_FUN_180331db0(&msg[1].monitor);
				MVar12 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
				__this_00->_phaseAnim._id = (int32_t)MVar12._id;
				return false;
			}
		}
	LAB_18046d528:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar11 = (*pcVar10)();
		return (bool)uVar11;
	LAB_18046d160:
		pGVar4 = __this_00->Shields;
		if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
		if (*(int *)&pGVar4->max_length <= (int)uVar15) {
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		iVar16 = this->_curIter_5__5;
		fVar20 = __this_00->_curShieldSpacing;
		fVar2 = __this_00->_curTheta;
		if (fVar19 < 0.5) {
			fVar21 = fVar19 + fVar19 + (float)iVar16;
		}
		else {
			fVar21 = (float)(iVar16 + 1);
		}
		fVar21 = ApproxUtl__LowSin(fVar21 * 3.141593 * 0.5);
		pGVar4 = __this_00->Shields;
		if (pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0) goto LAB_18046d528;
		if (*(uint *)&pGVar4->max_length <= uVar15) {
	LAB_18046d52e:
			FUN_1802b5700();
			pcVar10 = (code *)swi(3);
			uVar11 = (*pcVar10)();
			return (bool)uVar11;
		}
		pUVar5 = *(UnityEngine_Component_o **)((longlong)pGVar4->m_Items + lVar17 + -0x20);
		if (pUVar5 == (UnityEngine_Component_o *)0x0) goto LAB_18046d528;
		pUVar13 = UnityEngine_Component__get_transform(pUVar5);
		if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_18046d528;
		aUStack_108[0].x = 0.0;
		aUStack_108[0].y = 0.0;
		aUStack_108[0].z = (fVar21 * 3.141593 * 0.125 + ((float)uVar15 - 1.5) * fVar20 + fVar2) * 57.29578 - 90.0;
		UnityEngine_Transform__set_localEulerAngles(pUVar13,aUStack_108);
		uVar15 = uVar15 + 1;
		lVar17 = lVar17 + 8;
		goto LAB_18046d160;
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
	// RVA: 0x46D540 Offset: 0x46C940 VA: 0x18046D540 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunShieldWave>d__52__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunShieldWave_d__52_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunShieldWave>d__52_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunSpawn>d__57 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 769
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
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

	// RVA: 0x46D820 Offset: 0x46CC20 VA: 0x18046D820 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunSpawn>d__57__MoveNext(GridPieceObjYetiQueen___RunSpawn_d__57_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		GridPieceObjYetiQueen_o *__this_00;
		GridMgr_o *pGVar3;
		InfoDB_o *pIVar4;
		GridPieceInfo_array *pGVar5;
		code *pcVar6;
		undefined uVar7;
		MEC_CoroutineHandle_o MVar8;
		Il2CppObject *msg;
		float fVar9;

		if (DAT_183442194 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183442194 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046db51;
			GridPieceObjYetiQueen__MoveToRadius(__this_00,3.0,1.0);
			GridPieceObjYetiQueen__MoveToSpacing(__this_00,0.9424779);
			GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796);
			this->_i_5__2 = 0;
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 == 2) {
					this->__1__state = -1;
					if (__this_00 == (GridPieceObjYetiQueen_o *)0x0) goto LAB_18046db51;
					GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0);
					if (DAT_183442178 == '\0') {
						FUN_1802b54c0(&MEC_Timing_TypeInfo);
						DAT_183442178 = '\x01';
					}
					MVar8._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
					MEC_Timing__KillCoroutines(MVar8);
					__this_00->CurPhase = 0;
					if (DAT_183442179 == '\0') {
						FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
						DAT_183442179 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = __this_00;
					thunk_FUN_180331db0(&msg[1].monitor);
					MVar8 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					__this_00->_phaseAnim._id = (int32_t)MVar8._id;
				}
				return false;
			}
			piVar1 = &this->_i_5__2;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		if (this->_i_5__2 < 3) {
			if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
				if (DAT_183442187 == '\0') {
					FUN_1802b54c0(&GridMgr_TypeInfo);
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_183442187 = '\x01';
				}
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar4 != (InfoDB_o *)0x0) && (pGVar5 = pIVar4->GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
					if (*(uint *)&pGVar5->max_length < 0x24) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						uVar7 = (*pcVar6)();
						return (bool)uVar7;
					}
					if (pGVar3 != (GridMgr_o *)0x0) {
						GridMgr__SpawnFromBoss(pGVar3,(GridPieceObj_o *)__this_00,3,pGVar5->m_Items[0x23],8.0,__this_00->_spawnPos);
						pGVar3 = GridMgr_TypeInfo->static_fields->I;
						if (pGVar3 != (GridMgr_o *)0x0) {
							fVar9 = GridMgr__WaitForTurns(pGVar3,0.25);
							this->__2__current = fVar9;
							this->__1__state = 1;
							return true;
						}
					}
				}
			}
		}
		else {
			pGVar3 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar3 != (GridMgr_o *)0x0) {
				fVar9 = GridMgr__WaitForTurns(pGVar3,3.25);
				this->__2__current = fVar9;
				this->__1__state = 2;
				return true;
			}
		}
	LAB_18046db51:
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
	// RVA: 0x46DB60 Offset: 0x46CF60 VA: 0x18046DB60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunSpawn>d__57__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunSpawn_d__57_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunSpawn>d__57_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObjYetiQueen.<_RunSpearWave>d__51 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 770
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObjYetiQueen <>4__this; // 0x18
	private int <nArrows>5__2; // 0x20
	private int <i>5__3; // 0x24
	private int <j>5__4; // 0x28
	private int <k>5__5; // 0x2C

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

	// RVA: 0x46DBA0 Offset: 0x46CFA0 VA: 0x18046DBA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObjYetiQueen_<_RunSpearWave>d__51__MoveNext(GridPieceObjYetiQueen___RunSpearWave_d__51_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		uint uVar3;
		GridPieceObjYetiQueen_o *__this_00;
		GridPieceObjYetiQueenShield_array *pGVar4;
		BattleSaveData_o *pBVar5;
		GridPieceInst_o *shooter;
		PoolMgr_o *__this_01;
		AudioMgr_o *pAVar6;
		GameMgr_o *pGVar7;
		code *pcVar8;
		UnityEngine_Vector2_o dir;
		undefined uVar9;
		int32_t iVar10;
		MEC_CoroutineHandle_o MVar11;
		FMOD_Studio_EventInstance_o inst;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar12;
		Il2CppObject *msg;
		float fVar13;
		float fVar14;
		float fVar15;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [4];

		if (DAT_183442195 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9633/*"event:/boss/yeti_queen_ice_shoot_loop"*/);
			FUN_1802b54c0(&StringLiteral_9640/*"event:/boss/yeti_queen_ice_shoot_single"*/);
			DAT_183442195 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
				GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0);
				GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796);
				MVar11._id = (MEC_CoroutineHandle_Fields)__this_00->_rotAnim._id;
				fVar14 = MEC_Timing__WaitUntilDone(MVar11);
				this->__2__current = fVar14;
				this->__1__state = 1;
				return true;
			}
		}
		else if (iVar2 == 1) {
			this->__1__state = -1;
			pGVar7 = GameMgr_TypeInfo->static_fields->I;
			if (pGVar7 != (GameMgr_o *)0x0) {
				fVar14 = GameMgr__WaitForBattleSeconds(pGVar7,1.0);
				this->__2__current = fVar14;
				this->__1__state = 2;
				return true;
			}
		}
		else if (iVar2 == 2) {
			this->__1__state = -1;
			iVar10 = Mathk__RandomSign();
			fVar14 = UnityEngine_Random__Range(1.0,2.0);
			if (__this_00 != (GridPieceObjYetiQueen_o *)0x0) {
				__this_00->_rotSpeed = (float)iVar10 * fVar14;
				this->_nArrows_5__2 = 0x14;
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 != (BattleSaveData_o *)0x0) {
					fVar14 = pBVar5->ElapsedTime;
					pAVar6 = AudioMgr_TypeInfo->static_fields->I;
					if (pAVar6 != (AudioMgr_o *)0x0) {
						inst = AudioMgr__PlayEventCustomStop(pAVar6,"event:/boss/yeti_queen_ice_shoot_loop");
						__this_00->_curLoopingSFX.handle = (intptr_t)inst.handle;
						pGVar7 = GameMgr_TypeInfo->static_fields->I;
						if (pGVar7 != (GameMgr_o *)0x0) {
							GameMgr__RegisterLoopingSFX(pGVar7,inst);
							this->_i_5__3 = 0;
							goto LAB_18046dd80;
						}
					}
				}
			}
		}
		else {
			if (iVar2 != 3) {
				return false;
			}
			piVar1 = &this->_k_5__5;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
			while( true ) {
				if ((__this_00 == (GridPieceObjYetiQueen_o *)0x0) || (pGVar4 = __this_00->Shields, pGVar4 == (GridPieceObjYetiQueenShield_array *)0x0)) goto LAB_18046e200;
				if (this->_k_5__5 < *(int *)&pGVar4->max_length) break;
				piVar1 = &this->_j_5__4;
				*piVar1 = *piVar1 + 1;
				while (this->_nArrows_5__2 <= this->_j_5__4) {
					pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
					if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18046e200;
					fVar14 = pBVar5->ElapsedTime + 0.125;
					do {
						piVar1 = &this->_i_5__3;
						*piVar1 = *piVar1 + 1;
	LAB_18046dd80:
						if (9 < this->_i_5__3) {
							if ((__this_00 != (GridPieceObjYetiQueen_o *)0x0) && (pAVar6 = AudioMgr_TypeInfo->static_fields->I, pAVar6 != (AudioMgr_o *)0x0)) {
								AudioMgr__FadeOutEventInst(pAVar6,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle,0.25);
								pGVar7 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar7 != (GameMgr_o *)0x0) {
									GameMgr__DeregisterLoopingSFX(pGVar7,(FMOD_Studio_EventInstance_o)__this_00->_curLoopingSFX.handle);
									GridPieceObjYetiQueen__MoveToRadius(__this_00,4.5,1.0);
									GridPieceObjYetiQueen__RotateToTheta(__this_00,-1.570796);
									if (DAT_183442178 == '\0') {
										FUN_1802b54c0(&MEC_Timing_TypeInfo);
										DAT_183442178 = '\x01';
									}
									MVar11._id = (MEC_CoroutineHandle_Fields)__this_00->_phaseAnim._id;
									MEC_Timing__KillCoroutines(MVar11);
									__this_00->CurPhase = 0;
									if (DAT_183442179 == '\0') {
										FUN_1802b54c0(&GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
										DAT_183442179 = '\x01';
									}
									msg = (Il2CppObject *)thunk_FUN_1802f0450(GridPieceObjYetiQueen_<_RunIdle>d__37_TypeInfo);
									Mathk__Log__ICF1633(msg);
									*(undefined4 *)&msg[1].klass = 0;
									msg[1].monitor = __this_00;
									thunk_FUN_180331db0(&msg[1].monitor);
									MVar11 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
									__this_00->_phaseAnim._id = (int32_t)MVar11._id;
									return false;
								}
							}
							goto LAB_18046e200;
						}
						pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
						if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_18046e200;
					} while (pBVar5->ElapsedTime < fVar14);
					this->_j_5__4 = 0;
				}
				this->_k_5__5 = 0;
			}
			shooter = __this_00->super.Inst;
			__this_01 = PoolMgr_TypeInfo->static_fields->I;
			fVar15 = ((float)this->_k_5__5 - 1.5) * __this_00->_curShieldSpacing + __this_00->_curTheta;
			fVar14 = (float)FUN_18034bd60(fVar15);
			fVar15 = (float)FUN_18034ca70(fVar15);
			pGVar4 = __this_00->Shields;
			if (pGVar4 != (GridPieceObjYetiQueenShield_array *)0x0) {
				uVar3 = this->_k_5__5;
				if (*(uint *)&pGVar4->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					uVar9 = (*pcVar8)();
					return (bool)uVar9;
				}
				if (pGVar4->m_Items[(int)uVar3] != (GridPieceObjYetiQueenShield_o *)0x0) {
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar4->m_Items[(int)uVar3]);
					fVar13 = UnityEngine_Random__Range(-1.5,1.5);
					if (__this_02 != (UnityEngine_Transform_o *)0x0) {
						UStack_68.y = 0.5;
						UStack_68.x = fVar13;
						UStack_68.z = 0.0;
						pUVar12 = UnityEngine_Transform__TransformPoint(aUStack_58,__this_02,&UStack_68);
						if (__this_01 != (PoolMgr_o *)0x0) {
							UStack_68.x = pUVar12->x;
							UStack_68.y = pUVar12->y;
							UStack_68.z = pUVar12->z;
							dir.y = fVar15;
							dir.x = fVar14;
							PoolMgr__CreateArrow(__this_01,2,shooter,dir,&UStack_68);
							pAVar6 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar6 != (AudioMgr_o *)0x0) {
								AudioMgr__PlayEvent(pAVar6,"event:/boss/yeti_queen_ice_shoot_single",(UnityEngine_Transform_o *)0x0,1.0);
								pGVar7 = GameMgr_TypeInfo->static_fields->I;
								if (pGVar7 != (GameMgr_o *)0x0) {
									fVar14 = GameMgr__WaitForBattleSeconds(pGVar7,0.0625);
									this->__2__current = fVar14;
									this->__1__state = 3;
									return true;
								}
							}
						}
					}
				}
			}
		}
	LAB_18046e200:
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
	// RVA: 0x46E210 Offset: 0x46D610 VA: 0x18046E210 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObjYetiQueen_<_RunSpearWave>d__51__System_Collections_IEnumerator_Reset(GridPieceObjYetiQueen___RunSpearWave_d__51_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObjYetiQueen_<_RunSpearWave>d__51_System_Collections_IEnumerator_Reset__);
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
