// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.TranslationJob_GET
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class TranslationJob_GET : TranslationJob_WWW // TypeDefIndex: 1717
{
	// Fields
	private Dictionary<string, TranslationQuery> _requests; // 0x20
	private GoogleTranslation.fnOnTranslationReady _OnTranslationReady; // 0x28
	private List<string> mQueries; // 0x30
	public string mErrorMessage; // 0x38

	// Methods

	// RVA: 0x6B92B0 Offset: 0x6B86B0 VA: 0x1806B92B0
	public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady)
	{
		// Ghidra: void I2_Loc_TranslationJob_GET___ctor(I2_Loc_TranslationJob_GET_o *this, System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests, I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady, MethodInfo *method)
		System_Collections_Generic_List_string__o *pSVar1;

		if (DAT_1834431dd == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
			DAT_1834431dd = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_requests = requests;
		thunk_FUN_180331db0(&this->_requests,requests);
		this->_OnTranslationReady = OnTranslationReady;
		thunk_FUN_180331db0(&this->_OnTranslationReady,OnTranslationReady);
		pSVar1 = I2_Loc_GoogleTranslation__ConvertTranslationRequest(requests,true);
		this->mQueries = pSVar1;
		thunk_FUN_180331db0(&this->mQueries,pSVar1);
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->GetState() /*virtual slot 5*/;
		return;
	}

	// RVA: 0x6B8DB0 Offset: 0x6B81B0 VA: 0x1806B8DB0
	private void ExecuteNextQuery()
	{
		// Ghidra: void I2_Loc_TranslationJob_GET__ExecuteNextQuery(I2_Loc_TranslationJob_GET_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_List_string__o *pSVar2;
		code *pcVar3;
		System_String_o *pSVar4;
		System_String_o *str0;
		UnityEngine_Networking_UnityWebRequest_o *pUVar5;

		if (DAT_1834431de == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_RemoveAt__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17360/*"?action=Translate&list="*/);
			DAT_1834431de = '\x01';
		}
		pSVar2 = this->mQueries;
		if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
			if (pSVar2->_size == 0) {
				this->super.super.mJobState = 1;
				return;
			}
			iVar1 = pSVar2->_size;
			pSVar4 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar2,iVar1 + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
			pSVar2 = this->mQueries;
			if (pSVar2 != (System_Collections_Generic_List_string__o *)0x0) {
				System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar2,iVar1 + -1,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<string>_RemoveAt__);
				str0 = I2_Loc_LocalizationManager__GetWebServiceURL((I2_Loc_LanguageSourceData_o *)0x0);
				pSVar4 = System_String__Concat(str0,"?action=Translate&list=",pSVar4);
				pUVar5 = UnityEngine_Networking_UnityWebRequest__Get(pSVar4);
				this->super.www = pUVar5;
				thunk_FUN_180331db0(&this->super.www);
				I2_Loc_I2Utils__SendWebRequest(this->super.www);
				return;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x6B8EE0 Offset: 0x6B82E0 VA: 0x1806B8EE0 Slot: 5
	public override TranslationJob.eJobState GetState()
	{
		// Ghidra: int32_t I2_Loc_TranslationJob_GET__GetState(I2_Loc_TranslationJob_GET_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_GUISkin_o *__this_00;
		System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
		I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar2;
		System_Collections_Generic_List_string__o *pSVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		PartSys_o *__this_01;
		longlong extraout_RAX;
		System_String_o *pSVar7;
		System_Text_Encoding_o *pSVar8;
		System_String_o *str0;
		UnityEngine_Networking_UnityWebRequest_o *pUVar9;
		MethodInfo *in_R8;

		if (this->super.www != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
			bVar5 = UnityEngine_Networking_UnityWebRequest__get_isDone(this->super.www);
			if (bVar5) {
				__this_00 = (UnityEngine_GUISkin_o *)this->super.www;
				if (__this_00 == (UnityEngine_GUISkin_o *)0x0) goto LAB_1806b9180;
				__this_01 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00);
				if (__this_01 == (PartSys_o *)0x0) goto LAB_1806b9180;
				PartSys__Run__ICF8(__this_01,(UnityEngine_Vector2_o)0x0,in_R8);
				pUVar9 = this->super.www;
				if (pUVar9 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806b9180;
				pSVar7 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar9);
				if (DAT_1834431df == '\0') {
					FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
					DAT_1834431df = '\x01';
				}
				bVar5 = System_String__IsNullOrEmpty(pSVar7);
				if (bVar5) {
					pSVar8 = System_Text_Encoding__get_UTF8();
					if ((extraout_RAX == 0) || (pSVar8 == (System_Text_Encoding_o *)0x0)) goto LAB_1806b9180;
					pSVar7 = (System_String_o *)pSVar8->GetString(extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18)) /*virtual slot 35*/;
					requests = this->_requests;
					pSVar7 = I2_Loc_GoogleTranslation__ParseTranslationResult(pSVar7,requests);
					bVar5 = System_String__IsNullOrEmpty(pSVar7);
					if (!bVar5) goto LAB_1806b901b;
					if (this->_OnTranslationReady != (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
						pIVar2 = this->_OnTranslationReady;
						(*(code *)pIVar2->super.super.invoke_impl)(pIVar2->super.super.method_code,this->_requests,0);
					}
				}
				else {
	LAB_1806b901b:
					this->super.super.mJobState = 2;
					this->mErrorMessage = pSVar7;
					thunk_FUN_180331db0(&this->mErrorMessage);
				}
				pUVar9 = this->super.www;
				if (pUVar9 == (UnityEngine_Networking_UnityWebRequest_o *)0x0) goto LAB_1806b9180;
				UnityEngine_Networking_UnityWebRequest__Dispose(pUVar9);
				this->super.www = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
				thunk_FUN_180331db0(&this->super.www,0);
			}
		}
		if (this->super.www == (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
			if (DAT_1834431de == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_RemoveAt__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Count__);
				FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
				FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
				FUN_1802b54c0(&StringLiteral_17360/*"?action=Translate&list="*/);
				DAT_1834431de = '\x01';
			}
			pSVar3 = this->mQueries;
			if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
				if (pSVar3->_size == 0) {
					this->super.super.mJobState = 1;
					return this->super.super.mJobState;
				}
				iVar1 = pSVar3->_size;
				pSVar7 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,iVar1 + -1,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
				pSVar3 = this->mQueries;
				if (pSVar3 != (System_Collections_Generic_List_string__o *)0x0) {
					System_Collections_Generic_List<object>__RemoveAt((System_Collections_Generic_List_object__o *)pSVar3,iVar1 + -1,(MethodInfo_13D6940 *)Method_System_Collections_Generic_List<string>_RemoveAt__);
					str0 = I2_Loc_LocalizationManager__GetWebServiceURL((I2_Loc_LanguageSourceData_o *)0x0);
					pSVar7 = System_String__Concat(str0,"?action=Translate&list=",pSVar7);
					pUVar9 = UnityEngine_Networking_UnityWebRequest__Get(pSVar7);
					this->super.www = pUVar9;
					thunk_FUN_180331db0(&this->super.www);
					I2_Loc_I2Utils__SendWebRequest(this->super.www);
					goto LAB_1806b9153;
				}
			}
	LAB_1806b9180:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			iVar6 = (*pcVar4)();
			return iVar6;
		}
	LAB_1806b9153:
		return this->super.super.mJobState;
	}

	// RVA: 0x6B9190 Offset: 0x6B8590 VA: 0x1806B9190
	public void ProcessResult(byte[] bytes, string errorMsg)
	{
		// Ghidra: void I2_Loc_TranslationJob_GET__ProcessResult(I2_Loc_TranslationJob_GET_o *this, System_Byte_array *bytes, System_String_o *errorMsg, MethodInfo *method)
		System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
		I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Text_Encoding_o *pSVar4;
		System_String_o *html;

		if (DAT_1834431df == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
			DAT_1834431df = '\x01';
		}
		bVar3 = System_String__IsNullOrEmpty(errorMsg);
		if (bVar3) {
			pSVar4 = System_Text_Encoding__get_UTF8();
			if ((bytes == (System_Byte_array *)0x0) || (pSVar4 == (System_Text_Encoding_o *)0x0)) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			html = (System_String_o *)pSVar4->GetString(bytes,0,(ulonglong)*(uint *)&bytes->max_length) /*virtual slot 35*/;
			requests = this->_requests;
			errorMsg = I2_Loc_GoogleTranslation__ParseTranslationResult(html,requests);
			bVar3 = System_String__IsNullOrEmpty(errorMsg);
			if (bVar3) {
				if (this->_OnTranslationReady == (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
					return;
				}
				pIVar1 = this->_OnTranslationReady;
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				(*(code *)pIVar1->super.super.invoke_impl)(pIVar1->super.super.method_code,this->_requests,0,pIVar1->super.super.method);
				return;
			}
		}
		this->super.super.mJobState = 2;
		this->mErrorMessage = errorMsg;
		thunk_FUN_180331db0(&this->mErrorMessage,errorMsg);
		return;
	}
}
