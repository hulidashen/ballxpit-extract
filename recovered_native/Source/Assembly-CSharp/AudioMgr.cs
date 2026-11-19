// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: AudioMgr（另含 4 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class AudioMgr : MonoBehaviour // TypeDefIndex: 228
{
	// Fields
	public static AudioMgr I; // 0x0
	public CoolButtonAud DefaultBtnAud; // 0x20
	public EventReference[] _sfxEvents; // 0x28
	public EventReference SFXBuildingPlaceCommon; // 0x30
	public EventReference SFXBuildingPlaceScaffold; // 0x40
	public EventReference SFXBuildingPickupCommon; // 0x50
	public EventReference SFXBuildingPickupScaffold; // 0x60
	public EventReference SFXBuildingDismantleCommon; // 0x70
	public BuildingSFXPalette SFXPaletteResourceDepleted; // 0x80
	public int NumWallBouncesThisFrame; // 0x88
	public int NumHitsThisFrame; // 0x8C
	public float LastEnemyHitTime; // 0x90
	public Bus[] MainBuses; // 0x98
	private static readonly string[] kMainBusNames; // 0x8
	public Bus[][] SFXBuses; // 0xA0
	private static readonly string[][] kSFXBusNames; // 0x10
	public VCA[] VCAs; // 0xA8
	private static readonly string[] kVCANames; // 0x18
	private static readonly string[] kSnapshotNames; // 0x20
	private EventInstance[] _snapshots; // 0xB0
	public EventInstance MusicEvInst; // 0xB8
	private GUID _curMusicGuid; // 0xC0
	public EventInstance AmbMusicEvInst; // 0xD0
	private GUID _curAmbMusicGuid; // 0xD8
	public EventInstance AmbEvInst; // 0xE8
	private GUID _curAmbGuid; // 0xF0
	public TimelineInfo MusicTimeline; // 0x100
	private GCHandle _musicTimelineHandle; // 0x108
	private EVENT_CALLBACK _musicBeatCallback; // 0x110
	private EventDescription _musicDescCallback; // 0x118
	public DelegateUtl.NoArgsEvent OnMusicBeat; // 0x120
	private bool _isBeatCallbackDirty; // 0x128
	private Coroutine _curMusicFade; // 0x130
	private float _nextSpatializeShiftTime; // 0x138
	private Vector2[] _recentMinSpatializedPos; // 0x140
	private Vector2[] _recentMaxSpatializedPos; // 0x148
	private Vector2 _minSpatializedPos; // 0x150
	private Vector2 _maxSpatializedPos; // 0x158

	// Methods

	// RVA: 0x58C4F0 Offset: 0x58B8F0 VA: 0x18058C4F0
	private void Awake()
	{
		// Ghidra: void AudioMgr__Awake(AudioMgr_o *this, MethodInfo *method)
		AudioMgr_o *x;
		bool bVar1;

		if (DAT_1834428f2 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_1834428f2 = '\x01';
		}
		x = AudioMgr_TypeInfo->static_fields->I;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			AudioMgr_TypeInfo->static_fields->I = this;
			thunk_FUN_180331db0(AudioMgr_TypeInfo->static_fields);
			AudioMgr__InitFMOD(this);
		}
		return;
	}

	[IteratorStateMachine(typeof(AudioMgr.<_WaitAndInitFMOD>d__39))]
	// RVA: 0x58F6D0 Offset: 0x58EAD0 VA: 0x18058F6D0
	private IEnumerator<float> _WaitAndInitFMOD()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * AudioMgr___WaitAndInitFMOD(AudioMgr_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_1834428f3 == '\0') {
			FUN_1802b54c0(&AudioMgr_<_WaitAndInitFMOD>d__39_TypeInfo);
			DAT_1834428f3 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_WaitAndInitFMOD>d__39_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x58D0C0 Offset: 0x58C4C0 VA: 0x18058D0C0
	private void InitFMOD()
	{
		// Ghidra: void AudioMgr__InitFMOD(AudioMgr_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float volume;
		System_String_array *pSVar1;
		System_String_o *pSVar2;
		System_String_array_array *pSVar3;
		longlong lVar4;
		longlong lVar5;
		System_Single_array *pSVar6;
		code *pcVar7;
		FMOD_Studio_Bus_array *pFVar8;
		FMOD_Studio_Bus_o FVar9;
		FMOD_Studio_Bus_array_array *pFVar10;
		undefined8 uVar11;
		FMOD_Studio_VCA_array *pFVar12;
		FMOD_Studio_VCA_o FVar13;
		FMOD_Studio_EventInstance_array *pFVar14;
		FMOD_Studio_EventInstance_o FVar15;
		TimelineInfo_o *msg;
		FMOD_Studio_EVENT_CALLBACK_o *__this_00;
		System_Runtime_InteropServices_GCHandle_o SVar16;
		uint uVar17;
		uint uVar18;
		FMOD_Studio_Bus_array_array *pFVar19;
		longlong lVar20;
		longlong lVar21;
		longlong lVar22;

		if (DAT_1834428f4 == '\0') {
			FUN_1802b54c0(&Method_AudioMgr_BeatEventCallback__);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_Bus_____TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_Bus___TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_EVENT_CALLBACK_TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_EventInstance___TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&TimelineInfo_TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_VCA___TypeInfo);
			DAT_1834428f4 = '\x01';
		}
		pFVar8 = (FMOD_Studio_Bus_array *)FUN_1802b4870(FMOD_Studio_Bus___TypeInfo,3);
		this->MainBuses = pFVar8;
		thunk_FUN_180331db0();
		pFVar8 = this->MainBuses;
		uVar17 = 0;
		if (pFVar8 != (FMOD_Studio_Bus_array *)0x0) {
			lVar21 = 0x20;
			lVar20 = 0x20;
			do {
				if (*(int *)&pFVar8->max_length <= (int)uVar17) {
					pFVar10 = (FMOD_Studio_Bus_array_array *)FUN_1802b4870(FMOD_Studio_Bus_____TypeInfo,0xb);
					this->SFXBuses = pFVar10;
					thunk_FUN_180331db0(&this->SFXBuses,pFVar10);
					pFVar10 = this->SFXBuses;
					uVar17 = 0;
					if (pFVar10 != (FMOD_Studio_Bus_array_array *)0x0) {
						lVar20 = 0x20;
						goto LAB_18058d2a0;
					}
					break;
				}
				pFVar8 = this->MainBuses;
				pSVar1 = AudioMgr_TypeInfo->static_fields->kMainBusNames;
				if (pSVar1 == (System_String_array *)0x0) break;
				if (*(uint *)&pSVar1->max_length <= uVar17) goto LAB_18058d7e4;
				pSVar2 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar20 + -0x20);
				FVar9 = FMODUnity_RuntimeManager__GetBus(pSVar2);
				if (pFVar8 == (FMOD_Studio_Bus_array *)0x0) break;
				if (*(uint *)&pFVar8->max_length <= uVar17) goto LAB_18058d7e4;
				((FMOD_Studio_Bus_Fields *)((longlong)&(((FMOD_Studio_Bus_array *)(pFVar8->m_Items + -4))->obj).klass + lVar20))->handle = (intptr_t)FVar9.handle;
				uVar17 = uVar17 + 1;
				pFVar8 = this->MainBuses;
				lVar20 = lVar20 + 8;
			} while (pFVar8 != (FMOD_Studio_Bus_array *)0x0);
		}
		goto LAB_18058d7ea;
	LAB_18058d2a0:
		pFVar19 = this->SFXBuses;
		if (*(int *)&pFVar10->max_length <= (int)uVar17) goto LAB_18058d40f;
		pSVar3 = AudioMgr_TypeInfo->static_fields->kSFXBusNames;
		if (pSVar3 == (System_String_array_array *)0x0) goto LAB_18058d7ea;
		if (*(uint *)&pSVar3->max_length <= uVar17) goto LAB_18058d7e4;
		lVar22 = *(longlong *)((longlong)pSVar3->m_Items + lVar20 + -0x20);
		if ((lVar22 == 0) || (uVar11 = FUN_1802b4870(FMOD_Studio_Bus___TypeInfo,*(undefined4 *)(lVar22 + 0x18)),pFVar19 == (FMOD_Studio_Bus_array_array *)0x0)) goto LAB_18058d7ea;
		if (*(uint *)&pFVar19->max_length <= uVar17) goto LAB_18058d7e4;
		*(undefined8 *)((longlong)pFVar19->m_Items + lVar20 + -0x20) = uVar11;
		thunk_FUN_180331db0(pFVar19->m_Items + (int)uVar17);
		uVar18 = 0;
		lVar22 = 0x20;
		while( true ) {
			pFVar10 = this->SFXBuses;
			if (pFVar10 == (FMOD_Studio_Bus_array_array *)0x0) goto LAB_18058d7ea;
			if (*(uint *)&pFVar10->max_length <= uVar17) goto LAB_18058d7e4;
			lVar4 = *(longlong *)((longlong)pFVar10->m_Items + lVar20 + -0x20);
			if (lVar4 == 0) goto LAB_18058d7ea;
			if (*(int *)(lVar4 + 0x18) <= (int)uVar18) break;
			lVar4 = *(longlong *)((longlong)pFVar10->m_Items + lVar20 + -0x20);
			pSVar3 = AudioMgr_TypeInfo->static_fields->kSFXBusNames;
			if (pSVar3 == (System_String_array_array *)0x0) goto LAB_18058d7ea;
			if (*(uint *)&pSVar3->max_length <= uVar17) goto LAB_18058d7e4;
			lVar5 = *(longlong *)((longlong)pSVar3->m_Items + lVar20 + -0x20);
			if (lVar5 == 0) goto LAB_18058d7ea;
			if (*(uint *)(lVar5 + 0x18) <= uVar18) goto LAB_18058d7e4;
			pSVar2 = *(System_String_o **)(lVar22 + lVar5);
			FVar9 = FMODUnity_RuntimeManager__GetBus(pSVar2);
			if (*(uint *)(lVar4 + 0x18) <= uVar18) goto LAB_18058d7e4;
			uVar18 = uVar18 + 1;
			((FMOD_Studio_Bus_Fields *)(lVar22 + lVar4))->handle = (intptr_t)FVar9.handle;
			lVar22 = lVar22 + 8;
		}
		uVar17 = uVar17 + 1;
		lVar20 = lVar20 + 8;
		goto LAB_18058d2a0;
	LAB_18058d40f:
		uVar17 = 0;
		if (pFVar19 != (FMOD_Studio_Bus_array_array *)0x0) {
			lVar20 = 0x20;
			lVar22 = 0x20;
			do {
				if (*(int *)&pFVar19->max_length <= (int)uVar17) {
					pFVar12 = (FMOD_Studio_VCA_array *)FUN_1802b4870(FMOD_Studio_VCA___TypeInfo,2);
					this->VCAs = pFVar12;
					thunk_FUN_180331db0();
					pFVar12 = this->VCAs;
					uVar17 = 0;
					if (pFVar12 != (FMOD_Studio_VCA_array *)0x0) {
						lVar20 = 0x20;
						goto LAB_18058d524;
					}
					break;
				}
				pSVar6 = PlayerPrefsMgr_TypeInfo->static_fields->sVolSFXBus;
				if (pSVar6 == (System_Single_array *)0x0) break;
				if (*(uint *)&pSVar6->max_length <= uVar17) goto LAB_18058d7e4;
				pFVar10 = this->SFXBuses;
				volume = *(float *)((longlong)pSVar6->m_Items + lVar22 + -0x20);
				if (pFVar10 == (FMOD_Studio_Bus_array_array *)0x0) break;
				if (*(uint *)&pFVar10->max_length <= uVar17) goto LAB_18058d7e4;
				lVar4 = *(longlong *)((longlong)pFVar10->m_Items + lVar20 + -0x20);
				uVar18 = 0;
				if (lVar4 == 0) break;
				for (; (int)uVar18 < (int)*(uint *)(lVar4 + 0x18); uVar18 = uVar18 + 1) {
					if (*(uint *)(lVar4 + 0x18) <= uVar18) goto LAB_18058d7e4;
					FMOD_Studio_Bus__setVolume((FMOD_Studio_Bus_o)(lVar4 + ((longlong)(int)uVar18 + 4) * 8),volume);
				}
				pFVar19 = this->SFXBuses;
				uVar17 = uVar17 + 1;
				lVar22 = lVar22 + 4;
				lVar20 = lVar20 + 8;
			} while (pFVar19 != (FMOD_Studio_Bus_array_array *)0x0);
		}
		goto LAB_18058d7ea;
		while( true ) {
			pFVar12 = this->VCAs;
			pSVar1 = AudioMgr_TypeInfo->static_fields->kVCANames;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= uVar17) goto LAB_18058d7e4;
			pSVar2 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar20 + -0x20);
			FVar13 = FMODUnity_RuntimeManager__GetVCA(pSVar2);
			if (pFVar12 == (FMOD_Studio_VCA_array *)0x0) break;
			if (*(uint *)&pFVar12->max_length <= uVar17) goto LAB_18058d7e4;
			((FMOD_Studio_VCA_Fields *)((longlong)&(((FMOD_Studio_VCA_array *)(pFVar12->m_Items + -4))->obj).klass + lVar20))->handle = (intptr_t)FVar13.handle;
			uVar17 = uVar17 + 1;
			pFVar12 = this->VCAs;
			lVar20 = lVar20 + 8;
			if (pFVar12 == (FMOD_Studio_VCA_array *)0x0) break;
	LAB_18058d524:
			if (*(int *)&pFVar12->max_length <= (int)uVar17) {
				pFVar14 = (FMOD_Studio_EventInstance_array *)FUN_1802b4870(FMOD_Studio_EventInstance___TypeInfo,1);
				this->_snapshots = pFVar14;
				thunk_FUN_180331db0();
				pFVar14 = this->_snapshots;
				uVar17 = 0;
				if (pFVar14 != (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18058d601;
				break;
			}
		}
		goto LAB_18058d7ea;
		while( true ) {
			pFVar14 = this->_snapshots;
			pSVar1 = AudioMgr_TypeInfo->static_fields->kSnapshotNames;
			if (pSVar1 == (System_String_array *)0x0) break;
			if (*(uint *)&pSVar1->max_length <= uVar17) goto LAB_18058d7e4;
			pSVar2 = *(System_String_o **)((longlong)pSVar1->m_Items + lVar21 + -0x20);
			FVar15 = FMODUnity_RuntimeManager__CreateInstance(pSVar2);
			if (pFVar14 == (FMOD_Studio_EventInstance_array *)0x0) break;
			if (*(uint *)&pFVar14->max_length <= uVar17) goto LAB_18058d7e4;
			((FMOD_Studio_EventInstance_Fields *)((longlong)&(((FMOD_Studio_EventInstance_array *)(pFVar14->m_Items + -4))->obj).klass + lVar21))->handle = (intptr_t)FVar15.handle;
			uVar17 = uVar17 + 1;
			pFVar14 = this->_snapshots;
			lVar21 = lVar21 + 8;
			if (pFVar14 == (FMOD_Studio_EventInstance_array *)0x0) break;
	LAB_18058d601:
			if (*(int *)&pFVar14->max_length <= (int)uVar17) {
				pFVar12 = this->VCAs;
				if (pFVar12 != (FMOD_Studio_VCA_array *)0x0) {
					if (*(uint *)&pFVar12->max_length < 2) goto LAB_18058d7e4;
					FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)(pFVar12->m_Items + 1),PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic);
					pFVar12 = this->VCAs;
					if (pFVar12 != (FMOD_Studio_VCA_array *)0x0) {
						if (*(int *)&pFVar12->max_length != 0) {
							FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)pFVar12->m_Items,PlayerPrefsMgr_TypeInfo->static_fields->sVolSound);
							msg = (TimelineInfo_o *)thunk_FUN_1802f0450(TimelineInfo_TypeInfo);
							Mathk__Log__ICF1633((Il2CppObject *)msg);
							this->MusicTimeline = msg;
							thunk_FUN_180331db0(&this->MusicTimeline);
							__this_00 = (FMOD_Studio_EVENT_CALLBACK_o *)thunk_FUN_1802f0450(FMOD_Studio_EVENT_CALLBACK_TypeInfo);
							FMOD_Studio_EVENT_CALLBACK___ctor(__this_00,(Il2CppObject *)0x0,(intptr_t)Method_AudioMgr_BeatEventCallback__);
							this->_musicBeatCallback = __this_00;
							thunk_FUN_180331db0(&this->_musicBeatCallback,__this_00);
							SVar16 = System_Runtime_InteropServices_GCHandle__Alloc((Il2CppObject *)this->MusicTimeline,3);
							this->_musicTimelineHandle.handle = (intptr_t)SVar16.handle;
							this->_nextSpatializeShiftTime = 0.0;
							return;
						}
	LAB_18058d7e4:
						FUN_1802b5700();
						pcVar7 = (code *)swi(3);
						(*pcVar7)();
						return;
					}
				}
				break;
			}
		}
	LAB_18058d7ea:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x58D860 Offset: 0x58CC60 VA: 0x18058D860
	private void OnApplicationFocus(bool hasFocus)
	{
		// Ghidra: void AudioMgr__OnApplicationFocus(AudioMgr_o *this, bool hasFocus, MethodInfo *method)
		FMOD_Studio_VCA_array *pFVar1;
		code *pcVar2;

		if (DAT_1834428f5 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834428f5 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sMuteAudioBackground == false) {
			return;
		}
		if (hasFocus) {
			pFVar1 = this->VCAs;
			if (pFVar1 != (FMOD_Studio_VCA_array *)0x0) {
				if (1 < *(uint *)&pFVar1->max_length) {
					FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)(pFVar1->m_Items + 1),PlayerPrefsMgr_TypeInfo->static_fields->sVolMusic);
					pFVar1 = this->VCAs;
					if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) goto LAB_18058d994;
					if (*(int *)&pFVar1->max_length != 0) {
						FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)pFVar1->m_Items,PlayerPrefsMgr_TypeInfo->static_fields->sVolSound);
						return;
					}
				}
				goto LAB_18058d99a;
			}
		}
		else {
			pFVar1 = this->VCAs;
			if (pFVar1 != (FMOD_Studio_VCA_array *)0x0) {
				if (1 < *(uint *)&pFVar1->max_length) {
					FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)(pFVar1->m_Items + 1),0.0);
					pFVar1 = this->VCAs;
					if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) goto LAB_18058d994;
					if (*(int *)&pFVar1->max_length != 0) {
						FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)pFVar1->m_Items,0.0);
						return;
					}
				}
	LAB_18058d99a:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
	LAB_18058d994:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58EFC0 Offset: 0x58E3C0 VA: 0x18058EFC0
	private void Start()
	{
		// Ghidra: void AudioMgr__Start(AudioMgr_o *this, MethodInfo *method)
		DelegateUtl_NoArgsEvent_o *a;
		code *pcVar1;
		bool bVar2;
		System_Action_o *__this_00;
		Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar3;
		System_Delegate_o *b;
		Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar4;
		Toybox_Port_PlatformDLCMgr_DLCEvent_o *pTVar5;

		if (DAT_1834428f6 == '\0') {
			FUN_1802b54c0(&Method_AudioMgr_OnDLCPurchased__);
			FUN_1802b54c0(&Method_AudioMgr_OnGameSpeedChanged__);
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformDLCMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834428f6 = '\x01';
		}
		a = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_AudioMgr_OnGameSpeedChanged__);
		pTVar3 = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)__this_00);
		pTVar5 = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0;
		if (pTVar3 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pTVar4 = pTVar5;
			if ((DelegateUtl_NoArgsEvent_c *)pTVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pTVar4 = pTVar3;
			}
			if (pTVar4 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
				FUN_1802b4830(pTVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)pTVar4;
			pTVar4 = pTVar5;
			if ((DelegateUtl_NoArgsEvent_c *)pTVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pTVar4 = pTVar3;
			}
			if (pTVar4 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
				FUN_1802b4830(pTVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0();
		bVar2 = Toybox_Port_PlatformDLCMgr__OwnsDLC(0);
		if (bVar2) {
			if (DAT_1834428f7 == '\0') {
				FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
				FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
				FUN_1802b54c0(&StringLiteral_13956/*"Loading master dlc bank..."*/);
				FUN_1802b54c0(&StringLiteral_15027/*"Master_DLC"*/);
				DAT_1834428f7 = '\x01';
			}
			bVar2 = FMODUnity_RuntimeManager__HasBankLoaded("Master_DLC");
			if (!bVar2) {
				UnityEngine_Debug__Log((Il2CppObject *)"Loading master dlc bank...");
				FMODUnity_RuntimeManager__LoadBank("Master_DLC",false);
			}
		}
		else {
			pTVar3 = Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased;
			b = (System_Delegate_o *)thunk_FUN_1802f0450(Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo);
			System_Action<int>___ctor__ICF43();
			pTVar3 = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)System_Delegate__Combine((System_Delegate_o *)pTVar3,b);
			if (pTVar3 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
				Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased = (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0;
			}
			else {
				pTVar4 = pTVar5;
				if (pTVar3->klass == Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo) {
					pTVar4 = pTVar3;
				}
				if (pTVar4 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
					FUN_1802b4830(pTVar3,Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased = pTVar4;
				if (pTVar3->klass == Toybox_Port_PlatformDLCMgr_DLCEvent_TypeInfo) {
					pTVar5 = pTVar3;
				}
				if (pTVar5 == (Toybox_Port_PlatformDLCMgr_DLCEvent_o *)0x0) {
					FUN_1802b4830(pTVar3);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			thunk_FUN_180331db0(&Toybox_Port_PlatformDLCMgr_TypeInfo->static_fields->OnDLCPurchased,pTVar5);
		}
		return;
	}

	// RVA: 0x58D9A0 Offset: 0x58CDA0 VA: 0x18058D9A0
	private void OnDLCPurchased(DLCId dlc)
	{
		// Ghidra: void AudioMgr__OnDLCPurchased(AudioMgr_o *this, int32_t dlc, MethodInfo *method)
		bool bVar1;

		if (DAT_1834428f7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_13956/*"Loading master dlc bank..."*/);
			FUN_1802b54c0(&StringLiteral_15027/*"Master_DLC"*/);
			DAT_1834428f7 = '\x01';
		}
		bVar1 = FMODUnity_RuntimeManager__HasBankLoaded("Master_DLC");
		if (!bVar1) {
			UnityEngine_Debug__Log((Il2CppObject *)"Loading master dlc bank...");
			FMODUnity_RuntimeManager__LoadBank("Master_DLC",false);
			return;
		}
		return;
	}

	// RVA: 0x58F520 Offset: 0x58E920 VA: 0x18058F520
	private void Update()
	{
		// Ghidra: void AudioMgr__Update(AudioMgr_o *this, MethodInfo *method)
		TimelineInfo_o *pTVar1;
		code *pcVar2;
		bool bVar3;

		bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->MusicEvInst);
		if (!bVar3) {
			return;
		}
		pTVar1 = this->MusicTimeline;
		if (pTVar1 != (TimelineInfo_o *)0x0) {
			FMOD_Studio_EventInstance__getTimelinePosition((FMOD_Studio_EventInstance_o)&this->MusicEvInst,&pTVar1->CurrentPositionMs);
			return;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58D7F0 Offset: 0x58CBF0 VA: 0x18058D7F0
	private void LateUpdate()
	{
		// Ghidra: void AudioMgr__LateUpdate(AudioMgr_o *this, MethodInfo *method)
		TimelineInfo_o *pTVar1;
		DelegateUtl_NoArgsEvent_o *pDVar2;
		code *pcVar3;
		float fVar4;

		this->NumWallBouncesThisFrame = 0;
		this->NumHitsThisFrame = 0;
		if (this->_isBeatCallbackDirty != false) {
			pTVar1 = this->MusicTimeline;
			fVar4 = UnityEngine_Time__get_time();
			if (pTVar1 == (TimelineInfo_o *)0x0) {
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pTVar1->LastBeatTime = fVar4;
			pDVar2 = this->OnMusicBeat;
			if (pDVar2 != (DelegateUtl_NoArgsEvent_o *)0x0) {
				(*(code *)pDVar2->super.super.invoke_impl)(pDVar2->super.super.method_code,pDVar2->super.super.method);
			}
			this->_isBeatCallbackDirty = false;
		}
		return;
	}

	// RVA: 0x58DA60 Offset: 0x58CE60 VA: 0x18058DA60
	private void OnDestroy()
	{
		// Ghidra: void AudioMgr__OnDestroy(AudioMgr_o *this, MethodInfo *method)
		AudioMgr__StopMusic(this);
		if (this->_musicTimelineHandle.handle != 0) {
			System_Runtime_InteropServices_GCHandle__Free((System_Runtime_InteropServices_GCHandle_o)&this->_musicTimelineHandle);
			return;
		}
		return;
	}

	// RVA: 0x58E880 Offset: 0x58DC80 VA: 0x18058E880
	public void PlayEvent(SFXType t, Transform tgtXfm, float volume = 1)
	{
		// Ghidra: void AudioMgr__PlayEvent(AudioMgr_o *this, int32_t t, UnityEngine_Transform_o *tgtXfm, float volume, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		FMODUnity_EventReference_o *pFVar1;
		FMODUnity_EventReference_array *pFVar2;
		code *pcVar3;
		FMODUnity_EventReference_o FStack_18;

		if (this->_sfxEvents != (FMODUnity_EventReference_array *)0x0) {
			pFVar2 = this->_sfxEvents;
			if (*(uint *)&pFVar2->max_length <= (uint)t) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			pFVar1 = pFVar2->m_Items + t;
			FStack_18.Guid.Data1 = pFVar1->Guid.Data1;
			FStack_18.Guid.Data2 = pFVar1->Guid.Data2;
			FStack_18.Guid.Data3 = pFVar1->Guid.Data3;
			FStack_18.Guid.Data4 = pFVar1->Guid.Data4;
			AudioMgr__PlayEvent(this,&FStack_18,tgtXfm,1.0);
		}
		return;
	}

	// RVA: 0x58EAD0 Offset: 0x58DED0 VA: 0x18058EAD0
	public void PlayEvent(string evName, Transform tgtXfm, float volume = 1)
	{
		// Ghidra: void AudioMgr__PlayEvent(AudioMgr_o *this, System_String_o *evName, UnityEngine_Transform_o *tgtXfm, float volume, MethodInfo *method)
		FMODUnity_EventReference_o *pFVar1;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_1834428f8 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_1834428f8 = '\x01';
		}
		pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(&FStack_18,evName);
		FStack_18.Guid.Data1 = pFVar1->Guid.Data1;
		FStack_18.Guid.Data2 = pFVar1->Guid.Data2;
		FStack_18.Guid.Data3 = pFVar1->Guid.Data3;
		FStack_18.Guid.Data4 = pFVar1->Guid.Data4;
		AudioMgr__PlayEvent(this,&FStack_18,tgtXfm,1.0);
		return;
	}

	// RVA: 0x58CB70 Offset: 0x58BF70 VA: 0x18058CB70
	public void FakeSpatialize(EventInstance evInst, Transform tgtXfm)
	{
		// Ghidra: void AudioMgr__FakeSpatialize(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, UnityEngine_Transform_o *tgtXfm, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector3_o *pUVar2;
		UnityEngine_Vector3_o UStack_28;
		UnityEngine_Vector3_o UStack_18;

		if (tgtXfm != (UnityEngine_Transform_o *)0x0) {
			pUVar2 = UnityEngine_Transform__get_position(&UStack_18,tgtXfm);
			UStack_28.x = pUVar2->x;
			UStack_28.y = pUVar2->y;
			UStack_28.z = pUVar2->z;
			AudioMgr__FakeSpatialize(this,evInst,&UStack_28);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x58CBD0 Offset: 0x58BFD0 VA: 0x18058CBD0
	public void FakeSpatialize(EventInstance evInst, Vector3 pos)
	{
		// Ghidra: void AudioMgr__FakeSpatialize(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, UnityEngine_Vector3_o *pos, MethodInfo *method)
		CamMgr_o *pCVar1;
		BaseCamMgr_o *pBVar2;
		UnityEngine_Camera_o *__this_00;
		Player_o *__this_01;
		code *pcVar3;
		int32_t iVar4;
		UnityEngine_Transform_o *pUVar5;
		UnityEngine_Vector3_o *pUVar6;
		float fVar7;
		float fVar8;
		float fVar9;
		float fVar10;
		float fVar11;
		FMOD_Studio_EventInstance_o FStackX_10;
		UnityEngine_Vector3_o aUStack_98 [12];

		FStackX_10.handle = evInst.handle;
		if (DAT_1834428f9 == '\0') {
			FUN_1802b54c0(&BaseCamMgr_TypeInfo);
			FUN_1802b54c0(&CamMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Player_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9390/*"ScreenY"*/);
			FUN_1802b54c0(&StringLiteral_5600/*"CamDistance"*/);
			FUN_1802b54c0(&StringLiteral_9383/*"ScreenX"*/);
			DAT_1834428f9 = '\x01';
		}
		pCVar1 = CamMgr_TypeInfo->static_fields->I;
		if (pCVar1 != (CamMgr_o *)0x0) {
			fVar7 = CamMgr__GetMaxY(pCVar1);
			pCVar1 = CamMgr_TypeInfo->static_fields->I;
			if (pCVar1 != (CamMgr_o *)0x0) {
				fVar8 = CamMgr__GetMinY(pCVar1);
				iVar4 = SceneMgr__GetCurScene();
				if (iVar4 == 3) {
					pCVar1 = CamMgr_TypeInfo->static_fields->I;
					if (((pCVar1 != (CamMgr_o *)0x0) && (__this_00 = pCVar1->Cam, __this_00 != (UnityEngine_Camera_o *)0x0)) && (pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_00),pUVar5 != (UnityEngine_Transform_o *)0x0)) {
						pUVar6 = UnityEngine_Transform__get_position(aUStack_98,pUVar5);
						fVar9 = pUVar6->x - (fVar7 - fVar8) * 0.5;
						fVar7 = fVar9 + (fVar7 - fVar8);
						if ((fVar9 == fVar7) || (fVar7 = (pos->x - fVar9) / (fVar7 - fVar9), fVar7 < 0.0)) {
							fVar7 = 0.0;
						}
						else if (1.0 < fVar7) {
							fVar7 = 1.0;
						}
						fVar8 = (fVar7 - 0.5) * 3.5;
						if (fVar8 < -1.0) {
							fVar8 = -1.0;
						}
						else if (1.0 < fVar8) {
							fVar8 = 1.0;
						}
						pCVar1 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar1 != (CamMgr_o *)0x0) {
							fVar7 = CamMgr__GetMinY(pCVar1);
							pCVar1 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar1 != (CamMgr_o *)0x0) {
								fVar9 = CamMgr__GetMaxY(pCVar1);
								if ((fVar7 == fVar9) || (fVar7 = (pos->y - fVar7) / (fVar9 - fVar7), fVar7 < 0.0)) {
									fVar7 = 0.0;
								}
								else if (1.0 < fVar7) {
									fVar7 = 1.0;
								}
								pCVar1 = CamMgr_TypeInfo->static_fields->I;
								if (pCVar1 != (CamMgr_o *)0x0) {
									fVar9 = CamMgr__GetMinY(pCVar1);
									pCVar1 = CamMgr_TypeInfo->static_fields->I;
									if (pCVar1 != (CamMgr_o *)0x0) {
										fVar10 = CamMgr__GetMaxY(pCVar1);
										__this_01 = Player_TypeInfo->static_fields->I;
										if ((__this_01 != (Player_o *)0x0) && (pUVar5 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)__this_01),pUVar5 != (UnityEngine_Transform_o *)0x0)) {
											pUVar6 = UnityEngine_Transform__get_position(aUStack_98,pUVar5);
											fVar11 = 0.0;
											if ((fVar9 != fVar10) && ((fVar9 = (pUVar6->y - fVar9) / (fVar10 - fVar9), 0.0 <= fVar9 && (fVar11 = fVar9, 1.0 < fVar9)))) {
												fVar11 = 1.0;
											}
											fVar7 = (fVar7 - 0.5) - (fVar11 - 0.5);
											if (fVar7 < -1.0) {
												fVar7 = -1.0;
											}
											else if (1.0 < fVar7) {
												fVar7 = 1.0;
											}
											goto LAB_18058d031;
										}
									}
								}
							}
						}
					}
				}
				else {
					pCVar1 = CamMgr_TypeInfo->static_fields->I;
					if (pCVar1 != (CamMgr_o *)0x0) {
						fVar7 = CamMgr__GetMinY(pCVar1);
						pCVar1 = CamMgr_TypeInfo->static_fields->I;
						if (pCVar1 != (CamMgr_o *)0x0) {
							fVar8 = CamMgr__GetMaxY(pCVar1);
							fVar7 = Mathk__InverseLerpUnclamped(fVar7,fVar8,pos->y);
							fVar7 = (fVar7 + fVar7) - 1.0;
							pCVar1 = CamMgr_TypeInfo->static_fields->I;
							if (pCVar1 != (CamMgr_o *)0x0) {
								fVar8 = CamMgr__GetMinX(pCVar1);
								pCVar1 = CamMgr_TypeInfo->static_fields->I;
								if (pCVar1 != (CamMgr_o *)0x0) {
									fVar9 = CamMgr__GetMaxX(pCVar1);
									fVar8 = Mathk__InverseLerpUnclamped(fVar8,fVar9,pos->x);
									fVar8 = (fVar8 + fVar8) - 1.0;
									pBVar2 = BaseCamMgr_TypeInfo->static_fields->I;
									if (pBVar2 != (BaseCamMgr_o *)0x0) {
										FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"CamDistance",pBVar2->ZoomDist,false);
	LAB_18058d031:
										FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"ScreenX",fVar8,false);
										FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"ScreenY",fVar7,false);
										return;
									}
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

	// RVA: 0x58E970 Offset: 0x58DD70 VA: 0x18058E970
	public void PlayEvent(EventReference ev, Transform tgtXfm, float volume = 1)
	{
		// Ghidra: void AudioMgr__PlayEvent(AudioMgr_o *this, FMODUnity_EventReference_o *ev, UnityEngine_Transform_o *tgtXfm, float volume, MethodInfo *method)
		code *pcVar1;
		FMOD_Studio_EventInstance_o evInst;
		bool bVar2;
		UnityEngine_Vector3_o *pUVar3;
		FMOD_Studio_EventInstance_o FStackX_10;
		UnityEngine_Vector3_o aUStack_48 [2];
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_1834428fa == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_1834428fa = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_28[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_28[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_28[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_28[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28);
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)tgtXfm,(UnityEngine_Object_o *)0x0);
		evInst.handle = FStackX_10.handle;
		if (bVar2) {
			if (tgtXfm == (UnityEngine_Transform_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pUVar3 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_28,tgtXfm);
			aUStack_48[0].x = pUVar3->x;
			aUStack_48[0].y = pUVar3->y;
			aUStack_48[0].z = pUVar3->z;
			AudioMgr__FakeSpatialize(this,evInst,aUStack_48);
		}
		FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&FStackX_10,volume);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		return;
	}

	// RVA: 0x58E8D0 Offset: 0x58DCD0 VA: 0x18058E8D0
	public void PlayEvent(string evName, Vector3 pos)
	{
		// Ghidra: void AudioMgr__PlayEvent(AudioMgr_o *this, System_String_o *evName, UnityEngine_Vector3_o *pos, MethodInfo *method)
		FMODUnity_EventReference_o *pFVar1;
		UnityEngine_Vector3_o UStack_28;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_1834428fb == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_1834428fb = '\x01';
		}
		UStack_28.x = pos->x;
		UStack_28.y = pos->y;
		UStack_28.z = pos->z;
		pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(&FStack_18,evName);
		FStack_18.Guid.Data1 = pFVar1->Guid.Data1;
		FStack_18.Guid.Data2 = pFVar1->Guid.Data2;
		FStack_18.Guid.Data3 = pFVar1->Guid.Data3;
		FStack_18.Guid.Data4 = pFVar1->Guid.Data4;
		AudioMgr__PlayEvent(this,&FStack_18,&UStack_28);
		return;
	}

	// RVA: 0x58E790 Offset: 0x58DB90 VA: 0x18058E790
	public void PlayEvent(EventReference ev, Vector3 pos)
	{
		// Ghidra: void AudioMgr__PlayEvent(AudioMgr_o *this, FMODUnity_EventReference_o *ev, UnityEngine_Vector3_o *pos, MethodInfo *method)
		FMOD_Studio_EventInstance_o FStackX_10;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_1834428fc == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_1834428fc = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_28[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_28[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_28[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_28[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28);
		aFStack_28[0].Guid.Data1 = (int32_t)pos->x;
		aFStack_28[0].Guid.Data2 = (int32_t)pos->y;
		aFStack_28[0].Guid.Data3 = (int32_t)pos->z;
		AudioMgr__FakeSpatialize(this,FStackX_10,(UnityEngine_Vector3_o *)aFStack_28);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		return;
	}

	// RVA: 0x58E2D0 Offset: 0x58D6D0 VA: 0x18058E2D0
	public void PlayEnemyHitEvent(EventReference ev, Vector3 pos)
	{
		// Ghidra: void AudioMgr__PlayEnemyHitEvent(AudioMgr_o *this, FMODUnity_EventReference_o *ev, UnityEngine_Vector3_o *pos, MethodInfo *method)
		int32_t *piVar1;
		float fVar2;
		FMOD_Studio_EventInstance_o FStackX_10;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_1834428fd == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2295/*"TimeSinceLastHit"*/);
			DAT_1834428fd = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_28[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_28[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_28[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_28[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28);
		piVar1 = &this->NumHitsThisFrame;
		*piVar1 = *piVar1 + 1;
		fVar2 = UnityEngine_Time__get_time();
		fVar2 = fVar2 - this->LastEnemyHitTime;
		if (fVar2 < 1.0) {
			FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"TimeSinceLastHit",fVar2,false);
		}
		aFStack_28[0].Guid.Data1 = (int32_t)pos->x;
		aFStack_28[0].Guid.Data2 = (int32_t)pos->y;
		aFStack_28[0].Guid.Data3 = (int32_t)pos->z;
		AudioMgr__FakeSpatialize(this,FStackX_10,(UnityEngine_Vector3_o *)aFStack_28);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		fVar2 = UnityEngine_Time__get_time();
		this->LastEnemyHitTime = fVar2;
		return;
	}

	// RVA: 0x58DEC0 Offset: 0x58D2C0 VA: 0x18058DEC0
	public void PlayBallBounceEvent(string path, float lastHitTime, Transform tgtXfm, bool isBaby)
	{
		// Ghidra: void AudioMgr__PlayBallBounceEvent(AudioMgr_o *this, System_String_o *path, float lastHitTime, UnityEngine_Transform_o *tgtXfm, bool isBaby, MethodInfo *method)
		FMODUnity_EventReference_o *pFVar1;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_1834428fe == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_1834428fe = '\x01';
		}
		pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(aFStack_28,path);
		aFStack_28[0].Guid.Data1 = pFVar1->Guid.Data1;
		aFStack_28[0].Guid.Data2 = pFVar1->Guid.Data2;
		aFStack_28[0].Guid.Data3 = pFVar1->Guid.Data3;
		aFStack_28[0].Guid.Data4 = pFVar1->Guid.Data4;
		AudioMgr__PlayBallBounceEvent(this,aFStack_28,lastHitTime,tgtXfm,isBaby);
		return;
	}

	// RVA: 0x58DF70 Offset: 0x58D370 VA: 0x18058DF70
	public void PlayBallBounceEvent(EventReference ev, float lastHitTime, Transform tgtXfm, bool isBaby)
	{
		// Ghidra: void AudioMgr__PlayBallBounceEvent(AudioMgr_o *this, FMODUnity_EventReference_o *ev, float lastHitTime, UnityEngine_Transform_o *tgtXfm, bool isBaby, MethodInfo *method)
		code *pcVar1;
		FMOD_Studio_EventInstance_o evInst;
		bool bVar2;
		UnityEngine_Vector3_o *pUVar3;
		float fVar4;
		FMOD_Studio_EventInstance_o FStackX_10;
		UnityEngine_Vector3_o aUStack_48 [2];
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_1834428ff == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2295/*"TimeSinceLastHit"*/);
			FUN_1802b54c0(&StringLiteral_10073/*"IsBaby"*/);
			DAT_1834428ff = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_28[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_28[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_28[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_28[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_28);
		fVar4 = UnityEngine_Time__get_time();
		if (fVar4 - lastHitTime < 1.0) {
			FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"TimeSinceLastHit",fVar4 - lastHitTime,false);
		}
		FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"IsBaby",(float)(uint)isBaby,false);
		bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)tgtXfm,(UnityEngine_Object_o *)0x0);
		evInst.handle = FStackX_10.handle;
		if (bVar2) {
			if (tgtXfm == (UnityEngine_Transform_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			pUVar3 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aFStack_28,tgtXfm);
			aUStack_48[0].x = pUVar3->x;
			aUStack_48[0].y = pUVar3->y;
			aUStack_48[0].z = pUVar3->z;
			AudioMgr__FakeSpatialize(this,evInst,aUStack_48);
		}
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		return;
	}

	// RVA: 0x58E6A0 Offset: 0x58DAA0 VA: 0x18058E6A0
	public void PlayEventPanned(EventReference ev, float panAmt)
	{
		// Ghidra: void AudioMgr__PlayEventPanned(AudioMgr_o *this, FMODUnity_EventReference_o *ev, float panAmt, MethodInfo *method)
		FMOD_Studio_EventInstance_o FStackX_10;
		FMODUnity_EventReference_o aFStack_38 [3];

		if (DAT_183442900 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9383/*"ScreenX"*/);
			DAT_183442900 = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_38[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_38[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_38[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_38[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_38);
		FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"ScreenX",panAmt,false);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		return;
	}

	// RVA: 0x58E240 Offset: 0x58D640 VA: 0x18058E240
	public void PlayBuildingPlacementEvent(string ev, float buildingSize)
	{
		// Ghidra: void AudioMgr__PlayBuildingPlacementEvent(AudioMgr_o *this, System_String_o *ev, float buildingSize, MethodInfo *method)
		FMODUnity_EventReference_o *pFVar1;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183442901 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442901 = '\x01';
		}
		pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(aFStack_28,ev);
		aFStack_28[0].Guid.Data1 = pFVar1->Guid.Data1;
		aFStack_28[0].Guid.Data2 = pFVar1->Guid.Data2;
		aFStack_28[0].Guid.Data3 = pFVar1->Guid.Data3;
		aFStack_28[0].Guid.Data4 = pFVar1->Guid.Data4;
		AudioMgr__PlayBuildingPlacementEvent(this,aFStack_28,buildingSize);
		return;
	}

	// RVA: 0x58E150 Offset: 0x58D550 VA: 0x18058E150
	public void PlayBuildingPlacementEvent(EventReference ev, float buildingSize)
	{
		// Ghidra: void AudioMgr__PlayBuildingPlacementEvent(AudioMgr_o *this, FMODUnity_EventReference_o *ev, float buildingSize, MethodInfo *method)
		FMOD_Studio_EventInstance_o FStackX_10;
		FMODUnity_EventReference_o aFStack_38 [3];

		if (DAT_183442902 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4326/*"BuildingSize"*/);
			DAT_183442902 = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_38[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_38[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_38[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_38[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_38);
		FMOD_Studio_EventInstance__setParameterByName((FMOD_Studio_EventInstance_o)&FStackX_10,"BuildingSize",buildingSize,false);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		return;
	}

	// RVA: 0x58E4F0 Offset: 0x58D8F0 VA: 0x18058E4F0
	public void PlayEventAtPitch(string evName, float pitch)
	{
		// Ghidra: void AudioMgr__PlayEventAtPitch(AudioMgr_o *this, System_String_o *evName, float pitch, MethodInfo *method)
		FMODUnity_EventReference_o *pFVar1;
		FMODUnity_EventReference_o aFStack_28 [2];

		if (DAT_183442903 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442903 = '\x01';
		}
		pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(aFStack_28,evName);
		aFStack_28[0].Guid.Data1 = pFVar1->Guid.Data1;
		aFStack_28[0].Guid.Data2 = pFVar1->Guid.Data2;
		aFStack_28[0].Guid.Data3 = pFVar1->Guid.Data3;
		aFStack_28[0].Guid.Data4 = pFVar1->Guid.Data4;
		AudioMgr__PlayEventAtPitch(this,aFStack_28,pitch);
		return;
	}

	// RVA: 0x58E420 Offset: 0x58D820 VA: 0x18058E420
	public void PlayEventAtPitch(EventReference ev, float pitch)
	{
		// Ghidra: void AudioMgr__PlayEventAtPitch(AudioMgr_o *this, FMODUnity_EventReference_o *ev, float pitch, MethodInfo *method)
		FMOD_Studio_EventInstance_o FStackX_10;
		FMODUnity_EventReference_o aFStack_38 [3];

		if (DAT_183442904 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442904 = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		aFStack_38[0].Guid.Data1 = ev->Guid.Data1;
		aFStack_38[0].Guid.Data2 = ev->Guid.Data2;
		aFStack_38[0].Guid.Data3 = ev->Guid.Data3;
		aFStack_38[0].Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(aFStack_38);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		FMOD_Studio_EventInstance__setPitch((FMOD_Studio_EventInstance_o)&FStackX_10,pitch);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		return;
	}

	// RVA: 0x58E620 Offset: 0x58DA20 VA: 0x18058E620
	public EventInstance PlayEventCustomStop(string evName)
	{
		// Ghidra: FMOD_Studio_EventInstance_o AudioMgr__PlayEventCustomStop(AudioMgr_o *this, System_String_o *evName, MethodInfo *method)
		FMODUnity_EventReference_o *pFVar1;
		FMOD_Studio_EventInstance_o FVar2;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183442905 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442905 = '\x01';
		}
		pFVar1 = FMODUnity_RuntimeManager__PathToEventReference(&FStack_18,evName);
		FStack_18.Guid.Data1 = pFVar1->Guid.Data1;
		FStack_18.Guid.Data2 = pFVar1->Guid.Data2;
		FStack_18.Guid.Data3 = pFVar1->Guid.Data3;
		FStack_18.Guid.Data4 = pFVar1->Guid.Data4;
		FVar2 = AudioMgr__PlayEventCustomStop(this,&FStack_18);
		return (FMOD_Studio_EventInstance_o)FVar2.handle;
	}

	// RVA: 0x58E580 Offset: 0x58D980 VA: 0x18058E580
	public EventInstance PlayEventCustomStop(EventReference ev)
	{
		// Ghidra: FMOD_Studio_EventInstance_o AudioMgr__PlayEventCustomStop(AudioMgr_o *this, FMODUnity_EventReference_o *ev, MethodInfo *method)
		FMOD_Studio_EventInstance_o FStackX_10;
		FMODUnity_EventReference_o FStack_18;

		if (DAT_183442906 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442906 = '\x01';
		}
		FStackX_10.handle = (FMOD_Studio_EventInstance_Fields)0;
		FStack_18.Guid.Data1 = ev->Guid.Data1;
		FStack_18.Guid.Data2 = ev->Guid.Data2;
		FStack_18.Guid.Data3 = ev->Guid.Data3;
		FStack_18.Guid.Data4 = ev->Guid.Data4;
		FStackX_10 = FMODUnity_RuntimeManager__CreateInstance(&FStack_18);
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&FStackX_10);
		return (FMOD_Studio_EventInstance_Fields)FStackX_10.handle;
	}

	// RVA: 0x58EF80 Offset: 0x58E380 VA: 0x18058EF80
	public void SetSFXVolume(float vol)
	{
		// Ghidra: void AudioMgr__SetSFXVolume(AudioMgr_o *this, float vol, MethodInfo *method)
		FMOD_Studio_VCA_array *pFVar1;
		code *pcVar2;

		pFVar1 = this->VCAs;
		if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (*(int *)&pFVar1->max_length != 0) {
			FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)pFVar1->m_Items,vol);
			return;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58F3C0 Offset: 0x58E7C0 VA: 0x18058F3C0
	public void StopEventInst(EventInstance evInst)
	{
		// Ghidra: void AudioMgr__StopEventInst(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, MethodInfo *method)
		bool bVar1;
		FMOD_Studio_EventInstance_o FStackX_10;

		FStackX_10.handle = evInst.handle;
		bVar1 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&FStackX_10);
		if (bVar1) {
			FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&FStackX_10,0);
			FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&FStackX_10);
		}
		return;
	}

	// RVA: 0x58CA00 Offset: 0x58BE00 VA: 0x18058CA00
	public void FadeOutEventInst(EventInstance evInst, float len)
	{
		// Ghidra: void AudioMgr__FadeOutEventInst(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442907 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442907 = '\x01';
		}
		if (DAT_183442908 == '\0') {
			FUN_1802b54c0(&AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
			DAT_183442908 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[1].monitor = len;
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)evInst.handle;
		MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(AudioMgr.<_FadeOutEventInst>d__67))]
	// RVA: 0x58F5E0 Offset: 0x58E9E0 VA: 0x18058F5E0
	private IEnumerator<float> _FadeOutEventInst(EventInstance evInst, float len)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * AudioMgr___FadeOutEventInst(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, float len, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442908 == '\0') {
			FUN_1802b54c0(&AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
			DAT_183442908 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInst>d__67_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[1].monitor = len;
		msg[2].klass = (Il2CppClass *)evInst.handle;
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x58C970 Offset: 0x58BD70 VA: 0x18058C970
	public void FadeOutEventInstCoroutine(EventInstance evInst, float len, float delay)
	{
		// Ghidra: void AudioMgr__FadeOutEventInstCoroutine(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, float len, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442909 == '\0') {
			FUN_1802b54c0(&AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
			DAT_183442909 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[2].klass = len;
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = (void *)evInst.handle;
		UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
		return;
	}

	[IteratorStateMachine(typeof(AudioMgr.<_FadeOutEventInstCoroutine>d__69))]
	// RVA: 0x58F570 Offset: 0x58E970 VA: 0x18058F570
	private IEnumerator _FadeOutEventInstCoroutine(EventInstance evInst, float len, float delay)
	{
		// Ghidra: System_Collections_IEnumerator_o * AudioMgr___FadeOutEventInstCoroutine(AudioMgr_o *this, FMOD_Studio_EventInstance_o evInst, float len, float delay, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442909 == '\0') {
			FUN_1802b54c0(&AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
			DAT_183442909 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutEventInstCoroutine>d__69_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(float *)&msg[2].klass = len;
		msg[2].monitor = (void *)evInst.handle;
		*(undefined4 *)&msg[1].klass = 0;
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x58EF00 Offset: 0x58E300 VA: 0x18058EF00
	public void SetSFXBusVolume(SFXBusType bus, float vol)
	{
		// Ghidra: void AudioMgr__SetSFXBusVolume(AudioMgr_o *this, int32_t bus, float vol, MethodInfo *method)
		FMOD_Studio_Bus_array_array *pFVar1;
		FMOD_Studio_Bus_array *pFVar2;
		code *pcVar3;
		uint uVar4;

		pFVar1 = this->SFXBuses;
		if (pFVar1 != (FMOD_Studio_Bus_array_array *)0x0) {
			if ((uint)bus < *(uint *)&pFVar1->max_length) {
				uVar4 = 0;
				pFVar2 = pFVar1->m_Items[bus];
				if (pFVar2 == (FMOD_Studio_Bus_array *)0x0) goto LAB_18058ef70;
				while( true ) {
					if (*(int *)&pFVar2->max_length <= (int)uVar4) {
						return;
					}
					if (*(uint *)&pFVar2->max_length <= uVar4) break;
					FMOD_Studio_Bus__setVolume((FMOD_Studio_Bus_o)(pFVar2->m_Items + (int)uVar4),vol);
					uVar4 = uVar4 + 1;
				}
			}
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
	LAB_18058ef70:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x58EEC0 Offset: 0x58E2C0 VA: 0x18058EEC0
	public void SetMusicVolume(float vol)
	{
		// Ghidra: void AudioMgr__SetMusicVolume(AudioMgr_o *this, float vol, MethodInfo *method)
		FMOD_Studio_VCA_array *pFVar1;
		code *pcVar2;

		pFVar1 = this->VCAs;
		if (pFVar1 == (FMOD_Studio_VCA_array *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		if (1 < *(uint *)&pFVar1->max_length) {
			FMOD_Studio_VCA__setVolume((FMOD_Studio_VCA_o)(pFVar1->m_Items + 1),vol);
			return;
		}
		FUN_1802b5700();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58ECC0 Offset: 0x58E0C0 VA: 0x18058ECC0
	public void PlayMusic(string evName)
	{
		// Ghidra: void AudioMgr__PlayMusic(AudioMgr_o *this, System_String_o *evName, MethodInfo *method)
		TimelineInfo_o *pTVar1;
		code *pcVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		int32_t iVar6;
		bool bVar7;
		FMODUnity_EventReference_o *pFVar8;
		FMOD_Studio_EventInstance_o FVar9;
		System_String_o *pSVar10;
		FMOD_GUID_o FStack_38;
		FMOD_GUID_o aFStack_28 [2];

		if (DAT_18344290a == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_18344290a = '\x01';
		}
		pFVar8 = FMODUnity_RuntimeManager__PathToEventReference((FMODUnity_EventReference_o *)aFStack_28,evName);
		iVar3 = pFVar8->Guid.Data1;
		iVar4 = pFVar8->Guid.Data2;
		iVar5 = pFVar8->Guid.Data3;
		iVar6 = pFVar8->Guid.Data4;
		if (DAT_18344290b == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_18344290b = '\x01';
		}
		aFStack_28[0].Data1 = this->_curMusicGuid.Data1;
		aFStack_28[0].Data2 = this->_curMusicGuid.Data2;
		aFStack_28[0].Data3 = this->_curMusicGuid.Data3;
		aFStack_28[0].Data4 = this->_curMusicGuid.Data4;
		FStack_38.Data1 = iVar3;
		FStack_38.Data2 = iVar4;
		FStack_38.Data3 = iVar5;
		FStack_38.Data4 = iVar6;
		bVar7 = FMOD_GUID__op_Inequality(aFStack_28,&FStack_38);
		if (!bVar7) {
			return;
		}
		AudioMgr__StopMusic(this);
		aFStack_28[0].Data1 = iVar3;
		aFStack_28[0].Data2 = iVar4;
		aFStack_28[0].Data3 = iVar5;
		aFStack_28[0].Data4 = iVar6;
		FVar9 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)aFStack_28);
		this->MusicEvInst.handle = (intptr_t)FVar9.handle;
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&this->MusicEvInst);
		pSVar10 = (System_String_o *)this->_musicTimelineHandle.handle;
		this->_curMusicGuid.Data1 = iVar3;
		this->_curMusicGuid.Data2 = iVar4;
		this->_curMusicGuid.Data3 = iVar5;
		this->_curMusicGuid.Data4 = iVar6;
		pSVar10 = SR__GetString__ICF90(pSVar10);
		FMOD_Studio_EventInstance__setUserData((FMOD_Studio_EventInstance_o)&this->MusicEvInst,(intptr_t)pSVar10);
		FMOD_Studio_EventInstance__setCallback((FMOD_Studio_EventInstance_o)&this->MusicEvInst,this->_musicBeatCallback,0x1800);
		FMOD_Studio_EventInstance__getDescription((FMOD_Studio_EventInstance_o)&this->MusicEvInst,&this->_musicDescCallback);
		pTVar1 = this->MusicTimeline;
		if (pTVar1 != (TimelineInfo_o *)0x0) {
			FMOD_Studio_EventDescription__getLength((FMOD_Studio_EventDescription_o)&this->_musicDescCallback,&pTVar1->SongLengthMs);
			pTVar1 = this->MusicTimeline;
			if (pTVar1 != (TimelineInfo_o *)0x0) {
				pTVar1->ElapsedBeats = 0;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58EB70 Offset: 0x58DF70 VA: 0x18058EB70
	public void PlayMusic(EventReference mus)
	{
		// Ghidra: void AudioMgr__PlayMusic(AudioMgr_o *this, FMODUnity_EventReference_o *mus, MethodInfo *method)
		TimelineInfo_o *pTVar1;
		code *pcVar2;
		int32_t iVar3;
		int32_t iVar4;
		int32_t iVar5;
		bool bVar6;
		FMOD_Studio_EventInstance_o FVar7;
		System_String_o *pSVar8;
		FMOD_GUID_o FStack_28;
		FMOD_GUID_o FStack_18;

		if (DAT_18344290b == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_18344290b = '\x01';
		}
		FStack_28.Data1 = mus->Guid.Data1;
		FStack_28.Data2 = mus->Guid.Data2;
		FStack_28.Data3 = mus->Guid.Data3;
		FStack_28.Data4 = mus->Guid.Data4;
		FStack_18.Data1 = this->_curMusicGuid.Data1;
		FStack_18.Data2 = this->_curMusicGuid.Data2;
		FStack_18.Data3 = this->_curMusicGuid.Data3;
		FStack_18.Data4 = this->_curMusicGuid.Data4;
		bVar6 = FMOD_GUID__op_Inequality(&FStack_18,&FStack_28);
		if (!bVar6) {
			return;
		}
		AudioMgr__StopMusic(this);
		FStack_18.Data1 = mus->Guid.Data1;
		FStack_18.Data2 = mus->Guid.Data2;
		FStack_18.Data3 = mus->Guid.Data3;
		FStack_18.Data4 = mus->Guid.Data4;
		FVar7 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)&FStack_18);
		this->MusicEvInst.handle = (intptr_t)FVar7.handle;
		FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&this->MusicEvInst);
		iVar3 = mus->Guid.Data2;
		iVar4 = mus->Guid.Data3;
		iVar5 = mus->Guid.Data4;
		pSVar8 = (System_String_o *)this->_musicTimelineHandle.handle;
		this->_curMusicGuid.Data1 = mus->Guid.Data1;
		this->_curMusicGuid.Data2 = iVar3;
		this->_curMusicGuid.Data3 = iVar4;
		this->_curMusicGuid.Data4 = iVar5;
		pSVar8 = SR__GetString__ICF90(pSVar8);
		FMOD_Studio_EventInstance__setUserData((FMOD_Studio_EventInstance_o)&this->MusicEvInst,(intptr_t)pSVar8);
		FMOD_Studio_EventInstance__setCallback((FMOD_Studio_EventInstance_o)&this->MusicEvInst,this->_musicBeatCallback,0x1800);
		FMOD_Studio_EventInstance__getDescription((FMOD_Studio_EventInstance_o)&this->MusicEvInst,&this->_musicDescCallback);
		pTVar1 = this->MusicTimeline;
		if (pTVar1 != (TimelineInfo_o *)0x0) {
			FMOD_Studio_EventDescription__getLength((FMOD_Studio_EventDescription_o)&this->_musicDescCallback,&pTVar1->SongLengthMs);
			pTVar1 = this->MusicTimeline;
			if (pTVar1 != (TimelineInfo_o *)0x0) {
				pTVar1->ElapsedBeats = 0;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58DCB0 Offset: 0x58D0B0 VA: 0x18058DCB0
	public void PlayAmbientMusic(string evName)
	{
		// Ghidra: void AudioMgr__PlayAmbientMusic(AudioMgr_o *this, System_String_o *evName, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		bool bVar5;
		FMODUnity_EventReference_o *pFVar6;
		FMOD_Studio_EventInstance_o FVar7;
		intptr_t iStackX_8;
		FMOD_GUID_o FStack_38;
		FMOD_GUID_o aFStack_28 [2];

		if (DAT_18344290c == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_18344290c = '\x01';
		}
		pFVar6 = FMODUnity_RuntimeManager__PathToEventReference((FMODUnity_EventReference_o *)aFStack_28,evName);
		iVar1 = pFVar6->Guid.Data1;
		iVar2 = pFVar6->Guid.Data2;
		iVar3 = pFVar6->Guid.Data3;
		iVar4 = pFVar6->Guid.Data4;
		if (DAT_18344290d == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_18344290d = '\x01';
		}
		aFStack_28[0].Data1 = this->_curAmbMusicGuid.Data1;
		aFStack_28[0].Data2 = this->_curAmbMusicGuid.Data2;
		aFStack_28[0].Data3 = this->_curAmbMusicGuid.Data3;
		aFStack_28[0].Data4 = this->_curAmbMusicGuid.Data4;
		FStack_38.Data1 = iVar1;
		FStack_38.Data2 = iVar2;
		FStack_38.Data3 = iVar3;
		FStack_38.Data4 = iVar4;
		bVar5 = FMOD_GUID__op_Inequality(aFStack_28,&FStack_38);
		if (bVar5) {
			iStackX_8 = this->AmbEvInst.handle;
			bVar5 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
			if (bVar5) {
				FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
				FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
			}
			aFStack_28[0].Data1 = iVar1;
			aFStack_28[0].Data2 = iVar2;
			aFStack_28[0].Data3 = iVar3;
			aFStack_28[0].Data4 = iVar4;
			FVar7 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)aFStack_28);
			this->AmbEvInst.handle = (intptr_t)FVar7.handle;
			FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&this->AmbEvInst);
			this->_curAmbMusicGuid.Data1 = iVar1;
			this->_curAmbMusicGuid.Data2 = iVar2;
			this->_curAmbMusicGuid.Data3 = iVar3;
			this->_curAmbMusicGuid.Data4 = iVar4;
		}
		return;
	}

	// RVA: 0x58DDE0 Offset: 0x58D1E0 VA: 0x18058DDE0
	public void PlayAmbientMusic(EventReference mus)
	{
		// Ghidra: void AudioMgr__PlayAmbientMusic(AudioMgr_o *this, FMODUnity_EventReference_o *mus, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		bool bVar4;
		FMOD_Studio_EventInstance_o FVar5;
		intptr_t iStackX_8;
		FMOD_GUID_o FStack_28;
		FMOD_GUID_o FStack_18;

		if (DAT_18344290d == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_18344290d = '\x01';
		}
		FStack_28.Data1 = mus->Guid.Data1;
		FStack_28.Data2 = mus->Guid.Data2;
		FStack_28.Data3 = mus->Guid.Data3;
		FStack_28.Data4 = mus->Guid.Data4;
		FStack_18.Data1 = this->_curAmbMusicGuid.Data1;
		FStack_18.Data2 = this->_curAmbMusicGuid.Data2;
		FStack_18.Data3 = this->_curAmbMusicGuid.Data3;
		FStack_18.Data4 = this->_curAmbMusicGuid.Data4;
		bVar4 = FMOD_GUID__op_Inequality(&FStack_18,&FStack_28);
		if (bVar4) {
			iStackX_8 = this->AmbEvInst.handle;
			bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
			if (bVar4) {
				FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
				FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
			}
			FStack_18.Data1 = mus->Guid.Data1;
			FStack_18.Data2 = mus->Guid.Data2;
			FStack_18.Data3 = mus->Guid.Data3;
			FStack_18.Data4 = mus->Guid.Data4;
			FVar5 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)&FStack_18);
			this->AmbEvInst.handle = (intptr_t)FVar5.handle;
			FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&this->AmbEvInst);
			iVar1 = mus->Guid.Data2;
			iVar2 = mus->Guid.Data3;
			iVar3 = mus->Guid.Data4;
			this->_curAmbMusicGuid.Data1 = mus->Guid.Data1;
			this->_curAmbMusicGuid.Data2 = iVar1;
			this->_curAmbMusicGuid.Data3 = iVar2;
			this->_curAmbMusicGuid.Data4 = iVar3;
		}
		return;
	}

	// RVA: 0x58F380 Offset: 0x58E780 VA: 0x18058F380
	public void StopAmbientMusic()
	{
		// Ghidra: void AudioMgr__StopAmbience__ICF2(AudioMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;
		intptr_t iStackX_8;

		iStackX_8 = this->AmbEvInst.handle;
		bVar1 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
		if (bVar1) {
			FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
			FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
		}
		return;
	}

	// RVA: 0x58F400 Offset: 0x58E800 VA: 0x18058F400
	public void StopMusic()
	{
		// Ghidra: void AudioMgr__StopMusic(AudioMgr_o *this, MethodInfo *method)
		bool bVar1;
		intptr_t iStackX_8;

		bVar1 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->MusicEvInst);
		if (bVar1) {
			FMOD_Studio_EventInstance__setCallback((FMOD_Studio_EventInstance_o)&this->MusicEvInst,(FMOD_Studio_EVENT_CALLBACK_o *)0x0,0xffffffff);
			FMOD_Studio_EventInstance__setUserData((FMOD_Studio_EventInstance_o)&this->MusicEvInst,0);
		}
		iStackX_8 = this->MusicEvInst.handle;
		bVar1 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
		if (bVar1) {
			FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
			FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
		}
		this->_curMusicGuid.fields = (FMOD_GUID_Fields)ZEXT816(0);
		if (this->_curMusicFade != (UnityEngine_Coroutine_o *)0x0) {
			UnityEngine_MonoBehaviour__StopCoroutine((UnityEngine_MonoBehaviour_o *)this,this->_curMusicFade);
			return;
		}
		return;
	}

	// RVA: 0x58CAB0 Offset: 0x58BEB0 VA: 0x18058CAB0
	public void FadeOutMusic(float secs)
	{
		// Ghidra: void AudioMgr__FadeOutMusic(AudioMgr_o *this, float secs, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		UnityEngine_Coroutine_o *pUVar4;
		uint uVar5;

		if (this->_curMusicFade != (UnityEngine_Coroutine_o *)0x0) {
			UnityEngine_MonoBehaviour__StopCoroutine((UnityEngine_MonoBehaviour_o *)this,this->_curMusicFade);
		}
		if (DAT_18344290e == '\0') {
			FUN_1802b54c0(&AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
			DAT_18344290e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		*(float *)&msg[2].klass = secs;
		pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)this,(System_Collections_IEnumerator_o *)msg);
		this->_curMusicFade = pUVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->_curMusicFade >> 0xc);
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

	[IteratorStateMachine(typeof(AudioMgr.<_FadeOutMusic>d__79))]
	// RVA: 0x58F650 Offset: 0x58EA50 VA: 0x18058F650
	private IEnumerator _FadeOutMusic(float secs)
	{
		// Ghidra: System_Collections_IEnumerator_o * AudioMgr___FadeOutMusic(AudioMgr_o *this, float secs, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344290e == '\0') {
			FUN_1802b54c0(&AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
			DAT_18344290e = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(AudioMgr_<_FadeOutMusic>d__79_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		*(float *)&msg[2].klass = secs;
		return (System_Collections_IEnumerator_o *)msg;
	}

	[MonoPInvokeCallback(typeof(EVENT_CALLBACK))]
	// RVA: 0x58C5D0 Offset: 0x58B9D0 VA: 0x18058C5D0
	private static RESULT BeatEventCallback(EVENT_CALLBACK_TYPE type, IntPtr instancePtr, IntPtr parameterPtr)
	{
		// Ghidra: int32_t AudioMgr__BeatEventCallback(uint32_t type, intptr_t instancePtr, intptr_t parameterPtr, MethodInfo *method)
		Il2CppType *pIVar1;
		byte bVar2;
		Il2CppClass *pIVar3;
		AudioMgr_o *pAVar4;
		code *pcVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		Il2CppType *handle;
		int32_t iVar8;
		System_Runtime_InteropServices_GCHandle_o name;
		System_String_c *pSVar9;
		System_String_o *pSVar10;
		System_Type_o *pSVar11;
		Il2CppObject *pIVar12;
		System_Enum_c **ppSVar13;
		undefined4 *puVar14;
		undefined8 uVar15;
		System_InvalidOperationException_o *this;
		System_String_c *pSVar16;
		longlong lStackX_10;
		intptr_t iStack_28;
		System_Enum_o SStack_20;
		int32_t iStack_10;

		if (DAT_18344290f == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&System_Runtime_InteropServices_Marshal_TypeInfo);
			FUN_1802b54c0(&FMOD_RESULT_TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_TIMELINE_BEAT_PROPERTIES_var);
			FUN_1802b54c0(&FMOD_Studio_TIMELINE_BEAT_PROPERTIES_TypeInfo);
			FUN_1802b54c0(&FMOD_Studio_TIMELINE_MARKER_PROPERTIES_var);
			FUN_1802b54c0(&FMOD_Studio_TIMELINE_MARKER_PROPERTIES_TypeInfo);
			FUN_1802b54c0(&TimelineInfo_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2319/*"Timeline Callback error: "*/);
			DAT_18344290f = '\x01';
		}
		lStackX_10 = 0;
		iStack_28 = instancePtr;
		iStack_10 = FMOD_Studio_EventInstance__getUserData((FMOD_Studio_EventInstance_o)&iStack_28,&lStackX_10);
		if (iStack_10 == 0) {
			if (lStackX_10 != 0) {
				name = System_Runtime_InteropServices_GCHandle__FromIntPtr__ICF2(lStackX_10);
				if (name.handle == 0) {
					uVar15 = thunk_FUN_1802c04e0(&System_InvalidOperationException_TypeInfo);
					this = (System_InvalidOperationException_o *)thunk_FUN_1802f0450(uVar15);
					pSVar10 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_4342/*"Handle is not allocated"*/);
					System_InvalidOperationException___ctor(this,pSVar10);
					uVar15 = thunk_FUN_1802c04e0(&Method_System_Runtime_InteropServices_GCHandle_get_Target__);
					FUN_1802b56d0(this,uVar15);
					pcVar5 = (code *)swi(3);
					iVar8 = (*pcVar5)();
					return iVar8;
				}
				if (((ulonglong)name.handle & 1) == 0) {
					pSVar10 = SR__GetString__ICF90((System_String_o *)name.handle);
					pSVar9 = pSVar10->klass;
				}
				else {
					pSVar9 = (System_String_c *)System_Runtime_InteropServices_GCHandle__GetTarget((intptr_t)name.handle);
				}
				handle = FMOD_Studio_TIMELINE_MARKER_PROPERTIES_var;
				pIVar1 = FMOD_Studio_TIMELINE_BEAT_PROPERTIES_var;
				pSVar16 = (System_String_c *)0x0;
				if (pSVar9 != (System_String_c *)0x0) {
					pIVar3 = (Il2CppClass *)(pSVar9->_1).image;
					bVar2 = (TimelineInfo_TypeInfo->_2).naturalAligment;
					if (((pIVar3->_2).naturalAligment < bVar2) || (pSVar16 = pSVar9,(pIVar3->_2).typeHierarchy[(ulonglong)bVar2 - 1] != (Il2CppClass *)TimelineInfo_TypeInfo)) {
						FUN_1802b4830(pSVar9);
						pcVar5 = (code *)swi(3);
						iVar8 = (*pcVar5)();
						return iVar8;
					}
				}
				if (type == 0x800) {
					if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
						il2cpp_runtime_class_init();
					}
					pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)handle);
					pIVar12 = System_Runtime_InteropServices_Marshal__PtrToStructure(parameterPtr,pSVar11);
					if (pIVar12 != (Il2CppObject *)0x0) {
						if ((pIVar12->klass->_1).element_class != (FMOD_Studio_TIMELINE_MARKER_PROPERTIES_TypeInfo->_1).element_class) {
							FUN_1802b4830(pIVar12,FMOD_Studio_TIMELINE_MARKER_PROPERTIES_TypeInfo);
							pcVar5 = (code *)swi(3);
							iVar8 = (*pcVar5)();
							return iVar8;
						}
						ppSVar13 = (System_Enum_c **)il2cpp_object_unbox();
						SStack_20.klass = *ppSVar13;
						SStack_20.monitor = ppSVar13[1];
						if (pSVar16 != (System_String_c *)0x0) {
							*(System_Enum_c **)&(pSVar16->_1).byval_arg.bits = SStack_20.klass;
							return 0;
						}
					}
				}
				else {
					if (type != 0x1000) {
						return 0;
					}
					if (*(int *)(_DAT_183458160 + 0xe4) == 0) {
						il2cpp_runtime_class_init();
					}
					pSVar11 = System_Type__GetTypeFromHandle((System_RuntimeTypeHandle_o)pIVar1);
					pIVar12 = System_Runtime_InteropServices_Marshal__PtrToStructure(parameterPtr,pSVar11);
					if (pIVar12 != (Il2CppObject *)0x0) {
						if ((pIVar12->klass->_1).element_class != (FMOD_Studio_TIMELINE_BEAT_PROPERTIES_TypeInfo->_1).element_class) {
							FUN_1802b4830(pIVar12,FMOD_Studio_TIMELINE_BEAT_PROPERTIES_TypeInfo);
							pcVar5 = (code *)swi(3);
							iVar8 = (*pcVar5)();
							return iVar8;
						}
						puVar14 = (undefined4 *)il2cpp_object_unbox();
						uVar6 = puVar14[1];
						uVar7 = puVar14[3];
						if (pSVar16 != (System_String_c *)0x0) {
							*(undefined4 *)((longlong)&(pSVar16->_1).name + 4) = *puVar14;
							*(undefined4 *)&(pSVar16->_1).name = uVar6;
							*(undefined4 *)&(pSVar16->_1).namespaze = uVar7;
							pIVar1 = &(pSVar16->_1).this_arg;
							*(int *)&pIVar1->data = *(int *)&pIVar1->data + 1;
							pAVar4 = AudioMgr_TypeInfo->static_fields->I;
							if (pAVar4 != (AudioMgr_o *)0x0) {
								pAVar4->_isBeatCallbackDirty = true;
								return 0;
							}
						}
					}
				}
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				iVar8 = (*pcVar5)();
				return iVar8;
			}
		}
		else {
			SStack_20.klass = (System_Enum_c *)FMOD_RESULT_TypeInfo;
			SStack_20.monitor = (void *)0xffffffffffffffff;
			pSVar10 = System_Enum__ToString(&SStack_20);
			pSVar10 = System_String__Concat("Timeline Callback error: ",pSVar10);
			UnityEngine_Debug__LogError((Il2CppObject *)pSVar10);
		}
		return 0;
	}

	// RVA: 0x58DB80 Offset: 0x58CF80 VA: 0x18058DB80
	public void PlayAmbience(string ambName)
	{
		// Ghidra: void AudioMgr__PlayAmbience(AudioMgr_o *this, System_String_o *ambName, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		int32_t iVar4;
		bool bVar5;
		FMODUnity_EventReference_o *pFVar6;
		FMOD_Studio_EventInstance_o FVar7;
		intptr_t iStackX_8;
		FMOD_GUID_o FStack_38;
		FMOD_GUID_o aFStack_28 [2];

		if (DAT_183442910 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442910 = '\x01';
		}
		pFVar6 = FMODUnity_RuntimeManager__PathToEventReference((FMODUnity_EventReference_o *)aFStack_28,ambName);
		iVar1 = pFVar6->Guid.Data1;
		iVar2 = pFVar6->Guid.Data2;
		iVar3 = pFVar6->Guid.Data3;
		iVar4 = pFVar6->Guid.Data4;
		if (DAT_183442911 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442911 = '\x01';
		}
		aFStack_28[0].Data1 = this->_curAmbGuid.Data1;
		aFStack_28[0].Data2 = this->_curAmbGuid.Data2;
		aFStack_28[0].Data3 = this->_curAmbGuid.Data3;
		aFStack_28[0].Data4 = this->_curAmbGuid.Data4;
		FStack_38.Data1 = iVar1;
		FStack_38.Data2 = iVar2;
		FStack_38.Data3 = iVar3;
		FStack_38.Data4 = iVar4;
		bVar5 = FMOD_GUID__op_Inequality(aFStack_28,&FStack_38);
		if (bVar5) {
			iStackX_8 = this->AmbEvInst.handle;
			bVar5 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
			if (bVar5) {
				FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
				FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
			}
			aFStack_28[0].Data1 = iVar1;
			aFStack_28[0].Data2 = iVar2;
			aFStack_28[0].Data3 = iVar3;
			aFStack_28[0].Data4 = iVar4;
			FVar7 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)aFStack_28);
			this->AmbEvInst.handle = (intptr_t)FVar7.handle;
			FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&this->AmbEvInst);
			this->_curAmbGuid.Data1 = iVar1;
			this->_curAmbGuid.Data2 = iVar2;
			this->_curAmbGuid.Data3 = iVar3;
			this->_curAmbGuid.Data4 = iVar4;
		}
		return;
	}

	// RVA: 0x58DAA0 Offset: 0x58CEA0 VA: 0x18058DAA0
	public void PlayAmbience(EventReference amb)
	{
		// Ghidra: void AudioMgr__PlayAmbience(AudioMgr_o *this, FMODUnity_EventReference_o *amb, MethodInfo *method)
		int32_t iVar1;
		int32_t iVar2;
		int32_t iVar3;
		bool bVar4;
		FMOD_Studio_EventInstance_o FVar5;
		intptr_t iStackX_8;
		FMOD_GUID_o FStack_28;
		FMOD_GUID_o FStack_18;

		if (DAT_183442911 == '\0') {
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			DAT_183442911 = '\x01';
		}
		FStack_28.Data1 = amb->Guid.Data1;
		FStack_28.Data2 = amb->Guid.Data2;
		FStack_28.Data3 = amb->Guid.Data3;
		FStack_28.Data4 = amb->Guid.Data4;
		FStack_18.Data1 = this->_curAmbGuid.Data1;
		FStack_18.Data2 = this->_curAmbGuid.Data2;
		FStack_18.Data3 = this->_curAmbGuid.Data3;
		FStack_18.Data4 = this->_curAmbGuid.Data4;
		bVar4 = FMOD_GUID__op_Inequality(&FStack_18,&FStack_28);
		if (bVar4) {
			iStackX_8 = this->AmbEvInst.handle;
			bVar4 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
			if (bVar4) {
				FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
				FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
			}
			FStack_18.Data1 = amb->Guid.Data1;
			FStack_18.Data2 = amb->Guid.Data2;
			FStack_18.Data3 = amb->Guid.Data3;
			FStack_18.Data4 = amb->Guid.Data4;
			FVar5 = FMODUnity_RuntimeManager__CreateInstance((FMODUnity_EventReference_o *)&FStack_18);
			this->AmbEvInst.handle = (intptr_t)FVar5.handle;
			FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)&this->AmbEvInst);
			iVar1 = amb->Guid.Data2;
			iVar2 = amb->Guid.Data3;
			iVar3 = amb->Guid.Data4;
			this->_curAmbGuid.Data1 = amb->Guid.Data1;
			this->_curAmbGuid.Data2 = iVar1;
			this->_curAmbGuid.Data3 = iVar2;
			this->_curAmbGuid.Data4 = iVar3;
		}
		return;
	}

	// RVA: 0x58F380 Offset: 0x58E780 VA: 0x18058F380
	public void StopAmbience()
	{
		// Ghidra: void AudioMgr__StopAmbience__ICF2(AudioMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		bool bVar1;
		intptr_t iStackX_8;

		iStackX_8 = this->AmbEvInst.handle;
		bVar1 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&iStackX_8);
		if (bVar1) {
			FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&iStackX_8,0);
			FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&iStackX_8);
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnGameSpeedChanged()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x58EE50 Offset: 0x58E250 VA: 0x18058EE50
	public void PlaySnapshot(AudioSnapshotType t)
	{
		// Ghidra: void AudioMgr__PlaySnapshot(AudioMgr_o *this, int32_t t, MethodInfo *method)
		FMOD_Studio_EventInstance_array *pFVar1;
		code *pcVar2;
		bool bVar3;

		pFVar1 = this->_snapshots;
		if (pFVar1 != (FMOD_Studio_EventInstance_array *)0x0) {
			if (*(uint *)&pFVar1->max_length <= (uint)t) {
	LAB_18058eeb5:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t));
			if (bVar3) {
				pFVar1 = this->_snapshots;
				if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18058eeaf;
				if (*(uint *)&pFVar1->max_length <= (uint)t) goto LAB_18058eeb5;
				FMOD_Studio_EventInstance__start((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t));
			}
			return;
		}
	LAB_18058eeaf:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58F4B0 Offset: 0x58E8B0 VA: 0x18058F4B0
	public void StopSnapshot(AudioSnapshotType t)
	{
		// Ghidra: void AudioMgr__StopSnapshot(AudioMgr_o *this, int32_t t, MethodInfo *method)
		FMOD_Studio_EventInstance_array *pFVar1;
		code *pcVar2;
		bool bVar3;

		pFVar1 = this->_snapshots;
		if (pFVar1 != (FMOD_Studio_EventInstance_array *)0x0) {
			if (*(uint *)&pFVar1->max_length <= (uint)t) {
	LAB_18058f518:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t));
			if (bVar3) {
				pFVar1 = this->_snapshots;
				if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) goto LAB_18058f512;
				if (*(uint *)&pFVar1->max_length <= (uint)t) goto LAB_18058f518;
				FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + t),0);
			}
			return;
		}
	LAB_18058f512:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58F2E0 Offset: 0x58E6E0 VA: 0x18058F2E0
	public void StopAllSnapshots()
	{
		// Ghidra: void AudioMgr__StopAllSnapshots(AudioMgr_o *this, MethodInfo *method)
		FMOD_Studio_EventInstance_array *pFVar1;
		code *pcVar2;
		bool bVar3;
		uint uVar4;

		uVar4 = 0;
		pFVar1 = this->_snapshots;
		while (pFVar1 != (FMOD_Studio_EventInstance_array *)0x0) {
			if (*(int *)&pFVar1->max_length <= (int)uVar4) {
				return;
			}
			pFVar1 = this->_snapshots;
			if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) break;
			if (*(uint *)&pFVar1->max_length <= uVar4) {
	LAB_18058f375:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + (int)uVar4));
			if (bVar3) {
				pFVar1 = this->_snapshots;
				if (pFVar1 == (FMOD_Studio_EventInstance_array *)0x0) break;
				if (*(uint *)&pFVar1->max_length <= uVar4) goto LAB_18058f375;
				FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)(pFVar1->m_Items + (int)uVar4),0);
			}
			uVar4 = uVar4 + 1;
			pFVar1 = this->_snapshots;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x58FFE0 Offset: 0x58F3E0 VA: 0x18058FFE0
	public void .ctor()
	{
		// Ghidra: void AudioMgr___ctor(AudioMgr_o *this, MethodInfo *method)
		UnityEngine_Vector2_array *pUVar1;

		if (DAT_183442912 == '\0') {
			FUN_1802b54c0(&UnityEngine_Vector2___TypeInfo);
			DAT_183442912 = '\x01';
		}
		pUVar1 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,5);
		this->_recentMinSpatializedPos = pUVar1;
		thunk_FUN_180331db0(&this->_recentMinSpatializedPos,pUVar1);
		pUVar1 = (UnityEngine_Vector2_array *)FUN_1802b4870(UnityEngine_Vector2___TypeInfo,5);
		this->_recentMaxSpatializedPos = pUVar1;
		thunk_FUN_180331db0(&this->_recentMaxSpatializedPos);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x58F740 Offset: 0x58EB40 VA: 0x18058F740
	private static void .cctor()
	{
		// Ghidra: void AudioMgr___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		code *pcVar4;
		System_String_array *pSVar5;
		System_String_array_array *pSVar6;
		uint uVar7;

		if (DAT_183442913 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&string_____TypeInfo);
			FUN_1802b54c0(&string___TypeInfo);
			FUN_1802b54c0(&StringLiteral_2099/*"bus:/SFX/Enemy/Enemy Ranged Shot"*/);
			FUN_1802b54c0(&StringLiteral_2045/*"bus:/SFX/Boss/Boss Deaths"*/);
			FUN_1802b54c0(&StringLiteral_2111/*"bus:/SFX/Harvest/Harvest Important"*/);
			FUN_1802b54c0(&StringLiteral_2117/*"bus:/SFX/Harvest/Harvest Unimportant"*/);
			FUN_1802b54c0(&StringLiteral_2081/*"bus:/SFX/Enemy/Enemy Hit Vox"*/);
			FUN_1802b54c0(&StringLiteral_2129/*"bus:/SFX/Player/Player General"*/);
			FUN_1802b54c0(&StringLiteral_2069/*"bus:/SFX/Enemy/Enemy Breaking"*/);
			FUN_1802b54c0(&StringLiteral_2141/*"bus:/SFX/Player/Player Pickups"*/);
			FUN_1802b54c0(&StringLiteral_2075/*"bus:/SFX/Enemy/Enemy Chant Vox"*/);
			FUN_1802b54c0(&StringLiteral_2147/*"bus:/SFX/UI"*/);
			FUN_1802b54c0(&StringLiteral_2093/*"bus:/SFX/Enemy/Enemy Misc"*/);
			FUN_1802b54c0(&StringLiteral_2033/*"bus:/SFX/Boss/Boss Attacks"*/);
			FUN_1802b54c0(&StringLiteral_2039/*"bus:/SFX/Boss/Boss Constant"*/);
			FUN_1802b54c0(&StringLiteral_2057/*"bus:/SFX/Boss/Boss Hits"*/);
			FUN_1802b54c0(&StringLiteral_2021/*"bus:/SFX/Ball/Ball Special"*/);
			FUN_1802b54c0(&StringLiteral_8797/*"snapshot:/harvest"*/);
			FUN_1802b54c0(&StringLiteral_14877/*"vca:/Music"*/);
			FUN_1802b54c0(&StringLiteral_2123/*"bus:/SFX/Player/Player Actions"*/);
			FUN_1802b54c0(&StringLiteral_1997/*"bus:/Ambience"*/);
			FUN_1802b54c0(&StringLiteral_2087/*"bus:/SFX/Enemy/Enemy Low Priority"*/);
			FUN_1802b54c0(&StringLiteral_2135/*"bus:/SFX/Player/Player Important"*/);
			FUN_1802b54c0(&StringLiteral_2015/*"bus:/SFX/Ball/Ball Basic"*/);
			FUN_1802b54c0(&StringLiteral_2027/*"bus:/SFX/Base"*/);
			FUN_1802b54c0(&StringLiteral_2009/*"bus:/SFX"*/);
			FUN_1802b54c0(&StringLiteral_2051/*"bus:/SFX/Boss/Boss Entry"*/);
			FUN_1802b54c0(&StringLiteral_2003/*"bus:/Music"*/);
			FUN_1802b54c0(&StringLiteral_2063/*"bus:/SFX/Enemy/Enemy Attack Hits"*/);
			FUN_1802b54c0(&StringLiteral_14884/*"vca:/SFX"*/);
			FUN_1802b54c0(&StringLiteral_2105/*"bus:/SFX/Enemy/Enemy Warn"*/);
			DAT_183442913 = '\x01';
		}
		pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,3);
		if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
		if (*(int *)&pSVar5->max_length != 0) {
			pSVar5->m_Items[0] = "bus:/SFX";
			thunk_FUN_180331db0(pSVar5->m_Items);
			if (1 < *(uint *)&pSVar5->max_length) {
				pSVar5->m_Items[1] = "bus:/Music";
				thunk_FUN_180331db0(pSVar5->m_Items + 1);
				if (2 < *(uint *)&pSVar5->max_length) {
					pSVar5->m_Items[2] = "bus:/Ambience";
					thunk_FUN_180331db0(pSVar5->m_Items + 2);
					AudioMgr_TypeInfo->static_fields->kMainBusNames = pSVar5;
					thunk_FUN_180331db0(&AudioMgr_TypeInfo->static_fields->kMainBusNames,pSVar5);
					pSVar6 = (System_String_array_array *)FUN_1802b4870(string_____TypeInfo,0xb);
					pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
					if (pSVar5 == (System_String_array *)0x0) {
	LAB_18058ffc8:
						FUN_1802b5710();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					if (*(int *)&pSVar5->max_length != 0) {
						pSVar5->m_Items[0] = "bus:/SFX/UI";
						thunk_FUN_180331db0(pSVar5->m_Items);
						if (pSVar6 == (System_String_array_array *)0x0) goto LAB_18058ffc8;
						if (*(int *)&pSVar6->max_length != 0) {
							pSVar6->m_Items[0] = pSVar5;
							thunk_FUN_180331db0(pSVar6->m_Items,pSVar5);
							pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
							if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
							if (*(int *)&pSVar5->max_length != 0) {
								pSVar5->m_Items[0] = "bus:/SFX/Ball/Ball Special";
								thunk_FUN_180331db0(pSVar5->m_Items);
								if (1 < *(uint *)&pSVar6->max_length) {
									pSVar6->m_Items[1] = pSVar5;
									thunk_FUN_180331db0(pSVar6->m_Items + 1,pSVar5);
									pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
									if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
									if (*(int *)&pSVar5->max_length != 0) {
										pSVar5->m_Items[0] = "bus:/SFX/Ball/Ball Basic";
										thunk_FUN_180331db0(pSVar5->m_Items);
										if (2 < *(uint *)&pSVar6->max_length) {
											pSVar6->m_Items[2] = pSVar5;
											thunk_FUN_180331db0(pSVar6->m_Items + 2,pSVar5);
											pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
											if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
											if (*(int *)&pSVar5->max_length != 0) {
												pSVar5->m_Items[0] = "bus:/SFX/Boss/Boss Attacks";
												thunk_FUN_180331db0(pSVar5->m_Items);
												if (1 < *(uint *)&pSVar5->max_length) {
													pSVar5->m_Items[1] = "bus:/SFX/Boss/Boss Constant";
													thunk_FUN_180331db0(pSVar5->m_Items + 1);
													if (2 < *(uint *)&pSVar5->max_length) {
														pSVar5->m_Items[2] = "bus:/SFX/Boss/Boss Deaths";
														thunk_FUN_180331db0(pSVar5->m_Items + 2);
														if (3 < *(uint *)&pSVar5->max_length) {
															pSVar5->m_Items[3] = "bus:/SFX/Boss/Boss Entry";
															thunk_FUN_180331db0(pSVar5->m_Items + 3);
															if (4 < *(uint *)&pSVar5->max_length) {
																pSVar5->m_Items[4] = "bus:/SFX/Boss/Boss Hits";
																thunk_FUN_180331db0(pSVar5->m_Items + 4);
																if (3 < *(uint *)&pSVar6->max_length) {
																	pSVar6->m_Items[3] = pSVar5;
																	thunk_FUN_180331db0(pSVar6->m_Items + 3,pSVar5);
																	pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
																	if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																	if (*(int *)&pSVar5->max_length != 0) {
																		pSVar5->m_Items[0] = "bus:/SFX/Enemy/Enemy Chant Vox";
																		thunk_FUN_180331db0(pSVar5->m_Items);
																		if (1 < *(uint *)&pSVar5->max_length) {
																			pSVar5->m_Items[1] = "bus:/SFX/Enemy/Enemy Hit Vox";
																			thunk_FUN_180331db0(pSVar5->m_Items + 1);
																			if (4 < *(uint *)&pSVar6->max_length) {
																				pSVar6->m_Items[4] = pSVar5;
																				thunk_FUN_180331db0(pSVar6->m_Items + 4,pSVar5);
																				pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,5);
																				if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																				if (*(int *)&pSVar5->max_length != 0) {
																					pSVar5->m_Items[0] = "bus:/SFX/Enemy/Enemy Breaking";
																					thunk_FUN_180331db0(pSVar5->m_Items);
																					if (1 < *(uint *)&pSVar5->max_length) {
																						pSVar5->m_Items[1] = "bus:/SFX/Enemy/Enemy Low Priority";
																						thunk_FUN_180331db0(pSVar5->m_Items + 1);
																						if (2 < *(uint *)&pSVar5->max_length) {
																							pSVar5->m_Items[2] = "bus:/SFX/Enemy/Enemy Misc";
																							thunk_FUN_180331db0(pSVar5->m_Items + 2);
																							if (3 < *(uint *)&pSVar5->max_length) {
																								pSVar5->m_Items[3] = "bus:/SFX/Enemy/Enemy Ranged Shot";
																								thunk_FUN_180331db0(pSVar5->m_Items + 3);
																								if (4 < *(uint *)&pSVar5->max_length) {
																									pSVar5->m_Items[4] = "bus:/SFX/Enemy/Enemy Warn";
																									thunk_FUN_180331db0(pSVar5->m_Items + 4);
																									if (5 < *(uint *)&pSVar6->max_length) {
																										pSVar6->m_Items[5] = pSVar5;
																										thunk_FUN_180331db0(pSVar6->m_Items + 5,pSVar5);
																										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
																										if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																										if (*(int *)&pSVar5->max_length != 0) {
																											pSVar5->m_Items[0] = "bus:/SFX/Player/Player Pickups";
																											thunk_FUN_180331db0(pSVar5->m_Items);
																											if (1 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[1] = "bus:/SFX/Player/Player Important";
																												thunk_FUN_180331db0(pSVar5->m_Items + 1);
																												if (6 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[6] = pSVar5;
																													thunk_FUN_180331db0(pSVar6->m_Items + 6,pSVar5);
																													pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
																													if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																													if (*(int *)&pSVar5->max_length != 0) {
																														pSVar5->m_Items[0] = "bus:/SFX/Player/Player Actions";
																														thunk_FUN_180331db0(pSVar5->m_Items);
																														if (7 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[7] = pSVar5;
																															thunk_FUN_180331db0(pSVar6->m_Items + 7,pSVar5);
																															pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
																															if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																															if (*(int *)&pSVar5->max_length != 0) {
																																pSVar5->m_Items[0] = "bus:/SFX/Player/Player General";
																																thunk_FUN_180331db0(pSVar5->m_Items);
																																if (1 < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[1] = "bus:/SFX/Enemy/Enemy Attack Hits";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 1);
																																	if (8 < *(uint *)&pSVar6->max_length) {
																																		pSVar6->m_Items[8] = pSVar5;
																																		thunk_FUN_180331db0(pSVar6->m_Items + 8,pSVar5);
																										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
																										if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																										if (*(int *)&pSVar5->max_length != 0) {
																											pSVar5->m_Items[0] = "bus:/SFX/Harvest/Harvest Important";
																											thunk_FUN_180331db0(pSVar5->m_Items);
																											if (1 < *(uint *)&pSVar5->max_length) {
																												pSVar5->m_Items[1] = "bus:/SFX/Harvest/Harvest Unimportant";
																												thunk_FUN_180331db0(pSVar5->m_Items + 1);
																												if (9 < *(uint *)&pSVar6->max_length) {
																													pSVar6->m_Items[9] = pSVar5;
																													thunk_FUN_180331db0(pSVar6->m_Items + 9,pSVar5);
																													pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
																													if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																													if (*(int *)&pSVar5->max_length != 0) {
																														pSVar5->m_Items[0] = "bus:/SFX/Base";
																														thunk_FUN_180331db0(pSVar5->m_Items);
																														if (10 < *(uint *)&pSVar6->max_length) {
																															pSVar6->m_Items[10] = pSVar5;
																															thunk_FUN_180331db0(pSVar6->m_Items + 10,pSVar5);
																															AudioMgr_TypeInfo->static_fields->kSFXBusNames = pSVar6;
																															thunk_FUN_180331db0(&AudioMgr_TypeInfo->static_fields->kSFXBusNames,pSVar6);
																															pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,2);
																															if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																															if (*(int *)&pSVar5->max_length != 0) {
																																pSVar5->m_Items[0] = "vca:/SFX";
																																thunk_FUN_180331db0(pSVar5->m_Items);
																																if (1 < *(uint *)&pSVar5->max_length) {
																																	pSVar5->m_Items[1] = "vca:/Music";
																																	thunk_FUN_180331db0(pSVar5->m_Items + 1);
																																	AudioMgr_TypeInfo->static_fields->kVCANames = pSVar5;
																																	thunk_FUN_180331db0(&AudioMgr_TypeInfo->static_fields->kVCANames,pSVar5);
																										pSVar5 = (System_String_array *)FUN_1802b4870(string___TypeInfo,1);
																										if (pSVar5 == (System_String_array *)0x0) goto LAB_18058ffc8;
																										if (*(int *)&pSVar5->max_length != 0) {
																											pSVar5->m_Items[0] = "snapshot:/harvest";
																											thunk_FUN_180331db0(pSVar5->m_Items);
																											AudioMgr_TypeInfo->static_fields->kSnapshotNames = pSVar5;
																											if (_DAT_183459b48 != 0) {
																												uVar7 = (uint)((ulonglong) &AudioMgr_TypeInfo->static_fields->kSnapshotNames >> 0xc);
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
								}
							}
						}
					}
				}
			}
		}
		FUN_1802b5700();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class AudioMgr.<_FadeOutEventInst>d__67 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 224
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public EventInstance evInst; // 0x20
	private float <startTime>5__2; // 0x28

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

	// RVA: 0x59C0B0 Offset: 0x59B4B0 VA: 0x18059C0B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AudioMgr_<_FadeOutEventInst>d__67__MoveNext(AudioMgr___FadeOutEventInst_d__67_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		bool bVar3;
		float fVar4;
		float fVar5;

		iVar2 = this->__1__state;
		if (iVar2 == 0) {
			this->__1__state = -1;
			fVar4 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar4;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar4 = UnityEngine_Time__get_time();
		if ((fVar4 - this->_startTime_5__2 < this->len) && (bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->evInst),bVar3)) {
			fVar5 = UnityEngine_Time__get_time();
			fVar4 = this->_startTime_5__2;
			fVar1 = this->len;
			bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->evInst);
			if (bVar3) {
				FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&this->evInst,1.0 - (fVar5 - fVar4) / fVar1);
			}
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		bVar3 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->evInst);
		if (bVar3) {
			FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&this->evInst,0);
			FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&this->evInst);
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
	// RVA: 0x59C190 Offset: 0x59B590 VA: 0x18059C190 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AudioMgr_<_FadeOutEventInst>d__67__System_Collections_IEnumerator_Reset(AudioMgr___FadeOutEventInst_d__67_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AudioMgr_<_FadeOutEventInst>d__67_System_Collections_IEnumerator_Reset__);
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
private sealed class AudioMgr.<_FadeOutEventInstCoroutine>d__69 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 225
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public float len; // 0x20
	public EventInstance evInst; // 0x28
	private float <startTime>5__2; // 0x30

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

	// RVA: 0x59BFA0 Offset: 0x59B3A0 VA: 0x18059BFA0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AudioMgr_<_FadeOutEventInstCoroutine>d__69__MoveNext(AudioMgr___FadeOutEventInstCoroutine_d__69_o *this, MethodInfo *method)
		int iVar1;
		bool bVar2;
		float fVar3;

		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar3 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar3;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar3 = UnityEngine_Time__get_time();
		if ((fVar3 - this->_startTime_5__2 < this->len) && (bVar2 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->evInst),bVar2)) {
			fVar3 = UnityEngine_Time__get_time();
			FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&this->evInst,1.0 - (fVar3 - this->_startTime_5__2) / this->len);
			this->__2__current = (Il2CppObject *)0x0;
			thunk_FUN_180331db0(&this->__2__current,0);
			this->__1__state = 1;
			return true;
		}
		FMOD_Studio_EventInstance__stop((FMOD_Studio_EventInstance_o)&this->evInst,0);
		FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&this->evInst);
		return false;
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
	// RVA: 0x59C070 Offset: 0x59B470 VA: 0x18059C070 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AudioMgr_<_FadeOutEventInstCoroutine>d__69__System_Collections_IEnumerator_Reset(AudioMgr___FadeOutEventInstCoroutine_d__69_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AudioMgr_<_FadeOutEventInstCoroutine>d__69_System_Collections_IEnumerator_Reset__);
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
private sealed class AudioMgr.<_FadeOutMusic>d__79 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 226
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public float secs; // 0x20
	public AudioMgr <>4__this; // 0x28
	private float <startTime>5__2; // 0x30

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

	// RVA: 0x59C1D0 Offset: 0x59B5D0 VA: 0x18059C1D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AudioMgr_<_FadeOutMusic>d__79__MoveNext(AudioMgr___FadeOutMusic_d__79_o *this, MethodInfo *method)
		int iVar1;
		AudioMgr_o *__this_00;
		code *pcVar2;
		undefined uVar3;
		Il2CppObject *pIVar4;
		float fVar5;
		undefined4 auStackX_8 [2];

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar5 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar5;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (this->secs <= fVar5 - this->_startTime_5__2) {
			if (__this_00 != (AudioMgr_o *)0x0) {
				AudioMgr__StopMusic(__this_00);
				return false;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		fVar5 = UnityEngine_Time__get_time();
		if (__this_00 == (AudioMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			uVar3 = (*pcVar2)();
			return (bool)uVar3;
		}
		FMOD_Studio_EventInstance__setVolume((FMOD_Studio_EventInstance_o)&__this_00->MusicEvInst,1.0 - (fVar5 - this->_startTime_5__2) / this->secs);
		auStackX_8[0] = 0;
		pIVar4 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
		this->__2__current = pIVar4;
		thunk_FUN_180331db0(&this->__2__current,pIVar4);
		this->__1__state = 1;
		return true;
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
	// RVA: 0x59C2C0 Offset: 0x59B6C0 VA: 0x18059C2C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AudioMgr_<_FadeOutMusic>d__79__System_Collections_IEnumerator_Reset(AudioMgr___FadeOutMusic_d__79_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AudioMgr_<_FadeOutMusic>d__79_System_Collections_IEnumerator_Reset__);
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
private sealed class AudioMgr.<_WaitAndInitFMOD>d__39 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 227
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public AudioMgr <>4__this; // 0x18
	private System <sys>5__2; // 0x20
	private Bank[] <banks>5__3; // 0x28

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

	// RVA: 0x59D0B0 Offset: 0x59C4B0 VA: 0x18059D0B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool AudioMgr_<_WaitAndInitFMOD>d__39__MoveNext(AudioMgr___WaitAndInitFMOD_d__39_o *this, MethodInfo *method)
		int iVar1;
		AudioMgr_o *__this_00;
		FMOD_Studio_Bank_array *pFVar2;
		System_String_array *pSVar3;
		code *pcVar4;
		bool bVar5;
		undefined uVar6;
		FMOD_Studio_System_o FVar7;
		Il2CppObject *arg0;
		System_String_o *pSVar8;
		uint uVar9;
		undefined4 auStackX_8 [2];

		if (DAT_183442914 == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&FMODUnity_RuntimeManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_791/*"FMOD: loaded banks count = {0}"*/);
			FUN_1802b54c0(&StringLiteral_15224/*"initing fmod on banks loaded..."*/);
			FUN_1802b54c0(&StringLiteral_9226/*"Waiting for banks to load..."*/);
			DAT_183442914 = '\x01';
		}
		uVar9 = 0;
		__this_00 = this->__4__this;
		iVar1 = this->__1__state;
		if (iVar1 == 0) {
			this->__1__state = -1;
			FVar7 = FMODUnity_RuntimeManager__get_StudioSystem();
			this->_sys_5__2.handle = (intptr_t)FVar7.handle;
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
				goto LAB_18059d1e0;
			}
			this->__1__state = -1;
		}
		bVar5 = FMODUnity_RuntimeManager__get_HaveAllBanksLoaded();
		if (!bVar5) {
			UnityEngine_Debug__Log((Il2CppObject *)"Waiting for banks to load...");
			this->__1__state = 1;
			this->__2__current = 0.0;
			return true;
		}
		FMOD_Studio_System__getBankList((FMOD_Studio_System_o)&this->_sys_5__2,&this->_banks_5__3);
	LAB_18059d1e0:
		pSVar8 = "FMOD: loaded banks count = {0}";
		if ((this->_banks_5__3 == (FMOD_Studio_Bank_array *)0x0) || (pFVar2 = this->_banks_5__3, pFVar2->max_length == 0)) {
			UnityEngine_Debug__Log((Il2CppObject *)"Waiting for banks to load...");
			FMOD_Studio_System__getBankList((FMOD_Studio_System_o)&this->_sys_5__2,&this->_banks_5__3);
			this->__1__state = 2;
			this->__2__current = 0.0;
			return true;
		}
		auStackX_8[0] = *(undefined4 *)&pFVar2->max_length;
		arg0 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
		pSVar8 = System_String__Format(pSVar8,arg0);
		UnityEngine_Debug__Log((Il2CppObject *)pSVar8);
		while( true ) {
			pSVar3 = AudioMgr_TypeInfo->static_fields->kMainBusNames;
			if (pSVar3 == (System_String_array *)0x0) goto LAB_18059d413;
			if (*(int *)&pSVar3->max_length <= (int)uVar9) break;
			pSVar3 = AudioMgr_TypeInfo->static_fields->kMainBusNames;
			if (pSVar3 == (System_String_array *)0x0) goto LAB_18059d40d;
			if (*(uint *)&pSVar3->max_length <= uVar9) {
				FUN_1802b5700();
	LAB_18059d40d:
				FUN_1802b5710();
	LAB_18059d413:
				FUN_1802b5710();
				pcVar4 = (code *)swi(3);
				uVar6 = (*pcVar4)();
				return (bool)uVar6;
			}
			pSVar8 = pSVar3->m_Items[(int)uVar9];
			FMODUnity_RuntimeManager__GetBus(pSVar8);
			uVar9 = uVar9 + 1;
		}
		UnityEngine_Debug__Log((Il2CppObject *)"initing fmod on banks loaded...");
		if (__this_00 != (AudioMgr_o *)0x0) {
			AudioMgr__InitFMOD(__this_00);
			return false;
		}
		goto LAB_18059d413;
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
	// RVA: 0x59D420 Offset: 0x59C820 VA: 0x18059D420 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void AudioMgr_<_WaitAndInitFMOD>d__39__System_Collections_IEnumerator_Reset(AudioMgr___WaitAndInitFMOD_d__39_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_AudioMgr_<_WaitAndInitFMOD>d__39_System_Collections_IEnumerator_Reset__);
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
