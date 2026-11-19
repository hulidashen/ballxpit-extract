// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EncyclopediaUI（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EncyclopediaUI : OverlayUI // TypeDefIndex: 1016
{
	// Fields
	public static EncyclopediaUI I; // 0x0
	public static readonly string[] StatLabels; // 0x8
	public static readonly string[] SetLabels; // 0x10
	[NamedArray(typeof(EncycloPage))]
	public CoolButton[] NavBtns; // 0x120
	public CoolButton BtnClose; // 0x128
	public Localize LocHeader; // 0x130
	public GameObject WrapperStatistics; // 0x138
	public VerticalLayoutGroup StatLayoutGrp; // 0x140
	public CoolSelectableWrapper StatSelectable; // 0x148
	public VerticalLayoutGroup StatColumnLeft; // 0x150
	public VerticalLayoutGroup StatColumnRight; // 0x158
	public GameObject WrapperItems; // 0x160
	public ScrollRect ScrlItems; // 0x168
	public GridLayoutGroup ItemLayoutGrp; // 0x170
	public SerializedObjectPool<EncyclopediaItem> EncycloItemPool; // 0x178
	public SerializedObjectPool<EncyclopediaStatItem> EncycloStatItemPool; // 0x180
	public ScrollRect ScrlDetails; // 0x188
	public EquipmentInfoPanel ItemInfPanel; // 0x190
	public CoolSelectableWrapper ItemSelectable; // 0x198
	public GameObject WrapperItemCharLimit; // 0x1A0
	public Image[] ImgCharLimit; // 0x1A8
	public GameObject WrapperItemDetailsLocked; // 0x1B0
	public GameObject WrapperItemDetailsUnlocked; // 0x1B8
	public GameObject WrapperDLCContentLocked; // 0x1C0
	public VerticalLayoutGroup ItemDetailsLayoutGroup; // 0x1C8
	public GameObject WrapperEnemyDetailsUnlocked; // 0x1D0
	public PixelFontAutosizer EnemyNameAutosizer; // 0x1D8
	public RectTransform EnemyDetailsContent; // 0x1E0
	public Localize LocEnemyGameplayDesc; // 0x1E8
	private EncyclopediaItem _selectedItem; // 0x1F0
	public CoolButtonViz VizItemNormal; // 0x1F8
	public CoolButtonViz VizItemSelected; // 0x200
	public RectTransform WrapperSetDisplay; // 0x208
	public EncycloSet CurSet; // 0x210
	public Localize LocCurSet; // 0x218
	public CoolButton BtnPrevSet; // 0x220
	public CoolButton BtnNextSet; // 0x228
	public EncycloPage CurPage; // 0x230

	// Methods

	// RVA: 0x5147C0 Offset: 0x513BC0 VA: 0x1805147C0
	private void Awake()
	{
		// Ghidra: void EncyclopediaUI__Awake(EncyclopediaUI_o *this, MethodInfo *method)
		CoolButton_o *pCVar1;
		CoolButton_array *pCVar2;
		SlidingPanel_o *__this_00;
		CoolSelectableWrapper_o *pCVar3;
		code *pcVar4;
		int32_t iVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_Vector2_o UVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		DelegateUtl_NoArgsEvent_o *pDVar11;
		float fVar12;
		float fStackX_c;

		if (DAT_18344261a == '\0') {
			FUN_1802b54c0(&Method_EncyclopediaUI_OnBallsClicked__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnCloseClicked__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnEnemiesClicked__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnNextSetClicked__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnPassivesClicked__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnPrevSetClicked__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnResolutionChanged__);
			FUN_1802b54c0(&Method_EncyclopediaUI_OnStatsClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344261a = '\x01';
		}
		pCVar1 = this->BtnClose;
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnCloseClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar11 = (DelegateUtl_NoArgsEvent_o *)0x0;
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pCVar2 = this->NavBtns;
		if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
		if (*(int *)&pCVar2->max_length == 0) {
	LAB_180514fca:
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		pCVar1 = pCVar2->m_Items[0];
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnStatsClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pCVar2 = this->NavBtns;
		if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
		if (*(uint *)&pCVar2->max_length < 2) goto LAB_180514fca;
		pCVar1 = pCVar2->m_Items[1];
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnBallsClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pCVar2 = this->NavBtns;
		if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
		if (*(uint *)&pCVar2->max_length < 3) goto LAB_180514fca;
		pCVar1 = pCVar2->m_Items[2];
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnPassivesClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pCVar2 = this->NavBtns;
		if (pCVar2 == (CoolButton_array *)0x0) goto LAB_180514f31;
		if (*(uint *)&pCVar2->max_length < 4) goto LAB_180514fca;
		pCVar1 = pCVar2->m_Items[3];
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnEnemiesClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pCVar1 = this->BtnPrevSet;
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnPrevSetClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pCVar1 = this->BtnNextSet;
		if (pCVar1 == (CoolButton_o *)0x0) goto LAB_180514f31;
		pDVar8 = pCVar1->OnClicked;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnNextSetClicked__);
		pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		pDVar8 = pDVar11;
		if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar1->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar10 = pDVar11;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar10 = pDVar7;
			}
			if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar1->OnClicked = pDVar10;
			if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar7;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&pCVar1->OnClicked,pDVar8);
		pDVar8 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnResolutionChanged__);
		pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
		if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = pDVar11;
			if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar8;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar8,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar7;
			if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar11 = pDVar8;
			}
			if (pDVar11 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar8);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged,pDVar11);
		if (DAT_18344261c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344261c = '\x01';
		}
		__this_00 = this->super.Panel;
		if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_180514f31;
		__this_01 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180514f31;
		UVar9 = UnityEngine_RectTransform__get_sizeDelta(__this_01);
		fStackX_c = UVar9.y;
		if (PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio < 0.625) {
	LAB_180514ee5:
			pCVar3 = this->ItemSelectable;
			fVar12 = 606.0;
			if (pCVar3 == (CoolSelectableWrapper_o *)0x0) goto LAB_180514f31;
			pCVar3->GridSize.m_X = 4;
		}
		else {
			iVar5 = UnityEngine_Screen__get_height();
			if (iVar5 == 800) {
				iVar5 = UnityEngine_Screen__get_width();
				if (iVar5 == 0x500) goto LAB_180514ee5;
			}
			pCVar3 = this->ItemSelectable;
			fVar12 = 480.0;
			if (pCVar3 == (CoolSelectableWrapper_o *)0x0) {
	LAB_180514f31:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			pCVar3->GridSize.m_X = 3;
		}
		UVar9.y = fStackX_c;
		UVar9.x = fVar12;
		UnityEngine_RectTransform__set_sizeDelta(__this_01,UVar9);
		return;
	}

	// RVA: 0x516020 Offset: 0x515420 VA: 0x180516020
	private void OnDestroy()
	{
		// Ghidra: void EncyclopediaUI__OnDestroy(EncyclopediaUI_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_18344261b == '\0') {
			FUN_1802b54c0(&Method_EncyclopediaUI_OnResolutionChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344261b = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_EncyclopediaUI_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged = pDVar6;
			pDVar6 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar5->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar6 = pDVar5;
			}
			if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar5,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x516230 Offset: 0x515630 VA: 0x180516230
	private void OnResolutionChanged()
	{
		// Ghidra: void EncyclopediaUI__OnResolutionChanged(EncyclopediaUI_o *this, MethodInfo *method)
		SlidingPanel_o *__this_00;
		CoolSelectableWrapper_o *pCVar1;
		code *pcVar2;
		int32_t iVar3;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_Vector2_o UVar4;
		float fVar5;
		float fStackX_c;

		if (DAT_18344261c == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344261c = '\x01';
		}
		__this_00 = this->super.Panel;
		if (__this_00 == (SlidingPanel_o *)0x0) goto LAB_180516358;
		__this_01 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		if (__this_01 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180516358;
		UVar4 = UnityEngine_RectTransform__get_sizeDelta(__this_01);
		fStackX_c = UVar4.y;
		if (PlayerPrefsMgr_TypeInfo->static_fields->sAspectRatio < 0.625) {
	LAB_180516318:
			pCVar1 = this->ItemSelectable;
			fVar5 = 606.0;
			if (pCVar1 == (CoolSelectableWrapper_o *)0x0) goto LAB_180516358;
			pCVar1->GridSize.m_X = 4;
		}
		else {
			iVar3 = UnityEngine_Screen__get_height();
			if (iVar3 == 800) {
				iVar3 = UnityEngine_Screen__get_width();
				if (iVar3 == 0x500) goto LAB_180516318;
			}
			pCVar1 = this->ItemSelectable;
			fVar5 = 480.0;
			if (pCVar1 == (CoolSelectableWrapper_o *)0x0) {
	LAB_180516358:
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pCVar1->GridSize.m_X = 3;
		}
		UVar4.y = fStackX_c;
		UVar4.x = fVar5;
		UnityEngine_RectTransform__set_sizeDelta(__this_01,UVar4);
		return;
	}

	// RVA: 0x514740 Offset: 0x513B40 VA: 0x180514740 Slot: 24
	public override void Activate()
	{
		// Ghidra: void EncyclopediaUI__Activate(EncyclopediaUI_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_EventSystems_EventSystem_o *__this_00;

		if (DAT_18344261d == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			DAT_18344261d = '\x01';
		}
		OverlayUI__Activate((OverlayUI_o *)this);
		EncyclopediaUI__SetPage(this,0);
		__this_00 = UnityEngine_EventSystems_EventSystem__get_current();
		if (__this_00 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_00,(UnityEngine_GameObject_o *)0x0);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x516980 Offset: 0x515D80 VA: 0x180516980
	public void SetPage(EncycloPage pg)
	{
		// Ghidra: void EncyclopediaUI__SetPage(EncyclopediaUI_o *this, int32_t pg, MethodInfo *method)
		AudioMgr_o *__this_00;
		CoolButton_o *__this_01;
		longlong lVar1;
		UnityEngine_UI_Graphic_o *__this_02;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		SerializedObjectPool_T__o *pSVar3;
		CoolSelectable_o *pCVar4;
		code *pcVar5;
		int iVar6;
		CoolButton_array *pCVar7;
		UnityEngine_RectTransform_o *pUVar8;
		UnityEngine_Vector2_o UVar9;
		UnityEngine_GameObject_o *pUVar10;
		UnityEngine_Transform_o *parent;
		EncyclopediaStatItem_o *__this_03;
		I2_Loc_Localize_o *pIVar11;
		System_String_o *primary;
		longlong lVar12;
		UnityEngine_UI_VerticalLayoutGroup_o *__this_04;
		int st;
		uint uVar13;
		int iVar14;
		float fVar15;
		float fStackX_c;

		if (DAT_18344261e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_Get__);
			FUN_1802b54c0(&StringLiteral_3584/*"Bestiary"*/);
			FUN_1802b54c0(&StringLiteral_3227/*"Balls"*/);
			FUN_1802b54c0(&StringLiteral_12440/*"Statistics"*/);
			FUN_1802b54c0(&StringLiteral_3281/*"Passives"*/);
			FUN_1802b54c0();
			DAT_18344261e = '\x01';
		}
		if (this->CurPage != pg) {
			this->CurPage = pg;
			__this_00 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_00 == (AudioMgr_o *)0x0) goto LAB_180516f4d;
			AudioMgr__PlayEvent(__this_00,"event:/ui/encyclopedia_switch_tab",(UnityEngine_Transform_o *)0x0,1.0);
		}
		pCVar7 = this->NavBtns;
		uVar13 = 0;
		if (pCVar7 != (CoolButton_array *)0x0) {
			lVar12 = 0x20;
			while ((int)uVar13 < *(int *)&pCVar7->max_length) {
				pCVar7 = this->NavBtns;
				if (pCVar7 == (CoolButton_array *)0x0) goto LAB_180516f4d;
				if (*(uint *)&pCVar7->max_length <= uVar13) {
	LAB_180516f53:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				__this_01 = *(CoolButton_o **)((longlong)pCVar7->m_Items + lVar12 + -0x20);
				if (__this_01 == (CoolButton_o *)0x0) goto LAB_180516f4d;
				CoolButton__SetInteractable(__this_01,pg != uVar13,false);
				pCVar7 = this->NavBtns;
				if (pCVar7 == (CoolButton_array *)0x0) goto LAB_180516f4d;
				if (*(uint *)&pCVar7->max_length <= uVar13) goto LAB_180516f53;
				lVar1 = *(longlong *)((longlong)pCVar7->m_Items + lVar12 + -0x20);
				if (((lVar1 == 0) || (__this_02 = *(UnityEngine_UI_Graphic_o **)(lVar1 + 0x100),__this_02 == (UnityEngine_UI_Graphic_o *)0x0)) || (pUVar8 = UnityEngine_UI_Graphic__get_rectTransform(__this_02),pUVar8 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180516f4d;
				UVar9 = UnityEngine_RectTransform__get_anchoredPosition(pUVar8);
				fStackX_c = UVar9.y;
				if (pg == uVar13) {
					fVar15 = 9.0;
				}
				else {
					fVar15 = (float)(uVar13 + 0xb);
				}
				UVar9.y = fStackX_c;
				UVar9.x = fVar15;
				UnityEngine_RectTransform__set_anchoredPosition(pUVar8,UVar9);
				pCVar7 = this->NavBtns;
				uVar13 = uVar13 + 1;
				lVar12 = lVar12 + 8;
				if (pCVar7 == (CoolButton_array *)0x0) goto LAB_180516f4d;
			}
			pUVar10 = this->WrapperStatistics;
			if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar10,pg == 0);
				pUVar10 = this->WrapperItems;
				if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar10,pg != 0);
					pUVar10 = this->WrapperItemDetailsLocked;
					if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar10,false);
						pUVar10 = this->WrapperItemDetailsUnlocked;
						if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar10,false);
							pUVar10 = this->WrapperEnemyDetailsUnlocked;
							if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar10,false);
								pUVar8 = this->WrapperSetDisplay;
								if ((pUVar8 != (UnityEngine_RectTransform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar8),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
									UnityEngine_GameObject__SetActive(pUVar10,false);
									pUVar10 = this->WrapperDLCContentLocked;
									if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar10,false);
										pUVar10 = this->WrapperItemCharLimit;
										if (pUVar10 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(pUVar10,false);
											if (((this->CurPage == 1) || (this->CurPage == 2)) || (this->CurPage == 3)) {
												pUVar2 = this->ScrlItems;
												if (pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180516f4d;
												pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar2,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
												uVar13 = 0xc1f00000;
											}
											else {
												pUVar2 = this->ScrlItems;
												if (pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) goto LAB_180516f4d;
												pUVar8 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pUVar2,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
												uVar13 = 0;
											}
											if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
												UnityEngine_RectTransform__set_offsetMax(pUVar8,(UnityEngine_Vector2_o)((ulonglong)uVar13 << 0x20));
												pSVar3 = (SerializedObjectPool_T__o *)this->EncycloItemPool;
												if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
													SerializedObjectPool<object>__DisableAll(pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
													pSVar3 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
													if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
														SerializedObjectPool<object>__DisableAll(pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
														if (pg == 0) {
															__this_04 = this->StatColumnLeft;
															iVar14 = 0;
															st = 0;
															goto LAB_180516e70;
														}
														if ((pg == 1) || (pg == 2)) {
															pUVar8 = this->WrapperSetDisplay;
															if ((pUVar8 != (UnityEngine_RectTransform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar8),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
																UnityEngine_GameObject__SetActive(pUVar10,true);
																EncyclopediaUI__SetCurSet(this,this->CurSet);
																this->super.DefaultFocus = (CoolSelectable_o *)this->ItemSelectable;
																thunk_FUN_180331db0(&this->super.DefaultFocus);
																pIVar11 = this->LocHeader;
																if (pIVar11 != (I2_Loc_Localize_o *)0x0) {
																	primary = "Passives";
																	if (this->CurPage != 2) {
																		primary = "Balls";
																	}
																	goto LAB_180516f09;
																}
															}
														}
														else {
															if (pg != 3) goto LAB_180516f0e;
															pUVar8 = this->WrapperSetDisplay;
															if ((pUVar8 != (UnityEngine_RectTransform_o *)0x0) && (pUVar10 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar8),pUVar10 != (UnityEngine_GameObject_o *)0x0)) {
																UnityEngine_GameObject__SetActive(pUVar10,true);
																EncyclopediaUI__SetCurSet(this,this->CurSet);
																pIVar11 = this->LocHeader;
																if (pIVar11 != (I2_Loc_Localize_o *)0x0) {
																	I2_Loc_Localize__SetTerm__ICF2(pIVar11,"Bestiary");
																	this->super.DefaultFocus = (CoolSelectable_o *)this->ItemSelectable;
																	thunk_FUN_180331db0(&this->super.DefaultFocus);
																	goto LAB_180516f0e;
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
		goto LAB_180516f4d;
		while( true ) {
			EncyclopediaStatItem__Init(__this_03,st);
			iVar6 = iVar14 + 1;
			if (6 < iVar6) {
				__this_04 = this->StatColumnRight;
			}
			st = st + 1;
			iVar14 = 0;
			if (iVar6 < 7) {
				iVar14 = iVar6;
			}
			if (10 < st) break;
	LAB_180516e70:
			pSVar3 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
			if (((__this_04 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0) || (parent = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_04),pSVar3 == (SerializedObjectPool_T__o *)0x0)) || (__this_03 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar3,parent,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),__this_03 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180516f4d;
		}
		this->super.DefaultFocus = (CoolSelectable_o *)this->StatSelectable;
		thunk_FUN_180331db0(&this->super.DefaultFocus);
		pIVar11 = this->LocHeader;
		primary = "Statistics";
		if (pIVar11 != (I2_Loc_Localize_o *)0x0) {
	LAB_180516f09:
			I2_Loc_Localize__SetTerm__ICF2(pIVar11,primary);
	LAB_180516f0e:
			pCVar4 = this->super.DefaultFocus;
			if (pCVar4 != (CoolSelectable_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pCVar4->Select(4) /*virtual slot 15*/;
				return;
			}
		}
	LAB_180516f4d:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x516370 Offset: 0x515770 VA: 0x180516370
	public void SetCurSet(EncycloSet set)
	{
		// Ghidra: void EncyclopediaUI__SetCurSet(EncyclopediaUI_o *this, int32_t set, MethodInfo *method)
		int iVar1;
		I2_Loc_Localize_o *__this_00;
		System_String_array *pSVar2;
		SerializedObjectPool_T__o *pSVar3;
		LevelInfo_array *pLVar4;
		LevelInfo_o *lInf;
		GridPieceInfo_array *pGVar5;
		UnityEngine_UI_GridLayoutGroup_o *pUVar6;
		GridPieceInfo_o *eInf;
		System_Collections_Generic_List_PassiveInfo__o *pSVar7;
		System_Collections_Generic_List_HeroInfo__o *pSVar8;
		UnityEngine_GameObject_o *pUVar9;
		CoolSelectableWrapper_o *pCVar10;
		code *pcVar11;
		bool bVar12;
		char cVar13;
		int32_t iVar14;
		UnityEngine_Transform_o *pUVar15;
		EncyclopediaItem_o *pEVar16;
		UpgradeInfo_o *pUVar17;
		InfoDB_o *pIVar18;
		LevelType_array *pLVar19;
		uint uVar20;
		int32_t *piVar21;
		uint uVar22;
		int32_t iVar23;
		longlong lVar24;

		if (DAT_18344261f == '\0') {
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<HeroInfo>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PassiveInfo>_get_Item__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_Get__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaItem>_SetPoolAsLastSibling__);
			DAT_18344261f = '\x01';
		}
		__this_00 = this->LocCurSet;
		this->CurSet = set;
		pSVar2 = EncyclopediaUI_TypeInfo->static_fields->SetLabels;
		if (pSVar2 != (System_String_array *)0x0) {
			if (*(uint *)&pSVar2->max_length <= (uint)set) {
	LAB_18051696d:
				FUN_1802b5700();
				pcVar11 = (code *)swi(3);
				(*pcVar11)();
				return;
			}
			if (__this_00 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar2->m_Items[set]);
				pSVar3 = (SerializedObjectPool_T__o *)this->EncycloItemPool;
				if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableAll(pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<EncyclopediaItem>_DisableAll__);
					pSVar3 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
					if (pSVar3 != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableAll(pSVar3,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
						if (this->CurSet == 2) {
							bVar12 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
							bVar12 = !bVar12;
						}
						else {
							bVar12 = false;
						}
						iVar1 = this->CurPage;
						if (iVar1 == 1) {
							iVar23 = 0;
							pIVar18 = InfoDB_TypeInfo->static_fields->I;
							if (pIVar18 != (InfoDB_o *)0x0) {
								while (pSVar8 = pIVar18->HeroOrder,pSVar8 != (System_Collections_Generic_List_HeroInfo__o *)0x0) {
									if (pSVar8->_size <= iVar23) goto LAB_1805168d4;
									pIVar18 = InfoDB_TypeInfo->static_fields->I;
									if (((pIVar18 == (InfoDB_o *)0x0) || (pSVar8 = pIVar18->HeroOrder,pSVar8 == (System_Collections_Generic_List_HeroInfo__o *)0x0)) || (pUVar17 = (UpgradeInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar23,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<HeroInfo>_get_Item__), pUVar17 == (UpgradeInfo_o *)0x0)) break;
									cVar13 = (*(pUVar17->klass->vtable)._19_IncludeInGame.methodPtr)(pUVar17);
									if ((cVar13 != '\0') && (iVar14 = UpgradeInfo__GetEncycloSet(pUVar17),iVar14 == this->CurSet)) {
										pUVar6 = this->ItemLayoutGrp;
										pSVar3 = (SerializedObjectPool_T__o *)this->EncycloItemPool;
										if ((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) || ((pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6),pSVar3 == (SerializedObjectPool_T__o *)0x0 || (pEVar16 = (EncyclopediaItem_o *)SerializedObjectPool<object>__Get(pSVar3,pUVar15,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaItem>_Get__),pEVar16 == (EncyclopediaItem_o *)0x0)))) break;
										EncyclopediaItem__Init(pEVar16,pUVar17);
									}
									iVar23 = iVar23 + 1;
									pIVar18 = InfoDB_TypeInfo->static_fields->I;
									if (pIVar18 == (InfoDB_o *)0x0) break;
								}
							}
						}
						else if (iVar1 == 2) {
							iVar23 = 0;
							pIVar18 = InfoDB_TypeInfo->static_fields->I;
							if (pIVar18 != (InfoDB_o *)0x0) {
								while (pSVar7 = pIVar18->PassiveOrder,pSVar7 != (System_Collections_Generic_List_PassiveInfo__o *)0x0) {
									if (pSVar7->_size <= iVar23) goto LAB_1805168d4;
									pIVar18 = InfoDB_TypeInfo->static_fields->I;
									if (((pIVar18 == (InfoDB_o *)0x0) || (pSVar7 = pIVar18->PassiveOrder,pSVar7 == (System_Collections_Generic_List_PassiveInfo__o *)0x0)) || (pUVar17 = (UpgradeInfo_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar7,iVar23,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PassiveInfo>_get_Item__), pUVar17 == (UpgradeInfo_o *)0x0)) break;
									cVar13 = (*(pUVar17->klass->vtable)._19_IncludeInGame.methodPtr)(pUVar17);
									if ((cVar13 != '\0') && (iVar14 = UpgradeInfo__GetEncycloSet(pUVar17),iVar14 == this->CurSet)) {
										pUVar6 = this->ItemLayoutGrp;
										pSVar3 = (SerializedObjectPool_T__o *)this->EncycloItemPool;
										if ((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) || ((pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6),pSVar3 == (SerializedObjectPool_T__o *)0x0 || (pEVar16 = (EncyclopediaItem_o *)SerializedObjectPool<object>__Get(pSVar3,pUVar15,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaItem>_Get__),pEVar16 == (EncyclopediaItem_o *)0x0)))) break;
										EncyclopediaItem__Init(pEVar16,pUVar17);
									}
									iVar23 = iVar23 + 1;
									pIVar18 = InfoDB_TypeInfo->static_fields->I;
									if (pIVar18 == (InfoDB_o *)0x0) break;
								}
							}
						}
						else {
							if ((iVar1 == 3) && (bVar12 == false)) {
								if (this->CurSet == 0) {
									pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
								}
								else {
									pLVar19 = LevelMgr_TypeInfo->static_fields->kLevelOrderDLC;
								}
								uVar22 = 0;
								if (pLVar19 == (LevelType_array *)0x0) goto LAB_180516973;
								piVar21 = pLVar19->m_Items;
								for (; (int)uVar22 < *(int *)&pLVar19->max_length; uVar22 = uVar22 + 1) {
									pIVar18 = InfoDB_TypeInfo->static_fields->I;
									if (pIVar18 == (InfoDB_o *)0x0) goto LAB_180516973;
									if (*(uint *)&pLVar19->max_length <= uVar22) goto LAB_18051696d;
									pLVar4 = pIVar18->Levels;
									if (pLVar4 == (LevelInfo_array *)0x0) goto LAB_180516973;
									if (*(uint *)&pLVar4->max_length <= (uint)*piVar21) goto LAB_18051696d;
									lInf = pLVar4->m_Items[*piVar21];
									lVar24 = 0x20;
									uVar20 = 0;
									if (lInf == (LevelInfo_o *)0x0) goto LAB_180516973;
									while( true ) {
										pGVar5 = lInf->EnemyList;
										if (pGVar5 == (GridPieceInfo_array *)0x0) goto LAB_180516973;
										if ((int)*(uint *)&pGVar5->max_length <= (int)uVar20) break;
										if (*(uint *)&pGVar5->max_length <= uVar20) goto LAB_18051696d;
										pUVar6 = this->ItemLayoutGrp;
										eInf = *(GridPieceInfo_o **)((longlong)pGVar5->m_Items + lVar24 + -0x20);
										pSVar3 = (SerializedObjectPool_T__o *)this->EncycloItemPool;
										if (((pUVar6 == (UnityEngine_UI_GridLayoutGroup_o *)0x0) || (pUVar15 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar6),pSVar3 == (SerializedObjectPool_T__o *)0x0)) || (pEVar16 = (EncyclopediaItem_o *)SerializedObjectPool<object>__Get(pSVar3,pUVar15,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaItem>_Get__),pEVar16 == (EncyclopediaItem_o *)0x0)) goto LAB_180516973;
										EncyclopediaItem__Init(pEVar16,lInf,eInf);
										uVar20 = uVar20 + 1;
										lVar24 = lVar24 + 8;
									}
									piVar21 = piVar21 + 1;
								}
	LAB_1805168d4:
								pSVar3 = (SerializedObjectPool_T__o *)this->EncycloItemPool;
								if (pSVar3 == (SerializedObjectPool_T__o *)0x0) goto LAB_180516973;
								SerializedObjectPool<object>__SetPoolAsLastSibling(pSVar3,(MethodInfo_BEB4C0 *)Method_SerializedObjectPool<EncyclopediaItem>_SetPoolAsLastSibling__);
							}
							pUVar9 = this->WrapperDLCContentLocked;
							if (pUVar9 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar9,bVar12);
								if (bVar12 != false) {
									pUVar9 = this->WrapperEnemyDetailsUnlocked;
									if (pUVar9 == (UnityEngine_GameObject_o *)0x0) goto LAB_180516973;
									UnityEngine_GameObject__SetActive(pUVar9,false);
								}
								pCVar10 = this->ItemSelectable;
								if (pCVar10 != (CoolSelectableWrapper_o *)0x0) {
									/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
									pCVar10->Select(4) /*virtual slot 15*/;
									return;
								}
							}
						}
					}
				}
			}
		}
	LAB_180516973:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		(*pcVar11)();
		return;
	}

	// RVA: 0x516180 Offset: 0x515580 VA: 0x180516180
	private void OnNextSetClicked()
	{
		// Ghidra: void EncyclopediaUI__OnNextSetClicked(EncyclopediaUI_o *this, MethodInfo *method)
		int iVar1;
		int32_t set;

		iVar1 = this->CurSet;
		if (this->CurPage != 3) {
			iVar1 = iVar1 + 1;
			EncyclopediaUI__SetCurSet(this,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
			return;
		}
		set = 2;
		if (iVar1 != 0) {
			set = 0;
		}
		EncyclopediaUI__SetCurSet(this,set);
		return;
	}

	// RVA: 0x5161E0 Offset: 0x5155E0 VA: 0x1805161E0
	private void OnPrevSetClicked()
	{
		// Ghidra: void EncyclopediaUI__OnPrevSetClicked(EncyclopediaUI_o *this, MethodInfo *method)
		int iVar1;
		int32_t set;

		iVar1 = this->CurSet;
		if (this->CurPage != 3) {
			iVar1 = iVar1 + 2;
			EncyclopediaUI__SetCurSet(this,iVar1 + (iVar1 / 3 + (iVar1 >> 0x1f) + (int)(((longlong)iVar1 / 3 + ((longlong)iVar1 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3);
			return;
		}
		set = 2;
		if (iVar1 != 0) {
			set = 0;
		}
		EncyclopediaUI__SetCurSet(this,set);
		return;
	}

	// RVA: 0x515D10 Offset: 0x515110 VA: 0x180515D10 Slot: 38
	protected override void MyUpdate()
	{
		// Ghidra: void EncyclopediaUI__MyUpdate(EncyclopediaUI_o *this, MethodInfo *method)
		InputMgr_o *pIVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		UnityEngine_RectTransform_o *__this_00;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Vector2_o UVar5;
		int iVar6;
		int32_t iVar7;
		float fVar8;
		float fVar9;
		float fStackX_1c;

		if (DAT_183442620 == '\0') {
			FUN_1802b54c0(&InputMgr_TypeInfo);
			DAT_183442620 = '\x01';
		}
		OverlayUI__MyUpdate((OverlayUI_o *)this);
		bVar4 = OverlayUI__IsActiveOverlay((OverlayUI_o *)this);
		if (!bVar4) {
			return;
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
		bVar4 = InputMgr__IsBtnDown(pIVar1,3);
		if (bVar4) {
			if (this->CurPage < 3) {
				iVar7 = this->CurPage + 1;
			}
			else {
				iVar7 = 0;
			}
			EncyclopediaUI__SetPage(this,iVar7);
		}
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
		bVar4 = InputMgr__IsBtnDown(pIVar1,1);
		if (bVar4) {
			if (this->CurPage < 1) {
				iVar7 = 3;
			}
			else {
				iVar7 = this->CurPage + -1;
			}
			EncyclopediaUI__SetPage(this,iVar7);
		}
		if (this->CurPage != 0) {
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
			bVar4 = InputMgr__IsBtnDown(pIVar1,4);
			if (bVar4) {
				iVar6 = this->CurSet;
				if (this->CurPage == 3) {
					if (iVar6 == 0) {
						iVar6 = 2;
					}
					else {
						iVar6 = 0;
					}
				}
				else {
					iVar6 = iVar6 + 1;
					iVar6 = iVar6 + (iVar6 / 3 + (iVar6 >> 0x1f) + (int)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
				}
				EncyclopediaUI__SetCurSet(this,iVar6);
			}
			pIVar1 = InputMgr_TypeInfo->static_fields->I;
			if (pIVar1 == (InputMgr_o *)0x0) goto LAB_180516003;
			bVar4 = InputMgr__IsBtnDown(pIVar1,2);
			if (!bVar4) goto LAB_180515f4b;
			bVar4 = this->CurPage == 3;
			if (bVar4) {
				iVar6 = this->CurSet;
				if (!bVar4) {
					iVar6 = iVar6 + 1;
					goto LAB_180515f0f;
				}
				if (iVar6 == 0) {
					iVar6 = 2;
				}
				else {
					iVar6 = 0;
				}
			}
			else {
				iVar6 = this->CurSet + 2;
	LAB_180515f0f:
				iVar6 = iVar6 + (iVar6 / 3 + (iVar6 >> 0x1f) + (int)(((longlong)iVar6 / 3 + ((longlong)iVar6 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -3;
			}
			EncyclopediaUI__SetCurSet(this,iVar6);
		}
	LAB_180515f4b:
		pIVar1 = InputMgr_TypeInfo->static_fields->I;
		if (pIVar1 == (InputMgr_o *)0x0) {
	LAB_180516003:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		fVar8 = InputMgr__GetAxis(pIVar1,0x17);
		if (fVar8 != 0.0) {
			pUVar2 = this->ScrlDetails;
			if ((pUVar2 == (UnityEngine_UI_ScrollRect_o *)0x0) || (__this_00 = pUVar2->m_Content, __this_00 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180516003;
			UVar5 = UnityEngine_RectTransform__get_anchoredPosition(__this_00);
			fVar9 = UnityEngine_Time__get_deltaTime();
			fStackX_1c = UVar5.y;
			UnityEngine_RectTransform__set_anchoredPosition(__this_00,(UnityEngine_Vector2_o)((ulonglong)(uint)(fStackX_1c - fVar9 * fVar8 * 120.0) << 0x20));
		}
		return;
	}

	// RVA: 0x514FF0 Offset: 0x5143F0 VA: 0x180514FF0
	public void HoverItem(EncyclopediaItem item)
	{
		// Ghidra: void EncyclopediaUI__HoverItem(EncyclopediaUI_o *this, EncyclopediaItem_o *item, MethodInfo *method)
		byte bVar1;
		int32_t p;
		EncyclopediaItem_o *pEVar2;
		UpgradeInfo_o *pUVar3;
		LevelInfo_o *pLVar4;
		PixelFontAutosizer_o *__this_00;
		GridPieceInfo_o *pGVar5;
		SerializedObjectPool_T__o *pSVar6;
		LevelData_array *pLVar7;
		System_Collections_Generic_List_LevelData____o *pSVar8;
		LevelData_o *__this_01;
		I2_Loc_Localize_o *pIVar9;
		EquipmentInfoPanel_o *pEVar10;
		PassiveMetaStats_array *pPVar11;
		PassiveMetaStats_o *pPVar12;
		PassiveInfo_o *__this_02;
		CharInfo_array *pCVar13;
		longlong lVar14;
		UnityEngine_Component_o *pUVar15;
		UnityEngine_UI_Image_o *__this_03;
		HeroMetaStats_array *pHVar16;
		HeroMetaStats_o *pHVar17;
		UnityEngine_UI_ScrollRect_o *__this_04;
		code *pcVar18;
		bool bVar19;
		int32_t iVar20;
		uint uVar21;
		System_String_o *pSVar22;
		PieceMetaData_o *pPVar23;
		int64_t iVar24;
		EncyclopediaStatItem_o *pEVar25;
		UnityEngine_GameObject_o *pUVar26;
		UnityEngine_UI_Image_array *pUVar27;
		Il2CppObject *msg;
		MetaSaveData_o *pMVar28;
		InfoDB_o *pIVar29;
		int iVar30;
		longlong lVar31;
		longlong lVar32;
		uint uVar33;
		float __this_05;
		longlong lStackX_8;

		if (DAT_183442621 == '\0') {
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MetaSaveData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PassiveInfo_TypeInfo);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
			FUN_1802b54c0(&Method_SerializedObjectPool<EncyclopediaStatItem>_Get__);
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15871/*"x"*/);
			FUN_1802b54c0(&StringLiteral_1705/*"Obtained"*/);
			FUN_1802b54c0(&StringLiteral_4657/*"Health Scale"*/);
			FUN_1802b54c0(&StringLiteral_12988/*"Damage Dealt"*/);
			FUN_1802b54c0(&StringLiteral_12255/*"Killed"*/);
			FUN_1802b54c0(&StringLiteral_2361/*"Times Launched"*/);
			FUN_1802b54c0(&StringLiteral_10155/*"Completed Runs"*/);
			FUN_1802b54c0(&StringLiteral_7281/*"Upgraded"*/);
			DAT_183442621 = '\x01';
		}
		pEVar2 = this->_selectedItem;
		bVar19 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pEVar2,(UnityEngine_Object_o *)0x0);
		if (bVar19) {
			pEVar2 = this->_selectedItem;
			if (pEVar2 == (EncyclopediaItem_o *)0x0) goto LAB_180515cf0;
			EncyclopediaItem__SetSelected(pEVar2,false);
		}
		this->_selectedItem = item;
		thunk_FUN_180331db0(&this->_selectedItem,item);
		pEVar2 = this->_selectedItem;
		if (((pEVar2 != (EncyclopediaItem_o *)0x0) && (EncyclopediaItem__SetSelected(pEVar2,true),item != (EncyclopediaItem_o *)0x0)) && (pUVar26 = this->WrapperItemDetailsLocked,pUVar26 != (UnityEngine_GameObject_o *)0x0)) {
			UnityEngine_GameObject__SetActive(pUVar26,item->IsLocked);
			pUVar26 = this->WrapperItemDetailsUnlocked;
			if (item->IsLocked == false) {
				pUVar3 = item->TgtInf;
				bVar19 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
			}
			else {
				bVar19 = false;
			}
			if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar26,bVar19);
				pUVar26 = this->WrapperEnemyDetailsUnlocked;
				if (item->IsLocked == false) {
					pUVar3 = item->TgtInf;
					bVar19 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
				}
				else {
					bVar19 = false;
				}
				if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar26,bVar19);
					pUVar26 = this->WrapperItemCharLimit;
					if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar26,false);
						if (item->IsLocked == false) {
							pUVar3 = item->TgtInf;
							bVar19 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
							if (!bVar19) {
								pLVar4 = item->LvlInf;
								__this_00 = this->EnemyNameAutosizer;
								pGVar5 = item->PieceInf;
								if ((pLVar4 != (LevelInfo_o *)0x0) && (pGVar5 != (GridPieceInfo_o *)0x0)) {
									iVar20 = GridPieceInfo__GetAltMeshIdx(pGVar5,pLVar4->Type);
									pSVar22 = GridPieceInfo__GetNameSlug(pGVar5,iVar20);
									if (__this_00 != (PixelFontAutosizer_o *)0x0) {
										PixelFontAutosizer__SetLoc(__this_00,pSVar22);
										pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
										if (pSVar6 != (SerializedObjectPool_T__o *)0x0) {
											SerializedObjectPool<object>__DisableAll(pSVar6,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
											pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
											if (((pMVar28 != (MetaSaveData_o *)0x0) && (pLVar4 = item->LvlInf, pLVar4 != (LevelInfo_o *)0x0)) && (pLVar7 = pMVar28->LvlData, pLVar7 != (LevelData_array *)0x0)) {
												uVar33 = pLVar4->Type;
												if (*(uint *)&pLVar7->max_length <= uVar33) goto LAB_180515cff;
												pGVar5 = item->PieceInf;
												if (((pGVar5 != (GridPieceInfo_o *)0x0) && (pLVar7->m_Items[(int)uVar33] != (LevelData_o *)0x0)) && (pPVar23 = LevelData__GetPieceMeta(pLVar7->m_Items[(int)uVar33],pGVar5->Type), pPVar23 != (PieceMetaData_o *)0x0)) {
													iVar30 = 0;
													iVar20 = pPVar23->NumDefeated;
													pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
													if (pMVar28 != (MetaSaveData_o *)0x0) {
														while (pSVar8 = pMVar28->NGPlusLvlData,pSVar8 != (System_Collections_Generic_List_LevelData____o *)0x0) {
															if (pSVar8->_size <= iVar30) {
																pGVar5 = item->PieceInf;
																if (pGVar5 == (GridPieceInfo_o *)0x0) break;
																p = pGVar5->Type;
																bVar19 = StatUtl__IsEndBoss(p);
																if (!bVar19) {
																	pGVar5 = item->PieceInf;
																	if (pGVar5 == (GridPieceInfo_o *)0x0) break;
																	if (pGVar5->Type != 0x5f) {
																		pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
																		if ((pSVar6 == (SerializedObjectPool_T__o *)0x0) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)this->EnemyDetailsContent,(MethodInfo_BEB120 *)

																										Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),item->PieceInf == (GridPieceInfo_o *)0x0)) break;
																		pSVar22 = System_Single__ToString(__this_05);
																		pSVar22 = System_String__Concat(pSVar22,"x");
																		if (pEVar25 == (EncyclopediaStatItem_o *)0x0) break;
																		EncyclopediaStatItem__Init(pEVar25,"Health Scale",pSVar22);
																	}
																}
																pGVar5 = item->PieceInf;
																if (pGVar5 == (GridPieceInfo_o *)0x0) break;
																if (pGVar5->Type != 0x5f) {
																	pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
																	if ((pSVar6 == (SerializedObjectPool_T__o *)0x0) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)this->EnemyDetailsContent,(MethodInfo_BEB120 *)

																										Method_SerializedObjectPool<EncyclopediaStatItem>_Get__), pEVar25 == (EncyclopediaStatItem_o *)0x0)) break;
																	EncyclopediaStatItem__Init(pEVar25,"Killed",iVar20);
																}
																pGVar5 = item->PieceInf;
																if (pGVar5 != (GridPieceInfo_o *)0x0) {
																	bVar19 = System_String__IsNullOrWhiteSpace(pGVar5->GameplayDesc);
																	pIVar9 = this->LocEnemyGameplayDesc;
																	if (pIVar9 != (I2_Loc_Localize_o *)0x0) {
																		if (bVar19) {
																			pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar9);
																			if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar26,false);
																				goto LAB_180515cb4;
																			}
																		}
																		else {
																			pUVar26 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar9);
																			if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
																				UnityEngine_GameObject__SetActive(pUVar26,true);
																				pGVar5 = item->PieceInf;
																				pIVar9 = this->LocEnemyGameplayDesc;
																				if ((pGVar5 != (GridPieceInfo_o *)0x0) && (pSVar22 = GridPieceInfo__GetGameplayDescSlug(pGVar5),pIVar9 != (I2_Loc_Localize_o *)0x0)) {
																					I2_Loc_Localize__SetTerm__ICF2(pIVar9,pSVar22);
																					goto LAB_180515cb4;
																				}
																			}
																		}
																	}
																}
																break;
															}
															pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
															if ((pMVar28 == (MetaSaveData_o *)0x0) || (pSVar8 = pMVar28->NGPlusLvlData,pSVar8 == (System_Collections_Generic_List_LevelData____o *)0x0)) break;
															iVar24 = System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar8,iVar30,(MethodInfo_1370710 *)

																										Method_System_Collections_Generic_List<LevelData[]>_get_Item__);
															pLVar4 = item->LvlInf;
															if ((pLVar4 == (LevelInfo_o *)0x0) || (iVar24 == 0)) break;
															uVar33 = pLVar4->Type;
															if (*(uint *)(iVar24 + 0x18) <= uVar33) goto LAB_180515cff;
															pGVar5 = item->PieceInf;
															if (((pGVar5 == (GridPieceInfo_o *)0x0) || (__this_01 = *(LevelData_o **)(iVar24 + 0x20 + (longlong)(int)uVar33 * 8),__this_01 == (LevelData_o *)0x0)) || (pPVar23 = LevelData__GetPieceMeta(__this_01,pGVar5->Type),pPVar23 == (PieceMetaData_o *)0x0)) break;
															iVar20 = iVar20 + pPVar23->NumDefeated;
															iVar30 = iVar30 + 1;
															pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
															if (pMVar28 == (MetaSaveData_o *)0x0) break;
														}
													}
												}
											}
										}
									}
								}
								goto LAB_180515cf0;
							}
							pEVar10 = this->ItemInfPanel;
							if (pEVar10 == (EquipmentInfoPanel_o *)0x0) goto LAB_180515cf0;
							EquipmentInfoPanel__InitEncyclopedia(pEVar10,item->TgtInf);
							pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool;
							if (pSVar6 == (SerializedObjectPool_T__o *)0x0) goto LAB_180515cf0;
							SerializedObjectPool<object>__DisableAll(pSVar6,(MethodInfo_BEAB70 *)Method_SerializedObjectPool<EncyclopediaStatItem>_DisableAll__);
							pUVar3 = item->TgtInf;
							if (pUVar3 == (UpgradeInfo_o *)0x0) goto LAB_180515cf0;
							iVar30 = pUVar3->GetUpgradeType() /*virtual slot 9*/;
							uVar33 = 0;
							pMVar28 = MetaSaveData_TypeInfo->static_fields->I;
							if (iVar30 == 0) {
								if (pMVar28 == (MetaSaveData_o *)0x0) goto LAB_180515cf0;
								pUVar3 = item->TgtInf;
								pHVar16 = pMVar28->HeroStats;
								if ((pUVar3 == (UpgradeInfo_o *)0x0) || (uVar33 = pUVar3->GetIdx() /*virtual slot 10*/,pHVar16 == (HeroMetaStats_array *)0x0)) goto LAB_180515cf0;
								if (*(uint *)&pHVar16->max_length <= uVar33) goto LAB_180515cff;
								pEVar10 = this->ItemInfPanel;
								pHVar17 = pHVar16->m_Items[(int)uVar33];
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || ((pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pHVar17 == (HeroMetaStats_o *)0x0 || (pEVar25 == (EncyclopediaStatItem_o *)0x0)))) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Obtained",pHVar17->NumObtained);
								pEVar10 = this->ItemInfPanel;
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Upgraded",pHVar17->NumUpgraded);
								pEVar10 = this->ItemInfPanel;
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Times Launched",pHVar17->TotalLaunches);
								pEVar10 = this->ItemInfPanel;
								if ((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) goto LAB_180515cf0;
								pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__);
								iVar24 = pHVar17->TotalDamage;
								pSVar22 = Mathk__GetTruncatedString(iVar24,1);
								if (pEVar25 == (EncyclopediaStatItem_o *)0x0) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Damage Dealt",pSVar22);
								pEVar10 = this->ItemInfPanel;
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Completed Runs",pHVar17->NumCompletedRuns);
							}
							else {
								if (pMVar28 == (MetaSaveData_o *)0x0) goto LAB_180515cf0;
								pUVar3 = item->TgtInf;
								pPVar11 = pMVar28->PassiveStats;
								if ((pUVar3 == (UpgradeInfo_o *)0x0) || (uVar21 = pUVar3->GetIdx() /*virtual slot 10*/,pPVar11 == (PassiveMetaStats_array *)0x0)) goto LAB_180515cf0;
								if (*(uint *)&pPVar11->max_length <= uVar21) {
	LAB_180515cff:
									FUN_1802b5700();
									pcVar18 = (code *)swi(3);
									(*pcVar18)();
									return;
								}
								pEVar10 = this->ItemInfPanel;
								pPVar12 = pPVar11->m_Items[(int)uVar21];
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || ((pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pPVar12 == (PassiveMetaStats_o *)0x0 || (pEVar25 == (EncyclopediaStatItem_o *)0x0)))) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Obtained",pPVar12->NumObtained);
								pEVar10 = this->ItemInfPanel;
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Upgraded",pPVar12->NumUpgraded);
								pEVar10 = this->ItemInfPanel;
								if (((pEVar10 == (EquipmentInfoPanel_o *)0x0) || (pSVar6 = (SerializedObjectPool_T__o *)this->EncycloStatItemPool,pSVar6 == (SerializedObjectPool_T__o *)0x0)) || (pEVar25 = (EncyclopediaStatItem_o *)SerializedObjectPool<object>__Get(pSVar6,(UnityEngine_Transform_o *)pEVar10->Wrapper,(MethodInfo_BEB120 *)Method_SerializedObjectPool<EncyclopediaStatItem>_Get__),pEVar25 == (EncyclopediaStatItem_o *)0x0)) goto LAB_180515cf0;
								EncyclopediaStatItem__Init(pEVar25,"Completed Runs",pPVar12->NumCompletedRuns);
								__this_02 = (PassiveInfo_o *)item->TgtInf;
								if (__this_02 == (PassiveInfo_o *)0x0) goto LAB_180515cf0;
								bVar1 = (PassiveInfo_TypeInfo->_2).naturalAligment;
								if (((__this_02->klass->_2).naturalAligment < bVar1) || ((__this_02->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)PassiveInfo_TypeInfo)) {
									FUN_1802b4830(__this_02);
									pcVar18 = (code *)swi(3);
									(*pcVar18)();
									return;
								}
								bVar19 = PassiveInfo__IsCharSpecific(__this_02);
								if (bVar19) {
									pUVar26 = this->WrapperItemCharLimit;
									if (pUVar26 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar26,true);
										pIVar29 = InfoDB_TypeInfo->static_fields->I;
										if (pIVar29 != (InfoDB_o *)0x0) {
											lVar32 = 0x20;
											lStackX_8 = 0;
											lVar31 = 0x20;
											uVar21 = uVar33;
											do {
												pCVar13 = pIVar29->Chars;
												if (pCVar13 == (CharInfo_array *)0x0) break;
												if (*(int *)&pCVar13->max_length <= (int)uVar33) {
	LAB_1805159ad:
													pUVar27 = this->ImgCharLimit;
													if (pUVar27 != (UnityEngine_UI_Image_array *)0x0) {
														lVar31 = lStackX_8 * 8 + 0x20;
														goto LAB_1805159c5;
													}
													break;
												}
												pUVar27 = this->ImgCharLimit;
												if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) break;
												if (*(int *)&pUVar27->max_length <= (int)uVar21) goto LAB_1805159ad;
												pIVar29 = InfoDB_TypeInfo->static_fields->I;
												if ((pIVar29 == (InfoDB_o *)0x0) || (pCVar13 = pIVar29->Chars, pCVar13 == (CharInfo_array *)0x0)) break;
												if (*(uint *)&pCVar13->max_length <= uVar33) goto LAB_180515cff;
												lVar14 = *(longlong *)((longlong)pCVar13->m_Items + lVar31 + -0x20);
												if (lVar14 == 0) break;
												bVar19 = PassiveInfo__CanBeUsed(__this_02,*(int32_t *)(lVar14 + 0x58));
												if (bVar19) {
													pUVar27 = this->ImgCharLimit;
													if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) break;
													if (*(uint *)&pUVar27->max_length <= uVar21) goto LAB_180515cff;
													pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar27->m_Items + lVar32 + -0x20);
													if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15),pUVar26 == (UnityEngine_GameObject_o *)0x0)) break;
													UnityEngine_GameObject__SetActive(pUVar26,true);
													pUVar27 = this->ImgCharLimit;
													if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) break;
													if (*(uint *)&pUVar27->max_length <= uVar21) goto LAB_180515cff;
													__this_03 = *(UnityEngine_UI_Image_o **)((longlong)pUVar27->m_Items + lVar32 + -0x20);
													if (__this_03 == (UnityEngine_UI_Image_o *)0x0) break;
													UnityEngine_UI_Image__set_sprite(__this_03,*(UnityEngine_Sprite_o **)(lVar14 + 0x78));
													uVar21 = uVar21 + 1;
													lStackX_8 = lStackX_8 + 1;
													lVar32 = lVar32 + 8;
												}
												uVar33 = uVar33 + 1;
												lVar31 = lVar31 + 8;
												pIVar29 = InfoDB_TypeInfo->static_fields->I;
											} while (pIVar29 != (InfoDB_o *)0x0);
										}
									}
									goto LAB_180515cf0;
								}
							}
	LAB_180515c30:
							pEVar10 = this->ItemInfPanel;
							if (pEVar10 == (EquipmentInfoPanel_o *)0x0) goto LAB_180515cf0;
							EquipmentInfoPanel__InitTgtEvoPanels(pEVar10,item->TgtInf);
							if (DAT_183442622 == '\0') {
								FUN_1802b54c0(&EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
								DAT_183442622 = '\x01';
							}
							msg = (Il2CppObject *)thunk_FUN_1802f0450(EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
							Mathk__Log__ICF1633(msg);
							*(undefined4 *)&msg[1].klass = 0;
							msg[1].monitor = this;
							thunk_FUN_180331db0(&msg[1].monitor);
							MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
						}
	LAB_180515cb4:
						__this_04 = this->ScrlDetails;
						if (__this_04 != (UnityEngine_UI_ScrollRect_o *)0x0) {
							UnityEngine_UI_ScrollRect__SetVerticalNormalizedPosition__ICF2(__this_04,1.0);
							return;
						}
					}
				}
			}
		}
	LAB_180515cf0:
		FUN_1802b5710();
		pcVar18 = (code *)swi(3);
		(*pcVar18)();
		return;
	LAB_1805159c5:
		if (*(int *)&pUVar27->max_length <= (int)uVar21) goto LAB_180515c30;
		pUVar27 = this->ImgCharLimit;
		if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) goto LAB_180515cf0;
		if (*(uint *)&pUVar27->max_length <= uVar21) goto LAB_180515cff;
		pUVar15 = *(UnityEngine_Component_o **)((longlong)pUVar27->m_Items + lVar31 + -0x20);
		if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar26 = UnityEngine_Component__get_gameObject(pUVar15),pUVar26 == (UnityEngine_GameObject_o *)0x0)) goto LAB_180515cf0;
		UnityEngine_GameObject__SetActive(pUVar26,false);
		pUVar27 = this->ImgCharLimit;
		uVar21 = uVar21 + 1;
		lVar31 = lVar31 + 8;
		if (pUVar27 == (UnityEngine_UI_Image_array *)0x0) goto LAB_180515cf0;
		goto LAB_1805159c5;
	}

	[IteratorStateMachine(typeof(EncyclopediaUI.<_RefreshItemDetailsLayout>d__48))]
	// RVA: 0x516F60 Offset: 0x516360 VA: 0x180516F60
	private IEnumerator<float> _RefreshItemDetailsLayout()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * EncyclopediaUI___RefreshItemDetailsLayout(EncyclopediaUI_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442622 == '\0') {
			FUN_1802b54c0(&EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
			DAT_183442622 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3A8C40 Offset: 0x3A8040 VA: 0x1803A8C40 Slot: 26
	public override void OnUnderlayClicked()
	{
		// Ghidra: void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x3A8C20 Offset: 0x3A8020 VA: 0x1803A8C20 Slot: 37
	public override bool OnBPressed()
	{
		// Ghidra: bool BasePauseUI__OnBPressed__ICF3(BasePauseUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->Deactivate() /*virtual slot 25*/;
		return true;
	}

	// RVA: 0x3A8C40 Offset: 0x3A8040 VA: 0x1803A8C40
	private void OnCloseClicked()
	{
		// Ghidra: void CharStatsUI__OnCloseClicked__ICF9(CharStatsUI_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->Deactivate() /*virtual slot 25*/;
		return;
	}

	// RVA: 0x516360 Offset: 0x515760 VA: 0x180516360
	private void OnStatsClicked()
	{
		// Ghidra: void EncyclopediaUI__OnStatsClicked(EncyclopediaUI_o *this, MethodInfo *method)
		EncyclopediaUI__SetPage(this,0);
		return;
	}

	// RVA: 0x516010 Offset: 0x515410 VA: 0x180516010
	private void OnBallsClicked()
	{
		// Ghidra: void EncyclopediaUI__OnBallsClicked(EncyclopediaUI_o *this, MethodInfo *method)
		EncyclopediaUI__SetPage(this,1);
		return;
	}

	// RVA: 0x5161D0 Offset: 0x5155D0 VA: 0x1805161D0
	private void OnPassivesClicked()
	{
		// Ghidra: void EncyclopediaUI__OnPassivesClicked(EncyclopediaUI_o *this, MethodInfo *method)
		EncyclopediaUI__SetPage(this,2);
		return;
	}

	// RVA: 0x516170 Offset: 0x515570 VA: 0x180516170
	private void OnEnemiesClicked()
	{
		// Ghidra: void EncyclopediaUI__OnEnemiesClicked(EncyclopediaUI_o *this, MethodInfo *method)
		EncyclopediaUI__SetPage(this,3);
		return;
	}

	// RVA: 0x5172F0 Offset: 0x5166F0 VA: 0x1805172F0
	public void .ctor()
	{
		// Ghidra: void EncyclopediaUI___ctor(EncyclopediaUI_o *this, MethodInfo *method)
		if (DAT_183442623 == '\0') {
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			DAT_183442623 = '\x01';
		}
		OverlayUI___ctor((OverlayUI_o *)this);
		return;
	}

	// RVA: 0x516FD0 Offset: 0x5163D0 VA: 0x180516FD0
	private static void .cctor()
	{
		// Ghidra: void EncyclopediaUI___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		uint uVar6;

		if (DAT_183442624 == '\0') {
			FUN_1802b54c0(&EncyclopediaUI_TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_2643/*"Total Gold Earned"*/);
			FUN_1802b54c0(&StringLiteral_15437/*"warfare_risenballbylon"*/);
			FUN_1802b54c0(&StringLiteral_2649/*"Total Harvests"*/);
			FUN_1802b54c0(&StringLiteral_4254/*"Post Launch"*/);
			FUN_1802b54c0(&StringLiteral_2625/*"Total Buildings Constructed"*/);
			FUN_1802b54c0(&StringLiteral_2661/*"Total Resource Tiles Upgraded"*/);
			FUN_1802b54c0(&StringLiteral_3722/*"Play Time"*/);
			FUN_1802b54c0(&StringLiteral_3241/*"Base Game"*/);
			FUN_1802b54c0(&StringLiteral_2667/*"Total Stone Mined"*/);
			FUN_1802b54c0(&StringLiteral_2673/*"Total Wheat Harvested"*/);
			FUN_1802b54c0(&StringLiteral_2655/*"Total Resource Tiles Constructed"*/);
			FUN_1802b54c0(&StringLiteral_2679/*"Total Wood Chopped"*/);
			FUN_1802b54c0(&StringLiteral_2637/*"Total Enemies Killed"*/);
			FUN_1802b54c0(&StringLiteral_2631/*"Total Buildings Upgraded"*/);
			DAT_183442624 = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,0xb);
		if (pSVar5 == (System_String_array *)0x0) {
	LAB_1805172d5:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "Play Time";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "Total Enemies Killed";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "Total Harvests";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "Total Gold Earned";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "Total Wheat Harvested";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = "Total Wood Chopped";
								thunk_FUN_180331db0(pSVar5->m_Items + 5);
								if (6 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[6] = "Total Stone Mined";
									thunk_FUN_180331db0(pSVar5->m_Items + 6);
									if (7 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[7] = "Total Buildings Constructed";
										thunk_FUN_180331db0(pSVar5->m_Items + 7);
										if (8 < *(uint *)&pSVar5->max_length) {
											pSVar5->m_Items[8] = "Total Buildings Upgraded";
											thunk_FUN_180331db0(pSVar5->m_Items + 8);
											if (9 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[9] = "Total Resource Tiles Constructed";
												thunk_FUN_180331db0(pSVar5->m_Items + 9);
												if (10 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[10] = "Total Resource Tiles Upgraded";
													thunk_FUN_180331db0(pSVar5->m_Items + 10);
													EncyclopediaUI_TypeInfo->static_fields->StatLabels = pSVar5;
													thunk_FUN_180331db0(&EncyclopediaUI_TypeInfo->static_fields->StatLabels,pSVar5);
													pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,3);
													if (pSVar5 == (System_String_array *)0x0) goto LAB_1805172d5;
													if (*(int *)&pSVar5->max_length != 0) {
														pSVar5->m_Items[0] = "Base Game";
														thunk_FUN_180331db0(pSVar5->m_Items);
														if (1 < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[1] = "Post Launch";
															thunk_FUN_180331db0(pSVar5->m_Items + 1);
															if (2 < *(uint *)&pSVar5->max_length) {
																pSVar5->m_Items[2] = "warfare_risenballbylon";
																thunk_FUN_180331db0(pSVar5->m_Items + 2);
																EncyclopediaUI_TypeInfo->static_fields->SetLabels = pSVar5;
																if (_DAT_183459b48 != 0) {
																	uVar6 = (uint)((ulonglong) &EncyclopediaUI_TypeInfo->static_fields->SetLabels >> 0xc);
																	puVar1 = (ulonglong *)((ulonglong)((uVar6 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
																	do {
																		uVar3 = *puVar1;
																		LOCK();
																		uVar2 = *puVar1;
																		if (uVar3 == uVar2) {
																			*puVar1 = uVar3 | 1L << (uVar6 & 0x3f);
																		}
																		UNLOCK();
																	} while (uVar3 != uVar2);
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
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class EncyclopediaUI.<_RefreshItemDetailsLayout>d__48 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1015
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public EncyclopediaUI <>4__this; // 0x18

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

	// RVA: 0x519BA0 Offset: 0x518FA0 VA: 0x180519BA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool EncyclopediaUI_<_RefreshItemDetailsLayout>d__48__MoveNext(EncyclopediaUI___RefreshItemDetailsLayout_d__48_o *this, MethodInfo *method)
		int iVar1;
		EncyclopediaUI_o *pEVar2;
		UnityEngine_UI_VerticalLayoutGroup_o *__this_00;
		code *pcVar3;
		undefined uVar4;
		UnityEngine_RectTransform_o *layoutRoot;

		if (DAT_183442625 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			DAT_183442625 = '\x01';
		}
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			pEVar2 = this->__4__this;
			this->__1__state = -1;
			if ((pEVar2 == (EncyclopediaUI_o *)0x0) || (__this_00 = pEVar2->ItemDetailsLayoutGroup,__this_00 == (UnityEngine_UI_VerticalLayoutGroup_o *)0x0)) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			layoutRoot = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(layoutRoot);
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
	// RVA: 0x519C50 Offset: 0x519050 VA: 0x180519C50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void EncyclopediaUI_<_RefreshItemDetailsLayout>d__48__System_Collections_IEnumerator_Reset(EncyclopediaUI___RefreshItemDetailsLayout_d__48_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_EncyclopediaUI_<_RefreshItemDetailsLayout>d__48_System_Collections_IEnumerator_Reset__);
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
