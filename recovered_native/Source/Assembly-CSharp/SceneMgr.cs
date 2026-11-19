// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SceneMgr（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SceneMgr : MonoBehaviour // TypeDefIndex: 914
{
	// Fields
	public static SceneMgr I; // 0x0
	public DelegateUtl.NoArgsEvent OnSceneAboutToChange; // 0x20
	public DelegateUtl.NoArgsEvent OnSceneLoaded; // 0x28
	public GameScene PendingScene; // 0x30
	public GameScene CurScene; // 0x34
	public GameScene PrevScene; // 0x38
	public GameObject WrapperLoading; // 0x40
	public CanvasGroup CvsGrpLoading; // 0x48
	private bool _isLoading; // 0x50

	// Methods

	// RVA: 0x4E16D0 Offset: 0x4E0AD0 VA: 0x1804E16D0
	private void Awake()
	{
		// Ghidra: void SceneMgr__Awake(SceneMgr_o *this, MethodInfo *method)
		SceneMgr_o *x;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		bool bVar2;
		int32_t iVar3;
		UnityEngine_SceneManagement_Scene_o aUStackX_18 [4];

		if (DAT_183442491 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_183442491 = '\x01';
		}
		x = SceneMgr_TypeInfo->static_fields->I;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			SceneMgr_TypeInfo->static_fields->I = this;
			thunk_FUN_180331db0(SceneMgr_TypeInfo->static_fields);
			aUStackX_18[0] = UnityEngine_SceneManagement_SceneManager__GetActiveScene();
			iVar3 = UnityEngine_SceneManagement_Scene__get_buildIndex((UnityEngine_SceneManagement_Scene_Fields)(int32_t)&aUStackX_18[0].fields);
			__this_00 = this->WrapperLoading;
			this->CurScene = iVar3;
			this->PendingScene = iVar3;
			if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_GameObject__SetActive(__this_00,false);
		}
		return;
	}

	// RVA: 0x4E1830 Offset: 0x4E0C30 VA: 0x1804E1830
	public void LoadScene(GameScene sc, float fadeOutLen = 0.5)
	{
		// Ghidra: void SceneMgr__LoadScene(SceneMgr_o *this, int32_t sc, float fadeOutLen, MethodInfo *method)
		Il2CppObject *msg;
		bool bVar1;

		if (DAT_183442492 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183442492 = '\x01';
		}
		if (DAT_183442508 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183442508 = '\x01';
		}
		CoolButtonEventMgr_TypeInfo->static_fields->LockNavigation = false;
		if (DAT_183442323 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			DAT_183442323 = '\x01';
		}
		bVar1 = DAT_183442493 == '\0';
		CoolButtonEventMgr_TypeInfo->static_fields->AreBtnsEnabled = true;
		if (bVar1) {
			FUN_1802b54c0(&SceneMgr_<_LoadScene>d__11_TypeInfo);
			DAT_183442493 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SceneMgr_<_LoadScene>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)((longlong)&msg[2].monitor + 4) = fadeOutLen;
		*(int32_t *)&msg[2].monitor = sc;
		UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(SceneMgr.<_LoadScene>d__11))]
	// RVA: 0x4E1980 Offset: 0x4E0D80 VA: 0x1804E1980
	private IEnumerator _LoadScene(GameScene sc, float fadeOutLen = 0.5)
	{
		// Ghidra: System_Collections_IEnumerator_o * SceneMgr___LoadScene(SceneMgr_o *this, int32_t sc, float fadeOutLen, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442493 == '\0') {
			FUN_1802b54c0(&SceneMgr_<_LoadScene>d__11_TypeInfo);
			DAT_183442493 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(SceneMgr_<_LoadScene>d__11_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)((longlong)&msg[2].monitor + 4) = fadeOutLen;
		*(int32_t *)&msg[2].monitor = sc;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x4E17D0 Offset: 0x4E0BD0 VA: 0x1804E17D0
	public static GameScene GetCurScene()
	{
		// Ghidra: int32_t SceneMgr__GetCurScene(MethodInfo *method)
		SceneMgr_o *pSVar1;
		code *pcVar2;
		int32_t iVar3;

		if (DAT_183442494 == '\0') {
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			DAT_183442494 = '\x01';
		}
		pSVar1 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar1 != (SceneMgr_o *)0x0) {
			return pSVar1->PendingScene;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar3 = (*pcVar2)();
		return iVar3;
	}

	// RVA: 0x4E1820 Offset: 0x4E0C20 VA: 0x1804E1820
	public bool IsLoading()
	{
		// Ghidra: bool SceneMgr__IsLoading(SceneMgr_o *this, MethodInfo *method)
		return this->PendingScene != this->CurScene;
	}

	// RVA: 0x4E1A10 Offset: 0x4E0E10 VA: 0x1804E1A10
	public void .ctor()
	{
		// Ghidra: void SceneMgr___ctor(SceneMgr_o *this, MethodInfo *method)
		this->PrevScene = 99;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class SceneMgr.<_LoadScene>d__11 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 913
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public SceneMgr <>4__this; // 0x20
	public GameScene sc; // 0x28
	public float fadeOutLen; // 0x2C
	private AsyncOperation <asyncOp>5__2; // 0x30
	private int <i>5__3; // 0x38

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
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

	// RVA: 0x4E3230 Offset: 0x4E2630 VA: 0x1804E3230 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool SceneMgr_<_LoadScene>d__11__MoveNext(SceneMgr___LoadScene_d__11_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int32_t *piVar1;
		Il2CppObject **ppIVar2;
		float fVar3;
		uint uVar4;
		int32_t sceneBuildIndex;
		int iVar5;
		SceneMgr_o *pSVar6;
		System_Collections_Generic_List_OverlayUI__o *pSVar7;
		LevelInfo_o *pLVar8;
		LevelType_array *pLVar9;
		LevelMgr_o *pLVar10;
		UnityEngine_CanvasGroup_o *pUVar11;
		UnityEngine_GameObject_o *pUVar12;
		DelegateUtl_NoArgsEvent_o *pDVar13;
		code *pcVar14;
		bool bVar15;
		undefined uVar16;
		UnityEngine_EventSystems_EventSystem_o *__this_00;
		UnityEngine_AsyncOperation_o *pUVar17;
		AddressablesMgr_o *pAVar18;
		Il2CppObject *pIVar19;
		System_Collections_Generic_IEnumerator_float__o *pSVar20;
		UnityEngine_WaitForSeconds_o *pUVar21;
		uint uVar22;
		longlong lVar23;
		undefined4 auStackX_8 [2];

		if (DAT_183442495 == '\0') {
			FUN_1802b54c0(&CoolButtonEventMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<OverlayUI>_Clear__);
			FUN_1802b54c0(&OverlayUI_TypeInfo);
			FUN_1802b54c0(&UnityEngine_SceneManagement_SceneManager_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&UnityEngine_WaitForSeconds_TypeInfo);
			DAT_183442495 = '\x01';
		}
		uVar4 = this->__1__state;
		pSVar6 = this->__4__this;
		if (6 < uVar4) {
			return false;
		}
		uVar22 = 0;
		switch(uVar4) {
		case 0:
			this->__1__state = -1;
			if (pSVar6 == (SceneMgr_o *)0x0) goto code_r0x0001804e3a56;
			pUVar12 = pSVar6->WrapperLoading;
			pSVar6->PrevScene = pSVar6->CurScene;
			pSVar6->PendingScene = this->sc;
			if (pUVar12 == (UnityEngine_GameObject_o *)0x0) goto code_r0x0001804e3a56;
			UnityEngine_GameObject__SetActive(pUVar12,true);
			__this_00 = UnityEngine_EventSystems_EventSystem__get_current();
			if (__this_00 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto code_r0x0001804e3a56;
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(__this_00,(UnityEngine_GameObject_o *)0x0);
			pUVar11 = pSVar6->CvsGrpLoading;
			if (0.0 < this->fadeOutLen) {
				if (pUVar11 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(pUVar11,0.0);
					pUVar11 = pSVar6->CvsGrpLoading;
					fVar3 = this->fadeOutLen;
					pSVar20 = UIUtl___FadeGroup(pUVar11,1.0,fVar3);
					MEC_Timing__RunCoroutine(pSVar20);
					fVar3 = this->fadeOutLen;
					pUVar21 = (UnityEngine_WaitForSeconds_o *)thunk_FUN_1802f0450(UnityEngine_WaitForSeconds_TypeInfo);
					UnityEngine_WaitForSeconds___ctor(pUVar21,fVar3);
					this->__2__current = (Il2CppObject *)pUVar21;
					thunk_FUN_180331db0(&this->__2__current,pUVar21);
					this->__1__state = 1;
					return true;
				}
				goto code_r0x0001804e3a56;
			}
			if (pUVar11 == (UnityEngine_CanvasGroup_o *)0x0) goto code_r0x0001804e3a56;
			UnityEngine_CanvasGroup__set_alpha(pUVar11,1.0);
			break;
		case 1:
			this->__1__state = -1;
			if (pSVar6 == (SceneMgr_o *)0x0) goto code_r0x0001804e3a56;
			break;
		case 2:
			this->__1__state = -1;
			goto code_r0x0001804e35c1;
		case 3:
			this->__1__state = -1;
			goto code_r0x0001804e377f;
		case 4:
			this->__1__state = -1;
			goto code_r0x0001804e38fd;
		case 5:
			this->__1__state = -1;
			if (pSVar6 != (SceneMgr_o *)0x0) {
				pSVar6->CurScene = this->sc;
				pUVar11 = pSVar6->CvsGrpLoading;
				pSVar20 = UIUtl___FadeGroup(pUVar11,0.0,0.5);
				MEC_Timing__RunCoroutine(pSVar20);
				pUVar21 = (UnityEngine_WaitForSeconds_o *)thunk_FUN_1802f0450(UnityEngine_WaitForSeconds_TypeInfo);
				UnityEngine_WaitForSeconds___ctor(pUVar21,0.5);
				this->__2__current = (Il2CppObject *)pUVar21;
				thunk_FUN_180331db0(&this->__2__current,pUVar21);
				this->__1__state = 6;
				return true;
			}
			goto code_r0x0001804e3a56;
		case 6:
			this->__1__state = -1;
			if ((pSVar6 != (SceneMgr_o *)0x0) && (pUVar12 = pSVar6->WrapperLoading, pUVar12 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar12,false);
				func_0x000180497c10(1,0);
				if (pSVar6->OnSceneLoaded == (DelegateUtl_NoArgsEvent_o *)0x0) {
					return false;
				}
				pDVar13 = pSVar6->OnSceneLoaded;
				(*(code *)pDVar13->super.super.invoke_impl)(pDVar13->super.super.method_code,pDVar13->super.super.method);
				return false;
			}
			goto code_r0x0001804e3a56;
		}
		if (pSVar6->OnSceneAboutToChange != (DelegateUtl_NoArgsEvent_o *)0x0) {
			pDVar13 = pSVar6->OnSceneAboutToChange;
			(*(code *)pDVar13->super.super.invoke_impl)(pDVar13->super.super.method_code);
		}
		pSVar7 = OverlayUI_TypeInfo->static_fields->sOverlayStack;
		if (pSVar7 == (System_Collections_Generic_List_OverlayUI__o *)0x0) goto code_r0x0001804e3a56;
		iVar5 = pSVar7->_size;
		piVar1 = &pSVar7->_version;
		*piVar1 = *piVar1 + 1;
		pSVar7->_size = 0;
		if (0 < iVar5) {
			System_Array__Clear((System_Array_o *)pSVar7->_items,0,iVar5);
		}
		sceneBuildIndex = this->sc;
		pUVar17 = UnityEngine_SceneManagement_SceneManager__LoadSceneAsync(sceneBuildIndex);
		this->_asyncOp_5__2 = pUVar17;
		thunk_FUN_180331db0(&this->_asyncOp_5__2);
		if (pSVar6->PendingScene == 3) {
			pLVar10 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar10 == (LevelMgr_o *)0x0) || (pLVar8 = pLVar10->CurLevelInfo, pLVar8 == (LevelInfo_o *)0x0)) goto code_r0x0001804e3a56;
			if (pLVar8->Assets == (LevelAssetSet_o *)0x0) {
				pLVar10 = LevelMgr_TypeInfo->static_fields->I;
				if ((pLVar10 == (LevelMgr_o *)0x0) || (pLVar8 = pLVar10->CurLevelInfo, pLVar8 == (LevelInfo_o *)0x0)) goto code_r0x0001804e3a56;
				bVar15 = System_String__IsNullOrEmpty(pLVar8->BankPath);
				if (bVar15) goto code_r0x0001804e38fd;
			}
			pAVar18 = (AddressablesMgr_o *)func_0x0001803d3b50(0);
			pLVar10 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar10 == (LevelMgr_o *)0x0) || (pAVar18 == (AddressablesMgr_o *)0x0)) goto code_r0x0001804e3a56;
			AddressablesMgr__LoadLevelAssets(pAVar18,pLVar10->CurLevel,(System_Action_o *)0x0);
	code_r0x0001804e35c1:
			if (DAT_183441ed0 == '\0') {
				FUN_1802b54c0(&AddressablesMgr_TypeInfo);
				DAT_183441ed0 = '\x01';
			}
			pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
			pLVar10 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar10 == (LevelMgr_o *)0x0) || (pAVar18 == (AddressablesMgr_o *)0x0)) goto code_r0x0001804e3a56;
			bVar15 = AddressablesMgr__AreLevelAssetsLoaded(pAVar18,pLVar10->CurLevel);
			if (!bVar15) {
				auStackX_8[0] = 0;
				pIVar19 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
				this->__2__current = pIVar19;
				thunk_FUN_180331db0(&this->__2__current,pIVar19);
				this->__1__state = 2;
				return true;
			}
			pLVar10 = LevelMgr_TypeInfo->static_fields->I;
			if (pLVar10 == (LevelMgr_o *)0x0) goto code_r0x0001804e3a56;
			if (pLVar10->CurLevel == 5) {
				lVar23 = 0x20;
				while( true ) {
					pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					if (pLVar9 == (LevelType_array *)0x0) break;
					if (*(int *)&pLVar9->max_length <= (int)uVar22) {
						this->_i_5__3 = 0;
						goto code_r0x0001804e3886;
					}
					if (DAT_183441ed0 == '\0') {
						FUN_1802b54c0(&AddressablesMgr_TypeInfo);
						DAT_183441ed0 = '\x01';
					}
					pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
					pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
					if (pLVar9 == (LevelType_array *)0x0) break;
					if (*(uint *)&pLVar9->max_length <= uVar22) goto code_r0x0001804e3a5c;
					if (pAVar18 == (AddressablesMgr_o *)0x0) break;
					AddressablesMgr__LoadEnemyMeshes(pAVar18,*(int32_t *)((longlong)pLVar9->m_Items + lVar23 + -0x20));
					uVar22 = uVar22 + 1;
					lVar23 = lVar23 + 4;
				}
				goto code_r0x0001804e3a56;
			}
		}
	code_r0x0001804e38fd:
		pUVar17 = this->_asyncOp_5__2;
		if (pUVar17 != (UnityEngine_AsyncOperation_o *)0x0) {
			bVar15 = UnityEngine_AsyncOperation__get_isDone(pUVar17);
			this->__2__current = (Il2CppObject *)0x0;
			ppIVar2 = &this->__2__current;
			if (bVar15) {
				thunk_FUN_180331db0(ppIVar2,0);
				this->__1__state = 5;
			}
			else {
				thunk_FUN_180331db0(ppIVar2,0);
				this->__1__state = 4;
			}
			return true;
		}
	code_r0x0001804e3a56:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		uVar16 = (*pcVar14)();
		return (bool)uVar16;
	code_r0x0001804e3886:
		iVar5 = this->_i_5__3;
		pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		if (pLVar9 == (LevelType_array *)0x0) goto code_r0x0001804e3a56;
		if (*(int *)&pLVar9->max_length <= iVar5) goto code_r0x0001804e38fd;
	code_r0x0001804e377f:
		if (DAT_183441ed0 == '\0') {
			FUN_1802b54c0(&AddressablesMgr_TypeInfo);
			DAT_183441ed0 = '\x01';
		}
		pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
		pLVar9 = LevelMgr_TypeInfo->static_fields->kLevelOrder;
		if (pLVar9 == (LevelType_array *)0x0) goto code_r0x0001804e3a56;
		uVar4 = this->_i_5__3;
		if (*(uint *)&pLVar9->max_length <= uVar4) {
	code_r0x0001804e3a5c:
			FUN_1802b5700();
			pcVar14 = (code *)swi(3);
			uVar16 = (*pcVar14)();
			return (bool)uVar16;
		}
		if (pAVar18 == (AddressablesMgr_o *)0x0) goto code_r0x0001804e3a56;
		bVar15 = AddressablesMgr__AreLevelAssetsAtState(pAVar18,pLVar9->m_Items[(int)uVar4],2);
		if (!bVar15) {
			if (DAT_183441ed0 == '\0') {
				FUN_1802b54c0(&AddressablesMgr_TypeInfo);
				DAT_183441ed0 = '\x01';
			}
			pAVar18 = AddressablesMgr_TypeInfo->static_fields->_I_k__BackingField;
			pLVar10 = LevelMgr_TypeInfo->static_fields->I;
			if ((pLVar10 == (LevelMgr_o *)0x0) || (pAVar18 == (AddressablesMgr_o *)0x0)) goto code_r0x0001804e3a56;
			bVar15 = AddressablesMgr__AreLevelAssetsLoaded(pAVar18,pLVar10->CurLevel);
			if (!bVar15) {
				auStackX_8[0] = 0;
				pIVar19 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
				this->__2__current = pIVar19;
				thunk_FUN_180331db0(&this->__2__current,pIVar19);
				this->__1__state = 3;
				return true;
			}
		}
		piVar1 = &this->_i_5__3;
		*piVar1 = *piVar1 + 1;
		goto code_r0x0001804e3886;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x4E3A80 Offset: 0x4E2E80 VA: 0x1804E3A80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void SceneMgr_<_LoadScene>d__11__System_Collections_IEnumerator_Reset(SceneMgr___LoadScene_d__11_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_SceneMgr_<_LoadScene>d__11_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
