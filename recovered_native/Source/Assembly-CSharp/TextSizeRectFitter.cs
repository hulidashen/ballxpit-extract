// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TextSizeRectFitter（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TextSizeRectFitter : MonoBehaviour // TypeDefIndex: 156
{
	// Fields
	public RectTransform TgtXfm; // 0x20
	public TextMeshProUGUI TgtText; // 0x28
	public float MinWidth; // 0x30
	public float MaxWidth; // 0x34
	public float PaddingTop; // 0x38
	public float PaddingRight; // 0x3C
	public float PaddingBottom; // 0x40
	public float PaddingLeft; // 0x44
	[Header("Settings")]
	public bool AutoResize; // 0x48
	public bool IgnoreY; // 0x49

	// Methods

	// RVA: 0x49E1E0 Offset: 0x49D5E0 VA: 0x18049E1E0
	private void Start()
	{
		// Ghidra: void TextSizeRectFitter__Start(TextSizeRectFitter_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_1834422c4 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_TextSizeRectFitter_OnLanguageChanged__);
			DAT_1834422c4 = '\x01';
		}
		if (this->AutoResize == false) {
			return;
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_TextSizeRectFitter_OnLanguageChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar6;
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
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged >> 0xc);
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

	// RVA: 0x49DC80 Offset: 0x49D080 VA: 0x18049DC80
	private void OnDestroy()
	{
		// Ghidra: void TextSizeRectFitter__OnDestroy(TextSizeRectFitter_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		uint uVar7;

		if (DAT_1834422c5 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&Method_TextSizeRectFitter_OnLanguageChanged__);
			DAT_1834422c5 = '\x01';
		}
		if (this->AutoResize == false) {
			return;
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_TextSizeRectFitter_OnLanguageChanged__);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)__this_00);
		if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged = pDVar6;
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
			uVar7 = (uint)((ulonglong)&PlayerPrefsMgr_TypeInfo->static_fields->OnLanguageChanged >> 0xc);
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

	// RVA: 0x49DDE0 Offset: 0x49D1E0 VA: 0x18049DDE0
	private void OnEnable()
	{
		// Ghidra: void TextSizeRectFitter__OnEnable(TextSizeRectFitter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422c6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834422c6 = '\x01';
		}
		if (this->AutoResize != false) {
			TextSizeRectFitter__Resize(this);
			if (DAT_1834422c8 == '\0') {
				FUN_1802b54c0(&TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
				DAT_1834422c8 = '\x01';
			}
			msg = (Il2CppObject *)thunk_FUN_1802f0450(TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
			Mathk__Log__ICF1633(msg);
			*(undefined4 *)&msg[1].klass = 0;
			msg[1].monitor = this;
			thunk_FUN_180331db0(&msg[1].monitor);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		}
		return;
	}

	// RVA: 0x49DE90 Offset: 0x49D290 VA: 0x18049DE90
	private void OnLanguageChanged()
	{
		// Ghidra: void TextSizeRectFitter__OnLanguageChanged(TextSizeRectFitter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422c7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_1834422c7 = '\x01';
		}
		TextSizeRectFitter__Resize(this);
		if (DAT_1834422c8 == '\0') {
			FUN_1802b54c0(&TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
			DAT_1834422c8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor);
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	// RVA: 0x49DF40 Offset: 0x49D340 VA: 0x18049DF40
	public void Resize()
	{
		// Ghidra: void TextSizeRectFitter__Resize(TextSizeRectFitter_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		code *pcVar5;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;
		UnityEngine_RectTransform_o *pUVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_Bounds_o *pUVar8;
		UnityEngine_Vector2_Fields value_01;
		float fVar9;
		float fVar10;
		float fStackX_8;
		float fStackX_c;
		UnityEngine_Bounds_o UStack_68;
		UnityEngine_Bounds_o aUStack_50 [3];

		fVar9 = this->MinWidth;
		pTVar4 = this->TgtText;
		if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
			if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
				UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar6);
				fStackX_8 = UVar7.x;
				if (fVar9 <= fStackX_8) {
					fVar9 = fStackX_8;
				}
				fVar10 = this->MaxWidth;
				if ((0.0 < fVar10) && (fVar10 <= fVar9)) {
					fVar9 = fVar10;
				}
				pTVar4 = this->TgtText;
				if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
					pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
					pTVar4 = this->TgtText;
					if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
						__this_00 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
						if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
							UVar7 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
							fStackX_c = UVar7.y;
							if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
								value_01.y = fStackX_c;
								value_01.x = fVar9;
								UnityEngine_RectTransform__set_sizeDelta(pUVar6,(UnityEngine_Vector2_o)value_01);
								pTVar4 = this->TgtText;
								if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
									pTVar4->ForceMeshUpdate(CONCAT71(value_01._1_7_,1),0) /*virtual slot 106*/;
									pTVar4 = this->TgtText;
									if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
										pUVar8 = TMPro_TMP_Text__get_textBounds(&UStack_68,(TMPro_TMP_Text_o *)pTVar4);
										fVar9 = this->MinWidth;
										fVar10 = pUVar8->m_Extents.x * 2.0 + this->PaddingLeft + this->PaddingRight;
										if ((0.0 < fVar9) && (fVar10 <= fVar9)) {
											fVar10 = fVar9;
										}
										fVar9 = this->MaxWidth;
										if ((0.0 < fVar9) && (fVar9 <= fVar10)) {
											fVar10 = fVar9;
										}
										pTVar4 = this->TgtText;
										if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
											pUVar8 = TMPro_TMP_Text__get_textBounds(aUStack_50,(TMPro_TMP_Text_o *)pTVar4);
											uVar2._0_4_ = pUVar8->m_Extents.y;
											uVar2._4_4_ = pUVar8->m_Extents.z;
											fStackX_c = (float)uVar2 + (float)uVar2 + this->PaddingTop + this->PaddingBottom;
											if (this->IgnoreY != false) {
												pUVar6 = this->TgtXfm;
												if (pUVar6 == (UnityEngine_RectTransform_o *)0x0) goto LAB_18049e1d5;
												UVar7 = UnityEngine_RectTransform__get_sizeDelta(pUVar6);
												fStackX_c = UVar7.y;
											}
											pUVar6 = this->TgtXfm;
											if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
												UVar7.y = fStackX_c;
												UVar7.x = fVar10;
												UnityEngine_RectTransform__set_sizeDelta(pUVar6,UVar7);
												pTVar4 = this->TgtText;
												if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
													pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
													pTVar4 = this->TgtText;
													fVar9 = this->PaddingLeft;
													fVar1 = this->PaddingRight;
													if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
														pUVar8 = TMPro_TMP_Text__get_textBounds(aUStack_50,(TMPro_TMP_Text_o *)pTVar4);
														uVar3._0_4_ = pUVar8->m_Extents.y;
														uVar3._4_4_ = pUVar8->m_Extents.z;
														if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
															value_00.y = (float)uVar3 + (float)uVar3;
															value_00.x = (fVar10 - fVar9) - fVar1;
															UnityEngine_RectTransform__set_sizeDelta(pUVar6,value_00);
															pTVar4 = this->TgtText;
															if (pTVar4 != (TMPro_TextMeshProUGUI_o *)0x0) {
																pUVar6 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar4);
																if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
																	value.y = (this->PaddingBottom - this->PaddingTop) * 0.5;
																	value.x = (this->PaddingLeft - this->PaddingRight) * 0.5;
																	UnityEngine_RectTransform__set_anchoredPosition(pUVar6,value);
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
		}
	LAB_18049e1d5:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	[IteratorStateMachine(typeof(TextSizeRectFitter.<_WaitAndResize>d__15))]
	// RVA: 0x49E340 Offset: 0x49D740 VA: 0x18049E340
	public IEnumerator<float> _WaitAndResize()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * TextSizeRectFitter___WaitAndResize(TextSizeRectFitter_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834422c8 == '\0') {
			FUN_1802b54c0(&TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
			DAT_1834422c8 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(TextSizeRectFitter_<_WaitAndResize>d__15_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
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
private sealed class TextSizeRectFitter.<_WaitAndResize>d__15 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 155
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public TextSizeRectFitter <>4__this; // 0x18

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

	// RVA: 0x4A7AB0 Offset: 0x4A6EB0 VA: 0x1804A7AB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool TextSizeRectFitter_<_WaitAndResize>d__15__MoveNext(TextSizeRectFitter___WaitAndResize_d__15_o *this, MethodInfo *method)
		int iVar1;
		TextSizeRectFitter_o *__this_00;
		code *pcVar2;
		undefined uVar3;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			__this_00 = this->__4__this;
			if (__this_00 == (TextSizeRectFitter_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				uVar3 = (*pcVar2)();
				return (bool)uVar3;
			}
			TextSizeRectFitter__Resize(__this_00);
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
	// RVA: 0x4A7B00 Offset: 0x4A6F00 VA: 0x1804A7B00 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void TextSizeRectFitter_<_WaitAndResize>d__15__System_Collections_IEnumerator_Reset(TextSizeRectFitter___WaitAndResize_d__15_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_TextSizeRectFitter_<_WaitAndResize>d__15_System_Collections_IEnumerator_Reset__);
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
