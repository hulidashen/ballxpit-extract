// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingObj（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildingObj : MonoBehaviour // TypeDefIndex: 858
{
	// Fields
	[OdinSerialize]
	public BuildingInst Inst; // 0x20
	public Transform MeshWrapper; // 0x28
	public BuildingMeshObj MeshObj; // 0x30
	public BaseScaffoldObj Scaffold; // 0x38
	private bool _isHover; // 0x40
	public Transform ColWrapper; // 0x48
	public Collider2D Col; // 0x50
	public BoxCollider2D BoxCol; // 0x58
	public CircleCollider2D CircleCol; // 0x60
	public PolygonCollider2D PolyCol; // 0x68
	private CoroutineHandle _curBounceAnim; // 0x70
	private CoroutineHandle _hitFlashAnim; // 0x74
	private bool _subscribed; // 0x78
	private CoroutineHandle _curRotAnim; // 0x7C
	private CoroutineHandle _curMoveAnim; // 0x80
	private Vector3 _defaultSpritePos; // 0x84
	private bool _isPreview; // 0x90
	public GameObject WrapperOverlay; // 0x98
	public Image ImgOverlayStatus; // 0xA0
	public Image ImgOverlayNotif; // 0xA8
	public RectTransform WrapperOverlayResources; // 0xB0
	public TextMeshProUGUI TxtOverlayResources; // 0xB8
	public Transform WrapperLauncherAim; // 0xC0
	public GameObject WrapperBldBar; // 0xC8
	public Image BldBarFill; // 0xD0
	private bool _isMoving; // 0xD8
	private bool _isRotating; // 0xD9
	private CoroutineHandle _updateAnim; // 0xDC
	private const float kBounceLen = 0.175;
	private const float kSqueezeScale = 0.0125;

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Awake()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x4BC0B0 Offset: 0x4BB4B0 VA: 0x1804BC0B0
	public void Init(BuildingInst b, bool isPreview)
	{
		// Ghidra: void BuildingObj__Init(BuildingObj_o *this, BuildingInst_o *b, bool isPreview, MethodInfo *method)
		float fVar1;
		float fVar2;
		float fVar3;
		MEC_CoroutineHandle_o MVar4;
		int iVar5;
		uint uVar6;
		PoolMgr_o *pPVar7;
		BuildingInst_o *pBVar8;
		UnityEngine_Transform_o *__this_00;
		InfoDB_o *pIVar9;
		BuildingInfo_array *pBVar10;
		BuildingInfo_o *pBVar11;
		BaseMgr_o *pBVar12;
		SaveMgr_o *pSVar13;
		DelegateUtl_ResourceEvent_o *a;
		BaseHoverPopup_o *__this_01;
		UnityEngine_Vector3_StaticFields *pUVar14;
		UnityEngine_Behaviour_o *__this_02;
		UnityEngine_Renderer_o *__this_03;
		InputMgr_o *pIVar15;
		BaseUI_o *pBVar16;
		CoolButton_o *pCVar17;
		BasePauseUI_o *__this_04;
		code *pcVar18;
		undefined8 uVar19;
		bool bVar20;
		UnityEngine_Transform_o *pUVar21;
		UnityEngine_Vector3_o *pUVar22;
		System_Action_o *pSVar23;
		DelegateUtl_NoArgsEvent_o *pDVar24;
		System_Delegate_o *b_00;
		BuildingMeshObj_o *pBVar25;
		UnityEngine_GameObject_o *pUVar26;
		Cost_o *__this_05;
		DelegateUtl_NoArgsEvent_o *pDVar27;
		int32_t iVar28;
		DelegateUtl_NoArgsEvent_o *pDVar29;
		undefined isOn;
		int32_t iVar30;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Color_o aUStack_68 [4];
		DelegateUtl_NoArgsEvent_o *pDVar31;

		if (DAT_183442392 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_BuildingObj_OnBaseStateChanged__);
			FUN_1802b54c0(&Method_BuildingObj_OnResourcesChanged__);
			FUN_1802b54c0(&Method_BuildingObj_UpdateWorkstationProgress__);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442392 = '\x01';
		}
		pBVar25 = this->MeshObj;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
		pDVar31 = (DelegateUtl_NoArgsEvent_o *)0x0;
		iVar30 = 0;
		if (bVar20) {
			pPVar7 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_1804bce4e;
			PoolMgr__RemoveBuildingMesh(pPVar7,this->MeshObj);
			this->MeshObj = (BuildingMeshObj_o *)0x0;
			thunk_FUN_180331db0(&this->MeshObj,0);
		}
		this->Inst = b;
		thunk_FUN_180331db0(&this->Inst,b);
		if (b == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
		b->Obj = this;
		thunk_FUN_180331db0(&b->Obj);
		bVar20 = DAT_183442396 == '\0';
		this->_isPreview = isPreview;
		this->_isMoving = false;
		uVar19._0_4_ = b->X;
		uVar19._4_4_ = b->Y;
		if (bVar20) {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442396 = '\x01';
		}
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_curMoveAnim._id;
		MEC_Timing__KillCoroutines(MVar4);
		pUVar21 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
		UStack_78.z = 0.0;
		UStack_78._0_8_ = uVar19;
		UnityEngine_Transform__set_position(pUVar21,&UStack_78);
		pBVar8 = this->Inst;
		this->_isMoving = false;
		if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
		iVar5 = pBVar8->Rotation;
		if (DAT_183442399 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442399 = '\x01';
		}
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_curRotAnim._id;
		MEC_Timing__KillCoroutines(MVar4);
		pUVar21 = this->MeshWrapper;
		if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
		UStack_78.x = 0.0;
		UStack_78.y = 0.0;
		UStack_78.z = (float)(iVar5 * -0x5a);
		UnityEngine_Transform__set_localEulerAngles(pUVar21,&UStack_78);
		pUVar21 = this->MeshWrapper;
		__this_00 = this->ColWrapper;
		if ((pUVar21 == (UnityEngine_Transform_o *)0x0) || (pUVar22 = UnityEngine_Transform__get_localEulerAngles((UnityEngine_Vector3_o *)aUStack_68,pUVar21),__this_00 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804bce4e;
		UStack_78.x = pUVar22->x;
		UStack_78.y = pUVar22->y;
		UStack_78.z = pUVar22->z;
		UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_78);
		BuildingObj__RefreshLayers(this);
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar9 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar9 == (InfoDB_o *)0x0) || (pBVar10 = pIVar9->Buildings, pBVar10 == (BuildingInfo_array *)0x0)) goto LAB_1804bce4e;
		uVar6 = b->Type;
		if (*(uint *)&pBVar10->max_length <= uVar6) {
	LAB_1804bce7e:
			FUN_1802b5700();
			pcVar18 = (code *)swi(3);
			(*pcVar18)();
			return;
		}
		pBVar11 = pBVar10->m_Items[(int)uVar6];
		this->_isHover = false;
		if (this->_subscribed == false) {
			pBVar12 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar12 == (BaseMgr_o *)0x0) goto LAB_1804bce4e;
			pDVar29 = pBVar12->OnStateChanged;
			pSVar23 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar23,(Il2CppObject *)this,(intptr_t)Method_BuildingObj_OnBaseStateChanged__);
			pDVar24 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar29,(System_Delegate_o *)pSVar23);
			pDVar29 = pDVar31;
			if (pDVar24 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pBVar12->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar27 = pDVar31;
				if (pDVar24->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar27 = pDVar24;
				}
				if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar24);
					pcVar18 = (code *)swi(3);
					(*pcVar18)();
					return;
				}
				pBVar12->OnStateChanged = pDVar27;
				if (pDVar24->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar29 = pDVar24;
				}
				if (pDVar29 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar24,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar18 = (code *)swi(3);
					(*pcVar18)();
					return;
				}
			}
			thunk_FUN_180331db0(&pBVar12->OnStateChanged,pDVar29);
			pSVar13 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar13 == (SaveMgr_o *)0x0) goto LAB_1804bce4e;
			a = pSVar13->OnResourcesChanged;
			b_00 = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
			System_Action<int>___ctor__ICF43();
			pDVar24 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,b_00);
			pDVar29 = pDVar31;
			if (pDVar24 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pSVar13->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
			}
			else {
				pDVar27 = pDVar31;
				if ((DelegateUtl_ResourceEvent_c *)pDVar24->klass == DelegateUtl_ResourceEvent_TypeInfo) {
					pDVar27 = pDVar24;
				}
				if (pDVar27 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar24);
					pcVar18 = (code *)swi(3);
					(*pcVar18)();
					return;
				}
				pSVar13->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar27;
				if ((DelegateUtl_ResourceEvent_c *)pDVar24->klass == DelegateUtl_ResourceEvent_TypeInfo) {
					pDVar29 = pDVar24;
				}
				if (pDVar29 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar24,DelegateUtl_ResourceEvent_TypeInfo);
					pcVar18 = (code *)swi(3);
					(*pcVar18)();
					return;
				}
			}
			thunk_FUN_180331db0(&pSVar13->OnResourcesChanged,pDVar29);
			this->_subscribed = true;
		}
		__this_01 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_01 == (BaseHoverPopup_o *)0x0) goto LAB_1804bce4e;
		BaseHoverPopup__RefreshBuildingPopup(__this_01,this);
		BuildingObj__RefreshCollider(this,true);
		MVar4._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(MVar4);
		if (pBVar11 == (BuildingInfo_o *)0x0) goto LAB_1804bce4e;
		if (DAT_183442338 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442338 = '\x01';
		}
		pBVar25 = pBVar11->MeshPrefab;
		bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
		if (bVar20) {
			pPVar7 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar7 == (PoolMgr_o *)0x0) goto LAB_1804bce4e;
			pBVar25 = PoolMgr__CreateBuildingMesh(pPVar7,this);
			this->MeshObj = pBVar25;
			thunk_FUN_180331db0(&this->MeshObj);
			pBVar25 = this->MeshObj;
			if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
			fVar1 = pBVar25->OverlayOffset.y;
			fVar2 = pBVar25->OverlayOffset.x;
			fVar3 = pBVar25->OverlayOffset.z;
			pUVar26 = this->WrapperOverlay;
			if (pUVar26 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804bce4e;
			if (fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3 == 0.0) {
				pUVar21 = UnityEngine_GameObject__get_transform(pUVar26);
				if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
				UStack_78.z = -1.337;
				UStack_78.x = 0.0;
				UStack_78.y = 0.477;
			}
			else {
				pUVar21 = UnityEngine_GameObject__get_transform(pUVar26);
				pBVar25 = this->MeshObj;
				if ((pBVar25 == (BuildingMeshObj_o *)0x0) || (pUVar21 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804bce4e;
				UStack_78.x = pBVar25->OverlayOffset.x;
				UStack_78.y = pBVar25->OverlayOffset.y;
				UStack_78.z = pBVar25->OverlayOffset.z;
			}
			UnityEngine_Transform__set_localPosition(pUVar21,&UStack_78);
			if (isPreview) {
				pBVar25 = this->MeshObj;
				if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				pUVar21 = pBVar25->WrapperGroundSurrounding;
				bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar21,(UnityEngine_Object_o *)0x0);
				if (bVar20) {
					pBVar25 = this->MeshObj;
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
					pUVar21 = pBVar25->WrapperGroundSurrounding;
					if (DAT_183441b81 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441b81 = '\x01';
					}
					pUVar14 = UnityEngine_Vector3_TypeInfo->static_fields;
					if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
					UStack_78.x = (pUVar14->zeroVector).x;
					UStack_78.y = (pUVar14->zeroVector).y;
					UStack_78.z = (pUVar14->zeroVector).z;
					UnityEngine_Transform__set_localScale(pUVar21,&UStack_78);
				}
			}
		}
		if (this->_isPreview == false) {
			pBVar8 = this->Inst;
			if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
			if ((pBVar8->CurState == 2) || (pBVar8->CurState == 1)) {
				pBVar25 = this->MeshObj;
				if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				iVar28 = 2;
			}
			else {
				pBVar25 = this->MeshObj;
				iVar28 = iVar30;
				if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
			}
			BuildingMeshObj__SetMaterial(pBVar25,iVar28);
			pBVar8 = this->Inst;
			if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
			iVar28 = pBVar8->Type;
			bVar20 = BuildingUtl__IsWorkstation(iVar28);
			if (bVar20) {
				pSVar23 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34(pSVar23,(Il2CppObject *)this,(intptr_t)Method_BuildingObj_UpdateWorkstationProgress__);
				MECUtl__RunEmulateUpdate(pSVar23,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
			}
		}
		else {
			pBVar25 = this->MeshObj;
			if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
			BuildingMeshObj__SetMaterial(pBVar25,2);
			if (DAT_183442393 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442393 = '\x01';
			}
			pBVar25 = this->MeshObj;
			bVar20 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar25,(UnityEngine_Object_o *)0x0);
			if (bVar20) {
				pBVar25 = this->MeshObj;
				if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				aUStack_68[0].r = 1.0;
				aUStack_68[0].g = 1.0;
				aUStack_68[0].b = 1.0;
				aUStack_68[0].a = 1.0;
				BuildingMeshObj__SetOutline(pBVar25,aUStack_68);
			}
			__this_02 = (UnityEngine_Behaviour_o *)this->Col;
			if (__this_02 == (UnityEngine_Behaviour_o *)0x0) goto LAB_1804bce4e;
			UnityEngine_Behaviour__set_enabled(__this_02,false);
		}
		if (DAT_1834423a0 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BasePauseUI_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834423a0 = '\x01';
		}
		if (this->Inst != (BuildingInst_o *)0x0) {
			pBVar8 = this->Inst;
			if (DAT_183442340 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183442340 = '\x01';
			}
			pIVar9 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar9 == (InfoDB_o *)0x0) || (pBVar10 = pIVar9->Buildings, pBVar10 == (BuildingInfo_array *)0x0)) goto LAB_1804bce4e;
			uVar6 = pBVar8->Type;
			if (*(uint *)&pBVar10->max_length <= uVar6) goto LAB_1804bce7e;
			pBVar11 = pBVar10->m_Items[(int)uVar6];
			pBVar25 = this->MeshObj;
			if ((pBVar25 == (BuildingMeshObj_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar25),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804bce4e;
			UnityEngine_GameObject__SetActive(pUVar26,true);
			pBVar25 = this->MeshObj;
			if ((pBVar25 == (BuildingMeshObj_o *)0x0) || (__this_03 = (UnityEngine_Renderer_o *)pBVar25->BldMesh,__this_03 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1804bce4e;
			UnityEngine_Renderer__set_enabled(__this_03,true);
			pIVar15 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar15 == (InputMgr_o *)0x0) goto LAB_1804bce4e;
			bVar20 = InputMgr__IsBtnHeld(pIVar15,0x10);
			if (bVar20) {
	LAB_1804bca81:
				pBVar8 = this->Inst;
				if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
				bVar20 = BuildingInst__CanBeUpgraded(pBVar8);
				if (!bVar20) goto LAB_1804bcb2e;
				pBVar12 = BaseMgr_TypeInfo->static_fields->I;
				if (pBVar12 == (BaseMgr_o *)0x0) goto LAB_1804bce4e;
				if ((pBVar12->CurState != 0) && (pBVar12->CurState != 10)) goto LAB_1804bcb2e;
				__this_04 = BasePauseUI_TypeInfo->static_fields->I;
				if (__this_04 == (BasePauseUI_o *)0x0) goto LAB_1804bce4e;
				bVar20 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_04);
				if (bVar20) goto LAB_1804bcb2e;
				pBVar8 = this->Inst;
				if ((pBVar8 == (BuildingInst_o *)0x0) || (__this_05 = BuildingInst__GetUpgradeCost(pBVar8),__this_05 == (Cost_o *)0x0)) goto LAB_1804bce4e;
				bVar20 = Cost__CanAfford(__this_05);
				pBVar25 = this->MeshObj;
				if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				if (bVar20) goto LAB_1804bcbc9;
				iVar30 = 6;
			}
			else {
				pBVar16 = BaseUI_TypeInfo->static_fields->I;
				if ((pBVar16 == (BaseUI_o *)0x0) || (pCVar17 = pBVar16->BtnShowUpgradeable, pCVar17 == (CoolButton_o *)0x0)) goto LAB_1804bce4e;
				if (pCVar17->_btnState == 1) goto LAB_1804bca81;
	LAB_1804bcb2e:
				pIVar15 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar15 == (InputMgr_o *)0x0) goto LAB_1804bce4e;
				bVar20 = InputMgr__IsBtnHeld(pIVar15,0x11);
				if (bVar20) {
					pBVar8 = this->Inst;
					if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
					bVar20 = BuildingInst__CanBeUpgraded(pBVar8);
					if (!bVar20) {
						pBVar8 = this->Inst;
						if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
						if (pBVar8->CurState == 0) {
							pBVar12 = BaseMgr_TypeInfo->static_fields->I;
							if (pBVar12 == (BaseMgr_o *)0x0) goto LAB_1804bce4e;
							if (pBVar12->CurState == 0) {
								pBVar25 = this->MeshObj;
								if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
	LAB_1804bcbc9:
								iVar30 = 5;
								goto LAB_1804bcc0d;
							}
						}
					}
				}
				pBVar8 = this->Inst;
				if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
				if ((pBVar8->CurState == 1) || (pBVar8->CurState == 2)) {
					pBVar25 = this->MeshObj;
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
					iVar30 = 3;
				}
				else {
					pBVar25 = this->MeshObj;
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				}
			}
	LAB_1804bcc0d:
			BuildingMeshObj__SetMaterial(pBVar25,iVar30);
			if (pBVar11 == (BuildingInfo_o *)0x0) goto LAB_1804bce4e;
			iVar30 = pBVar11->Type;
			bVar20 = BuildingUtl__IsResource(iVar30);
			if (bVar20) {
				pBVar25 = this->MeshObj;
				if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				(*(pBVar25->klass->vtable)._4_Init.methodPtr)();
				if (isPreview) {
					pBVar25 = this->MeshObj;
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
					aUStack_68[0].r = 1.0;
					aUStack_68[0].g = 1.0;
					aUStack_68[0].b = 1.0;
					aUStack_68[0].a = 1.0;
					BuildingMeshObj__SetOutline(pBVar25,aUStack_68);
				}
				BuildingObj__RefreshLayers(this);
			}
			pBVar8 = this->Inst;
			if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
			iVar30 = pBVar8->Type;
			bVar20 = BuildingUtl__IsResource(iVar30);
			if (!bVar20) {
				pBVar8 = this->Inst;
				if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
				pBVar25 = this->MeshObj;
				if (pBVar8->CurState == 2) {
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
					(*(pBVar25->klass->vtable)._5_SetLvl.methodPtr)();
					pBVar25 = this->MeshObj;
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
					isOn = false;
				}
				else {
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
					(*(pBVar25->klass->vtable)._5_SetLvl.methodPtr)(pBVar25,(ulonglong)(uint)pBVar8->UpgradeLvl);
					pBVar8 = this->Inst;
					if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
					if (pBVar8->CurState == 0) {
						pDVar31 = (DelegateUtl_NoArgsEvent_o *)(ulonglong)(isPreview ^ 1);
					}
					isOn = SUB81(pDVar31,0);
					pBVar25 = this->MeshObj;
					if (pBVar25 == (BuildingMeshObj_o *)0x0) goto LAB_1804bce4e;
				}
				BuildingMeshObj__SetVFXEnabled(pBVar25,(bool)isOn);
			}
		}
		pUVar26 = this->WrapperBldBar;
		if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
			if (b->Type == 0x69) {
				pUVar21 = UnityEngine_GameObject__get_transform(pUVar26);
				if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
				UStack_78.z = -2.549;
			}
			else {
				pUVar21 = UnityEngine_GameObject__get_transform(pUVar26);
				if (pUVar21 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bce4e;
				UStack_78.z = 0.0;
			}
			UStack_78.x = 0.0;
			UStack_78.y = 2.89;
			UnityEngine_Transform__set_localPosition(pUVar21,&UStack_78);
			BuildingObj__RefreshStatusIcon(this);
			if (!isPreview) {
				pBVar8 = this->Inst;
				if (pBVar8 == (BuildingInst_o *)0x0) goto LAB_1804bce4e;
				if ((pBVar8->CurState == 1) || (pBVar8->CurState == 2)) {
					BuildingObj__InitScaffold(this,false);
				}
			}
			return;
		}
	LAB_1804bce4e:
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		(*pcVar18)();
		return;
	}

	// RVA: 0x4BBE10 Offset: 0x4BB210 VA: 0x1804BBE10
	public bool HasMesh()
	{
		// Ghidra: bool BuildingObj__HasMesh(BuildingObj_o *this, MethodInfo *method)
		BuildingMeshObj_o *x;
		bool bVar1;

		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		x = this->MeshObj;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		return bVar1;
	}

	// RVA: 0x4BF2E0 Offset: 0x4BE6E0 VA: 0x1804BF2E0
	public void SetOutline(Color c)
	{
		// Ghidra: void BuildingObj__SetOutline(BuildingObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		BuildingMeshObj_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Color_o UStack_18;

		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		pBVar1 = this->MeshObj;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pBVar1 = this->MeshObj;
			if (pBVar1 == (BuildingMeshObj_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			UStack_18.r = c->r;
			UStack_18.g = c->g;
			UStack_18.b = c->b;
			UStack_18.a = c->a;
			BuildingMeshObj__SetOutline(pBVar1,&UStack_18);
		}
		return;
	}

	// RVA: 0x4BB9A0 Offset: 0x4BADA0 VA: 0x1804BB9A0
	public void ClearOutline()
	{
		// Ghidra: void BuildingObj__ClearOutline(BuildingObj_o *this, MethodInfo *method)
		BuildingMeshObj_o *pBVar1;
		SelectionOutlineObj_o *pSVar2;
		UnityEngine_Component_o *__this_00;
		UnityEngine_Behaviour_o *__this_01;
		code *pcVar3;
		bool bVar4;
		SelectionOutlineObj_array *pSVar5;
		UnityEngine_GameObject_o *__this_02;
		uint uVar6;
		longlong lVar7;

		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		pBVar1 = this->MeshObj;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar4) {
			return;
		}
		pBVar1 = this->MeshObj;
		if (pBVar1 != (BuildingMeshObj_o *)0x0) {
			if (DAT_183442370 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442370 = '\x01';
			}
			pSVar2 = pBVar1->OutlineObj;
			if (pSVar2 != (SelectionOutlineObj_o *)0x0) {
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar2,false);
				pSVar2 = pBVar1->PlatformOutline;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pSVar2,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pSVar2 = pBVar1->PlatformOutline;
					if (pSVar2 == (SelectionOutlineObj_o *)0x0) goto LAB_1804bbb0f;
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pSVar2,false);
				}
				pSVar5 = pBVar1->ExtraOutlineObjs;
				uVar6 = 0;
				if (pSVar5 != (SelectionOutlineObj_array *)0x0) {
					lVar7 = 0x20;
					do {
						if (*(int *)&pSVar5->max_length <= (int)uVar6) {
							return;
						}
						pSVar5 = pBVar1->ExtraOutlineObjs;
						if (pSVar5 == (SelectionOutlineObj_array *)0x0) break;
						if (*(uint *)&pSVar5->max_length <= uVar6) {
	LAB_1804bbb15:
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						__this_00 = *(UnityEngine_Component_o **)((longlong)pSVar5->m_Items + lVar7 + -0x20);
						if ((__this_00 == (UnityEngine_Component_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject(__this_00),__this_02 == (UnityEngine_GameObject_o *)0x0)) break;
						bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_02);
						if (bVar4) {
							pSVar5 = pBVar1->ExtraOutlineObjs;
							if (pSVar5 == (SelectionOutlineObj_array *)0x0) break;
							if (*(uint *)&pSVar5->max_length <= uVar6) goto LAB_1804bbb15;
							__this_01 = *(UnityEngine_Behaviour_o **)((longlong)pSVar5->m_Items + lVar7 + -0x20);
							if (__this_01 == (UnityEngine_Behaviour_o *)0x0) break;
							UnityEngine_Behaviour__set_enabled(__this_01,false);
						}
						pSVar5 = pBVar1->ExtraOutlineObjs;
						uVar6 = uVar6 + 1;
						lVar7 = lVar7 + 8;
					} while (pSVar5 != (SelectionOutlineObj_array *)0x0);
				}
			}
		}
	LAB_1804bbb0f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4BEF10 Offset: 0x4BE310 VA: 0x1804BEF10
	public void SetColor(Color c)
	{
		// Ghidra: void BuildingObj__SetColor(BuildingObj_o *this, UnityEngine_Color_o *c, MethodInfo *method)
		BuildingMeshObj_o *pBVar1;
		UnityEngine_Renderer_o *pUVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float value;
		bool bVar7;
		UnityEngine_Material_o *pUVar8;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		pBVar1 = this->MeshObj;
		bVar7 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar7) {
			return;
		}
		pBVar1 = this->MeshObj;
		fVar4 = c->r;
		fVar5 = c->g;
		fVar6 = c->b;
		value = c->a;
		if (pBVar1 != (BuildingMeshObj_o *)0x0) {
			if (DAT_18344236e == '\0') {
				FUN_1802b54c0(&StringLiteral_13780/*"_Alpha"*/);
				FUN_1802b54c0(&StringLiteral_15271/*"_OverlayColor"*/);
				DAT_18344236e = '\x01';
			}
			pUVar2 = (UnityEngine_Renderer_o *)pBVar1->BldMesh;
			if ((pUVar2 != (UnityEngine_Renderer_o *)0x0) && (pUVar8 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar2),aUStack_28[0].r = fVar4, aUStack_28[0].g = fVar5,aUStack_28[0].b = fVar6, aUStack_28[0].a = value,pUVar8 != (UnityEngine_Material_o *)0x0)) {
				UnityEngine_Material__SetColor(pUVar8,"_OverlayColor",aUStack_28);
				pUVar2 = (UnityEngine_Renderer_o *)pBVar1->BldMesh;
				if ((pUVar2 != (UnityEngine_Renderer_o *)0x0) && (pUVar8 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar2),pUVar8 != (UnityEngine_Material_o *)0x0)) {
					UnityEngine_Material__SetFloat(pUVar8,"_Alpha",value);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4BF500 Offset: 0x4BE900 VA: 0x1804BF500
	private void UpdateWorkstationProgress()
	{
		// Ghidra: void BuildingObj__UpdateWorkstationProgress(BuildingObj_o *this, MethodInfo *method)
		int iVar1;
		BaseMgr_o *pBVar2;
		BuildingInst_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		code *pcVar3;
		int32_t iVar4;
		float value;

		if (DAT_183442394 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_183442394 = '\x01';
		}
		pBVar2 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar2 != (BaseMgr_o *)0x0) {
			if (pBVar2->CurState == 0) {
				__this_00 = this->Inst;
				if (__this_00 == (BuildingInst_o *)0x0) goto LAB_1804bf5c4;
				if ((-1 < __this_00->WorkerChar) && ((uint)__this_00->WorkerChar < 0x1f)) {
					iVar1 = __this_00->CurTaskSecs;
					__this_01 = this->BldBarFill;
					iVar4 = BuildingInst__GetTaskTgtSecs(__this_00);
					value = (float)iVar1 / (float)iVar4;
					if (value < 0.0) {
						value = 0.0;
					}
					else if (1.0 < value) {
						value = 1.0;
					}
					if (__this_01 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804bf5c4;
					UnityEngine_UI_Image__set_fillAmount(__this_01,value);
				}
			}
			return;
		}
	LAB_1804bf5c4:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4BD680 Offset: 0x4BCA80 VA: 0x1804BD680
	public void RefreshLayers()
	{
		// Ghidra: void BuildingObj__RefreshLayers(BuildingObj_o *this, MethodInfo *method)
		BuildingInst_o *pBVar1;
		UnityEngine_Transform_o *__this_00;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		UnityEngine_GameObject_o *pUVar5;
		UnityEngine_GameObject_o *__this_01;
		ColMgr_o *__this_02;

		if (DAT_183442395 == '\0') {
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&ColMgr_TypeInfo);
			DAT_183442395 = '\x01';
		}
		pBVar1 = this->Inst;
		if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
		iVar4 = pBVar1->Type;
		bVar3 = BuildingUtl__IsResource(iVar4);
		if (bVar3) {
			pBVar1 = this->Inst;
			if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
			bVar3 = BuildingInst__CanHarvest(pBVar1);
			if (bVar3) goto LAB_1804bd749;
			pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_02 = ColMgr_TypeInfo->static_fields->I;
			if (__this_02 == (ColMgr_o *)0x0) goto LAB_1804bd896;
			iVar4 = 3;
		}
		else {
	LAB_1804bd749:
			pBVar1 = this->Inst;
			if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
			iVar4 = pBVar1->Type;
			iVar4 = BuildingUtl__GetResourceType(iVar4);
			if (iVar4 != 1) {
				pBVar1 = this->Inst;
				if (pBVar1 == (BuildingInst_o *)0x0) goto LAB_1804bd896;
				iVar4 = pBVar1->Type;
				bVar3 = BuildingUtl__IsRoad(iVar4);
				if (!bVar3) {
					pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
					__this_02 = ColMgr_TypeInfo->static_fields->I;
					if (__this_02 == (ColMgr_o *)0x0) goto LAB_1804bd896;
					iVar4 = 1;
					goto LAB_1804bd834;
				}
			}
			pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			__this_02 = ColMgr_TypeInfo->static_fields->I;
			if (__this_02 == (ColMgr_o *)0x0) goto LAB_1804bd896;
			iVar4 = 2;
		}
	LAB_1804bd834:
		iVar4 = ColMgr__GetGameLayer(__this_02,iVar4);
		if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__set_layer(pUVar5,iVar4);
			__this_00 = this->ColWrapper;
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar5 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
				__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				if ((__this_01 != (UnityEngine_GameObject_o *)0x0) && (iVar4 = UnityEngine_GameObject__get_layer(__this_01),pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__set_layer(pUVar5,iVar4);
					return;
				}
			}
		}
	LAB_1804bd896:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4BF370 Offset: 0x4BE770 VA: 0x1804BF370
	public void SetPos(Vector3 pos)
	{
		// Ghidra: void BuildingObj__SetPos(BuildingObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442396 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442396 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curMoveAnim._id;
		MEC_Timing__KillCoroutines(handle);
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_Transform_o *)0x0) {
			UStack_18.z = pos->z;
			UStack_18.x = pos->x;
			UStack_18.y = pos->y;
			UnityEngine_Transform__set_position(__this_00,&UStack_18);
			this->_isMoving = false;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4BCEB0 Offset: 0x4BC2B0 VA: 0x1804BCEB0
	public void MoveToPos(Vector3 pos)
	{
		// Ghidra: void BuildingObj__MoveToPos(BuildingObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		BuildingInst_o *__this_00;
		code *pcVar2;
		MEC_CoroutineHandle_o MVar3;
		Joint2D_o *__this_01;

		if (DAT_183442397 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442397 = '\x01';
		}
		MVar3._id = (MEC_CoroutineHandle_Fields)this->_curMoveAnim._id;
		MEC_Timing__KillCoroutines(MVar3);
		if (DAT_183442398 == '\0') {
			FUN_1802b54c0(&BuildingObj_<_MoveToPos>d__38_TypeInfo);
			DAT_183442398 = '\x01';
		}
		__this_01 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToPos>d__38_TypeInfo);
		Joint2D___ctor__ICF601(__this_01,0);
		if (__this_01 != (Joint2D_o *)0x0) {
			__this_01->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_01->gameObject);
			fVar1 = pos->z;
			__this_01->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&pos->fields;
			*(float *)&__this_01->fixedJoint2D = fVar1;
			MVar3 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_01);
			__this_00 = this->Inst;
			this->_curMoveAnim._id = (int32_t)MVar3._id;
			if (__this_00 != (BuildingInst_o *)0x0) {
				BuildingInst__PlayHoverSFX(__this_00);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(BuildingObj.<_MoveToPos>d__38))]
	// RVA: 0x4BF5D0 Offset: 0x4BE9D0 VA: 0x1804BF5D0
	private IEnumerator<float> _MoveToPos(Vector3 pos)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BuildingObj___MoveToPos(BuildingObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar3;

		if (DAT_183442398 == '\0') {
			FUN_1802b54c0(&BuildingObj_<_MoveToPos>d__38_TypeInfo);
			DAT_183442398 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToPos>d__38_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			fVar1 = pos->z;
			__this_00->distanceJoint2D = *(UnityEngine_DistanceJoint2D_o **)&pos->fields;
			*(float *)&__this_00->fixedJoint2D = fVar1;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x4BCE90 Offset: 0x4BC290 VA: 0x1804BCE90
	public bool IsMoving()
	{
		// Ghidra: bool BuildingObj__IsMoving__ICF3(BuildingObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isMoving;
	}

	// RVA: 0x4BCEA0 Offset: 0x4BC2A0 VA: 0x1804BCEA0
	public bool IsRotating()
	{
		// Ghidra: bool BuildingObj__IsRotating(BuildingObj_o *this, MethodInfo *method)
		return this->_isRotating;
	}

	// RVA: 0x4BBC30 Offset: 0x4BB030 VA: 0x1804BBC30
	public Vector3 GetDefaultEulerAngles()
	{
		// Ghidra: UnityEngine_Vector3_o * BuildingObj__GetDefaultEulerAngles(UnityEngine_Vector3_o *__return_storage_ptr__, BuildingObj_o *this, MethodInfo *method)
		int iVar1;
		BuildingInst_o *pBVar2;
		code *pcVar3;
		UnityEngine_Vector3_o *pUVar4;

		pBVar2 = this->Inst;
		if (pBVar2 != (BuildingInst_o *)0x0) {
			iVar1 = pBVar2->Rotation;
			__return_storage_ptr__->x = 0.0;
			__return_storage_ptr__->y = 0.0;
			__return_storage_ptr__->z = (float)(iVar1 * -0x5a);
			return __return_storage_ptr__;
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pUVar4 = (UnityEngine_Vector3_o *)(*pcVar3)();
		return pUVar4;
	}

	// RVA: 0x4BF420 Offset: 0x4BE820 VA: 0x1804BF420
	public void SetRot(int rot)
	{
		// Ghidra: void BuildingObj__SetRot(BuildingObj_o *this, int32_t rot, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		UnityEngine_Transform_o *pUVar1;
		UnityEngine_Transform_o *__this_00;
		code *pcVar2;
		UnityEngine_Vector3_o *pUVar3;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_183442399 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442399 = '\x01';
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curRotAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pUVar1 = this->MeshWrapper;
		if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
			UStack_28.x = 0.0;
			UStack_28.y = 0.0;
			UStack_28.z = (float)(rot * -0x5a);
			UnityEngine_Transform__set_localEulerAngles(pUVar1,&UStack_28);
			pUVar1 = this->MeshWrapper;
			__this_00 = this->ColWrapper;
			if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
				pUVar3 = UnityEngine_Transform__get_localEulerAngles(&UStack_18,pUVar1);
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					UStack_28.x = pUVar3->x;
					UStack_28.y = pUVar3->y;
					UStack_28.z = pUVar3->z;
					UnityEngine_Transform__set_localEulerAngles(__this_00,&UStack_28);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4BCFA0 Offset: 0x4BC3A0 VA: 0x1804BCFA0
	public void MoveToRot(int rot)
	{
		// Ghidra: void BuildingObj__MoveToRot(BuildingObj_o *this, int32_t rot, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;

		if (DAT_18344239a == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344239a = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curRotAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_18344239b == '\0') {
			FUN_1802b54c0(&BuildingObj_<_MoveToRot>d__44_TypeInfo);
			DAT_18344239b = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToRot>d__44_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject);
			*(int32_t *)&__this_00->distanceJoint2D = rot;
			MVar2 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)__this_00);
			this->_curRotAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(BuildingObj.<_MoveToRot>d__44))]
	// RVA: 0x4BF660 Offset: 0x4BEA60 VA: 0x1804BF660
	private IEnumerator<float> _MoveToRot(int rot)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BuildingObj___MoveToRot(BuildingObj_o *this, int32_t rot, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;

		if (DAT_18344239b == '\0') {
			FUN_1802b54c0(&BuildingObj_<_MoveToRot>d__44_TypeInfo);
			DAT_18344239b = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_MoveToRot>d__44_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->gameObject = (UnityEngine_GameObject_o *)this;
			thunk_FUN_180331db0(&__this_00->gameObject,this);
			*(int32_t *)&__this_00->distanceJoint2D = rot;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4BE980 Offset: 0x4BDD80 VA: 0x1804BE980
	public void RunHarvestFX(bool isDepleted)
	{
		// Ghidra: void BuildingObj__RunHarvestFX(BuildingObj_o *this, bool isDepleted, MethodInfo *method)
		BuildingInst_o *pBVar1;
		AudioMgr_o *__this_00;
		code *pcVar2;
		int32_t iVar3;
		UnityEngine_Transform_o *pUVar4;
		UnityEngine_Vector3_o *pUVar5;
		int t;
		FXMgr_o *__this_01;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (DAT_18344239c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&FXMgr_TypeInfo);
			DAT_18344239c = '\x01';
		}
		pBVar1 = this->Inst;
		if (pBVar1 == (BuildingInst_o *)0x0) {
	LAB_1804bebed:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		iVar3 = pBVar1->Type;
		iVar3 = BuildingUtl__GetResourceType(iVar3);
		if (iVar3 == 1) {
			if (!isDepleted) {
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1804bebed;
				AudioMgr__PlayEvent(__this_00,3,pUVar4,1.0);
			}
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar4 == (UnityEngine_Transform_o *)0x0) || (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4),__this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
			UStack_28.x = pUVar5->x;
			UStack_28.y = pUVar5->y;
			t = 0x14;
			UStack_28.z = pUVar5->z;
			iVar3 = 6;
		}
		else if (iVar3 == 2) {
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar4 == (UnityEngine_Transform_o *)0x0) || (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4),__this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
			UStack_28.x = pUVar5->x;
			UStack_28.y = pUVar5->y;
			t = 0x15;
			UStack_28.z = pUVar5->z;
			iVar3 = 7;
		}
		else {
			if (iVar3 != 3) {
				if (iVar3 != 4) {
					return;
				}
				__this_01 = FXMgr_TypeInfo->static_fields->I;
				pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if ((pUVar4 == (UnityEngine_Transform_o *)0x0) || (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4),__this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
				UStack_28.x = pUVar5->x;
				UStack_28.y = pUVar5->y;
				UStack_28.z = pUVar5->z;
				t = isDepleted + 0x44;
				goto LAB_1804bebc7;
			}
			__this_01 = FXMgr_TypeInfo->static_fields->I;
			pUVar4 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if ((pUVar4 == (UnityEngine_Transform_o *)0x0) || (pUVar5 = UnityEngine_Transform__get_position(&UStack_18,pUVar4),__this_01 == (FXMgr_o *)0x0)) goto LAB_1804bebed;
			UStack_28.x = pUVar5->x;
			UStack_28.y = pUVar5->y;
			t = 0x16;
			UStack_28.z = pUVar5->z;
			iVar3 = 8;
		}
		if (!isDepleted) {
			t = iVar3;
		}
	LAB_1804bebc7:
		FXMgr__CreatePartSys(__this_01,t,&UStack_28);
		return;
	}

	// RVA: 0x4BD310 Offset: 0x4BC710 VA: 0x1804BD310
	public void RefreshCollider(bool isInitial)
	{
		// Ghidra: void BuildingObj__RefreshCollider(BuildingObj_o *this, bool isInitial, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		BaseGridMgr_o *pBVar2;
		BuildingInst_o *pBVar3;
		InfoDB_o *pIVar4;
		BuildingInfo_array *pBVar5;
		UnityEngine_Behaviour_o *pUVar6;
		BuildingInfo_o *pBVar7;
		UnityEngine_PolygonCollider2D_o *__this_00;
		UnityEngine_Collider2D_o *pUVar8;
		UnityEngine_CircleCollider2D_o *__this_01;
		UnityEngine_BoxCollider2D_o *__this_02;
		UnityEngine_Vector2Int_Fields v;
		code *pcVar9;
		int32_t iVar10;
		UnityEngine_Vector2_o UVar11;
		UnityEngine_Vector2_Fields vec;
		MethodInfo *method_00;
		float x;

		if (DAT_18344239d == '\0') {
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			DAT_18344239d = '\x01';
		}
		if (!isInitial) {
			pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
			if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804bd670;
			BaseGridMgr__DeregisterBuilding(pBVar2,this);
		}
		pBVar3 = this->Inst;
		if (pBVar3 != (BuildingInst_o *)0x0) {
			if (DAT_183442340 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183442340 = '\x01';
			}
			pIVar4 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar4 != (InfoDB_o *)0x0) && (pBVar5 = pIVar4->Buildings, pBVar5 != (BuildingInfo_array *)0x0)) {
				uVar1 = pBVar3->Type;
				if (*(uint *)&pBVar5->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar9 = (code *)swi(3);
					(*pcVar9)();
					return;
				}
				pUVar6 = (UnityEngine_Behaviour_o *)this->BoxCol;
				pBVar7 = pBVar5->m_Items[(int)uVar1];
				if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
					UnityEngine_Behaviour__set_enabled(pUVar6,false);
					pUVar6 = (UnityEngine_Behaviour_o *)this->CircleCol;
					if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
						UnityEngine_Behaviour__set_enabled(pUVar6,false);
						pUVar6 = (UnityEngine_Behaviour_o *)this->PolyCol;
						if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
							UnityEngine_Behaviour__set_enabled(pUVar6,false);
							if (pBVar7 != (BuildingInfo_o *)0x0) {
								if (pBVar7->ColType == 0) {
									this->Col = (UnityEngine_Collider2D_o *)this->BoxCol;
									thunk_FUN_180331db0(&this->Col);
									iVar10 = pBVar7->Type;
									iVar10 = BuildingUtl__GetResourceType(iVar10);
									__this_02 = this->BoxCol;
									v = pBVar7->TileSize.fields;
									if (iVar10 == 1) {
										vec = (UnityEngine_Vector2_Fields) Mathk__ToVector2((UnityEngine_Vector2Int_o)v);
										x = 0.9;
									}
									else {
										vec = (UnityEngine_Vector2_Fields) Mathk__ToVector2((UnityEngine_Vector2Int_o)v);
										x = 1.125;
									}
									UVar11 = Mathk__Scale(vec,x,x);
									if (__this_02 == (UnityEngine_BoxCollider2D_o *)0x0) goto LAB_1804bd670;
									UnityEngine_BoxCollider2D__set_size(__this_02,UVar11);
								}
								else if (pBVar7->ColType == 2) {
									this->Col = (UnityEngine_Collider2D_o *)this->CircleCol;
									thunk_FUN_180331db0(&this->Col);
									__this_01 = this->CircleCol;
									if (__this_01 == (UnityEngine_CircleCollider2D_o *)0x0) goto LAB_1804bd670;
									UnityEngine_CircleCollider2D__set_radius(__this_01,(float)pBVar7->TileSize.m_X * 0.5 * 1.125);
								}
								else if (pBVar7->ColType == 1) {
									this->Col = (UnityEngine_Collider2D_o *)this->PolyCol;
									thunk_FUN_180331db0(&this->Col);
									__this_00 = this->PolyCol;
									if (__this_00 == (UnityEngine_PolygonCollider2D_o *)0x0) goto LAB_1804bd670;
									method_00 = (MethodInfo *)0x0;
									UnityEngine_PolygonCollider2D__SetPath(__this_00,0,pBVar7->PolyColPointsScaled);
									if ((pBVar7->TileSize.m_X == 1) && (pBVar7->TileSize.m_Y == 1)) {
										pUVar8 = (UnityEngine_Collider2D_o *)this->PolyCol;
										UVar11 = UnityEngine_BoxCollider2D__get_center__ICF2((UnityEngine_BoxCollider2D_o *)0x0,method_00);
										if (pUVar8 == (UnityEngine_Collider2D_o *)0x0) goto LAB_1804bd670;
										UnityEngine_Collider2D__set_offset(pUVar8,UVar11);
									}
									else {
										pUVar8 = (UnityEngine_Collider2D_o *)this->PolyCol;
										UVar11.x = (float)((uint)(float)pBVar7->TileSize.m_X ^ 0x80000000) * 1.125 * 0.5;
										if (pUVar8 == (UnityEngine_Collider2D_o *)0x0) goto LAB_1804bd670;
										UVar11.y = (float)((uint)(float)pBVar7->TileSize.m_Y ^ 0x80000000) * 1.125 * 0.5;
										UnityEngine_Collider2D__set_offset(pUVar8,UVar11);
									}
								}
								pUVar6 = (UnityEngine_Behaviour_o *)this->Col;
								if (pUVar6 != (UnityEngine_Behaviour_o *)0x0) {
									UnityEngine_Behaviour__set_enabled(pUVar6,true);
									if (!isInitial) {
										pBVar2 = BaseGridMgr_TypeInfo->static_fields->I;
										if (pBVar2 == (BaseGridMgr_o *)0x0) goto LAB_1804bd670;
										BaseGridMgr__RegisterBuilding(pBVar2,this);
									}
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_1804bd670:
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		(*pcVar9)();
		return;
	}

	// RVA: 0x4BBE60 Offset: 0x4BB260 VA: 0x1804BBE60
	public void InitScaffold(bool animateEntry)
	{
		// Ghidra: void BuildingObj__InitScaffold(BuildingObj_o *this, bool animateEntry, MethodInfo *method)
		int iVar1;
		BuildingMeshObj_o *pBVar2;
		PoolMgr_o *__this_00;
		UnityEngine_Vector3_StaticFields *pUVar3;
		BuildingInst_o *__this_01;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		BaseScaffoldObj_o *pBVar7;
		UnityEngine_Transform_o *__this_02;
		UnityEngine_GameObject_o *__this_03;
		float fVar8;
		float fVar9;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_18344239e == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			DAT_18344239e = '\x01';
		}
		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		pBVar2 = this->MeshObj;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
		if (!bVar5) {
			BuildingObj__RefreshSprite(this,false);
			return;
		}
		pBVar7 = this->Scaffold;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pBVar7,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			__this_00 = PoolMgr_TypeInfo->static_fields->I;
			if (__this_00 == (PoolMgr_o *)0x0) goto LAB_1804bc0a0;
			pBVar7 = PoolMgr__CreateScaffold(__this_00,this);
			this->Scaffold = pBVar7;
			thunk_FUN_180331db0(&this->Scaffold);
			pBVar7 = this->Scaffold;
			if (pBVar7 == (BaseScaffoldObj_o *)0x0) goto LAB_1804bc0a0;
			__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pBVar7);
			pBVar2 = this->MeshObj;
			if (pBVar2 == (BuildingMeshObj_o *)0x0) goto LAB_1804bc0a0;
			fVar8 = BuildingMeshObj__GetDefaultScale(pBVar2);
			if (DAT_183441c9d == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441c9d = '\x01';
			}
			pUVar3 = UnityEngine_Vector3_TypeInfo->static_fields;
			aUStack_28[0].x = (pUVar3->oneVector).x;
			aUStack_28[0].y = (pUVar3->oneVector).y;
			fVar9 = (float)aUStack_28[0]._0_8_;
			if (__this_02 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bc0a0;
			aUStack_28[0].y = SUB84(aUStack_28[0]._0_8_,4) * fVar8;
			aUStack_28[0].x = fVar9 * fVar8;
			aUStack_28[0].z = (pUVar3->oneVector).z * fVar8;
			UnityEngine_Transform__set_localScale(__this_02,aUStack_28);
		}
		pBVar7 = this->Scaffold;
		if (pBVar7 != (BaseScaffoldObj_o *)0x0) {
			__this_03 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar7);
			if (__this_03 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_03,true);
				pBVar7 = this->Scaffold;
				if (animateEntry) {
					if (pBVar7 != (BaseScaffoldObj_o *)0x0) {
						BaseScaffoldObj__AnimateEntry(pBVar7,0);
						return;
					}
				}
				else {
					__this_01 = this->Inst;
					if (__this_01 != (BuildingInst_o *)0x0) {
						iVar1 = __this_01->UpgradePts;
						iVar6 = BuildingInst__GetUpgradeTgt(__this_01);
						if (pBVar7 != (BaseScaffoldObj_o *)0x0) {
							BaseScaffoldObj__SetProgressIdx(pBVar7,iVar1 / iVar6);
							return;
						}
					}
				}
			}
		}
	LAB_1804bc0a0:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4BD230 Offset: 0x4BC630 VA: 0x1804BD230
	public void OnScaffoldHit()
	{
		// Ghidra: void BuildingObj__OnScaffoldHit(BuildingObj_o *this, MethodInfo *method)
		int iVar1;
		BuildingMeshObj_o *x;
		BuildingInst_o *__this_00;
		BaseScaffoldObj_o *__this_01;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		x = this->MeshObj;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			BuildingObj__RefreshSprite(this,false);
			return;
		}
		__this_00 = this->Inst;
		__this_01 = this->Scaffold;
		if (__this_00 != (BuildingInst_o *)0x0) {
			iVar1 = __this_00->UpgradePts;
			iVar4 = BuildingInst__GetUpgradeTgt(__this_00);
			if (__this_01 != (BaseScaffoldObj_o *)0x0) {
				BaseScaffoldObj__UpdateProgress(__this_01,(float)iVar1 / (float)iVar4);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x4BBB20 Offset: 0x4BAF20 VA: 0x1804BBB20
	public void DisableScaffold(bool animateExit)
	{
		// Ghidra: void BuildingObj__DisableScaffold(BuildingObj_o *this, bool animateExit, MethodInfo *method)
		BuildingMeshObj_o *x;
		BaseScaffoldObj_o *pBVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_18344239f == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344239f = '\x01';
		}
		if (DAT_183442393 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442393 = '\x01';
		}
		x = this->MeshObj;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pBVar1 = this->Scaffold;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				pBVar1 = this->Scaffold;
				if (pBVar1 != (BaseScaffoldObj_o *)0x0) {
					if (animateExit) {
						BaseScaffoldObj__AnimateExit(pBVar1);
						return;
					}
					__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar1);
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_00,false);
						return;
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else {
			BuildingObj__RefreshSprite(this,false);
		}
		return;
	}

	// RVA: 0x4BD8A0 Offset: 0x4BCCA0 VA: 0x1804BD8A0
	public void RefreshSprite(bool isPreview)
	{
		// Ghidra: void BuildingObj__RefreshSprite(BuildingObj_o *this, bool isPreview, MethodInfo *method)
		int32_t iVar1;
		BuildingInst_o *pBVar2;
		InfoDB_o *pIVar3;
		BuildingInfo_array *pBVar4;
		BuildingInfo_o *pBVar5;
		UnityEngine_Renderer_o *__this_00;
		InputMgr_o *pIVar6;
		BaseUI_o *pBVar7;
		CoolButton_o *pCVar8;
		BaseMgr_o *pBVar9;
		BasePauseUI_o *__this_01;
		code *pcVar10;
		bool bVar11;
		UnityEngine_GameObject_o *__this_02;
		Cost_o *__this_03;
		BuildingMeshObj_o *pBVar12;
		undefined isOn;
		uint mt;
		uint uVar13;
		UnityEngine_Color_o UStack_18;

		if (DAT_1834423a0 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BasePauseUI_TypeInfo);
			FUN_1802b54c0(&BaseUI_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834423a0 = '\x01';
		}
		if (this->Inst == (BuildingInst_o *)0x0) {
			return;
		}
		pBVar2 = this->Inst;
		if (DAT_183442340 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			DAT_183442340 = '\x01';
		}
		pIVar3 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar3 == (InfoDB_o *)0x0) || (pBVar4 = pIVar3->Buildings, pBVar4 == (BuildingInfo_array *)0x0)) goto LAB_1804bdd21;
		uVar13 = pBVar2->Type;
		if (*(uint *)&pBVar4->max_length <= uVar13) {
			FUN_1802b5700();
			pcVar10 = (code *)swi(3);
			(*pcVar10)();
			return;
		}
		pBVar5 = pBVar4->m_Items[(int)uVar13];
		pBVar12 = this->MeshObj;
		if ((pBVar12 == (BuildingMeshObj_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar12),__this_02 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804bdd21;
		UnityEngine_GameObject__SetActive(__this_02,true);
		pBVar12 = this->MeshObj;
		if ((pBVar12 == (BuildingMeshObj_o *)0x0) || (__this_00 = (UnityEngine_Renderer_o *)pBVar12->BldMesh,__this_00 == (UnityEngine_Renderer_o *)0x0)) goto LAB_1804bdd21;
		UnityEngine_Renderer__set_enabled(__this_00,true);
		pIVar6 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1804bdd21;
		bVar11 = InputMgr__IsBtnHeld(pIVar6,0x10);
		uVar13 = 0;
		if (bVar11) {
	LAB_1804bda37:
			pBVar2 = this->Inst;
			if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
			bVar11 = BuildingInst__CanBeUpgraded(pBVar2);
			if (!bVar11) goto LAB_1804bdae3;
			pBVar9 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804bdd21;
			if ((pBVar9->CurState != 0) && (pBVar9->CurState != 10)) goto LAB_1804bdae3;
			__this_01 = BasePauseUI_TypeInfo->static_fields->I;
			if (__this_01 == (BasePauseUI_o *)0x0) goto LAB_1804bdd21;
			bVar11 = UnityEngine_Behaviour__get_isActiveAndEnabled((UnityEngine_Behaviour_o *)__this_01);
			if (bVar11) goto LAB_1804bdae3;
			pBVar2 = this->Inst;
			if ((pBVar2 == (BuildingInst_o *)0x0) || (__this_03 = BuildingInst__GetUpgradeCost(pBVar2),__this_03 == (Cost_o *)0x0)) goto LAB_1804bdd21;
			bVar11 = Cost__CanAfford(__this_03);
			pBVar12 = this->MeshObj;
			if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
			if (bVar11) goto LAB_1804bdb7b;
			mt = 6;
		}
		else {
			pBVar7 = BaseUI_TypeInfo->static_fields->I;
			if ((pBVar7 == (BaseUI_o *)0x0) || (pCVar8 = pBVar7->BtnShowUpgradeable, pCVar8 == (CoolButton_o *)0x0)) goto LAB_1804bdd21;
			if (pCVar8->_btnState == 1) goto LAB_1804bda37;
	LAB_1804bdae3:
			pIVar6 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar6 == (InputMgr_o *)0x0) goto LAB_1804bdd21;
			bVar11 = InputMgr__IsBtnHeld(pIVar6,0x11);
			if (bVar11) {
				pBVar2 = this->Inst;
				if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
				bVar11 = BuildingInst__CanBeUpgraded(pBVar2);
				if (!bVar11) {
					pBVar2 = this->Inst;
					if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
					if (pBVar2->CurState == 0) {
						pBVar9 = BaseMgr_TypeInfo->static_fields->I;
						if (pBVar9 == (BaseMgr_o *)0x0) goto LAB_1804bdd21;
						if (pBVar9->CurState == 0) {
							pBVar12 = this->MeshObj;
							if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
	LAB_1804bdb7b:
							mt = 5;
							goto LAB_1804bdbbe;
						}
					}
				}
			}
			pBVar2 = this->Inst;
			if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
			if ((pBVar2->CurState == 1) || (pBVar2->CurState == 2)) {
				pBVar12 = this->MeshObj;
				if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
				mt = 3;
			}
			else {
				pBVar12 = this->MeshObj;
				mt = uVar13;
				if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
			}
		}
	LAB_1804bdbbe:
		BuildingMeshObj__SetMaterial(pBVar12,mt);
		if (pBVar5 != (BuildingInfo_o *)0x0) {
			iVar1 = pBVar5->Type;
			bVar11 = BuildingUtl__IsResource(iVar1);
			if (bVar11) {
				pBVar12 = this->MeshObj;
				if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
				(*(pBVar12->klass->vtable)._4_Init.methodPtr)();
				if (isPreview) {
					pBVar12 = this->MeshObj;
					if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
					UStack_18.r = 1.0;
					UStack_18.g = 1.0;
					UStack_18.b = 1.0;
					UStack_18.a = 1.0;
					BuildingMeshObj__SetOutline(pBVar12,&UStack_18);
				}
				BuildingObj__RefreshLayers(this);
			}
			pBVar2 = this->Inst;
			if (pBVar2 != (BuildingInst_o *)0x0) {
				iVar1 = pBVar2->Type;
				bVar11 = BuildingUtl__IsResource(iVar1);
				if (!bVar11) {
					pBVar2 = this->Inst;
					if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
					pBVar12 = this->MeshObj;
					if (pBVar2->CurState == 2) {
						if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
						(*(pBVar12->klass->vtable)._5_SetLvl.methodPtr)();
						pBVar12 = this->MeshObj;
						if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
						isOn = false;
					}
					else {
						if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
						(*(pBVar12->klass->vtable)._5_SetLvl.methodPtr)(pBVar12,(ulonglong)(uint)pBVar2->UpgradeLvl);
						pBVar2 = this->Inst;
						if (pBVar2 == (BuildingInst_o *)0x0) goto LAB_1804bdd21;
						if (pBVar2->CurState == 0) {
							uVar13 = isPreview ^ 1;
						}
						pBVar12 = this->MeshObj;
						if (pBVar12 == (BuildingMeshObj_o *)0x0) goto LAB_1804bdd21;
						isOn = (undefined)uVar13;
					}
					BuildingMeshObj__SetVFXEnabled(pBVar12,(bool)isOn);
				}
				return;
			}
		}
	LAB_1804bdd21:
		FUN_1802b5710();
		pcVar10 = (code *)swi(3);
		(*pcVar10)();
		return;
	}

	// RVA: 0x4BE540 Offset: 0x4BD940 VA: 0x1804BE540
	public void Reset()
	{
		// Ghidra: void BuildingObj__Reset(BuildingObj_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		SaveMgr_o *pSVar1;
		DelegateUtl_ResourceEvent_o *source;
		BaseMgr_o *pBVar2;
		BaseScaffoldObj_o *x;
		PoolMgr_o *pPVar3;
		BuildingInst_o *pBVar4;
		BuildingMeshObj_o *x_00;
		code *pcVar5;
		bool bVar6;
		System_Delegate_o *value;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;

		if (DAT_1834423a1 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&Method_BuildingObj_OnBaseStateChanged__);
			FUN_1802b54c0(&Method_BuildingObj_OnResourcesChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PoolMgr_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_ResourceEvent_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834423a1 = '\x01';
		}
		pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (this->_subscribed != false) {
			this->_subscribed = false;
			pSVar1 = SaveMgr_TypeInfo->static_fields->I;
			if (pSVar1 == (SaveMgr_o *)0x0) goto LAB_1804be860;
			source = pSVar1->OnResourcesChanged;
			value = (System_Delegate_o *)thunk_FUN_1802f0450(DelegateUtl_ResourceEvent_TypeInfo);
			System_Action<int>___ctor__ICF43();
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)source,value);
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pSVar1->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if ((DelegateUtl_ResourceEvent_c *)pDVar7->klass == DelegateUtl_ResourceEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pSVar1->OnResourcesChanged = (DelegateUtl_ResourceEvent_o *)pDVar9;
				if ((DelegateUtl_ResourceEvent_c *)pDVar7->klass == DelegateUtl_ResourceEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_ResourceEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pSVar1->OnResourcesChanged,pDVar8);
			pBVar2 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar2 == (BaseMgr_o *)0x0) goto LAB_1804be860;
			pDVar8 = pBVar2->OnStateChanged;
			__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_BuildingObj_OnBaseStateChanged__);
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar8,(System_Delegate_o *)__this_00);
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pBVar2->OnStateChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar7 = pDVar10;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar7 = pDVar8;
				}
				if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pBVar2->OnStateChanged = pDVar7;
				if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar10 = pDVar8;
				}
				if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pBVar2->OnStateChanged);
		}
		x = this->Scaffold;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pPVar3 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar3 == (PoolMgr_o *)0x0) goto LAB_1804be860;
			PoolMgr__RemoveScaffold(pPVar3,this->Scaffold);
			this->Scaffold = (BaseScaffoldObj_o *)0x0;
			thunk_FUN_180331db0(&this->Scaffold);
		}
		if (this->Inst != (BuildingInst_o *)0x0) {
			pBVar4 = this->Inst;
			pBVar4->Obj = (BuildingObj_o *)0x0;
			thunk_FUN_180331db0(&pBVar4->Obj);
			this->Inst = (BuildingInst_o *)0x0;
			thunk_FUN_180331db0(&this->Inst);
		}
		x_00 = this->MeshObj;
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x_00,(UnityEngine_Object_o *)0x0);
		if (bVar6) {
			pPVar3 = PoolMgr_TypeInfo->static_fields->I;
			if (pPVar3 == (PoolMgr_o *)0x0) {
	LAB_1804be860:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			PoolMgr__RemoveBuildingMesh(pPVar3,this->MeshObj);
			this->MeshObj = (BuildingMeshObj_o *)0x0;
			thunk_FUN_180331db0(&this->MeshObj);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_updateAnim._id;
		MEC_Timing__KillCoroutines(handle);
		return;
	}

	// RVA: 0x4BD2F0 Offset: 0x4BC6F0 VA: 0x1804BD2F0
	public void RefreshBuildBar()
	{
		// Ghidra: void BuildingObj__RefreshBuildBar(BuildingObj_o *this, MethodInfo *method)
		BuildingInst_o *__this_00;
		code *pcVar1;

		__this_00 = this->Inst;
		if (__this_00 != (BuildingInst_o *)0x0) {
			BuildingInst__GetUpgradeTgt(__this_00);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4BB990 Offset: 0x4BAD90 VA: 0x1804BB990
	public bool IsEmpty()
	{
		// Ghidra: bool BuildingObj__IsEmpty__ICF5(BuildingObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->Inst == (BuildingInst_o *)0x0;
	}

	// RVA: 0x4BB990 Offset: 0x4BAD90 VA: 0x1804BB990
	public bool CanBuildOn()
	{
		// Ghidra: bool BuildingObj__IsEmpty__ICF5(BuildingObj_o *this, MethodInfo *method)
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->Inst == (BuildingInst_o *)0x0;
	}

	// RVA: 0x4BD070 Offset: 0x4BC470 VA: 0x1804BD070
	public void OnBaseStateChanged()
	{
		// Ghidra: void BuildingObj__OnBaseStateChanged(BuildingObj_o *this, MethodInfo *method)
		BuildingObj__RefreshStatusIcon(this);
		BuildingObj__RefreshSprite(this,false);
		return;
	}

	// RVA: 0x4BD200 Offset: 0x4BC600 VA: 0x1804BD200
	private void OnResourcesChanged(ResourceType rt)
	{
		// Ghidra: void BuildingObj__OnResourcesChanged(BuildingObj_o *this, int32_t rt, MethodInfo *method)
		BuildingInst_o *pBVar1;
		code *pcVar2;

		pBVar1 = this->Inst;
		if (pBVar1 == (BuildingInst_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (pBVar1->Type == 0x36) {
			BuildingObj__RefreshStatusIcon(this);
			return;
		}
		return;
	}

	// RVA: 0x4BDD30 Offset: 0x4BD130 VA: 0x1804BDD30
	public void RefreshStatusIcon()
	{
		// Ghidra: void BuildingObj__RefreshStatusIcon(BuildingObj_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_RectTransform_o *__this_00;
		BuildingInst_o *pBVar3;
		BaseMgr_o *pBVar4;
		InputMgr_o *pIVar5;
		IconMgr_o *pIVar6;
		code *pcVar7;
		bool bVar8;
		int32_t iVar9;
		UnityEngine_GameObject_o *pUVar10;
		CharMetaInst_o *pCVar11;
		Cost_o *__this_01;
		UnityEngine_Transform_o *pUVar12;
		UnityEngine_Vector2_o from;
		float fVar13;
		undefined8 uVar14;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834423a2 == '\0') {
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			FUN_1802b54c0(&BuildingUtl_TypeInfo);
			FUN_1802b54c0(&IconMgr_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834423a2 = '\x01';
		}
		pUVar10 = this->WrapperOverlay;
		if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		pUVar12 = this->WrapperLauncherAim;
		if ((pUVar12 == (UnityEngine_Transform_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar12),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		pUVar2 = this->ImgOverlayStatus;
		if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		pUVar2 = this->ImgOverlayNotif;
		if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		__this_00 = this->WrapperOverlayResources;
		if ((__this_00 == (UnityEngine_RectTransform_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		pUVar10 = this->WrapperBldBar;
		if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
		UnityEngine_GameObject__SetActive(pUVar10,false);
		pBVar3 = this->Inst;
		if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
		if (pBVar3->CurState == 1) {
			pBVar4 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar4 != (BaseMgr_o *)0x0) {
				bVar8 = BaseMgr__IsInWorkerMode(pBVar4);
				if (!bVar8) {
					return;
				}
				pUVar10 = this->WrapperOverlay;
				if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar10,true);
					pUVar10 = this->WrapperBldBar;
					if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pBVar3 = this->Inst;
						pUVar2 = this->BldBarFill;
						if (pBVar3 != (BuildingInst_o *)0x0) {
							iVar1 = pBVar3->UpgradePts;
							iVar9 = BuildingInst__GetUpgradeTgt(pBVar3);
							if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
								UnityEngine_UI_Image__set_fillAmount(pUVar2,(float)iVar1 / (float)iVar9);
								return;
							}
						}
					}
				}
			}
			goto LAB_1804be53a;
		}
		if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
		if (pBVar3->CurState == 2) {
			pBVar4 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_1804be53a;
			bVar8 = BaseMgr__IsInWorkerMode(pBVar4);
			if (!bVar8) goto LAB_1804bdff8;
			pUVar10 = this->WrapperOverlay;
			if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
			UnityEngine_GameObject__SetActive(pUVar10,true);
			pUVar10 = this->WrapperBldBar;
			if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
			UnityEngine_GameObject__SetActive(pUVar10,true);
			pBVar3 = this->Inst;
			pUVar2 = this->BldBarFill;
			if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
			iVar1 = pBVar3->UpgradePts;
			iVar9 = BuildingInst__GetUpgradeTgt(pBVar3);
			if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804be53a;
			UnityEngine_UI_Image__set_fillAmount(pUVar2,(float)iVar1 / (float)iVar9);
		}
		else {
	LAB_1804bdff8:
			pBVar4 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar4 == (BaseMgr_o *)0x0) goto LAB_1804be53a;
			if (pBVar4->CurState == 0) {
				pBVar3 = this->Inst;
				if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
				iVar9 = pBVar3->Type;
				bVar8 = BuildingUtl__IsWorkstation(iVar9);
				if (bVar8) {
					pBVar3 = this->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
					if (pBVar3->Type != 0x67) {
						pCVar11 = BuildingInst__GetWorker(pBVar3);
						if (pCVar11 == (CharMetaInst_o *)0x0) {
							pUVar10 = this->WrapperOverlay;
							if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
							UnityEngine_GameObject__SetActive(pUVar10,true);
							pUVar2 = this->ImgOverlayStatus;
							if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
							UnityEngine_GameObject__SetActive(pUVar10,true);
							pIVar6 = IconMgr_TypeInfo->static_fields->I;
							if ((pIVar6 == (IconMgr_o *)0x0) || (pUVar2 = this->ImgOverlayStatus, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804be53a;
							UnityEngine_UI_Image__set_sprite(pUVar2,pIVar6->SprEmptyWorkstation);
						}
						else {
							pBVar3 = this->Inst;
							if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
							if ((pBVar3->Type != 0x1a) && (pBVar3->Type != 0x77)) {
								pUVar10 = this->WrapperOverlay;
								if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
								UnityEngine_GameObject__SetActive(pUVar10,true);
								pUVar10 = this->WrapperBldBar;
								if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
								UnityEngine_GameObject__SetActive(pUVar10,true);
								pBVar3 = this->Inst;
								pUVar2 = this->BldBarFill;
								if ((pBVar3 == (BuildingInst_o *)0x0) || (fVar13 = BuildingInst__GetTaskProgress(pBVar3),pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804be53a;
								UnityEngine_UI_Image__set_fillAmount(pUVar2,fVar13);
							}
						}
					}
				}
				pIVar5 = InputMgr_TypeInfo->static_fields->I;
				if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804be53a;
				bVar8 = InputMgr__IsBtnHeld(pIVar5,0x10);
				if (bVar8) {
					pBVar3 = this->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
					bVar8 = BuildingInst__CanBeUpgraded(pBVar3);
					if (!bVar8) goto LAB_1804be2b1;
					pBVar3 = this->Inst;
					if ((pBVar3 == (BuildingInst_o *)0x0) || (__this_01 = BuildingInst__GetUpgradeCost(pBVar3),__this_01 == (Cost_o *)0x0)) goto LAB_1804be53a;
					bVar8 = Cost__CanAfford(__this_01);
					if (!bVar8) goto LAB_1804be2b1;
	LAB_1804be21a:
					bVar8 = BuildingObj__HasMesh(this);
					if (!bVar8) {
						pUVar10 = this->WrapperOverlay;
						if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pUVar2 = this->ImgOverlayStatus;
						if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pIVar6 = IconMgr_TypeInfo->static_fields->I;
						if ((pIVar6 == (IconMgr_o *)0x0) || (pUVar2 = this->ImgOverlayStatus, pUVar2 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_1804be53a;
						UnityEngine_UI_Image__set_sprite(pUVar2,pIVar6->SprLevelUpAvailable);
					}
				}
				else {
	LAB_1804be2b1:
					pIVar5 = InputMgr_TypeInfo->static_fields->I;
					if (pIVar5 == (InputMgr_o *)0x0) goto LAB_1804be53a;
					bVar8 = InputMgr__IsBtnHeld(pIVar5,0x11);
					if (bVar8) {
						pBVar3 = this->Inst;
						if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
						bVar8 = BuildingInst__CanBeUpgraded(pBVar3);
						if (!bVar8) {
							pBVar3 = this->Inst;
							if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
							if (pBVar3->CurState == 0) goto LAB_1804be21a;
						}
					}
					pBVar3 = this->Inst;
					if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
					if ((pBVar3->Type == 0x4b) && (bVar8 = BuildingInst__HasActiveTask(pBVar3), bVar8)) {
						pBVar3 = this->Inst;
						if (pBVar3 == (BuildingInst_o *)0x0) goto LAB_1804be53a;
						iVar1 = pBVar3->CurTaskSecs;
						iVar9 = BuildingInst__GetTaskTgtSecs(this->Inst);
						if (iVar9 <= iVar1) {
							pUVar10 = this->WrapperOverlay;
							if (pUVar10 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804be53a;
							UnityEngine_GameObject__SetActive(pUVar10,true);
							pUVar2 = this->ImgOverlayNotif;
							if ((pUVar2 == (UnityEngine_UI_Image_o *)0x0) || (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar2),pUVar10 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804be53a;
							UnityEngine_GameObject__SetActive(pUVar10,true);
						}
					}
				}
			}
		}
		pBVar3 = this->Inst;
		if (pBVar3 != (BuildingInst_o *)0x0) {
			iVar9 = pBVar3->Type;
			bVar8 = BuildingUtl__CanAim(iVar9);
			if (!bVar8) {
				return;
			}
			pBVar4 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar4 != (BaseMgr_o *)0x0) {
				if (pBVar4->CurState != 0) {
					return;
				}
				pBVar3 = this->Inst;
				if (pBVar3 != (BuildingInst_o *)0x0) {
					if (pBVar3->WorkerChar < 0) {
						return;
					}
					pUVar10 = this->WrapperOverlay;
					if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar10,true);
						pUVar12 = this->WrapperLauncherAim;
						if ((pUVar12 != (UnityEngine_Transform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar12),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar10,true);
							pUVar12 = this->WrapperLauncherAim;
							if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
								pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar12);
								pBVar3 = this->Inst;
								if (pBVar3 != (BuildingInst_o *)0x0) {
									uVar14._0_4_ = pBVar3->LauncherAimDir.x * 1.25;
									if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
										uVar14._4_4_ = pBVar3->LauncherAimDir.y * 1.25;
										aUStack_28[0].z = 0.0;
										aUStack_28[0]._0_8_ = uVar14;
										UnityEngine_Transform__set_localPosition(pUVar12,aUStack_28);
										pUVar12 = this->WrapperLauncherAim;
										if (pUVar12 != (UnityEngine_Transform_o *)0x0) {
											pUVar12 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar12);
											from.fields = (UnityEngine_Vector2_Fields)FUN_180392b30(0);
											pBVar3 = this->Inst;
											if ((pBVar3 != (BuildingInst_o *)0x0) && (fVar13 = UnityEngine_Vector2__SignedAngle(from,(UnityEngine_Vector2_o)pBVar3->LauncherAimDir.fields),pUVar12 != (UnityEngine_Transform_o *)0x0)) {
												aUStack_28[0].x = 0.0;
												aUStack_28[0].y = 0.0;
												aUStack_28[0].z = fVar13;
												UnityEngine_Transform__set_localEulerAngles(pUVar12,aUStack_28);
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
	LAB_1804be53a:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x4BF060 Offset: 0x4BE460 VA: 0x1804BF060
	public void SetHover(bool hover)
	{
		// Ghidra: void BuildingObj__SetHover(BuildingObj_o *this, bool hover, MethodInfo *method)
		undefined8 uVar1;
		float fVar2;
		BaseMgr_o *pBVar3;
		BuildingInst_o *pBVar4;
		BallPreview_o *pBVar5;
		code *pcVar6;
		UnityEngine_Vector2_Fields aimDir;
		bool bVar7;
		UnityEngine_GameObject_o *pUVar8;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar9;
		CharMetaInst_o *worker;
		UnityEngine_Color_o aUStack_48 [4];

		if (DAT_1834423a3 == '\0') {
			FUN_1802b54c0(&BallPreview_TypeInfo);
			FUN_1802b54c0(&BaseMgr_TypeInfo);
			DAT_1834423a3 = '\x01';
		}
		if (this->_isHover == hover) {
			return;
		}
		this->_isHover = hover;
		if (hover) {
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804bf2d9;
			bVar7 = BaseMgr__IsInWorkerMode(pBVar3);
			if (bVar7) goto LAB_1804bf108;
			aUStack_48[0].r = 1.0;
			aUStack_48[0].g = 1.0;
			aUStack_48[0].b = 1.0;
			aUStack_48[0].a = 1.0;
			BuildingObj__SetOutline(this,aUStack_48);
		}
		else {
	LAB_1804bf108:
			BuildingObj__ClearOutline(this);
		}
		pBVar3 = BaseMgr_TypeInfo->static_fields->I;
		if (pBVar3 == (BaseMgr_o *)0x0) goto LAB_1804bf2d9;
		if (pBVar3->CurState == 2) {
			pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (this->_isHover == false) {
				bVar7 = true;
			}
			else {
				bVar7 = this->Inst != (BuildingInst_o *)0x0;
			}
			if (pUVar8 == (UnityEngine_GameObject_o *)0x0) goto LAB_1804bf2d9;
			UnityEngine_GameObject__SetActive(pUVar8,bVar7);
		}
		else if ((((this->Inst != (BuildingInst_o *)0x0) && (pBVar4 = this->Inst, pBVar4->Type == 0x2e)) && (-1 < pBVar4->WorkerChar)) && (((uint)pBVar4->WorkerChar < 0x1f && ((BaseMgr_TypeInfo->static_fields->I->fields).CurState == 0)))) {
			pBVar5 = BallPreview_TypeInfo->static_fields->I;
			if ((pBVar5 == (BallPreview_o *)0x0) || (pUVar8 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pBVar5),pUVar8 == (UnityEngine_GameObject_o *)0x0)) goto LAB_1804bf2d9;
			UnityEngine_GameObject__SetActive(pUVar8,this->_isHover);
			pBVar5 = BallPreview_TypeInfo->static_fields->I;
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (__this_00 == (UnityEngine_Transform_o *)0x0) goto LAB_1804bf2d9;
			pUVar9 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_48,__this_00);
			uVar1._0_4_ = pUVar9->x;
			uVar1._4_4_ = pUVar9->y;
			fVar2 = pUVar9->z;
			pBVar4 = this->Inst;
			if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1804bf2d9;
			aimDir = pBVar4->LauncherAimDir.fields;
			worker = BuildingInst__GetWorker(pBVar4);
			if (pBVar5 == (BallPreview_o *)0x0) goto LAB_1804bf2d9;
			aUStack_48[0]._0_8_ = uVar1;
			aUStack_48[0].b = fVar2;
			BallPreview__SetAimDirWorker(pBVar5,(UnityEngine_Vector3_o *)aUStack_48,(UnityEngine_Vector2_o)aimDir,worker);
		}
		if (this->_isHover != false) {
			pBVar3 = BaseMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseMgr_o *)0x0) {
	LAB_1804bf2d9:
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				(*pcVar6)();
				return;
			}
			bVar7 = BaseMgr__IsInWorkerMode(pBVar3);
			if (!bVar7) {
				pBVar4 = this->Inst;
				if (pBVar4 == (BuildingInst_o *)0x0) goto LAB_1804bf2d9;
				BuildingInst__PlayHoverSFX(pBVar4);
				BuildingObj__RunHoverBounce(this);
			}
		}
		return;
	}

	// RVA: 0x4BE890 Offset: 0x4BDC90 VA: 0x1804BE890
	public void RunBounce(Vector2 hitNormal)
	{
		// Ghidra: void BuildingObj__RunBounce(BuildingObj_o *this, UnityEngine_Vector2_o hitNormal, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		Joint2D_o *__this_00;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		float fStackX_8;
		float fStackX_c;

		if (DAT_1834423a4 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834423a4 = '\x01';
		}
		MVar2._id = (MEC_CoroutineHandle_Fields)this->_curBounceAnim._id;
		MEC_Timing__KillCoroutines(MVar2);
		if (DAT_1834423a6 == '\0') {
			FUN_1802b54c0(&BuildingObj_<_RunBounce>d__64_TypeInfo);
			DAT_1834423a6 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_RunBounce>d__64_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D);
			fStackX_8 = hitNormal.x;
			fStackX_c = hitNormal.y;
			*(float *)&__this_00->gameObject = fStackX_8;
			*(float *)((longlong)&__this_00->gameObject + 4) = fStackX_c;
			gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)__this_00,gameObject);
			MVar2 = MEC_Timing__RunCoroutine(coroutine);
			this->_curBounceAnim._id = (int32_t)MVar2._id;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x4BD0A0 Offset: 0x4BC4A0 VA: 0x1804BD0A0
	public void OnHit(BallObj b, Vector2 hitNormal)
	{
		// Ghidra: void BuildingObj__OnHit(BuildingObj_o *this, BallObj_o *b, UnityEngine_Vector2_o hitNormal, MethodInfo *method)
		BuildingInst_o *pBVar1;
		AudioMgr_o *__this_00;
		BaseScaffoldObj_o *pBVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Transform_o *tgtXfm;

		if (DAT_1834423a5 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9186/*"event:/base/scaffold/scaffold_hit"*/);
			FUN_1802b54c0(&StringLiteral_9116/*"event:/base/default/building_hit_default"*/);
			DAT_1834423a5 = '\x01';
		}
		BuildingObj__RunBounce(this,hitNormal);
		pBVar1 = this->Inst;
		if (pBVar1 != (BuildingInst_o *)0x0) {
			if ((pBVar1->CurState == 1) || (pBVar1->CurState == 2)) {
				__this_00 = AudioMgr_TypeInfo->static_fields->I;
				tgtXfm = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (__this_00 == (AudioMgr_o *)0x0) goto LAB_1804bd1f8;
				AudioMgr__PlayEvent(__this_00,"event:/base/scaffold/scaffold_hit",tgtXfm,1.0);
				pBVar2 = this->Scaffold;
				bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pBVar2,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pBVar2 = this->Scaffold;
					if (pBVar2 == (BaseScaffoldObj_o *)0x0) goto LAB_1804bd1f8;
					BaseScaffoldObj__RunHitFlash(pBVar2);
				}
			}
			else {
				BuildingInst__PlayHitSFX(pBVar1);
			}
			pBVar1 = this->Inst;
			if (pBVar1 != (BuildingInst_o *)0x0) {
				BuildingInst__GetHitByWorker(pBVar1,b);
				return;
			}
		}
	LAB_1804bd1f8:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x4BBC60 Offset: 0x4BB060 VA: 0x1804BBC60
	public Vector3 GetTiltRot(Vector2 hitNormal, Vector3 hitOffset)
	{
		// Ghidra: UnityEngine_Vector3_o * BuildingObj__GetTiltRot(UnityEngine_Vector3_o *__return_storage_ptr__, BuildingObj_o *this, UnityEngine_Vector2_o hitNormal, UnityEngine_Vector3_o *hitOffset, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		int iVar2;
		int iVar3;
		BuildingInst_o *pBVar4;
		InfoDB_o *pIVar5;
		BuildingInfo_array *pBVar6;
		BuildingInfo_o *pBVar7;
		code *pcVar8;
		int iVar9;
		UnityEngine_Vector3_o *pUVar10;
		float fVar11;
		float fVar12;
		float fVar13;
		float fStack_38;
		float fStack_34;

		pBVar4 = this->Inst;
		__return_storage_ptr__->x = 0.0;
		__return_storage_ptr__->y = 0.0;
		__return_storage_ptr__->z = 0.0;
		if (pBVar4 != (BuildingInst_o *)0x0) {
			if (DAT_183442340 == '\0') {
				FUN_1802b54c0(&InfoDB_TypeInfo);
				DAT_183442340 = '\x01';
			}
			pIVar5 = InfoDB_TypeInfo->static_fields->I;
			if ((pIVar5 != (InfoDB_o *)0x0) && (pBVar6 = pIVar5->Buildings, pBVar6 != (BuildingInfo_array *)0x0)) {
				uVar1 = pBVar4->Type;
				if (*(uint *)&pBVar6->max_length <= uVar1) {
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					pUVar10 = (UnityEngine_Vector3_o *)(*pcVar8)();
					return pUVar10;
				}
				pBVar7 = pBVar6->m_Items[(int)uVar1];
				if (pBVar7 != (BuildingInfo_o *)0x0) {
					iVar2 = pBVar7->TileSize.m_Y;
					iVar3 = pBVar7->TileSize.m_X;
					fVar13 = 1.0;
					fStack_34 = hitNormal.y;
					fVar12 = (float)((uint)fStack_34 ^ 0x80000000) * 15.0;
					iVar9 = iVar3;
					if (iVar3 <= iVar2) {
						iVar9 = iVar2;
					}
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
					__return_storage_ptr__->x = fVar12 * (1.0 / (float)iVar3);
					__return_storage_ptr__->y = fStack_38 * (1.0 / (float)iVar2);
					__return_storage_ptr__->z = (1.0 / (float)iVar9) * __return_storage_ptr__->z;
					return __return_storage_ptr__;
				}
			}
		}
		FUN_1802b5710();
		pcVar8 = (code *)swi(3);
		pUVar10 = (UnityEngine_Vector3_o *)(*pcVar8)();
		return pUVar10;
	}

	[IteratorStateMachine(typeof(BuildingObj.<_RunBounce>d__64))]
	// RVA: 0x4BF6E0 Offset: 0x4BEAE0 VA: 0x1804BF6E0
	private IEnumerator<float> _RunBounce(Vector2 hitNormal)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * BuildingObj___RunBounce(BuildingObj_o *this, UnityEngine_Vector2_o hitNormal, MethodInfo *method)
		code *pcVar1;
		Joint2D_o *__this_00;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;
		float fStack_18;
		float fStack_14;

		if (DAT_1834423a6 == '\0') {
			FUN_1802b54c0(&BuildingObj_<_RunBounce>d__64_TypeInfo);
			DAT_1834423a6 = '\x01';
		}
		__this_00 = (Joint2D_o *)thunk_FUN_1802f0450(BuildingObj_<_RunBounce>d__64_TypeInfo);
		Joint2D___ctor__ICF601(__this_00,0);
		if (__this_00 != (Joint2D_o *)0x0) {
			__this_00->distanceJoint2D = (UnityEngine_DistanceJoint2D_o *)this;
			thunk_FUN_180331db0(&__this_00->distanceJoint2D,this);
			fStack_18 = hitNormal.x;
			fStack_14 = hitNormal.y;
			*(float *)&__this_00->gameObject = fStack_18;
			*(float *)((longlong)&__this_00->gameObject + 4) = fStack_14;
			return (System_Collections_Generic_IEnumerator_float__o *)__this_00;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x4BEC00 Offset: 0x4BE000 VA: 0x1804BEC00
	public void RunHoverBounce()
	{
		// Ghidra: void BuildingObj__RunHoverBounce(BuildingObj_o *this, MethodInfo *method)
		UnityEngine_Vector2_Fields UVar1;
		InputMgr_o *pIVar2;
		ControllerCursorUI_o *__this_00;
		BaseCamMgr_o *pBVar3;
		BaseGridMgr_o *__this_01;
		code *pcVar4;
		UnityEngine_Vector2_o UVar5;
		UnityEngine_Vector3_o *pUVar6;
		UnityEngine_Vector2_Fields *pUVar7;
		UnityEngine_Transform_o *__this_02;
		double dVar8;
		undefined auVar9 [16];
		float fVar10;
		float fVar11;
		float fVar12;
		UnityEngine_Vector2_Fields UStack_58;
		float fStack_50;
		UnityEngine_Vector3_o aUStack_48 [5];

		if (DAT_1834423a7 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&BaseGridMgr_TypeInfo);
			FUN_1802b54c0(&ControllerCursorUI_TypeInfo);
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_1834423a7 = '\x01';
		}
		pIVar2 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar2 == (InputMgr_o *)0x0) goto LAB_1804bef06;
		if (pIVar2->LastControlType == 0) {
			__this_01 = BaseGridMgr_TypeInfo->static_fields->I;
			pBVar3 = BaseCamMgr_TypeInfo->static_fields->I;
			pUVar6 = UnityEngine_Input__get_mousePosition(aUStack_48);
			UStack_58.x = pUVar6->x;
			UStack_58.y = pUVar6->y;
			fStack_50 = pUVar6->z;
			if (pBVar3 == (BaseCamMgr_o *)0x0) goto LAB_1804bef06;
			pUVar7 = (UnityEngine_Vector2_Fields *)(*(pBVar3->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_48,pBVar3,UStack_58);
			if (__this_01 == (BaseGridMgr_o *)0x0) goto LAB_1804bef06;
			UStack_58 = *pUVar7;
			fStack_50 = pUVar7[1].x;
			pUVar6 = BaseGridMgr__ClampBuildingPreview(aUStack_48,__this_01,(UnityEngine_Vector3_o *)&UStack_58);
		}
		else {
			__this_00 = ControllerCursorUI_TypeInfo->static_fields->I;
			if (__this_00 == (ControllerCursorUI_o *)0x0) goto LAB_1804bef06;
			UVar5 = ControllerCursorUI__GetScreenPos(__this_00);
			pBVar3 = BaseCamMgr_TypeInfo->static_fields->I;
			if (pBVar3 == (BaseCamMgr_o *)0x0) goto LAB_1804bef06;
			pUVar6 = (UnityEngine_Vector3_o *)(*(pBVar3->klass->vtable)._13_ScreenToWorldPos.methodPtr)(aUStack_48,pBVar3,UVar5.fields,(pBVar3->klass->vtable)._13_ScreenToWorldPos.method);
		}
		UStack_58.x = pUVar6->x;
		UStack_58.y = pUVar6->y;
		fVar12 = pUVar6->z;
		__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_02 != (UnityEngine_Transform_o *)0x0) {
			pUVar6 = UnityEngine_Transform__get_position(aUStack_48,__this_02);
			UVar1.x = pUVar6->x;
			UVar1.y = pUVar6->y;
			fVar12 = fVar12 - pUVar6->z;
			fVar10 = UStack_58.x - UVar1.x;
			fVar11 = UStack_58.y - UVar1.y;
			UStack_58 = UVar1;
			if (DAT_183441b80 == '\0') {
				FUN_1802b54c0(&System_Math_TypeInfo);
				DAT_183441b80 = '\x01';
			}
			dVar8 = (double)(fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12);
			if (dVar8 < 0.0) {
				dVar8 = (double)FUN_18034a160();
			}
			else {
				auVar9._8_8_ = 0;
				auVar9._0_8_ = dVar8;
				auVar9 = sqrtpd(ZEXT816(0),auVar9);
				dVar8 = auVar9._0_8_;
			}
			fVar12 = (float)dVar8;
			if (1e-05 < fVar12) {
				UStack_58.y = fVar11 / fVar12;
				UStack_58.x = fVar10 / fVar12;
			}
			else {
				if (DAT_183441b81 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441b81 = '\x01';
				}
				UStack_58.x = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).x;
				UStack_58.y = (UnityEngine_Vector3_TypeInfo->static_fields->zeroVector).y;
			}
			BuildingObj__RunBounce(this,(UnityEngine_Vector2_o)UStack_58);
			return;
		}
	LAB_1804bef06:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class BuildingObj.<_MoveToPos>d__38 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 855
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BuildingObj <>4__this; // 0x18
	public Vector3 pos; // 0x20
	private Vector3 <startPos>5__2; // 0x2C
	private float <startTime>5__3; // 0x38
	private float <len>5__4; // 0x3C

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

	// RVA: 0x4DB000 Offset: 0x4DA400 VA: 0x1804DB000 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BuildingObj_<_MoveToPos>d__38__MoveNext(BuildingObj___MoveToPos_d__38_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		int iVar3;
		BuildingObj_o *__this_00;
		TimeMgr_o *pTVar4;
		AnimCurveMgr_o *pAVar5;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar6;
		undefined8 uVar7;
		undefined uVar8;
		UnityEngine_Transform_o *pUVar9;
		UnityEngine_Vector3_o *pUVar10;
		float fVar11;
		float fStack_38;
		float fStack_34;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834423a8 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834423a8 = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			uVar7 = aUStack_28[0]._0_8_;
			if (__this_00 == (BuildingObj_o *)0x0) goto LAB_1804db24f;
			__this_00->_isMoving = true;
			pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
			uVar7 = aUStack_28[0]._0_8_;
			if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_1804db24f;
			pUVar10 = UnityEngine_Transform__get_position(aUStack_28,pUVar9);
			fVar11 = pUVar10->z;
			fVar1 = pUVar10->y;
			this->_startPos_5__2.x = pUVar10->x;
			this->_startPos_5__2.y = fVar1;
			this->_startPos_5__2.z = fVar11;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			uVar7 = aUStack_28[0]._0_8_;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1804db24f;
			fVar11 = pTVar4->_gameTime;
			fVar1 = pTVar4->_gameDeltaTime;
			this->_len_5__4 = 0.06;
			this->_startTime_5__3 = fVar11 - fVar1;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		uVar7 = aUStack_28[0]._0_8_;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			fVar11 = this->_len_5__4;
			if (fVar11 <= pTVar4->_gameTime - this->_startTime_5__3) {
				if (__this_00 != (BuildingObj_o *)0x0) {
					__this_00->_isMoving = false;
					aUStack_28[0].x = this->pos.x;
					aUStack_28[0].y = this->pos.y;
					aUStack_28[0].z = this->pos.z;
					BuildingObj__SetPos(__this_00,aUStack_28);
					return false;
				}
			}
			else {
				pAVar5 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar5 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar5->CrvEaseOut;
					if ((__this_01 != (UnityEngine_AnimationCurve_o *)0x0) && (fVar11 = UnityEngine_AnimationCurve__Evaluate(__this_01,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__3) / fVar11),uVar7 = aUStack_28[0]._0_8_, __this_00 != (BuildingObj_o *)0x0)) {
						pUVar9 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00);
						uVar2._0_4_ = this->pos.x;
						uVar2._4_4_ = this->pos.y;
						uVar7._0_4_ = this->_startPos_5__2.x;
						uVar7._4_4_ = this->_startPos_5__2.y;
						if (fVar11 < 0.0) {
							fVar11 = 0.0;
						}
						else if (1.0 < fVar11) {
							fVar11 = 1.0;
						}
						fStack_38 = (float)uVar2;
						fStack_34 = (float)((ulonglong)uVar2 >> 0x20);
						aUStack_28[0].x = (float)uVar7;
						aUStack_28[0].y = SUB84(uVar7,4);
						aUStack_28[0].x = (fStack_38 - aUStack_28[0].x) * fVar11 + aUStack_28[0].x;
						aUStack_28[0].z = (this->pos.z - this->_startPos_5__2.z) * fVar11 + this->_startPos_5__2.z;
						if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
							aUStack_28[0].y = (fStack_34 - aUStack_28[0].y) * fVar11 + aUStack_28[0].y;
							UnityEngine_Transform__set_position(pUVar9,aUStack_28);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_1804db24f:
		aUStack_28[0]._0_8_ = uVar7;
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
	// RVA: 0x4DB260 Offset: 0x4DA660 VA: 0x1804DB260 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BuildingObj_<_MoveToPos>d__38__System_Collections_IEnumerator_Reset(BuildingObj___MoveToPos_d__38_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BuildingObj_<_MoveToPos>d__38_System_Collections_IEnumerator_Reset__);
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
private sealed class BuildingObj.<_MoveToRot>d__44 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 856
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public BuildingObj <>4__this; // 0x18
	public int rot; // 0x20
	private float <curRot>5__2; // 0x24
	private float <tgtRot>5__3; // 0x28
	private float <startTime>5__4; // 0x2C
	private float <len>5__5; // 0x30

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

	// RVA: 0x4DB2A0 Offset: 0x4DA6A0 VA: 0x1804DB2A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BuildingObj_<_MoveToRot>d__44__MoveNext(BuildingObj___MoveToRot_d__44_o *this, MethodInfo *method)
		int iVar1;
		BuildingObj_o *__this_00;
		UnityEngine_Transform_o *pUVar2;
		TimeMgr_o *pTVar3;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_01;
		code *pcVar5;
		undefined uVar6;
		int32_t iVar7;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		float fVar10;
		UnityEngine_Vector3_o aUStack_28 [2];

		if (DAT_1834423a9 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834423a9 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (__this_00 == (BuildingObj_o *)0x0) goto LAB_1804db506;
			pUVar2 = __this_00->MeshWrapper;
			__this_00->_isRotating = true;
			if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1804db506;
			pUVar8 = UnityEngine_Transform__get_localEulerAngles(aUStack_28,pUVar2);
			fVar9 = pUVar8->z;
			fVar9 = Mathk__ModX(fVar9,360.0);
			this->_curRot_5__2 = fVar9;
			iVar7 = Mathk__ModX(this->rot * -0x5a,0x168);
			fVar9 = this->_curRot_5__2;
			fVar10 = (float)iVar7;
			this->_tgtRot_5__3 = fVar10;
			if (180.0 <= fVar10 - fVar9) {
				this->_curRot_5__2 = fVar9 + 360.0;
			}
			else if (180.0 <= fVar9 - fVar10) {
				this->_tgtRot_5__3 = fVar10 + 360.0;
			}
			pTVar3 = TimeMgr_TypeInfo->static_fields->I;
			if (pTVar3 == (TimeMgr_o *)0x0) goto LAB_1804db506;
			this->_startTime_5__4 = pTVar3->_gameTime;
			this->_len_5__5 = 0.1;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar3 = TimeMgr_TypeInfo->static_fields->I;
		if (pTVar3 != (TimeMgr_o *)0x0) {
			fVar9 = this->_len_5__5;
			if (fVar9 <= pTVar3->_gameTime - this->_startTime_5__4) {
				if (__this_00 != (BuildingObj_o *)0x0) {
					BuildingObj__SetRot(__this_00,this->rot);
					__this_00->_isRotating = false;
					return false;
				}
			}
			else {
				pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar4 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar4->CrvEaseOut;
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar9 = UnityEngine_AnimationCurve__Evaluate(__this_01,((TimeMgr_TypeInfo->static_fields->I->fields)._gameTime - this->_startTime_5__4) / fVar9);
						aUStack_28[0].z = this->_curRot_5__2;
						if (fVar9 < 0.0) {
							fVar9 = 0.0;
						}
						else if (1.0 < fVar9) {
							fVar9 = 1.0;
						}
						aUStack_28[0].z = (this->_tgtRot_5__3 - aUStack_28[0].z) * fVar9 + aUStack_28[0].z;
						if ((__this_00 != (BuildingObj_o *)0x0) && (pUVar2 = __this_00->MeshWrapper, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
							aUStack_28[0].x = 0.0;
							aUStack_28[0].y = 0.0;
							UnityEngine_Transform__set_localEulerAngles(pUVar2,aUStack_28);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
	LAB_1804db506:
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
	// RVA: 0x4DB510 Offset: 0x4DA910 VA: 0x1804DB510 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BuildingObj_<_MoveToRot>d__44__System_Collections_IEnumerator_Reset(BuildingObj___MoveToRot_d__44_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BuildingObj_<_MoveToRot>d__44_System_Collections_IEnumerator_Reset__);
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
private sealed class BuildingObj.<_RunBounce>d__64 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 857
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Vector2 hitNormal; // 0x18
	public BuildingObj <>4__this; // 0x20
	private float <startTime>5__2; // 0x28
	private Vector3 <bounceOffset>5__3; // 0x2C
	private Transform <tgtXfm>5__4; // 0x38
	private Vector3 <defaultBldMeshEulerAngles>5__5; // 0x40
	private float <defaultScale>5__6; // 0x4C
	private Vector3 <squeezeScale>5__7; // 0x50
	private Vector3 <defaultPos>5__8; // 0x5C
	private Vector3 <defaultRot>5__9; // 0x68
	private Vector3 <rotAmt>5__10; // 0x74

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

	// RVA: 0x4DB550 Offset: 0x4DA950 VA: 0x1804DB550 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool BuildingObj_<_RunBounce>d__64__MoveNext(BuildingObj___RunBounce_d__64_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		int iVar3;
		BuildingObj_o *__this_00;
		TimeMgr_o *pTVar4;
		UnityEngine_Vector3_StaticFields *pUVar5;
		AnimCurveMgr_o *pAVar6;
		UnityEngine_AnimationCurve_o *__this_01;
		BuildingMeshObj_o *pBVar7;
		UnityEngine_Component_o *pUVar8;
		code *pcVar9;
		undefined8 uVar10;
		undefined8 uVar11;
		UnityEngine_Vector2_Fields hitNormal;
		undefined8 uVar12;
		undefined uVar13;
		UnityEngine_Vector3_o *pUVar14;
		UnityEngine_Transform_o *pUVar15;
		UnityEngine_Quaternion_o *pUVar16;
		float fVar17;
		undefined8 uVar18;
		float fVar19;
		float fVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector3_o UStack_78;
		undefined8 uStack_68;
		UnityEngine_Quaternion_o aUStack_58 [5];

		if (DAT_1834423aa == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_1834423aa = '\x01';
		}
		iVar3 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar3 == 0) {
			this->__1__state = -1;
			pTVar4 = TimeMgr_TypeInfo->static_fields->I;
			uVar11 = aUStack_58[0]._0_8_;
			if (pTVar4 == (TimeMgr_o *)0x0) goto LAB_1804dbc9f;
			this->_startTime_5__2 = pTVar4->_gameTime;
			fVar19 = (float)((uint)this->hitNormal.x ^ 0x80000000) * 0.0125;
			fVar17 = (float)((uint)this->hitNormal.y ^ 0x80000000) * 0.0125;
			uVar10 = CONCAT44(fVar17 + fVar17,fVar19 + fVar19);
			this->_bounceOffset_5__3.x = (float)(int)uVar10;
			this->_bounceOffset_5__3.y = (float)(int)((ulonglong)uVar10 >> 0x20);
			this->_bounceOffset_5__3.z = 0.0;
			if (__this_00 == (BuildingObj_o *)0x0) goto LAB_1804dbc9f;
			this->_tgtXfm_5__4 = __this_00->MeshWrapper;
			thunk_FUN_180331db0(&this->_tgtXfm_5__4);
			this->_defaultBldMeshEulerAngles_5__5.x = 90.0;
			this->_defaultBldMeshEulerAngles_5__5.y = 0.0;
			this->_defaultBldMeshEulerAngles_5__5.z = 180.0;
			this->_defaultScale_5__6 = 1.0;
			uVar11 = CONCAT44(1.0 - (float)((uint)this->hitNormal.y & 0x7fffffff) * 0.0125,1.0 - (float)((uint)this->hitNormal.x & 0x7fffffff) * 0.0125);
			this->_squeezeScale_5__7.x = (float)(int)uVar11;
			this->_squeezeScale_5__7.y = (float)(int)((ulonglong)uVar11 >> 0x20);
			this->_squeezeScale_5__7.z = 1.0;
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			fVar19 = (pUVar5->zeroVector).y;
			fVar17 = (pUVar5->zeroVector).z;
			this->_defaultPos_5__8.x = (pUVar5->zeroVector).x;
			this->_defaultPos_5__8.y = fVar19;
			this->_defaultPos_5__8.z = fVar17;
			pUVar14 = BuildingObj__GetDefaultEulerAngles((UnityEngine_Vector3_o *)aUStack_58,__this_00);
			hitNormal = this->hitNormal.fields;
			fVar19 = pUVar14->y;
			fVar17 = pUVar14->z;
			this->_defaultRot_5__9.x = pUVar14->x;
			this->_defaultRot_5__9.y = fVar19;
			this->_defaultRot_5__9.z = fVar17;
			if (DAT_183441b81 == '\0') {
				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
				DAT_183441b81 = '\x01';
			}
			pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
			UStack_78.x = (pUVar5->zeroVector).x;
			UStack_78.y = (pUVar5->zeroVector).y;
			UStack_78.z = (pUVar5->zeroVector).z;
			pUVar14 = BuildingObj__GetTiltRot((UnityEngine_Vector3_o *)aUStack_58,__this_00,(UnityEngine_Vector2_o)hitNormal,&UStack_78);
			uStack_68._0_4_ = pUVar14->x;
			uStack_68._4_4_ = pUVar14->y;
			fVar17 = pUVar14->z;
			uVar11 = CONCAT44((float)((ulonglong)uStack_68 >> 0x20) * 0.25,(float)uStack_68 * 0.25);
			this->_rotAmt_5__10.x = (float)(int)uVar11;
			this->_rotAmt_5__10.y = (float)(int)((ulonglong)uVar11 >> 0x20);
			this->_rotAmt_5__10.z = fVar17 * 0.25;
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		pTVar4 = TimeMgr_TypeInfo->static_fields->I;
		uVar11 = aUStack_58[0]._0_8_;
		if (pTVar4 != (TimeMgr_o *)0x0) {
			if (pTVar4->_gameTime - this->_startTime_5__2 < 0.175) {
				pAVar6 = AnimCurveMgr_TypeInfo->static_fields->I;
				if (pAVar6 != (AnimCurveMgr_o *)0x0) {
					__this_01 = pAVar6->CrvBouncePulse;
					fVar17 = TimeMgr__GetPct(TimeMgr_TypeInfo->static_fields->I,this->_startTime_5__2,0.175);
					uVar11 = aUStack_58[0]._0_8_;
					if (__this_01 != (UnityEngine_AnimationCurve_o *)0x0) {
						fVar19 = UnityEngine_AnimationCurve__Evaluate(__this_01,fVar17);
						aUStack_58[0].x = this->_defaultPos_5__8.x;
						aUStack_58[0].y = this->_defaultPos_5__8.y;
						pUVar15 = this->_tgtXfm_5__4;
						fVar17 = this->_defaultPos_5__8.z;
						if (DAT_183441b81 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
							DAT_183441b81 = '\x01';
						}
						pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
						UStack_78.x = this->_bounceOffset_5__3.x;
						UStack_78.y = this->_bounceOffset_5__3.y;
						uVar10._0_4_ = (pUVar5->zeroVector).x;
						uVar10._4_4_ = (pUVar5->zeroVector).y;
						if (fVar19 < 0.0) {
							fVar21 = 0.0;
						}
						else {
							fVar21 = fVar19;
							if (1.0 < fVar19) {
								fVar21 = 1.0;
							}
						}
						uStack_68._0_4_ = (float)uVar10;
						uStack_68._4_4_ = (float)((ulonglong)uVar10 >> 0x20);
						fVar20 = (UStack_78.y - uStack_68._4_4_) * fVar21 + uStack_68._4_4_;
						uVar18._0_4_ = (UStack_78.x - (float)uStack_68) * fVar21 + (float)uStack_68 + aUStack_58[0].x;
						uStack_68 = uVar10;
						uVar11 = aUStack_58[0]._0_8_;
						if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
							uVar18._4_4_ = fVar20 + aUStack_58[0].y;
							aUStack_58[0]._0_8_ = uVar18;
							aUStack_58[0].z = (this->_bounceOffset_5__3.z - (pUVar5->zeroVector).z) * fVar21 + (pUVar5->zeroVector).z + fVar17;
							UnityEngine_Transform__set_localPosition(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
							pUVar15 = this->_tgtXfm_5__4;
							if (DAT_183441c9d == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
								DAT_183441c9d = '\x01';
							}
							fVar17 = this->_defaultScale_5__6;
							pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
							uVar1._0_4_ = (pUVar5->oneVector).x;
							uVar1._4_4_ = (pUVar5->oneVector).y;
							fVar21 = fVar17 * (pUVar5->oneVector).z;
							fVar20 = fVar17 * (float)((ulonglong)uVar1 >> 0x20);
							fVar17 = fVar17 * (float)uVar1;
							uVar11._0_4_ = this->_squeezeScale_5__7.x;
							uVar11._4_4_ = this->_squeezeScale_5__7.y;
							if (fVar19 < 0.0) {
								fVar22 = 0.0;
							}
							else {
								fVar22 = 1.0;
								if (fVar19 <= 1.0) {
									fVar22 = fVar19;
								}
							}
							aUStack_58[0].x = (float)uVar11;
							aUStack_58[0].y = SUB84(uVar11,4);
							aUStack_58[0].x = (aUStack_58[0].x - fVar17) * fVar22 + fVar17;
							if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
								aUStack_58[0].y = (aUStack_58[0].y - fVar20) * fVar22 + fVar20;
								aUStack_58[0].z = (this->_squeezeScale_5__7.z - fVar21) * fVar22 + fVar21;
								UnityEngine_Transform__set_localScale(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
								pUVar15 = this->_tgtXfm_5__4;
								uVar2._0_4_ = this->_rotAmt_5__10.x;
								uVar2._4_4_ = this->_rotAmt_5__10.y;
								uVar11._0_4_ = this->_defaultRot_5__9.x;
								uVar11._4_4_ = this->_defaultRot_5__9.y;
								if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
									aUStack_58[0].y = (float)((ulonglong)uVar2 >> 0x20) * fVar19 + SUB84(uVar11,4);
									aUStack_58[0].x = (float)uVar2 * fVar19 + (float)uVar11;
									aUStack_58[0].z = this->_rotAmt_5__10.z * fVar19 + this->_defaultRot_5__9.z;
									UnityEngine_Transform__set_localEulerAngles(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
									uVar11 = aUStack_58[0]._0_8_;
									if ((((__this_00 != (BuildingObj_o *)0x0) && (pBVar7 = __this_00->MeshObj, pBVar7 != (BuildingMeshObj_o *)0x0)) && (pUVar8 = (UnityEngine_Component_o *)pBVar7->BldMesh,pUVar8 != (UnityEngine_Component_o *)0x0)) && (pUVar15 = UnityEngine_Component__get_transform(pUVar8),uVar11 = aUStack_58[0]._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)) {
										aUStack_58[0].z = this->_defaultBldMeshEulerAngles_5__5.z;
										aUStack_58[0].x = this->_defaultBldMeshEulerAngles_5__5.x;
										aUStack_58[0].y = this->_defaultBldMeshEulerAngles_5__5.y;
										UnityEngine_Transform__set_localEulerAngles(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
										pBVar7 = __this_00->MeshObj;
										uVar11 = aUStack_58[0]._0_8_;
										if (((pBVar7 != (BuildingMeshObj_o *)0x0) && (pUVar8 = (UnityEngine_Component_o *)pBVar7->BldMesh,pUVar8 != (UnityEngine_Component_o *)0x0)) && (pUVar15 = UnityEngine_Component__get_transform(pUVar8),uVar11 = aUStack_58[0]._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)) {
											pUVar16 = UnityEngine_Transform__get_rotation(aUStack_58,pUVar15);
											pUVar15 = this->_tgtXfm_5__4;
											uVar12._0_4_ = pUVar16->x;
											uVar12._4_4_ = pUVar16->y;
											fVar17 = pUVar16->z;
											fVar19 = pUVar16->w;
											uVar11 = aUStack_58[0]._0_8_;
											if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
												aUStack_58[0].x = this->_defaultRot_5__9.x;
												aUStack_58[0].y = this->_defaultRot_5__9.y;
												aUStack_58[0].z = this->_defaultRot_5__9.z;
												UnityEngine_Transform__set_localEulerAngles(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
												pBVar7 = __this_00->MeshObj;
												uVar11 = aUStack_58[0]._0_8_;
												if (((pBVar7 != (BuildingMeshObj_o *)0x0) && (pUVar8 = (UnityEngine_Component_o *)pBVar7->BldMesh,pUVar8 != (UnityEngine_Component_o *)0x0)) && (pUVar15 = UnityEngine_Component__get_transform(pUVar8),uVar11 = aUStack_58[0]._0_8_,pUVar15 != (UnityEngine_Transform_o *)0x0)) {
													aUStack_58[0]._0_8_ = uVar12;
													aUStack_58[0].z = fVar17;
													aUStack_58[0].w = fVar19;
													UnityEngine_Transform__set_rotation(pUVar15,aUStack_58);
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
					}
				}
			}
			else {
				pUVar15 = this->_tgtXfm_5__4;
				if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
					aUStack_58[0].x = this->_defaultPos_5__8.x;
					aUStack_58[0].y = this->_defaultPos_5__8.y;
					aUStack_58[0].z = this->_defaultPos_5__8.z;
					UnityEngine_Transform__set_localPosition(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
					pUVar15 = this->_tgtXfm_5__4;
					if (DAT_183441c9d == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
						DAT_183441c9d = '\x01';
					}
					fVar17 = this->_defaultScale_5__6;
					pUVar5 = UnityEngine_Vector3_TypeInfo->static_fields;
					uVar11._0_4_ = (pUVar5->oneVector).x;
					uVar11._4_4_ = (pUVar5->oneVector).y;
					if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
						aUStack_58[0].y = fVar17 * SUB84(uVar11,4);
						aUStack_58[0].x = fVar17 * (float)uVar11;
						aUStack_58[0].z = fVar17 * (pUVar5->oneVector).z;
						UnityEngine_Transform__set_localScale(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
						pUVar15 = this->_tgtXfm_5__4;
						uVar11 = aUStack_58[0]._0_8_;
						if (pUVar15 != (UnityEngine_Transform_o *)0x0) {
							aUStack_58[0].x = this->_defaultRot_5__9.x;
							aUStack_58[0].y = this->_defaultRot_5__9.y;
							aUStack_58[0].z = this->_defaultRot_5__9.z;
							UnityEngine_Transform__set_localEulerAngles(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
							uVar11 = aUStack_58[0]._0_8_;
							if ((((__this_00 != (BuildingObj_o *)0x0) && (pBVar7 = __this_00->MeshObj, pBVar7 != (BuildingMeshObj_o *)0x0)) && (pUVar8 = (UnityEngine_Component_o *)pBVar7->BldMesh,pUVar8 != (UnityEngine_Component_o *)0x0)) && (pUVar15 = UnityEngine_Component__get_transform(pUVar8),uVar11 = aUStack_58[0]._0_8_, pUVar15 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_58[0].z = this->_defaultBldMeshEulerAngles_5__5.z;
								aUStack_58[0].x = this->_defaultBldMeshEulerAngles_5__5.x;
								aUStack_58[0].y = this->_defaultBldMeshEulerAngles_5__5.y;
								UnityEngine_Transform__set_localEulerAngles(pUVar15,(UnityEngine_Vector3_o *)aUStack_58);
								return false;
							}
						}
					}
				}
			}
		}
	LAB_1804dbc9f:
		aUStack_58[0]._0_8_ = uVar11;
		FUN_1802b5710();
		pcVar9 = (code *)swi(3);
		uVar13 = (*pcVar9)();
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
	// RVA: 0x4DBCB0 Offset: 0x4DB0B0 VA: 0x1804DBCB0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void BuildingObj_<_RunBounce>d__64__System_Collections_IEnumerator_Reset(BuildingObj___RunBounce_d__64_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_BuildingObj_<_RunBounce>d__64_System_Collections_IEnumerator_Reset__);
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
