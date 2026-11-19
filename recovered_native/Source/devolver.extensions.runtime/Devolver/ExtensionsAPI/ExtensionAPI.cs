// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: devolver.extensions.runtime    本文件类型: Devolver.ExtensionsAPI.ExtensionAPI（另含 18 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Devolver.ExtensionsAPI
public class ExtensionAPI : MonoBehaviour // TypeDefIndex: 15704
{
	// Fields
	private string appID; // 0x20
	private string devolverApiUrl; // 0x28

	// Methods

	// RVA: 0x5C7F70 Offset: 0x5C7370 VA: 0x1805C7F70
	public void SetAppId(string newAppId)
	{
		// Ghidra: void Rewired_InputMapper__set_options__ICF190(Rewired_InputMapper_o *this, Rewired_InputMapper_Options_o *value, MethodInfo *method)
		// 注意: 这段机器码被 191 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->RgDepPByCZUeljCktXPoOlMsmYJEb = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->RgDepPByCZUeljCktXPoOlMsmYJEb >> 0xc);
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

	// RVA: 0x778F90 Offset: 0x778390 VA: 0x180778F90
	public Task<JObject> UpdateSettings(object settings)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__UpdateSettings(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *settings, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *pSVar2;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar3;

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
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			pSVar2 = Newtonsoft_Json_JsonConvert__SerializeObject(settings);
			pSVar2 = System_String__Concat("{\"settings\": ",pSVar2,"}");
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0_<UpdateSettings>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,pSVar2,"creator/settings",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x778660 Offset: 0x777A60 VA: 0x180778660
	public Task<JObject> GetSettings()
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__GetSettings(Devolver_ExtensionsAPI_ExtensionAPI_o *this, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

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
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1,__this_00);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0_<GetSettings>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(this,"creator/settings",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x778060 Offset: 0x777460 VA: 0x180778060
	public Task<JObject> GetActiveViewerSettings(int userRequests = 30)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__GetActiveViewerSettings(Devolver_ExtensionsAPI_ExtensionAPI_o *this, int32_t userRequests, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		Il2CppObject *arg0;
		System_String_o *route;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;
		int32_t aiStackX_20 [2];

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
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1,__this_00);
			aiStackX_20[0] = userRequests;
			arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,aiStackX_20);
			route = System_String__Format("creator/get_active_viewer_settings?viewers={0}",arg0);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0_<GetActiveViewerSettings>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(this,route,(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x778500 Offset: 0x777900 VA: 0x180778500
	public Task<JObject> GetPoll(string pollID)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__GetPoll(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *pollID, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *route;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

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
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1,__this_00);
			route = System_String__Concat("creator/poll?id=",pollID);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0_<GetPoll>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(this,route,(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x777A60 Offset: 0x776E60 VA: 0x180777A60
	public Task<JObject> CreatePoll(object pollDetails)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__CreatePoll(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *pollDetails, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *apiBody;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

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
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(pollDetails);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0_<CreatePoll>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,apiBody,"creator/poll",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x7778A0 Offset: 0x776CA0 VA: 0x1807778A0
	public Task<JObject> ClosePoll(string pollID)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__ClosePoll(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *pollID, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		Mono_Btls_MonoBtlsBio_o *__this_01;
		System_String_o *apiBody;
		System_AsyncCallback_o *__this_02;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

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
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1,__this_00);
			__this_01 = (Mono_Btls_MonoBtlsBio_o *)thunk_FUN_1802f0450(<>f__AnonymousType0<string>_TypeInfo);
			Mono_Btls_MonoBtlsBio___ctor__ICF176(__this_01,(Mono_Btls_MonoBtlsBio_BoringBioHandle_o *)pollID,Method_<>f__AnonymousType0<string>__ctor__);
			apiBody = Newtonsoft_Json_JsonConvert__SerializeObject((Il2CppObject *)__this_01);
			__this_02 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_02,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0_<ClosePoll>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,apiBody,"creator/close_poll",(System_Action_JObject__o *)__this_02,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x7787A0 Offset: 0x777BA0 VA: 0x1807787A0
	public Task<JObject> GetTwitchPoll(string pollID)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__GetTwitchPoll(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *pollID, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *route;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

		if (DAT_1834438dc == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_<GetTwitchPoll>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5043/*"creator/twitch_poll?id="*/);
			DAT_1834438dc = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1,__this_00);
			route = System_String__Concat("creator/twitch_poll?id=",pollID);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0_<GetTwitchPoll>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(this,route,(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x777BE0 Offset: 0x776FE0 VA: 0x180777BE0
	public Task<JObject> CreateTwitchPoll(object pollDetails)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__CreateTwitchPoll(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *pollDetails, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *apiBody;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

		if (DAT_1834438dd == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_<CreateTwitchPoll>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5036/*"creator/twitch_poll"*/);
			DAT_1834438dd = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(pollDetails);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0_<CreateTwitchPoll>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,apiBody,"creator/twitch_poll",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x778E10 Offset: 0x778210 VA: 0x180778E10
	public Task<JObject> SendTwitchMessage(object messageData)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__SendTwitchMessage(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *messageData, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *apiBody;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

		if (DAT_1834438de == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_<SendTwitchMessage>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5008/*"creator/message"*/);
			DAT_1834438de = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(messageData);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0_<SendTwitchMessage>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,apiBody,"creator/message",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x778900 Offset: 0x777D00 VA: 0x180778900
	public Task<JObject> GetTwitchReward(string rewardID)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__GetTwitchReward(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *rewardID, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *route;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

		if (DAT_1834438df == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_<GetTwitchReward>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5064/*"creator/twitch_reward?id="*/);
			DAT_1834438df = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1,__this_00);
			route = System_String__Concat("creator/twitch_reward?id=",rewardID);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0_<GetTwitchReward>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(this,route,(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x777D60 Offset: 0x777160 VA: 0x180777D60
	public Task<JObject> CreateTwitchReward(object rewardDetails)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__CreateTwitchReward(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *rewardDetails, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *apiBody;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

		if (DAT_1834438e0 == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_<CreateTwitchReward>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5050/*"creator/twitch_reward"*/);
			DAT_1834438e0 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(rewardDetails);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0_<CreateTwitchReward>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,apiBody,"creator/twitch_reward",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x777EE0 Offset: 0x7772E0 VA: 0x180777EE0
	public Task<JObject> FulfillTwitchReward(object rewardDetails)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__FulfillTwitchReward(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *rewardDetails, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *__this_00;
		System_String_o *apiBody;
		System_AsyncCallback_o *__this_01;
		System_Collections_IEnumerator_o *routine;
		System_Threading_Tasks_Task_JObject__o *pSVar2;

		if (DAT_1834438e1 == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_<FulfillTwitchReward>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5057/*"creator/twitch_reward/fulfillment"*/);
			DAT_1834438e1 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)__this_00,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = __this_00;
			thunk_FUN_180331db0(msg + 1);
			apiBody = Newtonsoft_Json_JsonConvert__SerializeObject(rewardDetails);
			__this_01 = (System_AsyncCallback_o *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10(__this_01,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0_<FulfillTwitchReward>b__0__);
			routine = Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(this,apiBody,"creator/twitch_reward/fulfillment",(System_Action_JObject__o *)__this_01,false);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,routine);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x778340 Offset: 0x777740 VA: 0x180778340
	public Task<JObject> GetGameShareState(string shareStateID)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__GetGameShareState(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *shareStateID, MethodInfo *method)
		code *pcVar1;
		Il2CppObject *msg;
		Il2CppClass *pIVar2;
		System_String_o *pSVar3;
		Il2CppObject *msg_00;
		System_Threading_Tasks_Task_JObject__o *pSVar4;

		if (DAT_1834438e2 == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_<GetGameShareState>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12410/*"game/share_state?share_id="*/);
			DAT_1834438e2 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		pIVar2 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar2,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = pIVar2;
			thunk_FUN_180331db0(msg + 1,pIVar2);
			pSVar3 = System_String__Concat("game/share_state?share_id=",shareStateID);
			pIVar2 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10((System_AsyncCallback_o *)pIVar2,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0_<GetGameShareState>b__0__);
			if (DAT_1834438e7 == '\0') {
				FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
				DAT_1834438e7 = '\x01';
			}
			msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
			Mathk__Log__ICF1633(msg_00);
			*(undefined4 *)&msg_00[1].klass = 0;
			msg_00[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(msg_00 + 2,this);
			msg_00[2].monitor = pSVar3;
			thunk_FUN_180331db0(&msg_00[2].monitor,pSVar3);
			msg_00[3].klass = pIVar2;
			thunk_FUN_180331db0(msg_00 + 3,pIVar2);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg_00);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar4;
	}

	// RVA: 0x778A60 Offset: 0x777E60 VA: 0x180778A60
	public Task<JObject> PostGameShareState(object shareState, string publicUserID)
	{
		// Ghidra: System_Threading_Tasks_Task_JObject__o * Devolver_ExtensionsAPI_ExtensionAPI__PostGameShareState(Devolver_ExtensionsAPI_ExtensionAPI_o *this, Il2CppObject *shareState, System_String_o *publicUserID, MethodInfo *method)
		code *pcVar1;
		System_String_o *pSVar2;
		Il2CppObject *msg;
		Il2CppClass *pIVar3;
		Il2CppClass *__this_00;
		Il2CppObject *msg_00;
		System_Threading_Tasks_Task_JObject__o *pSVar4;

		if (DAT_1834438e3 == '\0') {
			FUN_1802b54c0(&System_Action<JObject>_TypeInfo);
			FUN_1802b54c0(&Newtonsoft_Json_JsonConvert_TypeInfo);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_get_Task__);
			FUN_1802b54c0(&System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
			FUN_1802b54c0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_<PostGameShareState>b__0__);
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12403/*"game/share_state"*/);
			DAT_1834438e3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_TypeInfo);
		Mathk__Log__ICF1633(msg);
		pIVar3 = (Il2CppClass *)thunk_FUN_1802f0450(System_Threading_Tasks_TaskCompletionSource<JObject>_TypeInfo);
		System_Threading_Tasks_TaskCompletionSource<object>___ctor((System_Threading_Tasks_TaskCompletionSource_object__o *)pIVar3,(MethodInfo_C18170 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>__ctor__);
		if (msg != (Il2CppObject *)0x0) {
			msg[1].klass = pIVar3;
			thunk_FUN_180331db0(msg + 1);
			pIVar3 = (Il2CppClass *)Newtonsoft_Json_JsonConvert__SerializeObject(shareState);
			__this_00 = (Il2CppClass *)thunk_FUN_1802f0450(System_Action<JObject>_TypeInfo);
			System_AsyncCallback___ctor__ICF10((System_AsyncCallback_o *)__this_00,msg,(intptr_t) Method_Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0_<PostGameShareState>b__0__);
			pSVar2 = "game/share_state";
			if (DAT_1834438e5 == '\0') {
				FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
				DAT_1834438e5 = '\x01';
			}
			msg_00 = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
			Mathk__Log__ICF1633(msg_00);
			*(undefined4 *)&msg_00[1].klass = 0;
			msg_00[2].klass = (Il2CppClass *)this;
			thunk_FUN_180331db0(msg_00 + 2,this);
			msg_00[3].klass = pIVar3;
			thunk_FUN_180331db0(msg_00 + 3,pIVar3);
			msg_00[2].monitor = pSVar2;
			thunk_FUN_180331db0(&msg_00[2].monitor,pSVar2);
			msg_00[4].klass = __this_00;
			thunk_FUN_180331db0(msg_00 + 4,__this_00);
			msg_00[3].monitor = publicUserID;
			thunk_FUN_180331db0(&msg_00[3].monitor,publicUserID);
			UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg_00);
			if (msg[1].klass != (Il2CppClass *)0x0) {
				return (System_Threading_Tasks_Task_JObject__o *)((msg[1].klass)->_1).name;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar4 = (System_Threading_Tasks_Task_JObject__o *)(*pcVar1)();
		return pSVar4;
	}

	[IteratorStateMachine(typeof(ExtensionAPI.<PostToAPI>d__17))]
	// RVA: 0x778D40 Offset: 0x778140 VA: 0x180778D40
	private IEnumerator PostToAPI(string apiBody, string route, Action<JObject> callback, bool bypassAuth = False)
	{
		// Ghidra: System_Collections_IEnumerator_o * Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *apiBody, System_String_o *route, System_Action_JObject__o *callback, bool bypassAuth, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438e4 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17_TypeInfo);
			DAT_1834438e4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		msg[3].monitor = apiBody;
		thunk_FUN_180331db0(&msg[3].monitor,apiBody);
		msg[3].klass = (Il2CppClass *)route;
		thunk_FUN_180331db0(msg + 3,route);
		msg[4].klass = (Il2CppClass *)callback;
		thunk_FUN_180331db0(msg + 4,callback);
		*(bool *)&msg[2].klass = bypassAuth;
		return (System_Collections_IEnumerator_o *)msg;
	}

	[IteratorStateMachine(typeof(ExtensionAPI.<PostToAPIWithAuth>d__18))]
	// RVA: 0x778C60 Offset: 0x778060 VA: 0x180778C60
	private IEnumerator PostToAPIWithAuth(string apiBody, string route, Action<JObject> callback, string authID)
	{
		// Ghidra: System_Collections_IEnumerator_o * Devolver_ExtensionsAPI_ExtensionAPI__PostToAPIWithAuth(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *apiBody, System_String_o *route, System_Action_JObject__o *callback, System_String_o *authID, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438e5 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
			DAT_1834438e5 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		msg[3].klass = (Il2CppClass *)apiBody;
		thunk_FUN_180331db0(msg + 3,apiBody);
		msg[2].monitor = route;
		thunk_FUN_180331db0(&msg[2].monitor,route);
		msg[4].klass = (Il2CppClass *)callback;
		thunk_FUN_180331db0(msg + 4,callback);
		msg[3].monitor = authID;
		thunk_FUN_180331db0(&msg[3].monitor);
		return (System_Collections_IEnumerator_o *)msg;
	}

	[IteratorStateMachine(typeof(ExtensionAPI.<GetFromAPI>d__19))]
	// RVA: 0x778280 Offset: 0x777680 VA: 0x180778280
	private IEnumerator GetFromAPI(string route, Action<JObject> callback, bool bypassAuth = False)
	{
		// Ghidra: System_Collections_IEnumerator_o * Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *route, System_Action_JObject__o *callback, bool bypassAuth, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438e6 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19_TypeInfo);
			DAT_1834438e6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		msg[3].klass = (Il2CppClass *)route;
		thunk_FUN_180331db0(msg + 3,route);
		msg[3].monitor = callback;
		thunk_FUN_180331db0(&msg[3].monitor,callback);
		*(bool *)&msg[2].klass = bypassAuth;
		return (System_Collections_IEnumerator_o *)msg;
	}

	[IteratorStateMachine(typeof(ExtensionAPI.<GetFromAPINoAuth>d__20))]
	// RVA: 0x7781D0 Offset: 0x7775D0 VA: 0x1807781D0
	private IEnumerator GetFromAPINoAuth(string route, Action<JObject> callback)
	{
		// Ghidra: System_Collections_IEnumerator_o * Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPINoAuth(Devolver_ExtensionsAPI_ExtensionAPI_o *this, System_String_o *route, System_Action_JObject__o *callback, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834438e7 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
			DAT_1834438e7 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		msg[2].monitor = route;
		thunk_FUN_180331db0(&msg[2].monitor,route);
		msg[3].klass = (Il2CppClass *)callback;
		thunk_FUN_180331db0(msg + 3,callback);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x779140 Offset: 0x778540 VA: 0x180779140
	public void .ctor()
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI___ctor(Devolver_ExtensionsAPI_ExtensionAPI_o *this, MethodInfo *method)
		if (DAT_1834438e8 == '\0') {
			FUN_1802b54c0(&Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2628/*"PITxBALL"*/);
			DAT_1834438e8 = '\x01';
		}
		this->appID = "PITxBALL";
		thunk_FUN_180331db0(&this->appID,"PITxBALL");
		this->devolverApiUrl = Devolver_ExtensionsAuth_ExtensionAuth_TypeInfo->static_fields->devolverApiUrl;
		thunk_FUN_180331db0(&this->devolverApiUrl);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass10_0 // TypeDefIndex: 15686
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DC30 Offset: 0x77D030 VA: 0x18077DC30
	internal void <CreateTwitchPoll>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass10_0__<CreateTwitchPoll>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass10_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438e9 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438e9 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass11_0 // TypeDefIndex: 15687
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DC90 Offset: 0x77D090 VA: 0x18077DC90
	internal void <SendTwitchMessage>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass11_0__<SendTwitchMessage>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass11_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438ea == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438ea = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass12_0 // TypeDefIndex: 15688
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DCF0 Offset: 0x77D0F0 VA: 0x18077DCF0
	internal void <GetTwitchReward>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass12_0__<GetTwitchReward>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass12_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438eb == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438eb = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass13_0 // TypeDefIndex: 15689
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DD50 Offset: 0x77D150 VA: 0x18077DD50
	internal void <CreateTwitchReward>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass13_0__<CreateTwitchReward>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass13_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438ec == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438ec = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass14_0 // TypeDefIndex: 15690
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DDB0 Offset: 0x77D1B0 VA: 0x18077DDB0
	internal void <FulfillTwitchReward>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass14_0__<FulfillTwitchReward>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass14_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438ed == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438ed = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass15_0 // TypeDefIndex: 15691
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DE50 Offset: 0x77D250 VA: 0x18077DE50
	internal void <GetGameShareState>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass15_0__<GetGameShareState>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass15_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438ee == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438ee = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass16_0 // TypeDefIndex: 15692
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DEB0 Offset: 0x77D2B0 VA: 0x18077DEB0
	internal void <PostGameShareState>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass16_0__<PostGameShareState>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass16_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438ef == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438ef = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass3_0 // TypeDefIndex: 15693
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DF40 Offset: 0x77D340 VA: 0x18077DF40
	internal void <UpdateSettings>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass3_0__<UpdateSettings>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass3_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f0 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f0 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass4_0 // TypeDefIndex: 15694
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77DFA0 Offset: 0x77D3A0 VA: 0x18077DFA0
	internal void <GetSettings>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass4_0__<GetSettings>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass4_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f1 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f1 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass5_0 // TypeDefIndex: 15695
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77E0B0 Offset: 0x77D4B0 VA: 0x18077E0B0
	internal void <GetActiveViewerSettings>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass5_0__<GetActiveViewerSettings>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass5_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f2 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f2 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass6_0 // TypeDefIndex: 15696
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77E110 Offset: 0x77D510 VA: 0x18077E110
	internal void <GetPoll>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass6_0__<GetPoll>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass6_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f3 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f3 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass7_0 // TypeDefIndex: 15697
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77E170 Offset: 0x77D570 VA: 0x18077E170
	internal void <CreatePoll>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass7_0__<CreatePoll>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass7_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f4 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f4 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass8_0 // TypeDefIndex: 15698
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77E1D0 Offset: 0x77D5D0 VA: 0x18077E1D0
	internal void <ClosePoll>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass8_0__<ClosePoll>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass8_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f5 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f5 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<>c__DisplayClass9_0 // TypeDefIndex: 15699
{
	// Fields
	public TaskCompletionSource<JObject> promise; // 0x10

	// Methods

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x77E230 Offset: 0x77D630 VA: 0x18077E230
	internal void <GetTwitchPoll>b__0(JObject apiResults)
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<>c__DisplayClass9_0__<GetTwitchPoll>b__0(Devolver_ExtensionsAPI_ExtensionAPI___c__DisplayClass9_0_o *this, Newtonsoft_Json_Linq_JObject_o *apiResults, MethodInfo *method)
		System_Threading_Tasks_TaskCompletionSource_object__o *__this_00;
		code *pcVar1;

		if (DAT_1834438f6 == '\0') {
			FUN_1802b54c0(&Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			DAT_1834438f6 = '\x01';
		}
		__this_00 = (System_Threading_Tasks_TaskCompletionSource_object__o *)this->promise;
		if (__this_00 != (System_Threading_Tasks_TaskCompletionSource_object__o *)0x0) {
			System_Threading_Tasks_TaskCompletionSource<object>__TrySetResult(__this_00,(Il2CppObject *)apiResults,(MethodInfo_C17BB0 *)Method_System_Threading_Tasks_TaskCompletionSource<JObject>_TrySetResult__);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<GetFromAPI>d__19 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 15700
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public bool bypassAuth; // 0x20
	public ExtensionAPI <>4__this; // 0x28
	public string route; // 0x30
	public Action<JObject> callback; // 0x38
	private UnityWebRequest <request>5__2; // 0x40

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

	// RVA: 0x77D110 Offset: 0x77C510 VA: 0x18077D110 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19__MoveNext(Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI_d__19_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		Devolver_ExtensionsAPI_ExtensionAPI_o *__this_00;
		UnityEngine_GUISkin_o *__this_01;
		System_Action_JObject__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		System_String_o *pSVar7;
		System_String_o *pSVar8;
		UnityEngine_Networking_UnityWebRequest_o *pUVar9;
		UnityEngine_Networking_DownloadHandlerBuffer_o *__this_02;
		UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar10;
		System_Delegate_o *__this_03;
		Newtonsoft_Json_Linq_JObject_o *pNVar11;

		if (DAT_1834438f7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2590/*"GET"*/);
			FUN_1802b54c0(&StringLiteral_11524/*"token"*/);
			FUN_1802b54c0(&StringLiteral_18701/*"app_id"*/);
			FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
			FUN_1802b54c0(&StringLiteral_10575/*"Content-Type"*/);
			FUN_1802b54c0(&StringLiteral_18750/*"application/json"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_2596/*"GET Success!"*/);
			FUN_1802b54c0(&StringLiteral_3278/*"GetFromAPI"*/);
			DAT_1834438f7 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pSVar7 = UnityEngine_PlayerPrefs__GetString("DevoExtToken");
			bVar4 = System_String__IsNullOrEmpty(pSVar7);
			if ((bVar4) && (this->bypassAuth == false)) {
				if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
					UnityEngine_MonoBehaviour__StopCoroutine((UnityEngine_MonoBehaviour_o *)__this_00,"GetFromAPI");
					return false;
				}
			}
			else if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
				pSVar8 = System_String__Concat(__this_00->devolverApiUrl,"/",this->route);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
				pSVar8 = System_String__Concat(__this_00->devolverApiUrl,"/",this->route);
				pUVar9 = (UnityEngine_Networking_UnityWebRequest_o *)thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
				UnityEngine_Networking_UnityWebRequest___ctor(pUVar9,pSVar8,"GET");
				this->_request_5__2 = pUVar9;
				thunk_FUN_180331db0(&this->_request_5__2,pUVar9);
				pUVar9 = this->_request_5__2;
				if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
					UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar9,"token",pSVar7);
					pUVar9 = this->_request_5__2;
					if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
						UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar9,"app_id",__this_00->appID);
						pUVar9 = this->_request_5__2;
						if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
							UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar9,"Content-Type","application/json");
							__this_02 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
							UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_02);
							pUVar9 = this->_request_5__2;
							if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
								UnityEngine_Networking_UnityWebRequest__set_downloadHandler(pUVar9,(UnityEngine_Networking_DownloadHandler_o *)__this_02);
								pUVar9 = this->_request_5__2;
								if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
									pUVar10 = UnityEngine_Networking_UnityWebRequest__SendWebRequest(pUVar9);
									this->__2__current = (Il2CppObject *)pUVar10;
									thunk_FUN_180331db0(&this->__2__current,pUVar10);
									this->__1__state = 1;
									return true;
								}
							}
						}
					}
				}
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pUVar9 = this->_request_5__2;
			this->__1__state = -1;
			if (pUVar9 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
				iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar9);
				if (iVar6 == 1) {
					pSVar7 = "GET Success!";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						pSVar7 = "GET Success!";
					}
				}
				else {
					pUVar9 = this->_request_5__2;
					if (pUVar9 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077d459;
					pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar9);
				}
				UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
				__this_01 = (UnityEngine_GUISkin_o *)this->_request_5__2;
				pSVar2 = this->callback;
				if ((__this_01 != (UnityEngine_GUISkin_o *)0x0) && (__this_03 = (System_Delegate_o *)UnityEngine_GUISkin__get_font__ICF11(__this_01),__this_03 != (System_Delegate_o *)0x0)) {
					pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_03);
					pNVar11 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7);
					if (pSVar2 != (System_Action_JObject__o *)0x0) {
						(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pNVar11,pSVar2->super.super.method);
						return false;
					}
				}
			}
		}
	LAB_18077d459:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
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
	// RVA: 0x77D460 Offset: 0x77C860 VA: 0x18077D460 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19__System_Collections_IEnumerator_Reset(Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPI_d__19_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPI>d__19_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<GetFromAPINoAuth>d__20 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 15701
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public ExtensionAPI <>4__this; // 0x20
	public string route; // 0x28
	public Action<JObject> callback; // 0x30
	private UnityWebRequest <request>5__2; // 0x38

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

	// RVA: 0x77CE00 Offset: 0x77C200 VA: 0x18077CE00 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20__MoveNext(Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPINoAuth_d__20_o *this, MethodInfo *method)
		int iVar1;
		Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
		UnityEngine_GUISkin_o *__this_00;
		System_Action_JObject__o *pSVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		System_String_o *pSVar7;
		UnityEngine_Networking_UnityWebRequest_o *pUVar8;
		UnityEngine_Networking_DownloadHandlerBuffer_o *__this_01;
		UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar9;
		System_Delegate_o *__this_02;
		Newtonsoft_Json_Linq_JObject_o *pNVar10;

		if (DAT_1834438f8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2590/*"GET"*/);
			FUN_1802b54c0(&StringLiteral_18701/*"app_id"*/);
			FUN_1802b54c0(&StringLiteral_10575/*"Content-Type"*/);
			FUN_1802b54c0(&StringLiteral_18750/*"application/json"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_2596/*"GET Success!"*/);
			DAT_1834438f8 = '\x01';
		}
		iVar1 = this->__1__state;
		pDVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
				pSVar7 = System_String__Concat(pDVar2->devolverApiUrl,"/",this->route);
				UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
				pSVar7 = System_String__Concat(pDVar2->devolverApiUrl,"/",this->route);
				pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
				UnityEngine_Networking_UnityWebRequest___ctor(pUVar8,pSVar7,"GET");
				this->_request_5__2 = pUVar8;
				thunk_FUN_180331db0(&this->_request_5__2,pUVar8);
				pUVar8 = this->_request_5__2;
				if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
					UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"app_id",pDVar2->appID);
					pUVar8 = this->_request_5__2;
					if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
						UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"Content-Type","application/json");
						__this_01 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
						UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_01);
						pUVar8 = this->_request_5__2;
						if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
							UnityEngine_Networking_UnityWebRequest__set_downloadHandler(pUVar8,(UnityEngine_Networking_DownloadHandler_o *)__this_01);
							pUVar8 = this->_request_5__2;
							if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
								pUVar9 = UnityEngine_Networking_UnityWebRequest__SendWebRequest(pUVar8);
								this->__2__current = (Il2CppObject *)pUVar9;
								thunk_FUN_180331db0(&this->__2__current,pUVar9);
								this->__1__state = 1;
								return true;
							}
						}
					}
				}
			}
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pUVar8 = this->_request_5__2;
			this->__1__state = -1;
			if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
				iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar8);
				if (iVar6 == 1) {
					pSVar7 = "GET Success!";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						pSVar7 = "GET Success!";
					}
				}
				else {
					pUVar8 = this->_request_5__2;
					if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077d0be;
					pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8);
				}
				UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
				__this_00 = (UnityEngine_GUISkin_o *)this->_request_5__2;
				pSVar3 = this->callback;
				if ((__this_00 != (UnityEngine_GUISkin_o *)0x0) && (__this_02 = (System_Delegate_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00),__this_02 != (System_Delegate_o *)0x0)) {
					pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_02);
					pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7);
					if (pSVar3 != (System_Action_JObject__o *)0x0) {
						(*(code *)pSVar3->super.super.invoke_impl)(pSVar3->super.super.method_code,pNVar10,pSVar3->super.super.method);
						return false;
					}
				}
			}
		}
	LAB_18077d0be:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x77D0D0 Offset: 0x77C4D0 VA: 0x18077D0D0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20__System_Collections_IEnumerator_Reset(Devolver_ExtensionsAPI_ExtensionAPI__GetFromAPINoAuth_d__20_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<GetFromAPINoAuth>d__20_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<PostToAPI>d__17 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 15702
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public bool bypassAuth; // 0x20
	public ExtensionAPI <>4__this; // 0x28
	public string route; // 0x30
	public string apiBody; // 0x38
	public Action<JObject> callback; // 0x40
	private UnityWebRequest <request>5__2; // 0x48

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

	// RVA: 0x77D4A0 Offset: 0x77C8A0 VA: 0x18077D4A0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17__MoveNext(Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI_d__17_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		Devolver_ExtensionsAPI_ExtensionAPI_o *__this_00;
		UnityEngine_GUISkin_o *__this_01;
		System_Action_JObject__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		int32_t iVar6;
		System_String_o *pSVar7;
		System_String_o *url;
		UnityEngine_Networking_UnityWebRequest_o *pUVar8;
		System_Text_UTF8Encoding_o *__this_02;
		System_Byte_array *data;
		UnityEngine_Networking_UploadHandlerRaw_o *__this_03;
		UnityEngine_Networking_DownloadHandlerBuffer_o *__this_04;
		UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar9;
		System_Delegate_o *__this_05;
		Newtonsoft_Json_Linq_JObject_o *pNVar10;

		if (DAT_1834438f9 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
			FUN_1802b54c0(&System_Text_UTF8Encoding_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2682/*"POST"*/);
			FUN_1802b54c0(&StringLiteral_11524/*"token"*/);
			FUN_1802b54c0(&StringLiteral_18701/*"app_id"*/);
			FUN_1802b54c0(&StringLiteral_14822/*"DevoExtToken"*/);
			FUN_1802b54c0(&StringLiteral_10575/*"Content-Type"*/);
			FUN_1802b54c0(&StringLiteral_18750/*"application/json"*/);
			FUN_1802b54c0(&StringLiteral_2688/*"POST Success!"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			FUN_1802b54c0(&StringLiteral_4324/*"PostToAPI"*/);
			DAT_1834438f9 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			pSVar7 = UnityEngine_PlayerPrefs__GetString("DevoExtToken");
			bVar4 = System_String__IsNullOrEmpty(pSVar7);
			if ((bVar4) && (this->bypassAuth == false)) {
				if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
					UnityEngine_MonoBehaviour__StopCoroutine((UnityEngine_MonoBehaviour_o *)__this_00,"PostToAPI");
					return false;
				}
			}
			else if (__this_00 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
				url = System_String__Concat(__this_00->devolverApiUrl,"/",this->route);
				pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
				UnityEngine_Networking_UnityWebRequest___ctor(pUVar8,url,"POST");
				this->_request_5__2 = pUVar8;
				thunk_FUN_180331db0(&this->_request_5__2);
				__this_02 = (System_Text_UTF8Encoding_o *)thunk_FUN_1802f0450(System_Text_UTF8Encoding_TypeInfo);
				System_Text_UTF8Encoding___ctor(__this_02);
				if (__this_02 != (System_Text_UTF8Encoding_o *)0x0) {
					data = (System_Byte_array *)(*(__this_02->klass->vtable)._18_GetBytes.methodPtr)(__this_02,this->apiBody);
					pUVar8 = this->_request_5__2;
					__this_03 = (UnityEngine_Networking_UploadHandlerRaw_o *)thunk_FUN_1802f0450(UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
					UnityEngine_Networking_UploadHandlerRaw___ctor(__this_03,data);
					if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
						UnityEngine_Networking_UnityWebRequest__set_uploadHandler(pUVar8,(UnityEngine_Networking_UploadHandler_o *)__this_03);
						pUVar8 = this->_request_5__2;
						__this_04 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
						UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_04);
						if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
							UnityEngine_Networking_UnityWebRequest__set_downloadHandler(pUVar8,(UnityEngine_Networking_DownloadHandler_o *)__this_04);
							pUVar8 = this->_request_5__2;
							if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
								UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"token",pSVar7);
								pUVar8 = this->_request_5__2;
								if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
									UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"app_id",__this_00->appID);
									pUVar8 = this->_request_5__2;
									if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
										UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"Content-Type","application/json");
										pUVar8 = this->_request_5__2;
										if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
											pUVar9 = UnityEngine_Networking_UnityWebRequest__SendWebRequest(pUVar8);
											this->__2__current = (Il2CppObject *)pUVar9;
											thunk_FUN_180331db0(&this->__2__current,pUVar9);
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
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pUVar8 = this->_request_5__2;
			this->__1__state = -1;
			if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
				iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar8);
				if (iVar6 == 1) {
					pSVar7 = "POST Success!";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						pSVar7 = "POST Success!";
					}
				}
				else {
					pUVar8 = this->_request_5__2;
					if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077d846;
					pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8);
				}
				UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
				__this_01 = (UnityEngine_GUISkin_o *)this->_request_5__2;
				pSVar2 = this->callback;
				if ((__this_01 != (UnityEngine_GUISkin_o *)0x0) && (__this_05 = (System_Delegate_o *)UnityEngine_GUISkin__get_font__ICF11(__this_01),__this_05 != (System_Delegate_o *)0x0)) {
					pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_05);
					pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7);
					if (pSVar2 != (System_Action_JObject__o *)0x0) {
						(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pNVar10,pSVar2->super.super.method);
						return false;
					}
				}
			}
		}
	LAB_18077d846:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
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
	// RVA: 0x77D850 Offset: 0x77CC50 VA: 0x18077D850 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17__System_Collections_IEnumerator_Reset(Devolver_ExtensionsAPI_ExtensionAPI__PostToAPI_d__17_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPI>d__17_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class ExtensionAPI.<PostToAPIWithAuth>d__18 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 15703
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public ExtensionAPI <>4__this; // 0x20
	public string route; // 0x28
	public string apiBody; // 0x30
	public string authID; // 0x38
	public Action<JObject> callback; // 0x40
	private UnityWebRequest <request>5__2; // 0x48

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

	// RVA: 0x77D890 Offset: 0x77CC90 VA: 0x18077D890 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18__MoveNext(Devolver_ExtensionsAPI_ExtensionAPI__PostToAPIWithAuth_d__18_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		int iVar1;
		Devolver_ExtensionsAPI_ExtensionAPI_o *pDVar2;
		UnityEngine_GUISkin_o *__this_00;
		System_Action_JObject__o *pSVar3;
		code *pcVar4;
		undefined uVar5;
		int32_t iVar6;
		System_String_o *pSVar7;
		UnityEngine_Networking_UnityWebRequest_o *pUVar8;
		System_Text_UTF8Encoding_o *__this_01;
		System_Byte_array *data;
		UnityEngine_Networking_UploadHandlerRaw_o *__this_02;
		UnityEngine_Networking_DownloadHandlerBuffer_o *__this_03;
		UnityEngine_Networking_UnityWebRequestAsyncOperation_o *pUVar9;
		System_Delegate_o *__this_04;
		Newtonsoft_Json_Linq_JObject_o *pNVar10;

		if (DAT_1834438fa == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
			FUN_1802b54c0(&System_Text_UTF8Encoding_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_UnityWebRequest_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2682/*"POST"*/);
			FUN_1802b54c0(&StringLiteral_11524/*"token"*/);
			FUN_1802b54c0(&StringLiteral_18701/*"app_id"*/);
			FUN_1802b54c0(&StringLiteral_10575/*"Content-Type"*/);
			FUN_1802b54c0(&StringLiteral_18750/*"application/json"*/);
			FUN_1802b54c0(&StringLiteral_2688/*"POST Success!"*/);
			FUN_1802b54c0(&StringLiteral_12691/*"/"*/);
			DAT_1834438fa = '\x01';
		}
		iVar1 = this->__1__state;
		pDVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if (pDVar2 != (Devolver_ExtensionsAPI_ExtensionAPI_o *)0x0) {
				pSVar7 = System_String__Concat(pDVar2->devolverApiUrl,"/",this->route);
				pUVar8 = (UnityEngine_Networking_UnityWebRequest_o *)thunk_FUN_1802f0450(UnityEngine_Networking_UnityWebRequest_TypeInfo);
				UnityEngine_Networking_UnityWebRequest___ctor(pUVar8,pSVar7,"POST");
				this->_request_5__2 = pUVar8;
				thunk_FUN_180331db0(&this->_request_5__2);
				__this_01 = (System_Text_UTF8Encoding_o *)thunk_FUN_1802f0450(System_Text_UTF8Encoding_TypeInfo);
				System_Text_UTF8Encoding___ctor(__this_01);
				if (__this_01 != (System_Text_UTF8Encoding_o *)0x0) {
					data = (System_Byte_array *)(*(__this_01->klass->vtable)._18_GetBytes.methodPtr)(__this_01,this->apiBody);
					pUVar8 = this->_request_5__2;
					__this_02 = (UnityEngine_Networking_UploadHandlerRaw_o *)thunk_FUN_1802f0450(UnityEngine_Networking_UploadHandlerRaw_TypeInfo);
					UnityEngine_Networking_UploadHandlerRaw___ctor(__this_02,data);
					if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
						UnityEngine_Networking_UnityWebRequest__set_uploadHandler(pUVar8,(UnityEngine_Networking_UploadHandler_o *)__this_02);
						pUVar8 = this->_request_5__2;
						__this_03 = (UnityEngine_Networking_DownloadHandlerBuffer_o *)thunk_FUN_1802f0450(UnityEngine_Networking_DownloadHandlerBuffer_TypeInfo);
						UnityEngine_Networking_DownloadHandlerBuffer___ctor(__this_03);
						if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
							UnityEngine_Networking_UnityWebRequest__set_downloadHandler(pUVar8,(UnityEngine_Networking_DownloadHandler_o *)__this_03);
							pUVar8 = this->_request_5__2;
							if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
								UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"token",this->authID);
								pUVar8 = this->_request_5__2;
								if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
									UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"app_id",pDVar2->appID);
									pUVar8 = this->_request_5__2;
									if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
										UnityEngine_Networking_UnityWebRequest__SetRequestHeader(pUVar8,"Content-Type","application/json");
										pUVar8 = this->_request_5__2;
										if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
											pUVar9 = UnityEngine_Networking_UnityWebRequest__SendWebRequest(pUVar8);
											this->__2__current = (Il2CppObject *)pUVar9;
											thunk_FUN_180331db0(&this->__2__current,pUVar9);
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
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			pUVar8 = this->_request_5__2;
			this->__1__state = -1;
			if (pUVar8 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
				iVar6 = UnityEngine_Networking_UnityWebRequest__get_result(pUVar8);
				if (iVar6 == 1) {
					pSVar7 = "POST Success!";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						pSVar7 = "POST Success!";
					}
				}
				else {
					pUVar8 = this->_request_5__2;
					if (pUVar8 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_18077dbdb;
					pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar8);
				}
				UnityEngine_Debug__Log((Il2CppObject *)pSVar7);
				__this_00 = (UnityEngine_GUISkin_o *)this->_request_5__2;
				pSVar3 = this->callback;
				if ((__this_00 != (UnityEngine_GUISkin_o *)0x0) && (__this_04 = (System_Delegate_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00),__this_04 != (System_Delegate_o *)0x0)) {
					pSVar7 = (System_String_o *)System_Delegate__get_Method__ICF6(__this_04);
					pNVar10 = Newtonsoft_Json_Linq_JObject__Parse(pSVar7);
					if (pSVar3 != (System_Action_JObject__o *)0x0) {
						(*(code *)pSVar3->super.super.invoke_impl)(pSVar3->super.super.method_code,pNVar10,pSVar3->super.super.method);
						return false;
					}
				}
			}
		}
	LAB_18077dbdb:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		uVar5 = (*pcVar4)();
		return (bool)uVar5;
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
	// RVA: 0x77DBF0 Offset: 0x77CFF0 VA: 0x18077DBF0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18__System_Collections_IEnumerator_Reset(Devolver_ExtensionsAPI_ExtensionAPI__PostToAPIWithAuth_d__18_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Devolver_ExtensionsAPI_ExtensionAPI_<PostToAPIWithAuth>d__18_System_Collections_IEnumerator_Reset__);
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
