// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BaseGridMgr（另含 10 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BaseGridMgr : SerializedMonoBehaviour // TypeDefIndex: 821
{
	// Fields
	public static BaseGridMgr I; // 0x0
	public Dictionary<Collider2D, BuildingObj> BuildingColDict; // 0x60
	public SerializedObjectPool<BaseCharObj> CharPool; // 0x68
	public const float kSpaceWidth = 1.125;
	public const float kSpaceHeight = 1.125;
	private bool _isMouseDown; // 0x70
	private Vector2 _mouseDownPos; // 0x74
	private Vector2 _lastMousePos; // 0x7C
	private bool _isCurRearrangeClickValid; // 0x84
	private bool _doesCurTouchAllowPan; // 0x85
	private Vector2 _lastBuildingDragTouchPos; // 0x88
	private bool _isDragging; // 0x90
	public SerializedObjectPool<ExpansionHoverObj> ExpansionHoverPool; // 0x98
	private ExpansionHoverObj _hoveredExpansionObj; // 0xA0
	private int _curExpansionX; // 0xA8
	private int _curExpansionY; // 0xAC
	public Mesh[] ChunkCoverMeshes; // 0xB0
	public Mesh[] ChunkVerticalCoverMeshes; // 0xB8
	public Mesh[] ChunkHorizontalCoverMeshes; // 0xC0
	public Mesh[] ChunkCornerCoverMeshes; // 0xC8
	public ChunkCoverObj[][] BaseCovers; // 0xD0
	public ChunkCoverObj[][] HorzCovers; // 0xD8
	public ChunkCoverObj[][] VertCovers; // 0xE0
	public ChunkCoverObj[][] CornerCovers; // 0xE8
	public Transform ElevatorHoverXfm; // 0xF0
	public float OutOfBoundsTopY; // 0xF8
	public float OutOfBoundsLeftX; // 0xFC
	public float OutOfBoundsRightX; // 0x100
	public float LeftBorderX; // 0x104
	public float RightBorderX; // 0x108
	public float TopBorderY; // 0x10C
	public float BottomBorderY; // 0x110
	public float PlayerY; // 0x114
	public HarvesterHoverObj HarvesterHoverObj; // 0x118
	public SpriteRenderer RendMultiselect; // 0x120
	private List<BuildingObj> _multiSelectedBuildings; // 0x128
	private Vector2 _minMultiSelectedOGBounds; // 0x130
	private Vector2 _maxMultiSelectedOGBounds; // 0x138
	private List<BuildingInst> _multiSelectedOGInst; // 0x140
	private CoroutineHandle _multiSelectRoutine; // 0x148
	public bool IsMultiselectEnabled; // 0x14C
	public bool IsAimPanEnabled; // 0x14D
	private BuildingObj _hoverBuilding; // 0x150
	private BuildingObj _pendingDismantleBuilding; // 0x158
	private float _hoverX; // 0x160
	private float _hoverY; // 0x164
	private BuildingObj _pendingRearrangeBuilding; // 0x168
	private Vector3 _pendingRearrangeBuildingOGPos; // 0x170
	private BuildingObj _pendingRearrangePlaceholder; // 0x180
	private BuildingObj _placePreview; // 0x188
	private List<BuildingObj> _pendingSwapBuildings; // 0x190
	private List<BuildingObj> _activeSwapBuildings; // 0x198
	private List<BuildingObj> _waitingSwapBuildings; // 0x1A0
	private CoroutineHandle _activeSwapRoutine; // 0x1A8
	private Vector3 _swapOrigin; // 0x1AC
	private Vector3 _placePreviewOffset; // 0x1B8
	private bool _isCurAimLauncherValid; // 0x1C4
	private bool _isCurRightStickPressValid; // 0x1C5
	public const int kChunkWidth = 8;
	public const int kChunkHeight = 6;
	public const float kChunkWorldWidth = 9;
	public const float kChunkWorldHeight = 6.75;
	public const int kChunkCols = 5;
	public const int kChunkRows = 5;
	private float[] _cursorScrollAreaTime; // 0x1C8
	private float _lastScrollWheelTime; // 0x1D0
	public GameObject[] WrapperCliffs; // 0x1D8
	public MeshRenderer[] CliffRends; // 0x1E0
	private int _numMouseDownTouches; // 0x1E8
	private float _lastZoomTime; // 0x1EC
	private List<BuildingObj> _bldBuffer; // 0x1F0
	private bool _isRotatingMultiselect; // 0x1F8
	private const float kGrowLen = 0.05;

	// Methods

	// RVA: 0x4702C0 Offset: 0x46F6C0 VA: 0x1804702C0
	private void Awake()
	{
		// Ghidra: void BaseGridMgr__Awake(BaseGridMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834421c8 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			DAT_1834421c8 = '\x01';
		}
		BaseGridMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)BaseGridMgr_TypeInfo->static_fields >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x47D260 Offset: 0x47C660 VA: 0x18047D260
	private void Start()
	{
		// Ghidra: void BaseGridMgr__Start(BaseGridMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		HarvesterHoverObj_o *__this_00;
		UnityEngine_SpriteRenderer_o *__this_01;
		InputMgr_o *pIVar4;
		BaseMgr_o *pBVar5;
		code *pcVar6;
		UnityEngine_GameObject_o *pUVar7;
		System_Action_o *pSVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		DelegateUtl_NoArgsEvent_o *pDVar12;
		uint uVar13;

		if (DAT_1834421c9 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_MyUpdate__);
			FUN_1802b54c0(&Method_BaseGridMgr_OnInputChanged__);
			FUN_1802b54c0(&Method_BaseGridMgr_OnStateChanged__);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834421c9 = '\x01';
		}
		__this_00 = this->HarvesterHoverObj;
		if ((__this_00 != (HarvesterHoverObj_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar7,false);
			__this_01 = this->RendMultiselect;
			if ((__this_01 != (UnityEngine_SpriteRenderer_o *)0x0) && (pUVar7 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01),pUVar7 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar7,false);
				pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_MyUpdate__);
				MECUtl__RunEmulateUpdate(pSVar8,(UnityEngine_MonoBehaviour_o *)this,0);
				pIVar4 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar4 != (InputMgr_o *)0x0) {
					pDVar10 = pIVar4->OnInputTypeChanged;
					pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
					System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_OnInputChanged__);
					pDVar9 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
					pDVar12 = (DelegateUtl_NoArgsEvent_o *)0x0;
					pDVar10 = pDVar12;
					if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						pIVar4->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
					}
					else {
						pDVar11 = pDVar12;
						if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar11 = pDVar9;
						}
						if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar9);
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
						pIVar4->OnInputTypeChanged = pDVar11;
						if (pDVar9->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
							pDVar10 = pDVar9;
						}
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							FUN_1802b4830(pDVar9,DelegateUtl_NoArgsEvent_TypeInfo);
							pcVar6 = (code *)swi(3);
							(*pcVar6)();
							return;
						}
					}
					thunk_FUN_180331db0(&pIVar4->OnInputTypeChanged,pDVar10);
					pBVar5 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar5 != (BaseMgr_o *)0x0) {
						pDVar10 = pBVar5->OnStateChanged;
						pSVar8 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
						System_Action___ctor__ICF34(pSVar8,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_OnStateChanged__);
						pDVar10 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar10,(System_Delegate_o *)pSVar8);
						if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
							pBVar5->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
						}
						else {
							pDVar9 = pDVar12;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar9 = pDVar10;
							}
							if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10);
								pcVar6 = (code *)swi(3);
								(*pcVar6)();
								return;
							}
							pBVar5->OnStateChanged = pDVar9;
							if (pDVar10->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
								pDVar12 = pDVar10;
							}
							if (pDVar12 == (DelegateUtl_NoArgsEvent_o *)0x0) {
								FUN_1802b4830(pDVar10);
								pcVar6 = (code *)swi(3);
								(*pcVar6)();
								return;
							}
						}
						if (_DAT_183459b48 != 0) {
							uVar13 = (uint)((ulonglong)&pBVar5->OnStateChanged >> 0xc);
							puVar1 = (ulonglong *)((ulonglong)((uVar13 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
							do {
								uVar3 = *puVar1;
								LOCK();
								uVar2 = *puVar1;
								if (uVar3 == uVar2) {
									*puVar1 = uVar3 | 1L << (uVar13 & 0x3f);
								}
								UNLOCK();
							} while (uVar3 != uVar2);
						}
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

	// RVA: 0x479C90 Offset: 0x479090 VA: 0x180479C90
	private void OnDestroy()
	{
		// Ghidra: void BaseGridMgr__OnDestroy(BaseGridMgr_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_1834421ca == '\0') {
			FUN_1802b54c0(&Method_BaseGridMgr_OnInputChanged__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421ca = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pIVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar4 = pIVar1->OnInputTypeChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_OnInputChanged__);
			pDVar4 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar4,(System_Delegate_o *)__this_00);
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pIVar1->OnInputTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pIVar1->OnInputTypeChanged = pDVar5;
				pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
				if (pDVar4->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar4;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar4,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
			}
			thunk_FUN_180331db0(&pIVar1->OnInputTypeChanged);
		}
		return;
	}

	// RVA: 0x472830 Offset: 0x471C30 VA: 0x180472830
	public Vector3 ClampInsideWalls(Vector3 pos)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__ClampInsideWalls(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		float fVar2;
		undefined8 uVar3;
		float fVar4;

		fVar4 = this->LeftBorderX;
		fVar2 = pos->x;
		if ((fVar2 < fVar4) || (fVar4 = this->RightBorderX, fVar4 < fVar2)) {
			fVar2 = fVar4;
		}
		fVar4 = this->BottomBorderY;
		fVar1 = pos->y;
		pos->x = fVar2;
		if ((fVar4 <= fVar1) && (fVar2 = this->TopBorderY, fVar4 = fVar1, fVar2 < fVar1)) {
			fVar4 = fVar2;
		}
		uVar3._0_4_ = pos->x;
		uVar3._4_4_ = pos->y;
		uVar3 = CONCAT44(fVar4,(int)uVar3);
		pos->x = (float)(int)uVar3;
		pos->y = (float)(int)((ulonglong)uVar3 >> 0x20);
		fVar4 = pos->z;
		__return_storage_ptr__->x = (float)(int)uVar3;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar3 >> 0x20);
		__return_storage_ptr__->z = fVar4;
		return __return_storage_ptr__;
	}

	// RVA: 0x472740 Offset: 0x471B40 VA: 0x180472740
	public Vector3 ClampCameraPos(Vector3 pos)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__ClampCameraPos(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		CamMgr_o *__this_00;
		code *pcVar1;
		CamMgr_c *pCVar2;
		UnityEngine_Vector3_o *pUVar3;
		float fVar4;
		float fVar5;
		undefined8 uVar6;
		float fVar7;

		if (DAT_1834421cb == '\0') {
			FUN_1802b54c0(&CamMgr_TypeInfo);
			DAT_1834421cb = '\x01';
		}
		pCVar2 = CamMgr_TypeInfo;
		fVar5 = this->LeftBorderX;
		fVar7 = pos->x;
		if ((fVar7 < fVar5) || (fVar5 = this->RightBorderX, fVar5 < fVar7)) {
			fVar7 = fVar5;
		}
		fVar5 = this->BottomBorderY;
		pos->x = fVar7;
		__this_00 = pCVar2->static_fields->I;
		if (__this_00 != (CamMgr_o *)0x0) {
			fVar4 = CamMgr__GetViewportHeight(__this_00);
			fVar7 = pos->y;
			fVar5 = fVar4 * 0.5 + (fVar5 - 34.0);
			if ((fVar7 < fVar5) || (fVar5 = this->TopBorderY, fVar5 < fVar7)) {
				fVar7 = fVar5;
			}
			uVar6._0_4_ = pos->x;
			uVar6._4_4_ = pos->y;
			uVar6 = CONCAT44(fVar7,(int)uVar6);
			pos->x = (float)(int)uVar6;
			pos->y = (float)(int)((ulonglong)uVar6 >> 0x20);
			fVar5 = pos->z;
			__return_storage_ptr__->x = (float)(int)uVar6;
			__return_storage_ptr__->y = (float)(int)((ulonglong)uVar6 >> 0x20);
			__return_storage_ptr__->z = fVar5;
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar3 = (UnityEngine_Vector3_o *)(*pcVar1)();
		return pUVar3;
	}

	// RVA: 0x4724E0 Offset: 0x4718E0 VA: 0x1804724E0
	public Vector3 ClampBuildingPreview(Vector3 pos)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__ClampBuildingPreview(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		BuildingObj_o *pBVar1;
		BuildingInst_o *__this_00;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		DelegateUtl_BoolReturnEventPos_o *validCheck;
		UnityEngine_Vector2Int_Fields UVar5;
		UnityEngine_Vector3_o *pUVar6;
		uint uVar7;
		float fVar8;
		undefined8 uVar9;
		UnityEngine_Vector2Int_Fields UStackX_8;
		int32_t aiStackX_10 [2];
		UnityEngine_Vector3_o aUStack_48 [4];

		if (DAT_1834421cc == '\0') {
			FUN_1802b54c0(&Method_BaseGridMgr_IsPurchasedChunk__);
			FUN_1802b54c0(&DelegateUtl_BoolReturnEventPos_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421cc = '\x01';
		}
		aiStackX_10[0] = 0;
		UStackX_8 = (UnityEngine_Vector2Int_Fields)((ulonglong)(uint)UStackX_8.m_Y << 0x20);
		validCheck = (DelegateUtl_BoolReturnEventPos_o *)thunk_FUN_1802f0450(DelegateUtl_BoolReturnEventPos_TypeInfo);
		System_Func<int,_int,_bool>___ctor__ICF2();
		aUStack_48[0].z = pos->z;
		aUStack_48[0].x = pos->x;
		aUStack_48[0].y = pos->y;
		BaseGridMgr__GetNearestValidChunkPos(this,aUStack_48,aiStackX_10,&UStackX_8.m_X,validCheck);
		if (DAT_183442216 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2Int_TypeInfo);
			DAT_183442216 = '\x01';
		}
		pBVar1 = this->_placePreview;
		UVar5 = (UnityEngine_Vector2Int_TypeInfo->static_fields->s_One).fields;
		UStackX_8 = UVar5;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pBVar1 = this->_placePreview;
			if ((pBVar1 == (BuildingObj_o *)0x0) || (__this_00 = pBVar1->Inst, __this_00 == (BuildingInst_o *)0x0)) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				pUVar6 = (UnityEngine_Vector3_o *)(*pcVar2)();
				return pUVar6;
			}
			UVar5 = (UnityEngine_Vector2Int_Fields)BuildingInst__GetTileSize(__this_00);
			UStackX_8 = UVar5;
		}
		fVar8 = pos->x;
		uVar7 = UVar5.m_X & 0x80000001;
		if ((int)uVar7 < 0) {
			uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
		}
		if (uVar7 == 0) {
			iVar4 = FUN_1803925a0((fVar8 - 0.5625) / 1.125,0);
			fVar8 = (float)iVar4 * 1.125 + 0.5625;
		}
		else {
			iVar4 = FUN_1803925a0(fVar8 / 1.125,0);
			fVar8 = (float)iVar4 * 1.125;
		}
		pos->x = fVar8;
		fVar8 = pos->y;
		uVar7 = UStackX_8.m_Y & 0x80000001;
		if ((int)uVar7 < 0) {
			uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
		}
		if (uVar7 == 0) {
			iVar4 = FUN_1803925a0((fVar8 - 0.5625) / 1.125,0);
			fVar8 = (float)iVar4 * 1.125 + 0.5625;
		}
		else {
			iVar4 = FUN_1803925a0(fVar8 / 1.125,0);
			fVar8 = (float)iVar4 * 1.125;
		}
		uVar9._0_4_ = pos->x;
		uVar9._4_4_ = pos->y;
		uVar9 = CONCAT44(fVar8,(int)uVar9);
		pos->x = (float)(int)uVar9;
		pos->y = (float)(int)((ulonglong)uVar9 >> 0x20);
		fVar8 = pos->z;
		__return_storage_ptr__->x = (float)(int)uVar9;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar9 >> 0x20);
		__return_storage_ptr__->z = fVar8;
		return __return_storage_ptr__;
	}

	// RVA: 0x4777D0 Offset: 0x476BD0 VA: 0x1804777D0
	public void InitGrid()
	{
		// Ghidra: void BaseGridMgr__InitGrid(BaseGridMgr_o *this, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *pSVar1;
		PoolMgr_o *pPVar2;
		SerializedObjectPool_T__o *pSVar3;
		CharMetaInst_array *pCVar4;
		CharMetaInst_o *c;
		BaseCamMgr_o *pBVar5;
		BaseElevatorObj_o *__this_00;
		code *pcVar6;
		int32_t iVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t iVar10;
		int64_t iVar11;
		BuildingObj_o *__this_01;
		BuildingInst_o *b;
		System_Collections_Generic_List_Vector2Int__o *l1;
		BaseCharObj_o *__this_02;
		UnityEngine_Transform_o *__this_03;
		int64_t iVar12;
		UnityEngine_Vector3_o *pUVar13;
		MetaSaveData_o *pMVar14;
		uint index;
		uint uVar15;
		MetaSaveData_c *pMVar16;
		longlong lVar17;
		float zoomLvl;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o aUStack_88 [8];

		if (DAT_1834421cd == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			FUN_1802b54c0(&Method_ListUtl_PickRandomIdx<Vector2Int>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2Int>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2Int>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2Int>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
			DAT_1834421cd = '\x01';
		}
		uVar15 = 0;
		pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
		index = uVar15;
		if (pMVar14 != (MetaSaveData_o *)0x0) {
			while (pSVar1 = pMVar14->Buildings,pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (pSVar1->_size <= (int)index) {
					l1 = BaseGridMgr__FindEmptySpots(this);
					BaseGridMgr__RefreshChunkCovers(this);
					pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar14 != (MetaSaveData_o *)0x0) {
						lVar17 = 0x20;
						pMVar16 = MetaSaveData_TypeInfo;
						goto LAB_180477a70;
					}
					break;
				}
				pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar14 == (MetaSaveData_o *)0x0) || (pSVar1 = pMVar14->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar11 == 0)) break;
				if (*(int *)(iVar11 + 0x14) < 0x7d) {
					pPVar2 = PoolMgr_TypeInfo->static_fields->I;
					if ((pPVar2 == (PoolMgr_o *)0x0) || (pSVar3 = (SerializedObjectPool_T__o *)pPVar2->BuildingPool,pSVar3 == (SerializedObjectPool_T__o *)0x0)) break;
					__this_01 = (BuildingObj_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BuildingObj>_Get__);
					pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar14 == (MetaSaveData_o *)0x0) || ((pSVar1 = pMVar14->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0 || (b = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),__this_01 == (BuildingObj_o *)0x0)))) break;
					BuildingObj__Init(__this_01,b,false);
					BaseGridMgr__RegisterBuilding(this,__this_01);
				}
				index = index + 1;
				pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar14 == (MetaSaveData_o *)0x0) break;
			}
		}
	LAB_180477e17:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	LAB_180477a70:
		pCVar4 = pMVar14->Chars;
		if (pCVar4 == (CharMetaInst_array *)0x0) goto LAB_180477e17;
		if ((*(int *)&pCVar4->max_length <= (int)uVar15) || (0x1e < (int)uVar15)) {
			pMVar14 = pMVar16->static_fields->I;
			if (pMVar14 != (MetaSaveData_o *)0x0) {
				iVar7 = MetaSaveData__GetMinCol(pMVar14);
				pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar14 != (MetaSaveData_o *)0x0) {
					iVar8 = MetaSaveData__GetMaxCol(pMVar14);
					pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar14 != (MetaSaveData_o *)0x0) {
						iVar9 = MetaSaveData__GetMinRow(pMVar14);
						pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar14 != (MetaSaveData_o *)0x0) {
							iVar10 = MetaSaveData__GetMaxRow(pMVar14);
							pBVar5 = BaseCamMgr_TypeInfo->static_fields->I;
							if (pBVar5 != (BaseCamMgr_o *)0x0) {
								zoomLvl = BaseCamMgr__GetDefaultZoomDistForBase(pBVar5,iVar8 - iVar7,iVar10 - iVar9);
								BaseCamMgr__SetZoomDist(pBVar5,zoomLvl);
								pBVar5 = BaseCamMgr_TypeInfo->static_fields->I;
								if (pBVar5 != (BaseCamMgr_o *)0x0) {
									UStack_98.z = 0.0;
									UStack_98.x = 22.5;
									UStack_98.y = 1.0;
									pBVar5->SetSteadyPos(&UStack_98) /*virtual slot 8*/;
									BaseGridMgr__RefreshBoardValues(this);
									pMVar14 = MetaSaveData_TypeInfo->static_fields->I;
									if ((pMVar14 != (MetaSaveData_o *)0x0) && (__this_00 = BaseElevatorObj_TypeInfo->static_fields->I,__this_00 != (BaseElevatorObj_o *)0x0)) {
										BaseElevatorObj__SetLevel(__this_00,pMVar14->ElevatorLvl,pMVar14->ElevatorDLCLvl,false);
										return;
									}
								}
							}
						}
					}
				}
			}
			goto LAB_180477e17;
		}
		pMVar14 = pMVar16->static_fields->I;
		if ((pMVar14 == (MetaSaveData_o *)0x0) || (pCVar4 = pMVar14->Chars, pCVar4 == (CharMetaInst_array *)0x0)) goto LAB_180477e17;
		if (*(uint *)&pCVar4->max_length <= uVar15) {
			FUN_1802b5700();
			pcVar6 = (code *)swi(3);
			(*pcVar6)();
			return;
		}
		c = *(CharMetaInst_o **)((longlong)pCVar4->m_Items + lVar17 + -0x20);
		if (c == (CharMetaInst_o *)0x0) goto LAB_180477e17;
		if ((c->IsUnlocked != false) && (c->Type != 0x16)) {
			if (l1 == (System_Collections_Generic_List_Vector2Int__o *)0x0) goto LAB_180477e17;
			if (0 < l1->_size) {
				pSVar3 = (SerializedObjectPool_T__o *)this->CharPool;
				if ((pSVar3 == (SerializedObjectPool_T__o *)0x0) || (__this_02 = (BaseCharObj_o *)SerializedObjectPool<object>__Get(pSVar3,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__), __this_02 == (BaseCharObj_o *)0x0)) goto LAB_180477e17;
				BaseCharObj__Init(__this_02,c);
				iVar7 = ListUtl__PickRandomIdx<object> ((System_Collections_Generic_List_T__o *)l1,(System_Random_o *)0x0,(MethodInfo_948B70 *)Method_ListUtl_PickRandomIdx<Vector2Int>__);
				__this_03 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
				iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)l1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2Int>_get_Item__);
				iVar12 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)l1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Vector2Int>_get_Item__);
				UStack_a8.y = (float)(int)((ulonglong)iVar12 >> 0x20);
				UStack_a8.x = (float)(int)iVar11;
				UStack_a8.z = 0.0;
				pUVar13 = Mathk__Scale(aUStack_88,&UStack_a8,1.125,1.125,1.0);
				if (__this_03 == (UnityEngine_Transform_o *)0x0) goto LAB_180477e17;
				UStack_98.x = pUVar13->x;
				UStack_98.y = pUVar13->y;
				UStack_98.z = pUVar13->z;
				UnityEngine_Transform__set_position(__this_03,&UStack_98);
				System_Collections_Generic_List<int>__RemoveAt((System_Collections_Generic_List_int__o *)l1,iVar7,(MethodInfo_135A030 *)Method_System_Collections_Generic_List<Vector2Int>_RemoveAt__);
				iVar7 = UnityEngine_Random__Range__ICF2(0,4);
				BaseCharObj__SetFaceDir(__this_02,iVar7);
				BaseCharObj__SetState(__this_02,0,true);
				pMVar16 = MetaSaveData_TypeInfo;
			}
		}
		uVar15 = uVar15 + 1;
		lVar17 = lVar17 + 8;
		pMVar14 = pMVar16->static_fields->I;
		if (pMVar14 == (MetaSaveData_o *)0x0) goto LAB_180477e17;
		goto LAB_180477a70;
	}

	// RVA: 0x475FA0 Offset: 0x4753A0 VA: 0x180475FA0
	public List<Vector2Int> FindEmptySpots()
	{
		// Ghidra: System_Collections_Generic_List_Vector2Int__o * BaseGridMgr__FindEmptySpots(BaseGridMgr_o *this, MethodInfo *method)
		int iVar1;
		int32_t *piVar2;
		BaseChunkInst_array_array *pBVar3;
		longlong lVar4;
		longlong lVar5;
		VoxelBusters_EssentialKit_AgeRange_array *pVVar6;
		code *pcVar7;
		VoxelBusters_EssentialKit_AgeRange_o item;
		VoxelBusters_EssentialKit_AgeRange_o VVar8;
		VoxelBusters_EssentialKit_AgeRange_o item_00;
		VoxelBusters_EssentialKit_AgeRange_o VVar9;
		MethodInfo *pMVar10;
		System_Collections_Generic_List_AgeRange__o *__this_00;
		System_Collections_Generic_List_Vector2Int__o *pSVar11;
		MetaSaveData_c *pMVar12;
		uint uVar13;
		int iVar14;
		longlong lVar15;
		uint uVar16;
		MetaSaveData_o *pMVar17;
		longlong lVar18;
		uint uVar19;
		longlong lVar20;
		uint uVar21;
		longlong lVar22;

		if (DAT_1834421ce == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2Int>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Vector2Int>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Vector2Int>_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834421ce = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_AgeRange__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Vector2Int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Vector2Int>__ctor__);
		uVar19 = 0;
		pMVar17 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar17 != (MetaSaveData_o *)0x0) {
			lVar20 = 0x20;
			pMVar12 = MetaSaveData_TypeInfo;
			while (pBVar3 = pMVar17->BaseChunks, pBVar3 != (BaseChunkInst_array_array *)0x0) {
				if (*(int *)&pBVar3->max_length <= (int)uVar19) {
					iVar14 = 0x10;
					goto LAB_180476225;
				}
				uVar16 = 0;
				lVar18 = 0x20;
				while( true ) {
					pMVar17 = pMVar12->static_fields->I;
					if ((pMVar17 == (MetaSaveData_o *)0x0) || (pBVar3 = pMVar17->BaseChunks, pBVar3 == (BaseChunkInst_array_array *)0x0)) goto LAB_180476341;
					if (*(int *)&pBVar3->max_length <= (int)uVar16) break;
					pBVar3 = (pMVar12->static_fields->I->fields).BaseChunks;
					if (*(uint *)&pBVar3->max_length <= uVar19) goto LAB_18047633b;
					lVar4 = *(longlong *)((longlong)pBVar3->m_Items + lVar20 + -0x20);
					if (lVar4 == 0) goto LAB_180476341;
					if (*(uint *)(lVar4 + 0x18) <= uVar16) goto LAB_18047633b;
					if (*(longlong *)(lVar18 + lVar4) == 0) goto LAB_180476341;
					if (*(char *)(*(longlong *)(lVar18 + lVar4) + 0x10) != '\0') {
						lVar4 = *(longlong *)(lVar18 + *(longlong *)((longlong)((pMVar12->static_fields->I->fields).BaseChunks)->m_Items + lVar20 + -0x20));
						lVar22 = 0x20;
						uVar21 = 0;
						while( true ) {
							if (*(longlong *)(lVar4 + 0x20) == 0) goto LAB_180476341;
							pMVar12 = MetaSaveData_TypeInfo;
							if (*(int *)(*(longlong *)(lVar4 + 0x20) + 0x18) <= (int)uVar21) break;
							uVar13 = 0;
							lVar15 = 0x20;
							while( true ) {
								lVar5 = *(longlong *)(lVar4 + 0x20);
								if (lVar5 == 0) goto LAB_180476341;
								if (*(uint *)(lVar5 + 0x18) <= uVar19) goto LAB_18047633b;
								if (*(longlong *)(lVar5 + lVar20) == 0) goto LAB_180476341;
								if (*(int *)(*(longlong *)(lVar5 + lVar20) + 0x18) <= (int)uVar13) break;
								if (*(uint *)(lVar5 + 0x18) <= uVar21) goto LAB_18047633b;
								lVar5 = *(longlong *)(lVar5 + lVar22);
								if (lVar5 == 0) goto LAB_180476341;
								if (*(uint *)(lVar5 + 0x18) <= uVar13) goto LAB_18047633b;
								if (*(longlong *)(lVar5 + lVar15) == 0) {
									if (__this_00 == (System_Collections_Generic_List_AgeRange__o *)0x0) goto LAB_180476341;
									FUN_180003e40(__this_00,CONCAT44(uVar13 + *(int *)(lVar4 + 0x18) * 6,uVar21 + *(int *)(lVar4 + 0x14) * 8),Method_System_Collections_Generic_List<Vector2Int>_Add__);
								}
								uVar13 = uVar13 + 1;
								lVar15 = lVar15 + 8;
							}
							uVar21 = uVar21 + 1;
							lVar22 = lVar22 + 8;
						}
					}
					uVar16 = uVar16 + 1;
					lVar18 = lVar18 + 8;
				}
				pMVar17 = pMVar12->static_fields->I;
				uVar19 = uVar19 + 1;
				lVar20 = lVar20 + 8;
				if (pMVar17 == (MetaSaveData_o *)0x0) break;
			}
		}
	LAB_180476341:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		pSVar11 = (System_Collections_Generic_List_Vector2Int__o *)(*pcVar7)();
		return pSVar11;
	LAB_180476225:
		pMVar10 = Method_System_Collections_Generic_List<Vector2Int>_Add__;
		if (__this_00 == (System_Collections_Generic_List_AgeRange__o *)0x0) goto LAB_180476341;
		piVar2 = &__this_00->_version;
		*piVar2 = *piVar2 + 1;
		pVVar6 = __this_00->_items;
		if (pVVar6 == (VoxelBusters_EssentialKit_AgeRange_array *)0x0) goto LAB_180476341;
		uVar19 = __this_00->_size;
		if (uVar19 < *(uint *)&pVVar6->max_length) {
			__this_00->_size = uVar19 + 1;
			if (*(uint *)&pVVar6->max_length <= uVar19) {
	LAB_18047633b:
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				pSVar11 = (System_Collections_Generic_List_Vector2Int__o *)(*pcVar7)();
				return pSVar11;
			}
			VVar8._UpperBound_k__BackingField = -1;
			VVar8._LowerBound_k__BackingField = iVar14;
			pVVar6->m_Items[(int)uVar19].fields = VVar8.fields;
		}
		else {
			item._UpperBound_k__BackingField = -1;
			item._LowerBound_k__BackingField = iVar14;
			System_Collections_Generic_List<AgeRange>__AddWithResize(__this_00,item,(MethodInfo_1363BA0 *)pMVar10->klass->rgctx_data[0xe].method);
		}
		pMVar10 = Method_System_Collections_Generic_List<Vector2Int>_Add__;
		piVar2 = &__this_00->_version;
		*piVar2 = *piVar2 + 1;
		pVVar6 = __this_00->_items;
		if (pVVar6 == (VoxelBusters_EssentialKit_AgeRange_array *)0x0) goto LAB_180476341;
		uVar19 = __this_00->_size;
		if (uVar19 < *(uint *)&pVVar6->max_length) {
			__this_00->_size = uVar19 + 1;
			if (*(uint *)&pVVar6->max_length <= uVar19) goto LAB_18047633b;
			VVar9._UpperBound_k__BackingField = -2;
			VVar9._LowerBound_k__BackingField = iVar14;
			pVVar6->m_Items[(int)uVar19].fields = VVar9.fields;
		}
		else {
			item_00._UpperBound_k__BackingField = -2;
			item_00._LowerBound_k__BackingField = iVar14;
			System_Collections_Generic_List<AgeRange>__AddWithResize(__this_00,item_00,(MethodInfo_1363BA0 *)pMVar10->klass->rgctx_data[0xe].method);
		}
		iVar1 = iVar14 + -0xf;
		iVar14 = iVar14 + 1;
		if (7 < iVar1) {
			return (System_Collections_Generic_List_Vector2Int__o *)__this_00;
		}
		goto LAB_180476225;
	}

	// RVA: 0x47A3A0 Offset: 0x4797A0 VA: 0x18047A3A0
	public void RefreshChunkCovers()
	{
		// Ghidra: void BaseGridMgr__RefreshChunkCovers(BaseGridMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		ChunkCoverObj_array_array *pCVar4;
		BaseChunkInst_o *pBVar5;
		ChunkCoverObj_array *pCVar6;
		code *pcVar7;
		UnityEngine_GameObject_o *pUVar8;
		uint uVar9;
		BaseChunkInst_o *pBVar10;
		longlong lVar11;
		BaseChunkInst_o *pBVar12;
		BaseChunkInst_o *pBVar13;
		BaseChunkInst_o *pBVar14;
		longlong lVar15;
		uint uVar16;
		bool bVar17;
		BaseChunkInst_o *pBStackX_20;
		BaseChunkInst_o *pBStack_58;
		BaseChunkInst_o *pBStack_50;
		BaseChunkInst_o *pBStack_48;

		if (DAT_1834421cf == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834421cf = '\x01';
		}
		uVar16 = 0;
		lVar11 = 0;
		do {
			uVar9 = 0;
			lVar15 = 0;
			do {
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
				if (*(uint *)&pBVar2->max_length <= uVar16) goto LAB_18047ad18;
				pBVar3 = pBVar2->m_Items[lVar11];
				if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pBVar3->max_length <= uVar9) goto LAB_18047ad18;
				pCVar4 = this->BaseCovers;
				pBVar5 = pBVar3->m_Items[lVar15];
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pBVar5 == (BaseChunkInst_o *)0x0) goto LAB_18047ad12;
				pBVar5->CoverObj = pCVar6->m_Items[lVar15];
				thunk_FUN_180331db0(&pBVar5->CoverObj);
				pCVar4 = this->BaseCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15]);
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,pBVar5->IsPurchased == false);
				}
				if (uVar9 < 4) {
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9 + 1) goto LAB_18047ad18;
					pBStackX_20 = pBVar3->m_Items[lVar15 + 1];
					pBVar13 = (BaseChunkInst_o *)0x0;
					if (uVar9 != 0) goto LAB_18047a570;
				}
				else {
					pBStackX_20 = (BaseChunkInst_o *)0x0;
	LAB_18047a570:
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9 - 1) goto LAB_18047ad18;
					pBVar13 = pBVar3->m_Items[lVar15 + -1];
				}
				pBVar10 = (BaseChunkInst_o *)0x0;
				if (lVar11 < 4) {
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16 + 1) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11 + 1];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9) goto LAB_18047ad18;
					pBStack_58 = pBVar3->m_Items[lVar15];
					pBVar14 = pBVar10;
					if (0 < lVar11) goto LAB_18047a635;
				}
				else {
					pBStack_58 = (BaseChunkInst_o *)0x0;
	LAB_18047a635:
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16 - 1) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11 + -1];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9) goto LAB_18047ad18;
					pBVar14 = pBVar3->m_Items[lVar15];
				}
				if ((uVar9 < 4) && (lVar11 < 4)) {
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16 + 1) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11 + 1];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9 + 1) goto LAB_18047ad18;
					pBStack_48 = pBVar3->m_Items[lVar15 + 1];
	LAB_18047a6fa:
					if (lVar11 < 1) goto LAB_18047a75c;
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16 - 1) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11 + -1];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9 + 1) goto LAB_18047ad18;
					pBStack_50 = pBVar3->m_Items[lVar15 + 1];
				}
				else {
					pBStack_48 = (BaseChunkInst_o *)0x0;
					if (uVar9 < 4) goto LAB_18047a6fa;
	LAB_18047a75c:
					pBStack_50 = (BaseChunkInst_o *)0x0;
				}
				if ((uVar9 == 0) || (3 < lVar11)) {
					pBVar12 = (BaseChunkInst_o *)0x0;
					if (uVar9 != 0) goto LAB_18047a7ca;
	LAB_18047a827:
					pBVar12 = (BaseChunkInst_o *)0x0;
				}
				else {
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16 + 1) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11 + 1];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9 - 1) goto LAB_18047ad18;
					pBVar12 = pBVar3->m_Items[lVar15 + -1];
	LAB_18047a7ca:
					pBVar10 = pBVar12;
					if (lVar11 < 1) goto LAB_18047a827;
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar1 == (MetaSaveData_o *)0x0) || (pBVar2 = pMVar1->BaseChunks, pBVar2 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047ad12;
					if (*(uint *)&pBVar2->max_length <= uVar16 - 1) goto LAB_18047ad18;
					pBVar3 = pBVar2->m_Items[lVar11 + -1];
					if (pBVar3 == (BaseChunkInst_array *)0x0) goto LAB_18047ad12;
					if (*(uint *)&pBVar3->max_length <= uVar9 - 1) goto LAB_18047ad18;
					pBVar12 = pBVar3->m_Items[lVar15 + -1];
				}
				pCVar4 = this->VertCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) {
	LAB_18047ad12:
					FUN_1802b5710();
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				if (*(uint *)&pCVar4->max_length <= uVar16) {
	LAB_18047ad18:
					FUN_1802b5700();
					pcVar7 = (code *)swi(3);
					(*pcVar7)();
					return;
				}
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15]);
					if (pBVar5->IsPurchased == false) {
						if (pBVar14 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBVar14->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->VertCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16 + 1) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11 + 1];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15]);
					if (pBVar5->IsPurchased == false) {
						if (pBStack_58 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBStack_58->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->HorzCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15]);
					if (pBVar5->IsPurchased == false) {
						if (pBVar13 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBVar13->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->HorzCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9 + 1) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15 + 1] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15 + 1]);
					if (pBVar5->IsPurchased == false) {
						if (pBStackX_20 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBStackX_20->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->CornerCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15]);
					if (((pBVar5->IsPurchased == false) && ((pBVar13 == (BaseChunkInst_o *)0x0 || (pBVar13->IsPurchased == false)))) && ((pBVar14 == (BaseChunkInst_o *)0x0 || (pBVar14->IsPurchased == false)))) {
						if (pBVar12 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBVar12->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->CornerCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16 + 1) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11 + 1];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15]);
					if (((pBVar5->IsPurchased == false) && ((pBVar13 == (BaseChunkInst_o *)0x0 || (pBVar13->IsPurchased == false)))) && ((pBStack_58 == (BaseChunkInst_o *)0x0 || (pBStack_58->IsPurchased == false)))) {
						if (pBVar10 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBVar10->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->CornerCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9 + 1) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15 + 1] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15 + 1]);
					if (((pBVar5->IsPurchased == false) && ((pBStackX_20 == (BaseChunkInst_o *)0x0 || (pBStackX_20->IsPurchased == false)))) && ((pBVar14 == (BaseChunkInst_o *)0x0 || (pBVar14->IsPurchased == false)))) {
						if (pBStack_50 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBStack_50->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				pCVar4 = this->CornerCovers;
				if (pCVar4 == (ChunkCoverObj_array_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar4->max_length <= uVar16 + 1) goto LAB_18047ad18;
				pCVar6 = pCVar4->m_Items[lVar11 + 1];
				if (pCVar6 == (ChunkCoverObj_array *)0x0) goto LAB_18047ad12;
				if (*(uint *)&pCVar6->max_length <= uVar9 + 1) goto LAB_18047ad18;
				if (pCVar6->m_Items[lVar15 + 1] != (ChunkCoverObj_o *)0x0) {
					pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pCVar6->m_Items[lVar15 + 1]);
					if (((pBVar5->IsPurchased == false) && ((pBStackX_20 == (BaseChunkInst_o *)0x0 || (pBStackX_20->IsPurchased == false)))) && ((pBStack_58 == (BaseChunkInst_o *)0x0 || (pBStack_58->IsPurchased == false)))) {
						if (pBStack_48 == (BaseChunkInst_o *)0x0) {
							bVar17 = true;
						}
						else {
							bVar17 = pBStack_48->IsPurchased == false;
						}
					}
					else {
						bVar17 = false;
					}
					if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_18047ad12;
					UnityEngine_GameObject__SetActive(pUVar8,bVar17);
				}
				uVar9 = uVar9 + 1;
				lVar15 = lVar15 + 1;
			} while ((int)uVar9 < 5);
			uVar16 = uVar16 + 1;
			lVar11 = lVar11 + 1;
			if (4 < (int)uVar16) {
				return;
			}
		} while( true );
	}

	// RVA: 0x476560 Offset: 0x475960 VA: 0x180476560
	public Vector3 GetCenterPos()
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetCenterPos(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		code *pcVar2;
		UnityEngine_Vector3_o *pUVar3;
		float fVar4;
		float fVar5;

		if (DAT_1834421d0 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834421d0 = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 != (MetaSaveData_o *)0x0) {
			fVar4 = MetaSaveData__GetCenterCol(pMVar1);
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar1 != (MetaSaveData_o *)0x0) {
				fVar5 = MetaSaveData__GetCenterRow(pMVar1);
				__return_storage_ptr__->z = 0.0;
				__return_storage_ptr__->x = fVar4 * 1.125;
				__return_storage_ptr__->y = fVar5 * 1.125;
				return __return_storage_ptr__;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pUVar3 = (UnityEngine_Vector3_o *)(*pcVar2)();
		return pUVar3;
	}

	// RVA: 0x47A150 Offset: 0x479550 VA: 0x18047A150
	public void RefreshBoardValues()
	{
		// Ghidra: void BaseGridMgr__RefreshBoardValues(BaseGridMgr_o *this, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		code *pcVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		int32_t iVar6;

		if (DAT_1834421d1 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834421d1 = '\x01';
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar1 != (MetaSaveData_o *)0x0) {
			iVar3 = MetaSaveData__GetMinCol(pMVar1);
			pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar1 != (MetaSaveData_o *)0x0) {
				iVar4 = MetaSaveData__GetMinRow(pMVar1);
				pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar1 != (MetaSaveData_o *)0x0) {
					iVar5 = MetaSaveData__GetMaxCol(pMVar1);
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar1 != (MetaSaveData_o *)0x0) {
						iVar6 = MetaSaveData__GetMaxRow(pMVar1);
						this->PlayerY = (float)(iVar4 + -1) * 1.125 + 0.28125;
						this->OutOfBoundsLeftX = (float)(iVar3 + -1) * 1.125 - 1.0;
						this->OutOfBoundsTopY = (float)iVar6 * 1.125 + 1.0;
						this->OutOfBoundsRightX = (float)iVar5 * 1.125 + 1.0;
						pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar1 != (MetaSaveData_o *)0x0) {
							iVar3 = MetaSaveData__GetMinCol(pMVar1);
							pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
							if (pMVar1 != (MetaSaveData_o *)0x0) {
								iVar4 = MetaSaveData__GetMinRow(pMVar1);
								pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar1 != (MetaSaveData_o *)0x0) {
									iVar5 = MetaSaveData__GetMaxCol(pMVar1);
									pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
									if (pMVar1 != (MetaSaveData_o *)0x0) {
										iVar6 = MetaSaveData__GetMaxRow(pMVar1);
										this->LeftBorderX = (float)iVar3 * 1.125 - 0.5625;
										this->BottomBorderY = (float)iVar4 * 1.125 - 0.5625;
										this->TopBorderY = (float)(iVar6 + -1) * 1.125 + 0.5625;
										this->RightBorderX = (float)(iVar5 + -1) * 1.125 + 0.5625;
										return;
									}
								}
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

	// RVA: 0x477FB0 Offset: 0x4773B0 VA: 0x180477FB0
	public bool IsDragging()
	{
		// Ghidra: bool BaseGridMgr__IsDragging__ICF10(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 10 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isDragging;
	}

	// RVA: 0x3E2830 Offset: 0x3E1C30 VA: 0x1803E2830
	public bool IsMouseDown()
	{
		// Ghidra: bool BaseGridMgr__IsMouseDown__ICF9(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isMouseDown;
	}

	// RVA: 0x472B10 Offset: 0x471F10 VA: 0x180472B10
	public void ClearMouseDown()
	{
		// Ghidra: void BaseGridMgr__ClearMouseDown__ICF2(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_isMouseDown = false;
		this->_isCurAimLauncherValid = false;
		return;
	}

	// RVA: 0x47CC30 Offset: 0x47C030 VA: 0x18047CC30
	public void SetMouseDown()
	{
		// Ghidra: void BaseGridMgr__SetMouseDown(BaseGridMgr_o *this, MethodInfo *method)
		this->_isMouseDown = true;
		return;
	}

	// RVA: 0x479600 Offset: 0x478A00 VA: 0x180479600
	public void NormalClickOnBuilding()
	{
		// Ghidra: void BaseGridMgr__NormalClickOnBuilding(BaseGridMgr_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		BuildingInst_o *pBVar2;
		BaseHoverPopup_o *pBVar3;
		UpgradeBuildingUI_o *pUVar4;
		BaseMgr_o *pBVar5;
		System_Collections_Generic_List_BallObj__o *pSVar6;
		AssignWorkerUI_o *__this_00;
		DialogUI_o *__this_01;
		BaseElevatorObj_o *pBVar7;
		code *pcVar8;
		bool bVar9;
		int32_t iVar10;
		BuildingInfo_o *pBVar11;

		if (DAT_1834421d2 == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BallObj>_get_Count__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UpgradeBuildingUI_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8570/*"error_rearrange_while_workers"*/);
			DAT_1834421d2 = '\x01';
		}
		pBVar1 = this->_hoverBuilding;
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			pBVar1 = this->_hoverBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_1804799ed;
			if ((pBVar1->Inst != (BuildingInst_o *)0x0) && (pBVar2 = pBVar1->Inst, pBVar2->CurState != 1)) {
				if ((pBVar1 != (BuildingObj_o *)0x0) && ((pBVar2 != (BuildingInst_o *)0x0 && (pBVar11 = BuildingInst__GetInfo(pBVar2),pBVar11 != (BuildingInfo_o *)0x0)))) {
					if ((0 < pBVar11->DLCVersion) && (bVar9 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0), !bVar9)) {
						return;
					}
					pBVar1 = this->_hoverBuilding;
					if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->Inst, pBVar2 != (BuildingInst_o *)0x0)) {
						iVar10 = pBVar2->Type;
						bVar9 = BuildingUtl__IsWorkstation(iVar10);
						if (bVar9) {
							pBVar5 = BaseMgr_TypeInfo->static_fields->I;
							if ((pBVar5 == (BaseMgr_o *)0x0) || (pSVar6 = pBVar5->ActiveBalls,pSVar6 == (System_Collections_Generic_List_BallObj__o *)0x0)) goto LAB_1804799ed;
							if (0 < pSVar6->_size) {
								__this_01 = DialogUI_TypeInfo->static_fields->I;
								if (__this_01 != (DialogUI_o *)0x0) {
									DialogUI__Show(__this_01,"error_rearrange_while_workers");
									return;
								}
								goto LAB_1804799ed;
							}
							__this_00 = AssignWorkerUI_TypeInfo->static_fields->I;
							if (__this_00 == (AssignWorkerUI_o *)0x0) goto LAB_1804799ed;
							AssignWorkerUI__Activate(__this_00,this->_hoverBuilding);
						}
						else {
							pBVar1 = this->_hoverBuilding;
							if ((pBVar1 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar1->Inst, pBVar2 == (BuildingInst_o *)0x0)) goto LAB_1804799ed;
							iVar10 = pBVar2->Type;
							iVar10 = BuildingUtl__GetTgtBaseUI(iVar10);
							if (iVar10 == 0x1b) {
								pBVar1 = this->_hoverBuilding;
								if ((pBVar1 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar1->Inst, pBVar2 == (BuildingInst_o *)0x0)) goto LAB_1804799ed;
								bVar9 = BuildingInst__CanBeUpgraded(pBVar2);
								if (!bVar9) {
									return;
								}
								pBVar3 = BaseHoverPopup_TypeInfo->static_fields->I;
								if (pBVar3 == (BaseHoverPopup_o *)0x0) goto LAB_1804799ed;
								BaseHoverPopup__HoverBuilding(pBVar3,(BuildingObj_o *)0x0);
								pUVar4 = UpgradeBuildingUI_TypeInfo->static_fields->I;
								if (pUVar4 == (UpgradeBuildingUI_o *)0x0) goto LAB_1804799ed;
								UpgradeBuildingUI__Activate(pUVar4,this->_hoverBuilding);
							}
							else {
								pBVar1 = this->_hoverBuilding;
								pBVar5 = BaseMgr_TypeInfo->static_fields->I;
								if ((pBVar1 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar1->Inst, pBVar2 == (BuildingInst_o *)0x0)) goto LAB_1804799ed;
								iVar10 = pBVar2->Type;
								iVar10 = BuildingUtl__GetTgtBaseUI(iVar10);
								if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_1804799ed;
								BaseMgr__SetState(pBVar5,iVar10,false);
							}
						}
						pBVar1 = this->_hoverBuilding;
						if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->Inst, pBVar2 != (BuildingInst_o *)0x0)) {
							BuildingInst__PlayPickupSFX(pBVar2);
							return;
						}
					}
				}
				goto LAB_1804799ed;
			}
		}
		pBVar7 = BaseElevatorObj_TypeInfo->static_fields->I;
		if (pBVar7 != (BaseElevatorObj_o *)0x0) {
			if (pBVar7->IsHovering == false) {
				return;
			}
			pBVar3 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (pBVar3 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__HoverElevator(pBVar3,false);
				pBVar5 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar5 != (BaseMgr_o *)0x0) {
					bVar9 = BaseMgr__IsElevatorUpgradeVisible(pBVar5);
					if (!bVar9) {
						return;
					}
					pUVar4 = UpgradeBuildingUI_TypeInfo->static_fields->I;
					if (pUVar4 != (UpgradeBuildingUI_o *)0x0) {
						UpgradeBuildingUI__ActivateElevator(pUVar4);
						return;
					}
				}
			}
		}
	LAB_1804799ed:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x47A090 Offset: 0x479490 VA: 0x18047A090
	public void RearrangeClickOnBuilding()
	{
		// Ghidra: void BaseGridMgr__RearrangeClickOnBuilding(BaseGridMgr_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		BaseMgr_o *__this_00;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834421d3 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421d3 = '\x01';
		}
		pBVar1 = this->_hoverBuilding;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pBVar1 = this->_hoverBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) {
	LAB_18047a143:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			if (pBVar1->Inst != (BuildingInst_o *)0x0) {
				__this_00 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_00 == (BaseMgr_o *)0x0) goto LAB_18047a143;
				BaseMgr__SetState(__this_00,10,false);
				BaseGridMgr__ClickRearrange(this,(BuildingObj_o *)0x0);
			}
		}
		return;
	}

	// RVA: 0x479A00 Offset: 0x478E00 VA: 0x180479A00
	public void NormalRightClickOnBuilding()
	{
		// Ghidra: void BaseGridMgr__NormalRightClickOnBuilding(BaseGridMgr_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		BaseHoverPopup_o *__this_00;
		BuildingInst_o *pBVar2;
		Cost_o *__this_01;
		DialogUI_o *pDVar3;
		code *pcVar4;
		bool bVar5;
		DialogArgs_o *__this_02;
		System_String_o *val;
		System_Action_o *pSVar6;

		if (DAT_1834421d4 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_CancelDismantleBuilding__);
			FUN_1802b54c0(&Method_BaseGridMgr_<NormalRightClickOnBuilding>b__85_0__);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4154/*"confirm_dismantle_building"*/);
			FUN_1802b54c0(&StringLiteral_17519/*"NUM"*/);
			DAT_1834421d4 = '\x01';
		}
		pBVar1 = this->_hoverBuilding;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pBVar1 = this->_hoverBuilding;
			if (pBVar1 != (BuildingObj_o *)0x0) {
				if (pBVar1->Inst == (BuildingInst_o *)0x0) {
					return;
				}
				this->_pendingDismantleBuilding = pBVar1;
				thunk_FUN_180331db0(&this->_pendingDismantleBuilding);
				__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
				if (__this_00 != (BaseHoverPopup_o *)0x0) {
					BaseHoverPopup__HoverBuilding(__this_00,(BuildingObj_o *)0x0);
					pBVar1 = this->_hoverBuilding;
					if ((pBVar1 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar1->Inst, pBVar2 != (BuildingInst_o *)0x0)) {
						__this_01 = pBVar2->ResourcesSpent;
						pDVar3 = DialogUI_TypeInfo->static_fields->I;
						if ((pDVar3 != (DialogUI_o *)0x0) && (__this_02 = DialogUI__CreateYesNoArgs(pDVar3,"confirm_dismantle_building"),__this_01 != (Cost_o *)0x0)) {
							bVar5 = Cost__IsEmpty(__this_01);
							if (bVar5) {
								val = BuildingUtl__GetResourceTxt(0,0);
							}
							else {
								val = (System_String_o *)__this_01->ToString() /*virtual slot 3*/;
							}
							if (__this_02 != (DialogArgs_o *)0x0) {
								DialogArgs__AddParam(__this_02,"NUM",val);
								pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
								System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_<NormalRightClickOnBuilding>b__85_0__);
								__this_02->OnOk = pSVar6;
								thunk_FUN_180331db0(&__this_02->OnOk,pSVar6);
								pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
								System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_CancelDismantleBuilding__);
								__this_02->OnCancel = pSVar6;
								thunk_FUN_180331db0(&__this_02->OnCancel,pSVar6);
								pDVar3 = DialogUI_TypeInfo->static_fields->I;
								if (pDVar3 != (DialogUI_o *)0x0) {
									DialogUI__Show(pDVar3,__this_02);
									pDVar3 = DialogUI_TypeInfo->static_fields->I;
									if (pDVar3 != (DialogUI_o *)0x0) {
										DialogUI__ClearPrevSelected(pDVar3);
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
		return;
	}

	// RVA: 0x472270 Offset: 0x471670 VA: 0x180472270
	private void CancelDismantleBuilding()
	{
		// Ghidra: void BaseGridMgr__CancelDismantleBuilding(BaseGridMgr_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		BaseHoverPopup_o *__this_00;
		code *pcVar2;

		if (DAT_1834421d5 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834421d5 = '\x01';
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 != (InputMgr_o *)0x0) {
			if (pIVar1->LastControlType != 2) {
				return;
			}
			__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_00 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__HoverBuilding(__this_00,this->_pendingDismantleBuilding);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4732C0 Offset: 0x4726C0 VA: 0x1804732C0
	private void ClickOnExpansion()
	{
		// Ghidra: void BaseGridMgr__ClickOnExpansion(BaseGridMgr_o *this, MethodInfo *method)
		BaseUI_o *pBVar1;
		SaveMgr_o *pSVar2;
		MetaSaveData_o *pMVar3;
		System_Int32_array *pSVar4;
		DialogUI_o *pDVar5;
		code *pcVar6;
		DialogArgs_o *__this_00;
		System_String_o *val;
		System_Action_o *__this_01;
		int32_t aiStackX_8 [2];

		if (DAT_1834421d6 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_ConfirmExpansion__);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4168/*"confirm_expand"*/);
			FUN_1802b54c0(&StringLiteral_5131/*"COST"*/);
			DAT_1834421d6 = '\x01';
		}
		if ((this->_curExpansionX < 0) || (this->_curExpansionY < 0)) {
			return;
		}
		pBVar1 = BaseUI_TypeInfo->static_fields->I;
		if (pBVar1 != (BaseUI_o *)0x0) {
			if (pBVar1->_isAnimatingSidebar != false) {
				return;
			}
			aiStackX_8[0] = BaseGridMgr__GetExpansionCost(this);
			pSVar2 = SaveMgr_TypeInfo->static_fields->I;
			if (((pSVar2 != (SaveMgr_o *)0x0) && (pMVar3 = pSVar2->MetaSave, pMVar3 != (MetaSaveData_o *)0x0)) && (pSVar4 = pMVar3->NumResources, pSVar4 != (System_Int32_array *)0x0)) {
				if (*(int *)&pSVar4->max_length == 0) {
					FUN_1802b5700();
					pcVar6 = (code *)swi(3);
					(*pcVar6)();
					return;
				}
				pDVar5 = DialogUI_TypeInfo->static_fields->I;
				if (pSVar4->m_Items[0] < aiStackX_8[0]) {
					if (pDVar5 == (DialogUI_o *)0x0) goto LAB_1804734b9;
					DialogUI__ShowCantAffordResource(pDVar5,0);
				}
				else {
					if (pDVar5 == (DialogUI_o *)0x0) goto LAB_1804734b9;
					__this_00 = DialogUI__CreateYesNoArgs(pDVar5,"confirm_expand");
					val = System_Int32__ToString((int32_t)aiStackX_8);
					if (__this_00 == (DialogArgs_o *)0x0) goto LAB_1804734b9;
					DialogArgs__AddParam(__this_00,"COST",val);
					__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
					System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_ConfirmExpansion__);
					__this_00->OnOk = __this_01;
					thunk_FUN_180331db0(&__this_00->OnOk,__this_01);
					pDVar5 = DialogUI_TypeInfo->static_fields->I;
					if (pDVar5 == (DialogUI_o *)0x0) goto LAB_1804734b9;
					DialogUI__Show(pDVar5,__this_00);
				}
				pDVar5 = DialogUI_TypeInfo->static_fields->I;
				if (pDVar5 != (DialogUI_o *)0x0) {
					DialogUI__ClearPrevSelected(pDVar5);
					return;
				}
			}
		}
	LAB_1804734b9:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x472310 Offset: 0x471710 VA: 0x180472310
	public void CancelRearrange()
	{
		// Ghidra: void BaseGridMgr__CancelRearrange(BaseGridMgr_o *this, MethodInfo *method)
		HarvesterHoverObj_o *__this_00;
		BuildingObj_o *x;
		System_Collections_Generic_List_BuildingObj__o *pSVar1;
		BaseMgr_o *__this_01;
		BaseUI_o *pBVar2;
		BtnPrompt_o *pBVar3;
		I2_Loc_Localize_o *__this_02;
		code *pcVar4;
		bool bVar5;
		UnityEngine_GameObject_o *__this_03;

		if (DAT_1834421d7 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3610/*"Pick Up"*/);
			DAT_1834421d7 = '\x01';
		}
		BaseGridMgr__SetHover(this,-99.0,-99.0,false);
		__this_00 = this->HarvesterHoverObj;
		if (__this_00 == (HarvesterHoverObj_o *)0x0) goto LAB_1804724d0;
		HarvesterHoverObj__Deactivate(__this_00);
		x = this->_pendingRearrangeBuilding;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			BaseGridMgr__ClearRearrange(this);
		}
		else {
			pSVar1 = this->_multiSelectedBuildings;
			if (pSVar1 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804724d0;
			if (pSVar1->_size < 1) {
				__this_01 = BaseMgr_TypeInfo->static_fields->I;
				if (__this_01 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(__this_01,0,false);
					return;
				}
				goto LAB_1804724d0;
			}
			BaseGridMgr__ClearMultiSelect(this);
		}
		pBVar2 = BaseUI_TypeInfo->static_fields->I;
		if (((pBVar2 != (BaseUI_o *)0x0) && (pBVar3 = pBVar2->PromptPickUp, pBVar3 != (BtnPrompt_o *)0x0)) && (__this_02 = pBVar3->LocLabel, __this_02 != (I2_Loc_Localize_o *)0x0)) {
			I2_Loc_Localize__SetTerm__ICF2(__this_02,"Pick Up");
			pBVar2 = BaseUI_TypeInfo->static_fields->I;
			if ((pBVar2 != (BaseUI_o *)0x0) && (pBVar3 = pBVar2->PromptRotate, pBVar3 != (BtnPrompt_o *)0x0)) {
				__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar3);
				if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(__this_03,false);
					pBVar2 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar2 != (BaseUI_o *)0x0) {
						BaseUI__RefreshBuildBtn(pBVar2);
						return;
					}
				}
			}
		}
	LAB_1804724d0:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x472D80 Offset: 0x472180 VA: 0x180472D80
	public void ClearRearrange()
	{
		// Ghidra: void BaseGridMgr__ClearRearrange(BaseGridMgr_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_Quaternion_StaticFields *pUVar1;
		System_Collections_Generic_List_BuildingInst__o *pSVar2;
		PoolMgr_o *pPVar3;
		BuildingMeshObj_o *__this_00;
		InputMgr_o *pIVar4;
		code *pcVar5;
		bool bVar6;
		System_Collections_Generic_List_BuildingObj__o *pSVar7;
		UnityEngine_Component_o *pUVar8;
		UnityEngine_Transform_o *pUVar9;
		BuildingObj_o *pBVar10;
		BuildingInst_o *b;
		int64_t iVar11;
		UnityEngine_GameObject_o *__this_01;
		int32_t index;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_1834421d8 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421d8 = '\x01';
		}
		pSVar7 = this->_multiSelectedBuildings;
		if (pSVar7 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			if (pSVar7->_size == 0) {
				pBVar10 = this->_placePreview;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pPVar3 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar3 == (PoolMgr_o *)0x0) goto LAB_1804732b5;
					PoolMgr__RemoveBuilding(pPVar3,this->_placePreview);
				}
				pBVar10 = this->_pendingRearrangePlaceholder;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pPVar3 = PoolMgr_TypeInfo->static_fields->I;
					if (pPVar3 == (PoolMgr_o *)0x0) goto LAB_1804732b5;
					PoolMgr__RemoveBuilding(pPVar3,this->_pendingRearrangePlaceholder);
					this->_pendingRearrangePlaceholder = (BuildingObj_o *)0x0;
					thunk_FUN_180331db0(&this->_pendingRearrangePlaceholder);
				}
				pBVar10 = this->_pendingRearrangeBuilding;
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					pBVar10 = this->_pendingRearrangeBuilding;
					if ((pBVar10 == (BuildingObj_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar10),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804732b5;
					UnityEngine_GameObject__SetActive(__this_01,true);
					pBVar10 = this->_pendingRearrangeBuilding;
					if (pBVar10 == (BuildingObj_o *)0x0) goto LAB_1804732b5;
					BuildingObj__Init(this->_pendingRearrangeBuilding,pBVar10->Inst,false);
					pBVar10 = this->_pendingRearrangeBuilding;
					if (pBVar10 == (BuildingObj_o *)0x0) goto LAB_1804732b5;
					BuildingObj__ClearOutline(pBVar10);
					pBVar10 = this->_pendingRearrangeBuilding;
					if ((pBVar10 == (BuildingObj_o *)0x0) || (__this_00 = pBVar10->MeshObj, __this_00 == (BuildingMeshObj_o *)0x0)) goto LAB_1804732b5;
					BuildingMeshObj__AnimateSurroundings(__this_00,0.0,1.0);
					this->_pendingRearrangeBuilding = (BuildingObj_o *)0x0;
					thunk_FUN_180331db0(&this->_pendingRearrangeBuilding,0);
				}
	LAB_18047321d:
				this->_pendingRearrangeBuilding = (BuildingObj_o *)0x0;
				thunk_FUN_180331db0(&this->_pendingRearrangeBuilding,0);
				this->_placePreview = (BuildingObj_o *)0x0;
				thunk_FUN_180331db0(&this->_placePreview,0);
				pIVar4 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar4 != (InputMgr_o *)0x0) {
					if (pIVar4->LastControlType != 2) {
						BaseGridMgr__SetHover(this,this->_hoverX,this->_hoverY,true);
					}
					return;
				}
			}
			else {
				handle._id = (MEC_CoroutineHandle_Fields)this->_multiSelectRoutine._id;
				MEC_Timing__KillCoroutines(handle);
				pSVar7 = this->_multiSelectedBuildings;
				index = 0;
				if (pSVar7 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					while( true ) {
						if (pSVar7->_size <= index) goto LAB_18047321d;
						pSVar7 = this->_multiSelectedBuildings;
						if (((pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pUVar8 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pUVar8 == (UnityEngine_Component_o *)0x0)) || (pUVar9 = UnityEngine_Component__get_transform(pUVar8),pUVar9 == (UnityEngine_Transform_o *)0x0)) break;
						UnityEngine_Transform__SetParent__ICF2(pUVar9,(UnityEngine_Transform_o *)0x0);
						pSVar7 = this->_multiSelectedBuildings;
						if ((pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pUVar8 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pUVar8 == (UnityEngine_Component_o *)0x0)) break;
						pUVar9 = UnityEngine_Component__get_transform(pUVar8);
						if (DAT_183441ca0 == '\0') {
							FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
							DAT_183441ca0 = '\x01';
						}
						pUVar1 = UnityEngine_Quaternion_TypeInfo->static_fields;
						if (pUVar9 == (UnityEngine_Transform_o *)0x0) break;
						aUStack_28[0].r = (pUVar1->identityQuaternion).x;
						aUStack_28[0].g = (pUVar1->identityQuaternion).y;
						aUStack_28[0].b = (pUVar1->identityQuaternion).z;
						aUStack_28[0].a = (pUVar1->identityQuaternion).w;
						UnityEngine_Transform__set_localRotation(pUVar9,(UnityEngine_Quaternion_o *)aUStack_28);
						pBVar10 = this->_pendingRearrangeBuilding;
						bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
						if (bVar6) {
							pSVar2 = this->_multiSelectedOGInst;
							if (pSVar2 == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
							if (index < pSVar2->_size) {
								pSVar7 = this->_multiSelectedBuildings;
								if (pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
								pBVar10 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
								pSVar2 = this->_multiSelectedOGInst;
								if ((pSVar2 == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (b = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),pBVar10 == (BuildingObj_o *)0x0)) break;
								BuildingObj__Init(pBVar10,b,false);
								pSVar7 = this->_multiSelectedBuildings;
								if (pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
								if (pSVar7->_size < 0xb) {
									iVar11 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
									if ((iVar11 == 0) || (*(BuildingInst_o **)(iVar11 + 0x20) == (BuildingInst_o *)0x0)) break;
									BuildingInst__PlayPlacementVFX(*(BuildingInst_o **)(iVar11 + 0x20));
								}
							}
						}
						pSVar7 = this->_multiSelectedBuildings;
						if ((pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar10 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pBVar10 == (BuildingObj_o *)0x0)) break;
						aUStack_28[0].r = 1.0;
						aUStack_28[0].g = 0.9215686;
						aUStack_28[0].b = 0.01568628;
						aUStack_28[0].a = 1.0;
						BuildingObj__SetOutline(pBVar10,aUStack_28);
						pSVar7 = this->_multiSelectedBuildings;
						index = index + 1;
						if (pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
					}
				}
			}
		}
	LAB_1804732b5:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x4734D0 Offset: 0x4728D0 VA: 0x1804734D0
	public void ClickRearrange(BuildingObj tgtBld)
	{
		// Ghidra: void BaseGridMgr__ClickRearrange(BaseGridMgr_o *this, BuildingObj_o *tgtBld, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		BuildingInst_o *pBVar3;
		BuildingMgr_o *pBVar4;
		PoolMgr_o *pPVar5;
		System_Collections_Generic_List_BuildingInst__o *pSVar6;
		UnityEngine_Vector3_StaticFields *pUVar7;
		System_Collections_Generic_List_BuildingObj__o *__this_00;
		BuildingMeshObj_o *pBVar8;
		BaseCamMgr_o *pBVar9;
		SaveMgr_o *__this_01;
		MetaSaveData_o *pMVar10;
		BaseUI_o *pBVar11;
		BtnPrompt_o *pBVar12;
		I2_Loc_Localize_o *pIVar13;
		InputMgr_o *pIVar14;
		BaseHoverPopup_o *pBVar15;
		BuildingInst_array *pBVar16;
		UnityEngine_Behaviour_o *pUVar17;
		BaseScaffoldObj_o *pBVar18;
		SerializedObjectPool_T__o *__this_02;
		UnityEngine_Object_o *x;
		UnityEngine_Renderer_o *__this_03;
		CamMgr_o *pCVar19;
		code *pcVar20;
		float fVar21;
		MethodInfo *pMVar22;
		bool bVar23;
		UnityEngine_Transform_o *pUVar24;
		UnityEngine_Vector3_o *pUVar25;
		UnityEngine_GameObject_o *pUVar26;
		BuildingInst_o *pBVar27;
		BuildingObj_o *pBVar28;
		int64_t iVar29;
		BuildingObj_o *pBVar30;
		UnityEngine_Component_o *__this_04;
		System_Collections_Generic_List_BuildingObj__o *pSVar31;
		UnityEngine_Vector2Int_o UVar32;
		UnityEngine_Transform_o *p;
		BuildingInfo_o *pBVar33;
		System_String_o *pSVar34;
		int iVar35;
		System_String_o *pSVar36;
		int32_t iVar37;
		float fVar38;
		float fVar39;
		float fVar40;
		undefined8 uVar41;
		UnityEngine_Vector3_o UStack_98;
		UnityEngine_Vector3_o UStack_88;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Color_o aUStack_68 [4];

		if (DAT_1834421d9 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingInst_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_Get__);
			FUN_1802b54c0(&StringLiteral_10259/*"swap buildings are still pending.. canceling"*/);
			FUN_1802b54c0(&StringLiteral_3610/*"Pick Up"*/);
			FUN_1802b54c0(&StringLiteral_3680/*"Place"*/);
			DAT_1834421d9 = '\x01';
		}
		if (this->_isRotatingMultiselect != false) {
			return;
		}
		pBVar30 = this->_placePreview;
		bVar23 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar30,(UnityEngine_Object_o *)0x0);
		if (!bVar23) {
			pBVar30 = this->_pendingRearrangeBuilding;
			bVar23 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar30,(UnityEngine_Object_o *)0x0);
			if (!bVar23) {
				bVar23 = BaseGridMgr__CanBuildPlacePreview(this);
				if (!bVar23) {
					return;
				}
				pBVar30 = this->_placePreview;
				if ((pBVar30 != (BuildingObj_o *)0x0) && (pBVar3 = pBVar30->Inst, pBVar3 != (BuildingInst_o *)0x0)) {
					iVar37 = pBVar3->Rotation;
					fVar38 = ((pBVar30->Inst)->fields).X;
					fVar39 = ((pBVar30->Inst)->fields).Y;
					pSVar31 = this->_multiSelectedBuildings;
					if (pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
						if (pSVar31->_size < 1) {
							if (pBVar30->_isMoving != false) {
								return;
							}
							if (pBVar30->_isRotating != false) {
								return;
							}
							pSVar31 = this->_pendingSwapBuildings;
							if (pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
								if (0 < pSVar31->_size) {
									UnityEngine_Debug__Log((Il2CppObject *)"swap buildings are still pending.. canceling");
									return;
								}
								pBVar30 = this->_pendingRearrangeBuilding;
								if ((pBVar30 != (BuildingObj_o *)0x0) && (pBVar4 = BuildingMgr_TypeInfo->static_fields->I, pBVar4 != (BuildingMgr_o *)0x0)) {
									BuildingMgr__RegisterBuildingToChunk(pBVar4,pBVar30->Inst,false);
									pBVar30 = this->_pendingRearrangeBuilding;
									if (pBVar30 != (BuildingObj_o *)0x0) {
										pBVar28 = this->_placePreview;
										pBVar3 = pBVar30->Inst;
										if ((pBVar28 != (BuildingObj_o *)0x0) && (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar28),pUVar24 != (UnityEngine_Transform_o *)0x0)) {
											pUVar25 = UnityEngine_Transform__get_position(&UStack_98,pUVar24);
											if (pBVar3 != (BuildingInst_o *)0x0) {
												pBVar3->X = pUVar25->x;
												pBVar30 = this->_pendingRearrangeBuilding;
												if (pBVar30 != (BuildingObj_o *)0x0) {
													pBVar28 = this->_placePreview;
													pBVar3 = pBVar30->Inst;
													if ((pBVar28 != (BuildingObj_o *)0x0) && (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar28),pUVar24 != (UnityEngine_Transform_o *)0x0)) {
														pUVar25 = UnityEngine_Transform__get_position(&UStack_98,pUVar24);
														if (pBVar3 != (BuildingInst_o *)0x0) {
															pBVar3->Y = pUVar25->y;
															pBVar30 = this->_pendingRearrangeBuilding;
															if ((pBVar30 != (BuildingObj_o *)0x0) && (pBVar3 = pBVar30->Inst, pBVar3 != (BuildingInst_o *)0x0)) {
																pBVar3->Rotation = iVar37;
																pBVar30 = this->_pendingRearrangeBuilding;
																if (pBVar30 != (BuildingObj_o *)0x0) {
																	BuildingObj__SetRot(pBVar30,iVar37);
																	pPVar5 = PoolMgr_TypeInfo->static_fields->I;
																	if (pPVar5 != (PoolMgr_o *)0x0) {
																		PoolMgr__RemoveBuilding(pPVar5,this->_placePreview);
																		this->_placePreview = (BuildingObj_o *)0x0;
																		thunk_FUN_180331db0(&this->_placePreview);
																		pBVar30 = this->_pendingRearrangePlaceholder;
																		bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar30,(UnityEngine_Object_o *)0x0);
																		if (bVar23) {
																			pPVar5 = PoolMgr_TypeInfo->static_fields->I;
																			if (pPVar5 == (PoolMgr_o *)0x0) goto LAB_180474e79;
																			PoolMgr__RemoveBuilding(pPVar5,this->_pendingRearrangePlaceholder);
																			this->_pendingRearrangePlaceholder = (BuildingObj_o *)0x0;
																			thunk_FUN_180331db0(&this->_pendingRearrangePlaceholder,0);
																		}
																		pBVar30 = this->_pendingRearrangeBuilding;
																		if ((pBVar30 != (BuildingObj_o *)0x0) && (pBVar4 = BuildingMgr_TypeInfo->static_fields->I,pBVar4 != (BuildingMgr_o *)0x0)) {
																			BuildingMgr__RegisterBuildingToChunk(pBVar4,pBVar30->Inst,true);
																			pBVar30 = this->_pendingRearrangeBuilding;
																			if (pBVar30 != (BuildingObj_o *)0x0) {
																				BuildingObj__Init(this->_pendingRearrangeBuilding,pBVar30->Inst,false);
																				pBVar30 = this->_pendingRearrangeBuilding;
																				if ((pBVar30 != (BuildingObj_o *)0x0) && (pBVar3 = pBVar30->Inst,pBVar3 != (BuildingInst_o *)0x0)) {
																					BuildingInst__PlayPlacementSFX(pBVar3);
																					pBVar30 = this->_pendingRearrangeBuilding;
																					if ((pBVar30 != (BuildingObj_o *)0x0) && (pBVar3 = pBVar30->Inst,pBVar3 != (BuildingInst_o *)0x0)) {
																						BuildingInst__PlayPlacementVFX(pBVar3);
																						pBVar30 = this->_pendingRearrangeBuilding;
																						if ((pBVar30 != (BuildingObj_o *)0x0) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar30),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
																							UnityEngine_GameObject__SetActive(pUVar26,true);
																							BaseGridMgr__ClearCharsTouchingBuilding(this,this->_pendingRearrangeBuilding);
	LAB_180473d98:
																							iVar35 = 0;
																							pSVar31 = this->_activeSwapBuildings;
																							if (pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
																								if (pSVar31->_size < 1) {
	LAB_180473f61:
																									pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
																									if (pBVar9 != (BaseCamMgr_o *)0x0) {
																										(*(pBVar9->klass->vtable)._10_ShakeScreen.methodPtr)();
																										this->_pendingRearrangeBuilding = (BuildingObj_o *)0x0;
																										thunk_FUN_180331db0(&this->_pendingRearrangeBuilding);
																										__this_01 = SaveMgr_TypeInfo->static_fields->I;
																										if (__this_01 != (SaveMgr_o *)0x0) {
																											SaveMgr__MarkMetaDirty(__this_01);
																											if ((fVar38 != this->_hoverX) || (fVar39 != this->_hoverY)) {
																												pMVar10 = MetaSaveData_TypeInfo->static_fields->I;
																												if (pMVar10 == (MetaSaveData_o *)0x0) goto LAB_180474e79;
																												pMVar10->ShouldRecalculateLaunchers = true;
																											}
																											pBVar11 = BaseUI_TypeInfo->static_fields->I;
																											if (((pBVar11 != (BaseUI_o *)0x0) && (pBVar12 = pBVar11->PromptPickUp,pBVar12 != (BtnPrompt_o *)0x0)) && (pIVar13 = pBVar12->LocLabel,pIVar13 != (I2_Loc_Localize_o *)0x0)) {
																												I2_Loc_Localize__SetTerm__ICF2(pIVar13,"Pick Up");
																												pBVar11 = BaseUI_TypeInfo->static_fields->I;
																												if (((pBVar11 != (BaseUI_o *)0x0) && (pBVar12 = pBVar11->PromptRotate,pBVar12 != (BtnPrompt_o *)0x0)) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar12),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
																											UnityEngine_GameObject__SetActive(pUVar26,false);
																											pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
																											if (pBVar4 != (BuildingMgr_o *)0x0) {
																												BuildingMgr__CalculateBonuses(pBVar4);
																												pIVar14 = InputMgr_TypeInfo->static_fields->I;
																												if (pIVar14 != (InputMgr_o *)0x0) {
																													if (pIVar14->LastControlType != 2) {
																														BaseGridMgr__SetHover(this,this->_hoverX,this->_hoverY,true);
																														return;
																													}
																													pBVar15 = BaseHoverPopup_TypeInfo->static_fields->I;
																													if (pBVar15 != (BaseHoverPopup_o *)0x0) {
																														BaseHoverPopup__ClearHover(pBVar15);
																														pBVar11 = BaseUI_TypeInfo->static_fields->I;
																														if (pBVar11 != (BaseUI_o *)0x0) {
																															BaseUI__RefreshBuildBtn(pBVar11);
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
																								else {
																									while (__this_00 = this->_activeSwapBuildings,iVar35 < pSVar31->_size) {
																										if (((__this_00 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar30 = (BuildingObj_o *)

																										System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar35,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pBVar30 == (BuildingObj_o *)0x0)) || (pBVar4 = BuildingMgr_TypeInfo->static_fields->I,pBVar4 == (BuildingMgr_o *)0x0)) goto LAB_180474e79;
																										BuildingMgr__RegisterBuildingToChunk(pBVar4,pBVar30->Inst,false);
																										pBVar3 = pBVar30->Inst;
																										pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
																										if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_180474e79;
																										pUVar25 = UnityEngine_Transform__get_position(&UStack_78,pUVar24);
																										if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180474e79;
																										pBVar3->X = pUVar25->x;
																										pBVar3 = pBVar30->Inst;
																										pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
																										if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_180474e79;
																										pUVar25 = UnityEngine_Transform__get_position(&UStack_88,pUVar24);
																										if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180474e79;
																										pBVar3->Y = pUVar25->y;
																										pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
																										if (pBVar4 == (BuildingMgr_o *)0x0) goto LAB_180474e79;
																										BuildingMgr__RegisterBuildingToChunk(pBVar4,pBVar30->Inst,true);
																										BuildingObj__Init(pBVar30,pBVar30->Inst,false);
																										BuildingObj__ClearOutline(pBVar30);
																										bVar23 = BuildingObj__HasMesh(pBVar30);
																										if (bVar23) {
																											pBVar3 = pBVar30->Inst;
																											if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180474e79;
																											pBVar8 = pBVar30->MeshObj;
																											if (pBVar3->CurState == 0) {
																												if (pBVar8 == (BuildingMeshObj_o *)0x0) goto LAB_180474e79;
																												BuildingMeshObj__ResetMaterial(pBVar8);
																											}
																											else {
																												if (pBVar8 == (BuildingMeshObj_o *)0x0) goto LAB_180474e79;
																												BuildingMeshObj__SetMaterial(pBVar8,3);
																											}
																										}
																										pSVar31 = this->_activeSwapBuildings;
																										iVar35 = iVar35 + 1;
																										if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180474e79;
																									}
																									if (__this_00 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
																										iVar35 = __this_00->_size;
																										piVar1 = &__this_00->_version;
																										*piVar1 = *piVar1 + 1;
																										__this_00->_size = 0;
																										if (0 < iVar35) {
																											System_Array__Clear((System_Array_o *)__this_00->_items,0,iVar35);
																										}
																										goto LAB_180473f61;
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
						else if (((pBVar30->Inst != (BuildingInst_o *)0x0) && (pBVar30 = this->_placePreview, pBVar30 != (BuildingObj_o *)0x0)) && (pBVar30->Inst != (BuildingInst_o *)0x0)) {
							pSVar31 = this->_multiSelectedBuildings;
							iVar37 = 0;
							if (pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
								while( true ) {
									if (pSVar31->_size <= iVar37) {
										this->_placePreview = (BuildingObj_o *)0x0;
										thunk_FUN_180331db0(&this->_placePreview);
										goto LAB_180473d98;
									}
									pSVar31 = this->_multiSelectedBuildings;
									if ((pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar30 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar31,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pBVar30 == (BuildingObj_o *)0x0)) break;
									pSVar6 = this->_multiSelectedOGInst;
									pBVar3 = pBVar30->Inst;
									if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
									pBVar27 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
									pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
									if (((pBVar4 == (BuildingMgr_o *)0x0) || (BuildingMgr__RegisterBuildingToChunk(pBVar4,pBVar27,false),pBVar3 == (BuildingInst_o *)0x0)) || (pBVar27 == (BuildingInst_o *)0x0)) break;
									pBVar27->Rotation = pBVar3->Rotation;
									pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
									if (pUVar24 == (UnityEngine_Transform_o *)0x0) break;
									pUVar25 = UnityEngine_Transform__get_position(&UStack_88,pUVar24);
									pBVar27->X = pUVar25->x;
									pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
									if (pUVar24 == (UnityEngine_Transform_o *)0x0) break;
									pUVar25 = UnityEngine_Transform__get_position(&UStack_78,pUVar24);
									pBVar27->Y = pUVar25->y;
									pBVar4 = BuildingMgr_TypeInfo->static_fields->I;
									if (pBVar4 == (BuildingMgr_o *)0x0) break;
									BuildingMgr__RegisterBuildingToChunk(pBVar4,pBVar27,true);
									BuildingObj__Init(pBVar30,pBVar27,false);
									BuildingInst__PlayPlacementSFX(pBVar27);
									pSVar31 = this->_multiSelectedBuildings;
									if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
									if (pSVar31->_size < 0xb) {
										BuildingInst__PlayPlacementVFX(pBVar27);
									}
									pSVar31 = this->_multiSelectedBuildings;
									if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
									pBVar28 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar31,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
									BaseGridMgr__ClearCharsTouchingBuilding(this,pBVar28);
									aUStack_68[0].r = 1.0;
									aUStack_68[0].g = 0.9215686;
									aUStack_68[0].b = 0.01568628;
									aUStack_68[0].a = 1.0;
									BuildingObj__SetOutline(pBVar30,aUStack_68);
									pSVar31 = this->_multiSelectedBuildings;
									if ((pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar28 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar31,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pBVar28 == (BuildingObj_o *)0x0)) break;
									bVar23 = BuildingObj__HasMesh(pBVar28);
									if (bVar23) {
										pSVar31 = this->_multiSelectedBuildings;
										if (((pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar29 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar31,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), iVar29 == 0)) || (*(longlong *)(iVar29 + 0x20) == 0)) break;
										if (*(int *)(*(longlong *)(iVar29 + 0x20) + 0x3c) == 0) {
											pBVar8 = pBVar30->MeshObj;
											if (pBVar8 == (BuildingMeshObj_o *)0x0) break;
											BuildingMeshObj__ResetMaterial(pBVar8);
											pBVar8 = pBVar30->MeshObj;
											if (pBVar8 == (BuildingMeshObj_o *)0x0) break;
											BuildingMeshObj__SetVFXEnabled(pBVar8,true);
										}
									}
									pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
									if (pUVar24 == (UnityEngine_Transform_o *)0x0) break;
									UnityEngine_Transform__SetParent__ICF2(pUVar24,(UnityEngine_Transform_o *)0x0);
									pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
									if (DAT_183441b81 == '\0') {
										FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
										DAT_183441b81 = '\x01';
									}
									pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
									if (pUVar24 == (UnityEngine_Transform_o *)0x0) break;
									UStack_98.x = (pUVar7->zeroVector).x;
									UStack_98.y = (pUVar7->zeroVector).y;
									UStack_98.z = (pUVar7->zeroVector).z;
									UnityEngine_Transform__set_localEulerAngles(pUVar24,&UStack_98);
									pSVar31 = this->_multiSelectedBuildings;
									iVar37 = iVar37 + 1;
									if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
								}
							}
						}
					}
				}
				goto LAB_180474e79;
			}
		}
		bVar23 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)tgtBld,(UnityEngine_Object_o *)0x0);
		if (bVar23) {
			tgtBld = this->_hoverBuilding;
		}
		bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)tgtBld,(UnityEngine_Object_o *)0x0);
		pSVar34 = (System_String_o *)0x0;
		if (bVar23) {
			pSVar31 = this->_multiSelectedBuildings;
			if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180474e79;
			if (0 < pSVar31->_size) {
				bVar23 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar31,(Il2CppObject *)tgtBld,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
				if (!bVar23) {
					BaseGridMgr__ClearMultiSelect(this);
					return;
				}
				pBVar11 = BaseUI_TypeInfo->static_fields->I;
				if (((pBVar11 != (BaseUI_o *)0x0) && (pBVar12 = pBVar11->PromptUpgradeMultiple, pBVar12 != (BtnPrompt_o *)0x0)) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar12),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar26,false);
					pBVar11 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar11 != (BaseUI_o *)0x0) && (pBVar12 = pBVar11->PromptDismantleMultiple, pBVar12 != (BtnPrompt_o *)0x0)) && (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar12),pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar26,false);
						pSVar6 = this->_multiSelectedOGInst;
						if (pSVar6 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
							iVar37 = pSVar6->_size;
							piVar1 = &pSVar6->_version;
							*piVar1 = *piVar1 + 1;
							pSVar6->_size = 0;
							if (0 < iVar37) {
								System_Array__Clear((System_Array_o *)pSVar6->_items,0,iVar37);
							}
							pSVar31 = this->_multiSelectedBuildings;
							if (((pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) && (__this_04 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar31,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), __this_04 != (UnityEngine_Component_o *)0x0)) && (pUVar24 = UnityEngine_Component__get_transform(__this_04),pUVar24 != (UnityEngine_Transform_o *)0x0)) {
								pUVar25 = UnityEngine_Transform__get_position(&UStack_78,pUVar24);
								UStack_98.x = pUVar25->x;
								UStack_98.y = pUVar25->y;
								UStack_98.z = pUVar25->z;
								pSVar31 = this->_multiSelectedBuildings;
								this->_minMultiSelectedOGBounds.y = UStack_98.y;
								this->_maxMultiSelectedOGBounds.y = UStack_98.y;
								this->_minMultiSelectedOGBounds.x = (float)UStack_98._0_8_;
								this->_maxMultiSelectedOGBounds.x = (float)UStack_98._0_8_;
								pSVar36 = pSVar34;
								if (pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
									while( true ) {
										iVar35 = (int)pSVar36;
										if (pSVar31->_size <= iVar35) goto LAB_18047467f;
										pSVar31 = this->_multiSelectedBuildings;
										if ((pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar30 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar31,iVar35,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pBVar30 == (BuildingObj_o *)0x0)) break;
										pBVar3 = pBVar30->Inst;
										pBVar27 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
										BuildingInst___ctor(pBVar27,pBVar3);
										if (pBVar27 == (BuildingInst_o *)0x0) break;
										pBVar27->Obj = pBVar30;
										thunk_FUN_180331db0(&pBVar27->Obj,pBVar30);
										pMVar22 = Method_System_Collections_Generic_List<BuildingInst>_Add__;
										pSVar6 = this->_multiSelectedOGInst;
										pBVar3 = pBVar30->Inst;
										if (pSVar6 == (System_Collections_Generic_List_BuildingInst__o *)0x0) break;
										piVar1 = &pSVar6->_version;
										*piVar1 = *piVar1 + 1;
										pBVar16 = pSVar6->_items;
										if (pBVar16 == (BuildingInst_array *)0x0) break;
										uVar2 = pSVar6->_size;
										if (uVar2 < *(uint *)&pBVar16->max_length) {
											pSVar6->_size = uVar2 + 1;
											if (*(uint *)&pBVar16->max_length <= uVar2) {
												FUN_1802b5700();
												pcVar20 = (code *)swi(3);
												(*pcVar20)();
												return;
											}
											pBVar16->m_Items[(int)uVar2] = pBVar3;
											thunk_FUN_180331db0(pBVar16->m_Items + (int)uVar2);
										}
										else {
											System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar6,(Il2CppObject *)pBVar3,(MethodInfo_13CF940 *)pMVar22->klass->rgctx_data[0xe].method);
										}
										pBVar3 = pBVar30->Inst;
										if (pBVar3 == (BuildingInst_o *)0x0) break;
										UVar32 = BuildingInst__GetTileSize(pBVar3);
										pBVar3 = pBVar30->Inst;
										if (pBVar3 == (BuildingInst_o *)0x0) break;
										fVar39 = pBVar3->X - (float)UVar32.m_X * 0.5 * 1.125;
										fVar38 = this->_minMultiSelectedOGBounds.x;
										if (fVar39 <= fVar38) {
											fVar38 = fVar39;
										}
										this->_minMultiSelectedOGBounds.x = fVar38;
										if (pBVar3 == (BuildingInst_o *)0x0) break;
										fVar39 = pBVar3->Y - (float)UVar32.m_Y * 0.5 * 1.125;
										fVar38 = this->_minMultiSelectedOGBounds.y;
										if (fVar39 <= fVar38) {
											fVar38 = fVar39;
										}
										this->_minMultiSelectedOGBounds.y = fVar38;
										if (pBVar3 == (BuildingInst_o *)0x0) break;
										fVar38 = this->_maxMultiSelectedOGBounds.x;
										fVar39 = (float)UVar32.m_X * 0.5 * 1.125 + pBVar3->X;
										if (fVar38 <= fVar39) {
											fVar38 = fVar39;
										}
										this->_maxMultiSelectedOGBounds.x = fVar38;
										if (pBVar3 == (BuildingInst_o *)0x0) break;
										fVar38 = this->_maxMultiSelectedOGBounds.y;
										fVar39 = (float)UVar32.m_Y * 0.5 * 1.125 + pBVar3->Y;
										if (fVar38 <= fVar39) {
											fVar38 = fVar39;
										}
										this->_maxMultiSelectedOGBounds.y = fVar38;
										pBVar30->Inst = pBVar27;
										thunk_FUN_180331db0(&pBVar30->Inst);
										pUVar17 = (UnityEngine_Behaviour_o *)pBVar30->Col;
										if (pUVar17 == (UnityEngine_Behaviour_o *)0x0) break;
										UnityEngine_Behaviour__set_enabled(pUVar17,false);
										bVar23 = BuildingObj__HasMesh(pBVar30);
										if (bVar23) {
											pBVar8 = pBVar30->MeshObj;
											if (pBVar8 == (BuildingMeshObj_o *)0x0) break;
											BuildingMeshObj__SetMaterial(pBVar8,2);
											pBVar18 = pBVar30->Scaffold;
											bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar18,(UnityEngine_Object_o *)0x0);
											if (bVar23) {
												pBVar18 = pBVar30->Scaffold;
												if ((pBVar18 == (BaseScaffoldObj_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar18), pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
												UnityEngine_GameObject__SetActive(pUVar26,false);
											}
											pSVar31 = this->_multiSelectedBuildings;
											if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
											if (pSVar31->_size < 0xb) {
												pBVar3 = pBVar30->Inst;
												if (pBVar3 == (BuildingInst_o *)0x0) break;
												BuildingInst__PlayPickupVFX(pBVar3);
											}
										}
										pBVar3 = pBVar30->Inst;
										if (pBVar3 == (BuildingInst_o *)0x0) break;
										BuildingInst__PlayPickupSFX(pBVar3);
										pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
										if ((tgtBld == (BuildingObj_o *)0x0) || (p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)tgtBld),pUVar24 == (UnityEngine_Transform_o *)0x0)) break;
										UnityEngine_Transform__SetParent__ICF2(pUVar24,p);
										pSVar31 = this->_multiSelectedBuildings;
										pSVar36 = (System_String_o *)(ulonglong)(iVar35 + 1);
										if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
									}
								}
							}
						}
					}
				}
				goto LAB_180474e79;
			}
	LAB_18047467f:
			this->_pendingRearrangeBuilding = tgtBld;
			thunk_FUN_180331db0(&this->_pendingRearrangeBuilding);
			pBVar30 = this->_pendingRearrangeBuilding;
			if ((pBVar30 == (BuildingObj_o *)0x0) || (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30),pUVar24 == (UnityEngine_Transform_o *)0x0)) goto LAB_180474e79;
			pUVar25 = UnityEngine_Transform__get_position(&UStack_78,pUVar24);
			fVar38 = this->_hoverX;
			fVar39 = this->_hoverY;
			fVar40 = pUVar25->z;
			fVar21 = pUVar25->y;
			this->_pendingRearrangeBuildingOGPos.x = pUVar25->x;
			this->_pendingRearrangeBuildingOGPos.y = fVar21;
			this->_pendingRearrangeBuildingOGPos.z = fVar40;
			pBVar30 = this->_pendingRearrangeBuilding;
			if ((pBVar30 == (BuildingObj_o *)0x0) || (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30),pUVar24 == (UnityEngine_Transform_o *)0x0)) goto LAB_180474e79;
			pUVar25 = UnityEngine_Transform__get_position(&UStack_78,pUVar24);
			uVar41._0_4_ = pUVar25->x;
			uVar41._4_4_ = pUVar25->y;
			fVar40 = pUVar25->z;
			uVar41 = CONCAT44(fVar39 - (float)((ulonglong)uVar41 >> 0x20),fVar38 - (float)uVar41);
			this->_placePreviewOffset.x = (float)(int)uVar41;
			this->_placePreviewOffset.y = (float)(int)((ulonglong)uVar41 >> 0x20);
			this->_placePreviewOffset.z = 0.0 - fVar40;
			if ((tgtBld == (BuildingObj_o *)0x0) || (pBVar3 = tgtBld->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_180474e79;
			UVar32 = BuildingInst__GetTileSize(pBVar3);
			fVar38 = this->_placePreviewOffset.x;
			fVar40 = (float)UVar32.m_X * 0.5;
			fVar39 = (float)-UVar32.m_X * 0.5;
			if ((fVar39 <= fVar38) && (fVar39 = fVar38, fVar40 < fVar38)) {
				fVar39 = fVar40;
			}
			this->_placePreviewOffset.x = fVar39;
			fVar38 = this->_placePreviewOffset.y;
			fVar39 = (float)-UVar32.m_Y * 0.5;
			fVar40 = (float)UVar32.m_Y * 0.5;
			if ((fVar39 <= fVar38) && (fVar39 = fVar38, fVar40 < fVar38)) {
				fVar39 = fVar40;
			}
			this->_placePreviewOffset.y = fVar39;
			pSVar31 = this->_multiSelectedBuildings;
			if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180474e79;
			if (pSVar31->_size == 0) {
				pBVar30 = this->_pendingRearrangeBuilding;
				if ((pBVar30 == (BuildingObj_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar30),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180474e79;
				UnityEngine_GameObject__SetActive(pUVar26,false);
			}
			pBVar30 = this->_pendingRearrangeBuilding;
			if (pBVar30 == (BuildingObj_o *)0x0) goto LAB_180474e79;
			bVar23 = BuildingObj__HasMesh(pBVar30);
			if (bVar23) {
				pSVar31 = this->_multiSelectedBuildings;
				if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180474e79;
				if (pSVar31->_size == 0) {
					pPVar5 = PoolMgr_TypeInfo->static_fields->I;
					if ((pPVar5 == (PoolMgr_o *)0x0) || (__this_02 = (SerializedObjectPool_T__o *)pPVar5->BuildingPool,__this_02 == (SerializedObjectPool_T__o *)0x0)) goto LAB_180474e79;
					pBVar30 = (BuildingObj_o *)SerializedObjectPool<object>__Get(__this_02,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BuildingObj>_Get__);
					this->_pendingRearrangePlaceholder = pBVar30;
					thunk_FUN_180331db0(&this->_pendingRearrangePlaceholder,pBVar30);
					pBVar30 = this->_pendingRearrangeBuilding;
					pBVar28 = this->_pendingRearrangePlaceholder;
					if (pBVar30 == (BuildingObj_o *)0x0) goto LAB_180474e79;
					pBVar3 = pBVar30->Inst;
					pBVar27 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
					BuildingInst___ctor(pBVar27,pBVar3);
					if (pBVar28 == (BuildingObj_o *)0x0) goto LAB_180474e79;
					BuildingObj__Init(pBVar28,pBVar27,false);
					pBVar30 = this->_pendingRearrangeBuilding;
					pBVar28 = this->_pendingRearrangePlaceholder;
					if (((pBVar30 == (BuildingObj_o *)0x0) || (pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30),pUVar24 == (UnityEngine_Transform_o *)0x0)) || (pUVar25 = UnityEngine_Transform__get_position(&UStack_78,pUVar24),pBVar28 == (BuildingObj_o *)0x0)) goto LAB_180474e79;
					UStack_98.x = pUVar25->x;
					UStack_98.y = pUVar25->y;
					UStack_98.z = pUVar25->z;
					BuildingObj__SetPos(pBVar28,&UStack_98);
					pBVar30 = this->_pendingRearrangePlaceholder;
					if ((pBVar30 == (BuildingObj_o *)0x0) || (pUVar17 = (UnityEngine_Behaviour_o *)pBVar30->Col,pUVar17 == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180474e79;
					UnityEngine_Behaviour__set_enabled(pUVar17,false);
					pBVar30 = this->_pendingRearrangePlaceholder;
					if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) goto LAB_180474e79;
					BuildingMeshObj__SetMaterial(pBVar8,1);
					pBVar30 = this->_pendingRearrangePlaceholder;
					if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) goto LAB_180474e79;
					pUVar24 = pBVar8->WrapperGroundSurrounding;
					bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar24,(UnityEngine_Object_o *)0x0);
					if (bVar23) {
						pBVar30 = this->_pendingRearrangePlaceholder;
						if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) goto LAB_180474e79;
						pUVar24 = pBVar8->WrapperGroundSurrounding;
						if (DAT_183441c9d == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441c9d = '\x01';
						}
						pUVar7 = UnityEngine_Vector3_TypeInfo->static_fields;
						if (pUVar24 == (UnityEngine_Transform_o *)0x0) goto LAB_180474e79;
						UStack_98.x = (pUVar7->oneVector).x;
						UStack_98.y = (pUVar7->oneVector).y;
						UStack_98.z = (pUVar7->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar24,&UStack_98);
						pBVar30 = this->_pendingRearrangePlaceholder;
						if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) goto LAB_180474e79;
						BuildingMeshObj__AnimateSurroundings(pBVar8,1.0,0.0);
					}
					pBVar30 = this->_pendingRearrangePlaceholder;
					if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) goto LAB_180474e79;
					x = (UnityEngine_Object_o *)pBVar8->PlatformMesh;
					bVar23 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (bVar23) {
						pBVar30 = this->_pendingRearrangePlaceholder;
						if (((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) || (__this_03 = (UnityEngine_Renderer_o *)pBVar8->BldMesh,__this_03 == (UnityEngine_Renderer_o *)0x0)) goto LAB_180474e79;
						UnityEngine_Renderer__set_enabled(__this_03,false);
					}
					pBVar30 = this->_pendingRearrangePlaceholder;
					if (pBVar30 == (BuildingObj_o *)0x0) goto LAB_180474e79;
					pBVar18 = pBVar30->Scaffold;
					bVar23 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar18,(UnityEngine_Object_o *)0x0);
					if (bVar23) {
						pBVar30 = this->_pendingRearrangePlaceholder;
						if (((pBVar30 == (BuildingObj_o *)0x0) || (pBVar18 = pBVar30->Scaffold, pBVar18 == (BaseScaffoldObj_o *)0x0)) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar18),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180474e79;
						UnityEngine_GameObject__SetActive(pUVar26,false);
					}
					pBVar30 = this->_pendingRearrangePlaceholder;
					if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar8 = pBVar30->MeshObj, pBVar8 == (BuildingMeshObj_o *)0x0)) goto LAB_180474e79;
					BuildingMeshObj__SetVFXEnabled(pBVar8,false);
				}
				pBVar30 = this->_pendingRearrangeBuilding;
				if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar3 = pBVar30->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_180474e79;
				BuildingInst__PlayPickupVFX(pBVar3);
			}
			pCVar19 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar19 == (CamMgr_o *)0x0) goto LAB_180474e79;
			(*(pCVar19->klass->vtable)._10_ShakeScreen.methodPtr)();
			pBVar30 = this->_pendingRearrangeBuilding;
			if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar3 = pBVar30->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_180474e79;
			BuildingInst__PlayPickupSFX(pBVar3);
			pBVar30 = this->_pendingRearrangeBuilding;
			if ((pBVar30 == (BuildingObj_o *)0x0) || (pBVar3 = pBVar30->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_180474e79;
			BaseGridMgr__SetHover(this,pBVar3->X,((pBVar30->Inst)->fields).Y,true);
			pBVar11 = BaseUI_TypeInfo->static_fields->I;
			if (((pBVar11 == (BaseUI_o *)0x0) || (pBVar12 = pBVar11->PromptPickUp, pBVar12 == (BtnPrompt_o *)0x0)) || (pIVar13 = pBVar12->LocLabel, pIVar13 == (I2_Loc_Localize_o *)0x0)) goto LAB_180474e79;
			I2_Loc_Localize__SetTerm__ICF2(pIVar13,"Place");
			pBVar11 = BaseUI_TypeInfo->static_fields->I;
			if ((pBVar11 == (BaseUI_o *)0x0) || (pBVar12 = pBVar11->PromptRotate, pBVar12 == (BtnPrompt_o *)0x0)) goto LAB_180474e79;
			pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar12);
			if (DAT_1834421e7 == '\0') {
				FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
				FUN_1802b54c0(&StringLiteral_3687/*"Place preview has null inst? "*/);
				DAT_1834421e7 = '\x01';
			}
			pSVar31 = this->_multiSelectedBuildings;
			if (pSVar31 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180474e79;
			if (pSVar31->_size < 1) {
				pBVar30 = this->_placePreview;
				if (pBVar30 == (BuildingObj_o *)0x0) goto LAB_180474e79;
				if (pBVar30->Inst == (BuildingInst_o *)0x0) {
					pUVar24 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar30);
					pSVar36 = "Place preview has null inst? ";
					if (pUVar24 != (UnityEngine_Transform_o *)0x0) {
						pSVar34 = (System_String_o *)pUVar24->ToString() /*virtual slot 3*/;
					}
					pSVar34 = System_String__Concat(pSVar36,pSVar34);
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar34);
					bVar23 = false;
				}
				else {
					pBVar33 = BuildingInst__GetInfo(pBVar30->Inst);
					if (DAT_1834421ea == '\0') {
						FUN_1802b54c0(&BuildingUtl_TypeInfo);
						DAT_1834421ea = '\x01';
					}
					if (pBVar33 == (BuildingInfo_o *)0x0) goto LAB_180474e79;
					iVar37 = pBVar33->Type;
					bVar23 = BuildingUtl__IsResource(iVar37);
					bVar23 = !bVar23;
				}
			}
			else {
				bVar23 = true;
			}
			if (pUVar26 == (UnityEngine_GameObject_o *)0x0) goto LAB_180474e79;
			UnityEngine_GameObject__SetActive(pUVar26,bVar23);
			pBVar15 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (pBVar15 == (BaseHoverPopup_o *)0x0) goto LAB_180474e79;
			BaseHoverPopup__ClearHover(pBVar15);
		}
		else {
			BaseGridMgr__ClearMultiSelect(this);
		}
		pSVar31 = this->_activeSwapBuildings;
		if (pSVar31 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			iVar37 = pSVar31->_size;
			piVar1 = &pSVar31->_version;
			*piVar1 = *piVar1 + 1;
			pSVar31->_size = 0;
			if (0 < iVar37) {
				System_Array__Clear((System_Array_o *)pSVar31->_items,0,iVar37);
			}
			return;
		}
	LAB_180474e79:
		FUN_1802b5710();
		pcVar20 = (code *)swi(3);
		(*pcVar20)();
		return;
	}

	// RVA: 0x478450 Offset: 0x477850 VA: 0x180478450
	private bool IsPanAllowed()
	{
		// Ghidra: bool BaseGridMgr__IsPanAllowed(BaseGridMgr_o *this, MethodInfo *method)
		int iVar1;
		BaseCamMgr_o *pBVar2;
		BaseMgr_o *pBVar3;
		InputMgr_o *pIVar4;
		code *pcVar5;
		undefined uVar6;

		if (DAT_1834421da == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834421da = '\x01';
		}
		pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
		if (pBVar2 != (BaseCamMgr_o *)0x0) {
			if (pBVar2->super._isMoving != false) {
				return false;
			}
			if (pBVar2->IsRotating != false) {
				return false;
			}
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_180478547;
			iVar1 = pBVar3->CurState;
			switch(iVar1) {
			case 0:
			case 2:
			case 5:
			case 9:
			case 10:
				goto LAB_1804784f1;
			case 1:
			case 3:
			case 6:
			case 7:
			case 8:
				return false;
			case 4:
				goto code_r0x0001804784fe;
			}
			if (iVar1 != 0x11) {
				return false;
			}
	code_r0x0001804784fe:
			pIVar4 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar4 != (InputMgr_o *)0x0) {
				if (pIVar4->LastControlType == 2) {
					return this->IsAimPanEnabled;
				}
	LAB_1804784f1:
				return true;
			}
		}
	LAB_180478547:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
	}

	// RVA: 0x47EEF0 Offset: 0x47E2F0 VA: 0x18047EEF0
	private void UpdateMouseControls()
	{
		// Ghidra: void BaseGridMgr__UpdateMouseControls(BaseGridMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		UnityEngine_Vector2_Fields UVar3;
		float fVar4;
		BaseMgr_o *pBVar5;
		InputMgr_o *pIVar6;
		UnityEngine_SpriteRenderer_o *pUVar7;
		BaseHoverPopup_o *pBVar8;
		BaseCamMgr_o *pBVar9;
		CamMgr_o *__this_00;
		BuildingInst_o *pBVar10;
		System_Collections_Generic_List_BuildingObj__o *pSVar11;
		TimeMgr_o *pTVar12;
		BaseTutMgr_o *pBVar13;
		BuildingMgr_o *pBVar14;
		System_Collections_Generic_List_BuildingInst__array *pSVar15;
		code *pcVar16;
		CamMgr_Fields *pCVar17;
		bool bVar18;
		bool bVar19;
		int32_t iVar20;
		UnityEngine_Vector2_o UVar21;
		UnityEngine_GameObject_o *pUVar22;
		undefined8 *puVar23;
		UnityEngine_Vector3_o *pUVar24;
		UnityEngine_Vector2_Fields *pUVar25;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		BuildingObj_o *pBVar26;
		DelegateUtl_BoolReturnEventPos_o *validCheck;
		UnityEngine_Transform_o *pUVar27;
		int32_t chunkX;
		float fVar28;
		float fVar29;
		float fVar30;
		float fVar31;
		float fVar32;
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		float fStack_a8;
		float fStack_a4;
		UnityEngine_Vector2_Fields UStack_98;
		float fStack_90;
		UnityEngine_Vector3_o aUStack_88 [9];

		if (DAT_1834421db == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_IsValidExpansionTgt__);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_BoolReturnEventPos_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421db = '\x01';
		}
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		aiStackX_20[0] = 0;
		aiStackX_18[0] = 0;
		if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
		if ((((pBVar5->CurState == 0) || (pBVar5->CurState == 4)) || (pBVar5->CurState == 5)) || (pBVar5->CurState == 0x11)) {
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
			bVar18 = InputMgr__IsPointerOverGameObject(pIVar6);
			if (bVar18) {
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 != (InputMgr_o *)0x0) {
					if (pIVar6->LastControlType == 2) {
						return;
					}
					pBVar8 = BaseHoverPopup_TypeInfo->static_fields->I;
					if (pBVar8 != (BaseHoverPopup_o *)0x0) {
						BaseHoverPopup__ClearHover(pBVar8);
						return;
					}
				}
				goto LAB_180480386;
			}
		}
		bVar18 = BaseGridMgr__IsPanAllowed(this);
		if (bVar18) {
			bVar18 = GameInput__GetMouseOrTouchDown();
			bVar19 = GameInput__GetMouseOrTouch();
			UVar21 = GameInput__GetMouseOrTouchPosition__ICF2();
			fStack_a8 = UVar21.x;
			fStack_a4 = UVar21.y;
			if (bVar18) {
				this->_isDragging = false;
				this->_isMouseDown = true;
	LAB_18047f497:
				this->_lastMousePos.y = fStack_a4;
				this->_lastMousePos.x = fStack_a8;
				this->_mouseDownPos.y = fStack_a4;
				this->_mouseDownPos.x = fStack_a8;
			}
			else if (bVar19) {
				pBVar5 = BaseMgr_TypeInfo->static_fields->I;
				if (this->_isDragging == false) {
					if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
					if (pBVar5->CurState == 10) {
						pBVar26 = this->_placePreview;
						bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
						if (!bVar18) goto LAB_18047f3ac;
						pBVar26 = this->_pendingRearrangeBuilding;
						bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
						if (!bVar18) goto LAB_18047f3ac;
						pIVar6 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
						bVar18 = InputMgr__IsBtnHeld(pIVar6,10);
						bVar18 = !bVar18;
					}
					else {
	LAB_18047f3ac:
						bVar18 = false;
					}
					fVar29 = fStack_a8 - this->_lastMousePos.x;
					fVar28 = fStack_a4 - this->_lastMousePos.y;
					if (400.0 < fVar28 * fVar28 + fVar29 * fVar29) {
	LAB_18047f402:
						this->_isDragging = true;
						if (!bVar18) {
							this->_mouseDownPos.x = fStack_a8;
							this->_mouseDownPos.y = fStack_a4;
							this->_lastMousePos.x = fStack_a8;
							this->_lastMousePos.y = fStack_a4;
						}
						pBVar26 = this->_placePreview;
						bVar19 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
						if (bVar19) {
							BaseGridMgr__ClearHover(this);
							pBVar8 = BaseHoverPopup_TypeInfo->static_fields->I;
							if (pBVar8 == (BaseHoverPopup_o *)0x0) goto LAB_180480386;
							BaseHoverPopup__ClearHover(pBVar8);
						}
						if (bVar18) {
							BaseGridMgr__InitMultiSelect(this);
						}
					}
					else if (bVar18) {
						pSVar11 = this->_multiSelectedBuildings;
						if (pSVar11 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180480386;
						if (pSVar11->_size == 0) goto LAB_18047f402;
					}
				}
				else {
					if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
					if (pBVar5->CurState == 10) {
						pUVar7 = this->RendMultiselect;
						if ((pUVar7 == (UnityEngine_SpriteRenderer_o *)0x0) || (pUVar22 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),pUVar22 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180480386;
						bVar18 = UnityEngine_GameObject__get_activeInHierarchy(pUVar22);
						if (bVar18) {
							pIVar6 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
							bVar18 = InputMgr__IsBtnHeld(pIVar6,10);
							if (bVar18) {
								BaseGridMgr__EndMultiSelect(this);
								goto LAB_18047f497;
							}
							BaseGridMgr__UpdateMultiSelect(this,UVar21);
							goto LAB_18047f4b8;
						}
					}
					pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					pUVar25 = (UnityEngine_Vector2_Fields *)(*(pBVar9->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_88,pBVar9,CONCAT44(this->_lastMousePos.y,this->_lastMousePos.x),(pBVar9->klass->vtable)._13_ScreenToWorldPos.method);
					UStack_98 = *pUVar25;
					fVar28 = pUVar25[1].x;
					pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					puVar23 = (undefined8 *)(*(pBVar9->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_88,pBVar9,UVar21.fields);
					pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					pCVar17 = &pBVar9->super;
					uVar1._0_4_ = (pCVar17->SteadyPos).x;
					uVar1._4_4_ = (pCVar17->SteadyPos).y;
					fStack_90 = (fVar28 + pBVar9->super.SteadyPos.z) - *(float *)(puVar23 + 1);
					UStack_98.y = (UStack_98.y + (float)((ulonglong)uVar1 >> 0x20)) - (float)((ulonglong)*puVar23 >> 0x20);
					UStack_98.x = (UStack_98.x + (float)uVar1) - (float)*puVar23;
					pUVar24 = BaseGridMgr__ClampCameraPos(aUStack_88,this,(UnityEngine_Vector3_o *)&UStack_98);
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					UStack_98.x = pUVar24->x;
					UStack_98.y = pUVar24->y;
					fStack_90 = pUVar24->z;
					(*(pBVar9->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar9);
					this->_lastMousePos.x = fStack_a8;
					this->_lastMousePos.y = fStack_a4;
				}
			}
	LAB_18047f4b8:
			pBVar5 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
			if (pBVar5->CurState != 4) {
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
				fVar28 = InputMgr__GetAxis(pIVar6,3);
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
				fVar29 = InputMgr__GetAxis(pIVar6,5);
				if ((fVar28 != 0.0) || (fVar29 != 0.0)) {
					pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					pCVar17 = &pBVar9->super;
					uVar2._0_4_ = (pCVar17->SteadyPos).x;
					uVar2._4_4_ = (pCVar17->SteadyPos).y;
					fVar4 = pBVar9->super.SteadyPos.z;
					fVar30 = UnityEngine_Time__get_deltaTime();
					fVar29 = fVar30 * fVar29 * 8.0 + SUB84(uVar2,4);
					fVar28 = fVar30 * fVar28 * 8.0 + (float)uVar2;
					pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
					aUStack_88[0]._0_8_ = uVar2;
					if (DAT_1834421cb == '\0') {
						FUN_1802b54c0(&CamMgr_TypeInfo);
						DAT_1834421cb = '\x01';
					}
					fVar32 = this->LeftBorderX;
					if ((fVar32 <= fVar28) && (fVar31 = this->RightBorderX, fVar32 = fVar28, fVar31 < fVar28)) {
						fVar32 = fVar31;
					}
					fVar28 = this->BottomBorderY;
					__this_00 = CamMgr_TypeInfo->static_fields->I;
					if (__this_00 == (CamMgr_o *)0x0) goto LAB_180480386;
					fVar31 = CamMgr__GetViewportHeight(__this_00);
					fVar28 = fVar31 * 0.5 + (fVar28 - 34.0);
					if ((fVar28 <= fVar29) && (fVar31 = this->TopBorderY, fVar28 = fVar29, fVar31 < fVar29)) {
						fVar28 = fVar31;
					}
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					UStack_98.y = fVar28;
					UStack_98.x = fVar32;
					fStack_90 = fVar30 * 0.0 * 8.0 + fVar4;
					(*(pBVar9->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar9);
				}
			}
			pBVar5 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
			if (pBVar5->CurState != 9) {
				fVar28 = UnityEngine_Time__get_time();
				if (0.1 < fVar28 - this->_lastScrollWheelTime) {
					UVar21 = UnityEngine_Input__get_mouseScrollDelta();
					fStack_a4 = UVar21.y;
					if (0.0 < fStack_a4) {
						pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
						BaseCamMgr__ZoomIn(pBVar9);
					}
					else {
						if (0.0 <= fStack_a4) goto LAB_18047f760;
						pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
						BaseCamMgr__ZoomOut(pBVar9);
					}
					fVar28 = UnityEngine_Time__get_time();
					this->_lastScrollWheelTime = fVar28;
				}
	LAB_18047f760:
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
				bVar18 = InputMgr__IsBtnDown(pIVar6,0xe);
				if (!bVar18) {
					pIVar6 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
					bVar18 = InputMgr__IsBtnHeld(pIVar6,0xe);
					if ((!bVar18) || (fVar28 = UnityEngine_Time__get_time(),fVar28 - this->_lastZoomTime <= 0.1)) {
						pIVar6 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
						bVar18 = InputMgr__IsBtnDown(pIVar6,0xf);
						if (!bVar18) {
							pIVar6 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
							bVar18 = InputMgr__IsBtnHeld(pIVar6,0xf);
							if ((!bVar18) || (fVar28 = UnityEngine_Time__get_time(),fVar28 - this->_lastZoomTime <= 0.1)) goto LAB_18047f8fe;
						}
						fVar28 = UnityEngine_Time__get_time();
						this->_lastZoomTime = fVar28;
						pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
						BaseCamMgr__ZoomOut(pBVar9);
						goto LAB_18047f8fe;
					}
				}
				fVar28 = UnityEngine_Time__get_time();
				this->_lastZoomTime = fVar28;
				pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
				if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
				BaseCamMgr__ZoomIn(pBVar9);
			}
		}
	LAB_18047f8fe:
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
		if (((pBVar5->CurState == 2) || (pBVar5->CurState == 0)) || (pBVar5->CurState == 10)) {
			if (this->_isDragging == false) {
				pUVar25 = (UnityEngine_Vector2_Fields *)UnityEngine_Input__get_mousePosition(aUStack_88);
				UStack_98 = *pUVar25;
				fStack_90 = pUVar25[1].x;
				pUVar24 = BaseGridMgr__GetHoverPosAtScreenPos(aUStack_88,this,(UnityEngine_Vector2_o)UStack_98);
				UStack_98.x = pUVar24->x;
				UStack_98.y = pUVar24->y;
				fStack_90 = pUVar24->z;
				BaseGridMgr__SetHover(this,UStack_98.x,UStack_98.y,false);
			}
			pBVar5 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_180480386;
			if (pBVar5->CurState != 2) {
				if (pBVar5->CurState == 0) {
					bVar18 = GameInput__GetMouseOrTouchUp();
					if (((bVar18) && (this->_isDragging == false)) && (this->_isMouseDown != false)) {
						pIVar6 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
						if (pIVar6->LastControlType != 2) {
							bVar18 = UnityEngine_Input__GetKey__ICF2(0x130);
							if ((bVar18) || (bVar18 = UnityEngine_Input__GetKey__ICF2(0x12f), bVar18)) {
								BaseGridMgr__RearrangeClickOnBuilding(this);
							}
							else {
								BaseGridMgr__NormalClickOnBuilding(this);
							}
						}
					}
					pIVar6 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar6 != (InputMgr_o *)0x0) {
						bVar18 = InputMgr__IsBtnDown(pIVar6,0x12);
						if (bVar18) {
							BaseGridMgr__NormalRightClickOnBuilding(this);
						}
						goto LAB_18047f9ee;
					}
					goto LAB_180480386;
				}
				if (pBVar5->CurState != 10) goto LAB_18047f9ee;
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
				bVar18 = InputMgr__IsBtnDown(pIVar6,0x12);
				if (bVar18) {
					pSVar11 = this->_multiSelectedBuildings;
					if (pSVar11 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180480386;
					bVar18 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar11,(Il2CppObject *)this->_hoverBuilding,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
					if (bVar18) {
						pBVar26 = this->_placePreview;
						bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
						if (!bVar18) {
							pBVar26 = this->_pendingRearrangeBuilding;
							bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
							if (!bVar18) goto LAB_18047fdf0;
						}
						BaseGridMgr__ShowDismantleMultiSelectionDialog(this);
						goto LAB_18047f9ee;
					}
				}
	LAB_18047fdf0:
				bVar18 = UnityEngine_Input__GetKeyUp__ICF2(0x75);
				if (bVar18) {
					pBVar26 = this->_placePreview;
					bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
					if (!bVar18) {
						pBVar26 = this->_pendingRearrangeBuilding;
						bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
						if (!bVar18) goto LAB_18047fe69;
					}
					BaseGridMgr__ShowUpgradeMultiSelectionDialog(this);
	LAB_18047f9ee:
					bVar18 = GameInput__GetMouseOrTouchUp();
					if (bVar18) {
						coroutine = BaseGridMgr___WaitAndTurnOffDrag(this);
						MEC_Timing__RunCoroutine(coroutine);
					}
					return;
				}
	LAB_18047fe69:
				pIVar6 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar6 != (InputMgr_o *)0x0) {
					bVar18 = InputMgr__IsCancelBtnPressed(pIVar6);
					if (bVar18) {
						BaseGridMgr__CancelRearrange(this);
					}
					else if (this->_isDragging == false) {
						bVar18 = GameInput__GetMouseOrTouchUp();
						if ((bVar18) && (this->_isMouseDown != false)) {
							BaseGridMgr__ClickRearrange(this,(BuildingObj_o *)0x0);
						}
					}
					else {
						bVar18 = GameInput__GetMouseOrTouchUp();
						if ((bVar18) && (this->_isMouseDown != false)) {
							pUVar7 = this->RendMultiselect;
							if ((pUVar7 == (UnityEngine_SpriteRenderer_o *)0x0) || (pUVar22 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar7),pUVar22 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180480386;
							bVar18 = UnityEngine_GameObject__get_activeSelf(pUVar22);
							if (bVar18) {
								BaseGridMgr__EndMultiSelect(this);
							}
						}
					}
					goto LAB_18047f9ee;
				}
				goto LAB_180480386;
			}
			pBVar26 = this->_placePreview;
			bVar18 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
			if (bVar18) {
				pBVar26 = this->_placePreview;
				if ((pBVar26 == (BuildingObj_o *)0x0) || (pBVar10 = pBVar26->Inst, pBVar10 == (BuildingInst_o *)0x0)) goto LAB_180480386;
				iVar20 = pBVar10->Type;
				bVar18 = BuildingUtl__IsRoad(iVar20);
			}
			else {
				bVar18 = false;
			}
			bVar19 = GameInput__GetMouseOrTouchUp();
			if ((((bVar19) && (this->_isMouseDown != false)) || ((bVar18 != false && (bVar18 = GameInput__GetMouseOrTouch(), bVar18)))) && (this->_isDragging == false)) {
				pBVar26 = this->_placePreview;
				bVar18 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
				if ((bVar18) && (bVar18 = BaseGridMgr__CanBuildPlacePreview(this), bVar18)) {
					pTVar12 = TimeMgr_TypeInfo->static_fields->I;
					if ((pTVar12 == (TimeMgr_o *)0x0) || (pBVar5 = BaseMgr_TypeInfo->static_fields->I, pBVar5 == (BaseMgr_o *)0x0)) goto LAB_180480386;
					if (0.25 < pTVar12->_gameTime - pBVar5->LastStateChangeTime) {
						pBVar26 = this->_placePreview;
						if (pBVar26 != (BuildingObj_o *)0x0) {
							UStack_98.y = this->_hoverY;
							UStack_98.x = this->_hoverX;
							fStack_90 = 0.0;
							BuildingObj__SetPos(pBVar26,(UnityEngine_Vector3_o *)&UStack_98);
							pBVar26 = this->_placePreview;
							if ((pBVar26 != (BuildingObj_o *)0x0) && (pUVar27 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar26),pUVar27 != (UnityEngine_Transform_o *)0x0)) {
								pUVar24 = UnityEngine_Transform__get_position(aUStack_88,pUVar27);
								pBVar26 = this->_placePreview;
								fVar28 = pUVar24->x;
								if ((pBVar26 != (BuildingObj_o *)0x0) && (pUVar27 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar26),pUVar27 != (UnityEngine_Transform_o *)0x0)) {
									pUVar24 = UnityEngine_Transform__get_position(aUStack_88,pUVar27);
									pBVar26 = this->_placePreview;
									if ((pBVar26 != (BuildingObj_o *)0x0) && (pBVar10 = pBVar26->Inst, pBVar10 != (BuildingInst_o *)0x0)) {
										BaseGridMgr__BuildBuilding(this,fVar28,pUVar24->y,pBVar10->Rotation);
										goto LAB_18047f9ee;
									}
								}
							}
						}
						goto LAB_180480386;
					}
				}
			}
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
			bVar18 = InputMgr__IsCancelBtnPressed(pIVar6);
			if (!bVar18) goto LAB_18047f9ee;
			pBVar13 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar13 == (BaseTutMgr_o *)0x0) goto LAB_180480386;
			if (pBVar13->CurTut != 0) {
				pBVar5 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar5 != (BaseMgr_o *)0x0) {
					BaseMgr__SetState(pBVar5,1,false);
					goto LAB_18047f9ee;
				}
				goto LAB_180480386;
			}
			pBVar14 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar14 == (BuildingMgr_o *)0x0) || (pSVar15 = pBVar14->BuildingsByType,pSVar15 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_180480386;
			if (*(uint *)&pSVar15->max_length < 10) {
				FUN_1802b5700();
				pcVar16 = (code *)swi(3);
				(*pcVar16)();
				return;
			}
			if (pSVar15->m_Items[9] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180480386;
			if ((pSVar15->m_Items[9]->fields)._size == 0) {
				return;
			}
		}
		else {
			if (pBVar5->CurState != 9) {
				bVar18 = BaseMgr__IsInWorkerMode(pBVar5);
				if (bVar18) {
					pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
					pUVar24 = UnityEngine_Input__get_mousePosition(aUStack_88);
					UStack_98.x = pUVar24->x;
					UStack_98.y = pUVar24->y;
					fStack_90 = pUVar24->z;
					if (pBVar9 == (BaseCamMgr_o *)0x0) goto LAB_180480386;
					pUVar25 = (UnityEngine_Vector2_Fields *)(*(pBVar9->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_88,pBVar9);
					UVar3 = *pUVar25;
					fVar28 = pUVar25[1].x;
					UStack_98.y = UVar3.y;
					fVar29 = UStack_98.y;
					UStack_98 = UVar3;
					fStack_90 = fVar28;
					bVar18 = BaseGridMgr__IsInWorldBounds(this,(UnityEngine_Vector3_o *)&UStack_98);
					if (bVar18) {
						UStack_98 = UVar3;
						fStack_90 = fVar28;
						pBVar26 = BaseGridMgr__GetBuildingAtWorldPos(this,(UnityEngine_Vector3_o *)&UStack_98);
						bVar18 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar26,(UnityEngine_Object_o *)0x0);
						if (bVar18) {
							if (pBVar26 == (BuildingObj_o *)0x0) goto LAB_180480386;
							bVar18 = BuildingObj__IsEmpty__ICF5(pBVar26);
							if (!bVar18) {
								pBVar10 = pBVar26->Inst;
								if (pBVar10 == (BuildingInst_o *)0x0) goto LAB_180480386;
								iVar20 = pBVar10->Type;
								bVar18 = BuildingUtl__IsResource(iVar20);
								if (bVar18) {
									pBVar10 = pBVar26->Inst;
									if (pBVar10 == (BuildingInst_o *)0x0) goto LAB_180480386;
									iVar20 = BuildingInst__GetNumResources(pBVar10);
									if (0 < iVar20) {
										BaseGridMgr__SetHover(this,UVar3.x,fVar29,false);
										goto LAB_18047f9ee;
									}
								}
							}
						}
					}
					BaseGridMgr__ClearHover(this);
				}
				goto LAB_18047f9ee;
			}
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_180480386;
			bVar18 = InputMgr__IsCancelBtnPressed(pIVar6);
			if (!bVar18) {
				pBVar9 = BaseCamMgr_TypeInfo->static_fields->I;
				pUVar24 = UnityEngine_Input__get_mousePosition(aUStack_88);
				UStack_98.x = pUVar24->x;
				UStack_98.y = pUVar24->y;
				fStack_90 = pUVar24->z;
				if (pBVar9 != (BaseCamMgr_o *)0x0) {
					pUVar25 = (UnityEngine_Vector2_Fields *)(*(pBVar9->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_88,pBVar9,UStack_98,(pBVar9->klass->vtable)._13_ScreenToWorldPos.method);
					UVar3 = *pUVar25;
					fVar28 = pUVar25[1].x;
					validCheck = (DelegateUtl_BoolReturnEventPos_o *)thunk_FUN_1802f0450(DelegateUtl_BoolReturnEventPos_TypeInfo);
					System_Func<int,_int,_bool>___ctor__ICF2();
					UStack_98 = UVar3;
					fStack_90 = fVar28;
					bVar18 = BaseGridMgr__GetNearestValidChunkPos(this,(UnityEngine_Vector3_o *)&UStack_98,aiStackX_20,aiStackX_18,validCheck);
					iVar20 = aiStackX_18[0];
					chunkX = aiStackX_20[0];
					if (!bVar18) {
						iVar20 = -1;
						chunkX = -1;
					}
					BaseGridMgr__SetExpansionHover(this,chunkX,iVar20);
					bVar18 = GameInput__GetMouseOrTouchUp();
					if (((bVar18) && (this->_isDragging == false)) && (this->_isMouseDown != false)) {
						BaseGridMgr__ClickOnExpansion(this);
					}
					goto LAB_18047f9ee;
				}
				goto LAB_180480386;
			}
		}
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 != (BaseMgr_o *)0x0) {
			BaseMgr__SetState(pBVar5,0,false);
			return;
		}
	LAB_180480386:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		(*pcVar16)();
		return;
	}

	// RVA: 0x480A40 Offset: 0x47FE40 VA: 0x180480A40
	private void UpdateTouchControls()
	{
		// Ghidra: void BaseGridMgr__UpdateTouchControls(BaseGridMgr_o *this, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		UnityEngine_Vector2_Fields UVar5;
		undefined8 uVar6;
		undefined8 uVar7;
		undefined8 uVar8;
		int iVar9;
		BaseMgr_o *pBVar10;
		InputMgr_o *pIVar11;
		TouchInputMgr_o *pTVar12;
		UnityEngine_SpriteRenderer_o *pUVar13;
		System_Collections_Generic_List_TouchInfo__o *pSVar14;
		System_Collections_Generic_List_BuildingObj__o *pSVar15;
		BaseCamMgr_o *pBVar16;
		CamMgr_o *__this_00;
		BuildingInst_o *pBVar17;
		BaseHoverPopup_o *pBVar18;
		BaseUI_o *__this_01;
		code *pcVar19;
		undefined8 uVar20;
		CamMgr_Fields *pCVar21;
		bool bVar22;
		bool bVar23;
		int32_t iVar24;
		UnityEngine_Vector2_o UVar25;
		UnityEngine_GameObject_o *pUVar26;
		undefined8 *puVar27;
		UnityEngine_Vector2Int_o UVar28;
		int64_t iVar29;
		UnityEngine_Component_o *pUVar30;
		UnityEngine_Vector2_Fields *pUVar31;
		BuildingObj_o *pBVar32;
		DelegateUtl_BoolReturnEventPos_o *validCheck;
		UnityEngine_Vector3_o *pUVar33;
		BuildingInfo_o *pBVar34;
		UnityEngine_Transform_o *pUVar35;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		int32_t chunkX;
		char cVar36;
		int iVar37;
		float fVar38;
		float fVar39;
		float fVar40;
		float fVar41;
		double dVar42;
		undefined auVar43 [16];
		float fVar44;
		float fVar45;
		int32_t aiStackX_18 [2];
		int32_t aiStackX_20 [2];
		float fStack_108;
		float fStack_104;
		undefined8 auStack_f8 [2];
		UnityEngine_Vector2_Fields UStack_e8;
		float fStack_e0;
		UnityEngine_Vector3_o UStack_d8;
		UnityEngine_Vector3_o aUStack_c8 [14];

		if (DAT_1834421dc == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_IsValidExpansionTgt__);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_BoolReturnEventPos_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<TouchInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&TouchInputMgr_TypeInfo);
			DAT_1834421dc = '\x01';
		}
		iVar37 = 0;
		auStack_f8[0] = 0;
		cVar36 = '\0';
		aiStackX_20[0] = 0;
		pBVar10 = BaseMgr_TypeInfo->static_fields->I;
		aiStackX_18[0] = 0;
		if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
		if ((((pBVar10->CurState == 0) || (pBVar10->CurState == 4)) || (pBVar10->CurState == 5)) || (pBVar10->CurState == 0x11)) {
			pIVar11 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar11 == (InputMgr_o *)0x0) goto LAB_180482253;
			bVar22 = InputMgr__IsPointerOverGameObject(pIVar11);
			if (bVar22) {
				return;
			}
		}
		bVar22 = BaseGridMgr__IsPanAllowed(this);
		if (bVar22) {
			pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
			if (pTVar12 == (TouchInputMgr_o *)0x0) goto LAB_180482253;
			UVar25 = TouchInputMgr__GetMultiTouchCenter(pTVar12);
			pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
			if (pTVar12 == (TouchInputMgr_o *)0x0) goto LAB_180482253;
			bVar22 = TouchInputMgr__IsAnyTouchDown(pTVar12);
			pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
			if (pTVar12 == (TouchInputMgr_o *)0x0) goto LAB_180482253;
			bVar23 = TouchInputMgr__IsAnyTouchHeld(pTVar12);
			fStack_108 = UVar25.x;
			fStack_104 = UVar25.y;
			if (bVar22) {
				this->_mouseDownPos.x = fStack_108;
				this->_mouseDownPos.y = fStack_104;
				this->_lastMousePos.x = fStack_108;
				this->_lastMousePos.y = fStack_104;
				pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
				if ((pTVar12 == (TouchInputMgr_o *)0x0) || (pSVar14 = pTVar12->ActiveTouches,pSVar14 == (System_Collections_Generic_List_TouchInfo__o *)0x0)) goto LAB_180482253;
				pBVar32 = this->_placePreview;
				this->_numMouseDownTouches = pSVar14->_size;
				this->_isDragging = false;
				this->_isMouseDown = true;
				this->_doesCurTouchAllowPan = true;
				bVar22 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
				if (bVar22) {
					pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
					pUVar31 = (UnityEngine_Vector2_Fields *)(*(pBVar16->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_c8);
					pBVar32 = this->_placePreview;
					UStack_e8 = *pUVar31;
					fVar38 = pUVar31[1].x;
					if ((pBVar32 == (BuildingObj_o *)0x0) || (pBVar17 = pBVar32->Inst, pBVar17 == (BuildingInst_o *)0x0)) goto LAB_180482253;
					UVar28 = BuildingInst__GetTileSize(pBVar17);
					pBVar32 = this->_placePreview;
					fVar39 = (float)UVar28.m_X * 1.125;
					fVar44 = (float)UVar28.m_Y * 1.125;
					if ((pBVar32 == (BuildingObj_o *)0x0) || (pUVar35 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar32),pUVar35 == (UnityEngine_Transform_o *)0x0)) goto LAB_180482253;
					pUVar33 = UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
					uVar20._0_4_ = pUVar33->x;
					uVar20._4_4_ = pUVar33->y;
					pBVar32 = this->_placePreview;
					if ((pBVar32 == (BuildingObj_o *)0x0) || (pUVar35 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar32),pUVar35 == (UnityEngine_Transform_o *)0x0)) goto LAB_180482253;
					pUVar33 = UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
					uVar2._0_4_ = pUVar33->x;
					uVar2._4_4_ = pUVar33->y;
					fVar40 = UStack_e8.x;
					fVar45 = UStack_e8.y;
					if (((float)uVar20 - fVar39 * 0.5 <= UStack_e8.x) && ((((float)((ulonglong)uVar20 >> 0x20) - fVar44 * 0.5 <= UStack_e8.y && (UStack_e8.x <= fVar39 * 0.5 + (float)uVar2)) && (UStack_e8.y <= fVar44 * 0.5 + (float)((ulonglong)uVar2 >> 0x20))))) {
						pBVar32 = this->_placePreview;
						this->_doesCurTouchAllowPan = false;
						if ((pBVar32 == (BuildingObj_o *)0x0) || (pUVar35 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar32),pUVar35 == (UnityEngine_Transform_o *)0x0)) goto LAB_180482253;
						pUVar33 = UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
						UStack_d8.x = pUVar33->x;
						UStack_d8.y = pUVar33->y;
						fVar39 = pUVar33->z;
						uVar20 = CONCAT44(fVar45 - SUB84(UStack_d8._0_8_,4),fVar40 - (float)UStack_d8._0_8_);
						this->_placePreviewOffset.x = (float)(int)uVar20;
						this->_placePreviewOffset.y = (float)(int)((ulonglong)uVar20 >> 0x20);
						this->_placePreviewOffset.z = fVar38 - fVar39;
						this->_lastBuildingDragTouchPos.x = fStack_108;
						this->_lastBuildingDragTouchPos.y = fStack_104;
					}
					if (this->_doesCurTouchAllowPan != false) {
						pSVar15 = this->_multiSelectedBuildings;
						while (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
							if (pSVar15->_size <= iVar37) goto LAB_1804815c7;
							pSVar15 = this->_multiSelectedBuildings;
							if (((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar29 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), iVar29 == 0)) || (*(BuildingInst_o **)(iVar29 + 0x20) == (BuildingInst_o *)0x0)) break;
							UVar28 = BuildingInst__GetTileSize(*(BuildingInst_o **)(iVar29 + 0x20));
							pSVar15 = this->_multiSelectedBuildings;
							fVar38 = (float)UVar28.m_X * 1.125;
							fVar39 = (float)UVar28.m_Y * 1.125;
							if (((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pUVar30 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pUVar30 == (UnityEngine_Component_o *)0x0)) || (pUVar35 = UnityEngine_Component__get_transform(pUVar30),pUVar35 == (UnityEngine_Transform_o *)0x0)) break;
							pUVar31 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
							UStack_e8 = *pUVar31;
							fStack_e0 = pUVar31[1].x;
							fVar44 = UStack_e8.x;
							fVar41 = UStack_e8.y;
							pSVar15 = this->_multiSelectedBuildings;
							if (((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pUVar30 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pUVar30 == (UnityEngine_Component_o *)0x0)) || (pUVar35 = UnityEngine_Component__get_transform(pUVar30),pUVar35 == (UnityEngine_Transform_o *)0x0)) break;
							pUVar31 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(&UStack_d8,pUVar35);
							UStack_e8 = *pUVar31;
							fStack_e0 = pUVar31[1].x;
							if (((fVar44 - fVar38 * 0.5 <= fVar40) && (fVar41 - fVar39 * 0.5 <= fVar45)) && ((fVar40 <= fVar38 * 0.5 + UStack_e8.x && (fVar45 <= fVar39 * 0.5 + UStack_e8.y)))) {
								pSVar15 = this->_multiSelectedBuildings;
								this->_doesCurTouchAllowPan = false;
								if (((pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) && (pUVar30 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar37,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pUVar30 != (UnityEngine_Component_o *)0x0)) && (pUVar35 = UnityEngine_Component__get_transform(pUVar30),pUVar35 != (UnityEngine_Transform_o *)0x0)) {
									pUVar31 = (UnityEngine_Vector2_Fields *)UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
									pBVar32 = this->_placePreview;
									UStack_e8 = *pUVar31;
									fVar38 = pUVar31[1].x;
									if ((pBVar32 != (BuildingObj_o *)0x0) && (pUVar35 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar32),pUVar35 != (UnityEngine_Transform_o *)0x0)) {
										pUVar33 = UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
										uVar3._0_4_ = pUVar33->x;
										uVar3._4_4_ = pUVar33->y;
										fVar39 = pUVar33->z;
										uVar20 = CONCAT44(UStack_e8.y - (float)((ulonglong)uVar3 >> 0x20),UStack_e8.x - (float)uVar3);
										this->_placePreviewOffset.x = (float)(int)uVar20;
										this->_placePreviewOffset.y = (float)(int)((ulonglong)uVar20 >> 0x20);
										this->_placePreviewOffset.z = fVar38 - fVar39;
										goto LAB_1804815c7;
									}
								}
								break;
							}
							iVar37 = iVar37 + 1;
							pSVar15 = this->_multiSelectedBuildings;
						}
						goto LAB_180482253;
					}
				}
			}
			else if (bVar23) {
				pBVar10 = BaseMgr_TypeInfo->static_fields->I;
				if (this->_isDragging == false) {
					if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
					if (pBVar10->CurState == 10) {
						pBVar32 = this->_placePreview;
						bVar22 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
						if (bVar22) {
							pBVar32 = this->_pendingRearrangeBuilding;
							bVar22 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
							if (bVar22) {
								pIVar11 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar11 == (InputMgr_o *)0x0) goto LAB_180482253;
								bVar22 = InputMgr__IsBtnHeld(pIVar11,10);
								if (!bVar22) {
									cVar36 = this->IsMultiselectEnabled;
								}
							}
						}
					}
					if (this->_doesCurTouchAllowPan != false) {
						fVar39 = fStack_108 - this->_lastMousePos.x;
						fVar38 = fStack_104 - this->_lastMousePos.y;
						if (400.0 < fVar38 * fVar38 + fVar39 * fVar39) {
							this->_isDragging = true;
							if (cVar36 == '\0') {
								this->_mouseDownPos.x = fStack_108;
								this->_mouseDownPos.y = fStack_104;
								this->_lastMousePos.x = fStack_108;
								this->_lastMousePos.y = fStack_104;
							}
	LAB_18048104c:
							pBVar32 = this->_placePreview;
							bVar22 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
							if (bVar22) {
								BaseGridMgr__ClearHover(this);
								pBVar18 = BaseHoverPopup_TypeInfo->static_fields->I;
								if (pBVar18 == (BaseHoverPopup_o *)0x0) goto LAB_180482253;
								BaseHoverPopup__ClearHover(pBVar18);
							}
							if (cVar36 != '\0') {
								BaseGridMgr__InitMultiSelect(this);
							}
						}
						else if (cVar36 != '\0') {
							pSVar15 = this->_multiSelectedBuildings;
							if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180482253;
							if (pSVar15->_size == 0) {
								this->_isDragging = true;
								goto LAB_18048104c;
							}
						}
					}
				}
				else {
					if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
					if (pBVar10->CurState == 10) {
						pUVar13 = this->RendMultiselect;
						if ((pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180482253;
						bVar22 = UnityEngine_GameObject__get_activeInHierarchy(pUVar26);
						if (bVar22) {
							BaseGridMgr__UpdateMultiSelect(this,UVar25);
							goto LAB_1804815c7;
						}
					}
					pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
					if ((pTVar12 == (TouchInputMgr_o *)0x0) || (pSVar14 = pTVar12->ActiveTouches,pSVar14 == (System_Collections_Generic_List_TouchInfo__o *)0x0)) goto LAB_180482253;
					if (this->_numMouseDownTouches == pSVar14->_size) {
						pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
						pUVar31 = (UnityEngine_Vector2_Fields *)(*(pBVar16->klass->vtable)._13_ScreenToWorldPos.methodPtr)(&UStack_d8,pBVar16,CONCAT44(this->_lastMousePos.y,this->_lastMousePos.x),(pBVar16->klass->vtable)._13_ScreenToWorldPos.method);
						UStack_e8 = *pUVar31;
						fVar38 = pUVar31[1].x;
						pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
						puVar27 = (undefined8 *)(*(pBVar16->klass->vtable)._13_ScreenToWorldPos.methodPtr)(&UStack_d8,pBVar16,UVar25.fields);
						pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
						pCVar21 = &pBVar16->super;
						uVar1._0_4_ = (pCVar21->SteadyPos).x;
						uVar1._4_4_ = (pCVar21->SteadyPos).y;
						aUStack_c8[0]._0_8_ = *puVar27;
						fStack_e0 = (pBVar16->super.SteadyPos.z + fVar38) - *(float *)(puVar27 + 1);
						UStack_e8.y = ((float)((ulonglong)uVar1 >> 0x20) + UStack_e8.y) - SUB84(aUStack_c8[0]._0_8_,4);
						UStack_e8.x = ((float)uVar1 + UStack_e8.x) - (float)aUStack_c8[0]._0_8_;
						pUVar31 = (UnityEngine_Vector2_Fields *)BaseGridMgr__ClampCameraPos(aUStack_c8,this,(UnityEngine_Vector3_o *)&UStack_e8);
						if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
						UStack_e8 = *pUVar31;
						fStack_e0 = pUVar31[1].x;
						(*(pBVar16->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar16);
						this->_lastMousePos.x = fStack_108;
						this->_lastMousePos.y = fStack_104;
					}
					else {
						this->_lastMousePos.x = fStack_108;
						this->_lastMousePos.y = fStack_104;
						pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
						if ((pTVar12 == (TouchInputMgr_o *)0x0) || (pSVar14 = pTVar12->ActiveTouches,pSVar14 == (System_Collections_Generic_List_TouchInfo__o *)0x0)) goto LAB_180482253;
						this->_numMouseDownTouches = pSVar14->_size;
					}
				}
			}
	LAB_1804815c7:
			pBVar10 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
			if (pBVar10->CurState != 4) {
				pIVar11 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar11 == (InputMgr_o *)0x0) goto LAB_180482253;
				fVar38 = InputMgr__GetAxis(pIVar11,3);
				pIVar11 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar11 == (InputMgr_o *)0x0) goto LAB_180482253;
				fVar39 = InputMgr__GetAxis(pIVar11,5);
				if ((fVar38 != 0.0) || (fVar39 != 0.0)) {
					pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
					pCVar21 = &pBVar16->super;
					uVar4._0_4_ = (pCVar21->SteadyPos).x;
					uVar4._4_4_ = (pCVar21->SteadyPos).y;
					fVar44 = pBVar16->super.SteadyPos.z;
					fVar40 = UnityEngine_Time__get_deltaTime();
					fVar39 = fVar40 * fVar39 * 5.0 + SUB84(uVar4,4);
					fVar38 = fVar40 * fVar38 * 5.0 + (float)uVar4;
					pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
					aUStack_c8[0]._0_8_ = uVar4;
					if (DAT_1834421cb == '\0') {
						FUN_1802b54c0(&CamMgr_TypeInfo);
						DAT_1834421cb = '\x01';
					}
					fVar45 = this->LeftBorderX;
					if ((fVar45 <= fVar38) && (fVar41 = this->RightBorderX, fVar45 = fVar38, fVar41 < fVar38)) {
						fVar45 = fVar41;
					}
					fVar38 = this->BottomBorderY;
					__this_00 = CamMgr_TypeInfo->static_fields->I;
					if (__this_00 == (CamMgr_o *)0x0) goto LAB_180482253;
					fVar41 = CamMgr__GetViewportHeight(__this_00);
					fVar38 = fVar41 * 0.5 + (fVar38 - 34.0);
					if ((fVar38 <= fVar39) && (fVar41 = this->TopBorderY, fVar38 = fVar39, fVar41 < fVar39)) {
						fVar38 = fVar41;
					}
					if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
					UStack_e8.y = fVar38;
					UStack_e8.x = fVar45;
					fStack_e0 = fVar40 * 0.0 * 5.0 + fVar44;
					(*(pBVar16->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar16);
				}
			}
			pBVar10 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
			if (pBVar10->CurState != 9) {
				pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
				if (pTVar12 == (TouchInputMgr_o *)0x0) goto LAB_180482253;
				fVar38 = TouchInputMgr__GetDoubleTouchDeltaPos(pTVar12);
				iVar24 = UnityEngine_Screen__get_height();
				pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
				if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
				fVar39 = pBVar16->MinZoomDist;
				fVar38 = (1.0 - (fVar38 / (float)iVar24) * 1.5) * pBVar16->ZoomDist;
				if ((fVar39 <= fVar38) && (fVar39 = pBVar16->MaxZoomDist, fVar38 <= fVar39)) {
					fVar39 = fVar38;
				}
				BaseCamMgr__SetZoomDist(pBVar16,fVar39);
				UVar25 = UnityEngine_Input__get_mouseScrollDelta();
				fVar38 = UnityEngine_Time__get_time();
				if (0.3 < fVar38 - this->_lastScrollWheelTime) {
					fStack_104 = UVar25.y;
					if (0.0 < fStack_104) {
						pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
						BaseCamMgr__ZoomIn(pBVar16);
					}
					else {
						if (0.0 <= fStack_104) goto LAB_180481912;
						pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
						BaseCamMgr__ZoomOut(pBVar16);
					}
					fVar38 = UnityEngine_Time__get_time();
					this->_lastScrollWheelTime = fVar38;
				}
			}
		}
	LAB_180481912:
		pBVar10 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
		if (((pBVar10->CurState != 2) && (pBVar10->CurState != 0)) && (pBVar10->CurState != 10)) {
			if (pBVar10->CurState == 9) {
				pIVar11 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar11 != (InputMgr_o *)0x0) {
					bVar22 = InputMgr__IsCancelBtnPressed(pIVar11);
					if (bVar22) {
						pBVar10 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar10 != (BaseMgr_o *)0x0) {
							BaseMgr__SetState(pBVar10,0,false);
							return;
						}
					}
					else {
						pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
						pUVar31 = (UnityEngine_Vector2_Fields *)UnityEngine_Input__get_mousePosition(aUStack_c8);
						UStack_e8 = *pUVar31;
						fStack_e0 = pUVar31[1].x;
						if (pBVar16 != (BaseCamMgr_o *)0x0) {
							pUVar31 = (UnityEngine_Vector2_Fields *)(*(pBVar16->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_c8,pBVar16,UStack_e8,(pBVar16->klass->vtable)._13_ScreenToWorldPos.method);
							UVar5 = *pUVar31;
							fVar38 = pUVar31[1].x;
							validCheck = (DelegateUtl_BoolReturnEventPos_o *)thunk_FUN_1802f0450(DelegateUtl_BoolReturnEventPos_TypeInfo);
							System_Func<int,_int,_bool>___ctor__ICF2();
							UStack_e8 = UVar5;
							fStack_e0 = fVar38;
							bVar22 = BaseGridMgr__GetNearestValidChunkPos(this,(UnityEngine_Vector3_o *)&UStack_e8,aiStackX_20,aiStackX_18,validCheck);
							iVar24 = aiStackX_18[0];
							chunkX = aiStackX_20[0];
							if (!bVar22) {
								iVar24 = -1;
								chunkX = -1;
							}
							BaseGridMgr__SetExpansionHover(this,chunkX,iVar24);
							bVar22 = GameInput__GetMouseOrTouchUp();
							if (((bVar22) && (this->_isDragging == false)) && (this->_isMouseDown != false)) {
								BaseGridMgr__ClickOnExpansion(this);
							}
							goto LAB_180482213;
						}
					}
				}
				goto LAB_180482253;
			}
			bVar22 = BaseMgr__IsInWorkerMode(pBVar10);
			if (bVar22) {
				pBVar16 = BaseCamMgr_TypeInfo->static_fields->I;
				pUVar31 = (UnityEngine_Vector2_Fields *)UnityEngine_Input__get_mousePosition(aUStack_c8);
				UStack_e8 = *pUVar31;
				fStack_e0 = pUVar31[1].x;
				if (pBVar16 == (BaseCamMgr_o *)0x0) goto LAB_180482253;
				pUVar31 = (UnityEngine_Vector2_Fields *)(*(pBVar16->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_c8,pBVar16);
				UVar5 = *pUVar31;
				fVar38 = pUVar31[1].x;
				UStack_e8.y = UVar5.y;
				fVar39 = UStack_e8.y;
				UStack_e8 = UVar5;
				fStack_e0 = fVar38;
				bVar22 = BaseGridMgr__IsInWorldBounds(this,(UnityEngine_Vector3_o *)&UStack_e8);
				if (bVar22) {
					UStack_e8 = UVar5;
					fStack_e0 = fVar38;
					pBVar32 = BaseGridMgr__GetBuildingAtWorldPos(this,(UnityEngine_Vector3_o *)&UStack_e8);
					bVar22 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
					if (bVar22) {
						if (pBVar32 == (BuildingObj_o *)0x0) goto LAB_180482253;
						bVar22 = BuildingObj__IsEmpty__ICF5(pBVar32);
						if (!bVar22) {
							pBVar17 = pBVar32->Inst;
							if (pBVar17 == (BuildingInst_o *)0x0) goto LAB_180482253;
							iVar24 = pBVar17->Type;
							bVar22 = BuildingUtl__IsResource(iVar24);
							if (bVar22) {
								pBVar17 = pBVar32->Inst;
								if (pBVar17 == (BuildingInst_o *)0x0) goto LAB_180482253;
								iVar24 = BuildingInst__GetNumResources(pBVar17);
								if (0 < iVar24) {
									BaseGridMgr__SetHover(this,UVar5.x,fVar39,false);
									goto LAB_180482213;
								}
							}
						}
					}
					BaseGridMgr__ClearHover(this);
				}
				else {
					BaseGridMgr__ClearHover(this);
				}
			}
			goto LAB_180482213;
		}
		if (this->_isDragging == false) {
			pUVar31 = (UnityEngine_Vector2_Fields *)UnityEngine_Input__get_mousePosition(aUStack_c8);
			UStack_e8 = *pUVar31;
			fVar44 = UStack_e8.x;
			fVar39 = UStack_e8.y;
			pUVar33 = BaseGridMgr__GetHoverPosAtScreenPos(aUStack_c8,this,(UnityEngine_Vector2_o)UStack_e8);
			pBVar32 = this->_placePreview;
			uVar6._0_4_ = pUVar33->x;
			uVar6._4_4_ = pUVar33->y;
			fVar38 = pUVar33->z;
			bVar22 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
			if (bVar22) {
				pBVar10 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
				if (pBVar10->CurState == 2) {
					iVar24 = UnityEngine_Screen__get_width();
					UVar25.x = (float)iVar24 * 0.5;
					iVar24 = UnityEngine_Screen__get_height();
					UVar25.y = (float)iVar24 * 0.5;
					pUVar33 = BaseGridMgr__GetHoverPosAtScreenPos(aUStack_c8,this,UVar25);
					uVar7._0_4_ = pUVar33->x;
					uVar7._4_4_ = pUVar33->y;
					fVar38 = (float)((ulonglong)uVar7 >> 0x20);
					fStack_108 = (float)uVar7;
					BaseGridMgr__SetHover(this,fStack_108,fVar38,false);
					BaseGridMgr__SetHover(this,fStack_108,fVar38,false);
					goto LAB_18048211e;
				}
			}
			pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
			if (pTVar12 == (TouchInputMgr_o *)0x0) goto LAB_180482253;
			bVar22 = TouchInputMgr__IsSingleTouchHeld(pTVar12);
			fStack_108 = (float)uVar6;
			fStack_104 = (float)((ulonglong)uVar6 >> 0x20);
			if (bVar22) {
				pBVar32 = this->_placePreview;
				bVar22 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
				if ((bVar22) && (this->_doesCurTouchAllowPan == false)) {
					BaseGridMgr__SetHover(this,fStack_108,fStack_104,false);
					this->_lastBuildingDragTouchPos.x = fVar44;
					this->_lastBuildingDragTouchPos.y = fVar39;
				}
			}
			else {
				pTVar12 = TouchInputMgr_TypeInfo->static_fields->I;
				if (pTVar12 == (TouchInputMgr_o *)0x0) goto LAB_180482253;
				bVar22 = TouchInputMgr__IsSingleTouchUp(pTVar12);
				if (bVar22) {
					pBVar32 = this->_placePreview;
					bVar22 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
					if (bVar22) {
						pBVar18 = BaseHoverPopup_TypeInfo->static_fields->I;
						if (pBVar18 == (BaseHoverPopup_o *)0x0) goto LAB_180482253;
						bVar22 = BaseHoverPopup__IsShowingBuilding(pBVar18);
						if (bVar22) {
							BaseGridMgr__ClearHover(this);
						}
						else {
							BaseGridMgr__SetHover(this,fStack_108,fStack_104,false);
						}
					}
					pBVar10 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar10 == (BaseMgr_o *)0x0) goto LAB_180482253;
					if ((pBVar10->CurState == 2) || (pBVar10->CurState == 10)) {
						pBVar32 = this->_placePreview;
						bVar22 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
						if (bVar22) {
							auStack_f8[0] = CONCAT44(fVar39 - this->_mouseDownPos.y,fVar44 - this->_mouseDownPos.x);
							fVar40 = (float)FUN_1803a7a80(auStack_f8);
							if (fVar40 < 10.0) {
								pBVar32 = this->_placePreview;
								if (((pBVar32 != (BuildingObj_o *)0x0) && (pBVar17 = pBVar32->Inst, pBVar17 != (BuildingInst_o *)0x0)) && (pBVar34 = BuildingInst__GetInfo(pBVar17),pBVar34 != (BuildingInfo_o *)0x0)) {
									iVar37 = pBVar34->TileSize.m_Y;
									iVar9 = pBVar34->TileSize.m_X;
									if (iVar9 <= iVar37) {
										iVar9 = iVar37;
									}
									pBVar32 = this->_placePreview;
									if ((pBVar32 != (BuildingObj_o *)0x0) && (pUVar35 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar32),pUVar35 != (UnityEngine_Transform_o *)0x0)) {
										pUVar33 = UnityEngine_Transform__get_position(aUStack_c8,pUVar35);
										uVar8._0_4_ = pUVar33->x;
										uVar8._4_4_ = pUVar33->y;
										fVar38 = fVar38 - pUVar33->z;
										fVar45 = fStack_108 - (float)uVar8;
										fVar40 = fStack_104 - (float)((ulonglong)uVar8 >> 0x20);
										if (DAT_183441c9b == '\0') {
											FUN_1802b54c0(&System_Math_TypeInfo);
											DAT_183441c9b = '\x01';
										}
										auVar43._0_8_ = (double)(fVar40 * fVar40 + fVar45 * fVar45 + fVar38 * fVar38);
										auVar43._8_8_ = 0;
										if (auVar43._0_8_ < 0.0) {
											dVar42 = (double)FUN_18034a160();
										}
										else {
											auVar43 = sqrtpd(ZEXT816(0),auVar43);
											dVar42 = auVar43._0_8_;
										}
										if ((float)iVar9 * 0.5 <= (float)dVar42) {
											BaseGridMgr__SetHover(this,fStack_108,fStack_104,false);
											this->_lastBuildingDragTouchPos.x = fVar44;
											this->_lastBuildingDragTouchPos.y = fVar39;
											return;
										}
										__this_01 = BaseUI_TypeInfo->static_fields->I;
										if (__this_01 != (BaseUI_o *)0x0) {
											BaseUI__OnPlaceBuildingClicked(__this_01);
											return;
										}
									}
								}
								goto LAB_180482253;
							}
						}
					}
				}
			}
		}
	LAB_18048211e:
		pBVar10 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar10 != (BaseMgr_o *)0x0) {
			if (((pBVar10->CurState != 2) && (pBVar10->CurState != 0)) && ((pBVar10->CurState == 10 && ((bVar22 = GameInput__GetMouseOrTouchUp(), bVar22 && (this->_isMouseDown != false)))))) {
				if (this->_isDragging == false) {
					pBVar32 = this->_placePreview;
					bVar22 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar32,(UnityEngine_Object_o *)0x0);
					if (bVar22) {
						BaseGridMgr__ClickRearrange(this,(BuildingObj_o *)0x0);
						this->_lastBuildingDragTouchPos.x = this->_mouseDownPos.x;
						this->_lastBuildingDragTouchPos.y = this->_mouseDownPos.y;
					}
					else if (this->_doesCurTouchAllowPan != false) {
						BaseGridMgr__CancelRearrange(this);
					}
				}
				else {
					pUVar13 = this->RendMultiselect;
					if ((pUVar13 == (UnityEngine_SpriteRenderer_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar13),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180482253;
					bVar22 = UnityEngine_GameObject__get_activeSelf(pUVar26);
					if (bVar22) {
						BaseGridMgr__EndMultiSelect(this);
					}
				}
			}
	LAB_180482213:
			bVar22 = GameInput__GetMouseOrTouchUp();
			if (bVar22) {
				coroutine = BaseGridMgr___WaitAndTurnOffDrag(this);
				MEC_Timing__RunCoroutine(coroutine);
			}
			return;
		}
	LAB_180482253:
		FUN_1802b5710();
		pcVar19 = (code *)swi(3);
		(*pcVar19)();
		return;
	}

	// RVA: 0x47D8E0 Offset: 0x47CCE0 VA: 0x18047D8E0
	private void UpdateControllerControls()
	{
		// Ghidra: void BaseGridMgr__UpdateControllerControls(BaseGridMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		BaseMgr_o *pBVar4;
		InputMgr_o *pIVar5;
		MaskedFTUEOverlay_o *pMVar6;
		BaseUI_o *pBVar7;
		HarvesterHoverObj_o *__this_00;
		BuildingObj_o *pBVar8;
		ControllerCursorUI_o *pCVar9;
		CamMgr_o *__this_01;
		BaseHoverPopup_o *__this_02;
		System_Collections_Generic_List_BuildingObj__o *pSVar10;
		BuildingInst_o *pBVar11;
		BaseTutMgr_o *pBVar12;
		BuildingMgr_o *pBVar13;
		System_Collections_Generic_List_BuildingInst__array *pSVar14;
		BaseCamMgr_o *pBVar15;
		code *pcVar16;
		CamMgr_Fields *pCVar17;
		bool bVar18;
		bool bVar19;
		UnityEngine_Vector2_o UVar20;
		undefined8 *puVar21;
		UnityEngine_Transform_o *pUVar22;
		UnityEngine_Vector3_o *pUVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		float fStackX_18;
		float fStackX_1c;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [6];

		if (DAT_1834421dd == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&MaskedFTUEOverlay_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421dd = '\x01';
		}
		bVar18 = BaseGridMgr__IsPanAllowed(this);
		if (bVar18) {
			pBVar4 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_18047ec2a;
			if ((pBVar4->CurState == 4) || (pBVar4->CurState == 0x11)) {
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
				bVar18 = InputMgr__IsBtnHeld(pIVar5,2);
				if (!bVar18) goto LAB_18047dbb4;
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			fVar24 = InputMgr__GetAxis(pIVar5,0x16);
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			fVar25 = InputMgr__GetAxis(pIVar5,0x17);
			if ((fVar24 == 0.0) && (fVar25 == 0.0)) {
				this->_isCurRightStickPressValid = true;
			}
			else if (this->_isCurRightStickPressValid != false) {
				pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
				if (pBVar15 == (BaseCamMgr_o *)0x0) goto LAB_18047ec2a;
				pCVar17 = &pBVar15->super;
				uVar3._0_4_ = (pCVar17->SteadyPos).x;
				uVar3._4_4_ = (pCVar17->SteadyPos).y;
				fVar1 = pBVar15->super.SteadyPos.z;
				fVar27 = UnityEngine_Time__get_deltaTime();
				pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
				UStack_68.z = fVar27 * 0.0 * 12.0 + fVar1;
				UStack_68.y = fVar27 * fVar25 * 12.0 + (float)((ulonglong)uVar3 >> 0x20);
				UStack_68.x = fVar27 * fVar24 * 12.0 + (float)uVar3;
				pUVar23 = BaseGridMgr__ClampCameraPos(aUStack_58,this,&UStack_68);
				if (pBVar15 == (BaseCamMgr_o *)0x0) goto LAB_18047ec2a;
				UStack_68.x = pUVar23->x;
				UStack_68.y = pUVar23->y;
				UStack_68.z = pUVar23->z;
				(*(pBVar15->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar15,&UStack_68);
			}
		}
		else {
	LAB_18047dbb4:
			this->_isCurRightStickPressValid = false;
		}
		pBVar4 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_18047ec2a;
		if ((((pBVar4->CurState == 0) || (pBVar4->CurState == 2)) || (pBVar4->CurState == 10)) || (pBVar4->CurState == 9)) {
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,0x15);
			if (bVar18) {
				pMVar6 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
				if (pMVar6 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18047ec2a;
				bVar18 = MaskedFTUEOverlay__IsShowing(pMVar6);
				if (bVar18) {
					pBVar7 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar7 == (BaseUI_o *)0x0) goto LAB_18047ec2a;
					bVar18 = BaseUI__IsFTUEPointingAtBaseSidebarBtn(pBVar7);
					if (bVar18) {
						pBVar7 = BaseUI_TypeInfo->static_fields->I;
						if (pBVar7 == (BaseUI_o *)0x0) goto LAB_18047ec2a;
						BaseUI__SetSidebarSelected(pBVar7,true,false,(CoolButton_o *)0x0);
						goto LAB_18047dd3d;
					}
				}
				pBVar7 = BaseUI_TypeInfo->static_fields->I;
				if (pBVar7 == (BaseUI_o *)0x0) goto LAB_18047ec2a;
				BaseUI__SetSidebarSelected(BaseUI_TypeInfo->static_fields->I,pBVar7->_isSidebarSelected == false,false,(CoolButton_o *)0x0);
				pBVar7 = BaseUI_TypeInfo->static_fields->I;
				if (pBVar7 == (BaseUI_o *)0x0) goto LAB_18047ec2a;
				if (pBVar7->_isSidebarSelected != false) {
					BaseGridMgr__SetHover(this,-99.0,-99.0,false);
					__this_00 = this->HarvesterHoverObj;
					if (__this_00 == (HarvesterHoverObj_o *)0x0) goto LAB_18047ec2a;
					HarvesterHoverObj__Deactivate(__this_00);
				}
			}
	LAB_18047dd3d:
			pMVar6 = MaskedFTUEOverlay_TypeInfo->static_fields->I;
			if (pMVar6 == (MaskedFTUEOverlay_o *)0x0) goto LAB_18047ec2a;
			bVar18 = MaskedFTUEOverlay__IsShowing(pMVar6);
			if (bVar18) {
				return;
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,7);
			if (bVar18) {
				pBVar7 = BaseUI_TypeInfo->static_fields->I;
				if (pBVar7 == (BaseUI_o *)0x0) goto LAB_18047ec2a;
				if (pBVar7->_isSidebarSelected != false) {
					if (pBVar7 != (BaseUI_o *)0x0) {
						BaseUI__SetSidebarSelected(pBVar7,false,false,(CoolButton_o *)0x0);
						return;
					}
					goto LAB_18047ec2a;
				}
			}
		}
		pBVar4 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_18047ec2a;
		if (pBVar4->CurState == 0) {
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnUp(pIVar5,0,false);
			if (bVar18) {
				pCVar9 = ControllerCursorUI_TypeInfo->static_fields->I;
				if (pCVar9 == (ControllerCursorUI_o *)0x0) goto LAB_18047ec2a;
				UVar20 = ControllerCursorUI__GetScreenPos(pCVar9);
				fStackX_18 = UVar20.x;
				fStackX_1c = UVar20.y;
				this->_mouseDownPos.x = fStackX_18;
				this->_mouseDownPos.y = fStackX_1c;
				this->_lastMousePos.x = fStackX_18;
				this->_lastMousePos.y = fStackX_1c;
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
				bVar18 = InputMgr__IsBtnHeld(pIVar5,4);
				if (bVar18) {
					BaseGridMgr__RearrangeClickOnBuilding(this);
				}
				else {
					BaseGridMgr__NormalClickOnBuilding(this);
				}
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,0x12);
			if (bVar18) {
				BaseGridMgr__NormalRightClickOnBuilding(this);
			}
		}
		else if (pBVar4->CurState == 2) {
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,0);
			if ((bVar18) && (bVar18 = BaseGridMgr__CanBuildPlacePreview(this), bVar18)) {
				pBVar8 = this->_placePreview;
				if (pBVar8 == (BuildingObj_o *)0x0) goto LAB_18047ec2a;
				UStack_68.y = this->_hoverY;
				UStack_68.x = this->_hoverX;
				UStack_68.z = 0.0;
				BuildingObj__SetPos(pBVar8,&UStack_68);
				pBVar8 = this->_placePreview;
				if ((pBVar8 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar8),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_18047ec2a;
				pUVar23 = UnityEngine_Transform__get_position(aUStack_58,pUVar22);
				pBVar8 = this->_placePreview;
				fVar24 = pUVar23->x;
				if ((pBVar8 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar8),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_18047ec2a;
				pUVar23 = UnityEngine_Transform__get_position(aUStack_58,pUVar22);
				pBVar8 = this->_placePreview;
				if ((pBVar8 == (BuildingObj_o *)0x0) || (pBVar11 = pBVar8->Inst, pBVar11 == (BuildingInst_o *)0x0)) goto LAB_18047ec2a;
				BaseGridMgr__BuildBuilding(this,fVar24,pUVar23->y,pBVar11->Rotation);
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,7);
			if (bVar18) {
				pBVar12 = BaseTutMgr_TypeInfo->static_fields->I;
				if (pBVar12 == (BaseTutMgr_o *)0x0) goto LAB_18047ec2a;
				if (pBVar12->CurTut == 0) {
					pBVar13 = BuildingMgr_TypeInfo->static_fields->I;
					if ((pBVar13 == (BuildingMgr_o *)0x0) || (pSVar14 = pBVar13->BuildingsByType,pSVar14 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_18047ec2a;
					if (*(uint *)&pSVar14->max_length < 10) {
						FUN_1802b5700();
						pcVar16 = (code *)swi(3);
						(*pcVar16)();
						return;
					}
					if (pSVar14->m_Items[9] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_18047ec2a;
					if ((pSVar14->m_Items[9]->fields)._size == 0) {
						return;
					}
	LAB_18047debd:
					pBVar4 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar4 != (BaseMgr_o *)0x0) {
						BaseMgr__SetState(pBVar4,0,false);
						return;
					}
					goto LAB_18047ec2a;
				}
				pBVar4 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_18047ec2a;
				BaseMgr__SetState(pBVar4,1,false);
			}
		}
		else if (pBVar4->CurState == 10) {
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,0);
			if (bVar18) {
				pCVar9 = ControllerCursorUI_TypeInfo->static_fields->I;
				if (pCVar9 == (ControllerCursorUI_o *)0x0) goto LAB_18047ec2a;
				UVar20 = ControllerCursorUI__GetScreenPos(pCVar9);
				fStackX_18 = UVar20.x;
				fStackX_1c = UVar20.y;
				this->_mouseDownPos.x = fStackX_18;
				this->_mouseDownPos.y = fStackX_1c;
				this->_lastMousePos.x = fStackX_18;
				this->_lastMousePos.y = fStackX_1c;
				this->_isDragging = false;
				this->_isMouseDown = true;
				goto LAB_18047e5cd;
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnHeld(pIVar5,0);
			if (bVar18) {
				pCVar9 = ControllerCursorUI_TypeInfo->static_fields->I;
				if (pCVar9 == (ControllerCursorUI_o *)0x0) goto LAB_18047ec2a;
				UVar20 = ControllerCursorUI__GetScreenPos(pCVar9);
				pBVar4 = BaseMgr_TypeInfo->static_fields->I;
				fStackX_1c = UVar20.y;
				fStackX_18 = UVar20.x;
				if (this->_isDragging != false) {
					if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_18047ec2a;
					if (pBVar4->CurState == 10) {
						pBVar8 = this->_placePreview;
						bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
						if (bVar18) {
							BaseGridMgr__UpdateMultiSelect(this,UVar20);
							goto LAB_18047e5cd;
						}
					}
					pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar15 == (BaseCamMgr_o *)0x0) goto LAB_18047ec2a;
					puVar21 = (undefined8 *)(*(pBVar15->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_58,pBVar15,CONCAT44(this->_lastMousePos.y,this->_lastMousePos.x),(pBVar15->klass->vtable)._13_ScreenToWorldPos.method);
					UStack_68._0_8_ = *puVar21;
					fVar24 = *(float *)(puVar21 + 1);
					pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar15 == (BaseCamMgr_o *)0x0) goto LAB_18047ec2a;
					puVar21 = (undefined8 *)(*(pBVar15->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_58,pBVar15,UVar20.fields,(pBVar15->klass->vtable)._13_ScreenToWorldPos.method);
					pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar15 == (BaseCamMgr_o *)0x0) goto LAB_18047ec2a;
					pCVar17 = &pBVar15->super;
					uVar2._0_4_ = (pCVar17->SteadyPos).x;
					uVar2._4_4_ = (pCVar17->SteadyPos).y;
					uVar3 = *puVar21;
					fVar25 = pBVar15->super.SteadyPos.z;
					fVar27 = (UStack_68.x + (float)uVar2) - (float)uVar3;
					fVar29 = (UStack_68.y + (float)((ulonglong)uVar2 >> 0x20)) - SUB84(uVar3,4);
					fVar1 = *(float *)(puVar21 + 1);
					UStack_68._0_8_ = uVar3;
					if (DAT_1834421cb == '\0') {
						FUN_1802b54c0(&CamMgr_TypeInfo);
						DAT_1834421cb = '\x01';
					}
					fVar28 = this->LeftBorderX;
					if ((fVar28 <= fVar27) && (fVar26 = this->RightBorderX, fVar28 = fVar27, fVar26 < fVar27)) {
						fVar28 = fVar26;
					}
					fVar27 = this->BottomBorderY;
					__this_01 = CamMgr_TypeInfo->static_fields->I;
					if (__this_01 == (CamMgr_o *)0x0) goto LAB_18047ec2a;
					fVar26 = CamMgr__GetViewportHeight(__this_01);
					fVar27 = fVar26 * 0.5 + (fVar27 - 34.0);
					if ((fVar27 <= fVar29) && (fVar26 = this->TopBorderY, fVar27 = fVar29, fVar26 < fVar29)) {
						fVar27 = fVar26;
					}
					if (pBVar15 == (BaseCamMgr_o *)0x0) goto LAB_18047ec2a;
					UStack_68.y = fVar27;
					UStack_68.x = fVar28;
					UStack_68.z = (fVar24 + fVar25) - fVar1;
					(*(pBVar15->klass->vtable)._8_SetSteadyPos.methodPtr)(pBVar15,&UStack_68);
					this->_lastMousePos.x = fStackX_18;
					this->_lastMousePos.y = fStackX_1c;
					goto LAB_18047e5cd;
				}
				if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_18047ec2a;
				if (pBVar4->CurState == 10) {
					pBVar8 = this->_placePreview;
					bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
					if (!bVar18) goto LAB_18047e48d;
					pBVar8 = this->_pendingRearrangeBuilding;
					bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
					if (!bVar18) goto LAB_18047e48d;
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
					bVar18 = InputMgr__IsBtnHeld(pIVar5,10);
					bVar18 = !bVar18;
				}
				else {
	LAB_18047e48d:
					bVar18 = false;
				}
				fVar25 = fStackX_18 - this->_lastMousePos.x;
				fVar24 = fStackX_1c - this->_lastMousePos.y;
				if (400.0 < fVar24 * fVar24 + fVar25 * fVar25) {
	LAB_18047e4e3:
					this->_isDragging = true;
					if (!bVar18) {
						this->_mouseDownPos.x = fStackX_18;
						this->_mouseDownPos.y = fStackX_1c;
						this->_lastMousePos.x = fStackX_18;
						this->_lastMousePos.y = fStackX_1c;
					}
					pBVar8 = this->_placePreview;
					bVar19 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
					if (bVar19) {
						BaseGridMgr__ClearHover(this);
						__this_02 = BaseHoverPopup_TypeInfo->static_fields->I;
						if (__this_02 == (BaseHoverPopup_o *)0x0) goto LAB_18047ec2a;
						BaseHoverPopup__ClearHover(__this_02);
					}
					if (bVar18) {
						BaseGridMgr__InitMultiSelect(this);
					}
				}
				else if (bVar18) {
					pSVar10 = this->_multiSelectedBuildings;
					if (pSVar10 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047ec2a;
					if (pSVar10->_size == 0) goto LAB_18047e4e3;
				}
			}
			else {
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
				bVar18 = InputMgr__IsBtnUp(pIVar5,0,false);
				if (bVar18) {
					if (this->_isDragging == false) {
						pSVar10 = this->_multiSelectedBuildings;
						if (pSVar10 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047ec2a;
						if ((pSVar10->_size < 1) || (bVar18 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar10,(Il2CppObject *)this->_hoverBuilding,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__),!bVar18)) {
	LAB_18047e154:
							BaseGridMgr__ClickRearrange(this,(BuildingObj_o *)0x0);
						}
						else {
							pBVar8 = this->_placePreview;
							bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
							if (!bVar18) {
								pBVar8 = this->_pendingRearrangeBuilding;
								bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
								if (!bVar18) goto LAB_18047e154;
							}
							pIVar5 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
							bVar18 = InputMgr__IsBtnHeld(pIVar5,2);
							if (!bVar18) {
								pIVar5 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
								bVar18 = InputMgr__IsBtnHeld(pIVar5,4);
								if (!bVar18) goto LAB_18047e154;
							}
							BaseGridMgr__ShowUpgradeMultiSelectionDialog(this);
						}
					}
					else {
						pBVar8 = this->_placePreview;
						bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
						if (bVar18) {
							BaseGridMgr__EndMultiSelect(this);
						}
					}
				}
			}
	LAB_18047e5cd:
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,7);
			if (bVar18) {
				BaseGridMgr__CancelRearrange(this);
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnUp(pIVar5,0x12);
			if (bVar18) {
				pBVar8 = this->_placePreview;
				bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
				if (!bVar18) {
					pBVar8 = this->_pendingRearrangeBuilding;
					bVar18 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
					if (!bVar18) goto LAB_18047ea43;
				}
				pSVar10 = this->_multiSelectedBuildings;
				if (pSVar10 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047ec2a;
				if (0 < pSVar10->_size) {
					pBVar7 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar7 == (BaseUI_o *)0x0) goto LAB_18047ec2a;
					if (pBVar7->_isSidebarSelected == false) {
						BaseGridMgr__ShowDismantleMultiSelectionDialog(this);
					}
				}
			}
		}
		else if (pBVar4->CurState == 9) {
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,0);
			if (bVar18) {
				BaseGridMgr__ClickOnExpansion(this);
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
			bVar18 = InputMgr__IsBtnDown(pIVar5,7);
			if (bVar18) goto LAB_18047debd;
		}
	LAB_18047ea43:
		bVar18 = BaseGridMgr__IsPanAllowed(this);
		if (!bVar18) {
			return;
		}
		pBVar7 = BaseUI_TypeInfo->static_fields->I;
		if (pBVar7 != (BaseUI_o *)0x0) {
			if (pBVar7->_isSidebarSelected != false) {
				return;
			}
			pIVar5 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar5 != (InputMgr_o *)0x0) {
				bVar18 = InputMgr__IsBtnDown(pIVar5,0xe);
				if (!bVar18) {
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
					bVar18 = InputMgr__IsBtnHeld(pIVar5,0xe);
					if ((!bVar18) || (fVar24 = UnityEngine_Time__get_time(),fVar24 - this->_lastZoomTime <= 0.1)) {
						pIVar5 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar5 != (InputMgr_o *)0x0) {
							bVar18 = InputMgr__IsBtnDown(pIVar5,0xf);
							if (!bVar18) {
								pIVar5 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar5 == (InputMgr_o *)0x0) goto LAB_18047ec2a;
								bVar18 = InputMgr__IsBtnHeld(pIVar5,0xf);
								if (!bVar18) {
									return;
								}
								fVar24 = UnityEngine_Time__get_time();
								if (fVar24 - this->_lastZoomTime <= 0.1) {
									return;
								}
							}
							fVar24 = UnityEngine_Time__get_time();
							this->_lastZoomTime = fVar24;
							pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
							if (pBVar15 != (BaseCamMgr_o *)0x0) {
								BaseCamMgr__ZoomOut(pBVar15);
								return;
							}
						}
						goto LAB_18047ec2a;
					}
				}
				fVar24 = UnityEngine_Time__get_time();
				this->_lastZoomTime = fVar24;
				pBVar15 = BaseCamMgr_TypeInfo->static_fields->I;
				if (pBVar15 != (BaseCamMgr_o *)0x0) {
					BaseCamMgr__ZoomIn(pBVar15);
					return;
				}
			}
		}
	LAB_18047ec2a:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		(*pcVar16)();
		return;
	}

	// RVA: 0x476B90 Offset: 0x475F90 VA: 0x180476B90
	public Vector2 GetLastBuildingDragTouchPos()
	{
		// Ghidra: UnityEngine_Vector2_o TouchIndicator__GetDir__ICF2(TouchIndicator_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_Vector2_o)this->_curDir.fields;
	}

	// RVA: 0x475D20 Offset: 0x475120 VA: 0x180475D20
	public void ExitPlaceBuilding()
	{
		// Ghidra: void BaseGridMgr__ExitPlaceBuilding(BaseGridMgr_o *this, MethodInfo *method)
		BuildingObj_o *pBVar1;
		PoolMgr_o *__this_00;
		BaseUI_o *pBVar2;
		BtnPrompt_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		UnityEngine_GameObject_o *pUVar6;

		if (DAT_1834421de == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_1834421de = '\x01';
		}
		pBVar1 = this->_hoverBuilding;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pBVar1 = this->_hoverBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_180475ed8;
			BuildingObj__ClearOutline(pBVar1);
		}
		pBVar1 = this->_pendingRearrangeBuilding;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pBVar1 = this->_pendingRearrangeBuilding;
			if (pBVar1 == (BuildingObj_o *)0x0) goto LAB_180475ed8;
			BuildingObj__ClearOutline(pBVar1);
		}
		pBVar1 = this->_placePreview;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			__this_00 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_00 == (PoolMgr_o *)0x0) goto LAB_180475ed8;
			PoolMgr__RemoveBuilding(__this_00,this->_placePreview);
			this->_placePreview = (BuildingObj_o *)0x0;
			thunk_FUN_180331db0(&this->_placePreview);
		}
		pBVar2 = BaseUI_TypeInfo->static_fields->I;
		if ((pBVar2 != (BaseUI_o *)0x0) && (pBVar3 = pBVar2->PromptPickUp, pBVar3 != (BtnPrompt_o *)0x0)) {
			pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar3);
			if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar6,false);
				pBVar2 = BaseUI_TypeInfo->static_fields->I;
				if ((pBVar2 != (BaseUI_o *)0x0) && (pBVar3 = pBVar2->PromptRotate, pBVar3 != (BtnPrompt_o *)0x0)) {
					pUVar6 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar3);
					if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar6,false);
						return;
					}
				}
			}
		}
	LAB_180475ed8:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnInputChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x472B20 Offset: 0x471F20 VA: 0x180472B20
	public void ClearMultiSelect()
	{
		// Ghidra: void BaseGridMgr__ClearMultiSelect(BaseGridMgr_o *this, MethodInfo *method)
		int32_t *piVar1;
		int length;
		System_Collections_Generic_List_BuildingInst__o *pSVar2;
		BaseUI_o *pBVar3;
		BtnPrompt_o *pBVar4;
		code *pcVar5;
		System_Collections_Generic_List_BuildingObj__o *pSVar6;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Transform_o *__this_01;
		int64_t iVar7;
		BuildingObj_o *__this_02;
		UnityEngine_GameObject_o *pUVar8;
		int32_t iVar9;

		if (DAT_1834421df == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0();
			DAT_1834421df = '\x01';
		}
		pSVar6 = this->_multiSelectedBuildings;
		iVar9 = 0;
		if (pSVar6 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			while (iVar9 < pSVar6->_size) {
				pSVar6 = this->_multiSelectedBuildings;
				if (((pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),__this_00 == (UnityEngine_Component_o *)0x0)) || (__this_01 = UnityEngine_Component__get_transform(__this_00),__this_01 == (UnityEngine_Transform_o *)0x0)) goto LAB_180472d6b;
				UnityEngine_Transform__SetParent__ICF2(__this_01,(UnityEngine_Transform_o *)0x0);
				pSVar6 = this->_multiSelectedBuildings;
				if (((pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar7 == 0)) || (*(UnityEngine_Behaviour_o **)(iVar7 + 0x50) == (UnityEngine_Behaviour_o *)0x0)) goto LAB_180472d6b;
				UnityEngine_Behaviour__set_enabled(*(UnityEngine_Behaviour_o **)(iVar7 + 0x50),true);
				pSVar6 = this->_multiSelectedBuildings;
				if ((pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (__this_02 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),__this_02 == (BuildingObj_o *)0x0)) goto LAB_180472d6b;
				BuildingObj__ClearOutline(__this_02);
				pSVar6 = this->_multiSelectedBuildings;
				iVar9 = iVar9 + 1;
				if (pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180472d6b;
			}
			pSVar2 = this->_multiSelectedOGInst;
			if (pSVar2 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				iVar9 = pSVar2->_size;
				piVar1 = &pSVar2->_version;
				*piVar1 = *piVar1 + 1;
				pSVar2->_size = 0;
				if (0 < iVar9) {
					System_Array__Clear((System_Array_o *)pSVar2->_items,0,iVar9);
				}
				pSVar6 = this->_multiSelectedBuildings;
				if (pSVar6 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					length = pSVar6->_size;
					piVar1 = &pSVar6->_version;
					*piVar1 = *piVar1 + 1;
					pSVar6->_size = 0;
					if (0 < length) {
						System_Array__Clear((System_Array_o *)pSVar6->_items,0,length);
					}
					pBVar3 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar3 != (BaseUI_o *)0x0) && (pBVar4 = pBVar3->PromptUpgradeMultiple, pBVar4 != (BtnPrompt_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar4),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar8,false);
						pBVar3 = BaseUI_TypeInfo->static_fields->I;
						if (((pBVar3 != (BaseUI_o *)0x0) && (pBVar4 = pBVar3->PromptDismantleMultiple, pBVar4 != (BtnPrompt_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar4),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar8,false);
							pBVar3 = BaseUI_TypeInfo->static_fields->I;
							if (pBVar3 != (BaseUI_o *)0x0) {
								BaseUI__RefreshBuildBtn(pBVar3);
								return;
							}
						}
					}
				}
			}
		}
	LAB_180472d6b:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x477E30 Offset: 0x477230 VA: 0x180477E30
	private void InitMultiSelect()
	{
		// Ghidra: void BaseGridMgr__InitMultiSelect(BaseGridMgr_o *this, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		UnityEngine_SpriteRenderer_o *pUVar3;
		BaseCamMgr_o *pBVar4;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		UnityEngine_GameObject_o *__this_00;
		undefined8 *puVar6;
		UnityEngine_Transform_o *__this_01;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834421e0 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			DAT_1834421e0 = '\x01';
		}
		pUVar3 = this->RendMultiselect;
		if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
			__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar3);
			if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_00,true);
				pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
				if (pBVar4 != (BaseCamMgr_o *)0x0) {
					puVar6 = (undefined8 *)(*(pBVar4->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_28,pBVar4,CONCAT44(this->_mouseDownPos.y,this->_mouseDownPos.x),(pBVar4->klass->vtable)._13_ScreenToWorldPos.method);
					pUVar3 = this->RendMultiselect;
					uVar1 = *puVar6;
					fVar2 = *(float *)(puVar6 + 1);
					if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
						__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar3);
						if (__this_01 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0]._0_8_ = uVar1;
							aUStack_28[0].z = fVar2;
							UnityEngine_Transform__set_position(__this_01,aUStack_28);
							pUVar3 = this->RendMultiselect;
							if (DAT_183441d87 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d87 = '\x01';
							}
							if (pUVar3 != (UnityEngine_SpriteRenderer_o *)0x0) {
								value.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
								value.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
								UnityEngine_SpriteRenderer__set_size(pUVar3,value);
								BaseGridMgr__ClearMultiSelect(this);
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

	// RVA: 0x4803A0 Offset: 0x47F7A0 VA: 0x1804803A0
	private void UpdateMultiSelect(Vector2 mousePos)
	{
		// Ghidra: void BaseGridMgr__UpdateMultiSelect(BaseGridMgr_o *this, UnityEngine_Vector2_o mousePos, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		float fVar3;
		BaseCamMgr_o *pBVar4;
		UnityEngine_SpriteRenderer_o *pUVar5;
		ColMgr_o *pCVar6;
		System_Collections_Generic_List_Collider2D____o *pSVar7;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		BuildingInst_o *__this_02;
		System_Collections_Generic_List_BuildingObj__o *__this_03;
		code *pcVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector2_Fields pointA;
		float fVar11;
		bool bVar12;
		int32_t iVar13;
		int32_t iVar14;
		System_Collections_Generic_List_BuildingObj__o *pSVar15;
		int64_t iVar16;
		UnityEngine_Vector2_Fields *pUVar17;
		undefined8 *puVar18;
		UnityEngine_Transform_o *__this_04;
		UnityEngine_Collider2D_array *results;
		BuildingObj_o *__this_05;
		Il2CppObject *pIVar19;
		ulonglong uVar20;
		ulonglong uVar21;
		int iVar22;
		ulonglong uVar23;
		longlong lVar24;
		UnityEngine_Vector2_o pointB;
		undefined8 uStack_88;
		UnityEngine_Vector2_Fields UStack_78;
		float fStack_70;
		UnityEngine_Color_o aUStack_68 [4];

		if (DAT_1834421e1 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_AddRange__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_1834421e1 = '\x01';
		}
		pSVar15 = this->_bldBuffer;
		if (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			iVar13 = pSVar15->_size;
			uVar21 = 0;
			piVar1 = &pSVar15->_version;
			*piVar1 = *piVar1 + 1;
			pSVar15->_size = 0;
			if (0 < iVar13) {
				System_Array__Clear((System_Array_o *)pSVar15->_items,0,iVar13);
			}
			pSVar15 = this->_multiSelectedBuildings;
			uVar20 = uVar21;
			if (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				while (iVar22 = (int)uVar20, iVar22 < pSVar15->_size) {
					pSVar15 = this->_multiSelectedBuildings;
					if ((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar16 == 0)) goto LAB_180480a29;
					if (*(longlong *)(iVar16 + 0x20) == 0) {
						pSVar15 = this->_multiSelectedBuildings;
						if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180480a29;
						System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar15,iVar22,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BuildingObj>_RemoveAt__);
						iVar22 = iVar22 + -1;
					}
					pSVar15 = this->_multiSelectedBuildings;
					uVar20 = (ulonglong)(iVar22 + 1);
					if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180480a29;
				}
				pSVar15 = this->_bldBuffer;
				if (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					System_Collections_Generic_List<object>__AddRange((System_Collections_Generic_List_object__o *)pSVar15,(System_Collections_Generic_IEnumerable_T__o *)this->_multiSelectedBuildings,(MethodInfo_13CF720 *)Method_System_Collections_Generic_List<BuildingObj>_AddRange__);
					BaseGridMgr__ClearMultiSelect(this);
					pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar4 != (BaseCamMgr_o *)0x0) {
						pUVar17 = (UnityEngine_Vector2_Fields *)(*(pBVar4->klass->vtable)._13_ScreenToWorldPos.methodPtr)(&uStack_88,pBVar4,CONCAT44(this->_mouseDownPos.y,this->_mouseDownPos.x),(pBVar4->klass->vtable)._13_ScreenToWorldPos.method);
						UStack_78 = *pUVar17;
						fVar2 = pUVar17[1].x;
						pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar4 != (BaseCamMgr_o *)0x0) {
							puVar18 = (undefined8 *)(*(pBVar4->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_68,pBVar4,mousePos.fields,(pBVar4->klass->vtable)._13_ScreenToWorldPos.method);
							pUVar5 = this->RendMultiselect;
							uStack_88 = *puVar18;
							fVar3 = *(float *)(puVar18 + 1);
							if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
								__this_04 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar5);
								pointA = UStack_78;
								fVar9 = uStack_88._4_4_;
								fVar10 = UStack_78.x;
								fVar11 = UStack_78.y;
								if (__this_04 != (UnityEngine_Transform_o *)0x0) {
									UStack_78.y = (uStack_88._4_4_ + UStack_78.y) * 0.5;
									UStack_78.x = ((float)uStack_88 + UStack_78.x) * 0.5;
									fStack_70 = (fVar3 + fVar2) * 0.5;
									UnityEngine_Transform__set_position(__this_04,(UnityEngine_Vector3_o *)&UStack_78);
									pUVar5 = this->RendMultiselect;
									if (pUVar5 != (UnityEngine_SpriteRenderer_o *)0x0) {
										UnityEngine_SpriteRenderer__set_size(pUVar5,(UnityEngine_Vector2_o)(CONCAT44(fVar9 - fVar11,(float)uStack_88 - fVar10) & 0x7fffffff7fffffff));
										pCVar6 = ColMgr_TypeInfo->static_fields->I;
										if (pCVar6 != (ColMgr_o *)0x0) {
											iVar13 = ColMgr__GetAvailColAlloc(pCVar6);
											pCVar6 = ColMgr_TypeInfo->static_fields->I;
											if ((pCVar6 != (ColMgr_o *)0x0) && (pSVar7 = pCVar6->ColAlloc,pSVar7 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
												results = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
												iVar14 = ColMgr_TypeInfo->static_fields->kLayerMaskAllBuildings;
												pointB.y = fVar9;
												pointB.x = (float)uStack_88;
												iVar14 = UnityEngine_Physics2D__OverlapAreaNonAlloc((UnityEngine_Vector2_o)pointA,pointB,results,iVar14);
												if (iVar14 < 1) goto LAB_1804808ef;
												lVar24 = 0x20;
												uVar20 = uVar21;
												uVar23 = uVar21;
												goto LAB_1804807c0;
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
		goto LAB_180480a29;
		while( true ) {
			uVar23 = (ulonglong)((uint)uVar23 + 1);
			uVar20 = uVar20 + 1;
			lVar24 = lVar24 + 8;
			if ((longlong)iVar14 <= (longlong)uVar20) break;
	LAB_1804807c0:
			pCVar6 = ColMgr_TypeInfo->static_fields->I;
			if (((pCVar6 == (ColMgr_o *)0x0) || (pSVar7 = pCVar6->ColAlloc,pSVar7 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar13,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__),iVar16 == 0)) goto LAB_180480a29;
			if (*(uint *)(iVar16 + 0x18) <= (uint)uVar23) {
				FUN_1802b5700();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict;
			if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_180480a29;
			pIVar19 = *(Il2CppObject **)(lVar24 + iVar16);
			bVar12 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,pIVar19,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			if (bVar12) {
				__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
				if (__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180480a29;
				__this_05 = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,pIVar19,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
				pSVar15 = this->_multiSelectedBuildings;
				if ((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (FUN_180001f30(pSVar15,__this_05), __this_05 == (BuildingObj_o *)0x0)) goto LAB_180480a29;
				aUStack_68[0].r = 1.0;
				aUStack_68[0].g = 0.9215686;
				aUStack_68[0].b = 0.01568628;
				aUStack_68[0].a = 1.0;
				BuildingObj__SetOutline(__this_05,aUStack_68);
				pSVar15 = this->_bldBuffer;
				if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180480a29;
				bVar12 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar15,(Il2CppObject *)__this_05,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
				if (!bVar12) {
					__this_02 = __this_05->Inst;
					if (__this_02 == (BuildingInst_o *)0x0) goto LAB_180480a29;
					BuildingInst__PlayHoverSFX(__this_02);
				}
			}
		}
	LAB_1804808ef:
		pCVar6 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar6 != (ColMgr_o *)0x0) {
			ColMgr__ReleaseColAlloc(pCVar6,iVar13);
			pSVar15 = this->_bldBuffer;
			while (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				iVar22 = (int)uVar21;
				if (pSVar15->_size <= iVar22) {
					return;
				}
				pSVar15 = this->_bldBuffer;
				__this_03 = this->_multiSelectedBuildings;
				if ((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pIVar19 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),__this_03 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) break;
				bVar12 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)__this_03,pIVar19,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
				if (!bVar12) {
					pSVar15 = this->_bldBuffer;
					if (((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar16 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar22,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar16 == 0)) || (*(BuildingInst_o **)(iVar16 + 0x20) == (BuildingInst_o *)0x0)) break;
					BuildingInst__PlayHoverSFX(*(BuildingInst_o **)(iVar16 + 0x20));
				}
				uVar21 = (ulonglong)(iVar22 + 1);
				pSVar15 = this->_bldBuffer;
			}
		}
	LAB_180480a29:
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x475780 Offset: 0x474B80 VA: 0x180475780
	private void EndMultiSelect()
	{
		// Ghidra: void BaseGridMgr__EndMultiSelect(BaseGridMgr_o *this, MethodInfo *method)
		UnityEngine_SpriteRenderer_o *__this_00;
		BaseUI_o *pBVar1;
		BtnPrompt_o *pBVar2;
		InputMgr_o *pIVar3;
		ControllerCursorUI_o *__this_01;
		BaseCamMgr_o *pBVar4;
		code *pcVar5;
		bool bVar6;
		bool bVar7;
		UnityEngine_GameObject_o *pUVar8;
		System_Collections_Generic_List_BuildingObj__o *pSVar9;
		int64_t iVar10;
		BuildingObj_o *pBVar11;
		UnityEngine_Vector3_o *pUVar12;
		undefined8 *puVar13;
		int index;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_1834421e2 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421e2 = '\x01';
		}
		__this_00 = this->RendMultiselect;
		if ((__this_00 != (UnityEngine_SpriteRenderer_o *)0x0) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar8,false);
			pSVar9 = this->_multiSelectedBuildings;
			if (pSVar9 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				if (pSVar9->_size == 1) {
					pBVar11 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
					BaseGridMgr__ClearMultiSelect(this);
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 == (InputMgr_o *)0x0) goto LAB_180475b6b;
					if (pIVar3->LastControlType == 0) {
						pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
						pUVar12 = UnityEngine_Input__get_mousePosition(&UStack_28);
						UStack_28.x = pUVar12->x;
						UStack_28.y = pUVar12->y;
						UStack_28.z = pUVar12->z;
						if (pBVar4 == (BaseCamMgr_o *)0x0) goto LAB_180475b6b;
						puVar13 = (undefined8 *)(*(pBVar4->klass->vtable)._13_ScreenToWorldPos.methodPtr)(&UStack_18,pBVar4,UStack_28._0_8_);
						UStack_28._0_8_ = *puVar13;
						UStack_28.z = *(float *)(puVar13 + 1);
						pUVar12 = BaseGridMgr__ClampBuildingPreview(&UStack_18,this,&UStack_28);
					}
					else {
						__this_01 = ControllerCursorUI_TypeInfo->static_fields->I;
						if (__this_01 == (ControllerCursorUI_o *)0x0) goto LAB_180475b6b;
						ControllerCursorUI__GetScreenPos(__this_01);
						pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
						if (pBVar4 == (BaseCamMgr_o *)0x0) goto LAB_180475b6b;
						pUVar12 = (UnityEngine_Vector3_o *)(*(pBVar4->klass->vtable)._13_ScreenToWorldPos.methodPtr)(&UStack_28);
					}
					UStack_28.x = pUVar12->x;
					UStack_28.y = pUVar12->y;
					UStack_28.z = pUVar12->z;
					BaseGridMgr__SetHover(this,(float)UStack_28._0_8_,SUB84(UStack_28._0_8_,4),false);
					BaseGridMgr__ClickRearrange(this,pBVar11);
					pBVar11 = this->_placePreview;
					bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar11,(UnityEngine_Object_o *)0x0);
					if (bVar7) {
						BaseGridMgr__SetHover(this,this->_hoverX,this->_hoverY,true);
						pBVar11 = this->_placePreview;
						if (pBVar11 == (BuildingObj_o *)0x0) goto LAB_180475b6b;
						UStack_28.y = this->_hoverY;
						UStack_28.x = this->_hoverX;
						UStack_28.z = 0.0;
						BuildingObj__SetPos(pBVar11,&UStack_28);
					}
				}
				else if (0 < pSVar9->_size) {
					bVar7 = false;
					index = 0;
					while (index < pSVar9->_size) {
						pSVar9 = this->_multiSelectedBuildings;
						if (((pSVar9 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar10 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar9,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar10 == 0)) || (*(BuildingInst_o **)(iVar10 + 0x20) == (BuildingInst_o *)0x0)) goto LAB_180475b6b;
						bVar6 = BuildingInst__CanBeUpgraded(*(BuildingInst_o **)(iVar10 + 0x20));
						if (bVar6) {
							bVar7 = true;
							break;
						}
						pSVar9 = this->_multiSelectedBuildings;
						index = index + 1;
						if (pSVar9 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180475b6b;
					}
					pBVar1 = BaseUI_TypeInfo->static_fields->I;
					if (((pBVar1 != (BaseUI_o *)0x0) && (pBVar2 = pBVar1->PromptUpgradeMultiple, pBVar2 != (BtnPrompt_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar8,bVar7);
						pBVar1 = BaseUI_TypeInfo->static_fields->I;
						if (((pBVar1 != (BaseUI_o *)0x0) && (pBVar2 = pBVar1->PromptDismantleMultiple, pBVar2 != (BtnPrompt_o *)0x0)) && (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar2),pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar8,true);
							goto LAB_180475b3f;
						}
					}
					goto LAB_180475b6b;
				}
	LAB_180475b3f:
				pBVar1 = BaseUI_TypeInfo->static_fields->I;
				if (pBVar1 != (BaseUI_o *)0x0) {
					BaseUI__RefreshBuildBtn(pBVar1);
					return;
				}
			}
		}
	LAB_180475b6b:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x47CC40 Offset: 0x47C040 VA: 0x18047CC40
	public void SetMultiselectEnabled(bool isOn)
	{
		// Ghidra: void BaseGridMgr__SetMultiselectEnabled__ICF2(BaseGridMgr_o *this, bool isOn, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->IsMultiselectEnabled = isOn;
		return;
	}

	// RVA: 0x47BCC0 Offset: 0x47B0C0 VA: 0x18047BCC0
	public void SetHarvestPanEnabled(bool isOn)
	{
		// Ghidra: void BaseGridMgr__SetHarvestPanEnabled(BaseGridMgr_o *this, bool isOn, MethodInfo *method)
		BaseUI_o *pBVar1;
		CoolToggleButton_o *__this_00;
		code *pcVar2;

		if (DAT_1834421e3 == '\0') {
			FUN_1802b54c0(&BaseUI_TypeInfo);
			DAT_1834421e3 = '\x01';
		}
		this->IsAimPanEnabled = isOn;
		pBVar1 = BaseUI_TypeInfo->static_fields->I;
		if ((pBVar1 != (BaseUI_o *)0x0) && (__this_00 = pBVar1->BtnPanHarvest, __this_00 != (CoolToggleButton_o *)0x0)) {
			CoolToggleButton__SetToggled(__this_00,isOn);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x47B330 Offset: 0x47A730 VA: 0x18047B330
	public void RefreshUpgradeable(bool isEntering)
	{
		// Ghidra: void BaseGridMgr__RefreshUpgradeable(BaseGridMgr_o *this, bool isEntering, MethodInfo *method)
		System_Collections_Generic_List_BuildingInst__o *pSVar1;
		UnityEngine_Object_o *x;
		AudioMgr_o *__this_00;
		code *pcVar2;
		System_String_o *evName;
		bool bVar3;
		int64_t iVar4;
		System_Collections_Generic_List_BuildingObj__o *pSVar5;
		BuildingObj_o *__this_01;
		MetaSaveData_o *pMVar6;
		int iVar7;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_1834421e4 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9200/*"event:/base/show_upgradeable_on"*/);
			FUN_1802b54c0(&StringLiteral_9193/*"event:/base/show_upgradeable_off"*/);
			DAT_1834421e4 = '\x01';
		}
		iVar7 = 0;
		pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar6 != (MetaSaveData_o *)0x0) {
			while (pSVar1 = pMVar6->Buildings,pSVar1 != (System_Collections_Generic_List_BuildingInst__o *)0x0) {
				if (pSVar1->_size <= iVar7) {
					pSVar5 = this->_multiSelectedBuildings;
					iVar7 = 0;
					if (pSVar5 != (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047b560;
					break;
				}
				pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
				if (((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar1 = pMVar6->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || (iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar4 == 0)) break;
				x = *(UnityEngine_Object_o **)(iVar4 + 0x68);
				bVar3 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
					if (((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar1 = pMVar6->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || ((iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar4 == 0 || (*(BuildingObj_o **)(iVar4 + 0x68) == (BuildingObj_o *)0x0)))) break;
					BuildingObj__RefreshStatusIcon(*(BuildingObj_o **)(iVar4 + 0x68));
					pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
					if (((pMVar6 == (MetaSaveData_o *)0x0) || (pSVar1 = pMVar6->Buildings,pSVar1 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) || ((iVar4 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__),iVar4 == 0 || (*(BuildingObj_o **)(iVar4 + 0x68) == (BuildingObj_o *)0x0)))) break;
					BuildingObj__RefreshSprite(*(BuildingObj_o **)(iVar4 + 0x68),false);
				}
				iVar7 = iVar7 + 1;
				pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar6 == (MetaSaveData_o *)0x0) break;
			}
		}
	LAB_18047b668:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	LAB_18047b560:
		if (pSVar5->_size <= iVar7) {
			if (isEntering) {
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				evName = "event:/base/show_upgradeable_on";
			}
			else {
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				evName = "event:/base/show_upgradeable_off";
			}
			if (__this_00 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(__this_00,evName,(UnityEngine_Transform_o *)0x0,1.0);
				return;
			}
			goto LAB_18047b668;
		}
		pSVar5 = this->_multiSelectedBuildings;
		if ((pSVar5 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (__this_01 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar5,iVar7,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),__this_01 == (BuildingObj_o *)0x0)) goto LAB_18047b668;
		aUStack_28[0].r = 1.0;
		aUStack_28[0].g = 0.9215686;
		aUStack_28[0].b = 0.01568628;
		aUStack_28[0].a = 1.0;
		BuildingObj__SetOutline(__this_01,aUStack_28);
		pSVar5 = this->_multiSelectedBuildings;
		iVar7 = iVar7 + 1;
		if (pSVar5 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047b668;
		goto LAB_18047b560;
	}

	// RVA: 0x4786F0 Offset: 0x477AF0 VA: 0x1804786F0
	private void MyUpdate()
	{
		// Ghidra: void BaseGridMgr__MyUpdate(BaseGridMgr_o *this, MethodInfo *method)
		UnityEngine_Vector2_o *pUVar1;
		BaseUIMgr_o *__this_00;
		BaseMgr_o *pBVar2;
		InputMgr_o *pIVar3;
		BallPreview_o *pBVar4;
		TouchInputMgr_o *pTVar5;
		BaseCamMgr_o *pBVar6;
		AssignWorkerUI_o *pAVar7;
		BuildingObj_o *pBVar8;
		BuildingInst_o *pBVar9;
		CharMetaInst_o *pCVar10;
		SaveMgr_o *__this_01;
		ControllerCursorUI_o *pCVar11;
		UnityEngine_RectTransform_o *pUVar12;
		UnityEngine_UI_CanvasScaler_o *pUVar13;
		BaseUI_o *pBVar14;
		code *pcVar15;
		bool bVar16;
		bool bVar17;
		int32_t iVar18;
		TouchInfo_o *pTVar19;
		UnityEngine_EventSystems_EventSystem_o *__this_02;
		UnityEngine_Vector2_o screenPos;
		UnityEngine_Vector2_Fields aimDir;
		UnityEngine_Transform_o *pUVar20;
		UnityEngine_Vector3_o *pUVar21;
		bool bVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Vector2_Fields UStackX_18;
		UnityEngine_Vector3_o UStack_a8;
		UnityEngine_Vector3_o aUStack_98 [10];

		if (DAT_1834421e5 == '\0') {
			FUN_1802b54c0(&AssignWorkerUI_TypeInfo);
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseUIMgr_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&TouchInputMgr_TypeInfo);
			DAT_1834421e5 = '\x01';
		}
		__this_00 = BaseUIMgr_TypeInfo->static_fields->I;
		if (__this_00 == (BaseUIMgr_o *)0x0) goto LAB_1804795f1;
		bVar16 = BaseUIMgr__IsOverlayActive(__this_00);
		if (bVar16) {
			return;
		}
		pBVar2 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804795f1;
		if (((pBVar2->CurState == 0) || (pBVar2->CurState == 2)) || (pBVar2->CurState == 10)) {
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			bVar16 = InputMgr__IsBtnDown(pIVar3,0x10);
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			bVar17 = InputMgr__IsBtnUp(pIVar3,0x10);
			if (!bVar17 && !bVar16) {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				bVar17 = InputMgr__IsBtnDown(pIVar3,0x11);
				if (!bVar17) {
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
					bVar17 = InputMgr__IsBtnUp(pIVar3,0x11);
					if (!bVar17) goto LAB_180478959;
				}
			}
			BaseGridMgr__RefreshUpgradeable(this,bVar16);
		}
	LAB_180478959:
		pBVar2 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804795f1;
		bVar16 = false;
		if (pBVar2->CurState == 0x11) {
			pBVar4 = BallPreview_TypeInfo->static_fields->I;
			if (pBVar4 == (BallPreview_o *)0x0) goto LAB_1804795f1;
			pUVar1 = &pBVar4->_aimDir;
			fVar25 = pUVar1->x;
			fVar26 = pBVar4->_aimDir.y;
			aimDir = pUVar1->fields;
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			if (pIVar3->LastControlType == 0) {
				pBVar6 = BaseCamMgr_TypeInfo->static_fields->I;
				if (pBVar6 == (BaseCamMgr_o *)0x0) goto LAB_1804795f1;
				pUVar21 = CamMgr__GetMouseWorldPos(aUStack_98,(CamMgr_o *)pBVar6);
	LAB_180478c1f:
				UStack_a8.x = pUVar21->x;
				UStack_a8.y = pUVar21->y;
				UStack_a8.z = pUVar21->z;
				pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
				if (((pAVar7 == (AssignWorkerUI_o *)0x0) || (pBVar8 = pAVar7->TgtBuilding, pBVar8 == (BuildingObj_o *)0x0)) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar8),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804795f1;
				pUVar21 = UnityEngine_Transform__get_position(aUStack_98,pUVar20);
				aUStack_98[0].x = pUVar21->x;
				aUStack_98[0].y = pUVar21->y;
				aUStack_98[0].z = pUVar21->z;
				UStackX_18 = (UnityEngine_Vector2_Fields) CONCAT44(UStack_a8.y - SUB84(aUStack_98[0]._0_8_,4),UStack_a8.x - (float)aUStack_98[0]._0_8_);
	LAB_180478ca7:
				aimDir = (UnityEngine_Vector2_Fields) UnityEngine_Vector2__get_normalized((UnityEngine_Vector2_o)&UStackX_18);
				UStackX_18.x = aimDir.x;
				fVar26 = aimDir.y;
				fVar25 = UStackX_18.x;
				UStackX_18 = aimDir;
			}
			else {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				if (pIVar3->LastControlType != 2) {
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
					fVar23 = InputMgr__GetAxis(pIVar3,1);
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
					fVar24 = InputMgr__GetAxis(pIVar3,4);
					if (fVar23 == 0.0) {
						if (fVar24 == 0.0) {
							pIVar3 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
							fVar23 = InputMgr__GetAxis(pIVar3,3);
							pIVar3 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
							fVar24 = InputMgr__GetAxis(pIVar3,5);
						}
						if ((fVar23 == 0.0) && (fVar24 == 0.0)) goto LAB_180478ccd;
					}
					UStackX_18 = (UnityEngine_Vector2_Fields)CONCAT44(fVar24,fVar23);
					goto LAB_180478ca7;
				}
				pTVar5 = TouchInputMgr_TypeInfo->static_fields->I;
				if (pTVar5 == (TouchInputMgr_o *)0x0) goto LAB_1804795f1;
				bVar17 = TouchInputMgr__IsSingleTouchHeld(pTVar5);
				if (bVar17) {
					pTVar5 = TouchInputMgr_TypeInfo->static_fields->I;
					if (pTVar5 == (TouchInputMgr_o *)0x0) goto LAB_1804795f1;
					pTVar19 = TouchInputMgr__GetFirstTouch(pTVar5);
					__this_02 = UnityEngine_EventSystems_EventSystem__get_current();
					if ((pTVar19 == (TouchInfo_o *)0x0) || (iVar18 = UnityEngine_RectInt__get_x__ICF28((UnityEngine_RectInt_o *)&pTVar19->CurTouch),__this_02 == (UnityEngine_EventSystems_EventSystem_o *)0x0)) goto LAB_1804795f1;
					bVar17 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(__this_02,iVar18);
					if (!bVar17) {
						pBVar6 = BaseCamMgr_TypeInfo->static_fields->I;
						screenPos = UnityEngine_Touch__get_position__ICF3(&pTVar19->CurTouch);
						if (pBVar6 == (BaseCamMgr_o *)0x0) goto LAB_1804795f1;
						pUVar21 = CamMgr__GetWorldPos(aUStack_98,(CamMgr_o *)pBVar6,screenPos);
						goto LAB_180478c1f;
					}
				}
			}
	LAB_180478ccd:
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			bVar17 = InputMgr__IsBtnHeld(pIVar3,2);
			if (!bVar17) {
				pBVar4 = BallPreview_TypeInfo->static_fields->I;
				pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
				if (((pAVar7 == (AssignWorkerUI_o *)0x0) || (pBVar8 = pAVar7->TgtBuilding, pBVar8 == (BuildingObj_o *)0x0)) || (pUVar20 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar8),pUVar20 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804795f1;
				pUVar21 = UnityEngine_Transform__get_position(aUStack_98,pUVar20);
				pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
				if ((pAVar7 == (AssignWorkerUI_o *)0x0) || (pBVar4 == (BallPreview_o *)0x0)) goto LAB_1804795f1;
				UStack_a8.x = pUVar21->x;
				UStack_a8.y = pUVar21->y;
				UStack_a8.z = pUVar21->z;
				BallPreview__SetAimDirWorker(pBVar4,&UStack_a8,(UnityEngine_Vector2_o)aimDir,pAVar7->PendingSelectedChar);
			}
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			if (pIVar3->LastControlType != 2) {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				bVar17 = InputMgr__IsBtnDown(pIVar3,0);
				if (!bVar17) {
					pIVar3 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
					bVar17 = InputMgr__IsBtnDown(pIVar3,0);
					if (!bVar17) {
						pIVar3 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
						bVar17 = InputMgr__IsBtnUp(pIVar3,0);
						if (!bVar17) {
							pIVar3 = InputMgr_TypeInfo->static_fields->I;
							if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
							bVar17 = InputMgr__IsBtnUp(pIVar3,0,false);
							if (!bVar17) goto LAB_1804790e9;
						}
						if (this->_isCurAimLauncherValid == false) goto LAB_1804790e9;
						pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
						if (((pAVar7 == (AssignWorkerUI_o *)0x0) || (pBVar8 = pAVar7->TgtBuilding, pBVar8 == (BuildingObj_o *)0x0)) || (pBVar9 = pBVar8->Inst, pBVar9 == (BuildingInst_o *)0x0)) goto LAB_1804795f1;
						pBVar9->LauncherAimDir.x = fVar25;
						pBVar9->LauncherAimDir.y = fVar26;
						pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
						if ((pAVar7 == (AssignWorkerUI_o *)0x0) || (pCVar10 = pAVar7->PendingSelectedChar, pCVar10 == (CharMetaInst_o *)0x0)) goto LAB_1804795f1;
						if (pCVar10->CurState == 1) {
							pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
							pBVar8 = pAVar7->TgtBuilding;
							if ((pBVar8 == (BuildingObj_o *)0x0) || (pBVar9 = pBVar8->Inst, pBVar9 == (BuildingInst_o *)0x0)) goto LAB_1804795f1;
							if (((pAVar7->PendingSelectedChar)->fields).WorkerBuildingId != pBVar9->Id) goto LAB_180478fb1;
						}
						else {
	LAB_180478fb1:
							pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
							CharMetaInst__SetWorking(pAVar7->PendingSelectedChar,pAVar7->TgtBuilding);
						}
						pAVar7 = AssignWorkerUI_TypeInfo->static_fields->I;
						if (pAVar7 != (AssignWorkerUI_o *)0x0) {
							BallUtl__CalculateLauncherHitBuildings(pAVar7->TgtBuilding);
							__this_01 = SaveMgr_TypeInfo->static_fields->I;
							if (__this_01 != (SaveMgr_o *)0x0) {
								SaveMgr__MarkMetaDirty(__this_01);
								this->_isMouseDown = false;
								this->_isCurAimLauncherValid = false;
								pIVar3 = InputMgr_TypeInfo->static_fields->I;
								if (pIVar3 != (InputMgr_o *)0x0) {
									InputMgr__ConsumeInputA(pIVar3);
									pBVar2 = BaseMgr_TypeInfo->static_fields->I;
									if (pBVar2 != (BaseMgr_o *)0x0) {
										BaseMgr__SetState(pBVar2,0,false);
										return;
									}
								}
							}
						}
						goto LAB_1804795f1;
					}
				}
				this->_isCurAimLauncherValid = true;
			}
	LAB_1804790e9:
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			bVar17 = InputMgr__IsCancelBtnPressed(pIVar3);
			if (bVar17) {
				pBVar2 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804795f1;
				BaseMgr__OnBPressed(pBVar2);
			}
		}
		pBVar2 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804795f1;
		if (pBVar2->CurState == 2) {
	LAB_180479198:
			pIVar3 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
			bVar17 = InputMgr__IsBtnDown(pIVar3,0xb);
			if (!bVar17) {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				bVar17 = InputMgr__IsBtnDown(pIVar3,0xc);
				if (!bVar17) goto LAB_180479287;
			}
			bVar17 = BaseGridMgr__CanRotatePlacePreview(this);
			if (bVar17) {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				bVar17 = InputMgr__IsBtnDown(pIVar3,0xb);
				BaseGridMgr__RotatePlacePreview(this,(uint)bVar17 * 2 + -1);
			}
		}
		else if (pBVar2->CurState == 10) {
			pBVar8 = this->_placePreview;
			bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar8,(UnityEngine_Object_o *)0x0);
			if (bVar17) goto LAB_180479198;
		}
	LAB_180479287:
		pIVar3 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
		if (pIVar3->LastControlType == 0) {
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804795f1;
			if ((((pBVar2->CurState == 0) || (pBVar2->CurState == 9)) || (pBVar2->CurState == 2)) || ((pBVar2->CurState == 10 || (bVar17 = BaseMgr__IsInWorkerMode(pBVar2), bVar17)))) {
				iVar18 = UnityEngine_Screen__get_width();
				fVar25 = 20.0;
				fVar26 = (float)iVar18 - 20.0;
				iVar18 = UnityEngine_Screen__get_height();
				fVar23 = (float)iVar18 - 20.0;
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				if (pIVar3->LastControlType == 1) {
					pCVar11 = ControllerCursorUI_TypeInfo->static_fields->I;
					if (pCVar11 == (ControllerCursorUI_o *)0x0) goto LAB_1804795f1;
					UStackX_18 = (UnityEngine_Vector2_Fields) ControllerCursorUI__GetScreenPos(pCVar11);
					fVar24 = UStackX_18.x;
					fVar27 = UStackX_18.y;
					pCVar11 = ControllerCursorUI_TypeInfo->static_fields->I;
					if ((pCVar11 == (ControllerCursorUI_o *)0x0) || (pUVar12 = pCVar11->Xfm, pUVar12 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1804795f1;
					UStackX_18 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_sizeDelta(pUVar12);
					pCVar11 = ControllerCursorUI_TypeInfo->static_fields->I;
					if ((pCVar11 == (ControllerCursorUI_o *)0x0) || (pUVar13 = pCVar11->CvsScaler, pUVar13 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_1804795f1;
					fVar26 = fVar26 - UStackX_18.x * pUVar13->m_ScaleFactor;
					pUVar12 = (ControllerCursorUI_TypeInfo->static_fields->I->fields).Xfm;
					if (pUVar12 == (UnityEngine_RectTransform_o *)0x0) goto LAB_1804795f1;
					UStackX_18 = (UnityEngine_Vector2_Fields) UnityEngine_RectTransform__get_sizeDelta(pUVar12);
					pCVar11 = ControllerCursorUI_TypeInfo->static_fields->I;
					if ((pCVar11 == (ControllerCursorUI_o *)0x0) || (pUVar13 = pCVar11->CvsScaler, pUVar13 == (UnityEngine_UI_CanvasScaler_o *)0x0)) goto LAB_1804795f1;
					fVar25 = UStackX_18.y * pUVar13->m_ScaleFactor + 20.0;
					fVar23 = fVar23 - (((ControllerCursorUI_TypeInfo->static_fields->I->fields).CvsScaler)->fields).m_ScaleFactor * 10.0;
					pBVar14 = BaseUI_TypeInfo->static_fields->I;
					if (pBVar14 == (BaseUI_o *)0x0) goto LAB_1804795f1;
					bVar16 = pBVar14->_isSidebarSelected == false;
				}
				else {
					pUVar21 = UnityEngine_Input__get_mousePosition(aUStack_98);
					UStack_a8.x = pUVar21->x;
					UStack_a8.y = pUVar21->y;
					fVar24 = (float)UStack_a8._0_8_;
					fVar27 = UStack_a8.y;
					if (((0.0 <= fVar24) && (0.0 <= UStack_a8.y)) && (iVar18 = UnityEngine_Screen__get_width(), fVar24 <= (float)iVar18)) {
						iVar18 = UnityEngine_Screen__get_height();
						bVar16 = fVar27 <= (float)iVar18;
						fVar25 = 20.0;
					}
				}
				bVar22 = false;
				bVar17 = bVar16;
				if (20.0 < fVar24) {
					bVar17 = bVar22;
				}
				BaseGridMgr__UpdateCursorScroll(this,3,bVar17);
				bVar17 = bVar16;
				if (fVar24 < fVar26) {
					bVar17 = bVar22;
				}
				BaseGridMgr__UpdateCursorScroll(this,1,bVar17);
				bVar17 = bVar16;
				if (fVar25 < fVar27) {
					bVar17 = bVar22;
				}
				BaseGridMgr__UpdateCursorScroll(this,2,bVar17);
				if (fVar27 < fVar23) {
					bVar16 = bVar22;
				}
				BaseGridMgr__UpdateCursorScroll(this,0,bVar16);
			}
		}
		pIVar3 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar3 != (InputMgr_o *)0x0) {
			if (pIVar3->LastControlType == 0) {
				BaseGridMgr__UpdateMouseControls(this);
			}
			else {
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_1804795f1;
				if (pIVar3->LastControlType == 2) {
					BaseGridMgr__UpdateTouchControls(this);
				}
				else {
					BaseGridMgr__UpdateControllerControls(this);
				}
			}
			return;
		}
	LAB_1804795f1:
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		(*pcVar15)();
		return;
	}

	// RVA: 0x47EC40 Offset: 0x47E040 VA: 0x18047EC40
	private void UpdateCursorScroll(CardinalDir dir, bool isInArea)
	{
		// Ghidra: void BaseGridMgr__UpdateCursorScroll(BaseGridMgr_o *this, int32_t dir, bool isInArea, MethodInfo *method)
		System_Single_array *pSVar1;
		BaseCamMgr_o *pBVar2;
		CamMgr_o *__this_00;
		code *pcVar3;
		CamMgr_Fields *pCVar4;
		UnityEngine_Vector2_o UVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		float fStack_68;
		float fStack_64;
		undefined8 uStack_58;
		float fStack_50;

		if (DAT_1834421e6 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_1834421e6 = '\x01';
		}
		pSVar1 = this->_cursorScrollAreaTime;
		if (isInArea) {
			if (pSVar1 != (System_Single_array *)0x0) {
				if (*(uint *)&pSVar1->max_length <= (uint)dir) {
	LAB_18047eee4:
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				fVar11 = pSVar1->m_Items[dir];
				fVar6 = UnityEngine_Time__get_deltaTime();
				pSVar1->m_Items[dir] = fVar6 + fVar11;
				pSVar1 = this->_cursorScrollAreaTime;
				if (pSVar1 != (System_Single_array *)0x0) {
					if (*(uint *)&pSVar1->max_length <= (uint)dir) goto LAB_18047eee4;
					fVar11 = pSVar1->m_Items[dir];
					if (fVar11 < 0.5) {
						return;
					}
					UVar5 = Mathk__GetDirOffset(dir);
					pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
					if (pBVar2 != (BaseCamMgr_o *)0x0) {
						pCVar4 = &pBVar2->super;
						uStack_58._0_4_ = (pCVar4->SteadyPos).x;
						uStack_58._4_4_ = (pCVar4->SteadyPos).y;
						fVar6 = pBVar2->super.SteadyPos.z;
						fVar7 = CamMgr__GetViewportHeight((CamMgr_o *)pBVar2);
						fVar8 = UnityEngine_Time__get_deltaTime();
						fVar11 = fVar11 - 0.5;
						fVar10 = 0.25;
						if ((fVar11 < 0.25) || (fVar10 = 0.75, 0.75 < fVar11)) {
							fVar11 = fVar10;
						}
						fVar11 = fVar8 * fVar7 * fVar11;
						fStack_68 = UVar5.x;
						fStack_64 = UVar5.y;
						fVar7 = fVar11 * fStack_68 + (float)uStack_58;
						fVar8 = fVar11 * fStack_64 + uStack_58._4_4_;
						pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
						if (DAT_1834421cb == '\0') {
							FUN_1802b54c0(&CamMgr_TypeInfo);
							DAT_1834421cb = '\x01';
						}
						fVar10 = this->LeftBorderX;
						if ((fVar10 <= fVar7) && (fVar9 = this->RightBorderX, fVar10 = fVar7, fVar9 < fVar7)) {
							fVar10 = fVar9;
						}
						fVar7 = this->BottomBorderY;
						__this_00 = CamMgr_TypeInfo->static_fields->I;
						if (__this_00 != (CamMgr_o *)0x0) {
							fVar9 = CamMgr__GetViewportHeight(__this_00);
							fVar7 = fVar9 * 0.5 + (fVar7 - 34.0);
							if ((fVar7 <= fVar8) && (fVar9 = this->TopBorderY, fVar7 = fVar8, fVar9 < fVar8)) {
								fVar7 = fVar9;
							}
							if (pBVar2 != (BaseCamMgr_o *)0x0) {
								uStack_58 = CONCAT44(fVar7,fVar10);
								fStack_50 = fVar11 * 0.0 + fVar6;
								pBVar2->SetSteadyPos(&uStack_58) /*virtual slot 8*/;
								return;
							}
						}
					}
				}
			}
		}
		else if (pSVar1 != (System_Single_array *)0x0) {
			if ((uint)dir < *(uint *)&pSVar1->max_length) {
				pSVar1->m_Items[dir] = 0.0;
				return;
			}
			goto LAB_18047eee4;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4720D0 Offset: 0x4714D0 VA: 0x1804720D0
	public bool CanRotatePlacePreview()
	{
		// Ghidra: bool BaseGridMgr__CanRotatePlacePreview(BaseGridMgr_o *this, MethodInfo *method)
		int32_t rt;
		System_Collections_Generic_List_BuildingObj__o *pSVar1;
		BuildingObj_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		BuildingInfo_o *pBVar5;
		System_String_o *str1;
		System_String_o *pSVar6;

		if (DAT_1834421e7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&StringLiteral_3687/*"Place preview has null inst? "*/);
			DAT_1834421e7 = '\x01';
		}
		pSVar1 = this->_multiSelectedBuildings;
		if (pSVar1 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			if (0 < pSVar1->_size) {
				return true;
			}
			__this_00 = this->_placePreview;
			if (__this_00 != (BuildingObj_o *)0x0) {
				if (__this_00->Inst == (BuildingInst_o *)0x0) {
					str1 = (System_String_o *)UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
					pSVar6 = "Place preview has null inst? ";
					if (str1 != (System_String_o *)0x0) {
						str1 = (System_String_o *)str1->ToString() /*virtual slot 3*/;
					}
					pSVar6 = System_String__Concat(pSVar6,str1);
					UnityEngine_Debug__LogError((Il2CppObject *)pSVar6);
					return false;
				}
				pBVar5 = BuildingInst__GetInfo(__this_00->Inst);
				if (DAT_1834421ea == '\0') {
					FUN_1802b54c0(&BuildingUtl_TypeInfo);
					DAT_1834421ea = '\x01';
				}
				if (pBVar5 != (BuildingInfo_o *)0x0) {
					rt = pBVar5->Type;
					bVar3 = BuildingUtl__IsResource(rt);
					return !bVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x47B7E0 Offset: 0x47ABE0 VA: 0x18047B7E0
	public void RotatePlacePreview(int rotAmt)
	{
		// Ghidra: void BaseGridMgr__RotatePlacePreview(BaseGridMgr_o *this, int32_t rotAmt, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_BuildingObj__o *pSVar2;
		BuildingObj_o *pBVar3;
		BuildingInst_o *pBVar4;
		BaseTutMgr_o *__this_00;
		code *pcVar5;
		int32_t iVar6;
		Joint2D_o *__this_01;

		if (DAT_1834421e8 == '\0') {
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421e8 = '\x01';
		}
		pSVar2 = this->_multiSelectedBuildings;
		if (pSVar2 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047b9ba;
		if (pSVar2->_size < 1) {
			pBVar3 = this->_placePreview;
			if ((pBVar3 == (BuildingObj_o *)0x0) || (pBVar4 = pBVar3->Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_18047b9ba;
			iVar1 = pBVar4->Rotation;
			iVar6 = Mathk__ModX(rotAmt + iVar1,4);
			pBVar4->Rotation = iVar6;
			pBVar3 = this->_placePreview;
			if ((pBVar3 == (BuildingObj_o *)0x0) || (pBVar4 = pBVar3->Inst, pBVar4 == (BuildingInst_o *)0x0)) goto LAB_18047b9ba;
			BuildingObj__MoveToRot(this->_placePreview,pBVar4->Rotation);
		}
		else {
			if (this->_isRotatingMultiselect != false) {
				return;
			}
			if (DAT_1834421e9 == '\0') {
				FUN_1802b54c0(&BaseGridMgr_<_RotateMultiSelect>d__114_TypeInfo);
				DAT_1834421e9 = '\x01';
			}
			__this_01 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RotateMultiSelect>d__114_TypeInfo);
			Joint2D___ctor__ICF601(__this_01,0);
			if (__this_01 == (Joint2D_o *)0x0) goto LAB_18047b9ba;
			__this_01->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_01->gameObject);
			*(int32_t *)&__this_01->distanceJoint2D = rotAmt;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_01);
		}
		BaseGridMgr__SetHover(this,this->_hoverX,this->_hoverY,true);
		BaseGridMgr__WaitForSwapsAndRefreshPlacePreviewColor(this);
		__this_00 = BaseTutMgr_TypeInfo->static_fields->I;
		if (__this_00 != (BaseTutMgr_o *)0x0) {
			BaseTutMgr__MarkSeen(__this_00,7);
			return;
		}
	LAB_18047b9ba:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x476B70 Offset: 0x475F70 VA: 0x180476B70
	public Vector3 GetHoverPos()
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetHoverPos(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, MethodInfo *method)
		__return_storage_ptr__->x = this->_hoverX;
		__return_storage_ptr__->y = this->_hoverY;
		__return_storage_ptr__->z = 0.0;
		return __return_storage_ptr__;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_RotateMultiSelect>d__114))]
	// RVA: 0x483250 Offset: 0x482650 VA: 0x180483250
	private IEnumerator<float> _RotateMultiSelect(int rotAmt)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___RotateMultiSelect(BaseGridMgr_o *this, int32_t rotAmt, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834421e9 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_RotateMultiSelect>d__114_TypeInfo);
			DAT_1834421e9 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RotateMultiSelect>d__114_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = rotAmt;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x472210 Offset: 0x471610 VA: 0x180472210
	public bool CanRotate(BuildingInfo bInf)
	{
		// Ghidra: bool BaseGridMgr__CanRotate(BaseGridMgr_o *this, BuildingInfo_o *bInf, MethodInfo *method)
		int32_t rt;
		code *pcVar1;
		bool bVar2;

		if (DAT_1834421ea == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			DAT_1834421ea = '\x01';
		}
		if (bInf != (BuildingInfo_o *)0x0) {
			rt = bInf->Type;
			bVar2 = BuildingUtl__IsResource(rt);
			return !bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}

	// RVA: 0x478630 Offset: 0x477A30 VA: 0x180478630
	public bool IsValidExpansionTgt(int chunkX, int chunkY)
	{
		// Ghidra: bool BaseGridMgr__IsValidExpansionTgt(BaseGridMgr_o *this, int32_t chunkX, int32_t chunkY, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;

		if (DAT_1834421eb == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_1834421eb = '\x01';
		}
		if ((((chunkX < 0) || (chunkY < 0)) || (4 < chunkX)) || (4 < chunkY)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)chunkX) {
	LAB_1804786e0:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pBVar3 = pBVar2->m_Items[chunkX];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)chunkY) goto LAB_1804786e0;
				if (pBVar3->m_Items[chunkY] != (BaseChunkInst_o *)0x0) {
					if ((pBVar3->m_Items[chunkY]->fields).IsPurchased != false) {
						return false;
					}
					pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar1 != (MetaSaveData_o *)0x0) {
						bVar5 = MetaSaveData__IsPurchasedChunkAdjacent(pMVar1,chunkX,chunkY);
						return bVar5;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x47D510 Offset: 0x47C910 VA: 0x18047D510
	public void TakeResourcesFromBuilding(BuildingObj b)
	{
		// Ghidra: void BaseGridMgr__TakeResourcesFromBuilding(BaseGridMgr_o *this, BuildingObj_o *b, MethodInfo *method)
		undefined8 uVar1;
		int32_t num;
		BuildingInst_o *pBVar2;
		Cost_o *pCVar3;
		System_Int32_array *pSVar4;
		FXMgr_o *__this_00;
		BaseHoverPopup_o *__this_01;
		code *pcVar5;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar6;
		uint i;
		longlong lVar7;
		undefined8 uVar8;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [5];

		if (DAT_1834421ec == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_1834421ec = '\x01';
		}
		i = 0;
		if (b != (BuildingObj_o *)0x0) {
			lVar7 = 0x20;
			while( true ) {
				pBVar2 = b->Inst;
				if (((pBVar2 == (BuildingInst_o *)0x0) || (pCVar3 = pBVar2->HeldResources, pCVar3 == (Cost_o *)0x0)) || (pSVar4 = pCVar3->Num, pSVar4 == (System_Int32_array *)0x0)) goto LAB_18047d6dd;
				if (*(int *)&pSVar4->max_length <= (int)i) break;
				pSVar4 = ((((b->Inst)->fields).HeldResources)->fields).Num;
				if (*(uint *)&pSVar4->max_length <= i) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				num = *(int32_t *)((longlong)pSVar4->m_Items + lVar7 + -0x20);
				if (0 < num) {
					Cost__set_Item(((b->Inst)->fields).HeldResources,i,0);
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
					if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18047d6dd;
					pUVar6 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
					uVar1._0_4_ = pUVar6->x;
					uVar1._4_4_ = pUVar6->y;
					uVar8._0_4_ = (float)uVar1 + 0.0;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18047d6dd;
					uVar8._4_4_ = pUVar6->y + 1.0;
					UStack_68._0_8_ = uVar8;
					UStack_68.z = pUVar6->z + 0.0;
					FXMgr__CreateResourcePart(__this_00,&UStack_68,i,num,true);
				}
				i = i + 1;
				lVar7 = lVar7 + 4;
			}
			__this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_01 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__RefreshBuildingPopup(__this_01,b);
				BuildingObj__RefreshStatusIcon(b);
				return;
			}
		}
	LAB_18047d6dd:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x47D6F0 Offset: 0x47CAF0 VA: 0x18047D6F0
	public void TakeResourcesFromHoverTgt()
	{
		// Ghidra: void BaseGridMgr__TakeResourcesFromHoverTgt(BaseGridMgr_o *this, MethodInfo *method)
		undefined8 uVar1;
		int32_t num;
		BuildingObj_o *b;
		BuildingInst_o *pBVar2;
		Cost_o *pCVar3;
		System_Int32_array *pSVar4;
		FXMgr_o *__this_00;
		BaseHoverPopup_o *__this_01;
		code *pcVar5;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_Vector3_o *pUVar6;
		uint i;
		longlong lVar7;
		undefined8 uVar8;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [5];

		b = this->_hoverBuilding;
		if (DAT_1834421ec == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_1834421ec = '\x01';
		}
		i = 0;
		if (b != (BuildingObj_o *)0x0) {
			lVar7 = 0x20;
			while( true ) {
				pBVar2 = b->Inst;
				if (((pBVar2 == (BuildingInst_o *)0x0) || (pCVar3 = pBVar2->HeldResources, pCVar3 == (Cost_o *)0x0)) || (pSVar4 = pCVar3->Num, pSVar4 == (System_Int32_array *)0x0)) goto LAB_18047d8bd;
				if (*(int *)&pSVar4->max_length <= (int)i) break;
				pSVar4 = ((((b->Inst)->fields).HeldResources)->fields).Num;
				if (*(uint *)&pSVar4->max_length <= i) {
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				num = *(int32_t *)((longlong)pSVar4->m_Items + lVar7 + -0x20);
				if (0 < num) {
					Cost__set_Item(((b->Inst)->fields).HeldResources,i,0);
					__this_00 = FXMgr_TypeInfo->static_fields->I;
					__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
					if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_18047d8bd;
					pUVar6 = UnityEngine_Transform__get_position(aUStack_58,__this_02);
					uVar1._0_4_ = pUVar6->x;
					uVar1._4_4_ = pUVar6->y;
					uVar8._0_4_ = (float)uVar1 + 0.0;
					if (__this_00 == (FXMgr_o *)0x0) goto LAB_18047d8bd;
					uVar8._4_4_ = pUVar6->y + 1.0;
					UStack_68._0_8_ = uVar8;
					UStack_68.z = pUVar6->z + 0.0;
					FXMgr__CreateResourcePart(__this_00,&UStack_68,i,num,true);
				}
				i = i + 1;
				lVar7 = lVar7 + 4;
			}
			__this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_01 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__RefreshBuildingPopup(__this_01,b);
				BuildingObj__RefreshStatusIcon(b);
				return;
			}
		}
	LAB_18047d8bd:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_WaitAndTurnOffDrag>d__119))]
	// RVA: 0x483490 Offset: 0x482890 VA: 0x180483490
	private IEnumerator<float> _WaitAndTurnOffDrag()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___WaitAndTurnOffDrag(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834421ed == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_WaitAndTurnOffDrag>d__119_TypeInfo);
			DAT_1834421ed = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_WaitAndTurnOffDrag>d__119_TypeInfo);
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

	// RVA: 0x477720 Offset: 0x476B20 VA: 0x180477720
	public BuildingObj GetPendingRearrangeBuilding()
	{
		// Ghidra: System_Collections_Generic_List_GlyphRect__o * TMPro_TMP_FontAsset__get_usedGlyphRects__ICF5(TMPro_TMP_FontAsset_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_UsedGlyphRects;
	}

	// RVA: 0x477730 Offset: 0x476B30 VA: 0x180477730
	public BuildingObj GetPlacePreview()
	{
		// Ghidra: BuildingObj_o * BaseGridMgr__GetPlacePreview__ICF9(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_placePreview;
	}

	// RVA: 0x470DC0 Offset: 0x4701C0 VA: 0x180470DC0
	public bool CanBuildPlacePreview()
	{
		// Ghidra: bool BaseGridMgr__CanBuildPlacePreview(BaseGridMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float *pfVar1;
		int32_t *piVar2;
		undefined8 uVar3;
		undefined8 uVar4;
		undefined8 uVar5;
		uint uVar6;
		ColMgr_o *pCVar7;
		BaseMgr_o *pBVar8;
		BuildingInst_o *pBVar9;
		BuildingObj_array *pBVar10;
		System_Collections_Generic_List_Collider2D____o *pSVar11;
		System_Collections_Generic_Dictionary_object__int__o *pSVar12;
		System_Collections_Generic_Dictionary_object__object__o *pSVar13;
		UnityEngine_Object_o *x;
		Il2CppClass *pIVar14;
		code *pcVar15;
		MethodInfo *pMVar16;
		bool bVar17;
		char cVar18;
		undefined uVar19;
		int32_t colIdx;
		int32_t iVar20;
		int32_t iVar21;
		UnityEngine_Transform_o *pUVar22;
		UnityEngine_Vector3_o *pUVar23;
		UnityEngine_Vector2Int_o UVar24;
		BuildingObj_o *pBVar25;
		UnityEngine_Vector2Int_Fields UVar26;
		UnityEngine_Component_o *__this_00;
		int64_t iVar27;
		Il2CppObject *pIVar28;
		System_String_o *pSVar29;
		System_Collections_Generic_List_BuildingObj__o *pSVar30;
		int iVar31;
		ulonglong uVar32;
		int32_t iVar33;
		ulonglong uVar34;
		longlong lVar35;
		float fVar36;
		float fVar37;
		float fVar38;
		float fVar39;
		float fVar40;
		float fVar41;
		float fVar42;
		float fVar43;
		float fVar44;
		float fVar45;
		float fVar46;
		float fVar47;
		bool bStackX_8;
		uint auStackX_18 [2];
		int32_t iStackX_20;
		UnityEngine_Vector2Int_Fields UStack_148;
		undefined4 uStack_140;
		UnityEngine_Vector3_o UStack_138;
		UnityEngine_Vector3_o UStack_128;
		UnityEngine_Vector3_o UStack_118;
		UnityEngine_Vector3_o UStack_108;
		UnityEngine_Vector3_o UStack_f8;
		UnityEngine_Vector3_o aUStack_e8 [14];

		if (DAT_1834421ee == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12109/*"found null col at idx "*/);
			DAT_1834421ee = '\x01';
		}
		pSVar30 = this->_waitingSwapBuildings;
		iVar33 = 0;
		auStackX_18[0] = 0;
		if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
		if (0 < pSVar30->_size) {
	LAB_18047208b:
			pSVar30 = this->_pendingSwapBuildings;
			if (pSVar30 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				iVar33 = pSVar30->_size;
				piVar2 = &pSVar30->_version;
				*piVar2 = *piVar2 + 1;
				pSVar30->_size = 0;
				if (iVar33 < 1) {
					return false;
				}
				System_Array__Clear((System_Array_o *)pSVar30->_items,0,iVar33);
				return false;
			}
			goto LAB_1804720be;
		}
		pBVar25 = this->_placePreview;
		bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
		if (bVar17) {
			pBVar25 = this->_placePreview;
			if (pBVar25 == (BuildingObj_o *)0x0) goto LAB_1804720be;
			if ((pBVar25->_isMoving != false) || (pBVar25->_isRotating != false)) goto LAB_18047208b;
		}
		pBVar25 = this->_hoverBuilding;
		bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
		if (bVar17) {
			pBVar25 = this->_hoverBuilding;
			if (pBVar25 == (BuildingObj_o *)0x0) goto LAB_1804720be;
			if ((pBVar25->_isMoving != false) || (pBVar25->_isRotating != false)) goto LAB_18047208b;
		}
		pCVar7 = ColMgr_TypeInfo->static_fields->I;
		if (pCVar7 == (ColMgr_o *)0x0) goto LAB_1804720be;
		colIdx = ColMgr__GetAvailColAlloc(pCVar7);
		pBVar25 = this->_placePreview;
		iStackX_20 = 0;
		bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
		iVar20 = iVar33;
		if (bVar17) {
			pBVar25 = this->_placePreview;
			if ((pBVar25 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804720be;
			pUVar23 = UnityEngine_Transform__get_position(&UStack_138,pUVar22);
			if (-5.0 < pUVar23->x || pUVar23->x == -5.0) {
				pBVar25 = this->_placePreview;
				if ((pBVar25 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804720be;
				pUVar23 = UnityEngine_Transform__get_position(&UStack_138,pUVar22);
				pfVar1 = &pUVar23->y;
				if (-5.0 < *pfVar1 || *pfVar1 == -5.0) {
					pBVar25 = this->_placePreview;
					if ((pBVar25 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804720be;
					pUVar23 = UnityEngine_Transform__get_position(&UStack_138,pUVar22);
					if (pUVar23->x < 45.0) {
						pBVar25 = this->_placePreview;
						if ((pBVar25 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25),pUVar22 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804720be;
						pUVar23 = UnityEngine_Transform__get_position(&UStack_138,pUVar22);
						if (pUVar23->y < 35.0) {
							UStack_148.m_X = (int32_t)this->_hoverX;
							UStack_148.m_Y = (int32_t)this->_hoverY;
							uStack_140 = 0;
							iVar20 = BaseGridMgr__GetNumBuildingCols(this,this->_placePreview,(UnityEngine_Vector3_o *)&UStack_148,colIdx);
							iStackX_20 = iVar20;
							goto LAB_180471198;
						}
					}
				}
			}
			iVar31 = *(int *)&(ColMgr_TypeInfo->_2).field_0x1c;
	LAB_1804714ea:
			if (iVar31 == 0) {
				il2cpp_runtime_class_init(ColMgr_TypeInfo);
			}
			pCVar7 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar7 != (ColMgr_o *)0x0) {
				ColMgr__ReleaseColAlloc(pCVar7,colIdx);
				return false;
			}
		}
		else {
	LAB_180471198:
			bStackX_8 = false;
			pBVar8 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar8 == (BaseMgr_o *)0x0) goto LAB_1804720be;
			if (pBVar8->CurState == 10) {
				pSVar30 = this->_bldBuffer;
				if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
				iVar31 = pSVar30->_size;
				piVar2 = &pSVar30->_version;
				*piVar2 = *piVar2 + 1;
				pSVar30->_size = 0;
				if (0 < iVar31) {
					System_Array__Clear((System_Array_o *)pSVar30->_items,0,iVar31);
				}
				fVar47 = this->_hoverX;
				fVar46 = this->_hoverY;
				pBVar25 = this->_placePreview;
				bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
				fVar44 = fVar47;
				fVar45 = fVar46;
				if (bVar17) {
					pBVar25 = this->_placePreview;
					if ((pBVar25 == (BuildingObj_o *)0x0) || (pBVar9 = pBVar25->Inst, pBVar9 == (BuildingInst_o *)0x0)) goto LAB_1804720be;
					UVar24 = BuildingInst__GetTileSize(pBVar9);
					fVar37 = this->_hoverX - (float)UVar24.m_X * 0.5 * 1.125;
					if (fVar37 <= fVar47) {
						fVar44 = fVar37;
					}
					fVar37 = this->_hoverY - (float)UVar24.m_Y * 0.5 * 1.125;
					if (fVar37 <= fVar46) {
						fVar45 = fVar37;
					}
					fVar37 = (float)UVar24.m_X * 0.5 * 1.125 + this->_hoverX;
					if (fVar47 <= fVar37) {
						fVar47 = fVar37;
					}
					fVar37 = (float)UVar24.m_Y * 0.5 * 1.125 + this->_hoverY;
					if (fVar46 <= fVar37) {
						fVar46 = fVar37;
					}
				}
				pSVar30 = this->_multiSelectedBuildings;
				if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
				if (0 < pSVar30->_size) {
					while( true ) {
						uVar32 = 0;
						iVar20 = iStackX_20;
						if (pSVar30->_size <= iVar33) goto LAB_1804717dd;
						pSVar30 = this->_multiSelectedBuildings;
						if (((pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar25 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar30,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pBVar25 == (BuildingObj_o *)0x0)) || (pBVar9 = pBVar25->Inst, pBVar9 == (BuildingInst_o *)0x0)) break;
						UVar26 = (UnityEngine_Vector2Int_Fields) BuildingInst__GetTileSize(pBVar9);
						UStack_148 = UVar26;
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25);
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) break;
						pUVar23 = UnityEngine_Transform__get_position(&UStack_128,pUVar22);
						fVar37 = pUVar23->x - (float)UVar26.m_X * 0.5 * 1.125;
						if (fVar37 <= fVar44) {
							fVar44 = fVar37;
						}
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25);
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) break;
						pUVar23 = UnityEngine_Transform__get_position(&UStack_118,pUVar22);
						iVar31 = UStack_148.m_Y;
						fVar37 = pUVar23->y - (float)UStack_148.m_Y * 0.5 * 1.125;
						if (fVar37 <= fVar45) {
							fVar45 = fVar37;
						}
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25);
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) break;
						pUVar23 = UnityEngine_Transform__get_position(&UStack_108,pUVar22);
						fVar37 = (float)UVar26.m_X * 0.5 * 1.125 + pUVar23->x;
						if (fVar47 <= fVar37) {
							fVar47 = fVar37;
						}
						pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25);
						if (pUVar22 == (UnityEngine_Transform_o *)0x0) break;
						pUVar23 = UnityEngine_Transform__get_position(&UStack_f8,pUVar22);
						pMVar16 = Method_System_Collections_Generic_List<BuildingObj>_Add__;
						fVar37 = (float)iVar31 * 0.5 * 1.125 + pUVar23->y;
						if (fVar46 <= fVar37) {
							fVar46 = fVar37;
						}
						pSVar30 = this->_pendingSwapBuildings;
						if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
						piVar2 = &pSVar30->_version;
						*piVar2 = *piVar2 + 1;
						pBVar10 = pSVar30->_items;
						if (pBVar10 == (BuildingObj_array *)0x0) break;
						uVar6 = pSVar30->_size;
						if (uVar6 < *(uint *)&pBVar10->max_length) {
							pSVar30->_size = uVar6 + 1;
							if (*(uint *)&pBVar10->max_length <= uVar6) goto LAB_1804720c4;
							pBVar10->m_Items[(int)uVar6] = pBVar25;
							thunk_FUN_180331db0(pBVar10->m_Items + (int)uVar6,pBVar25);
						}
						else {
							System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar30,(Il2CppObject *)pBVar25,(MethodInfo_13CF940 *)pMVar16->klass->rgctx_data[0xe].method);
						}
						bVar17 = BaseGridMgr__IsInWorldBounds(this,pBVar25);
						if (!bVar17) goto LAB_180471ffe;
						pSVar30 = this->_multiSelectedBuildings;
						if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
						pBVar25 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar30,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
						pSVar30 = this->_multiSelectedBuildings;
						if (((pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (__this_00 = (UnityEngine_Component_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar30,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), __this_00 == (UnityEngine_Component_o *)0x0)) || (pUVar22 = UnityEngine_Component__get_transform(__this_00),pUVar22 == (UnityEngine_Transform_o *)0x0)) break;
						pUVar23 = UnityEngine_Transform__get_position(aUStack_e8,pUVar22);
						UStack_138.x = pUVar23->x;
						UStack_138.y = pUVar23->y;
						UStack_138.z = pUVar23->z;
						iVar20 = BaseGridMgr__GetNumBuildingCols(this,pBVar25,&UStack_138,colIdx);
						if (0 < iVar20) {
							lVar35 = 0x20;
							uVar34 = uVar32;
							do {
								pCVar7 = ColMgr_TypeInfo->static_fields->I;
								if (((pCVar7 == (ColMgr_o *)0x0) || (pSVar11 = pCVar7->ColAlloc,pSVar11 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar27 == 0)) goto LAB_1804720be;
								if (*(uint *)(iVar27 + 0x18) <= (uint)uVar32) goto LAB_1804720c4;
								pSVar12 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict;
								if (pSVar12 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1804720be;
								pIVar28 = *(Il2CppObject **)(iVar27 + lVar35);
								bVar17 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar12,pIVar28,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
								if (bVar17) {
									pSVar13 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
									if (pSVar13 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1804720be;
									pIVar28 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar13,pIVar28,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
									pSVar30 = this->_bldBuffer;
									if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
									bVar17 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar30,pIVar28,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
									if (!bVar17) {
										pSVar30 = this->_multiSelectedBuildings;
										if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
										bVar17 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar30,pIVar28,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
										if (!bVar17) {
											if (this->_bldBuffer == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
											FUN_180001f30();
										}
									}
								}
								uVar32 = (ulonglong)((uint)uVar32 + 1);
								uVar34 = uVar34 + 1;
								lVar35 = lVar35 + 8;
							} while ((longlong)uVar34 < (longlong)iVar20);
						}
						pSVar30 = this->_multiSelectedBuildings;
						iVar33 = iVar33 + 1;
						if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
					}
					goto LAB_1804720be;
				}
	LAB_1804717dd:
				pBVar25 = this->_pendingRearrangeBuilding;
				bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
				if (bVar17) {
					pSVar30 = this->_pendingSwapBuildings;
					if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
					iVar31 = pSVar30->_size;
					piVar2 = &pSVar30->_version;
					*piVar2 = *piVar2 + 1;
					pSVar30->_size = 0;
					if (0 < iVar31) {
						System_Array__Clear((System_Array_o *)pSVar30->_items,0,iVar31);
					}
					fVar37 = this->_hoverX;
					fVar41 = this->_hoverY;
					fVar42 = fVar41;
					fVar43 = fVar37;
					if (0 < iVar20) {
						do {
							pCVar7 = ColMgr_TypeInfo->static_fields->I;
							if (((pCVar7 == (ColMgr_o *)0x0) || (pSVar11 = pCVar7->ColAlloc,pSVar11 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar27 == 0)) goto LAB_1804720be;
							if (*(uint *)(iVar27 + 0x18) <= auStackX_18[0]) goto LAB_1804720c4;
							x = *(UnityEngine_Object_o **)(iVar27 + 0x20 + (longlong)(int)auStackX_18[0] * 8);
							bVar17 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
							if (bVar17) {
								pSVar29 = System_Int32__ToString((int32_t)auStackX_18);
								pSVar29 = System_String__Concat("found null col at idx ",pSVar29);
								UnityEngine_Debug__LogError((Il2CppObject *)pSVar29);
							}
							else {
								pSVar12 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict;
								pCVar7 = ColMgr_TypeInfo->static_fields->I;
								if (((pCVar7 == (ColMgr_o *)0x0) || (pSVar11 = pCVar7->ColAlloc,pSVar11 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar27 == 0)) goto LAB_1804720be;
								if (*(uint *)(iVar27 + 0x18) <= auStackX_18[0]) {
	LAB_1804720c4:
									FUN_1802b5700();
									pcVar15 = (code *)swi(3);
									uVar19 = (*pcVar15)();
									return (bool)uVar19;
								}
								if (pSVar12 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) goto LAB_1804720be;
								bVar17 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(pSVar12,*(Il2CppObject **)(iVar27 + 0x20 + (longlong)(int)auStackX_18[0] * 8),(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
								if (!bVar17) goto LAB_180471ffe;
								pSVar13 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
								pCVar7 = ColMgr_TypeInfo->static_fields->I;
								if (((pCVar7 == (ColMgr_o *)0x0) || (pSVar11 = pCVar7->ColAlloc,pSVar11 == (System_Collections_Generic_List_Collider2D____o *)0x0)) || (iVar27 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar11,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__), iVar27 == 0)) goto LAB_1804720be;
								if (*(uint *)(iVar27 + 0x18) <= auStackX_18[0]) goto LAB_1804720c4;
								if (((pSVar13 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (pIVar28 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar13,*(Il2CppObject **)(iVar27 + 0x20 + (longlong)(int)auStackX_18[0] * 8),(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__), pIVar28 == (Il2CppObject *)0x0)) || (pIVar28[2].klass == (Il2CppClass *)0x0)) goto LAB_1804720be;
								UVar24 = BuildingInst__GetTileSize((BuildingInst_o *)pIVar28[2].klass);
								pIVar14 = pIVar28[2].klass;
								if (pIVar14 == (Il2CppClass *)0x0) goto LAB_1804720be;
								fVar38 = *(float *)&(pIVar14->_1).namespaze - (float)UVar24.m_X * 0.5 * 1.125;
								if (fVar38 <= fVar37) {
									fVar37 = fVar38;
								}
								fVar38 = *(float *)((longlong)&(pIVar14->_1).namespaze + 4) - (float)UVar24.m_Y * 0.5 * 1.125;
								if (fVar38 <= fVar42) {
									fVar42 = fVar38;
								}
								fVar38 = (float)UVar24.m_X * 0.5 * 1.125 + *(float *)&((pIVar28[2].klass)->_1).namespaze;
								if (fVar43 <= fVar38) {
									fVar43 = fVar38;
								}
								fVar38 = (float)UVar24.m_Y * 0.5 * 1.125 + *(float *)((longlong)&((pIVar28[2].klass)->_1).namespaze + 4);
								if (fVar41 <= fVar38) {
									fVar41 = fVar38;
								}
								if (this->_pendingSwapBuildings == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
								FUN_180001f30();
							}
							auStackX_18[0] = auStackX_18[0] + 1;
						} while ((int)auStackX_18[0] < iVar20);
					}
					pSVar30 = this->_multiSelectedBuildings;
					if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
					if (0 < pSVar30->_size) {
						iVar31 = 0;
						pSVar30 = this->_bldBuffer;
						while (pSVar30 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
							if (pSVar30->_size <= iVar31) goto LAB_180471ccb;
							pSVar30 = this->_bldBuffer;
							if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
							pIVar28 = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar30,iVar31,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
							pSVar30 = this->_pendingSwapBuildings;
							if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
							bVar17 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar30,pIVar28,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
							if (!bVar17) {
								if ((pIVar28 == (Il2CppObject *)0x0) || (pIVar28[2].klass == (Il2CppClass *)0x0)) break;
								UVar24 = BuildingInst__GetTileSize((BuildingInst_o *)pIVar28[2].klass);
								pIVar14 = pIVar28[2].klass;
								if (pIVar14 == (Il2CppClass *)0x0) break;
								fVar38 = *(float *)&(pIVar14->_1).namespaze - (float)UVar24.m_X * 0.5 * 1.125;
								if (fVar38 <= fVar37) {
									fVar37 = fVar38;
								}
								fVar38 = *(float *)((longlong)&(pIVar14->_1).namespaze + 4) - (float)UVar24.m_Y * 0.5 * 1.125;
								if (fVar38 <= fVar42) {
									fVar42 = fVar38;
								}
								fVar38 = (float)UVar24.m_X * 0.5 * 1.125 + *(float *)&((pIVar28[2].klass)->_1).namespaze;
								if (fVar43 <= fVar38) {
									fVar43 = fVar38;
								}
								fVar38 = (float)UVar24.m_Y * 0.5 * 1.125 + *(float *)((longlong)&((pIVar28[2].klass)->_1).namespaze + 4);
								if (fVar41 <= fVar38) {
									fVar41 = fVar38;
								}
								if (this->_pendingSwapBuildings == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
								FUN_180001f30();
							}
							iVar31 = iVar31 + 1;
							pSVar30 = this->_bldBuffer;
						}
						goto LAB_1804720be;
					}
	LAB_180471ccb:
					pBVar25 = this->_pendingRearrangeBuilding;
					if ((pBVar25 == (BuildingObj_o *)0x0) || (pBVar9 = pBVar25->Inst, pBVar9 == (BuildingInst_o *)0x0)) goto LAB_1804720be;
					UVar24 = BuildingInst__GetTileSize(pBVar9);
					fVar38 = this->_pendingRearrangeBuildingOGPos.x - (float)UVar24.m_X * 0.5;
					fVar40 = this->_pendingRearrangeBuildingOGPos.y - (float)UVar24.m_Y * 0.5;
					pSVar30 = this->_multiSelectedBuildings;
					fVar36 = (float)UVar24.m_X * 0.5 + this->_pendingRearrangeBuildingOGPos.x;
					fVar39 = (float)UVar24.m_Y * 0.5 + this->_pendingRearrangeBuildingOGPos.y;
					if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
					if (0 < pSVar30->_size) {
						fVar38 = this->_minMultiSelectedOGBounds.x;
						fVar40 = this->_minMultiSelectedOGBounds.y;
						fVar36 = this->_maxMultiSelectedOGBounds.x;
						fVar39 = this->_maxMultiSelectedOGBounds.y;
					}
					if (((fVar36 <= fVar44) || (fVar47 <= fVar38)) || (fVar39 <= fVar45)) {
						bVar17 = false;
					}
					else {
						bVar17 = fVar40 < fVar46;
					}
					if (((fVar37 + 0.01 < fVar44) || (fVar42 + 0.01 < fVar45)) || ((fVar47 < fVar43 - 0.01 || ((fVar46 < fVar41 - 0.01 || (bVar17)))))) {
						pSVar30 = this->_pendingSwapBuildings;
						if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
						if (0 < pSVar30->_size) {
	LAB_180471ffe:
							iVar31 = *(int *)&(ColMgr_TypeInfo->_2).field_0x1c;
							goto LAB_1804714ea;
						}
					}
					else {
						pSVar30 = this->_pendingSwapBuildings;
						if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
						if (0 < pSVar30->_size) {
							iVar33 = 0;
							fVar47 = this->_hoverY;
							pSVar30 = this->_pendingSwapBuildings;
							this->_swapOrigin.x = this->_hoverX;
							this->_swapOrigin.y = fVar47;
							this->_swapOrigin.z = 0.0;
							if (pSVar30 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
								while( true ) {
									if (pSVar30->_size <= iVar33) {
										bStackX_8 = true;
										goto LAB_180472011;
									}
									pSVar30 = this->_pendingSwapBuildings;
									if ((pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar25 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar30,iVar33,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pBVar25 == (BuildingObj_o *)0x0)) break;
									if (pBVar25->_isMoving != false) goto LAB_180471e0d;
									if ((pBVar25->Inst == (BuildingInst_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25),pUVar22 == (UnityEngine_Transform_o *)0x0)) break;
									UnityEngine_Transform__get_position(aUStack_e8,pUVar22);
									cVar18 = FUN_1803d3b90();
									if (cVar18 == '\0') goto LAB_180471e0d;
									if ((pBVar25->Inst == (BuildingInst_o *)0x0) || (pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25),pUVar22 == (UnityEngine_Transform_o *)0x0)) break;
									UnityEngine_Transform__get_position(&UStack_f8,pUVar22);
									cVar18 = FUN_1803d3b90();
									if (cVar18 == '\0') goto LAB_180471e0d;
									pUVar22 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar25);
									if (pUVar22 == (UnityEngine_Transform_o *)0x0) break;
									pUVar23 = UnityEngine_Transform__get_position(&UStack_108,pUVar22);
									uVar3._0_4_ = this->_swapOrigin.x;
									uVar3._4_4_ = this->_swapOrigin.y;
									uVar4._0_4_ = this->_pendingRearrangeBuildingOGPos.x;
									uVar4._4_4_ = this->_pendingRearrangeBuildingOGPos.y;
									uVar5._0_4_ = pUVar23->x;
									uVar5._4_4_ = pUVar23->y;
									UStack_138.x = ((float)uVar5 - (float)uVar3) + (float)uVar4;
									UStack_138.z = (pUVar23->z - this->_swapOrigin.z) + this->_pendingRearrangeBuildingOGPos.z;
									UStack_138.y = (pUVar23->y - (float)((ulonglong)uVar3 >> 0x20)) + (float)((ulonglong)uVar4 >> 0x20);
									iVar21 = BaseGridMgr__GetNumBuildingCols(this,pBVar25,&UStack_138,colIdx);
									iVar20 = iVar20 + iVar21;
									if (0 < iVar21) goto LAB_180471e0d;
									pSVar30 = this->_pendingSwapBuildings;
									iVar33 = iVar33 + 1;
									if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
								}
							}
							goto LAB_1804720be;
						}
					}
				}
	LAB_180471e0d:
				bStackX_8 = false;
			}
	LAB_180472011:
			pCVar7 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar7 != (ColMgr_o *)0x0) {
				ColMgr__ReleaseColAlloc(pCVar7,colIdx);
				if (bStackX_8 == false) {
					pSVar30 = this->_pendingSwapBuildings;
					if (pSVar30 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_1804720be;
					iVar33 = pSVar30->_size;
					piVar2 = &pSVar30->_version;
					*piVar2 = *piVar2 + 1;
					pSVar30->_size = 0;
					if (0 < iVar33) {
						System_Array__Clear((System_Array_o *)pSVar30->_items,0,iVar33);
					}
				}
				if (iVar20 < 1) {
					return true;
				}
				return bStackX_8;
			}
		}
	LAB_1804720be:
		FUN_1802b5710();
		pcVar15 = (code *)swi(3);
		uVar19 = (*pcVar15)();
		return (bool)uVar19;
	}

	// RVA: 0x4776D0 Offset: 0x476AD0 VA: 0x1804776D0
	public int GetNumPreviewBuildingCols(int colIdx)
	{
		// Ghidra: int32_t BaseGridMgr__GetNumPreviewBuildingCols(BaseGridMgr_o *this, int32_t colIdx, MethodInfo *method)
		int32_t iVar1;
		UnityEngine_Vector3_o aUStack_18 [2];

		aUStack_18[0].x = this->_hoverX;
		aUStack_18[0].y = this->_hoverY;
		aUStack_18[0].z = 0.0;
		iVar1 = BaseGridMgr__GetNumBuildingCols(this,this->_placePreview,aUStack_18,colIdx);
		return iVar1;
	}

	// RVA: 0x476E00 Offset: 0x476200 VA: 0x180476E00
	public int GetNumBuildingCols(BuildingObj b, Vector3 pos, int colIdx)
	{
		// Ghidra: int32_t BaseGridMgr__GetNumBuildingCols(BaseGridMgr_o *this, BuildingObj_o *b, UnityEngine_Vector3_o *pos, int32_t colIdx, MethodInfo *method)
		uint uVar1;
		float fVar2;
		float fVar3;
		BuildingInst_o *pBVar4;
		ColMgr_o *pCVar5;
		System_Collections_Generic_List_Collider2D____o *pSVar6;
		System_Boolean_array *pSVar7;
		UnityEngine_Object_o *pUVar8;
		UnityEngine_Object_o *y;
		code *pcVar9;
		UnityEngine_Vector2_o pointA;
		UnityEngine_Vector2_o pointA_00;
		int iVar10;
		bool bVar11;
		int32_t iVar12;
		int iVar13;
		BuildingInfo_o *pBVar14;
		UnityEngine_Vector2Int_o UVar15;
		UnityEngine_Collider2D_array *pUVar16;
		longlong *plVar17;
		longlong lVar18;
		undefined8 uVar19;
		char cVar20;
		longlong lVar21;
		uint uVar22;
		int iVar23;
		ulonglong uVar24;
		uint uVar25;
		int iVar26;
		uint uVar27;
		longlong *plVar28;
		UnityEngine_Object_o **ppUVar29;
		ulonglong uVar30;
		UnityEngine_Vector2_o pointB;
		UnityEngine_Vector2_o pointB_00;
		float fVar31;
		float fVar32;
		longlong lStackX_10;
		int iStack_128;
		uint uStack_120;
		uint uStack_118;
		UnityEngine_Object_o **ppUStack_110;
		uint uStack_108;
		longlong lStack_100;

		if (DAT_1834421ef == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_1834421ef = '\x01';
		}
		if ((b != (BuildingObj_o *)0x0) && (pBVar4 = b->Inst, pBVar4 != (BuildingInst_o *)0x0)) {
			pBVar14 = BuildingInst__GetInfo(pBVar4);
			pBVar4 = b->Inst;
			if ((pBVar4 != (BuildingInst_o *)0x0) && (UVar15 = BuildingInst__GetTileSize(pBVar4),pBVar14 != (BuildingInfo_o *)0x0)) {
				uVar25 = UVar15.m_X;
				iVar23 = UVar15.m_Y;
				if (pBVar14->ColType == 1) {
					pCVar5 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar5 != (ColMgr_o *)0x0) && (pSVar6 = pCVar5->ColAlloc,pSVar6 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
						plVar17 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
						iVar13 = 0;
						uVar27 = 0;
						iStack_128 = 0;
						fVar2 = pos->x;
						uStack_118 = 0;
						fVar3 = pos->y;
						if (0 < (int)uVar25) {
							uVar30 = (ulonglong)UVar15.fields & 0xffffffff;
							ppUStack_110 = (UnityEngine_Object_o **)0x0;
							uStack_120 = uVar25;
							iVar13 = 0;
							do {
								iVar26 = (int)uVar30;
								uStack_108 = 0;
								lStack_100 = 0;
								iVar10 = iVar23;
								if (0 < iVar23) {
									do {
										pBVar4 = b->Inst;
										if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1804776a2;
										iVar13 = pBVar4->Rotation;
										pSVar7 = pBVar14->InnerGrid;
										iVar26 = (int)uVar30;
										if (iVar13 == 1) {
											if (pSVar7 == (System_Boolean_array *)0x0) goto LAB_1804776a2;
											if ((*(uint *)&pSVar7->bounds->length <= uStack_108) || (lVar21 = pSVar7->bounds[1].length, (uint)lVar21 <= iVar26 - 1U)) goto LAB_1804776c8;
											lVar21 = lStack_100 * lVar21;
	LAB_180477307:
											cVar20 = pSVar7->m_Items[iVar26 + lVar21 + -1];
										}
										else {
											if (iVar13 == 2) {
												if (pSVar7 != (System_Boolean_array *)0x0) {
													if ((iVar26 - 1U < *(uint *)&pSVar7->bounds->length) && (lVar21 = pSVar7->bounds[1].length, iVar10 - 1U < (uint)lVar21)) {
														lVar21 = ((longlong)iVar26 + -1) * lVar21;
														iVar26 = iVar10;
														goto LAB_180477307;
													}
													goto LAB_1804776c8;
												}
												goto LAB_1804776a2;
											}
											if (iVar13 == 3) {
												if (pSVar7 == (System_Boolean_array *)0x0) goto LAB_1804776a2;
												if ((*(uint *)&pSVar7->bounds->length <= iVar10 - 1U) || (lVar21 = pSVar7->bounds[1].length, (uint)lVar21 <= uStack_118)) goto LAB_1804776c8;
												cVar20 = pSVar7->m_Items[((longlong)iVar10 + -1) * lVar21 + (longlong)ppUStack_110];
											}
											else {
												if (pSVar7 == (System_Boolean_array *)0x0) goto LAB_1804776a2;
												if ((*(uint *)&pSVar7->bounds->length <= uStack_118) || (lVar21 = pSVar7->bounds[1].length, (uint)lVar21 <= uStack_108)) goto LAB_1804776c8;
												cVar20 = pSVar7->m_Items[(longlong)ppUStack_110 * lVar21 + lStack_100];
											}
										}
										if (cVar20 != '\0') {
											fVar31 = (float)((uint)((float)uStack_108 + 0.5) ^ 0x80000000) * 1.125 + (float)iVar23 * 0.5 * 1.125 + fVar3;
											fVar32 = ((float)uStack_118 + 0.5) * 1.125 + (fVar2 - (float)uVar25 * 0.5 * 1.125);
											pCVar5 = ColMgr_TypeInfo->static_fields->I;
											if ((pCVar5 == (ColMgr_o *)0x0) || (pSVar6 = pCVar5->ColAlloc,pSVar6 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_1804776a2;
											pUVar16 = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
											iVar12 = ColMgr_TypeInfo->static_fields->kLayerMaskAllBaseObstacles;
											pointB_00.y = fVar31 + 0.3125;
											pointB_00.x = fVar32 + 0.3125;
											pointA_00.y = fVar31 - 0.3125;
											pointA_00.x = fVar32 - 0.3125;
											iVar12 = UnityEngine_Physics2D__OverlapAreaNonAlloc(pointA_00,pointB_00,pUVar16,iVar12);
											if (iVar12 < 1) {
												uVar30 = (ulonglong)uStack_120;
											}
											else {
												uVar24 = 0;
												plVar28 = plVar17 + 4;
												uVar30 = uVar24;
												if (plVar17 == (longlong *)0x0) goto LAB_1804776a2;
												do {
													uVar22 = (uint)uVar24;
													if (*(uint *)(plVar17 + 3) <= uVar22) goto LAB_1804776c8;
													lVar21 = *plVar28;
													if ((lVar21 != 0) && (lVar18 = thunk_FUN_1802ef2d0(lVar21,*(undefined8 *)(*plVar17 + 0x40)),lVar18 == 0)) {
														uVar19 = thunk_FUN_1802c9ca0();
														FUN_1802b56d0(uVar19,0);
														pcVar9 = (code *)swi(3);
														iVar12 = (*pcVar9)();
														return iVar12;
													}
													iVar13 = (*(int *)(plVar17 + 3) - uVar22) - iStack_128;
													uVar1 = iVar13 - 1;
													if (*(uint *)(plVar17 + 3) <= uVar1) goto LAB_1804776c8;
													plVar17[(longlong)iVar13 + 3] = lVar21;
													thunk_FUN_180331db0(plVar17 + (longlong)(int)uVar1 + 4,lVar21);
													uVar24 = (ulonglong)(uVar22 + 1);
													uVar30 = uVar30 + 1;
													plVar28 = plVar28 + 1;
												} while ((longlong)uVar30 < (longlong)iVar12);
												iStack_128 = iStack_128 + iVar12;
												uVar30 = (ulonglong)uStack_120;
											}
										}
										iVar26 = (int)uVar30;
										uStack_108 = uStack_108 + 1;
										lStack_100 = lStack_100 + 1;
										iVar10 = iVar10 + -1;
										iVar13 = iStack_128;
									} while ((int)uStack_108 < iVar23);
								}
								uStack_118 = uStack_118 + 1;
								uStack_120 = iVar26 - 1;
								uVar30 = (ulonglong)uStack_120;
								ppUStack_110 = (UnityEngine_Object_o **)((longlong)ppUStack_110 + 1);
							} while ((int)uStack_118 < (int)uVar25);
						}
						iVar23 = 0;
						if (iVar13 < 1) {
							return 0;
						}
						ppUStack_110 = (UnityEngine_Object_o **)(plVar17 + 4);
						lStackX_10 = 0;
						do {
							if (lStackX_10 < iVar23) {
								lVar21 = lStackX_10;
								ppUVar29 = ppUStack_110;
								uVar25 = uVar27;
								if (plVar17 == (longlong *)0x0) break;
								do {
									if ((*(uint *)(plVar17 + 3) <= (*(int *)(plVar17 + 3) - iVar23) - 1U) || (pUVar8 = (UnityEngine_Object_o *)plVar17[(longlong)(*(int *)(plVar17 + 3) - iVar23) + 3],*(uint *)(plVar17 + 3) <= uVar25)) goto LAB_1804776c8;
									y = *ppUVar29;
									bVar11 = UnityEngine_Object__op_Equality(pUVar8,y);
									if (bVar11) goto LAB_18047768e;
									uVar25 = uVar25 + 1;
									lVar21 = lVar21 + 1;
									ppUVar29 = ppUVar29 + 1;
								} while (lVar21 < iVar23);
							}
							else if (plVar17 == (longlong *)0x0) break;
							if (*(uint *)(plVar17 + 3) <= (*(int *)(plVar17 + 3) - iVar23) - 1U) {
	LAB_1804776c8:
								FUN_1802b5700();
								pcVar9 = (code *)swi(3);
								iVar12 = (*pcVar9)();
								return iVar12;
							}
							pUVar8 = (UnityEngine_Object_o *)plVar17[(longlong)(*(int *)(plVar17 + 3) - iVar23) + 3];
							if ((pUVar8 != (UnityEngine_Object_o *)0x0) && (lVar21 = thunk_FUN_1802ef2d0(pUVar8,*(undefined8 *)(*plVar17 + 0x40)), lVar21 == 0)) {
								uVar19 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar19,0);
								pcVar9 = (code *)swi(3);
								iVar12 = (*pcVar9)();
								return iVar12;
							}
							if (*(uint *)(plVar17 + 3) <= uVar27) goto LAB_1804776c8;
							*ppUStack_110 = pUVar8;
							thunk_FUN_180331db0(plVar17 + (longlong)(int)uVar27 + 4,pUVar8);
							uVar27 = uVar27 + 1;
							lStackX_10 = lStackX_10 + 1;
							ppUStack_110 = ppUStack_110 + 1;
	LAB_18047768e:
							iVar23 = iVar23 + 1;
							if (iStack_128 <= iVar23) {
								return uVar27;
							}
						} while( true );
					}
				}
				else {
					fVar2 = pos->x;
					fVar3 = pos->y;
					fVar31 = pos->x;
					fVar32 = pos->y;
					pCVar5 = ColMgr_TypeInfo->static_fields->I;
					if ((pCVar5 != (ColMgr_o *)0x0) && (pSVar6 = pCVar5->ColAlloc,pSVar6 != (System_Collections_Generic_List_Collider2D____o *)0x0)) {
						pUVar16 = (UnityEngine_Collider2D_array *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,colIdx,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
						iVar12 = ColMgr_TypeInfo->static_fields->kLayerMaskAllBaseObstacles;
						pointB.y = ((float)iVar23 * 0.5 * 1.125 + fVar32) - 0.25;
						pointB.x = ((float)uVar25 * 0.5 * 1.125 + fVar31) - 0.25;
						pointA.y = (fVar3 - (float)iVar23 * 0.5 * 1.125) + 0.25;
						pointA.x = (fVar2 - (float)uVar25 * 0.5 * 1.125) + 0.25;
						iVar12 = UnityEngine_Physics2D__OverlapAreaNonAlloc(pointA,pointB,pUVar16,iVar12);
						return iVar12;
					}
				}
			}
		}
	LAB_1804776a2:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		iVar12 = (*pcVar9)();
		return iVar12;
	}

	// RVA: 0x472AC0 Offset: 0x471EC0 VA: 0x180472AC0
	public void ClearHover()
	{
		// Ghidra: void BaseGridMgr__ClearHover(BaseGridMgr_o *this, MethodInfo *method)
		HarvesterHoverObj_o *__this_00;
		code *pcVar1;

		BaseGridMgr__SetHover(this,-99.0,-99.0,false);
		__this_00 = this->HarvesterHoverObj;
		if (__this_00 != (HarvesterHoverObj_o *)0x0) {
			HarvesterHoverObj__Deactivate(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x47BD30 Offset: 0x47B130 VA: 0x18047BD30
	public void SetHover(float x, float y, bool force = False)
	{
		// Ghidra: void BaseGridMgr__SetHover(BaseGridMgr_o *this, float x, float y, bool force, MethodInfo *method)
		int32_t *piVar1;
		undefined8 uVar2;
		InputMgr_o *pIVar3;
		CamMgr_o *pCVar4;
		BaseMgr_o *pBVar5;
		BaseElevatorObj_o *pBVar6;
		HarvesterHoverObj_o *pHVar7;
		BasePointer_o *pBVar8;
		BaseHoverPopup_o *__this_00;
		BuildingInfo_o *pBVar9;
		PoolMgr_o *pPVar10;
		SerializedObjectPool_T__o *__this_01;
		BaseUI_o *__this_02;
		code *pcVar11;
		bool bVar12;
		int32_t iVar13;
		UnityEngine_EventSystems_EventSystem_o *__this_03;
		BuildingObj_o *pBVar14;
		System_Collections_Generic_List_BuildingObj__o *pSVar15;
		BuildingObj_o *pBVar16;
		UnityEngine_Transform_o *pUVar17;
		UnityEngine_Vector3_o *pUVar18;
		UnityEngine_GameObject_o *pUVar19;
		BuildingInst_o *pBVar20;
		BuildingInst_o *pBVar21;
		int64_t iVar22;
		uint uVar23;
		uint uVar24;
		int index;
		UnityEngine_Vector2_Fields screenPos;
		int iVar25;
		float fVar26;
		float fVar27;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [5];

		if (DAT_1834421f0 == '\0') {
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BasePointer_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingInst_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_Get__);
			DAT_1834421f0 = '\x01';
		}
		index = 0;
		uVar24 = 0;
		if ((this->_hoverX != x) || (uVar23 = uVar24, this->_hoverY != y)) {
			uVar23 = 1;
		}
		if ((force | uVar23) == 0) {
			return;
		}
		pIVar3 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18047cc25;
		if (pIVar3->LastControlType == 2) {
			pBVar16 = this->_placePreview;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) goto LAB_18047cc25;
				fVar26 = CamMgr__GetMinX(pCVar4);
				if (fVar26 < 0.0) {
					fVar26 = 0.0;
				}
				if (x < fVar26) {
					return;
				}
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) goto LAB_18047cc25;
				fVar26 = CamMgr__GetMinY(pCVar4);
				if (fVar26 < 0.0) {
					fVar26 = 0.0;
				}
				if (y < fVar26) {
					return;
				}
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) goto LAB_18047cc25;
				fVar27 = CamMgr__GetMaxX(pCVar4);
				fVar26 = 45.0;
				if (fVar27 <= 45.0) {
					fVar26 = fVar27;
				}
				if (fVar26 < x) {
					return;
				}
				pCVar4 = CamMgr_TypeInfo->static_fields->I;
				if (pCVar4 == (CamMgr_o *)0x0) goto LAB_18047cc25;
				fVar27 = CamMgr__GetMaxY(pCVar4);
				fVar26 = 33.75;
				if (fVar27 <= 33.75) {
					fVar26 = fVar27;
				}
				if (fVar26 < y) {
					return;
				}
				__this_03 = UnityEngine_EventSystems_EventSystem__get_current();
				if (__this_03 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18047cc25;
				bVar12 = UnityEngine_EventSystems_EventSystem__IsPointerOverGameObject(__this_03);
				if (bVar12) {
					return;
				}
			}
		}
		this->_hoverX = x;
		this->_hoverY = y;
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_18047cc25;
		if ((pBVar5->CurState != 2) && (pBVar5->CurState != 10)) {
			if ((15.0 <= x) && (((x <= 30.0 && (-20.0 <= y)) && (y <= -5.0)))) {
				pBVar6 = BaseElevatorObj_TypeInfo->static_fields->I;
				if (pBVar6 != (BaseElevatorObj_o *)0x0) {
					if (pBVar6->IsHovering != false) {
						return;
					}
					BaseElevatorObj__SetHover(pBVar6,true);
					return;
				}
				goto LAB_18047cc25;
			}
			pBVar6 = BaseElevatorObj_TypeInfo->static_fields->I;
			if (pBVar6 == (BaseElevatorObj_o *)0x0) goto LAB_18047cc25;
			if (pBVar6->IsHovering != false) {
				BaseElevatorObj__SetHover(pBVar6,false);
			}
			pBVar14 = BaseGridMgr__GetBuildingAtWorldPos(this,x,y);
			pBVar16 = this->_hoverBuilding;
			bVar12 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)pBVar14);
			if ((bVar12) && (!force)) {
				return;
			}
			pBVar16 = this->_hoverBuilding;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pBVar16 = this->_hoverBuilding;
				if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
				BuildingObj__SetHover(pBVar16,false);
				pHVar7 = this->HarvesterHoverObj;
				if (pHVar7 == (HarvesterHoverObj_o *)0x0) goto LAB_18047cc25;
				HarvesterHoverObj__Deactivate(pHVar7);
				pBVar8 = BasePointer_TypeInfo->static_fields->I;
				if (pBVar8 == (BasePointer_o *)0x0) goto LAB_18047cc25;
				BasePointer__Hide(pBVar8);
			}
			this->_hoverBuilding = pBVar14;
			thunk_FUN_180331db0(&this->_hoverBuilding);
			pBVar16 = this->_hoverBuilding;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pBVar16 = this->_hoverBuilding;
				if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
				BuildingObj__SetHover(pBVar16,true);
				pBVar8 = BasePointer_TypeInfo->static_fields->I;
				if (pBVar8 == (BasePointer_o *)0x0) goto LAB_18047cc25;
				Mathk__Log__ICF1633((Il2CppObject *)pBVar8,(MethodInfo *)this->_hoverBuilding);
				pBVar16 = this->_hoverBuilding;
				if ((pBVar16 == (BuildingObj_o *)0x0) || (pBVar20 = pBVar16->Inst, pBVar20 == (BuildingInst_o *)0x0)) goto LAB_18047cc25;
				iVar13 = pBVar20->Type;
	LAB_18047c465:
				bVar12 = BuildingUtl__ShouldDisplayRange(iVar13);
				if (bVar12) {
					pHVar7 = this->HarvesterHoverObj;
					if (pHVar7 == (HarvesterHoverObj_o *)0x0) goto LAB_18047cc25;
					HarvesterHoverObj__Init(pHVar7,this->_hoverBuilding);
				}
			}
	LAB_18047c4a6:
			__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
			if (__this_00 != (BaseHoverPopup_o *)0x0) {
				BaseHoverPopup__HoverBuilding(__this_00,this->_hoverBuilding);
				return;
			}
			goto LAB_18047cc25;
		}
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_18047cc25;
		if (pBVar5->CurState == 10) {
			pBVar16 = this->_pendingRearrangeBuilding;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
		}
		else {
			bVar12 = false;
		}
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_18047cc25;
		if (pBVar5->CurState == 10) {
			if (bVar12 == false) {
				pBVar14 = BaseGridMgr__GetBuildingAtWorldPos(this,x,y);
				pBVar16 = this->_hoverBuilding;
				bVar12 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)pBVar14);
				if ((bVar12) && (!force)) {
					return;
				}
				pBVar16 = this->_hoverBuilding;
				bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
				if (bVar12) {
					pSVar15 = this->_multiSelectedBuildings;
					if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047cc25;
					if (pSVar15->_size == 0) {
						pBVar16 = this->_hoverBuilding;
						if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
						BuildingObj__SetHover(pBVar16,false);
					}
					pHVar7 = this->HarvesterHoverObj;
					if (pHVar7 == (HarvesterHoverObj_o *)0x0) goto LAB_18047cc25;
					HarvesterHoverObj__Deactivate(pHVar7);
					pBVar8 = BasePointer_TypeInfo->static_fields->I;
					if (pBVar8 == (BasePointer_o *)0x0) goto LAB_18047cc25;
					BasePointer__Hide(pBVar8);
				}
				this->_hoverBuilding = pBVar14;
				thunk_FUN_180331db0(&this->_hoverBuilding);
				pBVar16 = this->_hoverBuilding;
				bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
				if (bVar12) {
					pBVar16 = this->_hoverBuilding;
					if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
					bVar12 = BuildingObj__HasMesh(pBVar16);
					if (bVar12) {
						pSVar15 = this->_multiSelectedBuildings;
						if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047cc25;
						if (pSVar15->_size == 0) {
							pBVar16 = this->_hoverBuilding;
							if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
							BuildingObj__SetHover(pBVar16,true);
						}
					}
					pBVar16 = this->_hoverBuilding;
					if ((pBVar16 == (BuildingObj_o *)0x0) || (pBVar20 = pBVar16->Inst, pBVar20 == (BuildingInst_o *)0x0)) goto LAB_18047cc25;
					iVar13 = pBVar20->Type;
					goto LAB_18047c465;
				}
				goto LAB_18047c4a6;
			}
	LAB_18047c4dc:
			pBVar8 = BasePointer_TypeInfo->static_fields->I;
			if (pBVar8 == (BasePointer_o *)0x0) goto LAB_18047cc25;
			BasePointer__Hide(pBVar8);
			pSVar15 = this->_activeSwapBuildings;
			if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047cc25;
			iVar25 = index;
			if (0 < pSVar15->_size) {
				while (iVar25 < pSVar15->_size) {
					pSVar15 = this->_activeSwapBuildings;
					if (((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar16 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,iVar25,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pBVar16 == (BuildingObj_o *)0x0)) || (pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar16),pUVar17 == (UnityEngine_Transform_o *)0x0)) goto LAB_18047cc25;
					pUVar18 = UnityEngine_Transform__get_position(aUStack_58,pUVar17);
					uVar2._0_4_ = pUVar18->x;
					uVar2._4_4_ = pUVar18->y;
					fVar26 = pUVar18->z;
					BuildingObj__Init(pBVar16,pBVar16->Inst,false);
					pUVar17 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar16);
					if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_18047cc25;
					UStack_78._0_8_ = uVar2;
					UStack_78.z = fVar26;
					UnityEngine_Transform__set_position(pUVar17,&UStack_78);
					pBVar20 = pBVar16->Inst;
					if (pBVar20 == (BuildingInst_o *)0x0) goto LAB_18047cc25;
					UStack_68.x = pBVar20->X;
					UStack_68.y = pBVar20->Y;
					UStack_68.z = 0.0;
					BuildingObj__MoveToPos(pBVar16,&UStack_68);
					BuildingObj__ClearOutline(pBVar16);
					pBVar16 = this->_pendingRearrangePlaceholder;
					bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
					if (bVar12) {
						pBVar16 = this->_pendingRearrangePlaceholder;
						if ((pBVar16 == (BuildingObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar16),pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18047cc25;
						UnityEngine_GameObject__SetActive(pUVar19,true);
					}
					pSVar15 = this->_activeSwapBuildings;
					iVar25 = iVar25 + 1;
					if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047cc25;
				}
				BaseGridMgr__WaitForSwapsAndRefreshPlacePreviewColor(this);
				pSVar15 = this->_activeSwapBuildings;
				if (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					iVar25 = pSVar15->_size;
					piVar1 = &pSVar15->_version;
					*piVar1 = *piVar1 + 1;
					pSVar15->_size = 0;
					if (0 < iVar25) {
						System_Array__Clear((System_Array_o *)pSVar15->_items,0,iVar25);
					}
					goto LAB_18047c6ab;
				}
				goto LAB_18047cc25;
			}
		}
		else if (bVar12 != false) goto LAB_18047c4dc;
	LAB_18047c6ab:
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 == (BaseMgr_o *)0x0) goto LAB_18047cc25;
		if (pBVar5->CurState == 2) {
			pBVar16 = this->_placePreview;
			bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
			if (bVar12) {
				pBVar16 = this->_placePreview;
				if ((pBVar16 == (BuildingObj_o *)0x0) || (pBVar20 = pBVar16->Inst, pBVar20 == (BuildingInst_o *)0x0)) goto LAB_18047cc25;
				uVar24 = pBVar20->Rotation;
			}
			else {
				this->_placePreviewOffset.x = 0.0;
				this->_placePreviewOffset.y = 0.0;
				this->_placePreviewOffset.z = 0.0;
			}
			pBVar5 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar5 == (BaseMgr_o *)0x0) || (pBVar9 = pBVar5->BuildTgt, pBVar9 == (BuildingInfo_o *)0x0)) goto LAB_18047cc25;
			iVar13 = pBVar9->Type;
			fVar26 = this->_hoverX;
			fVar27 = this->_hoverY;
			pBVar20 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
			BuildingInst___ctor(pBVar20,iVar13,fVar26,fVar27);
			if (pBVar20 == (BuildingInst_o *)0x0) goto LAB_18047cc25;
			pBVar20->Rotation = uVar24;
		}
		else {
			pBVar16 = this->_pendingRearrangeBuilding;
			if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
			pBVar20 = pBVar16->Inst;
		}
		pBVar16 = this->_placePreview;
		bVar12 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
		pSVar15 = this->_multiSelectedBuildings;
		if (pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047cc25;
		if (bVar12) {
			if (pSVar15->_size < 1) {
				pPVar10 = PoolMgr_TypeInfo->static_fields->I;
				if ((pPVar10 == (PoolMgr_o *)0x0) || (__this_01 = (SerializedObjectPool_T__o *)pPVar10->BuildingPool,__this_01 == (SerializedObjectPool_T__o *)0x0)) goto LAB_18047cc25;
				pBVar16 = (BuildingObj_o *)SerializedObjectPool<object>__Get(__this_01,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BuildingObj>_Get__);
				this->_placePreview = pBVar16;
				thunk_FUN_180331db0(&this->_placePreview,pBVar16);
				pBVar21 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
				BuildingInst___ctor(pBVar21,pBVar20);
				pBVar16 = this->_placePreview;
				if ((pBVar16 == (BuildingObj_o *)0x0) || ((BuildingObj__Init(pBVar16,pBVar21,true),pBVar20 == (BuildingInst_o *)0x0 || (pBVar21 == (BuildingInst_o *)0x0)))) goto LAB_18047cc25;
				pBVar21->CurState = pBVar20->CurState;
				pIVar3 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar3 == (InputMgr_o *)0x0) goto LAB_18047cc25;
				if (pIVar3->LastControlType == 2) {
					pBVar16 = this->_pendingRearrangeBuilding;
					bVar12 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar16,(UnityEngine_Object_o *)0x0);
					if (!bVar12) {
						iVar13 = UnityEngine_Screen__get_width();
						screenPos.x = (float)iVar13 * 0.5;
						iVar13 = UnityEngine_Screen__get_height();
						screenPos.y = (float)iVar13 * 0.5;
						goto LAB_18047ca32;
					}
				}
				else {
					screenPos = this->_lastMousePos.fields;
	LAB_18047ca32:
					pUVar18 = BaseGridMgr__GetHoverPosAtScreenPos(aUStack_58,this,(UnityEngine_Vector2_o)screenPos);
					pBVar16 = this->_placePreview;
					UStack_68.x = pUVar18->x;
					UStack_68.y = pUVar18->y;
					UStack_68.z = pUVar18->z;
					if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
					UStack_68.z = 0.0;
					BuildingObj__SetPos(pBVar16,&UStack_68);
				}
				iVar13 = pBVar20->Type;
				bVar12 = BuildingUtl__ShouldDisplayRange(iVar13);
				if (bVar12) {
					pHVar7 = this->HarvesterHoverObj;
					if (pHVar7 == (HarvesterHoverObj_o *)0x0) goto LAB_18047cc25;
					HarvesterHoverObj__Init(pHVar7,this->_placePreview);
				}
			}
			else {
				this->_placePreview = this->_hoverBuilding;
				thunk_FUN_180331db0(&this->_placePreview);
			}
			__this_02 = BaseUI_TypeInfo->static_fields->I;
			if (__this_02 == (BaseUI_o *)0x0) goto LAB_18047cc25;
			BaseUI__RefreshBuildBtn(__this_02);
		}
		else if (pSVar15->_size < 1) {
			pBVar16 = this->_placePreview;
			if ((pBVar16 == (BuildingObj_o *)0x0) || (pUVar19 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar16),pUVar19 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18047cc25;
			UnityEngine_GameObject__SetActive(pUVar19,true);
			pBVar16 = this->_placePreview;
			if (pBVar16 == (BuildingObj_o *)0x0) goto LAB_18047cc25;
			UStack_68.y = this->_hoverY;
			UStack_68.x = this->_hoverX;
			UStack_68.z = 0.0;
			BuildingObj__MoveToPos(pBVar16,&UStack_68);
			pBVar16 = this->_placePreview;
			if ((pBVar16 == (BuildingObj_o *)0x0) || (pBVar20 = pBVar16->Inst, pBVar20 == (BuildingInst_o *)0x0)) goto LAB_18047cc25;
			iVar13 = pBVar20->Type;
			bVar12 = BuildingUtl__ShouldDisplayRange(iVar13);
			if (bVar12) {
				pHVar7 = this->HarvesterHoverObj;
				if (pHVar7 == (HarvesterHoverObj_o *)0x0) goto LAB_18047cc25;
				HarvesterHoverObj__RefreshHighlightedBuildings(pHVar7,this->_hoverX,this->_hoverY);
			}
		}
		pBVar5 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar5 != (BaseMgr_o *)0x0) {
			if (pBVar5->CurState != 10) {
	LAB_18047cc16:
				BaseGridMgr__WaitForSwapsAndRefreshPlacePreviewColor(this);
				return;
			}
			pSVar15 = this->_multiSelectedBuildings;
			if (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				if (pSVar15->_size < 1) goto LAB_18047cc16;
				pBVar16 = this->_pendingRearrangeBuilding;
				if ((pBVar16 != (BuildingObj_o *)0x0) && (pBVar20 = pBVar16->Inst, pBVar20 != (BuildingInst_o *)0x0)) {
					pBVar14 = this->_placePreview;
					if ((pBVar14 != (BuildingObj_o *)0x0) && (pBVar21 = pBVar14->Inst, pBVar21 != (BuildingInst_o *)0x0)) {
						UStack_68.z = 0.0;
						UStack_68.y = (this->_hoverY - ((pBVar16->Inst)->fields).Y) + ((pBVar14->Inst)->fields).Y;
						UStack_68.x = (this->_hoverX - pBVar20->X) + pBVar21->X;
						BuildingObj__MoveToPos(pBVar14,&UStack_68);
						pSVar15 = this->_multiSelectedBuildings;
						while (pSVar15 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
							if (pSVar15->_size <= index) goto LAB_18047cc16;
							pSVar15 = this->_multiSelectedBuildings;
							if (((pSVar15 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar22 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar15,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), iVar22 == 0)) || (*(BuildingInst_o **)(iVar22 + 0x20) == (BuildingInst_o *)0x0)) break;
							BuildingInst__PlayHoverSFX(*(BuildingInst_o **)(iVar22 + 0x20));
							index = index + 1;
							pSVar15 = this->_multiSelectedBuildings;
						}
					}
				}
			}
		}
	LAB_18047cc25:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_WaitAndRefreshPlacePreviewColor>d__127))]
	// RVA: 0x483420 Offset: 0x482820 VA: 0x180483420
	private IEnumerator<float> _WaitAndRefreshPlacePreviewColor()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___WaitAndRefreshPlacePreviewColor(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834421f1 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_WaitAndRefreshPlacePreviewColor>d__127_TypeInfo);
			DAT_1834421f1 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_WaitAndRefreshPlacePreviewColor>d__127_TypeInfo);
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

	// RVA: 0x482480 Offset: 0x481880 VA: 0x180482480
	private void WaitForSwapsAndRefreshPlacePreviewColor()
	{
		// Ghidra: void BaseGridMgr__WaitForSwapsAndRefreshPlacePreviewColor(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_1834421f2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421f2 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_activeSwapRoutine._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_1834421f3 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129_TypeInfo);
			DAT_1834421f3 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_activeSwapRoutine._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_WaitForSwapsAndRefreshPlacePreviewColor>d__129))]
	// RVA: 0x483500 Offset: 0x482900 VA: 0x180483500
	private IEnumerator<float> _WaitForSwapsAndRefreshPlacePreviewColor()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___WaitForSwapsAndRefreshPlacePreviewColor(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834421f3 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129_TypeInfo);
			DAT_1834421f3 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129_TypeInfo);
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

	// RVA: 0x47AD20 Offset: 0x47A120 VA: 0x18047AD20
	private void RefreshPlacePreviewColor()
	{
		// Ghidra: void BaseGridMgr__RefreshPlacePreviewColor(BaseGridMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		BuildingMeshObj_o *pBVar2;
		System_Collections_Generic_List_BuildingObj__o *__this_00;
		BuildingInst_o *pBVar3;
		code *pcVar4;
		bool bVar5;
		BuildingObj_o *pBVar6;
		int64_t iVar7;
		UnityEngine_GameObject_o *__this_01;
		System_Collections_Generic_List_BuildingObj__o *pSVar8;
		int32_t iVar9;
		int iVar10;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Color_o aUStack_38 [3];

		if (DAT_1834421f4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingObj>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421f4 = '\x01';
		}
		pBVar6 = this->_placePreview;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			return;
		}
		bVar5 = BaseGridMgr__CanBuildPlacePreview(this);
		pSVar8 = this->_multiSelectedBuildings;
		if (pSVar8 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			if (bVar5) {
				if (pSVar8->_size < 1) {
					pBVar6 = this->_placePreview;
					bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
					if (bVar5) {
						pBVar6 = this->_placePreview;
						if (pBVar6 == (BuildingObj_o *)0x0) goto LAB_18047b31d;
						bVar5 = BuildingObj__HasMesh(pBVar6);
						pBVar6 = this->_placePreview;
						if (bVar5) {
							if ((pBVar6 == (BuildingObj_o *)0x0) || (pBVar2 = pBVar6->MeshObj, pBVar2 == (BuildingMeshObj_o *)0x0)) goto LAB_18047b31d;
							BuildingMeshObj__SetMaterial(pBVar2,2);
						}
						else {
							if (pBVar6 == (BuildingObj_o *)0x0) goto LAB_18047b31d;
							aUStack_38[0].r = 1.0;
							aUStack_38[0].g = 1.0;
							aUStack_38[0].b = 0.0;
							aUStack_38[0].a = 0.75;
							BuildingObj__SetColor(pBVar6,aUStack_38);
						}
					}
	LAB_18047b019:
					pSVar8 = this->_pendingSwapBuildings;
					if (pSVar8 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
						if (pSVar8->_size < 1) {
							return;
						}
						iVar10 = 0;
						while (__this_00 = this->_pendingSwapBuildings, iVar10 < pSVar8->_size) {
							if (((__this_00 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar6 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__), pBVar6 == (BuildingObj_o *)0x0)) || (pBVar3 = pBVar6->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_18047b31d;
							aUStack_38[0].r = this->_pendingRearrangeBuildingOGPos.x;
							aUStack_38[0].g = this->_pendingRearrangeBuildingOGPos.y;
							UStack_48.z = this->_pendingRearrangeBuildingOGPos.z + 0.0;
							UStack_48.y = (pBVar3->Y - this->_swapOrigin.y) + SUB84(aUStack_38[0]._0_8_,4);
							UStack_48.x = (pBVar3->X - this->_swapOrigin.x) + (float)aUStack_38[0]._0_8_;
							BuildingObj__MoveToPos(pBVar6,&UStack_48);
							aUStack_38[0].r = 1.0;
							aUStack_38[0].g = 1.0;
							aUStack_38[0].b = 1.0;
							aUStack_38[0].a = 1.0;
							BuildingObj__SetOutline(pBVar6,aUStack_38);
							bVar5 = BuildingObj__HasMesh(pBVar6);
							if (bVar5) {
								pBVar2 = pBVar6->MeshObj;
								if (pBVar2 == (BuildingMeshObj_o *)0x0) goto LAB_18047b31d;
								BuildingMeshObj__SetMaterial(pBVar2,2);
							}
							pBVar6 = this->_pendingRearrangePlaceholder;
							bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
							if (bVar5) {
								pBVar6 = this->_pendingRearrangePlaceholder;
								if ((pBVar6 == (BuildingObj_o *)0x0) || (__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar6),__this_01 == (UnityEngine_GameObject_o *)0x0)) goto LAB_18047b31d;
								UnityEngine_GameObject__SetActive(__this_01,false);
							}
							pSVar8 = this->_pendingSwapBuildings;
							iVar10 = iVar10 + 1;
							if (pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047b31d;
						}
						pSVar8 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
						System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)pSVar8,(System_Collections_Generic_IEnumerable_T__o *)__this_00,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
						this->_activeSwapBuildings = pSVar8;
						thunk_FUN_180331db0(&this->_activeSwapBuildings);
						BaseGridMgr__WaitForSwapsAndRefreshPlacePreviewColor(this);
						pSVar8 = this->_pendingSwapBuildings;
						if (pSVar8 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
							iVar9 = pSVar8->_size;
							piVar1 = &pSVar8->_version;
							*piVar1 = *piVar1 + 1;
							pSVar8->_size = 0;
							if (0 < iVar9) {
								System_Array__Clear((System_Array_o *)pSVar8->_items,0,iVar9);
								return;
							}
							return;
						}
					}
				}
				else {
					pSVar8 = this->_multiSelectedBuildings;
					iVar9 = 0;
					if (pSVar8 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
						while( true ) {
							if (pSVar8->_size <= iVar9) goto LAB_18047b019;
							pSVar8 = this->_multiSelectedBuildings;
							if ((pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar6 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pBVar6 == (BuildingObj_o *)0x0)) break;
							bVar5 = BuildingObj__HasMesh(pBVar6);
							pSVar8 = this->_multiSelectedBuildings;
							if (pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
							if (bVar5) {
								iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
								if ((iVar7 == 0) || (*(BuildingMeshObj_o **)(iVar7 + 0x30) == (BuildingMeshObj_o *)0x0)) break;
								BuildingMeshObj__SetMaterial(*(BuildingMeshObj_o **)(iVar7 + 0x30),2);
							}
							else {
								pBVar6 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar9,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
								if (pBVar6 == (BuildingObj_o *)0x0) break;
								aUStack_38[0].r = 1.0;
								aUStack_38[0].g = 1.0;
								aUStack_38[0].b = 0.0;
								aUStack_38[0].a = 0.75;
								BuildingObj__SetColor(pBVar6,aUStack_38);
							}
							pSVar8 = this->_multiSelectedBuildings;
							iVar9 = iVar9 + 1;
							if (pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
						}
					}
				}
			}
			else if (pSVar8->_size < 1) {
				pBVar6 = this->_placePreview;
				bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar6,(UnityEngine_Object_o *)0x0);
				if (!bVar5) {
					return;
				}
				pBVar6 = this->_placePreview;
				if (pBVar6 != (BuildingObj_o *)0x0) {
					bVar5 = BuildingObj__HasMesh(pBVar6);
					pBVar6 = this->_placePreview;
					if (bVar5) {
						if ((pBVar6 != (BuildingObj_o *)0x0) && (pBVar2 = pBVar6->MeshObj, pBVar2 != (BuildingMeshObj_o *)0x0)) {
							BuildingMeshObj__SetMaterial(pBVar2,4);
							return;
						}
					}
					else if (pBVar6 != (BuildingObj_o *)0x0) {
						aUStack_38[0].r = 1.0;
						aUStack_38[0].g = 0.0;
						aUStack_38[0].b = 0.0;
						aUStack_38[0].a = 0.75;
						BuildingObj__SetColor(pBVar6,aUStack_38);
						return;
					}
				}
			}
			else {
				pSVar8 = this->_multiSelectedBuildings;
				iVar10 = 0;
				if (pSVar8 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					while( true ) {
						if (pSVar8->_size <= iVar10) {
							return;
						}
						pSVar8 = this->_multiSelectedBuildings;
						if ((pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (pBVar6 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pBVar6 == (BuildingObj_o *)0x0)) break;
						bVar5 = BuildingObj__HasMesh(pBVar6);
						pSVar8 = this->_multiSelectedBuildings;
						if (pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
						if (bVar5) {
							iVar7 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
							if ((iVar7 == 0) || (*(BuildingMeshObj_o **)(iVar7 + 0x30) == (BuildingMeshObj_o *)0x0)) break;
							BuildingMeshObj__SetMaterial(*(BuildingMeshObj_o **)(iVar7 + 0x30),4);
						}
						else {
							pBVar6 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
							if (pBVar6 == (BuildingObj_o *)0x0) break;
							aUStack_38[0].r = 1.0;
							aUStack_38[0].g = 0.0;
							aUStack_38[0].b = 0.0;
							aUStack_38[0].a = 0.75;
							BuildingObj__SetColor(pBVar6,aUStack_38);
						}
						pSVar8 = this->_multiSelectedBuildings;
						iVar10 = iVar10 + 1;
						if (pSVar8 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
					}
				}
			}
		}
	LAB_18047b31d:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x479E20 Offset: 0x479220 VA: 0x180479E20
	public static void OnHousingBuilt(BuildingInst newBuild)
	{
		// Ghidra: void BaseGridMgr__OnHousingBuilt(BuildingInst_o *newBuild, MethodInfo *method)
		int32_t *piVar1;
		int32_t t;
		SaveMgr_o *this;
		AchMgr_o *pAVar2;
		MetaSaveData_o *pMVar3;
		CharMetaInst_array *pCVar4;
		CharMetaInst_array *pCVar5;
		longlong lVar6;
		CharMetaInst_o *__this_00;
		code *pcVar7;
		bool bVar8;
		uint ct;
		int iVar9;
		uint uVar10;
		int iVar11;
		longlong lVar12;

		if (DAT_1834421f5 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_1834421f5 = '\x01';
		}
		if (newBuild != (BuildingInst_o *)0x0) {
			t = newBuild->Type;
			ct = BuildingUtl__GetHousingChar(t);
			if (ct == 0x1f) {
				return;
			}
			this = SaveMgr_TypeInfo->static_fields->I;
			if (this != (SaveMgr_o *)0x0) {
				SaveMgr__UnlockChar(this,ct);
				pAVar2 = AchMgr_TypeInfo->static_fields->I;
				if (pAVar2 != (AchMgr_o *)0x0) {
					bVar8 = AchMgr__ShouldCheckAch(pAVar2,0x3b);
					if (bVar8) {
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar3 == (MetaSaveData_o *)0x0) goto LAB_18047a076;
						pCVar4 = pMVar3->Chars;
						lVar12 = 0x20;
						uVar10 = 0;
						iVar11 = 0;
						if (pCVar4 == (CharMetaInst_array *)0x0) goto LAB_18047a076;
						while (iVar9 = iVar11, (int)uVar10 < *(int *)&pCVar4->max_length) {
							pCVar5 = (MetaSaveData_TypeInfo->static_fields->I->fields).Chars;
							if (pCVar5 == (CharMetaInst_array *)0x0) goto LAB_18047a076;
							if (*(uint *)&pCVar5->max_length <= uVar10) goto LAB_18047a07c;
							lVar6 = *(longlong *)((longlong)pCVar5->m_Items + lVar12 + -0x20);
							if (lVar6 == 0) goto LAB_18047a076;
							uVar10 = uVar10 + 1;
							lVar12 = lVar12 + 8;
							iVar11 = iVar9 + 1;
							if (*(char *)(lVar6 + 0x40) == '\0') {
								iVar11 = iVar9;
							}
						}
						if (0xf < iVar9) {
							pAVar2 = AchMgr_TypeInfo->static_fields->I;
							if (pAVar2 == (AchMgr_o *)0x0) goto LAB_18047a076;
							AchMgr__Earn(pAVar2,0x3b);
						}
					}
					pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
					if ((pMVar3 != (MetaSaveData_o *)0x0) && (pCVar4 = pMVar3->Chars, pCVar4 != (CharMetaInst_array *)0x0)) {
						if (*(uint *)&pCVar4->max_length <= ct) {
	LAB_18047a07c:
							FUN_1802b5700();
							pcVar7 = (code *)swi(3);
							(*pcVar7)();
							return;
						}
						__this_00 = pCVar4->m_Items[(int)ct];
						iVar11 = 0;
						if (__this_00 != (CharMetaInst_o *)0x0) {
							for (; iVar11 < __this_00->Lvl; iVar11 = iVar11 + 1) {
								bVar8 = CharMetaInst__ShouldGainHousingUpgrade(__this_00,iVar11);
								if (bVar8) {
									piVar1 = &newBuild->UpgradeLvl;
									*piVar1 = *piVar1 + 1;
								}
							}
							iVar9 = newBuild->UpgradeLvl + -1;
							iVar11 = 0;
							if (-1 < iVar9) {
								iVar11 = iVar9;
							}
							newBuild->UpgradeLvl = iVar11;
							return;
						}
					}
				}
			}
		}
	LAB_18047a076:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x470320 Offset: 0x46F720 VA: 0x180470320
	public void BuildBuilding(float x, float y, int rot)
	{
		// Ghidra: void BaseGridMgr__BuildBuilding(BaseGridMgr_o *this, float x, float y, int32_t rot, MethodInfo *method)
		int32_t *piVar1;
		int32_t iVar2;
		uint uVar3;
		Cost_o *pCVar4;
		MetaSaveData_o *pMVar5;
		BuildingInst_o *pBVar6;
		System_Collections_Generic_List_BuildingInst__o *pSVar7;
		BuildingMgr_o *pBVar8;
		System_Collections_Generic_Dictionary_int__object__o *__this_00;
		PoolMgr_o *pPVar9;
		SerializedObjectPool_T__o *__this_01;
		BaseScaffoldObj_o *pBVar10;
		BaseCamMgr_o *pBVar11;
		SaveMgr_o *__this_02;
		BaseTutMgr_o *pBVar12;
		HarvesterHoverObj_o *pHVar13;
		System_Collections_Generic_List_BuildingInst__array *pSVar14;
		InputMgr_o *pIVar15;
		code *pcVar16;
		bool bVar17;
		bool bVar18;
		int32_t iVar19;
		BuildingInst_o *__this_03;
		Cost_o *__this_04;
		BuildingInfo_o *pBVar20;
		BuildingObj_o *pBVar21;
		UnityEngine_GameObject_o *pUVar22;
		BaseMgr_o *pBVar23;

		if (DAT_1834421f6 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BaseTutMgr_TypeInfo);
			FUN_1802b54c0(&BuildingInst_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Add__);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Count__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BuildingObj>_Get__);
			DAT_1834421f6 = '\x01';
		}
		pBVar23 = BaseMgr_TypeInfo->static_fields->I;
		if (((pBVar23 == (BaseMgr_o *)0x0) || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) || (pCVar4 = pBVar20->BuildCost, pCVar4 == (Cost_o *)0x0)) goto LAB_180470da9;
		Cost__Spend(pCVar4);
		bVar18 = false;
		pBVar23 = BaseMgr_TypeInfo->static_fields->I;
		if ((pBVar23 == (BaseMgr_o *)0x0) || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) goto LAB_180470da9;
		iVar19 = pBVar20->Type;
		bVar17 = BuildingUtl__IsRoad(iVar19);
		if (bVar17) {
			pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
			pBVar23 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar23 == (BaseMgr_o *)0x0) || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) goto LAB_180470da9;
			iVar19 = pBVar20->Type;
			iVar19 = BuildingUtl__GetTgtTileType(iVar19);
			if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180470da9;
			BuildingMgr__SetTile(pBVar8,x,y,iVar19);
		}
		else {
			pBVar23 = BaseMgr_TypeInfo->static_fields->I;
			if ((pBVar23 == (BaseMgr_o *)0x0) || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) goto LAB_180470da9;
			iVar19 = pBVar20->Type;
			__this_03 = (BuildingInst_o *)thunk_FUN_1802f0450(BuildingInst_TypeInfo);
			BuildingInst___ctor(__this_03,iVar19,x,y);
			pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar5 == (MetaSaveData_o *)0x0) || (__this_03 == (BuildingInst_o *)0x0)) goto LAB_180470da9;
			__this_03->Id = pMVar5->NumBuildingsBuilt;
			pBVar21 = this->_placePreview;
			if ((pBVar21 == (BuildingObj_o *)0x0) || (pBVar6 = pBVar21->Inst, pBVar6 == (BuildingInst_o *)0x0)) goto LAB_180470da9;
			__this_03->Rotation = pBVar6->Rotation;
			pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
			if (pMVar5 == (MetaSaveData_o *)0x0) goto LAB_180470da9;
			piVar1 = &pMVar5->NumBuildingsBuilt;
			*piVar1 = *piVar1 + 1;
			__this_04 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
			Cost___ctor(__this_04,pCVar4);
			__this_03->ResourcesSpent = __this_04;
			thunk_FUN_180331db0(&__this_03->ResourcesSpent);
			iVar19 = __this_03->Type;
			iVar19 = BuildingUtl__GetHousingChar(iVar19);
			bVar18 = false;
			if (iVar19 == 0x1f) {
	LAB_180470630:
				iVar2 = __this_03->Type;
				bVar17 = BuildingUtl__IsResource(iVar2);
				if (!bVar17) {
					iVar2 = __this_03->Type;
					bVar17 = BuildingUtl__IsRoad(iVar2);
					if (!bVar17) {
						BuildingInst__SetState(__this_03,1,true);
						bVar18 = true;
						goto LAB_1804706c2;
					}
				}
				BuildingInst__SetState(__this_03,0,true);
				pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar5 == (MetaSaveData_o *)0x0) goto LAB_180470da9;
				piVar1 = &pMVar5->NumResourcesConstructed;
				*piVar1 = *piVar1 + 1;
			}
			else {
				pBVar20 = BuildingInst__GetInfo(__this_03);
				if (pBVar20 == (BuildingInfo_o *)0x0) goto LAB_180470da9;
				if (0 < pBVar20->NumScaffoldBounces) goto LAB_180470630;
				BuildingInst__SetState(__this_03,0,true);
				pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
				if (pMVar5 == (MetaSaveData_o *)0x0) goto LAB_180470da9;
				piVar1 = &pMVar5->NumBuildingsConstructed;
				*piVar1 = *piVar1 + 1;
				BaseGridMgr__OnHousingBuilt(__this_03);
			}
	LAB_1804706c2:
			pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
			if ((pMVar5 == (MetaSaveData_o *)0x0) || (pSVar7 = pMVar5->Buildings,pSVar7 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_180470da9;
			FUN_180001f30(pSVar7,__this_03,Method_System_Collections_Generic_List<BuildingInst>_Add__);
			pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
			if ((pBVar8 == (BuildingMgr_o *)0x0) || (__this_00 = (System_Collections_Generic_Dictionary_int__object__o *)pBVar8->BuildingsById,__this_00 == (System_Collections_Generic_Dictionary_int__object__o *)0x0)) goto LAB_180470da9;
			System_Collections_Generic_Dictionary<int,_object>__Add(__this_00,__this_03->Id,(Il2CppObject *)__this_03,(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Add__);
			pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180470da9;
			BuildingMgr__RegisterBuildingToChunk(pBVar8,__this_03,true);
			pPVar9 = PoolMgr_TypeInfo->static_fields->I;
			if (((pPVar9 == (PoolMgr_o *)0x0) || (__this_01 = (SerializedObjectPool_T__o *)pPVar9->BuildingPool,__this_01 == (SerializedObjectPool_T__o *)0x0)) || (pBVar21 = (BuildingObj_o *)SerializedObjectPool<object>__Get(__this_01,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BuildingObj>_Get__),pBVar21 == (BuildingObj_o *)0x0)) goto LAB_180470da9;
			BuildingObj__Init(pBVar21,__this_03,false);
			BuildingObj__ClearOutline(pBVar21);
			BaseGridMgr__RegisterBuilding(this,pBVar21);
			BaseGridMgr__ClearCharsTouchingBuilding(this,pBVar21);
			BuildingInst__PlayPlacementSFX(__this_03);
			BuildingInst__PlayPlacementVFX(__this_03);
			pUVar22 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar21);
			if (pUVar22 == (UnityEngine_GameObject_o *)0x0) goto LAB_180470da9;
			UnityEngine_GameObject__SetActive(pUVar22,true);
			pBVar10 = pBVar21->Scaffold;
			bVar17 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar10,(UnityEngine_Object_o *)0x0);
			if ((bVar17) && (__this_03->CurState == 1)) {
				pBVar10 = pBVar21->Scaffold;
				if (pBVar10 == (BaseScaffoldObj_o *)0x0) goto LAB_180470da9;
				BaseScaffoldObj__AnimateEntry(pBVar10,0);
			}
			if (iVar19 != 0x1f) {
				pBVar20 = BuildingInst__GetInfo(__this_03);
				if (pBVar20 == (BuildingInfo_o *)0x0) goto LAB_180470da9;
				if (pBVar20->NumScaffoldBounces < 1) {
					BaseGridMgr__AnimateCharUnlocked(this,iVar19,pBVar21);
				}
			}
			pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
			if (pBVar8 == (BuildingMgr_o *)0x0) goto LAB_180470da9;
			BuildingMgr__CalculateBonuses(pBVar8);
		}
		pBVar11 = BaseCamMgr_TypeInfo->static_fields->I;
		if (pBVar11 == (BaseCamMgr_o *)0x0) goto LAB_180470da9;
		(*(pBVar11->klass->vtable)._10_ShakeScreen.methodPtr)(pBVar11,0x3d23d70a,0x3da3d70a);
		__this_02 = SaveMgr_TypeInfo->static_fields->I;
		if (__this_02 == (SaveMgr_o *)0x0) goto LAB_180470da9;
		SaveMgr__MarkMetaDirty(__this_02);
		pBVar12 = BaseTutMgr_TypeInfo->static_fields->I;
		if (pBVar12 == (BaseTutMgr_o *)0x0) goto LAB_180470da9;
		if (pBVar12->CurTut == 0) {
			BaseGridMgr__SetHover(this,-99.0,-99.0,false);
			pHVar13 = this->HarvesterHoverObj;
			if (pHVar13 == (HarvesterHoverObj_o *)0x0) goto LAB_180470da9;
			HarvesterHoverObj__Deactivate(pHVar13);
			pBVar23 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar23 == (BaseMgr_o *)0x0) goto LAB_180470da9;
			iVar19 = 0;
	LAB_180470d52:
			BaseMgr__SetState(pBVar23,iVar19,false);
		}
		else {
			if ((!bVar18) || (bVar18 = BaseTutMgr__IsSeen(BaseTutMgr_TypeInfo->static_fields->I,4),bVar18)) {
				pBVar12 = BaseTutMgr_TypeInfo->static_fields->I;
				if (pBVar12 == (BaseTutMgr_o *)0x0) goto LAB_180470da9;
				bVar18 = BaseTutMgr__IsSeen(pBVar12,9);
				if (!bVar18) {
					pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar5 == (MetaSaveData_o *)0x0) goto LAB_180470da9;
					bVar18 = MetaSaveData__IsPurchasedChunkAdjacent(pMVar5,2,0);
					if (!bVar18) {
						pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
						if ((pMVar5 == (MetaSaveData_o *)0x0) || (pSVar7 = pMVar5->Buildings,pSVar7 == (System_Collections_Generic_List_BuildingInst__o *)0x0)) goto LAB_180470da9;
						if (5 < pSVar7->_size) {
							BaseGridMgr__ClearHover(this);
							pBVar23 = BaseMgr_TypeInfo->static_fields->I;
							if (pBVar23 == (BaseMgr_o *)0x0) goto LAB_180470da9;
							BaseMgr__SetState(pBVar23,0,false);
							pBVar12 = BaseTutMgr_TypeInfo->static_fields->I;
							if (pBVar12 == (BaseTutMgr_o *)0x0) goto LAB_180470da9;
							BaseTutMgr__Show(pBVar12,9);
							goto LAB_180470d5d;
						}
					}
				}
				pBVar23 = BaseMgr_TypeInfo->static_fields->I;
				if ((pBVar23 == (BaseMgr_o *)0x0) || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) goto LAB_180470da9;
				iVar19 = BuildingInfo__GetMaxBuildingInst(pBVar20);
				pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
				if ((pBVar8 == (BuildingMgr_o *)0x0) || (((pBVar23 = BaseMgr_TypeInfo->static_fields->I, pBVar23 == (BaseMgr_o *)0x0 || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) || (pSVar14 = pBVar8->BuildingsByType,pSVar14 == (System_Collections_Generic_List_BuildingInst__array *)0x0)))) goto LAB_180470da9;
				uVar3 = pBVar20->Type;
				if (*(uint *)&pSVar14->max_length <= uVar3) {
					FUN_1802b5700();
					pcVar16 = (code *)swi(3);
					(*pcVar16)();
					return;
				}
				if (pSVar14->m_Items[(int)uVar3] == (System_Collections_Generic_List_BuildingInst__o *)0x0) goto LAB_180470da9;
				if ((pSVar14->m_Items[(int)uVar3]->fields)._size < iVar19) {
					pBVar23 = BaseMgr_TypeInfo->static_fields->I;
					if (((pBVar23 == (BaseMgr_o *)0x0) || (pBVar20 = pBVar23->BuildTgt, pBVar20 == (BuildingInfo_o *)0x0)) || (pCVar4 = pBVar20->BuildCost, pCVar4 == (Cost_o *)0x0)) goto LAB_180470da9;
					bVar18 = Cost__CanAfford(pCVar4);
					if (bVar18) {
						pIVar15 = InputMgr_TypeInfo->static_fields->I;
						if (pIVar15 == (InputMgr_o *)0x0) goto LAB_180470da9;
						if (pIVar15->LastControlType == 2) {
							BaseGridMgr__SetHover(this,this->_hoverX,this->_hoverY,true);
						}
						else {
							pBVar21 = this->_placePreview;
							if ((pBVar21 == (BuildingObj_o *)0x0) || (pUVar22 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar21),pUVar22 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180470da9;
							UnityEngine_GameObject__SetActive(pUVar22,false);
						}
						goto LAB_180470d5d;
					}
				}
				BaseGridMgr__SetHover(this,-99.0,-99.0,false);
				pHVar13 = this->HarvesterHoverObj;
				if (pHVar13 == (HarvesterHoverObj_o *)0x0) goto LAB_180470da9;
				HarvesterHoverObj__Deactivate(pHVar13);
				pBVar23 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar23 == (BaseMgr_o *)0x0) goto LAB_180470da9;
				iVar19 = 1;
				goto LAB_180470d52;
			}
			BaseGridMgr__SetHover(this,-99.0,-99.0,false);
			pHVar13 = this->HarvesterHoverObj;
			if (pHVar13 == (HarvesterHoverObj_o *)0x0) goto LAB_180470da9;
			HarvesterHoverObj__Deactivate(pHVar13);
			pBVar23 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar23 == (BaseMgr_o *)0x0) goto LAB_180470da9;
			BaseMgr__SetState(pBVar23,0,false);
			pBVar12 = BaseTutMgr_TypeInfo->static_fields->I;
			if (pBVar12 == (BaseTutMgr_o *)0x0) goto LAB_180470da9;
			BaseTutMgr__Show(pBVar12,4);
		}
	LAB_180470d5d:
		pMVar5 = MetaSaveData_TypeInfo->static_fields->I;
		if (pMVar5 != (MetaSaveData_o *)0x0) {
			pMVar5->ShouldRecalculateLaunchers = true;
			return;
		}
	LAB_180470da9:
		FUN_1802b5710();
		pcVar16 = (code *)swi(3);
		(*pcVar16)();
		return;
	}

	// RVA: 0x46FDF0 Offset: 0x46F1F0 VA: 0x18046FDF0
	public void AnimateCharUnlocked(CharType housingChar, BuildingObj home)
	{
		// Ghidra: void BaseGridMgr__AnimateCharUnlocked(BaseGridMgr_o *this, int32_t housingChar, BuildingObj_o *home, MethodInfo *method)
		float fVar1;
		MetaSaveData_o *pMVar2;
		CharMetaInst_array *pCVar3;
		BuildingInst_o *pBVar4;
		BaseChunkInst_array_array *pBVar5;
		MetaSaveData_o *pMVar6;
		longlong lVar7;
		MetaSaveData_o *pMVar8;
		longlong lVar9;
		longlong lVar10;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar11;
		CharMetaInst_o *c;
		bool bVar12;
		int iVar13;
		BaseCharObj_o *pBVar14;
		UnityEngine_Transform_o *__this_01;
		uint uVar15;
		longlong lVar16;
		uint uVar17;
		longlong lVar18;
		uint uVar19;
		longlong lVar20;
		uint uVar21;
		longlong lVar22;
		float fVar23;
		float fVar24;
		float fVar25;
		float fVar26;
		float fVar27;
		float fVar28;
		float fVar29;
		float fVar30;
		CharMetaInst_o *pCStack_98;
		float fStack_90;

		if (DAT_1834421f7 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_Get__);
			DAT_1834421f7 = '\x01';
		}
		pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar2 != (MetaSaveData_o *)0x0) && (pCVar3 = pMVar2->Chars, pCVar3 != (CharMetaInst_array *)0x0)) {
			if (*(uint *)&pCVar3->max_length <= (uint)housingChar) {
	LAB_1804702b6:
				FUN_1802b5700();
				pcVar11 = (code *)swi(3);
				(*pcVar11)();
				return;
			}
			pCStack_98 = pCVar3->m_Items[housingChar];
			if (pCStack_98 != (CharMetaInst_o *)0x0) {
				pBVar14 = pCStack_98->BaseObj;
				bVar12 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar14,(UnityEngine_Object_o *)0x0);
				if (!bVar12) {
					return;
				}
				fVar29 = 0.0;
				fVar30 = 0.0;
				if ((home != (BuildingObj_o *)0x0) && (pBVar4 = home->Inst, pBVar4 != (BuildingInst_o *)0x0)) {
					uVar19 = 0;
					fVar1 = pBVar4->X;
					fVar26 = pBVar4->Y;
					fVar28 = 99999.0;
					pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
					if (pMVar2 != (MetaSaveData_o *)0x0) {
						lVar18 = 0x20;
						while (pBVar5 = pMVar2->BaseChunks, pBVar5 != (BaseChunkInst_array_array *)0x0) {
							if (*(int *)&pBVar5->max_length <= (int)uVar19) {
								if (fVar28 == 99999.0) {
									iVar13 = 0x10;
									fVar26 = -1.125 - fVar26;
									do {
										fVar23 = (float)iVar13 * 1.125 - fVar1;
										fVar23 = fVar23 * fVar23 + fVar26 * fVar26;
										if (fVar23 < fVar28) {
											fVar30 = -1.125;
											fVar28 = fVar23;
											fVar29 = (float)iVar13 * 1.125;
										}
										iVar13 = iVar13 + 1;
									} while (iVar13 != 0x18);
								}
								__this_00 = (SerializedObjectPool_T__o *)this->CharPool;
								if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
									pBVar14 = (BaseCharObj_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<BaseCharObj>_Get__);
									c = pCStack_98;
									pCStack_98->BaseObj = pBVar14;
									thunk_FUN_180331db0(&pCStack_98->BaseObj,pBVar14);
									pBVar14 = c->BaseObj;
									if (pBVar14 != (BaseCharObj_o *)0x0) {
										BaseCharObj__Init(pBVar14,c);
										pBVar14 = c->BaseObj;
										if ((pBVar14 != (BaseCharObj_o *)0x0) && (__this_01 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar14),__this_01 != (UnityEngine_Transform_o *)0x0)) {
											fStack_90 = 0.0;
											pCStack_98 = (CharMetaInst_o *)CONCAT44(fVar30,fVar29);
											UnityEngine_Transform__set_position(__this_01,(UnityEngine_Vector3_o *)&pCStack_98);
											pBVar14 = c->BaseObj;
											if (pBVar14 != (BaseCharObj_o *)0x0) {
												BaseCharObj__AnimateEntry(pBVar14,home);
												return;
											}
										}
									}
								}
								break;
							}
							pMVar6 = MetaSaveData_TypeInfo->static_fields->I;
							uVar17 = 0;
							lVar22 = 0x20;
							if (pMVar6 == (MetaSaveData_o *)0x0) break;
							while( true ) {
								pBVar5 = pMVar6->BaseChunks;
								if (pBVar5 == (BaseChunkInst_array_array *)0x0) goto LAB_1804702b0;
								if (*(int *)&pBVar5->max_length <= (int)uVar17) break;
								pBVar5 = pMVar2->BaseChunks;
								if (pBVar5 == (BaseChunkInst_array_array *)0x0) goto LAB_1804702b0;
								if (*(uint *)&pBVar5->max_length <= uVar19) goto LAB_1804702b6;
								lVar7 = *(longlong *)((longlong)pBVar5->m_Items + lVar18 + -0x20);
								if (lVar7 == 0) goto LAB_1804702b0;
								if (*(uint *)(lVar7 + 0x18) <= uVar17) goto LAB_1804702b6;
								if (*(longlong *)(lVar22 + lVar7) == 0) goto LAB_1804702b0;
								if (*(char *)(*(longlong *)(lVar22 + lVar7) + 0x10) != '\0') {
									pMVar8 = MetaSaveData_TypeInfo->static_fields->I;
									if ((pMVar8 == (MetaSaveData_o *)0x0) || (pBVar5 = pMVar8->BaseChunks, pBVar5 == (BaseChunkInst_array_array *)0x0)) goto LAB_1804702b0;
									if (*(uint *)&pBVar5->max_length <= uVar19) goto LAB_1804702b6;
									lVar7 = *(longlong *)((longlong)pBVar5->m_Items + lVar18 + -0x20);
									if (lVar7 == 0) goto LAB_1804702b0;
									if (*(uint *)(lVar7 + 0x18) <= uVar17) goto LAB_1804702b6;
									lVar7 = *(longlong *)(lVar22 + lVar7);
									uVar21 = 0;
									lVar16 = 0x20;
									if (lVar7 == 0) goto LAB_1804702b0;
									while( true ) {
										lVar9 = *(longlong *)(lVar7 + 0x20);
										if (lVar9 == 0) goto LAB_1804702b0;
										if (*(int *)(lVar9 + 0x18) <= (int)uVar21) break;
										uVar15 = 0;
										lVar20 = 0x20;
										while( true ) {
											if (*(uint *)(lVar9 + 0x18) <= uVar19) goto LAB_1804702b6;
											if (*(longlong *)(lVar9 + lVar18) == 0) goto LAB_1804702b0;
											if (*(int *)(*(longlong *)(lVar9 + lVar18) + 0x18) <= (int)uVar15) break;
											if (*(uint *)(lVar9 + 0x18) <= uVar21) goto LAB_1804702b6;
											lVar10 = *(longlong *)(lVar16 + lVar9);
											if (lVar10 == 0) goto LAB_1804702b0;
											if (*(uint *)(lVar10 + 0x18) <= uVar15) goto LAB_1804702b6;
											if (*(longlong *)(lVar20 + lVar10) == 0) {
												fVar25 = (float)(uVar21 + *(int *)(lVar7 + 0x14) * 8) * 1.125;
												fVar27 = (float)(uVar15 + *(int *)(lVar7 + 0x18) * 6) * 1.125;
												fVar23 = fVar25 - fVar1;
												fVar24 = fVar27 - fVar26;
												fVar23 = fVar24 * fVar24 + fVar23 * fVar23;
												if (fVar23 < fVar28) {
													fVar28 = fVar23;
													fVar29 = fVar25;
													fVar30 = fVar27;
												}
											}
											uVar15 = uVar15 + 1;
											lVar20 = lVar20 + 8;
										}
										uVar21 = uVar21 + 1;
										lVar16 = lVar16 + 8;
									}
								}
								uVar17 = uVar17 + 1;
								lVar22 = lVar22 + 8;
							}
							uVar19 = uVar19 + 1;
							lVar18 = lVar18 + 8;
						}
					}
				}
			}
		}
	LAB_1804702b0:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x4728B0 Offset: 0x471CB0 VA: 0x1804728B0
	public void ClearCharsTouchingBuilding(BuildingObj b)
	{
		// Ghidra: void BaseGridMgr__ClearCharsTouchingBuilding(BaseGridMgr_o *this, BuildingObj_o *b, MethodInfo *method)
		ColMgr_o *pCVar1;
		System_Collections_Generic_List_Collider2D____o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		int64_t iVar5;
		BaseCharObj_o *b_00;
		ulonglong uVar6;
		longlong lVar7;
		ulonglong uVar8;
		int32_t aiStackX_10 [2];

		if (DAT_1834421f8 == '\0') {
			FUN_1802b54c0(&ColMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<BaseCharObj>__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834421f8 = '\x01';
		}
		uVar6 = 0;
		aiStackX_10[0] = 0;
		if (b != (BuildingObj_o *)0x0) {
			pCVar1 = ColMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (ColMgr_o *)0x0) {
				iVar4 = ColMgr__OverlapCollider(pCVar1,b->Col,ColMgr_TypeInfo->static_fields->kLayerMaskBaseChars,aiStackX_10);
				if (0 < iVar4) {
					lVar7 = 0x20;
					uVar8 = uVar6;
					do {
						pCVar1 = ColMgr_TypeInfo->static_fields->I;
						if ((pCVar1 == (ColMgr_o *)0x0) || (__this_00 = pCVar1->ColAlloc,__this_00 == (System_Collections_Generic_List_Collider2D____o *)0x0)) goto LAB_180472a95;
						iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,aiStackX_10[0],(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Collider2D[]>_get_Item__);
						if (iVar5 == 0) goto LAB_180472a95;
						if (*(uint *)(iVar5 + 0x18) <= (uint)uVar6) {
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							(*pcVar2)();
							return;
						}
						if (*(UnityEngine_Component_o **)(lVar7 + iVar5) == (UnityEngine_Component_o *)0x0) goto LAB_180472a95;
						b_00 = (BaseCharObj_o *)UnityEngine_Component__GetComponent<object> (*(UnityEngine_Component_o **)(lVar7 + iVar5),(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<BaseCharObj>__);
						bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)b_00,(UnityEngine_Object_o *)0x0);
						if (bVar3) {
							BaseGridMgr__RemoveChar(this,b_00);
						}
						uVar6 = (ulonglong)((uint)uVar6 + 1);
						uVar8 = uVar8 + 1;
						lVar7 = lVar7 + 8;
					} while ((longlong)uVar8 < (longlong)iVar4);
				}
				pCVar1 = ColMgr_TypeInfo->static_fields->I;
				if (pCVar1 != (ColMgr_o *)0x0) {
					ColMgr__ReleaseColAlloc(pCVar1,aiStackX_10[0]);
					return;
				}
			}
		}
	LAB_180472a95:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x482260 Offset: 0x481660 VA: 0x180482260
	public void UpgradeBuilding(BuildingObj b)
	{
		// Ghidra: void BaseGridMgr__UpgradeBuilding(BaseGridMgr_o *this, BuildingObj_o *b, MethodInfo *method)
		int32_t *piVar1;
		int32_t rt;
		BuildingInst_o *pBVar2;
		AudioMgr_o *__this_00;
		BuildingMgr_o *__this_01;
		MetaSaveData_o *pMVar3;
		code *pcVar4;
		bool bVar5;

		if (DAT_1834421f9 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9179/*"event:/base/scaffold/building_place_scaffold"*/);
			DAT_1834421f9 = '\x01';
		}
		if ((b != (BuildingObj_o *)0x0) && (pBVar2 = b->Inst, pBVar2 != (BuildingInst_o *)0x0)) {
			rt = pBVar2->Type;
			bVar5 = BuildingUtl__IsResource(rt);
			pBVar2 = b->Inst;
			if (bVar5) {
				if (pBVar2 != (BuildingInst_o *)0x0) {
					piVar1 = &pBVar2->UpgradeLvl;
					*piVar1 = *piVar1 + 1;
					BuildingObj__Init(b,b->Inst,false);
					__this_01 = BuildingMgr_TypeInfo->static_fields->I;
					if (__this_01 != (BuildingMgr_o *)0x0) {
						BuildingMgr__CalculateBonuses(__this_01);
						pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
						if (pMVar3 != (MetaSaveData_o *)0x0) {
							piVar1 = &pMVar3->NumResourcesUpgraded;
							*piVar1 = *piVar1 + 1;
							return;
						}
					}
				}
			}
			else if (pBVar2 != (BuildingInst_o *)0x0) {
				BuildingInst__SetState(pBVar2,2,false);
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				if (__this_00 != (AudioMgr_o *)0x0) {
					AudioMgr__PlayEvent(__this_00,"event:/base/scaffold/building_place_scaffold",(UnityEngine_Transform_o *)0x0,1.0);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x47CF20 Offset: 0x47C320 VA: 0x18047CF20
	public void ShowUpgradeMultiSelectionDialog()
	{
		// Ghidra: void BaseGridMgr__ShowUpgradeMultiSelectionDialog(BaseGridMgr_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		DialogUI_o *pDVar1;
		code *pcVar2;
		bool bVar3;
		Cost_o *__this_01;
		System_Collections_Generic_List_BuildingObj__o *pSVar4;
		int64_t iVar5;
		Cost_o *c2;
		DialogArgs_o *__this_02;
		System_String_o *pSVar6;
		System_Action_o *__this_03;
		int index;
		int aiStackX_18 [2];

		if (DAT_1834421fa == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_UpgradeMultiSelection__);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			FUN_1802b54c0(&StringLiteral_4224/*"confirm_upgrade_multiple"*/);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_8549/*"error_multiselect_upgrade_cant_afford"*/);
			FUN_1802b54c0(&StringLiteral_4665/*"cost"*/);
			DAT_1834421fa = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverBuilding(__this_00,(BuildingObj_o *)0x0);
			index = 0;
			aiStackX_18[0] = 0;
			__this_01 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
			Cost___ctor(__this_01);
			pSVar4 = this->_multiSelectedBuildings;
			if (pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				while (index < pSVar4->_size) {
					pSVar4 = this->_multiSelectedBuildings;
					if (((pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar5 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar5 == 0)) || (*(BuildingInst_o **)(iVar5 + 0x20) == (BuildingInst_o *)0x0)) goto LAB_18047d259;
					bVar3 = BuildingInst__CanBeUpgraded(*(BuildingInst_o **)(iVar5 + 0x20));
					if (bVar3) {
						aiStackX_18[0] = aiStackX_18[0] + 1;
						if (*(BuildingInst_o **)(iVar5 + 0x20) == (BuildingInst_o *)0x0) goto LAB_18047d259;
						c2 = BuildingInst__GetUpgradeCost(*(BuildingInst_o **)(iVar5 + 0x20));
						__this_01 = Cost__op_Addition(__this_01,c2);
					}
					pSVar4 = this->_multiSelectedBuildings;
					index = index + 1;
					if (pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047d259;
				}
				if (aiStackX_18[0] < 1) {
					return;
				}
				if (__this_01 != (Cost_o *)0x0) {
					bVar3 = Cost__CanAfford(__this_01);
					pDVar1 = DialogUI_TypeInfo->static_fields->I;
					if (bVar3) {
						if (pDVar1 == (DialogUI_o *)0x0) goto LAB_18047d259;
						__this_02 = DialogUI__CreateYesNoArgs(pDVar1,"confirm_upgrade_multiple");
						pSVar6 = (System_String_o *)__this_01->ToString() /*virtual slot 3*/;
						if (__this_02 == (DialogArgs_o *)0x0) goto LAB_18047d259;
						DialogArgs__AddParam(__this_02,"cost",pSVar6);
						pSVar6 = System_Int32__ToString((int32_t)aiStackX_18);
						DialogArgs__AddParam(__this_02,"num",pSVar6);
						__this_03 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_03,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_UpgradeMultiSelection__);
						__this_02->OnOk = __this_03;
						thunk_FUN_180331db0(&__this_02->OnOk,__this_03);
					}
					else {
						if (pDVar1 == (DialogUI_o *)0x0) goto LAB_18047d259;
						__this_02 = DialogUI__CreateSimpleArgs(pDVar1,"error_multiselect_upgrade_cant_afford");
						pSVar6 = Cost__GetColorizedStr(__this_01,"   ");
						if (__this_02 == (DialogArgs_o *)0x0) goto LAB_18047d259;
						DialogArgs__AddParam(__this_02,"cost",pSVar6);
						pSVar6 = System_Int32__ToString((int32_t)aiStackX_18);
						DialogArgs__AddParam(__this_02,"num",pSVar6);
					}
					pDVar1 = DialogUI_TypeInfo->static_fields->I;
					if (pDVar1 != (DialogUI_o *)0x0) {
						DialogUI__Show(pDVar1,__this_02);
						pDVar1 = DialogUI_TypeInfo->static_fields->I;
						if (pDVar1 != (DialogUI_o *)0x0) {
							DialogUI__ClearPrevSelected(pDVar1);
							return;
						}
					}
				}
			}
		}
	LAB_18047d259:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4823D0 Offset: 0x4817D0 VA: 0x1804823D0
	private void UpgradeMultiSelection()
	{
		// Ghidra: void BaseGridMgr__UpgradeMultiSelection(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;

		if (DAT_1834421fb == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421fb = '\x01';
		}
		if (DAT_1834421fc == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_RunUpgradeMultiple>d__138_TypeInfo);
			DAT_1834421fc = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RunUpgradeMultiple>d__138_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_RunUpgradeMultiple>d__138))]
	// RVA: 0x4833B0 Offset: 0x4827B0 VA: 0x1804833B0
	private IEnumerator<float> _RunUpgradeMultiple()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___RunUpgradeMultiple(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_1834421fc == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_RunUpgradeMultiple>d__138_TypeInfo);
			DAT_1834421fc = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RunUpgradeMultiple>d__138_TypeInfo);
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

	// RVA: 0x47CC50 Offset: 0x47C050 VA: 0x18047CC50
	public void ShowDismantleMultiSelectionDialog()
	{
		// Ghidra: void BaseGridMgr__ShowDismantleMultiSelectionDialog(BaseGridMgr_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		DialogUI_o *pDVar1;
		code *pcVar2;
		DialogArgs_o *__this_01;
		Cost_o *__this_02;
		int64_t iVar3;
		System_String_o *pSVar4;
		System_Action_o *pSVar5;
		System_Collections_Generic_List_BuildingObj__o *pSVar6;
		int index;
		int32_t aiStackX_18 [2];

		if (DAT_1834421fd == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_BaseGridMgr_CancelDismantleBuilding__);
			FUN_1802b54c0(&Method_BaseGridMgr_DismantleMultiSelection__);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_5893/*"refund"*/);
			FUN_1802b54c0(&StringLiteral_4161/*"confirm_dismantle_multiple"*/);
			DAT_1834421fd = '\x01';
		}
		index = 0;
		aiStackX_18[0] = 0;
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverBuilding(__this_00,(BuildingObj_o *)0x0);
			pDVar1 = DialogUI_TypeInfo->static_fields->I;
			if (pDVar1 != (DialogUI_o *)0x0) {
				__this_01 = DialogUI__CreateYesNoArgs(pDVar1,"confirm_dismantle_multiple");
				__this_02 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
				Cost___ctor(__this_02);
				pSVar6 = this->_multiSelectedBuildings;
				if (pSVar6 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					while (index < pSVar6->_size) {
						pSVar6 = this->_multiSelectedBuildings;
						if (((pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar3 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar6,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar3 == 0)) || (*(longlong *)(iVar3 + 0x20) == 0)) goto LAB_18047cf11;
						__this_02 = Cost__op_Addition(__this_02,*(Cost_o **)(*(longlong *)(iVar3 + 0x20) + 0x30));
						pSVar6 = this->_multiSelectedBuildings;
						index = index + 1;
						if (pSVar6 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_18047cf11;
					}
					if ((__this_02 != (Cost_o *)0x0) && (pSVar4 = (System_String_o *)__this_02->ToString() /*virtual slot 3*/,__this_01 != (DialogArgs_o *)0x0)) {
						DialogArgs__AddParam(__this_01,"refund",pSVar4);
						pSVar6 = this->_multiSelectedBuildings;
						if (pSVar6 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
							aiStackX_18[0] = pSVar6->_size;
							pSVar4 = System_Int32__ToString((int32_t)aiStackX_18);
							DialogArgs__AddParam(__this_01,"num",pSVar4);
							pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
							System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_DismantleMultiSelection__);
							__this_01->OnOk = pSVar5;
							thunk_FUN_180331db0(&__this_01->OnOk,pSVar5);
							pSVar5 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
							System_Action___ctor__ICF34(pSVar5,(Il2CppObject *)this,(intptr_t)Method_BaseGridMgr_CancelDismantleBuilding__);
							__this_01->OnCancel = pSVar5;
							thunk_FUN_180331db0(&__this_01->OnCancel,pSVar5);
							pDVar1 = DialogUI_TypeInfo->static_fields->I;
							if (pDVar1 != (DialogUI_o *)0x0) {
								DialogUI__Show(pDVar1,__this_01);
								pDVar1 = DialogUI_TypeInfo->static_fields->I;
								if (pDVar1 != (DialogUI_o *)0x0) {
									DialogUI__ClearPrevSelected(pDVar1);
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_18047cf11:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4756D0 Offset: 0x474AD0 VA: 0x1804756D0
	private void DismantleMultiSelection()
	{
		// Ghidra: void BaseGridMgr__DismantleMultiSelection(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;

		if (DAT_1834421fe == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834421fe = '\x01';
		}
		if (DAT_183442200 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_RunDismantleMultiple>d__143_TypeInfo);
			DAT_183442200 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RunDismantleMultiple>d__143_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			BaseGridMgr__ClearMultiSelect(this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x475080 Offset: 0x474480 VA: 0x180475080
	public void DismantleBuilding(BuildingObj b, DismantleType type = 0)
	{
		// Ghidra: void BaseGridMgr__DismantleBuilding(BaseGridMgr_o *this, BuildingObj_o *b, int32_t type, MethodInfo *method)
		this->_pendingDismantleBuilding = b;
		thunk_FUN_180331db0(&this->_pendingDismantleBuilding);
		BaseGridMgr__DismantleHoverBuilding(this,type);
		return;
	}

	// RVA: 0x4750C0 Offset: 0x4744C0 VA: 0x1804750C0
	public void DismantleHoverBuilding(DismantleType type = 0)
	{
		// Ghidra: void BaseGridMgr__DismantleHoverBuilding(BaseGridMgr_o *this, int32_t type, MethodInfo *method)
		undefined8 uVar1;
		int rt;
		BuildingObj_o *pBVar2;
		BuildingInst_o *pBVar3;
		MetaSaveData_o *pMVar4;
		CharMetaInst_array *pCVar5;
		CharMetaInst_o *__this_00;
		BallObj_o *x;
		BaseMgr_o *__this_01;
		FXMgr_o *__this_02;
		BuildingMeshObj_o *pBVar6;
		CamMgr_o *pCVar7;
		Cost_o *__this_03;
		BuildingMgr_o *pBVar8;
		System_Collections_Generic_Dictionary_int__object__o *__this_04;
		System_Collections_Generic_List_BuildingInst__o *__this_05;
		System_Collections_Generic_Dictionary_object__int__o *__this_06;
		System_Collections_Generic_Dictionary_object__object__o *__this_07;
		PoolMgr_o *__this_08;
		code *pcVar9;
		bool bVar10;
		int32_t iVar11;
		SaveMgr_o *pSVar12;
		UnityEngine_Transform_o *__this_09;
		UnityEngine_Vector3_o *pUVar13;
		PartSys_o *pPVar14;
		uint uVar15;
		longlong lVar16;
		undefined8 uVar17;
		UnityEngine_Vector3_o aUStack_38 [2];

		if (DAT_1834421ff == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Remove__);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_Remove__);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			DAT_1834421ff = '\x01';
		}
		pBVar2 = this->_pendingDismantleBuilding;
		if ((pBVar2 != (BuildingObj_o *)0x0) && (pBVar3 = pBVar2->Inst, pBVar3 != (BuildingInst_o *)0x0)) {
			rt = pBVar3->Type;
			bVar10 = BuildingUtl__IsWorkstation(rt);
			if (bVar10) {
				uVar15 = 0;
				pSVar12 = SaveMgr_TypeInfo->static_fields->I;
				if (pSVar12 != (SaveMgr_o *)0x0) {
					lVar16 = 0x20;
					while ((pMVar4 = pSVar12->MetaSave, pMVar4 != (MetaSaveData_o *)0x0 && (pCVar5 = pMVar4->Chars, pCVar5 != (CharMetaInst_array *)0x0))) {
						if (*(int *)&pCVar5->max_length <= (int)uVar15) goto LAB_180475315;
						pSVar12 = SaveMgr_TypeInfo->static_fields->I;
						if (((pSVar12 == (SaveMgr_o *)0x0) || (pMVar4 = pSVar12->MetaSave, pMVar4 == (MetaSaveData_o *)0x0)) || (pCVar5 = pMVar4->Chars, pCVar5 == (CharMetaInst_array *)0x0)) break;
						if (*(uint *)&pCVar5->max_length <= uVar15) {
							FUN_1802b5700();
							pcVar9 = (code *)swi(3);
							(*pcVar9)();
							return;
						}
						__this_00 = *(CharMetaInst_o **)((longlong)pCVar5->m_Items + lVar16 + -0x20);
						if (__this_00 == (CharMetaInst_o *)0x0) break;
						if (__this_00->CurState == 1) {
							pBVar2 = this->_pendingDismantleBuilding;
							if ((pBVar2 == (BuildingObj_o *)0x0) || (pBVar3 = pBVar2->Inst, pBVar3 == (BuildingInst_o *)0x0)) break;
							if (__this_00->WorkerBuildingId == pBVar3->Id) {
								CharMetaInst__RemoveFromWorkstation(__this_00);
							}
						}
						if (rt == 0x2e) {
							x = __this_00->Obj;
							bVar10 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
							if (bVar10) {
								__this_01 = BaseMgr_TypeInfo->static_fields->I;
								if (__this_01 == (BaseMgr_o *)0x0) break;
								BaseMgr__RemoveWorker(__this_01,__this_00->Obj);
							}
						}
						uVar15 = uVar15 + 1;
						lVar16 = lVar16 + 8;
						pSVar12 = SaveMgr_TypeInfo->static_fields->I;
						if (pSVar12 == (SaveMgr_o *)0x0) break;
					}
				}
			}
			else {
	LAB_180475315:
				__this_02 = FXMgr_TypeInfo->static_fields->I;
				pBVar2 = this->_pendingDismantleBuilding;
				if ((pBVar2 != (BuildingObj_o *)0x0) && (__this_09 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar2),__this_09 != (UnityEngine_Transform_o *)0x0)) {
					pUVar13 = UnityEngine_Transform__get_position(aUStack_38,__this_09);
					uVar1._0_4_ = pUVar13->x;
					uVar1._4_4_ = pUVar13->y;
					uVar17._0_4_ = (float)uVar1 + 0.0;
					if (__this_02 != (FXMgr_o *)0x0) {
						uVar17._4_4_ = pUVar13->y + 0.0;
						aUStack_38[0]._0_8_ = uVar17;
						aUStack_38[0].z = pUVar13->z - 0.5;
						pPVar14 = FXMgr__CreatePartSys(__this_02,0x19,aUStack_38);
						pBVar2 = this->_pendingDismantleBuilding;
						if (pBVar2 != (BuildingObj_o *)0x0) {
							bVar10 = BuildingObj__HasMesh(pBVar2);
							if (bVar10) {
								pBVar2 = this->_pendingDismantleBuilding;
								if (((pBVar2 == (BuildingObj_o *)0x0) || (pBVar6 = pBVar2->MeshObj, pBVar6 == (BuildingMeshObj_o *)0x0)) || (pPVar14 == (PartSys_o *)0x0)) goto LAB_1804756bb;
								pPVar14->EmitFromMeshRenderer(pBVar6->BldMesh,0) /*virtual slot 14*/;
							}
							pBVar2 = this->_pendingDismantleBuilding;
							if ((pBVar2 != (BuildingObj_o *)0x0) && (pBVar3 = pBVar2->Inst, pBVar3 != (BuildingInst_o *)0x0)) {
								BuildingInst__PlayDismantleSFX(pBVar3);
								pCVar7 = CamMgr_TypeInfo->static_fields->I;
								if (pCVar7 != (CamMgr_o *)0x0) {
									(*(pCVar7->klass->vtable)._10_ShakeScreen.methodPtr)(pCVar7,0x3d4ccccd,0x3dcccccd);
									pBVar2 = this->_pendingDismantleBuilding;
									if (pBVar2 != (BuildingObj_o *)0x0) {
										pBVar3 = pBVar2->Inst;
										if (type == 0) {
											if ((pBVar3 == (BuildingInst_o *)0x0) || (__this_03 = pBVar3->ResourcesSpent, __this_03 == (Cost_o *)0x0)) goto LAB_1804756bb;
											Cost__Refund(__this_03);
										}
										pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
										if (pBVar8 != (BuildingMgr_o *)0x0) {
											BuildingMgr__RegisterBuildingToChunk(pBVar8,pBVar3,false);
											pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
											if (((pBVar8 != (BuildingMgr_o *)0x0) && (pBVar3 != (BuildingInst_o *)0x0)) && (__this_04 = (System_Collections_Generic_Dictionary_int__object__o *)pBVar8->BuildingsById,__this_04 != (System_Collections_Generic_Dictionary_int__object__o *)0x0)) {
												System_Collections_Generic_Dictionary<int,_object>__Remove(__this_04,pBVar3->Id,(MethodInfo_FAA280 *)Method_System_Collections_Generic_Dictionary<int,_BuildingInst>_Remove__);
												pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
												if ((pMVar4 != (MetaSaveData_o *)0x0) && (__this_05 = pMVar4->Buildings,__this_05 != (System_Collections_Generic_List_BuildingInst__o *)0x0)) {
													System_Collections_Generic_List<object>__Remove((System_Collections_Generic_List_object__o *)__this_05,(Il2CppObject *)pBVar3,(MethodInfo_13D6E10 *)Method_System_Collections_Generic_List<BuildingInst>_Remove__);
													iVar11 = pBVar3->Type;
													iVar11 = BuildingUtl__GetHousingChar(iVar11);
													if (iVar11 != 0x1f) {
														pSVar12 = SaveMgr_TypeInfo->static_fields->I;
														if (pSVar12 == (SaveMgr_o *)0x0) goto LAB_1804756bb;
														SaveMgr__LockChar(pSVar12,iVar11);
													}
													pBVar2 = this->_pendingDismantleBuilding;
													if (DAT_183442202 == '\0') {
														FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
														FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
														FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_Remove__);
														FUN_1802b54c0(&StringLiteral_2420/*"Attempting to deregister building that isn't there"*/);
														DAT_183442202 = '\x01';
													}
													if ((pBVar2 != (BuildingObj_o *)0x0) && (__this_06 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict,__this_06 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
														bVar10 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_06,(Il2CppObject *)pBVar2->Col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
														if (bVar10) {
															__this_07 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
															if (__this_07 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_1804756bb;
															System_Collections_Generic_Dictionary<object,_object>__Remove(__this_07,(Il2CppObject *)pBVar2->Col,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_Remove__);
														}
														else {
															UnityEngine_Debug__LogError((Il2CppObject *)"Attempting to deregister building that isn't there");
														}
														__this_08 = PoolMgr_TypeInfo->static_fields->I;
														if (__this_08 != (PoolMgr_o *)0x0) {
															PoolMgr__RemoveBuilding(__this_08,this->_pendingDismantleBuilding);
															pBVar8 = BuildingMgr_TypeInfo->static_fields->I;
															if (pBVar8 != (BuildingMgr_o *)0x0) {
																BuildingMgr__CalculateBonuses(pBVar8);
																pSVar12 = SaveMgr_TypeInfo->static_fields->I;
																if (pSVar12 != (SaveMgr_o *)0x0) {
																	SaveMgr__MarkMetaDirty(pSVar12);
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
				}
			}
		}
	LAB_1804756bb:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_RunDismantleMultiple>d__143))]
	// RVA: 0x4832D0 Offset: 0x4826D0 VA: 0x1804832D0
	private IEnumerator<float> _RunDismantleMultiple()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___RunDismantleMultiple(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442200 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_RunDismantleMultiple>d__143_TypeInfo);
			DAT_183442200 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RunDismantleMultiple>d__143_TypeInfo);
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

	// RVA: 0x47B670 Offset: 0x47AA70 VA: 0x18047B670
	public void RegisterBuilding(BuildingObj b)
	{
		// Ghidra: void BaseGridMgr__RegisterBuilding(BaseGridMgr_o *this, BuildingObj_o *b, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442201 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&StringLiteral_2486/*"Attempting to register building on occupied spot"*/);
			DAT_183442201 = '\x01';
		}
		if ((b != (BuildingObj_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict,__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)b->Col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			if (bVar2) {
				UnityEngine_Debug__LogError((Il2CppObject *)"Attempting to register building on occupied spot");
				return;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__Add(__this_01,(Il2CppObject *)b->Col,(Il2CppObject *)b,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_Add__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x474FB0 Offset: 0x4743B0 VA: 0x180474FB0
	public void DeregisterBuilding(BuildingObj b)
	{
		// Ghidra: void BaseGridMgr__DeregisterBuilding(BaseGridMgr_o *this, BuildingObj_o *b, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		bool bVar2;

		if (DAT_183442202 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_Remove__);
			FUN_1802b54c0(&StringLiteral_2420/*"Attempting to deregister building that isn't there"*/);
			DAT_183442202 = '\x01';
		}
		if ((b != (BuildingObj_o *)0x0) && (__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict,__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0)) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)b->Col,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			if (!bVar2) {
				UnityEngine_Debug__LogError((Il2CppObject *)"Attempting to deregister building that isn't there");
				return;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				System_Collections_Generic_Dictionary<object,_object>__Remove(__this_01,(Il2CppObject *)b->Col,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_Remove__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x476BC0 Offset: 0x475FC0 VA: 0x180476BC0
	public bool GetNearestValidChunkPos(Vector3 worldPos, out int hoverX, out int hoverY, DelegateUtl.BoolReturnEventPos validCheck)
	{
		// Ghidra: bool BaseGridMgr__GetNearestValidChunkPos(BaseGridMgr_o *this, UnityEngine_Vector3_o *worldPos, int32_t *hoverX, int32_t *hoverY, DelegateUtl_BoolReturnEventPos_o *validCheck, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		int iVar4;
		code *pcVar5;
		char cVar6;
		undefined uVar7;
		int32_t iVar8;
		int32_t iVar9;
		int32_t *piVar10;
		undefined4 uVar11;
		double dVar12;

		piVar10 = hoverX;
		if (DAT_183442203 == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_183442203 = '\x01';
		}
		uVar11 = (undefined4)((ulonglong)piVar10 >> 0x20);
		fVar1 = worldPos->x;
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar12 = (double)FUN_18034a680((double)((fVar1 + 0.5625) / 9.0));
		fVar1 = worldPos->y;
		*hoverX = (int)dVar12;
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar12 = (double)FUN_18034a680((double)((fVar1 + 0.5625) / 6.75));
		*hoverY = (int)dVar12;
		if (validCheck == (DelegateUtl_BoolReturnEventPos_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			uVar7 = (*pcVar5)();
			return (bool)uVar7;
		}
		cVar6 = (*(code *)validCheck->super.super.invoke_impl)(validCheck->super.super.method_code,*hoverX,CONCAT44(uVar11,(int)dVar12),validCheck->super.super.method);
		if (cVar6 == '\0') {
			iVar3 = *hoverY;
			uVar2._0_4_ = worldPos->x;
			uVar2._4_4_ = worldPos->y;
			iVar4 = *hoverX;
			iVar8 = Mathk__Sign(((float)uVar2 - ((float)(iVar4 << 3) - 0.5) * 1.125) - 4.5);
			iVar9 = Mathk__Sign(((float)((ulonglong)uVar2 >> 0x20) - ((float)(iVar3 * 6) - 0.5) * 1.125) - 3.375);
			cVar6 = (*(code *)validCheck->super.super.invoke_impl)(validCheck->super.super.method_code,*hoverX + iVar8,*hoverY,validCheck->super.super.method);
			if (cVar6 == '\0') {
				cVar6 = (*(code *)validCheck->super.super.invoke_impl)(validCheck->super.super.method_code,*hoverX,*hoverY + iVar9,validCheck->super.super.method);
				if (cVar6 != '\0') {
					*hoverY = *hoverY + iVar9;
					return true;
				}
				cVar6 = (*(code *)validCheck->super.super.invoke_impl)(validCheck->super.super.method_code,*hoverX + iVar8,*hoverY + iVar9,validCheck->super.super.method);
				if (cVar6 == '\0') {
					return false;
				}
				*hoverX = *hoverX + iVar8;
				*hoverY = *hoverY + iVar9;
				return true;
			}
			*hoverX = *hoverX + iVar8;
		}
		return true;
	}

	// RVA: 0x4766D0 Offset: 0x475AD0 VA: 0x1804766D0
	public static int GetChunkXFromWorldPos(float worldX)
	{
		// Ghidra: int32_t BaseGridMgr__GetChunkXFromWorldPos(float worldX, MethodInfo *method)
		double dVar1;

		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar1 = (double)FUN_18034a680((double)((worldX + 0.5625) / 9.0));
		return (int)dVar1;
	}

	// RVA: 0x476740 Offset: 0x475B40 VA: 0x180476740
	public static int GetChunkYFromWorldPos(float worldY)
	{
		// Ghidra: int32_t BaseGridMgr__GetChunkYFromWorldPos(float worldY, MethodInfo *method)
		double dVar1;

		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar1 = (double)FUN_18034a680((double)((worldY + 0.5625) / 6.75));
		return (int)dVar1;
	}

	// RVA: 0x476620 Offset: 0x475A20 VA: 0x180476620
	public static Vector3 GetChunkBotLeft(int x, int y)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetChunkBotLeft(UnityEngine_Vector3_o *__return_storage_ptr__, int32_t x, int32_t y, MethodInfo *method)
		__return_storage_ptr__->z = 0.0;
		__return_storage_ptr__->x = ((float)(x * 8) - 0.5) * 1.125;
		__return_storage_ptr__->y = ((float)(y * 6) - 0.5) * 1.125;
		return __return_storage_ptr__;
	}

	// RVA: 0x476670 Offset: 0x475A70 VA: 0x180476670
	public static Vector3 GetChunkTopRight(int x, int y)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetChunkTopRight(UnityEngine_Vector3_o *__return_storage_ptr__, int32_t x, int32_t y, MethodInfo *method)
		undefined8 uVar1;

		uVar1 = CONCAT44(((float)((y + 1) * 6) - 0.5) * 1.125,((float)(x * 8 + 8) - 0.5) * 1.125);
		__return_storage_ptr__->x = (float)(int)uVar1;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar1 >> 0x20);
		__return_storage_ptr__->z = 0.0;
		return __return_storage_ptr__;
	}

	// RVA: 0x476600 Offset: 0x475A00 VA: 0x180476600
	public static Vector2Int GetChunkBotLeftGridPos(int x, int y)
	{
		// Ghidra: UnityEngine_Vector2Int_o BaseGridMgr__GetChunkBotLeftGridPos(int32_t x, int32_t y, MethodInfo *method)
		UnityEngine_Vector2Int_Fields UVar1;

		UVar1.m_Y = y * 6;
		UVar1.m_X = x * 8;
		return (UnityEngine_Vector2Int_o)UVar1;
	}

	// RVA: 0x478580 Offset: 0x477980 VA: 0x180478580
	public bool IsPurchasedChunk(int x, int y)
	{
		// Ghidra: bool BaseGridMgr__IsPurchasedChunk(BaseGridMgr_o *this, int32_t x, int32_t y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		undefined uVar5;

		if (DAT_183442204 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442204 = '\x01';
		}
		if ((((x < 0) || (y < 0)) || (4 < x)) || (4 < y)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= (uint)x) {
	LAB_18047861a:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar5 = (*pcVar4)();
				return (bool)uVar5;
			}
			pBVar3 = pBVar2->m_Items[x];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= (uint)y) goto LAB_18047861a;
				if (pBVar3->m_Items[y] != (BaseChunkInst_o *)0x0) {
					return (pBVar3->m_Items[y]->fields).IsPurchased;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
	}

	// RVA: 0x477F90 Offset: 0x477390 VA: 0x180477F90
	public bool IsChunkInBounds(int x, int y)
	{
		// Ghidra: bool BaseGridMgr__IsChunkInBounds(BaseGridMgr_o *this, int32_t x, int32_t y, MethodInfo *method)
		if (((-1 < x) && (-1 < y)) && (x < 5)) {
			return y < 5;
		}
		return false;
	}

	// RVA: 0x4782A0 Offset: 0x4776A0 VA: 0x1804782A0
	public bool IsInWorldBounds(BuildingObj b)
	{
		// Ghidra: bool BaseGridMgr__IsInWorldBounds(BaseGridMgr_o *this, BuildingObj_o *b, MethodInfo *method)
		undefined8 uVar1;
		BuildingInst_o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		UnityEngine_Vector2Int_o UVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o aUStack_68 [8];

		if ((b != (BuildingObj_o *)0x0) && (__this_00 = b->Inst, __this_00 != (BuildingInst_o *)0x0)) {
			UVar5 = BuildingInst__GetTileSize(__this_00);
			pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
			if (pUVar6 != (UnityEngine_Transform_o *)0x0) {
				pUVar7 = UnityEngine_Transform__get_position(&UStack_78,pUVar6);
				aUStack_68[0].x = pUVar7->x;
				aUStack_68[0].y = pUVar7->y;
				UStack_78.z = pUVar7->z - 0.0;
				UStack_78.y = SUB84(aUStack_68[0]._0_8_,4) - (float)UVar5.m_Y * 1.125 * 0.45;
				UStack_78.x = (float)aUStack_68[0]._0_8_ - (float)UVar5.m_X * 1.125 * 0.45;
				bVar3 = BaseGridMgr__IsInWorldBounds(this,&UStack_78);
				if (bVar3) {
					pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
					if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18047843b;
					pUVar7 = UnityEngine_Transform__get_position(aUStack_68,pUVar6);
					uVar1._0_4_ = pUVar7->x;
					uVar1._4_4_ = pUVar7->y;
					UStack_78.x = (float)UVar5.m_X * 1.125 * 0.45 + (float)uVar1;
					UStack_78.z = pUVar7->z + 0.0;
					UStack_78.y = (float)UVar5.m_Y * 1.125 * 0.45 + (float)((ulonglong)uVar1 >> 0x20);
					bVar3 = BaseGridMgr__IsInWorldBounds(this,&UStack_78);
				}
				return bVar3;
			}
		}
	LAB_18047843b:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x478140 Offset: 0x477540 VA: 0x180478140
	public bool IsInWorldBounds(Vector3 pos)
	{
		// Ghidra: bool BaseGridMgr__IsInWorldBounds(BaseGridMgr_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		float fVar2;
		MetaSaveData_o *pMVar3;
		BaseChunkInst_array_array *pBVar4;
		BaseChunkInst_array *pBVar5;
		code *pcVar6;
		char cVar7;
		undefined uVar8;
		uint uVar9;
		uint uVar10;
		double dVar11;

		fVar1 = pos->x;
		fVar2 = pos->y;
		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		cVar7 = DAT_183441c97;
		dVar11 = (double)FUN_18034a680((double)((fVar1 + 0.5625) / 9.0));
		uVar10 = (uint)dVar11;
		if (cVar7 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar11 = (double)FUN_18034a680((double)((fVar2 + 0.5625) / 6.75));
		uVar9 = (uint)dVar11;
		if (DAT_183442204 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442204 = '\x01';
		}
		if (((((int)uVar10 < 0) || ((int)uVar9 < 0)) || (4 < (int)uVar10)) || (4 < (int)uVar9)) {
			cVar7 = '\0';
	LAB_180478278:
			return cVar7 != '\0';
		}
		pMVar3 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar3 != (MetaSaveData_o *)0x0) && (pBVar4 = pMVar3->BaseChunks, pBVar4 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar4->max_length <= uVar10) {
	LAB_180478292:
				FUN_1802b5700();
				pcVar6 = (code *)swi(3);
				uVar8 = (*pcVar6)();
				return (bool)uVar8;
			}
			pBVar5 = pBVar4->m_Items[(int)uVar10];
			if (pBVar5 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar5->max_length <= uVar9) goto LAB_180478292;
				if (pBVar5->m_Items[(int)uVar9] != (BaseChunkInst_o *)0x0) {
					cVar7 = (pBVar5->m_Items[(int)uVar9]->fields).IsPurchased;
					goto LAB_180478278;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar8 = (*pcVar6)();
		return (bool)uVar8;
	}

	// RVA: 0x477FD0 Offset: 0x4773D0 VA: 0x180477FD0
	public bool IsInWorldBounds(float x, float y)
	{
		// Ghidra: bool BaseGridMgr__IsInWorldBounds(BaseGridMgr_o *this, float x, float y, MethodInfo *method)
		MetaSaveData_o *pMVar1;
		BaseChunkInst_array_array *pBVar2;
		BaseChunkInst_array *pBVar3;
		code *pcVar4;
		char cVar5;
		undefined uVar6;
		uint uVar7;
		uint uVar8;
		double dVar9;

		if (DAT_183441c97 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		cVar5 = DAT_183441c97;
		dVar9 = (double)FUN_18034a680((double)((x + 0.5625) / 9.0));
		uVar8 = (uint)dVar9;
		if (cVar5 == '\0') {
			FUN_1802b54c0(&System_Math_TypeInfo);
			DAT_183441c97 = '\x01';
		}
		dVar9 = (double)FUN_18034a680((double)((y + 0.5625) / 6.75));
		uVar7 = (uint)dVar9;
		if (DAT_183442204 == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_183442204 = '\x01';
		}
		if (((((int)uVar8 < 0) || ((int)uVar7 < 0)) || (4 < (int)uVar8)) || (4 < (int)uVar7)) {
			return false;
		}
		pMVar1 = MetaSaveData_TypeInfo->static_fields->I;
		if ((pMVar1 != (MetaSaveData_o *)0x0) && (pBVar2 = pMVar1->BaseChunks, pBVar2 != (BaseChunkInst_array_array *)0x0)) {
			if (*(uint *)&pBVar2->max_length <= uVar8) {
	LAB_180478125:
				FUN_1802b5700();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pBVar3 = pBVar2->m_Items[(int)uVar8];
			if (pBVar3 != (BaseChunkInst_array *)0x0) {
				if (*(uint *)&pBVar3->max_length <= uVar7) goto LAB_180478125;
				if (pBVar3->m_Items[(int)uVar7] != (BaseChunkInst_o *)0x0) {
					return (pBVar3->m_Items[(int)uVar7]->fields).IsPurchased != false;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar6 = (*pcVar4)();
		return (bool)uVar6;
	}

	// RVA: 0x477740 Offset: 0x476B40 VA: 0x180477740
	public Vector3 GetWorldPos(Vector2Int gridPos)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, UnityEngine_Vector2Int_o gridPos, MethodInfo *method)
		undefined8 uVar1;

		uVar1 = CONCAT44((float)gridPos.m_Y * 1.125,(float)gridPos.m_X * 1.125);
		__return_storage_ptr__->x = (float)(int)uVar1;
		__return_storage_ptr__->y = (float)(int)((ulonglong)uVar1 >> 0x20);
		__return_storage_ptr__->z = 0.0;
		return __return_storage_ptr__;
	}

	// RVA: 0x477780 Offset: 0x476B80 VA: 0x180477780
	public Vector3 GetWorldPos(int x, int y)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetWorldPos(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, int32_t x, int32_t y, MethodInfo *method)
		__return_storage_ptr__->z = 0.0;
		__return_storage_ptr__->x = (float)x * 1.125;
		__return_storage_ptr__->y = (float)y * 1.125;
		return __return_storage_ptr__;
	}

	// RVA: 0x4777C0 Offset: 0x476BC0 VA: 0x1804777C0
	public float GetWorldX(int x)
	{
		// Ghidra: float BaseGridMgr__GetWorldX__ICF2(BaseGridMgr_o *this, int32_t x, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (float)x * 1.125;
	}

	// RVA: 0x4777C0 Offset: 0x476BC0 VA: 0x1804777C0
	public float GetWorldY(int y)
	{
		// Ghidra: float BaseGridMgr__GetWorldX__ICF2(BaseGridMgr_o *this, int32_t x, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (float)x * 1.125;
	}

	// RVA: 0x476350 Offset: 0x475750 VA: 0x180476350
	public BuildingObj GetBuildingAtWorldPos(float x, float y)
	{
		// Ghidra: BuildingObj_o * BaseGridMgr__GetBuildingAtWorldPos(BaseGridMgr_o *this, float x, float y, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		UnityEngine_Vector2_o point;
		bool bVar2;
		UnityEngine_Object_o *x_00;
		BuildingObj_o *pBVar3;

		if (DAT_183442205 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_183442205 = '\x01';
		}
		point.y = y;
		point.x = x;
		x_00 = (UnityEngine_Object_o *)UnityEngine_Physics2D__OverlapPoint(point);
		bVar2 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return (BuildingObj_o *)0x0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)x_00,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			if (!bVar2) {
				return (BuildingObj_o *)0x0;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				pBVar3 = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)x_00,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
				return pBVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pBVar3 = (BuildingObj_o *)(*pcVar1)();
		return pBVar3;
	}

	// RVA: 0x476450 Offset: 0x475850 VA: 0x180476450
	public BuildingObj GetBuildingAtWorldPos(Vector3 worldPos)
	{
		// Ghidra: BuildingObj_o * BaseGridMgr__GetBuildingAtWorldPos(BaseGridMgr_o *this, UnityEngine_Vector3_o *worldPos, MethodInfo *method)
		UnityEngine_Vector2_o point;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *x;
		BuildingObj_o *pBVar3;

		if (DAT_183442206 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Physics2D_TypeInfo);
			DAT_183442206 = '\x01';
		}
		point.x = worldPos->x;
		point.y = worldPos->y;
		x = (UnityEngine_Object_o *)UnityEngine_Physics2D__OverlapPoint(point);
		bVar2 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return (BuildingObj_o *)0x0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->BuildingColDict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)x,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_ContainsKey__);
			if (!bVar2) {
				return (BuildingObj_o *)0x0;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
				pBVar3 = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)x,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
				return pBVar3;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pBVar3 = (BuildingObj_o *)(*pcVar1)();
		return pBVar3;
	}

	// RVA: 0x476850 Offset: 0x475C50 VA: 0x180476850
	public Vector3 GetHoverPosAtScreenPos(Vector2 screenPos)
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetHoverPosAtScreenPos(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, UnityEngine_Vector2_o screenPos, MethodInfo *method)
		float fVar1;
		int iVar2;
		CamMgr_o *pCVar3;
		BaseMgr_o *pBVar4;
		BaseCamMgr_o *__this_00;
		BuildingInst_o *pBVar5;
		code *pcVar6;
		undefined8 uVar7;
		undefined4 uVar8;
		bool bVar9;
		int32_t iVar10;
		undefined8 *puVar11;
		UnityEngine_Vector3_o *pUVar12;
		BuildingObj_o *pBVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_183442207 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442207 = '\x01';
		}
		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		pCVar3 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar3 == (CamMgr_o *)0x0) goto LAB_180476b61;
		puVar11 = (undefined8 *)(*(pCVar3->klass->vtable)._13_ScreenToWorldPos.methodPtr)(&UStack_48);
		pBVar13 = this->_placePreview;
		uVar8 = *(undefined4 *)((longlong)puVar11 + 4);
		iVar2 = *(int *)&(UnityEngine_Object_TypeInfo->_2).field_0x1c;
		fVar1 = *(float *)(puVar11 + 1);
		__return_storage_ptr__->x = (float)*(undefined4 *)puVar11;
		__return_storage_ptr__->y = (float)uVar8;
		__return_storage_ptr__->z = fVar1;
		if (iVar2 == 0) {
			il2cpp_runtime_class_init();
		}
		bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0);
		if (bVar9) {
			uVar7._0_4_ = __return_storage_ptr__->x;
			uVar7._4_4_ = __return_storage_ptr__->y;
			UStack_48.x = this->_placePreviewOffset.x;
			UStack_48.y = this->_placePreviewOffset.y;
			fVar1 = this->_placePreviewOffset.z;
			uVar7 = CONCAT44((float)((ulonglong)uVar7 >> 0x20) - SUB84(UStack_48._0_8_,4),(float)uVar7 - (float)UStack_48._0_8_);
			__return_storage_ptr__->x = (float)(int)uVar7;
			__return_storage_ptr__->y = (float)(int)((ulonglong)uVar7 >> 0x20);
			__return_storage_ptr__->z = __return_storage_ptr__->z - fVar1;
		}
		pBVar4 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_180476b61;
		if (pBVar4->CurState == 0) {
			__this_00 = BaseCamMgr_TypeInfo->static_fields->I;
			if (__this_00 == (BaseCamMgr_o *)0x0) goto LAB_180476b61;
			pUVar12 = CamMgr__GetWorldPosAtZ(&UStack_48,(CamMgr_o *)__this_00,screenPos,-0.5);
			UStack_48.x = pUVar12->x;
			UStack_48.y = pUVar12->y;
			UStack_48.z = pUVar12->z;
			fVar14 = SUB84(UStack_48._0_8_,4);
			fVar1 = UStack_48.x;
			pBVar13 = BaseGridMgr__GetBuildingAtWorldPos(this,UStack_48.x,fVar14);
			bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				if (pBVar13 == (BuildingObj_o *)0x0) goto LAB_180476b61;
				bVar9 = BuildingObj__HasMesh(pBVar13);
				if (bVar9) {
					pBVar5 = pBVar13->Inst;
					if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_180476b61;
					iVar10 = pBVar5->Type;
					bVar9 = BuildingUtl__IsResource(iVar10);
					if (bVar9) {
						pBVar5 = pBVar13->Inst;
						if (pBVar5 == (BuildingInst_o *)0x0) goto LAB_180476b61;
						iVar10 = BuildingInst__GetNumResources(pBVar5);
						if (iVar10 == 0) goto LAB_180476abe;
					}
					__return_storage_ptr__->x = fVar1;
					__return_storage_ptr__->y = fVar14;
				}
			}
		}
	LAB_180476abe:
		pBVar4 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar4 != (BaseMgr_o *)0x0) {
			if ((pBVar4->CurState == 10) || (pBVar4->CurState == 2)) {
				pBVar13 = this->_placePreview;
				bVar9 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar13,(UnityEngine_Object_o *)0x0);
				if (bVar9) {
					UStack_48.x = __return_storage_ptr__->x;
					UStack_48.y = __return_storage_ptr__->y;
					UStack_48.z = __return_storage_ptr__->z;
					pUVar12 = BaseGridMgr__ClampBuildingPreview(aUStack_38,this,&UStack_48);
					fVar14 = pUVar12->y;
					fVar1 = pUVar12->z;
					__return_storage_ptr__->x = pUVar12->x;
					__return_storage_ptr__->y = fVar14;
					__return_storage_ptr__->z = fVar1;
				}
			}
			return __return_storage_ptr__;
		}
	LAB_180476b61:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		pUVar12 = (UnityEngine_Vector3_o *)(*pcVar6)();
		return pUVar12;
	}

	// RVA: 0x482DC0 Offset: 0x4821C0 VA: 0x180482DC0
	public BuildingObj WorkerHitBuilding(Collider2D col, BallObj ball, Vector2 hitNormal)
	{
		// Ghidra: BuildingObj_o * BaseGridMgr__WorkerHitBuilding(BaseGridMgr_o *this, UnityEngine_Collider2D_o *col, BallObj_o *ball, UnityEngine_Vector2_o hitNormal, MethodInfo *method)
		int32_t *piVar1;
		int32_t rt;
		System_Collections_Generic_Dictionary_object__object__o *pSVar2;
		BuildingInst_o *pBVar3;
		CharMetaInst_o *pCVar4;
		BaseMgr_o *__this_00;
		code *pcVar5;
		bool bVar6;
		BuildingObj_o *pBVar7;
		BuildingObj_o *b;

		if (DAT_183442208 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442208 = '\x01';
		}
		pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
		if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180483070;
		pBVar7 = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar2,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar7,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			if ((pBVar7 == (BuildingObj_o *)0x0) || (pBVar3 = pBVar7->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_180483070;
			rt = pBVar3->Type;
			bVar6 = BuildingUtl__IsResource(rt);
			if (bVar6) {
				pBVar3 = pBVar7->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180483070;
				bVar6 = BuildingInst__CanHarvest(pBVar3);
				if (bVar6) {
					if (ball == (BallObj_o *)0x0) goto LAB_180483070;
					ball->NumBouncesSinceHit = 0;
				}
				if (DAT_183442209 == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
					FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
					DAT_183442209 = '\x01';
				}
				pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
				if (pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) goto LAB_180483070;
				b = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar2,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					BaseGridMgr__WorkerHarvestResource(this,b,ball,true);
				}
				if (pBVar7->Inst == (BuildingInst_o *)0x0) {
					return (BuildingObj_o *)0x0;
				}
				BuildingObj__OnHit(pBVar7,ball,hitNormal);
			}
			else {
				BuildingObj__OnHit(pBVar7,ball,hitNormal);
				bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)ball,(UnityEngine_Object_o *)0x0);
				if (bVar6) {
					if (ball == (BallObj_o *)0x0) goto LAB_180483070;
					if (((ball->_isBaby == false) && (ball->WInst != (CharMetaInst_o *)0x0)) && (pCVar4 = ball->WInst, pCVar4->CurState == 1)) {
						pBVar3 = pBVar7->Inst;
						if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180483070;
						if (pBVar3->Id == pCVar4->WorkerBuildingId) {
							__this_00 = BaseMgr_TypeInfo->static_fields->I;
							if (__this_00 == (BaseMgr_o *)0x0) goto LAB_180483070;
							if (__this_00->CurState != 5) {
								BaseMgr__RemoveWorker(__this_00,ball);
							}
						}
					}
				}
			}
			pBVar3 = pBVar7->Inst;
			if (pBVar3 == (BuildingInst_o *)0x0) {
	LAB_180483070:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				pBVar7 = (BuildingObj_o *)(*pcVar5)();
				return pBVar7;
			}
			piVar1 = &pBVar3->NumBouncesThisHarvest;
			*piVar1 = *piVar1 + 1;
		}
		return pBVar7;
	}

	// RVA: 0x482D00 Offset: 0x482100 VA: 0x180482D00
	public void WorkerHarvestResource(Collider2D col, BallObj ball)
	{
		// Ghidra: void BaseGridMgr__WorkerHarvestResource(BaseGridMgr_o *this, UnityEngine_Collider2D_o *col, BallObj_o *ball, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__object__o *__this_00;
		code *pcVar1;
		bool bVar2;
		BuildingObj_o *b;

		if (DAT_183442209 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__,col,ball,(char)method);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442209 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__object__o *)this->BuildingColDict;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) {
			b = (BuildingObj_o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_00,(Il2CppObject *)col,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_get_Item__);
			bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)b,(UnityEngine_Object_o *)0x0);
			if (bVar2) {
				BaseGridMgr__WorkerHarvestResource(this,b,ball,true);
			}
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x482540 Offset: 0x481940 VA: 0x180482540
	public void WorkerHarvestResource(BuildingObj b, BallObj ball, bool isDirect)
	{
		// Ghidra: void BaseGridMgr__WorkerHarvestResource(BaseGridMgr_o *this, BuildingObj_o *b, BallObj_o *ball, bool isDirect, MethodInfo *method)
		undefined8 uVar1;
		undefined8 uVar2;
		TimeMgr_o *pTVar3;
		FXMgr_o *pFVar4;
		BaseHoverPopup_o *__this_00;
		AudioMgr_o *pAVar5;
		BuildingMgr_o *pBVar6;
		System_Collections_Generic_List_BuildingInst__array *pSVar7;
		CharMetaInst_o *pCVar8;
		code *pcVar9;
		System_String_o *evName;
		bool bVar10;
		int32_t iVar11;
		int32_t iVar12;
		int32_t dt;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_Vector3_o *pUVar14;
		BuildingInst_o *pBVar15;
		BaseMgr_o *pBVar16;
		float fVar17;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [2];

		if (DAT_18344220a == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>_get_Item__);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_10081/*"event:/harvest/wheat_complete"*/);
			FUN_1802b54c0(&StringLiteral_10088/*"event:/harvest/wood_complete"*/);
			FUN_1802b54c0(&StringLiteral_10046/*"event:/harvest/crystal_complete"*/);
			FUN_1802b54c0(&StringLiteral_10067/*"event:/harvest/stone_complete"*/);
			DAT_18344220a = '\x01';
		}
		if ((b == (BuildingObj_o *)0x0) || (pBVar15 = b->Inst, pBVar15 == (BuildingInst_o *)0x0)) goto LAB_180482ce7;
		bVar10 = BuildingInst__CanHarvest(pBVar15);
		if (!bVar10) {
			return;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if ((((pTVar3 == (TimeMgr_o *)0x0) || (pBVar16 = BaseMgr_TypeInfo->static_fields->I, pBVar16 == (BaseMgr_o *)0x0)) || (pBVar16->LastHarvestTime = pTVar3->_gameTime, ball == (BallObj_o *)0x0)) || (pBVar15 = b->Inst, pBVar15 == (BuildingInst_o *)0x0)) goto LAB_180482ce7;
		iVar11 = BuildingInst__Harvest(pBVar15,ball->WInst,isDirect);
		if (iVar11 < 1) {
			return;
		}
		pBVar15 = b->Inst;
		if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180482ce7;
		iVar12 = pBVar15->Type;
		iVar12 = BuildingUtl__GetResourceType(iVar12);
		pFVar4 = FXMgr_TypeInfo->static_fields->I;
		pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ball);
		if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_180482ce7;
		pUVar14 = UnityEngine_Transform__get_position(&UStack_48,pUVar13);
		pBVar15 = b->Inst;
		uVar1._0_4_ = pUVar14->x;
		uVar1._4_4_ = pUVar14->y;
		fVar17 = pUVar14->z;
		if ((pBVar15 == (BuildingInst_o *)0x0) || (dt = BuildingUtl__GetResourceType(pBVar15->Type),pFVar4 == (FXMgr_o *)0x0)) goto LAB_180482ce7;
		UStack_48._0_8_ = uVar1;
		UStack_48.z = fVar17;
		FXMgr__CreateResourcePart(pFVar4,&UStack_48,dt,iVar11,true);
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 == (BaseHoverPopup_o *)0x0) goto LAB_180482ce7;
		BaseHoverPopup__RefreshBuildingPopup(__this_00,b);
		pBVar15 = b->Inst;
		if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180482ce7;
		iVar11 = BuildingInst__GetNumResources(pBVar15);
		if (iVar11 == 0) {
			pBVar15 = b->Inst;
			if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180482ce7;
			iVar11 = pBVar15->Type;
			iVar11 = BuildingUtl__GetResourceType(iVar11);
			if (iVar11 == 2) {
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
				evName = "event:/harvest/wood_complete";
			}
			else if (iVar11 == 1) {
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
				evName = "event:/harvest/wheat_complete";
			}
			else {
				if (iVar11 != 3) {
					if (iVar11 == 4) {
						pBVar15 = b->Inst;
						if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180482ce7;
						bVar10 = BuildingInst__IsUpgradedHousingInRange(pBVar15,0x74);
						if ((!bVar10) && ((ball->WInst == (CharMetaInst_o *)0x0 || (bVar10 = CharMetaInst__HasHarvestUpgrade(ball->WInst,0x12), !bVar10)))) {
							pAVar5 = AudioMgr_TypeInfo->static_fields->I;
							pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
							if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180482ce7;
							AudioMgr__PlayEvent(pAVar5,"event:/harvest/crystal_complete",pUVar13,1.0);
							pBVar15 = b->Inst;
							if (pBVar15 == (BuildingInst_o *)0x0) goto LAB_180482ce7;
							bVar10 = BuildingInst__IsUpgradedHousingInRange(pBVar15,0x78);
							if (bVar10) {
								pFVar4 = FXMgr_TypeInfo->static_fields->I;
								pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ball);
								if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_180482ce7;
								pUVar14 = UnityEngine_Transform__get_position(&UStack_48,pUVar13);
								uVar2._0_4_ = pUVar14->x;
								uVar2._4_4_ = pUVar14->y;
								fVar17 = pUVar14->z;
								pBVar6 = BuildingMgr_TypeInfo->static_fields->I;
								if ((pBVar6 == (BuildingMgr_o *)0x0) || (pSVar7 = pBVar6->BuildingsByType,pSVar7 == (System_Collections_Generic_List_BuildingInst__array *)0x0)) goto LAB_180482ce7;
								if (*(uint *)&pSVar7->max_length < 0x79) {
									FUN_1802b5700();
									pcVar9 = (code *)swi(3);
									(*pcVar9)();
									return;
								}
								if (((pSVar7->m_Items[0x78] == (System_Collections_Generic_List_BuildingInst__o *)0x0) || (pBVar15 = (BuildingInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7->m_Items[0x78],0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingInst>_get_Item__), pBVar15 == (BuildingInst_o *)0x0)) || (iVar11 = BuildingInst__GetStatBonusAmt(pBVar15),pFVar4 == (FXMgr_o *)0x0)) goto LAB_180482ce7;
								UStack_48._0_8_ = uVar2;
								UStack_48.z = fVar17;
								FXMgr__CreateResourcePart(pFVar4,&UStack_48,4,iVar11,true);
							}
							this->_pendingDismantleBuilding = b;
							thunk_FUN_180331db0(&this->_pendingDismantleBuilding,b);
							BaseGridMgr__DismantleHoverBuilding(this,1);
						}
					}
					goto LAB_180482aa3;
				}
				pAVar5 = AudioMgr_TypeInfo->static_fields->I;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)b);
				evName = "event:/harvest/stone_complete";
			}
			if (pAVar5 == (AudioMgr_o *)0x0) goto LAB_180482ce7;
			AudioMgr__PlayEvent(pAVar5,evName,pUVar13,1.0);
		}
	LAB_180482aa3:
		if (ball->WInst != (CharMetaInst_o *)0x0) {
			if (iVar12 == 1) {
				pCVar8 = ball->WInst;
				if (pCVar8 == (CharMetaInst_o *)0x0) {
	LAB_180482ce7:
					FUN_1802b5710();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				iVar11 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar8,10);
				pCVar8 = ball->WInst;
				fVar17 = (float)iVar11 * 0.2;
				pBVar16 = BaseMgr_TypeInfo->static_fields->I;
				if (pCVar8 == (CharMetaInst_o *)0x0) goto LAB_180482ce7;
				iVar11 = pCVar8->Type;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ball);
				if ((pUVar13 == (UnityEngine_Transform_o *)0x0) || (pUVar14 = UnityEngine_Transform__get_position(aUStack_38,pUVar13),pBVar16 == (BaseMgr_o *)0x0)) goto LAB_180482ce7;
				UStack_48.x = pUVar14->x;
				UStack_48.y = pUVar14->y;
				UStack_48.z = pUVar14->z;
				iVar12 = 1;
			}
			else if (iVar12 == 2) {
				pCVar8 = ball->WInst;
				if (pCVar8 == (CharMetaInst_o *)0x0) goto LAB_180482ce7;
				iVar11 = CharMetaInst__GetHarvestUpgradeBonusAmt(pCVar8,0xb);
				pCVar8 = ball->WInst;
				fVar17 = (float)iVar11 * 0.2;
				pBVar16 = BaseMgr_TypeInfo->static_fields->I;
				if (pCVar8 == (CharMetaInst_o *)0x0) goto LAB_180482ce7;
				iVar11 = pCVar8->Type;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ball);
				if ((pUVar13 == (UnityEngine_Transform_o *)0x0) || (pUVar14 = UnityEngine_Transform__get_position(aUStack_38,pUVar13),pBVar16 == (BaseMgr_o *)0x0)) goto LAB_180482ce7;
				UStack_48.x = pUVar14->x;
				UStack_48.y = pUVar14->y;
				UStack_48.z = pUVar14->z;
				iVar12 = 2;
			}
			else {
				if (iVar12 != 3) {
					return;
				}
				iVar11 = CharMetaInst__GetHarvestUpgradeBonusAmt(ball->WInst,0xc);
				pCVar8 = ball->WInst;
				fVar17 = (float)iVar11 * 0.2;
				pBVar16 = BaseMgr_TypeInfo->static_fields->I;
				if (pCVar8 == (CharMetaInst_o *)0x0) goto LAB_180482ce7;
				iVar11 = pCVar8->Type;
				pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)ball);
				if ((pUVar13 == (UnityEngine_Transform_o *)0x0) || (pUVar14 = UnityEngine_Transform__get_position(aUStack_38,pUVar13),pBVar16 == (BaseMgr_o *)0x0)) goto LAB_180482ce7;
				UStack_48.x = pUVar14->x;
				UStack_48.y = pUVar14->y;
				UStack_48.z = pUVar14->z;
				iVar12 = 3;
			}
			BaseMgr__IncreaseHarvestClock(pBVar16,iVar11,iVar12,fVar17,&UStack_48);
		}
		return;
	}

	// RVA: 0x475B80 Offset: 0x474F80 VA: 0x180475B80
	public void EnterExpansionMode()
	{
		// Ghidra: void BaseGridMgr__EnterExpansionMode(BaseGridMgr_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		code *pcVar1;
		bool bVar2;
		ExpansionHoverObj_o *__this_01;
		int chunkY;
		int chunkX;

		if (DAT_18344220b == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_Get__);
			DAT_18344220b = '\x01';
		}
		BaseGridMgr__RefreshBoardValues(this);
		BaseGridMgr__SetExpansionHover(this,-1,-1);
		chunkX = 0;
		do {
			chunkY = 0;
			do {
				bVar2 = BaseGridMgr__IsValidExpansionTgt(this,chunkX,chunkY);
				if (bVar2) {
					__this_00 = (SerializedObjectPool_T__o *)this->ExpansionHoverPool;
					if (__this_00 == (SerializedObjectPool_T__o *)0x0) {
	LAB_180475c41:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					__this_01 = (ExpansionHoverObj_o *)SerializedObjectPool<object>__Get(__this_00,(UnityEngine_Transform_o *)0x0,(MethodInfo_BEB120 *)Method_SerializedObjectPool<ExpansionHoverObj>_Get__);
					if (__this_01 == (ExpansionHoverObj_o *)0x0) goto LAB_180475c41;
					ExpansionHoverObj__Init(__this_01,chunkX,chunkY);
				}
				chunkY = chunkY + 1;
			} while (chunkY < 5);
			chunkX = chunkX + 1;
			if (4 < chunkX) {
				return;
			}
		} while( true );
	}

	// RVA: 0x475C50 Offset: 0x475050 VA: 0x180475C50
	public void ExitExpansionMode()
	{
		// Ghidra: void BaseGridMgr__ExitExpansionMode(BaseGridMgr_o *this, MethodInfo *method)
		SerializedObjectPool_ExpansionHoverObj__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		ExpansionHoverObj_o *__this_00;
		int i;

		if (DAT_18344220c == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__);
			DAT_18344220c = '\x01';
		}
		i = 0;
		pSVar1 = this->ExpansionHoverPool;
		while (pSVar1 != (SerializedObjectPool_ExpansionHoverObj__o *)0x0) {
			iVar3 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Count__);
			if (iVar3 <= i) {
				BaseGridMgr__SetExpansionHover(this,-1,-1);
				return;
			}
			pSVar1 = this->ExpansionHoverPool;
			if ((pSVar1 == (SerializedObjectPool_ExpansionHoverObj__o *)0x0) || (__this_00 = (ExpansionHoverObj_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__),__this_00 == (ExpansionHoverObj_o *)0x0)) break;
			ExpansionHoverObj__FadeOut(__this_00);
			i = i + 1;
			pSVar1 = this->ExpansionHoverPool;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x475EE0 Offset: 0x4752E0 VA: 0x180475EE0
	public void FadeOutExpansionHover()
	{
		// Ghidra: void BaseGridMgr__FadeOutExpansionHover(BaseGridMgr_o *this, MethodInfo *method)
		SerializedObjectPool_ExpansionHoverObj__o *pSVar1;
		code *pcVar2;
		int32_t iVar3;
		ExpansionHoverObj_o *__this_00;
		int i;

		if (DAT_18344220c == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__);
			DAT_18344220c = '\x01';
		}
		i = 0;
		pSVar1 = this->ExpansionHoverPool;
		while (pSVar1 != (SerializedObjectPool_ExpansionHoverObj__o *)0x0) {
			iVar3 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar1,(MethodInfo_AEC120 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Count__);
			if (iVar3 <= i) {
				return;
			}
			pSVar1 = this->ExpansionHoverPool;
			if ((pSVar1 == (SerializedObjectPool_ExpansionHoverObj__o *)0x0) || (__this_00 = (ExpansionHoverObj_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar1,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__),__this_00 == (ExpansionHoverObj_o *)0x0)) break;
			ExpansionHoverObj__FadeOut(__this_00);
			i = i + 1;
			pSVar1 = this->ExpansionHoverPool;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x47B9C0 Offset: 0x47ADC0 VA: 0x18047B9C0
	public void SetExpansionHover(int chunkX, int chunkY)
	{
		// Ghidra: void BaseGridMgr__SetExpansionHover(BaseGridMgr_o *this, int32_t chunkX, int32_t chunkY, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		MetaSaveData_o *pMVar2;
		BaseChunkInst_array_array *pBVar3;
		BaseChunkInst_array *pBVar4;
		ChunkCoverObj_o *pCVar5;
		SerializedObjectPool_ExpansionHoverObj__o *pSVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		Il2CppObject *pIVar10;
		ExpansionHoverObj_o *pEVar11;
		int i;

		if (DAT_18344220d == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_get_Count__);
			FUN_1802b54c0(&Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__);
			DAT_18344220d = '\x01';
		}
		if ((this->_curExpansionX != chunkX) || (this->_curExpansionY != chunkY)) {
			if ((-1 < this->_curExpansionX) && (-1 < this->_curExpansionY)) {
				pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar2 == (MetaSaveData_o *)0x0) || (pBVar3 = pMVar2->BaseChunks, pBVar3 == (BaseChunkInst_array_array *)0x0)) goto LAB_18047bcb5;
				uVar1 = this->_curExpansionX;
				if (*(uint *)&pBVar3->max_length <= uVar1) goto LAB_18047bcaf;
				pBVar4 = pBVar3->m_Items[uVar1];
				if (pBVar4 == (BaseChunkInst_array *)0x0) goto LAB_18047bcb5;
				uVar1 = this->_curExpansionY;
				if (*(uint *)&pBVar4->max_length <= uVar1) goto LAB_18047bcaf;
				if ((pBVar4->m_Items[(int)uVar1] == (BaseChunkInst_o *)0x0) || (pCVar5 = (pBVar4->m_Items[(int)uVar1]->fields).CoverObj, pCVar5 == (ChunkCoverObj_o *)0x0)) goto LAB_18047bcb5;
				ChunkCoverObj__SetHover(pCVar5,false);
			}
			pEVar11 = this->_hoveredExpansionObj;
			this->_curExpansionX = chunkX;
			this->_curExpansionY = chunkY;
			bVar8 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar11,(UnityEngine_Object_o *)0x0);
			i = 0;
			if (bVar8) {
				pEVar11 = this->_hoveredExpansionObj;
				if (pEVar11 == (ExpansionHoverObj_o *)0x0) goto LAB_18047bcb5;
				ExpansionHoverObj__SetHover(pEVar11,false);
				this->_hoveredExpansionObj = (ExpansionHoverObj_o *)0x0;
				thunk_FUN_180331db0(&this->_hoveredExpansionObj,0);
			}
			if ((-1 < chunkX) && (-1 < chunkY)) {
				pMVar2 = MetaSaveData_TypeInfo->static_fields->I;
				if ((pMVar2 != (MetaSaveData_o *)0x0) && (pBVar3 = pMVar2->BaseChunks, pBVar3 != (BaseChunkInst_array_array *)0x0)) {
					if (*(uint *)&pBVar3->max_length <= (uint)chunkX) {
	LAB_18047bcaf:
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
					pBVar4 = pBVar3->m_Items[chunkX];
					if (pBVar4 != (BaseChunkInst_array *)0x0) {
						if (*(uint *)&pBVar4->max_length <= (uint)chunkY) goto LAB_18047bcaf;
						if ((pBVar4->m_Items[chunkY] != (BaseChunkInst_o *)0x0) && (pCVar5 = (pBVar4->m_Items[chunkY]->fields).CoverObj, pCVar5 != (ChunkCoverObj_o *)0x0)) {
							ChunkCoverObj__SetHover(pCVar5,true);
							pSVar6 = this->ExpansionHoverPool;
							while (pSVar6 != (SerializedObjectPool_ExpansionHoverObj__o *)0x0) {
								iVar9 = FastPool<object>__get_Count__ICF9((FastPool_T__o *)pSVar6,(MethodInfo_AEC120 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Count__);
								if (iVar9 <= i) {
									return;
								}
								pSVar6 = this->ExpansionHoverPool;
								if ((pSVar6 == (SerializedObjectPool_ExpansionHoverObj__o *)0x0) || (pIVar10 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar6,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__),pIVar10 == (Il2CppObject *)0x0)) break;
								if (*(int *)&pIVar10[4].klass == chunkX) {
									pSVar6 = this->ExpansionHoverPool;
									if ((pSVar6 == (SerializedObjectPool_ExpansionHoverObj__o *)0x0) || (pIVar10 = FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar6,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__),pIVar10 == (Il2CppObject *)0x0)) break;
									if (*(int *)((longlong)&pIVar10[4].klass + 4) == chunkY) {
										pSVar6 = this->ExpansionHoverPool;
										if (pSVar6 != (SerializedObjectPool_ExpansionHoverObj__o *)0x0) {
											pEVar11 = (ExpansionHoverObj_o *)FastPool<object>__get_Item__ICF3((FastPool_T__o *)pSVar6,i,(MethodInfo_AEC140 *)Method_SerializedObjectPool<ExpansionHoverObj>_get_Item__);
											this->_hoveredExpansionObj = pEVar11;
											thunk_FUN_180331db0(&this->_hoveredExpansionObj,pEVar11);
											pEVar11 = this->_hoveredExpansionObj;
											if (pEVar11 != (ExpansionHoverObj_o *)0x0) {
												ExpansionHoverObj__SetHover(pEVar11,true);
												return;
											}
										}
										break;
									}
								}
								i = i + 1;
								pSVar6 = this->ExpansionHoverPool;
							}
						}
					}
				}
	LAB_18047bcb5:
				FUN_1802b5710();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
		}
		return;
	}

	// RVA: 0x472AB0 Offset: 0x471EB0 VA: 0x180472AB0
	public void ClearExpansionHover()
	{
		// Ghidra: void BaseGridMgr__ClearExpansionHover(BaseGridMgr_o *this, MethodInfo *method)
		BaseGridMgr__SetExpansionHover(this,-1,-1);
		return;
	}

	// RVA: 0x476800 Offset: 0x475C00 VA: 0x180476800
	public int GetExpansionCost()
	{
		// Ghidra: int32_t BaseGridMgr__GetExpansionCost(BaseGridMgr_o *this, MethodInfo *method)
		MetaSaveData_o *__this_00;
		code *pcVar1;
		int32_t iVar2;

		if (DAT_18344220e == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344220e = '\x01';
		}
		__this_00 = MetaSaveData_TypeInfo->static_fields->I;
		if (__this_00 != (MetaSaveData_o *)0x0) {
			iVar2 = MetaSaveData__GetNumPurchasedChunks(__this_00);
			return (iVar2 + 1) * 100;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x474E90 Offset: 0x474290 VA: 0x180474E90
	public void ConfirmExpansion()
	{
		// Ghidra: void BaseGridMgr__ConfirmExpansion(BaseGridMgr_o *this, MethodInfo *method)
		SaveMgr_o *__this_00;
		MetaSaveData_o *__this_01;
		code *pcVar1;
		int32_t iVar2;
		Joint2D_o *__this_02;

		if (DAT_18344220f == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344220f = '\x01';
		}
		__this_00 = SaveMgr_TypeInfo->static_fields->I;
		if (DAT_18344220e == '\0') {
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			DAT_18344220e = '\x01';
		}
		__this_01 = MetaSaveData_TypeInfo->static_fields->I;
		if (__this_01 != (MetaSaveData_o *)0x0) {
			iVar2 = MetaSaveData__GetNumPurchasedChunks(__this_01);
			if (__this_00 != (SaveMgr_o *)0x0) {
				SaveMgr__SpendGold(__this_00,(iVar2 + 1) * 100);
				if (DAT_183442210 == '\0') {
					FUN_1802b54c0(&BaseGridMgr_<_RunExpand>d__175_TypeInfo);
					DAT_183442210 = '\x01';
				}
				__this_02 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RunExpand>d__175_TypeInfo);
				Joint2D___ctor__ICF601(__this_02,0);
				if (__this_02 != (Joint2D_o *)0x0) {
					__this_02->gameObject = (UnityEngine_GameObject_o *)this;
					thunk_FUN_180331db0(&__this_02->gameObject);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_02);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_RunExpand>d__175))]
	// RVA: 0x483340 Offset: 0x482740 VA: 0x180483340
	private IEnumerator<float> _RunExpand()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___RunExpand(BaseGridMgr_o *this, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442210 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_RunExpand>d__175_TypeInfo);
			DAT_183442210 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_RunExpand>d__175_TypeInfo);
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

	// RVA: 0x477FC0 Offset: 0x4773C0 VA: 0x180477FC0
	public bool IsEntrance(int x, int y)
	{
		// Ghidra: bool BaseGridMgr__IsEntrance(BaseGridMgr_o *this, int32_t x, int32_t y, MethodInfo *method)
		if (x != 2) {
			return false;
		}
		return y == 0;
	}

	// RVA: 0x4767F0 Offset: 0x475BF0 VA: 0x1804767F0
	public int GetEntranceX()
	{
		// Ghidra: int32_t PetInfo__GetUpgradeType__ICF74(PetInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 102 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 2;
	}

	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public int GetEntranceY()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	// RVA: 0x4767B0 Offset: 0x475BB0 VA: 0x1804767B0
	public Vector3 GetEntranceBotMid()
	{
		// Ghidra: UnityEngine_Vector3_o * BaseGridMgr__GetEntranceBotMid(UnityEngine_Vector3_o *__return_storage_ptr__, BaseGridMgr_o *this, MethodInfo *method)
		__return_storage_ptr__->x = 17.4375;
		__return_storage_ptr__->y = -0.5625;
		__return_storage_ptr__->z = 0.0;
		__return_storage_ptr__->x = __return_storage_ptr__->x + 4.5;
		return __return_storage_ptr__;
	}

	// RVA: 0x47B740 Offset: 0x47AB40 VA: 0x18047B740
	public void RemoveChar(BaseCharObj b)
	{
		// Ghidra: void BaseGridMgr__RemoveChar(BaseGridMgr_o *this, BaseCharObj_o *b, MethodInfo *method)
		CharMetaInst_o *pCVar1;
		SerializedObjectPool_T__o *__this_00;
		code *pcVar2;

		if (DAT_183442211 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<BaseCharObj>_DisableObj__);
			DAT_183442211 = '\x01';
		}
		if ((b != (BaseCharObj_o *)0x0) && (pCVar1 = b->Inst, pCVar1 != (CharMetaInst_o *)0x0)) {
			pCVar1->BaseObj = (BaseCharObj_o *)0x0;
			thunk_FUN_180331db0(&pCVar1->BaseObj);
			b->Inst = (CharMetaInst_o *)0x0;
			thunk_FUN_180331db0(&b->Inst);
			BaseCharObj__Reset(b);
			__this_00 = (SerializedObjectPool_T__o *)this->CharPool;
			if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableObj(__this_00,(Il2CppObject *)b,(MethodInfo_BEB0C0 *)Method_SerializedObjectPool<BaseCharObj>_DisableObj__);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_MoveCameraToElevator>d__181))]
	// RVA: 0x483080 Offset: 0x482480 VA: 0x180483080
	public IEnumerator<float> _MoveCameraToElevator(BaseState endState)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___MoveCameraToElevator(BaseGridMgr_o *this, int32_t endState, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_183442212 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_MoveCameraToElevator>d__181_TypeInfo);
			DAT_183442212 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_MoveCameraToElevator>d__181_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = endState;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_MoveCameraToElevator>d__182))]
	// RVA: 0x483100 Offset: 0x482500 VA: 0x180483100
	public IEnumerator<float> _MoveCameraToElevator(BaseState endState, Vector3 posOffset, float zoomOffset)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___MoveCameraToElevator(BaseGridMgr_o *this, int32_t endState, UnityEngine_Vector3_o *posOffset, float zoomOffset, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar3;

		if (DAT_183442213 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_MoveCameraToElevator>d__182_TypeInfo);
			DAT_183442213 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_MoveCameraToElevator>d__182_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fVar1 = posOffset->z;
			__this_00->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&posOffset->fields;
			*(float *)&__this_00->fixedJoint2D = fVar1;
			*(float *)((longlong)&__this_00->fixedJoint2D + 4) = zoomOffset;
			*(int32_t *)&__this_00->frictionJoint2D = endState;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar3;
	}

	[IteratorStateMachine(typeof(BaseGridMgr.<_MoveCameraToElevator>d__183))]
	// RVA: 0x4831B0 Offset: 0x4825B0 VA: 0x1804831B0
	public IEnumerator<float> _MoveCameraToElevator(Vector3 posOffset, float zoomOffset)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BaseGridMgr___MoveCameraToElevator(BaseGridMgr_o *this, UnityEngine_Vector3_o *posOffset, float zoomOffset, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar3;

		if (DAT_183442214 == '\0') {
			FUN_1802b54c0(&BaseGridMgr_<_MoveCameraToElevator>d__183_TypeInfo);
			DAT_183442214 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BaseGridMgr_<_MoveCameraToElevator>d__183_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fVar1 = posOffset->z;
			__this_00->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&posOffset->fields;
			*(float *)&__this_00->fixedJoint2D = fVar1;
			*(float *)((longlong)&__this_00->fixedJoint2D + 4) = zoomOffset;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x476BB0 Offset: 0x475FB0 VA: 0x180476BB0
	public List<BuildingObj> GetMultiSelectedBuildings()
	{
		// Ghidra: UnityEngine_UI_Image_o * TMPro_TMP_Dropdown__get_itemImage__ICF19(TMPro_TMP_Dropdown_o *this, MethodInfo *method)
		// 注意: 这段机器码被 19 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_ItemImage;
	}

	// RVA: 0x472B10 Offset: 0x471F10 VA: 0x180472B10
	private void OnStateChanged()
	{
		// Ghidra: void BaseGridMgr__ClearMouseDown__ICF2(BaseGridMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_isMouseDown = false;
		this->_isCurAimLauncherValid = false;
		return;
	}

	// RVA: 0x483570 Offset: 0x482970 VA: 0x180483570
	public void .ctor()
	{
		// Ghidra: void BaseGridMgr___ctor(BaseGridMgr_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_List_BuildingObj__o *pSVar1;
		System_Collections_Generic_List_BuildingInst__o *__this_01;
		System_Single_array *pSVar2;

		if (DAT_183442215 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingInst>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingObj>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingInst>_TypeInfo);
			FUN_1802b54c0(&float___TypeInfo);
			DAT_183442215 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(__this_00,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<Collider2D,_BuildingObj>__ctor__);
		this->BuildingColDict = (System_Collections_Generic_Dictionary_Collider2D__BuildingObj__o *)__this_00;
		thunk_FUN_180331db0(&this->BuildingColDict,__this_00);
		this->_curExpansionX = -1;
		this->_curExpansionY = -1;
		pSVar1 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
		this->_multiSelectedBuildings = pSVar1;
		thunk_FUN_180331db0(&this->_multiSelectedBuildings,pSVar1);
		__this_01 = (System_Collections_Generic_List_BuildingInst__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingInst>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingInst>__ctor__);
		this->_multiSelectedOGInst = __this_01;
		thunk_FUN_180331db0(&this->_multiSelectedOGInst,__this_01);
		pSVar1 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
		this->_pendingSwapBuildings = pSVar1;
		thunk_FUN_180331db0(&this->_pendingSwapBuildings,pSVar1);
		pSVar1 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
		this->_activeSwapBuildings = pSVar1;
		thunk_FUN_180331db0(&this->_activeSwapBuildings,pSVar1);
		pSVar1 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
		this->_waitingSwapBuildings = pSVar1;
		thunk_FUN_180331db0(&this->_waitingSwapBuildings,pSVar1);
		pSVar2 = (System_Single_array *)FUN_1802b4870(float___TypeInfo,4);
		this->_cursorScrollAreaTime = pSVar2;
		thunk_FUN_180331db0(&this->_cursorScrollAreaTime,pSVar2);
		pSVar1 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar1,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
		this->_bldBuffer = pSVar1;
		thunk_FUN_180331db0(&this->_bldBuffer);
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x47D8D0 Offset: 0x47CCD0 VA: 0x18047D8D0
	private void <NormalRightClickOnBuilding>b__85_0()
	{
		// Ghidra: void BaseGridMgr__<NormalRightClickOnBuilding>b__85_0(BaseGridMgr_o *this, MethodInfo *method)
		BaseGridMgr__DismantleHoverBuilding(this,0);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BaseGridMgr.<_MoveCameraToElevator>d__181 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 811
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	public BaseState endState; // 0x20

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

	// RVA: 0x491960 Offset: 0x490D60 VA: 0x180491960 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_MoveCameraToElevator>d__181__MoveNext(BaseGridMgr___MoveCameraToElevator_d__181_o *this, MethodInfo *method)
		int iVar1;
		BaseGridMgr_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar4;
		UnityEngine_Vector3_o UStack_18;

		iVar1 = this->__1__state;
		if (iVar1 != 0) {
			if (iVar1 == 1) {
				this->__1__state = -1;
			}
			return false;
		}
		this->__1__state = -1;
		__this_00 = this->__4__this;
		UStack_18.x = 0.0;
		UStack_18.y = 0.0;
		if (__this_00 != (BaseGridMgr_o *)0x0) {
			UStack_18.x = 0.0;
			UStack_18.y = 0.0;
			UStack_18.z = 0.0;
			routine = BaseGridMgr___MoveCameraToElevator(__this_00,this->endState,&UStack_18,0.0);
			fVar4 = MECUtl__WaitUntilDone(routine,0);
			this->__2__current = fVar4;
			this->__1__state = 1;
			return true;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar3 = (*pcVar2)();
		return (bool)uVar3;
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
	// RVA: 0x4919F0 Offset: 0x490DF0 VA: 0x1804919F0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_MoveCameraToElevator>d__181__System_Collections_IEnumerator_Reset(BaseGridMgr___MoveCameraToElevator_d__181_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_MoveCameraToElevator>d__181_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_MoveCameraToElevator>d__182 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 812
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	public Vector3 posOffset; // 0x20
	public float zoomOffset; // 0x2C
	public BaseState endState; // 0x30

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

	// RVA: 0x491A30 Offset: 0x490E30 VA: 0x180491A30 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_MoveCameraToElevator>d__182__MoveNext(BaseGridMgr___MoveCameraToElevator_d__182_o *this, MethodInfo *method)
		int iVar1;
		BaseGridMgr_o *__this_00;
		BaseMgr_o *pBVar2;
		code *pcVar3;
		undefined uVar4;
		System_Collections_Generic_IEnumerator_float__o *routine;
		float fVar5;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442242 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442242 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar2 != (BaseMgr_o *)0x0) {
				BaseMgr__SetState(pBVar2,0x18,false);
				if (__this_00 != (BaseGridMgr_o *)0x0) {
					UStack_18.x = this->posOffset.x;
					UStack_18.y = this->posOffset.y;
					UStack_18.z = this->posOffset.z;
					routine = BaseGridMgr___MoveCameraToElevator(__this_00,&UStack_18,this->zoomOffset);
					fVar5 = MECUtl__WaitUntilDone(routine,0);
					this->__2__current = fVar5;
					this->__1__state = 1;
					return true;
				}
			}
	LAB_180491b2c:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_180491b2c;
			BaseMgr__SetState(pBVar2,this->endState,false);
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
	// RVA: 0x491B40 Offset: 0x490F40 VA: 0x180491B40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_MoveCameraToElevator>d__182__System_Collections_IEnumerator_Reset(BaseGridMgr___MoveCameraToElevator_d__182_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_MoveCameraToElevator>d__182_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_MoveCameraToElevator>d__183 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 813
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	public Vector3 posOffset; // 0x20
	public float zoomOffset; // 0x2C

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

	// RVA: 0x491B80 Offset: 0x490F80 VA: 0x180491B80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_MoveCameraToElevator>d__183__MoveNext(BaseGridMgr___MoveCameraToElevator_d__183_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		BaseGridMgr_o *pBVar3;
		UnityEngine_Transform_o *__this_00;
		BaseCamMgr_o *pBVar4;
		code *pcVar5;
		undefined uVar6;
		UnityEngine_Vector3_o *pUVar7;
		float fVar8;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442243 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			DAT_183442243 = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			pBVar3 = this->__4__this;
			this->__1__state = -1;
			if ((pBVar3 == (BaseGridMgr_o *)0x0) || (__this_00 = pBVar3->ElevatorHoverXfm, __this_00 == (UnityEngine_Transform_o *)0x0)) goto LAB_180491cbd;
			pUVar7 = UnityEngine_Transform__get_position(&UStack_18,__this_00);
			uVar1._0_4_ = pUVar7->x;
			uVar1._4_4_ = pUVar7->y;
			UStack_18.x = this->posOffset.x;
			UStack_18.y = this->posOffset.y;
			pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
			fVar8 = (float)UStack_18._0_8_;
			if (pBVar4 == (BaseCamMgr_o *)0x0) goto LAB_180491cbd;
			UStack_18.y = ((float)((ulonglong)uVar1 >> 0x20) - 5.0) + SUB84(UStack_18._0_8_,4);
			UStack_18.x = (float)uVar1 + 0.0 + fVar8;
			UStack_18.z = pUVar7->z + 0.0 + this->posOffset.z;
			BaseCamMgr__MoveToSteadyPos(pBVar4,&UStack_18,this->zoomOffset + 35.0,16.0);
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pBVar4 = BaseCamMgr_TypeInfo->static_fields->I;
		if (pBVar4 != (BaseCamMgr_o *)0x0) {
			if (pBVar4->super._isMoving == false) {
				return false;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_180491cbd:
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
	// RVA: 0x491CD0 Offset: 0x4910D0 VA: 0x180491CD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_MoveCameraToElevator>d__183__System_Collections_IEnumerator_Reset(BaseGridMgr___MoveCameraToElevator_d__183_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_MoveCameraToElevator>d__183_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_RotateMultiSelect>d__114 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 814
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	public int rotAmt; // 0x20
	private float <startTime>5__2; // 0x24
	private float <len>5__3; // 0x28
	private float <startZ>5__4; // 0x2C
	private float <tgtZ>5__5; // 0x30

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

	// RVA: 0x4925A0 Offset: 0x4919A0 VA: 0x1804925A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_RotateMultiSelect>d__114__MoveNext(BaseGridMgr___RotateMultiSelect_d__114_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		int iVar3;
		BaseGridMgr_o *__this_00;
		BuildingObj_o *pBVar4;
		BuildingInst_o *pBVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_01;
		System_Collections_Generic_List_BuildingObj__o *pSVar7;
		UnityEngine_Vector3_StaticFields *pUVar8;
		UnityEngine_Quaternion_StaticFields *pUVar9;
		void *pvVar10;
		BuildingMeshObj_o *__this_02;
		code *pcVar11;
		bool bVar12;
		undefined uVar13;
		int32_t iVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Vector3_o *pUVar16;
		BuildingInfo_o *pBVar17;
		int64_t iVar18;
		UnityEngine_Object_o *pUVar19;
		UnityEngine_Transform_o *p;
		int index;
		int iVar20;
		float fVar21;
		UnityEngine_Vector3_o UStack_58;
		UnityEngine_Quaternion_o aUStack_48 [3];

		if (DAT_183442244 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0();
			DAT_183442244 = '\x01';
		}
		iVar20 = this->__1__state;
		index = 0;
		__this_00 = this->__4__this;
		if (iVar20 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseGridMgr_o *)0x0) goto LAB_180492d38;
			__this_00->_isRotatingMultiselect = true;
			fVar21 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar21;
			this->_len_5__3 = 0.15;
			pBVar4 = __this_00->_placePreview;
			if ((pBVar4 == (BuildingObj_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4),pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_180492d38;
			pUVar16 = UnityEngine_Transform__get_eulerAngles(&UStack_58,pUVar15);
			fVar21 = pUVar16->z;
			this->_startZ_5__4 = fVar21;
			this->_tgtZ_5__5 = fVar21 - (float)(this->rotAmt * 0x5a);
			pBVar4 = __this_00->_placePreview;
			if ((pBVar4 == (BuildingObj_o *)0x0) || (pBVar5 = pBVar4->Inst, pBVar5 == (BuildingInst_o *)0x0)) goto LAB_180492d38;
			pBVar17 = BuildingInst__GetInfo(pBVar5);
			bVar12 = BaseGridMgr__CanRotate(__this_00,pBVar17);
			if (bVar12) {
				pBVar4 = __this_00->_placePreview;
				if ((pBVar4 == (BuildingObj_o *)0x0) || (pBVar5 = pBVar4->Inst, pBVar5 == (BuildingInst_o *)0x0)) goto LAB_180492d38;
				iVar20 = pBVar5->Rotation;
				iVar2 = this->rotAmt;
				iVar14 = Mathk__ModX(iVar20 + iVar2,4);
				pBVar5->Rotation = iVar14;
			}
		}
		else {
			if (iVar20 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar21 = UnityEngine_Time__get_time();
		if (this->_len_5__3 <= fVar21 - this->_startTime_5__2) {
			if ((__this_00 != (BaseGridMgr_o *)0x0) && (pBVar4 = __this_00->_placePreview, pBVar4 != (BuildingObj_o *)0x0)) {
				pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
				if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
					UStack_58.x = 0.0;
					UStack_58.y = 0.0;
					UStack_58.z = this->_tgtZ_5__5;
					UnityEngine_Transform__set_eulerAngles(pUVar15,&UStack_58);
					iVar20 = index;
					while (pSVar7 = __this_00->_multiSelectedBuildings,pSVar7 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
						if (pSVar7->_size <= iVar20) {
							pBVar4 = __this_00->_placePreview;
							if (pBVar4 == (BuildingObj_o *)0x0) break;
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
							if (DAT_183441b81 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441b81 = '\x01';
							}
							pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
							if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
							UStack_58.x = (pUVar8->zeroVector).x;
							UStack_58.y = (pUVar8->zeroVector).y;
							UStack_58.z = (pUVar8->zeroVector).z;
							UnityEngine_Transform__set_localEulerAngles(pUVar15,&UStack_58);
							pBVar4 = __this_00->_placePreview;
							if (pBVar4 == (BuildingObj_o *)0x0) break;
							bVar12 = BuildingObj__HasMesh(pBVar4);
							if (bVar12) {
								pBVar4 = __this_00->_placePreview;
								if ((pBVar4 == (BuildingObj_o *)0x0) || (__this_02 = pBVar4->MeshObj, __this_02 == (BuildingMeshObj_o *)0x0)) break;
								pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_02);
								if (DAT_183441b81 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
									DAT_183441b81 = '\x01';
								}
								pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
								if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
								UStack_58.x = (pUVar8->zeroVector).x;
								UStack_58.y = (pUVar8->zeroVector).y;
								UStack_58.z = (pUVar8->zeroVector).z;
								UnityEngine_Transform__set_localEulerAngles(pUVar15,&UStack_58);
							}
							pBVar4 = __this_00->_placePreview;
							if ((pBVar4 != (BuildingObj_o *)0x0) && (pBVar5 = pBVar4->Inst, pBVar5 != (BuildingInst_o *)0x0)) {
								BuildingObj__SetRot(pBVar4,pBVar5->Rotation);
								goto LAB_180492c54;
							}
							break;
						}
						pUVar19 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar20,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
						pBVar4 = __this_00->_placePreview;
						bVar12 = UnityEngine_Object__op_Inequality(pUVar19,(UnityEngine_Object_o *)pBVar4);
						if (bVar12) {
							if ((pUVar19 == (UnityEngine_Object_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19),pUVar15 == (UnityEngine_Transform_o *)0x0)) break;
							UnityEngine_Transform__SetParent__ICF2(pUVar15,(UnityEngine_Transform_o *)0x0);
							if ((BuildingInst_o *)pUVar19[1].monitor == (BuildingInst_o *)0x0) break;
							pBVar17 = BuildingInst__GetInfo((BuildingInst_o *)pUVar19[1].monitor);
							bVar12 = BaseGridMgr__CanRotate(__this_00,pBVar17);
							if (bVar12) {
								pvVar10 = pUVar19[1].monitor;
								if (pvVar10 != (void *)0x0) {
									iVar2 = *(int *)((longlong)pvVar10 + 0x20);
									iVar3 = this->rotAmt;
									iVar14 = Mathk__ModX(iVar2 + iVar3,4);
									*(int32_t *)((longlong)pvVar10 + 0x20) = iVar14;
									goto LAB_180492b1a;
								}
								break;
							}
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19);
							if (DAT_183441b81 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441b81 = '\x01';
							}
							pUVar8 = UnityEngine_Vector3_TypeInfo->static_fields;
							if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
							UStack_58.x = (pUVar8->zeroVector).x;
							UStack_58.y = (pUVar8->zeroVector).y;
							UStack_58.z = (pUVar8->zeroVector).z;
							UnityEngine_Transform__set_localEulerAngles(pUVar15,&UStack_58);
							if (pUVar19[2].klass == (UnityEngine_Object_c *)0x0) break;
							pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19[2].klass);
							if (DAT_183441ca0 == '\0') {
								FUN_1802b54c0(&UnityEngine_Quaternion_TypeInfo);
								DAT_183441ca0 = '\x01';
							}
							pUVar9 = UnityEngine_Quaternion_TypeInfo->static_fields;
							if (pUVar15 == (UnityEngine_Transform_o *)0x0) break;
							aUStack_48[0].x = (pUVar9->identityQuaternion).x;
							aUStack_48[0].y = (pUVar9->identityQuaternion).y;
							aUStack_48[0].z = (pUVar9->identityQuaternion).z;
							aUStack_48[0].w = (pUVar9->identityQuaternion).w;
							UnityEngine_Transform__set_localRotation(pUVar15,aUStack_48);
							iVar20 = iVar20 + 1;
						}
						else {
	LAB_180492b1a:
							iVar20 = iVar20 + 1;
						}
					}
				}
			}
		}
		else {
			pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar6 != (AnimCurveMgr_o *)0x0) {
				__this_01 = pAVar6->CrvEaseOut;
				fVar21 = UnityEngine_Time__get_time();
				if (((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar21 = UnityEngine_AnimationCurve__Evaluate(__this_01,(fVar21 - this->_startTime_5__2) / this->_len_5__3),__this_00 != (BaseGridMgr_o *)0x0)) && (pBVar4 = __this_00->_placePreview, pBVar4 != (BuildingObj_o *)0x0)) {
					pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4);
					fVar1 = this->_startZ_5__4;
					if (fVar21 < 0.0) {
						fVar21 = 0.0;
					}
					else if (1.0 < fVar21) {
						fVar21 = 1.0;
					}
					if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
						UStack_58.x = 0.0;
						UStack_58.y = 0.0;
						UStack_58.z = (this->_tgtZ_5__5 - fVar1) * fVar21 + fVar1;
						UnityEngine_Transform__set_eulerAngles(pUVar15,&UStack_58);
						while (pSVar7 = __this_00->_multiSelectedBuildings,pSVar7 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
							if (pSVar7->_size <= index) {
								this->__1__state = 1;
								this->__2__current = 0.0;
								return true;
							}
							iVar18 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
							if ((iVar18 == 0) || (*(BuildingInst_o **)(iVar18 + 0x20) == (BuildingInst_o *)0x0)) break;
							pBVar17 = BuildingInst__GetInfo(*(BuildingInst_o **)(iVar18 + 0x20));
							bVar12 = BaseGridMgr__CanRotate(__this_00,pBVar17);
							if (!bVar12) {
								if (*(UnityEngine_Component_o **)(iVar18 + 0x30) == (UnityEngine_Component_o *)0x0) break;
								pUVar15 = UnityEngine_Component__get_transform(*(UnityEngine_Component_o **)(iVar18 + 0x30));
								if ((*(longlong *)(iVar18 + 0x20) == 0) || (pUVar15 == (UnityEngine_Transform_o *)0x0)) break;
								UStack_58.x = 0.0;
								UStack_58.y = 0.0;
								UStack_58.z = (float)(*(int *)(*(longlong *)(iVar18 + 0x20) + 0x20) * -0x5a);
								UnityEngine_Transform__set_eulerAngles(pUVar15,&UStack_58);
							}
							index = index + 1;
						}
					}
				}
			}
		}
	LAB_180492d38:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar13 = (*pcVar11)();
		return (bool)uVar13;
	LAB_180492c54:
		pSVar7 = __this_00->_multiSelectedBuildings;
		if (pSVar7 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180492d38;
		if (pSVar7->_size <= index) {
			BaseGridMgr__RefreshPlacePreviewColor(__this_00);
			__this_00->_isRotatingMultiselect = false;
			return false;
		}
		pUVar19 = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
		pBVar4 = __this_00->_placePreview;
		bVar12 = UnityEngine_Object__op_Inequality(pUVar19,(UnityEngine_Object_o *)pBVar4);
		if (bVar12) {
			if (pUVar19 == (UnityEngine_Object_o *)0x0) goto LAB_180492d38;
			pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar19);
			pBVar4 = __this_00->_placePreview;
			if ((pBVar4 == (BuildingObj_o *)0x0) || (p = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar4),pUVar15 == (UnityEngine_Transform_o *)0x0)) goto LAB_180492d38;
			UnityEngine_Transform__SetParent__ICF2(pUVar15,p);
		}
		index = index + 1;
		goto LAB_180492c54;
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
	// RVA: 0x492D40 Offset: 0x492140 VA: 0x180492D40 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_RotateMultiSelect>d__114__System_Collections_IEnumerator_Reset(BaseGridMgr___RotateMultiSelect_d__114_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_RotateMultiSelect>d__114_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_RunDismantleMultiple>d__143 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 815
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	private List<BuildingObj> <bList>5__2; // 0x20
	private int <i>5__3; // 0x28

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

	// RVA: 0x4938E0 Offset: 0x492CE0 VA: 0x1804938E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_RunDismantleMultiple>d__143__MoveNext(BaseGridMgr___RunDismantleMultiple_d__143_o *this, MethodInfo *method)
		int32_t *piVar1;
		int iVar2;
		BaseGridMgr_o *__this_00;
		System_Collections_Generic_List_BuildingObj__o *pSVar3;
		BaseHoverPopup_o *__this_01;
		code *pcVar4;
		undefined uVar5;
		System_Collections_Generic_List_BuildingObj__o *__this_02;
		BuildingObj_o *b;
		float fVar6;

		if (DAT_183442245 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingObj>_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442245 = '\x01';
		}
		iVar2 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseGridMgr_o *)0x0) goto LAB_180493a96;
			pSVar3 = __this_00->_multiSelectedBuildings;
			__this_02 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
			System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_02,(System_Collections_Generic_IEnumerable_T__o *)pSVar3,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
			this->_bList_5__2 = __this_02;
			thunk_FUN_180331db0(&this->_bList_5__2,__this_02);
			this->_i_5__3 = 0;
		}
		else {
			if (iVar2 != 1) {
				if (iVar2 != 2) {
					return false;
				}
				this->__1__state = -1;
				return false;
			}
			piVar1 = &this->_i_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
		}
		pSVar3 = this->_bList_5__2;
		if (pSVar3 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
			if (pSVar3->_size <= this->_i_5__3) {
				this->__1__state = 2;
				this->__2__current = 0.0;
				return true;
			}
			b = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->_bList_5__2,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			if (__this_00 != (BaseGridMgr_o *)0x0) {
				BaseGridMgr__DismantleBuilding(__this_00,b,0);
				__this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
				if (__this_01 != (BaseHoverPopup_o *)0x0) {
					BaseHoverPopup__ClearHover(__this_01);
					fVar6 = MEC_Timing__WaitForSeconds(0.1);
					this->__2__current = fVar6;
					this->__1__state = 1;
					return true;
				}
			}
		}
	LAB_180493a96:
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
	// RVA: 0x493AA0 Offset: 0x492EA0 VA: 0x180493AA0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_RunDismantleMultiple>d__143__System_Collections_IEnumerator_Reset(BaseGridMgr___RunDismantleMultiple_d__143_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_RunDismantleMultiple>d__143_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_RunExpand>d__175 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 816
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18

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

	// RVA: 0x495830 Offset: 0x494C30 VA: 0x180495830 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_RunExpand>d__175__MoveNext(BaseGridMgr___RunExpand_d__175_o *this, MethodInfo *method)
		int iVar1;
		uint uVar2;
		BaseGridMgr_o *__this_00;
		BaseMgr_o *pBVar3;
		SaveMgr_o *__this_01;
		MetaSaveData_o *pMVar4;
		BaseChunkInst_array_array *pBVar5;
		BaseChunkInst_array *pBVar6;
		AchMgr_o *__this_02;
		FXMgr_o *__this_03;
		AudioMgr_o *__this_04;
		BaseCamMgr_o *pBVar7;
		DialogUI_o *pDVar8;
		code *pcVar9;
		char cVar10;
		undefined uVar11;
		int32_t iVar12;
		UnityEngine_Vector3_o *pUVar13;
		float fVar14;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442246 == '\0') {
			FUN_1802b54c0(&AchMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9158/*"event:/base/expand"*/);
			DAT_183442246 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_180495c9e;
			BaseMgr__SetState(pBVar3,6,false);
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 == 2) {
					this->__1__state = -1;
					pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
					if (((pMVar4 != (MetaSaveData_o *)0x0) && (__this_00 != (BaseGridMgr_o *)0x0)) && (pBVar5 = pMVar4->BaseChunks, pBVar5 != (BaseChunkInst_array_array *)0x0)) {
						uVar2 = __this_00->_curExpansionX;
						if (*(uint *)&pBVar5->max_length <= uVar2) {
	LAB_180495ca4:
							FUN_1802b5700();
							pcVar9 = (code *)swi(3);
							uVar11 = (*pcVar9)();
							return (bool)uVar11;
						}
						pBVar6 = pBVar5->m_Items[(int)uVar2];
						if (pBVar6 != (BaseChunkInst_array *)0x0) {
							uVar2 = __this_00->_curExpansionY;
							if (*(uint *)&pBVar6->max_length <= uVar2) goto LAB_180495ca4;
							if (pBVar6->m_Items[(int)uVar2] != (BaseChunkInst_o *)0x0) {
								(pBVar6->m_Items[(int)uVar2]->fields).IsPurchased = true;
								pMVar4 = MetaSaveData_TypeInfo->static_fields->I;
								if (pMVar4 != (MetaSaveData_o *)0x0) {
									iVar12 = MetaSaveData__GetNumPurchasedChunks(pMVar4);
									if (5 < iVar12) {
										__this_02 = AchMgr_TypeInfo->static_fields->I;
										if (__this_02 == (AchMgr_o *)0x0) goto LAB_180495c9e;
										AchMgr__Earn(__this_02,0x38);
									}
									BaseGridMgr__RefreshBoardValues(__this_00);
									BaseGridMgr__RefreshChunkCovers(__this_00);
									pUVar13 = BaseGridMgr__GetChunkBotLeft(&UStack_18,__this_00->_curExpansionX,__this_00->_curExpansionY);
									UStack_18.x = pUVar13->x;
									UStack_18.y = pUVar13->y;
									fVar14 = (float)UStack_18._0_8_;
									__this_03 = FXMgr_TypeInfo->static_fields->I;
									if (__this_03 != (FXMgr_o *)0x0) {
										UStack_18.y = SUB84(UStack_18._0_8_,4) + 3.375;
										UStack_18.x = fVar14 + 4.5;
										UStack_18.z = pUVar13->z + 0.0;
										FXMgr__CreatePartSys(__this_03,9,&UStack_18);
										__this_04 = AudioMgr_TypeInfo->static_fields->I;
										if (__this_04 != (AudioMgr_o *)0x0) {
											AudioMgr__PlayEvent(__this_04,"event:/base/expand",(UnityEngine_Transform_o *)0x0,1.0);
											pBVar3 = BaseMgr_TypeInfo->static_fields->I;
											if (pBVar3 != (BaseMgr_o *)0x0) {
												BaseMgr__VibrateController(pBVar3,0.8,0.2,false);
												pBVar7 = BaseCamMgr_TypeInfo->static_fields->I;
												if (pBVar7 != (BaseCamMgr_o *)0x0) {
													pBVar7->ShakeScreen(0x3df5c28f,0x3db851ec) /*virtual slot 10*/;
													fVar14 = MEC_Timing__WaitForSeconds(0.5);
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
					}
				}
				else {
					if (iVar1 != 3) {
						if (iVar1 != 4) {
							return false;
						}
						this->__1__state = -1;
						return false;
					}
					this->__1__state = -1;
					pBVar3 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar3 != (BaseMgr_o *)0x0) {
						BaseMgr__SetState(pBVar3,9,false);
						__this_01 = SaveMgr_TypeInfo->static_fields->I;
						if (__this_01 != (SaveMgr_o *)0x0) {
							SaveMgr__MarkMetaDirty(__this_01);
							this->__1__state = 4;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
				goto LAB_180495c9e;
			}
			this->__1__state = -1;
		}
		pDVar8 = DialogUI_TypeInfo->static_fields->I;
		if (pDVar8 != (DialogUI_o *)0x0) {
			cVar10 = (*(pDVar8->klass->vtable)._35_IsAnimating.methodPtr)();
			if (cVar10 == '\0') {
				fVar14 = MEC_Timing__WaitForSeconds(0.25);
				this->__2__current = fVar14;
				this->__1__state = 2;
				return true;
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_180495c9e:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar11 = (*pcVar9)();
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
	// RVA: 0x495CB0 Offset: 0x4950B0 VA: 0x180495CB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_RunExpand>d__175__System_Collections_IEnumerator_Reset(BaseGridMgr___RunExpand_d__175_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_RunExpand>d__175_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_RunUpgradeMultiple>d__138 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 817
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	private List<BuildingObj> <bList>5__2; // 0x20
	private int <i>5__3; // 0x28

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

	// RVA: 0x4971D0 Offset: 0x4965D0 VA: 0x1804971D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_RunUpgradeMultiple>d__138__MoveNext(BaseGridMgr___RunUpgradeMultiple_d__138_o *this, MethodInfo *method)
		int32_t *piVar1;
		BaseGridMgr_o *__this_00;
		System_Collections_Generic_List_BuildingObj__o *pSVar2;
		BuildingInst_o *pBVar3;
		AudioMgr_o *__this_01;
		BaseMgr_o *pBVar4;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		int64_t iVar8;
		System_Collections_Generic_List_BuildingObj__o *__this_02;
		BuildingObj_o *pBVar9;
		Cost_o *pCVar10;
		Cost_o *pCVar11;
		int32_t index;
		int iVar12;
		float fVar13;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183442247 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Cost_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_List<BuildingObj>_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9074/*"event:/base/building_upgrade_common"*/);
			DAT_183442247 = '\x01';
		}
		iVar12 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar12 != 0) {
			if (iVar12 != 1) {
				if (iVar12 == 2) {
					this->__1__state = -1;
				}
				return false;
			}
			piVar1 = &this->_i_5__3;
			*piVar1 = *piVar1 + 1;
			this->__1__state = -1;
	LAB_1804973a7:
			do {
				pSVar2 = this->_bList_5__2;
				if (pSVar2 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180497600;
				if (pSVar2->_size <= this->_i_5__3) {
					pBVar4 = BaseMgr_TypeInfo->static_fields->I;
					if (pBVar4 != (BaseMgr_o *)0x0) {
						if (pBVar4->CurState != 10) goto LAB_1804975f3;
						iVar12 = 0;
						if (__this_00 != (BaseGridMgr_o *)0x0) goto LAB_1804975b0;
					}
					goto LAB_180497600;
				}
				pBVar9 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)this->_bList_5__2,this->_i_5__3,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
				if ((pBVar9 == (BuildingObj_o *)0x0) || (pBVar3 = pBVar9->Inst, pBVar3 == (BuildingInst_o *)0x0)) goto LAB_180497600;
				bVar6 = BuildingInst__CanBeUpgraded(pBVar3);
				if (bVar6) {
					pBVar3 = pBVar9->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180497600;
					pCVar11 = pBVar3->ResourcesSpent;
					pCVar10 = BuildingInst__GetUpgradeCost(pBVar3);
					pCVar11 = Cost__op_Addition(pCVar11,pCVar10);
					pBVar3->ResourcesSpent = pCVar11;
					thunk_FUN_180331db0(&pBVar3->ResourcesSpent,pCVar11);
					if (__this_00 == (BaseGridMgr_o *)0x0) goto LAB_180497600;
					BaseGridMgr__UpgradeBuilding(__this_00,pBVar9);
					pBVar3 = pBVar9->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180497600;
					BuildingInst__PlayPlacementSFX(pBVar3);
					__this_01 = AudioMgr_TypeInfo->static_fields->I;
					if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180497600;
					AudioMgr__PlayEvent(__this_01,"event:/base/building_upgrade_common",(UnityEngine_Transform_o *)0x0,1.0);
					pBVar3 = pBVar9->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_180497600;
					BuildingInst__PlayPlacementVFX(pBVar3);
					pSVar2 = __this_00->_multiSelectedBuildings;
					if (pSVar2 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180497600;
					bVar6 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar2,(Il2CppObject *)pBVar9,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
					if (bVar6) {
						pBVar4 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_180497600;
						if (pBVar4->CurState == 10) {
							aUStack_28[0].r = 1.0;
							aUStack_28[0].g = 0.9215686;
							aUStack_28[0].b = 0.01568628;
							aUStack_28[0].a = 1.0;
							BuildingObj__SetOutline(pBVar9,aUStack_28);
						}
					}
					fVar13 = MEC_Timing__WaitForSeconds(0.1);
					this->__2__current = fVar13;
					this->__1__state = 1;
					return true;
				}
				piVar1 = &this->_i_5__3;
				*piVar1 = *piVar1 + 1;
			} while( true );
		}
		this->__1__state = -1;
		pCVar11 = (Cost_o *)thunk_FUN_1802f0450(Cost_TypeInfo);
		Cost___ctor(pCVar11);
		index = 0;
		if (__this_00 != (BaseGridMgr_o *)0x0) {
			while (pSVar2 = __this_00->_multiSelectedBuildings,pSVar2 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				if (pSVar2->_size <= index) {
					if (pCVar11 != (Cost_o *)0x0) {
						Cost__Spend(pCVar11);
						pSVar2 = __this_00->_multiSelectedBuildings;
						__this_02 = (System_Collections_Generic_List_BuildingObj__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<BuildingObj>_TypeInfo);
						System_Collections_Generic_List<object>___ctor((System_Collections_Generic_List_object__o *)__this_02,(System_Collections_Generic_IEnumerable_T__o *)pSVar2,(MethodInfo_13DE5A0 *)Method_System_Collections_Generic_List<BuildingObj>__ctor__);
						this->_bList_5__2 = __this_02;
						thunk_FUN_180331db0(&this->_bList_5__2,__this_02);
						this->_i_5__3 = 0;
						goto LAB_1804973a7;
					}
					break;
				}
				iVar8 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
				if ((iVar8 == 0) || (*(BuildingInst_o **)(iVar8 + 0x20) == (BuildingInst_o *)0x0)) break;
				bVar6 = BuildingInst__CanBeUpgraded(*(BuildingInst_o **)(iVar8 + 0x20));
				if (bVar6) {
					if (*(BuildingInst_o **)(iVar8 + 0x20) == (BuildingInst_o *)0x0) break;
					pCVar10 = BuildingInst__GetUpgradeCost(*(BuildingInst_o **)(iVar8 + 0x20));
					pCVar11 = Cost__op_Addition(pCVar11,pCVar10);
				}
				index = index + 1;
			}
		}
	LAB_180497600:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
		return (bool)uVar7;
	LAB_1804975b0:
		pSVar2 = __this_00->_multiSelectedBuildings;
		if (pSVar2 == (System_Collections_Generic_List_BuildingObj__o *)0x0) goto LAB_180497600;
		if (pSVar2->_size <= iVar12) {
	LAB_1804975f3:
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		pBVar9 = (BuildingObj_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar12,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
		if (pBVar9 == (BuildingObj_o *)0x0) goto LAB_180497600;
		aUStack_28[0].r = 1.0;
		aUStack_28[0].g = 0.9215686;
		aUStack_28[0].b = 0.01568628;
		aUStack_28[0].a = 1.0;
		BuildingObj__SetOutline(pBVar9,aUStack_28);
		iVar12 = iVar12 + 1;
		goto LAB_1804975b0;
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
	// RVA: 0x497610 Offset: 0x496A10 VA: 0x180497610 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_RunUpgradeMultiple>d__138__System_Collections_IEnumerator_Reset(BaseGridMgr___RunUpgradeMultiple_d__138_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_RunUpgradeMultiple>d__138_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_WaitAndRefreshPlacePreviewColor>d__127 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 818
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18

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

	// RVA: 0x497650 Offset: 0x496A50 VA: 0x180497650 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_WaitAndRefreshPlacePreviewColor>d__127__MoveNext(BaseGridMgr___WaitAndRefreshPlacePreviewColor_d__127_o *this, MethodInfo *method)
		int iVar1;
		BaseGridMgr_o *__this_00;
		BuildingObj_o *pBVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;

		if (DAT_183442248 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442248 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BaseGridMgr_o *)0x0) goto LAB_18049777c;
			BaseGridMgr__RefreshPlacePreviewColor(__this_00);
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
			if (__this_00 == (BaseGridMgr_o *)0x0) goto LAB_18049777c;
		}
		pBVar2 = __this_00->_hoverBuilding;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pBVar2 = __this_00->_hoverBuilding;
			if (pBVar2 == (BuildingObj_o *)0x0) goto LAB_18049777c;
			if (pBVar2->_isMoving != false) goto LAB_180497746;
		}
		pBVar2 = __this_00->_placePreview;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			pBVar2 = __this_00->_placePreview;
			if (pBVar2 == (BuildingObj_o *)0x0) {
	LAB_18049777c:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
			if (pBVar2->_isMoving != false) {
	LAB_180497746:
				this->__1__state = 1;
				this->__2__current = 0.0;
				return true;
			}
		}
		BaseGridMgr__RefreshPlacePreviewColor(__this_00);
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
	// RVA: 0x497790 Offset: 0x496B90 VA: 0x180497790 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_WaitAndRefreshPlacePreviewColor>d__127__System_Collections_IEnumerator_Reset(BaseGridMgr___WaitAndRefreshPlacePreviewColor_d__127_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_WaitAndRefreshPlacePreviewColor>d__127_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_WaitAndTurnOffDrag>d__119 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 819
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18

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

	// RVA: 0x4977D0 Offset: 0x496BD0 VA: 0x1804977D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_WaitAndTurnOffDrag>d__119__MoveNext(BaseGridMgr___WaitAndTurnOffDrag_d__119_o *this, MethodInfo *method)
		int iVar1;
		BaseGridMgr_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			if (__this_00 == (BaseGridMgr_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			__this_00->_isDragging = false;
			BaseGridMgr__ClearMouseDown__ICF2(__this_00);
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
	// RVA: 0x497820 Offset: 0x496C20 VA: 0x180497820 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_WaitAndTurnOffDrag>d__119__System_Collections_IEnumerator_Reset(BaseGridMgr___WaitAndTurnOffDrag_d__119_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_WaitAndTurnOffDrag>d__119_System_Collections_IEnumerator_Reset__);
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
private sealed class BaseGridMgr.<_WaitForSwapsAndRefreshPlacePreviewColor>d__129 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 820
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BaseGridMgr <>4__this; // 0x18
	private bool <isMoving>5__2; // 0x20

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

	// RVA: 0x497860 Offset: 0x496C60 VA: 0x180497860 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129__MoveNext(BaseGridMgr___WaitForSwapsAndRefreshPlacePreviewColor_d__129_o *this, MethodInfo *method)
		int32_t *piVar1;
		int32_t length;
		BaseGridMgr_o *__this_00;
		System_Collections_Generic_List_BuildingObj__o *pSVar2;
		BuildingObj_o *pBVar3;
		System_Collections_Generic_List_BuildingObj__o *pSVar4;
		code *pcVar5;
		char cVar6;
		bool bVar7;
		undefined uVar8;
		Il2CppObject *item;
		UnityEngine_Object_o *x;
		int64_t iVar9;
		int iVar10;

		if (DAT_183442249 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442249 = '\x01';
		}
		iVar10 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar10 == 0) {
			iVar10 = 0;
			this->__1__state = -1;
			if (__this_00 != (BaseGridMgr_o *)0x0) {
				while (pSVar4 = __this_00->_activeSwapBuildings,pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					if (pSVar4->_size <= iVar10) {
						this->_isMoving_5__2 = true;
						cVar6 = this->_isMoving_5__2;
						goto LAB_1804979d1;
					}
					pSVar2 = __this_00->_waitingSwapBuildings;
					item = (Il2CppObject *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
					if (pSVar2 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
					bVar7 = System_Collections_Generic_List<object>__Contains((System_Collections_Generic_List_object__o *)pSVar2,item,(MethodInfo_13D1580 *)Method_System_Collections_Generic_List<BuildingObj>_Contains__);
					if (!bVar7) {
						pSVar4 = __this_00->_activeSwapBuildings;
						pSVar2 = __this_00->_waitingSwapBuildings;
						if ((pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,iVar10,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),pSVar2 == (System_Collections_Generic_List_BuildingObj__o *)0x0)) break;
						FUN_180001f30(pSVar2);
					}
					iVar10 = iVar10 + 1;
				}
			}
		}
		else {
			if ((iVar10 != 1) && (iVar10 != 2)) {
				return false;
			}
			this->__1__state = -1;
			cVar6 = this->_isMoving_5__2;
			if (__this_00 == (BaseGridMgr_o *)0x0) goto LAB_180497bbe;
	LAB_1804979d1:
			if (cVar6 == '\0') {
				pSVar4 = __this_00->_waitingSwapBuildings;
				if (pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
					length = pSVar4->_size;
					piVar1 = &pSVar4->_version;
					*piVar1 = *piVar1 + 1;
					pSVar4->_size = 0;
					if (0 < length) {
						System_Array__Clear((System_Array_o *)pSVar4->_items,0,length);
					}
					BaseGridMgr__RefreshPlacePreviewColor(__this_00);
					return false;
				}
				goto LAB_180497bbe;
			}
			pBVar3 = __this_00->_placePreview;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				pBVar3 = __this_00->_placePreview;
				if (pBVar3 == (BuildingObj_o *)0x0) goto LAB_180497bbe;
				if ((pBVar3->_isMoving != false) || (pBVar3->_isRotating != false)) goto LAB_180497a77;
			}
			pBVar3 = __this_00->_hoverBuilding;
			bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar3,(UnityEngine_Object_o *)0x0);
			if (bVar7) {
				pBVar3 = __this_00->_hoverBuilding;
				if (pBVar3 == (BuildingObj_o *)0x0) goto LAB_180497bbe;
				if ((pBVar3->_isMoving != false) || (pBVar3->_isRotating != false)) {
	LAB_180497a77:
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
			this->_isMoving_5__2 = false;
			while (pSVar4 = __this_00->_waitingSwapBuildings,pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) {
				if (pSVar4->_size < 1) goto LAB_180497b73;
				x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__);
				bVar7 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar7) {
					pSVar4 = __this_00->_waitingSwapBuildings;
					if ((pSVar4 != (System_Collections_Generic_List_BuildingObj__o *)0x0) && (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar9 != 0)) {
						if (*(char *)(iVar9 + 0xd8) == '\0') {
							pSVar4 = __this_00->_waitingSwapBuildings;
							if ((pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0) || (iVar9 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar4,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<BuildingObj>_get_Item__),iVar9 == 0)) break;
							if (*(char *)(iVar9 + 0xd9) == '\0') goto LAB_180497b50;
						}
						this->_isMoving_5__2 = true;
	LAB_180497b73:
						this->__1__state = 2;
						this->__2__current = 0.0;
						return true;
					}
					break;
				}
	LAB_180497b50:
				pSVar4 = __this_00->_waitingSwapBuildings;
				if (pSVar4 == (System_Collections_Generic_List_BuildingObj__o *)0x0) break;
				System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar4,0,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<BuildingObj>_RemoveAt__);
			}
		}
	LAB_180497bbe:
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
	// RVA: 0x497BD0 Offset: 0x496FD0 VA: 0x180497BD0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129__System_Collections_IEnumerator_Reset(BaseGridMgr___WaitForSwapsAndRefreshPlacePreviewColor_d__129_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BaseGridMgr_<_WaitForSwapsAndRefreshPlacePreviewColor>d__129_System_Collections_IEnumerator_Reset__);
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
