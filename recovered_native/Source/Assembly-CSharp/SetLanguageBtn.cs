// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SetLanguageBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SetLanguageBtn : MonoBehaviour // TypeDefIndex: 1167
{
	// Fields
	public CoolButton Btn; // 0x20
	public SetLanguage Setter; // 0x28
	public TextMeshProUGUI Txt; // 0x30
	public TMP_FontAsset FntLowRes; // 0x38
	public TMP_FontAsset FntPixel; // 0x40

	// Methods

	// RVA: 0x575DD0 Offset: 0x5751D0 VA: 0x180575DD0
	private void Awake()
	{
		// Ghidra: void SetLanguageBtn__Awake(SetLanguageBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442864 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_SetLanguageBtn_OnClicked__);
			DAT_183442864 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_SetLanguageBtn_OnClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pCVar4->OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pCVar4->OnClicked >> 0xc);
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

	// RVA: 0x576180 Offset: 0x575580 VA: 0x180576180
	private void Start()
	{
		// Ghidra: void SetLanguageBtn__Start(SetLanguageBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshProUGUI_o *__this_00;
		code *pcVar4;
		bool bVar5;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		TMPro_TMP_FontAsset_o *pTVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		uint uVar9;

		if (DAT_183442865 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SetLanguageBtn_OnFontTypeChanged__);
			DAT_183442865 = '\x01';
		}
		if (DAT_183442868 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442868 = '\x01';
		}
		pTVar7 = this->FntLowRes;
		bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar7,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			pTVar7 = this->FntPixel;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar7,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				__this_00 = this->Txt;
				if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					(*pcVar4)();
					return;
				}
				if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
					pTVar7 = this->FntPixel;
				}
				else {
					pTVar7 = this->FntLowRes;
				}
				TMPro_TMP_Text__set_font((TMPro_TMP_Text_o *)__this_00,pTVar7);
			}
		}
		pDVar6 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_SetLanguageBtn_OnFontTypeChanged__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_01);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar6;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar8;
			pDVar8 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar8 = pDVar6;
			}
			if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar4 = (code *)swi(3);
				(*pcVar4)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar9 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar9 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar9 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x575F40 Offset: 0x575340 VA: 0x180575F40
	private void OnDestroy()
	{
		// Ghidra: void SetLanguageBtn__OnDestroy(SetLanguageBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442866 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SetLanguageBtn_OnFontTypeChanged__);
			DAT_183442866 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_SetLanguageBtn_OnFontTypeChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged = pDVar6;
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
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnFontTypeChanged >> 0xc);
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

	// RVA: 0x575EE0 Offset: 0x5752E0 VA: 0x180575EE0
	private void OnClicked()
	{
		// Ghidra: void SetLanguageBtn__OnClicked(SetLanguageBtn_o *this, MethodInfo *method)
		I2_Loc_SetLanguage_o *pIVar1;
		System_String_o *language;
		code *pcVar2;

		if (DAT_183442867 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442867 = '\x01';
		}
		pIVar1 = this->Setter;
		if (pIVar1 != (I2_Loc_SetLanguage_o *)0x0) {
			language = pIVar1->_Language;
			PlayerPrefsMgr__SetGameLanguage(language);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x576090 Offset: 0x575490 VA: 0x180576090
	private void OnFontTypeChanged()
	{
		// Ghidra: void SetLanguageBtn__OnFontTypeChanged(SetLanguageBtn_o *this, MethodInfo *method)
		TMPro_TMP_FontAsset_o *pTVar1;
		TMPro_TextMeshProUGUI_o *__this_00;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442868 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442868 = '\x01';
		}
		pTVar1 = this->FntLowRes;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pTVar1 = this->FntPixel;
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar1,(UnityEngine_Object_o *)0x0);
			if (bVar3) {
				__this_00 = this->Txt;
				if (__this_00 == (TMPro_TextMeshProUGUI_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
					TMPro_TMP_Text__set_font((TMPro_TMP_Text_o *)__this_00,this->FntPixel);
					return;
				}
				TMPro_TMP_Text__set_font((TMPro_TMP_Text_o *)__this_00,this->FntLowRes);
			}
		}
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
