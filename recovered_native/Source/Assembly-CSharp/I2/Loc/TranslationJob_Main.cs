// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.TranslationJob_Main
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class TranslationJob_Main : TranslationJob // TypeDefIndex: 1718
{
	// Fields
	private TranslationJob_WEB mWeb; // 0x18
	private TranslationJob_POST mPost; // 0x20
	private TranslationJob_GET mGet; // 0x28
	private Dictionary<string, TranslationQuery> _requests; // 0x30
	private GoogleTranslation.fnOnTranslationReady _OnTranslationReady; // 0x38
	public string mErrorMessage; // 0x40

	// Methods

	// RVA: 0x6B96D0 Offset: 0x6B8AD0 VA: 0x1806B96D0
	public void .ctor(Dictionary<string, TranslationQuery> requests, GoogleTranslation.fnOnTranslationReady OnTranslationReady)
	{
		// Ghidra: void I2_Loc_TranslationJob_Main___ctor(I2_Loc_TranslationJob_Main_o *this, System_Collections_Generic_Dictionary_string__TranslationQuery__o *requests, I2_Loc_GoogleTranslation_fnOnTranslationReady_o *OnTranslationReady, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_TranslationJob_POST_o *__this_00;
		uint uVar4;

		if (DAT_1834431e0 == '\0') {
			FUN_1802b54c0(&I2_Loc_TranslationJob_POST_TypeInfo);
			DAT_1834431e0 = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->_requests = requests;
		thunk_FUN_180331db0(&this->_requests,requests);
		this->_OnTranslationReady = OnTranslationReady;
		thunk_FUN_180331db0(&this->_OnTranslationReady,OnTranslationReady);
		__this_00 = (I2_Loc_TranslationJob_POST_o *)thunk_FUN_1802f0450(I2_Loc_TranslationJob_POST_TypeInfo);
		I2_Loc_TranslationJob_POST___ctor(__this_00,requests,OnTranslationReady);
		this->mPost = __this_00;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->mPost >> 0xc);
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

	// RVA: 0x6B93E0 Offset: 0x6B87E0 VA: 0x1806B93E0 Slot: 5
	public override TranslationJob.eJobState GetState()
	{
		// Ghidra: int32_t I2_Loc_TranslationJob_Main__GetState(I2_Loc_TranslationJob_Main_o *this, MethodInfo *method)
		I2_Loc_TranslationJob_WEB_o *pIVar1;
		I2_Loc_TranslationJob_WEB_c *pIVar2;
		System_Collections_Generic_Dictionary_string__TranslationQuery__o *pSVar3;
		I2_Loc_GoogleTranslation_fnOnTranslationReady_o *pIVar4;
		I2_Loc_TranslationJob_POST_c *pIVar5;
		I2_Loc_TranslationJob_GET_c *pIVar6;
		code *pcVar7;
		int iVar8;
		int32_t iVar9;
		I2_Loc_TranslationJob_POST_o *pIVar10;
		I2_Loc_TranslationJob_GET_o *pIVar11;
		System_Collections_Generic_List_string__o *pSVar12;

		if (DAT_1834431e1 == '\0') {
			FUN_1802b54c0(&I2_Loc_TranslationJob_GET_TypeInfo);
			FUN_1802b54c0(&I2_Loc_TranslationJob_POST_TypeInfo);
			DAT_1834431e1 = '\x01';
		}
		if (this->mWeb == (I2_Loc_TranslationJob_WEB_o *)0x0) {
	LAB_1806b94c8:
			if (this->mPost != (I2_Loc_TranslationJob_POST_o *)0x0) {
				pIVar10 = this->mPost;
				pIVar5 = pIVar10->klass;
				iVar8 = (*(pIVar5->vtable)._5_GetState.methodPtr)(pIVar10,(pIVar5->vtable)._5_GetState.method);
				if (iVar8 == 0) goto LAB_1806b96bc;
				if (iVar8 == 1) {
					this->super.mJobState = 1;
				}
				else if (iVar8 == 2) {
					pIVar10 = this->mPost;
					if (pIVar10 == (I2_Loc_TranslationJob_POST_o *)0x0) goto LAB_1806b96c0;
					(*(pIVar10->klass->vtable)._6_Dispose.methodPtr)();
					this->mPost = (I2_Loc_TranslationJob_POST_o *)0x0;
					thunk_FUN_180331db0(&this->mPost);
					pSVar3 = this->_requests;
					pIVar4 = this->_OnTranslationReady;
					pIVar11 = (I2_Loc_TranslationJob_GET_o *)thunk_FUN_1802f0450(I2_Loc_TranslationJob_GET_TypeInfo);
					if (DAT_1834431dd == '\0') {
						FUN_1802b54c0(&I2_Loc_GoogleTranslation_TypeInfo);
						DAT_1834431dd = '\x01';
					}
					Mathk__Log__ICF1633((Il2CppObject *)pIVar11);
					pIVar11->_requests = pSVar3;
					thunk_FUN_180331db0(&pIVar11->_requests,pSVar3);
					pIVar11->_OnTranslationReady = pIVar4;
					thunk_FUN_180331db0(&pIVar11->_OnTranslationReady,pIVar4);
					pSVar12 = I2_Loc_GoogleTranslation__ConvertTranslationRequest(pSVar3,true);
					pIVar11->mQueries = pSVar12;
					thunk_FUN_180331db0(&pIVar11->mQueries,pSVar12);
					(*((Il2CppClass *)pIVar11->klass)->vtable[5].methodPtr)(pIVar11,((Il2CppClass *)pIVar11->klass)->vtable[5].method);
					this->mGet = pIVar11;
					thunk_FUN_180331db0(&this->mGet,pIVar11);
				}
			}
			if (this->mGet != (I2_Loc_TranslationJob_GET_o *)0x0) {
				pIVar11 = this->mGet;
				pIVar6 = pIVar11->klass;
				iVar8 = (*(pIVar6->vtable)._5_GetState.methodPtr)(pIVar11,(pIVar6->vtable)._5_GetState.method);
				if (iVar8 == 0) goto LAB_1806b96bc;
				if (iVar8 == 1) {
					this->super.mJobState = 1;
				}
				else if (iVar8 == 2) {
					pIVar11 = this->mGet;
					if (pIVar11 == (I2_Loc_TranslationJob_GET_o *)0x0) {
	LAB_1806b96c0:
						FUN_1802b5710();
						pcVar7 = (code *)swi(3);
						iVar9 = (*pcVar7)();
						return iVar9;
					}
					this->mErrorMessage = pIVar11->mErrorMessage;
					thunk_FUN_180331db0(&this->mErrorMessage);
					if (this->_OnTranslationReady != (I2_Loc_GoogleTranslation_fnOnTranslationReady_o *)0x0) {
						pIVar4 = this->_OnTranslationReady;
						(*(code *)pIVar4->super.super.invoke_impl)(pIVar4->super.super.method_code,this->_requests,this->mErrorMessage,pIVar4->super.super.method);
					}
					pIVar11 = this->mGet;
					if (pIVar11 == (I2_Loc_TranslationJob_GET_o *)0x0) goto LAB_1806b96c0;
					pIVar11->Dispose() /*virtual slot 6*/;
					this->mGet = (I2_Loc_TranslationJob_GET_o *)0x0;
					thunk_FUN_180331db0(&this->mGet,0);
				}
			}
			iVar9 = this->super.mJobState;
		}
		else {
			pIVar1 = this->mWeb;
			pIVar2 = pIVar1->klass;
			iVar8 = (*(pIVar2->vtable)._5_GetState.methodPtr)(pIVar1,(pIVar2->vtable)._5_GetState.method);
			if (iVar8 != 0) {
				if (iVar8 == 1) {
					this->super.mJobState = 1;
				}
				else if (iVar8 == 2) {
					pIVar1 = this->mWeb;
					if (pIVar1 == (I2_Loc_TranslationJob_WEB_o *)0x0) goto LAB_1806b96c0;
					pIVar1->Dispose() /*virtual slot 6*/;
					this->mWeb = (I2_Loc_TranslationJob_WEB_o *)0x0;
					thunk_FUN_180331db0(&this->mWeb,0);
					pSVar3 = this->_requests;
					pIVar4 = this->_OnTranslationReady;
					pIVar10 = (I2_Loc_TranslationJob_POST_o *)thunk_FUN_1802f0450(I2_Loc_TranslationJob_POST_TypeInfo);
					I2_Loc_TranslationJob_POST___ctor(pIVar10,pSVar3,pIVar4);
					this->mPost = pIVar10;
					thunk_FUN_180331db0(&this->mPost,pIVar10);
				}
				goto LAB_1806b94c8;
			}
	LAB_1806b96bc:
			iVar9 = 0;
		}
		return iVar9;
	}

	// RVA: 0x6B9370 Offset: 0x6B8770 VA: 0x1806B9370 Slot: 6
	public override void Dispose()
	{
		// Ghidra: void I2_Loc_TranslationJob_Main__Dispose(I2_Loc_TranslationJob_Main_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_TranslationJob_POST_o *pIVar4;
		I2_Loc_TranslationJob_POST_c *pIVar5;
		I2_Loc_TranslationJob_GET_o *pIVar6;
		I2_Loc_TranslationJob_GET_c *pIVar7;
		uint uVar8;

		if (this->mPost != (I2_Loc_TranslationJob_POST_o *)0x0) {
			pIVar4 = this->mPost;
			pIVar5 = pIVar4->klass;
			(*(pIVar5->vtable)._6_Dispose.methodPtr)(pIVar4,(pIVar5->vtable)._6_Dispose.method);
		}
		if (this->mGet != (I2_Loc_TranslationJob_GET_o *)0x0) {
			pIVar6 = this->mGet;
			pIVar7 = pIVar6->klass;
			(*(pIVar7->vtable)._6_Dispose.methodPtr)(pIVar6,(pIVar7->vtable)._6_Dispose.method);
		}
		this->mPost = (I2_Loc_TranslationJob_POST_o *)0x0;
		thunk_FUN_180331db0(&this->mPost,0);
		this->mGet = (I2_Loc_TranslationJob_GET_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&this->mGet >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}
}
