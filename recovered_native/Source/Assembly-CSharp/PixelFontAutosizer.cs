// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PixelFontAutosizer（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PixelFontAutosizer : MonoBehaviour // TypeDefIndex: 1157
{
	// Fields
	public TextMeshProUGUI Txt; // 0x20
	public int MaxSize; // 0x28
	public float FontBaseSize; // 0x2C
	public Localize Loc; // 0x30
	public LocalizationParamsManager Params; // 0x38

	// Methods

	// RVA: 0x5731F0 Offset: 0x5725F0 VA: 0x1805731F0
	private void Reset()
	{
		// Ghidra: void PixelFontAutosizer__Reset(PixelFontAutosizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		I2_Loc_Localize_o *pIVar5;
		I2_Loc_LocalizationParamsManager_o *pIVar6;
		uint uVar7;

		if (DAT_183442844 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			DAT_183442844 = '\x01';
		}
		pTVar4 = (TMPro_TextMeshProUGUI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
		this->Txt = pTVar4;
		thunk_FUN_180331db0(&this->Txt,pTVar4);
		pIVar5 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
		this->Loc = pIVar5;
		thunk_FUN_180331db0(&this->Loc,pIVar5);
		pIVar6 = (I2_Loc_LocalizationParamsManager_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
		this->Params = pIVar6;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->Params >> 0xc);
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

	// RVA: 0x5732C0 Offset: 0x5726C0 VA: 0x1805732C0
	public void SetText(string txt)
	{
		// Ghidra: void PixelFontAutosizer__SetText(PixelFontAutosizer_o *this, System_String_o *txt, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;

		pTVar1 = this->Txt;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar1->set_text(txt) /*virtual slot 66*/;
			PixelFontAutosizer__Autosize(this);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x573290 Offset: 0x572690 VA: 0x180573290
	public void SetLoc(string loc)
	{
		// Ghidra: void PixelFontAutosizer__SetLoc(PixelFontAutosizer_o *this, System_String_o *loc, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		code *pcVar1;

		__this_00 = this->Loc;
		if (__this_00 != (I2_Loc_Localize_o *)0x0) {
			I2_Loc_Localize__SetTerm__ICF2(__this_00,loc);
			PixelFontAutosizer__Autosize(this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x572FA0 Offset: 0x5723A0 VA: 0x180572FA0
	public void Autosize()
	{
		// Ghidra: void PixelFontAutosizer__Autosize(PixelFontAutosizer_o *this, MethodInfo *method)
		FontMgr_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		bool bVar3;
		Il2CppObject *msg;
		I2_Loc_Localize_o *__this_01;
		float value;

		if (DAT_183442845 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			FUN_1802b54c0(&FontMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2367/*"TimesNewPixel"*/);
			FUN_1802b54c0(&StringLiteral_2373/*"TimesNewPixel SDF"*/);
			DAT_183442845 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
			__this_00 = FontMgr_TypeInfo->static_fields->I;
			if (__this_00 == (FontMgr_o *)0x0) goto LAB_1805731dd;
			bVar3 = FontMgr__DoesSupportFontSwitching(__this_00);
			if (bVar3) {
				if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType == 0) {
					if (DAT_183442846 == '\0') {
						FUN_1802b54c0(&PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
						DAT_183442846 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = this;
					thunk_FUN_180331db0(&msg[1].monitor);
					MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
					return;
				}
			}
		}
		pTVar1 = this->Txt;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			__this_01 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)pTVar1,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
			if (__this_01 != (I2_Loc_Localize_o *)0x0) {
				bVar3 = System_String__Equals__ICF2(__this_01->mTermSecondary,"TimesNewPixel");
				if (bVar3) {
					I2_Loc_Localize__SetTerm(__this_01,__this_01->mTerm,"TimesNewPixel SDF");
				}
				pTVar1 = this->Txt;
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar1,true);
					pTVar1 = this->Txt;
					if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
						if (PlayerPrefsMgr_TypeInfo->static_fields->kIsSmallScreen == false) {
							value = 10.0;
						}
						else {
							value = 12.0;
						}
						TMPro_TMP_Text__set_fontSizeMin((TMPro_TMP_Text_o *)pTVar1,value);
						pTVar1 = this->Txt;
						if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
							TMPro_TMP_Text__set_fontSizeMax((TMPro_TMP_Text_o *)pTVar1,16.0);
							return;
						}
					}
				}
			}
		}
	LAB_1805731dd:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(PixelFontAutosizer.<_Autosize>d__9))]
	// RVA: 0x573300 Offset: 0x572700 VA: 0x180573300
	private IEnumerator<float> _Autosize()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * PixelFontAutosizer___Autosize(PixelFontAutosizer_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442846 == '\0') {
			FUN_1802b54c0(&PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
			DAT_183442846 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(PixelFontAutosizer_<_Autosize>d__9_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x573370 Offset: 0x572770 VA: 0x180573370
	public void .ctor()
	{
		// Ghidra: void PixelFontAutosizer___ctor(PixelFontAutosizer_o *this, MethodInfo *method)
		this->MaxSize = 0x40;
		this->FontBaseSize = 16.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class PixelFontAutosizer.<_Autosize>d__9 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 1156
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public PixelFontAutosizer <>4__this; // 0x18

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

	// RVA: 0x585AB0 Offset: 0x584EB0 VA: 0x180585AB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool PixelFontAutosizer_<_Autosize>d__9__MoveNext(PixelFontAutosizer___Autosize_d__9_o *this, MethodInfo *method)
		int iVar1;
		PixelFontAutosizer_o *pPVar2;
		TMPro_TextMeshProUGUI_o *pTVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		UnityEngine_GameObject_o *__this_00;
		float fVar7;
		float fVar8;
		float fVar9;

		if (DAT_183442847 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442847 = '\x01';
		}
		iVar1 = this->__1__state;
		pPVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((pPVar2 == (PixelFontAutosizer_o *)0x0) || (pTVar3 = pPVar2->Txt, pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180585d3f;
			TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar3,true);
			pTVar3 = pPVar2->Txt;
			if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
			TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,0.0);
			pTVar3 = pPVar2->Txt;
			if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
			pTVar3->ForceMeshUpdate(0,0) /*virtual slot 106*/;
	LAB_180585c8b:
			pTVar3 = pPVar2->Txt;
			bVar5 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0);
			if (bVar5) {
				pTVar3 = pPVar2->Txt;
				if ((pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) || (__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pTVar3),__this_00 == (UnityEngine_GameObject_o *)0x0)) {
	LAB_180585d3f:
					FUN_1802b5710();
					pcVar4 = (code *)swi(3);
					uVar6 = (*pcVar4)();
					return (bool)uVar6;
				}
				bVar5 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
				if (bVar5) goto LAB_180585d07;
				this->__1__state = 1;
				this->__2__current = 0.0;
			}
			else {
	LAB_180585d07:
				pTVar3 = pPVar2->Txt;
				bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pTVar3,(UnityEngine_Object_o *)0x0);
				if (bVar5) goto LAB_180585c0e;
				this->__1__state = 2;
				this->__2__current = 0.0;
			}
			bVar5 = true;
		}
		else {
			if (iVar1 == 1) {
				this->__1__state = -1;
				if (pPVar2 == (PixelFontAutosizer_o *)0x0) goto LAB_180585d3f;
				goto LAB_180585c8b;
			}
			if (iVar1 == 2) {
				this->__1__state = -1;
				if ((pPVar2 == (PixelFontAutosizer_o *)0x0) || (pTVar3 = pPVar2->Txt, pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0)) goto LAB_180585d3f;
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar3,1.0);
				pTVar3 = pPVar2->Txt;
				if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
				pTVar3->ForceMeshUpdate(0,0) /*virtual slot 106*/;
				pTVar3 = pPVar2->Txt;
				if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
				TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar3,false);
				pTVar3 = pPVar2->Txt;
				if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
				fVar8 = *(float *)&pTVar3->super.m_faceColor.r;
				fVar9 = pPVar2->FontBaseSize;
				fVar9 = fVar9 / (float)PlayerPrefsMgr_TypeInfo->static_fields->sUIScale;
				if (1.0 <= fVar8 / fVar9) {
					pTVar3 = pPVar2->Txt;
					if (pTVar3 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180585d3f;
					fVar8 = (float)pPVar2->MaxSize;
					fVar7 = (float)FUN_18034bf80();
					fVar7 = fVar7 * fVar9;
					if (fVar7 <= fVar8) {
						fVar8 = fVar7;
					}
					TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar3,fVar8);
				}
			}
	LAB_180585c0e:
			bVar5 = false;
		}
		return bVar5;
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
	// RVA: 0x585D50 Offset: 0x585150 VA: 0x180585D50 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void PixelFontAutosizer_<_Autosize>d__9__System_Collections_IEnumerator_Reset(PixelFontAutosizer___Autosize_d__9_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_PixelFontAutosizer_<_Autosize>d__9_System_Collections_IEnumerator_Reset__);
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
