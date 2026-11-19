// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GridPieceObj（另含 16 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GridPieceObj : SerializedMonoBehaviour // TypeDefIndex: 557
{
	// Fields
	public GridPieceType Type; // 0x60
	[OdinSerialize]
	public GridPieceInst Inst; // 0x68
	public GridSpriteObj SpriteObj; // 0x70
	public GridPieceShadow Shadow; // 0x78
	public EnemyMeshController MeshController; // 0x80
	public Collider2D Col; // 0x88
	public ColliderType ColType; // 0x90
	[SerializeField]
	protected Vector2 _defaultColSize; // 0x94
	public Vector3 CenterPos; // 0x9C
	[SerializeField]
	protected Vector3 _defaultSpritePos; // 0xA8
	protected Vector3 _defaultMeshPos; // 0xB4
	public List<StatusEffInd> AttachedInds; // 0xC0
	public SubGridPieceObj[] Children; // 0xC8
	public bool IsActive; // 0xD0
	public float SpawnTime; // 0xD4
	public float StateChangePhysTime; // 0xD8
	protected Vector2 _lastHitNormal; // 0xDC
	protected Vector3 _lastHitOffset; // 0xE4
	public float RemainingEntryTime; // 0xF0
	private float _curEntryDelay; // 0xF4
	protected Vector2 _size; // 0xF8
	private CoroutineHandle _curColorAnim; // 0x100
	protected bool _isBouncing; // 0x104
	protected CoroutineHandle _curBounceAnim; // 0x108
	protected bool _isTilting; // 0x10C
	protected CoroutineHandle _curTiltAnim; // 0x110
	public bool IsGonnaGetThorned; // 0x114
	private bool _gotSpiked; // 0x115
	private float _walkTime; // 0x118
	private float _walkBounceSpeed; // 0x11C
	public GridPieceObj AttackTgt; // 0x120
	private PetObjTortoise _tgtTortoise; // 0x128
	protected CoroutineHandle _attackAnim; // 0x130
	protected CoroutineHandle _entryAnim; // 0x134
	protected CoroutineHandle _deathAnim; // 0x138
	protected GridPieceMarker _curMarker; // 0x140
	protected bool _isHitFlashing; // 0x148
	private TrailVFX _entryTrail; // 0x150
	private float _lastAttackTime; // 0x158
	private int _numTimesAttackedPlayer; // 0x15C
	private bool _isRunningCurse; // 0x160
	protected MaterialPropertyBlock _matBlock; // 0x168
	private CoroutineHandle _simpleAnim; // 0x170
	private AlertSprite _alertSprite; // 0x178
	protected const float kShadowAlpha = 0.175;
	private float _hitFlashStartTime; // 0x180
	private const float kBounceLen = 0.2;
	private const float kTiltLen = 0.2;
	private const float kSqueezeScale = 0.0625;
	private float _hitTiltStartTime; // 0x184
	private Vector3 _hitTiltRotAmt; // 0x188
	private float _hitTiltLen; // 0x194
	private const float kAttackLen = 0.25;
	protected const float kDeathLen = 0.2;
	protected const float kDropLen = 0.2;
	private float _distToCustomPos; // 0x198
	private const float kSpawnLen = 0.25;
	private const float kPieceAttackLen = 0.125;

	// Methods

	// RVA: 0x3FDDF0 Offset: 0x3FD1F0 VA: 0x1803FDDF0 Slot: 10
	public virtual void Init(GridPieceInst inst)
	{
		// Ghidra: void GridPieceObj__Init(GridPieceObj_o *this, GridPieceInst_o *inst, MethodInfo *method)
		undefined8 uVar1;
		int32_t iVar2;
		GridPieceInst_o *pGVar3;
		GridPieceObj_c *pGVar4;
		PoolMgr_o *__this_00;
		LevelMgr_o *pLVar5;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar6;
		UnityEngine_Behaviour_o *pUVar7;
		GridSpriteObj_o *pGVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		TimeMgr_o *pTVar10;
		InfoDB_o *pIVar11;
		GridPieceInfo_array *pGVar12;
		EnemyMeshController_o *pEVar13;
		UnityEngine_Object_o *pUVar14;
		UnityEngine_Animator_o *pUVar15;
		UnityEngine_Animator_array *pUVar16;
		GridMgr_o *pGVar17;
		code *pcVar18;
		char cVar19;
		bool bVar20;
		GridPieceInfo_o *pGVar21;
		EnemyMeshController_o *pEVar22;
		UnityEngine_MaterialPropertyBlock_o *pUVar23;
		UnityEngine_Transform_o *pUVar24;
		UnityEngine_Vector3_o *pUVar25;
		UnityEngine_GameObject_o *__this_01;
		System_Action_o *pSVar26;
		DelegateUtl_NoArgsEvent_o *pDVar27;
		DelegateUtl_NoArgsEvent_o *pDVar28;
		uint uVar29;
		DelegateUtl_NoArgsEvent_o *pDVar30;
		DelegateUtl_NoArgsEvent_o *pDVar31;
		longlong lVar32;
		float fVar33;
		float fVar34;
		float fVar35;
		UnityEngine_Color_o aUStack_38 [2];

		if (DAT_183441f02 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_MaterialPropertyBlock_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13941/*"_Blending"*/);
			FUN_1802b54c0(&StringLiteral_15425/*"_RandomSeed"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			DAT_183441f02 = '\x01';
		}
		this->Inst = inst;
		thunk_FUN_180331db0(&this->Inst,inst);
		pGVar3 = this->Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fea6d;
		pGVar3->Obj = this;
		thunk_FUN_180331db0(&pGVar3->Obj,this);
		pGVar4 = this->klass;
		this->IsActive = true;
		this->_isHitFlashing = false;
		cVar19 = (*(pGVar4->vtable)._13_ShouldSpawnMesh.methodPtr)(this);
		if (cVar19 == '\0') {
			pEVar22 = this->MeshController;
			bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar22,(UnityEngine_Object_o *)0x0);
			if (bVar20) {
				pEVar22 = this->MeshController;
				if ((inst == (GridPieceInst_o *)0x0) || (pGVar21 = GridPieceInst__GetInfo(inst),pEVar22 == (EnemyMeshController_o *)0x0)) goto LAB_1803fea6d;
				EnemyMeshController__Init(pEVar22,pGVar21);
			}
		}
		else {
			__this_00 = PoolMgr_TypeInfo->static_fields->I;
			pLVar5 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar5 == (LevelMgr_o *)0x0) || (__this_00 == (PoolMgr_o *)0x0)) goto LAB_1803fea6d;
			pEVar22 = PoolMgr__CreateEnemyMesh(__this_00,this,pLVar5->CurLevel);
			this->MeshController = pEVar22;
			thunk_FUN_180331db0(&this->MeshController);
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar34 = (pUVar9->zeroVector).y;
			fVar33 = (pUVar9->zeroVector).z;
			this->_defaultMeshPos.x = (pUVar9->zeroVector).x;
			this->_defaultMeshPos.y = fVar34;
			this->_defaultMeshPos.z = fVar33;
		}
		GridPieceObj__RefreshSimplifiedGraphics(this);
		pEVar22 = this->MeshController;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar22,(UnityEngine_Object_o *)0x0);
		if (bVar20) {
			pEVar22 = this->MeshController;
			if (pEVar22 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
			pFVar6 = pEVar22->GPUAnimator;
			bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar6,(UnityEngine_Object_o *)0x0);
			if (!bVar20) goto LAB_1803fe0e9;
			pEVar22 = this->MeshController;
			if ((pEVar22 == (EnemyMeshController_o *)0x0) || (pFVar6 = pEVar22->GPUAnimator,pFVar6 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) goto LAB_1803fea6d;
			FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator__CreatePropertyBlock(pFVar6);
			pEVar22 = this->MeshController;
			if ((pEVar22 == (EnemyMeshController_o *)0x0) || (pFVar6 = pEVar22->GPUAnimator,pFVar6 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) goto LAB_1803fea6d;
			pUVar23 = pFVar6->_materialPropertyBlock_k__BackingField;
			this->_matBlock = pUVar23;
	LAB_1803fe116:
			thunk_FUN_180331db0(&this->_matBlock,pUVar23);
		}
		else {
	LAB_1803fe0e9:
			if (this->_matBlock == (UnityEngine_MaterialPropertyBlock_o *)0x0) {
				pUVar23 = (UnityEngine_MaterialPropertyBlock_o *)thunk_FUN_1802f0450(UnityEngine_MaterialPropertyBlock_TypeInfo);
				UnityEngine_MaterialPropertyBlock___ctor(pUVar23);
				this->_matBlock = pUVar23;
				goto LAB_1803fe116;
			}
		}
		pUVar23 = this->_matBlock;
		fVar33 = UnityEngine_Random__get_value();
		if (pUVar23 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_1803fea6d;
		UnityEngine_MaterialPropertyBlock__SetFloat(pUVar23,"_RandomSeed",fVar33 * 10000.0);
		pUVar23 = this->_matBlock;
		if (pUVar23 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_1803fea6d;
		UnityEngine_MaterialPropertyBlock__SetFloat(pUVar23,"_HitEffectBlend",0.0);
		pUVar23 = this->_matBlock;
		if (pUVar23 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_1803fea6d;
		UnityEngine_MaterialPropertyBlock__SetFloat(pUVar23,"_Blending",0.0);
		this->RefreshMat() /*virtual slot 14*/;
		cVar19 = (*(this->klass->vtable)._21_IsBottomOfStack.methodPtr)(this);
		if (cVar19 == '\0') {
			pUVar7 = (UnityEngine_Behaviour_o *)this->Col;
			if (pUVar7 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1803fea6d;
			UnityEngine_Behaviour__set_enabled(pUVar7,false);
		}
		pGVar8 = this->SpriteObj;
		pDVar31 = (DelegateUtl_NoArgsEvent_o *)0x0;
		this->_numTimesAttackedPlayer = 0;
		this->IsGonnaGetThorned = false;
		this->_gotSpiked = false;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
		if (bVar20) {
			pGVar8 = this->SpriteObj;
			if ((pGVar8 == (GridSpriteObj_o *)0x0) || (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar8),pUVar24 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803fea6d;
			aUStack_38[0].b = this->_defaultSpritePos.z;
			aUStack_38[0].r = this->_defaultSpritePos.x;
			aUStack_38[0].g = this->_defaultSpritePos.y;
			UnityEngine_Transform__set_localPosition(pUVar24,(UnityEngine_Vector3_o *)aUStack_38);
		}
		pEVar22 = this->MeshController;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar22,(UnityEngine_Object_o *)0x0);
		if (bVar20) {
			aUStack_38[0].r = this->_defaultMeshPos.x;
			aUStack_38[0].g = this->_defaultMeshPos.y;
			fVar33 = this->_defaultMeshPos.z;
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
			uVar1._0_4_ = (pUVar9->zeroVector).x;
			uVar1._4_4_ = (pUVar9->zeroVector).y;
			fVar34 = aUStack_38[0].r - (float)uVar1;
			fVar35 = aUStack_38[0].g - SUB84(uVar1,4);
			fVar33 = fVar33 - (pUVar9->zeroVector).z;
			pEVar22 = this->MeshController;
			aUStack_38[0]._0_8_ = uVar1;
			if (pEVar22 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
			if (fVar35 * fVar35 + fVar34 * fVar34 + fVar33 * fVar33 < 9.999999e-11) {
				pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar22);
				if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_1803fea6d;
				pUVar25 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)aUStack_38,pUVar24);
				fVar34 = pUVar25->y;
				fVar33 = pUVar25->z;
				this->_defaultMeshPos.x = pUVar25->x;
				this->_defaultMeshPos.y = fVar34;
				this->_defaultMeshPos.z = fVar33;
			}
			else {
				pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pEVar22);
				if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_1803fea6d;
				aUStack_38[0].b = this->_defaultMeshPos.z;
				aUStack_38[0].r = this->_defaultMeshPos.x;
				aUStack_38[0].g = this->_defaultMeshPos.y;
				UnityEngine_Transform__set_localPosition(pUVar24,(UnityEngine_Vector3_o *)aUStack_38);
			}
			pEVar22 = this->MeshController;
			if (pEVar22 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
			pUVar24 = pEVar22->BotOnlyWrapper;
			bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar24,(UnityEngine_Object_o *)0x0);
			if (bVar20) {
				pEVar22 = this->MeshController;
				if ((pEVar22 == (EnemyMeshController_o *)0x0) || (pUVar24 = pEVar22->BotOnlyWrapper, pUVar24 == (UnityEngine_Transform_o *)0x0)) goto LAB_1803fea6d;
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar24);
				bVar20 = (bool)this->IsBottomOfStack() /*virtual slot 21*/;
				if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_1803fea6d;
				UnityEngine_GameObject__SetActive(__this_01,bVar20);
			}
		}
		this->ResetScale() /*virtual slot 67*/;
		this->ResetSprite() /*virtual slot 65*/;
		(*(this->klass->vtable)._66_ResetRot.methodPtr)(this);
		if (DAT_183441f12 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f12 = '\x01';
		}
		pGVar8 = this->SpriteObj;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
		if (bVar20) {
			pGVar8 = this->SpriteObj;
			if (pGVar8 == (GridSpriteObj_o *)0x0) goto LAB_1803fea6d;
			aUStack_38[0].r = 1.0;
			aUStack_38[0].g = 1.0;
			aUStack_38[0].b = 1.0;
			aUStack_38[0].a = 1.0;
			GridSpriteObj__SetColor(pGVar8,aUStack_38);
		}
		pTVar10 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_1803fea6d;
		this->SpawnTime = pTVar10->_gameTime;
		this->_isTilting = false;
		this->_isBouncing = false;
		fVar33 = UnityEngine_Random__get_value();
		this->_walkTime = fVar33 * 10.0;
		fVar33 = UnityEngine_Random__Range(1.25,1.75);
		pGVar3 = this->Inst;
		this->_walkBounceSpeed = fVar33;
		this->_lastAttackTime = -999.0;
		this->_isRunningCurse = false;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fea6d;
		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar11 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar11 == (InfoDB_o *)0x0) || (pGVar12 = pIVar11->GridPieces, pGVar12 == (GridPieceInfo_array *)0x0)) goto LAB_1803fea6d;
		uVar29 = pGVar3->Type;
		if (*(uint *)&pGVar12->max_length <= uVar29) {
	LAB_1803fea67:
			FUN_1802b5700();
			pcVar18 = (code *)swi(3);
			(*pcVar18)();
			return;
		}
		pGVar21 = pGVar12->m_Items[(int)uVar29];
		if (pGVar21 == (GridPieceInfo_o *)0x0) goto LAB_1803fea6d;
		fVar33 = pGVar21->GridWidth;
		pGVar4 = this->klass;
		this->_size.y = pGVar21->GridHeight * 1.125;
		this->_size.x = fVar33 * 1.125;
		(*(pGVar4->vtable)._12_InitShadow.methodPtr)(this);
		pEVar22 = this->MeshController;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar22,(UnityEngine_Object_o *)0x0);
		if (bVar20) {
			pEVar22 = this->MeshController;
			if (pEVar22 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
			pUVar24 = pEVar22->WrapperChar;
			UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar24,(UnityEngine_Object_o *)0x0);
			pEVar22 = this->MeshController;
			cVar19 = (*(this->klass->vtable)._22_IsTopOfStack.methodPtr)(this);
			if (cVar19 == '\0') {
				iVar2 = this->Type;
				bVar20 = StatUtl__IsRider(iVar2);
				if (bVar20) goto LAB_1803fe726;
				iVar2 = this->Type;
				bVar20 = StatUtl__IsEndBoss(iVar2);
				if (bVar20) goto LAB_1803fe726;
				pEVar13 = this->MeshController;
				if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
				pUVar14 = (UnityEngine_Object_o *)pEVar13->RendPlatform;
				bVar20 = UnityEngine_Object__op_Equality(pUVar14,(UnityEngine_Object_o *)0x0);
			}
			else {
	LAB_1803fe726:
				bVar20 = true;
			}
			if (pEVar22 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
			EnemyMeshController__SetCharVisible(pEVar22,bVar20);
			pEVar22 = this->MeshController;
			if (pEVar22 == (EnemyMeshController_o *)0x0) goto LAB_1803fea6d;
			pUVar14 = (UnityEngine_Object_o *)pEVar22->AnimController;
			bVar20 = UnityEngine_Object__op_Inequality(pUVar14,(UnityEngine_Object_o *)0x0);
			if (bVar20) {
				pEVar22 = this->MeshController;
				if ((pEVar22 == (EnemyMeshController_o *)0x0) || (pUVar7 = (UnityEngine_Behaviour_o *)pEVar22->AnimController,pUVar7 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_1803fea6d;
				bVar20 = UnityEngine_Behaviour__get_isActiveAndEnabled(pUVar7);
				if (bVar20) {
					pEVar22 = this->MeshController;
					if (pEVar22 != (EnemyMeshController_o *)0x0) {
						pUVar15 = pEVar22->AnimController;
						fVar33 = UnityEngine_Random__get_value();
						if (pUVar15 != (UnityEngine_Animator_o *)0x0) {
							UnityEngine_Animator__Play(pUVar15,0,0,fVar33 * 3.0);
							pEVar22 = this->MeshController;
							if (pEVar22 != (EnemyMeshController_o *)0x0) {
								lVar32 = 0x20;
								pDVar28 = pDVar31;
								while (pUVar16 = pEVar22->ExtraAnimators,pUVar16 != (UnityEngine_Animator_array *)0x0) {
									uVar29 = (uint)pDVar28;
									if (*(int *)&pUVar16->max_length <= (int)uVar29) goto LAB_1803fe88f;
									pEVar22 = this->MeshController;
									if ((pEVar22 == (EnemyMeshController_o *)0x0) || (pUVar16 = pEVar22->ExtraAnimators,pUVar16 == (UnityEngine_Animator_array *)0x0)) break;
									if (*(uint *)&pUVar16->max_length <= uVar29) goto LAB_1803fea67;
									pUVar15 = *(UnityEngine_Animator_o **)((longlong)pUVar16->m_Items + lVar32 + -0x20);
									fVar33 = UnityEngine_Random__get_value();
									if (pUVar15 == (UnityEngine_Animator_o *)0x0) break;
									UnityEngine_Animator__Play(pUVar15,0,0,fVar33 * 3.0);
									pEVar22 = this->MeshController;
									pDVar28 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar29 + 1);
									lVar32 = lVar32 + 8;
									if (pEVar22 == (EnemyMeshController_o *)0x0) break;
								}
							}
						}
					}
					goto LAB_1803fea6d;
				}
			}
		}
	LAB_1803fe88f:
		pTVar10 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar10 != (TimeMgr_o *)0x0) {
			pDVar28 = pTVar10->OnGameSpeedChanged;
			pSVar26 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar26,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._80_OnGameSpeedChanged.method);
			pDVar27 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar28,(System_Delegate_o *)pSVar26);
			pDVar28 = pDVar31;
			if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pTVar10->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar30 = pDVar31;
				if (pDVar27->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar30 = pDVar27;
				}
				if (pDVar30 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar27);
					pcVar18 = (code *)swi(3);
					(*pcVar18)();
					return;
				}
				pTVar10->OnGameSpeedChanged = pDVar30;
				if (pDVar27->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar28 = pDVar27;
				}
				if (pDVar28 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar27,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar18 = (code *)swi(3);
					(*pcVar18)();
					return;
				}
			}
			thunk_FUN_180331db0(&pTVar10->OnGameSpeedChanged,pDVar28);
			pGVar17 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar17 != (GridMgr_o *)0x0) {
				pDVar28 = pGVar17->OnTacticsStateChanged;
				pSVar26 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar26,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._80_OnGameSpeedChanged.method);
				pDVar28 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar28,(System_Delegate_o *)pSVar26);
				if (pDVar28 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pGVar17->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar27 = pDVar31;
					if (pDVar28->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar27 = pDVar28;
					}
					if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar28);
						pcVar18 = (code *)swi(3);
						(*pcVar18)();
						return;
					}
					pGVar17->OnTacticsStateChanged = pDVar27;
					if (pDVar28->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar31 = pDVar28;
					}
					if (pDVar31 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar28,DelegateUtl_NoArgsEvent_TypeInfo);
						pcVar18 = (code *)swi(3);
						(*pcVar18)();
						return;
					}
				}
				thunk_FUN_180331db0(&pGVar17->OnTacticsStateChanged,pDVar31);
				this->OnGameSpeedChanged() /*virtual slot 80*/;
				this->AttackTgt = (GridPieceObj_o *)0x0;
				thunk_FUN_180331db0(&this->AttackTgt,0);
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				this->InitChildren() /*virtual slot 15*/;
				return;
			}
		}
	LAB_1803fea6d:
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		(*pcVar18)();
		return;
	}

	// RVA: 0x402560 Offset: 0x401960 VA: 0x180402560
	public void RefreshSimplifiedGraphics()
	{
		// Ghidra: void GridPieceObj__RefreshSimplifiedGraphics(GridPieceObj_o *this, MethodInfo *method)
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar1;
		UnityEngine_Object_o *pUVar2;
		UnityEngine_Component_o *pUVar3;
		UnityEngine_SkinnedMeshRenderer_array *pUVar4;
		UnityEngine_MeshRenderer_array *pUVar5;
		code *pcVar6;
		bool bVar7;
		bool bVar8;
		char cVar9;
		MEC_CoroutineHandle_o MVar10;
		UnityEngine_GameObject_o *pUVar11;
		System_Collections_Generic_IEnumerator_float__o *pSVar12;
		EnemyMeshController_o *pEVar13;
		uint uVar14;
		longlong lVar15;

		if (DAT_183441f03 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f03 = '\x01';
		}
		pEVar13 = this->MeshController;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar13,(UnityEngine_Object_o *)0x0);
		if (!bVar7) {
			return;
		}
		pEVar13 = this->MeshController;
		if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
		bVar7 = EnemyMeshController__ShouldSimplify(pEVar13);
		MVar10._id = (MEC_CoroutineHandle_Fields)this->_simpleAnim._id;
		MEC_Timing__KillCoroutines(MVar10);
		pEVar13 = this->MeshController;
		if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
		pFVar1 = pEVar13->GPUAnimator;
		bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar1,(UnityEngine_Object_o *)0x0);
		pEVar13 = this->MeshController;
		if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
		if (bVar8) {
			pFVar1 = pEVar13->GPUAnimator;
			if (pFVar1 == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) goto LAB_180402b77;
			pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pFVar1);
			if (bVar7) {
				bVar8 = false;
			}
			else {
				cVar9 = (*(this->klass->vtable)._22_IsTopOfStack.methodPtr)(this);
				if (cVar9 == '\0') {
					pEVar13 = this->MeshController;
					if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
					pUVar2 = (UnityEngine_Object_o *)pEVar13->RendPlatform;
					bVar8 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
				}
				else {
					bVar8 = true;
				}
			}
			if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180402b77;
			UnityEngine_GameObject__SetActive(pUVar11,bVar8);
			pEVar13 = this->MeshController;
			if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
			pUVar2 = (UnityEngine_Object_o *)pEVar13->SimplifiedChar;
			bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pEVar13 = this->MeshController;
				if (((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar3 = (UnityEngine_Component_o *)pEVar13->SimplifiedChar,pUVar3 == (UnityEngine_Component_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180402b77;
				UnityEngine_GameObject__SetActive(pUVar11,bVar7);
			}
			pEVar13 = this->MeshController;
			if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
			pUVar2 = (UnityEngine_Object_o *)pEVar13->RendChar;
			bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pEVar13 = this->MeshController;
				if (((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar3 = (UnityEngine_Component_o *)pEVar13->RendChar,pUVar3 == (UnityEngine_Component_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180402b77;
				UnityEngine_GameObject__SetActive(pUVar11,false);
			}
			pEVar13 = this->MeshController;
			if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
			pUVar2 = (UnityEngine_Object_o *)pEVar13->RendPlatform;
			bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pEVar13 = this->MeshController;
				if ((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar3 = (UnityEngine_Component_o *)pEVar13->RendPlatform,pUVar3 == (UnityEngine_Component_o *)0x0)) goto LAB_180402b77;
				pUVar11 = UnityEngine_Component__get_gameObject(pUVar3);
				if ((bVar7) || (cVar9 = this->IsTopOfStack() /*virtual slot 22*/, cVar9 == '\0')) {
					cVar9 = '\x01';
				}
				else {
					pEVar13 = this->MeshController;
					if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
					cVar9 = pEVar13->GPUAnimatorHasSeparatePlatform;
				}
				if (pUVar11 == (UnityEngine_GameObject_o *)0x0) goto LAB_180402b77;
				UnityEngine_GameObject__SetActive(pUVar11,cVar9 != '\0');
			}
			if (bVar7) {
				pEVar13 = this->MeshController;
				if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
				pUVar2 = (UnityEngine_Object_o *)pEVar13->SimplifiedChar;
				bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
				if (bVar8) {
					pEVar13 = this->MeshController;
					if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
					pUVar2 = (UnityEngine_Object_o *)pEVar13->AnimController;
					bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
					goto LAB_1804029f4;
				}
			}
		}
		else {
			pUVar2 = (UnityEngine_Object_o *)pEVar13->SimplifiedChar;
			bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
			if (bVar8) {
				pEVar13 = this->MeshController;
				if (pEVar13 == (EnemyMeshController_o *)0x0) goto LAB_180402b77;
				pUVar2 = (UnityEngine_Object_o *)pEVar13->AnimController;
				bVar8 = UnityEngine_Object__op_Inequality(pUVar2,(UnityEngine_Object_o *)0x0);
				if (bVar8) {
					pEVar13 = this->MeshController;
					if (((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar3 = (UnityEngine_Component_o *)pEVar13->SimplifiedChar,pUVar3 == (UnityEngine_Component_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180402b77;
					UnityEngine_GameObject__SetActive(pUVar11,bVar7);
					pEVar13 = this->MeshController;
					if (((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar3 = (UnityEngine_Component_o *)pEVar13->AnimController,pUVar3 == (UnityEngine_Component_o *)0x0)) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180402b77;
					UnityEngine_GameObject__SetActive(pUVar11,!bVar7);
					bVar8 = bVar7;
	LAB_1804029f4:
					if (bVar8 != false) {
						pSVar12 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._11__RunSimpleAnim.methodPtr)(this);
						pUVar11 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						pSVar12 = MECExtensionMethods__CancelWith(pSVar12,pUVar11);
						MVar10 = MEC_Timing__RunCoroutine(pSVar12);
						this->_simpleAnim._id = (int32_t)MVar10._id;
					}
				}
			}
		}
		pEVar13 = this->MeshController;
		if (((pEVar13 != (EnemyMeshController_o *)0x0) && (pUVar4 = pEVar13->ExtraChars, pUVar4 != (UnityEngine_SkinnedMeshRenderer_array *)0x0)) && (pUVar5 = pEVar13->SimplifiedExtraChars,pUVar5 != (UnityEngine_MeshRenderer_array *)0x0)) {
			if (*(int *)&pUVar4->max_length != *(int *)&pUVar5->max_length) {
				return;
			}
			pEVar13 = this->MeshController;
			uVar14 = 0;
			lVar15 = 0x20;
			while (pUVar4 = pEVar13->ExtraChars,pUVar4 != (UnityEngine_SkinnedMeshRenderer_array *)0x0) {
				if (*(int *)&pUVar4->max_length <= (int)uVar14) {
					return;
				}
				pEVar13 = this->MeshController;
				if ((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar4 = pEVar13->ExtraChars,pUVar4 == (UnityEngine_SkinnedMeshRenderer_array *)0x0)) break;
				if (*(uint *)&pUVar4->max_length <= uVar14) {
	LAB_180402b7d:
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar4->m_Items + lVar15 + -0x20);
				if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar11,!bVar7);
				pEVar13 = this->MeshController;
				if ((pEVar13 == (EnemyMeshController_o *)0x0) || (pUVar5 = pEVar13->SimplifiedExtraChars,pUVar5 == (UnityEngine_MeshRenderer_array *)0x0)) break;
				if (*(uint *)&pUVar5->max_length <= uVar14) goto LAB_180402b7d;
				pUVar3 = *(UnityEngine_Component_o **)((longlong)pUVar5->m_Items + lVar15 + -0x20);
				if ((pUVar3 == (UnityEngine_Component_o *)0x0) || (pUVar11 = UnityEngine_Component__get_gameObject(pUVar3),pUVar11 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(pUVar11,bVar7);
				pEVar13 = this->MeshController;
				uVar14 = uVar14 + 1;
				lVar15 = lVar15 + 8;
				if (pEVar13 == (EnemyMeshController_o *)0x0) break;
			}
		}
	LAB_180402b77:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunSimpleAnim>d__46))]
	// RVA: 0x405380 Offset: 0x404780 VA: 0x180405380 Slot: 11
	protected virtual IEnumerator<float> _RunSimpleAnim()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunSimpleAnim(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f04 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunSimpleAnim>d__46_TypeInfo);
			DAT_183441f04 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunSimpleAnim>d__46_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3FDB90 Offset: 0x3FCF90 VA: 0x1803FDB90
	public void InitShadow(Sprite sprShadow)
	{
		// Ghidra: void GridPieceObj__InitShadow(GridPieceObj_o *this, UnityEngine_Sprite_o *sprShadow, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		GridPieceInst_o *pGVar2;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		GridPieceInfo_o *pGVar5;
		PoolMgr_o *__this_00;
		UnityEngine_SpriteRenderer_o *pUVar6;
		UnityEngine_Quaternion_StaticFields *pUVar7;
		code *pcVar8;
		bool bVar9;
		GridPieceShadow_o *pGVar10;
		UnityEngine_Transform_o *pUVar11;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f05 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_183441f05 = '\x01';
		}
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)sprShadow,(UnityEngine_Object_o *)0x0);
		if (!bVar9) {
			return;
		}
		pGVar2 = this->Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
				uVar1 = pGVar2->Type;
				if (*(uint *)&pGVar4->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				pGVar5 = pGVar4->m_Items[(int)uVar1];
				__this_00 = PoolMgr_TypeInfo->static_fields->I;
				if (__this_00 != (PoolMgr_o *)0x0) {
					pGVar10 = PoolMgr__CreateShadow(__this_00,this);
					this->Shadow = pGVar10;
					thunk_FUN_180331db0(&this->Shadow,pGVar10);
					pGVar10 = this->Shadow;
					if ((pGVar10 != (GridPieceShadow_o *)0x0) && (pUVar6 = pGVar10->Rend, pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0)) {
						UnityEngine_SpriteRenderer__set_sprite(pUVar6,sprShadow);
						pGVar10 = this->Shadow;
						if ((pGVar10 != (GridPieceShadow_o *)0x0) && (pUVar6 = pGVar10->Rend, pUVar6 != (UnityEngine_SpriteRenderer_o *)0x0)) {
							UStack_18.r = 0.0;
							UStack_18.g = 0.0;
							UStack_18.b = 0.0;
							UStack_18.a = 0.175;
							UnityEngine_SpriteRenderer__set_color(pUVar6,&UStack_18);
							pGVar10 = this->Shadow;
							if (((pGVar10 != (GridPieceShadow_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),pGVar5 != (GridPieceInfo_o *)0x0)) && (pUVar11 != (UnityEngine_Transform_o *)0x0)) {
								UStack_18.b = pGVar5->ShadowScale.z;
								UStack_18.r = pGVar5->ShadowScale.x;
								UStack_18.g = pGVar5->ShadowScale.y;
								UnityEngine_Transform__set_localScale(pUVar11,(UnityEngine_Vector3_o *)&UStack_18);
								pGVar10 = this->Shadow;
								if (pGVar10 != (GridPieceShadow_o *)0x0) {
									pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10);
									if (DAT_183441ca0 == '\0') {
										FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
										DAT_183441ca0 = '\x01';
									}
									pUVar7 = UnityEngine_Quaternion_TypeInfo->static_fields;
									if (pUVar11 != (UnityEngine_Transform_o *)0x0) {
										UStack_18.r = (pUVar7->identityQuaternion).x;
										UStack_18.g = (pUVar7->identityQuaternion).y;
										UStack_18.b = (pUVar7->identityQuaternion).z;
										UStack_18.a = (pUVar7->identityQuaternion).w;
										UnityEngine_Transform__set_localRotation(pUVar11,(UnityEngine_Quaternion_o *)&UStack_18);
										pGVar10 = this->Shadow;
										if ((pGVar10 != (GridPieceShadow_o *)0x0) && (pUVar11 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),pUVar11 != (UnityEngine_Transform_o *)0x0)) {
											UStack_18.b = pGVar5->ShadowPlacement.z;
											UStack_18.r = pGVar5->ShadowPlacement.x;
											UStack_18.g = pGVar5->ShadowPlacement.y;
											UnityEngine_Transform__set_localPosition(pUVar11,(UnityEngine_Vector3_o *)&UStack_18);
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
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x3FD910 Offset: 0x3FCD10 VA: 0x1803FD910 Slot: 12
	public virtual void InitShadow()
	{
		// Ghidra: void GridPieceObj__InitShadow(GridPieceObj_o *this, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		int32_t p;
		GridPieceShadow_o *x;
		GridPieceInst_o *__this_00;
		IconMgr_o *pIVar3;
		code *pcVar4;
		bool bVar5;
		char cVar6;
		GridPieceInfo_o *pGVar7;
		UnityEngine_Object_o *x_00;

		if (DAT_183441f06 == '\0') {
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f06 = '\x01';
		}
		x = this->Shadow;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if ((bVar5) && (cVar6 = (*(this->klass->vtable)._21_IsBottomOfStack.methodPtr)(this), cVar6 != '\0')) {
			__this_00 = this->Inst;
			if ((__this_00 == (GridPieceInst_o *)0x0) || (pGVar7 = GridPieceInst__GetInfo(__this_00),pGVar7 == (GridPieceInfo_o *)0x0)) goto LAB_1803fdb84;
			x_00 = (UnityEngine_Object_o *)pGVar7->SprShadow;
			bVar5 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				p = this->Type;
				bVar5 = StatUtl__IsEndBoss(p);
				if (!bVar5) {
					pfVar1 = &pGVar7->GridWidth;
					if (*pfVar1 <= 1.0 && *pfVar1 != 1.0) {
						pIVar3 = IconMgr_TypeInfo->static_fields->I;
						if (pIVar3 == (IconMgr_o *)0x0) goto LAB_1803fdb84;
						x_00 = (UnityEngine_Object_o *)pIVar3->SprShadowSmall;
					}
					else {
						fVar2 = pGVar7->GridWidth;
						if (fVar2 == 1.0) {
							fVar2 = pGVar7->GridHeight;
							if (fVar2 == 1.0) {
								pIVar3 = IconMgr_TypeInfo->static_fields->I;
								if (pIVar3 == (IconMgr_o *)0x0) {
	LAB_1803fdb84:
									FUN_1802b5710();
									pcVar4 = (code *)swi(3);
									(*pcVar4)();
									return;
								}
								x_00 = (UnityEngine_Object_o *)pIVar3->SprShadow1x1;
							}
							else if (fVar2 == 2.0) {
								pIVar3 = IconMgr_TypeInfo->static_fields->I;
								if (pIVar3 == (IconMgr_o *)0x0) goto LAB_1803fdb84;
								x_00 = (UnityEngine_Object_o *)pIVar3->SprShadow1x2;
							}
						}
						else if (fVar2 == 2.0) {
							fVar2 = pGVar7->GridHeight;
							if (fVar2 == 1.0) {
								pIVar3 = IconMgr_TypeInfo->static_fields->I;
								if (pIVar3 == (IconMgr_o *)0x0) goto LAB_1803fdb84;
								x_00 = (UnityEngine_Object_o *)pIVar3->SprShadow2x1;
							}
							else if (fVar2 == 2.0) {
								pIVar3 = IconMgr_TypeInfo->static_fields->I;
								if (pIVar3 == (IconMgr_o *)0x0) goto LAB_1803fdb84;
								x_00 = (UnityEngine_Object_o *)pIVar3->SprShadowTriple;
							}
						}
						else if (fVar2 == 3.0) {
							pIVar3 = IconMgr_TypeInfo->static_fields->I;
							if (pIVar3 == (IconMgr_o *)0x0) goto LAB_1803fdb84;
							x_00 = (UnityEngine_Object_o *)pIVar3->SprShadowTetris;
						}
					}
				}
			}
			GridPieceObj__InitShadow(this,(UnityEngine_Sprite_o *)x_00);
		}
		return;
	}

	// RVA: 0x4048A0 Offset: 0x403CA0 VA: 0x1804048A0 Slot: 13
	public virtual bool ShouldSpawnMesh()
	{
		// Ghidra: bool GridPieceObj__ShouldSpawnMesh(GridPieceObj_o *this, MethodInfo *method)
		uint uVar1;
		InfoDB_o *pIVar2;
		GridPieceInfo_array *pGVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_183441f07 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441f07 = '\x01';
		}
		pIVar2 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar2 != (InfoDB_o *)0x0) && (pGVar3 = pIVar2->GridPieces, pGVar3 != (GridPieceInfo_array *)0x0)) {
			uVar1 = this->Type;
			if (*(uint *)&pGVar3->max_length <= uVar1) {
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			if (pGVar3->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
				bVar5 = GridPieceInfo__HasAltMeshes(pGVar3->m_Items[(int)uVar1]);
				return bVar5;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x402330 Offset: 0x401730 VA: 0x180402330 Slot: 14
	public virtual void RefreshMat()
	{
		// Ghidra: void GridPieceObj__RefreshMat(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		EnemyMeshController_o *pEVar1;
		GridPieceInst_o *pGVar2;
		MatMgr_o *pMVar3;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		code *pcVar4;
		bool bVar5;
		bool bVar6;
		float fVar7;
		float value;

		if (DAT_183441f08 == '\0') {
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14263/*"_CrackAmount"*/);
			DAT_183441f08 = '\x01';
		}
		bVar6 = false;
		if (this->_isHitFlashing == false) {
			pEVar1 = this->MeshController;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pGVar2 = this->Inst;
				if ((pGVar2 == (GridPieceInst_o *)0x0) || (pMVar3 = MatMgr_TypeInfo->static_fields->I, pMVar3 == (MatMgr_o *)0x0)) goto LAB_18040254f;
				MatMgr__ApplyStatusEffectProps(pMVar3,this->_matBlock,pGVar2->StatusEffectHash);
				bVar6 = true;
			}
		}
		else {
			pGVar2 = this->Inst;
			if ((pGVar2 == (GridPieceInst_o *)0x0) || (pMVar3 = MatMgr_TypeInfo->static_fields->I, pMVar3 == (MatMgr_o *)0x0)) goto LAB_18040254f;
			MatMgr__ApplyStatusEffectProps(pMVar3,this->_matBlock,pGVar2->StatusEffectHash);
		}
		p = this->Type;
		bVar5 = StatUtl__IsBoss(p);
		if ((bVar5) && (this->Type != 0x2d)) {
			pEVar1 = this->MeshController;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
			if ((!bVar5) || (this->Inst == (GridPieceInst_o *)0x0)) goto LAB_1804024f2;
			pGVar2 = this->Inst;
			__this_00 = this->_matBlock;
			value = 0.0;
			fVar7 = (float)pGVar2->CurHealth / (float)pGVar2->MaxHealth;
			if (fVar7 < 0.6) {
				value = 1.0 - fVar7 / 0.6;
			}
			if (__this_00 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_18040254f;
			UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,"_CrackAmount",value);
		}
		else {
	LAB_1804024f2:
			if (!bVar6) {
				return;
			}
		}
		pEVar1 = this->MeshController;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pEVar1 = this->MeshController;
			if (pEVar1 == (EnemyMeshController_o *)0x0) {
	LAB_18040254f:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			EnemyMeshController__ApplyMatBlock(pEVar1,this->_matBlock);
		}
		return;
	}

	// RVA: 0x3FC630 Offset: 0x3FBA30 VA: 0x1803FC630
	public float GetMeshCrackPct()
	{
		// Ghidra: float GridPieceObj__GetMeshCrackPct(GridPieceObj_o *this, MethodInfo *method)
		GridPieceInst_o *pGVar1;
		code *pcVar2;
		float fVar3;
		float fVar4;

		pGVar1 = this->Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			fVar4 = (float)pGVar1->CurHealth / (float)pGVar1->MaxHealth;
			fVar3 = 0.0;
			if (fVar4 < 0.6) {
				fVar3 = 1.0 - fVar4 / 0.6;
			}
			return fVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x3FD690 Offset: 0x3FCA90 VA: 0x1803FD690 Slot: 15
	protected virtual void InitChildren()
	{
		// Ghidra: void GridPieceObj__InitChildren(GridPieceObj_o *this, MethodInfo *method)
		float fVar1;
		float y;
		float moveSpeed;
		int32_t type;
		int32_t numTurns;
		GridPieceInst_o *pGVar2;
		longlong lVar3;
		UnityEngine_Component_o *__this_00;
		longlong *plVar4;
		code *pcVar5;
		SubGridPieceObj_array *pSVar6;
		GridPieceInst_o *pGVar7;
		UnityEngine_GameObject_o *__this_01;
		uint uVar8;
		longlong lVar9;
		double dVar10;

		if (DAT_183441f09 == '\0') {
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			DAT_183441f09 = '\x01';
		}
		pSVar6 = this->Children;
		uVar8 = 0;
		if (pSVar6 != (SubGridPieceObj_array *)0x0) {
			lVar9 = 0x20;
			while( true ) {
				if (*(int *)&pSVar6->max_length <= (int)uVar8) {
					return;
				}
				pGVar7 = this->Inst;
				if (pGVar7 == (GridPieceInst_o *)0x0) break;
				pGVar2 = this->Inst;
				type = pGVar7->Type;
				fVar1 = pGVar2->X;
				y = pGVar2->Y;
				numTurns = pGVar2->SpawnTurn;
				moveSpeed = pGVar2->MaxSpeed;
				pGVar7 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
				GridPieceInst___ctor(pGVar7,type,fVar1,y,numTurns,moveSpeed);
				pSVar6 = this->Children;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar8) {
	LAB_1803fd906:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				lVar3 = *(longlong *)((longlong)pSVar6->m_Items + lVar9 + -0x20);
				if ((lVar3 == 0) || (fVar1 = *(float *)(lVar3 + 0x1a8), pGVar7 == (GridPieceInst_o *)0x0)) break;
				if (DAT_183441efb == '\0') {
					FUN_1802b54c0(&System_Math_TypeInfo);
					DAT_183441efb = '\x01';
				}
				lVar3 = pGVar7->MaxHealth;
				dVar10 = (double)FUN_180002820((double)((float)lVar3 * fVar1));
				pGVar7->ChildIdx = uVar8;
				pGVar7->MaxHealth = (longlong)dVar10 / 2;
				pGVar7->CurHealth = (longlong)dVar10 / 2;
				pSVar6 = this->Children;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar8) goto LAB_1803fd906;
				__this_00 = *(UnityEngine_Component_o **)((longlong)pSVar6->m_Items + lVar9 + -0x20);
				if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject(__this_00),__this_01 == (UnityEngine_GameObject_o *)0x0)) break;
				UnityEngine_GameObject__SetActive(__this_01,true);
				pSVar6 = this->Children;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar8) goto LAB_1803fd906;
				lVar3 = *(longlong *)((longlong)pSVar6->m_Items + lVar9 + -0x20);
				if (lVar3 == 0) break;
				*(GridPieceObj_o **)(lVar3 + 0x1a0) = this;
				thunk_FUN_180331db0(lVar3 + 0x1a0,this);
				pSVar6 = this->Children;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar8) goto LAB_1803fd906;
				plVar4 = *(longlong **)((longlong)pSVar6->m_Items + lVar9 + -0x20);
				if (plVar4 == (longlong *)0x0) break;
				(**(code **)(*plVar4 + 0x1d8))(plVar4,pGVar7);
				pSVar6 = this->Children;
				uVar8 = uVar8 + 1;
				lVar9 = lVar9 + 8;
				if (pSVar6 == (SubGridPieceObj_array *)0x0) break;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3FC7E0 Offset: 0x3FBBE0 VA: 0x1803FC7E0 Slot: 16
	public virtual int GetNumActiveChildren()
	{
		// Ghidra: int32_t GridPieceObj__GetNumActiveChildren(GridPieceObj_o *this, MethodInfo *method)
		SubGridPieceObj_array *pSVar1;
		longlong lVar2;
		code *pcVar3;
		uint uVar4;
		int32_t iVar5;
		longlong lVar6;
		uint uVar7;

		pSVar1 = this->Children;
		uVar4 = 0;
		if (pSVar1 != (SubGridPieceObj_array *)0x0) {
			lVar6 = 0x20;
			uVar7 = uVar4;
			while( true ) {
				if (*(int *)&pSVar1->max_length <= (int)uVar4) {
					return uVar7;
				}
				if (*(uint *)&pSVar1->max_length <= uVar4) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					iVar5 = (*pcVar3)();
					return iVar5;
				}
				lVar2 = *(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20);
				if (lVar2 == 0) break;
				if ((*(longlong *)(lVar2 + 0x68) == 0) || (*(int *)(*(longlong *)(*(longlong *)((longlong)pSVar1->m_Items + lVar6 + -0x20) + 0x68) + 0x48) == 1)) {
					uVar4 = uVar4 + 1;
					lVar6 = lVar6 + 8;
				}
				else {
					uVar7 = uVar7 + 1;
					uVar4 = uVar4 + 1;
					lVar6 = lVar6 + 8;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 17
	public virtual void OnChildDied(SubGridPieceObj child)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x402B90 Offset: 0x401F90 VA: 0x180402B90 Slot: 18
	public virtual void RegisterColliders()
	{
		// Ghidra: void GridPieceObj__RegisterColliders(GridPieceObj_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		longlong *plVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183441f0a == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441f0a = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridMgr_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict,__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
			System_Collections_Generic_Dictionary<object,_object>__Add(__this_00,(Il2CppObject *)this->Col,(Il2CppObject *)this,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Add__);
			pSVar4 = this->Children;
			uVar5 = 0;
			if (pSVar4 != (SubGridPieceObj_array *)0x0) {
				lVar6 = 0x20;
				do {
					if (*(int *)&pSVar4->max_length <= (int)uVar5) {
						return;
					}
					if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					plVar2 = *(longlong **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
					if (plVar2 == (longlong *)0x0) break;
					(**(code **)(*plVar2 + 600))(plVar2,*(undefined8 *)(*plVar2 + 0x260));
					pSVar4 = this->Children;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
				} while (pSVar4 != (SubGridPieceObj_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F87B0 Offset: 0x3F7BB0 VA: 0x1803F87B0 Slot: 19
	public virtual void DeregisterColliders()
	{
		// Ghidra: void GridPieceObj__DeregisterColliders(GridPieceObj_o *this, MethodInfo *method)
		GridMgr_o *pGVar1;
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		longlong *plVar2;
		code *pcVar3;
		SubGridPieceObj_array *pSVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_183441f0b == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441f0b = '\x01';
		}
		pGVar1 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar1 != (GridMgr_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar1->PieceColDict,__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
			System_Collections_Generic_Dictionary<object,_object>__Remove(__this_00,(Il2CppObject *)this->Col,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_Remove__);
			pSVar4 = this->Children;
			uVar5 = 0;
			if (pSVar4 != (SubGridPieceObj_array *)0x0) {
				lVar6 = 0x20;
				do {
					if (*(int *)&pSVar4->max_length <= (int)uVar5) {
						return;
					}
					if (pSVar4 == (SubGridPieceObj_array *)0x0) break;
					if (*(uint *)&pSVar4->max_length <= uVar5) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					plVar2 = *(longlong **)((longlong)pSVar4->m_Items + lVar6 + -0x20);
					if (plVar2 == (longlong *)0x0) break;
					(**(code **)(*plVar2 + 0x268))(plVar2,*(undefined8 *)(*plVar2 + 0x270));
					pSVar4 = this->Children;
					uVar5 = uVar5 + 1;
					lVar6 = lVar6 + 8;
				} while (pSVar4 != (SubGridPieceObj_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3FC8F0 Offset: 0x3FBCF0 VA: 0x1803FC8F0 Slot: 20
	public virtual StackState GetStackState()
	{
		// Ghidra: int32_t GridPieceObj__GetStackState(GridPieceObj_o *this, MethodInfo *method)
		GridPieceInst_o *pGVar1;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		int32_t iVar4;

		pGVar1 = this->Inst;
		if (pGVar1 == (GridPieceInst_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			iVar4 = (*pcVar3)();
			return iVar4;
		}
		pGVar2 = pGVar1->AbovePiece;
		pGVar1 = pGVar1->BelowPiece;
		if (pGVar1 == (GridPieceInst_o *)0x0 || pGVar2 == (GridPieceInst_o *)0x0) {
			if (pGVar1 == (GridPieceInst_o *)0x0) {
				if (pGVar2 != (GridPieceInst_o *)0x0) {
					return 1;
				}
			}
			else if (pGVar2 == (GridPieceInst_o *)0x0) {
				return 3;
			}
			return 0;
		}
		return 2;
	}

	// RVA: 0x3FEB30 Offset: 0x3FDF30 VA: 0x1803FEB30 Slot: 21
	public virtual bool IsBottomOfStack()
	{
		// Ghidra: bool GridPieceObj__IsBottomOfStack(GridPieceObj_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->GetStackState() /*virtual slot 20*/;
		if (iVar1 == 1) {
			return true;
		}
		return iVar1 == 0;
	}

	// RVA: 0x3FEE10 Offset: 0x3FE210 VA: 0x1803FEE10 Slot: 22
	public virtual bool IsTopOfStack()
	{
		// Ghidra: bool GridPieceObj__IsTopOfStack(GridPieceObj_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->GetStackState() /*virtual slot 20*/;
		if (iVar1 == 3) {
			return true;
		}
		return iVar1 == 0;
	}

	// RVA: 0x404930 Offset: 0x403D30 VA: 0x180404930 Slot: 23
	public virtual void UpdateWalk()
	{
		// Ghidra: void GridPieceObj__UpdateWalk(GridPieceObj_o *this, MethodInfo *method)
		GridPieceInst_o *pGVar1;
		GridMgr_o *__this_00;
		TimeMgr_o *pTVar2;
		GridSpriteObj_o *__this_01;
		AnimCurveMgr_o *pAVar3;
		UnityEngine_AnimationCurve_o *__this_02;
		code *pcVar4;
		char cVar5;
		bool bVar6;
		UnityEngine_Transform_o *__this_03;
		float fVar7;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_183441f0c == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f0c = '\x01';
		}
		if ((this->_isTilting != false) || (this->_isBouncing != false)) {
			return;
		}
		pGVar1 = this->Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			if (pGVar1->CurState == 2) {
				return;
			}
			if (pGVar1->CurSpeed <= 0.0) {
				return;
			}
			cVar5 = (*(this->klass->vtable)._21_IsBottomOfStack.methodPtr)(this);
			if (cVar5 == '\0') {
				return;
			}
			__this_00 = GridMgr_TypeInfo->static_fields->I;
			if (__this_00 != (GridMgr_o *)0x0) {
				bVar6 = GridMgr__ShouldTimeMoveForward(__this_00);
				if (!bVar6) {
					return;
				}
				pGVar1 = this->Inst;
				if (pGVar1 != (GridPieceInst_o *)0x0) {
					bVar6 = GridPieceInst__IsFrozen(pGVar1);
					if (bVar6) {
						return;
					}
					pTVar2 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar2 != (TimeMgr_o *)0x0) {
						fVar7 = pTVar2->_gameDeltaTime + this->_walkTime;
						this->_walkTime = fVar7;
						fVar7 = (float)FUN_18034c010(fVar7 * this->_walkBounceSpeed);
						__this_01 = this->SpriteObj;
						if (__this_01 != (GridSpriteObj_o *)0x0) {
							__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
							aUStack_58[0].x = this->_defaultSpritePos.x;
							aUStack_58[0].y = this->_defaultSpritePos.y;
							aUStack_58[0].z = this->_defaultSpritePos.z;
							pAVar3 = AnimCurveMgr_TypeInfo->static_fields->I;
							if ((pAVar3 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar3->CrvWalk,__this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
								fVar8 = aUStack_58[0].x + 0.0;
								fVar9 = aUStack_58[0].y + 0.0;
								fVar7 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar7);
								aUStack_58[0].z = fVar7 * 0.04 + aUStack_58[0].z;
								if (__this_03 != (UnityEngine_Transform_o *)0x0) {
									aUStack_58[0].y = fVar9;
									aUStack_58[0].x = fVar8;
									UnityEngine_Transform__set_localPosition(__this_03,aUStack_58);
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4046E0 Offset: 0x403AE0 VA: 0x1804046E0
	public void SetPosition(Vector3 pos)
	{
		// Ghidra: void GridPieceObj__SetPosition(GridPieceObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		pos->z = -0.125;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = pos->z;
			UStack_18.x = pos->x;
			UStack_18.y = pos->y;
			UnityEngine_Transform__set_position(__this_00,&UStack_18);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3F78C0 Offset: 0x3F6CC0 VA: 0x1803F78C0
	public void AnimateEntry(float delay = 0)
	{
		// Ghidra: void GridPieceObj__AnimateEntry(GridPieceObj_o *this, float delay, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;
		UnityEngine_GameObject_o *gameObject;

		if (DAT_183441f0d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f0d = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_entryAnim._id;
		MEC_Timing__KillCoroutines(MVar1);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._24__AnimateEntry.methodPtr)(this,delay);
		gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		pSVar2 = MECExtensionMethods__CancelWith(pSVar2,gameObject);
		MVar1 = MEC_Timing__RunCoroutine(pSVar2);
		this->_entryAnim._id = (int32_t)MVar1._id;
		return;
	}

	// RVA: 0x3F7F10 Offset: 0x3F7310 VA: 0x1803F7F10
	public void CancelEntryAnim()
	{
		// Ghidra: void GridPieceObj__CancelEntryAnim(GridPieceObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GridPieceInst_o *pGVar1;
		GridPieceMarker_o *x;
		PoolMgr_o *__this_00;
		TrailVFX_o *x_00;
		FXMgr_o *__this_01;
		code *pcVar2;
		bool bVar3;

		if (DAT_183441f0e == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f0e = '\x01';
		}
		pGVar1 = this->Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			if (pGVar1->CurState == 4) {
				handle._id = (MEC_CoroutineHandle_Fields)this->_entryAnim._id;
				MEC_Timing__KillCoroutines(handle);
				x = this->_curMarker;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					__this_00 = PoolMgr_TypeInfo->static_fields->I;
					if (__this_00 == (PoolMgr_o *)0x0) goto LAB_1803f8091;
					PoolMgr__RemoveMarker(__this_00,this->_curMarker);
					this->_curMarker = (GridPieceMarker_o *)0x0;
					thunk_FUN_180331db0(&this->_curMarker);
				}
				x_00 = this->_entryTrail;
				bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					__this_01 = FXMgr_TypeInfo->static_fields->I;
					if (__this_01 == (FXMgr_o *)0x0) goto LAB_1803f8091;
					FXMgr__RemoveTrailVFX(__this_01,this->_entryTrail);
					this->_entryTrail = (TrailVFX_o *)0x0;
					thunk_FUN_180331db0(&this->_entryTrail);
				}
				pGVar1 = this->Inst;
				if (pGVar1 == (GridPieceInst_o *)0x0) goto LAB_1803f8091;
				GridPieceInst__SetState(pGVar1,0);
			}
			return;
		}
	LAB_1803f8091:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x404920 Offset: 0x403D20 VA: 0x180404920
	public void SkipEntryDelay()
	{
		// Ghidra: void GridPieceObj__SkipEntryDelay(GridPieceObj_o *this, MethodInfo *method)
		this->_curEntryDelay = 0.0;
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_AnimateEntry>d__66))]
	// RVA: 0x404B70 Offset: 0x403F70 VA: 0x180404B70 Slot: 24
	public virtual IEnumerator<float> _AnimateEntry(float delay = 0)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___AnimateEntry(GridPieceObj_o *this, float delay, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f0f == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_AnimateEntry>d__66_TypeInfo);
			DAT_183441f0f = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_AnimateEntry>d__66_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(float *)&__this_00->distanceJoint2D = delay;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 25
	protected virtual void OnEntryComplete()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3F88C0 Offset: 0x3F7CC0 VA: 0x1803F88C0 Slot: 26
	public virtual void DestroyTouchingPieces()
	{
		// Ghidra: void GridPieceObj__DestroyTouchingPieces(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_Collider2D____o *__this_00;
		GridMgr_o *pGVar2;
		System_Collections_Generic_Dictionary_object__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		GridPieceInst_o *__this_03;
		code *pcVar3;
		bool bVar4;
		char cVar5;
		int32_t iVar6;
		int64_t iVar7;
		Il2CppObject *pIVar8;
		ulonglong uVar9;
		ulonglong uVar10;
		longlong lVar11;
		int32_t aiStackX_8 [2];

		if (DAT_183441f10 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f10 = '\x01';
		}
		uVar9 = 0;
		aiStackX_8[0] = 0;
		pCVar1 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (ColMgr_o *)0x0) {
			iVar6 = ColMgr__OverlapCollider(pCVar1,this->Col,ColMgr_TypeInfo->static_fields->kLayerMaskEnemies,aiStackX_8);
			if (0 < iVar6) {
				lVar11 = 0x20;
				uVar10 = uVar9;
				do {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar1 == (ColMgr_o *)0x0) || (__this_00 = pCVar1->ColAlloc,__this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_1803f8baf;
					iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aiStackX_8[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
					if (iVar7 == 0) goto LAB_1803f8baf;
					if (*(uint *)(iVar7 + 0x18) <= (uint)uVar9) {
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						(*pcVar3)();
						return;
					}
					pIVar8 = *(Il2CppObject **)(lVar11 + iVar7);
					pGVar2 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar2 == (GridMgr_o *)0x0) || (__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)pGVar2->PieceColDict,__this_01 == (System_Collections_Generic_Dictionary_object__int__o *)0x0)) goto LAB_1803f8baf;
					bVar4 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_01,pIVar8,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_ContainsKey__);
					if (bVar4) {
						pGVar2 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar2 == (GridMgr_o *)0x0) || (__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)pGVar2->PieceColDict,__this_02 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_1803f8baf;
						pIVar8 = System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,pIVar8,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_GridPieceObj>_get_Item__);
						if (pIVar8 == (Il2CppObject *)0x0) goto LAB_1803f8baf;
						cVar5 = (*pIVar8->klass->vtable[0x33].methodPtr)(pIVar8);
						if (cVar5 == '\0') {
							p = *(int32_t *)&pIVar8[6].klass;
							bVar4 = StatUtl__IsBoss(p);
							if (!bVar4) {
								__this_03 = (GridPieceInst_o *)pIVar8[6].monitor;
								if (__this_03 == (GridPieceInst_o *)0x0) goto LAB_1803f8baf;
								bVar4 = GridPieceInst__CanBeDamaged(__this_03);
								if (bVar4) {
									if (__this_03->AbovePiece != (GridPieceInst_o *)0x0) {
										GridPieceInst__InstantKill(__this_03->AbovePiece,false);
									}
									__this_03->CurHealth = 0;
									GridPieceInst__OnKilled(__this_03);
								}
							}
						}
					}
					uVar9 = (ulonglong)((uint)uVar9 + 1);
					uVar10 = uVar10 + 1;
					lVar11 = lVar11 + 8;
				} while ((longlong)uVar10 < (longlong)iVar6);
			}
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (ColMgr_o *)0x0) {
				ColMgr__ReleaseColAlloc(pCVar1,aiStackX_8[0]);
				return;
			}
		}
	LAB_1803f8baf:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x403040 Offset: 0x402440 VA: 0x180403040 Slot: 27
	public virtual void Reset()
	{
		// Ghidra: void GridPieceObj__Reset(GridPieceObj_o *this, MethodInfo *method)
		int32_t *piVar1;
		MEC_CoroutineHandle_o MVar2;
		TimeMgr_o *pTVar3;
		GridMgr_o *pGVar4;
		FXMgr_o *pFVar5;
		InfoDB_o *pIVar6;
		GridPieceInfo_array *pGVar7;
		PoolMgr_o *pPVar8;
		UnityEngine_Behaviour_o *__this_00;
		GridSpriteObj_o *pGVar9;
		GridPieceShadow_o *x;
		AlertSprite_o *x_00;
		GridPieceMarker_o *x_01;
		UnityEngine_Component_o *__this_01;
		GridPieceInst_o *pGVar10;
		code *pcVar11;
		bool bVar12;
		System_Action_o *pSVar13;
		DelegateUtl_NoArgsEvent_o *pDVar14;
		System_Collections_Generic_List_StatusEffInd__o *pSVar15;
		StatusEffInd_o *ind;
		UnityEngine_Transform_o *__this_02;
		SubGridPieceObj_array *pSVar16;
		UnityEngine_GameObject_o *__this_03;
		int iVar17;
		uint uVar18;
		DelegateUtl_NoArgsEvent_o *pDVar19;
		DelegateUtl_NoArgsEvent_o *pDVar20;
		longlong lVar21;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f11 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f11 = '\x01';
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0);
		pDVar20 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (bVar12) {
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_180403826;
			pDVar14 = pTVar3->OnGameSpeedChanged;
			pSVar13 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			if (this == (GridPieceObj_o *)0x0) goto LAB_180403826;
			System_Action___ctor__ICF34(pSVar13,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._80_OnGameSpeedChanged.method);
			pDVar14 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar14,(System_Delegate_o *)pSVar13);
			if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pTVar3->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar19 = pDVar20;
				if (pDVar14->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar19 = pDVar14;
				}
				if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar14);
					pcVar11 = (code *)swi(3);
					(*pcVar11)();
					return;
				}
				pTVar3->OnGameSpeedChanged = pDVar19;
				pDVar19 = pDVar20;
				if (pDVar14->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar19 = pDVar14;
				}
				if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar14,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar11 = (code *)swi(3);
					(*pcVar11)();
					return;
				}
			}
			thunk_FUN_180331db0(&pTVar3->OnGameSpeedChanged);
		}
		pGVar4 = GridMgr_TypeInfo->static_fields->I;
		bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar4,(UnityEngine_Object_o *)0x0);
		if (bVar12) {
			pGVar4 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar4 == (GridMgr_o *)0x0) goto LAB_180403826;
			pDVar14 = pGVar4->OnTacticsStateChanged;
			pSVar13 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			if (this == (GridPieceObj_o *)0x0) goto LAB_180403826;
			System_Action___ctor__ICF34(pSVar13,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._80_OnGameSpeedChanged.method);
			pDVar14 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar14,(System_Delegate_o *)pSVar13);
			if (pDVar14 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pGVar4->OnTacticsStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar19 = pDVar20;
				if (pDVar14->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar19 = pDVar14;
				}
				if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar14);
					pcVar11 = (code *)swi(3);
					(*pcVar11)();
					return;
				}
				pGVar4->OnTacticsStateChanged = pDVar19;
				pDVar19 = pDVar20;
				if (pDVar14->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar19 = pDVar14;
				}
				if (pDVar19 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar14,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar11 = (code *)swi(3);
					(*pcVar11)();
					return;
				}
			}
			thunk_FUN_180331db0(&pGVar4->OnTacticsStateChanged);
		}
		pSVar15 = this->AttachedInds;
		pDVar14 = pDVar20;
		if (pSVar15 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
			while (iVar17 = (int)pDVar14, iVar17 < pSVar15->_size) {
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				pSVar15 = this->AttachedInds;
				if ((pSVar15 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (ind = (StatusEffInd_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar17,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),pFVar5 == (FXMgr_o *)0x0)) goto LAB_180403826;
				FXMgr__RemoveStatusEffInd(pFVar5,ind);
				pSVar15 = this->AttachedInds;
				pDVar14 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(iVar17 + 1);
				if (pSVar15 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_180403826;
			}
			pSVar15 = this->AttachedInds;
			if (pSVar15 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
				iVar17 = pSVar15->_size;
				piVar1 = &pSVar15->_version;
				*piVar1 = *piVar1 + 1;
				pSVar15->_size = 0;
				if (0 < iVar17) {
					System_Array__Clear((System_Array_o *)pSVar15->_items,0,iVar17);
				}
				pIVar6 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar6 != (InfoDB_o *)0x0) && (pGVar7 = pIVar6->GridPieces, pGVar7 != (GridPieceInfo_array *)0x0)) {
					uVar18 = this->Type;
					if (*(uint *)&pGVar7->max_length <= uVar18) goto LAB_18040380b;
					if (pGVar7->m_Items[(int)uVar18] != (GridPieceInfo_o *)0x0) {
						bVar12 = GridPieceInfo__HasAltMeshes(pGVar7->m_Items[(int)uVar18]);
						if (bVar12) {
							pPVar8 = PoolMgr_TypeInfo->static_fields->I;
							if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180403826;
							PoolMgr__RemoveEnemyMesh(pPVar8,this);
						}
						__this_00 = (UnityEngine_Behaviour_o *)this->Col;
						if (__this_00 != (UnityEngine_Behaviour_o *)0x0) {
							UnityEngine_Behaviour__set_enabled(__this_00,true);
							if (DAT_183441f12 == '\0') {
								FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
								DAT_183441f12 = '\x01';
							}
							pGVar9 = this->SpriteObj;
							bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
							if (bVar12) {
								pGVar9 = this->SpriteObj;
								if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_180403826;
								UStack_18.r = 1.0;
								UStack_18.g = 1.0;
								UStack_18.b = 1.0;
								UStack_18.a = 1.0;
								GridSpriteObj__SetColor(pGVar9,&UStack_18);
							}
							MVar2._id = (MEC_CoroutineHandle_Fields)this->_curTiltAnim._id;
							this->IsActive = false;
							MEC_Timing__KillCoroutines(MVar2);
							MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curColorAnim._id);
							MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curBounceAnim._id);
							MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_deathAnim._id);
							pGVar9 = this->SpriteObj;
							bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
							if (bVar12) {
								pGVar9 = this->SpriteObj;
								if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_180403826;
								GridSpriteObj__SetRendEnabled(pGVar9,true);
								pGVar9 = this->SpriteObj;
								if ((pGVar9 == (GridSpriteObj_o *)0x0) || (__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),__this_02 == (UnityEngine_Transform_o *)0x0)) goto LAB_180403826;
								UStack_18.b = this->_defaultSpritePos.z;
								UStack_18.r = this->_defaultSpritePos.x;
								UStack_18.g = this->_defaultSpritePos.y;
								UnityEngine_Transform__set_localPosition(__this_02,(UnityEngine_Vector3_o *)&UStack_18);
								this->ResetScale() /*virtual slot 67*/;
								pGVar9 = this->SpriteObj;
								if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_180403826;
								UStack_18.r = 1.0;
								UStack_18.g = 1.0;
								UStack_18.b = 1.0;
								UStack_18.a = 1.0;
								GridSpriteObj__SetColor(pGVar9,&UStack_18);
							}
							(*(this->klass->vtable)._66_ResetRot.methodPtr)(this);
							x = this->Shadow;
							bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
							if (bVar12) {
								pPVar8 = PoolMgr_TypeInfo->static_fields->I;
								if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180403826;
								PoolMgr__RemoveShadow(pPVar8,this->Shadow);
								this->Shadow = (GridPieceShadow_o *)0x0;
								thunk_FUN_180331db0(&this->Shadow);
							}
							x_00 = this->_alertSprite;
							bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
							if (bVar12) {
								pFVar5 = FXMgr_TypeInfo->static_fields->I;
								if (pFVar5 == (FXMgr_o *)0x0) goto LAB_180403826;
								FXMgr__RemoveAlertSprite(pFVar5,this->_alertSprite);
								this->_alertSprite = (AlertSprite_o *)0x0;
								thunk_FUN_180331db0(&this->_alertSprite);
							}
							x_01 = this->_curMarker;
							this->IsGonnaGetThorned = false;
							this->_isHitFlashing = false;
							bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_01,(UnityEngine_Object_o *)0x0);
							if (bVar12) {
								pPVar8 = PoolMgr_TypeInfo->static_fields->I;
								if (pPVar8 == (PoolMgr_o *)0x0) goto LAB_180403826;
								PoolMgr__RemoveMarker(pPVar8,this->_curMarker);
								this->_curMarker = (GridPieceMarker_o *)0x0;
								thunk_FUN_180331db0(&this->_curMarker);
							}
							pSVar16 = this->Children;
							if (pSVar16 != (SubGridPieceObj_array *)0x0) {
								lVar21 = 0x20;
								goto LAB_180403740;
							}
						}
					}
				}
			}
		}
	LAB_180403826:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	LAB_180403740:
		uVar18 = (uint)pDVar20;
		if (*(int *)&pSVar16->max_length <= (int)uVar18) {
			MVar2._id = (MEC_CoroutineHandle_Fields)this->_simpleAnim._id;
			MEC_Timing__KillCoroutines(MVar2);
			if (this->Inst != (GridPieceInst_o *)0x0) {
				pGVar10 = this->Inst;
				pGVar10->Obj = (GridPieceObj_o *)0x0;
				thunk_FUN_180331db0(&pGVar10->Obj,0);
				this->Inst = (GridPieceInst_o *)0x0;
				thunk_FUN_180331db0(&this->Inst,0);
			}
			return;
		}
		pSVar16 = this->Children;
		if (pSVar16 == (SubGridPieceObj_array *)0x0) goto LAB_180403826;
		if (*(uint *)&pSVar16->max_length <= uVar18) {
	LAB_18040380b:
			FUN_1802b5700();
			pcVar11 = (code *)swi(3);
			(*pcVar11)();
			return;
		}
		__this_01 = *(UnityEngine_Component_o **)((longlong)pSVar16->m_Items + lVar21 + -0x20);
		if ((__this_01 == (UnityEngine_Component_o *)0x0) || (__this_03 = UnityEngine_Component__get_gameObject(__this_01),__this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180403826;
		UnityEngine_GameObject__SetActive(__this_03,true);
		pSVar16 = this->Children;
		pDVar20 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(uVar18 + 1);
		lVar21 = lVar21 + 8;
		if (pSVar16 == (SubGridPieceObj_array *)0x0) goto LAB_180403826;
		goto LAB_180403740;
	}

	// RVA: 0x404650 Offset: 0x403A50 VA: 0x180404650
	public void SetColor(Color c)
	{
		// Ghidra: void GridPieceObj__SetColor(GridPieceObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f12 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f12 = '\x01';
		}
		pGVar1 = this->SpriteObj;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pGVar1 = this->SpriteObj;
			if (pGVar1 == (GridSpriteObj_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UStack_18.r = c->r;
			UStack_18.g = c->g;
			UStack_18.b = c->b;
			UStack_18.a = c->a;
			GridSpriteObj__SetColor(pGVar1,&UStack_18);
		}
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 28
	public virtual bool IsChild()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 29
	public virtual bool OnAboutToHit(BallObj b, Vector2 hitNormal)
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 30
	public virtual bool CanBeDamaged()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3F7D50 Offset: 0x3F7150 VA: 0x1803F7D50 Slot: 31
	public virtual bool CanBePushedByWind()
	{
		// Ghidra: bool GridPieceObj__CanBePushedByWind(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		bool bVar1;

		if (DAT_183441f13 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f13 = '\x01';
		}
		if (this->Type == 0xf) {
			return true;
		}
		p = this->Type;
		bVar1 = StatUtl__IsRider(p);
		return bVar1;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0 Slot: 32
	public virtual HitType GetDefaultHitType()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x3F8420 Offset: 0x3F7820 VA: 0x1803F8420 Slot: 33
	public virtual bool Damage(int amt, DamageType dt, HitType hitType)
	{
		// Ghidra: bool GridPieceObj__Damage(GridPieceObj_o *this, int32_t amt, int32_t dt, int32_t hitType, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		GridPieceInst_o *pGVar3;
		longlong lVar4;
		longlong lVar5;
		PickupMgr_o *__this_00;
		code *pcVar6;
		bool bVar7;
		char cVar8;
		bool bVar9;
		undefined uVar10;
		GridPieceInfo_o *pGVar11;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar12;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int xpVal;
		int iVar13;
		double dVar14;
		double dVar15;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f14 == '\0') {
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f14 = '\x01';
		}
		pGVar3 = this->Inst;
		if (pGVar3 != (GridPieceInst_o *)0x0) {
			iVar2 = pGVar3->Type;
			bVar7 = StatUtl__IsBoss(iVar2);
			if ((bVar7) && (cVar8 = this->IsChild() /*virtual slot 28*/, cVar8 == '\0')) {
				pGVar3 = this->Inst;
				if (pGVar3 != (GridPieceInst_o *)0x0) {
					lVar4 = pGVar3->CurHealth;
					lVar5 = pGVar3->MaxHealth;
					if (DAT_183441d8d == '\0') {
						FUN_1802b54c0(&System_Math_TypeInfo);
						DAT_183441d8d = '\x01';
					}
					dVar14 = (double)FUN_18034a5b0((double)(((float)lVar4 / (float)lVar5) * 6.0));
					pGVar3 = this->Inst;
					if (pGVar3 != (GridPieceInst_o *)0x0) {
						bVar7 = GridPieceInst__Damage(pGVar3,amt,dt,hitType);
						pGVar3 = this->Inst;
						if (pGVar3 != (GridPieceInst_o *)0x0) {
							lVar4 = pGVar3->CurHealth;
							lVar5 = pGVar3->MaxHealth;
							if (DAT_183441d8d == '\0') {
								FUN_1802b54c0(&System_Math_TypeInfo);
								DAT_183441d8d = '\x01';
							}
							dVar15 = (double)FUN_18034a5b0((double)(((float)lVar4 / (float)lVar5) * 6.0));
							if ((int)dVar15 < (int)dVar14) {
								pGVar3 = this->Inst;
								if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803f87a5;
								if ((0 < pGVar3->CurHealth) && (100 < pGVar3->RemainingXP)) {
									iVar2 = pGVar3->Type;
									bVar9 = StatUtl__IsPassivePiece(iVar2);
									if (!bVar9) {
										pGVar3 = this->Inst;
										if (pGVar3 != (GridPieceInst_o *)0x0) {
											pGVar11 = GridPieceInst__GetInfo(pGVar3);
											pGVar3 = this->Inst;
											if (pGVar3 != (GridPieceInst_o *)0x0) {
												iVar2 = pGVar3->Type;
												StatUtl__IsBoss(iVar2);
												pGVar3 = this->Inst;
												if (pGVar3 != (GridPieceInst_o *)0x0) {
													iVar13 = pGVar3->RemainingXP + -100;
													xpVal = (pGVar3->XPVal + -100) / 6 + 1;
													if (iVar13 <= xpVal) {
														xpVal = iVar13;
													}
													if (xpVal < 1) {
														return bVar7;
													}
													__this_00 = PickupMgr_TypeInfo->static_fields->I;
													__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
													if (((__this_01 != (UnityEngine_Transform_o *)0x0) && (pUVar12 = UnityEngine_Transform__get_position(aUStack_28,__this_01),pGVar11 != (GridPieceInfo_o *)0x0)) && (__this_00 != (PickupMgr_o *)0x0)) {
														UStack_38.x = pUVar12->x;
														UStack_38.y = pUVar12->y;
														UStack_38.z = pUVar12->z;
														coroutine = PickupMgr___SpawnGem(__this_00,&UStack_38,pGVar11->GridWidth * 1.125,pGVar11->GridHeight * 1.125,xpVal);
														MEC_Timing__RunCoroutine(coroutine);
														pGVar3 = this->Inst;
														if (pGVar3 != (GridPieceInst_o *)0x0) {
															piVar1 = &pGVar3->RemainingXP;
															*piVar1 = *piVar1 - xpVal;
															return bVar7;
														}
													}
												}
											}
										}
										goto LAB_1803f87a5;
									}
								}
							}
							return bVar7;
						}
					}
				}
			}
			else {
				pGVar3 = this->Inst;
				if (pGVar3 != (GridPieceInst_o *)0x0) {
					bVar7 = GridPieceInst__Damage(pGVar3,amt,dt,hitType);
					return bVar7;
				}
			}
		}
	LAB_1803f87a5:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar10 = (*pcVar6)();
		return (bool)uVar10;
	}

	// RVA: 0x3FFD20 Offset: 0x3FF120 VA: 0x1803FFD20 Slot: 34
	public virtual void OnHit(Vector3 hitPos, Vector2 hitNormal, DamageType dmgType)
	{
		// Ghidra: void GridPieceObj__OnHit(GridPieceObj_o *this, UnityEngine_Vector3_o *hitPos, UnityEngine_Vector2_o hitNormal, int32_t dmgType, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		GridPieceInst_o *pGVar5;
		code *pcVar6;
		undefined8 uVar7;
		bool bVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		pGVar5 = this->Inst;
		if (pGVar5 != (GridPieceInst_o *)0x0) {
			bVar8 = GridPieceInst__CanBeDamaged(pGVar5);
			if (!bVar8) {
				return;
			}
			this->_lastHitNormal.fields = hitNormal.fields;
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
				pUVar10 = UnityEngine_Transform__get_position(&UStack_38,pUVar9);
				uVar7._0_4_ = hitPos->x;
				uVar7._4_4_ = hitPos->y;
				fVar1 = hitPos->z;
				aUStack_28[0].x = pUVar10->x;
				aUStack_28[0].y = pUVar10->y;
				fVar2 = pUVar10->z;
				uVar7 = CONCAT44((float)((ulonglong)uVar7 >> 0x20) - SUB84(aUStack_28[0]._0_8_,4),(float)uVar7 - (float)aUStack_28[0]._0_8_);
				this->_lastHitOffset.x = (float)(int)uVar7;
				this->_lastHitOffset.y = (float)(int)((ulonglong)uVar7 >> 0x20);
				this->_lastHitOffset.z = fVar1 - fVar2;
				pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
					pUVar10 = UnityEngine_Transform__get_position(aUStack_28,pUVar9);
					uVar3._0_4_ = hitPos->x;
					uVar3._4_4_ = hitPos->y;
					uVar4._0_4_ = pUVar10->x;
					uVar4._4_4_ = pUVar10->y;
					UStack_38.z = hitPos->z - pUVar10->z;
					UStack_38.y = (float)((ulonglong)uVar3 >> 0x20) - (float)((ulonglong)uVar4 >> 0x20);
					UStack_38.x = (float)uVar3 - (float)uVar4;
					this->RunHitTilt(hitNormal.fields,&UStack_38,0x3f800000,0x3e4ccccd) /*virtual slot 38*/;
					pGVar5 = this->Inst;
					if (pGVar5 != (GridPieceInst_o *)0x0) {
						bVar8 = GridPieceInst__IsFrozen(pGVar5);
						if (bVar8) {
							return;
						}
						this->HitFlash(dmgType) /*virtual slot 35*/;
						this->ResetSprite() /*virtual slot 65*/;
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x3FD410 Offset: 0x3FC810 VA: 0x1803FD410 Slot: 35
	public virtual void HitFlash(DamageType dmgType)
	{
		// Ghidra: void GridPieceObj__HitFlash(GridPieceObj_o *this, int32_t dmgType, MethodInfo *method)
		TimeMgr_o *pTVar1;
		EnemyMeshController_o *pEVar2;
		UnityEngine_MaterialPropertyBlock_o *pUVar3;
		ColorMgr_o *__this_00;
		code *pcVar4;
		bool bVar5;
		MEC_CoroutineHandle_o MVar6;
		System_Collections_Generic_IEnumerator_float__o *pSVar7;
		UnityEngine_GameObject_o *gameObject;
		UnityEngine_Color_o *pUVar8;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f15 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14809/*"_HitEffectColor"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			DAT_183441f15 = '\x01';
		}
		if ((PlayerPrefsMgr_TypeInfo->static_fields->sReduceFlashing == false) || (this->Type == 0x45)) {
			if (this->_isHitFlashing != false) {
				pTVar1 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar1 != (TimeMgr_o *)0x0) {
					pEVar2 = this->MeshController;
					this->_hitFlashStartTime = pTVar1->_gameTime;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar2,(UnityEngine_Object_o *)0x0);
					if (!bVar5) {
						return;
					}
					pUVar3 = this->_matBlock;
					if (pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
						UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_HitEffectBlend",1.0);
						pUVar3 = this->_matBlock;
						__this_00 = ColorMgr_TypeInfo->static_fields->I;
						if (__this_00 != (ColorMgr_o *)0x0) {
							pUVar8 = ColorMgr__GetColor(&UStack_18,__this_00,dmgType);
							UStack_18.r = pUVar8->r * 1.5;
							UStack_18.g = pUVar8->g * 1.5;
							UStack_18.a = pUVar8->a * 1.5;
							UStack_18.b = pUVar8->b * 1.5;
							if (pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
								UnityEngine_MaterialPropertyBlock__SetColor(pUVar3,"_HitEffectColor",&UStack_18);
								pEVar2 = this->MeshController;
								if (pEVar2 != (EnemyMeshController_o *)0x0) {
									EnemyMeshController__ApplyMatBlock(pEVar2,this->_matBlock);
									return;
								}
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			MVar6._id = (MEC_CoroutineHandle_Fields)this->_curColorAnim._id;
			MEC_Timing__KillCoroutines(MVar6);
			pSVar7 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._36__HitFlash.methodPtr)(this);
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			pSVar7 = MECExtensionMethods__CancelWith(pSVar7,gameObject);
			MVar6 = MEC_Timing__RunCoroutine(pSVar7);
			this->_curColorAnim._id = (int32_t)MVar6._id;
		}
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_HitFlash>d__80))]
	// RVA: 0x404D40 Offset: 0x404140 VA: 0x180404D40 Slot: 36
	protected virtual IEnumerator<float> _HitFlash(DamageType dmgType)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___HitFlash(GridPieceObj_o *this, int32_t dmgType, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f16 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_HitFlash>d__80_TypeInfo);
			DAT_183441f16 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_HitFlash>d__80_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = dmgType;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x403A40 Offset: 0x402E40 VA: 0x180403A40 Slot: 37
	public virtual void RunBounce(float zIntensity, float len = 0.2)
	{
		// Ghidra: void GridPieceObj__RunBounce(GridPieceObj_o *this, float zIntensity, float len, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441f17 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f17 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curBounceAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441f18 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunBounce>d__85_TypeInfo);
			DAT_183441f18 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunBounce>d__85_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = zIntensity;
			*(float *)&__this_00->distanceJoint2D = len;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curBounceAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunBounce>d__85))]
	// RVA: 0x404F80 Offset: 0x404380 VA: 0x180404F80
	private IEnumerator<float> _RunBounce(float zIntensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunBounce(GridPieceObj_o *this, float zIntensity, float len, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f18 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunBounce>d__85_TypeInfo);
			DAT_183441f18 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunBounce>d__85_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = zIntensity;
			*(float *)&__this_00->distanceJoint2D = len;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x403960 Offset: 0x402D60 VA: 0x180403960
	public void RunBounceUnscaled(float zIntensity, float len)
	{
		// Ghidra: void GridPieceObj__RunBounceUnscaled(GridPieceObj_o *this, float zIntensity, float len, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441f19 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f19 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curBounceAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_183441f1a == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunBounceUnscaled>d__87_TypeInfo);
			DAT_183441f1a = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunBounceUnscaled>d__87_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = zIntensity;
			*(float *)&__this_00->distanceJoint2D = len;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curBounceAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunBounceUnscaled>d__87))]
	// RVA: 0x404EE0 Offset: 0x4042E0 VA: 0x180404EE0
	private IEnumerator<float> _RunBounceUnscaled(float zIntensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunBounceUnscaled(GridPieceObj_o *this, float zIntensity, float len, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f1a == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunBounceUnscaled>d__87_TypeInfo);
			DAT_183441f1a = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunBounceUnscaled>d__87_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = zIntensity;
			*(float *)&__this_00->distanceJoint2D = len;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4040D0 Offset: 0x4034D0 VA: 0x1804040D0 Slot: 38
	public virtual void RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity = 1, float len = 0.2)
	{
		// Ghidra: void GridPieceObj__RunHitTilt(GridPieceObj_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, float intensity, float len, MethodInfo *method)
		float *pfVar1;
		float fVar2;
		uint uVar3;
		TimeMgr_o *pTVar4;
		InfoDB_o *pIVar5;
		GridPieceInfo_array *pGVar6;
		GridPieceInfo_o *pGVar7;
		code *pcVar8;
		undefined8 uVar9;
		MEC_CoroutineHandle_o MVar10;
		System_Collections_Generic_IEnumerator_float__o *pSVar11;
		UnityEngine_GameObject_o *gameObject;
		GridPieceInst_o *pGVar12;
		int iVar13;
		float *pfVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fStack_78;
		float fStack_74;
		undefined8 uStack_68;
		float fStack_60;

		if (DAT_183441f1b == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f1b = '\x01';
		}
		if (this->_isTilting == false) {
			MVar10._id = (MEC_CoroutineHandle_Fields)this->_curTiltAnim._id;
			MEC_Timing__KillCoroutines(MVar10);
			uStack_68._0_4_ = hitOffset->x;
			uStack_68._4_4_ = (uint)hitOffset->y;
			fStack_60 = hitOffset->z;
			pSVar11 = (System_Collections_Generic_IEnumerator_float__o *)this->_RunHitTilt(hitNormal.fields,&uStack_68,intensity,len) /*virtual slot 39*/;
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			pSVar11 = MECExtensionMethods__CancelWith(pSVar11,gameObject);
			MVar10 = MEC_Timing__RunCoroutine(pSVar11);
			this->_curTiltAnim._id = (int32_t)MVar10._id;
			return;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			pGVar12 = this->Inst;
			fVar16 = 0.0;
			uStack_68._0_4_ = hitOffset->x;
			uStack_68._4_4_ = (uint)hitOffset->y;
			this->_hitTiltStartTime = pTVar4->_gameTime;
			fStack_60 = hitOffset->z;
			this->_hitTiltLen = len;
			if (pGVar12 != (GridPieceInst_o *)0x0) {
				if (DAT_183441ef8 == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_183441ef8 = '\x01';
				}
				pIVar5 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar5 != (InfoDB_o *)0x0) && (pGVar6 = pIVar5->GridPieces, pGVar6 != (GridPieceInfo_array *)0x0)) {
					uVar3 = pGVar12->Type;
					if (*(uint *)&pGVar6->max_length <= uVar3) {
						FUN_1802b5700();
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
					pGVar7 = pGVar6->m_Items[(int)uVar3];
					if (pGVar7 != (GridPieceInfo_o *)0x0) {
						pfVar1 = &pGVar7->GridHeight;
						pfVar14 = &pGVar7->GridWidth;
						fVar2 = *pfVar14;
						fStack_74 = hitNormal.y;
						if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
							pfVar14 = pfVar1;
						}
						fVar15 = (float)((uint)fStack_74 ^ 0x80000000) * 15.0;
						fVar17 = -1.0;
						fVar2 = *pfVar14;
						if (fVar15 != 0.0) {
							if (fVar15 < 0.0) {
								fVar16 = -1.0;
							}
							else {
								fVar16 = 1.0;
							}
							fVar16 = (float)uStack_68 * 5.0 * fVar16;
						}
						fStack_78 = hitNormal.x;
						fStack_78 = fStack_78 * 15.0;
						if (fStack_78 != 0.0) {
							if (0.0 <= fStack_78) {
								fVar17 = 1.0;
							}
							fVar16 = (float)(uStack_68._4_4_ ^ 0x80000000) * 5.0 * fVar17;
						}
						pGVar12 = this->Inst;
						if (pGVar12 != (GridPieceInst_o *)0x0) {
							iVar13 = 0;
							do {
								if (pGVar12->AbovePiece == (GridPieceInst_o *)0x0) {
									fVar17 = 1.0 / (float)(iVar13 + 1);
									uVar9 = CONCAT44(fVar17 * fStack_78 * (1.0 / pGVar7->GridHeight) * intensity,fVar17 * fVar15 * (1.0 / pGVar7->GridWidth) * intensity);
									this->_hitTiltRotAmt.x = (float)(int)uVar9;
									this->_hitTiltRotAmt.y = (float)(int)((ulonglong)uVar9 >> 0x20);
									this->_hitTiltRotAmt.z = fVar17 * (1.0 / fVar2) * fVar16 * intensity;
									return;
								}
								if (pGVar12 == (GridPieceInst_o *)0x0) break;
								pGVar12 = pGVar12->AbovePiece;
								iVar13 = iVar13 + 1;
							} while (pGVar12 != (GridPieceInst_o *)0x0);
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunHitTilt>d__92))]
	// RVA: 0x405170 Offset: 0x404570 VA: 0x180405170 Slot: 39
	protected virtual IEnumerator<float> _RunHitTilt(Vector2 hitNormal, Vector3 hitOffset, float intensity, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunHitTilt(GridPieceObj_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, float intensity, float len, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar3;
		float fStack_28;
		float fStack_24;

		if (DAT_183441f1c == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunHitTilt>d__92_TypeInfo);
			DAT_183441f1c = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunHitTilt>d__92_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fStack_28 = hitNormal.x;
			fVar1 = hitOffset->z;
			fStack_24 = hitNormal.y;
			*(float *)((longlong)&__this_00->distanceJoint2D + 4) = fStack_28;
			*(undefined8 *)((longlong)&__this_00->fixedJoint2D + 4) = *(undefined8 *)&hitOffset->fields;
			*(float *)((longlong)&__this_00->frictionJoint2D + 4) = fVar1;
			*(float *)&__this_00->hingeJoint2D = intensity;
			*(float *)&__this_00->distanceJoint2D = len;
			*(float *)&__this_00->fixedJoint2D = fStack_24;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x3FCF50 Offset: 0x3FC350 VA: 0x1803FCF50
	public Vector3 GetTiltRot(Vector2 hitNormal, Vector3 hitOffset)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetTiltRot(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, MethodInfo *method)
		float fVar1;
		float fVar2;
		uint uVar3;
		GridPieceInst_o *pGVar4;
		InfoDB_o *pIVar5;
		GridPieceInfo_array *pGVar6;
		GridPieceInfo_o *pGVar7;
		code *pcVar8;
		UnityEngine_Vector3_o *pUVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fStack_38;
		float fStack_34;

		pGVar4 = this->Inst;
		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		if (pGVar4 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 != (InfoDB_o *)0x0) && (pGVar6 = pIVar5->GridPieces, pGVar6 != (GridPieceInfo_array *)0x0)) {
				uVar3 = pGVar4->Type;
				if (*(uint *)&pGVar6->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					pUVar9 = (UnityEngine_Vector3_o *)(*pcVar8)();
					return pUVar9;
				}
				pGVar7 = pGVar6->m_Items[(int)uVar3];
				if (pGVar7 != (GridPieceInfo_o *)0x0) {
					fVar13 = 1.0;
					fStack_34 = hitNormal.y;
					fVar10 = pGVar7->GridWidth;
					fVar12 = (float)((uint)fStack_34 ^ 0x80000000) * 15.0;
					fVar1 = pGVar7->GridHeight;
					if (fVar10 <= fVar1) {
						fVar10 = fVar1;
					}
					fVar1 = pGVar7->GridWidth;
					fVar2 = pGVar7->GridHeight;
					if (fVar12 != 0.0) {
						if (fVar12 < 0.0) {
							fVar11 = -1.0;
						}
						else {
							fVar11 = 1.0;
						}
						__return_storage_ptr__->z = hitOffset->x * 5.0 * fVar11;
					}
					fStack_38 = hitNormal.x;
					fStack_38 = fStack_38 * 15.0;
					if (fStack_38 != 0.0) {
						if (fStack_38 < 0.0) {
							fVar13 = -1.0;
						}
						__return_storage_ptr__->z = (float)((uint)hitOffset->y ^ 0x80000000) * 5.0 * fVar13;
					}
					__return_storage_ptr__->x = fVar12 * (1.0 / fVar1);
					__return_storage_ptr__->y = fStack_38 * (1.0 / fVar2);
					__return_storage_ptr__->z = (1.0 / fVar10) * __return_storage_ptr__->z;
					return __return_storage_ptr__;
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		pUVar9 = (UnityEngine_Vector3_o *)(*pcVar8)();
		return pUVar9;
	}

	// RVA: 0x3FF8C0 Offset: 0x3FECC0 VA: 0x1803FF8C0
	public void OnDamaged(DamageType dt)
	{
		// Ghidra: void GridPieceObj__OnDamaged(GridPieceObj_o *this, int32_t dt, MethodInfo *method)
		GridPieceObj_c *pGVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		UnityEngine_Vector2_Fields UVar3;
		float fVar4;
		undefined8 uStack_48;
		float fStack_40;

		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		fVar4 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
		this->_lastHitNormal.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
		this->_lastHitNormal.y = fVar4;
		if (DAT_183441d87 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
			DAT_183441d87 = '\x01';
		}
		UVar3 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
		pGVar1 = this->klass;
		this->_lastHitOffset.x = UVar3.x;
		this->_lastHitOffset.y = UVar3.y;
		this->_lastHitOffset.z = 0.0;
		(*(pGVar1->vtable)._35_HitFlash.methodPtr)(this,(ulonglong)(uint)dt);
		this->RunBounce(0x3ecccccd,0x3e4ccccd) /*virtual slot 37*/;
		fVar4 = UnityEngine_Random__Range(-1.0,1.0);
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
		uStack_48._0_4_ = (pUVar2->zeroVector).x;
		uStack_48._4_4_ = (pUVar2->zeroVector).y;
		fStack_40 = (pUVar2->zeroVector).z;
		this->RunHitTilt(CONCAT44(0xbf800000,fVar4),&uStack_48,0x3f000000,0x3e4ccccd) /*virtual slot 38*/;
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->ResetSprite() /*virtual slot 65*/;
		return;
	}

	// RVA: 0x3FBAF0 Offset: 0x3FAEF0 VA: 0x1803FBAF0 Slot: 40
	public virtual Vector3 GetDropPos(int idx)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetDropPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, int32_t idx, MethodInfo *method)
		float fVar1;
		uint uVar2;
		GridPieceInst_o *pGVar3;
		InfoDB_o *pIVar4;
		GridPieceInfo_array *pGVar5;
		GridPieceInfo_o *pGVar6;
		code *pcVar7;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar8 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
			fVar9 = pUVar8->y;
			fVar1 = pUVar8->z;
			__return_storage_ptr__->x = pUVar8->x;
			__return_storage_ptr__->y = fVar9;
			__return_storage_ptr__->z = fVar1;
			pGVar3 = this->Inst;
			if (pGVar3 != (GridPieceInst_o *)0x0) {
				if (DAT_183441ef8 == '\0') {
					FUN_1802b54c0(&InfoDB_TypeInfo);
					DAT_183441ef8 = '\x01';
				}
				pIVar4 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar4 != (InfoDB_o *)0x0) && (pGVar5 = pIVar4->GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
					uVar2 = pGVar3->Type;
					if (*(uint *)&pGVar5->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						pUVar8 = (UnityEngine_Vector3_o *)(*pcVar7)();
						return pUVar8;
					}
					pGVar6 = pGVar5->m_Items[(int)uVar2];
					fVar1 = __return_storage_ptr__->x;
					if (pGVar6 != (GridPieceInfo_o *)0x0) {
						fVar9 = UnityEngine_Random__Range((float)((uint)pGVar6->GridWidth ^ 0x80000000),pGVar6->GridWidth);
						__return_storage_ptr__->x = fVar9 * 1.125 * 0.5 + fVar1;
						fVar1 = __return_storage_ptr__->y;
						fVar9 = UnityEngine_Random__Range((float)((uint)pGVar6->GridHeight ^ 0x80000000),pGVar6->GridHeight);
						__return_storage_ptr__->y = fVar9 * 1.125 * 0.5 + fVar1;
						return __return_storage_ptr__;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pUVar8 = (UnityEngine_Vector3_o *)(*pcVar7)();
		return pUVar8;
	}

	// RVA: 0x3FB6E0 Offset: 0x3FAAE0 VA: 0x1803FB6E0
	public Vector3 GetCenterPos()
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetCenterPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			fVar3 = pUVar4->y;
			fVar1 = pUVar4->z;
			__return_storage_ptr__->x = pUVar4->x;
			__return_storage_ptr__->y = fVar3;
			__return_storage_ptr__->z = fVar1;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar4 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar4;
	}

	// RVA: 0x3F98F0 Offset: 0x3F8CF0 VA: 0x1803F98F0 Slot: 41
	public virtual void DropDeathStuff()
	{
		// Ghidra: void GridPieceObj__DropDeathStuff(GridPieceObj_o *this, MethodInfo *method)
		int32_t *piVar1;
		Il2CppMethodPointer pIVar2;
		GridPieceInst_o *pGVar3;
		GridMgr_o *pGVar4;
		System_Random_o *rnd;
		LevelMgr_o *pLVar5;
		InfoDB_o *pIVar6;
		GridPieceInfo_array *pGVar7;
		UpgradeInfo_o *__this_00;
		ThreadSafeRandom_o *__this_01;
		UpgradeMgr_o *pUVar8;
		GameCheatMgr_o *pGVar9;
		MetaSaveData_o *pMVar10;
		CharBattleInst_o *pCVar11;
		System_Collections_Generic_List_CharType__o *pSVar12;
		System_Collections_Generic_List_int__o *__this_02;
		GameMgr_o *__this_03;
		LevelData_array *pLVar13;
		code *pcVar14;
		uint uVar15;
		bool bVar16;
		int32_t iVar17;
		uint uVar18;
		int32_t iVar19;
		GridPieceInfo_o *pGVar20;
		UnityEngine_Transform_o *__this_04;
		UnityEngine_Vector3_o *pUVar21;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		Il2CppMethodPointer *ppIVar22;
		undefined4 extraout_var;
		System_String_o *pSVar23;
		LevelData_o *__this_05;
		LevelData_o *__this_06;
		PickupObj_o *pPVar24;
		BattleSaveData_o *pBVar25;
		int iVar26;
		int iVar27;
		PickupMgr_o *pPVar28;
		int iVar29;
		float fVar30;
		float fVar31;
		float fVar32;
		Il2CppMethodPointer pIStack_78;
		float fStack_70;
		System_Enum_o SStack_68;
		int32_t iStack_58;

		if (DAT_183441f1d == '\0') {
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&GameCheatMgr_TypeInfo);
			FUN_1802b54c0(&GameMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceType_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharType>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PickupMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5569/*" is the final boss?"*/);
			DAT_183441f1d = '\x01';
		}
		pGVar3 = this->Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
		iVar29 = 0;
		if (0 < pGVar3->RemainingXP) {
			iVar17 = pGVar3->Type;
			bVar16 = StatUtl__IsEndBoss(iVar17);
			if (!bVar16) {
				pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803fb2af;
				bVar16 = BattleSaveData__IsGameplayOver(pBVar25);
				if (!bVar16) {
					pGVar3 = this->Inst;
					if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
					pGVar20 = GridPieceInst__GetInfo(pGVar3);
					pPVar28 = PickupMgr_TypeInfo->static_fields->I;
					__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((((__this_04 == (UnityEngine_Transform_o *)0x0) || (pUVar21 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&SStack_68,__this_04),pGVar20 == (GridPieceInfo_o *)0x0)) || (pGVar3 = this->Inst, pGVar3 == (GridPieceInst_o *)0x0)) || (pPVar28 == (PickupMgr_o *)0x0)) goto LAB_1803fb2af;
					pIStack_78 = *(Il2CppMethodPointer *)&pUVar21->fields;
					fStack_70 = pUVar21->z;
					coroutine = PickupMgr___SpawnGem(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,pGVar20->GridWidth * 1.125,pGVar20->GridHeight * 1.125,pGVar3->RemainingXP);
					MEC_Timing__RunCoroutine(coroutine);
				}
			}
		}
		pGVar3 = this->Inst;
		pPVar28 = PickupMgr_TypeInfo->static_fields->I;
		pGVar4 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar4 == (GridMgr_o *)0x0) || (rnd = pGVar4->MiscRnd, pGVar3 == (GridPieceInst_o *)0x0)) goto LAB_1803fb2af;
		if (DAT_183441ef0 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441ef0 = '\x01';
		}
		iVar17 = pGVar3->SpawnTurn;
		pLVar5 = LevelMgr_TypeInfo->static_fields->I;
		if (DAT_183441ef8 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183441ef8 = '\x01';
		}
		pIVar6 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar6 == (InfoDB_o *)0x0) || (pGVar7 = pIVar6->GridPieces, pGVar7 == (GridPieceInfo_array *)0x0)) goto LAB_1803fb2af;
		uVar18 = pGVar3->Type;
		if (*(uint *)&pGVar7->max_length <= uVar18) goto LAB_1803fb2a9;
		if ((pGVar7->m_Items[(int)uVar18] == (GridPieceInfo_o *)0x0) || (pLVar5 == (LevelMgr_o *)0x0)) goto LAB_1803fb2af;
		iVar17 = LevelMgr__GetDefaultGoldValue(pLVar5,iVar17,(pGVar7->m_Items[(int)uVar18]->fields).HealthScale,rnd);
		pGVar4 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar4 == (GridMgr_o *)0x0) || (pPVar28 == (PickupMgr_o *)0x0)) goto LAB_1803fb2af;
		uVar18 = PickupMgr__DropRandomResources(pPVar28,iVar17,this,0,pGVar4->MiscRnd);
		pGVar3 = this->Inst;
		if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
		iVar17 = pGVar3->Type;
		bVar16 = StatUtl__IsPassivePiece(iVar17);
		if (!bVar16) {
			pGVar3 = this->Inst;
			if ((pGVar3 == (GridPieceInst_o *)0x0) || (pLVar5 = LevelMgr_TypeInfo->static_fields->I, pLVar5 == (LevelMgr_o *)0x0)) goto LAB_1803fb2af;
			bVar16 = LevelMgr__IsBossTurn(pLVar5,pGVar3->SpawnTurn);
			uVar15 = uVar18;
			if (bVar16) {
	LAB_1803fa36b:
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
				bVar16 = LevelMgr__IsLastInTurn(pLVar5,this->Inst);
				if (bVar16) {
					pGVar3 = this->Inst;
					if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
					if ((pGVar3->Type == 0x19) || (pGVar3->Type == 0x1d)) goto LAB_1803fa3c6;
				}
				else {
	LAB_1803fa3c6:
					pGVar3 = this->Inst;
					if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
					iVar17 = pGVar3->Type;
					bVar16 = StatUtl__IsEndBoss(iVar17);
					if (!bVar16) goto LAB_1803f9f50;
				}
				pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_1803fb2af;
				piVar1 = &pMVar10->NumBossWavesCompleted;
				*piVar1 = *piVar1 + 1;
				pGVar3 = this->Inst;
				if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
				iVar17 = pGVar3->Type;
				bVar16 = StatUtl__IsEndBoss(iVar17);
				if (bVar16) {
					pGVar3 = this->Inst;
					if (pGVar3 == (GridPieceInst_o *)0x0) {
	LAB_1803fb2b5:
						FUN_1802b5710();
						pcVar14 = (code *)swi(3);
						(*pcVar14)();
						return;
					}
					SStack_68.klass = (System_Enum_c *)GridPieceType_TypeInfo;
					SStack_68.monitor = (char *)0xffffffffffffffff;
					iStack_58 = pGVar3->Type;
					pSVar23 = System_Enum__ToString(&SStack_68);
					pSVar23 = System_String__Concat(pSVar23," is the final boss?");
					UnityEngine_Debug__Log((Il2CppObject *)pSVar23);
					pLVar5 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2b5;
					iVar17 = pLVar5->CurLevel;
					iVar17 = StatUtl__GetNextLevel(iVar17);
					pLVar5 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2b5;
					iVar26 = pLVar5->CurNGPlusLvl;
					if (iVar17 == 0xc) {
						iVar26 = iVar26 + 1;
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						bVar16 = DLCUtl__IsDLC(pLVar5->CurLevel);
						iVar17 = (uint)bVar16 << 3;
					}
					pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_1803fb2af;
					__this_05 = MetaSaveData__GetLvlData(pMVar10,iVar17,iVar26);
					if ((__this_05 != (LevelData_o *)0x0) && (bVar16 = LevelData__IsUnlocked(__this_05), !bVar16)) {
						pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if ((pLVar5 == (LevelMgr_o *)0x0) || (pMVar10 == (MetaSaveData_o *)0x0)) goto LAB_1803fb2af;
						__this_06 = MetaSaveData__GetLvlData(pMVar10,pLVar5->CurLevel,pLVar5->CurNGPlusLvl);
						iVar17 = LevelData__GetReqPrevLvlCompleted(__this_05,iVar26);
						if (__this_06 == (LevelData_o *)0x0) goto LAB_1803fb2af;
						iVar19 = LevelData__GetNumCharsCompleted(__this_06);
						iVar26 = iVar17 - iVar19;
						if (0 < iVar26) {
							pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar25 != (BattleSaveData_o *)0x0) {
								pBVar25->IsLatestUnlockedLvlWithGearSpace = true;
								pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
								if ((pBVar25 != (BattleSaveData_o *)0x0) && (pCVar11 = pBVar25->CurChar, pCVar11 != (CharBattleInst_o *)0x0)) {
									bVar16 = LevelData__DidCompleteWithChar(__this_06,pCVar11->Type,1);
									if (!bVar16) {
										pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803fb2af;
										piVar1 = &pBVar25->NumNewCharCompletions;
										*piVar1 = *piVar1 + 1;
									}
									pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
									iVar27 = iVar29;
									if (pBVar25 != (BattleSaveData_o *)0x0) {
										while( true ) {
											pCVar11 = pBVar25->CurChar;
											if ((pCVar11 == (CharBattleInst_o *)0x0) || (pSVar12 = pCVar11->CombinedTypes,pSVar12 == (System_Collections_Generic_List_CharType__o *)0x0)) goto LAB_1803fb2af;
											if (pSVar12->_size <= iVar27) break;
											pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
											if (((pBVar25 == (BattleSaveData_o *)0x0) || (pCVar11 = pBVar25->CurChar, pCVar11 == (CharBattleInst_o *)0x0)) || (__this_02 = (System_Collections_Generic_List_int__o *)pCVar11->CombinedTypes,__this_02 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1803fb2af;
											iVar17 = System_Collections_Generic_List<int>__get_Item(__this_02,iVar27,(MethodInfo_1382E30 *)Method_System_Collections_Generic_List<CharType>_get_Item__);
											bVar16 = LevelData__DidCompleteWithChar(__this_06,iVar17,1);
											if (!bVar16) {
												pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
												if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803fb2af;
												piVar1 = &pBVar25->NumNewCharCompletions;
												*piVar1 = *piVar1 + 1;
											}
											iVar27 = iVar27 + 1;
											pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
											if (pBVar25 == (BattleSaveData_o *)0x0) goto LAB_1803fb2af;
										}
										pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
										if (pBVar25 != (BattleSaveData_o *)0x0) {
											iVar27 = pBVar25->NumNewCharCompletions;
											if (iVar26 < iVar27) {
												iVar27 = iVar26;
											}
											pBVar25->NumGearsGotten = iVar27;
											pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
											if (pBVar25 != (BattleSaveData_o *)0x0) {
												if (pBVar25->NumNewCharCompletions < 1) goto LAB_1803fa8e3;
												pPVar28 = PickupMgr_TypeInfo->static_fields->I;
												ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
												pIVar2 = *ppIVar22;
												fVar30 = *(float *)(ppIVar22 + 1);
												pLVar5 = LevelMgr_TypeInfo->static_fields->I;
												if ((pLVar5 != (LevelMgr_o *)0x0) && (bVar16 = DLCUtl__IsDLC(pLVar5->CurLevel),pPVar28 != (PickupMgr_o *)0x0)) {
													iVar17 = 0x16;
													if (!bVar16) {
														iVar17 = 0x13;
													}
													pIStack_78 = pIVar2;
													fStack_70 = fVar30;
													PickupMgr__DropPickup(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,iVar17);
													uVar18 = uVar18 + 1;
													goto LAB_1803fa8e3;
												}
											}
										}
									}
								}
							}
							goto LAB_1803fb2af;
						}
					}
	LAB_1803fa8e3:
					__this_03 = GameMgr_TypeInfo->static_fields->I;
					if (__this_03 == (GameMgr_o *)0x0) goto LAB_1803fb2af;
					GameMgr__MarkLevelComplete(__this_03);
					pLVar5 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
					if (pLVar5->CurLevel == 0) {
						pPVar28 = PickupMgr_TypeInfo->static_fields->I;
						ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
						if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
						pIStack_78 = *ppIVar22;
						fStack_70 = *(float *)(ppIVar22 + 1);
						pPVar24 = PickupMgr__DropBlueprintIfNecessary(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,0x4e);
						bVar16 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pPVar24);
						if (bVar16) {
							uVar18 = uVar18 + 1;
						}
						pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
						if (*(int *)&pLVar13->max_length == 0) {
	LAB_1803fb2a9:
							FUN_1802b5700();
							pcVar14 = (code *)swi(3);
							(*pcVar14)();
							return;
						}
						if (pLVar13->m_Items[0] == (LevelData_o *)0x0) goto LAB_1803fb2af;
						iVar17 = LevelData__GetNumCharsCompleted(pLVar13->m_Items[0]);
						pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
						if (*(uint *)&pLVar13->max_length < 2) goto LAB_1803fb2a9;
						if (pLVar13->m_Items[1] == (LevelData_o *)0x0) goto LAB_1803fb2af;
						iVar19 = LevelData__GetReqPrevLvlCompleted(pLVar13->m_Items[1],0);
						if (iVar17 < iVar19) goto LAB_1803fb1c7;
						pPVar28 = PickupMgr_TypeInfo->static_fields->I;
						ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
						if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
						iVar17 = 0x52;
	LAB_1803fb181:
						pIStack_78 = *ppIVar22;
						fStack_70 = *(float *)(ppIVar22 + 1);
						pPVar24 = PickupMgr__DropBlueprintIfNecessary(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,iVar17);
						bVar16 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pPVar24);
						if (bVar16) goto LAB_1803fb1c5;
					}
					else {
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						if (pLVar5->CurLevel == 1) {
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							pIStack_78 = *ppIVar22;
							fStack_70 = *(float *)(ppIVar22 + 1);
							pPVar24 = PickupMgr__DropBlueprintIfNecessary(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,0x53);
							bVar16 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pPVar24);
							if (bVar16) {
								uVar18 = uVar18 + 1;
							}
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 2) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[1] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							iVar17 = LevelData__GetNumCharsCompleted(pLVar13->m_Items[1]);
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 8) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[7] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							iVar19 = LevelData__GetReqPrevLvlCompleted(pLVar13->m_Items[7],0);
							if (iVar17 < iVar19) goto LAB_1803fb1c7;
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = 0x58;
							goto LAB_1803fb181;
						}
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						if (pLVar5->CurLevel == 7) {
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							pIStack_78 = *ppIVar22;
							fStack_70 = *(float *)(ppIVar22 + 1);
							pPVar24 = PickupMgr__DropBlueprintIfNecessary(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,0x54);
							bVar16 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pPVar24);
							if (bVar16) {
								uVar18 = uVar18 + 1;
							}
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 8) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[7] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							iVar17 = LevelData__GetNumCharsCompleted(pLVar13->m_Items[7]);
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 7) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[6] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							iVar19 = LevelData__GetReqPrevLvlCompleted(pLVar13->m_Items[6],0);
							if (iVar17 < iVar19) goto LAB_1803fb1c7;
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = 0x59;
							goto LAB_1803fb181;
						}
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						if (pLVar5->CurLevel == 2) {
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							pIStack_78 = *ppIVar22;
							fStack_70 = *(float *)(ppIVar22 + 1);
							pPVar24 = PickupMgr__DropBlueprintIfNecessary(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,0x51);
							bVar16 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pPVar24);
							if (bVar16) {
								uVar18 = uVar18 + 1;
							}
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 3) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[2] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							iVar17 = LevelData__GetNumCharsCompleted(pLVar13->m_Items[2]);
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 4) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[3] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							iVar19 = LevelData__GetReqPrevLvlCompleted(pLVar13->m_Items[3],0);
							if (iVar17 < iVar19) goto LAB_1803fb1c7;
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = 0x5a;
							goto LAB_1803fb181;
						}
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						if (pLVar5->CurLevel == 6) {
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							pIStack_78 = *ppIVar22;
							fStack_70 = *(float *)(ppIVar22 + 1);
							pPVar24 = PickupMgr__DropBlueprintIfNecessary(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,0x55);
							bVar16 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pPVar24);
							if (bVar16) {
								uVar18 = uVar18 + 1;
							}
							pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
							if ((pMVar10 == (MetaSaveData_o *)0x0) || (pLVar13 = pMVar10->LvlData, pLVar13 == (LevelData_array *)0x0)) goto LAB_1803fb2af;
							if (*(uint *)&pLVar13->max_length < 3) goto LAB_1803fb2a9;
							if (pLVar13->m_Items[2] == (LevelData_o *)0x0) goto LAB_1803fb2af;
							bVar16 = LevelData__IsUnlocked(pLVar13->m_Items[2]);
							if (!bVar16) goto LAB_1803fb1c7;
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = 0x5b;
							goto LAB_1803fb181;
						}
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						if (pLVar5->CurLevel == 3) {
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = 0x56;
							goto LAB_1803fb181;
						}
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						if (pLVar5->CurLevel == 4) {
							pPVar28 = PickupMgr_TypeInfo->static_fields->I;
							ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
							if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = 0x57;
							goto LAB_1803fb181;
						}
					}
				}
				else {
					pPVar28 = PickupMgr_TypeInfo->static_fields->I;
					ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
					if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
					pIStack_78 = *ppIVar22;
					fStack_70 = *(float *)(ppIVar22 + 1);
					PickupMgr__DropPickup(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,7);
	LAB_1803fb1c5:
					uVar18 = uVar18 + 1;
				}
	LAB_1803fb1c7:
				pPVar28 = PickupMgr_TypeInfo->static_fields->I;
				ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this);
				if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
				pIStack_78 = *ppIVar22;
				fStack_70 = *(float *)(ppIVar22 + 1);
				pPVar24 = PickupMgr__TryDropBossBlueprint(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78);
				bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar24,(UnityEngine_Object_o *)0x0);
				uVar15 = uVar18;
				if (bVar16) {
					uVar15 = uVar18 + 1;
				}
			}
			else {
				pGVar3 = this->Inst;
				if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
				iVar17 = pGVar3->Type;
				bVar16 = StatUtl__IsEndBoss(iVar17);
				if (bVar16) goto LAB_1803fa36b;
				pGVar3 = this->Inst;
				if ((pGVar3 == (GridPieceInst_o *)0x0) || (pLVar5 = LevelMgr_TypeInfo->static_fields->I, pLVar5 == (LevelMgr_o *)0x0)) goto LAB_1803fb2af;
				bVar16 = LevelMgr__ShouldSpawnFuser(pLVar5,pGVar3->SpawnTurn);
				if (bVar16) {
					pGVar3 = this->Inst;
					if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
					iVar17 = pGVar3->Type;
					bVar16 = StatUtl__IsEndBoss(iVar17);
					if (!bVar16) {
						pLVar5 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
						bVar16 = LevelMgr__IsLastInTurn(pLVar5,this->Inst);
						if (bVar16) {
							pGVar3 = this->Inst;
							if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
							if ((pGVar3->Type != 0x1d) && (pGVar3->Type != 0x19)) {
								pPVar28 = PickupMgr_TypeInfo->static_fields->I;
								ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
								if (pPVar28 == (PickupMgr_o *)0x0) goto LAB_1803fb2af;
								pIStack_78 = *ppIVar22;
								fStack_70 = *(float *)(ppIVar22 + 1);
								PickupMgr__DropPickup(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,7);
								__this_00 = (UpgradeInfo_o *)PickupMgr_TypeInfo->static_fields->I;
								ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this);
								if (__this_00 == (UpgradeInfo_o *)0x0) goto LAB_1803fb2af;
								pIStack_78 = *ppIVar22;
								fStack_70 = *(float *)(ppIVar22 + 1);
								iVar17 = UpgradeInfo__GetIdx__ICF363(__this_00,(MethodInfo *)&pIStack_78);
								bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)CONCAT44(extraout_var,iVar17),(UnityEngine_Object_o *)0x0);
								uVar15 = uVar18 + 1;
								if (bVar16) {
									uVar15 = uVar18 + 2;
								}
							}
						}
					}
				}
			}
	LAB_1803f9f50:
			uVar18 = uVar15;
			pGVar3 = this->Inst;
			if ((pGVar3 == (GridPieceInst_o *)0x0) || (pLVar5 = LevelMgr_TypeInfo->static_fields->I, pLVar5 == (LevelMgr_o *)0x0)) goto LAB_1803fb2af;
			bVar16 = LevelMgr__ShouldSpawnExtraGold(pLVar5,pGVar3->SpawnTurn);
			if (bVar16) {
				pLVar5 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar5 == (LevelMgr_o *)0x0) goto LAB_1803fb2af;
				bVar16 = LevelMgr__IsLastInTurn(pLVar5,this->Inst);
				if (bVar16) {
					pPVar28 = PickupMgr_TypeInfo->static_fields->I;
					pGVar3 = this->Inst;
					if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803fb2af;
					iVar17 = pGVar3->SpawnTurn;
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if ((pGVar4 == (GridMgr_o *)0x0) || (pPVar28 == (PickupMgr_o *)0x0)) goto LAB_1803fb2af;
					iVar17 = PickupMgr__GetExtraGoldAmount(pPVar28,iVar17,pGVar4->LvlRnd);
					pGVar4 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar4 == (GridMgr_o *)0x0) goto LAB_1803fb2af;
					uVar18 = PickupMgr__DropRandomResources(pPVar28,iVar17,this,uVar18,pGVar4->LvlRnd);
				}
			}
		}
		pGVar4 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar4 != (GridMgr_o *)0x0) && (__this_01 = pGVar4->MiscRndThreadSafe, __this_01 != (ThreadSafeRandom_o *)0x0)) {
			fVar30 = ThreadSafeRandom__RandomValue(__this_01);
			fVar31 = 0.00625;
			pBVar25 = BattleSaveData_TypeInfo->static_fields->I;
			if ((pBVar25 != (BattleSaveData_o *)0x0) && (pUVar8 = UpgradeMgr_TypeInfo->static_fields->I, pUVar8 != (UpgradeMgr_o *)0x0)) {
				fVar32 = pBVar25->CurHealth / (float)pUVar8->MaxHealth;
				if (fVar32 < 0.5) {
					fVar31 = (0.5 - fVar32) * 0.05 + 0.00625;
				}
				if (fVar31 <= fVar30) {
					pGVar9 = GameCheatMgr_TypeInfo->static_fields->I;
					if (pGVar9 == (GameCheatMgr_o *)0x0) goto LAB_1803fb2af;
					if (pGVar9->AbundantPickups == false) {
						return;
					}
				}
				pPVar28 = PickupMgr_TypeInfo->static_fields->I;
				pGVar4 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar4 != (GridMgr_o *)0x0) && (pPVar28 != (PickupMgr_o *)0x0)) {
					iVar17 = PickupMgr__GetPickupToDrop(pPVar28,pGVar4->MiscRnd);
					if (0.00625 <= fVar30) {
						iVar17 = 1;
					}
					pGVar9 = GameCheatMgr_TypeInfo->static_fields->I;
					if (pGVar9 != (GameCheatMgr_o *)0x0) {
						if (pGVar9->AbundantPickups != false) {
							pGVar9 = GameCheatMgr_TypeInfo->static_fields->I;
							if (pGVar9 == (GameCheatMgr_o *)0x0) goto LAB_1803fb2af;
							iVar17 = pGVar9->AbundantPickupType;
						}
						if ((iVar17 == 1) && (1.0 <= fVar32)) {
							pGVar9 = GameCheatMgr_TypeInfo->static_fields->I;
							if (pGVar9 == (GameCheatMgr_o *)0x0) goto LAB_1803fb2af;
							if (pGVar9->AbundantPickups == false) {
								while( true ) {
									pPVar28 = PickupMgr_TypeInfo->static_fields->I;
									ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
									if (pPVar28 == (PickupMgr_o *)0x0) break;
									pIStack_78 = *ppIVar22;
									fStack_70 = *(float *)(ppIVar22 + 1);
									PickupMgr__DropPickup(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,9);
									uVar18 = uVar18 + 1;
									iVar29 = iVar29 + 1;
									if (2 < iVar29) {
										return;
									}
								}
								goto LAB_1803fb2af;
							}
						}
						pPVar28 = PickupMgr_TypeInfo->static_fields->I;
						ppIVar22 = (Il2CppMethodPointer *)(*(this->klass->vtable)._40_GetDropPos.methodPtr)(&SStack_68,this,(ulonglong)uVar18);
						if (pPVar28 != (PickupMgr_o *)0x0) {
							pIStack_78 = *ppIVar22;
							fStack_70 = *(float *)(ppIVar22 + 1);
							PickupMgr__DropPickup(pPVar28,(UnityEngine_Vector3_o *)&pIStack_78,iVar17);
							return;
						}
					}
				}
			}
		}
	LAB_1803fb2af:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		(*pcVar14)();
		return;
	}

	// RVA: 0x402CA0 Offset: 0x4020A0 VA: 0x180402CA0 Slot: 42
	protected virtual void Remove()
	{
		// Ghidra: void GridPieceObj__Remove(GridPieceObj_o *this, MethodInfo *method)
		PoolMgr_o *__this_00;
		code *pcVar1;

		if (DAT_183441f1e == '\0') {
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_183441f1e = '\x01';
		}
		__this_00 = PoolMgr_TypeInfo->static_fields->I;
		if (__this_00 != (PoolMgr_o *)0x0) {
			PoolMgr__RemovePiece(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3FB690 Offset: 0x3FAA90 VA: 0x1803FB690
	public float GetBotY()
	{
		// Ghidra: float GridPieceObj__GetBotY(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			return pUVar2->y - this->_size.y * 0.5;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x3FD0F0 Offset: 0x3FC4F0 VA: 0x1803FD0F0
	public float GetTopY()
	{
		// Ghidra: float GridPieceObj__GetTopY(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		UnityEngine_Vector3_o UStack_18;

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			return this->_size.y * 0.5 + pUVar2->y;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x3FC860 Offset: 0x3FBC60 VA: 0x1803FC860 Slot: 43
	public virtual float GetPlatformTopZ()
	{
		// Ghidra: float GridPieceObj__GetPlatformTopZ(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
			fVar4 = pUVar2->z;
			fVar3 = (float)this->GetLocalPlatformTopZ() /*virtual slot 47*/;
			return fVar3 + fVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar4 = (float)(*pcVar1)();
		return fVar4;
	}

	// RVA: 0x3FB730 Offset: 0x3FAB30 VA: 0x1803FB730 Slot: 44
	public virtual float GetCharLocalTopZ()
	{
		// Ghidra: float GridPieceObj__GetCharLocalTopZ(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		bool bVar1;

		if (DAT_183441f1f == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f1f = '\x01';
		}
		if (this->Type == 0) {
			return -1.0;
		}
		p = this->Type;
		bVar1 = StatUtl__IsBoss(p);
		if (!bVar1) {
			return -1.5;
		}
		return -2.0;
	}

	// RVA: 0x3FB7B0 Offset: 0x3FABB0 VA: 0x1803FB7B0 Slot: 45
	public virtual float GetCharTopZ()
	{
		// Ghidra: float GridPieceObj__GetCharTopZ(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		float fVar4;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
			fVar4 = pUVar2->z;
			fVar3 = (float)this->GetCharLocalTopZ() /*virtual slot 44*/;
			return fVar3 + fVar4;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar4 = (float)(*pcVar1)();
		return fVar4;
	}

	// RVA: 0x3FD140 Offset: 0x3FC540 VA: 0x1803FD140 Slot: 46
	public virtual float GetVFXZ()
	{
		// Ghidra: float GridPieceObj__GetVFXZ(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		UnityEngine_Vector3_o aUStack_18 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(aUStack_18,__this_00);
			return pUVar2->z - 0.75;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x3FC580 Offset: 0x3FB980 VA: 0x1803FC580 Slot: 47
	public virtual float GetLocalPlatformTopZ()
	{
		// Ghidra: float GridPieceObj__GetLocalPlatformTopZ(GridPieceObj_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->Type;
		if (0x1d < iVar1) {
			if (iVar1 < 0x2d) {
				if (iVar1 == 0x2b) {
					return -1.5;
				}
				if (iVar1 == 0x2c) {
					return -3.0;
				}
			}
			else {
				if (iVar1 - 0x37U < 2) {
					return -0.45;
				}
				if (iVar1 == 0x4d) {
					return -0.85;
				}
			}
	LAB_1803fc5f5:
			return -0.65;
		}
		if ((iVar1 != 0) && (2 < iVar1 - 5U)) {
			switch(iVar1) {
			case 0x17:
			case 0x18:
			case 0x1d:
				return -1.0;
			default:
				goto LAB_1803fc5f5;
			case 0x1a:
				break;
			}
		}
		return -0.45;
	}

	// RVA: 0x3FD230 Offset: 0x3FC630 VA: 0x1803FD230
	public float GetWorldTopZ()
	{
		// Ghidra: float GridPieceObj__GetWorldTopZ(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		UnityEngine_Vector3_o aUStack_28 [2];

		fVar3 = (float)(*(this->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)();
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
			return fVar3 + pUVar2->z;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x3FC8D0 Offset: 0x3FBCD0 VA: 0x1803FC8D0
	public Vector2 GetSize()
	{
		// Ghidra: UnityEngine_Vector2_o GridPieceObj__GetSize(GridPieceObj_o *this, MethodInfo *method)
		return (UnityEngine_Vector2_o)this->_size.fields;
	}

	// RVA: 0x3FC8C0 Offset: 0x3FBCC0 VA: 0x1803FC8C0
	public float GetScale()
	{
		// Ghidra: float GridPieceObj__GetScale__ICF2(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_size.x;
	}

	// RVA: 0x3F7970 Offset: 0x3F6D70 VA: 0x1803F7970 Slot: 48
	public virtual void AttackPlayer()
	{
		// Ghidra: void GridPieceObj__AttackPlayer(GridPieceObj_o *this, MethodInfo *method)
		AlertSprite_o *x;
		FXMgr_o *__this_00;
		Player_o *__this_01;
		code *pcVar1;
		bool bVar2;
		MEC_CoroutineHandle_o MVar3;
		UnityEngine_Transform_o *pUVar4;
		undefined8 uVar5;
		System_Collections_Generic_IEnumerator_float__o *pSVar6;
		UnityEngine_GameObject_o *gameObject;

		if (DAT_183441f20 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&System_Func<EnemyAttackResult>_TypeInfo);
			FUN_1802b54c0(&Method_GridPieceObj_OnAttackPlayer__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f20 = '\x01';
		}
		MVar3._id = (MEC_CoroutineHandle_Fields)this->_attackAnim._id;
		MEC_Timing__KillCoroutines(MVar3);
		x = this->_alertSprite;
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			if (__this_00 == (FXMgr_o *)0x0) goto LAB_1803f7b3d;
			FXMgr__RemoveAlertSprite(__this_00,this->_alertSprite);
			this->_alertSprite = (AlertSprite_o *)0x0;
			thunk_FUN_180331db0(&this->_alertSprite);
		}
		__this_01 = Player_TypeInfo->static_fields->I;
		if (__this_01 != (Player_o *)0x0) {
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
			uVar5 = thunk_FUN_1802f0450(System_Func<EnemyAttackResult>_TypeInfo);
			System_Func<int>___ctor__ICF3();
			pSVar6 = (System_Collections_Generic_IEnumerator_float__o *)this->_RunAttack(pUVar4,uVar5) /*virtual slot 56*/;
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			pSVar6 = MECExtensionMethods__CancelWith(pSVar6,gameObject);
			MVar3 = MEC_Timing__RunCoroutine(pSVar6);
			this->_attackAnim._id = (int32_t)MVar3._id;
			return;
		}
	LAB_1803f7b3d:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3F7B50 Offset: 0x3F6F50 VA: 0x1803F7B50 Slot: 49
	public virtual void AttackTortoise(PetObjTortoise tortoise)
	{
		// Ghidra: void GridPieceObj__AttackTortoise(GridPieceObj_o *this, PetObjTortoise_o *tortoise, MethodInfo *method)
		MEC_CoroutineHandle_o handle;

		if (DAT_183441f21 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f21 = '\x01';
		}
		this->_tgtTortoise = tortoise;
		thunk_FUN_180331db0(&this->_tgtTortoise);
		handle._id = (MEC_CoroutineHandle_Fields)this->_attackAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x3932C0 Offset: 0x3926C0 VA: 0x1803932C0 Slot: 50
	public virtual bool ShouldPushPlayerBack()
	{
		// Ghidra: bool GridUtl__IsPlayerPickup__ICF347(int32_t t, MethodInfo *method)
		// 注意: 这段机器码被 1208 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return true;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 51
	public virtual bool ShouldDestroyPieceOnTouch()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x3F7CD0 Offset: 0x3F70D0 VA: 0x1803F7CD0 Slot: 52
	public virtual bool CanBeAttackedByAlly()
	{
		// Ghidra: bool GridPieceObj__CanBeAttackedByAlly(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		GridPieceInst_o *pGVar1;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;

		if (DAT_183441f22 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f22 = '\x01';
		}
		bVar3 = GridPieceObj__IsAlly(this);
		if (!bVar3) {
			pGVar1 = this->Inst;
			if (pGVar1 == (GridPieceInst_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar4 = (*pcVar2)();
				return (bool)uVar4;
			}
			if ((pGVar1->CurState == 0) || (pGVar1->CurState == 2)) {
				p = pGVar1->Type;
				bVar3 = StatUtl__IsEndBoss(p);
				return !bVar3;
			}
		}
		return false;
	}

	// RVA: 0x403850 Offset: 0x402C50 VA: 0x180403850 Slot: 53
	public virtual void RunAttack(GridPieceObj tgt)
	{
		// Ghidra: void GridPieceObj__RunAttack(GridPieceObj_o *this, GridPieceObj_o *tgt, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441f23 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f23 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_attackAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (tgt != (GridPieceObj_o *)0x0) {
			GridPieceObj__CancelPieceAttack(tgt);
			if (DAT_183441f44 == '\0') {
				FUN_1802b54c0(&GridPieceObj_<_AttackEnemy>d__165_TypeInfo);
				DAT_183441f44 = '\x01';
			}
			__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_AttackEnemy>d__165_TypeInfo);
			Joint2D___ctor__ICF601(__this_00,0);
			if (__this_00 != (Joint2D_o *)0x0) {
				__this_00->gameObject = (UnityEngine_GameObject_o *)this;
				thunk_FUN_180331db0(&__this_00->gameObject,this);
				__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)tgt;
				thunk_FUN_180331db0(&__this_00->distanceJoint2D);
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject);
				MVar2 = MEC_Timing__RunCoroutine(coroutine);
				this->_attackAnim._id = (int32_t)MVar2._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x3FEB60 Offset: 0x3FDF60 VA: 0x1803FEB60
	public bool IsPlayerInRange()
	{
		// Ghidra: bool GridPieceObj__IsPlayerInRange(GridPieceObj_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		uint uVar3;
		GridPieceInst_o *pGVar4;
		InfoDB_o *pIVar5;
		GridPieceInfo_array *pGVar6;
		Player_o *__this_00;
		GridMgr_o *pGVar7;
		code *pcVar8;
		undefined uVar9;
		UnityEngine_Transform_o *pUVar10;
		UnityEngine_Vector3_o *pUVar11;
		float fVar12;
		float fVar13;
		float fStack_38;
		float fStack_34;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f24 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			DAT_183441f24 = '\x01';
		}
		pGVar4 = this->Inst;
		if (pGVar4 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 != (InfoDB_o *)0x0) && (pGVar6 = pIVar5->GridPieces, pGVar6 != (GridPieceInfo_array *)0x0)) {
				uVar3 = pGVar4->Type;
				if (*(uint *)&pGVar6->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					uVar9 = (*pcVar8)();
					return (bool)uVar9;
				}
				if (pGVar6->m_Items[(int)uVar3] != (GridPieceInfo_o *)0x0) {
					fVar13 = (pGVar6->m_Items[(int)uVar3]->fields).GridHeight * 0.5 + 1.5;
					__this_00 = Player_TypeInfo->static_fields->I;
					if (__this_00 != (Player_o *)0x0) {
						pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
							pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
							uVar1._0_4_ = pUVar11->x;
							uVar1._4_4_ = pUVar11->y;
							fVar12 = pUVar11->z;
							pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
								pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
								fStack_38 = (float)uVar1;
								fStack_34 = (float)((ulonglong)uVar1 >> 0x20);
								uVar2._0_4_ = pUVar11->x;
								uVar2._4_4_ = pUVar11->y;
								fStack_38 = fStack_38 - (float)uVar2;
								fStack_34 = fStack_34 - (float)((ulonglong)uVar2 >> 0x20);
								fVar12 = fVar12 - pUVar11->z;
								if (fStack_34 * fStack_34 + fStack_38 * fStack_38 + fVar12 * fVar12 < fVar13 * fVar13) {
									return true;
								}
								pUVar10 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
								if (pUVar10 != (UnityEngine_Transform_o *)0x0) {
									pUVar11 = UnityEngine_Transform__get_position(aUStack_28,pUVar10);
									fVar13 = this->_size.y;
									fVar12 = pUVar11->y;
									pGVar7 = GridMgr_TypeInfo->static_fields->I;
									if (pGVar7 != (GridMgr_o *)0x0) {
										return fVar12 - fVar13 * 0.5 <= pGVar7->AttackY;
									}
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		uVar9 = (*pcVar8)();
		return (bool)uVar9;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 54
	protected virtual void OnAttackChargeCancelled()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3FFEE0 Offset: 0x3FF2E0 VA: 0x1803FFEE0 Slot: 55
	protected virtual void OnPlayerDetected()
	{
		// Ghidra: void GridPieceObj__OnPlayerDetected(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		AudioMgr_o *pAVar1;
		CamMgr_o *pCVar2;
		InputMgr_o *__this_00;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		Player_o *__this_01;
		float intensity;

		if (DAT_183441f25 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9731/*"event:/enemy/attack_alert"*/);
			FUN_1802b54c0(&StringLiteral_9738/*"event:/enemy/attack_alert_big"*/);
			DAT_183441f25 = '\x01';
		}
		p = this->Type;
		bVar4 = StatUtl__IsBoss(p);
		if (bVar4) {
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180400141;
			AudioMgr__PlayEvent(pAVar1,"event:/enemy/attack_alert_big",pUVar5,1.0);
			pCVar2 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar2 == (CamMgr_o *)0x0) goto LAB_180400141;
			(*(pCVar2->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar2,0x3d4ccccd,0x3d4ccccd);
			__this_01 = Player_TypeInfo->static_fields->I;
			if (__this_01 == (Player_o *)0x0) goto LAB_180400141;
			intensity = 0.7;
		}
		else {
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pAVar1 == (AudioMgr_o *)0x0) goto LAB_180400141;
			AudioMgr__PlayEvent(pAVar1,"event:/enemy/attack_alert",pUVar5,1.0);
			__this_01 = Player_TypeInfo->static_fields->I;
			if (__this_01 == (Player_o *)0x0) goto LAB_180400141;
			intensity = 0.2;
		}
		Player__VibrateController(__this_01,intensity,0.2);
		__this_00 = InputMgr_TypeInfo->static_fields->I;
		if (__this_00 != (InputMgr_o *)0x0) {
			InputMgr__RunHaptics(__this_00,intensity);
			return;
		}
	LAB_180400141:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunAttack>d__119))]
	// RVA: 0x404E30 Offset: 0x404230 VA: 0x180404E30 Slot: 56
	protected virtual IEnumerator<float> _RunAttack(Transform tgt, Func<EnemyAttackResult> onAttackComplete)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunAttack(GridPieceObj_o *this, UnityEngine_Transform_o *tgt, System_Func_EnemyAttackResult__o *onAttackComplete, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f26 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunAttack>d__119_TypeInfo);
			DAT_183441f26 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunAttack>d__119_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)tgt;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,tgt);
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)onAttackComplete;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,onAttackComplete);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3FEE40 Offset: 0x3FE240 VA: 0x1803FEE40
	private EnemyAttackResult OnAttackPlayer()
	{
		// Ghidra: int32_t GridPieceObj__OnAttackPlayer(GridPieceObj_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		int iVar2;
		GridMgr_o *pGVar3;
		ThreadSafeRandom_o *pTVar4;
		FXMgr_o *pFVar5;
		Player_o *pPVar6;
		AudioMgr_o *pAVar7;
		longlong lVar8;
		BattleSaveData_o *pBVar9;
		code *pcVar10;
		System_String_o *evName;
		longlong *plVar11;
		bool bVar12;
		char cVar13;
		int32_t iVar14;
		uint uVar15;
		int32_t iVar16;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		StatusEffect_o *pSVar19;
		System_Collections_Generic_IEnumerable_GridPieceInst__o *pSVar20;
		code **ppcVar21;
		GridPieceInst_o *pGVar22;
		ushort uVar23;
		float fVar24;
		longlong *plStackX_20;
		GridPieceObj_o *pGStack_78;
		float fStack_70;
		undefined auStack_60 [24];
		UnityEngine_Color_o aUStack_48 [2];

		pGStack_78 = this;
		if (DAT_183441f27 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9773/*"event:/enemy/attack_hit_default"*/);
			FUN_1802b54c0(&StringLiteral_9766/*"event:/enemy/attack_hit_big"*/);
			FUN_1802b54c0(&StringLiteral_14110/*"Loveheal!"*/);
			FUN_1802b54c0(&StringLiteral_10375/*"event:/player/heal_oneoff"*/);
			FUN_1802b54c0(&StringLiteral_16119/*"Miss!"*/);
			DAT_183441f27 = '\x01';
		}
		pGVar22 = this->Inst;
		if (pGVar22 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef4 == '\0') {
				FUN_1802b54c0(&Mathk_TypeInfo);
				DAT_183441ef4 = '\x01';
			}
			iVar2 = pGVar22->StatusEffectHash;
			iVar14 = Mathk__Pow2(10);
			uVar15 = iVar2 / iVar14 & 0x80000001;
			if ((int)uVar15 < 0) {
				uVar15 = (uVar15 - 1 | 0xfffffffe) + 1;
			}
			if ((int)uVar15 < 1) {
	LAB_1803ff0a1:
				pGVar22 = this->Inst;
				if (pGVar22 != (GridPieceInst_o *)0x0) {
					pSVar19 = GridPieceInst__GetStatusEffect(pGVar22,0xf);
					if (pSVar19 == (StatusEffect_o *)0x0) {
	LAB_1803ff23f:
						iVar14 = this->Type;
						bVar12 = StatUtl__IsBoss(iVar14);
						if (bVar12) {
							pAVar7 = AudioMgr_TypeInfo->static_fields->I;
							pPVar6 = Player_TypeInfo->static_fields->I;
							if (pPVar6 != (Player_o *)0x0) {
								pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6);
								evName = "event:/enemy/attack_hit_big";
								goto joined_r0x0001803ff337;
							}
						}
						else {
							pAVar7 = AudioMgr_TypeInfo->static_fields->I;
							pPVar6 = Player_TypeInfo->static_fields->I;
							if (pPVar6 != (Player_o *)0x0) {
								pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar6);
								evName = "event:/enemy/attack_hit_default";
	joined_r0x0001803ff337:
								if (pAVar7 != (AudioMgr_o *)0x0) {
									AudioMgr__PlayEvent(pAVar7,evName,pUVar17,1.0);
									pGVar22 = this->Inst;
									if (pGVar22 != (GridPieceInst_o *)0x0) {
										iVar14 = GridPieceInst__GetMeleeDamage(pGVar22);
										pGVar22 = this->Inst;
										if ((pGVar22 != (GridPieceInst_o *)0x0) && (pSVar20 = GridPieceInst__GetAbovePieces(pGVar22),pSVar20 != (System_Collections_Generic_IEnumerable_GridPieceInst__o *)0x0)) {
											plStackX_20 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo,pSVar20);
											auStack_60._0_4_ = 0.0;
											auStack_60._4_4_ = 0.0;
											auStack_60._8_8_ = &plStackX_20;
											while (plStackX_20 != (longlong *)0x0) {
												cVar13 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
												plVar11 = plStackX_20;
												if (cVar13 == '\0') {
													if (plStackX_20 != (longlong *)0x0) {
														FUN_180001de0(0,System_IDisposable_TypeInfo);
													}
													pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
													if (pBVar9 != (BattleSaveData_o *)0x0) {
														if ((pBVar9->IsEndless != false) && (0 < this->_numTimesAttackedPlayer)) {
															iVar14 = iVar14 * this->_numTimesAttackedPlayer;
														}
														pPVar6 = Player_TypeInfo->static_fields->I;
														if (pPVar6 != (Player_o *)0x0) {
															iVar14 = Player__Damage(pPVar6,(float)iVar14,0);
															pBVar9 = BattleSaveData_TypeInfo->static_fields->I;
															if (pBVar9 != (BattleSaveData_o *)0x0) {
																fVar24 = pBVar9->DifficultyModifier;
																if (1.0 < fVar24) {
																	fVar24 = fVar24 - 1.0;
																	if (fVar24 <= 1.0) {
																		fVar24 = 1.0;
																	}
																	pBVar9->DifficultyModifier = fVar24;
																}
																if (iVar14 == 1) {
																	piVar1 = &this->_numTimesAttackedPlayer;
																	*piVar1 = *piVar1 + 1;
																	return 1;
																}
																this->CreateDeathParts() /*virtual slot 87*/;
																piVar1 = &this->_numTimesAttackedPlayer;
																*piVar1 = *piVar1 + 1;
																return iVar14;
															}
														}
													}
													goto LAB_1803ff5e7;
												}
												if (plStackX_20 == (longlong *)0x0) goto LAB_1803ff5f2;
												lVar8 = *plStackX_20;
												uVar23 = 0;
												if (*(ushort *)(lVar8 + 0x12e) != 0) {
													do {
														if (*(System_Collections_Generic_IEnumerator_GridPieceInst__c **)(*(longlong *)(lVar8 + 0xb0) + (ulonglong)uVar23 * 0x10) == System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo) {
															ppcVar21 = (code **)((longlong) *(int *)(*(longlong *)(lVar8 + 0xb0) + 8 + (ulonglong)uVar23 * 0x10) * 0x10 + 0x138 + lVar8);
															goto LAB_1803ff455;
														}
														uVar23 = uVar23 + 1;
													} while (uVar23 < *(ushort *)(lVar8 + 0x12e));
												}
												ppcVar21 = (code **)FUN_1802b2550(plStackX_20,

																										System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo,0);
	LAB_1803ff455:
												pGVar22 = (GridPieceInst_o *)(**ppcVar21)(plVar11);
												if (pGVar22 == (GridPieceInst_o *)0x0) goto LAB_1803ff5ed;
												iVar16 = GridPieceInst__GetMeleeDamage(pGVar22);
												iVar14 = iVar14 + iVar16;
											}
											goto LAB_1803ff5f7;
										}
									}
								}
							}
						}
					}
					else {
						pGVar3 = GridMgr_TypeInfo->static_fields->I;
						if ((pGVar3 != (GridMgr_o *)0x0) && (pTVar4 = pGVar3->MiscRndThreadSafe, pTVar4 != (ThreadSafeRandom_o *)0x0)) {
							fVar24 = ThreadSafeRandom__RandomValue(pTVar4);
							if (0.5 <= fVar24) goto LAB_1803ff23f;
							pFVar5 = FXMgr_TypeInfo->static_fields->I;
							pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if ((pUVar17 != (UnityEngine_Transform_o *)0x0) && (pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_60,pUVar17),pFVar5 != (FXMgr_o *)0x0)) {
								aUStack_48[0].r = 0.0;
								aUStack_48[0].g = 1.0;
								aUStack_48[0].b = 0.0;
								aUStack_48[0].a = 1.0;
								pGStack_78 = *(GridPieceObj_o **)&pUVar18->fields;
								fStack_70 = pUVar18->z;
								FXMgr__CreateTextPart(pFVar5,(UnityEngine_Vector3_o *)&pGStack_78,"Loveheal!",aUStack_48,false);
								pPVar6 = Player_TypeInfo->static_fields->I;
								if (pPVar6 != (Player_o *)0x0) {
									Player__Heal(pPVar6,(float)pSVar19->MinIntensity);
									pAVar7 = AudioMgr_TypeInfo->static_fields->I;
									pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
									if (pAVar7 != (AudioMgr_o *)0x0) {
										AudioMgr__PlayEvent(pAVar7,"event:/player/heal_oneoff",pUVar17,1.0);
										return 4;
									}
								}
							}
						}
					}
				}
			}
			else {
				pGVar3 = GridMgr_TypeInfo->static_fields->I;
				if ((pGVar3 != (GridMgr_o *)0x0) && (pTVar4 = pGVar3->MiscRndThreadSafe, pTVar4 != (ThreadSafeRandom_o *)0x0)) {
					fVar24 = ThreadSafeRandom__RandomValue(pTVar4);
					if (0.5 <= fVar24) goto LAB_1803ff0a1;
					pFVar5 = FXMgr_TypeInfo->static_fields->I;
					pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((pUVar17 != (UnityEngine_Transform_o *)0x0) && (pUVar18 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_60,pUVar17),pFVar5 != (FXMgr_o *)0x0)) {
						aUStack_48[0].r = 1.0;
						aUStack_48[0].g = 0.9215686;
						aUStack_48[0].b = 0.01568628;
						aUStack_48[0].a = 1.0;
						pGStack_78._0_4_ = pUVar18->x;
						pGStack_78._4_4_ = pUVar18->y;
						fStack_70 = pUVar18->z;
						FXMgr__CreateTextPart(pFVar5,(UnityEngine_Vector3_o *)&pGStack_78,"Miss!",aUStack_48,false);
						return 1;
					}
				}
			}
		}
	LAB_1803ff5e7:
		FUN_1802b5710();
	LAB_1803ff5ed:
		FUN_1802b5710();
	LAB_1803ff5f2:
		FUN_1802b5710();
	LAB_1803ff5f7:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar10 = (code *)swi(3);
		iVar14 = (*pcVar10)();
		return iVar14;
	}

	// RVA: 0x3FF610 Offset: 0x3FEA10 VA: 0x1803FF610
	private void OnAttackTortoise()
	{
		// Ghidra: void GridPieceObj__OnAttackTortoise(GridPieceObj_o *this, MethodInfo *method)
		AudioMgr_o *__this_00;
		PetObjTortoise_o *pPVar1;
		longlong lVar2;
		code *pcVar3;
		char cVar4;
		int32_t iVar5;
		UnityEngine_Transform_o *tgtXfm;
		System_Collections_Generic_IEnumerable_GridPieceInst__o *pSVar6;
		longlong *plVar7;
		code **ppcVar8;
		GridPieceInst_o *pGVar9;
		ushort uVar10;

		if (DAT_183441f28 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9773/*"event:/enemy/attack_hit_default"*/);
			DAT_183441f28 = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		pPVar1 = this->_tgtTortoise;
		if (pPVar1 != (PetObjTortoise_o *)0x0) {
			tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar1);
			if (__this_00 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(__this_00,"event:/enemy/attack_hit_default",tgtXfm,1.0);
				pPVar1 = this->_tgtTortoise;
				pGVar9 = this->Inst;
				if (pGVar9 != (GridPieceInst_o *)0x0) {
					iVar5 = GridPieceInst__GetMeleeDamage(pGVar9);
					if (pPVar1 != (PetObjTortoise_o *)0x0) {
						PetObjTortoise__Damage(pPVar1,iVar5,0);
						pGVar9 = this->Inst;
						if (pGVar9 != (GridPieceInst_o *)0x0) {
							pSVar6 = GridPieceInst__GetAbovePieces(pGVar9);
							if (pSVar6 != (System_Collections_Generic_IEnumerable_GridPieceInst__o *)0x0) {
								plVar7 = (longlong *)FUN_180001de0(0,System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo,pSVar6);
								do {
									if (plVar7 == (longlong *)0x0) {
	LAB_1803ff8a9:
										FUN_1802b5710();
										FUN_1802b1490();
										pcVar3 = (code *)swi(3);
										(*pcVar3)();
										return;
									}
									cVar4 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
									if (cVar4 == '\0') {
										if (plVar7 != (longlong *)0x0) {
											FUN_180001de0(0,System_IDisposable_TypeInfo,plVar7);
										}
										return;
									}
									if (plVar7 == (longlong *)0x0) {
	LAB_1803ff8a4:
										FUN_1802b5710();
										goto LAB_1803ff8a9;
									}
									lVar2 = *plVar7;
									uVar10 = 0;
									if (*(ushort *)(lVar2 + 0x12e) != 0) {
										do {
											if (*(System_Collections_Generic_IEnumerator_GridPieceInst__c **)(*(longlong *)(lVar2 + 0xb0) + (ulonglong)uVar10 * 0x10) == System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo) {
												ppcVar8 = (code **)((longlong) *(int *)(*(longlong *)(lVar2 + 0xb0) + 8 + (ulonglong)uVar10 * 0x10) * 0x10 + 0x138 + lVar2);
												goto LAB_1803ff7e5;
											}
											uVar10 = uVar10 + 1;
										} while (uVar10 < *(ushort *)(lVar2 + 0x12e));
									}
									ppcVar8 = (code **)FUN_1802b2550(plVar7,System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo);
	LAB_1803ff7e5:
									pGVar9 = (GridPieceInst_o *)(**ppcVar8)(plVar7);
									pPVar1 = this->_tgtTortoise;
									if (pGVar9 == (GridPieceInst_o *)0x0) {
	LAB_1803ff89f:
										FUN_1802b5710();
										goto LAB_1803ff8a4;
									}
									iVar5 = GridPieceInst__GetMeleeDamage(pGVar9);
									if (pPVar1 == (PetObjTortoise_o *)0x0) {
										FUN_1802b5710();
										goto LAB_1803ff89f;
									}
									PetObjTortoise__Damage(pPVar1,iVar5,0);
								} while( true );
							}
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

	// RVA: 0x400150 Offset: 0x3FF550 VA: 0x180400150
	public void OnStateChanged()
	{
		// Ghidra: void GridPieceObj__OnStateChanged(GridPieceObj_o *this, MethodInfo *method)
		TimeMgr_o *pTVar1;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		MethodInfo *pMVar4;

		if (DAT_183441f29 == '\0') {
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f29 = '\x01';
		}
		pTVar1 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar1 != (TimeMgr_o *)0x0) {
			this->StateChangePhysTime = pTVar1->_physicsTime;
			pGVar2 = this->Inst;
			if (pGVar2 != (GridPieceInst_o *)0x0) {
				if (pGVar2->CurState == 1) {
					pMVar4 = (this->klass->vtable)._41_DropDeathStuff.method;
					(*(this->klass->vtable)._41_DropDeathStuff.methodPtr)(this,pMVar4);
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					this->Die(CONCAT71((int7)((ulonglong)pMVar4 >> 8),1)) /*virtual slot 57*/;
					return;
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F8E70 Offset: 0x3F8270 VA: 0x1803F8E70 Slot: 57
	public virtual void Die(bool runDeathAnim)
	{
		// Ghidra: void GridPieceObj__Die(GridPieceObj_o *this, bool runDeathAnim, MethodInfo *method)
		int32_t *piVar1;
		UnityEngine_DistanceJoint2D_o *pUVar2;
		float fVar3;
		GridSpriteObj_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		GridPieceInst_o *pGVar4;
		FXMgr_o *pFVar5;
		EnemyMeshController_o *pEVar6;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *x;
		System_Collections_Generic_List_StatusEffInd__o *__this_02;
		GridPieceShadow_o *x_00;
		PoolMgr_o *__this_03;
		MetaSaveData_o *__this_04;
		LevelMgr_o *pLVar7;
		AchMgr_o *__this_05;
		longlong lVar8;
		GridMgr_o *pGVar9;
		CharBattleInst_o *__this_06;
		BallMgr_o *__this_07;
		GridPieceInst_o *pGVar10;
		GridPieceObj_o *pGVar11;
		code *pcVar12;
		bool bVar13;
		char cVar14;
		int32_t iVar15;
		MEC_CoroutineHandle_o MVar16;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		PartSys_o *pPVar19;
		System_Collections_Generic_List_StatusEffInd__o *pSVar20;
		longlong *plVar21;
		int64_t iVar22;
		LevelData_o *__this_08;
		PieceMetaData_o *pPVar23;
		SubGridPieceObj_array *pSVar24;
		System_Collections_Generic_IEnumerator_float__o *pSVar25;
		Joint2D_o *__this_09;
		UnityEngine_GameObject_o *gameObject;
		int iVar26;
		uint index;
		longlong lVar27;
		uint uVar28;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o UStack_28;

		if (DAT_183441f2a == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f2a = '\x01';
		}
		__this_00 = this->SpriteObj;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			GridSpriteObj__SetSortLayer(__this_00,1);
			__this_01 = (UnityEngine_Behaviour_o *)this->Col;
			if (__this_01 != (UnityEngine_Behaviour_o *)0x0) {
				UnityEngine_Behaviour__set_enabled(__this_01,false);
				if (runDeathAnim) {
					pGVar4 = this->Inst;
					if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_1803f98db;
					bVar13 = GridPieceInst__HasStatusEffect(pGVar4,1);
					if (bVar13) {
						pFVar5 = FXMgr_TypeInfo->static_fields->I;
						pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if ((pUVar17 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Transform__get_position(&UStack_28,pUVar17),pFVar5 == (FXMgr_o *)0x0)) goto LAB_1803f98db;
						UStack_38.x = pUVar18->x;
						UStack_38.y = pUVar18->y;
						UStack_38.z = pUVar18->z;
						pPVar19 = FXMgr__CreatePartSys(pFVar5,2,&UStack_38);
						pEVar6 = this->MeshController;
						bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar6,(UnityEngine_Object_o *)0x0);
						if (bVar13) {
							pEVar6 = this->MeshController;
							if (pEVar6 == (EnemyMeshController_o *)0x0) goto LAB_1803f98db;
							x = pEVar6->GPUAnimator;
							bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
							if (bVar13) {
								pEVar6 = this->MeshController;
								if (((pEVar6 == (EnemyMeshController_o *)0x0) || (pEVar6->GPUAnimator == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) || (pPVar19 == (PartSys_o *)0x0)) goto LAB_1803f98db;
								(*(pPVar19->klass->vtable)._14_EmitFromMeshRenderer.methodPtr)(pPVar19);
							}
						}
					}
					pFVar5 = FXMgr_TypeInfo->static_fields->I;
					pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if ((pUVar17 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Transform__get_position(&UStack_28,pUVar17),pFVar5 == (FXMgr_o *)0x0)) goto LAB_1803f98db;
					UStack_38.x = pUVar18->x;
					UStack_38.y = pUVar18->y;
					UStack_38.z = pUVar18->z;
					FXMgr__CreatePartSys(pFVar5,3,&UStack_38);
				}
				pSVar20 = this->AttachedInds;
				uVar28 = 0;
				index = uVar28;
				if (pSVar20 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
					while (__this_02 = this->AttachedInds, (int)index < pSVar20->_size) {
						if ((__this_02 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (plVar21 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_02,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),plVar21 == (longlong *)0x0)) goto LAB_1803f98db;
						(**(code **)(*plVar21 + 0x1a8))(plVar21,*(undefined8 *)(*plVar21 + 0x1b0));
						pSVar20 = this->AttachedInds;
						if ((pSVar20 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar20,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),iVar22 == 0)) goto LAB_1803f98db;
						iVar15 = *(int32_t *)(iVar22 + 0x28);
						bVar13 = StatUtl__HasFloatingInd(iVar15);
						if (bVar13) {
							pSVar20 = this->AttachedInds;
							if ((pSVar20 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar20,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__), iVar22 == 0)) goto LAB_1803f98db;
							GridPieceObj__DetachStackTopStatusEffInds(this,*(int32_t *)(iVar22 + 0x28));
						}
						pSVar20 = this->AttachedInds;
						index = index + 1;
						if (pSVar20 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_1803f98db;
					}
					if (__this_02 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
						iVar26 = __this_02->_size;
						piVar1 = &__this_02->_version;
						*piVar1 = *piVar1 + 1;
						__this_02->_size = 0;
						if (0 < iVar26) {
							System_Array__Clear((System_Array_o *)__this_02->_items,0,iVar26);
						}
						x_00 = this->Shadow;
						bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
						if (bVar13) {
							__this_03 = PoolMgr_TypeInfo->static_fields->I;
							if (__this_03 == (PoolMgr_o *)0x0) goto LAB_1803f98db;
							PoolMgr__RemoveShadow(__this_03,this->Shadow);
							this->Shadow = (GridPieceShadow_o *)0x0;
							thunk_FUN_180331db0(&this->Shadow);
						}
						MVar16._id = (MEC_CoroutineHandle_Fields)this->_curTiltAnim._id;
						MEC_Timing__KillCoroutines(MVar16);
						MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curBounceAnim._id);
						MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_entryAnim._id);
						MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_attackAnim._id);
						pGVar4 = this->Inst;
						if (pGVar4 != (GridPieceInst_o *)0x0) {
							if (pGVar4->ChildIdx < 0) {
								iVar15 = pGVar4->Type;
								bVar13 = StatUtl__IsPassivePiece(iVar15);
								if (!bVar13) {
									cVar14 = (*(this->klass->vtable)._22_IsTopOfStack.methodPtr)(this);
									if (cVar14 == '\0') {
										iVar15 = this->Type;
										bVar13 = StatUtl__IsRider(iVar15);
										if (!bVar13) goto LAB_1803f9491;
									}
									pGVar4 = this->Inst;
									if (pGVar4 == (GridPieceInst_o *)0x0) goto LAB_1803f98db;
									iVar26 = pGVar4->Type;
									if ((iVar26 == 6) || (iVar26 == 7)) {
										iVar26 = 5;
									}
									else {
										iVar15 = this->Type;
										bVar13 = StatUtl__IsRider(iVar15);
										if (bVar13) {
											if ((this->Type == 0x15) || (this->Type == 0x14)) {
												iVar26 = 0xf;
											}
											else if ((this->Type == 0x18) || (this->Type == 0x17)) {
												iVar26 = 0x16;
											}
										}
									}
									__this_04 = MetaSaveData_TypeInfo->static_fields->I;
									pLVar7 = LevelMgr_TypeInfo->static_fields->I;
									if (((pLVar7 == (LevelMgr_o *)0x0) || (__this_04 == (MetaSaveData_o *)0x0)) || (__this_08 = MetaSaveData__GetLvlData(__this_04,pLVar7->CurLevel,pLVar7->CurNGPlusLvl),__this_08 == (LevelData_o *)0x0)) goto LAB_1803f98db;
									pPVar23 = LevelData__GetPieceMeta(__this_08,iVar26);
									if ((pPVar23 != (PieceMetaData_o *)0x0) && (iVar26 = pPVar23->NumDefeated + 1,pPVar23->NumDefeated = iVar26, iVar26 == 1)) {
										__this_05 = AchMgr_TypeInfo->static_fields->I;
										if (__this_05 == (AchMgr_o *)0x0) goto LAB_1803f98db;
										AchMgr__CheckEncyclopediaAch(__this_05);
									}
								}
							}
	LAB_1803f9491:
							pSVar24 = this->Children;
							if (pSVar24 != (SubGridPieceObj_array *)0x0) {
								lVar27 = 0x20;
								goto LAB_1803f94a8;
							}
						}
					}
				}
			}
		}
		goto LAB_1803f98db;
		while( true ) {
			pSVar24 = this->Children;
			if (pSVar24 == (SubGridPieceObj_array *)0x0) break;
			if (*(uint *)&pSVar24->max_length <= uVar28) {
				FUN_1802b5700();
				pcVar12 = (code *)swi(3);
				(*pcVar12)();
				return;
			}
			lVar8 = *(longlong *)((longlong)pSVar24->m_Items + lVar27 + -0x20);
			if (lVar8 == 0) break;
			if ((*(longlong *)(lVar8 + 0x68) != 0) && (*(int *)(*(longlong *)(lVar8 + 0x68) + 0x48) != 1)) {
				GridPieceInst__SetState(*(GridPieceInst_o **)(*(longlong *)((longlong)(this->Children)->m_Items + lVar27 + -0x20) + 0x68),1);
			}
			pSVar24 = this->Children;
			uVar28 = uVar28 + 1;
			lVar27 = lVar27 + 8;
			if (pSVar24 == (SubGridPieceObj_array *)0x0) break;
	LAB_1803f94a8:
			if (*(int *)&pSVar24->max_length <= (int)uVar28) {
				pGVar9 = GridMgr_TypeInfo->static_fields->I;
				if (pGVar9 == (GridMgr_o *)0x0) break;
				bVar13 = GridMgr__IsGridClear(pGVar9);
				if (bVar13) {
					pGVar9 = GridMgr_TypeInfo->static_fields->I;
					if (pGVar9 == (GridMgr_o *)0x0) break;
					GridMgr__RunClearBonus(pGVar9);
				}
				__this_06 = CharBattleInst_TypeInfo->static_fields->I;
				if (__this_06 == (CharBattleInst_o *)0x0) break;
				iVar15 = CharBattleInst__GetTimeMode(__this_06);
				if ((iVar15 == 1) && (bVar13)) {
					__this_07 = BallMgr_TypeInfo->static_fields->I;
					if (__this_07 == (BallMgr_o *)0x0) break;
					if (__this_07->_curState != 3) {
						BallMgr__RecallBalls(__this_07);
					}
				}
				GridPieceObj__CancelPieceAttack(this);
				pGVar4 = this->Inst;
				if (pGVar4 == (GridPieceInst_o *)0x0) break;
				if (pGVar4->BelowPiece != (GridPieceInst_o *)0x0) {
					pGVar10 = pGVar4->BelowPiece;
					pGVar10->AbovePiece = pGVar4->AbovePiece;
					thunk_FUN_180331db0(&pGVar10->AbovePiece);
				}
				pGVar4 = this->Inst;
				if (pGVar4 == (GridPieceInst_o *)0x0) break;
				if (pGVar4->AbovePiece == (GridPieceInst_o *)0x0) {
					if (runDeathAnim) {
						MVar16._id = (MEC_CoroutineHandle_Fields)this->_deathAnim._id;
						MEC_Timing__KillCoroutines(MVar16);
						pSVar25 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._60__RunDeath.methodPtr)(this);
						MVar16 = MEC_Timing__RunCoroutine(pSVar25);
						this->_deathAnim._id = (int32_t)MVar16._id;
						return;
					}
				}
				else {
					this->CreateDeathParts() /*virtual slot 87*/;
					(*(this->klass->vtable)._58_PlayBreakSFX.methodPtr)(this);
					iVar15 = this->Type;
					bVar13 = StatUtl__IsRider(iVar15);
					if (bVar13) {
						this->PlayDeathVox() /*virtual slot 85*/;
					}
					pGVar4 = this->Inst;
					if (pGVar4 == (GridPieceInst_o *)0x0) break;
					pGVar10 = pGVar4->AbovePiece;
					if (pGVar10 == (GridPieceInst_o *)0x0) break;
					pGVar10->BelowPiece = pGVar4->BelowPiece;
					thunk_FUN_180331db0(&pGVar10->BelowPiece);
					pGVar11 = pGVar10->Obj;
					bVar13 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
					if (bVar13) {
						pGVar11 = pGVar10->Obj;
						pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if ((pUVar17 == (UnityEngine_Transform_o *)0x0) || (pUVar18 = UnityEngine_Transform__get_position(&UStack_28,pUVar17),pGVar11 == (GridPieceObj_o *)0x0)) break;
						pUVar2 = *(UnityEngine_DistanceJoint2D_o **)&pUVar18->fields;
						fVar3 = pUVar18->z;
						if (DAT_183441f2f == '\0') {
							FUN_1802b54c0(&MEC_Timing_TypeInfo);
							DAT_183441f2f = '\x01';
						}
						pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar11);
						if (pUVar17 == (UnityEngine_Transform_o *)0x0) break;
						UnityEngine_Transform__SetParent__ICF2(pUVar17,(UnityEngine_Transform_o *)0x0);
						(*(pGVar11->klass->vtable)._66_ResetRot.methodPtr)(pGVar11);
						MVar16._id = (MEC_CoroutineHandle_Fields)pGVar11->_entryAnim._id;
						MEC_Timing__KillCoroutines(MVar16);
						MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)pGVar11->_attackAnim._id);
						if (DAT_183441f30 == '\0') {
							FUN_1802b54c0(&GridPieceObj_<_RunStackDrop>d__131_TypeInfo);
							DAT_183441f30 = '\x01';
						}
						__this_09 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunStackDrop>d__131_TypeInfo);
						Joint2D___ctor__ICF601(__this_09,0);
						if (__this_09 == (Joint2D_o *)0x0) break;
						__this_09->gameObject = (UnityEngine_GameObject_o *)pGVar11;
						thunk_FUN_180331db0(&__this_09->gameObject);
						__this_09->distanceJoint2D = pUVar2;
						*(float *)&__this_09->fixedJoint2D = fVar3;
						gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar11);
						pSVar25 = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)__this_09,gameObject);
						MVar16 = MEC_Timing__RunCoroutine(pSVar25);
						pGVar11->_entryAnim._id = (int32_t)MVar16._id;
					}
				}
				pSVar25 = (System_Collections_Generic_IEnumerator_float__o *)(*(this->klass->vtable)._59__QueueRemove.methodPtr)(this);
				MEC_Timing__RunCoroutine(pSVar25);
				return;
			}
		}
	LAB_1803f98db:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		(*pcVar12)();
		return;
	}

	// RVA: 0x401360 Offset: 0x400760 VA: 0x180401360 Slot: 58
	public virtual void PlayBreakSFX()
	{
		// Ghidra: void GridPieceObj__PlayBreakSFX(GridPieceObj_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		LevelMgr_o *pLVar1;
		LevelInfo_o *pLVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		AudioMgr_o *pAVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		FMOD_GUID_Fields aFStack_28 [2];

		if (DAT_183441f2b == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f2b = '\x01';
		}
		iVar7 = this->Type;
		bVar4 = StatUtl__IsBoss(iVar7);
		if (bVar4) {
			pLVar1 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar1 == (LevelMgr_o *)0x0) || (pLVar2 = pLVar1->CurLevelInfo, pLVar2 == (LevelInfo_o *)0x0)) goto LAB_1804015f9;
			bVar4 = FMODUnity_EventReference__get_IsNull(&pLVar2->DefaultBigEnemyBreakSFX);
			if (bVar4) goto LAB_18040152e;
			pAVar6 = AudioMgr_TypeInfo->static_fields->I;
			pLVar1 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar1 == (LevelMgr_o *)0x0) || (pLVar2 = pLVar1->CurLevelInfo, pLVar2 == (LevelInfo_o *)0x0)) goto LAB_1804015f9;
			iVar7 = pLVar2->DefaultBigEnemyBreakSFX.Guid.Data1;
			iVar8 = pLVar2->DefaultBigEnemyBreakSFX.Guid.Data2;
			iVar9 = pLVar2->DefaultBigEnemyBreakSFX.Guid.Data3;
			iVar10 = pLVar2->DefaultBigEnemyBreakSFX.Guid.Data4;
		}
		else {
			pLVar1 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar1 == (LevelMgr_o *)0x0) || (pLVar2 = pLVar1->CurLevelInfo, pLVar2 == (LevelInfo_o *)0x0)) goto LAB_1804015f9;
			bVar4 = FMODUnity_EventReference__get_IsNull(&pLVar2->DefaultEnemyBreakSFX);
			if (bVar4) {
	LAB_18040152e:
				pAVar6 = AudioMgr_TypeInfo->static_fields->I;
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar6 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar6,2,pUVar5,1.0);
					return;
				}
				goto LAB_1804015f9;
			}
			pAVar6 = AudioMgr_TypeInfo->static_fields->I;
			pLVar1 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar1 == (LevelMgr_o *)0x0) || (pLVar2 = pLVar1->CurLevelInfo, pLVar2 == (LevelInfo_o *)0x0)) goto LAB_1804015f9;
			iVar7 = pLVar2->DefaultEnemyBreakSFX.Guid.Data1;
			iVar8 = pLVar2->DefaultEnemyBreakSFX.Guid.Data2;
			iVar9 = pLVar2->DefaultEnemyBreakSFX.Guid.Data3;
			iVar10 = pLVar2->DefaultEnemyBreakSFX.Guid.Data4;
		}
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pAVar6 != (AudioMgr_o *)0x0) {
			aFStack_28[0].Data2 = iVar8;
			aFStack_28[0].Data1 = iVar7;
			aFStack_28[0].Data3 = iVar9;
			aFStack_28[0].Data4 = iVar10;
			AudioMgr__PlayEvent(pAVar6,(FMODUnity_EventReference_o *)aFStack_28,pUVar5,1.0);
			return;
		}
	LAB_1804015f9:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_QueueRemove>d__125))]
	// RVA: 0x404DC0 Offset: 0x4041C0 VA: 0x180404DC0 Slot: 59
	protected virtual IEnumerator<float> _QueueRemove()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___QueueRemove(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f2c == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_QueueRemove>d__125_TypeInfo);
			DAT_183441f2c = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_QueueRemove>d__125_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunDeath>d__127))]
	// RVA: 0x405090 Offset: 0x404490 VA: 0x180405090 Slot: 60
	protected virtual IEnumerator<float> _RunDeath()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunDeath(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f2d == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunDeath>d__127_TypeInfo);
			DAT_183441f2d = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunDeath>d__127_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3FFA80 Offset: 0x3FEE80 VA: 0x1803FFA80 Slot: 61
	protected virtual void OnDeathComplete()
	{
		// Ghidra: void GridPieceObj__OnDeathComplete(GridPieceObj_o *this, MethodInfo *method)
		UpgradeMgr_o *pUVar1;
		AudioMgr_o *__this_00;
		GridMgr_o *__this_01;
		code *pcVar2;
		UnityEngine_Transform_o *tgtXfm;

		if (DAT_183441f2e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9871/*"event:/enemy/corpse_explode"*/);
			DAT_183441f2e = '\x01';
		}
		pUVar1 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar1 != (UpgradeMgr_o *)0x0) {
			if (pUVar1->CorpseExplodeDamageMin < 1) {
				this->PlayBreakSFX() /*virtual slot 58*/;
			}
			else {
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1803ffbc0;
				AudioMgr__PlayEvent(__this_00,"event:/enemy/corpse_explode",tgtXfm,1.0);
			}
			this->CreateDeathParts() /*virtual slot 87*/;
			__this_01 = GridMgr_TypeInfo->static_fields->I;
			if (__this_01 != (GridMgr_o *)0x0) {
				GridMgr__RemovePiece(__this_01,this,true);
				return;
			}
		}
	LAB_1803ffbc0:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x404510 Offset: 0x403910 VA: 0x180404510
	public void RunStackDrop(Vector3 tgtPos)
	{
		// Ghidra: void GridPieceObj__RunStackDrop(GridPieceObj_o *this, UnityEngine_Vector3_o *tgtPos, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		UnityEngine_Transform_o *__this_00;
		Joint2D_o *__this_01;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441f2f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f2f = '\x01';
		}
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UnityEngine_Transform__SetParent__ICF2(__this_00,(UnityEngine_Transform_o *)0x0);
			(*(this->klass->vtable)._66_ResetRot.methodPtr)(this);
			MVar3._id = (MEC_CoroutineHandle_Fields)this->_entryAnim._id;
			MEC_Timing__KillCoroutines(MVar3);
			MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_attackAnim._id);
			if (DAT_183441f30 == '\0') {
				FUN_1802b54c0(&GridPieceObj_<_RunStackDrop>d__131_TypeInfo);
				DAT_183441f30 = '\x01';
			}
			__this_01 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunStackDrop>d__131_TypeInfo);
			Joint2D___ctor__ICF601(__this_01,0);
			if (__this_01 != (Joint2D_o *)0x0) {
				__this_01->gameObject = (UnityEngine_GameObject_o *)this;
				thunk_FUN_180331db0(&__this_01->gameObject);
				fVar1 = tgtPos->z;
				__this_01->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&tgtPos->fields;
				*(float *)&__this_01->fixedJoint2D = fVar1;
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)__this_01,gameObject);
				MVar3 = MEC_Timing__RunCoroutine(coroutine);
				this->_entryAnim._id = (int32_t)MVar3._id;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunStackDrop>d__131))]
	// RVA: 0x4053F0 Offset: 0x4047F0 VA: 0x1804053F0
	private IEnumerator<float> _RunStackDrop(Vector3 tgtPos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunStackDrop(GridPieceObj_o *this, UnityEngine_Vector3_o *tgtPos, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar3;

		if (DAT_183441f30 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunStackDrop>d__131_TypeInfo);
			DAT_183441f30 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunStackDrop>d__131_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fVar1 = tgtPos->z;
			__this_00->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&tgtPos->fields;
			*(float *)&__this_00->fixedJoint2D = fVar1;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 62
	protected virtual void OnStackDropComplete()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x3F7C50 Offset: 0x3F7050 VA: 0x1803F7C50 Slot: 63
	public virtual bool CanApplyStatusEffect(StatusEffect ef)
	{
		// Ghidra: bool GridPieceObj__CanApplyStatusEffect(GridPieceObj_o *this, StatusEffect_o *ef, MethodInfo *method)
		int32_t p;
		code *pcVar1;
		bool bVar2;

		if (DAT_183441f31 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f31 = '\x01';
		}
		p = this->Type;
		bVar2 = StatUtl__IsBoss(p);
		if (bVar2) {
			if (ef != (StatusEffect_o *)0x0) {
				return ef->Type != 0x16;
			}
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			bVar2 = (bool)(*pcVar1)();
			return bVar2;
		}
		return true;
	}

	// RVA: 0x403BF0 Offset: 0x402FF0 VA: 0x180403BF0
	private void RunFrozenSpikes()
	{
		// Ghidra: void GridPieceObj__RunFrozenSpikes(GridPieceObj_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		UpgradeMgr_o *pUVar5;
		FXMgr_o *__this_00;
		ColMgr_o *pCVar6;
		System_Collections_Generic_List_Collider2D____o *pSVar7;
		GridMgr_o *pGVar8;
		ThreadSafeRandom_o *__this_01;
		code *pcVar9;
		UnityEngine_Vector2_o pointB;
		UnityEngine_Vector2_o pointA;
		bool bVar10;
		int32_t index;
		int32_t iVar11;
		int32_t amt;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector3_o *pUVar13;
		UnityEngine_Collider2D_array *results;
		PassiveInst_o *__this_02;
		int64_t iVar14;
		PassiveStatData_o *__this_03;
		longlong lVar15;
		longlong lVar16;
		uint uVar17;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_183441f32 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441f32 = '\x01';
		}
		pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar5 != (UpgradeMgr_o *)0x0) {
			if (pUVar5->MinFrozenSpikeDamage < 1) {
				return;
			}
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar12 != (UnityEngine_Transform_o *)0x0) && (pUVar13 = UnityEngine_Transform__get_position(aUStack_88,pUVar12),__this_00 != (FXMgr_o *)0x0)) {
				UStack_98.x = pUVar13->x;
				UStack_98.y = pUVar13->y;
				UStack_98.z = pUVar13->z;
				FXMgr__CreatePartSys(__this_00,0x2a,&UStack_98);
				pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
					pUVar13 = UnityEngine_Transform__get_position(aUStack_88,pUVar12);
					uVar3._0_4_ = pUVar13->x;
					uVar3._4_4_ = pUVar13->y;
					fVar1 = pUVar13->y;
					pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
						pUVar13 = UnityEngine_Transform__get_position(aUStack_88,pUVar12);
						uVar4._0_4_ = pUVar13->x;
						uVar4._4_4_ = pUVar13->y;
						fVar2 = pUVar13->y;
						pCVar6 = ColMgr_TypeInfo->static_fields->I;
						if (pCVar6 != (ColMgr_o *)0x0) {
							index = ColMgr__GetAvailColAlloc(pCVar6);
							pCVar6 = ColMgr_TypeInfo->static_fields->I;
							if ((pCVar6 != (ColMgr_o *)0x0) && (pSVar7 = pCVar6->ColAlloc,pSVar7 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
								results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
								iVar11 = ColMgr_TypeInfo->static_fields->kLayerMaskEnemies;
								pointB.y = fVar2 + 1.5;
								pointB.x = (float)uVar4 + 1.5;
								pointA.y = fVar1 - 1.5;
								pointA.x = (float)uVar3 - 1.5;
								iVar11 = UnityEngine_Physics2D__OverlapAreaNonAlloc(pointA,pointB,results,iVar11);
								pUVar5 = UpgradeMgr_TypeInfo->static_fields->I;
								if (pUVar5 != (UpgradeMgr_o *)0x0) {
									__this_02 = UpgradeMgr__GetPassive(pUVar5,0x23);
									uVar17 = 0;
									if (0 < iVar11) {
										lVar16 = 0x20;
										lVar15 = 0;
										do {
											pGVar8 = GridMgr_TypeInfo->static_fields->I;
											if (((pGVar8 == (GridMgr_o *)0x0) || (pUVar5 = UpgradeMgr_TypeInfo->static_fields->I,pUVar5 == (UpgradeMgr_o *)0x0)) || (__this_01 = pGVar8->MiscRndThreadSafe,__this_01 == (ThreadSafeRandom_o *)0x0)) goto LAB_1804040b6;
											amt = ThreadSafeRandom__RandomRange(__this_01,pUVar5->MinFrozenSpikeDamage,pUVar5->MaxFrozenSpikeDamage + 1);
											pGVar8 = GridMgr_TypeInfo->static_fields->I;
											pCVar6 = ColMgr_TypeInfo->static_fields->I;
											if (((pCVar6 == (ColMgr_o *)0x0) || (pSVar7 = pCVar6->ColAlloc,pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar14 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar14 == 0)) goto LAB_1804040b6;
											if (*(uint *)(iVar14 + 0x18) <= uVar17) {
												FUN_1802b5700();
												pcVar9 = (code *)swi(3);
												(*pcVar9)();
												return;
											}
											if (pGVar8 == (GridMgr_o *)0x0) goto LAB_1804040b6;
											bVar10 = GridMgr__DamageCollider(pGVar8,*(UnityEngine_Collider2D_o **)(iVar14 + lVar16),amt,2,(BallObj_o *)0x0,2);
											if (bVar10) {
												if ((__this_02 == (PassiveInst_o *)0x0) || (__this_03 = PassiveInst__GetStatData(__this_02),__this_03 == (PassiveStatData_o *)0x0)) goto LAB_1804040b6;
												PassiveStatData__LogBonusDamage(__this_03,(longlong)amt);
											}
											uVar17 = uVar17 + 1;
											lVar15 = lVar15 + 1;
											lVar16 = lVar16 + 8;
										} while (lVar15 < iVar11);
									}
									pCVar6 = ColMgr_TypeInfo->static_fields->I;
									if (pCVar6 != (ColMgr_o *)0x0) {
										ColMgr__ReleaseColAlloc(pCVar6,index);
										return;
									}
								}
							}
						}
					}
				}
			}
		}
	LAB_1804040b6:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x4001F0 Offset: 0x3FF5F0 VA: 0x1804001F0
	public void OnStatusEffectApplied(StatusEffect ef)
	{
		// Ghidra: void GridPieceObj__OnStatusEffectApplied(GridPieceObj_o *this, StatusEffect_o *ef, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		int32_t iVar3;
		MatMgr_o *__this_00;
		System_Collections_Generic_List_StatusEffInd__o *pSVar4;
		FXMgr_o *pFVar5;
		ColorMgr_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar6;
		EnemyMeshController_o *pEVar7;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *x;
		LevelMgr_o *pLVar8;
		AudioMgr_o *pAVar9;
		GridPieceObj_o *p;
		code *pcVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		System_String_o *evName;
		bool bVar15;
		bool bVar16;
		uint uVar17;
		StatusEffInd_o *pSVar18;
		UnityEngine_Color_o *pUVar19;
		UnityEngine_Vector3_o *pUVar20;
		PartSys_o *__this_02;
		GridPieceInfo_o *pGVar21;
		Il2CppMethodPointer pIVar22;
		UnityEngine_Transform_o *pUVar23;
		GridPieceInst_o *pGVar24;
		int64_t iVar25;
		UnityEngine_Object_o *pUVar26;
		int iVar27;
		UnityEngine_SkinnedMeshRenderer_o *pUVar28;
		UnityEngine_Object_o *pUVar29;
		undefined8 uVar30;
		undefined8 uVar31;
		undefined8 uVar32;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Color_Fields aUStack_48 [3];

		if (DAT_183441f33 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9913/*"event:/enemy/freeze_short"*/);
			FUN_1802b54c0(&StringLiteral_9864/*"event:/enemy/charm"*/);
			FUN_1802b54c0(&StringLiteral_9878/*"event:/enemy/curse_apply"*/);
			FUN_1802b54c0(&StringLiteral_9906/*"event:/enemy/freeze"*/);
			DAT_183441f33 = '\x01';
		}
		if ((ef == (StatusEffect_o *)0x0) || (__this_00 = MatMgr_TypeInfo->static_fields->I, __this_00 == (MatMgr_o *)0x0)) goto LAB_180400e1d;
		bVar15 = MatMgr__ShouldRefreshMatForStatusEffect(__this_00,ef->Type);
		iVar27 = ef->Type;
		if (0x12 < iVar27) {
			if (iVar27 == 0x17) {
				pSVar4 = this->AttachedInds;
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				if ((pFVar5 == (FXMgr_o *)0x0) || (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) goto LAB_180400e1d;
				FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
			}
			else {
				if (iVar27 != 0x18) goto LAB_180400d50;
				pSVar4 = this->AttachedInds;
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				if ((pFVar5 == (FXMgr_o *)0x0) || (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) goto LAB_180400e1d;
				FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
				GridPieceObj__RunFrozenSpikes(this);
			}
			iVar3 = ef->Type;
			uVar17 = StatUtl__GetDmgType(iVar3);
			this->HitFlash((ulonglong)uVar17) /*virtual slot 35*/;
	code_r0x0001804003ab:
			this->OnGameSpeedChanged() /*virtual slot 80*/;
			goto LAB_180400dd4;
		}
		if (iVar27 - 1U < 0xd) {
			pUVar26 = (UnityEngine_Object_o *)0x0;
			switch(iVar27) {
			case 1:
				__this_01 = ColorMgr_TypeInfo->static_fields->I;
				if (__this_01 == (ColorMgr_o *)0x0) goto LAB_180400e1d;
				pUVar19 = ColorMgr__GetColor((UnityEngine_Color_o *)aUStack_48,__this_01,2);
				fVar11 = pUVar19->r;
				fVar12 = pUVar19->g;
				fVar13 = pUVar19->b;
				fVar14 = pUVar19->a;
				aUStack_48[0].g = (1.0 - fVar12) * 0.5 + fVar12;
				aUStack_48[0].r = (1.0 - fVar11) * 0.5 + fVar11;
				aUStack_48[0].b = (1.0 - fVar13) * 0.5 + fVar13;
				aUStack_48[0].a = (1.0 - fVar14) * 0.5 + fVar14;
				GridPieceObj__SetColor(this,(UnityEngine_Color_o *)aUStack_48);
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if ((pUVar23 == (UnityEngine_Transform_o *)0x0) || (pUVar20 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,pUVar23),pFVar5 == (FXMgr_o *)0x0)) goto LAB_180400e1d;
				UStack_58.x = pUVar20->x;
				UStack_58.y = pUVar20->y;
				UStack_58.z = pUVar20->z;
				__this_02 = FXMgr__CreatePartSys(pFVar5,1,&UStack_58);
				pGVar24 = this->Inst;
				if ((pGVar24 == (GridPieceInst_o *)0x0) || (pGVar21 = GridPieceInst__GetInfo(pGVar24),pGVar21 == (GridPieceInfo_o *)0x0)) goto LAB_180400e1d;
				if (pGVar21->GridHeight * pGVar21->GridWidth < 1.0) {
					if (__this_02 == (PartSys_o *)0x0) goto LAB_180400e1d;
					pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar30._0_4_ = (pUVar6->oneVector).x;
					uVar30._4_4_ = (pUVar6->oneVector).y;
					uVar32._0_4_ = (float)uVar30 * 0.25;
					if (pUVar23 == (UnityEngine_Transform_o *)0x0) goto LAB_180400e1d;
					uVar32._4_4_ = (pUVar6->oneVector).y * 0.25;
					UStack_58._0_8_ = uVar32;
					UStack_58.z = (pUVar6->oneVector).z * 0.25;
				}
				else {
					if (__this_02 == (PartSys_o *)0x0) goto LAB_180400e1d;
					if (pGVar21->GridHeight * pGVar21->GridWidth < 4.0) {
						pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar2._0_4_ = (pUVar6->oneVector).x;
						uVar2._4_4_ = (pUVar6->oneVector).y;
						uVar31._0_4_ = (float)uVar2 * 0.5;
						if (pUVar23 == (UnityEngine_Transform_o *)0x0) goto LAB_180400e1d;
						uVar31._4_4_ = (pUVar6->oneVector).y * 0.5;
						UStack_58._0_8_ = uVar31;
						UStack_58.z = (pUVar6->oneVector).z * 0.5;
					}
					else {
						pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar23 == (UnityEngine_Transform_o *)0x0) goto LAB_180400e1d;
						UStack_58.x = (pUVar6->oneVector).x;
						UStack_58.y = (pUVar6->oneVector).y;
						UStack_58.z = (pUVar6->oneVector).z;
					}
				}
				UnityEngine_Transform__set_localScale(pUVar23,&UStack_58);
				pEVar7 = this->MeshController;
				bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar7,(UnityEngine_Object_o *)0x0);
				if (bVar16) {
					pEVar7 = this->MeshController;
					if (pEVar7 == (EnemyMeshController_o *)0x0) goto LAB_180400e1d;
					x = pEVar7->GPUAnimator;
					bVar16 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
					if (bVar16) {
						pEVar7 = this->MeshController;
						if ((pEVar7 == (EnemyMeshController_o *)0x0) || (pEVar7->GPUAnimator == (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0)) goto LAB_180400e1d;
						(*(__this_02->klass->vtable)._14_EmitFromMeshRenderer.methodPtr)(__this_02);
					}
					pEVar7 = this->MeshController;
					if (pEVar7 == (EnemyMeshController_o *)0x0) goto LAB_180400e1d;
					pUVar26 = (UnityEngine_Object_o *)pEVar7->RendChar;
					uVar30 = 0;
					bVar16 = UnityEngine_Object__op_Inequality(pUVar26,(UnityEngine_Object_o *)0x0);
					pEVar7 = this->MeshController;
					if (pEVar7 == (EnemyMeshController_o *)0x0) goto LAB_180400e1d;
					if (bVar16) {
						pUVar28 = pEVar7->RendChar;
						pIVar22 = (__this_02->klass->vtable)._15_EmitFromSkinnedMeshRenderer.methodPtr;
					}
					else {
						pUVar26 = (UnityEngine_Object_o *)pEVar7->RendPlatform;
						uVar30 = 0;
						bVar16 = UnityEngine_Object__op_Inequality(pUVar26,(UnityEngine_Object_o *)0x0);
						if (!bVar16) goto code_r0x000180400881;
						pEVar7 = this->MeshController;
						if (pEVar7 == (EnemyMeshController_o *)0x0) goto LAB_180400e1d;
						pUVar28 = (UnityEngine_SkinnedMeshRenderer_o *)pEVar7->RendPlatform;
						pIVar22 = (__this_02->klass->vtable)._14_EmitFromMeshRenderer.methodPtr;
					}
					(*pIVar22)(__this_02,pUVar28,CONCAT71((int7)((ulonglong)uVar30 >> 8),1));
				}
	code_r0x000180400881:
				pSVar4 = this->AttachedInds;
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				if ((pFVar5 == (FXMgr_o *)0x0) || (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) goto LAB_180400e1d;
				FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
				GridPieceObj__RunFrozenSpikes(this);
				pfVar1 = &ef->RemainingLen;
				if (*pfVar1 <= 3.0 && *pfVar1 != 3.0) {
					pAVar9 = AudioMgr_TypeInfo->static_fields->I;
					pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					evName = "event:/enemy/freeze_short";
				}
				else {
					pAVar9 = AudioMgr_TypeInfo->static_fields->I;
					pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					evName = "event:/enemy/freeze";
				}
				if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180400e1d;
				AudioMgr__PlayEvent(pAVar9,evName,pUVar23,1.0);
				goto code_r0x0001804003ab;
			default:
				goto LAB_180400d50;
			case 3:
				if (((this->Type != 2) && (this->Type != 0x29)) && (this->Type != 0x3e)) {
					pLVar8 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar8 == (LevelMgr_o *)0x0) goto LAB_180400e1d;
					if (pLVar8->CurLevel != 5) {
						pSVar4 = this->AttachedInds;
						pFVar5 = FXMgr_TypeInfo->static_fields->I;
						if ((pFVar5 == (FXMgr_o *)0x0) || (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) goto LAB_180400e1d;
						FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
					}
				}
				iVar27 = *(int *)&(StatUtl_TypeInfo->_2).field_0x1c;
				goto code_r0x000180400da8;
			case 7:
				this->HitFlash(2) /*virtual slot 35*/;
				break;
			case 8:
				pAVar9 = AudioMgr_TypeInfo->static_fields->I;
				pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar9 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(pAVar9,"event:/enemy/charm",pUVar23,1.0);
					pSVar4 = this->AttachedInds;
					pFVar5 = FXMgr_TypeInfo->static_fields->I;
					if ((pFVar5 != (FXMgr_o *)0x0) && (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 != (System_Collections_Generic_List_StatusEffInd__o *)0x0)) {
						FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
						this->HitFlash(0xf) /*virtual slot 35*/;
						break;
					}
				}
				goto LAB_180400e1d;
			case 0xb:
				pAVar9 = AudioMgr_TypeInfo->static_fields->I;
				pUVar23 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pAVar9 == (AudioMgr_o *)0x0) goto LAB_180400e1d;
				AudioMgr__PlayEvent(pAVar9,"event:/enemy/curse_apply",pUVar23,1.0);
				(*(this->klass->vtable)._35_HitFlash.methodPtr)(this);
			case 9:
			case 10:
				pGVar24 = this->Inst;
				if (pGVar24 != (GridPieceInst_o *)0x0) {
					while (pGVar24->AbovePiece != (GridPieceInst_o *)0x0) {
						if ((pGVar24 == (GridPieceInst_o *)0x0) || (pGVar24 = pGVar24->AbovePiece, pGVar24 == (GridPieceInst_o *)0x0)) goto LAB_180400e1d;
					}
					p = pGVar24->Obj;
					pUVar29 = pUVar26;
					if (p != (GridPieceObj_o *)0x0) goto code_r0x000180400c70;
				}
	LAB_180400e1d:
				FUN_1802b5710();
				pcVar10 = (code *)swi(3);
				(*pcVar10)();
				return;
			case 0xd:
				pSVar4 = this->AttachedInds;
				pFVar5 = FXMgr_TypeInfo->static_fields->I;
				if ((pFVar5 == (FXMgr_o *)0x0) || (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) goto LAB_180400e1d;
				FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
				iVar3 = ef->Type;
				uVar17 = StatUtl__GetDmgType(iVar3);
				this->HitFlash((ulonglong)uVar17) /*virtual slot 35*/;
				GridPieceObj__RunFrozenSpikes(this);
			}
		}
		else {
			if (iVar27 == 0x12) goto LAB_180400dd4;
	LAB_180400d50:
			pSVar4 = this->AttachedInds;
			pFVar5 = FXMgr_TypeInfo->static_fields->I;
			if ((pFVar5 == (FXMgr_o *)0x0) || (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,this),pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0)) goto LAB_180400e1d;
			FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
			iVar27 = *(int *)&(StatUtl_TypeInfo->_2).field_0x1c;
	code_r0x000180400da8:
			iVar3 = ef->Type;
			if (iVar27 == 0) {
				il2cpp_runtime_class_init();
			}
			uVar17 = StatUtl__GetDmgType(iVar3);
			this->HitFlash((ulonglong)uVar17) /*virtual slot 35*/;
		}
	LAB_180400dd4:
		if (bVar15) {
			this->RefreshMat() /*virtual slot 14*/;
		}
		return;
	code_r0x000180400c70:
		pSVar4 = p->AttachedInds;
		if (pSVar4 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_180400e1d;
		iVar27 = (int)pUVar29;
		if (pSVar4->_size <= iVar27) {
	code_r0x000180400cce:
			bVar16 = UnityEngine_Object__op_Equality(pUVar26,(UnityEngine_Object_o *)0x0);
			if (!bVar16) goto LAB_180400dd4;
			pSVar4 = p->AttachedInds;
			pFVar5 = FXMgr_TypeInfo->static_fields->I;
			if ((pFVar5 != (FXMgr_o *)0x0) && (pSVar18 = FXMgr__AttachStatusEffInd(pFVar5,ef,p),pSVar4 != (System_Collections_Generic_List_StatusEffInd__o *)0x0)) {
				FUN_180001f30(pSVar4,pSVar18,Method_System_Collections_Generic_List<StatusEffInd>_Add__);
				goto LAB_180400dd4;
			}
			goto LAB_180400e1d;
		}
		iVar25 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar27,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
		if (iVar25 == 0) goto LAB_180400e1d;
		if (*(int *)(iVar25 + 0x28) == ef->Type) {
			pSVar4 = p->AttachedInds;
			if (pSVar4 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
				pUVar26 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar27,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
				goto code_r0x000180400cce;
			}
			goto LAB_180400e1d;
		}
		pUVar29 = (UnityEngine_Object_o *)(ulonglong)(iVar27 + 1);
		goto code_r0x000180400c70;
	}

	// RVA: 0x400E60 Offset: 0x400260 VA: 0x180400E60
	public void OnStatusEffectRemoved(StatusEffect ef)
	{
		// Ghidra: void GridPieceObj__OnStatusEffectRemoved(GridPieceObj_o *this, StatusEffect_o *ef, MethodInfo *method)
		MatMgr_o *__this_00;
		GridSpriteObj_o *pGVar1;
		FXMgr_o *__this_01;
		EnemyMeshController_o *pEVar2;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *pFVar3;
		UnityEngine_Object_o *x;
		code *pcVar4;
		System_String_o *pSVar5;
		bool bVar6;
		bool bVar7;
		System_Collections_Generic_List_StatusEffInd__o *pSVar8;
		int64_t iVar9;
		longlong *plVar10;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar11;
		PartSys_o *x_00;
		Joint2D_o *__this_03;
		int iVar12;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f34 == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&MatMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0();
			DAT_183441f34 = '\x01';
		}
		pSVar8 = this->AttachedInds;
		iVar12 = 0;
		if (pSVar8 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
			while (iVar12 < pSVar8->_size) {
				pSVar8 = this->AttachedInds;
				if (((pSVar8 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar12,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),iVar9 == 0)) || (ef == (StatusEffect_o *)0x0)) goto LAB_180401357;
				if (*(int *)(iVar9 + 0x28) == ef->Type) {
					pSVar8 = this->AttachedInds;
					if ((pSVar8 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (plVar10 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar12,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),plVar10 == (longlong *)0x0)) goto LAB_180401357;
					(**(code **)(*plVar10 + 0x1a8))(plVar10,*(undefined8 *)(*plVar10 + 0x1b0));
					pSVar8 = this->AttachedInds;
					if (pSVar8 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_180401357;
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar8,iVar12,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<StatusEffInd>_RemoveAt__);
				}
				pSVar8 = this->AttachedInds;
				iVar12 = iVar12 + 1;
				if (pSVar8 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_180401357;
			}
			if (ef != (StatusEffect_o *)0x0) {
				GridPieceObj__DetachStackTopStatusEffInds(this,ef->Type);
				__this_00 = MatMgr_TypeInfo->static_fields->I;
				if (__this_00 != (MatMgr_o *)0x0) {
					bVar6 = MatMgr__ShouldRefreshMatForStatusEffect(__this_00,ef->Type);
					pSVar5 = "_Blending";
					iVar12 = ef->Type;
					if (iVar12 < 3) {
						if (iVar12 == 1) {
							(*(this->klass->vtable)._80_OnGameSpeedChanged.methodPtr)(this);
							if (DAT_183441f12 == '\0') {
								FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
								DAT_183441f12 = '\x01';
							}
							pGVar1 = this->SpriteObj;
							bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
							if (bVar7) {
								pGVar1 = this->SpriteObj;
								if (pGVar1 == (GridSpriteObj_o *)0x0) goto LAB_180401357;
								UStack_18.r = 1.0;
								UStack_18.g = 1.0;
								UStack_18.b = 1.0;
								UStack_18.a = 1.0;
								GridSpriteObj__SetColor(pGVar1,&UStack_18);
							}
							__this_01 = FXMgr_TypeInfo->static_fields->I;
							__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if ((__this_02 != (UnityEngine_Transform_o *)0x0) && (pUVar11 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,__this_02), __this_01 != (FXMgr_o *)0x0)) {
								UStack_28.x = pUVar11->x;
								UStack_28.y = pUVar11->y;
								UStack_28.z = pUVar11->z;
								x_00 = FXMgr__PreparePartSys(__this_01,2,&UStack_28);
								bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
								if (!bVar7) goto LAB_180401327;
								pEVar2 = this->MeshController;
								bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar2,(UnityEngine_Object_o *)0x0);
								if (bVar7) {
									pEVar2 = this->MeshController;
									if (pEVar2 != (EnemyMeshController_o *)0x0) {
										pFVar3 = pEVar2->GPUAnimator;
										bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pFVar3,(UnityEngine_Object_o *)0x0);
										pEVar2 = this->MeshController;
										if (pEVar2 != (EnemyMeshController_o *)0x0) {
											if (bVar7) {
												pFVar3 = pEVar2->GPUAnimator;
												if ((pFVar3 != (FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *)0x0) && (x_00 != (PartSys_o *)0x0)) {
													x_00->EmitFromMeshRenderer(pFVar3->super.meshRenderer,0) /*virtual slot 14*/;
													goto LAB_180401271;
												}
											}
											else {
												x = (UnityEngine_Object_o *)pEVar2->RendPlatform;
												bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
												if (!bVar7) goto LAB_180401268;
												pEVar2 = this->MeshController;
												if ((pEVar2 != (EnemyMeshController_o *)0x0) && (x_00 != (PartSys_o *)0x0)) {
													x_00->EmitFromMeshRenderer(pEVar2->RendPlatform,0) /*virtual slot 14*/;
	LAB_180401271:
													x_00->Run() /*virtual slot 7*/;
													goto LAB_180401327;
												}
											}
										}
									}
								}
								else {
	LAB_180401268:
									if (x_00 != (PartSys_o *)0x0) goto LAB_180401271;
								}
							}
							goto LAB_180401357;
						}
						if (iVar12 != 2) goto LAB_180401327;
					}
					else if ((iVar12 != 8) && (iVar12 != 0x14)) {
						if (iVar12 - 0x17U < 2) {
							this->OnGameSpeedChanged() /*virtual slot 80*/;
						}
						goto LAB_180401327;
					}
					if (DAT_183441f36 == '\0') {
						FUN_1802b54c0(&GridPieceObj_<_FadeStatusEffect>d__138_TypeInfo);
						DAT_183441f36 = '\x01';
					}
					__this_03 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_FadeStatusEffect>d__138_TypeInfo);
					Joint2D___ctor__ICF601(__this_03,0);
					if (__this_03 != (Joint2D_o *)0x0) {
						__this_03->gameObject = (UnityEngine_GameObject_o *)this;
						thunk_FUN_180331db0(&__this_03->gameObject,this);
						__this_03->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)pSVar5;
						thunk_FUN_180331db0(&__this_03->fixedJoint2D);
						__this_03->frictionJoint2D = (UnityEngine_FrictionJoint2D_o *)0x3f800000;
						*(undefined4 *)&__this_03->distanceJoint2D = 0x3f800000;
						MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_03);
	LAB_180401327:
						if (bVar6) {
							this->RefreshMat() /*virtual slot 14*/;
						}
						return;
					}
				}
			}
		}
	LAB_180401357:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x3F8BC0 Offset: 0x3F7FC0 VA: 0x1803F8BC0
	private void DetachStackTopStatusEffInds(StatusEffectType t)
	{
		// Ghidra: void GridPieceObj__DetachStackTopStatusEffInds(GridPieceObj_o *this, int32_t t, MethodInfo *method)
		GridPieceObj_o *x;
		System_Collections_Generic_List_StatusEffInd__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		GridPieceInst_o *pGVar4;
		int64_t iVar5;
		longlong *plVar6;
		int index;

		if (DAT_183441f35 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f35 = '\x01';
		}
		bVar3 = StatUtl__HasFloatingInd(t);
		if (!bVar3) {
			return;
		}
		pGVar4 = this->Inst;
		if (pGVar4 != (GridPieceInst_o *)0x0) {
			while (pGVar4->AbovePiece != (GridPieceInst_o *)0x0) {
				if ((pGVar4 == (GridPieceInst_o *)0x0) || (pGVar4 = pGVar4->AbovePiece, pGVar4 == (GridPieceInst_o *)0x0)) goto LAB_1803f8d77;
			}
			x = pGVar4->Obj;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)this);
			if (!bVar3) {
				return;
			}
			if ((x != (GridPieceObj_o *)0x0) && (pGVar4 = x->Inst, pGVar4 != (GridPieceInst_o *)0x0)) {
				bVar3 = GridPieceInst__HasStatusEffect(pGVar4,t);
				if (bVar3) {
					return;
				}
				index = 0;
				goto LAB_1803f8cd4;
			}
		}
	LAB_1803f8d77:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	LAB_1803f8cd4:
		pSVar1 = x->AttachedInds;
		if (pSVar1 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_1803f8d77;
		if (pSVar1->_size <= index) {
			return;
		}
		iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
		if (iVar5 == 0) goto LAB_1803f8d77;
		if (*(int *)(iVar5 + 0x28) == t) {
			pSVar1 = x->AttachedInds;
			if ((pSVar1 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) || (plVar6 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__),plVar6 == (longlong *)0x0)) goto LAB_1803f8d77;
			(**(code **)(*plVar6 + 0x1a8))(plVar6,*(undefined8 *)(*plVar6 + 0x1b0));
			pSVar1 = x->AttachedInds;
			if (pSVar1 == (System_Collections_Generic_List_StatusEffInd__o *)0x0) goto LAB_1803f8d77;
			System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar1,index,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<StatusEffInd>_RemoveAt__);
		}
		index = index + 1;
		goto LAB_1803f8cd4;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_FadeStatusEffect>d__138))]
	// RVA: 0x404C80 Offset: 0x404080 VA: 0x180404C80
	private IEnumerator<float> _FadeStatusEffect(string property, float startVal, float endVal, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___FadeStatusEffect(GridPieceObj_o *this, System_String_o *property, float startVal, float endVal, float len, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f36 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_FadeStatusEffect>d__138_TypeInfo);
			DAT_183441f36 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_FadeStatusEffect>d__138_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			__this_00->fixedJoint2D = (UnityEngine_FixedJoint2D_o *)property;
			thunk_FUN_180331db0(&__this_00->fixedJoint2D,property);
			*(float *)&__this_00->frictionJoint2D = startVal;
			*(float *)((longlong)&__this_00->frictionJoint2D + 4) = endVal;
			*(float *)&__this_00->distanceJoint2D = len;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3FEDA0 Offset: 0x3FE1A0 VA: 0x1803FEDA0 Slot: 64
	public virtual bool IsShielded(Vector2 hitNormal)
	{
		// Ghidra: bool GridPieceObj__IsShielded(GridPieceObj_o *this, UnityEngine_Vector2_o hitNormal, MethodInfo *method)
		float fStack_18;
		float fStack_14;

		if ((this->Type == 5) || (this->Type == 0x11)) {
			fStack_14 = hitNormal.y;
			return fStack_14 < 0.0;
		}
		fStack_18 = hitNormal.x;
		if ((this->Type != 6) && (this->Type != 0x12)) {
			if ((this->Type != 7) && (this->Type != 0x13)) {
				return false;
			}
			return 0.0 < fStack_18;
		}
		return fStack_18 < 0.0;
	}

	// RVA: 0x3F7BC0 Offset: 0x3F6FC0 VA: 0x1803F7BC0
	public void CacheDistToPos(Vector3 pos)
	{
		// Ghidra: void GridPieceObj__CacheDistToPos(GridPieceObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		code *pcVar3;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar4;
		float fVar5;
		float fVar6;
		UnityEngine_Vector3_o aUStack_28 [2];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			aUStack_28[0].z = pos->z;
			uVar1._0_4_ = pos->x;
			uVar1._4_4_ = pos->y;
			pUVar4 = UnityEngine_Transform__get_position(aUStack_28,__this_00);
			uVar2._0_4_ = pUVar4->x;
			uVar2._4_4_ = pUVar4->y;
			fVar6 = (float)uVar2 - (float)uVar1;
			fVar5 = pUVar4->y - (float)((ulonglong)uVar1 >> 0x20);
			this->_distToCustomPos = fVar5 * fVar5 * 10.0 + fVar6 * fVar6;
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3FB810 Offset: 0x3FAC10 VA: 0x1803FB810
	public float GetDistSqrToCustomPos()
	{
		// Ghidra: float GridPieceObj__GetDistSqrToCustomPos__ICF3(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_distToCustomPos;
	}

	// RVA: 0x402EF0 Offset: 0x4022F0 VA: 0x180402EF0 Slot: 65
	public virtual void ResetSprite()
	{
		// Ghidra: void GridPieceObj__ResetSprite(GridPieceObj_o *this, MethodInfo *method)
		uint uVar1;
		GridPieceInst_o *pGVar2;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		EnemyMeshController_o *x;
		GridSpriteObj_o *pGVar5;
		UnityEngine_SpriteRenderer_o *pUVar6;
		code *pcVar7;
		bool bVar8;
		GridPieceViz_o *__this_00;

		if (DAT_183441f37 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f37 = '\x01';
		}
		pGVar2 = this->Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
				uVar1 = pGVar2->Type;
				if (*(uint *)&pGVar4->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				if (pGVar4->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
					__this_00 = GridPieceInfo__GetCurViz(pGVar4->m_Items[(int)uVar1]);
					if (__this_00 != (GridPieceViz_o *)0x0) {
						GridPieceViz__Apply(__this_00,this);
					}
					x = this->MeshController;
					bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
					if (bVar8) {
						pGVar5 = this->SpriteObj;
						if (pGVar5 == (GridSpriteObj_o *)0x0) goto LAB_180403028;
						pUVar6 = pGVar5->Rend;
						bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
						if (bVar8) {
							pGVar5 = this->SpriteObj;
							if ((pGVar5 == (GridSpriteObj_o *)0x0) || (pUVar6 = pGVar5->Rend, pUVar6 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180403028;
							UnityEngine_Renderer__set_enabled((UnityEngine_Renderer_o *)pUVar6,false);
						}
					}
					return;
				}
			}
		}
	LAB_180403028:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x402D00 Offset: 0x402100 VA: 0x180402D00 Slot: 66
	public virtual void ResetRot()
	{
		// Ghidra: void GridPieceObj__ResetRot(GridPieceObj_o *this, MethodInfo *method)
		UnityEngine_Quaternion_StaticFields *pUVar1;
		GridSpriteObj_o *pGVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Quaternion_o UStack_18;

		if (DAT_183441f38 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f38 = '\x01';
		}
		pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (DAT_183441ca0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
			DAT_183441ca0 = '\x01';
		}
		pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
		if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.x = (pUVar1->identityQuaternion).x;
			UStack_18.y = (pUVar1->identityQuaternion).y;
			UStack_18.z = (pUVar1->identityQuaternion).z;
			UStack_18.w = (pUVar1->identityQuaternion).w;
			UnityEngine_Transform__set_localRotation(pUVar5,&UStack_18);
			pGVar2 = this->SpriteObj;
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				return;
			}
			pGVar2 = this->SpriteObj;
			if (pGVar2 != (GridSpriteObj_o *)0x0) {
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar2);
				if (DAT_183441ca0 == '\0') {
					FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
					DAT_183441ca0 = '\x01';
				}
				pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
				if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
					UStack_18.x = (pUVar1->identityQuaternion).x;
					UStack_18.y = (pUVar1->identityQuaternion).y;
					UStack_18.z = (pUVar1->identityQuaternion).z;
					UStack_18.w = (pUVar1->identityQuaternion).w;
					UnityEngine_Transform__set_localRotation(pUVar5,&UStack_18);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x402E20 Offset: 0x402220 VA: 0x180402E20 Slot: 67
	public virtual void ResetScale()
	{
		// Ghidra: void GridPieceObj__ResetScale(GridPieceObj_o *this, MethodInfo *method)
		GridSpriteObj_o *pGVar1;
		UnityEngine_Vector3_StaticFields *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183441f39 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f39 = '\x01';
		}
		pGVar1 = this->SpriteObj;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		pGVar1 = this->SpriteObj;
		if (pGVar1 != (GridSpriteObj_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar1);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				UStack_18.x = (pUVar2->oneVector).x;
				UStack_18.y = (pUVar2->oneVector).y;
				UStack_18.z = (pUVar2->oneVector).z;
				UnityEngine_Transform__set_localScale(__this_00,&UStack_18);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3F8D80 Offset: 0x3F8180 VA: 0x1803F8D80 Slot: 68
	public virtual void InitEditor()
	{
		// Ghidra: void GridPieceObj__InitEditor__ICF2(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Collider2D_o *pUVar1;
		UnityEngine_Collider2D_o *pUVar2;
		UnityEngine_Collider2D_o *pUVar3;

		if (DAT_183441f3a == '\0') {
			FUN_1802b54c0(&UnityEngine_BoxCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_CapsuleCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_CircleCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_PolygonCollider2D_TypeInfo);
			DAT_183441f3a = '\x01';
		}
		pUVar1 = this->Col;
		if (pUVar1 != (UnityEngine_Collider2D_o *)0x0) {
			pUVar3 = (UnityEngine_Collider2D_o *)0x0;
			pUVar2 = pUVar3;
			if ((UnityEngine_BoxCollider2D_c *)pUVar1->klass == UnityEngine_BoxCollider2D_TypeInfo) {
				pUVar2 = pUVar1;
			}
			if (pUVar2 == (UnityEngine_Collider2D_o *)0x0) {
				pUVar2 = pUVar3;
				if ((UnityEngine_PolygonCollider2D_c *)pUVar1->klass == UnityEngine_PolygonCollider2D_TypeInfo) {
					pUVar2 = pUVar1;
				}
				if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
					this->ColType = 1;
					return;
				}
				pUVar2 = pUVar3;
				if ((UnityEngine_CircleCollider2D_c *)pUVar1->klass == UnityEngine_CircleCollider2D_TypeInfo) {
					pUVar2 = pUVar1;
				}
				if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
					this->ColType = 2;
					return;
				}
				if ((UnityEngine_CapsuleCollider2D_c *)pUVar1->klass == UnityEngine_CapsuleCollider2D_TypeInfo) {
					pUVar3 = pUVar1;
				}
				if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
					this->ColType = 3;
					return;
				}
			}
			else {
				this->ColType = 0;
			}
		}
		return;
	}

	// RVA: 0x3F8D80 Offset: 0x3F8180 VA: 0x1803F8D80
	protected void DetermineColType()
	{
		// Ghidra: void GridPieceObj__InitEditor__ICF2(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Collider2D_o *pUVar1;
		UnityEngine_Collider2D_o *pUVar2;
		UnityEngine_Collider2D_o *pUVar3;

		if (DAT_183441f3a == '\0') {
			FUN_1802b54c0(&UnityEngine_BoxCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_CapsuleCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_CircleCollider2D_TypeInfo);
			FUN_1802b54c0(&UnityEngine_PolygonCollider2D_TypeInfo);
			DAT_183441f3a = '\x01';
		}
		pUVar1 = this->Col;
		if (pUVar1 != (UnityEngine_Collider2D_o *)0x0) {
			pUVar3 = (UnityEngine_Collider2D_o *)0x0;
			pUVar2 = pUVar3;
			if ((UnityEngine_BoxCollider2D_c *)pUVar1->klass == UnityEngine_BoxCollider2D_TypeInfo) {
				pUVar2 = pUVar1;
			}
			if (pUVar2 == (UnityEngine_Collider2D_o *)0x0) {
				pUVar2 = pUVar3;
				if ((UnityEngine_PolygonCollider2D_c *)pUVar1->klass == UnityEngine_PolygonCollider2D_TypeInfo) {
					pUVar2 = pUVar1;
				}
				if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
					this->ColType = 1;
					return;
				}
				pUVar2 = pUVar3;
				if ((UnityEngine_CircleCollider2D_c *)pUVar1->klass == UnityEngine_CircleCollider2D_TypeInfo) {
					pUVar2 = pUVar1;
				}
				if (pUVar2 != (UnityEngine_Collider2D_o *)0x0) {
					this->ColType = 2;
					return;
				}
				if ((UnityEngine_CapsuleCollider2D_c *)pUVar1->klass == UnityEngine_CapsuleCollider2D_TypeInfo) {
					pUVar3 = pUVar1;
				}
				if (pUVar3 != (UnityEngine_Collider2D_o *)0x0) {
					this->ColType = 3;
					return;
				}
			}
			else {
				this->ColType = 0;
			}
		}
		return;
	}

	// RVA: 0x401F90 Offset: 0x401390 VA: 0x180401F90 Slot: 69
	protected virtual void RecalculateColBounds()
	{
		// Ghidra: void GridPieceObj__RecalculateColBounds(GridPieceObj_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Collider2D_o *pUVar3;
		longlong lVar4;
		code *pcVar5;
		UnityEngine_Bounds_o *pUVar6;
		SubGridPieceObj_array *pSVar7;
		longlong lVar8;
		uint uVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		float fVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		float fVar19;
		float fVar20;
		undefined8 uStack_e8;
		float fStack_e0;
		float fStack_dc;
		float fStack_d8;
		float fStack_d4;
		UnityEngine_Bounds_o aUStack_c8 [8];

		pSVar7 = this->Children;
		if ((pSVar7 != (SubGridPieceObj_array *)0x0) && (pUVar3 = this->Col, pUVar3 != (UnityEngine_Collider2D_o *)0x0)) {
			if (pSVar7->max_length == 0) {
				pUVar6 = UnityEngine_Collider2D__get_bounds(aUStack_c8,pUVar3);
				uVar1._0_4_ = pUVar6->m_Extents.y;
				uVar1._4_4_ = pUVar6->m_Extents.z;
				this->_defaultColSize.x = pUVar6->m_Extents.x * 2.0;
				this->_defaultColSize.y = (float)uVar1 + (float)uVar1;
				return;
			}
			pUVar6 = UnityEngine_Collider2D__get_bounds(aUStack_c8,pUVar3);
			uVar9 = 0;
			uStack_e8._0_4_ = pUVar6->m_Center.x;
			uStack_e8._4_4_ = pUVar6->m_Center.y;
			fStack_e0 = pUVar6->m_Center.z;
			fStack_dc = pUVar6->m_Extents.x;
			uVar2._0_4_ = pUVar6->m_Extents.y;
			uVar2._4_4_ = pUVar6->m_Extents.z;
			pSVar7 = this->Children;
			fStack_d8 = (float)uVar2;
			fStack_d4 = (float)((ulonglong)uVar2 >> 0x20);
			if (pSVar7 != (SubGridPieceObj_array *)0x0) {
				lVar8 = 0x20;
				while( true ) {
					if (*(int *)&pSVar7->max_length <= (int)uVar9) {
						this->_defaultColSize.y = fStack_d8 + fStack_d8;
						this->_defaultColSize.x = fStack_dc * 2.0;
						return;
					}
					pSVar7 = this->Children;
					if (pSVar7 == (SubGridPieceObj_array *)0x0) break;
					if (*(uint *)&pSVar7->max_length <= uVar9) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					lVar4 = *(longlong *)((longlong)pSVar7->m_Items + lVar8 + -0x20);
					if ((lVar4 == 0) || (pUVar3 = *(UnityEngine_Collider2D_o **)(lVar4 + 0x88),pUVar3 == (UnityEngine_Collider2D_o *)0x0)) break;
					pUVar6 = UnityEngine_Collider2D__get_bounds(aUStack_c8,pUVar3);
					fVar18 = pUVar6->m_Center.x;
					fVar13 = pUVar6->m_Center.y;
					fVar15 = pUVar6->m_Center.z;
					fVar16 = pUVar6->m_Extents.x;
					aUStack_c8[0].m_Extents.y = pUVar6->m_Extents.y;
					aUStack_c8[0].m_Extents.z = pUVar6->m_Extents.z;
					fVar12 = fVar18 - fVar16;
					fVar11 = fVar15 - aUStack_c8[0].m_Extents.z;
					fVar10 = fVar13 - (float)aUStack_c8[0].m_Extents._4_8_;
					fVar20 = (float)uStack_e8 - fStack_dc;
					if (fVar12 <= (float)uStack_e8 - fStack_dc) {
						fVar20 = fVar12;
					}
					fVar17 = uStack_e8._4_4_ - fStack_d8;
					if (fVar10 <= uStack_e8._4_4_ - fStack_d8) {
						fVar17 = fVar10;
					}
					fVar19 = fStack_e0 - fStack_d4;
					if (fVar11 <= fStack_e0 - fStack_d4) {
						fVar19 = fVar11;
					}
					fVar14 = (float)uStack_e8 + fStack_dc;
					if ((float)uStack_e8 + fStack_dc <= fVar12) {
						fVar14 = fVar12;
					}
					fVar12 = uStack_e8._4_4_ + fStack_d8;
					if (uStack_e8._4_4_ + fStack_d8 <= fVar10) {
						fVar12 = fVar10;
					}
					fVar10 = fStack_e0 + fStack_d4;
					if (fStack_e0 + fStack_d4 <= fVar11) {
						fVar10 = fVar11;
					}
					fVar14 = (fVar14 - fVar20) * 0.5;
					fVar11 = (fVar12 - fVar17) * 0.5;
					fVar12 = (fVar10 - fVar19) * 0.5;
					fVar13 = (float)aUStack_c8[0].m_Extents._4_8_ + fVar13;
					fVar15 = aUStack_c8[0].m_Extents.z + fVar15;
					fVar16 = fVar16 + fVar18;
					fVar10 = (fVar14 + fVar20) - fVar14;
					fVar18 = (fVar11 + fVar17) - fVar11;
					fStack_e0 = (fVar12 + fVar19) - fVar12;
					if (fVar16 <= fVar10) {
						fVar10 = fVar16;
					}
					if (fVar13 <= fVar18) {
						fVar18 = fVar13;
					}
					if (fVar15 <= fStack_e0) {
						fStack_e0 = fVar15;
					}
					fVar14 = fVar14 + fVar20 + fVar14;
					fVar11 = fVar11 + fVar17 + fVar11;
					fVar12 = fVar12 + fVar19 + fVar12;
					if (fVar14 <= fVar16) {
						fVar14 = fVar16;
					}
					if (fVar11 <= fVar13) {
						fVar11 = fVar13;
					}
					if (fVar12 <= fVar15) {
						fVar12 = fVar15;
					}
					fStack_dc = (fVar14 - fVar10) * 0.5;
					fStack_d8 = (fVar11 - fVar18) * 0.5;
					fStack_d4 = (fVar12 - fStack_e0) * 0.5;
					fStack_e0 = fStack_d4 + fStack_e0;
					pSVar7 = this->Children;
					uVar9 = uVar9 + 1;
					lVar8 = lVar8 + 8;
					uStack_e8 = CONCAT44(fStack_d8 + fVar18,fStack_dc + fVar10);
					if (pSVar7 == (SubGridPieceObj_array *)0x0) break;
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3FC560 Offset: 0x3FB960 VA: 0x1803FC560 Slot: 70
	public virtual Vector3 GetLocalCenterPos()
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetLocalCenterPos__ICF2(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		float fVar1;
		float fVar2;

		fVar1 = this->CenterPos.z;
		fVar2 = this->CenterPos.y;
		__return_storage_ptr__->x = this->CenterPos.x;
		__return_storage_ptr__->y = fVar2;
		__return_storage_ptr__->z = fVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x3FD180 Offset: 0x3FC580 VA: 0x1803FD180 Slot: 71
	public virtual Vector3 GetWorldCenterPos()
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetWorldCenterPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;
		code *pcVar3;
		undefined8 uVar4;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar5;
		undefined8 *puVar6;
		UnityEngine_Vector3_o aUStack_38 [4];

		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			pUVar5 = UnityEngine_Transform__get_position(aUStack_38,__this_00);
			uVar4._0_4_ = pUVar5->x;
			uVar4._4_4_ = pUVar5->y;
			fVar2 = pUVar5->z;
			puVar6 = (undefined8 *)(*(this->klass->vtable)._70_GetLocalCenterPos.methodPtr)(aUStack_38,this,(this->klass->vtable)._70_GetLocalCenterPos.method);
			fVar1 = *(float *)(puVar6 + 1);
			uVar4 = CONCAT44((float)((ulonglong)uVar4 >> 0x20) + (float)((ulonglong)*puVar6 >> 0x20),(float)uVar4 + (float)*puVar6);
			__return_storage_ptr__->x = (float)(int)uVar4;
			__return_storage_ptr__->y = (float)(int)((ulonglong)uVar4 >> 0x20);
			__return_storage_ptr__->z = fVar2 + fVar1;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar5 = (UnityEngine_Vector3_o *)(*pcVar3)();
		return pUVar5;
	}

	// RVA: 0x404430 Offset: 0x403830 VA: 0x180404430
	public void RunJustSpawned(Vector3 spawnPos, Vector3 tgtPos)
	{
		// Ghidra: void GridPieceObj__RunJustSpawned(GridPieceObj_o *this, UnityEngine_Vector3_o *spawnPos, UnityEngine_Vector3_o *tgtPos , MethodInfo *method)
		UnityEngine_DistanceJoint2D_o *pUVar1;
		float fVar2;
		code *pcVar3;
		Joint2D_o *__this_00;

		if (DAT_183441f3b == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f3b = '\x01';
		}
		if (DAT_183441f3c == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunJustSpawned>d__153_TypeInfo);
			DAT_183441f3c = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunJustSpawned>d__153_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			fVar2 = spawnPos->z;
			*(undefined8 *)((longlong)&__this_00->fixedJoint2D + 4) = *(undefined8 *)&spawnPos->fields;
			pUVar1 = *(UnityEngine_DistanceJoint2D_o **)&tgtPos->fields;
			*(float *)((longlong)&__this_00->frictionJoint2D + 4) = fVar2;
			fVar2 = tgtPos->z;
			__this_00->distanceJoint2D = pUVar1;
			*(float *)&__this_00->fixedJoint2D = fVar2;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunJustSpawned>d__153))]
	// RVA: 0x405240 Offset: 0x404640 VA: 0x180405240
	private IEnumerator<float> _RunJustSpawned(Vector3 spawnPos, Vector3 tgtPos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunJustSpawned(GridPieceObj_o *this, UnityEngine_Vector3_o *spawnPos, UnityEngine_Vector3_o *tgtPos, MethodInfo *method)
		UnityEngine_DistanceJoint2D_o *pUVar1;
		float fVar2;
		code *pcVar3;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;

		if (DAT_183441f3c == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunJustSpawned>d__153_TypeInfo);
			DAT_183441f3c = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunJustSpawned>d__153_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fVar2 = spawnPos->z;
			*(undefined8 *)((longlong)&__this_00->fixedJoint2D + 4) = *(undefined8 *)&spawnPos->fields;
			pUVar1 = *(UnityEngine_DistanceJoint2D_o **)&tgtPos->fields;
			*(float *)((longlong)&__this_00->frictionJoint2D + 4) = fVar2;
			fVar2 = tgtPos->z;
			__this_00->distanceJoint2D = pUVar1;
			*(float *)&__this_00->fixedJoint2D = fVar2;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar4 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar3)();
		return pSVar4;
	}

	// RVA: 0x3FBC50 Offset: 0x3FB050 VA: 0x1803FBC50
	public int GetFXSortLayer()
	{
		// Ghidra: int32_t GridPieceObj__GetFXSortLayer(GridPieceObj_o *this, MethodInfo *method)
		GridSpriteObj_o *__this_00;
		ColMgr_o *pCVar1;
		code *pcVar2;
		int32_t iVar3;
		int32_t iVar4;

		if (DAT_183441f3d == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			DAT_183441f3d = '\x01';
		}
		__this_00 = this->SpriteObj;
		if (__this_00 != (GridSpriteObj_o *)0x0) {
			iVar3 = GridSpriteObj__GetSortLayerID(__this_00);
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (ColMgr_o *)0x0) {
				iVar4 = ColMgr__GetSortLayer(pCVar1,6);
				if (iVar3 == iVar4) {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar1 != (ColMgr_o *)0x0) {
						iVar3 = ColMgr__GetSortLayer(pCVar1,7);
						return iVar3;
					}
				}
				else {
					pCVar1 = ColMgr_TypeInfo->static_fields->I;
					if (pCVar1 != (ColMgr_o *)0x0) {
						iVar3 = ColMgr__GetSortLayer(pCVar1,5);
						return iVar3;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x3FC7B0 Offset: 0x3FBBB0 VA: 0x1803FC7B0 Slot: 72
	public virtual float GetMoveDir()
	{
		// Ghidra: float GridPieceObj__GetMoveDir(GridPieceObj_o *this, MethodInfo *method)
		bool bVar1;

		bVar1 = GridPieceObj__IsAlly(this);
		if (!bVar1) {
			return 1.0;
		}
		return -1.0;
	}

	// RVA: 0x3FD300 Offset: 0x3FC700 VA: 0x1803FD300 Slot: 73
	public virtual bool HasUnevenFront()
	{
		// Ghidra: bool GridPieceObj__HasUnevenFront(GridPieceObj_o *this, MethodInfo *method)
		int iVar1;
		LevelMgr_o *pLVar2;
		code *pcVar3;
		undefined uVar4;

		if (DAT_183441f3e == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441f3e = '\x01';
		}
		iVar1 = this->Type;
		if (iVar1 < 0x32) {
			if (iVar1 < 0xc) {
				if (iVar1 == 4) {
	LAB_1803fd3b0:
					pLVar2 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar2 == (LevelMgr_o *)0x0) {
						FUN_1802b5710();
						pcVar3 = (code *)swi(3);
						uVar4 = (*pcVar3)();
						return (bool)uVar4;
					}
					return pLVar2->CurLevel == 0;
				}
				if (iVar1 != 8) {
					if (iVar1 != 9) {
						if (iVar1 == 10) {
							return true;
						}
						if (iVar1 == 0xb) goto LAB_1803fd3b0;
					}
	LAB_1803fd3a8:
					return false;
				}
			}
			else if ((1 < iVar1 - 0x2bU) && (iVar1 != 0x31)) {
				return false;
			}
		}
		else if (iVar1 < 0x62) {
			if (iVar1 != 0x44) {
				switch(iVar1) {
				case 0x4e:
				case 0x4f:
				case 0x52:
				case 0x53:
				case 0x54:
				case 0x55:
				case 0x56:
				case 0x58:
				case 0x59:
				case 0x60:
				case 0x61:
					break;
				default:
					goto LAB_1803fd3a8;
				}
			}
		}
		else if ((1 < iVar1 - 0x71U) && (iVar1 != 0x74)) {
			return false;
		}
		return true;
	}

	// RVA: 0x3FC680 Offset: 0x3FBA80 VA: 0x1803FC680 Slot: 74
	public virtual float GetMinFrontY()
	{
		// Ghidra: float GridPieceObj__GetMinFrontY(GridPieceObj_o *this, MethodInfo *method)
		uint uVar1;
		code *pcVar2;
		longlong lVar3;
		float *pfVar4;
		uint uVar5;
		undefined4 uVar6;
		float fVar7;

		if (DAT_183441f3f == '\0') {
			FUN_1802b54c0(&float___TypeInfo);
			DAT_183441f3f = '\x01';
		}
		lVar3 = FUN_1802b4870(float___TypeInfo,3);
		fVar7 = 0.0;
		uVar6 = this->GetFrontYAtXPct(0) /*virtual slot 75*/;
		if (lVar3 == 0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			fVar7 = (float)(*pcVar2)();
			return fVar7;
		}
		if (*(int *)(lVar3 + 0x18) != 0) {
			*(undefined4 *)(lVar3 + 0x20) = uVar6;
			uVar6 = this->GetFrontYAtXPct(0x3f800000) /*virtual slot 75*/;
			if (1 < *(uint *)(lVar3 + 0x18)) {
				*(undefined4 *)(lVar3 + 0x24) = uVar6;
				uVar6 = this->GetFrontYAtXPct(0x3f000000) /*virtual slot 75*/;
				if (2 < *(uint *)(lVar3 + 0x18)) {
					*(undefined4 *)(lVar3 + 0x28) = uVar6;
					uVar1 = *(uint *)(lVar3 + 0x18);
					if (uVar1 != 0) {
						if (*(int *)(lVar3 + 0x18) == 0) goto LAB_1803fc7a9;
						fVar7 = *(float *)(lVar3 + 0x20);
						uVar5 = 1;
						if (1 < (int)uVar1) {
							pfVar4 = (float *)(lVar3 + 0x24);
							lVar3 = 1;
							do {
								if (uVar1 <= uVar5) goto LAB_1803fc7a9;
								if (*pfVar4 <= fVar7 && fVar7 != *pfVar4) {
									fVar7 = *pfVar4;
								}
								uVar5 = uVar5 + 1;
								lVar3 = lVar3 + 1;
								pfVar4 = pfVar4 + 1;
							} while (lVar3 < (int)uVar1);
						}
					}
					return fVar7;
				}
			}
		}
	LAB_1803fc7a9:
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		fVar7 = (float)(*pcVar2)();
		return fVar7;
	}

	// RVA: 0x3FBD50 Offset: 0x3FB150 VA: 0x1803FBD50 Slot: 75
	public virtual float GetFrontYAtXPct(float pct)
	{
		// Ghidra: float GridPieceObj__GetFrontYAtXPct(GridPieceObj_o *this, float pct, MethodInfo *method)
		int iVar1;
		LevelMgr_o *pLVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;

		if (DAT_183441f40 == '\0') {
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441f40 = '\x01';
		}
		iVar1 = this->Type;
		if (iVar1 < 0x32) {
			if (iVar1 < 0xc) {
				if (iVar1 == 4) {
					pLVar2 = LevelMgr_TypeInfo->static_fields->I;
					if (pLVar2 == (LevelMgr_o *)0x0) {
	LAB_1803fc4f3:
						FUN_1802b5710();
						pcVar3 = (code *)swi(3);
						fVar5 = (float)(*pcVar3)();
						return fVar5;
					}
					if (pLVar2->CurLevel == 0) {
						fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
						fVar5 = 1.0 - (fVar5 + fVar5);
						if (fVar5 < 0.0) {
							fVar5 = 0.0;
						}
						else if (1.0 < fVar5) {
							fVar5 = 1.0;
						}
						return fVar5 * -0.5649999 - 1.325;
					}
				}
				else {
					if (iVar1 == 8) {
						fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
						fVar5 = 1.0 - (fVar5 + fVar5);
						if (fVar5 < 0.0) {
							fVar5 = 0.0;
						}
						else if (1.0 < fVar5) {
							fVar5 = 1.0;
						}
						return fVar5 * -0.5 - 0.5;
					}
					if (iVar1 != 9) {
						if (iVar1 == 10) {
							fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
							fVar5 = 1.0 - (fVar5 + fVar5);
							if (fVar5 < 0.0) {
								fVar5 = 0.0;
							}
							else if (1.0 < fVar5) {
								fVar5 = 1.0;
							}
							return fVar5 * -0.4 - 0.1;
						}
						if (iVar1 == 0xb) {
							pLVar2 = LevelMgr_TypeInfo->static_fields->I;
							if (pLVar2 == (LevelMgr_o *)0x0) goto LAB_1803fc4f3;
							if (pLVar2->CurLevel == 0) {
								fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
								fVar5 = 1.0 - (fVar5 + fVar5);
								if (fVar5 < 0.0) {
									fVar5 = 0.0;
								}
								else if (1.0 < fVar5) {
									fVar5 = 1.0;
								}
								return fVar5 * -1.677401 - 0.2;
							}
						}
					}
				}
			}
			else {
				if (iVar1 - 0x2bU < 2) {
					fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
					fVar5 = 1.0 - (fVar5 + fVar5);
					if (fVar5 < 0.0) {
						fVar5 = 0.0;
					}
					else if (1.0 < fVar5) {
						return -1.75;
					}
					return fVar5 * -1.25 - 0.5;
				}
				if (iVar1 == 0x31) {
					fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
					fVar5 = 1.0 - (fVar5 + fVar5);
					if (fVar5 < 0.0) {
						fVar5 = 0.0;
					}
					else if (1.0 < fVar5) {
						fVar5 = 1.0;
					}
					return fVar5 * -2.425258 + 0.75;
				}
			}
		}
		else if (iVar1 < 0x59) {
			if (iVar1 == 0x44) {
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -1.114034 - 0.9;
			}
			switch(iVar1) {
			case 0x4f:
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -1.0 + -0.0;
			case 0x52:
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -0.44375 - 0.4;
			case 0x53:
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -0.3625 - 0.2;
			case 0x54:
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -1.125 - 0.5625;
			case 0x55:
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -0.675 - 0.45;
			case 0x56:
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					fVar5 = 1.0;
				}
				return fVar5 * -1.125 - 1.125;
			case 0x58:
				if (pct < 0.3333333) {
					fVar5 = pct * 3.0;
					if (fVar5 < 0.0) {
						fVar5 = 0.0;
					}
					else if (1.0 < fVar5) {
						fVar5 = 1.0;
					}
					return fVar5 * -0.5 + -0.0;
				}
				if (0.6666667 <= pct) {
					fVar5 = (pct - 0.6666667) * 3.0;
					if (fVar5 < 0.0) {
						fVar5 = 0.0;
					}
					else if (1.0 < fVar5) {
						fVar5 = 1.0;
					}
					return fVar5 * 0.5 - 0.5;
				}
				return -0.5;
			}
		}
		else {
			if (iVar1 - 0x60U < 2) {
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					return -2.25;
				}
				return fVar5 * -2.25 + 0.0;
			}
			if (iVar1 - 0x71U < 2) {
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					return -1.0;
				}
				return fVar5 * -1.5 + 0.5;
			}
			if (iVar1 == 0x74) {
				fVar5 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar5 = 1.0 - (fVar5 + fVar5);
				if (fVar5 < 0.0) {
					fVar5 = 0.0;
				}
				else if (1.0 < fVar5) {
					return -2.25;
				}
				return fVar5 * -3.25 + 1.0;
			}
		}
		fVar5 = this->_defaultColSize.y;
		fVar4 = (float)this->GetMoveDir() /*virtual slot 72*/;
		return fVar4 * (float)((uint)(fVar5 * 0.475) ^ 0x80000000);
	}

	// RVA: 0x3FD290 Offset: 0x3FC690 VA: 0x1803FD290 Slot: 76
	public virtual bool HasUnevenBack()
	{
		// Ghidra: bool GridPieceObj__HasUnevenBack(GridPieceObj_o *this, MethodInfo *method)
		int iVar1;

		iVar1 = this->Type;
		if (iVar1 == 9) {
	LAB_1803fd2c7:
			return true;
		}
		switch(iVar1) {
		case 0x4f:
		case 0x50:
		case 0x51:
		case 0x54:
		case 0x56:
		case 0x5a:
		case 0x5b:
			goto LAB_1803fd2c7;
		case 0x52:
		case 0x53:
		case 0x55:
		case 0x57:
		case 0x58:
		case 0x59:
			return false;
		default:
			return iVar1 - 0x65U < 2;
		}
	}

	// RVA: 0x3FB2C0 Offset: 0x3FA6C0 VA: 0x1803FB2C0 Slot: 77
	public virtual float GetBackYAtPct(float pct)
	{
		// Ghidra: float GridPieceObj__GetBackYAtPct(GridPieceObj_o *this, float pct, MethodInfo *method)
		int iVar1;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		float fVar4;

		iVar1 = this->Type;
		if (iVar1 < 0x5c) {
			if (iVar1 == 9) {
				fVar4 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar4 = 1.0 - (fVar4 + fVar4);
				if (fVar4 < 0.0) {
					fVar4 = 0.0;
				}
				else if (1.0 < fVar4) {
					return 0.5;
				}
				return fVar4 * 0.5 + 0.0;
			}
			switch(iVar1) {
			case 0x4f:
				fVar4 = (float)((uint)(pct - 0.5) & 0x7fffffff);
	code_r0x0001803fb3f1:
				fVar4 = 1.0 - (fVar4 + fVar4);
				if (fVar4 < 0.0) {
					fVar4 = 0.0;
				}
				else if (1.0 < fVar4) {
					return 1.0;
				}
				return fVar4 + 0.0;
			case 0x50:
				pGVar2 = this->Inst;
				if (pGVar2 != (GridPieceInst_o *)0x0) {
					if (pGVar2->IsFlippedX == false) {
						if (pct < 0.0) {
							pct = 0.0;
						}
						else if (1.0 < pct) {
							return 1.0;
						}
						return (pct + pct) - 1.0;
					}
					fVar4 = 1.0 - pct;
					if (fVar4 < 0.0) {
						fVar4 = 0.0;
					}
					else if (1.0 < fVar4) {
						return 1.0;
					}
					return (fVar4 + fVar4) - 1.0;
				}
				break;
			case 0x51:
				if ((0.33 <= pct) && (pct <= 0.66)) {
					return 1.5;
				}
				return -0.5;
			default:
	LAB_1803fb633:
				return this->_defaultColSize.y * 0.475;
			case 0x54:
				fVar4 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar4 = 1.0 - (fVar4 + fVar4);
				if (fVar4 < 0.0) {
					fVar4 = 0.0;
				}
				else if (1.0 < fVar4) {
					fVar4 = 1.0;
				}
				return fVar4 * 1.125 + 0.5625;
			case 0x56:
				fVar4 = (float)((uint)(pct - 0.5) & 0x7fffffff);
				fVar4 = 1.0 - (fVar4 + fVar4);
				if (fVar4 < 0.0) {
					fVar4 = 0.0;
				}
				else if (1.0 < fVar4) {
					fVar4 = 1.0;
				}
				return fVar4 * 1.125 + 1.125;
			case 0x5a:
				pGVar2 = this->Inst;
				if (pGVar2 != (GridPieceInst_o *)0x0) {
					if (pGVar2->IsFlippedX == false) {
						if (pct <= 0.5) {
							fVar4 = pct + pct;
							if (fVar4 < 0.0) {
								fVar4 = 0.0;
							}
							else if (1.0 < fVar4) {
								return 1.0;
							}
							return fVar4 + 0.0;
						}
					}
					else if (0.5 <= pct) {
						fVar4 = pct - 0.5;
						goto code_r0x0001803fb3f1;
					}
					return 0.0;
				}
				break;
			case 0x5b:
				if (pct <= 0.33) {
					return pct / 0.33 + 0.5;
				}
				if (pct <= 0.67) {
					return 1.5;
				}
				return 1.5 - (pct - 0.67) / 0.33;
			}
		}
		else if (iVar1 == 0x65) {
			pGVar2 = this->Inst;
			if (pGVar2 != (GridPieceInst_o *)0x0) {
				if (pGVar2->IsFlippedX == false) {
					if (0.5 < pct) {
						return 1.0;
					}
	LAB_1803fb340:
					return pct + pct;
				}
	LAB_1803fb305:
				if (pct < 0.5) {
					return 1.0;
				}
				return 1.0 - ((pct - 0.5) + (pct - 0.5));
			}
		}
		else {
			if (iVar1 != 0x66) goto LAB_1803fb633;
			pGVar2 = this->Inst;
			if (pGVar2 != (GridPieceInst_o *)0x0) {
				if (pGVar2->IsFlippedX == false) {
					if (0.5 < pct) {
						return 1.0;
					}
					goto LAB_1803fb340;
				}
				goto LAB_1803fb305;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		fVar4 = (float)(*pcVar3)();
		return fVar4;
	}

	// RVA: 0x3FEAA0 Offset: 0x3FDEA0 VA: 0x1803FEAA0
	public bool IsAlly()
	{
		// Ghidra: bool GridPieceObj__IsAlly(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		GridPieceInst_o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;

		if (DAT_183441f41 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f41 = '\x01';
		}
		if (this->Inst == (GridPieceInst_o *)0x0) {
			return false;
		}
		p = ((this->Inst)->fields).Type;
		bVar2 = StatUtl__IsAlly(p);
		if (bVar2) {
			return true;
		}
		__this_00 = this->Inst;
		if (__this_00 != (GridPieceInst_o *)0x0) {
			bVar2 = GridPieceInst__HasStatusEffect(__this_00,8);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x4047A0 Offset: 0x403BA0 VA: 0x1804047A0
	public bool ShouldCancelPieceAttack()
	{
		// Ghidra: bool GridPieceObj__ShouldCancelPieceAttack(GridPieceObj_o *this, MethodInfo *method)
		GridPieceObj_o *pGVar1;
		GridPieceInst_o *pGVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183441f42 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441f42 = '\x01';
		}
		if ((this->Inst != (GridPieceInst_o *)0x0) && (((this->Inst)->fields).CurState != 1)) {
			pGVar1 = this->AttackTgt;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar1,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				pGVar1 = this->AttackTgt;
				if (pGVar1 == (GridPieceObj_o *)0x0) {
	LAB_18040488c:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					uVar5 = (*pcVar3)();
					return (bool)uVar5;
				}
				if (pGVar1->Inst != (GridPieceInst_o *)0x0) {
					__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pGVar1);
					if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_18040488c;
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
					if (bVar4) {
						pGVar1 = this->AttackTgt;
						if ((pGVar1 == (GridPieceObj_o *)0x0) || (pGVar2 = pGVar1->Inst, pGVar2 == (GridPieceInst_o *)0x0)) goto LAB_18040488c;
						if (pGVar2->CurState != 1) {
							bVar4 = GridPieceObj__IsAlly(pGVar1);
							if ((!bVar4) && (bVar4 = GridPieceObj__IsAlly(this), !bVar4)) {
								return true;
							}
							return false;
						}
					}
				}
			}
		}
		return true;
	}

	// RVA: 0x3F80A0 Offset: 0x3F74A0 VA: 0x1803F80A0
	public void CancelPieceAttack()
	{
		// Ghidra: void GridPieceObj__CancelPieceAttack(GridPieceObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		GridPieceInst_o *pGVar1;
		GridPieceObj_o *pGVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183441f43 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f43 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_attackAnim._id;
		MEC_Timing__KillCoroutines(handle);
		if ((this->Inst != (GridPieceInst_o *)0x0) && (pGVar1 = this->Inst, pGVar1->CurState != 1)) {
			GridPieceInst__SetState(pGVar1,0);
		}
		pGVar2 = this->AttackTgt;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		pGVar2 = this->AttackTgt;
		if (pGVar2 != (GridPieceObj_o *)0x0) {
			pGVar2 = pGVar2->AttackTgt;
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar2,(UnityEngine_Object_o *)this);
			if (bVar4) {
				pGVar2 = this->AttackTgt;
				if (pGVar2 == (GridPieceObj_o *)0x0) goto LAB_1803f81ef;
				pGVar2->AttackTgt = (GridPieceObj_o *)0x0;
				thunk_FUN_180331db0(&pGVar2->AttackTgt);
			}
			pGVar2 = this->AttackTgt;
			if (pGVar2 != (GridPieceObj_o *)0x0) {
				if ((pGVar2->Inst != (GridPieceInst_o *)0x0) && (pGVar1 = pGVar2->Inst, pGVar1->CurState != 1)) {
					GridPieceInst__SetState(pGVar1,0);
				}
				this->AttackTgt = (GridPieceObj_o *)0x0;
				thunk_FUN_180331db0(&this->AttackTgt,0);
				return;
			}
		}
	LAB_1803f81ef:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_AttackEnemy>d__165))]
	// RVA: 0x404BF0 Offset: 0x403FF0 VA: 0x180404BF0
	protected IEnumerator<float> _AttackEnemy(GridPieceObj tgt)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___AttackEnemy(GridPieceObj_o *this, GridPieceObj_o *tgt, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f44 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_AttackEnemy>d__165_TypeInfo);
			DAT_183441f44 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_AttackEnemy>d__165_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)tgt;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,tgt);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x404730 Offset: 0x403B30 VA: 0x180404730 Slot: 78
	public virtual bool ShouldAffectFrontEnemyY()
	{
		// Ghidra: bool GridPieceObj__ShouldAffectFrontEnemyY(GridPieceObj_o *this, MethodInfo *method)
		int32_t p;
		bool bVar1;

		if (DAT_183441f45 == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f45 = '\x01';
		}
		p = this->Type;
		bVar1 = StatUtl__IsPassivePiece(p);
		if (bVar1) {
			return false;
		}
		return this->Type != 0x5f;
	}

	// RVA: 0x3FC530 Offset: 0x3FB930 VA: 0x1803FC530 Slot: 79
	public virtual float GetHealthPct()
	{
		// Ghidra: float GridPieceObj__GetHealthPct(GridPieceObj_o *this, MethodInfo *method)
		GridPieceInst_o *pGVar1;
		code *pcVar2;
		float fVar3;

		pGVar1 = this->Inst;
		if (pGVar1 != (GridPieceInst_o *)0x0) {
			return (float)pGVar1->CurHealth / (float)pGVar1->MaxHealth;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar3 = (float)(*pcVar2)();
		return fVar3;
	}

	// RVA: 0x3FFBD0 Offset: 0x3FEFD0 VA: 0x1803FFBD0 Slot: 80
	protected virtual void OnGameSpeedChanged()
	{
		// Ghidra: void GridPieceObj__OnGameSpeedChanged(GridPieceObj_o *this, MethodInfo *method)
		EnemyMeshController_o *pEVar1;
		UnityEngine_Object_o *x;
		FSG_MeshAnimator_ShaderAnimated_ShaderMeshAnimator_o *x_00;
		GridPieceInst_o *__this_00;
		TimeMgr_o *pTVar2;
		code *pcVar3;
		bool bVar4;

		if (DAT_183441f46 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f46 = '\x01';
		}
		pEVar1 = this->MeshController;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		pEVar1 = this->MeshController;
		if (pEVar1 != (EnemyMeshController_o *)0x0) {
			x = (UnityEngine_Object_o *)pEVar1->AnimController;
			bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				pEVar1 = this->MeshController;
				if (pEVar1 == (EnemyMeshController_o *)0x0) goto LAB_1803ffd19;
				x_00 = pEVar1->GPUAnimator;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					return;
				}
			}
			__this_00 = this->Inst;
			if (__this_00 != (GridPieceInst_o *)0x0) {
				bVar4 = GridPieceInst__IsFrozen(__this_00);
				if (bVar4) {
					pEVar1 = this->MeshController;
					if (pEVar1 != (EnemyMeshController_o *)0x0) {
						EnemyMeshController__SetAnimSpeed(pEVar1,0.0);
						return;
					}
				}
				else {
					pTVar2 = TimeMgr_TypeInfo->static_fields->I;
					if ((pTVar2 != (TimeMgr_o *)0x0) && (pEVar1 = this->MeshController, pEVar1 != (EnemyMeshController_o *)0x0)) {
						EnemyMeshController__SetAnimSpeed(pEVar1,pTVar2->_gameSpeed);
						return;
					}
				}
			}
		}
	LAB_1803ffd19:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x3FC950 Offset: 0x3FBD50 VA: 0x1803FC950 Slot: 81
	public virtual Vector3 GetStatusEffectIndPos(StatusEffectType t)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetStatusEffectIndPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, int32_t t, MethodInfo *method)
		int iVar1;
		float fVar2;
		SubGridPieceObj_array *pSVar3;
		LevelMgr_o *pLVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		code *pcVar6;
		float fVar7;
		UnityEngine_Vector3_o *pUVar8;

		if (DAT_183441f47 == '\0') {
			FUN_1802b54c0();
			DAT_183441f47 = '\x01';
		}
		if (((t == 0) || (t == 0xd)) || (t == 0x13)) {
			iVar1 = this->Type;
			if (iVar1 < 0x4d) {
				if (iVar1 < 0x32) {
					switch(iVar1) {
					case 0:
						pLVar4 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar4 == (LevelMgr_o *)0x0) goto code_r0x0001803fced4;
						if (pLVar4->CurLevel == 1) {
							__return_storage_ptr__->y = 0.23;
							__return_storage_ptr__->x = 0.0;
							__return_storage_ptr__->z = 0.15;
							return __return_storage_ptr__;
						}
						break;
					case 1:
						__return_storage_ptr__->y = 0.25;
						__return_storage_ptr__->z = 0.0;
						__return_storage_ptr__->x = 0.0;
						return __return_storage_ptr__;
					case 2:
						__return_storage_ptr__->y = -0.08;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->z = 0.14;
						return __return_storage_ptr__;
					case 3:
					case 5:
					case 6:
					case 7:
					case 10:
						break;
					case 4:
					case 0xb:
						pLVar4 = LevelMgr_TypeInfo->static_fields->I;
						if (pLVar4 != (LevelMgr_o *)0x0) {
							if (pLVar4->CurLevel != 2) {
								iVar1 = this->Type;
								__return_storage_ptr__->x = 0.0;
								if (iVar1 == 4) {
									__return_storage_ptr__->y = 1.0;
									__return_storage_ptr__->z = 0.0;
									return __return_storage_ptr__;
								}
								__return_storage_ptr__->y = 0.891;
								__return_storage_ptr__->z = -0.65;
								return __return_storage_ptr__;
							}
	LAB_1803fce5f:
							__return_storage_ptr__->y = -0.078;
							__return_storage_ptr__->x = 0.0;
							__return_storage_ptr__->z = -0.75;
							return __return_storage_ptr__;
						}
	code_r0x0001803fced4:
						FUN_1802b5710();
						pcVar6 = (code *)swi(3);
						pUVar8 = (UnityEngine_Vector3_o *)(*pcVar6)();
						return pUVar8;
					case 8:
	LAB_1803fccb4:
						__return_storage_ptr__->y = 0.5;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->z = -0.2;
						return __return_storage_ptr__;
					case 9:
						__return_storage_ptr__->y = 0.15;
						__return_storage_ptr__->z = 0.0;
						__return_storage_ptr__->x = 0.0;
						return __return_storage_ptr__;
					case -0x452e541f:
						if (iVar1 == 0x11) goto LAB_1803fce5f;
						break;
					default:
						switch(iVar1) {
						case 0x1d:
							__return_storage_ptr__->y = 1.0;
							__return_storage_ptr__->z = 0.0;
							__return_storage_ptr__->x = 0.0;
							return __return_storage_ptr__;
						case 0x1e:
						case 0x20:
						case 0x21:
						case 0x22:
						case 0x26:
						case 0x27:
						case 0x2b:
						case 0x2c:
							break;
						case 0x1f:
						case 0x24:
							__return_storage_ptr__->y = 1.19;
							__return_storage_ptr__->z = 0.0;
							__return_storage_ptr__->x = 0.0;
							return __return_storage_ptr__;
						case 0x23:
							__return_storage_ptr__->z = 0.128;
							__return_storage_ptr__->x = 0.0;
							__return_storage_ptr__->y = 0.0;
							return __return_storage_ptr__;
						case 0x25:
	code_r0x0001803fcce2:
							__return_storage_ptr__->y = 1.34;
							__return_storage_ptr__->z = 0.0;
							__return_storage_ptr__->x = 0.0;
							return __return_storage_ptr__;
						case 0x28:
						case 0x2a:
							goto LAB_1803fccb4;
						case 0x29:
							__return_storage_ptr__->y = 0.1;
							__return_storage_ptr__->x = 0.0;
							__return_storage_ptr__->z = 0.13;
							return __return_storage_ptr__;
						case 0x2d:
							pSVar3 = this->Children;
							if (pSVar3 == (SubGridPieceObj_array *)0x0) goto code_r0x0001803fced4;
							if (pSVar3->max_length == 0) goto LAB_1803fccb4;
							break;
						default:
							if (iVar1 == 0x31) goto code_r0x0001803fcce2;
						}
					}
				}
				else if (iVar1 < 0x3c) {
					if (iVar1 == 0x3a) {
						__return_storage_ptr__->y = 0.8;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->z = -1.1;
						return __return_storage_ptr__;
					}
					if (iVar1 == 0x3b) goto LAB_1803fcbc1;
				}
				else {
					if (iVar1 == 0x43) {
						__return_storage_ptr__->y = 1.38;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->z = -0.41;
						return __return_storage_ptr__;
					}
					if (iVar1 == 0x44) {
	LAB_1803fcbc1:
						__return_storage_ptr__->x = 0.128;
						__return_storage_ptr__->y = 0.814;
						__return_storage_ptr__->z = -0.75;
						return __return_storage_ptr__;
					}
					if (iVar1 == 0x4c) goto LAB_1803fccb4;
				}
			}
			else if (iVar1 < 0x58) {
				if (iVar1 < 0x53) {
					if (iVar1 == 0x4d) {
						__return_storage_ptr__->y = 0.23;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->z = 0.3;
						return __return_storage_ptr__;
					}
					if (iVar1 == 0x52) {
						__return_storage_ptr__->y = 0.4;
						__return_storage_ptr__->z = 0.0;
						__return_storage_ptr__->x = 0.0;
						return __return_storage_ptr__;
					}
				}
				else {
					if (iVar1 == 0x53) {
						__return_storage_ptr__->y = 0.5;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->z = 0.6;
						return __return_storage_ptr__;
					}
					if (iVar1 == 0x57) {
						__return_storage_ptr__->z = 0.5;
						__return_storage_ptr__->x = 0.0;
						__return_storage_ptr__->y = 0.0;
						return __return_storage_ptr__;
					}
				}
			}
			else if (iVar1 < 99) {
				if (iVar1 == 0x59) {
					__return_storage_ptr__->x = 0.012;
					__return_storage_ptr__->y = 0.406;
					__return_storage_ptr__->z = 0.169;
					return __return_storage_ptr__;
				}
				if (iVar1 == 0x62) {
					__return_storage_ptr__->y = 0.682;
					__return_storage_ptr__->x = 0.0;
					__return_storage_ptr__->z = -0.926;
					return __return_storage_ptr__;
				}
			}
			else {
				if (iVar1 == 0x6f) {
					__return_storage_ptr__->x = 0.065;
					__return_storage_ptr__->y = 0.377;
					__return_storage_ptr__->z = 0.156;
					return __return_storage_ptr__;
				}
				if (iVar1 - 0x71U < 2) {
					__return_storage_ptr__->x = 0.065;
					__return_storage_ptr__->y = 0.77;
					__return_storage_ptr__->z = 0.485;
					return __return_storage_ptr__;
				}
				if (iVar1 == 0x76) {
					__return_storage_ptr__->x = 0.057;
					__return_storage_ptr__->y = 0.415;
					__return_storage_ptr__->z = -0.13;
					return __return_storage_ptr__;
				}
			}
		}
		if (DAT_183441b81 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441b81 = '\x01';
		}
		pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
		fVar7 = (pUVar5->zeroVector).y;
		fVar2 = (pUVar5->zeroVector).z;
		__return_storage_ptr__->x = (pUVar5->zeroVector).x;
		__return_storage_ptr__->y = fVar7;
		__return_storage_ptr__->z = fVar2;
		return __return_storage_ptr__;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 82
	public virtual bool AlwaysPlayHitSFX()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x401BC0 Offset: 0x400FC0 VA: 0x180401BC0 Slot: 83
	public virtual void PlayHitSFX(Vector3 pos)
	{
		// Ghidra: void GridPieceObj__PlayHitSFX(GridPieceObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		AudioMgr_o *pAVar1;
		LevelMgr_o *pLVar2;
		LevelInfo_o *pLVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_Vector3_o UStack_28;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183441f48 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			DAT_183441f48 = '\x01';
		}
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 != (AudioMgr_o *)0x0) {
			if (pAVar1->NumHitsThisFrame < 3) {
				pLVar2 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar2 == (LevelMgr_o *)0x0) || (pLVar3 = pLVar2->CurLevelInfo, pLVar3 == (LevelInfo_o *)0x0)) goto LAB_180401d2c;
				bVar5 = FMODUnity_EventReference__get_IsNull(&pLVar3->DefaultEnemyHitSFX);
				if (!bVar5) {
					pAVar1 = AudioMgr_TypeInfo->static_fields->I;
					pLVar2 = LevelMgr_TypeInfo->static_fields->I;
					if (((pLVar2 == (LevelMgr_o *)0x0) || (pLVar3 = pLVar2->CurLevelInfo, pLVar3 == (LevelInfo_o *)0x0)) || (pAVar1 == (AudioMgr_o *)0x0)) goto LAB_180401d2c;
					UStack_28.x = pos->x;
					UStack_28.y = pos->y;
					UStack_28.z = pos->z;
					FStack_18.Guid.Data1 = pLVar3->DefaultEnemyHitSFX.Guid.Data1;
					FStack_18.Guid.Data2 = pLVar3->DefaultEnemyHitSFX.Guid.Data2;
					FStack_18.Guid.Data3 = pLVar3->DefaultEnemyHitSFX.Guid.Data3;
					FStack_18.Guid.Data4 = pLVar3->DefaultEnemyHitSFX.Guid.Data4;
					AudioMgr__PlayEnemyHitEvent(pAVar1,&FStack_18,&UStack_28);
				}
			}
			return;
		}
	LAB_180401d2c:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x401D40 Offset: 0x401140 VA: 0x180401D40 Slot: 84
	public virtual void PlayHitVox()
	{
		// Ghidra: void GridPieceObj__PlayHitVox(GridPieceObj_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		GridPieceInst_o *pGVar2;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		AudioMgr_o *__this_00;
		code *pcVar5;
		int32_t iVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		bool bVar10;
		GridPieceViz_o *pGVar11;
		UnityEngine_Transform_o *tgtXfm;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183441f49 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183441f49 = '\x01';
		}
		pGVar2 = this->Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
				uVar1 = pGVar2->Type;
				if (*(uint *)&pGVar4->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (pGVar4->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
					pGVar11 = GridPieceInfo__GetCurViz(pGVar4->m_Items[(int)uVar1]);
					if (pGVar11 != (GridPieceViz_o *)0x0) {
						bVar10 = FMODUnity_EventReference__get_IsNull(&pGVar11->SFXHitVox);
						if (!bVar10) {
							iVar6 = pGVar11->SFXHitVox.Guid.Data1;
							iVar7 = pGVar11->SFXHitVox.Guid.Data2;
							iVar8 = pGVar11->SFXHitVox.Guid.Data3;
							iVar9 = pGVar11->SFXHitVox.Guid.Data4;
							__this_00 = AudioMgr_TypeInfo->static_fields->I;
							tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (__this_00 == (AudioMgr_o *)0x0) goto LAB_180401e77;
							aFStack_28[0].Guid.Data1 = iVar6;
							aFStack_28[0].Guid.Data2 = iVar7;
							aFStack_28[0].Guid.Data3 = iVar8;
							aFStack_28[0].Guid.Data4 = iVar9;
							AudioMgr__PlayEvent(__this_00,aFStack_28,tgtXfm,1.0);
						}
					}
					return;
				}
			}
		}
	LAB_180401e77:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x401A70 Offset: 0x400E70 VA: 0x180401A70 Slot: 85
	public virtual void PlayDeathVox()
	{
		// Ghidra: void GridPieceObj__PlayDeathVox(GridPieceObj_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		GridPieceInst_o *pGVar2;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		AudioMgr_o *__this_00;
		code *pcVar5;
		int32_t iVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		bool bVar10;
		GridPieceViz_o *pGVar11;
		UnityEngine_Transform_o *tgtXfm;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183441f4a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			DAT_183441f4a = '\x01';
		}
		pGVar2 = this->Inst;
		if (pGVar2 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar3 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
				uVar1 = pGVar2->Type;
				if (*(uint *)&pGVar4->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				if (pGVar4->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
					pGVar11 = GridPieceInfo__GetCurViz(pGVar4->m_Items[(int)uVar1]);
					if (pGVar11 != (GridPieceViz_o *)0x0) {
						bVar10 = FMODUnity_EventReference__get_IsNull(&pGVar11->SFXDeathVox);
						if (!bVar10) {
							iVar6 = pGVar11->SFXDeathVox.Guid.Data1;
							iVar7 = pGVar11->SFXDeathVox.Guid.Data2;
							iVar8 = pGVar11->SFXDeathVox.Guid.Data3;
							iVar9 = pGVar11->SFXDeathVox.Guid.Data4;
							__this_00 = AudioMgr_TypeInfo->static_fields->I;
							tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							if (__this_00 == (AudioMgr_o *)0x0) goto LAB_180401ba7;
							aFStack_28[0].Guid.Data1 = iVar6;
							aFStack_28[0].Guid.Data2 = iVar7;
							aFStack_28[0].Guid.Data3 = iVar8;
							aFStack_28[0].Guid.Data4 = iVar9;
							AudioMgr__PlayEvent(__this_00,aFStack_28,tgtXfm,1.0);
						}
					}
					return;
				}
			}
		}
	LAB_180401ba7:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x3F7DB0 Offset: 0x3F71B0 VA: 0x1803F7DB0
	public bool CanChant()
	{
		// Ghidra: bool GridPieceObj__CanChant(GridPieceObj_o *this, MethodInfo *method)
		uint uVar1;
		int32_t iVar2;
		GridPieceInst_o *pGVar3;
		InfoDB_o *pIVar4;
		GridPieceInfo_array *pGVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		GridPieceViz_o *pGVar9;

		if (DAT_183441f4b == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f4b = '\x01';
		}
		pGVar3 = this->Inst;
		if (pGVar3 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pGVar5 = pIVar4->GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
				uVar1 = pGVar3->Type;
				if (*(uint *)&pGVar5->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					uVar8 = (*pcVar6)();
					return (bool)uVar8;
				}
				if (pGVar5->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
					pGVar9 = GridPieceInfo__GetCurViz(pGVar5->m_Items[(int)uVar1]);
					iVar2 = this->Type;
					bVar7 = StatUtl__IsPassivePiece(iVar2);
					if (!bVar7) {
						iVar2 = this->Type;
						bVar7 = StatUtl__IsEndBoss(iVar2);
						if (!bVar7) {
							pGVar3 = this->Inst;
							if (pGVar3 == (GridPieceInst_o *)0x0) goto LAB_1803f7ef7;
							if ((pGVar3->CurState == 0) || (pGVar3->CurState == 2)) {
								bVar7 = GridPieceInst__IsFrozen(pGVar3);
								if ((!bVar7) && (pGVar9 != (GridPieceViz_o *)0x0)) {
									bVar7 = FMODUnity_EventReference__get_IsNull(&pGVar9->SFXChantVox);
									return !bVar7;
								}
							}
						}
					}
					return false;
				}
			}
		}
	LAB_1803f7ef7:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
	}

	// RVA: 0x401600 Offset: 0x400A00 VA: 0x180401600 Slot: 86
	public virtual bool PlayChantFX(bool playSFX)
	{
		// Ghidra: bool GridPieceObj__PlayChantFX(GridPieceObj_o *this, bool playSFX, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		int32_t iVar2;
		GridPieceInst_o *pGVar3;
		InfoDB_o *pIVar4;
		GridPieceInfo_array *pGVar5;
		AudioMgr_o *pAVar6;
		code *pcVar7;
		bool bVar8;
		undefined uVar9;
		MEC_CoroutineHandle_o MVar10;
		GridPieceViz_o *pGVar11;
		Joint2D_o *pJVar12;
		FMOD_Studio_EventInstance_o evInst;
		UnityEngine_Transform_o *tgtXfm;
		float fVar13;
		float fVar14;
		FMOD_Studio_EventInstance_o FStackX_8;
		FMODUnity_EventReference_o aFStack_48 [4];

		if (DAT_183441f4c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f4c = '\x01';
		}
		if (DAT_183441f4b == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f4b = '\x01';
		}
		pGVar3 = this->Inst;
		if (pGVar3 != (GridPieceInst_o *)0x0) {
			if (DAT_183441ef8 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183441ef8 = '\x01';
			}
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pGVar5 = pIVar4->GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
				uVar1 = pGVar3->Type;
				if (*(uint *)&pGVar5->max_length <= uVar1) {
	LAB_180401a64:
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					uVar9 = (*pcVar7)();
					return (bool)uVar9;
				}
				if (pGVar5->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
					pGVar11 = GridPieceInfo__GetCurViz(pGVar5->m_Items[(int)uVar1]);
					iVar2 = this->Type;
					bVar8 = StatUtl__IsPassivePiece(iVar2);
					if (!bVar8) {
						iVar2 = this->Type;
						bVar8 = StatUtl__IsEndBoss(iVar2);
						if (!bVar8) {
							pGVar3 = this->Inst;
							if (pGVar3 != (GridPieceInst_o *)0x0) {
								if ((pGVar3->CurState != 0) && (pGVar3->CurState != 2)) {
									return (bool)0;
								}
								bVar8 = GridPieceInst__IsFrozen(pGVar3);
								if (bVar8) {
									return (bool)0;
								}
								if (pGVar11 == (GridPieceViz_o *)0x0) {
									return (bool)0;
								}
								bVar8 = FMODUnity_EventReference__get_IsNull(&pGVar11->SFXChantVox);
								if (bVar8) {
									return (bool)0;
								}
								pGVar3 = this->Inst;
								if (pGVar3 != (GridPieceInst_o *)0x0) {
									if ((bool)DAT_183441ef8 == bVar8) {
										FUN_1802b54c0(&InfoDB_TypeInfo);
										DAT_183441ef8 = '\x01';
									}
									pIVar4 = InfoDB_TypeInfo->static_fields->I;
									if ((pIVar4 != (InfoDB_o *)0x0) && (pGVar5 = pIVar4->GridPieces, pGVar5 != (GridPieceInfo_array *)0x0)) {
										uVar1 = pGVar3->Type;
										if (*(uint *)&pGVar5->max_length <= uVar1) goto LAB_180401a64;
										if (pGVar5->m_Items[(int)uVar1] != (GridPieceInfo_o *)0x0) {
											pGVar11 = GridPieceInfo__GetCurViz(pGVar5->m_Items[(int)uVar1]);
											if (playSFX) {
												if (pGVar11 == (GridPieceViz_o *)0x0) {
													return (bool)1;
												}
												bVar8 = FMODUnity_EventReference__get_IsNull(&pGVar11->SFXChantVox);
												if (bVar8) {
													return (bool)1;
												}
												pAVar6 = AudioMgr_TypeInfo->static_fields->I;
												if (pAVar6 != (AudioMgr_o *)0x0) {
													aFStack_48[0].Guid.Data1 = pGVar11->SFXChantVox.Guid.Data1;
													aFStack_48[0].Guid.Data2 = pGVar11->SFXChantVox.Guid.Data2;
													aFStack_48[0].Guid.Data3 = pGVar11->SFXChantVox.Guid.Data3;
													aFStack_48[0].Guid.Data4 = pGVar11->SFXChantVox.Guid.Data4;
													evInst = AudioMgr__PlayEventCustomStop(pAVar6,aFStack_48);
													pAVar6 = AudioMgr_TypeInfo->static_fields->I;
													FStackX_8 = evInst;
													tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
													if (pAVar6 != (AudioMgr_o *)0x0) {
														AudioMgr__FakeSpatialize(pAVar6,evInst,tgtXfm);
														FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_8);
														return (bool)1;
													}
												}
											}
											else {
												fVar13 = UnityEngine_Random__get_value();
												if (fVar13 < 0.25) {
													fVar13 = UnityEngine_Random__get_value();
													fVar14 = UnityEngine_Random__get_value();
													if (DAT_183441f19 == '\0') {
														FUN_1802b54c0(&MEC_Timing_TypeInfo);
														DAT_183441f19 = '\x01';
													}
													MVar10._id = (MEC_CoroutineHandle_Fields)this->_curBounceAnim._id;
													MEC_Timing__KillCoroutines(MVar10);
													if (DAT_183441f1a == '\0') {
														FUN_1802b54c0(&GridPieceObj_<_RunBounceUnscaled>d__87_TypeInfo);
														DAT_183441f1a = '\x01';
													}
													pJVar12 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunBounceUnscaled>d__87_TypeInfo);
													Joint2D___ctor__ICF601(pJVar12,0);
													if (pJVar12 != (Joint2D_o *)0x0) {
														pJVar12->gameObject = (UnityEngine_GameObject_o *)this;
														thunk_FUN_180331db0(&pJVar12->gameObject);
														*(float *)((longlong)&pJVar12->distanceJoint2D + 4) = fVar13 * 0.5 + 0.25;
														*(float *)&pJVar12->distanceJoint2D = fVar14 * 0.2 + 0.4;
														MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar12);
														this->_curBounceAnim._id = (int32_t)MVar10._id;
														return (bool)1;
													}
												}
												else {
													MVar10._id = (MEC_CoroutineHandle_Fields)this->_simpleAnim._id;
													MEC_Timing__KillCoroutines(MVar10);
													if (DAT_183441f4d == '\0') {
														FUN_1802b54c0(&GridPieceObj_<_RunDelayedChant>d__176_TypeInfo);
														DAT_183441f4d = '\x01';
													}
													pJVar12 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunDelayedChant>d__176_TypeInfo);
													Joint2D___ctor__ICF601(pJVar12,0);
													if (pJVar12 != (Joint2D_o *)0x0) {
														pJVar12->gameObject = (UnityEngine_GameObject_o *)this;
														thunk_FUN_180331db0(&pJVar12->gameObject);
														MVar10 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pJVar12);
														this->_simpleAnim._id = (int32_t)MVar10._id;
														return true;
													}
												}
											}
										}
									}
								}
							}
							goto LAB_180401a5e;
						}
					}
					return false;
				}
			}
		}
	LAB_180401a5e:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		uVar9 = (*pcVar7)();
		return (bool)uVar9;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunDelayedChant>d__176))]
	// RVA: 0x405100 Offset: 0x404500 VA: 0x180405100
	private IEnumerator<float> _RunDelayedChant()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunDelayedChant(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f4d == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunDelayedChant>d__176_TypeInfo);
			DAT_183441f4d = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunDelayedChant>d__176_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3F8200 Offset: 0x3F7600 VA: 0x1803F8200 Slot: 87
	public virtual void CreateDeathParts()
	{
		// Ghidra: void GridPieceObj__CreateDeathParts(GridPieceObj_o *this, MethodInfo *method)
		undefined8 uVar1;
		uint uVar2;
		int32_t p;
		FXMgr_o *__this_00;
		InfoDB_o *pIVar3;
		GridPieceInfo_array *pGVar4;
		GridPieceInfo_o *pGVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar8;
		PartSys_o *pPVar9;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		MethodInfo *pMVar10;
		float fVar11;
		undefined4 uVar12;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f4e == '\0') {
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			DAT_183441f4e = '\x01';
		}
		__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_Transform_o *)0x0) {
			pUVar8 = UnityEngine_Transform__get_position(aUStack_28,__this_01);
			uVar1._0_4_ = pUVar8->x;
			uVar1._4_4_ = pUVar8->y;
			__this_00 = FXMgr_TypeInfo->static_fields->I;
			UStack_38.x = (float)uVar1;
			UStack_38.y = (float)((ulonglong)uVar1 >> 0x20) - 0.25;
			if (__this_00 != (FXMgr_o *)0x0) {
				UStack_38.z = pUVar8->z - 0.25;
				pPVar9 = FXMgr__CreatePartSys(__this_00,0x10,&UStack_38);
				pIVar3 = InfoDB_TypeInfo->static_fields->I;
				if ((pIVar3 != (InfoDB_o *)0x0) && (pGVar4 = pIVar3->GridPieces, pGVar4 != (GridPieceInfo_array *)0x0)) {
					uVar2 = this->Type;
					if (*(uint *)&pGVar4->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar6 = (code *)swi(3);
						(*pcVar6)();
						return;
					}
					pGVar5 = pGVar4->m_Items[(int)uVar2];
					if (pGVar5 != (GridPieceInfo_o *)0x0) {
						fVar11 = pGVar5->GridHeight * pGVar5->GridWidth;
						uVar12 = 0x3f000000;
						if (0.5 < fVar11) {
							uVar12 = 0x3f800000;
							if (fVar11 <= 1.0) {
								if (pPVar9 == (PartSys_o *)0x0) goto LAB_1803f840d;
								uVar12 = 0x3f400000;
								UNRECOVERED_JUMPTABLE = (pPVar9->klass->vtable)._13_SetScale.methodPtr;
								pMVar10 = (pPVar9->klass->vtable)._13_SetScale.method;
							}
							else {
								if (2.0 < fVar11) {
									p = this->Type;
									bVar7 = StatUtl__IsBoss(p);
									if (bVar7) {
										if (pPVar9 == (PartSys_o *)0x0) goto LAB_1803f840d;
										uVar12 = 0x3fc00000;
										UNRECOVERED_JUMPTABLE = (pPVar9->klass->vtable)._13_SetScale.methodPtr;
										pMVar10 = (pPVar9->klass->vtable)._13_SetScale.method;
										goto LAB_1803f83a2;
									}
								}
								if (pPVar9 == (PartSys_o *)0x0) goto LAB_1803f840d;
								UNRECOVERED_JUMPTABLE = (pPVar9->klass->vtable)._13_SetScale.methodPtr;
								pMVar10 = (pPVar9->klass->vtable)._13_SetScale.method;
							}
	LAB_1803f83a2:
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							(*UNRECOVERED_JUMPTABLE)(pPVar9,uVar12,pMVar10);
							return;
						}
						if (pPVar9 != (PartSys_o *)0x0) {
							UNRECOVERED_JUMPTABLE = (pPVar9->klass->vtable)._13_SetScale.methodPtr;
							pMVar10 = (pPVar9->klass->vtable)._13_SetScale.method;
							goto LAB_1803f83a2;
						}
					}
				}
			}
		}
	LAB_1803f840d:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x3F78B0 Offset: 0x3F6CB0 VA: 0x1803F78B0 Slot: 88
	public virtual bool ShouldAIIgnore()
	{
		// Ghidra: bool GridPieceObj__IsChild__ICF507(GridPieceObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3073 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return false;
	}

	// RVA: 0x403B20 Offset: 0x402F20 VA: 0x180403B20
	public void RunCurseImpact()
	{
		// Ghidra: void GridPieceObj__RunCurseImpact(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441f4f == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f4f = '\x01';
		}
		if (this->_isRunningCurse == false) {
			if (DAT_183441f50 == '\0') {
				FUN_1802b54c0(&GridPieceObj_<_RunCurseImpact>d__180_TypeInfo);
				DAT_183441f50 = '\x01';
			}
			__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunCurseImpact>d__180_TypeInfo);
			Joint2D___ctor__ICF601(__this_00,0);
			if (__this_00 == (Joint2D_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject);
			MEC_Timing__RunCoroutine(coroutine);
		}
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunCurseImpact>d__180))]
	// RVA: 0x405020 Offset: 0x404420 VA: 0x180405020
	private IEnumerator<float> _RunCurseImpact()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunCurseImpact(GridPieceObj_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f50 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunCurseImpact>d__180_TypeInfo);
			DAT_183441f50 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunCurseImpact>d__180_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 89
	public virtual void OnTouchPlayer()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x401E90 Offset: 0x401290 VA: 0x180401E90
	public void PopIntoAir(HeroInst hSrc)
	{
		// Ghidra: void GridPieceObj__PopIntoAir(GridPieceObj_o *this, HeroInst_o *hSrc, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_183441f51 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441f51 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_entryAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curTiltAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curBounceAnim._id);
		if (DAT_183441f52 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunPopIntoAir>d__183_TypeInfo);
			DAT_183441f52 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunPopIntoAir>d__183_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)hSrc;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D);
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_entryAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(GridPieceObj.<_RunPopIntoAir>d__183))]
	// RVA: 0x4052F0 Offset: 0x4046F0 VA: 0x1804052F0
	private IEnumerator<float> _RunPopIntoAir(HeroInst hSrc)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * GridPieceObj___RunPopIntoAir(GridPieceObj_o *this, HeroInst_o *hSrc, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183441f52 == '\0') {
			FUN_1802b54c0(&GridPieceObj_<_RunPopIntoAir>d__183_TypeInfo);
			DAT_183441f52 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(GridPieceObj_<_RunPopIntoAir>d__183_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)hSrc;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,hSrc);
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x3FB820 Offset: 0x3FAC20 VA: 0x1803FB820 Slot: 90
	public virtual Vector3 GetDmgNumPos(HitType ht)
	{
		// Ghidra: UnityEngine_Vector3_o * GridPieceObj__GetDmgNumPos(UnityEngine_Vector3_o *__return_storage_ptr__, GridPieceObj_o *this, int32_t ht, MethodInfo *method)
		float fVar1;
		UnityEngine_Collider2D_o *__this_00;
		CamMgr_o *__this_01;
		code *pcVar2;
		undefined8 uVar3;
		UnityEngine_Bounds_o *pUVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Bounds_o aUStack_88 [5];

		if (DAT_183441f53 == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_183441f53 = '\x01';
		}
		__this_00 = this->Col;
		if (__this_00 != (UnityEngine_Collider2D_o *)0x0) {
			pUVar4 = UnityEngine_Collider2D__get_bounds(aUStack_88,__this_00);
			fVar7 = pUVar4->m_Center.x;
			fVar8 = pUVar4->m_Center.y;
			fVar9 = pUVar4->m_Extents.x;
			aUStack_88[0].m_Extents.y = pUVar4->m_Extents.y;
			aUStack_88[0].m_Extents.z = pUVar4->m_Extents.z;
			fVar14 = (float)aUStack_88[0].m_Extents._4_8_;
			pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__get_position(&UStack_98,pUVar5);
				UStack_98.x = pUVar6->x;
				UStack_98.y = pUVar6->y;
				UStack_98.z = pUVar6->z;
				fVar12 = (float)UStack_98._0_8_;
				fVar10 = SUB84(UStack_98._0_8_,4);
				pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
					pUVar6 = UnityEngine_Transform__get_position(&UStack_98,pUVar5);
					UStack_98.x = pUVar6->x;
					UStack_98.y = pUVar6->y;
					fVar13 = (float)UStack_98._0_8_;
					fVar11 = SUB84(UStack_98._0_8_,4);
					pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
						pUVar6 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_88,pUVar5);
						UStack_98.x = pUVar6->x;
						UStack_98.y = pUVar6->y;
						fVar1 = pUVar6->z;
						fVar7 = UnityEngine_Random__Range(((fVar7 - fVar9) - fVar12) * 0.75,((fVar9 + fVar7) - fVar13) * 0.75);
						fVar8 = UnityEngine_Random__Range((fVar8 - fVar14) - fVar10,(fVar14 + fVar8) - fVar11);
						fVar9 = (float)(*(this->klass->vtable)._47_GetLocalPlatformTopZ.methodPtr)(this);
						pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
							fVar7 = UStack_98.x + fVar7;
							fVar8 = UStack_98.y + fVar8;
							pUVar6 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_88,pUVar5);
							fVar14 = pUVar6->z;
							__this_01 = CamMgr_TypeInfo->static_fields->I;
							if (__this_01 != (CamMgr_o *)0x0) {
								pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01);
								if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
									pUVar6 = UnityEngine_Transform__get_forward((UnityEngine_Vector3_o *)aUStack_88,pUVar5);
									uVar3._0_4_ = pUVar6->x;
									uVar3._4_4_ = pUVar6->y;
									fVar10 = pUVar6->z;
									uVar3 = CONCAT44(fVar8 - pUVar6->y * 0.5,fVar7 - (float)uVar3 * 0.5);
									__return_storage_ptr__->x = (float)(int)uVar3;
									__return_storage_ptr__->y = (float)(int)((ulonglong)uVar3 >> 0x20);
									__return_storage_ptr__->z = (fVar9 + fVar14 + fVar1) - fVar10 * 0.5;
									return __return_storage_ptr__;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar6 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar6;
	}

	// RVA: 0x405480 Offset: 0x404880 VA: 0x180405480
	public void .ctor()
	{
		// Ghidra: void GridPieceObj___ctor(GridPieceObj_o *this, MethodInfo *method)
		System_Collections_Generic_List_StatusEffInd__o *__this_00;

		if (DAT_183441f54 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<StatusEffInd>_TypeInfo);
			DAT_183441f54 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_StatusEffInd__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<StatusEffInd>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<StatusEffInd>__ctor__);
		this->AttachedInds = __this_00;
		thunk_FUN_180331db0(&this->AttachedInds);
		this->_walkBounceSpeed = 1.5;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class GridPieceObj.<_AnimateEntry>d__66 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 541
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public float delay; // 0x20
	private float <dropDist>5__2; // 0x24
	private float <len>5__3; // 0x28
	private float <startTime>5__4; // 0x2C
	private Color <shadowColor>5__5; // 0x30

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

	// RVA: 0x415E90 Offset: 0x415290 VA: 0x180415E90 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_AnimateEntry>d__66__MoveNext(GridPieceObj___AnimateEntry_d__66_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		GridPieceObj_o *p;
		SubGridPieceObj_array *pSVar5;
		longlong lVar6;
		CharBattleInst_o *__this_00;
		TimeMgr_o *pTVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_01;
		GridSpriteObj_o *pGVar9;
		UnityEngine_Vector3_StaticFields *pUVar10;
		GridPieceShadow_o *pGVar11;
		UnityEngine_SpriteRenderer_o *pUVar12;
		UnityEngine_Behaviour_o *pUVar13;
		PoolMgr_o *pPVar14;
		GridPieceInst_o *pGVar15;
		AudioMgr_o *pAVar16;
		LevelMgr_o *pLVar17;
		LevelInfo_o *pLVar18;
		CamMgr_o *pCVar19;
		EnemyMeshController_o *pEVar20;
		PartSys_o *pPVar21;
		InGameUI_o *__this_02;
		code *pcVar22;
		FMOD_GUID_Fields FVar23;
		bool bVar24;
		char cVar25;
		undefined uVar26;
		int32_t iVar27;
		GridPieceMarker_o *pGVar28;
		TrailVFX_o *pTVar29;
		UnityEngine_Transform_o *p_00;
		UnityEngine_Transform_o *pUVar30;
		UnityEngine_Vector3_o *pUVar31;
		uint uVar32;
		FXMgr_o *pFVar33;
		longlong lVar34;
		float fVar35;
		float fVar36;
		float fVar37;
		undefined8 in_stack_ffffffffffffff88;
		undefined4 uVar38;
		UnityEngine_Vector3_o UStack_68;
		FMOD_GUID_Fields aFStack_58 [4];

		uVar38 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
		if (DAT_183441f55 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&CharBattleInst_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&InGameUI_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9920/*"event:/enemy/land_big"*/);
			DAT_183441f55 = '\x01';
		}
		iVar4 = this->__1__state;
		uVar32 = 0;
		p = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if ((p != (GridPieceObj_o *)0x0) && (pGVar15 = p->Inst, pGVar15 != (GridPieceInst_o *)0x0)) {
				GridPieceInst__SetState(pGVar15,4);
				pCVar19 = CamMgr_TypeInfo->static_fields->I;
				if ((pCVar19 != (CamMgr_o *)0x0) && (pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pCVar19),pUVar30 != (UnityEngine_Transform_o *)0x0)) {
					pUVar31 = UnityEngine_Transform__get_position(&UStack_68,pUVar30);
					lVar34 = 0x20;
					fVar35 = (float)((uint)pUVar31->z ^ 0x80000000) * 0.95;
					this->_dropDist_5__2 = fVar35;
					fVar35 = fVar35 / 10.0;
					this->_len_5__3 = fVar35;
					p->RemainingEntryTime = fVar35 + this->delay;
					while (pSVar5 = p->Children, pSVar5 != (SubGridPieceObj_array *)0x0) {
						if (*(int *)&pSVar5->max_length <= (int)uVar32) {
							pUVar13 = (UnityEngine_Behaviour_o *)p->Col;
							p->_isBouncing = true;
							if (pUVar13 == (UnityEngine_Behaviour_o *)0x0) break;
							UnityEngine_Behaviour__set_enabled(pUVar13,false);
							pPVar14 = PoolMgr_TypeInfo->static_fields->I;
							pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
							if ((pUVar30 == (UnityEngine_Transform_o *)0x0) || (pUVar31 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_58,pUVar30),pPVar14 == (PoolMgr_o *)0x0)) break;
							UStack_68.x = pUVar31->x;
							UStack_68.y = pUVar31->y;
							UStack_68.z = pUVar31->z;
							uVar38 = 0;
							pGVar28 = PoolMgr__CreateMarker(pPVar14,p,&UStack_68,true);
							p->_curMarker = pGVar28;
							thunk_FUN_180331db0(&p->_curMarker);
							pGVar9 = p->SpriteObj;
							bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
							if (bVar24) {
								pGVar9 = p->SpriteObj;
								if (pGVar9 == (GridSpriteObj_o *)0x0) break;
								pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9);
								UStack_68.x = p->_defaultSpritePos.x;
								UStack_68.y = p->_defaultSpritePos.y;
								fVar35 = p->_defaultSpritePos.z;
								if (DAT_183441c9a == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441c9a = '\x01';
								}
								fVar36 = this->_dropDist_5__2;
								pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
								uVar2._0_4_ = (pUVar10->backVector).x;
								uVar2._4_4_ = (pUVar10->backVector).y;
								aFStack_58[0].Data1 = (int)uVar2;
								aFStack_58[0].Data2 = (int)((ulonglong)uVar2 >> 0x20);
								if (pUVar30 == (UnityEngine_Transform_o *)0x0) break;
								UStack_68.y = (float)((ulonglong)uVar2 >> 0x20) * fVar36 * 20.0 + UStack_68.y;
								UStack_68.x = (float)uVar2 * fVar36 * 20.0 + UStack_68.x;
								UStack_68.z = (pUVar10->backVector).z * fVar36 * 20.0 + fVar35;
								UnityEngine_Transform__set_localPosition(pUVar30,&UStack_68);
								pFVar33 = FXMgr_TypeInfo->static_fields->I;
								pGVar9 = p->SpriteObj;
								if (((pGVar9 == (GridSpriteObj_o *)0x0) || (pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),pUVar30 == (UnityEngine_Transform_o *)0x0)) || (pUVar31 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_58,pUVar30), pFVar33 == (FXMgr_o *)0x0)) break;
								UStack_68.x = pUVar31->x;
								UStack_68.y = pUVar31->y;
								UStack_68.z = pUVar31->z;
								pTVar29 = FXMgr__CreateTrailVFX(pFVar33,1,&UStack_68);
								p->_entryTrail = pTVar29;
								thunk_FUN_180331db0(&p->_entryTrail);
								pTVar29 = p->_entryTrail;
								if (pTVar29 == (TrailVFX_o *)0x0) break;
								pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pTVar29);
								pGVar9 = p->SpriteObj;
								if ((pGVar9 == (GridSpriteObj_o *)0x0) || (p_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),pUVar30 == (UnityEngine_Transform_o *)0x0)) break;
								UnityEngine_Transform__SetParent__ICF2(pUVar30,p_00);
							}
							pGVar11 = p->Shadow;
							bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
							if (bVar24) {
								pGVar11 = p->Shadow;
								if ((pGVar11 == (GridPieceShadow_o *)0x0) || (pUVar12 = pGVar11->Rend, pUVar12 == (UnityEngine_SpriteRenderer_o *)0x0)) break;
								aFStack_58[0] = (FMOD_GUID_Fields)ZEXT816(0);
								UnityEngine_SpriteRenderer__set_color(pUVar12,(UnityEngine_Color_o *)aFStack_58);
							}
							__this_00 = CharBattleInst_TypeInfo->static_fields->I;
							if (__this_00 != (CharBattleInst_o *)0x0) {
								iVar27 = CharBattleInst__GetTimeMode(__this_00);
								if (iVar27 == 1) goto LAB_18041641b;
								fVar35 = this->delay;
								fVar36 = UnityEngine_Random__Range(0.0,0.125);
								p->_curEntryDelay = fVar36 + fVar35;
								goto LAB_18041639d;
							}
							break;
						}
						if (*(uint *)&pSVar5->max_length <= uVar32) {
							FUN_1802b5700();
							pcVar22 = (code *)swi(3);
							uVar26 = (*pcVar22)();
							return (bool)uVar26;
						}
						lVar6 = *(longlong *)((longlong)pSVar5->m_Items + lVar34 + -0x20);
						if (lVar6 == 0) break;
						if (*(char *)(lVar6 + 0x1ac) != '\0') {
							GridPieceObj__AnimateEntry(*(GridPieceObj_o **)((longlong)pSVar5->m_Items + lVar34 + -0x20),this->delay);
						}
						uVar32 = uVar32 + 1;
						lVar34 = lVar34 + 8;
					}
				}
			}
			goto LAB_180416ca7;
		}
		if (iVar4 == 1) {
			this->__1__state = -1;
			if (p == (GridPieceObj_o *)0x0) goto LAB_180416ca7;
	LAB_18041639d:
			fVar35 = p->_curEntryDelay;
			if (0.0 < fVar35) {
				pTVar7 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar7 != (TimeMgr_o *)0x0) {
					p->_curEntryDelay = fVar35 - pTVar7->_gameFixedDeltaTime;
					p->RemainingEntryTime = this->_len_5__3 + this->delay;
					this->__1__state = 1;
					this->__2__current = 0.0;
					return (bool)1;
				}
				goto LAB_180416ca7;
			}
	LAB_18041641b:
			pTVar7 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180416ca7;
			this->_startTime_5__4 = pTVar7->_physicsTime;
			fVar35 = this->_len_5__3;
			this->_shadowColor_5__5.r = 0.0;
			this->_shadowColor_5__5.g = 0.0;
			this->_shadowColor_5__5.b = 0.0;
			this->_shadowColor_5__5.a = 0.175;
			p->RemainingEntryTime = fVar35;
		}
		else {
			if (iVar4 != 2) {
				return (bool)0;
			}
			this->__1__state = -1;
		}
		pTVar7 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar7 == (TimeMgr_o *)0x0) goto LAB_180416ca7;
		fVar35 = this->_len_5__3;
		if (pTVar7->_physicsTime - this->_startTime_5__4 < fVar35) {
			pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar8 != (AnimCurveMgr_o *)0x0) {
				__this_01 = pAVar8->CrvEaseIn;
				fVar35 = TimeMgr__GetPhysPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__4,fVar35);
				if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar35 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar35),p != (GridPieceObj_o *)0x0)) {
					pGVar9 = p->SpriteObj;
					p->RemainingEntryTime = (1.0 - fVar35) * this->_len_5__3;
					bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
					if (bVar24) {
						pGVar9 = p->SpriteObj;
						if (pGVar9 == (GridSpriteObj_o *)0x0) goto LAB_180416ca7;
						pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9);
						UStack_68.x = p->_defaultSpritePos.x;
						UStack_68.y = p->_defaultSpritePos.y;
						fVar36 = p->_defaultSpritePos.z;
						if (DAT_183441c9a == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9a = '\x01';
						}
						fVar1 = this->_dropDist_5__2;
						pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar3._0_4_ = (pUVar10->backVector).x;
						uVar3._4_4_ = (pUVar10->backVector).y;
						fVar37 = 1.0 - fVar35;
						aFStack_58[0].Data1 = (int)uVar3;
						aFStack_58[0].Data2 = (int)((ulonglong)uVar3 >> 0x20);
						if (pUVar30 == (UnityEngine_Transform_o *)0x0) goto LAB_180416ca7;
						UStack_68.y = (float)((ulonglong)uVar3 >> 0x20) * fVar1 * fVar37 + UStack_68.y;
						UStack_68.x = (float)uVar3 * fVar1 * fVar37 + UStack_68.x;
						UStack_68.z = (pUVar10->backVector).z * fVar1 * fVar37 + fVar36;
						UnityEngine_Transform__set_localPosition(pUVar30,&UStack_68);
					}
					fVar36 = fVar35 * 0.175 * 5.0;
					fVar35 = 0.175;
					if (fVar36 <= 0.175) {
						fVar35 = fVar36;
					}
					this->_shadowColor_5__5.a = fVar35;
					pGVar11 = p->Shadow;
					bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
					if (bVar24) {
						pGVar11 = p->Shadow;
						if ((pGVar11 == (GridPieceShadow_o *)0x0) || (pUVar12 = pGVar11->Rend, pUVar12 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180416ca7;
						aFStack_58[0] = *(FMOD_GUID_Fields *)&this->_shadowColor_5__5.fields;
						UnityEngine_SpriteRenderer__set_color(pUVar12,(UnityEngine_Color_o *)aFStack_58);
					}
					this->__1__state = 2;
					this->__2__current = 0.0;
					return true;
				}
			}
			goto LAB_180416ca7;
		}
		if (p == (GridPieceObj_o *)0x0) goto LAB_180416ca7;
		pUVar13 = (UnityEngine_Behaviour_o *)p->Col;
		p->RemainingEntryTime = 0.0;
		if (pUVar13 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180416ca7;
		UnityEngine_Behaviour__set_enabled(pUVar13,true);
		p->RecalculateColBounds() /*virtual slot 69*/;
		pPVar14 = PoolMgr_TypeInfo->static_fields->I;
		if (pPVar14 == (PoolMgr_o *)0x0) goto LAB_180416ca7;
		PoolMgr__RemoveMarker(pPVar14,p->_curMarker);
		p->_curMarker = (GridPieceMarker_o *)0x0;
		thunk_FUN_180331db0(&p->_curMarker);
		pTVar29 = p->_entryTrail;
		bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar29,(UnityEngine_Object_o *)0x0);
		if (bVar24) {
			pTVar29 = p->_entryTrail;
			if (pTVar29 == (TrailVFX_o *)0x0) goto LAB_180416ca7;
			TrailVFX__WaitAndRemove(pTVar29);
			p->_entryTrail = (TrailVFX_o *)0x0;
			thunk_FUN_180331db0(&p->_entryTrail);
		}
		pGVar9 = p->SpriteObj;
		bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar9,(UnityEngine_Object_o *)0x0);
		if (bVar24) {
			pGVar9 = p->SpriteObj;
			if ((pGVar9 == (GridSpriteObj_o *)0x0) || (pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),pUVar30 == (UnityEngine_Transform_o *)0x0)) goto LAB_180416ca7;
			UStack_68.z = p->_defaultSpritePos.z;
			UStack_68.x = p->_defaultSpritePos.x;
			UStack_68.y = p->_defaultSpritePos.y;
			UnityEngine_Transform__set_localPosition(pUVar30,&UStack_68);
		}
		pGVar11 = p->Shadow;
		bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar11,(UnityEngine_Object_o *)0x0);
		if (bVar24) {
			this->_shadowColor_5__5.a = 0.175;
			pGVar11 = p->Shadow;
			if ((pGVar11 == (GridPieceShadow_o *)0x0) || (pUVar12 = pGVar11->Rend, pUVar12 == (UnityEngine_SpriteRenderer_o *)0x0)) goto LAB_180416ca7;
			aFStack_58[0] = *(FMOD_GUID_Fields *)&this->_shadowColor_5__5.fields;
			UnityEngine_SpriteRenderer__set_color(pUVar12,(UnityEngine_Color_o *)aFStack_58);
		}
		p->RunBounce(0xbf800000,0x3e99999a) /*virtual slot 37*/;
		fVar35 = UnityEngine_Random__Range(-1.0,1.0);
		if (DAT_183441fc0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
			DAT_183441fc0 = '\x01';
		}
		pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
		UStack_68.x = (pUVar10->downVector).x;
		UStack_68.y = (pUVar10->downVector).y;
		UStack_68.z = (pUVar10->downVector).z;
		p->RunHitTilt(CONCAT44(0x3f800000,fVar35 * 0.25),&UStack_68,0x3f000000,CONCAT44(uVar38,0x3e99999a)) /*virtual slot 38*/;
		pGVar15 = p->Inst;
		if (pGVar15 == (GridPieceInst_o *)0x0) goto LAB_180416ca7;
		iVar27 = pGVar15->Type;
		bVar24 = StatUtl__IsBoss(iVar27);
		if (bVar24) {
			pGVar15 = p->Inst;
			if (pGVar15 == (GridPieceInst_o *)0x0) goto LAB_180416ca7;
			if (pGVar15->Type != 0x2d) {
				pAVar16 = AudioMgr_TypeInfo->static_fields->I;
				pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pAVar16 == (AudioMgr_o *)0x0) goto LAB_180416ca7;
				AudioMgr__PlayEvent(pAVar16,"event:/enemy/land_big",pUVar30,1.0);
			}
			pCVar19 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar19 == (CamMgr_o *)0x0) goto LAB_180416ca7;
			(*(pCVar19->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar19,0x3e0f5c29,0x3e19999a);
			pFVar33 = FXMgr_TypeInfo->static_fields->I;
			pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if ((pUVar30 == (UnityEngine_Transform_o *)0x0) || (pUVar31 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_58,pUVar30),pFVar33 == (FXMgr_o *)0x0)) goto LAB_180416ca7;
			iVar27 = 0x13;
	LAB_180416bc5:
			UStack_68.x = pUVar31->x;
			UStack_68.y = pUVar31->y;
			UStack_68.z = pUVar31->z;
			FXMgr__CreatePartSys(pFVar33,iVar27,&UStack_68);
		}
		else {
			pAVar16 = AudioMgr_TypeInfo->static_fields->I;
			pLVar17 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar17 == (LevelMgr_o *)0x0) || (pLVar18 = pLVar17->CurLevelInfo, pLVar18 == (LevelInfo_o *)0x0)) goto LAB_180416ca7;
			FVar23 = pLVar18->DefaultEnemyLandSFX.Guid.fields;
			pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if (pAVar16 == (AudioMgr_o *)0x0) goto LAB_180416ca7;
			aFStack_58[0] = FVar23;
			AudioMgr__PlayEvent(pAVar16,(FMODUnity_EventReference_o *)aFStack_58,pUVar30,1.0);
			pCVar19 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar19 == (CamMgr_o *)0x0) goto LAB_180416ca7;
			(*(pCVar19->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar19,0x3d23d70a,0x3cf5c28f);
			pEVar20 = p->MeshController;
			bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar20,(UnityEngine_Object_o *)0x0);
			if (!bVar24) {
	LAB_180416a98:
				pFVar33 = FXMgr_TypeInfo->static_fields->I;
				pUVar30 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if ((pUVar30 == (UnityEngine_Transform_o *)0x0) || (pUVar31 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_58,pUVar30),pFVar33 == (FXMgr_o *)0x0)) goto LAB_180416ca7;
				iVar27 = 0x12;
				goto LAB_180416bc5;
			}
			pEVar20 = p->MeshController;
			if (pEVar20 == (EnemyMeshController_o *)0x0) goto LAB_180416ca7;
			pPVar21 = pEVar20->CustomLandParts;
			bVar24 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pPVar21,(UnityEngine_Object_o *)0x0);
			if (!bVar24) goto LAB_180416a98;
			pEVar20 = p->MeshController;
			if ((pEVar20 == (EnemyMeshController_o *)0x0) || (pPVar21 = pEVar20->CustomLandParts, pPVar21 == (PartSys_o *)0x0)) goto LAB_180416ca7;
			pPVar21->Run() /*virtual slot 7*/;
		}
		cVar25 = (*(p->klass->vtable)._51_ShouldDestroyPieceOnTouch.methodPtr)(p);
		if (cVar25 != '\0') {
			(*(p->klass->vtable)._26_DestroyTouchingPieces.methodPtr)(p);
		}
		pGVar15 = p->Inst;
		if (pGVar15 == (GridPieceInst_o *)0x0) {
	LAB_180416ca7:
			FUN_1802b5710();
			pcVar22 = (code *)swi(3);
			uVar26 = (*pcVar22)();
			return (bool)uVar26;
		}
		GridPieceInst__SetState(pGVar15,0);
		(*(p->klass->vtable)._25_OnEntryComplete.methodPtr)(p);
		iVar27 = p->Type;
		bVar24 = StatUtl__IsEndBoss(iVar27);
		if ((bVar24) && (cVar25 = p->IsChild() /*virtual slot 28*/,cVar25 == '\0')) {
			__this_02 = InGameUI_TypeInfo->static_fields->I;
			if (__this_02 == (InGameUI_o *)0x0) goto LAB_180416ca7;
			InGameUI__ActivateBossBar(__this_02,p);
		}
		return false;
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
	// RVA: 0x416CC0 Offset: 0x4160C0 VA: 0x180416CC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_AnimateEntry>d__66__System_Collections_IEnumerator_Reset(GridPieceObj___AnimateEntry_d__66_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_AnimateEntry>d__66_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_AttackEnemy>d__165 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 542
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public GridPieceObj tgt; // 0x20
	private float <startTime>5__2; // 0x28
	private float <waitLen>5__3; // 0x2C
	private bool <didAttack>5__4; // 0x30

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

	// RVA: 0x416D50 Offset: 0x416150 VA: 0x180416D50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_AttackEnemy>d__165__MoveNext(GridPieceObj___AttackEnemy_d__165_o *this, MethodInfo *method)
		int iVar1;
		float fVar2;
		float fVar3;
		GridPieceObj_o *__this_00;
		LevelMgr_o *pLVar4;
		BattleSaveData_o *pBVar5;
		GridPieceInst_o *pGVar6;
		GridSpriteObj_o *pGVar7;
		GridPieceObj_o *pGVar8;
		AudioMgr_o *__this_01;
		UpgradeMgr_o *pUVar9;
		UnityEngine_Vector3_StaticFields *pUVar10;
		AnimCurveMgr_o *pAVar11;
		UnityEngine_AnimationCurve_o *pUVar12;
		code *pcVar13;
		bool bVar14;
		undefined uVar15;
		int32_t iVar16;
		int32_t iVar17;
		UnityEngine_Transform_o *pUVar18;
		int64_t iVar19;
		ulonglong uVar20;
		ulonglong dmg;
		float fVar21;
		float fVar22;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_183441f56 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9710/*"event:/enemy/ally_clash"*/);
			DAT_183441f56 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 != (GridPieceObj_o *)0x0) {
				__this_00->AttackTgt = this->tgt;
				thunk_FUN_180331db0(&__this_00->AttackTgt);
				pGVar8 = this->tgt;
				if (pGVar8 != (GridPieceObj_o *)0x0) {
					pGVar8 = pGVar8->AttackTgt;
					bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
					if (!bVar14) goto LAB_180416ebd;
					pGVar8 = this->tgt;
					if (pGVar8 != (GridPieceObj_o *)0x0) {
						pGVar8->AttackTgt = __this_00;
						thunk_FUN_180331db0(&pGVar8->AttackTgt);
						goto LAB_180416ebd;
					}
				}
			}
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				goto LAB_180416fb0;
			}
			if (iVar1 != 2) {
				return false;
			}
			this->__1__state = -1;
			while( true ) {
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if ((pBVar5 == (BattleSaveData_o *)0x0) || (__this_00 == (GridPieceObj_o *)0x0)) goto LAB_180417733;
				if (pBVar5->ElapsedTime - this->_startTime_5__2 < 0.125) break;
				pGVar6 = __this_00->Inst;
				if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_180417733;
				if (pGVar6->CurState != 1) {
					pGVar7 = __this_00->SpriteObj;
					if ((pGVar7 == (GridSpriteObj_o *)0x0) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180417733;
					UStack_58.z = __this_00->_defaultSpritePos.z;
					UStack_58.x = __this_00->_defaultSpritePos.x;
					UStack_58.y = __this_00->_defaultSpritePos.y;
					UnityEngine_Transform__set_localPosition(pUVar18,&UStack_58);
				}
				pGVar8 = this->tgt;
				if ((pGVar8 == (GridPieceObj_o *)0x0) || (pGVar6 = pGVar8->Inst, pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_180417733;
				if (pGVar6->CurState != 1) {
					pGVar8 = pGVar8->AttackTgt;
					bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)__this_00);
					if (bVar14) {
						pGVar8 = this->tgt;
						if (((pGVar8 == (GridPieceObj_o *)0x0) || (pGVar7 = pGVar8->SpriteObj, pGVar7 == (GridSpriteObj_o *)0x0)) || (pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7),pUVar18 == (UnityEngine_Transform_o *)0x0)) goto LAB_180417733;
						aUStack_48[0].z = __this_00->_defaultSpritePos.z;
						aUStack_48[0].x = __this_00->_defaultSpritePos.x;
						aUStack_48[0].y = __this_00->_defaultSpritePos.y;
						UnityEngine_Transform__set_localPosition(pUVar18,aUStack_48);
					}
				}
	LAB_180416ebd:
				bVar14 = GridPieceObj__ShouldCancelPieceAttack(__this_00);
				if (bVar14) goto LAB_180417725;
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180417733;
				this->_startTime_5__2 = pBVar5->ElapsedTime;
				pLVar4 = LevelMgr_TypeInfo->static_fields->I;
				if (pLVar4 == (LevelMgr_o *)0x0) goto LAB_180417733;
				fVar21 = LevelMgr__GetTurnLen(pLVar4);
				this->_waitLen_5__3 = fVar21 * 0.25;
				pGVar6 = __this_00->Inst;
				if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_180417733;
				GridPieceInst__SetState(pGVar6,7);
				pGVar8 = this->tgt;
				if (pGVar8 == (GridPieceObj_o *)0x0) goto LAB_180417733;
				pGVar8 = pGVar8->AttackTgt;
				bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)__this_00);
				if (bVar14) {
					pGVar8 = this->tgt;
					if ((pGVar8 == (GridPieceObj_o *)0x0) || (pGVar6 = pGVar8->Inst, pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_180417733;
					GridPieceInst__SetState(pGVar6,7);
				}
	LAB_180416fb0:
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 == (BattleSaveData_o *)0x0) goto LAB_180417733;
				if (pBVar5->ElapsedTime - this->_startTime_5__2 < this->_waitLen_5__3) {
					if (__this_00 != (GridPieceObj_o *)0x0) {
						bVar14 = GridPieceObj__ShouldCancelPieceAttack(__this_00);
						if (!bVar14) {
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
						goto LAB_180417725;
					}
					goto LAB_180417733;
				}
				this->_startTime_5__2 = pBVar5->ElapsedTime;
				this->_didAttack_5__4 = false;
			}
			bVar14 = GridPieceObj__ShouldCancelPieceAttack(__this_00);
			if (bVar14) {
	LAB_180417725:
				GridPieceObj__CancelPieceAttack(__this_00);
				return false;
			}
			pGVar8 = this->tgt;
			if (pGVar8 != (GridPieceObj_o *)0x0) {
				pGVar8 = pGVar8->AttackTgt;
				bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)0x0);
				if (bVar14) {
					pGVar8 = this->tgt;
					if (pGVar8 == (GridPieceObj_o *)0x0) goto LAB_180417733;
					pGVar8->AttackTgt = __this_00;
					thunk_FUN_180331db0(&pGVar8->AttackTgt);
				}
				pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
				if (pBVar5 != (BattleSaveData_o *)0x0) {
					fVar21 = (pBVar5->ElapsedTime - this->_startTime_5__2) * 8.0;
					if ((0.5 <= fVar21) && (this->_didAttack_5__4 == false)) {
						pGVar8 = this->tgt;
						if (((pGVar8 == (GridPieceObj_o *)0x0) || (pGVar6 = pGVar8->Inst, pGVar6 == (GridPieceInst_o *)0x0)) || (pLVar4 = LevelMgr_TypeInfo->static_fields->I, pLVar4 == (LevelMgr_o *)0x0)) goto LAB_180417733;
						iVar19 = LevelMgr__GetDefaultMaxHP(pLVar4,pGVar6->SpawnTurn);
						uVar20 = iVar19 / 3;
						if (0x7fffffff < (longlong)uVar20) {
							uVar20 = 0x7fffffff;
						}
						dmg = uVar20 & 0xffffffff;
						if ((int)uVar20 < 10) {
							dmg = 10;
						}
						__this_01 = AudioMgr_TypeInfo->static_fields->I;
						pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180417733;
						AudioMgr__PlayEvent(__this_01,"event:/enemy/ally_clash",pUVar18,1.0);
						pGVar8 = this->tgt;
						if ((pGVar8 == (GridPieceObj_o *)0x0) || (pGVar6 = pGVar8->Inst, pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_180417733;
						GridPieceInst__Damage(pGVar6,(int32_t)dmg,0,0);
						pGVar6 = __this_00->Inst;
						if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_180417733;
						iVar16 = pGVar6->Type;
						iVar16 = StatUtl__GetPassiveSource(iVar16);
						if (iVar16 != 0x75) {
							pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar9 == (UpgradeMgr_o *)0x0) goto LAB_180417733;
							UpgradeMgr__LogPassiveBonusDamage(pUVar9,iVar16,dmg);
						}
						pGVar8 = this->tgt;
						if (pGVar8 == (GridPieceObj_o *)0x0) goto LAB_180417733;
						GridPieceObj__OnDamaged(pGVar8,0);
						pGVar8 = this->tgt;
						if (pGVar8 == (GridPieceObj_o *)0x0) goto LAB_180417733;
						pGVar8 = pGVar8->AttackTgt;
						bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)__this_00);
						if (bVar14) {
							pGVar8 = this->tgt;
							if (pGVar8 == (GridPieceObj_o *)0x0) goto LAB_180417733;
							if ((pGVar8->Inst != (GridPieceInst_o *)0x0) && (bVar14 = GridPieceInst__IsFrozen(pGVar8->Inst), !bVar14)) {
								pGVar8 = this->tgt;
								if ((pGVar8 == (GridPieceObj_o *)0x0) || (pGVar6 = pGVar8->Inst, pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_180417733;
								iVar17 = pGVar6->Type;
								iVar17 = StatUtl__GetPassiveSource(iVar17);
								if (iVar17 != 0x75) {
									pUVar9 = UpgradeMgr_TypeInfo->static_fields->I;
									if (pUVar9 == (UpgradeMgr_o *)0x0) goto LAB_180417733;
									UpgradeMgr__LogPassiveBonusDamage(pUVar9,iVar16,dmg);
								}
								pGVar6 = __this_00->Inst;
								if (pGVar6 == (GridPieceInst_o *)0x0) goto LAB_180417733;
								GridPieceInst__Damage(pGVar6,(int32_t)dmg,0,0);
								GridPieceObj__OnDamaged(__this_00,0);
							}
						}
						this->_didAttack_5__4 = true;
					}
					pGVar6 = __this_00->Inst;
					if (pGVar6 != (GridPieceInst_o *)0x0) {
						if (pGVar6->CurState != 1) {
							pGVar7 = __this_00->SpriteObj;
							if (pGVar7 == (GridSpriteObj_o *)0x0) goto LAB_180417733;
							pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7);
							UStack_58.x = __this_00->_defaultSpritePos.x;
							UStack_58.y = __this_00->_defaultSpritePos.y;
							fVar2 = __this_00->_defaultSpritePos.z;
							if (DAT_183441fc1 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441fc1 = '\x01';
							}
							pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
							aUStack_48[0].x = (pUVar10->upVector).x;
							aUStack_48[0].y = (pUVar10->upVector).y;
							fVar3 = (pUVar10->upVector).z;
							pAVar11 = AnimCurveMgr_TypeInfo->static_fields->I;
							if ((pAVar11 == (AnimCurveMgr_o *)0x0) || (pUVar12 = pAVar11->CrvApproxSin,pUVar12 == (UnityEngine_AnimationCurve_o *)0x0)) goto LAB_180417733;
							fVar22 = UnityEngine_AnimationCurve__Evaluate(pUVar12,fVar21);
							if (pUVar18 == (UnityEngine_Transform_o *)0x0) goto LAB_180417733;
							aUStack_48[0].y = aUStack_48[0].y * fVar22 * 0.125 + UStack_58.y;
							aUStack_48[0].x = aUStack_48[0].x * fVar22 * 0.125 + UStack_58.x;
							aUStack_48[0].z = fVar3 * fVar22 * 0.125 + fVar2;
							UnityEngine_Transform__set_localPosition(pUVar18,aUStack_48);
						}
						pGVar8 = this->tgt;
						if ((pGVar8 != (GridPieceObj_o *)0x0) && (pGVar6 = pGVar8->Inst, pGVar6 != (GridPieceInst_o *)0x0)) {
							if (pGVar6->CurState != 1) {
								pGVar8 = pGVar8->AttackTgt;
								bVar14 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pGVar8,(UnityEngine_Object_o *)__this_00);
								if (bVar14) {
									pGVar8 = this->tgt;
									if ((pGVar8 != (GridPieceObj_o *)0x0) && (pGVar7 = pGVar8->SpriteObj, pGVar7 != (GridSpriteObj_o *)0x0)) {
										pUVar18 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar7);
										UStack_58.x = __this_00->_defaultSpritePos.x;
										UStack_58.y = __this_00->_defaultSpritePos.y;
										fVar2 = __this_00->_defaultSpritePos.z;
										if (DAT_183441fc0 == '\0') {
											FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
											DAT_183441fc0 = '\x01';
										}
										pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
										aUStack_48[0].x = (pUVar10->downVector).x;
										aUStack_48[0].y = (pUVar10->downVector).y;
										fVar3 = (pUVar10->downVector).z;
										pAVar11 = AnimCurveMgr_TypeInfo->static_fields->I;
										if ((pAVar11 != (AnimCurveMgr_o *)0x0) && (pUVar12 = pAVar11->CrvApproxSin,pUVar12 != (UnityEngine_AnimationCurve_o *)0x0)) {
											fVar21 = UnityEngine_AnimationCurve__Evaluate(pUVar12,fVar21);
											if (pUVar18 != (UnityEngine_Transform_o *)0x0) {
												aUStack_48[0].y = aUStack_48[0].y * fVar21 * 0.125 + UStack_58.y;
												aUStack_48[0].x = aUStack_48[0].x * fVar21 * 0.125 + UStack_58.x;
												aUStack_48[0].z = fVar3 * fVar21 * 0.125 + fVar2;
												UnityEngine_Transform__set_localPosition(pUVar18,aUStack_48);
												goto LAB_1804176cc;
											}
										}
									}
									goto LAB_180417733;
								}
							}
	LAB_1804176cc:
							this->__1__state = 2;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_180417733:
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
	// RVA: 0x417740 Offset: 0x416B40 VA: 0x180417740 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_AttackEnemy>d__165__System_Collections_IEnumerator_Reset(GridPieceObj___AttackEnemy_d__165_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_AttackEnemy>d__165_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_FadeStatusEffect>d__138 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 543
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public float len; // 0x20
	public string property; // 0x28
	public float startVal; // 0x30
	public float endVal; // 0x34
	private float <startTime>5__2; // 0x38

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

	// RVA: 0x417F00 Offset: 0x417300 VA: 0x180417F00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_FadeStatusEffect>d__138__MoveNext(GridPieceObj___FadeStatusEffect_d__138_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObj_o *pGVar3;
		TimeMgr_o *pTVar4;
		EnemyMeshController_o *pEVar5;
		UnityEngine_MaterialPropertyBlock_o *__this_00;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		float fVar9;

		if (DAT_183441f57 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f57 = '\x01';
		}
		iVar2 = this->__1__state;
		pGVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1804180f9;
			this->_startTime_5__2 = pTVar4->_gameTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (pGVar3 != (GridPieceObj_o *)0x0) {
				if (pTVar4->_gameTime - this->_startTime_5__2 < this->len) {
					if (pGVar3->Inst == (GridPieceInst_o *)0x0) {
						return false;
					}
					pEVar5 = pGVar3->MeshController;
					bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pEVar5,(UnityEngine_Object_o *)0x0);
					if (!bVar7) {
						pTVar4 = TimeMgr_TypeInfo->static_fields->I;
						if (pTVar4 != (TimeMgr_o *)0x0) {
							__this_00 = pGVar3->_matBlock;
							fVar1 = this->startVal;
							fVar9 = (pTVar4->_gameTime - this->_startTime_5__2) / this->len;
							if (fVar9 < 0.0) {
								fVar9 = 0.0;
							}
							else if (1.0 < fVar9) {
								fVar9 = 1.0;
							}
							if (__this_00 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
								UnityEngine_MaterialPropertyBlock__SetFloat(__this_00,this->property,(this->endVal - fVar1) * fVar9 + fVar1);
								pEVar5 = pGVar3->MeshController;
								if (pEVar5 != (EnemyMeshController_o *)0x0) {
									EnemyMeshController__ApplyMatBlock(pEVar5,pGVar3->_matBlock);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
						goto LAB_1804180f9;
					}
				}
				if (pGVar3->Inst != (GridPieceInst_o *)0x0) {
					pEVar5 = pGVar3->MeshController;
					bVar7 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pEVar5,(UnityEngine_Object_o *)0x0);
					if (!bVar7) {
						pGVar3->RefreshMat() /*virtual slot 14*/;
					}
				}
				return false;
			}
		}
	LAB_1804180f9:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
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
	// RVA: 0x418100 Offset: 0x417500 VA: 0x180418100 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_FadeStatusEffect>d__138__System_Collections_IEnumerator_Reset(GridPieceObj___FadeStatusEffect_d__138_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_FadeStatusEffect>d__138_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_HitFlash>d__80 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 544
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public DamageType dmgType; // 0x20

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

	// RVA: 0x418140 Offset: 0x417540 VA: 0x180418140 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_HitFlash>d__80__MoveNext(GridPieceObj___HitFlash_d__80_o *this, MethodInfo *method)
		int iVar1;
		int32_t p;
		GridPieceObj_o *pGVar2;
		UnityEngine_MaterialPropertyBlock_o *pUVar3;
		ColorMgr_o *__this_00;
		EnemyMeshController_o *pEVar4;
		TimeMgr_o *pTVar5;
		code *pcVar6;
		bool bVar7;
		undefined uVar8;
		UnityEngine_Color_o *pUVar9;
		UnityEngine_Color_o UStack_18;

		if (DAT_183441f58 == '\0') {
			FUN_1802b54c0(&ColorMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14809/*"_HitEffectColor"*/);
			FUN_1802b54c0(&StringLiteral_14802/*"_HitEffectBlend"*/);
			DAT_183441f58 = '\x01';
		}
		iVar1 = this->__1__state;
		pGVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pGVar2 == (GridPieceObj_o *)0x0) goto LAB_1804183d1;
			pUVar3 = pGVar2->_matBlock;
			pGVar2->_isHitFlashing = true;
			if (pUVar3 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_1804183d1;
			UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_HitEffectBlend",1.0);
			pUVar3 = pGVar2->_matBlock;
			__this_00 = ColorMgr_TypeInfo->static_fields->I;
			if (__this_00 == (ColorMgr_o *)0x0) goto LAB_1804183d1;
			pUVar9 = ColorMgr__GetColor(&UStack_18,__this_00,this->dmgType);
			UStack_18.r = pUVar9->r * 1.5;
			UStack_18.g = pUVar9->g * 1.5;
			UStack_18.a = pUVar9->a * 1.5;
			UStack_18.b = pUVar9->b * 1.5;
			if (pUVar3 == (UnityEngine_MaterialPropertyBlock_o *)0x0) goto LAB_1804183d1;
			UnityEngine_MaterialPropertyBlock__SetColor(pUVar3,"_HitEffectColor",&UStack_18);
			pEVar4 = pGVar2->MeshController;
			if (pEVar4 != (EnemyMeshController_o *)0x0) {
				EnemyMeshController__ApplyMatBlock(pEVar4,pGVar2->_matBlock);
			}
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_1804183d1;
			pGVar2->_hitFlashStartTime = pTVar5->_gameTime;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if ((pTVar5 != (TimeMgr_o *)0x0) && (pGVar2 != (GridPieceObj_o *)0x0)) {
			if (pTVar5->_gameTime - pGVar2->_hitFlashStartTime < 0.075) {
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
			pUVar3 = pGVar2->_matBlock;
			pGVar2->_isHitFlashing = false;
			if (pUVar3 != (UnityEngine_MaterialPropertyBlock_o *)0x0) {
				UnityEngine_MaterialPropertyBlock__SetFloat(pUVar3,"_HitEffectBlend",0.0);
				p = pGVar2->Type;
				bVar7 = StatUtl__IsBoss(p);
				if (bVar7) {
					pGVar2->RefreshMat() /*virtual slot 14*/;
				}
				else {
					pEVar4 = pGVar2->MeshController;
					if (pEVar4 != (EnemyMeshController_o *)0x0) {
						EnemyMeshController__ApplyMatBlock(pEVar4,pGVar2->_matBlock);
					}
				}
				pGVar2->_isHitFlashing = false;
				return false;
			}
		}
	LAB_1804183d1:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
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
	// RVA: 0x4183E0 Offset: 0x4177E0 VA: 0x1804183E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_HitFlash>d__80__System_Collections_IEnumerator_Reset(GridPieceObj___HitFlash_d__80_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_HitFlash>d__80_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_QueueRemove>d__125 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 545
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18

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

	// RVA: 0x419710 Offset: 0x418B10 VA: 0x180419710 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_QueueRemove>d__125__MoveNext(GridPieceObj___QueueRemove_d__125_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObj_o *p;
		GridPieceInst_o *pGVar2;
		GridMgr_o *__this_00;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183441f59 == '\0') {
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441f59 = '\x01';
		}
		iVar1 = this->__1__state;
		p = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (p != (GridPieceObj_o *)0x0) {
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)p);
				if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_01,false);
					pGVar2 = p->Inst;
					if (pGVar2 != (GridPieceInst_o *)0x0) {
						pGVar2->CurState = 1;
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
	LAB_1804197ee:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_00 = GridMgr_TypeInfo->static_fields->I;
			if (__this_00 == (GridMgr_o *)0x0) goto LAB_1804197ee;
			GridMgr__RemovePiece(__this_00,p,true);
		}
		return false;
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
	// RVA: 0x419800 Offset: 0x418C00 VA: 0x180419800 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_QueueRemove>d__125__System_Collections_IEnumerator_Reset(GridPieceObj___QueueRemove_d__125_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_QueueRemove>d__125_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunAttack>d__119 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 546
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public Transform tgt; // 0x20
	public Func<EnemyAttackResult> onAttackComplete; // 0x28
	private float <startTime>5__2; // 0x30
	private Vector3 <startPos>5__3; // 0x34
	private Vector2 <attackDir>5__4; // 0x40
	private float <waitLen>5__5; // 0x48
	private Vector3 <tgtPos>5__6; // 0x4C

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

	// RVA: 0x41A020 Offset: 0x419420 VA: 0x18041A020 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunAttack>d__119__MoveNext(GridPieceObj___RunAttack_d__119_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		undefined8 uVar8;
		int32_t iVar9;
		float fVar10;
		GridPieceObj_o *__this_00;
		FXMgr_o *pFVar11;
		UpgradeMgr_o *pUVar12;
		ThreadSafeRandom_o *__this_01;
		int64_t dmg;
		LevelMgr_o *__this_02;
		BattleSaveData_o *pBVar13;
		System_Func_EnemyAttackResult__o *pSVar14;
		Player_o *pPVar15;
		GridSpriteObj_o *pGVar16;
		EnemyMeshController_o *pEVar17;
		PoolMgr_o *pPVar18;
		UnityEngine_Behaviour_o *pUVar19;
		TimeMgr_o *pTVar20;
		AnimCurveMgr_o *pAVar21;
		UnityEngine_AnimationCurve_o *pUVar22;
		GridPieceInst_o *pGVar23;
		System_Collections_Generic_IEnumerable_GridPieceInst__c *pSVar24;
		Il2CppRuntimeInterfaceOffsetPair *pIVar25;
		GridMgr_o *pGVar26;
		code *pcVar27;
		longlong *plVar28;
		ushort uVar44;
		ushort uVar45;
		bool bVar29;
		char cVar30;
		undefined uVar31;
		int iVar32;
		AlertSprite_o *pAVar33;
		UnityEngine_Transform_o *y;
		UnityEngine_Vector2_o UVar34;
		GridPieceMarker_o *pGVar35;
		UnityEngine_Vector2_Fields *pUVar36;
		UnityEngine_Vector3_o *pUVar37;
		UnityEngine_GameObject_o *pUVar38;
		UnityEngine_Transform_o *pUVar39;
		System_Collections_Generic_IEnumerable_GridPieceInst__o *pSVar40;
		VirtualInvokeData *pVVar41;
		code **ppcVar42;
		longlong lVar43;
		ushort uVar46;
		float fVar47;
		float fVar48;
		undefined8 uVar49;
		UnityEngine_Vector2_Fields UVar50;
		float fVar51;
		float fStackX_8;
		float fStackX_c;
		longlong *plStackX_18;
		GridPieceObj_o *pGStackX_20;
		float fStack_c8;
		float fStack_c4;
		UnityEngine_Vector2_Fields UStack_a8;
		float fStack_a0;
		undefined auStack_98 [8];
		longlong **applStack_90 [13];

		if (DAT_183441f5a == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&System_IDisposable_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_183441f5a = '\x01';
		}
		plStackX_18 = (longlong *)0x0;
		__this_00 = this->__4__this;
		pGStackX_20 = __this_00;
		switch(this->__1__state) {
		case 0:
			this->__1__state = -1;
			if ((__this_00 != (GridPieceObj_o *)0x0) && (pGVar23 = __this_00->Inst, pGVar23 != (GridPieceInst_o *)0x0)) {
				GridPieceInst__SetState(pGVar23,2);
	code_r0x00018041a1b6:
				pTVar20 = TimeMgr_TypeInfo->static_fields->I;
				if (pTVar20 != (TimeMgr_o *)0x0) {
					if (pTVar20->_gameTime - __this_00->_lastAttackTime < 1.0) {
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
					pFVar11 = FXMgr_TypeInfo->static_fields->I;
					if (pFVar11 != (FXMgr_o *)0x0) {
						pAVar33 = FXMgr__CreateAlertSprite(pFVar11,__this_00);
						__this_00->_alertSprite = pAVar33;
						thunk_FUN_180331db0(&__this_00->_alertSprite,pAVar33);
						(*(__this_00->klass->vtable)._55_OnPlayerDetected.methodPtr)(__this_00);
						if (__this_00->_gotSpiked == false) {
							pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
							if (pUVar12 != (UpgradeMgr_o *)0x0) {
								if (pUVar12->DetectKillChance <= 0.0) {
	code_r0x00018041a395:
									pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
									if (pUVar12 != (UpgradeMgr_o *)0x0) {
										if (pUVar12->SpikedCollarPassive != (PassiveInst_o *)0x0) {
											pFVar11 = FXMgr_TypeInfo->static_fields->I;
											pPVar15 = Player_TypeInfo->static_fields->I;
											if (((pPVar15 == (Player_o *)0x0) || (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar15),pUVar39 == (UnityEngine_Transform_o *)0x0)) || (pUVar36 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39), pFVar11 == (FXMgr_o *)0x0)) break;
											UStack_a8 = *pUVar36;
											fStack_a0 = pUVar36[1].x;
											FXMgr__RunThornsTrail(pFVar11,0x30,(UnityEngine_Vector3_o *)&UStack_a8,__this_00,0.0);
										}
										__this_00->_gotSpiked = true;
										goto code_r0x00018041a45e;
									}
								}
								else {
									pGVar26 = GridMgr_TypeInfo->static_fields->I;
									if ((pGVar26 != (GridMgr_o *)0x0) && (__this_01 = pGVar26->MiscRndThreadSafe,__this_01 != (ThreadSafeRandom_o *)0x0)) {
										fVar48 = ThreadSafeRandom__RandomValue(__this_01);
										pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
										if (pUVar12 != (UpgradeMgr_o *)0x0) {
											if (pUVar12->DetectKillChance <= fVar48) goto code_r0x00018041a395;
											pGVar23 = __this_00->Inst;
											if (pGVar23 != (GridPieceInst_o *)0x0) {
												dmg = pGVar23->CurHealth;
												bVar29 = GridPieceInst__DamageInstantKill(pGVar23,2);
												if (!bVar29) {
	code_r0x00018041a348:
													__this_00->_alertSprite = (AlertSprite_o *)0x0;
													thunk_FUN_180331db0(&__this_00->_alertSprite,0);
													return (bool)0;
												}
												pUVar12 = UpgradeMgr_TypeInfo->static_fields->I;
												if (pUVar12 != (UpgradeMgr_o *)0x0) {
													UpgradeMgr__LogPassiveBonusDamage(pUVar12,0x31,dmg);
													goto code_r0x00018041a348;
												}
											}
										}
									}
								}
							}
						}
						else {
	code_r0x00018041a45e:
							pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
							if (pBVar13 != (BattleSaveData_o *)0x0) {
								this->_startTime_5__2 = pBVar13->ElapsedTime;
								pUVar39 = this->tgt;
								pPVar15 = Player_TypeInfo->static_fields->I;
								if (pPVar15 != (Player_o *)0x0) {
									y = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar15);
									bVar29 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar39,(UnityEngine_Object_o *)y);
									if (!bVar29) goto code_r0x00018041a7e4;
									__this_02 = LevelMgr_TypeInfo->static_fields->I;
									if (__this_02 != (LevelMgr_o *)0x0) {
										fVar48 = LevelMgr__GetTurnLen(__this_02);
										this->_waitLen_5__5 = fVar48 * 0.5;
										pGVar23 = __this_00->Inst;
										if (pGVar23 != (GridPieceInst_o *)0x0) {
											iVar9 = pGVar23->Type;
											bVar29 = StatUtl__IsBoss(iVar9);
											if (bVar29) {
												fVar48 = this->_waitLen_5__5;
												this->_waitLen_5__5 = fVar48 + fVar48;
											}
											goto code_r0x00018041a586;
										}
									}
								}
							}
						}
					}
				}
			}
			break;
		case 1:
			this->__1__state = -1;
			if (__this_00 != (GridPieceObj_o *)0x0) {
				bVar29 = GridPieceObj__IsPlayerInRange(__this_00);
				if (!bVar29) {
					return (bool)0;
				}
				goto code_r0x00018041a1b6;
			}
			break;
		case 2:
			this->__1__state = -1;
	code_r0x00018041a586:
			pBVar13 = BattleSaveData_TypeInfo->static_fields->I;
			if (pBVar13 != (BattleSaveData_o *)0x0) {
				fVar48 = this->_waitLen_5__5;
				if (fVar48 <= pBVar13->ElapsedTime - this->_startTime_5__2) {
	code_r0x00018041a7e4:
					if ((__this_00 != (GridPieceObj_o *)0x0) && (pGVar23 = __this_00->Inst, pGVar23 != (GridPieceInst_o *)0x0)) {
						iVar9 = pGVar23->Type;
						bVar29 = StatUtl__IsBoss(iVar9);
						if (bVar29) {
							pPVar18 = PoolMgr_TypeInfo->static_fields->I;
							pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							if ((pUVar39 == (UnityEngine_Transform_o *)0x0) || (pUVar36 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39),pPVar18 == (PoolMgr_o *)0x0)) break;
							UStack_a8 = *pUVar36;
							fStack_a0 = pUVar36[1].x;
							pGVar35 = PoolMgr__CreateMarker(pPVar18,__this_00,(UnityEngine_Vector3_o *)&UStack_a8,false);
							__this_00->_curMarker = pGVar35;
							thunk_FUN_180331db0(&__this_00->_curMarker,pGVar35);
						}
						__this_00->_alertSprite = (AlertSprite_o *)0x0;
						thunk_FUN_180331db0(&__this_00->_alertSprite,0);
						pGVar23 = __this_00->Inst;
						if (pGVar23 != (GridPieceInst_o *)0x0) {
							GridPieceInst__SetState(pGVar23,3);
							pUVar19 = (UnityEngine_Behaviour_o *)__this_00->Col;
							if (pUVar19 != (UnityEngine_Behaviour_o *)0x0) {
								UnityEngine_Behaviour__set_enabled(pUVar19,false);
								pGVar16 = __this_00->SpriteObj;
								if (pGVar16 != (GridSpriteObj_o *)0x0) {
									pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
									auStack_98._0_4_ = __this_00->_defaultSpritePos.x;
									auStack_98._4_4_ = __this_00->_defaultSpritePos.y;
									if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
										UStack_a8.y = auStack_98._4_4_ - 0.125;
										UStack_a8.x = auStack_98._0_4_ + 0.0;
										fStack_a0 = __this_00->_defaultSpritePos.z + 0.0;
										UnityEngine_Transform__set_localPosition(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
										pGVar16 = __this_00->SpriteObj;
										if (pGVar16 != (GridSpriteObj_o *)0x0) {
											GridSpriteObj__SetSortLayer(pGVar16,6);
											pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
											if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
												pUVar36 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
												UStack_a8 = *pUVar36;
												fVar48 = pUVar36[1].x;
												this->_startPos_5__3.x = UStack_a8.x;
												this->_startPos_5__3.y = UStack_a8.y;
												this->_startPos_5__3.z = fVar48;
												pGVar23 = __this_00->Inst;
												if (pGVar23 != (GridPieceInst_o *)0x0) {
													GridPieceInst__set_GridPos(pGVar23,(UnityEngine_Vector2_o)UStack_a8);
													pTVar20 = TimeMgr_TypeInfo->static_fields->I;
													if (pTVar20 != (TimeMgr_o *)0x0) {
														this->_startTime_5__2 = pTVar20->_gameTime;
														pPVar15 = Player_TypeInfo->static_fields->I;
														if ((pPVar15 != (Player_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar15),pUVar39 != (UnityEngine_Transform_o *)0x0)) {
															pUVar36 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
															UStack_a8 = *pUVar36;
															fVar48 = pUVar36[1].x;
															pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
															if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
																pUVar37 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
																uVar49._0_4_ = pUVar37->x;
																uVar49._4_4_ = pUVar37->y;
																fStack_a0 = fVar48 - pUVar37->z;
																UStack_a8.y = UStack_a8.y - (float)((ulonglong)uVar49 >> 0x20);
																UStack_a8.x = UStack_a8.x - (float)uVar49;
																pUVar36 = (UnityEngine_Vector2_Fields *)FUN_18037c1b0(auStack_98);
																UStack_a8 = *pUVar36;
																fStack_a0 = pUVar36[1].x;
																this->_attackDir_5__4.x = UStack_a8.x;
																this->_attackDir_5__4.y = UStack_a8.y;
																pEVar17 = __this_00->MeshController;
																bVar29 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar17,(UnityEngine_Object_o *)0x0);
																if (bVar29) {
																	pEVar17 = __this_00->MeshController;
																	if (pEVar17 == (EnemyMeshController_o *)0x0) break;
																	pUVar39 = pEVar17->BotOnlyWrapper;
																	bVar29 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar39,(UnityEngine_Object_o *)0x0);
																	if (bVar29) {
																		pEVar17 = __this_00->MeshController;
																		if (((pEVar17 == (EnemyMeshController_o *)0x0) || (pUVar39 = pEVar17->BotOnlyWrapper,pUVar39 == (UnityEngine_Transform_o *)0x0)) || (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar39),pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
																		UnityEngine_GameObject__SetActive(pUVar38,false);
																	}
																}
	code_r0x00018041abac:
																pTVar20 = TimeMgr_TypeInfo->static_fields->I;
																if (pTVar20 != (TimeMgr_o *)0x0) {
																	if (0.25 <= pTVar20->_gameTime - this->_startTime_5__2) {
																		pSVar14 = this->onAttackComplete;
																		if (((pSVar14 != (System_Func_EnemyAttackResult__o *)0x0) && (iVar32 = (*(code *)pSVar14->super.super.invoke_impl)(pSVar14->super.super.method_code), __this_00 != (GridPieceObj_o *)0x0)) && (pGVar23 = __this_00->Inst,pGVar23 != (GridPieceInst_o *)0x0)) {
																			iVar9 = pGVar23->Type;
																			bVar29 = StatUtl__IsBoss(iVar9);
																			if (bVar29) {
																				pGVar26 = GridMgr_TypeInfo->static_fields->I;
																				if (pGVar26 != (GridMgr_o *)0x0) {
																					fVar10 = pGVar26->AttackY;
																					fVar48 = this->_startPos_5__3.y;
																					if (fVar10 <= fVar48) {
																						fVar10 = fVar48;
																					}
																					uVar4._0_4_ = this->_startPos_5__3.x;
																					uVar4._4_4_ = this->_startPos_5__3.y;
																					uVar49 = CONCAT44(fVar10,(int)uVar4);
																					this->_startPos_5__3.x = (float)(int)uVar49;
																					this->_startPos_5__3.y = (float)(int)((ulonglong)uVar49 >> 0x20);
																					this->_tgtPos_5__6.x = (float)(int)uVar49;
																					this->_tgtPos_5__6.y = (float)(int)((ulonglong)uVar49 >> 0x20);
																					this->_tgtPos_5__6.z = this->_startPos_5__3.z;
																					pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
																					if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
																						pUVar37 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
																						fVar48 = pUVar37->z;
																						fVar10 = pUVar37->y;
																						this->_startPos_5__3.x = pUVar37->x;
																						this->_startPos_5__3.y = fVar10;
																						this->_startPos_5__3.z = fVar48;
																						pTVar20 = TimeMgr_TypeInfo->static_fields->I;
																						if (pTVar20 != (TimeMgr_o *)0x0) {
																							this->_startTime_5__2 = pTVar20->_gameTime;
																							goto code_r0x00018041afd2;
																						}
																					}
																				}
																			}
																			else {
																				if (iVar32 != 1) goto code_r0x00018041b553;
																				pPVar15 = Player_TypeInfo->static_fields->I;
																				if ((pPVar15 != (Player_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pPVar15),pUVar39 != (UnityEngine_Transform_o *)0x0)) {
																					pUVar36 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
																					UStack_a8 = *pUVar36;
																					fVar48 = pUVar36[1].x;
																					uVar49 = CONCAT44(UStack_a8.y + this->_attackDir_5__4.y,UStack_a8.x + this->_attackDir_5__4.x);
																					this->_tgtPos_5__6.x = (float)(int)uVar49;
																					this->_tgtPos_5__6.y = (float)(int)((ulonglong)uVar49 >> 0x20);
																					this->_tgtPos_5__6.z = fVar48 + 0.0;
																					pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
																					if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
																						pUVar37 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
																						fVar48 = pUVar37->z;
																						fVar10 = pUVar37->y;
																						this->_startPos_5__3.x = pUVar37->x;
																						this->_startPos_5__3.y = fVar10;
																						this->_startPos_5__3.z = fVar48;
																						pTVar20 = TimeMgr_TypeInfo->static_fields->I;
																						if (pTVar20 != (TimeMgr_o *)0x0) {
																							this->_startTime_5__2 = pTVar20->_gameTime;
																							goto code_r0x00018041b3bd;
																						}
																					}
																				}
																			}
																		}
																	}
																	else {
																		fVar48 = TimeMgr__GetPct(pTVar20,this->_startTime_5__2,0.25);
																		pUVar39 = this->tgt;
																		if ((pUVar39 != (UnityEngine_Transform_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar39),pUVar39 != (UnityEngine_Transform_o *)0x0)) {
																			pUVar36 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)auStack_98,pUVar39);
																			UStack_a8 = *pUVar36;
																			fVar10 = pUVar36[1].x;
																			if (__this_00 != (GridPieceObj_o *)0x0) {
																				pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
																				pAVar21 = AnimCurveMgr_TypeInfo->static_fields->I;
																				if ((pAVar21 != (AnimCurveMgr_o *)0x0) && (pUVar22 = pAVar21->CrvEaseOut,pUVar22 != (UnityEngine_AnimationCurve_o *)0x0)) {
																					uVar2._0_4_ = this->_startPos_5__3.x;
																					uVar2._4_4_ = this->_startPos_5__3.y;
																					fVar51 = this->_startPos_5__3.z;
																					fVar47 = UnityEngine_AnimationCurve__Evaluate(pUVar22,fVar48);
																					if (fVar47 < 0.0) {
																						fVar47 = 0.0;
																					}
																					else if (1.0 < fVar47) {
																						fVar47 = 1.0;
																					}
																					fStack_c8 = (float)uVar2;
																					fStack_c4 = (float)((ulonglong)uVar2 >> 0x20);
																					if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
																						UStack_a8.y = (UStack_a8.y - fStack_c4) * fVar47 + fStack_c4;
																						UStack_a8.x = (UStack_a8.x - fStack_c8) * fVar47 + fStack_c8;
																						fStack_a0 = (fVar10 - fVar51) * fVar47 + fVar51;
																						UnityEngine_Transform__set_position(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
																						pGVar16 = __this_00->SpriteObj;
																						if (pGVar16 != (GridSpriteObj_o *)0x0) {
																							pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
																							uVar3._0_4_ = __this_00->_defaultSpritePos.x;
																							uVar3._4_4_ = __this_00->_defaultSpritePos.y;
																							fVar10 = __this_00->_defaultSpritePos.z;
																							fVar48 = ApproxUtl__LowSin(fVar48 * 3.141593);
																							if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
																								UStack_a8.y = (float)((ulonglong)uVar3 >> 0x20) + 0.0;
																								UStack_a8.x = (float)uVar3 + 0.0;
																								fStack_a0 = (-0.125 - fVar48 * 1.5) + fVar10;
																								UnityEngine_Transform__set_localPosition(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
																								this->__1__state = 3;
																								this->__2__current = 0.0;
																								return true;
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
											}
										}
									}
								}
							}
						}
					}
				}
				else {
					fVar48 = (pBVar13->ElapsedTime - this->_startTime_5__2) / fVar48;
					if (__this_00 != (GridPieceObj_o *)0x0) {
						if (__this_00->Inst == (GridPieceInst_o *)0x0) {
							return (bool)0;
						}
						if (((__this_00->Inst)->fields).CurState == 1) {
							return (bool)0;
						}
						bVar29 = GridPieceObj__IsPlayerInRange(__this_00);
						pGVar23 = __this_00->Inst;
						if (bVar29) {
							if (pGVar23 != (GridPieceInst_o *)0x0) {
								bVar29 = GridPieceInst__IsFrozen(pGVar23);
								if (bVar29) {
									pGVar26 = GridMgr_TypeInfo->static_fields->I;
									if (pGVar26 != (GridMgr_o *)0x0) {
										bVar29 = GridMgr__ShouldTimeMoveForward(pGVar26);
										if (!bVar29) {
	code_r0x00018041a792:
											this->__1__state = 2;
											this->__2__current = 0.0;
											return true;
										}
										pTVar20 = TimeMgr_TypeInfo->static_fields->I;
										if (pTVar20 != (TimeMgr_o *)0x0) {
											this->_startTime_5__2 = pTVar20->_gameFixedDeltaTime + this->_startTime_5__2;
											goto code_r0x00018041a792;
										}
									}
								}
								else {
									if (fVar48 <= 0.125) goto code_r0x00018041a792;
									pGVar16 = __this_00->SpriteObj;
									if (pGVar16 != (GridSpriteObj_o *)0x0) {
										pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
										uVar1._0_4_ = __this_00->_defaultSpritePos.x;
										uVar1._4_4_ = __this_00->_defaultSpritePos.y;
										fVar10 = __this_00->_defaultSpritePos.z;
										UVar34 = Mathk__UnseededRandomOnUnitCircle();
										fVar51 = fVar48 - 0.125;
										fStackX_8 = UVar34.x;
										UVar50.x = fStackX_8 * 0.0625 * fVar51 + (float)uVar1 + 0.0;
										fStackX_c = UVar34.y;
										if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
											UVar50.y = fStackX_c * 0.0625 * fVar51 + (float)((uint)((fVar48 - 0.125) / 0.875) ^ 0x80000000) * 0.125 + (float)((ulonglong)uVar1 >> 0x20);
											UStack_a8 = UVar50;
											fStack_a0 = fVar51 * 0.0 + fVar10 + 0.0;
											UnityEngine_Transform__set_localPosition(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
											this->__1__state = 2;
											this->__2__current = 0.0;
											return true;
										}
									}
								}
							}
						}
						else if (pGVar23 != (GridPieceInst_o *)0x0) {
							GridPieceInst__SetState(pGVar23,0);
							__this_00->_alertSprite = (AlertSprite_o *)0x0;
							thunk_FUN_180331db0(&__this_00->_alertSprite,0);
							__this_00->OnAttackChargeCancelled() /*virtual slot 54*/;
							return (bool)0;
						}
					}
				}
			}
			break;
		case 3:
			this->__1__state = -1;
			goto code_r0x00018041abac;
		case 4:
			this->__1__state = -1;
	code_r0x00018041afd2:
			pTVar20 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar20 != (TimeMgr_o *)0x0) {
				if (0.25 <= pTVar20->_gameTime - this->_startTime_5__2) {
					if ((__this_00 != (GridPieceObj_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar39 != (UnityEngine_Transform_o *)0x0)) {
						UStack_a8.x = this->_tgtPos_5__6.x;
						UStack_a8.y = this->_tgtPos_5__6.y;
						fStack_a0 = this->_tgtPos_5__6.z;
						UnityEngine_Transform__set_position(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
						pGVar16 = __this_00->SpriteObj;
						if (pGVar16 != (GridSpriteObj_o *)0x0) {
							pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
							uVar7._0_4_ = __this_00->_defaultSpritePos.x;
							uVar7._4_4_ = __this_00->_defaultSpritePos.y;
							if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
								UStack_a8.y = (float)((ulonglong)uVar7 >> 0x20) + 0.0;
								UStack_a8.x = (float)uVar7 + 0.0;
								fStack_a0 = __this_00->_defaultSpritePos.z - 0.125;
								UnityEngine_Transform__set_localPosition(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
								pEVar17 = __this_00->MeshController;
								bVar29 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar17,(UnityEngine_Object_o *)0x0);
								if (bVar29) {
									pEVar17 = __this_00->MeshController;
									if (pEVar17 != (EnemyMeshController_o *)0x0) {
										pUVar39 = pEVar17->BotOnlyWrapper;
										bVar29 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar39,(UnityEngine_Object_o *)0x0);
										if (!bVar29) goto code_r0x00018041b306;
										pEVar17 = __this_00->MeshController;
										if ((pEVar17 != (EnemyMeshController_o *)0x0) && (pUVar39 = pEVar17->BotOnlyWrapper,pUVar39 != (UnityEngine_Transform_o *)0x0)) {
											pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar39);
											bVar29 = (bool)__this_00->IsBottomOfStack() /*virtual slot 21*/;
											if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar38,bVar29);
												goto code_r0x00018041b306;
											}
										}
									}
								}
								else {
	code_r0x00018041b306:
									pGVar23 = __this_00->Inst;
									if (pGVar23 != (GridPieceInst_o *)0x0) {
										GridPieceInst__SetState(pGVar23,0);
										pPVar18 = PoolMgr_TypeInfo->static_fields->I;
										if (pPVar18 != (PoolMgr_o *)0x0) {
											PoolMgr__RemoveMarker(pPVar18,__this_00->_curMarker);
											pGVar16 = __this_00->SpriteObj;
											if (pGVar16 != (GridSpriteObj_o *)0x0) {
												GridSpriteObj__SetSortLayer(pGVar16,3);
												pUVar19 = (UnityEngine_Behaviour_o *)__this_00->Col;
												if (pUVar19 != (UnityEngine_Behaviour_o *)0x0) {
													UnityEngine_Behaviour__set_enabled(pUVar19,true);
													pTVar20 = TimeMgr_TypeInfo->static_fields->I;
													if (pTVar20 != (TimeMgr_o *)0x0) {
														__this_00->_lastAttackTime = pTVar20->_gameTime;
														this->_tgtPos_5__6.x = 0.0;
														this->_tgtPos_5__6.y = 0.0;
														this->_tgtPos_5__6.z = 0.0;
	LAB_18041a35d:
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
				}
				else {
					fVar48 = TimeMgr__GetPct(pTVar20,this->_startTime_5__2,0.25);
					if (__this_00 != (GridPieceObj_o *)0x0) {
						pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						pAVar21 = AnimCurveMgr_TypeInfo->static_fields->I;
						if ((pAVar21 != (AnimCurveMgr_o *)0x0) && (pUVar22 = pAVar21->CrvEaseOut, pUVar22 != (UnityEngine_AnimationCurve_o *)0x0)) {
							UStack_a8.x = this->_tgtPos_5__6.x;
							UStack_a8.y = this->_tgtPos_5__6.y;
							fVar10 = this->_tgtPos_5__6.z;
							uVar5._0_4_ = this->_startPos_5__3.x;
							uVar5._4_4_ = this->_startPos_5__3.y;
							fVar51 = this->_startPos_5__3.z;
							fVar47 = UnityEngine_AnimationCurve__Evaluate(pUVar22,fVar48);
							if (fVar47 < 0.0) {
								fVar47 = 0.0;
							}
							else if (1.0 < fVar47) {
								fVar47 = 1.0;
							}
							fStack_c8 = (float)uVar5;
							fStack_c4 = (float)((ulonglong)uVar5 >> 0x20);
							if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
								UStack_a8.y = (UStack_a8.y - fStack_c4) * fVar47 + fStack_c4;
								UStack_a8.x = (UStack_a8.x - fStack_c8) * fVar47 + fStack_c8;
								fStack_a0 = (fVar10 - fVar51) * fVar47 + fVar51;
								UnityEngine_Transform__set_position(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
								pGVar16 = __this_00->SpriteObj;
								if (pGVar16 != (GridSpriteObj_o *)0x0) {
									pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar16);
									uVar6._0_4_ = __this_00->_defaultSpritePos.x;
									uVar6._4_4_ = __this_00->_defaultSpritePos.y;
									fVar10 = __this_00->_defaultSpritePos.z;
									fVar48 = ApproxUtl__LowSin(fVar48 * 3.141593);
									if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
										UStack_a8.y = (float)((ulonglong)uVar6 >> 0x20) + 0.0;
										UStack_a8.x = (float)uVar6 + 0.0;
										fStack_a0 = (-0.125 - fVar48 * 1.5) + fVar10;
										UnityEngine_Transform__set_localPosition(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
										this->__1__state = 4;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			break;
		case 5:
			this->__1__state = -1;
	code_r0x00018041b3bd:
			pTVar20 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar20 != (TimeMgr_o *)0x0) {
				if (0.0625 <= pTVar20->_gameTime - this->_startTime_5__2) {
					if ((__this_00 != (GridPieceObj_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar39 != (UnityEngine_Transform_o *)0x0)) {
						UStack_a8.x = this->_tgtPos_5__6.x;
						UStack_a8.y = this->_tgtPos_5__6.y;
						fStack_a0 = this->_tgtPos_5__6.z;
						UnityEngine_Transform__set_position(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
						(*(__this_00->klass->vtable)._87_CreateDeathParts.methodPtr)(__this_00);
						this->_tgtPos_5__6.x = 0.0;
						this->_tgtPos_5__6.y = 0.0;
						this->_tgtPos_5__6.z = 0.0;
	code_r0x00018041b553:
						pGVar23 = __this_00->Inst;
						if ((pGVar23 != (GridPieceInst_o *)0x0) && (pSVar40 = GridPieceInst__GetAbovePieces(pGVar23),pSVar40 != (System_Collections_Generic_IEnumerable_GridPieceInst__o *)0x0)) {
							pSVar24 = pSVar40->klass;
							uVar46 = 0;
							uVar45._0_1_ = (pSVar24->_2).rank;
							uVar45._1_1_ = (pSVar24->_2).minimumAlignment;
							if (uVar45 != 0) {
								pIVar25 = (pSVar24->_1).interfaceOffsets;
								uVar44 = uVar46;
								do {
									if (pIVar25[uVar44].interfaceType == (Il2CppClass *)System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo) {
										pVVar41 = pSVar24->vtable + pIVar25[uVar44].offset;
										goto code_r0x00018041b5c6;
									}
									uVar44 = uVar44 + 1;
								} while (uVar44 < uVar45);
							}
							pVVar41 = (VirtualInvokeData *)FUN_1802b2550(pSVar40,System_Collections_Generic_IEnumerable<GridPieceInst>_TypeInfo,0);
	code_r0x00018041b5c6:
							plStackX_18 = (longlong *)(*pVVar41->methodPtr)(pSVar40,pVVar41->method);
							auStack_98._0_4_ = 0.0;
							auStack_98._4_4_ = 0.0;
							applStack_90[0] = &plStackX_18;
							while (plVar28 = plStackX_18, plStackX_18 != (longlong *)0x0) {
								lVar43 = *plStackX_18;
								if (*(ushort *)(lVar43 + 0x12e) != 0) {
									uVar45 = uVar46;
									do {
										if (*(System_Collections_IEnumerator_c **)(*(longlong *)(lVar43 + 0xb0) + (ulonglong)uVar45 * 0x10) == System_Collections_IEnumerator_TypeInfo) {
											ppcVar42 = (code **)((longlong) *(int *)(*(longlong *)(lVar43 + 0xb0) + 8 + (ulonglong)uVar45 * 0x10) * 0x10 + 0x138 + lVar43);
											goto code_r0x00018041b659;
										}
										uVar45 = uVar45 + 1;
									} while (uVar45 < *(ushort *)(lVar43 + 0x12e));
								}
								ppcVar42 = (code **)FUN_1802b2550(plStackX_18,System_Collections_IEnumerator_TypeInfo,0);
	code_r0x00018041b659:
								cVar30 = (**ppcVar42)(plVar28,ppcVar42[1]);
								plVar28 = plStackX_18;
								if (cVar30 == '\0') {
									FUN_180410940(applStack_90);
									fVar48 = this->_attackDir_5__4.y;
									if (__this_00 != (GridPieceObj_o *)0x0) {
										__this_00->_lastHitNormal.x = (float)((uint)this->_attackDir_5__4.x ^ 0x80000000);
										__this_00->_lastHitNormal.y = (float)((uint)fVar48 ^ 0x80000000);
										__this_00->Die(0) /*virtual slot 57*/;
										return (bool)0;
									}
									goto code_r0x00018041b812;
								}
								if (plStackX_18 == (longlong *)0x0) goto code_r0x00018041b822;
								lVar43 = *plStackX_18;
								if (*(ushort *)(lVar43 + 0x12e) != 0) {
									uVar45 = uVar46;
									do {
										if (*(System_Collections_Generic_IEnumerator_GridPieceInst__c **)(*(longlong *)(lVar43 + 0xb0) + (ulonglong)uVar45 * 0x10) == System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo) {
											ppcVar42 = (code **)((longlong) *(int *)(*(longlong *)(lVar43 + 0xb0) + 8 + (ulonglong)uVar45 * 0x10) * 0x10 + 0x138 + lVar43);
											goto code_r0x00018041b6d9;
										}
										uVar45 = uVar45 + 1;
									} while (uVar45 < *(ushort *)(lVar43 + 0x12e));
								}
								ppcVar42 = (code **)FUN_1802b2550(plStackX_18,System_Collections_Generic_IEnumerator<GridPieceInst>_TypeInfo,0);
	code_r0x00018041b6d9:
								lVar43 = (**ppcVar42)(plVar28,ppcVar42[1]);
								pGVar26 = GridMgr_TypeInfo->static_fields->I;
								if (lVar43 == 0) goto code_r0x00018041b81d;
								if (pGVar26 == (GridMgr_o *)0x0) goto code_r0x00018041b818;
								GridMgr__RemovePiece(pGVar26,*(GridPieceObj_o **)(lVar43 + 0x80),true);
							}
							goto code_r0x00018041b827;
						}
					}
				}
				else {
					fVar48 = TimeMgr__GetPct(pTVar20,this->_startTime_5__2,0.0625);
					if (__this_00 != (GridPieceObj_o *)0x0) {
						pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						pAVar21 = AnimCurveMgr_TypeInfo->static_fields->I;
						if ((pAVar21 != (AnimCurveMgr_o *)0x0) && (pUVar22 = pAVar21->CrvEaseIn, pUVar22 != (UnityEngine_AnimationCurve_o *)0x0)) {
							UStack_a8.x = this->_tgtPos_5__6.x;
							UStack_a8.y = this->_tgtPos_5__6.y;
							fVar10 = this->_tgtPos_5__6.z;
							uVar8._0_4_ = this->_startPos_5__3.x;
							uVar8._4_4_ = this->_startPos_5__3.y;
							fVar51 = this->_startPos_5__3.z;
							fVar48 = UnityEngine_AnimationCurve__Evaluate(pUVar22,fVar48);
							if (fVar48 < 0.0) {
								fVar48 = 0.0;
							}
							else if (1.0 < fVar48) {
								fVar48 = 1.0;
							}
							fStack_c8 = (float)uVar8;
							fStack_c4 = (float)((ulonglong)uVar8 >> 0x20);
							if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
								UStack_a8.y = (UStack_a8.y - fStack_c4) * fVar48 + fStack_c4;
								UStack_a8.x = (UStack_a8.x - fStack_c8) * fVar48 + fStack_c8;
								fStack_a0 = (fVar10 - fVar51) * fVar48 + fVar51;
								UnityEngine_Transform__set_position(pUVar39,(UnityEngine_Vector3_o *)&UStack_a8);
								this->__1__state = 5;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
			break;
		default:
			goto LAB_18041a35d;
		}
	code_r0x00018041b812:
		FUN_1802b5710();
	code_r0x00018041b818:
		FUN_1802b5710();
	code_r0x00018041b81d:
		FUN_1802b5710();
	code_r0x00018041b822:
		FUN_1802b5710();
	code_r0x00018041b827:
		FUN_1802b5710();
		FUN_1802b1490();
		pcVar27 = (code *)swi(3);
		uVar31 = (*pcVar27)();
		return (bool)uVar31;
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
	// RVA: 0x41B850 Offset: 0x41AC50 VA: 0x18041B850 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunAttack>d__119__System_Collections_IEnumerator_Reset(GridPieceObj___RunAttack_d__119_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunAttack>d__119_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunBounce>d__85 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 547
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public float len; // 0x20
	public float zIntensity; // 0x24
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x41B9C0 Offset: 0x41ADC0 VA: 0x18041B9C0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunBounce>d__85__MoveNext(GridPieceObj___RunBounce_d__85_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		float fVar5;
		float fVar6;
		GridPieceObj_o *pGVar7;
		TimeMgr_o *pTVar8;
		AnimCurveMgr_o *pAVar9;
		UnityEngine_AnimationCurve_o *__this_00;
		GridSpriteObj_o *pGVar10;
		UnityEngine_Vector3_StaticFields *pUVar11;
		code *pcVar12;
		char cVar13;
		undefined uVar14;
		UnityEngine_Transform_o *pUVar15;
		float fVar16;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441f5b == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f5b = '\x01';
		}
		iVar4 = this->__1__state;
		pGVar7 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (pGVar7 == (GridPieceObj_o *)0x0) goto LAB_18041bca7;
			cVar13 = pGVar7->IsBottomOfStack() /*virtual slot 21*/;
			if (cVar13 == '\0') {
				return false;
			}
			pGVar7->_isBouncing = true;
			pTVar8 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar8 == (TimeMgr_o *)0x0) goto LAB_18041bca7;
			this->_startTime_5__2 = pTVar8->_gameTime;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar8 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar8 != (TimeMgr_o *)0x0) {
			fVar16 = this->len;
			if (pTVar8->_gameTime - this->_startTime_5__2 < fVar16) {
				pAVar9 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar9 != (AnimCurveMgr_o *)0x0) {
					__this_00 = pAVar9->CrvBouncePulse;
					fVar16 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,fVar16);
					if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar16 = UnityEngine_AnimationCurve__Evaluate(__this_00,fVar16),pGVar7 != (GridPieceObj_o *)0x0)) && (pGVar10 = pGVar7->SpriteObj, pGVar10 != (GridSpriteObj_o *)0x0)) {
						pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10);
						aUStack_38[0].x = pGVar7->_defaultSpritePos.x;
						aUStack_38[0].y = pGVar7->_defaultSpritePos.y;
						fVar5 = pGVar7->_defaultSpritePos.z;
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar2._0_4_ = (pUVar11->zeroVector).x;
						uVar2._4_4_ = (pUVar11->zeroVector).y;
						fVar6 = (pUVar11->zeroVector).z;
						if (DAT_183441c9a == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9a = '\x01';
						}
						pUVar11 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar1 = this->zIntensity;
						uVar3._0_4_ = (pUVar11->backVector).x;
						uVar3._4_4_ = (pUVar11->backVector).y;
						fStack_44 = (float)((ulonglong)uVar2 >> 0x20);
						fStack_48 = (float)uVar2;
						aUStack_38[0].z = (fVar1 * (pUVar11->backVector).z * 0.25 - fVar6) * fVar16 + fVar6 + fVar5;
						if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
							aUStack_38[0].y = (fVar1 * (float)((ulonglong)uVar3 >> 0x20) * 0.25 - fStack_44) * fVar16 + fStack_44 + aUStack_38[0].y;
							aUStack_38[0].x = (fVar1 * (float)uVar3 * 0.25 - fStack_48) * fVar16 + fStack_48 + aUStack_38[0].x;
							UnityEngine_Transform__set_localPosition(pUVar15,aUStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (((pGVar7 != (GridPieceObj_o *)0x0) && (pGVar10 = pGVar7->SpriteObj, pGVar10 != (GridSpriteObj_o *)0x0)) && (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar10),pUVar15 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_38[0].z = pGVar7->_defaultSpritePos.z;
				aUStack_38[0].x = pGVar7->_defaultSpritePos.x;
				aUStack_38[0].y = pGVar7->_defaultSpritePos.y;
				UnityEngine_Transform__set_localPosition(pUVar15,aUStack_38);
				pGVar7->_isBouncing = false;
				return false;
			}
		}
	LAB_18041bca7:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar14 = (*pcVar12)();
		return (bool)uVar14;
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
	// RVA: 0x41BCB0 Offset: 0x41B0B0 VA: 0x18041BCB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunBounce>d__85__System_Collections_IEnumerator_Reset(GridPieceObj___RunBounce_d__85_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunBounce>d__85_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunBounceUnscaled>d__87 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 548
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public float len; // 0x20
	public float zIntensity; // 0x24
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x41BCF0 Offset: 0x41B0F0 VA: 0x18041BCF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunBounceUnscaled>d__87__MoveNext(GridPieceObj___RunBounceUnscaled_d__87_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		int iVar4;
		float fVar5;
		float fVar6;
		GridPieceObj_o *pGVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		GridSpriteObj_o *pGVar9;
		UnityEngine_Vector3_StaticFields *pUVar10;
		code *pcVar11;
		char cVar12;
		undefined uVar13;
		UnityEngine_Transform_o *pUVar14;
		float fVar15;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183441f5c == '\0') {
			FUN_1802b54c0();
			DAT_183441f5c = '\x01';
		}
		iVar4 = this->__1__state;
		pGVar7 = this->__4__this;
		if (iVar4 == 0) {
			this->__1__state = -1;
			if (pGVar7 == (GridPieceObj_o *)0x0) goto LAB_18041bf96;
			cVar12 = (*(pGVar7->klass->vtable)._21_IsBottomOfStack.methodPtr)();
			if (cVar12 == '\0') {
				return false;
			}
			pGVar7->_isBouncing = true;
			fVar15 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar15;
		}
		else {
			if (iVar4 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar15 = UnityEngine_Time__get_time();
		if (fVar15 - this->_startTime_5__2 < this->len) {
			pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar8 != (AnimCurveMgr_o *)0x0) {
				__this_00 = pAVar8->CrvBouncePulse;
				fVar15 = UnityEngine_Time__get_time();
				if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar15 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar15 - this->_startTime_5__2) / this->len), pGVar7 != (GridPieceObj_o *)0x0)) && (pGVar9 = pGVar7->SpriteObj, pGVar9 != (GridSpriteObj_o *)0x0)) {
					pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9);
					aUStack_38[0].x = pGVar7->_defaultSpritePos.x;
					aUStack_38[0].y = pGVar7->_defaultSpritePos.y;
					fVar5 = pGVar7->_defaultSpritePos.z;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar2._0_4_ = (pUVar10->zeroVector).x;
					uVar2._4_4_ = (pUVar10->zeroVector).y;
					fVar6 = (pUVar10->zeroVector).z;
					if (DAT_183441c9a == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9a = '\x01';
					}
					pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
					fVar1 = this->zIntensity;
					uVar3._0_4_ = (pUVar10->backVector).x;
					uVar3._4_4_ = (pUVar10->backVector).y;
					fStack_44 = (float)((ulonglong)uVar2 >> 0x20);
					fStack_48 = (float)uVar2;
					aUStack_38[0].z = (fVar1 * (pUVar10->backVector).z * 0.25 - fVar6) * fVar15 + fVar6 + fVar5;
					if (pUVar14 != (UnityEngine_Transform_o *)0x0) {
						aUStack_38[0].y = (fVar1 * (float)((ulonglong)uVar3 >> 0x20) * 0.25 - fStack_44) * fVar15 + fStack_44 + aUStack_38[0].y;
						aUStack_38[0].x = (fVar1 * (float)uVar3 * 0.25 - fStack_48) * fVar15 + fStack_48 + aUStack_38[0].x;
						UnityEngine_Transform__set_localPosition(pUVar14,aUStack_38);
						this->__1__state = 1;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
		}
		else if (((pGVar7 != (GridPieceObj_o *)0x0) && (pGVar9 = pGVar7->SpriteObj, pGVar9 != (GridSpriteObj_o *)0x0)) && (pUVar14 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),pUVar14 != (UnityEngine_Transform_o *)0x0)) {
			aUStack_38[0].z = pGVar7->_defaultSpritePos.z;
			aUStack_38[0].x = pGVar7->_defaultSpritePos.x;
			aUStack_38[0].y = pGVar7->_defaultSpritePos.y;
			UnityEngine_Transform__set_localPosition(pUVar14,aUStack_38);
			pGVar7->_isBouncing = false;
			return false;
		}
	LAB_18041bf96:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar13 = (*pcVar11)();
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
	// RVA: 0x41BFA0 Offset: 0x41B3A0 VA: 0x18041BFA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunBounceUnscaled>d__87__System_Collections_IEnumerator_Reset(GridPieceObj___RunBounceUnscaled_d__87_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunBounceUnscaled>d__87_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunCurseImpact>d__180 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 549
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	private StatusEffect <ef>5__2; // 0x20
	private StatusEffInd <efInd>5__3; // 0x28
	private Vector3 <startLocalPos>5__4; // 0x30
	private Vector3 <tgtLocalPos>5__5; // 0x3C
	private float <startTime>5__6; // 0x48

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

	// RVA: 0x41C6B0 Offset: 0x41BAB0 VA: 0x18041C6B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunCurseImpact>d__180__MoveNext(GridPieceObj___RunCurseImpact_d__180_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int64_t *piVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		int iVar6;
		float fVar7;
		float fVar8;
		GridPieceObj_o *p;
		GridPieceInst_o *pGVar9;
		System_Collections_Generic_List_StatusEffInd__o *pSVar10;
		TimeMgr_o *pTVar11;
		AnimCurveMgr_o *pAVar12;
		UnityEngine_AnimationCurve_o *pUVar13;
		UnityEngine_Vector3_StaticFields *pUVar14;
		AudioMgr_o *__this_00;
		FXMgr_o *__this_01;
		UpgradeMgr_o *pUVar15;
		GridMgr_o *pGVar16;
		ThreadSafeRandom_o *pTVar17;
		code *pcVar18;
		bool bVar19;
		undefined uVar20;
		StatusEffect_o *pSVar21;
		int64_t iVar22;
		StatusEffInd_o *pSVar23;
		UnityEngine_Transform_o *pUVar24;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar25;
		HeroStatData_o *pHVar26;
		int32_t iVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		float fVar31;
		undefined8 uVar32;
		float fVar33;
		float fVar34;
		float fStack_78;
		float fStack_74;
		UnityEngine_Vector3_o aUStack_68 [8];

		if (DAT_183441f5d == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9885/*"event:/enemy/curse_execute"*/);
			DAT_183441f5d = '\x01';
		}
		iVar6 = this->__1__state;
		iVar27 = 0;
		p = this->__4__this;
		fVar31 = 0.0;
		if (iVar6 == 0) {
			this->__1__state = -1;
			if (p != (GridPieceObj_o *)0x0) {
				pGVar9 = p->Inst;
				p->_isRunningCurse = true;
				if (pGVar9 != (GridPieceInst_o *)0x0) {
					pSVar21 = GridPieceInst__GetStatusEffect(pGVar9,0xb);
					this->_ef_5__2 = pSVar21;
					thunk_FUN_180331db0(&this->_ef_5__2);
					this->_efInd_5__3 = (StatusEffInd_o *)0x0;
					thunk_FUN_180331db0(&this->_efInd_5__3);
					while (pSVar10 = p->AttachedInds,pSVar10 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
						if (pSVar10->_size <= iVar27) {
	LAB_18041c869:
							pSVar23 = this->_efInd_5__3;
							bVar19 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar23,(UnityEngine_Object_o *)0x0);
							if (bVar19) {
								return false;
							}
							pSVar23 = this->_efInd_5__3;
							if (pSVar23 != (StatusEffInd_o *)0x0) {
								pSVar23->OnAboutToRemove() /*virtual slot 5*/;
								fVar28 = (float)p->GetCharLocalTopZ() /*virtual slot 44*/;
								this->_startLocalPos_5__4.x = 0.0;
								this->_startLocalPos_5__4.y = 0.0;
								this->_startLocalPos_5__4.z = fVar28;
								this->_tgtLocalPos_5__5.x = 0.0;
								this->_tgtLocalPos_5__5.y = 0.0;
								this->_tgtLocalPos_5__5.z = fVar28 + 0.125;
								pTVar11 = TimeMgr_TypeInfo->static_fields->I;
								if (pTVar11 != (TimeMgr_o *)0x0) {
									this->_startTime_5__6 = pTVar11->_gameTime;
									goto LAB_18041c94b;
								}
							}
							break;
						}
						iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,iVar27,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
						if (iVar22 == 0) break;
						if (*(int *)(iVar22 + 0x28) == 0xb) {
							pSVar10 = p->AttachedInds;
							if (pSVar10 != (System_Collections_Generic_List_StatusEffInd__o *)0x0) {
								pSVar23 = (StatusEffInd_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar10,iVar27,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffInd>_get_Item__);
								this->_efInd_5__3 = pSVar23;
								thunk_FUN_180331db0(&this->_efInd_5__3);
								goto LAB_18041c869;
							}
							break;
						}
						iVar27 = iVar27 + 1;
					}
				}
			}
			goto LAB_18041cf01;
		}
		if (iVar6 != 1) {
			return false;
		}
		this->__1__state = -1;
		if (p == (GridPieceObj_o *)0x0) goto LAB_18041cf01;
		if (p->Inst == (GridPieceInst_o *)0x0) {
			return false;
		}
		if (((p->Inst)->fields).CurState == 1) {
			return false;
		}
	LAB_18041c94b:
		pTVar11 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar11 == (TimeMgr_o *)0x0) goto LAB_18041cf01;
		if (pTVar11->_gameTime - this->_startTime_5__6 < 0.25) {
			fVar28 = (pTVar11->_gameTime - this->_startTime_5__6) * 4.0;
			pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
			if ((pAVar12 != (AnimCurveMgr_o *)0x0) && (pUVar13 = pAVar12->CrvEaseIn, pUVar13 != (UnityEngine_AnimationCurve_o *)0x0)) {
				uVar2._0_4_ = this->_tgtLocalPos_5__5.x;
				uVar2._4_4_ = this->_tgtLocalPos_5__5.y;
				fVar7 = this->_tgtLocalPos_5__5.z;
				aUStack_68[0].x = this->_startLocalPos_5__4.x;
				aUStack_68[0].y = this->_startLocalPos_5__4.y;
				fVar8 = this->_startLocalPos_5__4.z;
				fVar29 = UnityEngine_AnimationCurve__Evaluate(pUVar13,fVar28);
				if ((0.0 <= fVar29) && (fVar31 = fVar29, fVar29 != 1.0)) {
					fVar31 = 1.0;
				}
				fStack_78 = (float)uVar2;
				fStack_74 = (float)((ulonglong)uVar2 >> 0x20);
				fVar29 = (fStack_78 - aUStack_68[0].x) * fVar31 + aUStack_68[0].x;
				fVar34 = (fStack_74 - aUStack_68[0].y) * fVar31 + aUStack_68[0].y;
				pAVar12 = AnimCurveMgr_TypeInfo->static_fields->I;
				if ((pAVar12 != (AnimCurveMgr_o *)0x0) && (pUVar13 = pAVar12->CrvPulseFastfall,pUVar13 != (UnityEngine_AnimationCurve_o *)0x0)) {
					fVar28 = UnityEngine_AnimationCurve__Evaluate(pUVar13,fVar28);
					pSVar23 = this->_efInd_5__3;
					if (pSVar23 != (StatusEffInd_o *)0x0) {
						pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar23);
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
						fVar33 = fVar28 * 0.25 + 1.0;
						aUStack_68[0].x = (pUVar14->oneVector).x;
						aUStack_68[0].y = (pUVar14->oneVector).y;
						fVar30 = (float)aUStack_68[0]._0_8_;
						if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
							aUStack_68[0].y = SUB84(aUStack_68[0]._0_8_,4) * fVar33;
							aUStack_68[0].x = fVar30 * fVar33;
							aUStack_68[0].z = (pUVar14->oneVector).z * fVar33;
							UnityEngine_Transform__set_localScale(pUVar24,aUStack_68);
							pSVar23 = this->_efInd_5__3;
							if (pSVar23 != (StatusEffInd_o *)0x0) {
								pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pSVar23);
								__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
								if (__this_02 != (UnityEngine_Transform_o *)0x0) {
									pUVar25 = UnityEngine_Transform__get_position(aUStack_68,__this_02);
									uVar3._0_4_ = pUVar25->x;
									uVar3._4_4_ = pUVar25->y;
									if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
										aUStack_68[0].y = fVar34 + (float)((ulonglong)uVar3 >> 0x20);
										aUStack_68[0].x = fVar29 + (float)uVar3;
										aUStack_68[0].z = (((fVar7 - fVar8) * fVar31 + fVar8) - fVar28 * 0.75) + pUVar25->z;
										UnityEngine_Transform__set_position(pUVar24,aUStack_68);
										this->__1__state = 1;
										this->__2__current = 0.0;
										return true;
									}
								}
							}
						}
					}
				}
			}
			goto LAB_18041cf01;
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
		if (__this_00 == (AudioMgr_o *)0x0) goto LAB_18041cf01;
		AudioMgr__PlayEvent(__this_00,"event:/enemy/curse_execute",pUVar24,1.0);
		__this_01 = FXMgr_TypeInfo->static_fields->I;
		pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
		if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_18041cf01;
		pUVar25 = UnityEngine_Transform__get_position(aUStack_68,pUVar24);
		uVar4._0_4_ = pUVar25->x;
		uVar4._4_4_ = pUVar25->y;
		uVar5._0_4_ = this->_tgtLocalPos_5__5.x;
		uVar5._4_4_ = this->_tgtLocalPos_5__5.y;
		uVar32._0_4_ = (float)uVar5 + (float)uVar4;
		if (__this_01 == (FXMgr_o *)0x0) goto LAB_18041cf01;
		uVar32._4_4_ = this->_tgtLocalPos_5__5.y + (float)((ulonglong)uVar4 >> 0x20);
		aUStack_68[0]._0_8_ = uVar32;
		aUStack_68[0].z = this->_tgtLocalPos_5__5.z + pUVar25->z;
		FXMgr__CreatePartSys(__this_01,0x33,aUStack_68);
		pUVar15 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar15 == (UpgradeMgr_o *)0x0) goto LAB_18041cf01;
		if (pUVar15->CurseKillChance <= 0.0) goto LAB_18041cdc3;
		pGVar16 = GridMgr_TypeInfo->static_fields->I;
		if ((pGVar16 == (GridMgr_o *)0x0) || (pTVar17 = pGVar16->MiscRndThreadSafe, pTVar17 == (ThreadSafeRandom_o *)0x0)) goto LAB_18041cf01;
		fVar31 = ThreadSafeRandom__RandomValue(pTVar17);
		pUVar15 = UpgradeMgr_TypeInfo->static_fields->I;
		if (pUVar15 == (UpgradeMgr_o *)0x0) goto LAB_18041cf01;
		if (pUVar15->CurseKillChance <= fVar31) {
	LAB_18041cdc3:
			pGVar16 = GridMgr_TypeInfo->static_fields->I;
			if (((pGVar16 == (GridMgr_o *)0x0) || (pSVar21 = this->_ef_5__2, pSVar21 == (StatusEffect_o *)0x0)) || (pTVar17 = pGVar16->MiscRndThreadSafe, pTVar17 == (ThreadSafeRandom_o *)0x0)) goto LAB_18041cf01;
			iVar27 = ThreadSafeRandom__RandomRange(pTVar17,pSVar21->MinIntensity,pSVar21->MaxIntensity + 1);
			pGVar16 = GridMgr_TypeInfo->static_fields->I;
			if (pGVar16 == (GridMgr_o *)0x0) goto LAB_18041cf01;
			bVar19 = GridMgr__DamagePiece(pGVar16,p,iVar27,10,(BallObj_o *)0x0,1);
			if (bVar19) {
				pSVar21 = this->_ef_5__2;
				if (pSVar21 == (StatusEffect_o *)0x0) goto LAB_18041cf01;
				if (pSVar21->LastSrc != (HeroInst_o *)0x0) {
					pHVar26 = HeroInst__GetStatData(pSVar21->LastSrc);
					if (pHVar26 == (HeroStatData_o *)0x0) goto LAB_18041cf01;
					piVar1 = &pHVar26->StatusEffectDmgDealt;
					*piVar1 = *piVar1 + (longlong)iVar27;
				}
			}
		}
		else {
			iVar27 = p->Type;
			bVar19 = StatUtl__IsBoss(iVar27);
			if (bVar19) goto LAB_18041cdc3;
			pGVar9 = p->Inst;
			if (pGVar9 == (GridPieceInst_o *)0x0) goto LAB_18041cf01;
			iVar22 = pGVar9->CurHealth;
			bVar19 = GridPieceInst__DamageInstantKill(pGVar9,2);
			if (bVar19) {
				pUVar15 = UpgradeMgr_TypeInfo->static_fields->I;
				if (pUVar15 == (UpgradeMgr_o *)0x0) goto LAB_18041cf01;
				UpgradeMgr__LogPassiveBonusDamage(pUVar15,0x2c,iVar22);
			}
		}
		pGVar9 = p->Inst;
		if (pGVar9 != (GridPieceInst_o *)0x0) {
			iVar27 = GridPieceInst__GetStatusEffectIdx(pGVar9,0xb);
			pGVar9 = p->Inst;
			if (pGVar9 != (GridPieceInst_o *)0x0) {
				GridPieceInst__RemoveStatusEffect(pGVar9,iVar27);
				p->_isRunningCurse = false;
				return false;
			}
		}
	LAB_18041cf01:
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		uVar20 = (*pcVar18)();
		return (bool)uVar20;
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
	// RVA: 0x41CF10 Offset: 0x41C310 VA: 0x18041CF10 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunCurseImpact>d__180__System_Collections_IEnumerator_Reset(GridPieceObj___RunCurseImpact_d__180_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunCurseImpact>d__180_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunDeath>d__127 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 550
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector3 <startPos>5__3; // 0x24
	private Vector3 <tgtPos>5__4; // 0x30
	private Vector3 <tgtRot>5__5; // 0x3C
	private bool <playedVox>5__6; // 0x48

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

	// RVA: 0x41CF50 Offset: 0x41C350 VA: 0x18041CF50 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunDeath>d__127__MoveNext(GridPieceObj___RunDeath_d__127_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		int iVar6;
		int iVar7;
		int iVar8;
		GridPieceObj_o *__this_00;
		EnemyMeshController_o *pEVar9;
		TimeMgr_o *pTVar10;
		AnimCurveMgr_o *pAVar11;
		UnityEngine_AnimationCurve_o *pUVar12;
		GridSpriteObj_o *pGVar13;
		System_Collections_Generic_List_StatusEffect__o *pSVar14;
		AudioMgr_o *pAVar15;
		BallMgr_o *pBVar16;
		GridMgr_o *pGVar17;
		ThreadSafeRandom_o *pTVar18;
		System_Collections_Generic_List_BallObj__o *pSVar19;
		BallMgr_o *__this_01;
		FXMgr_o *__this_02;
		code *pcVar20;
		undefined8 uVar21;
		char cVar22;
		bool bVar23;
		undefined uVar24;
		UnityEngine_GameObject_o *__this_03;
		UnityEngine_Transform_o *pUVar25;
		int64_t iVar26;
		UnityEngine_Vector3_o *pUVar27;
		GridPieceInst_o *pGVar28;
		GridPieceObj_o *__this_04;
		UnityEngine_Transform_o *__this_05;
		HeroInst_o *__this_06;
		UnityEngine_Vector2_o UVar29;
		PartSys_o *pPVar30;
		UpgradeMgr_o *pUVar31;
		int32_t iVar32;
		int32_t iVar33;
		int iVar34;
		float fVar35;
		float fVar36;
		float fVar37;
		float fVar38;
		UnityEngine_Vector2_o ptA;
		float fVar39;
		float fVar40;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o UStack_c8;
		UnityEngine_Vector3_o UStack_b8;
		UnityEngine_Vector3_o aUStack_a8 [10];

		if (DAT_183441f5e == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BallMgr_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			FUN_1802b54c0(&GridPieceInst_TypeInfo);
			FUN_1802b54c0(&HeroInst_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8892/*"event:/ball/fx/maggot_explode"*/);
			FUN_1802b54c0(&StringLiteral_10543/*"event:/stingers/player_die_boomlayer"*/);
			DAT_183441f5e = '\x01';
		}
		iVar34 = this->__1__state;
		iVar33 = 0;
		__this_00 = this->__4__this;
		if (iVar34 == 0) {
			this->__1__state = -1;
			uVar21 = UStack_c8._0_8_;
			if (__this_00 == (GridPieceObj_o *)0x0) goto LAB_18041e236;
			iVar32 = __this_00->Type;
			bVar23 = StatUtl__IsEndBoss(iVar32);
			if ((bVar23) && (cVar22 = (*(__this_00->klass->vtable)._28_IsChild.methodPtr)(__this_00), cVar22 == '\0')) {
				pAVar15 = AudioMgr_TypeInfo->static_fields->I;
				uVar21 = UStack_c8._0_8_;
				if (pAVar15 == (AudioMgr_o *)0x0) goto LAB_18041e236;
				AudioMgr__FadeOutMusic(pAVar15,1.5);
			}
			pTVar10 = TimeMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18041e236;
			this->_startTime_5__2 = pTVar10->_gameTime;
			pGVar13 = __this_00->SpriteObj;
			if ((pGVar13 == (GridSpriteObj_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13),uVar21 = UStack_c8._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041e236;
			pUVar27 = UnityEngine_Transform__get_localPosition(&UStack_c8,pUVar25);
			fVar37 = pUVar27->y;
			fVar35 = pUVar27->z;
			this->_startPos_5__3.x = pUVar27->x;
			this->_startPos_5__3.y = fVar37;
			this->_startPos_5__3.z = fVar35;
			fVar35 = __this_00->_lastHitOffset.y;
			fVar37 = __this_00->_lastHitOffset.x;
			fVar36 = __this_00->_lastHitOffset.z;
			if (fVar37 * fVar37 + fVar35 * fVar35 + fVar36 * fVar36 == 0.0) {
				UVar29 = Mathk__UnseededRandomOnUnitCircle();
				fStackX_8 = UVar29.x;
				fStackX_c = UVar29.y;
				__this_00->_lastHitNormal.x = fStackX_8;
				__this_00->_lastHitNormal.y = fStackX_c;
				pUVar27 = UnityEngine_Random__get_onUnitSphere(&UStack_c8);
				fVar37 = pUVar27->y;
				fVar35 = pUVar27->z;
				__this_00->_lastHitOffset.x = pUVar27->x;
				__this_00->_lastHitOffset.y = fVar37;
				__this_00->_lastHitOffset.z = fVar35;
			}
			pEVar9 = __this_00->MeshController;
			bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar9,(UnityEngine_Object_o *)0x0);
			if (bVar23) {
				pEVar9 = __this_00->MeshController;
				uVar21 = UStack_c8._0_8_;
				if (pEVar9 == (EnemyMeshController_o *)0x0) goto LAB_18041e236;
				pUVar25 = pEVar9->BotOnlyWrapper;
				bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar25,(UnityEngine_Object_o *)0x0);
				if (bVar23) {
					pEVar9 = __this_00->MeshController;
					uVar21 = UStack_c8._0_8_;
					if (((pEVar9 == (EnemyMeshController_o *)0x0) || (pUVar25 = pEVar9->BotOnlyWrapper, pUVar25 == (UnityEngine_Transform_o *)0x0)) || (__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar25),uVar21 = UStack_c8._0_8_, __this_03 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18041e236;
					UnityEngine_GameObject__SetActive(__this_03,false);
				}
			}
			pGVar13 = __this_00->SpriteObj;
			UStack_d8.x = __this_00->_defaultSpritePos.x;
			UStack_d8.y = __this_00->_defaultSpritePos.y;
			fVar35 = __this_00->_defaultSpritePos.z;
			uVar21 = UStack_c8._0_8_;
			if ((pGVar13 == (GridSpriteObj_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13),uVar21 = UStack_c8._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041e236;
			pUVar27 = UnityEngine_Transform__get_localPosition(&UStack_c8,pUVar25);
			uVar2._0_4_ = pUVar27->x;
			uVar2._4_4_ = pUVar27->y;
			fVar37 = pUVar27->z;
			uVar21 = CONCAT44(UStack_d8.y + (float)((ulonglong)uVar2 >> 0x20),UStack_d8.x + (float)uVar2);
			this->_tgtPos_5__4.x = (float)(int)uVar21;
			this->_tgtPos_5__4.y = (float)(int)((ulonglong)uVar21 >> 0x20);
			this->_tgtPos_5__4.z = (fVar35 + fVar37) - 1.5;
			UStack_d8.x = __this_00->_lastHitOffset.x;
			UStack_d8.y = __this_00->_lastHitOffset.y;
			UStack_d8.z = __this_00->_lastHitOffset.z;
			pUVar27 = GridPieceObj__GetTiltRot(&UStack_c8,__this_00,(UnityEngine_Vector2_o)__this_00->_lastHitNormal.fields,&UStack_d8);
			fVar37 = pUVar27->y;
			fVar35 = pUVar27->z;
			this->_tgtRot_5__5.x = pUVar27->x;
			this->_tgtRot_5__5.y = fVar37;
			this->_tgtRot_5__5.z = fVar35;
			fVar35 = this->_tgtRot_5__5.z;
			fVar37 = UnityEngine_Random__Range(-25.0,25.0);
			this->_tgtRot_5__5.z = fVar37 + fVar35;
			UStack_c8.x = this->_tgtRot_5__5.x;
			UStack_c8.y = this->_tgtRot_5__5.y;
			fVar35 = this->_tgtRot_5__5.z;
			uVar21 = CONCAT44(SUB84(UStack_c8._0_8_,4) * 4.0,(float)UStack_c8._0_8_ * 4.0);
			this->_tgtRot_5__5.x = (float)(int)uVar21;
			this->_tgtRot_5__5.y = (float)(int)((ulonglong)uVar21 >> 0x20);
			this->_tgtRot_5__5.z = fVar35 * 4.0;
			this->_playedVox_5__6 = false;
	LAB_18041d43b:
			pTVar10 = TimeMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18041e236;
			if (pTVar10->_gameTime - this->_startTime_5__2 != 0.2) {
				pAVar11 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar11 != (AnimCurveMgr_o *)0x0) {
					pUVar12 = pAVar11->CrvQuickPop;
					fVar35 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,0.2);
					uVar21 = UStack_c8._0_8_;
					if (pUVar12 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar35 = UnityEngine_AnimationCurve__Evaluate(pUVar12,fVar35);
						if ((this->_playedVox_5__6 == false) && (0.15 <= fVar35)) {
							uVar21 = UStack_c8._0_8_;
							if (__this_00 == (GridPieceObj_o *)0x0) goto LAB_18041e236;
							(*(__this_00->klass->vtable)._85_PlayDeathVox.methodPtr)(__this_00);
							this->_playedVox_5__6 = true;
						}
						UStack_d8.x = this->_tgtPos_5__4.x;
						UStack_d8.y = this->_tgtPos_5__4.y;
						UStack_c8.x = this->_startPos_5__3.x;
						UStack_c8.y = this->_startPos_5__3.y;
						fVar37 = 0.0;
						if ((0.0 <= fVar35) && (fVar37 = 1.0, fVar35 <= 1.0)) {
							fVar37 = fVar35;
						}
						fVar36 = this->_tgtPos_5__4.z;
						fVar38 = this->_startPos_5__3.z;
						fVar39 = (UStack_d8.x - UStack_c8.x) * fVar37 + UStack_c8.x;
						fVar40 = (UStack_d8.y - UStack_c8.y) * fVar37 + UStack_c8.y;
						fVar1 = this->_startPos_5__3.z;
						uVar21 = UStack_c8._0_8_;
						if (((__this_00 != (GridPieceObj_o *)0x0) && (pGVar13 = __this_00->SpriteObj, pGVar13 != (GridSpriteObj_o *)0x0)) && (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13),uVar21 = UStack_c8._0_8_, pUVar25 != (UnityEngine_Transform_o *)0x0)) {
							UStack_c8.y = fVar40;
							UStack_c8.x = fVar39;
							UStack_c8.z = (fVar36 - fVar38) * fVar37 + fVar1;
							UnityEngine_Transform__set_localPosition(pUVar25,&UStack_c8);
							pGVar13 = __this_00->SpriteObj;
							uVar21 = UStack_c8._0_8_;
							if (pGVar13 != (GridSpriteObj_o *)0x0) {
								pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
								uVar21._0_4_ = this->_tgtRot_5__5.x;
								uVar21._4_4_ = this->_tgtRot_5__5.y;
								fVar35 = fVar35 * 0.5;
								UStack_c8.x = (float)uVar21 * fVar35;
								if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
									UStack_c8.y = SUB84(uVar21,4) * fVar35;
									UStack_c8.z = this->_tgtRot_5__5.z * fVar35;
									UnityEngine_Transform__set_localEulerAngles(pUVar25,&UStack_c8);
									this->__1__state = 1;
									this->__2__current = 0.0;
									return true;
								}
							}
						}
					}
				}
				goto LAB_18041e236;
			}
			if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18041e236;
			this->_startTime_5__2 = pTVar10->_gameTime;
		}
		else {
			if (iVar34 == 1) {
				this->__1__state = -1;
				goto LAB_18041d43b;
			}
			if (iVar34 != 2) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar10 = TimeMgr_TypeInfo->static_fields->I;
		uVar21 = UStack_c8._0_8_;
		if (pTVar10 == (TimeMgr_o *)0x0) goto LAB_18041e236;
		if (pTVar10->_gameTime - this->_startTime_5__2 < 0.2) {
			pAVar11 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar11 != (AnimCurveMgr_o *)0x0) {
				pUVar12 = pAVar11->CrvQuickPop;
				fVar35 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,0.2);
				uVar21 = UStack_c8._0_8_;
				if (pUVar12 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar35 = UnityEngine_AnimationCurve__Evaluate(pUVar12,1.0 - fVar35);
					fVar35 = 1.0 - fVar35;
					UStack_c8.x = this->_startPos_5__3.x;
					UStack_c8.y = this->_startPos_5__3.y;
					UStack_d8.x = this->_tgtPos_5__4.x;
					UStack_d8.y = this->_tgtPos_5__4.y;
					if (fVar35 < 0.0) {
						fVar37 = 0.0;
					}
					else {
						fVar37 = 1.0;
						if (fVar35 <= 1.0) {
							fVar37 = fVar35;
						}
					}
					fVar36 = this->_startPos_5__3.z;
					fVar38 = this->_tgtPos_5__4.z;
					fVar39 = (UStack_c8.x - UStack_d8.x) * fVar37 + UStack_d8.x;
					fVar40 = (UStack_c8.y - UStack_d8.y) * fVar37 + UStack_d8.y;
					fVar1 = this->_tgtPos_5__4.z;
					uVar21 = UStack_c8._0_8_;
					if (((__this_00 != (GridPieceObj_o *)0x0) && (pGVar13 = __this_00->SpriteObj, pGVar13 != (GridSpriteObj_o *)0x0)) && (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13),uVar21 = UStack_c8._0_8_, pUVar25 != (UnityEngine_Transform_o *)0x0)) {
						UStack_c8.y = fVar40;
						UStack_c8.x = fVar39;
						UStack_c8.z = (fVar36 - fVar38) * fVar37 + fVar1;
						UnityEngine_Transform__set_localPosition(pUVar25,&UStack_c8);
						pGVar13 = __this_00->SpriteObj;
						uVar21 = UStack_c8._0_8_;
						if (pGVar13 != (GridSpriteObj_o *)0x0) {
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar13);
							uVar21._0_4_ = this->_tgtRot_5__5.x;
							uVar21._4_4_ = this->_tgtRot_5__5.y;
							fVar35 = fVar35 * 0.5 + 0.5;
							UStack_c8.x = (float)uVar21 * fVar35;
							if (pUVar25 != (UnityEngine_Transform_o *)0x0) {
								UStack_c8.y = SUB84(uVar21,4) * fVar35;
								UStack_c8.z = this->_tgtRot_5__5.z * fVar35;
								UnityEngine_Transform__set_localEulerAngles(pUVar25,&UStack_c8);
								this->__1__state = 2;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
			goto LAB_18041e236;
		}
		if (__this_00 == (GridPieceObj_o *)0x0) goto LAB_18041e236;
		if (__this_00->Inst != (GridPieceInst_o *)0x0) {
			while( true ) {
				while( true ) {
					pGVar28 = __this_00->Inst;
					uVar21 = UStack_c8._0_8_;
					if ((pGVar28 == (GridPieceInst_o *)0x0) || (pSVar14 = pGVar28->StatusEffects,pSVar14 == (System_Collections_Generic_List_StatusEffect__o *)0x0)) goto LAB_18041e236;
					if (pSVar14->_size <= iVar33) goto LAB_18041dce6;
					iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__);
					uVar21 = UStack_c8._0_8_;
					if (iVar26 == 0) goto LAB_18041e236;
					if (*(int *)(iVar26 + 0x10) == 0xc) break;
					if (*(int *)(iVar26 + 0x10) == 0x15) {
						pGVar17 = GridMgr_TypeInfo->static_fields->I;
						uVar21 = UStack_c8._0_8_;
						if ((pGVar17 == (GridMgr_o *)0x0) || (pTVar18 = pGVar17->MiscRndThreadSafe, pTVar18 == (ThreadSafeRandom_o *)0x0)) goto LAB_18041e236;
						fVar35 = ThreadSafeRandom__RandomValue(pTVar18);
						pGVar28 = __this_00->Inst;
						uVar21 = UStack_c8._0_8_;
						if ((pGVar28 == (GridPieceInst_o *)0x0) || ((pSVar14 = pGVar28->StatusEffects,pSVar14 == (System_Collections_Generic_List_StatusEffect__o *)0x0 || (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),uVar21 = UStack_c8._0_8_, iVar26 == 0)))) goto LAB_18041e236;
						if ((fVar35 < (float)*(int *)(iVar26 + 0x1c) * 0.01) && (cVar22 = (*(__this_00->klass->vtable)._22_IsTopOfStack.methodPtr)(__this_00),cVar22 != '\0')) {
							pGVar28 = __this_00->Inst;
							uVar21 = UStack_c8._0_8_;
							if (pGVar28 == (GridPieceInst_o *)0x0) goto LAB_18041e236;
							fVar35 = pGVar28->X;
							fVar37 = pGVar28->Y;
							iVar32 = pGVar28->SpawnTurn;
							pGVar17 = GridMgr_TypeInfo->static_fields->I;
							uVar21 = UStack_c8._0_8_;
							if (pGVar17 == (GridMgr_o *)0x0) goto LAB_18041e236;
							fVar36 = GridMgr__GetDefaultMoveSpeed(pGVar17);
							pGVar28 = (GridPieceInst_o *)thunk_FUN_1802f0450(GridPieceInst_TypeInfo);
							GridPieceInst___ctor(pGVar28,0x35,fVar35,fVar37,iVar32,fVar36);
							pGVar17 = GridMgr_TypeInfo->static_fields->I;
							uVar21 = UStack_c8._0_8_;
							if (pGVar17 == (GridMgr_o *)0x0) goto LAB_18041e236;
							__this_04 = GridMgr__CreatePiece(pGVar17,pGVar28,false);
							pAVar15 = AudioMgr_TypeInfo->static_fields->I;
							uVar21 = UStack_c8._0_8_;
							if ((__this_04 == (GridPieceObj_o *)0x0) || (pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04),uVar21 = UStack_c8._0_8_, pAVar15 == (AudioMgr_o *)0x0)) goto LAB_18041e236;
							AudioMgr__PlayEvent(pAVar15,"event:/ball/fx/maggot_explode",pUVar25,1.0);
							pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04);
							__this_05 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
							uVar21 = UStack_c8._0_8_;
							if ((__this_05 == (UnityEngine_Transform_o *)0x0) || (pUVar27 = UnityEngine_Transform__get_position(aUStack_a8,__this_05),uVar21 = UStack_c8._0_8_, pUVar25 == (UnityEngine_Transform_o *)0x0)) goto LAB_18041e236;
							UStack_d8.x = pUVar27->x;
							UStack_d8.y = pUVar27->y;
							UStack_d8.z = pUVar27->z;
							UnityEngine_Transform__set_position(pUVar25,&UStack_d8);
						}
					}
					iVar33 = iVar33 + 1;
				}
				pAVar15 = AudioMgr_TypeInfo->static_fields->I;
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar21 = UStack_c8._0_8_;
				if (pAVar15 == (AudioMgr_o *)0x0) break;
				AudioMgr__PlayEvent(pAVar15,"event:/ball/fx/maggot_explode",pUVar25,1.0);
				pGVar28 = __this_00->Inst;
				uVar21 = UStack_c8._0_8_;
				if ((((pGVar28 == (GridPieceInst_o *)0x0) || (pSVar14 = pGVar28->StatusEffects,pSVar14 == (System_Collections_Generic_List_StatusEffect__o *)0x0)) || (iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),uVar21 = UStack_c8._0_8_, iVar26 == 0)) || (pUVar31 = UpgradeMgr_TypeInfo->static_fields->I, pUVar31 == (UpgradeMgr_o *)0x0)) break;
				iVar34 = pUVar31->MinCornucopiaBabies;
				iVar6 = *(int *)(iVar26 + 0x1c);
				pGVar28 = __this_00->Inst;
				if (((pGVar28 == (GridPieceInst_o *)0x0) || (pSVar14 = pGVar28->StatusEffects,pSVar14 == (System_Collections_Generic_List_StatusEffect__o *)0x0)) || ((iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),uVar21 = UStack_c8._0_8_, iVar26 == 0 || (pUVar31 = UpgradeMgr_TypeInfo->static_fields->I, pUVar31 == (UpgradeMgr_o *)0x0)))) break;
				iVar7 = pUVar31->MaxCornucopiaBabies;
				iVar8 = *(int *)(iVar26 + 0x20);
				pBVar16 = BallMgr_TypeInfo->static_fields->I;
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar21 = UStack_c8._0_8_;
				if (pUVar25 == (UnityEngine_Transform_o *)0x0) break;
				pUVar27 = UnityEngine_Transform__get_position(&UStack_b8,pUVar25);
				pGVar28 = __this_00->Inst;
				uVar3._0_4_ = pUVar27->x;
				uVar3._4_4_ = pUVar27->y;
				fVar35 = pUVar27->z;
				uVar21 = UStack_c8._0_8_;
				if (((pGVar28 == (GridPieceInst_o *)0x0) || (pSVar14 = pGVar28->StatusEffects,pSVar14 == (System_Collections_Generic_List_StatusEffect__o *)0x0)) || ((iVar26 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar14,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<StatusEffect>_get_Item__),uVar21 = UStack_c8._0_8_, iVar26 == 0 || (pBVar16 == (BallMgr_o *)0x0)))) break;
				UStack_c8._0_8_ = uVar3;
				UStack_c8.z = fVar35;
				BallMgr__LaunchRandomBabies(pBVar16,&UStack_c8,iVar34 + iVar6,iVar7 + iVar8,1,*(HeroInst_o **)(iVar26 + 0x30),6.283185,9999.0);
				iVar33 = iVar33 + 1;
			}
			goto LAB_18041e236;
		}
	LAB_18041dce6:
		pUVar31 = UpgradeMgr_TypeInfo->static_fields->I;
		uVar21 = UStack_c8._0_8_;
		if (pUVar31 == (UpgradeMgr_o *)0x0) goto LAB_18041e236;
		if (pUVar31->CorpseBombLvl < 1) {
	LAB_18041dec3:
			pUVar31 = UpgradeMgr_TypeInfo->static_fields->I;
			if (pUVar31 == (UpgradeMgr_o *)0x0) goto LAB_18041e236;
			if (0 < pUVar31->CorpseExplodeDamageMin) {
				bVar23 = UpgradeMgr__HasPassive(pUVar31,0x62);
				iVar34 = bVar23 + 3;
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar21 = UStack_c8._0_8_;
				if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_18041e236;
				pUVar27 = UnityEngine_Transform__get_position(aUStack_a8,pUVar25);
				uVar5._0_4_ = pUVar27->x;
				uVar5._4_4_ = pUVar27->y;
				aUStack_a8[0].z = pUVar27->z;
				__this_02 = FXMgr_TypeInfo->static_fields->I;
				uVar21 = UStack_c8._0_8_;
				if (__this_02 == (FXMgr_o *)0x0) goto LAB_18041e236;
				UStack_c8.z = -0.5;
				UStack_c8._0_8_ = uVar5;
				pPVar30 = FXMgr__CreatePartSys(__this_02,0x11,&UStack_c8);
				uVar21 = UStack_c8._0_8_;
				if (pPVar30 == (PartSys_o *)0x0) goto LAB_18041e236;
				(*(pPVar30->klass->vtable)._13_SetScale.methodPtr)(pPVar30,(ulonglong)(uint)((float)iVar34 * 0.5));
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar21 = UStack_c8._0_8_;
				if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_18041e236;
				pUVar27 = UnityEngine_Transform__get_position(aUStack_a8,pUVar25);
				UStack_c8.x = pUVar27->x;
				UStack_c8.y = pUVar27->y;
				UStack_c8.z = pUVar27->z;
				fVar37 = (float)UStack_c8._0_8_;
				fVar35 = SUB84(UStack_c8._0_8_,4);
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar21 = UStack_c8._0_8_;
				if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_18041e236;
				pUVar27 = UnityEngine_Transform__get_position(aUStack_a8,pUVar25);
				UStack_c8.x = pUVar27->x;
				UStack_c8.y = pUVar27->y;
				UStack_c8.z = pUVar27->z;
				fVar38 = (float)UStack_c8._0_8_;
				fVar36 = SUB84(UStack_c8._0_8_,4);
				pGVar17 = GridMgr_TypeInfo->static_fields->I;
				pUVar31 = UpgradeMgr_TypeInfo->static_fields->I;
				uVar21 = UStack_c8._0_8_;
				if (pUVar31 == (UpgradeMgr_o *)0x0) goto LAB_18041e236;
				iVar33 = pUVar31->CorpseExplodeDamageMin;
				iVar32 = pUVar31->CorpseExplodeDamageMax;
				pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
				uVar21 = UStack_c8._0_8_;
				if ((pUVar25 == (UnityEngine_Transform_o *)0x0) || (pUVar27 = UnityEngine_Transform__get_position(aUStack_a8,pUVar25),uVar21 = UStack_c8._0_8_, pGVar17 == (GridMgr_o *)0x0)) goto LAB_18041e236;
				UStack_c8.x = pUVar27->x;
				UStack_c8.y = pUVar27->y;
				UStack_c8.z = pUVar27->z;
				UVar29.y = (float)iVar34 * 0.5 + fVar36;
				UVar29.x = (float)iVar34 * 0.5 + fVar38;
				ptA.y = (float)-iVar34 * 0.5 + fVar35;
				ptA.x = (float)-iVar34 * 0.5 + fVar37;
				iVar33 = GridMgr__DamageAreaRange(pGVar17,ptA,UVar29,iVar33,iVar32,5,(HeroInst_o *)0x0,false,&UStack_c8,1);
				if (0 < iVar33) {
					uVar21 = UStack_c8._0_8_;
					if (bVar23) {
						pUVar31 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar31 == (UpgradeMgr_o *)0x0) goto LAB_18041e236;
						iVar32 = 0x62;
					}
					else {
						pUVar31 = UpgradeMgr_TypeInfo->static_fields->I;
						if (pUVar31 == (UpgradeMgr_o *)0x0) goto LAB_18041e236;
						iVar32 = 0x35;
					}
					UpgradeMgr__LogPassiveBonusDamage(pUVar31,iVar32,(longlong)iVar33);
				}
			}
		}
		else {
			pBVar16 = BallMgr_TypeInfo->static_fields->I;
			if ((pBVar16 == (BallMgr_o *)0x0) || (pSVar19 = pBVar16->AdultSideBalls,pSVar19 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_18041e236;
			if (0x1d < pSVar19->_size) goto LAB_18041dec3;
			__this_06 = (HeroInst_o *)thunk_FUN_1802f0450(HeroInst_TypeInfo);
			HeroInst___ctor(__this_06,6);
			pUVar31 = UpgradeMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if ((pUVar31 == (UpgradeMgr_o *)0x0) || (__this_06 == (HeroInst_o *)0x0)) goto LAB_18041e236;
			__this_06->super.Lvl = pUVar31->CorpseBombLvl + -1;
			pGVar17 = GridMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if (pGVar17 == (GridMgr_o *)0x0) goto LAB_18041e236;
			pTVar18 = pGVar17->MiscRndThreadSafe;
			pBVar16 = BallMgr_TypeInfo->static_fields->I;
			if (pBVar16 == (BallMgr_o *)0x0) goto LAB_18041e236;
			fVar35 = BallMgr__GetMinTheta(pBVar16);
			pBVar16 = BallMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if ((pBVar16 == (BallMgr_o *)0x0) || (fVar37 = BallMgr__GetMaxTheta(pBVar16), uVar21 = UStack_c8._0_8_,pTVar18 == (ThreadSafeRandom_o *)0x0)) goto LAB_18041e236;
			fVar35 = ThreadSafeRandom__RandomRange(pTVar18,fVar35,fVar37);
			pBVar16 = BallMgr_TypeInfo->static_fields->I;
			pUVar25 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar21 = UStack_c8._0_8_;
			if (pUVar25 == (UnityEngine_Transform_o *)0x0) goto LAB_18041e236;
			pUVar27 = UnityEngine_Transform__get_position(aUStack_a8,pUVar25);
			uVar4._0_4_ = pUVar27->x;
			uVar4._4_4_ = pUVar27->y;
			fVar37 = pUVar27->z;
			__this_01 = BallMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if ((__this_01 == (BallMgr_o *)0x0) || (UVar29 = BallMgr__ThetaToAimDir(__this_01,fVar35),uVar21 = UStack_c8._0_8_, pBVar16 == (BallMgr_o *)0x0)) goto LAB_18041e236;
			UStack_c8._0_8_ = uVar4;
			UStack_c8.z = fVar37;
			BallMgr__CreateAdultSideBall(pBVar16,(HeroInst_o *)0x0,__this_06,&UStack_c8,UVar29,2);
		}
		iVar33 = __this_00->Type;
		bVar23 = StatUtl__IsEndBoss(iVar33);
		if ((bVar23) && ((__this_00->Type != 0x57 || (cVar22 = __this_00->IsChild() /*virtual slot 28*/, cVar22 == '\0')))) {
			pAVar15 = AudioMgr_TypeInfo->static_fields->I;
			uVar21 = UStack_c8._0_8_;
			if (pAVar15 == (AudioMgr_o *)0x0) {
	LAB_18041e236:
				UStack_c8._0_8_ = uVar21;
				FUN_1802b5710();
				pcVar20 = (code *)swi(3);
				uVar24 = (*pcVar20)();
				return (bool)uVar24;
			}
			AudioMgr__PlayEvent(pAVar15,"event:/stingers/player_die_boomlayer",(UnityEngine_Transform_o *)0x0,1.0);
		}
		__this_00->OnDeathComplete() /*virtual slot 61*/;
		return false;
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
	// RVA: 0x41E240 Offset: 0x41D640 VA: 0x18041E240 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunDeath>d__127__System_Collections_IEnumerator_Reset(GridPieceObj___RunDeath_d__127_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunDeath>d__127_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunDelayedChant>d__176 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 551
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18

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

	// RVA: 0x41E280 Offset: 0x41D680 VA: 0x18041E280 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunDelayedChant>d__176__MoveNext(GridPieceObj___RunDelayedChant_d__176_o *this, MethodInfo *method)
		int iVar1;
		GridPieceObj_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		float fVar4;
		float fVar5;

		if (DAT_183441f5f == '\0') {
			FUN_1802b54c0();
			DAT_183441f5f = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar4 = UnityEngine_Random__Range(0.0,0.125);
			fVar4 = MEC_Timing__WaitForSeconds(fVar4);
			this->__2__current = fVar4;
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObj_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			if (__this_00->Inst != (GridPieceInst_o *)0x0) {
				fVar4 = UnityEngine_Random__get_value();
				fVar5 = UnityEngine_Random__get_value();
				GridPieceObj__RunBounceUnscaled(__this_00,fVar4 * 0.5 + 0.25,fVar5 * 0.2 + 0.4);
			}
		}
		return false;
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
	// RVA: 0x41E390 Offset: 0x41D790 VA: 0x18041E390 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunDelayedChant>d__176__System_Collections_IEnumerator_Reset(GridPieceObj___RunDelayedChant_d__176_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunDelayedChant>d__176_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunHitTilt>d__92 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 552
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public float len; // 0x20
	public Vector2 hitNormal; // 0x24
	public Vector3 hitOffset; // 0x2C
	public float intensity; // 0x38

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

	// RVA: 0x41F980 Offset: 0x41ED80 VA: 0x18041F980 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunHitTilt>d__92__MoveNext(GridPieceObj___RunHitTilt_d__92_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		GridPieceObj_o *__this_00;
		TimeMgr_o *pTVar3;
		GridPieceInst_o *__this_01;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_02;
		GridSpriteObj_o *__this_03;
		code *pcVar5;
		undefined8 uVar6;
		char cVar7;
		undefined uVar8;
		int32_t iVar9;
		UnityEngine_Vector3_o *pUVar10;
		UnityEngine_Transform_o *__this_04;
		float fVar11;
		float fVar13;
		undefined8 uVar12;
		float fVar14;
		float fVar15;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_183441f60 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f60 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (GridPieceObj_o *)0x0) goto LAB_18041fc53;
			cVar7 = __this_00->IsBottomOfStack() /*virtual slot 21*/;
			if (cVar7 == '\0') {
				return false;
			}
			__this_00->_isTilting = true;
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_18041fc53;
			__this_00->_hitTiltStartTime = pTVar3->_gameTime;
			__this_00->_hitTiltLen = this->len;
			UStack_58.x = this->hitOffset.x;
			UStack_58.y = this->hitOffset.y;
			UStack_58.z = this->hitOffset.z;
			pUVar10 = GridPieceObj__GetTiltRot(aUStack_48,__this_00,(UnityEngine_Vector2_o)this->hitNormal.fields,&UStack_58);
			fVar11 = this->intensity;
			UStack_58.x = pUVar10->x;
			UStack_58.y = pUVar10->y;
			fVar1 = pUVar10->z;
			fVar14 = (float)UStack_58._0_8_;
			fVar13 = SUB84(UStack_58._0_8_,4);
			__this_01 = __this_00->Inst;
			if (__this_01 == (GridPieceInst_o *)0x0) goto LAB_18041fc53;
			iVar9 = GridPieceInst__GetStackTopHeight(__this_01);
			fVar15 = 1.0 / (float)(iVar9 + 1);
			uVar6 = CONCAT44(fVar15 * fVar11 * fVar13,fVar15 * fVar11 * fVar14);
			__this_00->_hitTiltRotAmt.x = (float)(int)uVar6;
			__this_00->_hitTiltRotAmt.y = (float)(int)((ulonglong)uVar6 >> 0x20);
			__this_00->_hitTiltRotAmt.z = fVar15 * fVar11 * fVar1;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if ((pTVar3 != (TimeMgr_o *)0x0) && (__this_00 != (GridPieceObj_o *)0x0)) {
			fVar11 = __this_00->_hitTiltLen;
			if (fVar11 <= pTVar3->_gameTime - __this_00->_hitTiltStartTime) {
				__this_00->ResetRot() /*virtual slot 66*/;
				__this_00->_isTilting = false;
				return false;
			}
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar4 != (AnimCurveMgr_o *)0x0) {
				__this_02 = pAVar4->CrvHitTilt;
				fVar11 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,__this_00->_hitTiltStartTime,fVar11);
				if (__this_02 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_02,fVar11);
					__this_03 = __this_00->SpriteObj;
					if (__this_03 != (GridSpriteObj_o *)0x0) {
						__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_03);
						uVar6._0_4_ = __this_00->_hitTiltRotAmt.x;
						uVar6._4_4_ = __this_00->_hitTiltRotAmt.y;
						uVar12._0_4_ = (float)uVar6 * fVar11;
						if (__this_04 != (UnityEngine_Transform_o *)0x0) {
							uVar12._4_4_ = (float)((ulonglong)uVar6 >> 0x20) * fVar11;
							UStack_58._0_8_ = uVar12;
							UStack_58.z = __this_00->_hitTiltRotAmt.z * fVar11;
							UnityEngine_Transform__set_localEulerAngles(__this_04,&UStack_58);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_18041fc53:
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
	// RVA: 0x41FC60 Offset: 0x41F060 VA: 0x18041FC60 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunHitTilt>d__92__System_Collections_IEnumerator_Reset(GridPieceObj___RunHitTilt_d__92_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunHitTilt>d__92_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunJustSpawned>d__153 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 553
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public Vector3 tgtPos; // 0x20
	public Vector3 spawnPos; // 0x2C
	private float <startTime>5__2; // 0x38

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

	// RVA: 0x420240 Offset: 0x41F640 VA: 0x180420240 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunJustSpawned>d__153__MoveNext(GridPieceObj___RunJustSpawned_d__153_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		float fVar2;
		float fVar3;
		GridPieceObj_o *p;
		GridPieceInst_o *pGVar4;
		TimeMgr_o *pTVar5;
		UnityEngine_Behaviour_o *pUVar6;
		PoolMgr_o *pPVar7;
		AudioMgr_o *__this_00;
		LevelMgr_o *pLVar8;
		LevelInfo_o *pLVar9;
		code *pcVar10;
		int32_t iVar11;
		undefined8 uVar12;
		FMODUnity_EventReference_Fields *pFVar13;
		bool bVar14;
		undefined uVar15;
		GridPieceMarker_o *pGVar16;
		UnityEngine_Transform_o *tgtXfm;
		float fVar17;
		float fVar18;
		float fVar19;
		UnityEngine_Vector3_o UStack_48;
		FMODUnity_EventReference_o aFStack_38 [3];

		if (DAT_183441f61 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f61 = '\x01';
		}
		iVar1 = this->__1__state;
		p = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((p == (GridPieceObj_o *)0x0) || (pGVar4 = p->Inst, pGVar4 == (GridPieceInst_o *)0x0)) goto LAB_180420652;
			GridPieceInst__SetState(pGVar4,4);
			pTVar5 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar5 == (TimeMgr_o *)0x0) goto LAB_180420652;
			this->_startTime_5__2 = pTVar5->_gameTime;
			pUVar6 = (UnityEngine_Behaviour_o *)p->Col;
			if (pUVar6 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180420652;
			UnityEngine_Behaviour__set_enabled(pUVar6,false);
			pGVar16 = p->_curMarker;
			bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pGVar16,(UnityEngine_Object_o *)0x0);
			if (bVar14) {
				pPVar7 = PoolMgr_TypeInfo->static_fields->I;
				if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_180420652;
				PoolMgr__RemoveMarker(pPVar7,p->_curMarker);
			}
			pPVar7 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_180420652;
			UStack_48.x = this->tgtPos.x;
			UStack_48.y = this->tgtPos.y;
			UStack_48.z = this->tgtPos.z;
			pGVar16 = PoolMgr__CreateMarker(pPVar7,p,&UStack_48,false);
			p->_curMarker = pGVar16;
			thunk_FUN_180331db0(&p->_curMarker,pGVar16);
		}
		else {
			if (iVar1 != 1) {
				return (bool)0;
			}
			this->__1__state = -1;
		}
		pTVar5 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar5 != (TimeMgr_o *)0x0) {
			if (pTVar5->_gameTime - this->_startTime_5__2 < 0.25) {
				UStack_48.x = this->tgtPos.x;
				UStack_48.y = this->tgtPos.y;
				fVar2 = this->tgtPos.z;
				fVar3 = this->spawnPos.z;
				aFStack_38[0].Guid.Data1 = (int32_t)this->spawnPos.x;
				aFStack_38[0].Guid.Data2 = (int32_t)this->spawnPos.y;
				fVar17 = (pTVar5->_gameTime - this->_startTime_5__2) * 4.0;
				fVar18 = 0.0;
				if ((0.0 <= fVar17) && (fVar18 = 1.0, fVar17 <= 1.0)) {
					fVar18 = fVar17;
				}
				fVar19 = (UStack_48.x - (float)aFStack_38[0].Guid.Data1) * fVar18 + (float)aFStack_38[0].Guid.Data1;
				fVar17 = ApproxUtl__LowSin(fVar17 * 3.141593);
				if (p != (GridPieceObj_o *)0x0) {
					aFStack_38[0].Guid.Data2 = (int32_t)(fVar17 + (UStack_48.y - (float)aFStack_38[0].Guid.Data2) * fVar18 + (float)aFStack_38[0].Guid.Data2);
					aFStack_38[0].Guid.Data1 = (int32_t)fVar19;
					aFStack_38[0].Guid.Data3 = (int32_t)((fVar2 - fVar3) * fVar18 + fVar3);
					GridPieceObj__SetPosition(p,(UnityEngine_Vector3_o *)aFStack_38);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
			else if ((p != (GridPieceObj_o *)0x0) && (pUVar6 = (UnityEngine_Behaviour_o *)p->Col,pUVar6 != (UnityEngine_Behaviour_o *)0x0)) {
				UnityEngine_Behaviour__set_enabled(pUVar6,true);
				p->RecalculateColBounds() /*virtual slot 69*/;
				aFStack_38[0].Guid.Data1 = (int32_t)this->tgtPos.x;
				aFStack_38[0].Guid.Data2 = (int32_t)this->tgtPos.y;
				aFStack_38[0].Guid.Data3 = (int32_t)this->tgtPos.z;
				GridPieceObj__SetPosition(p,(UnityEngine_Vector3_o *)aFStack_38);
				pPVar7 = PoolMgr_TypeInfo->static_fields->I;
				if (pPVar7 != (PoolMgr_o *)0x0) {
					PoolMgr__RemoveMarker(pPVar7,p->_curMarker);
					__this_00 = AudioMgr_TypeInfo->static_fields->I;
					pLVar8 = LevelMgr_TypeInfo->static_fields->I;
					if ((pLVar8 != (LevelMgr_o *)0x0) && (pLVar9 = pLVar8->CurLevelInfo, pLVar9 != (LevelInfo_o *)0x0)) {
						pFVar13 = &pLVar9->DefaultEnemyLandSFX.fields;
						uVar12._0_4_ = (pFVar13->Guid).Data1;
						uVar12._4_4_ = (pFVar13->Guid).Data2;
						fVar2 = (float)pLVar9->DefaultEnemyLandSFX.Guid.Data3;
						iVar11 = pLVar9->DefaultEnemyLandSFX.Guid.Data4;
						tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
						if (__this_00 != (AudioMgr_o *)0x0) {
							aFStack_38[0].Guid._0_8_ = uVar12;
							aFStack_38[0].Guid.Data3 = (int32_t)fVar2;
							aFStack_38[0].Guid.Data4 = iVar11;
							AudioMgr__PlayEvent(__this_00,aFStack_38,tgtXfm,1.0);
							pGVar4 = p->Inst;
							if (pGVar4 != (GridPieceInst_o *)0x0) {
								GridPieceInst__SetState(pGVar4,0);
								return false;
							}
						}
					}
				}
			}
		}
	LAB_180420652:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar15 = (*pcVar10)();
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
	// RVA: 0x420660 Offset: 0x41FA60 VA: 0x180420660 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunJustSpawned>d__153__System_Collections_IEnumerator_Reset(GridPieceObj___RunJustSpawned_d__153_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunJustSpawned>d__153_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunPopIntoAir>d__183 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 554
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public HeroInst hSrc; // 0x20
	private float <startTime>5__2; // 0x28
	private float <len>5__3; // 0x2C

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

	// RVA: 0x4220B0 Offset: 0x4214B0 VA: 0x1804220B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunPopIntoAir>d__183__MoveNext(GridPieceObj___RunPopIntoAir_d__183_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		float fVar3;
		float fVar4;
		GridPieceObj_o *p;
		BattleSaveData_o *pBVar5;
		GridPieceInst_o *pGVar6;
		UnityEngine_Behaviour_o *pUVar7;
		AnimCurveMgr_o *pAVar8;
		UnityEngine_AnimationCurve_o *__this_00;
		GridSpriteObj_o *pGVar9;
		UnityEngine_Vector3_StaticFields *pUVar10;
		HeroInst_o *pHVar11;
		GridMgr_o *__this_01;
		code *pcVar12;
		bool bVar13;
		undefined uVar14;
		int iVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector3_o *pUVar17;
		HeroStatData_o *__this_02;
		float fVar18;
		undefined8 uVar19;
		float fStack_48;
		float fStack_44;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f62 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&BattleSaveData_TypeInfo);
			FUN_1802b54c0(&GridMgr_TypeInfo);
			DAT_183441f62 = '\x01';
		}
		iVar15 = this->__1__state;
		p = this->__4__this;
		if (iVar15 == 0) {
			this->__1__state = -1;
			pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
			if (((pBVar5 == (BattleSaveData_o *)0x0) || (this->_startTime_5__2 = pBVar5->ElapsedTime, p == (GridPieceObj_o *)0x0)) || (pGVar6 = p->Inst, pGVar6 == (GridPieceInst_o *)0x0)) goto LAB_18042258f;
			GridPieceInst__SetState(pGVar6,5);
			pUVar7 = (UnityEngine_Behaviour_o *)p->Col;
			if (pUVar7 == (UnityEngine_Behaviour_o *)0x0) goto LAB_18042258f;
			UnityEngine_Behaviour__set_enabled(pUVar7,false);
			this->_len_5__3 = 0.5;
		}
		else {
			if (iVar15 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar5 = BattleSaveData_TypeInfo->static_fields->I;
		if (pBVar5 != (BattleSaveData_o *)0x0) {
			fVar18 = this->_len_5__3;
			if (pBVar5->ElapsedTime - this->_startTime_5__2 < fVar18) {
				pAVar8 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar8 != (AnimCurveMgr_o *)0x0) {
					__this_00 = pAVar8->CrvApproxSin;
					if (((__this_00 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar18 = UnityEngine_AnimationCurve__Evaluate(__this_00,((BattleSaveData_TypeInfo->static_fields->I->fields).ElapsedTime - this->_startTime_5__2) / fVar18),p != (GridPieceObj_o *)0x0)) && (pGVar9 = p->SpriteObj, pGVar9 != (GridSpriteObj_o *)0x0)) {
						pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9);
						UStack_38.x = p->_defaultSpritePos.x;
						UStack_38.y = p->_defaultSpritePos.y;
						fVar3 = p->_defaultSpritePos.z;
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar1._0_4_ = (pUVar10->zeroVector).x;
						uVar1._4_4_ = (pUVar10->zeroVector).y;
						fVar4 = (pUVar10->zeroVector).z;
						if (DAT_183441c9a == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9a = '\x01';
						}
						pUVar10 = UnityEngine_Vector3_TypeInfo->static_fields;
						uVar2._0_4_ = (pUVar10->backVector).x;
						uVar2._4_4_ = (pUVar10->backVector).y;
						if (fVar18 < 0.0) {
							fVar18 = 0.0;
						}
						else if (1.0 < fVar18) {
							fVar18 = 1.0;
						}
						fStack_48 = (float)uVar1;
						fStack_44 = (float)((ulonglong)uVar1 >> 0x20);
						uVar19._0_4_ = ((float)uVar2 * 1.5 - fStack_48) * fVar18 + fStack_48 + UStack_38.x;
						if (pUVar16 != (UnityEngine_Transform_o *)0x0) {
							uVar19._4_4_ = ((pUVar10->backVector).y * 1.5 - fStack_44) * fVar18 + fStack_44 + UStack_38.y;
							UStack_38._0_8_ = uVar19;
							UStack_38.z = ((pUVar10->backVector).z * 1.5 - fVar4) * fVar18 + fVar4 + fVar3;
							UnityEngine_Transform__set_localPosition(pUVar16,&UStack_38);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
			else if (((p != (GridPieceObj_o *)0x0) && (pGVar9 = p->SpriteObj, pGVar9 != (GridSpriteObj_o *)0x0)) && (pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pGVar9),pUVar16 != (UnityEngine_Transform_o *)0x0)) {
				UStack_38.z = p->_defaultSpritePos.z;
				UStack_38.x = p->_defaultSpritePos.x;
				UStack_38.y = p->_defaultSpritePos.y;
				UnityEngine_Transform__set_localPosition(pUVar16,&UStack_38);
				p->RunBounce(0x3e4ccccd,0x3e4ccccd) /*virtual slot 37*/;
				pUVar7 = (UnityEngine_Behaviour_o *)p->Col;
				if (pUVar7 != (UnityEngine_Behaviour_o *)0x0) {
					UnityEngine_Behaviour__set_enabled(pUVar7,true);
					pGVar6 = p->Inst;
					if (pGVar6 != (GridPieceInst_o *)0x0) {
						GridPieceInst__SetState(pGVar6,0);
						pHVar11 = this->hSrc;
						if ((GridMgr_TypeInfo->static_fields->I != (GridMgr_o *)0x0) && (pHVar11 != (HeroInst_o *)0x0)) {
							iVar15 = (*(pHVar11->klass->vtable)._7_GetRangeProperty.methodPtr)(pHVar11);
							if (0 < iVar15) {
								pHVar11 = this->hSrc;
								__this_01 = GridMgr_TypeInfo->static_fields->I;
								pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
								if ((pUVar16 == (UnityEngine_Transform_o *)0x0) || (pUVar17 = UnityEngine_Transform__get_position(aUStack_28,pUVar16),__this_01 == (GridMgr_o *)0x0)) goto LAB_18042258f;
								UStack_38.x = pUVar17->x;
								UStack_38.y = pUVar17->y;
								UStack_38.z = pUVar17->z;
								bVar13 = GridMgr__DamagePiece(__this_01,p,iVar15,0,pHVar11,false,&UStack_38,2);
								if (bVar13) {
									pHVar11 = this->hSrc;
									if ((pHVar11 == (HeroInst_o *)0x0) || (__this_02 = HeroInst__GetStatData(pHVar11),__this_02 == (HeroStatData_o *)0x0)) goto LAB_18042258f;
									HeroStatData__MarkAOEDmgDealt(__this_02,iVar15,p->Inst);
									p->PlayBreakSFX() /*virtual slot 58*/;
								}
							}
							return false;
						}
					}
				}
			}
		}
	LAB_18042258f:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar14 = (*pcVar12)();
		return (bool)uVar14;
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
	// RVA: 0x4225A0 Offset: 0x4219A0 VA: 0x1804225A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunPopIntoAir>d__183__System_Collections_IEnumerator_Reset(GridPieceObj___RunPopIntoAir_d__183_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunPopIntoAir>d__183_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunSimpleAnim>d__46 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 555
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	private float <sc>5__2; // 0x20
	private float <t>5__3; // 0x24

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

	// RVA: 0x4225E0 Offset: 0x4219E0 VA: 0x1804225E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunSimpleAnim>d__46__MoveNext(GridPieceObj___RunSimpleAnim_d__46_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		float fVar3;
		GridPieceObj_o *__this_00;
		EnemyMeshController_o *pEVar4;
		UnityEngine_Component_o *pUVar5;
		GridPieceInst_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar6;
		AnimCurveMgr_o *pAVar7;
		UnityEngine_AnimationCurve_o *__this_02;
		UnityEngine_MeshRenderer_array *pUVar8;
		TimeMgr_o *pTVar9;
		code *pcVar10;
		bool bVar11;
		undefined uVar12;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		UnityEngine_GameObject_o *__this_03;
		UnityEngine_Transform_o *__this_04;
		uint uVar15;
		longlong lVar16;
		float fVar17;
		float fVar18;
		UnityEngine_Vector3_o UStack_38;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_183441f63 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f63 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if ((((__this_00 == (GridPieceObj_o *)0x0) || (pEVar4 = __this_00->MeshController, pEVar4 == (EnemyMeshController_o *)0x0)) || (pUVar5 = (UnityEngine_Component_o *)pEVar4->RendChar,pUVar5 == (UnityEngine_Component_o *)0x0)) || (pUVar13 = UnityEngine_Component__get_transform(pUVar5),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_180422922;
			pUVar14 = UnityEngine_Transform__get_localScale(&UStack_38,pUVar13);
			this->_sc_5__2 = pUVar14->x;
			fVar17 = UnityEngine_Random__get_value();
			this->_t_5__3 = fVar17;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (GridPieceObj_o *)0x0) goto LAB_180422922;
		}
		__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
		if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
			bVar11 = UnityEngine_GameObject__get_activeSelf(__this_03);
			if (!bVar11) {
				return false;
			}
			__this_01 = __this_00->Inst;
			if (__this_01 != (GridPieceInst_o *)0x0) {
				bVar11 = GridPieceInst__IsFrozen(__this_01);
				if (bVar11) {
	LAB_1804228f4:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				pEVar4 = __this_00->MeshController;
				if ((pEVar4 != (EnemyMeshController_o *)0x0) && (pUVar5 = (UnityEngine_Component_o *)pEVar4->SimplifiedChar,pUVar5 != (UnityEngine_Component_o *)0x0)) {
					pUVar13 = UnityEngine_Component__get_transform(pUVar5);
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					pUVar6 = UnityEngine_Vector3_TypeInfo->static_fields;
					pAVar7 = AnimCurveMgr_TypeInfo->static_fields->I;
					if ((pAVar7 != (AnimCurveMgr_o *)0x0) && (__this_02 = pAVar7->CrvApproxSin,__this_02 != (UnityEngine_AnimationCurve_o *)0x0)) {
						uVar1._0_4_ = (pUVar6->oneVector).x;
						uVar1._4_4_ = (pUVar6->oneVector).y;
						fVar3 = (pUVar6->oneVector).z;
						fVar17 = UnityEngine_AnimationCurve__Evaluate(__this_02,this->_t_5__3);
						fVar18 = fVar17 * 0.075 + 1.0;
						fVar17 = this->_sc_5__2;
						UStack_38._0_8_ = uVar1;
						if (pUVar13 != (UnityEngine_Transform_o *)0x0) {
							UStack_38.y = fVar18 * SUB84(uVar1,4) * fVar17;
							UStack_38.x = fVar18 * (float)uVar1 * fVar17;
							UStack_38.z = fVar18 * fVar3 * fVar17;
							UnityEngine_Transform__set_localScale(pUVar13,&UStack_38);
							uVar15 = 0;
							lVar16 = 0x20;
							while( true ) {
								pEVar4 = __this_00->MeshController;
								if ((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar8 = pEVar4->SimplifiedExtraChars,pUVar8 == (UnityEngine_MeshRenderer_array *)0x0)) goto LAB_180422922;
								if (*(int *)&pUVar8->max_length <= (int)uVar15) break;
								if (*(uint *)&pUVar8->max_length <= uVar15) {
									FUN_1802b5700();
									pcVar10 = (code *)swi(3);
									uVar12 = (*pcVar10)();
									return (bool)uVar12;
								}
								pUVar5 = *(UnityEngine_Component_o **)((longlong)pUVar8->m_Items + lVar16 + -0x20);
								if (pUVar5 == (UnityEngine_Component_o *)0x0) goto LAB_180422922;
								pUVar13 = UnityEngine_Component__get_transform(pUVar5);
								pEVar4 = __this_00->MeshController;
								if ((((pEVar4 == (EnemyMeshController_o *)0x0) || (pUVar5 = (UnityEngine_Component_o *)pEVar4->SimplifiedChar,pUVar5 == (UnityEngine_Component_o *)0x0)) || (__this_04 = UnityEngine_Component__get_transform(pUVar5),__this_04 == (UnityEngine_Transform_o *)0x0)) || (pUVar14 = UnityEngine_Transform__get_localScale(aUStack_28,__this_04),pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_180422922;
								UStack_38.x = pUVar14->x;
								UStack_38.y = pUVar14->y;
								UStack_38.z = pUVar14->z;
								UnityEngine_Transform__set_localScale(pUVar13,&UStack_38);
								uVar15 = uVar15 + 1;
								lVar16 = lVar16 + 8;
							}
							pTVar9 = TimeMgr_TypeInfo->static_fields->I;
							if (pTVar9 != (TimeMgr_o *)0x0) {
								fVar17 = (float)FUN_18034c010(pTVar9->_gameDeltaTime * 0.75 + this->_t_5__3,0x3f800000);
								this->_t_5__3 = fVar17;
								goto LAB_1804228f4;
							}
						}
					}
				}
			}
		}
	LAB_180422922:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		uVar12 = (*pcVar10)();
		return (bool)uVar12;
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
	// RVA: 0x422930 Offset: 0x421D30 VA: 0x180422930 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunSimpleAnim>d__46__System_Collections_IEnumerator_Reset(GridPieceObj___RunSimpleAnim_d__46_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunSimpleAnim>d__46_System_Collections_IEnumerator_Reset__);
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
private sealed class GridPieceObj.<_RunStackDrop>d__131 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 556
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public GridPieceObj <>4__this; // 0x18
	public Vector3 tgtPos; // 0x20
	private GridPieceMarker <marker>5__2; // 0x30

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

	// RVA: 0x422970 Offset: 0x421D70 VA: 0x180422970 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool GridPieceObj_<_RunStackDrop>d__131__MoveNext(GridPieceObj___RunStackDrop_d__131_o *this, MethodInfo *method)
		float *pfVar1;
		undefined8 uVar2;
		int iVar3;
		GridPieceObj_o *p;
		GridPieceInst_o *pGVar4;
		PoolMgr_o *pPVar5;
		UnityEngine_Behaviour_o *pUVar6;
		GridSpriteObj_o *__this_00;
		TimeMgr_o *pTVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		SubGridPieceObj_array *pSVar9;
		longlong lVar10;
		EnemyMeshController_o *pEVar11;
		code *pcVar12;
		undefined8 uVar13;
		bool bVar14;
		undefined uVar15;
		GridPieceMarker_o *pGVar16;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_GameObject_o *__this_02;
		longlong lVar19;
		uint uVar20;
		float fVar21;
		float fVar22;
		undefined8 in_stack_ffffffffffffffa8;
		undefined4 uVar23;
		UnityEngine_Vector3_o aUStack_48 [5];

		uVar23 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
		if (DAT_183441f64 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183441f64 = '\x01';
		}
		iVar3 = this->__1__state;
		uVar20 = 0;
		p = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			if ((p == (GridPieceObj_o *)0x0) || (pGVar4 = p->Inst, pGVar4 == (GridPieceInst_o *)0x0)) goto LAB_180422eb4;
			GridPieceInst__SetState(pGVar4,5);
			pPVar5 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar5 == (PoolMgr_o *)0x0) goto LAB_180422eb4;
			aUStack_48[0].x = this->tgtPos.x;
			aUStack_48[0].y = this->tgtPos.y;
			aUStack_48[0].z = this->tgtPos.z;
			uVar23 = 0;
			pGVar16 = PoolMgr__CreateMarker(pPVar5,p,aUStack_48,true);
			this->_marker_5__2 = pGVar16;
			thunk_FUN_180331db0(&this->_marker_5__2);
			pUVar6 = (UnityEngine_Behaviour_o *)p->Col;
			if (pUVar6 == (UnityEngine_Behaviour_o *)0x0) goto LAB_180422eb4;
			UnityEngine_Behaviour__set_enabled(pUVar6,false);
			pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			uVar13._0_4_ = this->tgtPos.x;
			uVar13._4_4_ = this->tgtPos.y;
			__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
			if (__this_01 == (UnityEngine_Transform_o *)0x0) goto LAB_180422eb4;
			pUVar18 = UnityEngine_Transform__get_position(aUStack_48,__this_01);
			if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_180422eb4;
			aUStack_48[0]._0_8_ = uVar13;
			aUStack_48[0].z = pUVar18->z;
			UnityEngine_Transform__set_position(pUVar17,aUStack_48);
			__this_00 = p->SpriteObj;
			if (__this_00 == (GridSpriteObj_o *)0x0) goto LAB_180422eb4;
			GridSpriteObj__SetSortLayer(__this_00,3);
			(*(p->klass->vtable)._12_InitShadow.methodPtr)(p);
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (p == (GridPieceObj_o *)0x0) goto LAB_180422eb4;
		}
		pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
		if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
			pUVar18 = UnityEngine_Transform__get_position(aUStack_48,pUVar17);
			fVar21 = this->tgtPos.z;
			pfVar1 = &pUVar18->z;
			if (fVar21 < *pfVar1 || fVar21 == *pfVar1) {
				pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
					aUStack_48[0].z = this->tgtPos.z;
					aUStack_48[0].x = this->tgtPos.x;
					aUStack_48[0].y = this->tgtPos.y;
					UnityEngine_Transform__set_position(pUVar17,aUStack_48);
					p->RunBounce(0xbf800000,0x3e4ccccd) /*virtual slot 37*/;
					fVar21 = UnityEngine_Random__Range(-1.0,1.0);
					if (DAT_183441fc0 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441fc0 = '\x01';
					}
					pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
					aUStack_48[0].x = (pUVar8->downVector).x;
					aUStack_48[0].y = (pUVar8->downVector).y;
					aUStack_48[0].z = (pUVar8->downVector).z;
					p->RunHitTilt(CONCAT44(0x3f800000,fVar21 * 0.25),aUStack_48,0x3f000000,CONCAT44(uVar23,0x3e4ccccd)) /*virtual slot 38*/;
					p->ResetScale() /*virtual slot 67*/;
					pUVar6 = (UnityEngine_Behaviour_o *)p->Col;
					if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
						UnityEngine_Behaviour__set_enabled(pUVar6,true);
						lVar19 = 0x20;
						while (pSVar9 = p->Children, pSVar9 != (SubGridPieceObj_array *)0x0) {
							if (*(int *)&pSVar9->max_length <= (int)uVar20) {
								pPVar5 = PoolMgr_TypeInfo->static_fields->I;
								if (pPVar5 == (PoolMgr_o *)0x0) break;
								PoolMgr__RemoveMarker(pPVar5,this->_marker_5__2);
								pEVar11 = p->MeshController;
								bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar11,(UnityEngine_Object_o *)0x0);
								if (bVar14) {
									pEVar11 = p->MeshController;
									if (pEVar11 == (EnemyMeshController_o *)0x0) break;
									pUVar17 = pEVar11->BotOnlyWrapper;
									bVar14 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar17,(UnityEngine_Object_o *)0x0);
									if (bVar14) {
										pEVar11 = p->MeshController;
										if ((pEVar11 == (EnemyMeshController_o *)0x0) || (pUVar17 = pEVar11->BotOnlyWrapper,pUVar17 == (UnityEngine_Transform_o *)0x0)) break;
										__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar17);
										bVar14 = (bool)p->IsBottomOfStack() /*virtual slot 21*/;
										if (__this_02 == (UnityEngine_GameObject_o *)0x0) break;
										UnityEngine_GameObject__SetActive(__this_02,bVar14);
									}
								}
								(*(p->klass->vtable)._62_OnStackDropComplete.methodPtr)(p);
								pGVar4 = p->Inst;
								if (pGVar4 != (GridPieceInst_o *)0x0) {
									GridPieceInst__SetState(pGVar4,0);
									return false;
								}
								break;
							}
							if (*(uint *)&pSVar9->max_length <= uVar20) {
								FUN_1802b5700();
								pcVar12 = (code *)swi(3);
								uVar15 = (*pcVar12)();
								return (bool)uVar15;
							}
							lVar10 = *(longlong *)((longlong)pSVar9->m_Items + lVar19 + -0x20);
							if ((lVar10 == 0) || (pUVar6 = *(UnityEngine_Behaviour_o **)(lVar10 + 0x88),pUVar6 == (UnityEngine_Behaviour_o *)0x0)) break;
							UnityEngine_Behaviour__set_enabled(pUVar6,true);
							uVar20 = uVar20 + 1;
							lVar19 = lVar19 + 8;
						}
					}
				}
			}
			else {
				pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
				if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
					pUVar18 = UnityEngine_Transform__get_position(aUStack_48,pUVar17);
					uVar2._0_4_ = pUVar18->x;
					uVar2._4_4_ = pUVar18->y;
					pTVar7 = TimeMgr_TypeInfo->static_fields->I;
					if (pTVar7 != (TimeMgr_o *)0x0) {
						fVar22 = pTVar7->_gameDeltaTime * 7.0 + pUVar18->z;
						fVar21 = 0.0;
						if (fVar22 <= 0.0) {
							fVar21 = fVar22;
						}
						pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)p);
						if (pUVar17 != (UnityEngine_Transform_o *)0x0) {
							aUStack_48[0]._0_8_ = uVar2;
							aUStack_48[0].z = fVar21;
							UnityEngine_Transform__set_position(pUVar17,aUStack_48);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_180422eb4:
		FUN_1802b5710();
		pcVar12 = (code *)swi(3);
		uVar15 = (*pcVar12)();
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
	// RVA: 0x422EC0 Offset: 0x4222C0 VA: 0x180422EC0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void GridPieceObj_<_RunStackDrop>d__131__System_Collections_IEnumerator_Reset(GridPieceObj___RunStackDrop_d__131_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_GridPieceObj_<_RunStackDrop>d__131_System_Collections_IEnumerator_Reset__);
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
