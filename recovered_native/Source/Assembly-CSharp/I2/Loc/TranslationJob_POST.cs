// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.TranslationJob_POST
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class TranslationJob_POST : TranslationJob_WWW // TypeDefIndex: 1719
{
	// Fields
	private Dictionary<string, TranslationQuery> _requests; // 0x20
	private GoogleTranslation.fnOnTranslationReady _OnTranslationReady; // 0x28

	// Methods

	// RVA: 0x6B9A10 Offset: 0x6B8E10 VA: 0x1806B9A10
	public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady)
	{
		// Ghidra: void I2_Loc_TranslationJob_POST___ctor(I2_Loc_TranslationJob_POST_o *this, System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests, I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_List_string__o *__this_00;
		UnityEngine_WWWForm_o *__this_01;
		System_String_o *pSVar2;
		UnityEngine_Networking_UnityWebRequest_o *pUVar3;

		if (DAT_1834431e2 == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<string>_get_Item__);
			FUN_1802b54c0(&I2_Loc_LocalizationManager_TypeInfo);
			FUN_1802b54c0(&UnityEngine_WWWForm_TypeInfo);
			FUN_1802b54c0(&StringLiteral_3083/*"Translate"*/);
			FUN_1802b54c0(&StringLiteral_18262/*"list"*/);
			FUN_1802b54c0(&StringLiteral_17826/*"action"*/);
			DAT_1834431e2 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_requests = requests;
		thunk_FUN_180331db0(&this->_requests,requests);
		this->_OnTranslationReady = OnTranslationReady;
		thunk_FUN_180331db0(&this->_OnTranslationReady);
		__this_00 = I2_Loc_GoogleTranslation__ConvertTranslationRequest(requests,false);
		__this_01 = (UnityEngine_WWWForm_o *)thunk_FUN_1802f0450(UnityEngine_WWWForm_TypeInfo);
		UnityEngine_WWWForm___ctor(__this_01);
		if (__this_01 != (UnityEngine_WWWForm_o *)0x0) {
			UnityEngine_WWWForm__AddField(__this_01,"action","Translate");
			if (__this_00 != (System_Collections_Generic_List_string__o *)0x0) {
				pSVar2 = (System_String_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)__this_00,0,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<string>_get_Item__);
				UnityEngine_WWWForm__AddField(__this_01,"list",pSVar2);
				pSVar2 = I2_Loc_LocalizationManager__GetWebServiceURL((I2_Loc_LanguageSourceData_o *)0x0);
				pUVar3 = UnityEngine_Networking_UnityWebRequest__Post(pSVar2,__this_01);
				this->super.www = pUVar3;
				thunk_FUN_180331db0(&this->super.www);
				I2_Loc_I2Utils__SendWebRequest(this->super.www);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6B9780 Offset: 0x6B8B80 VA: 0x1806B9780 Slot: 5
	public override TranslationJob.eJobState GetState()
	{
		// Ghidra: int32_t I2_Loc_TranslationJob_POST__GetState(I2_Loc_TranslationJob_POST_o *this, MethodInfo *method)
		UnityEngine_GUISkin_o *__this_00;
		UnityEngine_Networking_UnityWebRequest_o *pUVar1;
		System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
		I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		PartSys_o *__this_01;
		longlong extraout_RAX;
		System_String_o *pSVar6;
		System_Text_Encoding_o *pSVar7;
		MethodInfo *in_R8;

		if (this->super.www != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
			bVar4 = UnityEngine_Networking_UnityWebRequest__get_isDone(this->super.www);
			if (bVar4) {
				__this_00 = (UnityEngine_GUISkin_o *)this->super.www;
				if (__this_00 != (UnityEngine_GUISkin_o *)0x0) {
					__this_01 = (PartSys_o *)UnityEngine_GUISkin__get_font__ICF11(__this_00);
					if (__this_01 != (PartSys_o *)0x0) {
						PartSys__Run__ICF8(__this_01,(UnityEngine_Vector2_o)0x0,in_R8);
						pUVar1 = this->super.www;
						if (pUVar1 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
							pSVar6 = UnityEngine_Networking_UnityWebRequest__get_error(pUVar1);
							if (DAT_1834431e3 == '\0') {
								FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
								DAT_1834431e3 = '\x01';
							}
							bVar4 = System_String__IsNullOrEmpty(pSVar6);
							if (bVar4) {
								pSVar7 = System_Text_Encoding__get_UTF8();
								if ((extraout_RAX == 0) || (pSVar7 == (System_Text_Encoding_o *)0x0)) goto LAB_1806b98ee;
								pSVar6 = (System_String_o *)pSVar7->GetString(extraout_RAX,0,(ulonglong)*(uint *)(extraout_RAX + 0x18)) /*virtual slot 35*/;
								requests = this->_requests;
								pSVar6 = I2_Loc_GoogleTranslation__ParseTranslationResult(pSVar6,requests);
								if (this->_OnTranslationReady != (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
									pIVar2 = this->_OnTranslationReady;
									(*(code *)pIVar2->super.super.invoke_impl)(pIVar2->super.super.method_code,this->_requests,pSVar6,pIVar2->super.super.method);
								}
								iVar5 = 1;
							}
							else {
								iVar5 = 2;
							}
							this->super.super.mJobState = iVar5;
							pUVar1 = this->super.www;
							if (pUVar1 != (UnityEngine_Networking_UnityWebRequest_o *)0x0) {
								UnityEngine_Networking_UnityWebRequest__Dispose(pUVar1);
								this->super.www = (UnityEngine_Networking_UnityWebRequest_o *)0x0;
								thunk_FUN_180331db0(&this->super.www,0);
								goto LAB_1806b98db;
							}
						}
					}
				}
	LAB_1806b98ee:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				iVar5 = (*pcVar3)();
				return iVar5;
			}
		}
	LAB_1806b98db:
		return this->super.super.mJobState;
	}

	// RVA: 0x6B9900 Offset: 0x6B8D00 VA: 0x1806B9900
	public void ProcessResult(byte[] bytes, string errorMsg)
	{
		// Ghidra: void I2_Loc_TranslationJob_POST__ProcessResult(I2_Loc_TranslationJob_POST_o *this, System_Byte_array *bytes, System_String_o *errorMsg, MethodInfo *method)
		System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests;
		I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar1;
		code *pcVar2;
		bool bVar3;
		System_Text_Encoding_o *pSVar4;
		System_String_o *pSVar5;

		if (DAT_1834431e3 == '\0') {
			FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
			DAT_1834431e3 = '\x01';
		}
		bVar3 = System_String__IsNullOrEmpty(errorMsg);
		if (bVar3) {
			pSVar4 = System_Text_Encoding__get_UTF8();
			if ((bytes != (System_Byte_array *)0x0) && (pSVar4 != (System_Text_Encoding_o *)0x0)) {
				pSVar5 = (System_String_o *)pSVar4->GetString(bytes,0,(ulonglong)*(uint *)&bytes->max_length) /*virtual slot 35*/;
				requests = this->_requests;
				pSVar5 = I2_Loc_GoogleTranslation__ParseTranslationResult(pSVar5,requests);
				if (this->_OnTranslationReady != (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
					pIVar1 = this->_OnTranslationReady;
					(*(code *)pIVar1->super.super.invoke_impl)(pIVar1->super.super.method_code,this->_requests,pSVar5,pIVar1->super.super.method);
				}
				this->super.super.mJobState = 1;
				return;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		this->super.super.mJobState = 2;
		return;
	}
}
