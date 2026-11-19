// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SmallPixelFontSizer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class SmallPixelFontSizer : MonoBehaviour // TypeDefIndex: 1176
{
	// Fields
	public TextMeshProUGUI Txt; // 0x20
	public bool AllowAutosizeOnSmallScreens; // 0x28
	public float SmallScreenLineSpacing; // 0x2C

	// Methods

	// RVA: 0x57FD30 Offset: 0x57F130 VA: 0x18057FD30
	private void Reset()
	{
		// Ghidra: void SmallPixelFontSizer__Reset(SmallPixelFontSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		uint uVar5;

		if (DAT_183442891 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			DAT_183442891 = '\x01';
		}
		pTVar4 = (TMPro_TextMeshProUGUI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
		this->Txt = pTVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->Txt >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x57FD80 Offset: 0x57F180 VA: 0x18057FD80
	private void Start()
	{
		// Ghidra: void SmallPixelFontSizer__Start(SmallPixelFontSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442892 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SmallPixelFontSizer_OnResolutionChanged__);
			DAT_183442892 = '\x01';
		}
		SmallPixelFontSizer__OnResolutionChanged(this);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_SmallPixelFontSizer_OnResolutionChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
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

	// RVA: 0x57F9F0 Offset: 0x57EDF0 VA: 0x18057F9F0
	private void OnDestroy()
	{
		// Ghidra: void SmallPixelFontSizer__OnDestroy(SmallPixelFontSizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_183442893 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_SmallPixelFontSizer_OnResolutionChanged__);
			DAT_183442893 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnResolutionChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_SmallPixelFontSizer_OnResolutionChanged__);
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

	// RVA: 0x57FB40 Offset: 0x57EF40 VA: 0x18057FB40
	private void OnResolutionChanged()
	{
		// Ghidra: void SmallPixelFontSizer__OnResolutionChanged(SmallPixelFontSizer_o *this, MethodInfo *method)
		float fVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		code *pcVar3;
		bool bVar4;
		I2_Loc_Localize_o *__this_00;
		float fVar5;

		if (DAT_183442894 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2367/*"TimesNewPixel"*/);
			FUN_1802b54c0(&StringLiteral_2373/*"TimesNewPixel SDF"*/);
			DAT_183442894 = '\x01';
		}
		pTVar2 = this->Txt;
		if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar2,PlayerPrefsMgr_TypeInfo->static_fields->sSmallestFontScale * 16.0);
				return;
			}
		}
		else if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
			TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar2,16.0);
			pTVar2 = this->Txt;
			if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
				fVar5 = (float)pTVar2->super.m_lineJustificationStack.index;
				if (-3.0 <= fVar5) {
					fVar5 = -3.0;
				}
				TMPro_TMP_Text__set_characterSpacing((TMPro_TMP_Text_o *)pTVar2,fVar5);
				pTVar2 = this->Txt;
				if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
					fVar5 = *(float *)&pTVar2->super.m_lineJustificationStack.field_0x1c;
					fVar1 = this->SmallScreenLineSpacing;
					if (fVar1 <= fVar5) {
						fVar5 = fVar1;
					}
					TMPro_TMP_Text__set_lineSpacing((TMPro_TMP_Text_o *)pTVar2,fVar5);
					if (this->AllowAutosizeOnSmallScreens == false) {
						return;
					}
					pTVar2 = this->Txt;
					if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
						TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar2,true);
						pTVar2 = this->Txt;
						if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
							TMPro_TMP_Text__set_fontSizeMin((TMPro_TMP_Text_o *)pTVar2,12.0);
							pTVar2 = this->Txt;
							if (pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) {
								TMPro_TMP_Text__set_fontSizeMax((TMPro_TMP_Text_o *)pTVar2,16.0);
								pTVar2 = this->Txt;
								if ((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) && (__this_00 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar2,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__),__this_00 != (I2_Loc_Localize_o *)0x0)) {
									bVar4 = System_String__Equals__ICF2(__this_00->mTermSecondary,"TimesNewPixel");
									if (!bVar4) {
										return;
									}
									I2_Loc_Localize__SetTerm(__this_00,__this_00->mTerm,"TimesNewPixel SDF");
									return;
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x57FD20 Offset: 0x57F120 VA: 0x18057FD20
	public void RefreshFontSize()
	{
		// Ghidra: void SmallPixelFontSizer__RefreshFontSize(SmallPixelFontSizer_o *this, MethodInfo *method)
		SmallPixelFontSizer__OnResolutionChanged(this);
		return;
	}

	// RVA: 0x57FED0 Offset: 0x57F2D0 VA: 0x18057FED0
	public void .ctor()
	{
		// Ghidra: void SmallPixelFontSizer___ctor(SmallPixelFontSizer_o *this, MethodInfo *method)
		this->SmallScreenLineSpacing = -10.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
