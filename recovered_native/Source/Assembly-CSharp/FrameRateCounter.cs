// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: FrameRateCounter
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class FrameRateCounter : MonoBehaviour // TypeDefIndex: 1025
{
	// Fields
	public TextMeshProUGUI Txt; // 0x20
	private float _deltaTime; // 0x28
	private float _lastTxtUpdateTime; // 0x2C

	// Methods

	// RVA: 0x51B570 Offset: 0x51A970 VA: 0x18051B570
	private void Awake()
	{
		// Ghidra: void FrameRateCounter__Awake(FrameRateCounter_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;

		if (DAT_18344263e == '\0') {
			FUN_1802b54c0(&StringLiteral_2694/*""*/);
			DAT_18344263e = '\x01';
		}
		pTVar1 = this->Txt;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,"");
			pTVar1 = this->Txt;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_alignment((TMPro_TMP_Text_o *)pTVar1,0x404);
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x51B660 Offset: 0x51AA60 VA: 0x18051B660
	private void Start()
	{
		// Ghidra: void FrameRateCounter__Start(FrameRateCounter_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *__this_00;
		code *pcVar1;
		System_Action_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		UnityEngine_GameObject_o *__this_02;
		DelegateUtl_NoArgsEvent_o *pDVar3;

		if (DAT_18344263f == '\0') {
			FUN_1802b54c0(&Method_FrameRateCounter_OnShowFPSChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_18344263f = '\x01';
		}
		pDVar2 = PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged;
		__this_01 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_01,(Il2CppObject *)this,(intptr_t)Method_FrameRateCounter_OnShowFPSChanged__);
		pDVar2 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar2,(System_Delegate_o *)__this_01);
		if (pDVar2 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar3 = pDVar2;
			}
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged = pDVar3;
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar2->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar3 = pDVar2;
			}
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar2,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnShowFPSChanged);
		if (DAT_183442641 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442641 = '\x01';
		}
		__this_00 = this->Txt;
		if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
			__this_02 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_02 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_02,PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x51B820 Offset: 0x51AC20 VA: 0x18051B820
	private void Update()
	{
		// Ghidra: void FrameRateCounter__Update(FrameRateCounter_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		Il2CppObject *arg0;
		Il2CppObject *arg1;
		System_String_o *pSVar3;
		float fVar4;
		float fVar5;
		float afStackX_18 [2];
		float afStackX_20 [2];

		if (DAT_183442640 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183442640 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS != false) {
			fVar5 = this->_deltaTime;
			fVar4 = UnityEngine_Time__get_unscaledDeltaTime();
			this->_deltaTime = (fVar4 - this->_deltaTime) * 0.1 + fVar5;
			fVar5 = UnityEngine_Time__get_time();
			if (1.0 <= (float)((uint)(fVar5 - this->_lastTxtUpdateTime) & 0x7fffffff)) {
				afStackX_18[0] = this->_deltaTime * 1000.0;
				fVar5 = this->_deltaTime;
				pTVar1 = this->Txt;
				arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_18);
				afStackX_20[0] = 1.0 / fVar5;
				arg1 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,afStackX_20);
				pSVar3 = System_String__Format("{0:0.0} ms ({1:0.} fps)",arg0,arg1);
				if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) {
					FUN_1802b5710();
					pcVar2 = (code *)swi(3);
					(*pcVar2)();
					return;
				}
				pTVar1->set_text(pSVar3) /*virtual slot 66*/;
				fVar5 = UnityEngine_Time__get_time();
				this->_lastTxtUpdateTime = fVar5;
			}
		}
		return;
	}

	// RVA: 0x51B5E0 Offset: 0x51A9E0 VA: 0x18051B5E0
	private void OnShowFPSChanged()
	{
		// Ghidra: void FrameRateCounter__OnShowFPSChanged(FrameRateCounter_o *this, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183442641 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442641 = '\x01';
		}
		__this_00 = this->Txt;
		if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sShowFPS);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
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
