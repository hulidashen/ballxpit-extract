// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: MainMenuUIMgr（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class MainMenuUIMgr : MonoBehaviour // TypeDefIndex: 797
{
	// Fields
	public static MainMenuUIMgr I; // 0x0
	public BaseSettingsUI Settings; // 0x20
	public DialogUI Dialog; // 0x28
	public SelectSlotUI Slot; // 0x30
	public CreditsUI Credits; // 0x38
	public IntroCutsceneObj IntroCutscene; // 0x40
	public GameHoverPopup Hover; // 0x48
	public FullScreenMessageUI FullScrn; // 0x50
	public CloudOutOfSyncUI OutOfSync; // 0x58
	public Camera MainCam; // 0x60
	public AnimationCurve CrvBallbylonCam; // 0x68
	private CoroutineHandle _camAnim; // 0x70
	public CoolButtonViz BtnVizCentered; // 0x78
	public CoolButtonViz BtnVizLeft; // 0x80
	public Material MatIntroVillage; // 0x88
	public Material MatIntroVillage2; // 0x90
	public Material MatIntroVillageNoRainbow; // 0x98
	public Material MatIntroVillage2NoRainbow; // 0xA0

	// Methods

	// RVA: 0x48C9C0 Offset: 0x48BDC0 VA: 0x18048C9C0
	private void Awake()
	{
		// Ghidra: void MainMenuUIMgr__Awake(MainMenuUIMgr_o *this, MethodInfo *method)
		BaseSettingsUI_o *__this_00;
		DialogUI_o *__this_01;
		SelectSlotUI_o *__this_02;
		CreditsUI_o *__this_03;
		IntroCutsceneObj_o *__this_04;
		CloudOutOfSyncUI_o *__this_05;
		GameHoverPopup_o *__this_06;
		FullScreenMessageUI_o *__this_07;
		code *pcVar1;
		UnityEngine_GameObject_o *pUVar2;

		if (DAT_183442217 == '\0') {
			FUN_1802b54c0(&BaseSettingsUI_TypeInfo);
			FUN_1802b54c0(&CloudOutOfSyncUI_TypeInfo);
			FUN_1802b54c0(&CreditsUI_TypeInfo);
			FUN_1802b54c0(&DialogUI_TypeInfo);
			FUN_1802b54c0(&FullScreenMessageUI_TypeInfo);
			FUN_1802b54c0(&GameHoverPopup_TypeInfo);
			FUN_1802b54c0(&HoverPopup_TypeInfo);
			FUN_1802b54c0(&IntroCutsceneObj_TypeInfo);
			FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
			FUN_1802b54c0(&SelectSlotUI_TypeInfo);
			DAT_183442217 = '\x01';
		}
		MainMenuUIMgr_TypeInfo->static_fields->I = this;
		thunk_FUN_180331db0(MainMenuUIMgr_TypeInfo->static_fields,this);
		BaseSettingsUI_TypeInfo->static_fields->I = this->Settings;
		thunk_FUN_180331db0(BaseSettingsUI_TypeInfo->static_fields);
		__this_00 = this->Settings;
		if (__this_00 != (BaseSettingsUI_o *)0x0) {
			pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_00);
			if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar2,false);
				DialogUI_TypeInfo->static_fields->I = this->Dialog;
				thunk_FUN_180331db0(DialogUI_TypeInfo->static_fields);
				__this_01 = this->Dialog;
				if (__this_01 != (DialogUI_o *)0x0) {
					pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
					if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar2,false);
						SelectSlotUI_TypeInfo->static_fields->I = this->Slot;
						thunk_FUN_180331db0(SelectSlotUI_TypeInfo->static_fields);
						__this_02 = this->Slot;
						if (__this_02 != (SelectSlotUI_o *)0x0) {
							pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02);
							if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar2,false);
								CreditsUI_TypeInfo->static_fields->I = this->Credits;
								thunk_FUN_180331db0(CreditsUI_TypeInfo->static_fields);
								__this_03 = this->Credits;
								if (__this_03 != (CreditsUI_o *)0x0) {
									pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_03);
									if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
										UnityEngine_GameObject__SetActive(pUVar2,false);
										IntroCutsceneObj_TypeInfo->static_fields->I = this->IntroCutscene;
										thunk_FUN_180331db0(IntroCutsceneObj_TypeInfo->static_fields);
										__this_04 = this->IntroCutscene;
										if (__this_04 != (IntroCutsceneObj_o *)0x0) {
											pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_04);
											if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
												UnityEngine_GameObject__SetActive(pUVar2,false);
												CloudOutOfSyncUI_TypeInfo->static_fields->I = this->OutOfSync;
												thunk_FUN_180331db0(CloudOutOfSyncUI_TypeInfo->static_fields);
												__this_05 = this->OutOfSync;
												if (__this_05 != (CloudOutOfSyncUI_o *)0x0) {
													pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_05);
													if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
														UnityEngine_GameObject__SetActive(pUVar2,false);
														GameHoverPopup_TypeInfo->static_fields->I = this->Hover;
														thunk_FUN_180331db0(GameHoverPopup_TypeInfo->static_fields);
														HoverPopup_TypeInfo->static_fields->I = (HoverPopup_o *)this->Hover;
														thunk_FUN_180331db0(HoverPopup_TypeInfo->static_fields);
														__this_06 = this->Hover;
														if (__this_06 != (GameHoverPopup_o *)0x0) {
															pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_06);
															if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
																UnityEngine_GameObject__SetActive(pUVar2,false);
																FullScreenMessageUI_TypeInfo->static_fields->I = this->FullScrn;
																thunk_FUN_180331db0(FullScreenMessageUI_TypeInfo->static_fields);
																__this_07 = this->FullScrn;
																if (__this_07 != (FullScreenMessageUI_o *)0x0) {
																	pUVar2 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_07);
																	if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
																		UnityEngine_GameObject__SetActive(pUVar2,false);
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
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x48D2F0 Offset: 0x48C6F0 VA: 0x18048D2F0
	private void Start()
	{
		// Ghidra: void MainMenuUIMgr__Start(MainMenuUIMgr_o *this, MethodInfo *method)
		SaveMgr_o *__this_00;
		IntroCutsceneObj_o *pIVar1;
		UnityEngine_Camera_o *__this_01;
		UnityEngine_Canvas_o *__this_02;
		code *pcVar2;
		bool value;
		MEC_CoroutineHandle_o MVar3;
		UnityEngine_GameObject_o *pUVar4;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183442218 == '\0') {
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442218 = '\x01';
		}
		__this_00 = SaveMgr_TypeInfo->static_fields->I;
		if (__this_00 != (SaveMgr_o *)0x0) {
			value = SaveMgr__HasAnyData(__this_00);
			pIVar1 = this->IntroCutscene;
			if ((pIVar1 != (IntroCutsceneObj_o *)0x0) && (pUVar4 = pIVar1->WrapperBallbylon, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
				UnityEngine_GameObject__SetActive(pUVar4,!value);
				pIVar1 = this->IntroCutscene;
				if ((pIVar1 != (IntroCutsceneObj_o *)0x0) && (pUVar4 = pIVar1->WrapperPitDescend, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
					UnityEngine_GameObject__SetActive(pUVar4,value);
					pIVar1 = this->IntroCutscene;
					if (pIVar1 != (IntroCutsceneObj_o *)0x0) {
						IntroCutsceneObj__SetEnviroRainbow(pIVar1,0.0);
						pIVar1 = this->IntroCutscene;
						if (pIVar1 != (IntroCutsceneObj_o *)0x0) {
							IntroCutsceneObj__SetEnviroShadow(pIVar1,0.0);
							pIVar1 = this->IntroCutscene;
							if ((pIVar1 != (IntroCutsceneObj_o *)0x0) && (__this_01 = pIVar1->CamRenderTex, __this_01 != (UnityEngine_Camera_o *)0x0)) {
								pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_01);
								if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar4,false);
									pIVar1 = this->IntroCutscene;
									if ((pIVar1 != (IntroCutsceneObj_o *)0x0) && (__this_02 = pIVar1->CvsRenderTex,__this_02 != (UnityEngine_Canvas_o *)0x0)) {
										pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)__this_02);
										if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
											UnityEngine_GameObject__SetActive(pUVar4,false);
											if (DAT_18344221b == '\0') {
												FUN_1802b54c0(&MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
												DAT_18344221b = '\x01';
											}
											msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
											Mathk__Log__ICF1633(msg);
											*(undefined4 *)&msg[1].klass = 0;
											msg[1].monitor = this;
											thunk_FUN_180331db0(&msg[1].monitor);
											*(bool *)&msg[2].klass = value;
											pUVar4 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
											coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar4);
											MVar3 = MEC_Timing__RunCoroutine(coroutine);
											this->_camAnim._id = (int32_t)MVar3._id;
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
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x48D1C0 Offset: 0x48C5C0 VA: 0x18048D1C0
	public void RunIntroCutscene()
	{
		// Ghidra: void MainMenuUIMgr__RunIntroCutscene(MainMenuUIMgr_o *this, MethodInfo *method)
		MEC_CoroutineHandle_o handle;
		AudioMgr_o *pAVar1;
		IntroCutsceneObj_o *pIVar2;
		code *pcVar3;
		UnityEngine_GameObject_o *__this_00;
		float fVar4;

		if (DAT_183442219 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0();
			DAT_183442219 = '\x01';
		}
		fVar4 = UnityEngine_RenderSettings__get_fogStartDistance();
		if (fVar4 <= 20.0) {
			UnityEngine_RenderSettings__set_fogStartDistance(130.0);
			fVar4 = UnityEngine_RenderSettings__get_fogStartDistance();
			UnityEngine_RenderSettings__set_fogEndDistance(fVar4 + 100.0);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_camAnim._id;
		MEC_Timing__KillCoroutines(handle);
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 != (AudioMgr_o *)0x0) {
			AudioMgr__StopMusic(pAVar1);
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 != (AudioMgr_o *)0x0) {
				AudioMgr__StopAmbience__ICF2(pAVar1);
				pIVar2 = this->IntroCutscene;
				if (pIVar2 != (IntroCutsceneObj_o *)0x0) {
					__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pIVar2);
					if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(__this_00,true);
						pIVar2 = this->IntroCutscene;
						if (pIVar2 != (IntroCutsceneObj_o *)0x0) {
							/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
							pIVar2->Play() /*virtual slot 4*/;
							return;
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

	[IteratorStateMachine(typeof(MainMenuUIMgr.<_LerpFOV>d__21))]
	// RVA: 0x48D4F0 Offset: 0x48C8F0 VA: 0x18048D4F0
	private IEnumerator<float> _LerpFOV(float startFov, float tgtFov, float fovLen)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUIMgr___LerpFOV(MainMenuUIMgr_o *this, float startFov, float tgtFov, float fovLen, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344221a == '\0') {
			FUN_1802b54c0(&MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
			DAT_18344221a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		*(float *)&msg[2].monitor = startFov;
		*(float *)((longlong)&msg[2].monitor + 4) = tgtFov;
		*(float *)&msg[1].monitor = fovLen;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	[IteratorStateMachine(typeof(MainMenuUIMgr.<_RunCam>d__22))]
	// RVA: 0x48D5A0 Offset: 0x48C9A0 VA: 0x18048D5A0
	private IEnumerator<float> _RunCam(bool hasData)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUIMgr___RunCam(MainMenuUIMgr_o *this, bool hasData, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344221b == '\0') {
			FUN_1802b54c0(&MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
			DAT_18344221b = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunCam>d__22_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(bool *)&msg[2].klass = hasData;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x48D030 Offset: 0x48C430 VA: 0x18048D030
	public void RunContinue()
	{
		// Ghidra: void MainMenuUIMgr__RunContinue(MainMenuUIMgr_o *this, MethodInfo *method)
		AudioMgr_o *__this_00;
		SaveMgr_o *__this_01;
		code *pcVar1;
		bool bVar2;
		Il2CppObject *msg;
		UnityEngine_GameObject_o *gameObject;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_18344221c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344221c = '\x01';
		}
		__this_00 = AudioMgr_TypeInfo->static_fields->I;
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__StopAmbience__ICF2(__this_00);
			__this_01 = SaveMgr_TypeInfo->static_fields->I;
			if (__this_01 != (SaveMgr_o *)0x0) {
				bVar2 = SaveMgr__HasMetaInSlot(__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot);
				if (!bVar2) {
					MainMenuUIMgr__RunIntroCutscene(this);
					return;
				}
				if (DAT_18344221d == '\0') {
					FUN_1802b54c0(&MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
					DAT_18344221d = '\x01';
				}
				msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
				Mathk__Log__ICF1633(msg);
				*(undefined4 *)&msg[1].klass = 0;
				msg[1].monitor = this;
				thunk_FUN_180331db0(&msg[1].monitor);
				gameObject = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
				coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,gameObject);
				MEC_Timing__RunCoroutine(coroutine);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(MainMenuUIMgr.<_RunContinue>d__24))]
	// RVA: 0x48D620 Offset: 0x48CA20 VA: 0x18048D620
	private IEnumerator<float> _RunContinue()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MainMenuUIMgr___RunContinue(MainMenuUIMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344221d == '\0') {
			FUN_1802b54c0(&MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
			DAT_18344221d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_RunContinue>d__24_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x48CF20 Offset: 0x48C320 VA: 0x18048CF20
	public void LoadSaveSlot(int slot)
	{
		// Ghidra: void MainMenuUIMgr__LoadSaveSlot(MainMenuUIMgr_o *this, int32_t slot, MethodInfo *method)
		AudioMgr_o *pAVar1;
		SceneMgr_o *__this_00;
		code *pcVar2;

		if (DAT_18344221e == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9689/*"event:/cutscene/intro_begin"*/);
			DAT_18344221e = '\x01';
		}
		PlayerPrefsMgr__SetSaveSlot(slot);
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 != (AudioMgr_o *)0x0) {
			AudioMgr__StopAmbience__ICF2(pAVar1);
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(pAVar1,"event:/cutscene/intro_begin",(UnityEngine_Transform_o *)0x0,1.0);
				__this_00 = SceneMgr_TypeInfo->static_fields->I;
				if (__this_00 != (SceneMgr_o *)0x0) {
					SceneMgr__LoadScene(__this_00,2,0.5);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x48CD30 Offset: 0x48C130 VA: 0x18048CD30
	private void ConfirmLoadBattle()
	{
		// Ghidra: void MainMenuUIMgr__ConfirmLoadBattle(MainMenuUIMgr_o *this, MethodInfo *method)
		AudioMgr_o *pAVar1;
		SceneMgr_o *__this_00;
		code *pcVar2;

		if (DAT_18344221f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9689/*"event:/cutscene/intro_begin"*/);
			DAT_18344221f = '\x01';
		}
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 != (AudioMgr_o *)0x0) {
			AudioMgr__StopAmbience__ICF2(pAVar1);
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(pAVar1,"event:/cutscene/intro_begin",(UnityEngine_Transform_o *)0x0,1.0);
				__this_00 = SceneMgr_TypeInfo->static_fields->I;
				if (__this_00 != (SceneMgr_o *)0x0) {
					SceneMgr__LoadScene(__this_00,2,0.5);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x48CE10 Offset: 0x48C210 VA: 0x18048CE10
	private void LoadBase()
	{
		// Ghidra: void MainMenuUIMgr__LoadBase(MainMenuUIMgr_o *this, MethodInfo *method)
		AudioMgr_o *pAVar1;
		SaveMgr_o *__this_00;
		SceneMgr_o *__this_01;
		code *pcVar2;

		if (DAT_183442220 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&SaveMgr_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9689/*"event:/cutscene/intro_begin"*/);
			DAT_183442220 = '\x01';
		}
		pAVar1 = AudioMgr_TypeInfo->static_fields->I;
		if (pAVar1 != (AudioMgr_o *)0x0) {
			AudioMgr__StopAmbience__ICF2(pAVar1);
			pAVar1 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar1 != (AudioMgr_o *)0x0) {
				AudioMgr__PlayEvent(pAVar1,"event:/cutscene/intro_begin",(UnityEngine_Transform_o *)0x0,1.0);
				__this_00 = SaveMgr_TypeInfo->static_fields->I;
				if (__this_00 != (SaveMgr_o *)0x0) {
					SaveMgr__ClearBattleSavedData(__this_00);
					__this_01 = SceneMgr_TypeInfo->static_fields->I;
					if (__this_01 != (SceneMgr_o *)0x0) {
						SceneMgr__LoadScene(__this_01,2,0.5);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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

// Namespace: 
[CompilerGenerated]
private sealed class MainMenuUIMgr.<_LerpFOV>d__21 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 794
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float fovLen; // 0x18
	public MainMenuUIMgr <>4__this; // 0x20
	public float startFov; // 0x28
	public float tgtFov; // 0x2C
	private float <fovTime>5__2; // 0x30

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

	// RVA: 0x490570 Offset: 0x48F970 VA: 0x180490570 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUIMgr_<_LerpFOV>d__21__MoveNext(MainMenuUIMgr___LerpFOV_d__21_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		MainMenuUIMgr_o *pMVar3;
		AnimCurveMgr_o *pAVar4;
		UnityEngine_AnimationCurve_o *__this_00;
		UnityEngine_Camera_o *pUVar5;
		code *pcVar6;
		undefined uVar7;
		float fVar8;

		if (DAT_183442221 == '\0') {
			FUN_1802b54c0();
			DAT_183442221 = '\x01';
		}
		iVar2 = this->__1__state;
		pMVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar8 = UnityEngine_Time__get_time();
			this->_fovTime_5__2 = fVar8;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar8 = UnityEngine_Time__get_time();
		if (this->fovLen <= fVar8 - this->_fovTime_5__2) {
			if ((pMVar3 != (MainMenuUIMgr_o *)0x0) && (pUVar5 = pMVar3->MainCam, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
				UnityEngine_Camera__set_fieldOfView(pUVar5,this->tgtFov);
				return false;
			}
		}
		else {
			pAVar4 = AnimCurveMgr_TypeInfo->static_fields->I;
			if (pAVar4 != (AnimCurveMgr_o *)0x0) {
				__this_00 = pAVar4->CrvEaseOut;
				fVar8 = UnityEngine_Time__get_time();
				if (__this_00 != (UnityEngine_AnimationCurve_o *)0x0) {
					fVar8 = UnityEngine_AnimationCurve__Evaluate(__this_00,(fVar8 - this->_fovTime_5__2) / this->fovLen);
					if (pMVar3 != (MainMenuUIMgr_o *)0x0) {
						pUVar5 = pMVar3->MainCam;
						fVar1 = this->startFov;
						if (fVar8 < 0.0) {
							fVar8 = 0.0;
						}
						else if (1.0 < fVar8) {
							fVar8 = 1.0;
						}
						if (pUVar5 != (UnityEngine_Camera_o *)0x0) {
							UnityEngine_Camera__set_fieldOfView(pUVar5,(this->tgtFov - fVar1) * fVar8 + fVar1);
							this->__1__state = 1;
							this->__2__current = 0.0;
							return true;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		uVar7 = (*pcVar6)();
		return (bool)uVar7;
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
	// RVA: 0x4906E0 Offset: 0x48FAE0 VA: 0x1804906E0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUIMgr_<_LerpFOV>d__21__System_Collections_IEnumerator_Reset(MainMenuUIMgr___LerpFOV_d__21_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUIMgr_<_LerpFOV>d__21_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class MainMenuUIMgr.<_RunCam>d__22 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 795
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MainMenuUIMgr <>4__this; // 0x18
	public bool hasData; // 0x20
	private Transform <camStart>5__2; // 0x28
	private Transform <camEnd>5__3; // 0x30
	private Camera <cam>5__4; // 0x38
	private float <startTime>5__5; // 0x40
	private float <len>5__6; // 0x44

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

	// RVA: 0x492D80 Offset: 0x492180 VA: 0x180492D80 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUIMgr_<_RunCam>d__22__MoveNext(MainMenuUIMgr___RunCam_d__22_o *this, MethodInfo *method)
		undefined8 uVar1;
		int iVar2;
		float fVar3;
		Il2CppClass *pIVar4;
		MainMenuUI_o *pMVar5;
		UnityEngine_Renderer_o *__this_00;
		longlong lVar6;
		UnityEngine_RectTransform_o *pUVar7;
		UnityEngine_AnimationCurve_o *pUVar8;
		UnityEngine_Camera_o *pUVar9;
		Il2CppClass *pIVar10;
		code *pcVar11;
		undefined uVar12;
		UnityEngine_Material_o *__this_01;
		UnityEngine_Transform_o *pUVar13;
		UnityEngine_GameObject_o *__this_02;
		Il2CppObject *msg;
		UnityEngine_Vector3_o *pUVar14;
		uint uVar15;
		longlong lVar16;
		float fVar17;
		float fVar18;
		UnityEngine_Vector3_o UStack_78;
		UnityEngine_Vector3_o UStack_68;
		UnityEngine_Vector3_o aUStack_58 [5];

		if (DAT_183442222 == '\0') {
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_15404/*"_RainbowSky"*/);
			DAT_183442222 = '\x01';
		}
		iVar2 = this->__1__state;
		uVar15 = 0;
		pIVar4 = (Il2CppClass *)this->__4__this;
		if ((iVar2 == 0) || (iVar2 == 1)) {
			this->__1__state = -1;
			pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
			if (pMVar5 != (MainMenuUI_o *)0x0) {
				if (pMVar5->IsRunningSplashScreen != false) {
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
				if ((((pIVar4 != (Il2CppClass *)0x0) && (*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30) != (Il2CppClass *)0x0)) && (__this_00 = *(UnityEngine_Renderer_o **)((longlong)&(*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30))->_1 + 0xd0),__this_00 != (UnityEngine_Renderer_o *)0x0)) && (__this_01 = UnityEngine_Renderer__GetMaterial__ICF2(__this_00),__this_01 != (UnityEngine_Material_o *)0x0)) {
					UnityEngine_Material__SetFloat(__this_01,"_RainbowSky",0.0);
					lVar16 = 0x20;
					while( true ) {
						pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
						if ((pIVar10 == (Il2CppClass *)0x0) || (lVar6 = *(longlong *)((longlong)&pIVar10->_1 + 0x100), lVar6 == 0)) goto LAB_1804936a9;
						if (*(int *)(lVar6 + 0x18) <= (int)uVar15) break;
						if (*(uint *)(lVar6 + 0x18) <= uVar15) {
							FUN_1802b5700();
							pcVar11 = (code *)swi(3);
							uVar12 = (*pcVar11)();
							return (bool)uVar12;
						}
						if (*(UnityEngine_GameObject_o **)(lVar6 + lVar16) == (UnityEngine_GameObject_o *)0x0) goto LAB_1804936a9;
						UnityEngine_GameObject__SetActive(*(UnityEngine_GameObject_o **)(lVar6 + lVar16),false);
						uVar15 = uVar15 + 1;
						lVar16 = lVar16 + 8;
					}
					if (this->hasData == false) {
						if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
						pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0xa0);
					}
					else {
						if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
						pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0x150);
					}
					this->_camStart_5__2 = pUVar13;
					thunk_FUN_180331db0(&this->_camStart_5__2);
					pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
					if (this->hasData == false) {
						if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
						pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0x98);
					}
					else {
						if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
						pUVar13 = *(UnityEngine_Transform_o **)((longlong)&pIVar10->_1 + 0x158);
					}
					this->_camEnd_5__3 = pUVar13;
					thunk_FUN_180331db0(&this->_camEnd_5__3);
					this->_cam_5__4 = *(UnityEngine_Camera_o **)((longlong)&pIVar4->_1 + 0x50);
					thunk_FUN_180331db0(&this->_cam_5__4);
					if (this->hasData == false) {
						pUVar9 = this->_cam_5__4;
						if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
							UnityEngine_Camera__set_fieldOfView(pUVar9,30.3);
							UnityEngine_RenderSettings__set_fogStartDistance(130.0);
							fVar17 = UnityEngine_RenderSettings__get_fogStartDistance();
							UnityEngine_RenderSettings__set_fogEndDistance(fVar17 + 100.0);
							pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
							if (pMVar5 != (MainMenuUI_o *)0x0) {
								pUVar7 = pMVar5->XfmBtns;
								UIUtl__SetAnchors(pUVar7,(UnityEngine_Vector2_o)0x0,(UnityEngine_Vector2_o)0x3f80000000000000);
								pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
								if ((pMVar5 != (MainMenuUI_o *)0x0) && (pUVar7 = pMVar5->XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
									UnityEngine_RectTransform__set_sizeDelta(pUVar7,(UnityEngine_Vector2_o)0x43160000);
									pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
									if ((pMVar5 != (MainMenuUI_o *)0x0) && (pUVar7 = pMVar5->XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
										UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)0x42f00000);
										pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
										if (pMVar5 != (MainMenuUI_o *)0x0) {
											MainMenuUI__SetBtnAlign(pMVar5,0x201);
											pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
											if (pMVar5 != (MainMenuUI_o *)0x0) {
												MainMenuUI__SetBtnViz(pMVar5,*(CoolButtonViz_o **)((longlong)&pIVar4->_1 + 0x70));
												pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
												if (pMVar5 != (MainMenuUI_o *)0x0) {
													MainMenuUI__SetBtnMat(MainMenuUI_TypeInfo->static_fields->I,pMVar5->MatBtnLeft);
													fVar17 = UnityEngine_Time__get_time();
													this->_len_5__6 = fVar17;
													this->_startTime_5__5 = 30.0;
													goto LAB_18049317a;
												}
											}
										}
									}
								}
							}
						}
					}
					else if (((*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30) != (Il2CppClass *)0x0) && (lVar16 = *(longlong *)((longlong)&(*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30))->_1 + 0x140), lVar16 != 0)) && (__this_02 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9(lVar16),__this_02 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(__this_02,false);
						UnityEngine_RenderSettings__set_fogStartDistance(10.0);
						fVar17 = UnityEngine_RenderSettings__get_fogStartDistance();
						UnityEngine_RenderSettings__set_fogEndDistance(fVar17 + 70.0);
						pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
						if (pMVar5 != (MainMenuUI_o *)0x0) {
							pUVar7 = pMVar5->XfmBtns;
							UIUtl__SetAnchors(pUVar7,(UnityEngine_Vector2_o)0x3f000000,(UnityEngine_Vector2_o)0x3f8000003f000000);
							pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
							if ((pMVar5 != (MainMenuUI_o *)0x0) && (pUVar7 = pMVar5->XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
								UnityEngine_RectTransform__set_sizeDelta(pUVar7,(UnityEngine_Vector2_o)0x43870000);
								pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
								if ((pMVar5 != (MainMenuUI_o *)0x0) && (pUVar7 = pMVar5->XfmBtns, pUVar7 != (UnityEngine_RectTransform_o *)0x0)) {
									UnityEngine_RectTransform__set_anchoredPosition(pUVar7,(UnityEngine_Vector2_o)0x0);
									pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
									if (pMVar5 != (MainMenuUI_o *)0x0) {
										MainMenuUI__SetBtnAlign(pMVar5,0x202);
										pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
										if (pMVar5 != (MainMenuUI_o *)0x0) {
											MainMenuUI__SetBtnViz(pMVar5,(CoolButtonViz_o *)*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x68));
											pMVar5 = MainMenuUI_TypeInfo->static_fields->I;
											if (pMVar5 != (MainMenuUI_o *)0x0) {
												MainMenuUI__SetBtnMat(MainMenuUI_TypeInfo->static_fields->I,pMVar5->MatBtnCentered);
												if (DAT_18344221a == '\0') {
													FUN_1802b54c0(&MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
													DAT_18344221a = '\x01';
												}
												msg = (Il2CppObject *)thunk_FUN_1802f0450(MainMenuUIMgr_<_LerpFOV>d__21_TypeInfo);
												Mathk__Log__ICF1633(msg);
												*(undefined4 *)&msg[1].klass = 0;
												msg[2].klass = pIVar4;
												thunk_FUN_180331db0(msg + 2);
												*(undefined4 *)&msg[2].monitor = 0x41a00000;
												*(undefined4 *)((longlong)&msg[2].monitor + 4) = 0x42680000;
												*(undefined4 *)&msg[1].monitor = 0x3fc00000;
												MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
												fVar17 = UnityEngine_Time__get_time();
												this->_startTime_5__5 = fVar17;
												this->_len_5__6 = 150.0;
												goto LAB_1804934c1;
											}
										}
									}
								}
							}
						}
					}
				}
			}
			goto LAB_1804936a9;
		}
		if (iVar2 != 2) {
			if (iVar2 == 3) {
				this->__1__state = -1;
	LAB_18049317a:
				fVar17 = UnityEngine_Time__get_time();
				if (fVar17 - this->_len_5__6 < this->_startTime_5__5) {
					if (pIVar4 != (Il2CppClass *)0x0) {
						pUVar8 = *(UnityEngine_AnimationCurve_o **)((longlong)&pIVar4->_1 + 0x58);
						fVar17 = UnityEngine_Time__get_time();
						if (pUVar8 != (UnityEngine_AnimationCurve_o *)0x0) {
							fVar17 = UnityEngine_AnimationCurve__Evaluate(pUVar8,(fVar17 - this->_len_5__6) / this->_startTime_5__5);
							pUVar9 = this->_cam_5__4;
							pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
							if ((pUVar9 != (UnityEngine_Camera_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar9),pIVar10 != (Il2CppClass *)0x0)) {
								IntroCutsceneObj__LerpXfm((IntroCutsceneObj_o *)pIVar10,pUVar13,this->_camStart_5__2,this->_camEnd_5__3,fVar17);
								if (*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30) != (Il2CppClass *)0x0) {
									IntroCutsceneObj__UpdateFog((IntroCutsceneObj_o *)*(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30),this->_cam_5__4);
									pUVar9 = this->_cam_5__4;
									if (pUVar9 != (UnityEngine_Camera_o *)0x0) {
										pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar9);
										pIVar4 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
										if ((pIVar4 != (Il2CppClass *)0x0) && (pUVar13 != (UnityEngine_Transform_o *)0x0)) {
											UStack_78._0_8_ = *(undefined8 *)((longlong)&pIVar4->_1 + 0x1a8);
											UStack_78.z = *(float *)((longlong)&pIVar4->_1 + 0x1b0);
											UnityEngine_Transform__set_position(pUVar13,&UStack_78);
											this->__1__state = 3;
											this->__2__current = 0.0;
											return true;
										}
									}
								}
							}
						}
					}
					goto LAB_1804936a9;
				}
			}
			return false;
		}
		this->__1__state = -1;
	LAB_1804934c1:
		fVar17 = UnityEngine_Time__get_time();
		if (fVar17 - this->_startTime_5__5 < this->_len_5__6) {
			if (pIVar4 == (Il2CppClass *)0x0) goto LAB_1804936a9;
			pUVar8 = *(UnityEngine_AnimationCurve_o **)((longlong)&pIVar4->_1 + 0x58);
			fVar17 = UnityEngine_Time__get_time();
			if (pUVar8 == (UnityEngine_AnimationCurve_o *)0x0) goto LAB_1804936a9;
			fVar17 = UnityEngine_AnimationCurve__Evaluate(pUVar8,(fVar17 - this->_startTime_5__5) / this->_len_5__6);
			pUVar13 = this->_camStart_5__2;
			pIVar10 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
			if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1804936a9;
			pUVar14 = UnityEngine_Transform__get_position(&UStack_78,pUVar13);
			pUVar13 = this->_camEnd_5__3;
			UStack_68.x = pUVar14->x;
			UStack_68.y = pUVar14->y;
			fVar3 = pUVar14->z;
			if (pUVar13 == (UnityEngine_Transform_o *)0x0) goto LAB_1804936a9;
			pUVar14 = UnityEngine_Transform__get_position(aUStack_58,pUVar13);
			UStack_78.x = pUVar14->x;
			UStack_78.y = pUVar14->y;
			if (fVar17 < 0.0) {
				fVar17 = 0.0;
			}
			else if (1.0 < fVar17) {
				fVar17 = 1.0;
			}
			fVar18 = pUVar14->z;
			if (pIVar10 == (Il2CppClass *)0x0) goto LAB_1804936a9;
			*(ulonglong *)((longlong)&pIVar10->_1 + 0x1a8) = CONCAT44((UStack_78.y - UStack_68.y) * fVar17 + UStack_68.y,(UStack_78.x - UStack_68.x) * fVar17 + UStack_68.x);
			*(float *)((longlong)&pIVar10->_1 + 0x1b0) = (fVar18 - fVar3) * fVar17 + fVar3;
			pUVar9 = this->_cam_5__4;
			if (pUVar9 == (UnityEngine_Camera_o *)0x0) goto LAB_1804936a9;
			pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar9);
			pIVar4 = *(Il2CppClass **)((longlong)&pIVar4->_1 + 0x30);
			if ((pIVar4 == (Il2CppClass *)0x0) || (pUVar13 == (UnityEngine_Transform_o *)0x0)) goto LAB_1804936a9;
			UStack_68._0_8_ = *(undefined8 *)((longlong)&pIVar4->_1 + 0x1a8);
			UStack_68.z = *(float *)((longlong)&pIVar4->_1 + 0x1b0);
			UnityEngine_Transform__set_position(pUVar13,&UStack_68);
		}
		pUVar9 = this->_cam_5__4;
		if ((pUVar9 != (UnityEngine_Camera_o *)0x0) && (pUVar13 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar9),pUVar13 != (UnityEngine_Transform_o *)0x0)) {
			pUVar14 = UnityEngine_Transform__get_localEulerAngles(aUStack_58,pUVar13);
			fVar3 = pUVar14->z;
			uVar1._0_4_ = pUVar14->x;
			uVar1._4_4_ = pUVar14->y;
			fVar17 = pUVar14->y;
			fVar18 = UnityEngine_Time__get_deltaTime();
			UStack_68.z = fVar18 * 4.0 + fVar3;
			UStack_68.y = fVar17 + 0.0;
			UStack_68.x = (float)uVar1 + 0.0;
			UnityEngine_Transform__set_localEulerAngles(pUVar13,&UStack_68);
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
	LAB_1804936a9:
		FUN_1802b5710();
		pcVar11 = (code *)swi(3);
		uVar12 = (*pcVar11)();
		return (bool)uVar12;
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
	// RVA: 0x4936C0 Offset: 0x492AC0 VA: 0x1804936C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUIMgr_<_RunCam>d__22__System_Collections_IEnumerator_Reset(MainMenuUIMgr___RunCam_d__22_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUIMgr_<_RunCam>d__22_System_Collections_IEnumerator_Reset__);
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

// Namespace: 
[CompilerGenerated]
private sealed class MainMenuUIMgr.<_RunContinue>d__24 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 796
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public MainMenuUIMgr <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private float <len>5__3; // 0x24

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

	// RVA: 0x493700 Offset: 0x492B00 VA: 0x180493700 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MainMenuUIMgr_<_RunContinue>d__24__MoveNext(MainMenuUIMgr___RunContinue_d__24_o *this, MethodInfo *method)
		int iVar1;
		MainMenuUIMgr_o *__this_00;
		AudioMgr_o *__this_01;
		MainMenuUI_o *pMVar2;
		UnityEngine_CanvasGroup_o *__this_02;
		code *pcVar3;
		undefined uVar4;
		float fVar5;

		if (DAT_183442223 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			FUN_1802b54c0();
			DAT_183442223 = '\x01';
		}
		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			__this_01 = AudioMgr_TypeInfo->static_fields->I;
			if (__this_01 == (AudioMgr_o *)0x0) goto LAB_180493891;
			AudioMgr__StopMusic(__this_01);
			pMVar2 = MainMenuUI_TypeInfo->static_fields->I;
			if (pMVar2 == (MainMenuUI_o *)0x0) goto LAB_180493891;
			MainMenuUI__SetBtnsEnabled(pMVar2,false);
			if (__this_00 == (MainMenuUIMgr_o *)0x0) goto LAB_180493891;
			MainMenuUIMgr__LoadSaveSlot(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sSaveSlot);
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
			this->_len_5__3 = 2.0;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->_len_5__3 <= fVar5 - this->_startTime_5__2) {
			return false;
		}
		fVar5 = UnityEngine_Time__get_time();
		pMVar2 = MainMenuUI_TypeInfo->static_fields->I;
		if ((pMVar2 != (MainMenuUI_o *)0x0) && (__this_02 = pMVar2->GrpBtns, __this_02 != (UnityEngine_CanvasGroup_o *)0x0)) {
			fVar5 = (fVar5 - this->_startTime_5__2) / this->_len_5__3;
			UnityEngine_CanvasGroup__set_alpha(__this_02,1.0 - (fVar5 + fVar5));
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
	LAB_180493891:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar4 = (*pcVar3)();
		return (bool)uVar4;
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
	// RVA: 0x4938A0 Offset: 0x492CA0 VA: 0x1804938A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MainMenuUIMgr_<_RunContinue>d__24__System_Collections_IEnumerator_Reset(MainMenuUIMgr___RunContinue_d__24_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MainMenuUIMgr_<_RunContinue>d__24_System_Collections_IEnumerator_Reset__);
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
