// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: IntroCutsceneObj（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class IntroCutsceneObj : CutsceneObj // TypeDefIndex: 199
{
	// Fields
	public static IntroCutsceneObj I; // 0x0
	public TextMeshProUGUI Txt; // 0x20
	public Localize Loc; // 0x28
	private Camera _mainCam; // 0x30
	public CanvasGroup CvsGrp; // 0x38
	public Image ImgBacking; // 0x40
	public GameObject Meteor; // 0x48
	public TrailRenderer MeteorTrail; // 0x50
	public Light GlobalLight; // 0x58
	[Header("Enviro")]
	public GameObject WrapperEnviro; // 0x60
	public Material MatEnviro1; // 0x68
	public Material MatEnviro2; // 0x70
	public MeshRenderer RendEnviro1; // 0x78
	public MeshRenderer RendEnviro2; // 0x80
	public Camera CamRenderTex; // 0x88
	public Canvas CvsRenderTex; // 0x90
	public RawImage ImgRenderTex; // 0x98
	[Header("BALLBYLON")]
	public GameObject WrapperBallbylon; // 0xA0
	public Transform XfmCamDefault; // 0xA8
	public Transform XfmCamDefaultZoomedOut; // 0xB0
	public Transform XfmCamIntroStart; // 0xB8
	public Transform XfmCamMeteorHitCentered; // 0xC0
	public Transform XfmCamMeteorHit; // 0xC8
	public Transform XfmCamTopDown; // 0xD0
	public Transform XfmCamTopDownFar; // 0xD8
	public MeshRenderer RendRainbowSkybox; // 0xE0
	public MeshRenderer[] RendBallbylonFog; // 0xE8
	public MeshRenderer[] BallbylonRends; // 0xF0
	public MeshRenderer[] BallbylonCityRends; // 0xF8
	[Header("PIT 1")]
	public Transform XfmCamPitTopDownFar; // 0x100
	public Transform XfmCamPitTopDownNear; // 0x108
	public GameObject[] WrapperPitSmoke; // 0x110
	[Header("PIT 2")]
	public GameObject WrapperPitDescend; // 0x118
	public Transform XfmCamElevatorStartFar; // 0x120
	public Transform XfmCamElevatorStart; // 0x128
	public Transform XfmCamElevatorEnd; // 0x130
	public Transform XfmElevator; // 0x138
	public BaseElevatorObj BaseElevator; // 0x140
	public GameObject WrapperElevatorVicinity; // 0x148
	public GameObject WrapperElevator; // 0x150
	public BaseCharObj[] BaseChars; // 0x158
	public Transform XfmCamPitDefaultFar; // 0x160
	public Transform XfmCamPitDefaultNear; // 0x168
	public MeshRenderer[] PitDefaultRends; // 0x170
	[Header("curves")]
	public AnimationCurve CrvCamDefaultToCenter; // 0x178
	public AnimationCurve CrvCamCenterToMeteor; // 0x180
	public AnimationCurve CrvElevatorStart; // 0x188
	public AnimationCurve CrvElevatorDescend; // 0x190
	public float ScreenShakeSize; // 0x198
	public float ScreenShakeLen; // 0x19C
	private CoroutineHandle _curAnim; // 0x1A0
	private CoroutineHandle _updateAnim; // 0x1A4
	private float _mouseHoldLength; // 0x1A8
	private CoroutineHandle _curCamZoom; // 0x1AC
	private EventInstance _loopingSFX; // 0x1B0
	private Vector3 _camSteadyPos; // 0x1B8
	private float _lastTouchTime; // 0x1C4
	private const float kFadeInLen = 0.75;
	private const float kFadeRedLen = 0.5;
	private const float kFadeOutLen = 0.5;

	// Methods

	// RVA: 0x499890 Offset: 0x498C90 VA: 0x180499890
	private void Awake()
	{
		// Ghidra: void IntroCutsceneObj__Awake(IntroCutsceneObj_o *this, MethodInfo *method)
		UnityEngine_Material_o *source;
		UnityEngine_Renderer_o *__this_00;
		code *pcVar1;
		UnityEngine_Material_array *value;
		UnityEngine_Material_o *__this_01;
		longlong lVar2;
		UnityEngine_MeshRenderer_array *pUVar3;
		undefined8 uVar4;
		uint uVar5;
		uint uVar6;
		UnityEngine_Material_o **ppUVar7;

		if (DAT_183442316 == '\0') {
			FUN_1802b54c0(&UnityEngine_Material_TypeInfo);
			DAT_183442316 = '\x01';
		}
		pUVar3 = this->RendBallbylonFog;
		if (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0) {
			if (*(int *)&pUVar3->max_length == 0) {
	LAB_180499a2a:
				FUN_1802b5700();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if ((UnityEngine_Renderer_o *)pUVar3->m_Items[0] != (UnityEngine_Renderer_o *)0x0) {
				value = UnityEngine_Renderer__get_sharedMaterials__ICF2((UnityEngine_Renderer_o *)pUVar3->m_Items[0]);
				uVar6 = 0;
				uVar5 = 0;
				if (value != (UnityEngine_Material_array *)0x0) {
					ppUVar7 = value->m_Items;
					for (; (int)uVar5 < *(int *)&value->max_length; uVar5 = uVar5 + 1) {
						if (*(uint *)&value->max_length <= uVar5) goto LAB_180499a2a;
						source = *ppUVar7;
						__this_01 = (UnityEngine_Material_o *)thunk_FUN_1802f0450(UnityEngine_Material_TypeInfo);
						UnityEngine_Material___ctor(__this_01,source);
						if ((__this_01 != (UnityEngine_Material_o *)0x0) && (lVar2 = thunk_FUN_1802ef2d0(__this_01,(((value->obj).klass)->_1).element_class),lVar2 == 0)) {
							uVar4 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar4,0);
							pcVar1 = (code *)swi(3);
							(*pcVar1)();
							return;
						}
						if (*(uint *)&value->max_length <= uVar5) goto LAB_180499a2a;
						*ppUVar7 = __this_01;
						thunk_FUN_180331db0(value->m_Items + (int)uVar5,__this_01);
						ppUVar7 = ppUVar7 + 1;
					}
					pUVar3 = this->RendBallbylonFog;
					if (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0) {
						lVar2 = 0x20;
						do {
							if (*(int *)&pUVar3->max_length <= (int)uVar6) {
								return;
							}
							if (pUVar3 == (UnityEngine_MeshRenderer_array *)0x0) break;
							if (*(uint *)&pUVar3->max_length <= uVar6) goto LAB_180499a2a;
							__this_00 = *(UnityEngine_Renderer_o **)((longlong)pUVar3->m_Items + lVar2 + -0x20);
							if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
							UnityEngine_Renderer__set_materials__ICF2(__this_00,value);
							pUVar3 = this->RendBallbylonFog;
							uVar6 = uVar6 + 1;
							lVar2 = lVar2 + 8;
						} while (pUVar3 != (UnityEngine_MeshRenderer_array *)0x0);
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49A1A0 Offset: 0x4995A0 VA: 0x18049A1A0 Slot: 4
	public override void Play()
	{
		// Ghidra: void IntroCutsceneObj__Play(IntroCutsceneObj_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		code *pcVar1;
		MEC_CoroutineHandle_o MVar2;
		UnityEngine_GameObject_o *pUVar3;
		Il2CppObject *msg;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		System_Action_o *__this_02;

		if (DAT_183442317 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Method_IntroCutsceneObj_MyUpdate__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442317 = '\x01';
		}
		pUVar3 = this->Meteor;
		if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
			pUVar3 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar3);
			if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
				UnityEngine_GameObject__SetActive(pUVar3,false);
				__this_00 = this->CvsGrp;
				if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
					UnityEngine_CanvasGroup__set_alpha(__this_00,0.0);
					__this_01 = this->ImgBacking;
					if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
						UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)__this_01,false);
						if (DAT_183442318 == '\0') {
							FUN_1802b54c0(&IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
							DAT_183442318 = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor);
						pUVar3 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						coroutine = MECExtensionMethods__CancelWith((System_Collections_Generic_IEnumerator_float__o *)msg,pUVar3);
						MVar2 = MEC_Timing__RunCoroutine(coroutine);
						this->_curAnim._id = (int32_t)MVar2._id;
						__this_02 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
						System_Action___ctor__ICF34(__this_02,(Il2CppObject *)this,(intptr_t)Method_IntroCutsceneObj_MyUpdate__);
						MECUtl__RunEmulateUpdate(__this_02,(UnityEngine_MonoBehaviour_o *)this,&this->_updateAnim,0);
						return;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[IteratorStateMachine(typeof(IntroCutsceneObj.<_RunIntro>d__58))]
	// RVA: 0x49A920 Offset: 0x499D20 VA: 0x18049A920
	private IEnumerator<float> _RunIntro()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * IntroCutsceneObj___RunIntro(IntroCutsceneObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442318 == '\0') {
			FUN_1802b54c0(&IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
			DAT_183442318 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunIntro>d__58_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49A770 Offset: 0x499B70 VA: 0x18049A770
	public void UpdateFog(Camera cam)
	{
		// Ghidra: void IntroCutsceneObj__UpdateFog(IntroCutsceneObj_o *this, UnityEngine_Camera_o *cam, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar2;
		float fVar3;
		UnityEngine_Vector3_o aUStack_18 [2];

		if (cam != (UnityEngine_Camera_o *)0x0) {
			__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)cam);
			if (__this_00 != (UnityEngine_Transform_o *)0x0) {
				pUVar2 = UnityEngine_Transform__get_position(aUStack_18,__this_00);
				UnityEngine_RenderSettings__set_fogStartDistance((float)((uint)pUVar2->z & 0x7fffffff));
				fVar3 = UnityEngine_RenderSettings__get_fogStartDistance();
				UnityEngine_RenderSettings__set_fogEndDistance(fVar3 + 90.0);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49A320 Offset: 0x499720 VA: 0x18049A320
	private void RunCamZoom(Camera cam, Transform startxfm, Transform endXfm, float len, AnimationCurve crv)
	{
		// Ghidra: void IntroCutsceneObj__RunCamZoom(IntroCutsceneObj_o *this, UnityEngine_Camera_o *cam, UnityEngine_Transform_o *startxfm, UnityEngine_Transform_o *endXfm, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		MEC_CoroutineHandle_o MVar1;
		Il2CppObject *msg;

		if (DAT_183442319 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183442319 = '\x01';
		}
		MVar1._id = (MEC_CoroutineHandle_Fields)this->_curCamZoom._id;
		MEC_Timing__KillCoroutines(MVar1);
		if (DAT_18344231a == '\0') {
			FUN_1802b54c0(&IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
			DAT_18344231a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		msg[3].klass = (Il2CppClass *)cam;
		thunk_FUN_180331db0(msg + 3,cam);
		msg[3].monitor = startxfm;
		thunk_FUN_180331db0(&msg[3].monitor,startxfm);
		msg[4].klass = (Il2CppClass *)endXfm;
		thunk_FUN_180331db0(msg + 4,endXfm);
		*(float *)&msg[1].monitor = len;
		msg[2].klass = (Il2CppClass *)crv;
		thunk_FUN_180331db0(msg + 2);
		MVar1 = MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)msg);
		this->_curCamZoom._id = (int32_t)MVar1._id;
		return;
	}

	[IteratorStateMachine(typeof(IntroCutsceneObj.<_RunCamZoom>d__61))]
	// RVA: 0x49A840 Offset: 0x499C40 VA: 0x18049A840
	private IEnumerator<float> _RunCamZoom(Camera cam, Transform startxfm, Transform endXfm, float len, AnimationCurve crv)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * IntroCutsceneObj___RunCamZoom(IntroCutsceneObj_o *this, UnityEngine_Camera_o *cam, UnityEngine_Transform_o *startxfm, UnityEngine_Transform_o *endXfm, float len, UnityEngine_AnimationCurve_o *crv, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344231a == '\0') {
			FUN_1802b54c0(&IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
			DAT_18344231a = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_RunCamZoom>d__61_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].monitor = this;
		thunk_FUN_180331db0(&msg[2].monitor,this);
		msg[3].klass = (Il2CppClass *)cam;
		thunk_FUN_180331db0(msg + 3,cam);
		msg[3].monitor = startxfm;
		thunk_FUN_180331db0(&msg[3].monitor,startxfm);
		msg[4].klass = (Il2CppClass *)endXfm;
		thunk_FUN_180331db0(msg + 4,endXfm);
		*(float *)&msg[1].monitor = len;
		msg[2].klass = (Il2CppClass *)crv;
		thunk_FUN_180331db0(msg + 2);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x499F40 Offset: 0x499340 VA: 0x180499F40
	private void MyUpdate()
	{
		// Ghidra: void IntroCutsceneObj__MyUpdate(IntroCutsceneObj_o *this, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		MEC_CoroutineHandle_o MVar3;
		MainMenuUIMgr_o *pMVar4;
		UnityEngine_Camera_o *pUVar5;
		code *pcVar6;
		bool bVar7;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_Vector3_o *pUVar8;
		float fVar9;
		undefined8 uVar10;
		UnityEngine_Vector3_o UStack_48;
		UnityEngine_Vector3_o aUStack_38 [4];

		if (DAT_18344231b == '\0') {
			FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_18344231b = '\x01';
		}
		bVar7 = UnityEngine_Input__GetKeyDown__ICF2(0x1b);
		if (bVar7) {
			MVar3._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
			MEC_Timing__KillCoroutines(MVar3);
			IntroCutsceneObj__Complete(this,true);
		}
		bVar7 = GameInput__GetMouseOrTouch();
		if (bVar7) {
			fVar1 = this->_mouseHoldLength;
			fVar9 = UnityEngine_Time__get_deltaTime();
			fVar9 = fVar9 + fVar1;
			this->_mouseHoldLength = fVar9;
			if (2.0 <= fVar9) {
				MVar3._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
				MEC_Timing__KillCoroutines(MVar3);
				IntroCutsceneObj__Complete(this,true);
			}
		}
		else {
			this->_mouseHoldLength = 0.0;
		}
		fVar1 = this->ScreenShakeLen;
		if (0.0 < fVar1) {
			fVar9 = UnityEngine_Time__get_deltaTime();
			this->ScreenShakeLen = fVar1 - fVar9;
			pMVar4 = MainMenuUIMgr_TypeInfo->static_fields->I;
			if ((pMVar4 != (MainMenuUIMgr_o *)0x0) && (pUVar5 = pMVar4->MainCam, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
				__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar5);
				UStack_48.x = this->_camSteadyPos.x;
				UStack_48.y = this->_camSteadyPos.y;
				fVar9 = this->_camSteadyPos.z;
				fVar1 = this->ScreenShakeSize;
				pUVar8 = Mathk__UnseededRandomOnUnitCircle3(aUStack_38);
				uVar2._0_4_ = pUVar8->x;
				uVar2._4_4_ = pUVar8->y;
				uVar10._0_4_ = (float)uVar2 * fVar1 + UStack_48.x;
				UStack_48.z = pUVar8->z * fVar1 + fVar9;
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					uVar10._4_4_ = pUVar8->y * fVar1 + UStack_48.y;
					UStack_48._0_8_ = uVar10;
					goto LAB_18049a09e;
				}
			}
		}
		else {
			pMVar4 = MainMenuUIMgr_TypeInfo->static_fields->I;
			if ((pMVar4 != (MainMenuUIMgr_o *)0x0) && (pUVar5 = pMVar4->MainCam, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
				__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar5);
				if (__this_00 != (UnityEngine_Transform_o *)0x0) {
					UStack_48.z = this->_camSteadyPos.z;
					UStack_48.x = this->_camSteadyPos.x;
					UStack_48.y = this->_camSteadyPos.y;
	LAB_18049a09e:
					UnityEngine_Transform__set_position(__this_00,&UStack_48);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar6 = (code *)swi(3);
		(*pcVar6)();
		return;
	}

	// RVA: 0x499A30 Offset: 0x498E30 VA: 0x180499A30
	public void Complete(bool isSkip)
	{
		// Ghidra: void IntroCutsceneObj__Complete(IntroCutsceneObj_o *this, bool isSkip, MethodInfo *method)
		int32_t *piVar1;
		MEC_CoroutineHandle_o handle;
		int length;
		AudioMgr_o *pAVar2;
		UpgradeMgr_o *pUVar3;
		InfoDB_o *pIVar4;
		CharInfo_array *pCVar5;
		System_Collections_Generic_List_CharInfo__o *pSVar6;
		LevelMgr_o *__this_00;
		SceneMgr_o *__this_01;
		code *pcVar7;
		bool bVar8;

		if (DAT_18344231c == '\0') {
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&InfoDB_TypeInfo);
			FUN_1802b54c0(&LevelMgr_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<CharInfo>_Clear__);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UpgradeMgr_TypeInfo);
			DAT_18344231c = '\x01';
		}
		if (isSkip) {
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
			AudioMgr__FadeOutMusic(pAVar2,1.0);
		}
		else {
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
			FMOD_Studio_EventInstance__release((FMOD_Studio_EventInstance_o)&pAVar2->MusicEvInst);
			pAVar2 = AudioMgr_TypeInfo->static_fields->I;
			if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
			FMOD_DSP__clearHandle__ICF18((FMOD_DSP_o)&pAVar2->MusicEvInst);
		}
		handle._id = (MEC_CoroutineHandle_Fields)this->_curAnim._id;
		MEC_Timing__KillCoroutines(handle);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_updateAnim._id);
		MEC_Timing__KillCoroutines((MEC_CoroutineHandle_o)this->_curCamZoom._id);
		pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
		pIVar4 = InfoDB_TypeInfo->static_fields->I;
		if ((pIVar4 != (InfoDB_o *)0x0) && (pCVar5 = pIVar4->Chars, pCVar5 != (CharInfo_array *)0x0)) {
			if (*(int *)&pCVar5->max_length == 0) {
				FUN_1802b5700();
				pcVar7 = (code *)swi(3);
				(*pcVar7)();
				return;
			}
			if (pUVar3 != (UpgradeMgr_o *)0x0) {
				UpgradeMgr__SelectChar(pUVar3,pCVar5->m_Items[0]);
				pUVar3 = UpgradeMgr_TypeInfo->static_fields->I;
				if ((pUVar3 != (UpgradeMgr_o *)0x0) && (pSVar6 = pUVar3->ComboChars,pSVar6 != (System_Collections_Generic_List_CharInfo__o *)0x0)) {
					length = pSVar6->_size;
					piVar1 = &pSVar6->_version;
					*piVar1 = *piVar1 + 1;
					pSVar6->_size = 0;
					if (0 < length) {
						System_Array__Clear((System_Array_o *)pSVar6->_items,0,length);
					}
					__this_00 = LevelMgr_TypeInfo->static_fields->I;
					if (__this_00 != (LevelMgr_o *)0x0) {
						LevelMgr__SetLevel(__this_00,0);
						__this_01 = SceneMgr_TypeInfo->static_fields->I;
						if (__this_01 != (SceneMgr_o *)0x0) {
							SceneMgr__LoadScene(__this_01,3,0.0);
							bVar8 = FMOD_Studio_EventInstance__isValid((FMOD_Studio_EventInstance_o)&this->_loopingSFX);
							if (bVar8) {
								pAVar2 = AudioMgr_TypeInfo->static_fields->I;
								if (pAVar2 == (AudioMgr_o *)0x0) goto LAB_180499cfd;
								AudioMgr__FadeOutEventInstCoroutine(pAVar2,(FMOD_Studio_EventInstance_o)this->_loopingSFX.handle,1.5,1.0);
							}
							return;
						}
					}
				}
			}
		}
	LAB_180499cfd:
		FUN_1802b5710();
		pcVar7 = (code *)swi(3);
		(*pcVar7)();
		return;
	}

	// RVA: 0x499D30 Offset: 0x499130 VA: 0x180499D30
	public void LerpXfm(Transform xfm, Transform startXfm, Transform endXfm, float pct)
	{
		// Ghidra: void IntroCutsceneObj__LerpXfm(IntroCutsceneObj_o *this, UnityEngine_Transform_o *xfm, UnityEngine_Transform_o *startXfm, UnityEngine_Transform_o *endXfm, float pct, MethodInfo *method)
		float fVar1;
		undefined8 uVar2;
		float fVar3;
		code *pcVar4;
		undefined8 uVar5;
		UnityEngine_Quaternion_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Quaternion_o UStack_48;
		UnityEngine_Quaternion_o UStack_38;
		UnityEngine_Quaternion_o aUStack_28 [2];

		if (startXfm != (UnityEngine_Transform_o *)0x0) {
			pUVar6 = UnityEngine_Transform__get_rotation(aUStack_28,startXfm);
			uVar5._0_4_ = pUVar6->x;
			uVar5._4_4_ = pUVar6->y;
			fVar3 = pUVar6->z;
			fVar1 = pUVar6->w;
			if (endXfm != (UnityEngine_Transform_o *)0x0) {
				pUVar6 = UnityEngine_Transform__get_rotation(aUStack_28,endXfm);
				aUStack_28[0].x = pUVar6->x;
				aUStack_28[0].y = pUVar6->y;
				aUStack_28[0].z = pUVar6->z;
				aUStack_28[0].w = pUVar6->w;
				UStack_38._0_8_ = uVar5;
				UStack_38.z = fVar3;
				UStack_38.w = fVar1;
				pUVar6 = UnityEngine_Quaternion__Lerp(&UStack_48,&UStack_38,aUStack_28,pct);
				if (xfm != (UnityEngine_Transform_o *)0x0) {
					aUStack_28[0].x = pUVar6->x;
					aUStack_28[0].y = pUVar6->y;
					aUStack_28[0].z = pUVar6->z;
					aUStack_28[0].w = pUVar6->w;
					UnityEngine_Transform__set_rotation(xfm,aUStack_28);
					pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_48,startXfm);
					UStack_38.x = pUVar7->x;
					UStack_38.y = pUVar7->y;
					fVar3 = pUVar7->z;
					pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_28,endXfm);
					uVar2._0_4_ = pUVar7->x;
					uVar2._4_4_ = pUVar7->y;
					if (pct < 0.0) {
						pct = 0.0;
					}
					else if (1.0 < pct) {
						pct = 1.0;
					}
					UStack_48.x = (float)uVar2;
					UStack_48.y = (float)((ulonglong)uVar2 >> 0x20);
					fVar1 = pUVar7->z;
					uVar5 = CONCAT44((UStack_48.y - UStack_38.y) * pct + UStack_38.y,(UStack_48.x - UStack_38.x) * pct + UStack_38.x);
					this->_camSteadyPos.x = (float)(int)uVar5;
					this->_camSteadyPos.y = (float)(int)((ulonglong)uVar5 >> 0x20);
					this->_camSteadyPos.z = (fVar1 - fVar3) * pct + fVar3;
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x49A610 Offset: 0x499A10 VA: 0x18049A610
	public void SetCamSteadyPos(Vector3 pos)
	{
		// Ghidra: void IntroCutsceneObj__SetCamSteadyPos(IntroCutsceneObj_o *this, UnityEngine_Vector3_o *pos, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar2 = pos->y;
		fVar1 = pos->z;
		this->_camSteadyPos.x = pos->x;
		this->_camSteadyPos.y = fVar2;
		this->_camSteadyPos.z = fVar1;
		return;
	}

	// RVA: 0x499D10 Offset: 0x499110 VA: 0x180499D10
	public Vector3 GetCamSteadyPos()
	{
		// Ghidra: UnityEngine_Vector3_o * IntroCutsceneObj__GetCamSteadyPos(UnityEngine_Vector3_o *__return_storage_ptr__, IntroCutsceneObj_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;

		fVar1 = this->_camSteadyPos.z;
		fVar2 = this->_camSteadyPos.y;
		__return_storage_ptr__->x = this->_camSteadyPos.x;
		__return_storage_ptr__->y = fVar2;
		__return_storage_ptr__->z = fVar1;
		return __return_storage_ptr__;
	}

	// RVA: 0x499EB0 Offset: 0x4992B0 VA: 0x180499EB0
	public void MatchXfm(Transform xfm, Transform toMatch)
	{
		// Ghidra: void IntroCutsceneObj__MatchXfm(IntroCutsceneObj_o *this, UnityEngine_Transform_o *xfm, UnityEngine_Transform_o *toMatch, MethodInfo *method)
		float fVar1;
		code *pcVar2;
		float fVar3;
		UnityEngine_Quaternion_o *pUVar4;
		UnityEngine_Vector3_o *pUVar5;
		UnityEngine_Quaternion_o UStack_18;

		if (toMatch != (UnityEngine_Transform_o *)0x0) {
			pUVar4 = UnityEngine_Transform__get_rotation(&UStack_18,toMatch);
			if (xfm != (UnityEngine_Transform_o *)0x0) {
				UStack_18.x = pUVar4->x;
				UStack_18.y = pUVar4->y;
				UStack_18.z = pUVar4->z;
				UStack_18.w = pUVar4->w;
				UnityEngine_Transform__set_rotation(xfm,&UStack_18);
				pUVar5 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_18,toMatch);
				fVar3 = pUVar5->y;
				fVar1 = pUVar5->z;
				this->_camSteadyPos.x = pUVar5->x;
				this->_camSteadyPos.y = fVar3;
				this->_camSteadyPos.z = fVar1;
				return;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	[IteratorStateMachine(typeof(IntroCutsceneObj.<_FadeToRed>d__72))]
	// RVA: 0x49A7D0 Offset: 0x499BD0 VA: 0x18049A7D0
	private IEnumerator<float> _FadeToRed()
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * IntroCutsceneObj___FadeToRed(IntroCutsceneObj_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_18344231d == '\0') {
			FUN_1802b54c0(&IntroCutsceneObj_<_FadeToRed>d__72_TypeInfo);
			DAT_18344231d = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(IntroCutsceneObj_<_FadeToRed>d__72_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x49A630 Offset: 0x499A30 VA: 0x18049A630
	public void SetEnviroRainbow(float amt)
	{
		// Ghidra: void IntroCutsceneObj__SetEnviroRainbow(IntroCutsceneObj_o *this, float amt, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *pUVar3;

		if (DAT_18344231e == '\0') {
			FUN_1802b54c0(&StringLiteral_15411/*"_Rainbowlighting"*/);
			DAT_18344231e = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->RendEnviro1;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
			if (pUVar3 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(pUVar3,"_Rainbowlighting",amt);
				pUVar1 = (UnityEngine_Renderer_o *)this->RendEnviro2;
				if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
					pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
					if (pUVar3 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(pUVar3,"_Rainbowlighting",amt * 0.2);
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

	// RVA: 0x49A6D0 Offset: 0x499AD0 VA: 0x18049A6D0
	public void SetEnviroShadow(float amt)
	{
		// Ghidra: void IntroCutsceneObj__SetEnviroShadow(IntroCutsceneObj_o *this, float amt, MethodInfo *method)
		UnityEngine_Renderer_o *pUVar1;
		code *pcVar2;
		UnityEngine_Material_o *pUVar3;

		if (DAT_18344231f == '\0') {
			FUN_1802b54c0(&StringLiteral_13913/*"_BlackShadow"*/);
			DAT_18344231f = '\x01';
		}
		pUVar1 = (UnityEngine_Renderer_o *)this->RendEnviro1;
		if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
			pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
			if (pUVar3 != (UnityEngine_Material_o *)0x0) {
				UnityEngine_Material__SetFloat(pUVar3,"_BlackShadow",amt);
				pUVar1 = (UnityEngine_Renderer_o *)this->RendEnviro2;
				if (pUVar1 != (UnityEngine_Renderer_o *)0x0) {
					pUVar3 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar1);
					if (pUVar3 != (UnityEngine_Material_o *)0x0) {
						UnityEngine_Material__SetFloat(pUVar3,"_BlackShadow",amt);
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

	// RVA: 0x49A450 Offset: 0x499850 VA: 0x18049A450
	private void SetBallbylonFogAlpha(float alpha)
	{
		// Ghidra: void IntroCutsceneObj__SetBallbylonFogAlpha(IntroCutsceneObj_o *this, float alpha, MethodInfo *method)
		UnityEngine_Renderer_o *__this_00;
		UnityEngine_Component_o *__this_01;
		code *pcVar1;
		UnityEngine_Material_array *value;
		UnityEngine_MeshRenderer_array *pUVar2;
		UnityEngine_GameObject_o *__this_02;
		uint uVar3;
		longlong lVar4;
		UnityEngine_Color_o aUStack_28 [2];

		if (DAT_183442320 == '\0') {
			FUN_1802b54c0(&StringLiteral_14130/*"_Color"*/);
			DAT_183442320 = '\x01';
		}
		pUVar2 = this->RendBallbylonFog;
		if (alpha <= 0.0) {
			uVar3 = 0;
			if (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
				lVar4 = 0x20;
				while( true ) {
					if (*(int *)&pUVar2->max_length <= (int)uVar3) {
						return;
					}
					pUVar2 = this->RendBallbylonFog;
					if (pUVar2 == (UnityEngine_MeshRenderer_array *)0x0) break;
					if (*(uint *)&pUVar2->max_length <= uVar3) goto LAB_18049a5fe;
					__this_01 = *(UnityEngine_Component_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
					if ((__this_01 == (UnityEngine_Component_o *)0x0) || (__this_02 = UnityEngine_Component__get_gameObject(__this_01),__this_02 == (UnityEngine_GameObject_o *)0x0)) break;
					UnityEngine_GameObject__SetActive(__this_02,false);
					pUVar2 = this->RendBallbylonFog;
					uVar3 = uVar3 + 1;
					lVar4 = lVar4 + 8;
					if (pUVar2 == (UnityEngine_MeshRenderer_array *)0x0) break;
				}
			}
		}
		else if (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
			if (*(int *)&pUVar2->max_length == 0) {
	LAB_18049a5fe:
				FUN_1802b5700();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			if (((UnityEngine_Renderer_o *)pUVar2->m_Items[0] != (UnityEngine_Renderer_o *)0x0) && (value = UnityEngine_Renderer__get_sharedMaterials__ICF2((UnityEngine_Renderer_o *)pUVar2->m_Items[0]),value != (UnityEngine_Material_array *)0x0)) {
				if (*(int *)&value->max_length == 0) goto LAB_18049a5fe;
				if (value->m_Items[0] != (UnityEngine_Material_o *)0x0) {
					aUStack_28[0].r = 0.0;
					aUStack_28[0].g = 0.0;
					aUStack_28[0].b = 0.0;
					aUStack_28[0].a = alpha;
					UnityEngine_Material__SetColor(value->m_Items[0],"_Color",aUStack_28);
					pUVar2 = this->RendBallbylonFog;
					uVar3 = 0;
					if (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0) {
						lVar4 = 0x20;
						do {
							if (*(int *)&pUVar2->max_length <= (int)uVar3) {
								return;
							}
							if (pUVar2 == (UnityEngine_MeshRenderer_array *)0x0) break;
							if (*(uint *)&pUVar2->max_length <= uVar3) goto LAB_18049a5fe;
							__this_00 = *(UnityEngine_Renderer_o **)((longlong)pUVar2->m_Items + lVar4 + -0x20);
							if (__this_00 == (UnityEngine_Renderer_o *)0x0) break;
							UnityEngine_Renderer__set_materials__ICF2(__this_00,value);
							pUVar2 = this->RendBallbylonFog;
							uVar3 = uVar3 + 1;
							lVar4 = lVar4 + 8;
						} while (pUVar2 != (UnityEngine_MeshRenderer_array *)0x0);
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x49A990 Offset: 0x499D90 VA: 0x18049A990
	public void .ctor()
	{
		// Ghidra: void IntroCutsceneObj___ctor(IntroCutsceneObj_o *this, MethodInfo *method)
		this->_lastTouchTime = -999.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class IntroCutsceneObj.<_FadeToRed>d__72 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 196
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public IntroCutsceneObj <>4__this; // 0x18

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

	// RVA: 0x4A31B0 Offset: 0x4A25B0 VA: 0x1804A31B0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool IntroCutsceneObj_<_FadeToRed>d__72__MoveNext(IntroCutsceneObj___FadeToRed_d__72_o *this, MethodInfo *method)
		int iVar1;
		IntroCutsceneObj_o *pIVar2;
		Il2CppClass *pIVar3;
		void *pvVar4;
		code *pcVar5;
		undefined4 uVar6;
		undefined4 uVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		undefined uVar10;
		undefined4 *puVar11;
		Il2CppObject *pIVar12;
		float fVar13;
		undefined auStack_38 [48];

		if (DAT_183442321 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&UIUtl_TypeInfo);
			DAT_183442321 = '\x01';
		}
		iVar1 = this->__1__state;
		pIVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			if ((pIVar2 == (IntroCutsceneObj_o *)0x0) || (pIVar3 = (Il2CppClass *)pIVar2->Txt, pIVar3 == (Il2CppClass *)0x0)) goto LAB_1804a3416;
			pvVar4 = (pIVar3->_1).image;
			puVar11 = (undefined4 *)(**(code **)((longlong)pvVar4 + 0x298))(auStack_38,pIVar3,*(undefined8 *)((longlong)pvVar4 + 0x2a0));
			uVar6 = *puVar11;
			uVar7 = puVar11[1];
			uVar8 = puVar11[2];
			uVar9 = puVar11[3];
			if (DAT_1834422e1 == '\0') {
				FUN_1802b54c0(&UIUtl_<_FadeText>d__31_TypeInfo);
				DAT_1834422e1 = '\x01';
			}
			pIVar12 = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeText>d__31_TypeInfo);
			Mathk__Log__ICF1633(pIVar12);
			*(undefined4 *)&pIVar12[1].klass = 0;
			pIVar12[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar12 + 2);
			*(undefined4 *)&pIVar12[2].monitor = uVar6;
			*(undefined4 *)((longlong)&pIVar12[2].monitor + 4) = uVar7;
			*(undefined4 *)&pIVar12[3].klass = uVar8;
			*(undefined4 *)((longlong)&pIVar12[3].klass + 4) = uVar9;
			*(undefined4 *)&pIVar12[1].monitor = 0x3f000000;
			*(undefined4 *)&pIVar12[3].monitor = 0x3f800000;
			*(undefined4 *)((longlong)&pIVar12[3].monitor + 4) = 0;
			*(undefined4 *)&pIVar12[4].klass = 0;
			*(undefined4 *)((longlong)&pIVar12[4].klass + 4) = 0x3f000000;
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar12);
			fVar13 = MEC_Timing__WaitForSeconds(0.5);
			this->__2__current = fVar13;
			this->__1__state = 1;
		}
		else {
			if (iVar1 != 1) {
				if (iVar1 != 2) {
					return false;
				}
				this->__1__state = -1;
				return false;
			}
			this->__1__state = -1;
			if ((pIVar2 == (IntroCutsceneObj_o *)0x0) || (pIVar3 = (Il2CppClass *)pIVar2->Txt, pIVar3 == (Il2CppClass *)0x0)) {
	LAB_1804a3416:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar10 = (*pcVar5)();
				return (bool)uVar10;
			}
			pvVar4 = (pIVar3->_1).image;
			puVar11 = (undefined4 *)(**(code **)((longlong)pvVar4 + 0x298))(auStack_38,pIVar3,*(undefined8 *)((longlong)pvVar4 + 0x2a0));
			uVar6 = *puVar11;
			uVar7 = puVar11[1];
			uVar8 = puVar11[2];
			uVar9 = puVar11[3];
			if (DAT_1834422e1 == '\0') {
				FUN_1802b54c0(&UIUtl_<_FadeText>d__31_TypeInfo);
				DAT_1834422e1 = '\x01';
			}
			pIVar12 = (Il2CppObject *)thunk_FUN_1802f0450(UIUtl_<_FadeText>d__31_TypeInfo);
			Mathk__Log__ICF1633(pIVar12);
			*(undefined4 *)&pIVar12[1].klass = 0;
			pIVar12[2].klass = pIVar3;
			thunk_FUN_180331db0(pIVar12 + 2);
			*(undefined4 *)&pIVar12[2].monitor = uVar6;
			*(undefined4 *)((longlong)&pIVar12[2].monitor + 4) = uVar7;
			*(undefined4 *)&pIVar12[3].klass = uVar8;
			*(undefined4 *)((longlong)&pIVar12[3].klass + 4) = uVar9;
			*(undefined4 *)&pIVar12[1].monitor = 0x3f000000;
			*(undefined (*) [16])&pIVar12[3].monitor = ZEXT816(0);
			MEC_Timing__RunCoroutine((System_Collections_Generic_IEnumerator_float__o *)pIVar12);
			fVar13 = MEC_Timing__WaitForSeconds(0.5);
			this->__2__current = fVar13;
			this->__1__state = 2;
		}
		return true;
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
	// RVA: 0x4A3420 Offset: 0x4A2820 VA: 0x1804A3420 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void IntroCutsceneObj_<_FadeToRed>d__72__System_Collections_IEnumerator_Reset(IntroCutsceneObj___FadeToRed_d__72_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_IntroCutsceneObj_<_FadeToRed>d__72_System_Collections_IEnumerator_Reset__);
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
private sealed class IntroCutsceneObj.<_RunCamZoom>d__61 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 197
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public float len; // 0x18
	public AnimationCurve crv; // 0x20
	public IntroCutsceneObj <>4__this; // 0x28
	public Camera cam; // 0x30
	public Transform startxfm; // 0x38
	public Transform endXfm; // 0x40
	private float <startTime>5__2; // 0x48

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

	// RVA: 0x4A43D0 Offset: 0x4A37D0 VA: 0x1804A43D0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool IntroCutsceneObj_<_RunCamZoom>d__61__MoveNext(IntroCutsceneObj___RunCamZoom_d__61_o *this, MethodInfo *method)
		int iVar1;
		IntroCutsceneObj_o *__this_00;
		UnityEngine_Camera_o *pUVar2;
		UnityEngine_Transform_o *__this_01;
		code *pcVar3;
		float fVar4;
		undefined uVar5;
		UnityEngine_Transform_o *pUVar6;
		UnityEngine_Vector3_o *pUVar7;
		UnityEngine_Quaternion_o *pUVar8;
		float fVar9;
		UnityEngine_Quaternion_o aUStack_28 [2];

		iVar1 = this->__1__state;
		__this_00 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			fVar9 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar9;
		}
		else {
			if (iVar1 != 1) {
				return false;
			}
			this->__1__state = -1;
		}
		fVar9 = UnityEngine_Time__get_time();
		if (this->len <= fVar9 - this->_startTime_5__2) {
			pUVar2 = this->cam;
			if ((((pUVar2 != (UnityEngine_Camera_o *)0x0) && (pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2),__this_00 != (IntroCutsceneObj_o *)0x0)) && (__this_01 = this->endXfm, __this_01 != (UnityEngine_Transform_o *)0x0)) && (pUVar8 = UnityEngine_Transform__get_rotation(aUStack_28,__this_01),pUVar6 != (UnityEngine_Transform_o *)0x0)) {
				aUStack_28[0].x = pUVar8->x;
				aUStack_28[0].y = pUVar8->y;
				aUStack_28[0].z = pUVar8->z;
				aUStack_28[0].w = pUVar8->w;
				UnityEngine_Transform__set_rotation(pUVar6,aUStack_28);
				pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_28,__this_01);
				fVar4 = pUVar7->y;
				fVar9 = pUVar7->z;
				__this_00->_camSteadyPos.x = pUVar7->x;
				__this_00->_camSteadyPos.y = fVar4;
				__this_00->_camSteadyPos.z = fVar9;
				return false;
			}
		}
		else {
			fVar9 = UnityEngine_Time__get_time();
			fVar9 = (fVar9 - this->_startTime_5__2) / this->len;
			if (this->crv != (UnityEngine_AnimationCurve_o *)0x0) {
				fVar9 = UnityEngine_AnimationCurve__Evaluate(this->crv,fVar9);
			}
			pUVar2 = this->cam;
			if ((pUVar2 != (UnityEngine_Camera_o *)0x0) && (pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2),__this_00 != (IntroCutsceneObj_o *)0x0)) {
				IntroCutsceneObj__LerpXfm(__this_00,pUVar6,this->startxfm,this->endXfm,fVar9);
				pUVar2 = this->cam;
				if ((pUVar2 != (UnityEngine_Camera_o *)0x0) && (pUVar6 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2),pUVar6 != (UnityEngine_Transform_o *)0x0)) {
					pUVar7 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_28,pUVar6);
					UnityEngine_RenderSettings__set_fogStartDistance((float)((uint)pUVar7->z & 0x7fffffff));
					fVar9 = UnityEngine_RenderSettings__get_fogStartDistance();
					UnityEngine_RenderSettings__set_fogEndDistance(fVar9 + 90.0);
					this->__1__state = 1;
					this->__2__current = 0.0;
					return true;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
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
	// RVA: 0x4A45A0 Offset: 0x4A39A0 VA: 0x1804A45A0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void IntroCutsceneObj_<_RunCamZoom>d__61__System_Collections_IEnumerator_Reset(IntroCutsceneObj___RunCamZoom_d__61_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_IntroCutsceneObj_<_RunCamZoom>d__61_System_Collections_IEnumerator_Reset__);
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
private sealed class IntroCutsceneObj.<_RunIntro>d__58 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 198
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public IntroCutsceneObj <>4__this; // 0x18
	private float <startTime>5__2; // 0x20
	private Vector3 <startCamPos>5__3; // 0x24
	private Quaternion <startCamRot>5__4; // 0x30
	private float <len>5__5; // 0x40
	private Vector3 <startLightRot>5__6; // 0x44
	private Vector3 <startMeteorPos>5__7; // 0x50
	private Vector3 <tgtMeteorPos>5__8; // 0x5C
	private float <camPanStartPct>5__9; // 0x68
	private float <startShadowStr>5__10; // 0x6C
	private Vector3 <slowMoTgtMeteorPos>5__11; // 0x70
	private float <meteorStartScale>5__12; // 0x7C
	private float <meteorEndScale>5__13; // 0x80
	private float <textStartPct>5__14; // 0x84
	private float <textEndTime>5__15; // 0x88
	private bool <enabledText>5__16; // 0x8C
	private bool <fadedOutText>5__17; // 0x8D
	private Vector3 <elevatorStart>5__18; // 0x90
	private Vector3 <elevatorEnd>5__19; // 0x9C
	private bool <exited>5__20; // 0xA8
	private bool <playedOneshot>5__21; // 0xA9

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

	// RVA: 0x4A45E0 Offset: 0x4A39E0 VA: 0x1804A45E0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool IntroCutsceneObj_<_RunIntro>d__58__MoveNext(IntroCutsceneObj___RunIntro_d__58_o *this, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		undefined8 uVar1;
		undefined8 uVar2;
		undefined8 uVar3;
		MEC_CoroutineHandle_o MVar4;
		IntroCutsceneObj_o *__this_00;
		MainMenuUIMgr_o *pMVar5;
		SelectSlotUI_o *pSVar6;
		UnityEngine_TrailRenderer_o *__this_01;
		longlong lVar7;
		SpriteAnimator_o *pSVar8;
		UnityEngine_Vector3_StaticFields *pUVar9;
		AnimCurveMgr_o *pAVar10;
		UnityEngine_AnimationCurve_o *pUVar11;
		UnityEngine_Renderer_o *pUVar12;
		UnityEngine_Light_o *pUVar13;
		BaseCharObj_array *pBVar14;
		UnityEngine_Component_o *pUVar15;
		BaseCharObj_o *pBVar16;
		UnityEngine_Camera_o *__this_02;
		UnityEngine_UI_RawImage_o *pUVar17;
		UnityEngine_Canvas_o *pUVar18;
		UnityEngine_GameObject_array *pUVar19;
		I2_Loc_Localize_o *pIVar20;
		UnityEngine_UI_Image_o *pUVar21;
		TMPro_TextMeshProUGUI_o *pTVar22;
		UnityEngine_Camera_o *pUVar23;
		PartSys_o *pPVar24;
		BaseElevatorObj_o *pBVar25;
		SceneMgr_o *pSVar26;
		AudioMgr_o *pAVar27;
		UnityEngine_CanvasGroup_o *pUVar28;
		code *pcVar29;
		undefined8 uVar30;
		undefined8 uVar31;
		bool bVar32;
		undefined uVar33;
		uint uVar34;
		uint uVar35;
		UnityEngine_RenderTexture_o *pUVar36;
		UnityEngine_Texture_o *value;
		UnityEngine_Material_o *pUVar37;
		UnityEngine_RectTransform_o *__this_03;
		UnityEngine_GameObject_o *pUVar38;
		UnityEngine_Transform_o *pUVar39;
		UnityEngine_Quaternion_o *pUVar40;
		UnityEngine_Vector3_o *pUVar41;
		FMOD_Studio_EventInstance_o FVar42;
		UnityEngine_Transform_o *pUVar43;
		MainMenuUI_StaticFields **ppMVar44;
		double dVar53;
		undefined8 uVar54;
		MainMenuUI_o *pMVar45;
		longlong lVar46;
		uint uVar47;
		longlong lVar48;
		float fVar49;
		float fVar51;
		undefined8 uVar52;
		float fVar50;
		UnityEngine_Vector2_Fields value_00;
		undefined auVar55 [16];
		undefined8 uVar56;
		undefined8 uVar57;
		undefined auVar58 [16];
		undefined8 uVar59;
		float fVar60;
		float fVar61;
		UnityEngine_Quaternion_o UStack_c8;
		UnityEngine_Quaternion_o UStack_b8;
		UnityEngine_Color_o aUStack_a8 [9];

		if (DAT_183442322 == '\0') {
			FUN_1802b54c0(&AnimCurveMgr_TypeInfo);
			FUN_1802b54c0(&AudioMgr_TypeInfo);
			FUN_1802b54c0(&BaseElevatorObj_TypeInfo);
			FUN_1802b54c0(&MainMenuUIMgr_TypeInfo);
			FUN_1802b54c0(&MainMenuUI_TypeInfo);
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&SelectSlotUI_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5568/*"cutscene_intro_blockheads"*/);
			FUN_1802b54c0(&StringLiteral_5554/*"cutscene_intro_ballbearians"*/);
			FUN_1802b54c0(&StringLiteral_10151/*"event:/music/Cutscene_Intro"*/);
			FUN_1802b54c0(&StringLiteral_9696/*"event:/cutscene/intro_complete_oneshot"*/);
			FUN_1802b54c0(&StringLiteral_15404/*"_RainbowSky"*/);
			FUN_1802b54c0(&StringLiteral_9137/*"event:/base/elevator_descend_start"*/);
			FUN_1802b54c0(&StringLiteral_9130/*"event:/base/elevator_descend_loop"*/);
			FUN_1802b54c0(&StringLiteral_9689/*"event:/cutscene/intro_begin"*/);
			FUN_1802b54c0(&StringLiteral_5561/*"cutscene_intro_ballbylon"*/);
			FUN_1802b54c0(&StringLiteral_4376/*"UIEffects"*/);
			DAT_183442322 = '\x01';
		}
		uVar34 = this->__1__state;
		__this_00 = this->__4__this;
		if (0xc < uVar34) {
			return false;
		}
		uVar47 = 0;
		lVar48 = 0x20;
		uVar54 = UStack_b8._0_8_;
		switch(uVar34) {
		case 0:
			this->__1__state = -1;
			pMVar5 = MainMenuUIMgr_TypeInfo->static_fields->I;
			if ((pMVar5 == (MainMenuUIMgr_o *)0x0) || (__this_00 == (IntroCutsceneObj_o *)0x0)) break;
			__this_00->_mainCam = pMVar5->MainCam;
			thunk_FUN_180331db0(&__this_00->_mainCam);
			pBVar25 = __this_00->BaseElevator;
			uVar54 = UStack_b8._0_8_;
			if (pBVar25 == (BaseElevatorObj_o *)0x0) break;
			BaseElevatorObj__SetAnimatorSpeed(pBVar25,0.0);
			pUVar23 = __this_00->CamRenderTex;
			uVar54 = UStack_b8._0_8_;
			if ((pUVar23 == (UnityEngine_Camera_o *)0x0) || (pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23),uVar54 = UStack_b8._0_8_, pUVar36 == (UnityEngine_RenderTexture_o *)0x0)) break;
			UnityEngine_RenderTexture__Release(pUVar36);
			pUVar23 = __this_00->CamRenderTex;
			uVar54 = UStack_b8._0_8_;
			if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
			pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23);
			uVar34 = UnityEngine_Screen__get_width();
			uVar54 = UStack_b8._0_8_;
			if (pUVar36 == (UnityEngine_RenderTexture_o *)0x0) break;
			pUVar36->set_width((ulonglong)uVar34) /*virtual slot 5*/;
			pUVar23 = __this_00->CamRenderTex;
			uVar54 = UStack_b8._0_8_;
			if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
			pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23);
			UnityEngine_Screen__get_height();
			uVar54 = UStack_b8._0_8_;
			if (pUVar36 == (UnityEngine_RenderTexture_o *)0x0) break;
			(*(pUVar36->klass->vtable)._7_set_height.methodPtr)(pUVar36);
			pUVar23 = __this_00->CamRenderTex;
			uVar54 = UStack_b8._0_8_;
			if ((pUVar23 == (UnityEngine_Camera_o *)0x0) || (pUVar36 = UnityEngine_Camera__get_targetTexture(pUVar23),uVar54 = UStack_b8._0_8_, pUVar36 == (UnityEngine_RenderTexture_o *)0x0)) break;
			UnityEngine_RenderTexture__Create(pUVar36);
			pUVar23 = __this_00->CamRenderTex;
			pUVar17 = __this_00->ImgRenderTex;
			uVar54 = UStack_b8._0_8_;
			if ((pUVar23 == (UnityEngine_Camera_o *)0x0) || (value = (UnityEngine_Texture_o *)UnityEngine_Camera__get_targetTexture(pUVar23),uVar54 = UStack_b8._0_8_, pUVar17 == (UnityEngine_UI_RawImage_o *)0x0)) break;
			UnityEngine_UI_RawImage__set_texture(pUVar17,value);
			pAVar27 = AudioMgr_TypeInfo->static_fields->I;
			uVar54 = UStack_b8._0_8_;
			if (pAVar27 == (AudioMgr_o *)0x0) break;
			AudioMgr__PlayMusic(pAVar27,"event:/music/Cutscene_Intro");
			pAVar27 = AudioMgr_TypeInfo->static_fields->I;
			uVar54 = UStack_b8._0_8_;
			if (pAVar27 == (AudioMgr_o *)0x0) break;
			AudioMgr__PlayEvent(pAVar27,"event:/cutscene/intro_begin",(UnityEngine_Transform_o *)0x0,1.0);
			pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendRainbowSkybox;
			uVar54 = UStack_b8._0_8_;
			if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) || (pUVar37 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 == (UnityEngine_Material_o *)0x0)) break;
			UnityEngine_Material__SetFloat(pUVar37,"_RainbowSky",0.0);
			pSVar6 = SelectSlotUI_TypeInfo->static_fields->I;
			uVar54 = UStack_b8._0_8_;
			if (pSVar6 == (SelectSlotUI_o *)0x0) break;
			(*(pSVar6->klass->vtable)._25_Deactivate.methodPtr)();
			pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
			uVar54 = UStack_b8._0_8_;
			if (pMVar45 == (MainMenuUI_o *)0x0) break;
			MainMenuUI__SetBtnsEnabled(pMVar45,false);
			fVar51 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar51;
			pUVar23 = __this_00->_mainCam;
			uVar54 = UStack_b8._0_8_;
			if ((pUVar23 == (UnityEngine_Camera_o *)0x0) || (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
			pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_b8,pUVar43);
			fVar51 = pUVar41->z;
			fVar60 = pUVar41->y;
			this->_startCamPos_5__3.x = pUVar41->x;
			this->_startCamPos_5__3.y = fVar60;
			this->_startCamPos_5__3.z = fVar51;
			pUVar23 = __this_00->_mainCam;
			uVar54 = UStack_b8._0_8_;
			if ((pUVar23 == (UnityEngine_Camera_o *)0x0) || (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
			pUVar40 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43);
			fVar51 = pUVar40->y;
			fVar60 = pUVar40->z;
			fVar61 = pUVar40->w;
			this->_startCamRot_5__4.x = pUVar40->x;
			this->_startCamRot_5__4.y = fVar51;
			this->_startCamRot_5__4.z = fVar60;
			this->_startCamRot_5__4.w = fVar61;
			pUVar38 = __this_00->WrapperBallbylon;
			uVar54 = UStack_b8._0_8_;
			if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
			bVar32 = UnityEngine_GameObject__get_activeSelf(pUVar38);
			if (!bVar32) {
				pUVar38 = __this_00->WrapperBallbylon;
				uVar54 = UStack_b8._0_8_;
				if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar38,true);
				pUVar38 = __this_00->WrapperPitDescend;
				uVar54 = UStack_b8._0_8_;
				if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
				UnityEngine_GameObject__SetActive(pUVar38,false);
				pUVar23 = __this_00->_mainCam;
				uVar54 = UStack_b8._0_8_;
				if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
				UnityEngine_Camera__set_fieldOfView(pUVar23,30.3);
				pUVar43 = __this_00->XfmCamDefault;
				uVar54 = UStack_b8._0_8_;
				if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
				pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)&UStack_b8,pUVar43);
				fVar51 = pUVar41->z;
				fVar60 = pUVar41->y;
				this->_startCamPos_5__3.x = pUVar41->x;
				this->_startCamPos_5__3.y = fVar60;
				this->_startCamPos_5__3.z = fVar51;
				pUVar43 = __this_00->XfmCamDefault;
				uVar54 = UStack_b8._0_8_;
				if ((pUVar43 == (UnityEngine_Transform_o *)0x0) || (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar43),uVar54 = UStack_b8._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
				pUVar40 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43);
				fVar51 = pUVar40->y;
				fVar60 = pUVar40->z;
				fVar61 = pUVar40->w;
				this->_startCamRot_5__4.x = pUVar40->x;
				this->_startCamRot_5__4.y = fVar51;
				this->_startCamRot_5__4.z = fVar60;
				this->_startCamRot_5__4.w = fVar61;
			}
			this->_len_5__5 = 3.0;
			goto code_r0x0001804a4b62;
		case 1:
			this->__1__state = -1;
	code_r0x0001804a4b62:
			fVar51 = UnityEngine_Time__get_time();
			if (this->_len_5__5 <= fVar51 - this->_startTime_5__2) {
				pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
				uVar54 = UStack_b8._0_8_;
				if ((((pMVar45 != (MainMenuUI_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar45),uVar54 = UStack_b8._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) && (UnityEngine_GameObject__SetActive(pUVar38,false),uVar54 = UStack_b8._0_8_, __this_00 != (IntroCutsceneObj_o *)0x0)) && (pUVar23 = __this_00->_mainCam, pUVar23 != (UnityEngine_Camera_o *)0x0)) {
					pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
					IntroCutsceneObj__LerpXfm(__this_00,pUVar43,__this_00->XfmCamDefault,__this_00->XfmCamIntroStart,1.0);
					pUVar13 = __this_00->GlobalLight;
					uVar54 = UStack_b8._0_8_;
					if ((pUVar13 != (UnityEngine_Light_o *)0x0) && (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar13),uVar54 = UStack_b8._0_8_, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
						pUVar41 = UnityEngine_Transform__get_localEulerAngles((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
						fVar51 = pUVar41->z;
						fVar60 = pUVar41->y;
						this->_startLightRot_5__6.x = pUVar41->x;
						this->_startLightRot_5__6.y = fVar60;
						this->_startLightRot_5__6.z = fVar51;
						fVar51 = this->_startLightRot_5__6.x;
						fVar51 = Mathk__ModX(fVar51,360.0);
						this->_startLightRot_5__6.x = fVar51;
						fVar51 = UnityEngine_Time__get_time();
						this->_startTime_5__2 = fVar51;
						this->_startMeteorPos_5__7.x = 0.0;
						this->_startMeteorPos_5__7.y = 34.0;
						this->_startMeteorPos_5__7.z = -100.0;
						this->_tgtMeteorPos_5__8.x = 0.0;
						this->_tgtMeteorPos_5__8.y = 11.71;
						this->_tgtMeteorPos_5__8.z = -12.84;
						this->_len_5__5 = 6.25;
						this->_camPanStartPct_5__9 = 0.0;
	code_r0x0001804a4ee9:
						fVar51 = UnityEngine_Time__get_time();
						if (this->_len_5__5 <= fVar51 - this->_startTime_5__2) {
							uVar54 = UStack_b8._0_8_;
							if (((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendRainbowSkybox,pUVar12 != (UnityEngine_Renderer_o *)0x0)) && (pUVar37 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
								UnityEngine_Material__SetFloat(pUVar37,"_RainbowSky",1.0);
								IntroCutsceneObj__SetEnviroRainbow(__this_00,0.2);
								pUVar23 = __this_00->_mainCam;
								uVar54 = UStack_b8._0_8_;
								if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
									pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
									pUVar43 = __this_00->XfmCamMeteorHit;
									uVar54 = UStack_b8._0_8_;
									if ((pUVar43 != (UnityEngine_Transform_o *)0x0) && (pUVar40 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43), uVar54 = UStack_b8._0_8_,pUVar39 != (UnityEngine_Transform_o *)0x0)) {
										aUStack_a8[0].r = pUVar40->x;
										aUStack_a8[0].g = pUVar40->y;
										aUStack_a8[0].b = pUVar40->z;
										aUStack_a8[0].a = pUVar40->w;
										UnityEngine_Transform__set_rotation(pUVar39,(UnityEngine_Quaternion_o *)aUStack_a8);
										pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
										fVar51 = pUVar41->z;
										fVar60 = pUVar41->y;
										__this_00->_camSteadyPos.x = pUVar41->x;
										__this_00->_camSteadyPos.y = fVar60;
										__this_00->_camSteadyPos.z = fVar51;
										fVar51 = UnityEngine_Time__get_time();
										this->_startTime_5__2 = fVar51;
										this->_len_5__5 = 0.3;
										pUVar38 = __this_00->Meteor;
										uVar54 = UStack_b8._0_8_;
										if ((pUVar38 != (UnityEngine_GameObject_o *)0x0) && (pUVar38 = (UnityEngine_GameObject_o *)System_IntPtr__op_Explicit__ICF9((intptr_t)pUVar38),uVar54 = UStack_b8._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar38,true);
											pUVar13 = __this_00->GlobalLight;
											uVar54 = UStack_b8._0_8_;
											if (pUVar13 != (UnityEngine_Light_o *)0x0) {
												fVar51 = UnityEngine_Light__get_shadowStrength(pUVar13);
												this->_startShadowStr_5__10 = fVar51;
												pUVar13 = __this_00->GlobalLight;
												uVar54 = UStack_b8._0_8_;
												if (pUVar13 != (UnityEngine_Light_o *)0x0) {
													UnityEngine_Light__set_shadowNormalBias(pUVar13,3.0);
													this->_camPanStartPct_5__9 = 0.0;
	code_r0x0001804a5316:
													fVar51 = UnityEngine_Time__get_time();
													if (this->_len_5__5 <= fVar51 - this->_startTime_5__2) {
														pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
														uVar54 = UStack_b8._0_8_;
														if (pMVar45 != (MainMenuUI_o *)0x0) {
															aUStack_a8[0].r = 0.5;
															aUStack_a8[0].g = 0.5;
															aUStack_a8[0].b = 0.5;
															aUStack_a8[0].a = 1.0;
															MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8);
															uVar54 = UStack_b8._0_8_;
															if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar23 = __this_00->_mainCam,pUVar23 != (UnityEngine_Camera_o *)0x0)) {
																aUStack_a8[0].r = 1.0;
																aUStack_a8[0].g = 0.0;
																aUStack_a8[0].b = 0.0;
																aUStack_a8[0].a = 1.0;
																UnityEngine_Camera__set_backgroundColor(pUVar23,aUStack_a8);
																aUStack_a8[0].r = 1.0;
																aUStack_a8[0].g = 0.0;
																aUStack_a8[0].b = 0.0;
																aUStack_a8[0].a = 1.0;
																UnityEngine_RenderSettings__set_fogColor(aUStack_a8);
																pUVar15 = (UnityEngine_Component_o *)__this_00->RendRainbowSkybox;
																uVar54 = UStack_b8._0_8_;
																if ((pUVar15 != (UnityEngine_Component_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject(pUVar15),uVar54 = UStack_b8._0_8_,pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
																	UnityEngine_GameObject__SetActive(pUVar38,false);
																	__this_01 = __this_00->MeteorTrail;
																	uVar54 = UStack_b8._0_8_;
																	if (__this_01 != (UnityEngine_TrailRenderer_o *)0x0) {
																		UnityEngine_TrailRenderer__set_time(__this_01,9999.0);
																		uVar3._0_4_ = this->_tgtMeteorPos_5__8.x;
																		uVar3._4_4_ = this->_tgtMeteorPos_5__8.y;
																		aUStack_a8[0].r = this->_startMeteorPos_5__7.x;
																		aUStack_a8[0].g = this->_startMeteorPos_5__7.y;
																		fVar61 = (float)uVar3 - (float)aUStack_a8[0]._0_8_;
																		fVar51 = this->_tgtMeteorPos_5__8.z - this->_startMeteorPos_5__7.z;
																		fVar60 = (float)((ulonglong)uVar3 >> 0x20) - SUB84(aUStack_a8[0]._0_8_,4);
																		if (DAT_183441b80 == '\0') {
																			FUN_1802b54c0(&System_Math_TypeInfo);
																			DAT_183441b80 = '\x01';
																		}
																		dVar53 = (double)(fVar60 * fVar60 + fVar61 * fVar61 + fVar51 * fVar51);
																		if (dVar53 < 0.0) {
																			dVar53 = (double)FUN_18034a160();
																		}
																		else {
																			auVar55._8_8_ = 0;
																			auVar55._0_8_ = dVar53;
																			auVar55 = sqrtpd(ZEXT816(0),auVar55);
																			dVar53 = auVar55._0_8_;
																		}
																		fVar49 = (float)dVar53;
																		if (1e-05 < fVar49) {
																			fVar51 = fVar51 / fVar49;
																			UStack_c8.y = fVar60 / fVar49;
																			UStack_c8.x = fVar61 / fVar49;
																		}
																		else {
																			if (DAT_183441b81 == '\0') {
																				FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
																				DAT_183441b81 = '\x01';
																			}
																			pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
																			UStack_c8.x = (pUVar9->zeroVector).x;
																			UStack_c8.y = (pUVar9->zeroVector).y;
																			fVar51 = (pUVar9->zeroVector).z;
																		}
																		aUStack_a8[0].r = this->_tgtMeteorPos_5__8.x;
																		aUStack_a8[0].g = this->_tgtMeteorPos_5__8.y;
																		fVar60 = this->_tgtMeteorPos_5__8.z;
																		uVar54 = CONCAT44(UStack_c8.y * 5.0 + SUB84(aUStack_a8[0]._0_8_,4),UStack_c8.x * 5.0 + (float)aUStack_a8[0]._0_8_);
																		this->_slowMoTgtMeteorPos_5__11.x = (float)(int)uVar54;
																		this->_slowMoTgtMeteorPos_5__11.y = (float)(int)((ulonglong)uVar54 >> 0x20);
																		this->_slowMoTgtMeteorPos_5__11.z = fVar51 * 5.0 + fVar60;
																		pUVar38 = __this_00->Meteor;
																		uVar54 = UStack_b8._0_8_;
																		if ((pUVar38 != (UnityEngine_GameObject_o *)0x0) && (pUVar43 = UnityEngine_GameObject__get_transform(pUVar38),uVar54 = UStack_b8._0_8_,pUVar43 != (UnityEngine_Transform_o *)0x0)) {
																			pUVar41 = UnityEngine_Transform__get_localScale((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
																			fVar51 = pUVar41->x;
																			this->_meteorStartScale_5__12 = fVar51;
																			this->_len_5__5 = 8.0;
																			this->_meteorEndScale_5__13 = fVar51 * 1.125;
																			fVar51 = UnityEngine_Time__get_time();
																			this->_startTime_5__2 = fVar51;
																			this->_textStartPct_5__14 = 0.5;
																			this->_enabledText_5__16 = false;
																			this->_fadedOutText_5__17 = false;
																			this->_textEndTime_5__15 = this->_len_5__5 - 2.0;
																			pTVar22 = __this_00->Txt;
																			uVar54 = UStack_b8._0_8_;
																			if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
																				TMPro_TMP_Text__set_verticalAlignment((TMPro_TMP_Text_o *)pTVar22,0x200);
																				pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
																				uVar54 = UStack_b8._0_8_;
																				if (pMVar45 != (MainMenuUI_o *)0x0) {
																					lVar46 = 0x20;
																					uVar34 = uVar47;
																					while (pBVar14 = pMVar45->BallbylonChars,uVar54 = UStack_b8._0_8_,pBVar14 != (BaseCharObj_array *)0x0) {
																						if (*(int *)&pBVar14->max_length <= (int)uVar34) {
																							pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
																							if (pMVar45 != (MainMenuUI_o *)0x0) {
																								ppMVar44 = &MainMenuUI_TypeInfo->static_fields;
																								lVar46 = 0x20;
																								uVar34 = uVar47;
																								goto code_r0x0001804a5970;
																							}
																							break;
																						}
																						pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
																						if ((pMVar45 == (MainMenuUI_o *)0x0) || (pBVar14 = pMVar45->BallbylonChars,pBVar14 == (BaseCharObj_array *)0x0)) break;
																						if (*(uint *)&pBVar14->max_length <= uVar34) goto code_r0x0001804a6fd6;
																						pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar46 + -0x20);
																						if (pBVar16 == (BaseCharObj_o *)0x0) break;
																						BaseCharObj__SetState(pBVar16,2,false);
																						pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
																						uVar54 = UStack_b8._0_8_;
																						if ((pMVar45 == (MainMenuUI_o *)0x0) || (pBVar14 = pMVar45->BallbylonChars,pBVar14 == (BaseCharObj_array *)0x0)) break;
																						if (*(uint *)&pBVar14->max_length <= uVar34) goto code_r0x0001804a6fd6;
																						lVar7 = *(longlong *)((longlong)pBVar14->m_Items + lVar46 + -0x20);
																						if (((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x20), lVar7 == 0)) || (pSVar8 = *(SpriteAnimator_o **)(lVar7 + 0x20),pSVar8 == (SpriteAnimator_o *)0x0)) break;
																						SpriteAnimator__Stop(pSVar8);
																						uVar34 = uVar34 + 1;
																						lVar46 = lVar46 + 8;
																						pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
																						uVar54 = UStack_b8._0_8_;
																						if (pMVar45 == (MainMenuUI_o *)0x0) break;
																					}
																				}
																			}
																		}
																	}
																}
															}
														}
													}
													else {
														fVar51 = UnityEngine_Time__get_time();
														fVar51 = (fVar51 - this->_startTime_5__2) / this->_len_5__5;
														uVar54 = UStack_b8._0_8_;
														if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar38 = __this_00->Meteor,pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
															pUVar43 = UnityEngine_GameObject__get_transform(pUVar38);
															uVar54._0_4_ = this->_tgtMeteorPos_5__8.x;
															uVar54._4_4_ = this->_tgtMeteorPos_5__8.y;
															UStack_c8.x = this->_startMeteorPos_5__7.x;
															UStack_c8.y = this->_startMeteorPos_5__7.y;
															if (fVar51 < 0.0) {
																fVar60 = 0.0;
															}
															else {
																fVar60 = fVar51;
																if (1.0 < fVar51) {
																	fVar60 = 1.0;
																}
															}
															UStack_b8.x = (float)uVar54;
															UStack_b8.y = SUB84(uVar54,4);
															UStack_b8.x = (UStack_b8.x - UStack_c8.x) * fVar60 + UStack_c8.x;
															if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
																UStack_b8.y = (UStack_b8.y - UStack_c8.y) * fVar60 + UStack_c8.y;
																UStack_b8.z = (this->_tgtMeteorPos_5__8.z - this->_startMeteorPos_5__7.z) * fVar60 + this->_startMeteorPos_5__7.z;
																UnityEngine_Transform__set_localPosition(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
																pUVar38 = __this_00->Meteor;
																uVar54 = UStack_b8._0_8_;
																if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
																	pUVar43 = UnityEngine_GameObject__get_transform(pUVar38);
																	fVar60 = UnityEngine_Time__get_deltaTime();
																	uVar54 = UStack_b8._0_8_;
																	if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
																		UStack_b8.x = 0.0;
																		UStack_b8.y = 0.0;
																		UStack_b8.z = fVar60 * 1080.0;
																		UnityEngine_Transform__Rotate(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,1);
																		pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
																		fVar60 = fVar51 * 0.5;
																		if (fVar60 < 0.0) {
																			fVar60 = 0.0;
																		}
																		else if (1.0 < fVar60) {
																			fVar60 = 1.0;
																		}
																		aUStack_a8[0].r = fVar60 * -1.0 + 1.0;
																		aUStack_a8[0].g = fVar60 * -1.0 + 1.0;
																		aUStack_a8[0].b = fVar60 * -1.0 + 1.0;
																		aUStack_a8[0].a = fVar60 * 0.0 + 1.0;
																		uVar54 = UStack_b8._0_8_;
																		if (pMVar45 != (MainMenuUI_o *)0x0) {
																			MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8);
																			if (fVar51 < 0.0) {
																				IntroCutsceneObj__SetEnviroRainbow(__this_00,0.2);
																				fVar60 = 0.0;
																			}
																			else if (1.0 < fVar51) {
																				IntroCutsceneObj__SetEnviroRainbow(__this_00,1.0);
																				fVar60 = 1.0;
																			}
																			else {
																				IntroCutsceneObj__SetEnviroRainbow(__this_00,fVar51 * 0.8 + 0.2);
																				fVar60 = fVar51;
																			}
																			IntroCutsceneObj__SetEnviroShadow(__this_00,fVar60 * 0.3 + 0.0);
																			pUVar13 = __this_00->GlobalLight;
																			fVar60 = this->_startShadowStr_5__10;
																			if (fVar51 < 0.0) {
																				fVar51 = 0.0;
																			}
																			else if (1.0 < fVar51) {
																				fVar51 = 1.0;
																			}
																			uVar54 = UStack_b8._0_8_;
																			if (pUVar13 != (UnityEngine_Light_o *)0x0) {
																				UnityEngine_Light__set_shadowStrength(pUVar13,(1.0 - fVar60) * fVar51 + fVar60);
																				this->__1__state = 3;
																				this->__2__current = 0.0;
																				return true;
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
						else {
							fVar51 = UnityEngine_Time__get_time();
							fVar51 = (fVar51 - this->_startTime_5__2) / this->_len_5__5;
							uVar54 = UStack_b8._0_8_;
							if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar13 = __this_00->GlobalLight, pUVar13 != (UnityEngine_Light_o *)0x0)) {
								pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar13);
								fVar60 = this->_startLightRot_5__6.x;
								fVar61 = 0.0;
								if ((0.0 <= fVar51) && (fVar61 = fVar51, 1.0 < fVar51)) {
									fVar61 = 1.0;
								}
								uVar52._0_4_ = (271.0 - fVar60) * fVar61 + fVar60;
								uVar54 = UStack_b8._0_8_;
								if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
									uVar52._4_4_ = this->_startLightRot_5__6.y;
									UStack_b8._0_8_ = uVar52;
									UStack_b8.z = this->_startLightRot_5__6.z;
									UnityEngine_Transform__set_localEulerAngles(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
									pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendRainbowSkybox;
									uVar54 = UStack_b8._0_8_;
									if ((pUVar12 != (UnityEngine_Renderer_o *)0x0) && (pUVar37 = UnityEngine_Renderer__GetMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
										UnityEngine_Material__SetFloat(pUVar37,"_RainbowSky",fVar51);
										IntroCutsceneObj__SetEnviroRainbow(__this_00,fVar51 * 0.2);
										uVar54 = UStack_b8._0_8_;
										if (this->_camPanStartPct_5__9 <= fVar51) {
											pUVar11 = __this_00->CrvCamCenterToMeteor;
											if (pUVar11 != (UnityEngine_AnimationCurve_o *)0x0) {
												fVar60 = UnityEngine_AnimationCurve__Evaluate(pUVar11,(fVar51 - this->_camPanStartPct_5__9) / (1.0 - this->_camPanStartPct_5__9));
												pUVar23 = __this_00->_mainCam;
												uVar54 = UStack_b8._0_8_;
												if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
													pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
													IntroCutsceneObj__LerpXfm(__this_00,pUVar43,__this_00->XfmCamIntroStart,__this_00->XfmCamMeteorHit,fVar60);
													pUVar23 = __this_00->_mainCam;
													uVar54 = UStack_b8._0_8_;
													if ((pUVar23 != (UnityEngine_Camera_o *)0x0) && (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23), uVar54 = UStack_b8._0_8_, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
														pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
														UStack_b8.x = pUVar41->x;
														UStack_b8.y = pUVar41->y;
														fVar60 = pUVar41->z;
														pUVar41 = Mathk__UnseededRandomOnUnitCircle3((UnityEngine_Vector3_o *)aUStack_a8);
														uVar2._0_4_ = pUVar41->x;
														uVar2._4_4_ = pUVar41->y;
														uVar59._0_4_ = (float)uVar2 * fVar51 * 0.15 + UStack_b8.x;
														UStack_b8.z = pUVar41->z * fVar51 * 0.15 + fVar60;
														uVar59._4_4_ = pUVar41->y * fVar51 * 0.15 + UStack_b8.y;
														UStack_b8._0_8_ = uVar59;
														goto code_r0x0001804a51b6;
													}
												}
											}
										}
										else {
											pUVar23 = __this_00->_mainCam;
											if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
												pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
												pUVar39 = __this_00->XfmCamIntroStart;
												uVar54 = UStack_b8._0_8_;
												if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
													pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar39);
													UStack_b8.x = pUVar41->x;
													UStack_b8.y = pUVar41->y;
													fVar60 = pUVar41->z;
													pUVar41 = Mathk__UnseededRandomOnUnitCircle3((UnityEngine_Vector3_o *)aUStack_a8);
													uVar1._0_4_ = pUVar41->x;
													uVar1._4_4_ = pUVar41->y;
													uVar54 = UStack_b8._0_8_;
													if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
														UStack_b8.y = pUVar41->y * fVar51 * 0.15 + UStack_b8.y;
														UStack_b8.x = (float)uVar1 * fVar51 * 0.15 + UStack_b8.x;
														UStack_b8.z = pUVar41->z * fVar51 * 0.15 + fVar60;
	code_r0x0001804a51b6:
														UnityEngine_Transform__set_position(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
														this->__1__state = 2;
														this->__2__current = 0.0;
														return true;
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
			else {
				fVar51 = UnityEngine_Time__get_time();
				pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
				uVar54 = UStack_b8._0_8_;
				if ((pMVar45 != (MainMenuUI_o *)0x0) && (pUVar28 = pMVar45->GrpBtns, pUVar28 != (UnityEngine_CanvasGroup_o *)0x0)) {
					fVar60 = (fVar51 - this->_startTime_5__2) / this->_len_5__5;
					UnityEngine_CanvasGroup__set_alpha(pUVar28,1.0 - fVar60);
					fVar51 = 1.0 - (fVar60 + fVar60);
					if (fVar51 < 0.0) {
						fVar51 = 0.0;
					}
					uVar54 = UStack_b8._0_8_;
					if (__this_00 != (IntroCutsceneObj_o *)0x0) {
						IntroCutsceneObj__SetBallbylonFogAlpha(__this_00,fVar51);
						pUVar11 = __this_00->CrvCamDefaultToCenter;
						uVar54 = UStack_b8._0_8_;
						if (pUVar11 != (UnityEngine_AnimationCurve_o *)0x0) {
							fVar51 = UnityEngine_AnimationCurve__Evaluate(pUVar11,fVar60);
							pUVar23 = __this_00->_mainCam;
							uVar54 = UStack_b8._0_8_;
							if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
								pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
								pUVar43 = __this_00->XfmCamIntroStart;
								UStack_b8.x = this->_startCamPos_5__3.x;
								UStack_b8.y = this->_startCamPos_5__3.y;
								fVar60 = this->_startCamPos_5__3.z;
								uVar54 = UStack_b8._0_8_;
								if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
									pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
									UStack_c8.x = pUVar41->x;
									UStack_c8.y = pUVar41->y;
									if (fVar51 < 0.0) {
										fVar61 = 0.0;
									}
									else {
										fVar61 = 1.0;
										if (fVar51 <= 1.0) {
											fVar61 = fVar51;
										}
									}
									uVar56._0_4_ = (UStack_c8.x - UStack_b8.x) * fVar61 + UStack_b8.x;
									uVar54 = UStack_b8._0_8_;
									if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
										uVar56._4_4_ = (UStack_c8.y - UStack_b8.y) * fVar61 + UStack_b8.y;
										UStack_b8._0_8_ = uVar56;
										UStack_b8.z = (pUVar41->z - fVar60) * fVar61 + fVar60;
										UnityEngine_Transform__set_position(pUVar39,(UnityEngine_Vector3_o *)&UStack_b8);
										pUVar23 = __this_00->_mainCam;
										uVar54 = UStack_b8._0_8_;
										if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
											pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
											pUVar43 = __this_00->XfmCamIntroStart;
											uVar30._0_4_ = this->_startCamRot_5__4.x;
											uVar30._4_4_ = this->_startCamRot_5__4.y;
											fVar60 = this->_startCamRot_5__4.z;
											fVar61 = this->_startCamRot_5__4.w;
											uVar54 = UStack_b8._0_8_;
											if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
												pUVar40 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)aUStack_a8,pUVar43);
												aUStack_a8[0].r = pUVar40->x;
												aUStack_a8[0].g = pUVar40->y;
												aUStack_a8[0].b = pUVar40->z;
												aUStack_a8[0].a = pUVar40->w;
												UStack_b8._0_8_ = uVar30;
												UStack_b8.z = fVar60;
												UStack_b8.w = fVar61;
												pUVar40 = UnityEngine_Quaternion__Lerp(&UStack_c8,&UStack_b8,(UnityEngine_Quaternion_o *)aUStack_a8,fVar51);
												uVar54 = UStack_b8._0_8_;
												if (pUVar39 != (UnityEngine_Transform_o *)0x0) {
													aUStack_a8[0].r = pUVar40->x;
													aUStack_a8[0].g = pUVar40->y;
													aUStack_a8[0].b = pUVar40->z;
													aUStack_a8[0].a = pUVar40->w;
													UnityEngine_Transform__set_rotation(pUVar39,(UnityEngine_Quaternion_o *)aUStack_a8);
													pUVar23 = __this_00->_mainCam;
													uVar54 = UStack_b8._0_8_;
													if ((pUVar23 != (UnityEngine_Camera_o *)0x0) && (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23), uVar54 = UStack_b8._0_8_, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
														pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
														fVar60 = pUVar41->y;
														fVar51 = pUVar41->z;
														__this_00->_camSteadyPos.x = pUVar41->x;
														__this_00->_camSteadyPos.y = fVar60;
														__this_00->_camSteadyPos.z = fVar51;
														this->__1__state = 1;
														this->__2__current = 0.0;
														return true;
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
			break;
		case 2:
			this->__1__state = -1;
			goto code_r0x0001804a4ee9;
		case 3:
			this->__1__state = -1;
			goto code_r0x0001804a5316;
		case 4:
			this->__1__state = -1;
	code_r0x0001804a5a62:
			fVar51 = UnityEngine_Time__get_time();
			if (this->_len_5__5 <= fVar51 - this->_startTime_5__2) {
				uVar54 = UStack_b8._0_8_;
				if (__this_00 == (IntroCutsceneObj_o *)0x0) break;
			}
			else {
				fVar51 = UnityEngine_Time__get_time();
				fVar51 = (fVar51 - this->_startTime_5__2) / this->_len_5__5;
				uVar54 = UStack_b8._0_8_;
				if ((__this_00 == (IntroCutsceneObj_o *)0x0) || (pUVar38 = __this_00->Meteor, pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
				pUVar43 = UnityEngine_GameObject__get_transform(pUVar38);
				uVar54._0_4_ = this->_slowMoTgtMeteorPos_5__11.x;
				uVar54._4_4_ = this->_slowMoTgtMeteorPos_5__11.y;
				UStack_c8.x = this->_tgtMeteorPos_5__8.x;
				UStack_c8.y = this->_tgtMeteorPos_5__8.y;
				if (fVar51 < 0.0) {
					fVar60 = 0.0;
				}
				else {
					fVar60 = fVar51;
					if (1.0 < fVar51) {
						fVar60 = 1.0;
					}
				}
				UStack_b8.x = (float)uVar54;
				UStack_b8.y = SUB84(uVar54,4);
				UStack_b8.x = (UStack_b8.x - UStack_c8.x) * fVar60 + UStack_c8.x;
				if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
				UStack_b8.y = (UStack_b8.y - UStack_c8.y) * fVar60 + UStack_c8.y;
				UStack_b8.z = (this->_slowMoTgtMeteorPos_5__11.z - this->_tgtMeteorPos_5__8.z) * fVar60 + this->_tgtMeteorPos_5__8.z;
				UnityEngine_Transform__set_localPosition(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
				pUVar38 = __this_00->Meteor;
				uVar54 = UStack_b8._0_8_;
				if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
				pUVar43 = UnityEngine_GameObject__get_transform(pUVar38);
				if (DAT_183441c9d == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector3_TypeInfo);
					DAT_183441c9d = '\x01';
				}
				pUVar9 = UnityEngine_Vector3_TypeInfo->static_fields;
				UStack_b8.x = (pUVar9->oneVector).x;
				UStack_b8.y = (pUVar9->oneVector).y;
				pAVar10 = AnimCurveMgr_TypeInfo->static_fields->I;
				fVar60 = (pUVar9->oneVector).z;
				uVar54 = UStack_b8._0_8_;
				if ((pAVar10 == (AnimCurveMgr_o *)0x0) || (pUVar11 = pAVar10->CrvEaseOut, pUVar11 == (UnityEngine_AnimationCurve_o *)0x0)) break;
				fVar61 = this->_meteorStartScale_5__12;
				fVar49 = this->_meteorEndScale_5__13;
				fVar50 = UnityEngine_AnimationCurve__Evaluate(pUVar11,fVar51);
				if (fVar50 < 0.0) {
					fVar50 = 0.0;
				}
				else if (1.0 < fVar50) {
					fVar50 = 1.0;
				}
				fVar61 = (fVar49 - fVar61) * fVar50 + fVar61;
				uVar57._0_4_ = fVar61 * UStack_b8.x;
				uVar54 = UStack_b8._0_8_;
				if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
				uVar57._4_4_ = fVar61 * UStack_b8.y;
				UStack_b8._0_8_ = uVar57;
				UStack_b8.z = fVar61 * fVar60;
				UnityEngine_Transform__set_localScale(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
				pUVar38 = __this_00->Meteor;
				uVar54 = UStack_b8._0_8_;
				if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
				pUVar43 = UnityEngine_GameObject__get_transform(pUVar38);
				fVar60 = UnityEngine_Time__get_deltaTime();
				uVar54 = UStack_b8._0_8_;
				if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
				UStack_b8.x = 0.0;
				UStack_b8.y = 0.0;
				UStack_b8.z = fVar60 * 10.0;
				UnityEngine_Transform__Rotate(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8,1);
				if (0.25 <= fVar51) {
					if (DAT_18344231f == '\0') {
						FUN_1802b54c0(&StringLiteral_13913/*"_BlackShadow"*/);
						DAT_18344231f = '\x01';
					}
					pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendEnviro1;
					uVar54 = UStack_b8._0_8_;
					if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) || (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 == (UnityEngine_Material_o *)0x0)) break;
					UnityEngine_Material__SetFloat(pUVar37,"_BlackShadow",0.0);
					pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendEnviro2;
					uVar54 = UStack_b8._0_8_;
					if ((pUVar12 == (UnityEngine_Renderer_o *)0x0) || (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 == (UnityEngine_Material_o *)0x0)) break;
					UnityEngine_Material__SetFloat(pUVar37,"_BlackShadow",0.0);
					pUVar13 = __this_00->GlobalLight;
					uVar54 = UStack_b8._0_8_;
					if (pUVar13 == (UnityEngine_Light_o *)0x0) break;
					UnityEngine_Light__set_shadowNormalBias(pUVar13,0.4);
					pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
					uVar54 = UStack_b8._0_8_;
					if (pMVar45 == (MainMenuUI_o *)0x0) break;
					aUStack_a8[0].r = 0.5;
					aUStack_a8[0].g = 0.5;
					aUStack_a8[0].b = 0.5;
					aUStack_a8[0].a = 0.25;
					MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8);
					pUVar23 = __this_00->_mainCam;
					uVar54 = UStack_b8._0_8_;
					if (pUVar23 == (UnityEngine_Camera_o *)0x0) break;
					pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
					IntroCutsceneObj__LerpXfm(__this_00,pUVar43,__this_00->XfmCamTopDown,__this_00->XfmCamTopDownFar,(fVar51 - 0.2) / 0.8);
				}
				if ((this->_enabledText_5__16 == false) && (this->_textStartPct_5__14 <= fVar51)) {
					pTVar22 = __this_00->Txt;
					uVar54 = UStack_b8._0_8_;
					if ((fVar51 - this->_textStartPct_5__14) / (1.0 - this->_textStartPct_5__14) < 0.2) {
						if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
						__this_03 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar22);
						pUVar41 = UnityEngine_Random__get_onUnitSphere((UnityEngine_Vector3_o *)aUStack_a8);
						UStack_c8.x = pUVar41->x;
						UStack_c8.y = pUVar41->y;
						if (DAT_183441d8f == '\0') {
							FUN_1802b54c0(&System_Math_TypeInfo);
							DAT_183441d8f = '\x01';
						}
						fVar60 = UStack_c8.y;
						fVar51 = UStack_c8.x;
						auVar58._0_8_ = (double)(UStack_c8.y * UStack_c8.y + UStack_c8.x * UStack_c8.x);
						auVar58._8_8_ = 0;
						if (auVar58._0_8_ < 0.0) {
							dVar53 = (double)FUN_18034a160();
						}
						else {
							auVar55 = sqrtpd(ZEXT816(0),auVar58);
							dVar53 = auVar55._0_8_;
						}
						fVar61 = (float)dVar53;
						if (1e-05 < fVar61) {
							fVar51 = fVar51 / fVar61;
							fVar60 = fVar60 / fVar61;
						}
						else {
							if (DAT_183441d87 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d87 = '\x01';
							}
							fVar51 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
							fVar60 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						}
						uVar54 = UStack_b8._0_8_;
						if (__this_03 == (UnityEngine_RectTransform_o *)0x0) break;
						value_00.y = fVar60 * 3.0;
						value_00.x = fVar51 * 3.0;
					}
					else {
						if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
						__this_03 = TMPro_TMP_Text__get_rectTransform((TMPro_TMP_Text_o *)pTVar22);
						if (DAT_183441d87 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_183441d87 = '\x01';
						}
						uVar54 = UStack_b8._0_8_;
						if (__this_03 == (UnityEngine_RectTransform_o *)0x0) break;
						value_00.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						value_00.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
					}
					UnityEngine_RectTransform__set_anchoredPosition(__this_03,(UnityEngine_Vector2_o)value_00);
					pIVar20 = __this_00->Loc;
					uVar54 = UStack_b8._0_8_;
					if (pIVar20 != (I2_Loc_Localize_o *)0x0) {
						I2_Loc_Localize__SetTerm__ICF2(pIVar20,"cutscene_intro_ballbylon");
						if (DAT_18344231e == '\0') {
							FUN_1802b54c0(&StringLiteral_15411/*"_Rainbowlighting"*/);
							DAT_18344231e = '\x01';
						}
						pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendEnviro1;
						uVar54 = UStack_b8._0_8_;
						if ((pUVar12 != (UnityEngine_Renderer_o *)0x0) && (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
							UnityEngine_Material__SetFloat(pUVar37,"_Rainbowlighting",1.0);
							pUVar12 = (UnityEngine_Renderer_o *)__this_00->RendEnviro2;
							uVar54 = UStack_b8._0_8_;
							if ((pUVar12 != (UnityEngine_Renderer_o *)0x0) && (pUVar37 = UnityEngine_Renderer__GetSharedMaterial__ICF2(pUVar12),uVar54 = UStack_b8._0_8_, pUVar37 != (UnityEngine_Material_o *)0x0)) {
								UnityEngine_Material__SetFloat(pUVar37,"_Rainbowlighting",0.2);
								pUVar28 = __this_00->CvsGrp;
								uVar54 = UStack_b8._0_8_;
								if (pUVar28 != (UnityEngine_CanvasGroup_o *)0x0) {
									UnityEngine_CanvasGroup__set_alpha(pUVar28,1.0);
									pUVar21 = __this_00->ImgBacking;
									uVar54 = UStack_b8._0_8_;
									if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
										UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,true);
										pTVar22 = __this_00->Txt;
										uVar54 = UStack_b8._0_8_;
										if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
											TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,1.0);
											this->_enabledText_5__16 = true;
											goto code_r0x0001804a6037;
										}
									}
								}
							}
						}
					}
					break;
				}
				if ((this->_fadedOutText_5__17 != false) || (fVar51 = UnityEngine_Time__get_time(),fVar51 - this->_startTime_5__2 < this->_textEndTime_5__15)) {
	code_r0x0001804a6037:
					this->__1__state = 4;
					this->__2__current = 0.0;
					return true;
				}
				pTVar22 = __this_00->Txt;
				uVar54 = UStack_b8._0_8_;
				if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0);
				this->_fadedOutText_5__17 = true;
			}
			pTVar22 = __this_00->Txt;
			uVar54 = UStack_b8._0_8_;
			if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0);
				pUVar38 = __this_00->Meteor;
				uVar54 = UStack_b8._0_8_;
				if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
					UnityEngine_GameObject__SetActive(pUVar38,false);
					pUVar38 = __this_00->WrapperBallbylon;
					uVar54 = UStack_b8._0_8_;
					if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
						UnityEngine_GameObject__SetActive(pUVar38,false);
						pUVar38 = __this_00->WrapperPitDescend;
						uVar54 = UStack_b8._0_8_;
						if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar38,true);
							pUVar38 = __this_00->WrapperElevator;
							uVar54 = UStack_b8._0_8_;
							if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar38,false);
								pUVar38 = __this_00->WrapperElevatorVicinity;
								uVar54 = UStack_b8._0_8_;
								if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
									UnityEngine_GameObject__SetActive(pUVar38,false);
									pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
									uVar54 = UStack_b8._0_8_;
									if (pMVar45 != (MainMenuUI_o *)0x0) {
										aUStack_a8[0].r = 1.0;
										aUStack_a8[0].g = 1.0;
										aUStack_a8[0].b = 1.0;
										aUStack_a8[0].a = 1.0;
										MainMenuUI__SetBallbylonCharColor(pMVar45,aUStack_a8);
										while (pUVar19 = __this_00->WrapperPitSmoke,uVar54 = UStack_b8._0_8_,pUVar19 != (UnityEngine_GameObject_array *)0x0) {
											if (*(int *)&pUVar19->max_length <= (int)uVar47) {
												pUVar13 = __this_00->GlobalLight;
												if ((pUVar13 != (UnityEngine_Light_o *)0x0) && (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar13), uVar54 = UStack_b8._0_8_,pUVar43 != (UnityEngine_Transform_o *)0x0)) {
													UStack_b8.z = this->_startLightRot_5__6.z;
													UStack_b8.x = this->_startLightRot_5__6.x;
													UStack_b8.y = this->_startLightRot_5__6.y;
													UnityEngine_Transform__set_localEulerAngles(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
													pUVar21 = __this_00->ImgBacking;
													uVar54 = UStack_b8._0_8_;
													if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
														UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,false);
														aUStack_a8[0].r = 0.0;
														aUStack_a8[0].g = 0.0;
														aUStack_a8[0].b = 0.0;
														aUStack_a8[0].a = 1.0;
														UnityEngine_RenderSettings__set_fogColor(aUStack_a8);
														pUVar23 = __this_00->_mainCam;
														uVar54 = UStack_b8._0_8_;
														if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
															aUStack_a8[0].r = 0.0;
															aUStack_a8[0].g = 0.0;
															aUStack_a8[0].b = 0.0;
															aUStack_a8[0].a = 1.0;
															UnityEngine_Camera__set_backgroundColor(pUVar23,aUStack_a8);
															IntroCutsceneObj__RunCamZoom(__this_00,__this_00->_mainCam,__this_00->XfmCamPitTopDownFar,__this_00->XfmCamPitTopDownNear,60.0,(UnityEngine_AnimationCurve_o *)0x0);
															pIVar20 = __this_00->Loc;
															uVar54 = UStack_b8._0_8_;
															if (pIVar20 != (I2_Loc_Localize_o *)0x0) {
																I2_Loc_Localize__SetTerm__ICF2(pIVar20,"cutscene_intro_ballbearians");
																fVar51 = MEC_Timing__WaitForSeconds(2.0);
																this->__2__current = fVar51;
																this->__1__state = 5;
																return true;
															}
														}
													}
												}
												break;
											}
											if (*(uint *)&pUVar19->max_length <= uVar47) {
	code_r0x0001804a6fd6:
												FUN_1802b5700();
												pcVar29 = (code *)swi(3);
												uVar33 = (*pcVar29)();
												return (bool)uVar33;
											}
											pUVar38 = *(UnityEngine_GameObject_o **)((longlong)pUVar19->m_Items + lVar48 + -0x20);
											if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
											UnityEngine_GameObject__SetActive(pUVar38,true);
											uVar47 = uVar47 + 1;
											lVar48 = lVar48 + 8;
										}
									}
								}
							}
						}
					}
				}
			}
			break;
		case 5:
			this->__1__state = -1;
			if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pTVar22 = __this_00->Txt, pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0)) {
				aUStack_a8[0].r = 1.0;
				aUStack_a8[0].g = 1.0;
				aUStack_a8[0].b = 1.0;
				aUStack_a8[0].a = 1.0;
				(*(pTVar22->klass->vtable)._23_set_color.methodPtr)(pTVar22,aUStack_a8);
				fVar51 = UnityEngine_Time__get_time();
				this->_startTime_5__2 = fVar51;
				pUVar21 = __this_00->ImgBacking;
				uVar54 = UStack_b8._0_8_;
				if (pUVar21 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,true);
					pUVar23 = __this_00->_mainCam;
					uVar54 = UStack_b8._0_8_;
					if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
						pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23);
						IntroCutsceneObj__MatchXfm(__this_00,pUVar43,__this_00->XfmCamElevatorStart);
						pUVar38 = __this_00->WrapperElevator;
						uVar54 = UStack_b8._0_8_;
						if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
							UnityEngine_GameObject__SetActive(pUVar38,true);
							pUVar38 = __this_00->WrapperElevatorVicinity;
							uVar54 = UStack_b8._0_8_;
							if (pUVar38 != (UnityEngine_GameObject_o *)0x0) {
								UnityEngine_GameObject__SetActive(pUVar38,true);
								while (pBVar14 = __this_00->BaseChars, uVar54 = UStack_b8._0_8_,pBVar14 != (BaseCharObj_array *)0x0) {
									if (*(int *)&pBVar14->max_length <= (int)uVar47) {
										pUVar23 = __this_00->CamRenderTex;
										if ((pUVar23 != (UnityEngine_Camera_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
											UnityEngine_GameObject__SetActive(pUVar38,true);
											pUVar18 = __this_00->CvsRenderTex;
											uVar54 = UStack_b8._0_8_;
											if ((pUVar18 != (UnityEngine_Canvas_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar18),uVar54 = UStack_b8._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
												UnityEngine_GameObject__SetActive(pUVar38,true);
												pUVar23 = __this_00->_mainCam;
												__this_02 = __this_00->CamRenderTex;
												uVar54 = UStack_b8._0_8_;
												if ((pUVar23 != (UnityEngine_Camera_o *)0x0) && (fVar51 = UnityEngine_Camera__get_fieldOfView(pUVar23),uVar54 = UStack_b8._0_8_, __this_02 != (UnityEngine_Camera_o *)0x0)) {
													UnityEngine_Camera__set_fieldOfView(__this_02,fVar51);
													pUVar23 = __this_00->_mainCam;
													uVar54 = UStack_b8._0_8_;
													if (pUVar23 != (UnityEngine_Camera_o *)0x0) {
														uVar34 = UnityEngine_Camera__get_cullingMask(pUVar23);
														uVar47 = UnityEngine_LayerMask__NameToLayer("UIEffects");
														UnityEngine_Camera__set_cullingMask(pUVar23,uVar34 & ~(1 << (uVar47 & 0x1f)));
														fVar51 = MEC_Timing__WaitForSeconds(2.0);
														this->__2__current = fVar51;
														this->__1__state = 6;
														return true;
													}
												}
											}
										}
										break;
									}
									if (uVar47 == 3) {
										uVar34 = 0x11;
									}
									else {
										uVar34 = 0x10;
										if (uVar47 != 4) {
											uVar34 = uVar47;
										}
									}
									pBVar14 = __this_00->BaseChars;
									if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
									pUVar15 = *(UnityEngine_Component_o **)((longlong)pBVar14->m_Items + lVar48 + -0x20);
									if ((pUVar15 == (UnityEngine_Component_o *)0x0) || (pUVar38 = UnityEngine_Component__get_gameObject(pUVar15),uVar54 = UStack_b8._0_8_, pUVar38 == (UnityEngine_GameObject_o *)0x0)) break;
									UnityEngine_GameObject__SetActive(pUVar38,true);
									pBVar14 = __this_00->BaseChars;
									uVar54 = UStack_b8._0_8_;
									if (pBVar14 == (BaseCharObj_array *)0x0) break;
									if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
									pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar48 + -0x20);
									if (pBVar16 == (BaseCharObj_o *)0x0) break;
									BaseCharObj__Init(pBVar16,uVar34);
									pBVar14 = __this_00->BaseChars;
									uVar54 = UStack_b8._0_8_;
									if (pBVar14 == (BaseCharObj_array *)0x0) break;
									if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
									pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar48 + -0x20);
									fVar51 = UnityEngine_Random__get_value();
									uVar54 = UStack_b8._0_8_;
									if (pBVar16 == (BaseCharObj_o *)0x0) break;
									BaseCharObj__SetWalking(pBVar16,fVar51 < 0.5,1.0);
									pBVar14 = __this_00->BaseChars;
									uVar54 = UStack_b8._0_8_;
									if (pBVar14 == (BaseCharObj_array *)0x0) break;
									if (*(uint *)&pBVar14->max_length <= uVar47) goto code_r0x0001804a6fd6;
									lVar46 = *(longlong *)((longlong)pBVar14->m_Items + lVar48 + -0x20);
									if (((lVar46 == 0) || (lVar46 = *(longlong *)(lVar46 + 0x20), lVar46 == 0)) || (lVar46 = *(longlong *)(lVar46 + 0x20), lVar46 == 0)) break;
									uVar47 = uVar47 + 1;
									*(undefined4 *)(lVar46 + 0x40) = 0x3d4ccccd;
									lVar48 = lVar48 + 8;
								}
							}
						}
					}
				}
			}
			break;
		case 6:
			this->__1__state = -1;
			if ((__this_00 == (IntroCutsceneObj_o *)0x0) || (pUVar21 = __this_00->ImgBacking, pUVar21 == (UnityEngine_UI_Image_o *)0x0)) break;
			UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,false);
			pTVar22 = __this_00->Txt;
			uVar54 = UStack_b8._0_8_;
			if (pTVar22 == (TMPro_TextMeshProUGUI_o *)0x0) break;
			TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0);
			fVar51 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar51;
			MVar4._id = (MEC_CoroutineHandle_Fields)__this_00->_curCamZoom._id;
			MEC_Timing__KillCoroutines(MVar4);
			pUVar23 = __this_00->_mainCam;
			pUVar43 = __this_00->XfmCamPitTopDownFar;
			uVar54 = UStack_b8._0_8_;
			if (((pUVar23 == (UnityEngine_Camera_o *)0x0) || (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar39 == (UnityEngine_Transform_o *)0x0)) || (pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar39),uVar54 = UStack_b8._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
			UStack_b8.x = pUVar41->x;
			UStack_b8.y = pUVar41->y;
			UStack_b8.z = pUVar41->z;
			UnityEngine_Transform__set_position(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
			pUVar43 = __this_00->XfmCamPitTopDownFar;
			uVar54 = UStack_b8._0_8_;
			if (pUVar43 == (UnityEngine_Transform_o *)0x0) break;
			pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar43);
			pUVar23 = __this_00->_mainCam;
			uVar54 = UStack_b8._0_8_;
			if (((pUVar23 == (UnityEngine_Camera_o *)0x0) || (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar39 == (UnityEngine_Transform_o *)0x0)) || (pUVar40 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)aUStack_a8,pUVar39),uVar54 = UStack_b8._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) break;
			aUStack_a8[0].r = pUVar40->x;
			aUStack_a8[0].g = pUVar40->y;
			aUStack_a8[0].b = pUVar40->z;
			aUStack_a8[0].a = pUVar40->w;
			UnityEngine_Transform__set_rotation(pUVar43,(UnityEngine_Quaternion_o *)aUStack_a8);
			IntroCutsceneObj__RunCamZoom(__this_00,__this_00->_mainCam,__this_00->XfmCamPitTopDownFar,__this_00->XfmCamElevatorStart,9.0,__this_00->CrvElevatorStart);
			goto code_r0x0001804a672f;
		case 7:
			this->__1__state = -1;
	code_r0x0001804a672f:
			fVar51 = UnityEngine_Time__get_time();
			if (fVar51 - this->_startTime_5__2 < 5.0) {
				fVar51 = UnityEngine_Time__get_time();
				uVar54 = UStack_b8._0_8_;
				if (__this_00 != (IntroCutsceneObj_o *)0x0) {
					fVar60 = (fVar51 - this->_startTime_5__2) / 3.0;
					fVar51 = UnityEngine_Mathf__Lerp(1.0,0.0,fVar60);
					IntroCutsceneObj__SetEnviroRainbow(__this_00,fVar51);
					pUVar17 = __this_00->ImgRenderTex;
					uVar54 = UStack_b8._0_8_;
					if (pUVar17 != (UnityEngine_UI_RawImage_o *)0x0) {
						aUStack_a8[0].r = 1.0;
						aUStack_a8[0].g = 1.0;
						aUStack_a8[0].a = 1.0 - fVar60;
						aUStack_a8[0].b = 1.0;
						pUVar17->set_color(aUStack_a8) /*virtual slot 23*/;
						this->__1__state = 7;
						this->__2__current = 0.0;
						return true;
					}
				}
			}
			else {
				uVar54 = UStack_b8._0_8_;
				if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar23 = __this_00->_mainCam, pUVar23 != (UnityEngine_Camera_o *)0x0)) {
					uVar34 = UnityEngine_Camera__get_cullingMask(pUVar23);
					uVar35 = UnityEngine_LayerMask__NameToLayer("UIEffects");
					UnityEngine_Camera__set_cullingMask(pUVar23,uVar34 | 1 << (uVar35 & 0x1f));
					pUVar23 = __this_00->CamRenderTex;
					uVar54 = UStack_b8._0_8_;
					if ((pUVar23 != (UnityEngine_Camera_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
						UnityEngine_GameObject__SetActive(pUVar38,false);
						pUVar18 = __this_00->CvsRenderTex;
						uVar54 = UStack_b8._0_8_;
						if ((pUVar18 != (UnityEngine_Canvas_o *)0x0) && (pUVar38 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pUVar18),uVar54 = UStack_b8._0_8_, pUVar38 != (UnityEngine_GameObject_o *)0x0)) {
							UnityEngine_GameObject__SetActive(pUVar38,false);
							IntroCutsceneObj__SetEnviroRainbow(__this_00,0.0);
							pTVar22 = __this_00->Txt;
							uVar54 = UStack_b8._0_8_;
							if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
								TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0);
								while (pUVar19 = __this_00->WrapperPitSmoke, uVar54 = UStack_b8._0_8_,pUVar19 != (UnityEngine_GameObject_array *)0x0) {
									if (*(int *)&pUVar19->max_length <= (int)uVar47) {
										fVar51 = MEC_Timing__WaitForSeconds(4.9);
										this->__2__current = fVar51;
										this->__1__state = 8;
										return true;
									}
									if (*(uint *)&pUVar19->max_length <= uVar47) goto code_r0x0001804a6fd6;
									pUVar38 = *(UnityEngine_GameObject_o **)((longlong)pUVar19->m_Items + lVar48 + -0x20);
									if (pUVar38 == (UnityEngine_GameObject_o *)0x0) break;
									UnityEngine_GameObject__SetActive(pUVar38,false);
									uVar47 = uVar47 + 1;
									lVar48 = lVar48 + 8;
								}
							}
						}
					}
				}
			}
			break;
		case 8:
			this->__1__state = -1;
			if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar21 = __this_00->ImgBacking, pUVar21 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,true);
				pIVar20 = __this_00->Loc;
				uVar54 = UStack_b8._0_8_;
				if (pIVar20 != (I2_Loc_Localize_o *)0x0) {
					I2_Loc_Localize__SetTerm__ICF2(pIVar20,"cutscene_intro_blockheads");
					pTVar22 = __this_00->Txt;
					uVar54 = UStack_b8._0_8_;
					if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
						TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,1.0);
						fVar51 = MEC_Timing__WaitForSeconds(4.0);
						this->__2__current = fVar51;
						this->__1__state = 9;
						return true;
					}
				}
			}
			break;
		case 9:
			this->__1__state = -1;
			if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar21 = __this_00->ImgBacking, pUVar21 != (UnityEngine_UI_Image_o *)0x0)) {
				UnityEngine_Behaviour__set_enabled((UnityEngine_Behaviour_o *)pUVar21,false);
				pTVar22 = __this_00->Txt;
				uVar54 = UStack_b8._0_8_;
				if (pTVar22 != (TMPro_TextMeshProUGUI_o *)0x0) {
					TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)pTVar22,0.0);
					MVar4._id = (MEC_CoroutineHandle_Fields)__this_00->_curCamZoom._id;
					MEC_Timing__KillCoroutines(MVar4);
					pUVar23 = __this_00->_mainCam;
					pUVar43 = __this_00->XfmCamElevatorStart;
					uVar54 = UStack_b8._0_8_;
					if (((pUVar23 != (UnityEngine_Camera_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23),uVar54 = UStack_b8._0_8_, pUVar39 != (UnityEngine_Transform_o *)0x0)) && (pUVar41 = UnityEngine_Transform__get_position((UnityEngine_Vector3_o *)aUStack_a8,pUVar39),uVar54 = UStack_b8._0_8_, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
						UStack_b8.x = pUVar41->x;
						UStack_b8.y = pUVar41->y;
						UStack_b8.z = pUVar41->z;
						UnityEngine_Transform__set_position(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
						pUVar43 = __this_00->XfmCamElevatorStart;
						uVar54 = UStack_b8._0_8_;
						if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
							pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar43);
							pUVar23 = __this_00->_mainCam;
							uVar31 = UStack_b8._0_8_;
							if (((pUVar23 != (UnityEngine_Camera_o *)0x0) && (pUVar39 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar23),uVar31 = UStack_b8._0_8_, pUVar39 != (UnityEngine_Transform_o *)0x0)) && (pUVar40 = UnityEngine_Transform__get_rotation((UnityEngine_Quaternion_o *)aUStack_a8,pUVar39), uVar31 = UStack_b8._0_8_,pUVar43 != (UnityEngine_Transform_o *)0x0)) {
								aUStack_a8[0].r = pUVar40->x;
								aUStack_a8[0].g = pUVar40->y;
								aUStack_a8[0].b = pUVar40->z;
								aUStack_a8[0].a = pUVar40->w;
								UnityEngine_Transform__set_rotation(pUVar43,(UnityEngine_Quaternion_o *)aUStack_a8);
								IntroCutsceneObj__RunCamZoom(__this_00,__this_00->_mainCam,__this_00->XfmCamElevatorStart,__this_00->XfmCamElevatorEnd,12.0,__this_00->CrvElevatorDescend);
								fVar51 = MEC_Timing__WaitForSeconds(2.0);
								this->__2__current = fVar51;
								this->__1__state = 10;
								return true;
							}
							goto code_r0x0001804a6fca;
						}
					}
				}
			}
			break;
		case 10:
			this->__1__state = -1;
			uVar31 = UStack_b8._0_8_;
			if (((__this_00 == (IntroCutsceneObj_o *)0x0) || (pUVar43 = __this_00->XfmElevator, pUVar43 == (UnityEngine_Transform_o *)0x0)) || (pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar43),uVar31 = UStack_b8._0_8_, pUVar43 == (UnityEngine_Transform_o *)0x0)) goto code_r0x0001804a6fca;
			pUVar41 = UnityEngine_Transform__get_localPosition((UnityEngine_Vector3_o *)aUStack_a8,pUVar43);
			UStack_b8.x = pUVar41->x;
			UStack_b8.y = pUVar41->y;
			fVar51 = pUVar41->z;
			this->_elevatorStart_5__18.x = (float)UStack_b8._0_8_;
			this->_elevatorStart_5__18.y = SUB84(UStack_b8._0_8_,4);
			this->_elevatorStart_5__18.z = fVar51;
			uVar54 = CONCAT44(UStack_b8.y - 20.0,UStack_b8.x + 0.0);
			this->_elevatorEnd_5__19.x = (float)(int)uVar54;
			this->_elevatorEnd_5__19.y = (float)(int)((ulonglong)uVar54 >> 0x20);
			this->_elevatorEnd_5__19.z = fVar51 + 0.0;
			pAVar27 = AudioMgr_TypeInfo->static_fields->I;
			uVar31 = UStack_b8._0_8_;
			if (pAVar27 == (AudioMgr_o *)0x0) goto code_r0x0001804a6fca;
			AudioMgr__PlayEvent(pAVar27,"event:/base/elevator_descend_start",(UnityEngine_Transform_o *)0x0,1.0);
			pBVar25 = BaseElevatorObj_TypeInfo->static_fields->I;
			uVar31 = UStack_b8._0_8_;
			if ((pBVar25 == (BaseElevatorObj_o *)0x0) || (pPVar24 = pBVar25->ContactParts, pPVar24 == (PartSys_o *)0x0)) goto code_r0x0001804a6fca;
			pPVar24->Run() /*virtual slot 7*/;
			fVar51 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar51;
			__this_00->ScreenShakeLen = 0.25;
			__this_00->ScreenShakeSize = 0.25;
			goto code_r0x0001804a6c7a;
		case 0xb:
			this->__1__state = -1;
	code_r0x0001804a6c7a:
			fVar51 = UnityEngine_Time__get_time();
			if (fVar51 - this->_startTime_5__2 < 0.25) {
				this->__1__state = 0xb;
				this->__2__current = 0.0;
				return true;
			}
			fVar51 = UnityEngine_Time__get_time();
			this->_startTime_5__2 = fVar51;
			this->_len_5__5 = 10.0;
			this->_exited_5__20 = false;
			this->_playedOneshot_5__21 = false;
			pAVar27 = AudioMgr_TypeInfo->static_fields->I;
			uVar31 = UStack_b8._0_8_;
			if ((pAVar27 != (AudioMgr_o *)0x0) && (FVar42 = AudioMgr__PlayEventCustomStop(pAVar27,"event:/base/elevator_descend_loop"),uVar31 = UStack_b8._0_8_, __this_00 != (IntroCutsceneObj_o *)0x0)) {
				pBVar25 = __this_00->BaseElevator;
				__this_00->_loopingSFX.handle = (intptr_t)FVar42.handle;
				if (pBVar25 != (BaseElevatorObj_o *)0x0) {
					BaseElevatorObj__SetAnimatorSpeed(pBVar25,0.5);
	code_r0x0001804a6d33:
					fVar51 = UnityEngine_Time__get_time();
					if (this->_len_5__5 <= fVar51 - this->_startTime_5__2) {
						uVar31 = UStack_b8._0_8_;
						if (__this_00 != (IntroCutsceneObj_o *)0x0) {
							IntroCutsceneObj__Complete(__this_00,false);
							return false;
						}
					}
					else {
						fVar51 = UnityEngine_Time__get_time();
						fVar51 = (fVar51 - this->_startTime_5__2) / this->_len_5__5;
						uVar31 = UStack_b8._0_8_;
						if ((__this_00 != (IntroCutsceneObj_o *)0x0) && (pUVar43 = __this_00->XfmElevator, pUVar43 != (UnityEngine_Transform_o *)0x0)) {
							pUVar43 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar43);
							uVar31._0_4_ = this->_elevatorEnd_5__19.x;
							uVar31._4_4_ = this->_elevatorEnd_5__19.y;
							UStack_c8.x = this->_elevatorStart_5__18.x;
							UStack_c8.y = this->_elevatorStart_5__18.y;
							if (fVar51 < 0.0) {
								fVar51 = 0.0;
							}
							else if (1.0 < fVar51) {
								fVar51 = 1.0;
							}
							fVar60 = this->_elevatorStart_5__18.z;
							UStack_b8.x = (float)uVar31;
							UStack_b8.y = SUB84(uVar31,4);
							UStack_b8.x = (UStack_b8.x - UStack_c8.x) * fVar51 + UStack_c8.x;
							if (pUVar43 != (UnityEngine_Transform_o *)0x0) {
								UStack_b8.y = (UStack_b8.y - UStack_c8.y) * fVar51 + UStack_c8.y;
								UStack_b8.z = (this->_elevatorEnd_5__19.z - fVar60) * fVar51 + fVar60;
								UnityEngine_Transform__set_localPosition(pUVar43,(UnityEngine_Vector3_o *)&UStack_b8);
								fVar51 = UnityEngine_Time__get_time();
								if (this->_len_5__5 - 1.0 <= fVar51 - this->_startTime_5__2) {
									if (this->_exited_5__20 == false) {
										pSVar26 = SceneMgr_TypeInfo->static_fields->I;
										uVar31 = UStack_b8._0_8_;
										if ((pSVar26 == (SceneMgr_o *)0x0) || (pUVar38 = pSVar26->WrapperLoading,pUVar38 == (UnityEngine_GameObject_o *)0x0)) goto code_r0x0001804a6fca;
										UnityEngine_GameObject__SetActive(pUVar38,true);
										this->_exited_5__20 = true;
									}
									if ((this->_playedOneshot_5__21 == false) && (fVar51 = UnityEngine_Time__get_time(),this->_len_5__5 - 0.5 <= fVar51 - this->_startTime_5__2)) {
										pAVar27 = AudioMgr_TypeInfo->static_fields->I;
										uVar31 = UStack_b8._0_8_;
										if (pAVar27 == (AudioMgr_o *)0x0) goto code_r0x0001804a6fca;
										AudioMgr__PlayEvent(pAVar27,"event:/cutscene/intro_complete_oneshot",(UnityEngine_Transform_o *)0x0,1.0);
										this->_playedOneshot_5__21 = true;
									}
									fVar51 = UnityEngine_Time__get_time();
									pSVar26 = SceneMgr_TypeInfo->static_fields->I;
									uVar31 = UStack_b8._0_8_;
									if ((pSVar26 == (SceneMgr_o *)0x0) || (pUVar28 = pSVar26->CvsGrpLoading,pUVar28 == (UnityEngine_CanvasGroup_o *)0x0)) goto code_r0x0001804a6fca;
									UnityEngine_CanvasGroup__set_alpha(pUVar28,(fVar51 - this->_startTime_5__2) - (this->_len_5__5 - 1.0));
								}
								this->__1__state = 0xc;
								this->__2__current = 0.0;
								return true;
							}
						}
					}
				}
			}
	code_r0x0001804a6fca:
			UStack_b8._0_8_ = uVar31;
			FUN_1802b5710();
			pcVar29 = (code *)swi(3);
			uVar33 = (*pcVar29)();
			return (bool)uVar33;
		case 0xc:
			this->__1__state = -1;
			goto code_r0x0001804a6d33;
		}
	code_r0x0001804a6fd0:
		UStack_b8._0_8_ = uVar54;
		FUN_1802b5710();
		pcVar29 = (code *)swi(3);
		uVar33 = (*pcVar29)();
		return (bool)uVar33;
	code_r0x0001804a5970:
		pBVar14 = pMVar45->BallbylonGuards;
		uVar54 = UStack_b8._0_8_;
		if (pBVar14 == (BaseCharObj_array *)0x0) goto code_r0x0001804a6fd0;
		if (*(int *)&pBVar14->max_length <= (int)uVar34) goto code_r0x0001804a5a62;
		if (((*ppMVar44)->I == (MainMenuUI_o *)0x0) || (pBVar14 = ((*ppMVar44)->I->fields).BallbylonGuards, pBVar14 == (BaseCharObj_array *)0x0)) goto code_r0x0001804a6fd0;
		if (*(uint *)&pBVar14->max_length <= uVar34) goto code_r0x0001804a6fd6;
		pBVar16 = *(BaseCharObj_o **)((longlong)pBVar14->m_Items + lVar46 + -0x20);
		if (pBVar16 == (BaseCharObj_o *)0x0) goto code_r0x0001804a6fd0;
		BaseCharObj__SetState(pBVar16,2,false);
		pMVar45 = MainMenuUI_TypeInfo->static_fields->I;
		uVar54 = UStack_b8._0_8_;
		if ((pMVar45 == (MainMenuUI_o *)0x0) || (pBVar14 = pMVar45->BallbylonGuards, pBVar14 == (BaseCharObj_array *)0x0)) goto code_r0x0001804a6fd0;
		if (*(uint *)&pBVar14->max_length <= uVar34) goto code_r0x0001804a6fd6;
		lVar7 = *(longlong *)((longlong)pBVar14->m_Items + lVar46 + -0x20);
		if (((lVar7 == 0) || (lVar7 = *(longlong *)(lVar7 + 0x20), lVar7 == 0)) || (pSVar8 = *(SpriteAnimator_o **)(lVar7 + 0x20), pSVar8 == (SpriteAnimator_o *)0x0)) goto code_r0x0001804a6fd0;
		SpriteAnimator__Stop(pSVar8);
		uVar34 = uVar34 + 1;
		ppMVar44 = &MainMenuUI_TypeInfo->static_fields;
		lVar46 = lVar46 + 8;
		pMVar45 = (*ppMVar44)->I;
		uVar54 = UStack_b8._0_8_;
		if (pMVar45 == (MainMenuUI_o *)0x0) goto code_r0x0001804a6fd0;
		goto code_r0x0001804a5970;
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
	// RVA: 0x4A7010 Offset: 0x4A6410 VA: 0x1804A7010 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void IntroCutsceneObj_<_RunIntro>d__58__System_Collections_IEnumerator_Reset(IntroCutsceneObj___RunIntro_d__58_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_IntroCutsceneObj_<_RunIntro>d__58_System_Collections_IEnumerator_Reset__);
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
