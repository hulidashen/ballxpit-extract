// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: devolver.extensions.runtime    本文件类型: TwitchMgr（另含 6 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TwitchMgr : MonoBehaviour // TypeDefIndex: 15675
{
	// Fields
	public static TwitchMgr I; // 0x0
	private ExtensionAPI api; // 0x20
	public static readonly string[] sRandomEventSlugs; // 0x8
	public static readonly string[] sVoteTypeSlugs; // 0x10
	public bool IsAuthed; // 0x28
	public TwitchMgr.NoArgsEvent OnAuthChanged; // 0x30
	private ExtensionAuth _auth; // 0x38
	private bool _isPollInProgress; // 0x40

	// Methods

	// RVA: 0x77A500 Offset: 0x779900 VA: 0x18077A500
	private void Awake()
	{
		// Ghidra: void TwitchMgr__Awake(TwitchMgr_o *this, MethodInfo *method)
		bool bVar1;
		Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
		System_String_o *value;

		if (DAT_1834438b4 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<ExtensionAPI>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
			DAT_1834438b4 = '\x01';
		}
		TwitchMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(TwitchMgr_TypeInfo->static_fields);
		pDVar2 = this->api;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pDVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pDVar2 = (Devolver_ExtensionsAPI_ExtensionAPI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<ExtensionAPI>__);
			this->api = pDVar2;
			thunk_FUN_180331db0(&this->api);
		}
		value = UnityEngine_PlayerPrefs__GetString("DevoExtToken");
		bVar1 = System_String__IsNullOrEmpty(value);
		this->IsAuthed = !bVar1;
		return;
	}

	// RVA: 0x77A600 Offset: 0x779A00 VA: 0x18077A600
	private void CreateAuth()
	{
		// Ghidra: void TwitchMgr__CreateAuth(TwitchMgr_o *this, MethodInfo *method)
		uint8_t uVar1;
		code *pcVar2;
		MethodInfo *pMVar3;
		bool bVar4;
		char cVar5;
		UnityEngine_GameObject_o *__this_00;
		Devolver_ExtensionsAuth_ExtensionAuth_o *pDVar6;
		System_Delegate_o *b;
		System_Delegate_o *pSVar7;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *pDVar8;
		undefined *puVar9;
		System_Delegate_o *pSVar10;
		Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *a;

		if (DAT_1834438b5 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<ExtensionAuth>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_TwitchMgr_processAuth__);
			FUN_1802b54c0(&StringLiteral_379/*"ExtensionAuth"*/);
			DAT_1834438b5 = '\x01';
		}
		pDVar6 = this->_auth;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pDVar6,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			__this_00 = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor(__this_00,"ExtensionAuth");
			if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pDVar6 = (Devolver_ExtensionsAuth_ExtensionAuth_o *)UnityEngine_GameObject__AddComponent<object> (__this_00,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<ExtensionAuth>__);
			this->_auth = pDVar6;
			thunk_FUN_180331db0(&this->_auth,pDVar6);
			b = (System_Delegate_o *)thunk_FUN_1802f0450(Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
			pMVar3 = Method_TwitchMgr_processAuth__;
			b->method_ptr = (intptr_t)Method_TwitchMgr_processAuth__->virtualMethodPointer;
			b->method = (intptr_t)pMVar3;
			b->m_target = (Il2CppObject *)this;
			thunk_FUN_180331db0(&b->m_target,this);
			uVar1 = pMVar3->parameters_count;
			b->method_code = (intptr_t)b;
			cVar5 = FUN_1802b4820(pMVar3);
			if (cVar5 == '\0') {
				if (uVar1 == 0) {
					if (b->method_is_virtual == false) {
						b->invoke_impl = (intptr_t)&DAT_180002d00;
					}
					else {
						cVar5 = thunk_FUN_1802c0b60(pMVar3);
						if (cVar5 == '\0') {
							cVar5 = FUN_1802b5680(pMVar3);
							puVar9 = &DAT_180002de0;
							if (cVar5 != '\0') {
								puVar9 = &DAT_180002d30;
							}
							b->invoke_impl = (intptr_t)puVar9;
						}
						else {
							cVar5 = FUN_1802b5680(pMVar3);
							puVar9 = &DAT_180002c00;
							if (cVar5 == '\0') {
								puVar9 = &DAT_180002cb0;
							}
							b->invoke_impl = (intptr_t)puVar9;
						}
					}
				}
				else {
					b->invoke_impl = b->method_ptr;
					b->method_code = (intptr_t)b->m_target;
				}
			}
			else if (uVar1 == 1) {
				b->invoke_impl = (intptr_t)&DAT_180002dd0;
			}
			else {
				b->method_code = (intptr_t)b->m_target;
				b->invoke_impl = b->method_ptr;
			}
			b->extra_arg = (intptr_t)&DAT_180003190;
			if (DAT_1834438ca == '\0') {
				FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo);
				FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
				DAT_1834438ca = '\x01';
			}
			a = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete;
			do {
				pSVar7 = System_Delegate__Combine((System_Delegate_o *)a,b);
				pSVar10 = (System_Delegate_o *)0x0;
				if (pSVar7 != (System_Delegate_o *)0x0) {
					if ((Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_c *)pSVar7->klass == Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_TypeInfo) {
						pSVar10 = pSVar7;
					}
					if (pSVar10 == (System_Delegate_o *)0x0) {
						FUN_1802b4830(pSVar7);
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
				}
				pDVar8 = (Devolver_ExtensionsAuth_ExtensionAuth_AuthCompletion_o *)FUN_1802ba6a0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->OnComplete,pSVar10);
				bVar4 = pDVar8 != a;
				a = pDVar8;
			} while (bVar4);
		}
		return;
	}

	[AsyncStateMachine(typeof(TwitchMgr.<Authenticate>d__12))]
	// RVA: 0x77A450 Offset: 0x779850 VA: 0x18077A450
	public void Authenticate()
	{
		// Ghidra: void TwitchMgr__Authenticate(TwitchMgr_o *this, MethodInfo *method)
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_68;
		undefined auStack_48 [8];
		undefined4 uStack_40;
		undefined4 uStack_3c;
		System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_38;
		undefined auStack_28 [8];
		TwitchMgr_o *pTStack_20;
		System_Runtime_CompilerServices_TaskAwaiter_JObject__o SStack_18;

		if (DAT_1834438b6 == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<Authenticate>d__12>__);
			DAT_1834438b6 = '\x01';
		}
		_auStack_48 = ZEXT816(0);
		SStack_18.m_task = (System_Runtime_CompilerServices_TaskAwaiter_JObject__Fields)(System_Threading_Tasks_Task_TResult__o *)0x0;
		SStack_38 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
		_auStack_28 = ZEXT816(0);
		pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&SStack_68);
		uStack_40 = *(undefined4 *)&pSVar1->m_synchronizationContext;
		uStack_3c = *(undefined4 *)((longlong)&pSVar1->m_synchronizationContext + 4);
		SStack_38 = pSVar1->m_coreState.fields;
		auStack_28 = (undefined  [8])pSVar1->m_task;
		thunk_FUN_180331db0(&uStack_40,0);
		pTStack_20 = this;
		thunk_FUN_180331db0(&pTStack_20,this);
		auStack_48._0_4_ = 0xffffffff;
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<TwitchMgr_<Authenticate>d__12> ((System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *)&uStack_40,(TwitchMgr__Authenticate_d__12_o *)auStack_48,(MethodInfo_87A2E0 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<Authenticate>d__12>__);
		return;
	}

	// RVA: 0x77AC30 Offset: 0x77A030 VA: 0x18077AC30
	public void Disconnect()
	{
		// Ghidra: void TwitchMgr__Disconnect(TwitchMgr_o *this, MethodInfo *method)
		code *pcVar1;

		TwitchMgr__CreateAuth(this);
		if (this->_auth != (Devolver_ExtensionsAuth_ExtensionAuth_o *)0x0) {
			if (DAT_1834438d2 == '\0') {
				FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
				FUN_1802b54c0(&StringLiteral_14829/*"DevoExtUsername"*/);
				DAT_1834438d2 = '\x01';
			}
			UnityEngine_PlayerPrefs__DeleteKey("DevoExtToken");
			UnityEngine_PlayerPrefs__DeleteKey("DevoExtUsername");
			UnityEngine_PlayerPrefs__Save();
			this->IsAuthed = false;
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x77A8D0 Offset: 0x779CD0 VA: 0x18077A8D0
	public object[] CreatePollOptions(TwitchRandomEventType e1, TwitchRandomEventType e2 = 8, TwitchRandomEventType e3 = 8)
	{
		// Ghidra: System_Object_array * TwitchMgr__CreatePollOptions(TwitchMgr_o *this, int32_t e1, int32_t e2, int32_t e3, MethodInfo *method)
		System_String_array *pSVar1;
		System_String_o *pSVar2;
		code *pcVar3;
		char cVar4;
		System_Object_array *pSVar5;
		longlong lVar6;
		undefined8 uVar7;

		if (DAT_1834438b7 == '\0') {
			FUN_1802b54c0(&object___TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_1834438b7 = '\x01';
		}
		cVar4 = (e2 != 8) + '\x02';
		if (e3 == 8) {
			cVar4 = (e2 != 8) + '\x01';
		}
		pSVar5 = (System_Object_array *)FUN_1802b4870(object___TypeInfo,cVar4);
		pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
		if (pSVar1 != (System_String_array *)0x0) {
			if (*(uint *)&pSVar1->max_length <= (uint)e1) goto LAB_18077ab01;
			pSVar2 = pSVar1->m_Items[e1];
			if (pSVar5 == (System_Object_array *)0x0) goto LAB_18077aacb;
			if ((pSVar2 != (System_String_o *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pSVar2,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
				uVar7 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar7,0);
				pcVar3 = (code *)swi(3);
				pSVar5 = (System_Object_array *)(*pcVar3)();
				return pSVar5;
			}
			if (*(int *)&pSVar5->max_length == 0) goto LAB_18077ab01;
			pSVar5->m_Items[0] = (Il2CppObject *)pSVar2;
			thunk_FUN_180331db0(pSVar5->m_Items,pSVar2);
			if (1 < *(int *)&pSVar5->max_length) {
				pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
				if (pSVar1 == (System_String_array *)0x0) goto LAB_18077aacb;
				if (*(uint *)&pSVar1->max_length <= (uint)e2) goto LAB_18077ab01;
				pSVar2 = pSVar1->m_Items[e2];
				if ((pSVar2 != (System_String_o *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pSVar2,(((pSVar5->obj).klass)->_1).element_class), lVar6 == 0)) {
					uVar7 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar7,0);
					pcVar3 = (code *)swi(3);
					pSVar5 = (System_Object_array *)(*pcVar3)();
					return pSVar5;
				}
				if (*(uint *)&pSVar5->max_length < 2) goto LAB_18077ab01;
				pSVar5->m_Items[1] = (Il2CppObject *)pSVar2;
				thunk_FUN_180331db0(pSVar5->m_Items + 1,pSVar2);
			}
			if (*(int *)&pSVar5->max_length < 3) {
				return pSVar5;
			}
			pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
			if (pSVar1 != (System_String_array *)0x0) {
				if ((uint)e3 < *(uint *)&pSVar1->max_length) {
					pSVar2 = pSVar1->m_Items[e3];
					if ((pSVar2 != (System_String_o *)0x0) && (lVar6 = thunk_FUN_1802ef2d0(pSVar2,(((pSVar5->obj).klass)->_1).element_class),lVar6 == 0)) {
						uVar7 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar7,0);
						pcVar3 = (code *)swi(3);
						pSVar5 = (System_Object_array *)(*pcVar3)();
						return pSVar5;
					}
					if (2 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[2] = (Il2CppObject *)pSVar2;
						thunk_FUN_180331db0(pSVar5->m_Items + 2,pSVar2);
						return pSVar5;
					}
				}
	LAB_18077ab01:
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				pSVar5 = (System_Object_array *)(*pcVar3)();
				return pSVar5;
			}
		}
	LAB_18077aacb:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		pSVar5 = (System_Object_array *)(*pcVar3)();
		return pSVar5;
	}

	[AsyncStateMachine(typeof(TwitchMgr.<CreatePoll>d__15))]
	// RVA: 0x77AB10 Offset: 0x779F10 VA: 0x18077AB10
	public void CreatePoll(TwitchVoteType t, object[] inOptions, float pollLen, int numChoices, Action<List<PollResult>, int> onCompleted)
	{
		// Ghidra: void TwitchMgr__CreatePoll(TwitchMgr_o *this, int32_t t, System_Object_array *inOptions, float pollLen, int32_t numChoices, System_Action_List_PollResult___int__o *onCompleted, MethodInfo *method)
		undefined auVar1 [16];
		undefined auVar2 [16];
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar3;
		undefined auStack_a8 [8];
		undefined4 uStack_a0;
		undefined4 uStack_9c;
		System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_98;
		undefined auStack_88 [8];
		System_Action_List_PollResult___int__o *pSStack_80;
		undefined auStack_78 [16];
		undefined auStack_68 [4];
		undefined auStack_64 [4];
		undefined8 uStack_60;
		undefined auStack_58 [16];
		undefined auStack_48 [16];
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_38;

		if (DAT_1834438b8 == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<CreatePoll>d__15>__);
			DAT_1834438b8 = '\x01';
		}
		_auStack_a8 = ZEXT816(0);
		SStack_98 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
		_auStack_88 = ZEXT816(0);
		auStack_78 = ZEXT816(0);
		_auStack_68 = ZEXT816(0);
		auStack_58 = ZEXT816(0);
		auStack_48 = ZEXT816(0);
		pSVar3 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&SStack_38);
		uStack_a0 = *(undefined4 *)&pSVar3->m_synchronizationContext;
		uStack_9c = *(undefined4 *)((longlong)&pSVar3->m_synchronizationContext + 4);
		SStack_98 = pSVar3->m_coreState.fields;
		auStack_88 = (undefined  [8])pSVar3->m_task;
		thunk_FUN_180331db0(&uStack_a0,0);
		auStack_78._8_8_ = this;
		thunk_FUN_180331db0(auStack_78 + 8,this);
		auStack_64 = (undefined  [4])t;
		auStack_78._0_8_ = inOptions;
		thunk_FUN_180331db0(auStack_78,inOptions);
		auVar1 = _auStack_68;
		pSStack_80 = onCompleted;
		auStack_68 = (undefined  [4])pollLen;
		auVar2 = _auStack_68;
		uStack_60._4_4_ = auVar1._12_4_;
		_auStack_68 = auVar2._0_8_;
		uStack_60._0_4_ = numChoices;
		thunk_FUN_180331db0(&pSStack_80);
		auStack_a8._0_4_ = 0xffffffff;
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<TwitchMgr_<CreatePoll>d__15> ((System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *)&uStack_a0,(TwitchMgr__CreatePoll_d__15_o *)auStack_a8,(MethodInfo_87A460 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<CreatePoll>d__15>__);
		return;
	}

	[AsyncStateMachine(typeof(TwitchMgr.<GetActiveViewerSettings>d__16))]
	// RVA: 0x77ACB0 Offset: 0x77A0B0 VA: 0x18077ACB0
	public void GetActiveViewerSettings(int userRequests)
	{
		// Ghidra: void TwitchMgr__GetActiveViewerSettings(TwitchMgr_o *this, int32_t userRequests, MethodInfo *method)
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *pSVar1;
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o SStack_68;
		undefined auStack_48 [8];
		undefined4 uStack_40;
		undefined4 uStack_3c;
		System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields SStack_38;
		undefined auStack_28 [8];
		TwitchMgr_o *pTStack_20;
		undefined auStack_18 [16];

		if (DAT_1834438b9 == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<GetActiveViewerSettings>d__16>__);
			DAT_1834438b9 = '\x01';
		}
		_auStack_48 = ZEXT816(0);
		SStack_38 = (System_Runtime_CompilerServices_AsyncMethodBuilderCore_Fields)ZEXT816(0);
		_auStack_28 = ZEXT816(0);
		auStack_18 = ZEXT816(0);
		pSVar1 = System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create(&SStack_68);
		uStack_40 = *(undefined4 *)&pSVar1->m_synchronizationContext;
		uStack_3c = *(undefined4 *)((longlong)&pSVar1->m_synchronizationContext + 4);
		SStack_38 = pSVar1->m_coreState.fields;
		auStack_28 = (undefined  [8])pSVar1->m_task;
		thunk_FUN_180331db0(&uStack_40,0);
		pTStack_20 = this;
		thunk_FUN_180331db0(&pTStack_20,this);
		auStack_18._0_4_ = userRequests;
		auStack_48._0_4_ = 0xffffffff;
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start<TwitchMgr_<GetActiveViewerSettings>d__16> ((System_Runtime_CompilerServices_AsyncVoidMethodBuilder_o *)&uStack_40,(TwitchMgr__GetActiveViewerSettings_d__16_o *)auStack_48,(MethodInfo_87A520 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<TwitchMgr_<GetActiveViewerSettings>d__16>__);
		return;
	}

	// RVA: 0x623D60 Offset: 0x623160 VA: 0x180623D60
	public bool IsPollInProgress()
	{
		// Ghidra: bool TwitchMgr__IsPollInProgress__ICF23(TwitchMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 23 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_isPollInProgress;
	}

	// RVA: 0x77B210 Offset: 0x77A610 VA: 0x18077B210
	public void processAuth(Response response)
	{
		// Ghidra: void TwitchMgr__processAuth(TwitchMgr_o *this, Devolver_ExtensionsAuth_Response_o *response, MethodInfo *method)
		UnityMainThreadDispatcher_o *__this_00;
		code *pcVar1;
		bool bVar2;
		System_String_o *pSVar3;
		System_Action_o *__this_01;

		if (DAT_1834438ba == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_TwitchMgr_<processAuth>b__18_0__);
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9673/*"Woo"*/);
			FUN_1802b54c0(&StringLiteral_12567/*"twitch auth error: "*/);
			DAT_1834438ba = '\x01';
		}
		if (response != (Devolver_ExtensionsAuth_Response_o *)0x0) {
			pSVar3 = response->_username_k__BackingField;
			UnityEngine_Debug__Log((Il2CppObject *)pSVar3);
			if (response->_error_k__BackingField == false) {
				UnityEngine_Debug__Log((Il2CppObject *)"Woo");
				bVar2 = true;
			}
			else {
				pSVar3 = System_String__Concat("twitch auth error: ",response->_message_k__BackingField);
				UnityEngine_Debug__LogError((Il2CppObject *)pSVar3);
				bVar2 = false;
			}
			this->IsAuthed = bVar2;
			__this_00 = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
			__this_01 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_TwitchMgr_<processAuth>b__18_0__);
			if (__this_00 != (UnityMainThreadDispatcher_o *)0x0) {
				UnityMainThreadDispatcher__Enqueue(__this_00,__this_01);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x77AE00 Offset: 0x77A200 VA: 0x18077AE00
	public TwitchRandomEventType GetEventForSlug(string slug)
	{
		// Ghidra: int32_t TwitchMgr__GetEventForSlug(TwitchMgr_o *this, System_String_o *slug, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		uint uVar5;
		longlong lVar6;

		if (DAT_1834438bb == '\0') {
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			DAT_1834438bb = '\x01';
		}
		uVar5 = 0;
		lVar6 = 0x20;
		while( true ) {
			pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(int *)&pSVar1->max_length <= (int)uVar5) {
				return 8;
			}
			pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= uVar5) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			bVar3 = System_String__Equals__ICF2(*(System_String_o **)((longlong)pSVar1->m_Items + lVar6 + -0x20),slug);
			if (bVar3) {
				return uVar5;
			}
			uVar5 = uVar5 + 1;
			lVar6 = lVar6 + 8;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x77AD70 Offset: 0x77A170 VA: 0x18077AD70
	public string GetDescSlug(TwitchRandomEventType t)
	{
		// Ghidra: System_String_o * TwitchMgr__GetDescSlug(TwitchMgr_o *this, int32_t t, MethodInfo *method)
		System_String_array *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_1834438bc == '\0') {
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12651/*"twitch_event_"*/);
			DAT_1834438bc = '\x01';
		}
		pSVar1 = TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs;
		if (pSVar1 != (System_String_array *)0x0) {
			if ((uint)t < *(uint *)&pSVar1->max_length) {
				pSVar3 = System_String__Concat("twitch_event_",pSVar1->m_Items[t]);
				return pSVar3;
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			pSVar3 = (System_String_o *)(*pcVar2)();
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x77AEF0 Offset: 0x77A2F0 VA: 0x18077AEF0
	public bool IsPositive(TwitchRandomEventType t)
	{
		// Ghidra: bool TwitchMgr__IsPositive(TwitchMgr_o *this, int32_t t, MethodInfo *method)
		if (2 < (uint)t) {
			return t == 4;
		}
		return true;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	public void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x77AF20 Offset: 0x77A320 VA: 0x18077AF20
	private static void .cctor()
	{
		// Ghidra: void TwitchMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		uint uVar6;

		if (DAT_1834438bd == '\0') {
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_8685/*"slow_balls"*/);
			FUN_1802b54c0(&StringLiteral_10760/*"evo"*/);
			FUN_1802b54c0(&StringLiteral_17968/*"level_up"*/);
			FUN_1802b54c0(&StringLiteral_9692/*"steal_ball"*/);
			FUN_1802b54c0(&StringLiteral_736/*"baby_ball_burst"*/);
			FUN_1802b54c0(&StringLiteral_12284/*"fusion"*/);
			FUN_1802b54c0(&StringLiteral_12228/*"friendly_army"*/);
			FUN_1802b54c0(&StringLiteral_7220/*"drop_potion"*/);
			FUN_1802b54c0(&StringLiteral_6397/*"riches"*/);
			FUN_1802b54c0(&StringLiteral_5606/*"random_event"*/);
			FUN_1802b54c0(&StringLiteral_1128/*"big_enemy_wave"*/);
			FUN_1802b54c0(&StringLiteral_8398/*"silence_balls"*/);
			FUN_1802b54c0(&StringLiteral_3001/*"character"*/);
			DAT_1834438bd = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,8);
		if (pSVar5 == (System_String_array *)0x0) {
	LAB_18077b1ff:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "drop_potion";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "riches";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "baby_ball_burst";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					if (3 < *(uint *)&pSVar5->max_length) {
						pSVar5->m_Items[3] = "steal_ball";
						thunk_FUN_180331db0(pSVar5->m_Items + 3);
						if (4 < *(uint *)&pSVar5->max_length) {
							pSVar5->m_Items[4] = "friendly_army";
							thunk_FUN_180331db0(pSVar5->m_Items + 4);
							if (5 < *(uint *)&pSVar5->max_length) {
								pSVar5->m_Items[5] = "big_enemy_wave";
								thunk_FUN_180331db0(pSVar5->m_Items + 5);
								if (6 < *(uint *)&pSVar5->max_length) {
									pSVar5->m_Items[6] = "slow_balls";
									thunk_FUN_180331db0(pSVar5->m_Items + 6);
									if (7 < *(uint *)&pSVar5->max_length) {
										pSVar5->m_Items[7] = "silence_balls";
										thunk_FUN_180331db0(pSVar5->m_Items + 7);
										TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs = pSVar5;
										thunk_FUN_180331db0(&TwitchMgr_TypeInfo->static_fields->sRandomEventSlugs,pSVar5);
										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
										if (pSVar5 == (System_String_array *)0x0) goto LAB_18077b1ff;
										if (*(int *)&pSVar5->max_length != 0) {
											pSVar5->m_Items[0] = "character";
											thunk_FUN_180331db0(pSVar5->m_Items);
											if (1 < *(uint *)&pSVar5->max_length) {
												pSVar5->m_Items[1] = "evo";
												thunk_FUN_180331db0(pSVar5->m_Items + 1);
												if (2 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[2] = "fusion";
													thunk_FUN_180331db0(pSVar5->m_Items + 2);
													if (3 < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[3] = "random_event";
														thunk_FUN_180331db0(pSVar5->m_Items + 3);
														if (4 < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[4] = "level_up";
															thunk_FUN_180331db0(pSVar5->m_Items + 4);
															TwitchMgr_TypeInfo->static_fields->sVoteTypeSlugs = pSVar5;
															if (_DAT_183459b48 != 0) {
																uVar6 = (uint)((ulonglong) &TwitchMgr_TypeInfo->static_fields->sVoteTypeSlugs >> 0xc);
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
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[CompilerGenerated]
	// RVA: 0x77AF00 Offset: 0x77A300 VA: 0x18077AF00
	private void <processAuth>b__18_0()
	{
		// Ghidra: void TwitchMgr__<processAuth>b__18_0__ICF3(TwitchMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		TwitchMgr_NoArgsEvent_o *pTVar1;

		pTVar1 = this->OnAuthChanged;
		if (pTVar1 != (TwitchMgr_NoArgsEvent_o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pTVar1->super.super.invoke_impl)(pTVar1->super.super.method_code,pTVar1->super.super.method);
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class TwitchMgr.NoArgsEvent : MulticastDelegate // TypeDefIndex: 15669
{
	// Methods

	// RVA: 0x3B6B50 Offset: 0x3B5F50 VA: 0x1803B6B50
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_Action___ctor__ICF34(System_Action_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		char cVar1;
		code *pcVar2;
		char cVar3;
		undefined *puVar4;
		undefined8 uVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar1 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar3 = FUN_1802b4820(method);
		if (cVar3 == '\0') {
			if (object == (Il2CppObject *)0x0) {
				uVar5 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
				FUN_1802b56d0(uVar5,0);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		else if (cVar1 == '\0') {
			puVar4 = &UNK_180002b80;
			goto LAB_1803b6bb9;
		}
		this->super.super.method_code = (intptr_t)this->super.super.m_target;
		puVar4 = (undefined *)this->super.super.method_ptr;
	LAB_1803b6bb9:
		this->super.super.invoke_impl = (intptr_t)puVar4;
		this->super.super.extra_arg = (intptr_t)&DAT_1800035c0;
		return;
	}

	// RVA: 0x380A30 Offset: 0x37FE30 VA: 0x180380A30 Slot: 13
	public virtual void Invoke()
	{
		// Ghidra: void System_Action__Invoke__ICF45(System_Action_o *this, MethodInfo *method)
		// 注意: 这段机器码被 71 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,this->super.super.method);
		return;
	}

	// RVA: 0x3A82F0 Offset: 0x3A76F0 VA: 0x1803A82F0 Slot: 14
	public virtual IAsyncResult BeginInvoke(AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * System_Action__BeginInvoke__ICF17(System_Action_o *this, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 17 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		undefined8 auStack_18 [3];

		auStack_18[0] = 0;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,auStack_18,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class TwitchMgr.PollResultEvent : MulticastDelegate // TypeDefIndex: 15670
{
	// Methods

	// RVA: 0x77A2F0 Offset: 0x7796F0 VA: 0x18077A2F0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void TwitchMgr_PollResultEvent___ctor__ICF3(TwitchMgr_PollResultEvent_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\x01') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_18000ab40;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_18000ac50;
						if (cVar3 != '\0') {
							puVar5 = &DAT_18000ab70;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_18000aa30;
						if (cVar3 == '\0') {
							puVar5 = &DAT_18000aaf0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x02') {
			this->super.super.invoke_impl = (intptr_t)&UNK_18000ac30;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_18000a9b0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(List<PollResult> results, int totalVotes)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x77A290 Offset: 0x779690 VA: 0x18077A290 Slot: 14
	public virtual IAsyncResult BeginInvoke(List<PollResult> results, int totalVotes, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * TwitchMgr_PollResultEvent__BeginInvoke(TwitchMgr_PollResultEvent_o *this, System_Collections_Generic_List_PollResult__o *results, int32_t totalVotes, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		System_IAsyncResult_o *pSVar1;
		int32_t aiStackX_18 [4];
		System_Collections_Generic_List_PollResult__o *pSStack_28;
		undefined8 uStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		aiStackX_18[0] = totalVotes;
		pSStack_28 = results;
		uStack_20 = il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pSStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class TwitchMgr.<>c__DisplayClass15_0 // TypeDefIndex: 15671
{
	// Fields
	public Action<List<PollResult>, int> onCompleted; // 0x10
	public List<PollResult> outResults; // 0x18
	public int totalVotes; // 0x20

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DE10 Offset: 0x77D210 VA: 0x18077DE10
	internal void <CreatePoll>b__0()
	{
		// Ghidra: void TwitchMgr_<>c__DisplayClass15_0__<CreatePoll>b__0(TwitchMgr___c__DisplayClass15_0_o *this, MethodInfo *method)
		System_Action_List_PollResult___int__o *pSVar1;
		code *pcVar2;

		pSVar1 = this->onCompleted;
		if (pSVar1 != (System_Action_List_PollResult___int__o *)0x0) {
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,this->outResults,this->totalVotes,pSVar1->super.super.method);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private struct TwitchMgr.<Authenticate>d__12 : IAsyncStateMachine // TypeDefIndex: 15672
{
	// Fields
	public int <>1__state; // 0x0
	public AsyncVoidMethodBuilder <>t__builder; // 0x8
	public TwitchMgr <>4__this; // 0x28
	private TaskAwaiter<JObject> <>u__1; // 0x30

	// Methods

	// RVA: 0x77B440 Offset: 0x77A840 VA: 0x18077B440 Slot: 4
	private void MoveNext()
	{
		// Ghidra: void TwitchMgr_<Authenticate>d__12__MoveNext(TwitchMgr__Authenticate_d__12_o *this, MethodInfo *method)
		int iVar1;
		TwitchMgr_o *__this_00;
		Devolver_ExtensionsAuth_ExtensionAuth_o *__this_01;
		Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
		System_Threading_Tasks_Task_object__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		Pair2D_o *__this_02;
		System_String_o *pSVar6;
		Il2CppObject *pIVar7;
		Il2CppClass *pIVar8;
		System_AsyncCallback_o *pSVar9;
		System_Collections_IEnumerator_o *pSVar10;
		System_Runtime_CompilerServices_TaskAwaiter_TResult__o aSStackX_18 [2];

		if (DAT_1834438be == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<Authenticate>d__12>__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
			FUN_1802b54c0(&Method_<>f__AnonymousType1<string,_string>__ctor__);
			FUN_1802b54c0(&<>f__AnonymousType1<string,_string>_TypeInfo);
			FUN_1802b54c0(&StringLiteral_11149/*"Cool Test Setting"*/);
			FUN_1802b54c0(&StringLiteral_1688/*"neat"*/);
			FUN_1802b54c0(&StringLiteral_2628/*"PITxBALL"*/);
			DAT_1834438be = '\x01';
		}
		aSStackX_18[0].m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)(System_Threading_Tasks_Task_TResult__o *)0x0;
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			aSStackX_18[0].m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)this->__u__1.m_task;
			this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
			this->__1__state = -1;
	LAB_18077b73d:
			System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,(MethodInfo_C16060 *)Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
			if (__this_00 != (TwitchMgr_o *)0x0) {
				pDVar2 = __this_00->api;
				if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
					if (DAT_1834438d7 == '\0') {
						FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
						FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
						FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
						FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
						FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_<GetSettings>b__0__);
						FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_TypeInfo);
						FUN_1802b54c0(&StringLiteral_5029/*"creator/settings"*/);
						DAT_1834438d7 = '\x01';
					}
					pIVar7 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_TypeInfo);
					Mathk__Log__ICF1633(pIVar7);
					pIVar8 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
					System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar8,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
					if (pIVar7 != (Il2CppObject *)0x0) {
						pIVar7[1].klass = pIVar8;
						thunk_FUN_180331db0(pIVar7 + 1,pIVar8);
						pSVar9 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
						System_AsyncCallback___ctor__ICF10(pSVar9,pIVar7,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_<GetSettings>b__0__);
						pSVar10 = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(pDVar2,"creator/settings",(System_Action_JObject__o *)pSVar9,false);
						UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pDVar2,pSVar10);
						if (pIVar7[1].klass != (Il2CppClass *)0x0) {
							pSVar3 = (System_Threading_Tasks_Task_object__o *)((pIVar7[1].klass)->_1).name;
							if (pSVar3 != (System_Threading_Tasks_Task_object__o *)0x0) {
								aSStackX_18[0] = System_Threading_Tasks_Task<object>__GetAwaiter(pSVar3,(MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
								bVar5 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
								if (!bVar5) {
									this->__1__state = 1;
									this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].m_task;
									thunk_FUN_180331db0(&this->__u__1,0);
									System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<Authenticate>d__12> (&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,this,(MethodInfo_879A20 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<Authenticate>d__12>__);
									return;
								}
	LAB_18077b8ad:
								System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)aSStackX_18,(MethodInfo_C16060 *)Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
								this->__1__state = -2;
								System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult(&this->__t__builder);
								return;
							}
							FUN_1802b5710();
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
	LAB_18077b9a5:
			FUN_1802b5710();
	LAB_18077b9aa:
			FUN_1802b5710();
	LAB_18077b9af:
			FUN_1802b5710();
	LAB_18077b9b4:
			FUN_1802b5710();
		}
		else {
			if (iVar1 == 1) {
				aSStackX_18[0].m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)this->__u__1.m_task;
				this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
				this->__1__state = -1;
				goto LAB_18077b8ad;
			}
			if (__this_00 == (TwitchMgr_o *)0x0) goto LAB_18077b9be;
			TwitchMgr__CreateAuth(__this_00);
			__this_01 = __this_00->_auth;
			if (__this_01 != (Devolver_ExtensionsAuth_ExtensionAuth_o *)0x0) {
				Devolver_ExtensionsAuth_ExtensionAuth__StartAuth(__this_01,"PITxBALL");
				pDVar2 = __this_00->api;
				__this_02 = (Pair2D_o *)thunk_FUN_1802f0450(<>f__AnonymousType1<string,_string>_TypeInfo);
				Pair2D___ctor__ICF81(__this_02,(Vector2D_o *)"Cool Test Setting",(Vector2D_o *)"neat",Method_<>f__AnonymousType1<string,_string>__ctor__);
				if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
					if (DAT_1834438d6 == '\0') {
						FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
						FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
						FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
						FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
						FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
						FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_<UpdateSettings>b__0__);
						FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_TypeInfo);
						FUN_1802b54c0(&StringLiteral_18678/*"}"*/);
						FUN_1802b54c0(&StringLiteral_17061/*"{\"settings\": "*/);
						FUN_1802b54c0(&StringLiteral_5029/*"creator/settings"*/);
						DAT_1834438d6 = '\x01';
					}
					pIVar7 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_TypeInfo);
					Mathk__Log__ICF1633(pIVar7);
					pIVar8 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
					System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar8,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
					if (pIVar7 != (Il2CppObject *)0x0) {
						pIVar7[1].klass = pIVar8;
						thunk_FUN_180331db0(pIVar7 + 1);
						pSVar6 = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this_02);
						pSVar6 = System_String__Concat("{\"settings\": ",pSVar6,"}");
						pSVar9 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
						System_AsyncCallback___ctor__ICF10(pSVar9,pIVar7,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_<UpdateSettings>b__0__);
						pSVar10 = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(pDVar2,pSVar6,"creator/settings",(System_Action_JObject__o *)pSVar9,false);
						UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pDVar2,pSVar10);
						if (pIVar7[1].klass != (Il2CppClass *)0x0) {
							pSVar3 = (System_Threading_Tasks_Task_object__o *)((pIVar7[1].klass)->_1).name;
							if (pSVar3 != (System_Threading_Tasks_Task_object__o *)0x0) {
								aSStackX_18[0] = System_Threading_Tasks_Task<object>__GetAwaiter(pSVar3,(MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
								bVar5 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)aSStackX_18,Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
								if (!bVar5) {
									this->__1__state = 0;
									this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)aSStackX_18[0].m_task;
									thunk_FUN_180331db0(&this->__u__1,0);
									System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<Authenticate>d__12> (&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_object__o *)aSStackX_18,this,(MethodInfo_879A20 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<Authenticate>d__12>__);
									return;
								}
								goto LAB_18077b73d;
							}
							goto LAB_18077b9a5;
						}
						goto LAB_18077b9aa;
					}
					goto LAB_18077b9af;
				}
				goto LAB_18077b9b4;
			}
		}
		FUN_1802b5710();
	LAB_18077b9be:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x77B9D0 Offset: 0x77ADD0 VA: 0x18077B9D0 Slot: 5
	private void SetStateMachine(IAsyncStateMachine stateMachine)
	{
		// Ghidra: void TwitchMgr_<CreatePoll>d__15__SetStateMachine__ICF5(TwitchMgr__CreatePoll_d__15_o *this, System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine, MethodInfo *method )
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetStateMachine(&this->__t__builder,stateMachine);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private struct TwitchMgr.<CreatePoll>d__15 : IAsyncStateMachine // TypeDefIndex: 15673
{
	// Fields
	public int <>1__state; // 0x0
	public AsyncVoidMethodBuilder <>t__builder; // 0x8
	public Action<List<PollResult>, int> onCompleted; // 0x28
	public object[] inOptions; // 0x30
	public TwitchMgr <>4__this; // 0x38
	public float pollLen; // 0x40
	public TwitchVoteType t; // 0x44
	public int numChoices; // 0x48
	private TwitchMgr.<>c__DisplayClass15_0 <>8__1; // 0x50
	private string <pollID>5__2; // 0x58
	private TaskAwaiter<JObject> <>u__1; // 0x60
	private TaskAwaiter <>u__2; // 0x68

	// Methods

	// RVA: 0x77B9E0 Offset: 0x77ADE0 VA: 0x18077B9E0 Slot: 4
	private void MoveNext()
	{
		// Ghidra: void TwitchMgr_<CreatePoll>d__15__MoveNext(TwitchMgr__CreatePoll_d__15_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		byte bVar2;
		uint uVar3;
		Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar4;
		System_Threading_Tasks_Task_object__o *pSVar5;
		UnityMainThreadDispatcher_o *__this_00;
		code *pcVar6;
		bool bVar7;
		int32_t iVar8;
		undefined4 uVar9;
		TwitchMgr___c__DisplayClass15_0_o *pTVar10;
		System_Object_array *str0;
		System_String_o *pSVar11;
		longlong lVar12;
		__f__AnonymousType2__options_j__TPar___len_j__TPar___type_j__TPar___max_options_j__TPar__o *__this_01;
		Il2CppObject *pIVar13;
		Il2CppClass *pIVar14;
		System_AsyncCallback_o *pSVar15;
		System_Collections_IEnumerator_o *pSVar16;
		Newtonsoft_Json_Linq_JObject_o *pNVar17;
		Newtonsoft_Json_Linq_JToken_o *pNVar18;
		System_Collections_Generic_List_PollResult__o *pSVar19;
		System_TimeSpan_o delay;
		System_Threading_Tasks_Task_o *__this_02;
		System_Object_array *pSVar20;
		System_String_array *pSVar21;
		System_Globalization_CultureInfo_o *provider;
		Mono_Btls_MonoBtlsBio_o *__this_03;
		undefined8 uVar22;
		int iVar23;
		System_Object_array *pSVar24;
		System_Object_array *unaff_R12;
		TwitchMgr_o *pTVar25;
		uint auStackX_18 [2];
		int32_t iStackX_20;
		System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStack_c8;
		UnityEngine_ParticleSystem_MainModule_o UStack_c0;
		int32_t iStack_b8;
		undefined4 uStack_b4;
		undefined8 uStack_b0;
		undefined8 uStack_a8;
		TwitchMgr_o *pTStack_a0;
		undefined4 uStack_90;
		TwitchMgr__CreatePoll_d__15_o *pTStack_88;
		int32_t iStack_78;
		undefined4 uStack_74;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		undefined8 uStack_68;

		pTStack_88 = this;
		if (DAT_1834438bf == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<CreatePoll>d__15>__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_TwitchMgr_<CreatePoll>d__15>__);
			FUN_1802b54c0(&System_Globalization_CultureInfo_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Newtonsoft_Json_Linq_JArray_TypeInfo);
			FUN_1802b54c0(&Method_Newtonsoft_Json_Linq_JToken_Value<int>__);
			FUN_1802b54c0(&Method_Newtonsoft_Json_Linq_JToken_Value<string>__);
			FUN_1802b54c0(&Newtonsoft_Json_Linq_JToken_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PollResult>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<PollResult>_TypeInfo);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
			FUN_1802b54c0(&System_Threading_Tasks_Task_TypeInfo);
			FUN_1802b54c0(&System_TimeSpan_TypeInfo);
			FUN_1802b54c0(&TwitchMgr_TypeInfo);
			FUN_1802b54c0(&Method_TwitchMgr_<>c__DisplayClass15_0_<CreatePoll>b__0__);
			FUN_1802b54c0(&TwitchMgr_<>c__DisplayClass15_0_TypeInfo);
			FUN_1802b54c0(&Method_<>f__AnonymousType2<object[],_float,_string,_int>__ctor__);
			FUN_1802b54c0(&<>f__AnonymousType2<object[],_float,_string,_int>_TypeInfo);
			FUN_1802b54c0(&UnityMainThreadDispatcher_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3387/*"option"*/);
			FUN_1802b54c0(&StringLiteral_11629/*"total_votes"*/);
			FUN_1802b54c0(&StringLiteral_8486/*"err"*/);
			FUN_1802b54c0(&StringLiteral_15353/*"votes"*/);
			FUN_1802b54c0(&StringLiteral_5820/*"data"*/);
			FUN_1802b54c0(&StringLiteral_3401/*"options"*/);
			FUN_1802b54c0(&StringLiteral_17300/*"Error"*/);
			FUN_1802b54c0(&StringLiteral_12267/*"Creating twitch poll..."*/);
			FUN_1802b54c0(&StringLiteral_10383/*"*"*/);
			DAT_1834438bf = '\x01';
		}
		pSVar24 = (System_Object_array *)0x0;
		auStackX_18[0] = 0;
		SStack_c8.m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)(System_Threading_Tasks_Task_TResult__o *)0x0;
		UStack_c0.m_ParticleSystem = (UnityEngine_ParticleSystem_MainModule_Fields)(UnityEngine_ParticleSystem_o *)0x0;
		uStack_90 = 0;
		iVar23 = this->__1__state;
		pTVar25 = this->__4__this;
		pTStack_a0 = pTVar25;
		if (iVar23 == 0) {
			SStack_c8.m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)this->__u__1.m_task;
			this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
			this->__1__state = -1;
	LAB_18077bfb0:
			pTVar25 = pTStack_a0;
			pNVar17 = (Newtonsoft_Json_Linq_JObject_o *)System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStack_c8,(MethodInfo_C16060 *)Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
			pTVar10 = this->__8__1;
			if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077caa6;
			pTVar10->totalVotes = 0;
			pTVar10 = this->__8__1;
			if (pTVar10 != (TwitchMgr___c__DisplayClass15_0_o *)0x0) {
				pTVar10->outResults = (System_Collections_Generic_List_PollResult__o *)0x0;
				thunk_FUN_180331db0(&pTVar10->outResults,0);
				if (pNVar17 != (Newtonsoft_Json_Linq_JObject_o *)0x0) {
					pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item(pNVar17,"data");
					pSVar11 = Newtonsoft_Json_Linq_JToken__op_Explicit(pNVar18);
					if (pSVar11 != (System_String_o *)0x0) {
						pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item(pNVar17,"data");
						pSVar11 = Newtonsoft_Json_Linq_JToken__op_Explicit(pNVar18);
						bVar7 = System_String__op_Inequality(pSVar11,"Error");
						if (!bVar7) goto LAB_18077c825;
						pTVar10 = this->__8__1;
						pSVar19 = (System_Collections_Generic_List_PollResult__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<PollResult>_TypeInfo);
						System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)pSVar19,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<PollResult>__ctor__);
						if (pTVar10 != (TwitchMgr___c__DisplayClass15_0_o *)0x0) {
							pTVar10->outResults = pSVar19;
							thunk_FUN_180331db0(&pTVar10->outResults,pSVar19);
							pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item(pNVar17,"data");
							if (pNVar18 != (Newtonsoft_Json_Linq_JToken_o *)0x0) {
								pSVar11 = (System_String_o *)pNVar18->ToString() /*virtual slot 3*/;
								this->_pollID_5__2 = pSVar11;
								thunk_FUN_180331db0(&this->_pollID_5__2);
								fVar1 = this->pollLen;
								delay = System_TimeSpan__FromSeconds((double)fVar1);
								__this_02 = System_Threading_Tasks_Task__Delay(delay);
								if (__this_02 != (System_Threading_Tasks_Task_o *)0x0) {
									UStack_c0 = UnityEngine_ParticleSystem__get_main__ICF28((UnityEngine_ParticleSystem_o *)__this_02);
									bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)&UStack_c0);
									if (!bVar7) {
										this->__1__state = 1;
										this->__u__2.m_task = (System_Threading_Tasks_Task_o *)UStack_c0.m_ParticleSystem;
										thunk_FUN_180331db0(&this->__u__2,0);
										System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter,_TwitchMgr_<CreatePoll>d__15> (&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_o *)&UStack_c0,this,(MethodInfo_87A090 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter,_TwitchMgr_<CreatePoll>d__15>__);
										return;
									}
									goto LAB_18077c174;
								}
								goto LAB_18077ca7e;
							}
							goto LAB_18077ca83;
						}
						goto LAB_18077ca88;
					}
	LAB_18077c825:
					pNVar18 = Newtonsoft_Json_Linq_JObject__get_Item(pNVar17,"err");
					UnityEngine_Debug__Log((Il2CppObject *)pNVar18);
					if (pTVar25 != (TwitchMgr_o *)0x0) goto LAB_18077c862;
					goto LAB_18077ca97;
				}
				goto LAB_18077ca9c;
			}
		}
		else {
			if (iVar23 == 1) {
				UStack_c0.m_ParticleSystem = (UnityEngine_ParticleSystem_MainModule_Fields)this->__u__2.m_task;
				this->__u__2.m_task = (System_Threading_Tasks_Task_o *)0x0;
				this->__1__state = -1;
	LAB_18077c174:
				System_Runtime_CompilerServices_TaskAwaiter__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)&UStack_c0);
				if (pTVar25 != (TwitchMgr_o *)0x0) {
					pDVar4 = pTVar25->api;
					pSVar11 = this->_pollID_5__2;
					if (pDVar4 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
						if (DAT_1834438d9 == '\0') {
							FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
							FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
							FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
							FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
							FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__);
							FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo);
							FUN_1802b54c0(&StringLiteral_5022/*"creator/poll?id="*/);
							DAT_1834438d9 = '\x01';
						}
						pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo);
						Mathk__Log__ICF1633(pIVar13);
						pIVar14 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
						System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar14,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
						if (pIVar13 != (Il2CppObject *)0x0) {
							pIVar13[1].klass = pIVar14;
							thunk_FUN_180331db0(pIVar13 + 1,pIVar14);
							pSVar11 = System_String__Concat("creator/poll?id=",pSVar11);
							pSVar15 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
							System_AsyncCallback___ctor__ICF10(pSVar15,pIVar13,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__);
							pSVar16 = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(pDVar4,pSVar11,(System_Action_JObject__o *)pSVar15,false);
							UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pDVar4,pSVar16);
							if (pIVar13[1].klass != (Il2CppClass *)0x0) {
								pSVar5 = (System_Threading_Tasks_Task_object__o *)((pIVar13[1].klass)->_1).name;
								if (pSVar5 != (System_Threading_Tasks_Task_object__o *)0x0) {
									SStack_c8 = System_Threading_Tasks_Task<object>__GetAwaiter(pSVar5,(MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
									bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)&SStack_c8,Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
									if (!bVar7) {
										this->__1__state = 2;
										this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)SStack_c8.m_task;
										thunk_FUN_180331db0(&this->__u__1,0);
										System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<CreatePoll>d__15> (&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStack_c8,this,(MethodInfo_879C30 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<CreatePoll>d__15>__);
										return;
									}
									goto LAB_18077c2ef;
								}
								goto LAB_18077ca65;
							}
							goto LAB_18077ca6a;
						}
						goto LAB_18077ca6f;
					}
	LAB_18077ca74:
					FUN_1802b5710();
				}
				FUN_1802b5710();
	LAB_18077ca7e:
				FUN_1802b5710();
	LAB_18077ca83:
				FUN_1802b5710();
	LAB_18077ca88:
				FUN_1802b5710();
	LAB_18077ca8d:
				FUN_1802b5710();
			}
			else {
				if (iVar23 != 2) {
					pTVar10 = (TwitchMgr___c__DisplayClass15_0_o *)thunk_FUN_1802f0450(TwitchMgr_<>c__DisplayClass15_0_TypeInfo);
					Mathk__Log__ICF1633((Il2CppObject *)pTVar10);
					this->__8__1 = pTVar10;
					thunk_FUN_180331db0(&this->__8__1,pTVar10);
					pTVar10 = this->__8__1;
					if (pTVar10 != (TwitchMgr___c__DisplayClass15_0_o *)0x0) {
						pTVar10->onCompleted = this->onCompleted;
						thunk_FUN_180331db0(&pTVar10->fields);
						while (pTVar25 = pTStack_a0, uVar3 = auStackX_18[0], pSVar20 = this->inOptions,pSVar20 != (System_Object_array *)0x0) {
							if ((int)*(uint *)&pSVar20->max_length <= (int)auStackX_18[0]) {
								if (pTStack_a0 != (TwitchMgr_o *)0x0) {
									pTStack_a0->_isPollInProgress = true;
									UnityEngine_Debug__Log((Il2CppObject *)"Creating twitch poll...");
									pDVar4 = pTVar25->api;
									unaff_R12 = this->inOptions;
									fVar1 = this->pollLen;
									pSVar21 = TwitchMgr_TypeInfo->static_fields->sVoteTypeSlugs;
									uVar3 = this->t;
									if (pSVar21 == (System_String_array *)0x0) goto LAB_18077c9ef;
									if (*(uint *)&pSVar21->max_length <= uVar3) goto LAB_18077c9d6;
									pSVar11 = pSVar21->m_Items[(int)uVar3];
									iVar8 = this->numChoices;
									__this_01 = (__f__AnonymousType2__options_j__TPar___len_j__TPar___type_j__TPar___max_options_j__TPar__o *)thunk_FUN_1802f0450(<>f__AnonymousType2<object[],_float,_string,_int>_TypeInfo);
									<>f__AnonymousType2<object,_float,_object,_int>___ctor(__this_01,&unaff_R12->obj,fVar1,(Il2CppObject *)pSVar11,iVar8,(MethodInfo_A8C600 *)Method_<>f__AnonymousType2<object[],_float,_string,_int>__ctor__);
									if (pDVar4 == (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) goto LAB_18077c9ea;
									if (DAT_1834438da == '\0') {
										FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
										FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
										FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
										FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
										FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
										FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__);
										FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo);
										FUN_1802b54c0(&StringLiteral_5015/*"creator/poll"*/);
										DAT_1834438da = '\x01';
									}
									pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo);
									Mathk__Log__ICF1633(pIVar13);
									pIVar14 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
									System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar14,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
									if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18077c9e5;
									pIVar13[1].klass = pIVar14;
									thunk_FUN_180331db0(pIVar13 + 1);
									unaff_R12 = (System_Object_array *)Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this_01);
									pSVar15 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
									System_AsyncCallback___ctor__ICF10(pSVar15,pIVar13,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__);
									pSVar16 = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(pDVar4,(System_String_o *)unaff_R12,"creator/poll",(System_Action_JObject__o *)pSVar15,false);
									UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pDVar4,pSVar16);
									if (pIVar13[1].klass == (Il2CppClass *)0x0) goto LAB_18077c9e0;
									pSVar5 = (System_Threading_Tasks_Task_object__o *)((pIVar13[1].klass)->_1).name;
									if (pSVar5 == (System_Threading_Tasks_Task_object__o *)0x0) goto LAB_18077c9db;
									SStack_c8 = System_Threading_Tasks_Task<object>__GetAwaiter(pSVar5,(MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
									bVar7 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)&SStack_c8,Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
									if (!bVar7) {
										this->__1__state = 0;
										this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)SStack_c8.m_task;
										thunk_FUN_180331db0(&this->__u__1,0);
										System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<CreatePoll>d__15> (&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStack_c8,this,(MethodInfo_879C30 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<CreatePoll>d__15>__);
										return;
									}
									goto LAB_18077bfb0;
								}
	LAB_18077c9f4:
								FUN_1802b5710();
								break;
							}
							if (*(uint *)&pSVar20->max_length <= auStackX_18[0]) {
								FUN_1802b5700();
	LAB_18077c9c2:
								uVar22 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar22,0);
	LAB_18077c9d1:
								FUN_1802b5700();
	LAB_18077c9d6:
								FUN_1802b5700();
	LAB_18077c9db:
								FUN_1802b5710();
	LAB_18077c9e0:
								FUN_1802b5710();
	LAB_18077c9e5:
								FUN_1802b5710();
	LAB_18077c9ea:
								FUN_1802b5710();
	LAB_18077c9ef:
								FUN_1802b5710();
								goto LAB_18077c9f4;
							}
							str0 = pSVar24;
							if (pSVar20->m_Items[(int)auStackX_18[0]] != (Il2CppObject *)0x0) {
								str0 = (System_Object_array *)(*pSVar20->m_Items[(int)auStackX_18[0]]->klass->vtable[3].methodPtr)();
							}
							pSVar11 = System_Int32__ToString((int32_t)auStackX_18);
							pSVar11 = System_String__Concat((System_String_o *)str0,"*",pSVar11);
							if ((pSVar11 != (System_String_o *)0x0) && (lVar12 = thunk_FUN_1802ef2d0(pSVar11,(((pSVar20->obj).klass)->_1).element_class),lVar12 == 0)) goto LAB_18077c9c2;
							if (*(uint *)&pSVar20->max_length <= uVar3) goto LAB_18077c9d1;
							pSVar20->m_Items[(int)uVar3] = (Il2CppObject *)pSVar11;
							thunk_FUN_180331db0(pSVar20->m_Items + (int)uVar3);
							auStackX_18[0] = auStackX_18[0] + 1;
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
	LAB_18077ca03:
					FUN_1802b5710();
	LAB_18077ca08:
					FUN_1802b5710();
	LAB_18077ca0d:
					FUN_1802b5710();
	LAB_18077ca12:
					FUN_1802b5700();
	LAB_18077ca17:
					FUN_1802b5700();
	LAB_18077ca1c:
					FUN_1802b5710();
	LAB_18077ca21:
					FUN_1802b5710();
	LAB_18077ca26:
					FUN_1802b5710();
	LAB_18077ca2b:
					FUN_1802b5710();
	LAB_18077ca30:
					FUN_1802b5710();
	LAB_18077ca35:
					FUN_1802b5710();
	LAB_18077ca3a:
					FUN_1802b5710();
	LAB_18077ca3f:
					FUN_1802b5710();
	LAB_18077ca44:
					FUN_1802b5710();
	LAB_18077ca49:
					FUN_1802b5710();
	LAB_18077ca4e:
					FUN_1802b5710();
					pSVar20 = unaff_R12;
	LAB_18077ca53:
					FUN_1802b4830(pSVar20);
	LAB_18077ca5b:
					FUN_1802b5710();
	LAB_18077ca60:
					FUN_1802b5710();
	LAB_18077ca65:
					FUN_1802b5710();
	LAB_18077ca6a:
					FUN_1802b5710();
	LAB_18077ca6f:
					FUN_1802b5710();
					goto LAB_18077ca74;
				}
				SStack_c8.m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)this->__u__1.m_task;
				this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
				this->__1__state = -1;
	LAB_18077c2ef:
				pNVar17 = (Newtonsoft_Json_Linq_JObject_o *)System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStack_c8,(MethodInfo_C16060 *)Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
				UnityEngine_Debug__Log((Il2CppObject *)pNVar17);
				pSVar11 = "total_votes";
				pTVar10 = this->__8__1;
				if (pNVar17 == (Newtonsoft_Json_Linq_JObject_o *)0x0) goto LAB_18077ca60;
				lVar12 = thunk_FUN_18031dd90((&(pNVar17->klass->vtable)._0_Equals)[Method_Newtonsoft_Json_Linq_JToken_Value<int>__->slot].method);
				iVar8 = (**(code **)(lVar12 + 8))(pNVar17,pSVar11);
				if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077ca5b;
				pTVar10->totalVotes = iVar8;
				pSVar20 = (System_Object_array *)Newtonsoft_Json_Linq_JObject__get_Item(pNVar17,"options");
				unaff_R12 = pSVar24;
				if (pSVar20 != (System_Object_array *)0x0) {
					pIVar14 = (pSVar20->obj).klass;
					bVar2 = (Newtonsoft_Json_Linq_JArray_TypeInfo->_2).naturalAligment;
					if ((bVar2 <= (pIVar14->_2).naturalAligment) && (unaff_R12 = pSVar20,(pIVar14->_2).typeHierarchy[(ulonglong)bVar2 - 1] == (Il2CppClass *)Newtonsoft_Json_Linq_JArray_TypeInfo)) goto LAB_18077c3c2;
					goto LAB_18077ca53;
				}
	LAB_18077c3c2:
				if (unaff_R12 == (System_Object_array *)0x0) goto LAB_18077ca4e;
				while( true ) {
					iVar8 = Newtonsoft_Json_Linq_JContainer__get_Count((Newtonsoft_Json_Linq_JContainer_o *)unaff_R12);
					pTVar25 = pTStack_a0;
					iVar23 = (int)pSVar24;
					if (iVar8 <= iVar23) break;
					pNVar18 = Newtonsoft_Json_Linq_JArray__get_Item__ICF3((Newtonsoft_Json_Linq_JArray_o *)unaff_R12,iVar23);
					pSVar11 = "option";
					if (pNVar18 == (Newtonsoft_Json_Linq_JToken_o *)0x0) goto LAB_18077ca35;
					lVar12 = thunk_FUN_18031dd90((&(pNVar18->klass->vtable)._0_Equals)[Method_Newtonsoft_Json_Linq_JToken_Value<string>__->slot].method);
					pSVar11 = (System_String_o *)(**(code **)(lVar12 + 8))(pNVar18,pSVar11);
					if (pSVar11 == (System_String_o *)0x0) goto LAB_18077ca30;
					bVar7 = System_String__Contains(pSVar11,0x2a);
					if (bVar7) {
						pSVar21 = System_String__Split(pSVar11,0x2a,0);
						pTVar10 = this->__8__1;
						if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077ca2b;
						pSVar19 = pTVar10->outResults;
						if (pSVar21 == (System_String_array *)0x0) goto LAB_18077ca26;
						if (*(uint *)&pSVar21->max_length < 2) goto LAB_18077ca12;
						pSVar11 = pSVar21->m_Items[1];
						provider = System_Globalization_CultureInfo__get_InvariantCulture();
						iStackX_20 = System_Int32__Parse(pSVar11,(System_IFormatProvider_o *)provider);
						if (*(int *)&pSVar21->max_length == 0) goto LAB_18077ca17;
						pSVar11 = pSVar21->m_Items[0];
						pNVar18 = Newtonsoft_Json_Linq_JArray__get_Item__ICF3((Newtonsoft_Json_Linq_JArray_o *)unaff_R12,iVar23);
						if (pNVar18 == (Newtonsoft_Json_Linq_JToken_o *)0x0) goto LAB_18077ca21;
						uVar9 = FUN_18000a8c0(Method_Newtonsoft_Json_Linq_JToken_Value<int>__,pNVar18,"votes");
						uStack_b4 = 0;
						uStack_a8 = 0;
						iStack_b8 = iStackX_20;
						uStack_b0 = pSVar11;
						thunk_FUN_180331db0(&uStack_b0,pSVar11);
						uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
						if (pSVar19 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_18077ca1c;
						iStack_78 = iStack_b8;
						uStack_74 = uStack_b4;
						uStack_70 = (undefined4)uStack_b0;
						uStack_6c = uStack_b0._4_4_;
						uStack_68 = uStack_a8;
						FUN_18000a910(pSVar19);
						pSVar24 = (System_Object_array *)(ulonglong)(iVar23 + 1);
					}
					else {
						pTVar10 = this->__8__1;
						if (pTVar10 == (TwitchMgr___c__DisplayClass15_0_o *)0x0) goto LAB_18077ca0d;
						pSVar19 = pTVar10->outResults;
						pNVar18 = Newtonsoft_Json_Linq_JArray__get_Item__ICF3((Newtonsoft_Json_Linq_JArray_o *)unaff_R12,iVar23);
						if (pNVar18 == (Newtonsoft_Json_Linq_JToken_o *)0x0) goto LAB_18077ca08;
						uVar9 = FUN_18000a8c0(Method_Newtonsoft_Json_Linq_JToken_Value<int>__,pNVar18,"votes");
						uStack_b4 = 0;
						uStack_a8 = 0;
						iStack_b8 = -1;
						uStack_b0 = pSVar11;
						thunk_FUN_180331db0(&uStack_b0,pSVar11);
						uStack_a8 = CONCAT44(uStack_a8._4_4_,uVar9);
						if (pSVar19 == (System_Collections_Generic_List_PollResult__o *)0x0) goto LAB_18077ca03;
						iStack_78 = iStack_b8;
						uStack_74 = uStack_b4;
						uStack_70 = (undefined4)uStack_b0;
						uStack_6c = uStack_b0._4_4_;
						uStack_68 = uStack_a8;
						FUN_18000a910(pSVar19);
						pSVar24 = (System_Object_array *)(ulonglong)(iVar23 + 1);
					}
				}
				if (pTStack_a0 == (TwitchMgr_o *)0x0) goto LAB_18077ca49;
				pDVar4 = pTStack_a0->api;
				unaff_R12 = (System_Object_array *)this->_pollID_5__2;
				if (pDVar4 == (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) goto LAB_18077ca44;
				if (DAT_1834438db == '\0') {
					FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
					FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
					FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
					FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
					FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
					FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__);
					FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo);
					FUN_1802b54c0(&Method_<>f__AnonymousType0<string>__ctor__);
					FUN_1802b54c0(&<>f__AnonymousType0<string>_TypeInfo);
					FUN_1802b54c0(&StringLiteral_4994/*"creator/close_poll"*/);
					DAT_1834438db = '\x01';
				}
				pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo);
				Mathk__Log__ICF1633(pIVar13);
				pIVar14 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
				System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar14,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
				if (pIVar13 == (Il2CppObject *)0x0) goto LAB_18077ca3f;
				pIVar13[1].klass = pIVar14;
				thunk_FUN_180331db0(pIVar13 + 1,pIVar14);
				__this_03 = (Mono_Btls_MonoBtlsBio_o *)thunk_FUN_1802f0450(<>f__AnonymousType0<string>_TypeInfo);
				Mono_Btls_MonoBtlsBio___ctor__ICF176(__this_03,(Mono_Btls_MonoBtlsBio_BoringBioHandle_o *)unaff_R12,Method_<>f__AnonymousType0<string>__ctor__);
				unaff_R12 = (System_Object_array *)Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this_03);
				pSVar15 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
				System_AsyncCallback___ctor__ICF10(pSVar15,pIVar13,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__);
				pSVar16 = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(pDVar4,(System_String_o *)unaff_R12,"creator/close_poll",(System_Action_JObject__o *)pSVar15,false);
				UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pDVar4,pSVar16);
				if (pIVar13[1].klass == (Il2CppClass *)0x0) goto LAB_18077ca3a;
	LAB_18077c862:
				pTVar25->_isPollInProgress = false;
				__this_00 = UnityMainThreadDispatcher_TypeInfo->static_fields->I;
				pTVar10 = this->__8__1;
				pIVar14 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action_TypeInfo);
				System_Action___ctor__ICF34((System_Action_o *)pIVar14,(Il2CppObject *)pTVar10,(intptr_t)Method_TwitchMgr_<>c__DisplayClass15_0_<CreatePoll>b__0__);
				if (__this_00 != (UnityMainThreadDispatcher_o *)0x0) {
					if (DAT_1834438c4 == '\0') {
						FUN_1802b54c0(&UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
						DAT_1834438c4 = '\x01';
					}
					pIVar13 = (Il2CppObject *)thunk_FUN_1802f0450(UnityMainThreadDispatcher_<ActionWrapper>d__6_TypeInfo);
					Mathk__Log__ICF1633(pIVar13);
					*(undefined4 *)&pIVar13[1].klass = 0;
					if (pIVar13 != (Il2CppObject *)0x0) {
						pIVar13[2].klass = pIVar14;
						thunk_FUN_180331db0(pIVar13 + 2,pIVar14);
						UnityMainThreadDispatcher__Enqueue(__this_00,(System_Collections_IEnumerator_o *)pIVar13);
						this->__1__state = -2;
						this->__8__1 = (TwitchMgr___c__DisplayClass15_0_o *)0x0;
						thunk_FUN_180331db0(&this->__8__1);
						this->_pollID_5__2 = (System_String_o *)0x0;
						thunk_FUN_180331db0(&this->_pollID_5__2);
						System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult(&this->__t__builder);
						return;
					}
					goto LAB_18077ca8d;
				}
			}
			FUN_1802b5710();
	LAB_18077ca97:
			FUN_1802b5710();
	LAB_18077ca9c:
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_18077caa6:
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x77B9D0 Offset: 0x77ADD0 VA: 0x18077B9D0 Slot: 5
	private void SetStateMachine(IAsyncStateMachine stateMachine)
	{
		// Ghidra: void TwitchMgr_<CreatePoll>d__15__SetStateMachine__ICF5(TwitchMgr__CreatePoll_d__15_o *this, System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine, MethodInfo *method )
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetStateMachine(&this->__t__builder,stateMachine);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private struct TwitchMgr.<GetActiveViewerSettings>d__16 : IAsyncStateMachine // TypeDefIndex: 15674
{
	// Fields
	public int <>1__state; // 0x0
	public AsyncVoidMethodBuilder <>t__builder; // 0x8
	public TwitchMgr <>4__this; // 0x28
	public int userRequests; // 0x30
	private TaskAwaiter<JObject> <>u__1; // 0x38

	// Methods

	// RVA: 0x77CAB0 Offset: 0x77BEB0 VA: 0x18077CAB0 Slot: 4
	private void MoveNext()
	{
		// Ghidra: void TwitchMgr_<GetActiveViewerSettings>d__16__MoveNext(TwitchMgr__GetActiveViewerSettings_d__16_o *this, MethodInfo *method)
		int32_t iVar1;
		TwitchMgr_o *pTVar2;
		Devolver_ExtensionsAPI_ExtensionAPI_o *__this_00;
		System_Threading_Tasks_Task_object__o *__this_01;
		code *pcVar3;
		bool bVar4;
		Il2CppObject *msg;
		Il2CppClass *__this_02;
		Il2CppObject *arg0;
		System_String_o *pSVar5;
		System_AsyncCallback_o *__this_03;
		System_Collections_IEnumerator_o *routine;
		longlong *plVar6;
		System_String_o *pSVar7;
		int32_t aiStackX_18 [2];
		System_Runtime_CompilerServices_TaskAwaiter_TResult__o SStackX_20;

		if (DAT_1834438c0 == '\0') {
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<GetActiveViewerSettings>d__16>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
			FUN_1802b54c0(&Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
			FUN_1802b54c0(&StringLiteral_15192/*"viewer settings: "*/);
			DAT_1834438c0 = '\x01';
		}
		pSVar7 = (System_String_o *)0x0;
		SStackX_20.m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)(System_Threading_Tasks_Task_TResult__o *)0x0;
		pTVar2 = this->__4__this;
		if (this->__1__state != 0) {
			if (pTVar2 != (TwitchMgr_o *)0x0) {
				__this_00 = pTVar2->api;
				iVar1 = this->userRequests;
				if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
					if (DAT_1834438d8 == '\0') {
						FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
						FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
						FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
						FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
						FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_<GetActiveViewerSettings>b__0__);
						FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_TypeInfo);
						FUN_1802b54c0(&StringLiteral_5001/*"creator/get_active_viewer_settings?viewers={0}"*/);
						DAT_1834438d8 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_TypeInfo);
					Mathk__Log__ICF1633(msg);
					__this_02 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
					System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_02,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
					if (msg != (Il2CppObject *)0x0) {
						msg[1].klass = __this_02;
						thunk_FUN_180331db0(msg + 1,__this_02);
						aiStackX_18[0] = iVar1;
						arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_18);
						pSVar5 = System_String__Format("creator/get_active_viewer_settings?viewers={0}",arg0);
						__this_03 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
						System_AsyncCallback___ctor__ICF10(__this_03,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_<GetActiveViewerSettings>b__0__);
						routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(__this_00,pSVar5,(System_Action_JObject__o *)__this_03,false);
						UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)__this_00,routine);
						if (msg[1].klass != (Il2CppClass *)0x0) {
							__this_01 = (System_Threading_Tasks_Task_object__o *)((msg[1].klass)->_1).name;
							if (__this_01 != (System_Threading_Tasks_Task_object__o *)0x0) {
								SStackX_20 = System_Threading_Tasks_Task<object>__GetAwaiter(__this_01,(MethodInfo_C2E570 *)Method_System_Threading_Tasks_Task<JObject>_GetAwaiter__);
								bVar4 = System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted__ICF2((System_Runtime_CompilerServices_TaskAwaiter_o)&SStackX_20,Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_get_IsCompleted__);
								if (!bVar4) {
									this->__1__state = 0;
									this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)SStackX_20.m_task;
									thunk_FUN_180331db0(&this->__u__1,0);
									System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted<TaskAwaiter<object>,_TwitchMgr_<GetActiveViewerSettings>d__16> (&this->__t__builder,(System_Runtime_CompilerServices_TaskAwaiter_object__o *)&SStackX_20,this,(MethodInfo_879E80 *)Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<JObject>,_TwitchMgr_<GetActiveViewerSettings>d__16>__);
									return;
								}
								goto LAB_18077cce4;
							}
							FUN_1802b5710();
						}
						FUN_1802b5710();
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		SStackX_20.m_task = (System_Runtime_CompilerServices_TaskAwaiter_TResult__Fields)this->__u__1.m_task;
		this->__u__1.m_task = (System_Threading_Tasks_Task_TResult__o *)0x0;
		this->__1__state = -1;
	LAB_18077cce4:
		plVar6 = (longlong *)System_Runtime_CompilerServices_TaskAwaiter<long>__GetResult__ICF2((System_Runtime_CompilerServices_TaskAwaiter_TResult__o)&SStackX_20,(MethodInfo_C16060 *)Method_System_Runtime_CompilerServices_TaskAwaiter<JObject>_GetResult__);
		pSVar5 = "viewer settings: ";
		if (plVar6 != (longlong *)0x0) {
			pSVar7 = (System_String_o *)(**(code **)(*plVar6 + 0x168))(plVar6,*(undefined8 *)(*plVar6 + 0x170));
		}
		pSVar7 = System_String__Concat(pSVar5,pSVar7);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
		this->__1__state = -2;
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult(&this->__t__builder);
		return;
	}

	[DebuggerHidden]
	// RVA: 0x77B9D0 Offset: 0x77ADD0 VA: 0x18077B9D0 Slot: 5
	private void SetStateMachine(IAsyncStateMachine stateMachine)
	{
		// Ghidra: void TwitchMgr_<CreatePoll>d__15__SetStateMachine__ICF5(TwitchMgr__CreatePoll_d__15_o *this, System_Runtime_CompilerServices_IAsyncStateMachine_o *stateMachine, MethodInfo *method )
		// 注意: 这段机器码被 5 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetStateMachine(&this->__t__builder,stateMachine);
		return;
	}
}
