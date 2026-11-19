// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp-firstpass    本文件类型: MEC.Timing（另含 8 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: MEC
public class Timing : MonoBehaviour // TypeDefIndex: 15170
{
	// Fields
	[Tooltip("How quickly the SlowUpdate segment ticks.")]
	public float TimeBetweenSlowUpdateCalls; // 0x20
	[Tooltip("How much data should be sent to the profiler window when it's open.")]
	public DebugInfoType ProfilerDebugAmount; // 0x24
	[Tooltip("A count of the number of Update coroutines that are currently running.")]
	[Space(12)]
	public int UpdateCoroutines; // 0x28
	[Tooltip("A count of the number of LateUpdate coroutines that are currently running.")]
	public int LateUpdateCoroutines; // 0x2C
	[Tooltip("A count of the number of SlowUpdate coroutines that are currently running.")]
	public int SlowUpdateCoroutines; // 0x30
	public float localTime; // 0x34
	public float deltaTime; // 0x38
	public static Func<IEnumerator<float>, CoroutineHandle, IEnumerator<float>> ReplacementFunction; // 0x0
	[CompilerGenerated]
	private static Action OnPreExecute; // 0x8
	public const float WaitForOneFrame = -∞;
	[CompilerGenerated]
	private static Thread <MainThread>k__BackingField; // 0x10
	[CompilerGenerated]
	private CoroutineHandle <currentCoroutine>k__BackingField; // 0x3C
	private static object _tmpRef; // 0x18
	private static bool _tmpBool; // 0x20
	private static CoroutineHandle _tmpHandle; // 0x24
	private int _currentUpdateFrame; // 0x40
	private int _currentLateUpdateFrame; // 0x44
	private int _currentSlowUpdateFrame; // 0x48
	private int _nextUpdateProcessSlot; // 0x4C
	private int _nextLateUpdateProcessSlot; // 0x50
	private int _nextSlowUpdateProcessSlot; // 0x54
	private int _lastUpdateProcessSlot; // 0x58
	private int _lastLateUpdateProcessSlot; // 0x5C
	private int _lastSlowUpdateProcessSlot; // 0x60
	private float _lastUpdateTime; // 0x64
	private float _lastLateUpdateTime; // 0x68
	private float _lastSlowUpdateTime; // 0x6C
	private float _lastSlowUpdateDeltaTime; // 0x70
	private ushort _framesSinceUpdate; // 0x74
	private ushort _expansions; // 0x76
	[SerializeField]
	[HideInInspector]
	private byte _instanceID; // 0x78
	private readonly Dictionary<CoroutineHandle, HashSet<CoroutineHandle>> _waitingTriggers; // 0x80
	private readonly HashSet<CoroutineHandle> _allWaiting; // 0x88
	private readonly Dictionary<CoroutineHandle, Timing.ProcessIndex> _handleToIndex; // 0x90
	private readonly Dictionary<Timing.ProcessIndex, CoroutineHandle> _indexToHandle; // 0x98
	private readonly Dictionary<CoroutineHandle, string> _processTags; // 0xA0
	private readonly Dictionary<string, HashSet<CoroutineHandle>> _taggedProcesses; // 0xA8
	private IEnumerator<float>[] UpdateProcesses; // 0xB0
	private IEnumerator<float>[] LateUpdateProcesses; // 0xB8
	private IEnumerator<float>[] SlowUpdateProcesses; // 0xC0
	private bool[] UpdatePaused; // 0xC8
	private bool[] LateUpdatePaused; // 0xD0
	private bool[] SlowUpdatePaused; // 0xD8
	private bool[] UpdateHeld; // 0xE0
	private bool[] LateUpdateHeld; // 0xE8
	private bool[] SlowUpdateHeld; // 0xF0
	private const ushort FramesUntilMaintenance = 64;
	private const int ProcessArrayChunkSize = 64;
	private const int InitialBufferSizeLarge = 256;
	private const int InitialBufferSizeMedium = 64;
	private const int InitialBufferSizeSmall = 8;
	private static Timing[] ActiveInstances; // 0x28
	private static Timing _instance; // 0x30

	// Properties
	public static float LocalTime { get; }
	public static float DeltaTime { get; }
	public static Thread MainThread { get; set; }
	public static CoroutineHandle CurrentCoroutine { get; }
	public CoroutineHandle currentCoroutine { get; set; }
	public static Timing Instance { get; set; }

	// Methods

	// RVA: 0x390F30 Offset: 0x390330 VA: 0x180390F30
	public static float get_LocalTime()
	{
		// Ghidra: float MEC_Timing__get_LocalTime(MethodInfo *method)
		code *pcVar1;
		MEC_Timing_o *pMVar2;
		float fVar3;

		if (DAT_183441bbf == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bbf = '\x01';
		}
		pMVar2 = MEC_Timing__get_Instance();
		if (pMVar2 != (MEC_Timing_o *)0x0) {
			return pMVar2->localTime;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x390C60 Offset: 0x390060 VA: 0x180390C60
	public static float get_DeltaTime()
	{
		// Ghidra: float MEC_Timing__get_DeltaTime(MethodInfo *method)
		code *pcVar1;
		MEC_Timing_o *pMVar2;
		float fVar3;

		if (DAT_183441bc0 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc0 = '\x01';
		}
		pMVar2 = MEC_Timing__get_Instance();
		if (pMVar2 != (MEC_Timing_o *)0x0) {
			return pMVar2->deltaTime;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	[CompilerGenerated]
	// RVA: 0x390B10 Offset: 0x38FF10 VA: 0x180390B10
	public static void add_OnPreExecute(Action value)
	{
		// Ghidra: void MEC_Timing__add_OnPreExecute(System_Action_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		System_Action_o *pSVar3;
		System_Delegate_o *pSVar4;
		System_Action_o *a;
		bool bVar5;

		if (DAT_183441bc1 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc1 = '\x01';
		}
		a = MEC_Timing_TypeInfo->static_fields->OnPreExecute;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			pSVar4 = (System_Delegate_o *)0x0;
			if (pSVar2 != (System_Delegate_o *)0x0) {
				if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (System_Action_o *)FUN_1802ba6a0(&MEC_Timing_TypeInfo->static_fields->OnPreExecute,pSVar4);
			bVar5 = pSVar3 != a;
			a = pSVar3;
		} while (bVar5);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x390FF0 Offset: 0x3903F0 VA: 0x180390FF0
	public static void remove_OnPreExecute(Action value)
	{
		// Ghidra: void MEC_Timing__remove_OnPreExecute(System_Action_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		System_Action_o *pSVar3;
		System_Delegate_o *pSVar4;
		System_Action_o *source;
		bool bVar5;

		if (DAT_183441bc2 == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc2 = '\x01';
		}
		source = MEC_Timing_TypeInfo->static_fields->OnPreExecute;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			pSVar4 = (System_Delegate_o *)0x0;
			if (pSVar2 != (System_Delegate_o *)0x0) {
				if ((System_Action_c *)pSVar2->klass == System_Action_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pSVar3 = (System_Action_o *)FUN_1802ba6a0(&MEC_Timing_TypeInfo->static_fields->OnPreExecute,pSVar4);
			bVar5 = pSVar3 != source;
			source = pSVar3;
		} while (bVar5);
		return;
	}

	[CompilerGenerated]
	// RVA: 0x390F90 Offset: 0x390390 VA: 0x180390F90
	public static Thread get_MainThread()
	{
		// Ghidra: System_Threading_Thread_o * MEC_Timing__get_MainThread(MethodInfo *method)
		if (DAT_183441bc3 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc3 = '\x01';
		}
		return MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField;
	}

	[CompilerGenerated]
	// RVA: 0x391160 Offset: 0x390560 VA: 0x180391160
	private static void set_MainThread(Thread value)
	{
		// Ghidra: void MEC_Timing__set_MainThread(System_Threading_Thread_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441bc4 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc4 = '\x01';
		}
		MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField >> 0xc);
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

	// RVA: 0x390C10 Offset: 0x390010 VA: 0x180390C10
	public static CoroutineHandle get_CurrentCoroutine()
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__get_CurrentCoroutine(MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *pMVar3;

		if (DAT_183441bc5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc5 = '\x01';
		}
		pMVar3 = MEC_Timing__get_Instance();
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)pMVar3->_currentCoroutine_k__BackingField._id;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	[CompilerGenerated]
	// RVA: 0x390FE0 Offset: 0x3903E0 VA: 0x180390FE0
	public CoroutineHandle get_currentCoroutine()
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__get_currentCoroutine__ICF34(MEC_Timing_o *this, MethodInfo *method)
		// 注意: 这段机器码被 34 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)this->_currentCoroutine_k__BackingField._id;
	}

	[CompilerGenerated]
	// RVA: 0x3911D0 Offset: 0x3905D0 VA: 0x1803911D0
	private void set_currentCoroutine(CoroutineHandle value)
	{
		// Ghidra: void MEC_Timing__set_currentCoroutine__ICF21(MEC_Timing_o *this, MEC_CoroutineHandle_o value, MethodInfo *method)
		// 注意: 这段机器码被 21 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_currentCoroutine_k__BackingField._id = (int32_t)value._id;
		return;
	}

	// RVA: 0x390CC0 Offset: 0x3900C0 VA: 0x180390CC0
	public static Timing get_Instance()
	{
		// Ghidra: MEC_Timing_o * MEC_Timing__get_Instance(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *pUVar3;
		MEC_Timing_o *pMVar4;

		if (DAT_183441bc6 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<Timing>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Timing>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2385/*"Timing Controller"*/);
			DAT_183441bc6 = '\x01';
		}
		pMVar4 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pMVar4 = MEC_Timing_TypeInfo->static_fields->_instance;
			if (pMVar4 == (MEC_Timing_o *)0x0) goto LAB_180390f29;
			pUVar3 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)pMVar4);
			bVar2 = UnityEngine_Object__op_Implicit(pUVar3);
			if (bVar2) goto LAB_180390ef9;
		}
		pUVar3 = (UnityEngine_Object_o *)UnityEngine_GameObject__Find("Timing Controller");
		bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pUVar3 = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)pUVar3);
			if (pUVar3 == (UnityEngine_Object_o *)0x0) goto LAB_180390f29;
			UnityEngine_Object__set_name(pUVar3,"Timing Controller");
			UnityEngine_Object__DontDestroyOnLoad(pUVar3);
		}
		else if (pUVar3 == (UnityEngine_Object_o *)0x0) goto LAB_180390f29;
		pMVar4 = (MEC_Timing_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)pUVar3,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Timing>__);
		if (pMVar4 == (MEC_Timing_o *)0x0) {
			pMVar4 = (MEC_Timing_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)pUVar3,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<Timing>__);
		}
		MEC_Timing_TypeInfo->static_fields->_instance = pMVar4;
		thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_instance);
		pMVar4 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar4 != (MEC_Timing_o *)0x0) {
			MEC_Timing__InitializeInstanceID(pMVar4);
	LAB_180390ef9:
			return MEC_Timing_TypeInfo->static_fields->_instance;
		}
	LAB_180390f29:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pMVar4 = (MEC_Timing_o *)(*pcVar1)();
		return pMVar4;
	}

	// RVA: 0x3910F0 Offset: 0x3904F0 VA: 0x1803910F0
	public static void set_Instance(Timing value)
	{
		// Ghidra: void MEC_Timing__set_Instance(MEC_Timing_o *value, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_183441bc7 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc7 = '\x01';
		}
		MEC_Timing_TypeInfo->static_fields->_instance = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&MEC_Timing_TypeInfo->static_fields->_instance >> 0xc);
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

	// RVA: 0x389B40 Offset: 0x388F40 VA: 0x180389B40
	private void OnDestroy()
	{
		// Ghidra: void MEC_Timing__OnDestroy(MEC_Timing_o *this, MethodInfo *method)
		MEC_Timing_o *x;
		bool bVar1;

		if (DAT_183441bc8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc8 = '\x01';
		}
		x = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)this);
		if (bVar1) {
			MEC_Timing_TypeInfo->static_fields->_instance = (MEC_Timing_o *)0x0;
			thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_instance,0);
		}
		return;
	}

	// RVA: 0x389CE0 Offset: 0x3890E0 VA: 0x180389CE0
	private void OnEnable()
	{
		// Ghidra: void MEC_Timing__OnEnable(MEC_Timing_o *this, MethodInfo *method)
		System_Threading_Thread_o *pSVar1;

		if (DAT_183441bc9 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc9 = '\x01';
		}
		if (DAT_183441c0d == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c0d = '\x01';
		}
		if (MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField == (System_Threading_Thread_o *)0x0) {
			pSVar1 = System_Threading_Thread__get_CurrentThread();
			if (DAT_183441c11 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441c11 = '\x01';
			}
			MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField = pSVar1;
			thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_MainThread_k__BackingField);
		}
		MEC_Timing__InitializeInstanceID(this);
		return;
	}

	// RVA: 0x389C20 Offset: 0x389020 VA: 0x180389C20
	private void OnDisable()
	{
		// Ghidra: void MEC_Timing__OnDisable(MEC_Timing_o *this, MethodInfo *method)
		byte bVar1;
		MEC_Timing_array *pMVar2;
		code *pcVar3;

		if (DAT_183441bca == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bca = '\x01';
		}
		bVar1 = this->_instanceID;
		pMVar2 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
		if (pMVar2 != (MEC_Timing_array *)0x0) {
			if ((int)(uint)bVar1 < *(int *)&pMVar2->max_length) {
				pMVar2 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
				if (pMVar2 == (MEC_Timing_array *)0x0) goto LAB_180389ccf;
				bVar1 = this->_instanceID;
				if (*(uint *)&pMVar2->max_length <= (uint)bVar1) {
					FUN_1802b5700();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				pMVar2->m_Items[bVar1] = (MEC_Timing_o *)0x0;
				thunk_FUN_180331db0(pMVar2->m_Items + bVar1,0);
			}
			return;
		}
	LAB_180389ccf:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x388520 Offset: 0x387920 VA: 0x180388520
	private void InitializeInstanceID()
	{
		// Ghidra: void MEC_Timing__InitializeInstanceID(MEC_Timing_o *this, MethodInfo *method)
		uint8_t *puVar1;
		ulonglong *puVar2;
		ulonglong uVar3;
		byte bVar4;
		ulonglong uVar5;
		MEC_Timing_array *pMVar6;
		MEC_Timing_o *pMVar7;
		code *pcVar8;
		bool bVar9;
		longlong lVar10;
		undefined8 uVar11;
		UnityEngine_Object_o *obj;
		System_OverflowException_o *__this_00;
		System_String_o *message;
		uint uVar12;

		if (DAT_183441bcb == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bcb = '\x01';
		}
		pMVar6 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
		if (pMVar6 == (MEC_Timing_array *)0x0) {
	LAB_1803886de:
			FUN_1802b5710();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		bVar4 = this->_instanceID;
		if ((uint)bVar4 < *(uint *)&pMVar6->max_length) {
			pMVar7 = pMVar6->m_Items[bVar4];
			bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
			if (bVar9) {
				if (this->_instanceID == 0) {
					puVar1 = &this->_instanceID;
					*puVar1 = *puVar1 + 1;
				}
				bVar4 = this->_instanceID;
				while (bVar4 < 0x11) {
					if (bVar4 == 0x10) {
						obj = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
						uVar11 = thunk_FUN_1802c04e0(&UnityEngine_Object_TypeInfo);
						FUN_180002000(uVar11);
						UnityEngine_Object__Destroy(obj);
						uVar11 = thunk_FUN_1802c04e0(&System_OverflowException_TypeInfo);
						__this_00 = (System_OverflowException_o *)thunk_FUN_1802f0450(uVar11);
						message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_10751/*"You are only allowed 15 different contexts for MEC to run inside at one time."*/);
						System_OverflowException___ctor(__this_00,message);
						uVar11 = thunk_FUN_1802c04e0(&Method_MEC_Timing_InitializeInstanceID__);
						FUN_1802b56d0(__this_00,uVar11);
						pcVar8 = (code *)swi(3);
						(*pcVar8)();
						return;
					}
					pMVar6 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
					if (pMVar6 == (MEC_Timing_array *)0x0) goto LAB_1803886de;
					bVar4 = this->_instanceID;
					if (*(uint *)&pMVar6->max_length <= (uint)bVar4) goto LAB_180388768;
					pMVar7 = pMVar6->m_Items[bVar4];
					bVar9 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar7,(UnityEngine_Object_o *)0x0);
					if (bVar9) {
						bVar4 = this->_instanceID;
						pMVar6 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
						if (pMVar6 == (MEC_Timing_array *)0x0) goto LAB_1803886de;
						lVar10 = thunk_FUN_1802ef2d0(this,(((pMVar6->obj).klass)->_1).element_class);
						if (lVar10 == 0) {
							uVar11 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar11,0);
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						if ((uint)bVar4 < *(uint *)&pMVar6->max_length) {
							pMVar6->m_Items[bVar4] = this;
							if (_DAT_183459b48 != 0) {
								uVar12 = (uint)((ulonglong)(pMVar6->m_Items + bVar4) >> 0xc);
								puVar2 = (ulonglong *)((ulonglong)((uVar12 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
								do {
									uVar5 = *puVar2;
									LOCK();
									uVar3 = *puVar2;
									if (uVar5 == uVar3) {
										*puVar2 = uVar5 | 1L << (uVar12 & 0x3f);
									}
									UNLOCK();
								} while (uVar5 != uVar3);
							}
							return;
						}
						goto LAB_180388768;
					}
					puVar1 = &this->_instanceID;
					*puVar1 = *puVar1 + 1;
					bVar4 = this->_instanceID;
				}
			}
			return;
		}
	LAB_180388768:
		FUN_1802b5700();
		pcVar8 = (code *)swi(3);
		(*pcVar8)();
		return;
	}

	// RVA: 0x38ED60 Offset: 0x38E160 VA: 0x18038ED60
	private void Update()
	{
		// Ghidra: void MEC_Timing__Update(MEC_Timing_o *this, MethodInfo *method)
		float fVar1;
		System_Action_o *pSVar2;
		System_Boolean_array *pSVar3;
		System_Collections_Generic_IEnumerator_float__array *pSVar4;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *pSVar5;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar6;
		System_Collections_Generic_IEnumerator_float__array *pSVar7;
		code *pcVar8;
		bool bVar9;
		char cVar10;
		ushort uVar11;
		MEC_CoroutineHandle_o MVar12;
		System_Collections_Generic_IEnumerator_float__o *pSVar13;
		longlong lVar14;
		undefined8 uVar15;
		uint uVar16;
		uint uVar17;
		float fVar18;
		float fVar19;
		uint uVar20;
		MEC_Timing_ProcessIndex_Fields MStackX_18;

		if (DAT_183441bcc == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bcc = '\x01';
		}
		uVar17 = 0;
		if (MEC_Timing_TypeInfo->static_fields->OnPreExecute != (System_Action_o *)0x0) {
			pSVar2 = MEC_Timing_TypeInfo->static_fields->OnPreExecute;
			if (pSVar2 == (System_Action_o *)0x0) {
	LAB_18038f74f:
				FUN_1802b5710();
	LAB_18038f755:
				FUN_1802b5700();
	LAB_18038f75a:
				FUN_1802b5700();
	LAB_18038f75f:
				FUN_1802b5700();
	LAB_18038f764:
				FUN_1802b5700();
	LAB_18038f769:
				FUN_1802b5710();
	LAB_18038f76e:
				FUN_1802b5700();
	LAB_18038f773:
				FUN_1802b5700();
	LAB_18038f778:
				FUN_1802b5700();
	LAB_18038f77d:
				uVar15 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar15,0);
	LAB_18038f78c:
				FUN_1802b5700();
	LAB_18038f791:
				FUN_1802b5710();
	LAB_18038f796:
				FUN_1802b5710();
	LAB_18038f79b:
				FUN_1802b5710();
	LAB_18038f7a0:
				FUN_1802b5710();
	LAB_18038f7a5:
				FUN_1802b5710();
	LAB_18038f7aa:
				FUN_1802b5710();
	LAB_18038f7af:
				FUN_1802b5710();
	LAB_18038f7b4:
				FUN_1802b5710();
	LAB_18038f7b9:
				FUN_1802b5710();
	LAB_18038f7be:
				FUN_1802b5710();
	LAB_18038f7c3:
				FUN_1802b5710();
	LAB_18038f7c8:
				FUN_1802b5710();
	LAB_18038f7cd:
				FUN_1802b5710();
	LAB_18038f7d2:
				FUN_1802b5710();
	LAB_18038f7d7:
				FUN_1802b5710();
	LAB_18038f7dc:
				FUN_1802b5710();
	LAB_18038f7e1:
				FUN_1802b5710();
	LAB_18038f7e7:
				FUN_1802b5700();
	LAB_18038f7ec:
				FUN_1802b5700();
	LAB_18038f7f1:
				FUN_1802b5700();
	LAB_18038f7f6:
				FUN_1802b5700();
	LAB_18038f7fb:
				FUN_1802b5700();
	LAB_18038f800:
				FUN_1802b5710();
	LAB_18038f805:
				FUN_1802b5700();
	LAB_18038f80a:
				FUN_1802b5700();
	LAB_18038f80f:
				FUN_1802b5700();
	LAB_18038f814:
				uVar15 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar15,0);
	LAB_18038f823:
				FUN_1802b5700();
	LAB_18038f828:
				FUN_1802b5710();
	LAB_18038f82d:
				FUN_1802b5710();
	LAB_18038f832:
				FUN_1802b5710();
	LAB_18038f837:
				FUN_1802b5710();
	LAB_18038f83c:
				FUN_1802b5710();
	LAB_18038f841:
				FUN_1802b5710();
	LAB_18038f846:
				FUN_1802b5710();
	LAB_18038f84b:
				FUN_1802b5710();
	LAB_18038f850:
				FUN_1802b5710();
	LAB_18038f855:
				FUN_1802b5710();
	LAB_18038f85a:
				FUN_1802b5710();
	LAB_18038f85f:
				FUN_1802b5710();
	LAB_18038f864:
				FUN_1802b5710();
	LAB_18038f869:
				FUN_1802b5710();
	LAB_18038f86e:
				FUN_1802b5710();
	LAB_18038f873:
				FUN_1802b5710();
	LAB_18038f878:
				FUN_1802b5710();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			(*(code *)pSVar2->super.super.invoke_impl)();
		}
		fVar1 = this->_lastSlowUpdateTime;
		fVar19 = this->TimeBetweenSlowUpdateCalls;
		fVar18 = UnityEngine_Time__get_realtimeSinceStartup();
		if ((fVar19 + fVar1 < fVar18) && (0 < this->_nextSlowUpdateProcessSlot)) {
			bVar9 = MEC_Timing__UpdateTimeValues(this,2);
			if (bVar9) {
				this->_lastSlowUpdateProcessSlot = this->_nextSlowUpdateProcessSlot;
			}
			MStackX_18.seg = 2;
			MStackX_18.i = 0;
			uVar16 = uVar17;
			while ((int)uVar16 < this->_lastSlowUpdateProcessSlot) {
				pSVar3 = this->SlowUpdatePaused;
				if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_18038f791;
				if (*(uint *)&pSVar3->max_length <= uVar16) {
					FUN_1802b5700();
					goto LAB_18038f74f;
				}
				if (pSVar3->m_Items[(int)uVar16] == false) {
					pSVar3 = this->SlowUpdateHeld;
					if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_18038f7e1;
					if (*(uint *)&pSVar3->max_length <= uVar16) goto LAB_18038f755;
					if (pSVar3->m_Items[(int)uVar16] == false) {
						pSVar4 = this->SlowUpdateProcesses;
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f7dc;
						if (*(uint *)&pSVar4->max_length <= uVar16) goto LAB_18038f75a;
						if (pSVar4->m_Items[(int)uVar16] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
							fVar1 = this->localTime;
							if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f7d7;
							if (*(uint *)&pSVar4->max_length <= uVar16) goto LAB_18038f75f;
							if (pSVar4->m_Items[(int)uVar16] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038f7d2;
							fVar19 = (float)FUN_1800022e0(0);
							if (fVar19 <= fVar1) {
								pSVar5 = this->_indexToHandle;
								if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f7cd;
								MVar12 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
								this->_currentCoroutine_k__BackingField._id = (int32_t)MVar12._id;
								if (this->ProfilerDebugAmount != 0) {
									pSVar5 = this->_indexToHandle;
									if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f769;
									System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
								}
								pSVar4 = this->SlowUpdateProcesses;
								if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f7c8;
								if (*(uint *)&pSVar4->max_length <= uVar16) goto LAB_18038f764;
								if (pSVar4->m_Items[(int)uVar16] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038f7c3;
								cVar10 = FUN_180001de0(0);
								if (cVar10 == '\0') {
									pSVar5 = this->_indexToHandle;
									if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f7be;
									bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
									if (bVar9) {
										pSVar5 = this->_indexToHandle;
										if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f7b9;
										MVar12 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
										MEC_Timing__KillCoroutinesOnInstance(this,MVar12);
									}
								}
								else {
									pSVar4 = this->SlowUpdateProcesses;
									if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f7b4;
									if (*(uint *)&pSVar4->max_length <= uVar16) goto LAB_18038f76e;
									if (pSVar4->m_Items[(int)uVar16] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
										if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f7af;
										if (*(uint *)&pSVar4->max_length <= uVar16) goto LAB_18038f773;
										if (pSVar4->m_Items[(int)uVar16] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038f7aa;
										uVar20 = FUN_1800022e0(0);
										if (0x7f800000 < (uVar20 & 0x7fffffff)) {
											if (MEC_Timing_TypeInfo->static_fields->ReplacementFunction != (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) {
												pSVar4 = this->SlowUpdateProcesses;
												pSVar6 = MEC_Timing_TypeInfo->static_fields->ReplacementFunction;
												pSVar7 = this->SlowUpdateProcesses;
												if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f7a5;
												if (*(uint *)&pSVar7->max_length <= uVar16) goto LAB_18038f778;
												pSVar13 = pSVar7->m_Items[(int)uVar16];
												pSVar5 = this->_indexToHandle;
												if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f7a0;
												MVar12 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
												if (pSVar6 == (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) goto LAB_18038f79b;
												pSVar13 = (System_Collections_Generic_IEnumerator_float__o *)(*(code *)pSVar6->super.super.invoke_impl)(pSVar6->super.super.method_code,pSVar13,MVar12._id,pSVar6->super.super.method);
												if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f796;
												if (pSVar13 != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
													lVar14 = thunk_FUN_1802ef2d0(pSVar13,(((pSVar4->obj).klass)->_1).element_class);
													if (lVar14 == 0) goto LAB_18038f77d;
												}
												if (*(uint *)&pSVar4->max_length <= uVar16) goto LAB_18038f78c;
												pSVar4->m_Items[(int)uVar16] = pSVar13;
												thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar16);
												MEC_Timing_TypeInfo->static_fields->ReplacementFunction = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0;
												thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields);
											}
											uVar16 = uVar16 - 1;
											MStackX_18 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)MStackX_18 & 0xffffffff);
										}
									}
								}
							}
						}
					}
				}
				uVar16 = uVar16 + 1;
				MStackX_18.i = uVar16;
			}
		}
		if (0 < this->_nextUpdateProcessSlot) {
			bVar9 = MEC_Timing__UpdateTimeValues(this,0);
			if (bVar9) {
				this->_lastUpdateProcessSlot = this->_nextUpdateProcessSlot;
			}
			MStackX_18.seg = 0;
			MStackX_18.i = 0;
			while ((int)uVar17 < this->_lastUpdateProcessSlot) {
				pSVar3 = this->UpdatePaused;
				if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_18038f828;
				if (*(uint *)&pSVar3->max_length <= uVar17) goto LAB_18038f7e7;
				if (pSVar3->m_Items[(int)uVar17] == false) {
					pSVar3 = this->UpdateHeld;
					if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_18038f878;
					if (*(uint *)&pSVar3->max_length <= uVar17) goto LAB_18038f7ec;
					if (pSVar3->m_Items[(int)uVar17] == false) {
						pSVar4 = this->UpdateProcesses;
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f873;
						if (*(uint *)&pSVar4->max_length <= uVar17) goto LAB_18038f7f1;
						if (pSVar4->m_Items[(int)uVar17] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
							fVar1 = this->localTime;
							if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f86e;
							if (*(uint *)&pSVar4->max_length <= uVar17) goto LAB_18038f7f6;
							if (pSVar4->m_Items[(int)uVar17] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038f869;
							fVar19 = (float)FUN_1800022e0(0);
							if (fVar19 <= fVar1) {
								pSVar5 = this->_indexToHandle;
								if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f864;
								MVar12 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
								this->_currentCoroutine_k__BackingField._id = (int32_t)MVar12._id;
								if (this->ProfilerDebugAmount != 0) {
									pSVar5 = this->_indexToHandle;
									if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f800;
									System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
								}
								pSVar4 = this->UpdateProcesses;
								if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f85f;
								if (*(uint *)&pSVar4->max_length <= uVar17) goto LAB_18038f7fb;
								if (pSVar4->m_Items[(int)uVar17] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038f85a;
								cVar10 = FUN_180001de0(0);
								if (cVar10 == '\0') {
									pSVar5 = this->_indexToHandle;
									if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f855;
									bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
									if (bVar9) {
										pSVar5 = this->_indexToHandle;
										if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f850;
										MVar12 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
										MEC_Timing__KillCoroutinesOnInstance(this,MVar12);
									}
								}
								else {
									pSVar4 = this->UpdateProcesses;
									if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f84b;
									if (*(uint *)&pSVar4->max_length <= uVar17) goto LAB_18038f805;
									if (pSVar4->m_Items[(int)uVar17] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
										if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f846;
										if (*(uint *)&pSVar4->max_length <= uVar17) goto LAB_18038f80a;
										if (pSVar4->m_Items[(int)uVar17] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038f841;
										uVar16 = FUN_1800022e0(0);
										if (0x7f800000 < (uVar16 & 0x7fffffff)) {
											if (MEC_Timing_TypeInfo->static_fields->ReplacementFunction != (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) {
												pSVar4 = this->UpdateProcesses;
												pSVar6 = MEC_Timing_TypeInfo->static_fields->ReplacementFunction;
												pSVar7 = this->UpdateProcesses;
												if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f83c;
												if (*(uint *)&pSVar7->max_length <= uVar17) goto LAB_18038f80f;
												pSVar13 = pSVar7->m_Items[(int)uVar17];
												pSVar5 = this->_indexToHandle;
												if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038f837;
												MVar12 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
												if (pSVar6 == (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) goto LAB_18038f832;
												pSVar13 = (System_Collections_Generic_IEnumerator_float__o *)(*(code *)pSVar6->super.super.invoke_impl)(pSVar6->super.super.method_code,pSVar13,MVar12._id,pSVar6->super.super.method);
												if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038f82d;
												if (pSVar13 != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
													lVar14 = thunk_FUN_1802ef2d0(pSVar13,(((pSVar4->obj).klass)->_1).element_class);
													if (lVar14 == 0) goto LAB_18038f814;
												}
												if (*(uint *)&pSVar4->max_length <= uVar17) goto LAB_18038f823;
												pSVar4->m_Items[(int)uVar17] = pSVar13;
												thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar17);
												MEC_Timing_TypeInfo->static_fields->ReplacementFunction = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0;
												thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields);
											}
											uVar17 = uVar17 - 1;
										}
									}
								}
							}
						}
					}
				}
				uVar17 = uVar17 + 1;
				MStackX_18 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)uVar17 << 0x20);
			}
		}
		this->_currentCoroutine_k__BackingField._id = 0;
		uVar11 = this->_framesSinceUpdate + 1;
		this->_framesSinceUpdate = uVar11;
		if (0x40 < uVar11) {
			this->_framesSinceUpdate = 0;
			MEC_Timing__RemoveUnused(this);
		}
		return;
	}

	// RVA: 0x389230 Offset: 0x388630 VA: 0x180389230
	private void LateUpdate()
	{
		// Ghidra: void MEC_Timing__LateUpdate(MEC_Timing_o *this, MethodInfo *method)
		float fVar1;
		System_Action_o *pSVar2;
		System_Boolean_array *pSVar3;
		System_Collections_Generic_IEnumerator_float__array *pSVar4;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *pSVar5;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar6;
		System_Collections_Generic_IEnumerator_float__array *pSVar7;
		code *pcVar8;
		bool bVar9;
		char cVar10;
		MEC_CoroutineHandle_o MVar11;
		System_Collections_Generic_IEnumerator_float__o *pSVar12;
		longlong lVar13;
		undefined8 uVar14;
		uint uVar15;
		float fVar16;
		uint uVar17;
		MEC_Timing_ProcessIndex_Fields MStackX_18;

		if (DAT_183441bcd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bcd = '\x01';
		}
		uVar15 = 0;
		if (MEC_Timing_TypeInfo->static_fields->OnPreExecute != (System_Action_o *)0x0) {
			pSVar2 = MEC_Timing_TypeInfo->static_fields->OnPreExecute;
			if (pSVar2 == (System_Action_o *)0x0) {
	LAB_18038978b:
				FUN_1802b5710();
	LAB_180389791:
				FUN_1802b5700();
	LAB_180389796:
				FUN_1802b5700();
	LAB_18038979b:
				FUN_1802b5700();
	LAB_1803897a0:
				FUN_1802b5700();
	LAB_1803897a5:
				FUN_1802b5710();
	LAB_1803897aa:
				FUN_1802b5700();
	LAB_1803897af:
				FUN_1802b5700();
	LAB_1803897b4:
				FUN_1802b5700();
	LAB_1803897b9:
				uVar14 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar14,0);
	LAB_1803897c8:
				FUN_1802b5700();
	LAB_1803897cd:
				FUN_1802b5710();
	LAB_1803897d2:
				FUN_1802b5710();
	LAB_1803897d7:
				FUN_1802b5710();
	LAB_1803897dc:
				FUN_1802b5710();
	LAB_1803897e1:
				FUN_1802b5710();
	LAB_1803897e6:
				FUN_1802b5710();
	LAB_1803897eb:
				FUN_1802b5710();
	LAB_1803897f0:
				FUN_1802b5710();
	LAB_1803897f5:
				FUN_1802b5710();
	LAB_1803897fa:
				FUN_1802b5710();
	LAB_1803897ff:
				FUN_1802b5710();
	LAB_180389804:
				FUN_1802b5710();
	LAB_180389809:
				FUN_1802b5710();
	LAB_18038980e:
				FUN_1802b5710();
	LAB_180389813:
				FUN_1802b5710();
	LAB_180389818:
				FUN_1802b5710();
	LAB_18038981d:
				FUN_1802b5710();
				pcVar8 = (code *)swi(3);
				(*pcVar8)();
				return;
			}
			(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,pSVar2->super.super.method);
		}
		if (0 < this->_nextLateUpdateProcessSlot) {
			bVar9 = MEC_Timing__UpdateTimeValues(this,1);
			if (bVar9) {
				this->_lastLateUpdateProcessSlot = this->_nextLateUpdateProcessSlot;
			}
			MStackX_18.seg = 1;
			MStackX_18.i = 0;
			while ((int)uVar15 < this->_lastLateUpdateProcessSlot) {
				pSVar3 = this->LateUpdatePaused;
				if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_1803897cd;
				if (*(uint *)&pSVar3->max_length <= uVar15) {
					FUN_1802b5700();
					goto LAB_18038978b;
				}
				if (pSVar3->m_Items[(int)uVar15] == false) {
					pSVar3 = this->LateUpdateHeld;
					if (pSVar3 == (System_Boolean_array *)0x0) goto LAB_18038981d;
					if (*(uint *)&pSVar3->max_length <= uVar15) goto LAB_180389791;
					if (pSVar3->m_Items[(int)uVar15] == false) {
						pSVar4 = this->LateUpdateProcesses;
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180389818;
						if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_180389796;
						if (pSVar4->m_Items[(int)uVar15] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
							fVar1 = this->localTime;
							if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180389813;
							if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_18038979b;
							if (pSVar4->m_Items[(int)uVar15] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038980e;
							fVar16 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
							if (fVar16 <= fVar1) {
								pSVar5 = this->_indexToHandle;
								if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_180389809;
								MVar11 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
								this->_currentCoroutine_k__BackingField._id = (int32_t)MVar11._id;
								if (this->ProfilerDebugAmount != 0) {
									pSVar5 = this->_indexToHandle;
									if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_1803897a5;
									System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
								}
								pSVar4 = this->LateUpdateProcesses;
								if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180389804;
								if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_1803897a0;
								if (pSVar4->m_Items[(int)uVar15] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_1803897ff;
								cVar10 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
								if (cVar10 == '\0') {
									pSVar5 = this->_indexToHandle;
									if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_1803897fa;
									bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
									if (bVar9) {
										pSVar5 = this->_indexToHandle;
										if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_1803897f5;
										MVar11 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
										MEC_Timing__KillCoroutinesOnInstance(this,MVar11);
									}
								}
								else {
									pSVar4 = this->LateUpdateProcesses;
									if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803897f0;
									if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_1803897aa;
									if (pSVar4->m_Items[(int)uVar15] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
										if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803897eb;
										if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_1803897af;
										if (pSVar4->m_Items[(int)uVar15] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_1803897e6;
										uVar17 = FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
										if (0x7f800000 < (uVar17 & 0x7fffffff)) {
											if (MEC_Timing_TypeInfo->static_fields->ReplacementFunction != (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) {
												pSVar4 = this->LateUpdateProcesses;
												pSVar6 = MEC_Timing_TypeInfo->static_fields->ReplacementFunction;
												pSVar7 = this->LateUpdateProcesses;
												if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803897e1;
												if (*(uint *)&pSVar7->max_length <= uVar15) goto LAB_1803897b4;
												pSVar12 = pSVar7->m_Items[(int)uVar15];
												pSVar5 = this->_indexToHandle;
												if (pSVar5 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_1803897dc;
												MVar11 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar5,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
												if (pSVar6 == (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) goto LAB_1803897d7;
												pSVar12 = (System_Collections_Generic_IEnumerator_float__o *)(*(code *)pSVar6->super.super.invoke_impl)(pSVar6->super.super.method_code,pSVar12,MVar11._id,pSVar6->super.super.method);
												if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803897d2;
												if (pSVar12 != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
													lVar13 = thunk_FUN_1802ef2d0(pSVar12,(((pSVar4->obj).klass)->_1).element_class);
													if (lVar13 == 0) goto LAB_1803897b9;
												}
												if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_1803897c8;
												pSVar4->m_Items[(int)uVar15] = pSVar12;
												thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar15);
												MEC_Timing_TypeInfo->static_fields->ReplacementFunction = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0;
												thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields);
											}
											uVar15 = uVar15 - 1;
											MStackX_18 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)MStackX_18 & 0xffffffff);
										}
									}
								}
							}
						}
					}
				}
				uVar15 = uVar15 + 1;
				MStackX_18.i = uVar15;
			}
			this->_currentCoroutine_k__BackingField._id = 0;
		}
		return;
	}

	// RVA: 0x38ABB0 Offset: 0x389FB0 VA: 0x18038ABB0
	private void RemoveUnused()
	{
		// Ghidra: void MEC_Timing__RemoveUnused(MEC_Timing_o *this, MethodInfo *method)
		int iVar1;
		System_Collections_Generic_Dictionary_int__long__o *pSVar2;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_IEnumerator_float__array *pSVar4;
		System_Collections_Generic_IEnumerator_float__o *pSVar5;
		System_Boolean_array *pSVar6;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *pSVar7;
		code *pcVar8;
		bool bVar9;
		MEC_CoroutineHandle_o MVar10;
		MEC_Timing_ProcessIndex_o coindex;
		longlong lVar11;
		undefined8 uVar12;
		uint uVar13;
		uint uVar14;
		uint uVar15;
		MEC_Timing_ProcessIndex_Fields MStackX_8;
		MEC_Timing_ProcessIndex_Fields MStackX_18;
		undefined4 uStack_88;
		undefined4 uStack_84;
		int32_t iStack_80;
		int32_t iStack_7c;
		MEC_CoroutineHandle_Fields MStack_78;
		undefined4 uStack_74;
		undefined4 uStack_70;
		undefined4 uStack_6c;
		undefined8 uStack_68;
		undefined4 uStack_60;
		undefined4 uStack_5c;
		int32_t iStack_58;
		int32_t iStack_54;
		int32_t iStack_50;
		undefined4 uStack_4c;
		undefined4 uStack_48;
		undefined4 uStack_44;
		undefined8 uStack_40;

		if (DAT_183441bce == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Value__);
			DAT_183441bce = '\x01';
		}
		pSVar2 = (System_Collections_Generic_Dictionary_int__long__o *)this->_waitingTriggers;
		uVar15 = 0;
		if (pSVar2 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
	LAB_18038b9f0:
			FUN_1802b5710();
			pcVar8 = (code *)swi(3);
			(*pcVar8)();
			return;
		}
		System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_60,pSVar2,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
		uStack_88 = uStack_60;
		uStack_84 = uStack_5c;
		iStack_80 = iStack_58;
		iStack_7c = iStack_54;
		uStack_68._0_4_ = (int32_t)uStack_40;
		uStack_68._4_4_ = uStack_40._4_4_;
		MStack_78._id = iStack_50;
		uStack_74 = uStack_4c;
		uStack_70 = uStack_48;
		uStack_6c = uStack_44;
		bVar9 = System_Collections_Generic_Dictionary_Enumerator<PropertyName,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_88,(MethodInfo_10D52D0 *)Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
		if (bVar9) {
			do {
				if (CONCAT44(uStack_6c,uStack_70) == 0) goto LAB_18038b9f0;
				if (*(int *)(CONCAT44(uStack_6c,uStack_70) + 0x20) == 0) {
					__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
					if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Remove(__this_00,(MEC_CoroutineHandle_o)MStack_78._id,(MethodInfo_F766A0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Remove__);
	LAB_18038adaa:
					pSVar2 = (System_Collections_Generic_Dictionary_int__long__o *)this->_waitingTriggers;
					if (pSVar2 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_60,pSVar2,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
					uStack_88 = uStack_60;
					uStack_84 = uStack_5c;
					iStack_80 = iStack_58;
					iStack_7c = iStack_54;
					uStack_68._0_4_ = (int32_t)uStack_40;
					uStack_68._4_4_ = uStack_40._4_4_;
					MStack_78._id = iStack_50;
					uStack_74 = uStack_4c;
					uStack_70 = uStack_48;
					uStack_6c = uStack_44;
				}
				else {
					pSVar3 = this->_handleToIndex;
					if (pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038b9f0;
					bVar9 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar3,(MEC_CoroutineHandle_o)MStack_78._id,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
					if (bVar9) {
						pSVar3 = this->_handleToIndex;
						if (pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038b9f0;
						coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar3,(MEC_CoroutineHandle_o)MStack_78._id,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
						bVar9 = MEC_Timing__CoindexIsNull(this,coindex);
						if (bVar9) {
							MEC_Timing__CloseWaitingProcess(this,(MEC_CoroutineHandle_o)MStack_78._id);
							goto LAB_18038adaa;
						}
					}
				}
				bVar9 = System_Collections_Generic_Dictionary_Enumerator<PropertyName,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_88,(MethodInfo_10D52D0 *)Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
			} while (bVar9);
		}
		MStackX_18.seg = 0;
		MStackX_18.i = 0;
		MStackX_8.seg = 0;
		MStackX_8.i = 0;
		uVar13 = uVar15;
		uVar14 = uVar15;
		if (0 < this->_nextUpdateProcessSlot) {
			do {
				pSVar4 = this->UpdateProcesses;
				if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
				if (pSVar4->m_Items[(int)uVar13] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
					if (uVar13 != uVar14) {
						if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
						pSVar5 = pSVar4->m_Items[(int)uVar13];
						lVar11 = thunk_FUN_1802ef2d0(pSVar5,(((pSVar4->obj).klass)->_1).element_class);
						if (lVar11 == 0) {
							uVar12 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar12,0);
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						if (*(uint *)&pSVar4->max_length <= uVar14) goto LAB_18038ba26;
						pSVar4->m_Items[(int)uVar14] = pSVar5;
						thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar14,pSVar5);
						pSVar6 = this->UpdatePaused;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
						if ((*(uint *)&pSVar6->max_length <= uVar13) || (*(uint *)&pSVar6->max_length <= uVar14)) goto LAB_18038ba26;
						pSVar6->m_Items[(int)uVar14] = pSVar6->m_Items[(int)uVar13] != false;
						pSVar6 = this->UpdateHeld;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
						if ((*(uint *)&pSVar6->max_length <= uVar13) || (*(uint *)&pSVar6->max_length <= uVar14)) goto LAB_18038ba26;
						pSVar6->m_Items[(int)uVar14] = pSVar6->m_Items[(int)uVar13] != false;
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
						if (bVar9) {
							pSVar7 = this->_indexToHandle;
							if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
							MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
							MEC_Timing__RemoveTag(this,MVar10);
							pSVar7 = this->_indexToHandle;
							pSVar3 = this->_handleToIndex;
							if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
							System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar3,MVar10,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
							pSVar7 = this->_indexToHandle;
							if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
							System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
						}
						pSVar7 = this->_indexToHandle;
						pSVar3 = this->_handleToIndex;
						if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
						System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__set_Item(pSVar3,MVar10,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_F836D0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
						System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Add(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,MVar10,(MethodInfo_107A180 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
					}
					uVar14 = uVar14 + 1;
					MStackX_18 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)uVar14 << 0x20);
				}
				uVar13 = uVar13 + 1;
				MStackX_8 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)uVar13 << 0x20);
			} while ((int)uVar13 < this->_nextUpdateProcessSlot);
		}
		uVar13 = uVar14;
		if ((int)uVar14 < this->_nextUpdateProcessSlot) {
			do {
				MStackX_8 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)uVar13 << 0x20);
				pSVar4 = this->UpdateProcesses;
				if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
				pSVar4->m_Items[(int)uVar13] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
				thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar13,0);
				pSVar6 = this->UpdatePaused;
				if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar6->max_length <= uVar13) goto LAB_18038ba26;
				pSVar6->m_Items[(int)uVar13] = false;
				pSVar6 = this->UpdateHeld;
				if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar6->max_length <= uVar13) goto LAB_18038ba26;
				pSVar6->m_Items[(int)uVar13] = false;
				pSVar7 = this->_indexToHandle;
				if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
				bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
				if (bVar9) {
					pSVar7 = this->_indexToHandle;
					if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
					MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
					MEC_Timing__RemoveTag(this,MVar10);
					pSVar7 = this->_indexToHandle;
					pSVar3 = this->_handleToIndex;
					if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar3,MVar10,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
					pSVar7 = this->_indexToHandle;
					if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
				}
				uVar13 = uVar13 + 1;
			} while ((int)uVar13 < this->_nextUpdateProcessSlot);
		}
		iVar1 = this->_nextUpdateProcessSlot;
		this->_nextUpdateProcessSlot = uVar14;
		this->UpdateCoroutines = uVar14;
		this->_lastUpdateProcessSlot = (this->_lastUpdateProcessSlot - iVar1) + uVar14;
		MStackX_18.seg = 1;
		MStackX_18.i = 0;
		MStackX_8.seg = 1;
		MStackX_8.i = 0;
		uVar13 = uVar15;
		uVar14 = uVar15;
		if (0 < this->_nextLateUpdateProcessSlot) {
			do {
				pSVar4 = this->LateUpdateProcesses;
				if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
				if (pSVar4->m_Items[(int)uVar13] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
					if (uVar13 != uVar14) {
						if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
						pSVar5 = pSVar4->m_Items[(int)uVar13];
						lVar11 = thunk_FUN_1802ef2d0(pSVar5,(((pSVar4->obj).klass)->_1).element_class);
						if (lVar11 == 0) {
							uVar12 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar12,0);
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						if (*(uint *)&pSVar4->max_length <= uVar14) goto LAB_18038ba26;
						pSVar4->m_Items[(int)uVar14] = pSVar5;
						thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar14,pSVar5);
						pSVar6 = this->LateUpdatePaused;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
						if ((*(uint *)&pSVar6->max_length <= uVar13) || (*(uint *)&pSVar6->max_length <= uVar14)) goto LAB_18038ba26;
						pSVar6->m_Items[(int)uVar14] = pSVar6->m_Items[(int)uVar13] != false;
						pSVar6 = this->LateUpdateHeld;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
						if ((*(uint *)&pSVar6->max_length <= uVar13) || (*(uint *)&pSVar6->max_length <= uVar14)) goto LAB_18038ba26;
						pSVar6->m_Items[(int)uVar14] = pSVar6->m_Items[(int)uVar13] != false;
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
						if (bVar9) {
							pSVar7 = this->_indexToHandle;
							if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
							MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
							MEC_Timing__RemoveTag(this,MVar10);
							pSVar7 = this->_indexToHandle;
							pSVar3 = this->_handleToIndex;
							if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
							System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar3,MVar10,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
							pSVar7 = this->_indexToHandle;
							if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
							System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
						}
						pSVar7 = this->_indexToHandle;
						pSVar3 = this->_handleToIndex;
						if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
						System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__set_Item(pSVar3,MVar10,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_F836D0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
						System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Add(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,MVar10,(MethodInfo_107A180 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
					}
					uVar14 = uVar14 + 1;
					MStackX_18.i = uVar14;
				}
				uVar13 = uVar13 + 1;
				MStackX_8.i = uVar13;
			} while ((int)uVar13 < this->_nextLateUpdateProcessSlot);
		}
		MStackX_8.i = uVar14;
		uVar13 = uVar14;
		if ((int)uVar14 < this->_nextLateUpdateProcessSlot) {
			do {
				pSVar4 = this->LateUpdateProcesses;
				if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
				pSVar4->m_Items[(int)uVar13] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
				thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar13,0);
				pSVar6 = this->LateUpdatePaused;
				if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar6->max_length <= uVar13) goto LAB_18038ba26;
				pSVar6->m_Items[(int)uVar13] = false;
				pSVar6 = this->LateUpdateHeld;
				if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar6->max_length <= uVar13) goto LAB_18038ba26;
				pSVar6->m_Items[(int)uVar13] = false;
				pSVar7 = this->_indexToHandle;
				if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
				bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
				if (bVar9) {
					pSVar7 = this->_indexToHandle;
					if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
					MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
					MEC_Timing__RemoveTag(this,MVar10);
					pSVar7 = this->_indexToHandle;
					pSVar3 = this->_handleToIndex;
					if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar3,MVar10,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
					pSVar7 = this->_indexToHandle;
					if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
				}
				uVar13 = uVar13 + 1;
				MStackX_8.i = uVar13;
			} while ((int)uVar13 < this->_nextLateUpdateProcessSlot);
		}
		iVar1 = this->_nextLateUpdateProcessSlot;
		this->_nextLateUpdateProcessSlot = uVar14;
		this->LateUpdateCoroutines = uVar14;
		this->_lastLateUpdateProcessSlot = (this->_lastLateUpdateProcessSlot - iVar1) + uVar14;
		MStackX_18.seg = 2;
		MStackX_18.i = 0;
		MStackX_8.seg = 2;
		MStackX_8.i = 0;
		uVar13 = uVar15;
		if (0 < this->_nextSlowUpdateProcessSlot) {
			do {
				pSVar4 = this->SlowUpdateProcesses;
				if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
				if (pSVar4->m_Items[(int)uVar13] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
					if (uVar13 != uVar15) {
						if (*(uint *)&pSVar4->max_length <= uVar13) goto LAB_18038ba26;
						pSVar5 = pSVar4->m_Items[(int)uVar13];
						lVar11 = thunk_FUN_1802ef2d0(pSVar5,(((pSVar4->obj).klass)->_1).element_class);
						if (lVar11 == 0) {
							uVar12 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar12,0);
							pcVar8 = (code *)swi(3);
							(*pcVar8)();
							return;
						}
						if (*(uint *)&pSVar4->max_length <= uVar15) goto LAB_18038ba26;
						pSVar4->m_Items[(int)uVar15] = pSVar5;
						thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar15,pSVar5);
						pSVar6 = this->SlowUpdatePaused;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
						if ((*(uint *)&pSVar6->max_length <= uVar13) || (*(uint *)&pSVar6->max_length <= uVar15)) goto LAB_18038ba26;
						pSVar6->m_Items[(int)uVar15] = pSVar6->m_Items[(int)uVar13] != false;
						pSVar6 = this->SlowUpdateHeld;
						if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
						if ((*(uint *)&pSVar6->max_length <= uVar13) || (*(uint *)&pSVar6->max_length <= uVar15)) goto LAB_18038ba26;
						pSVar6->m_Items[(int)uVar15] = pSVar6->m_Items[(int)uVar13] != false;
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
						if (bVar9) {
							pSVar7 = this->_indexToHandle;
							if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
							MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
							MEC_Timing__RemoveTag(this,MVar10);
							pSVar7 = this->_indexToHandle;
							pSVar3 = this->_handleToIndex;
							if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
							System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar3,MVar10,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
							pSVar7 = this->_indexToHandle;
							if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
							System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
						}
						pSVar7 = this->_indexToHandle;
						pSVar3 = this->_handleToIndex;
						if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
						System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__set_Item(pSVar3,MVar10,(MEC_Timing_ProcessIndex_o)MStackX_18,(MethodInfo_F836D0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
						System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Add(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_18,MVar10,(MethodInfo_107A180 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
						pSVar7 = this->_indexToHandle;
						if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
						System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
					}
					uVar15 = uVar15 + 1;
					MStackX_18.i = uVar15;
				}
				uVar13 = uVar13 + 1;
				MStackX_8.i = uVar13;
			} while ((int)uVar13 < this->_nextSlowUpdateProcessSlot);
		}
		MStackX_8.i = uVar15;
		uVar13 = uVar15;
		if ((int)uVar15 < this->_nextSlowUpdateProcessSlot) {
			do {
				pSVar4 = this->SlowUpdateProcesses;
				if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar4->max_length <= uVar13) {
	LAB_18038ba26:
					FUN_1802b5700();
					pcVar8 = (code *)swi(3);
					(*pcVar8)();
					return;
				}
				pSVar4->m_Items[(int)uVar13] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
				thunk_FUN_180331db0(pSVar4->m_Items + (int)uVar13,0);
				pSVar6 = this->SlowUpdatePaused;
				if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar6->max_length <= uVar13) goto LAB_18038ba26;
				pSVar6->m_Items[(int)uVar13] = false;
				pSVar6 = this->SlowUpdateHeld;
				if (pSVar6 == (System_Boolean_array *)0x0) goto LAB_18038b9f0;
				if (*(uint *)&pSVar6->max_length <= uVar13) goto LAB_18038ba26;
				pSVar6->m_Items[(int)uVar13] = false;
				pSVar7 = this->_indexToHandle;
				if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
				bVar9 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
				if (bVar9) {
					pSVar7 = this->_indexToHandle;
					if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
					MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
					MEC_Timing__RemoveTag(this,MVar10);
					pSVar7 = this->_indexToHandle;
					pSVar3 = this->_handleToIndex;
					if ((pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar10 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar3,MVar10,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
					pSVar7 = this->_indexToHandle;
					if (pSVar7 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038b9f0;
					System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar7,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
				}
				uVar13 = uVar13 + 1;
				MStackX_8.i = uVar13;
			} while ((int)uVar13 < this->_nextSlowUpdateProcessSlot);
		}
		iVar1 = this->_nextSlowUpdateProcessSlot;
		this->_nextSlowUpdateProcessSlot = uVar15;
		this->SlowUpdateCoroutines = uVar15;
		this->_lastSlowUpdateProcessSlot = (this->_lastSlowUpdateProcessSlot - iVar1) + uVar15;
		return;
	}

	// RVA: 0x38D940 Offset: 0x38CD40 VA: 0x18038D940
	public static CoroutineHandle RunCoroutine(IEnumerator<float> coroutine)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutine(System_Collections_Generic_IEnumerator_float__o *coroutine, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		MEC_Timing_o *pMVar3;
		MEC_CoroutineHandle_Fields aMStackX_8 [2];

		if (DAT_183441bcf == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bcf = '\x01';
		}
		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		pMVar3 = MEC_Timing__get_Instance();
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			aMStackX_8[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_8,pMVar3->_instanceID);
			if (this != (MEC_Timing_o *)0x0) {
				MVar2._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,(System_String_o *)0x0,aMStackX_8[0]._id,true);
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x38DBB0 Offset: 0x38CFB0 VA: 0x18038DBB0
	public static CoroutineHandle RunCoroutine(IEnumerator<float> coroutine, string tag)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutine(System_Collections_Generic_IEnumerator_float__o *coroutine, System_String_o *tag, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		MEC_Timing_o *pMVar3;
		MEC_CoroutineHandle_Fields aMStackX_8 [2];

		if (DAT_183441bd0 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd0 = '\x01';
		}
		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		pMVar3 = MEC_Timing__get_Instance();
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			aMStackX_8[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_8,pMVar3->_instanceID);
			if (this != (MEC_Timing_o *)0x0) {
				MVar2._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,tag,aMStackX_8[0]._id,true);
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x38DA00 Offset: 0x38CE00 VA: 0x18038DA00
	public static CoroutineHandle RunCoroutine(IEnumerator<float> coroutine, Segment segment)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutine(System_Collections_Generic_IEnumerator_float__o *coroutine, int32_t segment, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		MEC_Timing_o *pMVar3;
		MEC_CoroutineHandle_Fields aMStackX_8 [2];

		if (DAT_183441bd1 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd1 = '\x01';
		}
		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		pMVar3 = MEC_Timing__get_Instance();
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			aMStackX_8[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_8,pMVar3->_instanceID);
			if (this != (MEC_Timing_o *)0x0) {
				MVar2._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,segment,(System_String_o *)0x0,aMStackX_8[0]._id,true);
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x38DAD0 Offset: 0x38CED0 VA: 0x18038DAD0
	public static CoroutineHandle RunCoroutine(IEnumerator<float> coroutine, Segment segment, string tag)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutine(System_Collections_Generic_IEnumerator_float__o *coroutine, int32_t segment, System_String_o *tag, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		MEC_Timing_o *pMVar3;
		MEC_CoroutineHandle_Fields aMStackX_8 [2];

		if (DAT_183441bd2 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd2 = '\x01';
		}
		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		pMVar3 = MEC_Timing__get_Instance();
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			aMStackX_8[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_8,pMVar3->_instanceID);
			if (this != (MEC_Timing_o *)0x0) {
				MVar2._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,segment,tag,aMStackX_8[0]._id,true);
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x38D8D0 Offset: 0x38CCD0 VA: 0x18038D8D0
	public CoroutineHandle RunCoroutineOnInstance(IEnumerator<float> coroutine)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutineOnInstance(MEC_Timing_o *this, System_Collections_Generic_IEnumerator_float__o *coroutine, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		MEC_CoroutineHandle_Fields aMStackX_10 [6];

		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		aMStackX_10[0]._id = 0;
		MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_10,this->_instanceID);
		MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,(System_String_o *)0x0,aMStackX_10[0]._id,true);
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x38D850 Offset: 0x38CC50 VA: 0x18038D850
	public CoroutineHandle RunCoroutineOnInstance(IEnumerator<float> coroutine, string tag)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutineOnInstance(MEC_Timing_o *this, System_Collections_Generic_IEnumerator_float__o *coroutine, System_String_o *tag, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		MEC_CoroutineHandle_Fields aMStackX_10 [2];

		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		aMStackX_10[0]._id = 0;
		MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_10,this->_instanceID);
		MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,tag,aMStackX_10[0]._id,true);
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x38D750 Offset: 0x38CB50 VA: 0x18038D750
	public CoroutineHandle RunCoroutineOnInstance(IEnumerator<float> coroutine, Segment segment)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutineOnInstance(MEC_Timing_o *this, System_Collections_Generic_IEnumerator_float__o *coroutine, int32_t segment, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		MEC_CoroutineHandle_Fields aMStackX_10 [2];

		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		aMStackX_10[0]._id = 0;
		MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_10,this->_instanceID);
		MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,segment,(System_String_o *)0x0,aMStackX_10[0]._id,true);
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x38D7D0 Offset: 0x38CBD0 VA: 0x18038D7D0
	public CoroutineHandle RunCoroutineOnInstance(IEnumerator<float> coroutine, Segment segment, string tag)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutineOnInstance(MEC_Timing_o *this, System_Collections_Generic_IEnumerator_float__o *coroutine, int32_t segment, System_String_o *tag, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		MEC_CoroutineHandle_Fields aMStackX_10 [2];

		if (coroutine == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			MVar1._id = 0;
		}
		else {
			aMStackX_10[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_10,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,segment,tag,aMStackX_10[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x38C3D0 Offset: 0x38B7D0 VA: 0x18038C3D0
	private CoroutineHandle RunCoroutineInternal(IEnumerator<float> coroutine, Segment segment, string tag, CoroutineHandle handle, bool prewarm)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__RunCoroutineInternal(MEC_Timing_o *this, System_Collections_Generic_IEnumerator_float__o *coroutine, int32_t segment, System_String_o *tag, MEC_CoroutineHandle_o handle, bool prewarm, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		float fVar1;
		float fVar2;
		ushort uVar3;
		int32_t iVar4;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar5;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *pSVar6;
		System_Collections_Generic_IEnumerator_float__array *pSVar7;
		System_Boolean_array *pSVar8;
		System_Boolean_array *pSVar9;
		longlong lVar10;
		System_Collections_Generic_IEnumerator_float__c *pSVar11;
		Il2CppRuntimeInterfaceOffsetPair *pIVar12;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar13;
		code *pcVar14;
		ushort uVar25;
		ushort uVar26;
		bool bVar15;
		char cVar16;
		MEC_CoroutineHandle_o MVar17;
		MEC_CoroutineHandle_Fields MVar18;
		MEC_Timing_ProcessIndex_o key;
		System_Collections_Generic_IEnumerator_float__array *pSVar19;
		System_Boolean_array *pSVar20;
		longlong lVar21;
		VirtualInvokeData *pVVar22;
		System_Collections_Generic_IEnumerator_float__o *pSVar23;
		undefined8 uVar24;
		ulonglong uVar27;
		ulonglong uVar28;
		longlong lVar29;
		uint uVar30;
		uint uVar31;
		MEC_Timing_ProcessIndex_Fields MStackX_8;

		if (DAT_183441bd3 == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>___TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd3 = '\x01';
		}
		pSVar5 = this->_handleToIndex;
		uVar27 = 0;
		if (pSVar5 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038d6a6;
		bVar15 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar5,handle,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
		if (bVar15) {
			pSVar5 = this->_handleToIndex;
			pSVar6 = this->_indexToHandle;
			if ((pSVar5 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) || (key = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar5,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__),pSVar6 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0)) goto LAB_18038d6a6;
			System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(pSVar6,key,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
			pSVar5 = this->_handleToIndex;
			if (pSVar5 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038d6a6;
			System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar5,handle,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
		}
		iVar4 = this->_currentCoroutine_k__BackingField._id;
		fVar1 = this->localTime;
		fVar2 = this->deltaTime;
		this->_currentCoroutine_k__BackingField._id = (int32_t)handle._id;
		MVar18 = handle._id;
		if (segment == 0) {
			pSVar7 = this->UpdateProcesses;
			if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
			if (*(int *)&pSVar7->max_length <= this->_nextUpdateProcessSlot) {
				uVar25 = this->_expansions;
				pSVar8 = this->UpdatePaused;
				pSVar7 = this->UpdateProcesses;
				pSVar9 = this->UpdateHeld;
				this->_expansions = uVar25 + 1;
				pSVar19 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,(uint)uVar25 * 0x40 + *(int *)&pSVar7->max_length);
				this->UpdateProcesses = pSVar19;
				thunk_FUN_180331db0(&this->UpdateProcesses,pSVar19);
				pSVar19 = this->UpdateProcesses;
				if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
				pSVar20 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,*(undefined4 *)&pSVar19->max_length);
				this->UpdatePaused = pSVar20;
				thunk_FUN_180331db0(&this->UpdatePaused,pSVar20);
				pSVar19 = this->UpdateProcesses;
				if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
				pSVar20 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,*(undefined4 *)&pSVar19->max_length);
				this->UpdateHeld = pSVar20;
				thunk_FUN_180331db0(&this->UpdateHeld,pSVar20);
				lVar29 = 0x20;
				uVar28 = uVar27;
				while (uVar30 = (uint)uVar27, (int)uVar30 < *(int *)&pSVar7->max_length) {
					pSVar19 = this->UpdateProcesses;
					if (*(uint *)&pSVar7->max_length <= uVar30) goto LAB_18038d73c;
					lVar10 = *(longlong *)((longlong)pSVar7->m_Items + lVar29 + -0x20);
					if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
					if ((lVar10 != 0) && (lVar21 = thunk_FUN_1802ef2d0(lVar10,(((pSVar19->obj).klass)->_1).element_class),lVar21 == 0)) {
						uVar24 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar24,0);
						pcVar14 = (code *)swi(3);
						MVar18._id = (*pcVar14)();
						return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
					}
					if (*(uint *)&pSVar19->max_length <= uVar30) goto LAB_18038d73c;
					*(longlong *)((longlong)pSVar19->m_Items + lVar29 + -0x20) = lVar10;
					thunk_FUN_180331db0(pSVar19->m_Items + (int)uVar30,lVar10);
					if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar8->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20 = this->UpdatePaused;
					if (pSVar20 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar20->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20->m_Items[uVar28] = *(char *)((longlong)pSVar9 + (longlong)pSVar8 + uVar28 + (0x20 - (longlong)pSVar9)) != '\0';
					if (pSVar9 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar9->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20 = this->UpdateHeld;
					if (pSVar20 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar20->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20->m_Items[uVar28] = pSVar9->m_Items[uVar28] != false;
					uVar28 = uVar28 + 1;
					lVar29 = lVar29 + 8;
					uVar27 = (ulonglong)(uVar30 + 1);
				}
			}
			bVar15 = MEC_Timing__UpdateTimeValues(this,0);
			if (bVar15) {
				this->_lastUpdateProcessSlot = this->_nextUpdateProcessSlot;
			}
			uVar30 = this->_nextUpdateProcessSlot;
			pSVar7 = this->UpdateProcesses;
			MStackX_8 = (MEC_Timing_ProcessIndex_Fields)((ulonglong)uVar30 << 0x20);
			this->_nextUpdateProcessSlot = uVar30 + 1;
			if (pSVar7 != (System_Collections_Generic_IEnumerator_float__array *)0x0) {
				if ((coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar29 = thunk_FUN_1802ef2d0(coroutine,(((pSVar7->obj).klass)->_1).element_class),lVar29 == 0)) {
					uVar24 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar24,0);
					pcVar14 = (code *)swi(3);
					MVar18._id = (*pcVar14)();
					return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
				}
				if (*(uint *)&pSVar7->max_length <= uVar30) {
	LAB_18038d73c:
					FUN_1802b5700();
					pcVar14 = (code *)swi(3);
					MVar18._id = (*pcVar14)();
					return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
				}
				pSVar7->m_Items[(int)uVar30] = coroutine;
				thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar30,coroutine);
				if (tag != (System_String_o *)0x0) {
					MEC_Timing__AddTag(this,tag,handle);
				}
				pSVar6 = this->_indexToHandle;
				if (pSVar6 != (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) {
					System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Add(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,handle,(MethodInfo_107A180 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
					pSVar5 = this->_handleToIndex;
					if (pSVar5 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
						System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Add(pSVar5,handle,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_F71020 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Add__);
						if (prewarm) {
							do {
								pSVar7 = this->UpdateProcesses;
								if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar7->max_length <= uVar30) goto LAB_18038d73c;
								pSVar23 = pSVar7->m_Items[(int)uVar30];
								if (pSVar23 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038d6a6;
								pSVar11 = pSVar23->klass;
								uVar26 = 0;
								uVar25._0_1_ = (pSVar11->_2).rank;
								uVar25._1_1_ = (pSVar11->_2).minimumAlignment;
								if (uVar25 != 0) {
									pIVar12 = (pSVar11->_1).interfaceOffsets;
									do {
										if (pIVar12[uVar26].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
											pVVar22 = pSVar11->vtable + pIVar12[uVar26].offset;
											goto LAB_18038d426;
										}
										uVar26 = uVar26 + 1;
									} while (uVar26 < uVar25);
								}
								pVVar22 = (VirtualInvokeData *)FUN_1802b2550(pSVar23,System_Collections_IEnumerator_TypeInfo,0);
	LAB_18038d426:
								cVar16 = (*pVVar22->methodPtr)(pSVar23,pVVar22->method);
								if (cVar16 == '\0') goto LAB_18038d626;
								pSVar7 = this->UpdateProcesses;
								if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar7->max_length <= uVar30) goto LAB_18038d73c;
								if ((pSVar7->m_Items[(int)uVar30] == (System_Collections_Generic_IEnumerator_float__o *)0x0) || (uVar31 = FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo),(uVar31 & 0x7fffffff) < 0x7f800001)) break;
								if (MEC_Timing_TypeInfo->static_fields->ReplacementFunction != (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) {
									pSVar7 = this->UpdateProcesses;
									pSVar13 = MEC_Timing_TypeInfo->static_fields->ReplacementFunction;
									pSVar19 = this->UpdateProcesses;
									if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
									if (*(uint *)&pSVar19->max_length <= uVar30) goto LAB_18038d73c;
									pSVar6 = this->_indexToHandle;
									pSVar23 = pSVar19->m_Items[(int)uVar30];
									if (((pSVar6 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar17 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar13 == (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0)) || (pSVar23 = (System_Collections_Generic_IEnumerator_float__o *)(*(code *)pSVar13->super.super.invoke_impl)(pSVar13->super.super.method_code,pSVar23,MVar17._id,pSVar13->super.super.method),pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0)) goto LAB_18038d6a6;
									if ((pSVar23 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar29 = thunk_FUN_1802ef2d0(pSVar23,(((pSVar7->obj).klass)->_1).element_class),lVar29 == 0)) {
										uVar24 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar24,0);
										pcVar14 = (code *)swi(3);
										MVar18._id = (*pcVar14)();
										return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
									}
									if (*(uint *)&pSVar7->max_length <= uVar30) goto LAB_18038d73c;
									pSVar7->m_Items[(int)uVar30] = pSVar23;
									thunk_FUN_180331db0(pSVar7->m_Items + (int)uVar30,pSVar23);
									MEC_Timing_TypeInfo->static_fields->ReplacementFunction = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0;
									thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,0);
								}
								pSVar8 = this->UpdatePaused;
								if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar8->max_length <= uVar30) goto LAB_18038d73c;
								if (pSVar8->m_Items[(int)uVar30] == false) {
									pSVar8 = this->UpdateHeld;
									if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
									if (*(uint *)&pSVar8->max_length <= uVar30) goto LAB_18038d73c;
									bVar15 = pSVar8->m_Items[(int)uVar30] == false;
								}
								else {
									bVar15 = false;
								}
							} while (bVar15);
						}
						goto LAB_18038d66d;
					}
				}
			}
		}
		else if (segment == 1) {
			pSVar7 = this->LateUpdateProcesses;
			if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
			if (*(int *)&pSVar7->max_length <= this->_nextLateUpdateProcessSlot) {
				uVar25 = this->_expansions;
				pSVar8 = this->LateUpdatePaused;
				pSVar7 = this->LateUpdateProcesses;
				pSVar9 = this->LateUpdateHeld;
				this->_expansions = uVar25 + 1;
				pSVar19 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,(uint)uVar25 * 0x40 + *(int *)&pSVar7->max_length);
				this->LateUpdateProcesses = pSVar19;
				thunk_FUN_180331db0(&this->LateUpdateProcesses,pSVar19);
				pSVar19 = this->LateUpdateProcesses;
				if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
				pSVar20 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,*(undefined4 *)&pSVar19->max_length);
				this->LateUpdatePaused = pSVar20;
				thunk_FUN_180331db0(&this->LateUpdatePaused,pSVar20);
				pSVar19 = this->LateUpdateProcesses;
				if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
				pSVar20 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,*(undefined4 *)&pSVar19->max_length);
				this->LateUpdateHeld = pSVar20;
				thunk_FUN_180331db0(&this->LateUpdateHeld,pSVar20);
				lVar29 = 0x20;
				uVar28 = uVar27;
				while (uVar30 = (uint)uVar27, (int)uVar30 < *(int *)&pSVar7->max_length) {
					pSVar19 = this->LateUpdateProcesses;
					if (*(uint *)&pSVar7->max_length <= uVar30) goto LAB_18038d73c;
					lVar10 = *(longlong *)((longlong)pSVar7->m_Items + lVar29 + -0x20);
					if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
					if ((lVar10 != 0) && (lVar21 = thunk_FUN_1802ef2d0(lVar10,(((pSVar19->obj).klass)->_1).element_class),lVar21 == 0)) {
						uVar24 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar24,0);
						pcVar14 = (code *)swi(3);
						MVar18._id = (*pcVar14)();
						return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
					}
					if (*(uint *)&pSVar19->max_length <= uVar30) goto LAB_18038d73c;
					*(longlong *)((longlong)pSVar19->m_Items + lVar29 + -0x20) = lVar10;
					thunk_FUN_180331db0(pSVar19->m_Items + (int)uVar30,lVar10);
					if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar8->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20 = this->LateUpdatePaused;
					if (pSVar20 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar20->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20->m_Items[uVar28] = *(char *)((longlong)pSVar9 + (longlong)pSVar8 + uVar28 + (0x20 - (longlong)pSVar9)) != '\0';
					if (pSVar9 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar9->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20 = this->LateUpdateHeld;
					if (pSVar20 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar20->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20->m_Items[uVar28] = pSVar9->m_Items[uVar28] != false;
					uVar28 = uVar28 + 1;
					lVar29 = lVar29 + 8;
					uVar27 = (ulonglong)(uVar30 + 1);
				}
			}
			bVar15 = MEC_Timing__UpdateTimeValues(this,1);
			if (bVar15) {
				this->_lastLateUpdateProcessSlot = this->_nextLateUpdateProcessSlot;
			}
			MStackX_8.i = this->_nextLateUpdateProcessSlot;
			pSVar7 = this->LateUpdateProcesses;
			MStackX_8.seg = 1;
			this->_nextLateUpdateProcessSlot = MStackX_8.i + 1;
			if (pSVar7 != (System_Collections_Generic_IEnumerator_float__array *)0x0) {
				if ((coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar29 = thunk_FUN_1802ef2d0(coroutine,(((pSVar7->obj).klass)->_1).element_class),lVar29 == 0)) {
					uVar24 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar24,0);
					pcVar14 = (code *)swi(3);
					MVar18._id = (*pcVar14)();
					return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
				}
				if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
				pSVar7->m_Items[MStackX_8.i] = coroutine;
				thunk_FUN_180331db0(pSVar7->m_Items + MStackX_8.i,coroutine);
				if (tag != (System_String_o *)0x0) {
					MEC_Timing__AddTag(this,tag,handle);
				}
				pSVar6 = this->_indexToHandle;
				if (pSVar6 != (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) {
					System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Add(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,handle,(MethodInfo_107A180 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
					pSVar5 = this->_handleToIndex;
					if (pSVar5 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
						System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Add(pSVar5,handle,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_F71020 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Add__);
						if (prewarm) {
							do {
								pSVar7 = this->LateUpdateProcesses;
								if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
								pSVar23 = pSVar7->m_Items[MStackX_8.i];
								if (pSVar23 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038d6a6;
								pSVar11 = pSVar23->klass;
								uVar25 = 0;
								uVar26._0_1_ = (pSVar11->_2).rank;
								uVar26._1_1_ = (pSVar11->_2).minimumAlignment;
								if (uVar26 != 0) {
									pIVar12 = (pSVar11->_1).interfaceOffsets;
									do {
										if (pIVar12[uVar25].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
											pVVar22 = pSVar11->vtable + pIVar12[uVar25].offset;
											goto LAB_18038cea6;
										}
										uVar25 = uVar25 + 1;
									} while (uVar25 < uVar26);
								}
								pVVar22 = (VirtualInvokeData *)FUN_1802b2550(pSVar23,System_Collections_IEnumerator_TypeInfo,0);
	LAB_18038cea6:
								cVar16 = (*pVVar22->methodPtr)(pSVar23,pVVar22->method);
								if (cVar16 == '\0') goto LAB_18038d626;
								pSVar7 = this->LateUpdateProcesses;
								if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
								if ((pSVar7->m_Items[MStackX_8.i] == (System_Collections_Generic_IEnumerator_float__o *)0x0) || (uVar30 = FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo),(uVar30 & 0x7fffffff) < 0x7f800001)) break;
								if (MEC_Timing_TypeInfo->static_fields->ReplacementFunction != (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) {
									pSVar7 = this->LateUpdateProcesses;
									pSVar13 = MEC_Timing_TypeInfo->static_fields->ReplacementFunction;
									pSVar19 = this->LateUpdateProcesses;
									if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
									if (*(uint *)&pSVar19->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
									pSVar6 = this->_indexToHandle;
									pSVar23 = pSVar19->m_Items[MStackX_8.i];
									if (((pSVar6 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar17 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar13 == (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0)) || (pSVar23 = (System_Collections_Generic_IEnumerator_float__o *)(*(code *)pSVar13->super.super.invoke_impl)(pSVar13->super.super.method_code,pSVar23,MVar17._id,pSVar13->super.super.method),pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0)) goto LAB_18038d6a6;
									if ((pSVar23 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar29 = thunk_FUN_1802ef2d0(pSVar23,(((pSVar7->obj).klass)->_1).element_class),lVar29 == 0)) {
										uVar24 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar24,0);
										pcVar14 = (code *)swi(3);
										MVar18._id = (*pcVar14)();
										return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
									}
									if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
									pSVar7->m_Items[MStackX_8.i] = pSVar23;
									thunk_FUN_180331db0(pSVar7->m_Items + MStackX_8.i,pSVar23);
									MEC_Timing_TypeInfo->static_fields->ReplacementFunction = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0;
									thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,0);
								}
								pSVar8 = this->LateUpdatePaused;
								if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar8->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
								if (pSVar8->m_Items[MStackX_8.i] == false) {
									pSVar8 = this->LateUpdateHeld;
									if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
									if (*(uint *)&pSVar8->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
									bVar15 = pSVar8->m_Items[MStackX_8.i] == false;
								}
								else {
									bVar15 = false;
								}
							} while (bVar15);
						}
						goto LAB_18038d66d;
					}
				}
			}
		}
		else {
			MVar18._id = 0;
			if (segment != 2) goto LAB_18038d66d;
			pSVar7 = this->SlowUpdateProcesses;
			if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
			if (*(int *)&pSVar7->max_length <= this->_nextSlowUpdateProcessSlot) {
				uVar25 = this->_expansions;
				pSVar8 = this->SlowUpdatePaused;
				pSVar7 = this->SlowUpdateProcesses;
				pSVar9 = this->SlowUpdateHeld;
				this->_expansions = uVar25 + 1;
				pSVar19 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,(uint)uVar25 * 0x40 + *(int *)&pSVar7->max_length);
				this->SlowUpdateProcesses = pSVar19;
				thunk_FUN_180331db0(&this->SlowUpdateProcesses,pSVar19);
				pSVar19 = this->SlowUpdateProcesses;
				if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
				pSVar20 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,*(undefined4 *)&pSVar19->max_length);
				this->SlowUpdatePaused = pSVar20;
				thunk_FUN_180331db0(&this->SlowUpdatePaused,pSVar20);
				pSVar19 = this->SlowUpdateProcesses;
				if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
				pSVar20 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,*(undefined4 *)&pSVar19->max_length);
				this->SlowUpdateHeld = pSVar20;
				thunk_FUN_180331db0(&this->SlowUpdateHeld,pSVar20);
				lVar29 = 0x20;
				uVar28 = uVar27;
				while (uVar30 = (uint)uVar27, (int)uVar30 < *(int *)&pSVar7->max_length) {
					pSVar19 = this->SlowUpdateProcesses;
					if (*(uint *)&pSVar7->max_length <= uVar30) goto LAB_18038d73c;
					lVar10 = *(longlong *)((longlong)pSVar7->m_Items + lVar29 + -0x20);
					if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
					if ((lVar10 != 0) && (lVar21 = thunk_FUN_1802ef2d0(lVar10,(((pSVar19->obj).klass)->_1).element_class),lVar21 == 0)) {
						uVar24 = thunk_FUN_1802c9ca0();
						FUN_1802b56d0(uVar24,0);
						pcVar14 = (code *)swi(3);
						MVar18._id = (*pcVar14)();
						return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
					}
					if (*(uint *)&pSVar19->max_length <= uVar30) goto LAB_18038d73c;
					*(longlong *)((longlong)pSVar19->m_Items + lVar29 + -0x20) = lVar10;
					thunk_FUN_180331db0(pSVar19->m_Items + (int)uVar30,lVar10);
					if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar8->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20 = this->SlowUpdatePaused;
					if (pSVar20 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar20->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20->m_Items[uVar28] = *(char *)((longlong)pSVar9 + (longlong)pSVar8 + uVar28 + (0x20 - (longlong)pSVar9)) != '\0';
					if (pSVar9 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar9->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20 = this->SlowUpdateHeld;
					if (pSVar20 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
					if (*(uint *)&pSVar20->max_length <= uVar30) goto LAB_18038d73c;
					pSVar20->m_Items[uVar28] = pSVar9->m_Items[uVar28] != false;
					uVar28 = uVar28 + 1;
					lVar29 = lVar29 + 8;
					uVar27 = (ulonglong)(uVar30 + 1);
				}
			}
			bVar15 = MEC_Timing__UpdateTimeValues(this,2);
			if (bVar15) {
				this->_lastSlowUpdateProcessSlot = this->_nextSlowUpdateProcessSlot;
			}
			MStackX_8.i = this->_nextSlowUpdateProcessSlot;
			pSVar7 = this->SlowUpdateProcesses;
			MStackX_8.seg = 2;
			this->_nextSlowUpdateProcessSlot = MStackX_8.i + 1;
			if (pSVar7 != (System_Collections_Generic_IEnumerator_float__array *)0x0) {
				if ((coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar29 = thunk_FUN_1802ef2d0(coroutine,(((pSVar7->obj).klass)->_1).element_class),lVar29 == 0)) {
					uVar24 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar24,0);
					pcVar14 = (code *)swi(3);
					MVar18._id = (*pcVar14)();
					return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
				}
				if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
				pSVar7->m_Items[MStackX_8.i] = coroutine;
				thunk_FUN_180331db0(pSVar7->m_Items + MStackX_8.i,coroutine);
				if (tag != (System_String_o *)0x0) {
					MEC_Timing__AddTag(this,tag,handle);
				}
				pSVar6 = this->_indexToHandle;
				if (pSVar6 != (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) {
					System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Add(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,handle,(MethodInfo_107A180 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Add__);
					pSVar5 = this->_handleToIndex;
					if (pSVar5 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
						System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Add(pSVar5,handle,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_F71020 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Add__);
						MVar18 = handle._id;
						if (prewarm) {
							do {
								pSVar7 = this->SlowUpdateProcesses;
								if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
								pSVar23 = pSVar7->m_Items[MStackX_8.i];
								if (pSVar23 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038d6a6;
								pSVar11 = pSVar23->klass;
								uVar25 = 0;
								uVar3._0_1_ = (pSVar11->_2).rank;
								uVar3._1_1_ = (pSVar11->_2).minimumAlignment;
								if (uVar3 != 0) {
									pIVar12 = (pSVar11->_1).interfaceOffsets;
									do {
										if (pIVar12[uVar25].interfaceType == (Il2CppClass *)System_Collections_IEnumerator_TypeInfo) {
											pVVar22 = pSVar11->vtable + pIVar12[uVar25].offset;
											goto LAB_18038c926;
										}
										uVar25 = uVar25 + 1;
									} while (uVar25 < uVar3);
								}
								pVVar22 = (VirtualInvokeData *)FUN_1802b2550(pSVar23,System_Collections_IEnumerator_TypeInfo,0);
	LAB_18038c926:
								cVar16 = (*pVVar22->methodPtr)(pSVar23,pVVar22->method);
								if (cVar16 == '\0') goto LAB_18038d626;
								pSVar7 = this->SlowUpdateProcesses;
								if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
								if ((pSVar7->m_Items[MStackX_8.i] == (System_Collections_Generic_IEnumerator_float__o *)0x0) || (uVar30 = FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo),(uVar30 & 0x7fffffff) < 0x7f800001)) break;
								if (MEC_Timing_TypeInfo->static_fields->ReplacementFunction != (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0) {
									pSVar7 = this->SlowUpdateProcesses;
									pSVar13 = MEC_Timing_TypeInfo->static_fields->ReplacementFunction;
									pSVar19 = this->SlowUpdateProcesses;
									if (pSVar19 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038d6a6;
									if (*(uint *)&pSVar19->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
									pSVar6 = this->_indexToHandle;
									pSVar23 = pSVar19->m_Items[MStackX_8.i];
									if (((pSVar6 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) || (MVar17 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__),pSVar13 == (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0)) || (pSVar23 = (System_Collections_Generic_IEnumerator_float__o *)(*(code *)pSVar13->super.super.invoke_impl)(pSVar13->super.super.method_code,pSVar23,MVar17._id,pSVar13->super.super.method),pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0)) goto LAB_18038d6a6;
									if ((pSVar23 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar29 = thunk_FUN_1802ef2d0(pSVar23,(((pSVar7->obj).klass)->_1).element_class),lVar29 == 0)) {
										uVar24 = thunk_FUN_1802c9ca0();
										FUN_1802b56d0(uVar24,0);
										pcVar14 = (code *)swi(3);
										MVar18._id = (*pcVar14)();
										return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
									}
									if (*(uint *)&pSVar7->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
									pSVar7->m_Items[MStackX_8.i] = pSVar23;
									thunk_FUN_180331db0(pSVar7->m_Items + MStackX_8.i,pSVar23);
									MEC_Timing_TypeInfo->static_fields->ReplacementFunction = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)0x0;
									thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,0);
								}
								pSVar8 = this->SlowUpdatePaused;
								if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
								if (*(uint *)&pSVar8->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
								if (pSVar8->m_Items[MStackX_8.i] == false) {
									pSVar8 = this->SlowUpdateHeld;
									if (pSVar8 == (System_Boolean_array *)0x0) goto LAB_18038d6a6;
									if (*(uint *)&pSVar8->max_length <= (uint)MStackX_8.i) goto LAB_18038d73c;
									bVar15 = pSVar8->m_Items[MStackX_8.i] == false;
								}
								else {
									bVar15 = false;
								}
							} while (bVar15);
						}
						goto LAB_18038d66d;
					}
				}
			}
		}
	LAB_18038d6a6:
		FUN_1802b5710();
		pcVar14 = (code *)swi(3);
		MVar18._id = (*pcVar14)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
	LAB_18038d626:
		pSVar6 = this->_indexToHandle;
		if (pSVar6 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038d6a6;
		bVar15 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ContainsKey(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_107A260 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_ContainsKey__);
		MVar18 = handle._id;
		if (bVar15) {
			pSVar6 = this->_indexToHandle;
			if (pSVar6 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038d6a6;
			MVar17 = System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__get_Item(pSVar6,(MEC_Timing_ProcessIndex_o)MStackX_8,(MethodInfo_108AA70 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_get_Item__);
			MEC_Timing__KillCoroutinesOnInstance(this,MVar17);
		}
	LAB_18038d66d:
		this->localTime = fVar1;
		this->deltaTime = fVar2;
		this->_currentCoroutine_k__BackingField._id = iVar4;
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar18._id;
	}

	// RVA: 0x388F40 Offset: 0x388340 VA: 0x180388F40
	public static int KillCoroutines()
	{
		// Ghidra: int32_t MEC_Timing__KillCoroutines(MethodInfo *method)
		MEC_Timing_o *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183441bd4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd4 = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return 0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar1 != (MEC_Timing_o *)0x0) {
			iVar4 = MEC_Timing__KillCoroutinesOnInstance(pMVar1);
			return iVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x388C80 Offset: 0x388080 VA: 0x180388C80
	public int KillCoroutinesOnInstance()
	{
		// Ghidra: int32_t MEC_Timing__KillCoroutinesOnInstance(MEC_Timing_o *this, MethodInfo *method)
		int iVar1;
		int iVar2;
		int iVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
		code *pcVar5;
		int32_t iVar6;
		System_Collections_Generic_IEnumerator_float__array *pSVar7;
		System_Boolean_array *pSVar8;

		if (DAT_183441bd5 == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_Clear__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Clear__);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>___TypeInfo);
			DAT_183441bd5 = '\x01';
		}
		iVar1 = this->_nextUpdateProcessSlot;
		iVar2 = this->_nextLateUpdateProcessSlot;
		iVar3 = this->_nextSlowUpdateProcessSlot;
		pSVar7 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,0x100);
		this->UpdateProcesses = pSVar7;
		thunk_FUN_180331db0(&this->UpdateProcesses,pSVar7);
		pSVar8 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x100);
		this->UpdatePaused = pSVar8;
		thunk_FUN_180331db0(&this->UpdatePaused,pSVar8);
		pSVar8 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x100);
		this->UpdateHeld = pSVar8;
		thunk_FUN_180331db0(&this->UpdateHeld,pSVar8);
		this->UpdateCoroutines = 0;
		this->_nextUpdateProcessSlot = 0;
		pSVar7 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,8);
		this->LateUpdateProcesses = pSVar7;
		thunk_FUN_180331db0(&this->LateUpdateProcesses,pSVar7);
		pSVar8 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		this->LateUpdatePaused = pSVar8;
		thunk_FUN_180331db0(&this->LateUpdatePaused,pSVar8);
		pSVar8 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		this->LateUpdateHeld = pSVar8;
		thunk_FUN_180331db0(&this->LateUpdateHeld,pSVar8);
		this->LateUpdateCoroutines = 0;
		this->_nextLateUpdateProcessSlot = 0;
		pSVar7 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,0x40);
		this->SlowUpdateProcesses = pSVar7;
		thunk_FUN_180331db0(&this->SlowUpdateProcesses,pSVar7);
		pSVar8 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x40);
		this->SlowUpdatePaused = pSVar8;
		thunk_FUN_180331db0(&this->SlowUpdatePaused,pSVar8);
		pSVar8 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x40);
		this->SlowUpdateHeld = pSVar8;
		thunk_FUN_180331db0(&this->SlowUpdateHeld,pSVar8);
		pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_processTags;
		this->SlowUpdateCoroutines = 0;
		this->_nextSlowUpdateProcessSlot = 0;
		if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar4,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_Clear__);
			pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_taggedProcesses;
			if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar4,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_Clear__);
				pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_handleToIndex;
				if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar4,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Clear__);
					pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_indexToHandle;
					if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
						System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar4,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Clear__);
						pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
						if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
							System_Collections_Generic_Dictionary<HierarchyNode,_TreeViewItemData<object>>__Clear(pSVar4,(MethodInfo_F60340 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Clear__);
							this->_expansions = (this->_expansions >> 1) + 1;
							return iVar3 + iVar2 + iVar1;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		iVar6 = (*pcVar5)();
		return iVar6;
	}

	// RVA: 0x3890F0 Offset: 0x3884F0 VA: 0x1803890F0
	public static int KillCoroutines(CoroutineHandle handle)
	{
		// Ghidra: int32_t MEC_Timing__KillCoroutines(MEC_CoroutineHandle_o handle, MethodInfo *method)
		MEC_Timing_array *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		MEC_Timing_o *pMVar5;

		if (DAT_183441bd6 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd6 = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
		if (pMVar1 != (MEC_Timing_array *)0x0) {
			if (*(uint *)&pMVar1->max_length <= ((uint)handle._id & 0xf)) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			pMVar5 = pMVar1->m_Items[(uint)handle._id & 0xf];
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return 0;
			}
			pMVar5 = MEC_Timing__GetInstance(handle._id._id & 0xf);
			if (pMVar5 != (MEC_Timing_o *)0x0) {
				iVar4 = MEC_Timing__KillCoroutinesOnInstance(pMVar5,handle);
				return iVar4;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x388770 Offset: 0x387B70 VA: 0x180388770
	public int KillCoroutinesOnInstance(CoroutineHandle handle)
	{
		// Ghidra: int32_t MEC_Timing__KillCoroutinesOnInstance(MEC_Timing_o *this, MEC_CoroutineHandle_o handle, MethodInfo *method)
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		int32_t iVar5;
		MEC_Timing_ProcessIndex_o MVar6;
		System_Collections_Generic_IEnumerator_float__array *pSVar7;
		System_Collections_Generic_IEnumerator_float__o **ppSVar8;
		longlong lVar9;
		System_Collections_Generic_IEnumerator_float__o *pSVar10;
		uint uStackX_c;

		if (DAT_183441bd7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			DAT_183441bd7 = '\x01';
		}
		pSVar1 = this->_handleToIndex;
		if (pSVar1 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
	LAB_180388916:
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			iVar5 = (*pcVar2)();
			return iVar5;
		}
		bVar3 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar1,handle,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
		if (!bVar3) {
			return 0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
		if (__this_00 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_180388916;
		bVar3 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(__this_00,handle,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
		if (bVar3) {
			MEC_Timing__CloseWaitingProcess(this,handle);
		}
		pSVar1 = this->_handleToIndex;
		if (pSVar1 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_180388916;
		MVar6 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
		iVar4 = MVar6.seg;
		uStackX_c = MVar6.i;
		if (iVar4 == 0) {
			pSVar7 = this->UpdateProcesses;
			if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180388916;
			if (*(uint *)&pSVar7->max_length <= uStackX_c) {
	LAB_18038891c:
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar5 = (*pcVar2)();
				return iVar5;
			}
			pSVar10 = pSVar7->m_Items[(int)uStackX_c];
	LAB_1803888d1:
			pSVar7->m_Items[(int)uStackX_c] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
			ppSVar8 = pSVar7->m_Items + (int)uStackX_c;
		}
		else {
			if (iVar4 != 1) {
				if (iVar4 != 2) {
					pSVar10 = (System_Collections_Generic_IEnumerator_float__o *)0x0;
					goto LAB_1803888e7;
				}
				pSVar7 = this->SlowUpdateProcesses;
				if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180388916;
				if ((*(uint *)&pSVar7->max_length <= uStackX_c) || (pSVar10 = pSVar7->m_Items[(int)uStackX_c], *(uint *)&pSVar7->max_length <= uStackX_c)) goto LAB_18038891c;
				goto LAB_1803888d1;
			}
			pSVar7 = this->LateUpdateProcesses;
			if (pSVar7 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180388916;
			lVar9 = (longlong)(int)uStackX_c;
			if (*(uint *)&pSVar7->max_length <= uStackX_c) goto LAB_18038891c;
			pSVar10 = pSVar7->m_Items[lVar9];
			pSVar7->m_Items[lVar9] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
			ppSVar8 = pSVar7->m_Items + lVar9;
		}
		thunk_FUN_180331db0(ppSVar8,0);
	LAB_1803888e7:
		MEC_Timing__RemoveTag(this,handle);
		return (uint)(pSVar10 != (System_Collections_Generic_IEnumerator_float__o *)0x0);
	}

	// RVA: 0x389010 Offset: 0x388410 VA: 0x180389010
	public static int KillCoroutines(string tag)
	{
		// Ghidra: int32_t MEC_Timing__KillCoroutines(System_String_o *tag, MethodInfo *method)
		MEC_Timing_o *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183441bd8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bd8 = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return 0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar1 != (MEC_Timing_o *)0x0) {
			iVar4 = MEC_Timing__KillCoroutinesOnInstance(pMVar1,tag);
			return iVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x388930 Offset: 0x387D30 VA: 0x180388930
	public int KillCoroutinesOnInstance(string tag)
	{
		// Ghidra: int32_t MEC_Timing__KillCoroutinesOnInstance(MEC_Timing_o *this, System_String_o *tag, MethodInfo *method)
		uint uVar1;
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar2;
		System_Collections_Generic_IEnumerator_float__array *pSVar3;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_02;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *__this_03;
		code *pcVar5;
		bool bVar6;
		int iVar7;
		int32_t iVar8;
		System_Collections_Generic_HashSet_int__o *__this_04;
		MEC_Timing_ProcessIndex_o MVar9;
		longlong lVar10;
		System_Collections_Generic_IEnumerator_float__o **ppSVar11;
		int iVar12;
		uint uStackX_14;
		undefined auStack_48 [8];
		undefined4 uStack_40;
		undefined4 uStack_3c;
		Il2CppObject *pIStack_38;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		Il2CppObject *pIStack_20;

		if (DAT_183441bd9 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
			DAT_183441bd9 = '\x01';
		}
		pIStack_38 = (Il2CppObject *)0x0;
		_auStack_48 = ZEXT816(0);
		if (tag == (System_String_o *)0x0) {
			return 0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->_taggedProcesses;
		iVar12 = 0;
		do {
			if (__this_00 == (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
	LAB_180388c66:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				iVar8 = (*pcVar5)();
				return iVar8;
			}
			bVar6 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)tag,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			if (!bVar6) {
				return iVar12;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->_taggedProcesses;
			if ((__this_01 == (System_Collections_Generic_Dictionary_object__object__o *)0x0) || (__this_04 = (System_Collections_Generic_HashSet_int__o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)tag,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__), __this_04 == (System_Collections_Generic_HashSet_int__o *)0x0)) goto LAB_180388c66;
			System_Collections_Generic_HashSet<int>__GetEnumerator((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_30,__this_04,(MethodInfo_1272A40 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
			auStack_48._4_4_ = uStack_2c;
			auStack_48._0_4_ = uStack_30;
			uStack_40 = iStack_28;
			uStack_3c = iStack_24;
			pIStack_38 = pIStack_20;
			System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_48,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
			pSVar2 = this->_handleToIndex;
			if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_180388c66;
			MVar9 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,pIStack_38._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			iVar7 = MVar9.seg;
			uStackX_14 = MVar9.i;
			if (iVar7 == 0) {
				pSVar3 = this->UpdateProcesses;
				if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180388c66;
				uVar1 = *(uint *)&pSVar3->max_length;
	joined_r0x000180388b4d:
				if (uVar1 <= uStackX_14) {
	LAB_180388c6c:
					FUN_1802b5700();
					pcVar5 = (code *)swi(3);
					iVar8 = (*pcVar5)();
					return iVar8;
				}
				lVar10 = (longlong)(int)uStackX_14;
				pSVar4 = pSVar3->m_Items[lVar10];
				pSVar3->m_Items[lVar10] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
				ppSVar11 = pSVar3->m_Items + lVar10;
	LAB_180388b6f:
				thunk_FUN_180331db0(ppSVar11,0);
				if (pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
					__this_02 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
					if (__this_02 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_180388c66;
					bVar6 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(__this_02,pIStack_38._0_4_,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
					if (bVar6) {
						MEC_Timing__CloseWaitingProcess(this,pIStack_38._0_4_);
					}
					iVar12 = iVar12 + 1;
				}
			}
			else {
				if (iVar7 == 1) {
					pSVar3 = this->LateUpdateProcesses;
					if (pSVar3 != (System_Collections_Generic_IEnumerator_float__array *)0x0) {
						uVar1 = *(uint *)&pSVar3->max_length;
						goto joined_r0x000180388b4d;
					}
					goto LAB_180388c66;
				}
				if (iVar7 == 2) {
					pSVar3 = this->SlowUpdateProcesses;
					if (pSVar3 != (System_Collections_Generic_IEnumerator_float__array *)0x0) {
						if (*(uint *)&pSVar3->max_length <= uStackX_14) goto LAB_180388c6c;
						pSVar4 = pSVar3->m_Items[(int)uStackX_14];
						pSVar3 = this->SlowUpdateProcesses;
						pSVar3->m_Items[(int)uStackX_14] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
						ppSVar11 = pSVar3->m_Items + (int)uStackX_14;
						goto LAB_180388b6f;
					}
					goto LAB_180388c66;
				}
			}
			MEC_Timing__RemoveTag(this,pIStack_38._0_4_);
			pSVar2 = this->_handleToIndex;
			if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_180388c66;
			bVar6 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar2,pIStack_38._0_4_,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			if (bVar6) {
				pSVar2 = this->_handleToIndex;
				__this_03 = this->_indexToHandle;
				if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_180388c66;
				MVar9 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,pIStack_38._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
				if (__this_03 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_180388c66;
				System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__Remove(__this_03,MVar9,(MethodInfo_107E840 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_Remove__);
				pSVar2 = this->_handleToIndex;
				if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_180388c66;
				System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__Remove(pSVar2,pIStack_38._0_4_,(MethodInfo_F77590 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_Remove__);
			}
			__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->_taggedProcesses;
		} while( true );
	}

	// RVA: 0x38A760 Offset: 0x389B60 VA: 0x18038A760
	public static int PauseCoroutines()
	{
		// Ghidra: int32_t MEC_Timing__PauseCoroutines(MethodInfo *method)
		MEC_Timing_o *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183441bda == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bda = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return 0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar1 != (MEC_Timing_o *)0x0) {
			iVar4 = MEC_Timing__PauseCoroutinesOnInstance(pMVar1);
			return iVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x389E00 Offset: 0x389200 VA: 0x180389E00
	public int PauseCoroutinesOnInstance()
	{
		// Ghidra: int32_t MEC_Timing__PauseCoroutinesOnInstance(MEC_Timing_o *this, MethodInfo *method)
		int iVar1;
		System_Boolean_array *pSVar2;
		System_Collections_Generic_IEnumerator_float__array *pSVar3;
		code *pcVar4;
		int32_t iVar5;
		System_Collections_Generic_IEnumerator_float__o *pSVar6;
		longlong lVar7;
		undefined8 uVar8;
		ulonglong uVar9;
		uint uVar10;
		ulonglong uVar11;
		ulonglong uVar12;
		longlong lVar13;
		ulonglong uVar14;
		longlong lVar15;
		float fVar16;
		float fVar17;
		float fVar18;
		uint uStackX_8;

		if (DAT_183441bdb == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			DAT_183441bdb = '\x01';
		}
		uVar12 = 0;
		lVar13 = 0x20;
		uStackX_8 = 0;
		uVar9 = uVar12;
		if (0 < this->_nextUpdateProcessSlot) {
			lVar15 = 0x20;
			uVar11 = uVar12;
			uVar14 = uVar12;
			do {
				pSVar2 = this->UpdatePaused;
				if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_18038a364;
				uVar10 = (uint)uVar11;
				if (*(uint *)&pSVar2->max_length <= uVar10) goto LAB_18038a39a;
				if (pSVar2->m_Items[uVar14] == false) {
					pSVar3 = this->UpdateProcesses;
					if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a364;
					if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
					if (*(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20) != 0) {
						uStackX_8 = (int)uVar9 + 1;
						(this->UpdatePaused)->m_Items[uVar14] = true;
						pSVar3 = this->UpdateProcesses;
						if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a364;
						if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
						if (*(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20) == 0) goto LAB_18038a364;
						fVar16 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						iVar1 = this->_currentUpdateFrame;
						iVar5 = UnityEngine_Time__get_frameCount();
						fVar18 = this->_lastUpdateTime;
						if (iVar1 != iVar5) {
							fVar17 = UnityEngine_Time__get_deltaTime();
							fVar18 = fVar17 + fVar18;
						}
						if (fVar18 < fVar16) {
							pSVar3 = this->UpdateProcesses;
							if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a364;
							if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
							pSVar6 = *(System_Collections_Generic_IEnumerator_float__o **)((longlong)pSVar3->m_Items + lVar15 + -0x20);
							if (pSVar6 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038a364;
							fVar16 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo,pSVar6);
							iVar1 = this->_currentUpdateFrame;
							iVar5 = UnityEngine_Time__get_frameCount();
							fVar18 = this->_lastUpdateTime;
							if (iVar1 != iVar5) {
								fVar17 = UnityEngine_Time__get_deltaTime();
								fVar18 = fVar17 + fVar18;
							}
							pSVar6 = MEC_Timing___InjectDelay(this,pSVar6,fVar16 - fVar18);
							if ((pSVar6 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar3->obj).klass)->_1).element_class),lVar7 == 0)) {
								uVar8 = thunk_FUN_1802c9ca0();
								FUN_1802b56d0(uVar8,0);
								pcVar4 = (code *)swi(3);
								iVar5 = (*pcVar4)();
								return iVar5;
							}
							if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
							*(System_Collections_Generic_IEnumerator_float__o **)((longlong)pSVar3->m_Items + lVar15 + -0x20) = pSVar6;
							thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar10,pSVar6);
						}
						uVar9 = (ulonglong)uStackX_8;
					}
				}
				uVar11 = (ulonglong)(uVar10 + 1);
				uVar14 = uVar14 + 1;
				lVar15 = lVar15 + 8;
			} while ((int)(uVar10 + 1) < this->_nextUpdateProcessSlot);
		}
		if (this->_nextLateUpdateProcessSlot < 1) {
	LAB_18038a1d2:
			uVar9 = uVar12;
			if (0 < this->_nextSlowUpdateProcessSlot) {
				do {
					pSVar2 = this->SlowUpdatePaused;
					if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_18038a364;
					uVar10 = (uint)uVar9;
					if (*(uint *)&pSVar2->max_length <= uVar10) goto LAB_18038a39a;
					if (pSVar2->m_Items[uVar12] == false) {
						pSVar3 = this->SlowUpdateProcesses;
						if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a364;
						if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
						if (*(longlong *)((longlong)pSVar3->m_Items + lVar13 + -0x20) != 0) {
							uStackX_8 = uStackX_8 + 1;
							(this->SlowUpdatePaused)->m_Items[uVar12] = true;
							pSVar3 = this->SlowUpdateProcesses;
							if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a364;
							if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
							if (*(longlong *)((longlong)pSVar3->m_Items + lVar13 + -0x20) == 0) goto LAB_18038a364;
							fVar18 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
							fVar16 = UnityEngine_Time__get_realtimeSinceStartup();
							if (fVar16 < fVar18) {
								pSVar3 = this->SlowUpdateProcesses;
								if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a364;
								if (*(uint *)&pSVar3->max_length <= uVar10) {
	LAB_18038a39a:
									FUN_1802b5700();
									pcVar4 = (code *)swi(3);
									iVar5 = (*pcVar4)();
									return iVar5;
								}
								pSVar6 = *(System_Collections_Generic_IEnumerator_float__o **)((longlong)pSVar3->m_Items + lVar13 + -0x20);
								if (pSVar6 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038a364;
								fVar18 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo,pSVar6);
								fVar16 = UnityEngine_Time__get_realtimeSinceStartup();
								pSVar6 = MEC_Timing___InjectDelay(this,pSVar6,fVar18 - fVar16);
								if ((pSVar6 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar15 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar3->obj).klass)->_1).element_class),lVar15 == 0)) {
									uVar8 = thunk_FUN_1802c9ca0();
									FUN_1802b56d0(uVar8,0);
									pcVar4 = (code *)swi(3);
									iVar5 = (*pcVar4)();
									return iVar5;
								}
								if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
								*(System_Collections_Generic_IEnumerator_float__o **)((longlong)pSVar3->m_Items + lVar13 + -0x20) = pSVar6;
								thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar10,pSVar6);
							}
						}
					}
					uVar12 = uVar12 + 1;
					lVar13 = lVar13 + 8;
					uVar9 = (ulonglong)(uVar10 + 1);
				} while ((int)(uVar10 + 1) < this->_nextSlowUpdateProcessSlot);
			}
			return uStackX_8;
		}
		lVar15 = 0x20;
		uVar11 = uVar12;
		uVar14 = uVar12;
		while (pSVar2 = this->LateUpdatePaused, pSVar2 != (System_Boolean_array *)0x0) {
			uVar10 = (uint)uVar11;
			if (*(uint *)&pSVar2->max_length <= uVar10) goto LAB_18038a39a;
			if (pSVar2->m_Items[uVar14] == false) {
				pSVar3 = this->LateUpdateProcesses;
				if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) break;
				if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
				if (*(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20) != 0) {
					uStackX_8 = (int)uVar9 + 1;
					(this->LateUpdatePaused)->m_Items[uVar14] = true;
					pSVar3 = this->LateUpdateProcesses;
					if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) break;
					if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
					if (*(longlong *)((longlong)pSVar3->m_Items + lVar15 + -0x20) == 0) break;
					fVar16 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
					iVar1 = this->_currentUpdateFrame;
					iVar5 = UnityEngine_Time__get_frameCount();
					fVar18 = this->_lastLateUpdateTime;
					if (iVar1 != iVar5) {
						fVar17 = UnityEngine_Time__get_deltaTime();
						fVar18 = fVar17 + fVar18;
					}
					if (fVar18 < fVar16) {
						pSVar3 = this->LateUpdateProcesses;
						if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) break;
						if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
						pSVar6 = *(System_Collections_Generic_IEnumerator_float__o **)((longlong)pSVar3->m_Items + lVar15 + -0x20);
						if (pSVar6 == (System_Collections_Generic_IEnumerator_float__o *)0x0) break;
						fVar16 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo,pSVar6);
						iVar1 = this->_currentUpdateFrame;
						iVar5 = UnityEngine_Time__get_frameCount();
						fVar18 = this->_lastLateUpdateTime;
						if (iVar1 != iVar5) {
							fVar17 = UnityEngine_Time__get_deltaTime();
							fVar18 = fVar17 + fVar18;
						}
						pSVar6 = MEC_Timing___InjectDelay(this,pSVar6,fVar16 - fVar18);
						if ((pSVar6 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar6,(((pSVar3->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar8 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar8,0);
							pcVar4 = (code *)swi(3);
							iVar5 = (*pcVar4)();
							return iVar5;
						}
						if (*(uint *)&pSVar3->max_length <= uVar10) goto LAB_18038a39a;
						*(System_Collections_Generic_IEnumerator_float__o **)((longlong)pSVar3->m_Items + lVar15 + -0x20) = pSVar6;
						thunk_FUN_180331db0(pSVar3->m_Items + (int)uVar10,pSVar6);
					}
				}
			}
			uVar11 = (ulonglong)(uVar10 + 1);
			uVar14 = uVar14 + 1;
			lVar15 = lVar15 + 8;
			if (this->_nextLateUpdateProcessSlot <= (int)(uVar10 + 1)) goto LAB_18038a1d2;
			uVar9 = (ulonglong)uStackX_8;
		}
	LAB_18038a364:
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar5 = (*pcVar4)();
		return iVar5;
	}

	// RVA: 0x38A830 Offset: 0x389C30 VA: 0x18038A830
	public static int PauseCoroutines(CoroutineHandle handle)
	{
		// Ghidra: int32_t MEC_Timing__PauseCoroutines(MEC_CoroutineHandle_o handle, MethodInfo *method)
		MEC_Timing_array *pMVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		int32_t iVar5;
		MEC_Timing_o *pMVar6;
		MEC_Timing_ProcessIndex_o MVar7;

		if (DAT_183441bdc == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bdc = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
		if (pMVar1 != (MEC_Timing_array *)0x0) {
			if (*(uint *)&pMVar1->max_length <= ((uint)handle._id & 0xf)) {
				FUN_1802b5700();
				pcVar3 = (code *)swi(3);
				iVar5 = (*pcVar3)();
				return iVar5;
			}
			pMVar6 = pMVar1->m_Items[(uint)handle._id & 0xf];
			bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar6,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				return 0;
			}
			pMVar6 = MEC_Timing__GetInstance(handle._id._id & 0xf);
			if (pMVar6 != (MEC_Timing_o *)0x0) {
				if (DAT_183441bdd == '\0') {
					FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
					FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
					DAT_183441bdd = '\x01';
				}
				pSVar2 = pMVar6->_handleToIndex;
				if (pSVar2 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
					bVar4 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar2,handle,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
					if (bVar4) {
						pSVar2 = pMVar6->_handleToIndex;
						if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038aa00;
						MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
						bVar4 = MEC_Timing__CoindexIsNull(pMVar6,MVar7);
						if (!bVar4) {
							pSVar2 = pMVar6->_handleToIndex;
							if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038aa00;
							MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
							bVar4 = MEC_Timing__SetPause(pMVar6,MVar7,true);
							if (!bVar4) {
								return 1;
							}
						}
					}
					return 0;
				}
			}
		}
	LAB_18038aa00:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar5 = (*pcVar3)();
		return iVar5;
	}

	// RVA: 0x38A5A0 Offset: 0x3899A0 VA: 0x18038A5A0
	public int PauseCoroutinesOnInstance(CoroutineHandle handle)
	{
		// Ghidra: int32_t MEC_Timing__PauseCoroutinesOnInstance(MEC_Timing_o *this, MEC_CoroutineHandle_o handle, MethodInfo *method)
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		MEC_Timing_ProcessIndex_o MVar5;

		if (DAT_183441bdd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			DAT_183441bdd = '\x01';
		}
		pSVar1 = this->_handleToIndex;
		if (pSVar1 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar1,handle,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			if (!bVar3) {
				return 0;
			}
			pSVar1 = this->_handleToIndex;
			if (pSVar1 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
				MVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
				bVar3 = MEC_Timing__CoindexIsNull(this,MVar5);
				if (bVar3) {
					return 0;
				}
				pSVar1 = this->_handleToIndex;
				if (pSVar1 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
					MVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
					bVar3 = MEC_Timing__SetPause(this,MVar5,true);
					return (int32_t)!bVar3;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x38A680 Offset: 0x389A80 VA: 0x18038A680
	public static int PauseCoroutines(string tag)
	{
		// Ghidra: int32_t MEC_Timing__PauseCoroutines(System_String_o *tag, MethodInfo *method)
		MEC_Timing_o *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183441bde == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bde = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return 0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar1 != (MEC_Timing_o *)0x0) {
			iVar4 = MEC_Timing__PauseCoroutinesOnInstance(pMVar1,tag);
			return iVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x38A3A0 Offset: 0x3897A0 VA: 0x18038A3A0
	public int PauseCoroutinesOnInstance(string tag)
	{
		// Ghidra: int32_t MEC_Timing__PauseCoroutinesOnInstance(MEC_Timing_o *this, System_String_o *tag, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		System_Collections_Generic_HashSet_int__o *__this_02;
		MEC_Timing_ProcessIndex_o MVar5;
		System_Collections_Generic_IEnumerator_float__array *pSVar6;
		int32_t iVar7;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		if (DAT_183441bdf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
			DAT_183441bdf = '\x01';
		}
		if (tag == (System_String_o *)0x0) {
			return 0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->_taggedProcesses;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)tag,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			if (!bVar3) {
				return 0;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->_taggedProcesses;
			iVar7 = 0;
			if ((__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) && (__this_02 = (System_Collections_Generic_HashSet_int__o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)tag,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__), __this_02 != (System_Collections_Generic_HashSet_int__o *)0x0)) {
				System_Collections_Generic_HashSet<int>__GetEnumerator((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_20,__this_02,(MethodInfo_1272A40 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
				uStack_38 = uStack_20;
				uStack_34 = uStack_1c;
				iStack_30 = iStack_18;
				iStack_2c = iStack_14;
				pIStack_28 = pIStack_10;
				bVar3 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_38,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
				if (bVar3) {
					do {
						pSVar1 = this->_handleToIndex;
						if (pSVar1 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038a591;
						MVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,pIStack_28._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
						iVar4 = MVar5.seg;
						if (iVar4 == 0) {
							pSVar6 = this->UpdateProcesses;
	LAB_18038a4f9:
							if (pSVar6 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038a591;
							if (*(uint *)&pSVar6->max_length <= (uint)MVar5.i) {
								FUN_1802b5700();
								pcVar2 = (code *)swi(3);
								iVar7 = (*pcVar2)();
								return iVar7;
							}
							if (pSVar6->m_Items[MVar5.i] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
								pSVar1 = this->_handleToIndex;
								if (pSVar1 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038a591;
								MVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,pIStack_28._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
								bVar3 = MEC_Timing__SetPause(this,MVar5,true);
								if (!bVar3) {
									iVar7 = iVar7 + 1;
								}
							}
						}
						else {
							if (iVar4 == 1) {
								pSVar6 = this->LateUpdateProcesses;
								goto LAB_18038a4f9;
							}
							if (iVar4 == 2) {
								pSVar6 = this->SlowUpdateProcesses;
								goto LAB_18038a4f9;
							}
						}
						bVar3 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_38,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
					} while (bVar3);
				}
				return iVar7;
			}
		}
	LAB_18038a591:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar7 = (*pcVar2)();
		return iVar7;
	}

	// RVA: 0x38C140 Offset: 0x38B540 VA: 0x18038C140
	public static int ResumeCoroutines()
	{
		// Ghidra: int32_t MEC_Timing__ResumeCoroutines(MethodInfo *method)
		MEC_Timing_o *pMVar1;
		System_Boolean_array *pSVar2;
		System_Collections_Generic_IEnumerator_float__array *pSVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		uint uVar7;
		uint uVar8;
		uint uVar9;

		if (DAT_183441be0 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441be0 = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			return 0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar1 == (MEC_Timing_o *)0x0) {
	LAB_18038c34d:
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			iVar6 = (*pcVar4)();
			return iVar6;
		}
		uVar8 = 0;
		uVar7 = uVar8;
		uVar9 = uVar8;
		if (0 < pMVar1->_nextUpdateProcessSlot) {
			do {
				pSVar2 = pMVar1->UpdatePaused;
				if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_18038c34d;
				if (*(uint *)&pSVar2->max_length <= uVar7) goto LAB_18038c353;
				if (pSVar2->m_Items[(int)uVar7] != false) {
					pSVar3 = pMVar1->UpdateProcesses;
					if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038c34d;
					if (*(uint *)&pSVar3->max_length <= uVar7) goto LAB_18038c353;
					if (pSVar3->m_Items[(int)uVar7] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						uVar9 = uVar9 + 1;
						(pMVar1->UpdatePaused)->m_Items[(int)uVar7] = false;
					}
				}
				uVar7 = uVar7 + 1;
			} while ((int)uVar7 < pMVar1->_nextUpdateProcessSlot);
		}
		uVar7 = uVar8;
		if (0 < pMVar1->_nextLateUpdateProcessSlot) {
			do {
				pSVar2 = pMVar1->LateUpdatePaused;
				if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_18038c34d;
				if (*(uint *)&pSVar2->max_length <= uVar7) goto LAB_18038c353;
				if (pSVar2->m_Items[(int)uVar7] != false) {
					pSVar3 = pMVar1->LateUpdateProcesses;
					if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038c34d;
					if (*(uint *)&pSVar3->max_length <= uVar7) goto LAB_18038c353;
					if (pSVar3->m_Items[(int)uVar7] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						uVar9 = uVar9 + 1;
						(pMVar1->LateUpdatePaused)->m_Items[(int)uVar7] = false;
					}
				}
				uVar7 = uVar7 + 1;
			} while ((int)uVar7 < pMVar1->_nextLateUpdateProcessSlot);
		}
		if (0 < pMVar1->_nextSlowUpdateProcessSlot) {
			do {
				pSVar2 = pMVar1->SlowUpdatePaused;
				if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_18038c34d;
				if (*(uint *)&pSVar2->max_length <= uVar8) goto LAB_18038c353;
				if (pSVar2->m_Items[(int)uVar8] != false) {
					pSVar3 = pMVar1->SlowUpdateProcesses;
					if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038c34d;
					if (*(uint *)&pSVar3->max_length <= uVar8) {
	LAB_18038c353:
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						iVar6 = (*pcVar4)();
						return iVar6;
					}
					if (pSVar3->m_Items[(int)uVar8] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						uVar9 = uVar9 + 1;
						(pMVar1->SlowUpdatePaused)->m_Items[(int)uVar8] = false;
					}
				}
				uVar8 = uVar8 + 1;
			} while ((int)uVar8 < pMVar1->_nextSlowUpdateProcessSlot);
		}
		return uVar9;
	}

	// RVA: 0x38BDB0 Offset: 0x38B1B0 VA: 0x18038BDB0
	public int ResumeCoroutinesOnInstance()
	{
		// Ghidra: int32_t MEC_Timing__ResumeCoroutinesOnInstance(MEC_Timing_o *this, MethodInfo *method)
		System_Boolean_array *pSVar1;
		System_Collections_Generic_IEnumerator_float__array *pSVar2;
		code *pcVar3;
		int32_t iVar4;
		uint uVar5;
		uint uVar6;
		uint uVar7;

		uVar6 = 0;
		uVar5 = uVar6;
		uVar7 = uVar6;
		if (0 < this->_nextUpdateProcessSlot) {
			do {
				pSVar1 = this->UpdatePaused;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038bf0c;
				if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18038bf12;
				if (pSVar1->m_Items[(int)uVar5] != false) {
					pSVar2 = this->UpdateProcesses;
					if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038bf0c;
					if (*(uint *)&pSVar2->max_length <= uVar5) goto LAB_18038bf12;
					if (pSVar2->m_Items[(int)uVar5] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						uVar7 = uVar7 + 1;
						(this->UpdatePaused)->m_Items[(int)uVar5] = false;
					}
				}
				uVar5 = uVar5 + 1;
			} while ((int)uVar5 < this->_nextUpdateProcessSlot);
		}
		uVar5 = uVar6;
		if (0 < this->_nextLateUpdateProcessSlot) {
			do {
				pSVar1 = this->LateUpdatePaused;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038bf0c;
				if (*(uint *)&pSVar1->max_length <= uVar5) goto LAB_18038bf12;
				if (pSVar1->m_Items[(int)uVar5] != false) {
					pSVar2 = this->LateUpdateProcesses;
					if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038bf0c;
					if (*(uint *)&pSVar2->max_length <= uVar5) goto LAB_18038bf12;
					if (pSVar2->m_Items[(int)uVar5] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						uVar7 = uVar7 + 1;
						(this->LateUpdatePaused)->m_Items[(int)uVar5] = false;
					}
				}
				uVar5 = uVar5 + 1;
			} while ((int)uVar5 < this->_nextLateUpdateProcessSlot);
		}
		if (0 < this->_nextSlowUpdateProcessSlot) {
			do {
				pSVar1 = this->SlowUpdatePaused;
				if (pSVar1 == (System_Boolean_array *)0x0) {
	LAB_18038bf0c:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					iVar4 = (*pcVar3)();
					return iVar4;
				}
				if (*(uint *)&pSVar1->max_length <= uVar6) goto LAB_18038bf12;
				if (pSVar1->m_Items[(int)uVar6] != false) {
					pSVar2 = this->SlowUpdateProcesses;
					if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038bf0c;
					if (*(uint *)&pSVar2->max_length <= uVar6) {
	LAB_18038bf12:
						FUN_1802b5700();
						pcVar3 = (code *)swi(3);
						iVar4 = (*pcVar3)();
						return iVar4;
					}
					if (pSVar2->m_Items[(int)uVar6] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						uVar7 = uVar7 + 1;
						(this->SlowUpdatePaused)->m_Items[(int)uVar6] = false;
					}
				}
				uVar6 = uVar6 + 1;
			} while ((int)uVar6 < this->_nextSlowUpdateProcessSlot);
		}
		return uVar7;
	}

	// RVA: 0x38BF20 Offset: 0x38B320 VA: 0x18038BF20
	public static int ResumeCoroutines(CoroutineHandle handle)
	{
		// Ghidra: int32_t MEC_Timing__ResumeCoroutines(MEC_CoroutineHandle_o handle, MethodInfo *method)
		MEC_Timing_array *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;
		MEC_Timing_o *pMVar5;

		if (DAT_183441be1 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441be1 = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
		if (pMVar1 != (MEC_Timing_array *)0x0) {
			if (*(uint *)&pMVar1->max_length <= ((uint)handle._id & 0xf)) {
				FUN_1802b5700();
				pcVar2 = (code *)swi(3);
				iVar4 = (*pcVar2)();
				return iVar4;
			}
			pMVar5 = pMVar1->m_Items[(uint)handle._id & 0xf];
			bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				return 0;
			}
			pMVar5 = MEC_Timing__GetInstance(handle._id._id & 0xf);
			if (pMVar5 != (MEC_Timing_o *)0x0) {
				iVar4 = MEC_Timing__ResumeCoroutinesOnInstance(pMVar5,handle);
				return iVar4;
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x38BC30 Offset: 0x38B030 VA: 0x18038BC30
	public int ResumeCoroutinesOnInstance(CoroutineHandle handle)
	{
		// Ghidra: int32_t MEC_Timing__ResumeCoroutinesOnInstance(MEC_Timing_o *this, MEC_CoroutineHandle_o handle, MethodInfo *method)
		/* WARNING: Type propagation algorithm not settling */
		uint uVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar2;
		System_Boolean_array *pSVar3;
		code *pcVar4;
		bool bVar5;
		int32_t iVar6;
		MEC_Timing_ProcessIndex_o MVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		int iVar9;
		uint uStackX_c;

		if (DAT_183441be2 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			DAT_183441be2 = '\x01';
		}
		pSVar2 = this->_handleToIndex;
		if (pSVar2 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
			bVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar2,handle,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			if (!bVar5) {
				return 0;
			}
			pSVar2 = this->_handleToIndex;
			if (pSVar2 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
				MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
				bVar5 = MEC_Timing__CoindexIsNull(this,MVar7);
				if (bVar5) {
					return 0;
				}
				pSVar2 = this->_handleToIndex;
				if (pSVar2 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
					MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,handle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
					if (DAT_183441be8 == '\0') {
						FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
						DAT_183441be8 = '\x01';
					}
					pSVar8 = MEC_Timing__CoindexPeek(this,MVar7);
					if (pSVar8 == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						return 0;
					}
					iVar9 = MVar7.seg;
					uStackX_c = MVar7.i;
					if (iVar9 == 0) {
						pSVar3 = this->UpdatePaused;
						if (pSVar3 != (System_Boolean_array *)0x0) {
							uVar1 = *(uint *)&pSVar3->max_length;
							goto joined_r0x00018038bd53;
						}
					}
					else if (iVar9 == 1) {
						pSVar3 = this->LateUpdatePaused;
						if (pSVar3 != (System_Boolean_array *)0x0) {
							uVar1 = *(uint *)&pSVar3->max_length;
							goto joined_r0x00018038bd53;
						}
					}
					else {
						if (iVar9 != 2) {
							return 0;
						}
						pSVar3 = this->SlowUpdatePaused;
						if (pSVar3 != (System_Boolean_array *)0x0) {
							uVar1 = *(uint *)&pSVar3->max_length;
	joined_r0x00018038bd53:
							if (uVar1 <= uStackX_c) {
								FUN_1802b5700();
								pcVar4 = (code *)swi(3);
								iVar6 = (*pcVar4)();
								return iVar6;
							}
							bVar5 = pSVar3->m_Items[(int)uStackX_c];
							pSVar3->m_Items[(int)uStackX_c] = false;
							return (int32_t)(bVar5 != false);
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		iVar6 = (*pcVar4)();
		return iVar6;
	}

	// RVA: 0x38C060 Offset: 0x38B460 VA: 0x18038C060
	public static int ResumeCoroutines(string tag)
	{
		// Ghidra: int32_t MEC_Timing__ResumeCoroutines(System_String_o *tag, MethodInfo *method)
		MEC_Timing_o *pMVar1;
		code *pcVar2;
		bool bVar3;
		int32_t iVar4;

		if (DAT_183441be3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441be3 = '\x01';
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar1,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			return 0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->_instance;
		if (pMVar1 != (MEC_Timing_o *)0x0) {
			iVar4 = MEC_Timing__ResumeCoroutinesOnInstance(pMVar1,tag);
			return iVar4;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar4 = (*pcVar2)();
		return iVar4;
	}

	// RVA: 0x38BA30 Offset: 0x38AE30 VA: 0x18038BA30
	public int ResumeCoroutinesOnInstance(string tag)
	{
		// Ghidra: int32_t MEC_Timing__ResumeCoroutinesOnInstance(MEC_Timing_o *this, System_String_o *tag, MethodInfo *method)
		System_Collections_Generic_Dictionary_object__int__o *__this_00;
		System_Collections_Generic_Dictionary_object__object__o *__this_01;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		int iVar4;
		System_Collections_Generic_HashSet_int__o *__this_02;
		MEC_Timing_ProcessIndex_o MVar5;
		System_Collections_Generic_IEnumerator_float__array *pSVar6;
		int32_t iVar7;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		if (DAT_183441be4 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
			DAT_183441be4 = '\x01';
		}
		if (tag == (System_String_o *)0x0) {
			return 0;
		}
		__this_00 = (System_Collections_Generic_Dictionary_object__int__o *)this->_taggedProcesses;
		if (__this_00 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_00,(Il2CppObject *)tag,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			if (!bVar3) {
				return 0;
			}
			__this_01 = (System_Collections_Generic_Dictionary_object__object__o *)this->_taggedProcesses;
			iVar7 = 0;
			if ((__this_01 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) && (__this_02 = (System_Collections_Generic_HashSet_int__o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_01,(Il2CppObject *)tag,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__), __this_02 != (System_Collections_Generic_HashSet_int__o *)0x0)) {
				System_Collections_Generic_HashSet<int>__GetEnumerator((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_20,__this_02,(MethodInfo_1272A40 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
				uStack_38 = uStack_20;
				uStack_34 = uStack_1c;
				iStack_30 = iStack_18;
				iStack_2c = iStack_14;
				pIStack_28 = pIStack_10;
				bVar3 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_38,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
				if (bVar3) {
					do {
						pSVar1 = this->_handleToIndex;
						if (pSVar1 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038bc21;
						MVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,pIStack_28._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
						iVar4 = MVar5.seg;
						if (iVar4 == 0) {
							pSVar6 = this->UpdateProcesses;
	LAB_18038bb89:
							if (pSVar6 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038bc21;
							if (*(uint *)&pSVar6->max_length <= (uint)MVar5.i) {
								FUN_1802b5700();
								pcVar2 = (code *)swi(3);
								iVar7 = (*pcVar2)();
								return iVar7;
							}
							if (pSVar6->m_Items[MVar5.i] != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
								pSVar1 = this->_handleToIndex;
								if (pSVar1 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038bc21;
								MVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,pIStack_28._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
								bVar3 = MEC_Timing__SetPause(this,MVar5,false);
								if (bVar3) {
									iVar7 = iVar7 + 1;
								}
							}
						}
						else {
							if (iVar4 == 1) {
								pSVar6 = this->LateUpdateProcesses;
								goto LAB_18038bb89;
							}
							if (iVar4 == 2) {
								pSVar6 = this->SlowUpdateProcesses;
								goto LAB_18038bb89;
							}
						}
						bVar3 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_38,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
					} while (bVar3);
				}
				return iVar7;
			}
		}
	LAB_18038bc21:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		iVar7 = (*pcVar2)();
		return iVar7;
	}

	// RVA: 0x38EC10 Offset: 0x38E010 VA: 0x18038EC10
	private bool UpdateTimeValues(Segment segment)
	{
		// Ghidra: bool MEC_Timing__UpdateTimeValues(MEC_Timing_o *this, int32_t segment, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		float fVar3;

		if (segment == 0) {
			iVar1 = this->_currentUpdateFrame;
			iVar2 = UnityEngine_Time__get_frameCount();
			if (iVar1 == iVar2) {
				fVar3 = UnityEngine_Time__get_deltaTime();
				this->localTime = this->_lastUpdateTime;
				this->deltaTime = fVar3;
				return false;
			}
			fVar3 = UnityEngine_Time__get_deltaTime();
			this->deltaTime = fVar3;
			fVar3 = fVar3 + this->_lastUpdateTime;
			this->_lastUpdateTime = fVar3;
			this->localTime = fVar3;
			iVar2 = UnityEngine_Time__get_frameCount();
			this->_currentUpdateFrame = iVar2;
		}
		else {
			if (segment == 1) {
				iVar1 = this->_currentLateUpdateFrame;
				iVar2 = UnityEngine_Time__get_frameCount();
				if (iVar1 == iVar2) {
					fVar3 = UnityEngine_Time__get_deltaTime();
					this->localTime = this->_lastLateUpdateTime;
					this->deltaTime = fVar3;
					return false;
				}
				fVar3 = UnityEngine_Time__get_deltaTime();
				this->deltaTime = fVar3;
				fVar3 = fVar3 + this->_lastLateUpdateTime;
				this->_lastLateUpdateTime = fVar3;
				this->localTime = fVar3;
				iVar2 = UnityEngine_Time__get_frameCount();
				this->_currentLateUpdateFrame = iVar2;
				return true;
			}
			if (segment == 2) {
				iVar1 = this->_currentSlowUpdateFrame;
				iVar2 = UnityEngine_Time__get_frameCount();
				if (iVar1 == iVar2) {
					this->deltaTime = this->_lastSlowUpdateDeltaTime;
					this->localTime = this->_lastSlowUpdateTime;
					return false;
				}
				fVar3 = UnityEngine_Time__get_realtimeSinceStartup();
				fVar3 = fVar3 - this->_lastSlowUpdateTime;
				this->_lastSlowUpdateDeltaTime = fVar3;
				this->deltaTime = fVar3;
				fVar3 = UnityEngine_Time__get_realtimeSinceStartup();
				this->_lastSlowUpdateTime = fVar3;
				this->localTime = fVar3;
				iVar2 = UnityEngine_Time__get_frameCount();
				this->_currentSlowUpdateFrame = iVar2;
				return true;
			}
		}
		return true;
	}

	// RVA: 0x388380 Offset: 0x387780 VA: 0x180388380
	private float GetSegmentTime(Segment segment)
	{
		// Ghidra: float MEC_Timing__GetSegmentTime(MEC_Timing_o *this, int32_t segment, MethodInfo *method)
		int iVar1;
		int32_t iVar2;
		float fVar3;
		float fVar4;

		if (segment == 0) {
			iVar2 = this->_currentUpdateFrame;
			iVar1 = UnityEngine_Time__get_frameCount();
			fVar3 = this->_lastUpdateTime;
		}
		else {
			if (segment != 1) {
				if (segment != 2) {
					return 0.0;
				}
				fVar3 = UnityEngine_Time__get_realtimeSinceStartup();
				return fVar3;
			}
			iVar2 = this->_currentUpdateFrame;
			iVar1 = UnityEngine_Time__get_frameCount();
			fVar3 = this->_lastLateUpdateTime;
		}
		if (iVar2 != iVar1) {
			fVar4 = UnityEngine_Time__get_deltaTime();
			return fVar4 + fVar3;
		}
		return fVar3;
	}

	// RVA: 0x388300 Offset: 0x387700 VA: 0x180388300
	public static Timing GetInstance(byte ID)
	{
		// Ghidra: MEC_Timing_o * MEC_Timing__GetInstance(uint8_t ID, MethodInfo *method)
		MEC_Timing_array *pMVar1;
		code *pcVar2;
		MEC_Timing_o *pMVar3;

		if (DAT_183441be5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441be5 = '\x01';
		}
		if (0xf < ID) {
			return (MEC_Timing_o *)0x0;
		}
		pMVar1 = MEC_Timing_TypeInfo->static_fields->ActiveInstances;
		if (pMVar1 != (MEC_Timing_array *)0x0) {
			if ((uint)ID < *(uint *)&pMVar1->max_length) {
				return pMVar1->m_Items[ID];
			}
			FUN_1802b5700();
			pcVar2 = (code *)swi(3);
			pMVar3 = (MEC_Timing_o *)(*pcVar2)();
			return pMVar3;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pMVar3 = (MEC_Timing_o *)(*pcVar2)();
		return pMVar3;
	}

	// RVA: 0x3873B0 Offset: 0x3867B0 VA: 0x1803873B0
	private void AddTag(string tag, CoroutineHandle coindex)
	{
		// Ghidra: void MEC_Timing__AddTag(MEC_Timing_o *this, System_String_o *tag, MEC_CoroutineHandle_o coindex, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		System_Collections_Generic_Dictionary_object__int__o *__this_01;
		System_Collections_Generic_Dictionary_object__object__o *__this_02;
		code *pcVar1;
		bool bVar2;
		System_Collections_Generic_HashSet_CoroutineHandle__o *pSVar3;

		if (DAT_183441be6 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
			DAT_183441be6 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_processTags;
		if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Add(__this_00,coindex,(Il2CppObject *)tag,(MethodInfo_F70F20 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_Add__);
			__this_01 = (System_Collections_Generic_Dictionary_object__int__o *)this->_taggedProcesses;
			if (__this_01 != (System_Collections_Generic_Dictionary_object__int__o *)0x0) {
				bVar2 = System_Collections_Generic_Dictionary<object,_int>__ContainsKey(__this_01,(Il2CppObject *)tag,(MethodInfo_FF1420 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_ContainsKey__);
				__this_02 = (System_Collections_Generic_Dictionary_object__object__o *)this->_taggedProcesses;
				if (bVar2) {
					if ((__this_02 != (System_Collections_Generic_Dictionary_object__object__o *)0x0) && (pSVar3 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(__this_02,(Il2CppObject *)tag,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__),pSVar3 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0)) {
						System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar3,coindex,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
						return;
					}
				}
				else {
					pSVar3 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)thunk_FUN_1802f0450(System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
					System_Collections_Generic_HashSet<CoroutineHandle>___ctor(pSVar3,(MethodInfo_1282F70 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
					if ((pSVar3 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) && (System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar3,coindex,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__),__this_02 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) {
						System_Collections_Generic_Dictionary<object,_object>__Add(__this_02,(Il2CppObject *)tag,(Il2CppObject *)pSVar3,(MethodInfo_1003100 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_Add__);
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

	// RVA: 0x38AA10 Offset: 0x389E10 VA: 0x18038AA10
	private void RemoveTag(CoroutineHandle coindex)
	{
		// Ghidra: void MEC_Timing__RemoveTag(MEC_Timing_o *this, MEC_CoroutineHandle_o coindex, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
		System_Collections_Generic_Dictionary_object__object__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		Il2CppObject *pIVar5;
		System_Collections_Generic_HashSet_CoroutineHandle__o *__this_00;

		if (DAT_183441be7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_get_Count__);
			DAT_183441be7 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_processTags;
		if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			bVar4 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(pSVar1,coindex,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_ContainsKey__);
			if (!bVar4) {
				return;
			}
			pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_processTags;
			pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)this->_taggedProcesses;
			if (((pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) && (pIVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar1,coindex,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_get_Item__),pSVar2 != (System_Collections_Generic_Dictionary_object__object__o *)0x0)) && (pIVar5 = System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar2,pIVar5,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__), pIVar5 != (Il2CppObject *)0x0)) {
				pSVar2 = (System_Collections_Generic_Dictionary_object__object__o *)this->_taggedProcesses;
				pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_processTags;
				if (*(int *)&pIVar5[2].klass < 2) {
					if ((pSVar1 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) || (pIVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar1,coindex,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_get_Item__),pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) goto LAB_18038aba5;
					System_Collections_Generic_Dictionary<object,_object>__Remove(pSVar2,pIVar5,(MethodInfo_1008720 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_Remove__);
				}
				else {
					if (((pSVar1 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) || (pIVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar1,coindex,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_get_Item__),pSVar2 == (System_Collections_Generic_Dictionary_object__object__o *)0x0)) || (__this_00 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)System_Collections_Generic_Dictionary<object,_object>__get_Item(pSVar2,pIVar5,(MethodInfo_10122E0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_get_Item__),__this_00 == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0)) goto LAB_18038aba5;
					System_Collections_Generic_HashSet<CoroutineHandle>__Remove(__this_00,coindex,(MethodInfo_127D2E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
				}
				pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_processTags;
				if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Remove(pSVar1,coindex,(MethodInfo_F766A0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>_Remove__);
					return;
				}
			}
		}
	LAB_18038aba5:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x389A50 Offset: 0x388E50 VA: 0x180389A50
	private bool Nullify(Timing.ProcessIndex coindex)
	{
		// Ghidra: bool MEC_Timing__Nullify(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		System_Collections_Generic_IEnumerator_float__array *pSVar3;
		System_Collections_Generic_IEnumerator_float__o **ppSVar4;
		int iVar5;
		System_Collections_Generic_IEnumerator_float__o *pSVar6;
		uint uStackX_14;

		iVar5 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar5 == 0) {
			pSVar3 = this->UpdateProcesses;
			if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180389b29;
			if (*(uint *)&pSVar3->max_length <= uStackX_14) goto LAB_180389b2f;
			pSVar6 = pSVar3->m_Items[(int)uStackX_14];
			pSVar3 = this->UpdateProcesses;
		}
		else {
			if (iVar5 != 1) {
				if (iVar5 != 2) {
					return false;
				}
				pSVar3 = this->SlowUpdateProcesses;
				if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_180389b29:
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					uVar2 = (*pcVar1)();
					return (bool)uVar2;
				}
				if (*(uint *)&pSVar3->max_length <= uStackX_14) {
	LAB_180389b2f:
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					uVar2 = (*pcVar1)();
					return (bool)uVar2;
				}
				pSVar6 = pSVar3->m_Items[(int)uStackX_14];
				if (*(uint *)&pSVar3->max_length <= uStackX_14) goto LAB_180389b2f;
				pSVar3->m_Items[(int)uStackX_14] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
				ppSVar4 = pSVar3->m_Items + (int)uStackX_14;
				goto LAB_180389af2;
			}
			pSVar3 = this->LateUpdateProcesses;
			if (pSVar3 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180389b29;
			if (*(uint *)&pSVar3->max_length <= uStackX_14) goto LAB_180389b2f;
			pSVar6 = pSVar3->m_Items[(int)uStackX_14];
			pSVar3 = this->LateUpdateProcesses;
		}
		pSVar3->m_Items[(int)uStackX_14] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
		ppSVar4 = pSVar3->m_Items + (int)uStackX_14;
	LAB_180389af2:
		thunk_FUN_180331db0(ppSVar4,0);
		return pSVar6 != (System_Collections_Generic_IEnumerator_float__o *)0x0;
	}

	// RVA: 0x387E80 Offset: 0x387280 VA: 0x180387E80
	private IEnumerator<float> CoindexExtract(Timing.ProcessIndex coindex)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing__CoindexExtract(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, MethodInfo *method)
		code *pcVar1;
		System_Collections_Generic_IEnumerator_float__o *pSVar2;
		int iVar3;
		System_Collections_Generic_IEnumerator_float__array *pSVar4;
		uint uStackX_14;

		iVar3 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar3 == 0) {
			pSVar4 = this->UpdateProcesses;
			if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180387f67;
			if (uStackX_14 < *(uint *)&pSVar4->max_length) {
				pSVar2 = pSVar4->m_Items[(int)uStackX_14];
				pSVar4 = this->UpdateProcesses;
	LAB_180387f1f:
				pSVar4->m_Items[(int)uStackX_14] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
				thunk_FUN_180331db0(pSVar4->m_Items + (int)uStackX_14,0);
				return pSVar2;
			}
		}
		else if (iVar3 == 1) {
			pSVar4 = this->LateUpdateProcesses;
			if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180387f67;
			if (uStackX_14 < *(uint *)&pSVar4->max_length) {
				pSVar2 = pSVar4->m_Items[(int)uStackX_14];
				pSVar4 = this->LateUpdateProcesses;
				goto LAB_180387f1f;
			}
		}
		else {
			if (iVar3 != 2) {
				return (System_Collections_Generic_IEnumerator_float__o *)0x0;
			}
			pSVar4 = this->SlowUpdateProcesses;
			if (pSVar4 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_180387f67:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
				return pSVar2;
			}
			if (uStackX_14 < *(uint *)&pSVar4->max_length) {
				pSVar2 = pSVar4->m_Items[(int)uStackX_14];
				if (uStackX_14 < *(uint *)&pSVar4->max_length) {
					pSVar4->m_Items[(int)uStackX_14] = (System_Collections_Generic_IEnumerator_float__o *)0x0;
					thunk_FUN_180331db0(pSVar4->m_Items + (int)uStackX_14,0);
					return pSVar2;
				}
			}
		}
		FUN_1802b5700();
		pcVar1 = (code *)swi(3);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar1)();
		return pSVar2;
	}

	// RVA: 0x388130 Offset: 0x387530 VA: 0x180388130
	private IEnumerator<float> CoindexPeek(Timing.ProcessIndex coindex)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing__CoindexPeek(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, MethodInfo *method)
		uint uVar1;
		System_Collections_Generic_IEnumerator_float__array *pSVar2;
		code *pcVar3;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;
		int iVar5;
		uint uStackX_14;

		iVar5 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar5 == 0) {
			pSVar2 = this->UpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803881a3;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else if (iVar5 == 1) {
			pSVar2 = this->LateUpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803881a3;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else {
			if (iVar5 != 2) {
				return (System_Collections_Generic_IEnumerator_float__o *)0x0;
			}
			pSVar2 = this->SlowUpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_1803881a3:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				pSVar4 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar3)();
				return pSVar4;
			}
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		if (uVar1 <= uStackX_14) {
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			pSVar4 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar3)();
			return pSVar4;
		}
		return pSVar2->m_Items[(int)uStackX_14];
	}

	// RVA: 0x388010 Offset: 0x387410 VA: 0x180388010
	private bool CoindexIsNull(Timing.ProcessIndex coindex)
	{
		// Ghidra: bool MEC_Timing__CoindexIsNull(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, MethodInfo *method)
		uint uVar1;
		System_Collections_Generic_IEnumerator_float__array *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		uint uStackX_14;

		iVar5 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar5 == 0) {
			pSVar2 = this->UpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180388087;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else if (iVar5 == 1) {
			pSVar2 = this->LateUpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_180388087;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else {
			if (iVar5 != 2) {
				return true;
			}
			pSVar2 = this->SlowUpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_180388087:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		if (uVar1 <= uStackX_14) {
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		return pSVar2->m_Items[(int)uStackX_14] == (System_Collections_Generic_IEnumerator_float__o *)0x0;
	}

	// RVA: 0x38E080 Offset: 0x38D480 VA: 0x18038E080
	private bool SetPause(Timing.ProcessIndex coindex, bool newPausedState)
	{
		// Ghidra: bool MEC_Timing__SetPause(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, bool newPausedState, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;
		undefined uVar3;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;
		undefined8 uVar5;
		int iVar6;
		longlong lVar7;
		char cVar8;
		System_Collections_Generic_IEnumerator_float__array *pSVar9;
		bool bVar10;
		float fVar11;
		float fVar12;
		uint uStackX_14;

		if (DAT_183441be8 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			DAT_183441be8 = '\x01';
		}
		pSVar4 = MEC_Timing__CoindexPeek(this,coindex);
		if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
	LAB_18038e422:
			bVar10 = false;
		}
		else {
			iVar6 = coindex.seg;
			uStackX_14 = coindex.i;
			if (iVar6 == 0) {
				pSVar1 = this->UpdatePaused;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038e471;
				lVar7 = (longlong)(int)uStackX_14;
				if (*(uint *)&pSVar1->max_length <= uStackX_14) goto LAB_18038e46b;
				cVar8 = pSVar1->m_Items[lVar7];
				pSVar1->m_Items[lVar7] = newPausedState;
				if (newPausedState) {
					pSVar9 = this->UpdateProcesses;
					if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_18038e471:
						FUN_1802b5710();
						pcVar2 = (code *)swi(3);
						uVar3 = (*pcVar2)();
						return (bool)uVar3;
					}
					if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e46b;
					if (pSVar9->m_Items[lVar7] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e471;
					fVar11 = (float)FUN_1800022e0(0);
					fVar12 = MEC_Timing__GetSegmentTime(this,0);
					if (fVar12 < fVar11) {
						pSVar9 = this->UpdateProcesses;
						if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e471;
						if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e46b;
						pSVar4 = pSVar9->m_Items[lVar7];
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e471;
						fVar11 = (float)FUN_1800022e0(0);
						fVar12 = MEC_Timing__GetSegmentTime(this,0);
						pSVar4 = MEC_Timing___InjectDelay(this,pSVar4,fVar11 - fVar12);
						if ((pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar4,(((pSVar9->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar5 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar5,0);
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
	LAB_18038e400:
						if (*(uint *)&pSVar9->max_length <= uStackX_14) {
	LAB_18038e46b:
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
						pSVar9->m_Items[(int)uStackX_14] = pSVar4;
						thunk_FUN_180331db0(pSVar9->m_Items + (int)uStackX_14,pSVar4);
					}
				}
			}
			else if (iVar6 == 1) {
				pSVar1 = this->LateUpdatePaused;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038e471;
				lVar7 = (longlong)(int)uStackX_14;
				if (*(uint *)&pSVar1->max_length <= uStackX_14) goto LAB_18038e46b;
				cVar8 = pSVar1->m_Items[lVar7];
				pSVar1->m_Items[lVar7] = newPausedState;
				if (newPausedState) {
					pSVar9 = this->LateUpdateProcesses;
					if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e471;
					if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e46b;
					if (pSVar9->m_Items[lVar7] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e471;
					fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
					fVar12 = MEC_Timing__GetSegmentTime(this,1);
					if (fVar12 < fVar11) {
						pSVar9 = this->LateUpdateProcesses;
						if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e471;
						if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e46b;
						pSVar4 = pSVar9->m_Items[lVar7];
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e471;
						fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						fVar12 = MEC_Timing__GetSegmentTime(this,1);
						pSVar4 = MEC_Timing___InjectDelay(this,pSVar4,fVar11 - fVar12);
						if ((pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar4,(((pSVar9->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar5 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar5,0);
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
						goto LAB_18038e400;
					}
				}
			}
			else {
				if (iVar6 != 2) goto LAB_18038e422;
				pSVar1 = this->SlowUpdatePaused;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038e471;
				lVar7 = (longlong)(int)uStackX_14;
				if (*(uint *)&pSVar1->max_length <= uStackX_14) goto LAB_18038e46b;
				cVar8 = pSVar1->m_Items[lVar7];
				pSVar1->m_Items[lVar7] = newPausedState;
				if (newPausedState) {
					pSVar9 = this->SlowUpdateProcesses;
					if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e471;
					if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e46b;
					if (pSVar9->m_Items[lVar7] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e471;
					fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
					fVar12 = MEC_Timing__GetSegmentTime(this,2);
					if (fVar12 < fVar11) {
						pSVar9 = this->SlowUpdateProcesses;
						if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e471;
						if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e46b;
						pSVar4 = pSVar9->m_Items[lVar7];
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e471;
						fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						fVar12 = MEC_Timing__GetSegmentTime(this,2);
						pSVar4 = MEC_Timing___InjectDelay(this,pSVar4,fVar11 - fVar12);
						if ((pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar4,(((pSVar9->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar5 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar5,0);
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
						goto LAB_18038e400;
					}
				}
			}
			bVar10 = cVar8 != '\0';
		}
		return bVar10;
	}

	// RVA: 0x38DC80 Offset: 0x38D080 VA: 0x18038DC80
	private bool SetHeld(Timing.ProcessIndex coindex, bool newHeldState)
	{
		// Ghidra: bool MEC_Timing__SetHeld(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, bool newHeldState, MethodInfo *method)
		System_Boolean_array *pSVar1;
		code *pcVar2;
		undefined uVar3;
		System_Collections_Generic_IEnumerator_float__o *pSVar4;
		undefined8 uVar5;
		int iVar6;
		longlong lVar7;
		char cVar8;
		System_Collections_Generic_IEnumerator_float__array *pSVar9;
		bool bVar10;
		float fVar11;
		float fVar12;
		uint uStackX_14;

		if (DAT_183441be9 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			DAT_183441be9 = '\x01';
		}
		pSVar4 = MEC_Timing__CoindexPeek(this,coindex);
		if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) {
	LAB_18038e022:
			bVar10 = false;
		}
		else {
			iVar6 = coindex.seg;
			uStackX_14 = coindex.i;
			if (iVar6 == 0) {
				pSVar1 = this->UpdateHeld;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038e071;
				lVar7 = (longlong)(int)uStackX_14;
				if (*(uint *)&pSVar1->max_length <= uStackX_14) goto LAB_18038e06b;
				cVar8 = pSVar1->m_Items[lVar7];
				pSVar1->m_Items[lVar7] = newHeldState;
				if (newHeldState) {
					pSVar9 = this->UpdateProcesses;
					if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_18038e071:
						FUN_1802b5710();
						pcVar2 = (code *)swi(3);
						uVar3 = (*pcVar2)();
						return (bool)uVar3;
					}
					if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e06b;
					if (pSVar9->m_Items[lVar7] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e071;
					fVar11 = (float)FUN_1800022e0(0);
					fVar12 = MEC_Timing__GetSegmentTime(this,0);
					if (fVar12 < fVar11) {
						pSVar9 = this->UpdateProcesses;
						if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e071;
						if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e06b;
						pSVar4 = pSVar9->m_Items[lVar7];
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e071;
						fVar11 = (float)FUN_1800022e0(0);
						fVar12 = MEC_Timing__GetSegmentTime(this,0);
						pSVar4 = MEC_Timing___InjectDelay(this,pSVar4,fVar11 - fVar12);
						if ((pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar4,(((pSVar9->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar5 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar5,0);
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
	LAB_18038e000:
						if (*(uint *)&pSVar9->max_length <= uStackX_14) {
	LAB_18038e06b:
							FUN_1802b5700();
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
						pSVar9->m_Items[(int)uStackX_14] = pSVar4;
						thunk_FUN_180331db0(pSVar9->m_Items + (int)uStackX_14,pSVar4);
					}
				}
			}
			else if (iVar6 == 1) {
				pSVar1 = this->LateUpdateHeld;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038e071;
				lVar7 = (longlong)(int)uStackX_14;
				if (*(uint *)&pSVar1->max_length <= uStackX_14) goto LAB_18038e06b;
				cVar8 = pSVar1->m_Items[lVar7];
				pSVar1->m_Items[lVar7] = newHeldState;
				if (newHeldState) {
					pSVar9 = this->LateUpdateProcesses;
					if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e071;
					if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e06b;
					if (pSVar9->m_Items[lVar7] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e071;
					fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
					fVar12 = MEC_Timing__GetSegmentTime(this,1);
					if (fVar12 < fVar11) {
						pSVar9 = this->LateUpdateProcesses;
						if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e071;
						if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e06b;
						pSVar4 = pSVar9->m_Items[lVar7];
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e071;
						fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						fVar12 = MEC_Timing__GetSegmentTime(this,1);
						pSVar4 = MEC_Timing___InjectDelay(this,pSVar4,fVar11 - fVar12);
						if ((pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar4,(((pSVar9->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar5 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar5,0);
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
						goto LAB_18038e000;
					}
				}
			}
			else {
				if (iVar6 != 2) goto LAB_18038e022;
				pSVar1 = this->SlowUpdateHeld;
				if (pSVar1 == (System_Boolean_array *)0x0) goto LAB_18038e071;
				lVar7 = (longlong)(int)uStackX_14;
				if (*(uint *)&pSVar1->max_length <= uStackX_14) goto LAB_18038e06b;
				cVar8 = pSVar1->m_Items[lVar7];
				pSVar1->m_Items[lVar7] = newHeldState;
				if (newHeldState) {
					pSVar9 = this->SlowUpdateProcesses;
					if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e071;
					if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e06b;
					if (pSVar9->m_Items[lVar7] == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e071;
					fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
					fVar12 = MEC_Timing__GetSegmentTime(this,2);
					if (fVar12 < fVar11) {
						pSVar9 = this->SlowUpdateProcesses;
						if (pSVar9 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_18038e071;
						if (*(uint *)&pSVar9->max_length <= uStackX_14) goto LAB_18038e06b;
						pSVar4 = pSVar9->m_Items[lVar7];
						if (pSVar4 == (System_Collections_Generic_IEnumerator_float__o *)0x0) goto LAB_18038e071;
						fVar11 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						fVar12 = MEC_Timing__GetSegmentTime(this,2);
						pSVar4 = MEC_Timing___InjectDelay(this,pSVar4,fVar11 - fVar12);
						if ((pSVar4 != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar7 = thunk_FUN_1802ef2d0(pSVar4,(((pSVar9->obj).klass)->_1).element_class),lVar7 == 0)) {
							uVar5 = thunk_FUN_1802c9ca0();
							FUN_1802b56d0(uVar5,0);
							pcVar2 = (code *)swi(3);
							uVar3 = (*pcVar2)();
							return (bool)uVar3;
						}
						goto LAB_18038e000;
					}
				}
			}
			bVar10 = cVar8 != '\0';
		}
		return bVar10;
	}

	[IteratorStateMachine(typeof(Timing.<_InjectDelay>d__115))]
	// RVA: 0x3904B0 Offset: 0x38F8B0 VA: 0x1803904B0
	private IEnumerator<float> _InjectDelay(IEnumerator<float> proc, float delayTime)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___InjectDelay(MEC_Timing_o *this, System_Collections_Generic_IEnumerator_float__o *proc, float delayTime, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441bea == '\0') {
			FUN_1802b54c0(&MEC_Timing_<_InjectDelay>d__115_TypeInfo);
			DAT_183441bea = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_InjectDelay>d__115_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		msg[2].monitor = proc;
		thunk_FUN_180331db0(&msg[2].monitor,proc);
		*(float *)&msg[2].klass = delayTime;
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x3880A0 Offset: 0x3874A0 VA: 0x1803880A0
	private bool CoindexIsPaused(Timing.ProcessIndex coindex)
	{
		// Ghidra: bool MEC_Timing__CoindexIsPaused(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, MethodInfo *method)
		uint uVar1;
		System_Boolean_array *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		uint uStackX_14;

		iVar5 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar5 == 0) {
			pSVar2 = this->UpdatePaused;
			if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_180388116;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else if (iVar5 == 1) {
			pSVar2 = this->LateUpdatePaused;
			if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_180388116;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else {
			if (iVar5 != 2) {
				return false;
			}
			pSVar2 = this->SlowUpdatePaused;
			if (pSVar2 == (System_Boolean_array *)0x0) {
	LAB_180388116:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		if (uVar1 <= uStackX_14) {
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		return pSVar2->m_Items[(int)uStackX_14] != false;
	}

	// RVA: 0x387F80 Offset: 0x387380 VA: 0x180387F80
	private bool CoindexIsHeld(Timing.ProcessIndex coindex)
	{
		// Ghidra: bool MEC_Timing__CoindexIsHeld(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, MethodInfo *method)
		uint uVar1;
		System_Boolean_array *pSVar2;
		code *pcVar3;
		undefined uVar4;
		int iVar5;
		uint uStackX_14;

		iVar5 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar5 == 0) {
			pSVar2 = this->UpdateHeld;
			if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_180387ff6;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else if (iVar5 == 1) {
			pSVar2 = this->LateUpdateHeld;
			if (pSVar2 == (System_Boolean_array *)0x0) goto LAB_180387ff6;
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else {
			if (iVar5 != 2) {
				return false;
			}
			pSVar2 = this->SlowUpdateHeld;
			if (pSVar2 == (System_Boolean_array *)0x0) {
	LAB_180387ff6:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar4 = (*pcVar3)();
				return (bool)uVar4;
			}
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		if (uVar1 <= uStackX_14) {
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			uVar4 = (*pcVar3)();
			return (bool)uVar4;
		}
		return pSVar2->m_Items[(int)uStackX_14] != false;
	}

	// RVA: 0x3881B0 Offset: 0x3875B0 VA: 0x1803881B0
	private void CoindexReplace(Timing.ProcessIndex coindex, IEnumerator<float> replacement)
	{
		// Ghidra: void MEC_Timing__CoindexReplace(MEC_Timing_o *this, MEC_Timing_ProcessIndex_o coindex, System_Collections_Generic_IEnumerator_float__o *replacement, MethodInfo *method)
		uint uVar1;
		System_Collections_Generic_IEnumerator_float__array *pSVar2;
		code *pcVar3;
		longlong lVar4;
		undefined8 uVar5;
		System_Collections_Generic_IEnumerator_float__o **ppSVar6;
		int iVar7;
		uint uStackX_14;

		iVar7 = coindex.seg;
		uStackX_14 = coindex.i;
		if (iVar7 == 0) {
			pSVar2 = this->UpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803882b0;
			if ((replacement != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar4 = thunk_FUN_1802ef2d0(replacement,(((pSVar2->obj).klass)->_1).element_class),lVar4 == 0)) {
				uVar5 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar5,0);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		else {
			if (iVar7 != 1) {
				if (iVar7 != 2) {
					return;
				}
				pSVar2 = this->SlowUpdateProcesses;
				if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) {
	LAB_1803882b0:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if ((replacement != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar4 = thunk_FUN_1802ef2d0(replacement,(((pSVar2->obj).klass)->_1).element_class),lVar4 == 0)) {
					uVar5 = thunk_FUN_1802c9ca0();
					FUN_1802b56d0(uVar5,0);
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				if (*(uint *)&pSVar2->max_length <= uStackX_14) goto LAB_1803882e6;
				pSVar2->m_Items[(int)uStackX_14] = replacement;
				ppSVar6 = pSVar2->m_Items + (int)uStackX_14;
				goto LAB_180388229;
			}
			pSVar2 = this->LateUpdateProcesses;
			if (pSVar2 == (System_Collections_Generic_IEnumerator_float__array *)0x0) goto LAB_1803882b0;
			if ((replacement != (System_Collections_Generic_IEnumerator_float__o *)0x0) && (lVar4 = thunk_FUN_1802ef2d0(replacement,(((pSVar2->obj).klass)->_1).element_class),lVar4 == 0)) {
				uVar5 = thunk_FUN_1802c9ca0();
				FUN_1802b56d0(uVar5,0);
				pcVar3 = (code *)swi(3);
				(*pcVar3)();
				return;
			}
			uVar1 = *(uint *)&pSVar2->max_length;
		}
		if (uVar1 <= uStackX_14) {
	LAB_1803882e6:
			FUN_1802b5700();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		pSVar2->m_Items[(int)uStackX_14] = replacement;
		ppSVar6 = pSVar2->m_Items + (int)uStackX_14;
	LAB_180388229:
		thunk_FUN_180331db0(ppSVar6,replacement);
		return;
	}

	// RVA: 0x38F8A0 Offset: 0x38ECA0 VA: 0x18038F8A0
	public static float WaitForSeconds(float waitTime)
	{
		// Ghidra: float MEC_Timing__WaitForSeconds(float waitTime, MethodInfo *method)
		code *pcVar1;
		MEC_Timing_o *pMVar2;
		float fVar3;

		if (DAT_183441beb == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441beb = '\x01';
		}
		if (0x7f800000 < ((uint)waitTime & 0x7fffffff)) {
			waitTime = 0.0;
		}
		if (DAT_183441bbf == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bbf = '\x01';
		}
		pMVar2 = MEC_Timing__get_Instance();
		if (pMVar2 != (MEC_Timing_o *)0x0) {
			return waitTime + pMVar2->localTime;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar3 = (float)(*pcVar1)();
		return fVar3;
	}

	// RVA: 0x38F880 Offset: 0x38EC80 VA: 0x18038F880
	public float WaitForSecondsOnInstance(float waitTime)
	{
		// Ghidra: float MEC_Timing__WaitForSecondsOnInstance(MEC_Timing_o *this, float waitTime, MethodInfo *method)
		if (0x7f800000 < ((uint)waitTime & 0x7fffffff)) {
			waitTime = 0.0;
		}
		return waitTime + this->localTime;
	}

	// RVA: 0x38FC10 Offset: 0x38F010 VA: 0x18038FC10
	public static float WaitUntilDone(CoroutineHandle otherCoroutine)
	{
		// Ghidra: float MEC_Timing__WaitUntilDone(MEC_CoroutineHandle_o otherCoroutine, MethodInfo *method)
		float fVar1;

		if (DAT_183441bec == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo,(char)method);
			DAT_183441bec = '\x01';
		}
		fVar1 = MEC_Timing__WaitUntilDone(otherCoroutine,true);
		return fVar1;
	}

	// RVA: 0x38FF10 Offset: 0x38F310 VA: 0x18038FF10
	public static float WaitUntilDone(CoroutineHandle otherCoroutine, bool warnOnIssue)
	{
		// Ghidra: float MEC_Timing__WaitUntilDone(MEC_CoroutineHandle_o otherCoroutine, bool warnOnIssue, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		uint uVar2;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
		code *pcVar5;
		bool bVar6;
		MEC_Timing_o *this;
		MEC_Timing_ProcessIndex_o MVar7;
		MEC_Timing_ProcessIndex_o coindex;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		Il2CppObject *msg;
		System_Collections_Generic_HashSet_CoroutineHandle__o *pSVar9;
		float fVar10;

		if (DAT_183441bed == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bed = '\x01';
		}
		this = MEC_Timing__GetInstance(otherCoroutine._id._id & 0xf);
		bVar6 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)this,(UnityEngine_Object_o *)0x0);
		if (!bVar6) {
			return -INFINITY;
		}
		if ((this != (MEC_Timing_o *)0x0) && (pSVar3 = this->_handleToIndex,pSVar3 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) {
			bVar6 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar3,otherCoroutine,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			if (!bVar6) {
				return -INFINITY;
			}
			pSVar3 = this->_handleToIndex;
			if (pSVar3 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
				MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar3,otherCoroutine,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
				bVar6 = MEC_Timing__CoindexIsNull(this,MVar7);
				if (bVar6) {
					return 0.0;
				}
				pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
				if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					bVar6 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(pSVar4,otherCoroutine,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
					if (!bVar6) {
						pSVar3 = this->_handleToIndex;
						if (pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18039031b;
						MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar3,otherCoroutine,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
						pSVar3 = this->_handleToIndex;
						if (pSVar3 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18039031b;
						coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar3,otherCoroutine,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
						pSVar8 = MEC_Timing__CoindexPeek(this,coindex);
						if (DAT_183441bee == '\0') {
							FUN_1802b54c0(&MEC_Timing_<_StartWhenDone>d__123_TypeInfo);
							DAT_183441bee = '\x01';
						}
						msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_StartWhenDone>d__123_TypeInfo);
						Mathk__Log__ICF1633(msg);
						*(undefined4 *)&msg[1].klass = 0;
						msg[1].monitor = this;
						thunk_FUN_180331db0(&msg[1].monitor,this);
						*(MEC_CoroutineHandle_Fields *)&msg[2].klass = otherCoroutine._id;
						msg[2].monitor = pSVar8;
						thunk_FUN_180331db0(&msg[2].monitor,pSVar8);
						MEC_Timing__CoindexReplace(this,MVar7,(System_Collections_Generic_IEnumerator_float__o *)msg);
						pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
						pSVar9 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)thunk_FUN_1802f0450(System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
						System_Collections_Generic_HashSet<CoroutineHandle>___ctor(pSVar9,(MethodInfo_1282F70 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
						if (pSVar4 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) goto LAB_18039031b;
						System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Add(pSVar4,otherCoroutine,(Il2CppObject *)pSVar9,(MethodInfo_F70F20 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Add__);
					}
					MVar1._id = this->_currentCoroutine_k__BackingField._id;
					if ((MEC_CoroutineHandle_Fields)MVar1._id != otherCoroutine._id) {
						uVar2 = this->_currentCoroutine_k__BackingField._id;
						if (DAT_183441c0b == '\0') {
							FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
							DAT_183441c0b = '\x01';
						}
						if ((uVar2 & 0xf) != 0) {
							pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
							if ((pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) && (pSVar9 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar4,otherCoroutine,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__),pSVar9 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0)) {
								System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar9,(MEC_CoroutineHandle_o)this->_currentCoroutine_k__BackingField._id,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
								pSVar9 = this->_allWaiting;
								if (pSVar9 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) {
									bVar6 = System_Collections_Generic_HashSet<CoroutineHandle>__Contains(pSVar9,(MEC_CoroutineHandle_o)this->_currentCoroutine_k__BackingField._id,(MethodInfo_126FF90 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Contains__);
									if (!bVar6) {
										pSVar9 = this->_allWaiting;
										if (pSVar9 == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) goto LAB_18039031b;
										System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar9,(MEC_CoroutineHandle_o)this->_currentCoroutine_k__BackingField._id,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
									}
									pSVar3 = this->_handleToIndex;
									if (pSVar3 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
										MVar7 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar3,(MEC_CoroutineHandle_o)this->_currentCoroutine_k__BackingField._id,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
										MEC_Timing__SetHeld(this,MVar7,true);
										MEC_Timing__SwapToLast(this,otherCoroutine,(MEC_CoroutineHandle_o)this->_currentCoroutine_k__BackingField._id);
										return NAN;
									}
								}
							}
							goto LAB_18039031b;
						}
					}
					return -INFINITY;
				}
			}
		}
	LAB_18039031b:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		fVar10 = (float)(*pcVar5)();
		return fVar10;
	}

	[IteratorStateMachine(typeof(Timing.<_StartWhenDone>d__123))]
	// RVA: 0x390670 Offset: 0x38FA70 VA: 0x180390670
	private IEnumerator<float> _StartWhenDone(CoroutineHandle handle, IEnumerator<float> proc)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___StartWhenDone(MEC_Timing_o *this, MEC_CoroutineHandle_o handle, System_Collections_Generic_IEnumerator_float__o *proc, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441bee == '\0') {
			FUN_1802b54c0(&MEC_Timing_<_StartWhenDone>d__123_TypeInfo);
			DAT_183441bee = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_StartWhenDone>d__123_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(MEC_CoroutineHandle_Fields *)&msg[2].klass = handle._id;
		msg[2].monitor = proc;
		thunk_FUN_180331db0(&msg[2].monitor,proc);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x38E480 Offset: 0x38D880 VA: 0x18038E480
	private void SwapToLast(CoroutineHandle firstHandle, CoroutineHandle lastHandle)
	{
		// Ghidra: void MEC_Timing__SwapToLast(MEC_Timing_o *this, MEC_CoroutineHandle_o firstHandle, MEC_CoroutineHandle_o lastHandle, MethodInfo *method)
		char cVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar2;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *pSVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar4;
		System_Collections_Generic_HashSet_CoroutineHandle__o *__this_00;
		System_Collections_Generic_Dictionary_int__long__o *__this_01;
		code *pcVar5;
		MEC_CoroutineHandle_Fields MVar6;
		uint uVar7;
		bool bVar8;
		int iVar9;
		uint uVar10;
		MEC_Timing_ProcessIndex_Fields coindex;
		MEC_Timing_ProcessIndex_Fields coindex_00;
		System_Collections_Generic_IEnumerator_float__o *replacement;
		System_Collections_Generic_IEnumerator_float__o *replacement_00;
		System_Boolean_array *pSVar11;
		System_Collections_Generic_HashSet_int__o *__this_02;
		longlong lVar12;
		undefined auStack_a8 [8];
		undefined4 uStack_a0;
		undefined4 uStack_9c;
		Il2CppObject *pIStack_98;
		undefined auStack_90 [8];
		undefined4 uStack_88;
		undefined4 uStack_84;
		Il2CppObject *pIStack_80;
		MEC_Timing_ProcessIndex_Fields MStack_78;
		MEC_Timing_ProcessIndex_Fields MStack_70;
		undefined4 uStack_68;
		undefined4 uStack_64;
		int32_t iStack_60;
		int32_t iStack_5c;
		int32_t iStack_58;
		undefined4 uStack_54;
		undefined4 uStack_50;
		undefined4 uStack_4c;
		undefined8 uStack_48;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		int32_t iStack_38;
		int32_t iStack_34;
		MEC_CoroutineHandle_Fields MStack_30;
		undefined4 uStack_2c;
		undefined4 uStack_28;
		undefined4 uStack_24;
		undefined8 uStack_20;

		if (DAT_183441bef == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_set_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Key__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Value__);
			DAT_183441bef = '\x01';
		}
		pIStack_98 = (Il2CppObject *)0x0;
		pIStack_80 = (Il2CppObject *)0x0;
		_auStack_a8 = ZEXT816(0);
		_auStack_90 = ZEXT816(0);
		if (((lastHandle._id._id ^ firstHandle._id._id) & 0xf) != 0) {
			return;
		}
		pSVar2 = this->_handleToIndex;
		if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038e9e8;
		coindex = (MEC_Timing_ProcessIndex_Fields) System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,firstHandle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
		pSVar2 = this->_handleToIndex;
		MStack_78 = coindex;
		if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038e9e8;
		coindex_00 = (MEC_Timing_ProcessIndex_Fields) System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,lastHandle,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
		iVar9 = coindex_00.seg;
		if (coindex.seg != iVar9) {
			return;
		}
		uVar10 = coindex_00.i;
		if (MStack_78.i < (int)uVar10) {
			return;
		}
		MStack_70 = coindex_00;
		replacement = MEC_Timing__CoindexPeek(this,(MEC_Timing_ProcessIndex_o)coindex);
		replacement_00 = MEC_Timing__CoindexPeek(this,(MEC_Timing_ProcessIndex_o)coindex_00);
		MEC_Timing__CoindexReplace(this,(MEC_Timing_ProcessIndex_o)coindex,replacement_00);
		MEC_Timing__CoindexReplace(this,(MEC_Timing_ProcessIndex_o)coindex_00,replacement);
		pSVar3 = this->_indexToHandle;
		if (pSVar3 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038e9e8;
		System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__set_Item(pSVar3,(MEC_Timing_ProcessIndex_o)coindex,lastHandle,(MethodInfo_108AC20 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_set_Item__);
		pSVar3 = this->_indexToHandle;
		if (pSVar3 == (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)0x0) goto LAB_18038e9e8;
		System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__set_Item(pSVar3,(MEC_Timing_ProcessIndex_o)coindex_00,firstHandle,(MethodInfo_108AC20 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_set_Item__);
		pSVar2 = this->_handleToIndex;
		if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038e9e8;
		System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__set_Item(pSVar2,firstHandle,(MEC_Timing_ProcessIndex_o)coindex_00,(MethodInfo_F836D0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
		pSVar2 = this->_handleToIndex;
		if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) goto LAB_18038e9e8;
		System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__set_Item(pSVar2,lastHandle,(MEC_Timing_ProcessIndex_o)coindex,(MethodInfo_F836D0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_set_Item__);
		uVar7 = MStack_70.i;
		lVar12 = (longlong)MStack_70.i;
		if (iVar9 == 0) {
			pSVar11 = this->UpdatePaused;
	LAB_18038e732:
			if (pSVar11 == (System_Boolean_array *)0x0) goto LAB_18038e9e8;
			if (*(uint *)&pSVar11->max_length <= (uint)MStack_70.i) goto LAB_18038e9ee;
			cVar1 = pSVar11->m_Items[lVar12];
	LAB_18038e74b:
			bVar8 = cVar1 != '\0';
		}
		else {
			if (iVar9 == 1) {
				pSVar11 = this->LateUpdatePaused;
				goto LAB_18038e732;
			}
			if (iVar9 == 2) {
				pSVar11 = this->SlowUpdatePaused;
				if (pSVar11 == (System_Boolean_array *)0x0) goto LAB_18038e9e8;
				if (*(uint *)&pSVar11->max_length <= uVar10) goto LAB_18038e9ee;
				cVar1 = pSVar11->m_Items[(int)uVar10];
				goto LAB_18038e74b;
			}
			bVar8 = false;
		}
		bVar8 = MEC_Timing__SetPause(this,(MEC_Timing_ProcessIndex_o)coindex,bVar8);
		MEC_Timing__SetPause(this,(MEC_Timing_ProcessIndex_o)coindex_00,bVar8);
		if (iVar9 == 0) {
			pSVar11 = this->UpdateHeld;
	LAB_18038e7be:
			if (pSVar11 == (System_Boolean_array *)0x0) goto LAB_18038e9e8;
			if (*(uint *)&pSVar11->max_length <= uVar7) {
	LAB_18038e9ee:
				FUN_1802b5700();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			cVar1 = pSVar11->m_Items[lVar12];
	LAB_18038e7d7:
			bVar8 = cVar1 != '\0';
		}
		else {
			if (iVar9 == 1) {
				pSVar11 = this->LateUpdateHeld;
				goto LAB_18038e7be;
			}
			if (iVar9 == 2) {
				pSVar11 = this->SlowUpdateHeld;
				if (pSVar11 == (System_Boolean_array *)0x0) goto LAB_18038e9e8;
				if (*(uint *)&pSVar11->max_length <= uVar10) goto LAB_18038e9ee;
				cVar1 = pSVar11->m_Items[(int)uVar10];
				goto LAB_18038e7d7;
			}
			bVar8 = false;
		}
		bVar8 = MEC_Timing__SetHeld(this,(MEC_Timing_ProcessIndex_o)coindex,bVar8);
		MEC_Timing__SetHeld(this,(MEC_Timing_ProcessIndex_o)coindex_00,bVar8);
		pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
		if (pSVar4 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			bVar8 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(pSVar4,lastHandle,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			if (bVar8) {
				pSVar4 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
				if ((pSVar4 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) || (__this_02 = (System_Collections_Generic_HashSet_int__o *)System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar4,lastHandle,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__), __this_02 == (System_Collections_Generic_HashSet_int__o *)0x0)) goto LAB_18038e9e8;
				System_Collections_Generic_HashSet<int>__GetEnumerator((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_68,__this_02,(MethodInfo_1272A40 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
				pIStack_98 = (Il2CppObject *)CONCAT44(uStack_54,iStack_58);
				auStack_a8._4_4_ = uStack_64;
				auStack_a8._0_4_ = uStack_68;
				uStack_a0 = iStack_60;
				uStack_9c = iStack_5c;
				bVar8 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
				if (bVar8) {
					do {
						MEC_Timing__SwapToLast(this,lastHandle,pIStack_98._0_4_);
						bVar8 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_a8,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
					} while (bVar8);
				}
			}
			__this_00 = this->_allWaiting;
			if (__this_00 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) {
				bVar8 = System_Collections_Generic_HashSet<CoroutineHandle>__Contains(__this_00,firstHandle,(MethodInfo_126FF90 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Contains__);
				if (bVar8) {
					__this_01 = (System_Collections_Generic_Dictionary_int__long__o *)this->_waitingTriggers;
					if (__this_01 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_18038e9e8;
					System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_68,__this_01,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
					uStack_40 = uStack_68;
					uStack_3c = uStack_64;
					iStack_38 = iStack_60;
					iStack_34 = iStack_5c;
					uStack_20._0_4_ = (int32_t)uStack_48;
					uStack_20._4_4_ = uStack_48._4_4_;
					MStack_30._id = iStack_58;
					uStack_2c = uStack_54;
					uStack_28 = uStack_50;
					uStack_24 = uStack_4c;
					bVar8 = System_Collections_Generic_Dictionary_Enumerator<PropertyName,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_40,(MethodInfo_10D52D0 *)Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
					if (bVar8) {
						do {
							if ((System_Collections_Generic_HashSet_int__o *)CONCAT44(uStack_24,uStack_28) == (System_Collections_Generic_HashSet_int__o *)0x0) goto LAB_18038e9e8;
							System_Collections_Generic_HashSet<int>__GetEnumerator((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_68,(System_Collections_Generic_HashSet_int__o *)CONCAT44(uStack_24,uStack_28),(MethodInfo_1272A40 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
							pIStack_80 = (Il2CppObject *)CONCAT44(uStack_54,iStack_58);
							auStack_90._4_4_ = uStack_64;
							auStack_90._0_4_ = uStack_68;
							uStack_88 = iStack_60;
							uStack_84 = iStack_5c;
							bVar8 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
							if (bVar8) {
								do {
									MVar6._id = pIStack_80._0_4_;
									if ((MEC_CoroutineHandle_Fields)MVar6._id == firstHandle._id) {
										MEC_Timing__SwapToLast(this,(MEC_CoroutineHandle_o)MStack_30._id,firstHandle);
									}
									bVar8 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)auStack_90,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
								} while (bVar8);
							}
							bVar8 = System_Collections_Generic_Dictionary_Enumerator<PropertyName,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_40,(MethodInfo_10D52D0 *)Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
						} while (bVar8);
					}
				}
				return;
			}
		}
	LAB_18038e9e8:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x387C90 Offset: 0x387090 VA: 0x180387C90
	private void CloseWaitingProcess(CoroutineHandle handle)
	{
		// Ghidra: void MEC_Timing__CloseWaitingProcess(MEC_Timing_o *this, MEC_CoroutineHandle_o handle, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar2;
		System_Collections_Generic_HashSet_CoroutineHandle__o *__this_00;
		code *pcVar3;
		bool bVar4;
		System_Collections_Generic_HashSet_int__o *__this_01;
		MEC_Timing_ProcessIndex_o coindex;
		undefined4 uStack_38;
		undefined4 uStack_34;
		int32_t iStack_30;
		int32_t iStack_2c;
		Il2CppObject *pIStack_28;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		int32_t iStack_18;
		int32_t iStack_14;
		Il2CppObject *pIStack_10;

		if (DAT_183441bf0 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
			DAT_183441bf0 = '\x01';
		}
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
		if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			bVar4 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(pSVar1,handle,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			if (!bVar4) {
				return;
			}
			pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
			if ((pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) && (__this_01 = (System_Collections_Generic_HashSet_int__o *)System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar1,handle,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__), __this_01 != (System_Collections_Generic_HashSet_int__o *)0x0)) {
				System_Collections_Generic_HashSet<int>__GetEnumerator((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_20,__this_01,(MethodInfo_1272A40 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_GetEnumerator__);
				pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
				pIStack_28 = pIStack_10;
				uStack_38 = uStack_20;
				uStack_34 = uStack_1c;
				iStack_30 = iStack_18;
				iStack_2c = iStack_14;
				if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
					System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Remove(pSVar1,handle,(MethodInfo_F766A0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Remove__);
					bVar4 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_38,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
					if (!bVar4) {
						return;
					}
					while (pSVar2 = this->_handleToIndex,pSVar2 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
						bVar4 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar2,pIStack_28._0_4_,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
						if (bVar4) {
							bVar4 = MEC_Timing__HandleIsInWaitingList(this,pIStack_28._0_4_);
							if (!bVar4) {
								pSVar2 = this->_handleToIndex;
								if (pSVar2 == (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) break;
								coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar2,pIStack_28._0_4_,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
								MEC_Timing__SetHeld(this,coindex,false);
								__this_00 = this->_allWaiting;
								if (__this_00 == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) break;
								System_Collections_Generic_HashSet<CoroutineHandle>__Remove(__this_00,pIStack_28._0_4_,(MethodInfo_127D2E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
							}
						}
						bVar4 = System_Collections_Generic_HashSet_Enumerator<int>__MoveNext((System_Collections_Generic_HashSet_Enumerator_T__o *)&uStack_38,(MethodInfo_10B40E0 *)Method_System_Collections_Generic_HashSet_Enumerator<CoroutineHandle>_MoveNext__);
						if (!bVar4) {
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

	// RVA: 0x388420 Offset: 0x387820 VA: 0x180388420
	private bool HandleIsInWaitingList(CoroutineHandle handle)
	{
		// Ghidra: bool MEC_Timing__HandleIsInWaitingList(MEC_Timing_o *this, MEC_CoroutineHandle_o handle, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *__this_00;
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		undefined4 uStack_58;
		undefined4 uStack_54;
		int32_t iStack_50;
		int32_t iStack_4c;
		undefined4 uStack_48;
		undefined4 uStack_44;
		undefined4 uStack_40;
		undefined4 uStack_3c;
		undefined8 uStack_38;
		undefined4 uStack_30;
		undefined4 uStack_2c;
		int32_t iStack_28;
		int32_t iStack_24;
		undefined4 uStack_20;
		undefined4 uStack_1c;
		undefined4 uStack_18;
		undefined4 uStack_14;
		undefined8 uStack_10;

		if (DAT_183441bf1 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Current__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Contains__);
			FUN_1802b54c0(&Method_System_Collections_Generic_KeyValuePair<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Value__);
			DAT_183441bf1 = '\x01';
		}
		__this_00 = (System_Collections_Generic_Dictionary_int__long__o *)this->_waitingTriggers;
		if (__this_00 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			System_Collections_Generic_Dictionary<int,_long>__GetEnumerator((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_30,__this_00,(MethodInfo_F73A50 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_GetEnumerator__);
			uStack_58 = uStack_30;
			uStack_54 = uStack_2c;
			iStack_50 = iStack_28;
			iStack_4c = iStack_24;
			uStack_38._0_4_ = (int32_t)uStack_10;
			uStack_38._4_4_ = uStack_10._4_4_;
			uStack_48 = uStack_20;
			uStack_44 = uStack_1c;
			uStack_40 = uStack_18;
			uStack_3c = uStack_14;
			while( true ) {
				bVar2 = System_Collections_Generic_Dictionary_Enumerator<PropertyName,_object>__MoveNext((System_Collections_Generic_Dictionary_Enumerator_TKey__TValue__o *)&uStack_58,(MethodInfo_10D52D0 *)Method_System_Collections_Generic_Dictionary_Enumerator<CoroutineHandle,_HashSet<CoroutineHandle>>_MoveNext__);
				if (!bVar2) {
					return false;
				}
				if ((System_Collections_Generic_HashSet_CoroutineHandle__o *)CONCAT44(uStack_3c,uStack_40) == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) break;
				bVar2 = System_Collections_Generic_HashSet<CoroutineHandle>__Contains((System_Collections_Generic_HashSet_CoroutineHandle__o *)CONCAT44(uStack_3c,uStack_40),handle,(MethodInfo_126FF90 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Contains__);
				if (bVar2) {
					return true;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	// RVA: 0x38C360 Offset: 0x38B760 VA: 0x18038C360
	private static IEnumerator<float> ReturnTmpRefForRepFunc(IEnumerator<float> coptr, CoroutineHandle handle)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing__ReturnTmpRefForRepFunc(System_Collections_Generic_IEnumerator_float__o *coptr, MEC_CoroutineHandle_o handle, MethodInfo *method)
		Il2CppClass *pIVar1;
		longlong lVar2;
		Il2CppObject *pIVar3;
		System_Collections_Generic_IEnumerator_float__c *pSVar4;
		char cVar5;
		int iVar6;
		Il2CppObject *pIVar7;
		undefined4 in_register_00000014;
		longlong *plStackX_8;

		if (DAT_183441bf2 == '\0') {
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo,CONCAT44(in_register_00000014,handle._id));
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bf2 = '\x01';
		}
		pSVar4 = System_Collections_Generic_IEnumerator<float>_TypeInfo;
		pIVar3 = MEC_Timing_TypeInfo->static_fields->_tmpRef;
		if (pIVar3 != (Il2CppObject *)0x0) {
			pIVar1 = pIVar3->klass;
			cVar5 = func_0x0001802fed20(System_Collections_Generic_IEnumerator<float>_TypeInfo,pIVar1);
			if (cVar5 != '\0') {
				return (System_Collections_Generic_IEnumerator_float__o *)pIVar3;
			}
			if (((pIVar1->_2).field_0x6e & 0x10) != 0) {
				if (((((*(byte *)&(pSVar4->_2).token & 0x20) != 0) || (*(char *)((longlong)&(pSVar4->_1).byval_arg.bits + 2) == '\x13')) || (*(char *)((longlong)&(pSVar4->_1).byval_arg.bits + 2) == '\x1e')) && (((pSVar4->_1).interopData != (void *)0x0 && (lVar2 = *(longlong *)((longlong)(pSVar4->_1).interopData + 0x28), lVar2 != 0)))) {
					plStackX_8 = (longlong *)func_0x0001802cc800(pIVar3,lVar2);
					if (plStackX_8 != (longlong *)0x0) {
						return (System_Collections_Generic_IEnumerator_float__o *)pIVar3;
					}
					/* WARNING: Load size is inaccurate */
					iVar6 = (**((pIVar3[1].klass)->_1).image)(pIVar3[1].klass,lVar2,&plStackX_8);
					if (-1 < iVar6) {
						cVar5 = func_0x0001802c8590(pIVar3,lVar2,plStackX_8);
						if (cVar5 == '\0') {
							(**(code **)(*plStackX_8 + 0x10))();
							plStackX_8 = (longlong *)func_0x0001802cc800(pIVar3,lVar2);
						}
						if (plStackX_8 != (longlong *)0x0) {
							return (System_Collections_Generic_IEnumerator_float__o *)pIVar3;
						}
					}
				}
				pIVar7 = (Il2CppObject *)0x0;
				if (pSVar4 == _DAT_183458090) {
					pIVar7 = pIVar3;
				}
				return (System_Collections_Generic_IEnumerator_float__o *)pIVar7;
			}
		}
		return (System_Collections_Generic_IEnumerator_float__o *)0x0;
	}

	// RVA: 0x38FC60 Offset: 0x38F060 VA: 0x18038FC60
	public static float WaitUntilDone(AsyncOperation operation)
	{
		// Ghidra: float MEC_Timing__WaitUntilDone(UnityEngine_AsyncOperation_o *operation, MethodInfo *method)
		MEC_CoroutineHandle_o key;
		int32_t iVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *this;
		code *pcVar2;
		bool bVar3;
		MEC_Timing_o *pMVar4;
		MEC_Timing_ProcessIndex_o coindex;
		Il2CppClass *pIVar5;
		Il2CppObject *msg;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar6;
		float fVar7;

		if (DAT_183441bf3 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Timing_ReturnTmpRefForRepFunc__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bf3 = '\x01';
		}
		if ((operation == (UnityEngine_AsyncOperation_o *)0x0) || (bVar3 = UnityEngine_AsyncOperation__get_isDone(operation), bVar3)) {
			return NAN;
		}
		if (DAT_183441bc5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc5 = '\x01';
		}
		pMVar4 = MEC_Timing__get_Instance();
		if (pMVar4 != (MEC_Timing_o *)0x0) {
			key._id = (MEC_CoroutineHandle_Fields)pMVar4->_currentCoroutine_k__BackingField._id;
			if (DAT_183441bc5 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441bc5 = '\x01';
			}
			pMVar4 = MEC_Timing__get_Instance();
			if (pMVar4 != (MEC_Timing_o *)0x0) {
				iVar1 = pMVar4->_currentCoroutine_k__BackingField._id;
				pMVar4 = MEC_Timing__GetInstance((byte)iVar1 & 0xf);
				bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
				if (bVar3) {
					return NAN;
				}
				if ((pMVar4 != (MEC_Timing_o *)0x0) && (this = pMVar4->_handleToIndex,this != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) {
					coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(this,key,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
					pIVar5 = (Il2CppClass *)MEC_Timing__CoindexPeek(pMVar4,coindex);
					if (DAT_183441bf4 == '\0') {
						FUN_1802b54c0(&MEC_Timing_<_StartWhenDone>d__129_TypeInfo);
						DAT_183441bf4 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_StartWhenDone>d__129_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = operation;
					thunk_FUN_180331db0(&msg[1].monitor,operation);
					msg[2].klass = pIVar5;
					thunk_FUN_180331db0(msg + 2,pIVar5);
					MEC_Timing_TypeInfo->static_fields->_tmpRef = msg;
					thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_tmpRef,msg);
					pSVar6 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
					System_Func<object,_CoroutineHandle,_object>___ctor();
					MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar6;
					thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar6);
					return NAN;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar7 = (float)(*pcVar2)();
		return fVar7;
	}

	[IteratorStateMachine(typeof(Timing.<_StartWhenDone>d__129))]
	// RVA: 0x390550 Offset: 0x38F950 VA: 0x180390550
	private static IEnumerator<float> _StartWhenDone(AsyncOperation operation, IEnumerator<float> pausedProc)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___StartWhenDone(UnityEngine_AsyncOperation_o *operation, System_Collections_Generic_IEnumerator_float__o *pausedProc, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441bf4 == '\0') {
			FUN_1802b54c0(&MEC_Timing_<_StartWhenDone>d__129_TypeInfo);
			DAT_183441bf4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_StartWhenDone>d__129_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = operation;
		thunk_FUN_180331db0(&msg[1].monitor,operation);
		msg[2].klass = (Il2CppClass *)pausedProc;
		thunk_FUN_180331db0(msg + 2,pausedProc);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x38F950 Offset: 0x38ED50 VA: 0x18038F950
	public static float WaitUntilDone(CustomYieldInstruction operation)
	{
		// Ghidra: float MEC_Timing__WaitUntilDone(UnityEngine_CustomYieldInstruction_o *operation, MethodInfo *method)
		MEC_CoroutineHandle_o key;
		int32_t iVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *this;
		code *pcVar2;
		char cVar3;
		bool bVar4;
		MEC_Timing_o *pMVar5;
		MEC_Timing_ProcessIndex_o coindex;
		Il2CppClass *pIVar6;
		Il2CppObject *msg;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar7;
		float fVar8;

		if (DAT_183441bf5 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Timing_ReturnTmpRefForRepFunc__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bf5 = '\x01';
		}
		if ((operation == (UnityEngine_CustomYieldInstruction_o *)0x0) || (cVar3 = (*(operation->klass->vtable)._7_unknown.methodPtr)(operation), cVar3 == '\0')) {
			return NAN;
		}
		if (DAT_183441bc5 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bc5 = '\x01';
		}
		pMVar5 = MEC_Timing__get_Instance();
		if (pMVar5 != (MEC_Timing_o *)0x0) {
			key._id = (MEC_CoroutineHandle_Fields)pMVar5->_currentCoroutine_k__BackingField._id;
			if (DAT_183441bc5 == '\0') {
				FUN_1802b54c0(&MEC_Timing_TypeInfo);
				DAT_183441bc5 = '\x01';
			}
			pMVar5 = MEC_Timing__get_Instance();
			if (pMVar5 != (MEC_Timing_o *)0x0) {
				iVar1 = pMVar5->_currentCoroutine_k__BackingField._id;
				pMVar5 = MEC_Timing__GetInstance((byte)iVar1 & 0xf);
				bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar5,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					return NAN;
				}
				if ((pMVar5 != (MEC_Timing_o *)0x0) && (this = pMVar5->_handleToIndex,this != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0)) {
					coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(this,key,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
					pIVar6 = (Il2CppClass *)MEC_Timing__CoindexPeek(pMVar5,coindex);
					if (DAT_183441bf6 == '\0') {
						FUN_1802b54c0(&MEC_Timing_<_StartWhenDone>d__131_TypeInfo);
						DAT_183441bf6 = '\x01';
					}
					msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_StartWhenDone>d__131_TypeInfo);
					Mathk__Log__ICF1633(msg);
					*(undefined4 *)&msg[1].klass = 0;
					msg[1].monitor = operation;
					thunk_FUN_180331db0(&msg[1].monitor,operation);
					msg[2].klass = pIVar6;
					thunk_FUN_180331db0(msg + 2,pIVar6);
					MEC_Timing_TypeInfo->static_fields->_tmpRef = msg;
					thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_tmpRef,msg);
					pSVar7 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
					System_Func<object,_CoroutineHandle,_object>___ctor();
					MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar7;
					thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar7);
					return NAN;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		fVar8 = (float)(*pcVar2)();
		return fVar8;
	}

	[IteratorStateMachine(typeof(Timing.<_StartWhenDone>d__131))]
	// RVA: 0x3905E0 Offset: 0x38F9E0 VA: 0x1803905E0
	private static IEnumerator<float> _StartWhenDone(CustomYieldInstruction operation, IEnumerator<float> pausedProc)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___StartWhenDone(UnityEngine_CustomYieldInstruction_o *operation, System_Collections_Generic_IEnumerator_float__o *pausedProc, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441bf6 == '\0') {
			FUN_1802b54c0(&MEC_Timing_<_StartWhenDone>d__131_TypeInfo);
			DAT_183441bf6 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_StartWhenDone>d__131_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = operation;
		thunk_FUN_180331db0(&msg[1].monitor,operation);
		msg[2].klass = (Il2CppClass *)pausedProc;
		thunk_FUN_180331db0(msg + 2,pausedProc);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x389830 Offset: 0x388C30 VA: 0x180389830
	public bool LockCoroutine(CoroutineHandle coroutine, CoroutineHandle key)
	{
		// Ghidra: bool MEC_Timing__LockCoroutine(MEC_Timing_o *this, MEC_CoroutineHandle_o coroutine, MEC_CoroutineHandle_o key, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *__this_00;
		code *pcVar2;
		bool bVar3;
		undefined uVar4;
		System_Collections_Generic_HashSet_CoroutineHandle__o *pSVar5;
		MEC_Timing_ProcessIndex_o coindex;

		if (DAT_183441bf7 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
			DAT_183441bf7 = '\x01';
		}
		if ((coroutine._id._id & 0xf) != this->_instanceID) {
			return false;
		}
		if (key._id == 0) {
			return false;
		}
		if (((uint)key._id & 0xf) != 0) {
			return false;
		}
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
		if (pSVar1 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
			bVar3 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(pSVar1,key,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
			if (bVar3) {
				if ((pSVar1 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) || (pSVar5 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar1,key,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__),pSVar5 == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0)) goto LAB_180389a47;
				System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar5,coroutine,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
			}
			else {
				pSVar5 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)thunk_FUN_1802f0450(System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
				System_Collections_Generic_HashSet<CoroutineHandle>___ctor(pSVar5,(MethodInfo_1282F70 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
				if ((pSVar5 == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) || (System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar5,coroutine,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__),pSVar1 == (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) goto LAB_180389a47;
				System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Add(pSVar1,key,(Il2CppObject *)pSVar5,(MethodInfo_F70F20 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Add__);
			}
			pSVar5 = this->_allWaiting;
			if (pSVar5 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) {
				System_Collections_Generic_HashSet<CoroutineHandle>__Add__ICF2(pSVar5,coroutine,(MethodInfo_126D1E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Add__);
				__this_00 = this->_handleToIndex;
				if (__this_00 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
					coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(__this_00,coroutine,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
					MEC_Timing__SetHeld(this,coindex,true);
					return true;
				}
			}
		}
	LAB_180389a47:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		uVar4 = (*pcVar2)();
		return (bool)uVar4;
	}

	// RVA: 0x38EA00 Offset: 0x38DE00 VA: 0x18038EA00
	public bool UnlockCoroutine(CoroutineHandle coroutine, CoroutineHandle key)
	{
		// Ghidra: bool MEC_Timing__UnlockCoroutine(MEC_Timing_o *this, MEC_CoroutineHandle_o coroutine, MEC_CoroutineHandle_o key, MethodInfo *method)
		System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *pSVar1;
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		Il2CppObject *pIVar6;
		System_Collections_Generic_HashSet_CoroutineHandle__o *pSVar7;
		MEC_Timing_ProcessIndex_o coindex;

		if (DAT_183441bf8 == '\0') {
			FUN_1802b54c0(&MEC_CoroutineHandle_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>_get_Count__);
			DAT_183441bf8 = '\x01';
		}
		if ((coroutine._id._id & 0xf) == this->_instanceID) {
			if (key._id != 0) {
				pSVar1 = this->_handleToIndex;
				if (pSVar1 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
					bVar4 = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ContainsKey(pSVar1,coroutine,(MethodInfo_F710E0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_ContainsKey__);
					if (!bVar4) {
						return false;
					}
					pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
					if (pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
						bVar4 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(pSVar2,key,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
						if (!bVar4) {
							return false;
						}
						pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers;
						if (((pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) && (pIVar6 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar2,key,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__), pIVar6 != (Il2CppObject *)0x0)) && (pSVar2 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)this->_waitingTriggers,pSVar2 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0)) {
							if (*(int *)&pIVar6[2].klass == 1) {
								System_Collections_Generic_Dictionary<CoroutineHandle,_object>__Remove(pSVar2,key,(MethodInfo_F766A0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_Remove__);
							}
							else {
								pSVar7 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)System_Collections_Generic_Dictionary<CoroutineHandle,_object>__get_Item(pSVar2,key,(MethodInfo_F832C0 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_get_Item__);
								if (pSVar7 == (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) goto LAB_18038ec00;
								System_Collections_Generic_HashSet<CoroutineHandle>__Remove(pSVar7,coroutine,(MethodInfo_127D2E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
							}
							bVar4 = MEC_Timing__HandleIsInWaitingList(this,coroutine);
							if (bVar4) {
								return true;
							}
							pSVar1 = this->_handleToIndex;
							if (pSVar1 != (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)0x0) {
								coindex = System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__get_Item(pSVar1,coroutine,(MethodInfo_F83170 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_get_Item__);
								MEC_Timing__SetHeld(this,coindex,false);
								pSVar7 = this->_allWaiting;
								if (pSVar7 != (System_Collections_Generic_HashSet_CoroutineHandle__o *)0x0) {
									System_Collections_Generic_HashSet<CoroutineHandle>__Remove(pSVar7,coroutine,(MethodInfo_127D2E0 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>_Remove__);
									return true;
								}
							}
						}
					}
				}
	LAB_18038ec00:
				FUN_1802b5710();
				pcVar3 = (code *)swi(3);
				uVar5 = (*pcVar3)();
				return (bool)uVar5;
			}
		}
		return false;
	}

	// RVA: 0x3878B0 Offset: 0x386CB0 VA: 0x1803878B0
	public static CoroutineHandle CallDelayed(float delay, Action action)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallDelayed(float delay, System_Action_o *action, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441bf9 == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bf9 = '\x01';
		}
		if (action == (System_Action_o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		if (this != (MEC_Timing_o *)0x0) {
			coroutine = MEC_Timing___DelayedCall(this,delay,action,(UnityEngine_GameObject_o *)0x0);
			MVar2._id = (int32_t)MEC_Timing__RunCoroutine(coroutine);
			return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x387830 Offset: 0x386C30 VA: 0x180387830
	public CoroutineHandle CallDelayedOnInstance(float delay, Action action)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallDelayedOnInstance(MEC_Timing_o *this, float delay, System_Action_o *action, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		MEC_CoroutineHandle_Fields aMStackX_18 [4];

		MVar1._id = 0;
		if ((action != (System_Action_o *)0x0) && (coroutine = MEC_Timing___DelayedCall(this,delay,action,(UnityEngine_GameObject_o *)0x0),coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0)) {
			aMStackX_18[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_18,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,(System_String_o *)0x0,aMStackX_18[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x387950 Offset: 0x386D50 VA: 0x180387950
	public static CoroutineHandle CallDelayed(float delay, Action action, GameObject cancelWith)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallDelayed(float delay, System_Action_o *action, UnityEngine_GameObject_o *cancelWith, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441bfa == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bfa = '\x01';
		}
		if (action == (System_Action_o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		if (this != (MEC_Timing_o *)0x0) {
			coroutine = MEC_Timing___DelayedCall(this,delay,action,cancelWith);
			MVar2._id = (int32_t)MEC_Timing__RunCoroutine(coroutine);
			return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x3877B0 Offset: 0x386BB0 VA: 0x1803877B0
	public CoroutineHandle CallDelayedOnInstance(float delay, Action action, GameObject cancelWith)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallDelayedOnInstance(MEC_Timing_o *this, float delay, System_Action_o *action, UnityEngine_GameObject_o *cancelWith, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		MEC_CoroutineHandle_Fields aMStackX_18 [4];

		MVar1._id = 0;
		if ((action != (System_Action_o *)0x0) && (coroutine = MEC_Timing___DelayedCall(this,delay,action,cancelWith),coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0)) {
			aMStackX_18[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_18,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,(System_String_o *)0x0,aMStackX_18[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	[IteratorStateMachine(typeof(Timing.<_DelayedCall>d__138))]
	// RVA: 0x3903F0 Offset: 0x38F7F0 VA: 0x1803903F0
	private IEnumerator<float> _DelayedCall(float delay, Action action, GameObject cancelWith)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___DelayedCall(MEC_Timing_o *this, float delay, System_Action_o *action, UnityEngine_GameObject_o *cancelWith, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441bfb == '\0') {
			FUN_1802b54c0(&MEC_Timing_<_DelayedCall>d__138_TypeInfo);
			DAT_183441bfb = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_DelayedCall>d__138_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[2].klass = delay;
		msg[3].klass = (Il2CppClass *)action;
		thunk_FUN_180331db0(msg + 3,action);
		msg[2].monitor = cancelWith;
		thunk_FUN_180331db0(&msg[2].monitor,cancelWith);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: 0x387B20 Offset: 0x386F20 VA: 0x180387B20
	public static CoroutineHandle CallPeriodically(float timeframe, float period, Action action, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodically(float timeframe, float period, System_Action_o *action, System_Action_o *onDone, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441bfc == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bfc = '\x01';
		}
		if (action == (System_Action_o *)0x0) {
			MVar2._id = 0;
		}
		else {
			this = MEC_Timing__get_Instance();
			if (this == (MEC_Timing_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				MVar2._id = (*pcVar1)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
			coroutine = MEC_Timing___CallContinuously(this,timeframe,period,action,onDone);
			MVar2._id = (int32_t)MEC_Timing__RunCoroutine(coroutine,0);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x387A90 Offset: 0x386E90 VA: 0x180387A90
	public CoroutineHandle CallPeriodicallyOnInstance(float timeframe, float period, Action action, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodicallyOnInstance(MEC_Timing_o *this, float timeframe, float period, System_Action_o *action, System_Action_o *onDone, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		MEC_CoroutineHandle_Fields aMStackX_20 [2];

		MVar1._id = 0;
		if ((action != (System_Action_o *)0x0) && (coroutine = MEC_Timing___CallContinuously(this,timeframe,period,action,onDone),coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0)) {
			aMStackX_20[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_20,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,(System_String_o *)0x0,aMStackX_20[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x387BD0 Offset: 0x386FD0 VA: 0x180387BD0
	public static CoroutineHandle CallPeriodically(float timeframe, float period, Action action, Segment segment, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodically(float timeframe, float period, System_Action_o *action, int32_t segment, System_Action_o *onDone, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441bfd == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bfd = '\x01';
		}
		if (action == (System_Action_o *)0x0) {
			MVar2._id = 0;
		}
		else {
			this = MEC_Timing__get_Instance();
			if (this == (MEC_Timing_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				MVar2._id = (*pcVar1)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
			coroutine = MEC_Timing___CallContinuously(this,timeframe,period,action,onDone);
			MVar2._id = (int32_t)MEC_Timing__RunCoroutine(coroutine,segment);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x387A00 Offset: 0x386E00 VA: 0x180387A00
	public CoroutineHandle CallPeriodicallyOnInstance(float timeframe, float period, Action action, Segment segment, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodicallyOnInstance(MEC_Timing_o *this, float timeframe, float period, System_Action_o *action, int32_t segment , System_Action_o *onDone, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		MEC_CoroutineHandle_Fields aMStackX_20 [2];

		MVar1._id = 0;
		if ((action != (System_Action_o *)0x0) && (coroutine = MEC_Timing___CallContinuously(this,timeframe,period,action,onDone),coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0)) {
			aMStackX_20[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_20,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,segment,(System_String_o *)0x0,aMStackX_20[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x387650 Offset: 0x386A50 VA: 0x180387650
	public static CoroutineHandle CallContinuously(float timeframe, Action action, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuously(float timeframe, System_Action_o *action, System_Action_o *onDone, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441bfe == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bfe = '\x01';
		}
		if (action == (System_Action_o *)0x0) {
			return (MEC_CoroutineHandle_Fields)0;
		}
		this = MEC_Timing__get_Instance();
		if (this != (MEC_Timing_o *)0x0) {
			coroutine = MEC_Timing___CallContinuously(this,timeframe,0.0,action,onDone);
			MVar2._id = (int32_t)MEC_Timing__RunCoroutine(coroutine,0);
			return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		MVar2._id = (*pcVar1)();
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x3875C0 Offset: 0x3869C0 VA: 0x1803875C0
	public CoroutineHandle CallContinuouslyOnInstance(float timeframe, Action action, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuouslyOnInstance(MEC_Timing_o *this, float timeframe, System_Action_o *action, System_Action_o *onDone, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		MEC_CoroutineHandle_Fields aMStackX_18 [4];

		MVar1._id = 0;
		if ((action != (System_Action_o *)0x0) && (coroutine = MEC_Timing___CallContinuously(this,timeframe,0.0,action,onDone),coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0)) {
			aMStackX_18[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_18,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,0,(System_String_o *)0x0,aMStackX_18[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	// RVA: 0x387700 Offset: 0x386B00 VA: 0x180387700
	public static CoroutineHandle CallContinuously(float timeframe, Action action, Segment timing, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuously(float timeframe, System_Action_o *action, int32_t timing, System_Action_o *onDone, MethodInfo *method)
		code *pcVar1;
		MEC_CoroutineHandle_Fields MVar2;
		MEC_Timing_o *this;
		System_Collections_Generic_IEnumerator_float__o *coroutine;

		if (DAT_183441bff == '\0') {
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441bff = '\x01';
		}
		if (action == (System_Action_o *)0x0) {
			MVar2._id = 0;
		}
		else {
			this = MEC_Timing__get_Instance();
			if (this == (MEC_Timing_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				MVar2._id = (*pcVar1)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
			}
			coroutine = MEC_Timing___CallContinuously(this,timeframe,0.0,action,onDone);
			MVar2._id = (int32_t)MEC_Timing__RunCoroutine(coroutine,timing);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar2._id;
	}

	// RVA: 0x387520 Offset: 0x386920 VA: 0x180387520
	public CoroutineHandle CallContinuouslyOnInstance(float timeframe, Action action, Segment timing, Action onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuouslyOnInstance(MEC_Timing_o *this, float timeframe, System_Action_o *action, int32_t timing, System_Action_o *onDone, MethodInfo *method)
		MEC_CoroutineHandle_Fields MVar1;
		System_Collections_Generic_IEnumerator_float__o *coroutine;
		MEC_CoroutineHandle_Fields aMStackX_18 [2];

		MVar1._id = 0;
		if ((action != (System_Action_o *)0x0) && (coroutine = MEC_Timing___CallContinuously(this,timeframe,0.0,action,onDone),coroutine != (System_Collections_Generic_IEnumerator_float__o *)0x0)) {
			aMStackX_18[0]._id = 0;
			MEC_CoroutineHandle___ctor((MEC_CoroutineHandle_Fields)(int32_t)aMStackX_18,this->_instanceID);
			MVar1._id = (int32_t)MEC_Timing__RunCoroutineInternal(this,coroutine,timing,(System_String_o *)0x0,aMStackX_18[0]._id,true);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar1._id;
	}

	[IteratorStateMachine(typeof(Timing.<_CallContinuously>d__147))]
	// RVA: 0x390330 Offset: 0x38F730 VA: 0x180390330
	private IEnumerator<float> _CallContinuously(float timeframe, float period, Action action, Action onDone)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___CallContinuously(MEC_Timing_o *this, float timeframe, float period, System_Action_o *action, System_Action_o *onDone, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183441c00 == '\0') {
			FUN_1802b54c0(&MEC_Timing_<_CallContinuously>d__147_TypeInfo);
			DAT_183441c00 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(MEC_Timing_<_CallContinuously>d__147_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[1].monitor = this;
		thunk_FUN_180331db0(&msg[1].monitor,this);
		*(float *)&msg[3].klass = timeframe;
		*(float *)&msg[2].klass = period;
		msg[2].monitor = action;
		thunk_FUN_180331db0(&msg[2].monitor,action);
		msg[3].monitor = onDone;
		thunk_FUN_180331db0(&msg[3].monitor);
		return (System_Collections_Generic_IEnumerator_float__o *)msg;
	}

	// RVA: -1 Offset: -1
	public static CoroutineHandle CallPeriodically<T>(T reference, float timeframe, float period, Action<T> action, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA840 Offset: 0x9E9C40 VA: 0x1809EA840
	|-Timing.CallPeriodically<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallPeriodically<__Il2CppFullySharedGenericType>   (RVA: 0x9EA840  VA: 0x1809EA840)
	public static CoroutineHandle CallPeriodically<T>(T reference, float timeframe, float period, Action<T> action, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodically<__Il2CppFullySharedGenericType>(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, float period, System_Action_T__o *action, System_Action_T__o *onDone, MethodInfo_9EA840 *method)
		uint32_t uVar1;
		MethodInfo_9EA840_RGCTXs *pMVar2;
		MethodInfo *pMVar3;
		InvokerMethod pIVar4;
		Il2CppMethodPointer pIVar5;
		code *pcVar6;
		MethodInfo_9EA840 *pMVar7;
		MEC_CoroutineHandle_Fields MVar8;
		longlong lVar9;
		MEC_Timing_o *pMVar10;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
		void **ppvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_8;
		float afStackX_20 [2];
		undefined8 auStack_b0 [5];
		void *apvStack_88 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_78;
		void *pvStack_70;
		MethodInfo_9EA840 **ppMStack_68;
		float *pfStack_60;
		System_Action_T__o *pSStack_58;
		System_Action_T__o *pSStack_50;

		pMVar7 = method;
		pUStackX_8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA840_RGCTXs *)0x0) {
			auStack_b0[0] = 0x1809ea895;
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			if (pMVar7->rgctx_data == (MethodInfo_9EA840_RGCTXs *)0x0) {
				auStack_b0[0] = 0x1809ea8a4;
				FUN_1802b2cd0(pMVar7);
			}
		}
		uVar1 = (pMVar7->rgctx_data->_1_T->_2).actualSize;
		auStack_b0[0] = 0x1809ea8ce;
		lVar9 = FUN_1803442c0();
		lVar9 = -lVar9;
		ppvVar12 = (void **)((longlong)&pSStack_78 + lVar9);
		if (action == (System_Action_T__o *)0x0) {
			MVar8._id = 0;
		}
		else {
			if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea915;
				il2cpp_runtime_class_init();
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea91c;
			pMVar10 = MEC_Timing__get_Instance();
			pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_8;
			if ((int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar11 = reference;
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea942;
			FUN_180377590(ppvVar12,pUVar11,uVar1);
			if (pMVar10 == (MEC_Timing_o *)0x0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea9da;
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				MVar8._id = (*pcVar6)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
			}
			if (-1 < (int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar12 = (void **)*ppvVar12;
			}
			pMVar2 = pMVar7->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_88 + lVar9) = &pSStack_78;
			pMVar3 = pMVar2->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_68 = &method;
			pfStack_60 = afStackX_20;
			pSStack_50 = onDone;
			pvStack_70 = ppvVar12;
			pSStack_58 = action;
			pIVar4 = pMVar3->invoker_method;
			pIVar5 = pMVar7->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea9c2;
			afStackX_20[0] = period;
			method._0_4_ = timeframe;
			(*pIVar4)(pIVar5,pMVar3,pMVar10,&pvStack_70,*(void **)((longlong)apvStack_88 + lVar9));
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea9d0;
			MVar8._id = (int32_t)MEC_Timing__RunCoroutine(pSStack_78,0);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
	}

	// RVA: -1 Offset: -1
	public CoroutineHandle CallPeriodicallyOnInstance<T>(T reference, float timeframe, float period, Action<T> action, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA560 Offset: 0x9E9960 VA: 0x1809EA560
	|-Timing.CallPeriodicallyOnInstance<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallPeriodicallyOnInstance<__Il2CppFullySharedGenericType>   (RVA: 0x9EA560  VA: 0x1809EA560)
	public CoroutineHandle CallPeriodicallyOnInstance<T>(T reference, float timeframe, float period, Action<T> action, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodicallyOnInstance<__Il2CppFullySharedGenericType>(MEC_Timing_o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, float period, System_Action_T__o *action, System_Action_T__o *onDone, MethodInfo_9EA560 *method)
		MethodInfo_9EA560_RGCTXs *pMVar1;
		MethodInfo *pMVar2;
		InvokerMethod pIVar3;
		Il2CppMethodPointer pIVar4;
		System_Action_T__o *pSVar5;
		MethodInfo_9EA560 *pMVar6;
		MEC_CoroutineHandle_Fields MVar7;
		longlong lVar8;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar9;
		void **ppvVar10;
		ulonglong uVar11;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
		undefined8 auStack_a0 [5];
		void *apvStack_78 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_68;
		void *pvStack_60;
		MethodInfo_9EA560 **ppMStack_58;
		System_Action_T__o **ppSStack_50;
		System_Action_T__o *pSStack_48;
		System_Action_T__o *pSStack_40;

		pMVar6 = method;
		pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA560_RGCTXs *)0x0) {
			auStack_a0[0] = 0x1809ea5b2;
			FUN_1802b2cd0(method);
		}
		uVar11 = (ulonglong)(pMVar6->rgctx_data->_1_T->_2).actualSize;
		auStack_a0[0] = 0x1809ea5dd;
		lVar8 = FUN_1803442c0();
		pSVar5 = action;
		lVar8 = -lVar8;
		ppvVar10 = (void **)((longlong)&pSStack_68 + lVar8);
		if (action == (System_Action_T__o *)0x0) {
			MVar7._id = 0;
		}
		else {
			pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
			if ((int)(pMVar6->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar9 = reference;
			}
			*(undefined8 *)((longlong)auStack_a0 + lVar8) = 0x1809ea617;
			FUN_180377590(ppvVar10,pUVar9,uVar11);
			if (-1 < (int)(pMVar6->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar10 = (void **)*ppvVar10;
			}
			pMVar1 = pMVar6->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_78 + lVar8) = &pSStack_68;
			pMVar2 = pMVar1->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_58 = &method;
			ppSStack_50 = &action;
			pSStack_40 = onDone;
			pvStack_60 = ppvVar10;
			pSStack_48 = pSVar5;
			pIVar3 = pMVar2->invoker_method;
			pIVar4 = pMVar6->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_a0 + lVar8) = 0x1809ea68e;
			action._0_4_ = period;
			method._0_4_ = timeframe;
			(*pIVar3)(pIVar4,pMVar2,this,&pvStack_60,*(void **)((longlong)apvStack_78 + lVar8));
			*(undefined8 *)((longlong)auStack_a0 + lVar8) = 0x1809ea6a0;
			MVar7._id = (int32_t)MEC_Timing__RunCoroutineOnInstance(this,pSStack_68,0);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar7._id;
	}

	// RVA: -1 Offset: -1
	public static CoroutineHandle CallPeriodically<T>(T reference, float timeframe, float period, Action<T> action, Segment timing, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA9E0 Offset: 0x9E9DE0 VA: 0x1809EA9E0
	|-Timing.CallPeriodically<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallPeriodically<__Il2CppFullySharedGenericType>   (RVA: 0x9EA9E0  VA: 0x1809EA9E0)
	public static CoroutineHandle CallPeriodically<T>(T reference, float timeframe, float period, Action<T> action, Segment timing, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodically<__Il2CppFullySharedGenericType>(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, float period, System_Action_T__o *action, int32_t timing, System_Action_T__o *onDone, MethodInfo_9EA9E0 *method)
		uint32_t uVar1;
		MethodInfo_9EA9E0_RGCTXs *pMVar2;
		MethodInfo *pMVar3;
		InvokerMethod pIVar4;
		Il2CppMethodPointer pIVar5;
		code *pcVar6;
		MethodInfo_9EA9E0 *pMVar7;
		MEC_CoroutineHandle_Fields MVar8;
		longlong lVar9;
		MEC_Timing_o *pMVar10;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
		void **ppvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_8;
		float afStackX_20 [2];
		undefined8 auStack_b0 [5];
		void *apvStack_88 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_78;
		void *pvStack_70;
		MethodInfo_9EA9E0 **ppMStack_68;
		float *pfStack_60;
		System_Action_T__o *pSStack_58;
		System_Action_T__o *pSStack_50;

		pMVar7 = method;
		pUStackX_8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA9E0_RGCTXs *)0x0) {
			auStack_b0[0] = 0x1809eaa35;
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			if (pMVar7->rgctx_data == (MethodInfo_9EA9E0_RGCTXs *)0x0) {
				auStack_b0[0] = 0x1809eaa44;
				FUN_1802b2cd0(pMVar7);
			}
		}
		uVar1 = (pMVar7->rgctx_data->_1_T->_2).actualSize;
		auStack_b0[0] = 0x1809eaa6e;
		lVar9 = FUN_1803442c0();
		lVar9 = -lVar9;
		ppvVar12 = (void **)((longlong)&pSStack_78 + lVar9);
		if (action == (System_Action_T__o *)0x0) {
			MVar8._id = 0;
		}
		else {
			if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809eaab5;
				il2cpp_runtime_class_init();
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809eaabc;
			pMVar10 = MEC_Timing__get_Instance();
			pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_8;
			if ((int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar11 = reference;
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809eaae2;
			FUN_180377590(ppvVar12,pUVar11,uVar1);
			if (pMVar10 == (MEC_Timing_o *)0x0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809eab7e;
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				MVar8._id = (*pcVar6)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
			}
			if (-1 < (int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar12 = (void **)*ppvVar12;
			}
			pMVar2 = pMVar7->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_88 + lVar9) = &pSStack_78;
			pMVar3 = pMVar2->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_68 = &method;
			pfStack_60 = afStackX_20;
			pSStack_50 = onDone;
			pvStack_70 = ppvVar12;
			pSStack_58 = action;
			pIVar4 = pMVar3->invoker_method;
			pIVar5 = pMVar7->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809eab62;
			afStackX_20[0] = period;
			method._0_4_ = timeframe;
			(*pIVar4)(pIVar5,pMVar3,pMVar10,&pvStack_70,*(void **)((longlong)apvStack_88 + lVar9));
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809eab74;
			MVar8._id = (int32_t)MEC_Timing__RunCoroutine(pSStack_78,timing);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
	}

	// RVA: -1 Offset: -1
	public CoroutineHandle CallPeriodicallyOnInstance<T>(T reference, float timeframe, float period, Action<T> action, Segment timing, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA6D0 Offset: 0x9E9AD0 VA: 0x1809EA6D0
	|-Timing.CallPeriodicallyOnInstance<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallPeriodicallyOnInstance<__Il2CppFullySharedGenericType>   (RVA: 0x9EA6D0  VA: 0x1809EA6D0)
	public CoroutineHandle CallPeriodicallyOnInstance<T>(T reference, float timeframe, float period, Action<T> action, Segment timing, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallPeriodicallyOnInstance<__Il2CppFullySharedGenericType>(MEC_Timing_o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, float period, System_Action_T__o *action, int32_t timing, System_Action_T__o *onDone, MethodInfo_9EA6D0 *method)
		MethodInfo_9EA6D0_RGCTXs *pMVar1;
		MethodInfo *pMVar2;
		InvokerMethod pIVar3;
		Il2CppMethodPointer pIVar4;
		System_Action_T__o *pSVar5;
		MethodInfo_9EA6D0 *pMVar6;
		MEC_CoroutineHandle_Fields MVar7;
		longlong lVar8;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar9;
		void **ppvVar10;
		ulonglong uVar11;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
		undefined8 auStack_a0 [5];
		void *apvStack_78 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_68;
		void *pvStack_60;
		MethodInfo_9EA6D0 **ppMStack_58;
		System_Action_T__o **ppSStack_50;
		System_Action_T__o *pSStack_48;
		System_Action_T__o *pSStack_40;

		pMVar6 = method;
		pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA6D0_RGCTXs *)0x0) {
			auStack_a0[0] = 0x1809ea722;
			FUN_1802b2cd0(method);
		}
		uVar11 = (ulonglong)(pMVar6->rgctx_data->_1_T->_2).actualSize;
		auStack_a0[0] = 0x1809ea74d;
		lVar8 = FUN_1803442c0();
		pSVar5 = action;
		lVar8 = -lVar8;
		ppvVar10 = (void **)((longlong)&pSStack_68 + lVar8);
		if (action == (System_Action_T__o *)0x0) {
			MVar7._id = 0;
		}
		else {
			pUVar9 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
			if ((int)(pMVar6->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar9 = reference;
			}
			*(undefined8 *)((longlong)auStack_a0 + lVar8) = 0x1809ea787;
			FUN_180377590(ppvVar10,pUVar9,uVar11);
			if (-1 < (int)(pMVar6->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar10 = (void **)*ppvVar10;
			}
			pMVar1 = pMVar6->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_78 + lVar8) = &pSStack_68;
			pMVar2 = pMVar1->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_58 = &method;
			ppSStack_50 = &action;
			pSStack_40 = onDone;
			pvStack_60 = ppvVar10;
			pSStack_48 = pSVar5;
			pIVar3 = pMVar2->invoker_method;
			pIVar4 = pMVar6->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_a0 + lVar8) = 0x1809ea7fe;
			action._0_4_ = period;
			method._0_4_ = timeframe;
			(*pIVar3)(pIVar4,pMVar2,this,&pvStack_60,*(void **)((longlong)apvStack_78 + lVar8));
			*(undefined8 *)((longlong)auStack_a0 + lVar8) = 0x1809ea814;
			MVar7._id = (int32_t)MEC_Timing__RunCoroutineOnInstance(this,pSStack_68,timing);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar7._id;
	}

	// RVA: -1 Offset: -1
	public static CoroutineHandle CallContinuously<T>(T reference, float timeframe, Action<T> action, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA3D0 Offset: 0x9E97D0 VA: 0x1809EA3D0
	|-Timing.CallContinuously<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallContinuously<__Il2CppFullySharedGenericType>   (RVA: 0x9EA3D0  VA: 0x1809EA3D0)
	public static CoroutineHandle CallContinuously<T>(T reference, float timeframe, Action<T> action, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuously<__Il2CppFullySharedGenericType>(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, System_Action_T__o *action, System_Action_T__o *onDone, MethodInfo_9EA3D0 *method)
		uint32_t uVar1;
		MethodInfo_9EA3D0_RGCTXs *pMVar2;
		MethodInfo *pMVar3;
		InvokerMethod pIVar4;
		Il2CppMethodPointer pIVar5;
		code *pcVar6;
		MethodInfo_9EA3D0 *pMVar7;
		MEC_CoroutineHandle_Fields MVar8;
		longlong lVar9;
		MEC_Timing_o *pMVar10;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
		void **ppvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_8;
		undefined4 auStackX_18 [4];
		undefined8 auStack_b0 [5];
		void *apvStack_88 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_78;
		void *pvStack_70;
		MethodInfo_9EA3D0 **ppMStack_68;
		undefined4 *puStack_60;
		System_Action_T__o *pSStack_58;
		System_Action_T__o *pSStack_50;

		pMVar7 = method;
		pUStackX_8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA3D0_RGCTXs *)0x0) {
			auStack_b0[0] = 0x1809ea41a;
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			if (pMVar7->rgctx_data == (MethodInfo_9EA3D0_RGCTXs *)0x0) {
				auStack_b0[0] = 0x1809ea429;
				FUN_1802b2cd0(pMVar7);
			}
		}
		uVar1 = (pMVar7->rgctx_data->_1_T->_2).actualSize;
		auStack_b0[0] = 0x1809ea453;
		lVar9 = FUN_1803442c0();
		lVar9 = -lVar9;
		ppvVar12 = (void **)((longlong)&pSStack_78 + lVar9);
		if (action == (System_Action_T__o *)0x0) {
			MVar8._id = 0;
		}
		else {
			if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea492;
				il2cpp_runtime_class_init();
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea499;
			pMVar10 = MEC_Timing__get_Instance();
			pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_8;
			if ((int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar11 = reference;
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea4bf;
			FUN_180377590(ppvVar12,pUVar11,uVar1);
			if (pMVar10 == (MEC_Timing_o *)0x0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea552;
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				MVar8._id = (*pcVar6)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
			}
			if (-1 < (int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar12 = (void **)*ppvVar12;
			}
			pMVar2 = pMVar7->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_88 + lVar9) = &pSStack_78;
			auStackX_18[0] = 0;
			pMVar3 = pMVar2->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_68 = &method;
			puStack_60 = auStackX_18;
			pvStack_70 = ppvVar12;
			pSStack_58 = action;
			pSStack_50 = onDone;
			pIVar4 = pMVar3->invoker_method;
			pIVar5 = pMVar7->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea53a;
			method._0_4_ = timeframe;
			(*pIVar4)(pIVar5,pMVar3,pMVar10,&pvStack_70,*(void **)((longlong)apvStack_88 + lVar9));
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea548;
			MVar8._id = (int32_t)MEC_Timing__RunCoroutine(pSStack_78,0);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
	}

	// RVA: -1 Offset: -1
	public CoroutineHandle CallContinuouslyOnInstance<T>(T reference, float timeframe, Action<T> action, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9E9FC0 Offset: 0x9E93C0 VA: 0x1809E9FC0
	|-Timing.CallContinuouslyOnInstance<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallContinuouslyOnInstance<__Il2CppFullySharedGenericType>   (RVA: 0x9E9FC0  VA: 0x1809E9FC0)
	public CoroutineHandle CallContinuouslyOnInstance<T>(T reference, float timeframe, Action<T> action, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuouslyOnInstance<__Il2CppFullySharedGenericType>(MEC_Timing_o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, System_Action_T__o *action, System_Action_T__o *onDone, MethodInfo_9E9FC0 *method)
		MethodInfo_9E9FC0_RGCTXs *pMVar1;
		MethodInfo *pMVar2;
		InvokerMethod pIVar3;
		Il2CppMethodPointer pIVar4;
		MethodInfo_9E9FC0 *pMVar5;
		MEC_CoroutineHandle_Fields MVar6;
		longlong lVar7;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar8;
		void **ppvVar9;
		ulonglong uVar10;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_10;
		undefined4 auStackX_20 [2];
		undefined8 auStack_a0 [5];
		void *apvStack_78 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_68;
		void *pvStack_60;
		MethodInfo_9E9FC0 **ppMStack_58;
		undefined4 *puStack_50;
		System_Action_T__o *pSStack_48;
		System_Action_T__o *pSStack_40;

		pMVar5 = method;
		UStackX_10.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9E9FC0_RGCTXs *)0x0) {
			auStack_a0[0] = 0x1809e9fff;
			FUN_1802b2cd0(method);
		}
		uVar10 = (ulonglong)(pMVar5->rgctx_data->_1_T->_2).actualSize;
		auStack_a0[0] = 0x1809ea02a;
		lVar7 = FUN_1803442c0();
		lVar7 = -lVar7;
		ppvVar9 = (void **)((longlong)&pSStack_68 + lVar7);
		if (action == (System_Action_T__o *)0x0) {
			MVar6._id = 0;
		}
		else {
			pUVar8 = &UStackX_10;
			if ((int)(pMVar5->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar8 = reference;
			}
			*(undefined8 *)((longlong)auStack_a0 + lVar7) = 0x1809ea05d;
			FUN_180377590(ppvVar9,pUVar8,uVar10);
			if (-1 < (int)(pMVar5->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar9 = (void **)*ppvVar9;
			}
			pMVar1 = pMVar5->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_78 + lVar7) = &pSStack_68;
			auStackX_20[0] = 0;
			pMVar2 = pMVar1->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_58 = &method;
			puStack_50 = auStackX_20;
			pSStack_40 = onDone;
			pvStack_60 = ppvVar9;
			pSStack_48 = action;
			pIVar3 = pMVar2->invoker_method;
			pIVar4 = pMVar5->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_a0 + lVar7) = 0x1809ea0d6;
			method._0_4_ = timeframe;
			(*pIVar3)(pIVar4,pMVar2,this,&pvStack_60,*(void **)((longlong)apvStack_78 + lVar7));
			*(undefined8 *)((longlong)auStack_a0 + lVar7) = 0x1809ea0e8;
			MVar6._id = (int32_t)MEC_Timing__RunCoroutineOnInstance(this,pSStack_68,0);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar6._id;
	}

	// RVA: -1 Offset: -1
	public static CoroutineHandle CallContinuously<T>(T reference, float timeframe, Action<T> action, Segment timing, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA240 Offset: 0x9E9640 VA: 0x1809EA240
	|-Timing.CallContinuously<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallContinuously<__Il2CppFullySharedGenericType>   (RVA: 0x9EA240  VA: 0x1809EA240)
	public static CoroutineHandle CallContinuously<T>(T reference, float timeframe, Action<T> action, Segment timing, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuously<__Il2CppFullySharedGenericType>(Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, System_Action_T__o *action, int32_t timing, System_Action_T__o *onDone, MethodInfo_9EA240 *method)
		uint32_t uVar1;
		MethodInfo_9EA240_RGCTXs *pMVar2;
		MethodInfo *pMVar3;
		InvokerMethod pIVar4;
		Il2CppMethodPointer pIVar5;
		code *pcVar6;
		MethodInfo_9EA240 *pMVar7;
		MEC_CoroutineHandle_Fields MVar8;
		longlong lVar9;
		MEC_Timing_o *pMVar10;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar11;
		void **ppvVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_8;
		undefined4 auStackX_18 [4];
		undefined8 auStack_b0 [5];
		void *apvStack_88 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_78;
		void *pvStack_70;
		MethodInfo_9EA240 **ppMStack_68;
		undefined4 *puStack_60;
		System_Action_T__o *pSStack_58;
		System_Action_T__o *pSStack_50;

		pMVar7 = method;
		pUStackX_8 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA240_RGCTXs *)0x0) {
			auStack_b0[0] = 0x1809ea28a;
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			if (pMVar7->rgctx_data == (MethodInfo_9EA240_RGCTXs *)0x0) {
				auStack_b0[0] = 0x1809ea299;
				FUN_1802b2cd0(pMVar7);
			}
		}
		uVar1 = (pMVar7->rgctx_data->_1_T->_2).actualSize;
		auStack_b0[0] = 0x1809ea2c3;
		lVar9 = FUN_1803442c0();
		lVar9 = -lVar9;
		ppvVar12 = (void **)((longlong)&pSStack_78 + lVar9);
		if (action == (System_Action_T__o *)0x0) {
			MVar8._id = 0;
		}
		else {
			if (*(int *)&(MEC_Timing_TypeInfo->_2).field_0x1c == 0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea302;
				il2cpp_runtime_class_init();
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea309;
			pMVar10 = MEC_Timing__get_Instance();
			pUVar11 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_8;
			if ((int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar11 = reference;
			}
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea32f;
			FUN_180377590(ppvVar12,pUVar11,uVar1);
			if (pMVar10 == (MEC_Timing_o *)0x0) {
				*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea3ca;
				FUN_1802b5710();
				pcVar6 = (code *)swi(3);
				MVar8._id = (*pcVar6)();
				return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
			}
			if (-1 < (int)(pMVar7->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar12 = (void **)*ppvVar12;
			}
			pMVar2 = pMVar7->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_88 + lVar9) = &pSStack_78;
			auStackX_18[0] = 0;
			pMVar3 = pMVar2->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_68 = &method;
			puStack_60 = auStackX_18;
			pSStack_50 = onDone;
			pvStack_70 = ppvVar12;
			pSStack_58 = action;
			pIVar4 = pMVar3->invoker_method;
			pIVar5 = pMVar7->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea3b1;
			method._0_4_ = timeframe;
			(*pIVar4)(pIVar5,pMVar3,pMVar10,&pvStack_70,*(void **)((longlong)apvStack_88 + lVar9));
			*(undefined8 *)((longlong)auStack_b0 + lVar9) = 0x1809ea3c0;
			MVar8._id = (int32_t)MEC_Timing__RunCoroutine(pSStack_78,timing);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar8._id;
	}

	// RVA: -1 Offset: -1
	public CoroutineHandle CallContinuouslyOnInstance<T>(T reference, float timeframe, Action<T> action, Segment timing, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EA100 Offset: 0x9E9500 VA: 0x1809EA100
	|-Timing.CallContinuouslyOnInstance<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing.CallContinuouslyOnInstance<__Il2CppFullySharedGenericType>   (RVA: 0x9EA100  VA: 0x1809EA100)
	public CoroutineHandle CallContinuouslyOnInstance<T>(T reference, float timeframe, Action<T> action, Segment timing, Action<T> onDone)
	{
		// Ghidra: MEC_CoroutineHandle_o MEC_Timing__CallContinuouslyOnInstance<__Il2CppFullySharedGenericType>(MEC_Timing_o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, System_Action_T__o *action, int32_t timing, System_Action_T__o *onDone, MethodInfo_9EA100 *method)
		MethodInfo_9EA100_RGCTXs *pMVar1;
		MethodInfo *pMVar2;
		InvokerMethod pIVar3;
		Il2CppMethodPointer pIVar4;
		MethodInfo_9EA100 *pMVar5;
		MEC_CoroutineHandle_Fields MVar6;
		longlong lVar7;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar8;
		void **ppvVar9;
		ulonglong uVar10;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o UStackX_10;
		undefined4 auStackX_20 [2];
		undefined8 auStack_a0 [5];
		void *apvStack_78 [2];
		System_Collections_Generic_IEnumerator_float__o *pSStack_68;
		void *pvStack_60;
		MethodInfo_9EA100 **ppMStack_58;
		undefined4 *puStack_50;
		System_Action_T__o *pSStack_48;
		System_Action_T__o *pSStack_40;

		pMVar5 = method;
		UStackX_10.klass = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EA100_RGCTXs *)0x0) {
			auStack_a0[0] = 0x1809ea13f;
			FUN_1802b2cd0(method);
		}
		uVar10 = (ulonglong)(pMVar5->rgctx_data->_1_T->_2).actualSize;
		auStack_a0[0] = 0x1809ea16a;
		lVar7 = FUN_1803442c0();
		lVar7 = -lVar7;
		ppvVar9 = (void **)((longlong)&pSStack_68 + lVar7);
		if (action == (System_Action_T__o *)0x0) {
			MVar6._id = 0;
		}
		else {
			pUVar8 = &UStackX_10;
			if ((int)(pMVar5->rgctx_data->_1_T->_1).byval_arg.bits < 0) {
				pUVar8 = reference;
			}
			*(undefined8 *)((longlong)auStack_a0 + lVar7) = 0x1809ea19d;
			FUN_180377590(ppvVar9,pUVar8,uVar10);
			if (-1 < (int)(pMVar5->rgctx_data->_1_T->_1).byval_arg.bits) {
				ppvVar9 = (void **)*ppvVar9;
			}
			pMVar1 = pMVar5->rgctx_data;
			*(System_Collections_Generic_IEnumerator_float__o ***)((longlong)apvStack_78 + lVar7) = &pSStack_68;
			auStackX_20[0] = 0;
			pMVar2 = pMVar1->_2_MEC_Timing__CallContinuously_T_;
			ppMStack_58 = &method;
			puStack_50 = auStackX_20;
			pSStack_40 = onDone;
			pvStack_60 = ppvVar9;
			pSStack_48 = action;
			pIVar3 = pMVar2->invoker_method;
			pIVar4 = pMVar5->rgctx_data->_2_MEC_Timing__CallContinuously_T_->methodPointer;
			*(undefined8 *)((longlong)auStack_a0 + lVar7) = 0x1809ea216;
			method._0_4_ = timeframe;
			(*pIVar3)(pIVar4,pMVar2,this,&pvStack_60,*(void **)((longlong)apvStack_78 + lVar7));
			*(undefined8 *)((longlong)auStack_a0 + lVar7) = 0x1809ea22c;
			MVar6._id = (int32_t)MEC_Timing__RunCoroutineOnInstance(this,pSStack_68,timing);
		}
		return (MEC_CoroutineHandle_Fields)(MEC_CoroutineHandle_Fields)MVar6._id;
	}

	[IteratorStateMachine(typeof(Timing.<_CallContinuously>d__156<T>))]
	// RVA: -1 Offset: -1
	private IEnumerator<float> _CallContinuously<T>(T reference, float timeframe, float period, Action<T> action, Action<T> onDone) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x9EAB80 Offset: 0x9E9F80 VA: 0x1809EAB80
	|-Timing._CallContinuously<__Il2CppFullySharedGenericType>
	*/

	// ▼ 泛型实例: Timing._CallContinuously<__Il2CppFullySharedGenericType>   (RVA: 0x9EAB80  VA: 0x1809EAB80)
	private IEnumerator<float> _CallContinuously<T>(T reference, float timeframe, float period, Action<T> action, Action<T> onDone)
	{
		// Ghidra: System_Collections_Generic_IEnumerator_float__o * MEC_Timing___CallContinuously<__Il2CppFullySharedGenericType>(MEC_Timing_o *this, Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *reference, float timeframe, float period, System_Action_T__o *action, System_Action_T__o *onDone, MethodInfo_9EAB80 *method)
		uint32_t uVar1;
		Il2CppMethodPointer pIVar2;
		void *pvVar3;
		undefined8 uVar4;
		code *pcVar5;
		longlong lVar6;
		Il2CppClass *pIVar7;
		System_Collections_Generic_IEnumerator_float__o *pSVar8;
		MEC_Timing_o **ppMVar9;
		float *pfVar10;
		System_Action_T__o **ppSVar11;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *pUVar12;
		Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *pUStackX_10;
		undefined8 auStack_70 [5];
		undefined auStack_48 [32];

		pUStackX_10 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_c *)reference;
		if (method->rgctx_data == (MethodInfo_9EAB80_RGCTXs *)0x0) {
			auStack_70[0] = 0x1809eabcd;
			FUN_1802b2cd0(method);
		}
		uVar1 = (method->rgctx_data->_2_T->_2).actualSize;
		auStack_70[0] = 0x1809eabf8;
		lVar6 = FUN_1803442c0();
		lVar6 = -lVar6;
		pIVar7 = method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_;
		if (((pIVar7->_2).field_0x6d & 1) == 0) {
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac18;
			pIVar7 = (Il2CppClass *)FUN_1802b2c50(pIVar7);
		}
		*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac20;
		pSVar8 = (System_Collections_Generic_IEnumerator_float__o *)thunk_FUN_1802f0450(pIVar7);
		pIVar2 = method->rgctx_data->_1_MEC_Timing___CallContinuously_d__156_T___ctor->methodPointer;
		*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac36;
		(*pIVar2)(pSVar8,0);
		if (pSVar8 != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
			pvVar3 = (method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac5b;
			_guard_check_icall((MethodInfo *)((longlong)pvVar3 + 0x40));
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac67;
			ppMVar9 = (MEC_Timing_o **)thunk_FUN_1802b65f0(pSVar8,(longlong)pvVar3 + 0x40);
			*ppMVar9 = this;
			uVar4 = *(undefined8 *)((longlong)pvVar3 + 0x48);
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac79;
			FUN_1802b4800(uVar4,ppMVar9,0);
			pUVar12 = (Unity_IL2CPP_Metadata___Il2CppFullySharedGenericType_o *)&pUStackX_10;
			if ((int)(method->rgctx_data->_2_T->_1).byval_arg.bits < 0) {
				pUVar12 = reference;
			}
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eac98;
			FUN_180377590(auStack_48 + lVar6,pUVar12,uVar1);
			pvVar3 = (method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eacbb;
			FUN_1802b58f0(pSVar8,(longlong)pvVar3 + 0xa0,auStack_48 + lVar6,uVar1);
			pvVar3 = (method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eacda;
			_guard_check_icall((MethodInfo *)((longlong)pvVar3 + 0xc0));
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eace9;
			pfVar10 = (float *)thunk_FUN_1802b65f0(pSVar8,(longlong)pvVar3 + 0xc0);
			*pfVar10 = timeframe;
			uVar4 = *(undefined8 *)((longlong)pvVar3 + 200);
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eacff;
			FUN_1802b4800(uVar4,pfVar10,0);
			pvVar3 = (method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809ead1b;
			_guard_check_icall((MethodInfo *)((longlong)pvVar3 + 0x60));
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809ead27;
			pfVar10 = (float *)thunk_FUN_1802b65f0(pSVar8,(longlong)pvVar3 + 0x60);
			*pfVar10 = period;
			uVar4 = *(undefined8 *)((longlong)pvVar3 + 0x68);
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809ead3a;
			FUN_1802b4800(uVar4,pfVar10,0);
			pvVar3 = (method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809ead59;
			_guard_check_icall((MethodInfo *)((longlong)pvVar3 + 0x80));
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809ead68;
			ppSVar11 = (System_Action_T__o **)thunk_FUN_1802b65f0(pSVar8,(longlong)pvVar3 + 0x80);
			*ppSVar11 = action;
			uVar4 = *(undefined8 *)((longlong)pvVar3 + 0x88);
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809ead81;
			FUN_1802b4800(uVar4,ppSVar11,0);
			pvVar3 = (method->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eada0;
			_guard_check_icall((MethodInfo *)((longlong)pvVar3 + 0xe0));
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eadaf;
			ppSVar11 = (System_Action_T__o **)thunk_FUN_1802b65f0(pSVar8,(longlong)pvVar3 + 0xe0);
			*ppSVar11 = onDone;
			uVar4 = *(undefined8 *)((longlong)pvVar3 + 0xe8);
			*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eadc8;
			FUN_1802b4800(uVar4,ppSVar11,0);
			return pSVar8;
		}
		*(undefined8 *)((longlong)auStack_70 + lVar6) = 0x1809eadf2;
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		pSVar8 = (System_Collections_Generic_IEnumerator_float__o *)(*pcVar5)();
		return pSVar8;
	}

	[Obsolete("Unity coroutine function, use RunCoroutine instead.", True)]
	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public Coroutine StartCoroutine(IEnumerator routine)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Unity coroutine function, use RunCoroutine instead.", True)]
	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public Coroutine StartCoroutine(string methodName, object value)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Unity coroutine function, use RunCoroutine instead.", True)]
	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public Coroutine StartCoroutine(string methodName)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Unity coroutine function, use RunCoroutine instead.", True)]
	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public Coroutine StartCoroutine_Auto(IEnumerator routine)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Unity coroutine function, use KillCoroutines instead.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void StopCoroutine(string methodName)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Unity coroutine function, use KillCoroutines instead.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void StopCoroutine(IEnumerator routine)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Unity coroutine function, use KillCoroutines instead.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void StopCoroutine(Coroutine routine)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Unity coroutine function, use KillCoroutines instead.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void StopAllCoroutines()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void Destroy(Object obj)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void Destroy(Object obj, float f)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void DestroyObject(Object obj)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void DestroyObject(Object obj, float f)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void DestroyImmediate(Object obj)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void DestroyImmediate(Object obj, bool b)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void Instantiate(Object obj)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void Instantiate(Object original, Vector3 position, Quaternion rotation)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Use your own GameObject for this.", True)]
	// RVA: -1 Offset: -1
	public static void Instantiate<T>(T original) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	|-Timing.Instantiate<object>
	*/

	// ▼ 泛型实例: Timing.Instantiate<object>   (RVA: 0x37CA50  VA: 0x18037CA50)
	public static void Instantiate<T>(T original)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	[Obsolete("Just.. no.", True)]
	// RVA: -1 Offset: -1
	public static T FindObjectOfType<T>() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	|-Timing.FindObjectOfType<object>
	*/

	// ▼ 泛型实例: Timing.FindObjectOfType<object>   (RVA: 0x3882F0  VA: 0x1803882F0)
	public static T FindObjectOfType<T>()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Just.. no.", True)]
	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public static Object FindObjectOfType(Type t)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Just.. no.", True)]
	// RVA: -1 Offset: -1
	public static T[] FindObjectsOfType<T>() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	|-Timing.FindObjectsOfType<object>
	*/

	// ▼ 泛型实例: Timing.FindObjectsOfType<object>   (RVA: 0x3882F0  VA: 0x1803882F0)
	public static T[] FindObjectsOfType<T>()
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Just.. no.", True)]
	// RVA: 0x3882F0 Offset: 0x3876F0 VA: 0x1803882F0
	public static Object[] FindObjectsOfType(Type t)
	{
		// Ghidra: int32_t UpgradeInfo__GetIdx__ICF363(UpgradeInfo_o *this, MethodInfo *method)
		// 注意: 这段机器码被 396 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return 0;
	}

	[Obsolete("Just.. no.", True)]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public static void print(object message)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x390780 Offset: 0x38FB80 VA: 0x180390780
	public void .ctor()
	{
		// Ghidra: void MEC_Timing___ctor(MEC_Timing_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_TKey__TValue__o *pSVar1;
		System_Collections_Generic_HashSet_CoroutineHandle__o *__this_00;
		System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *__this_01;
		System_Collections_Generic_IEnumerator_float__array *pSVar2;
		System_Boolean_array *pSVar3;

		if (DAT_183441c01 == '\0') {
			FUN_1802b54c0(&bool___TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<CoroutineHandle,_string>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>___TypeInfo);
			DAT_183441c01 = '\x01';
		}
		this->TimeBetweenSlowUpdateCalls = 0.1428571;
		this->_expansions = 1;
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_TypeInfo);
		System_Collections_Generic_Dictionary<CoroutineHandle,_object>___ctor(pSVar1,(MethodInfo_F81380 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>__ctor__);
		this->_waitingTriggers = (System_Collections_Generic_Dictionary_CoroutineHandle__HashSet_CoroutineHandle___o *)pSVar1;
		thunk_FUN_180331db0(&this->_waitingTriggers,pSVar1);
		__this_00 = (System_Collections_Generic_HashSet_CoroutineHandle__o *)thunk_FUN_1802f0450(System_Collections_Generic_HashSet<CoroutineHandle>_TypeInfo);
		System_Collections_Generic_HashSet<CoroutineHandle>___ctor(__this_00,(MethodInfo_1282F70 *)Method_System_Collections_Generic_HashSet<CoroutineHandle>__ctor__);
		this->_allWaiting = __this_00;
		thunk_FUN_180331db0(&this->_allWaiting,__this_00);
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>_TypeInfo);
		System_Collections_Generic_Dictionary<CoroutineHandle,_object>___ctor(pSVar1,(MethodInfo_F81380 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_Timing_ProcessIndex>__ctor__);
		this->_handleToIndex = (System_Collections_Generic_Dictionary_CoroutineHandle__Timing_ProcessIndex__o *)pSVar1;
		thunk_FUN_180331db0(&this->_handleToIndex,pSVar1);
		__this_01 = (System_Collections_Generic_Dictionary_Timing_ProcessIndex__CoroutineHandle__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>_TypeInfo);
		System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>___ctor(__this_01,(MethodInfo_10884D0 *)Method_System_Collections_Generic_Dictionary<Timing_ProcessIndex,_CoroutineHandle>__ctor__);
		this->_indexToHandle = __this_01;
		thunk_FUN_180331db0(&this->_indexToHandle,__this_01);
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<CoroutineHandle,_string>_TypeInfo);
		System_Collections_Generic_Dictionary<CoroutineHandle,_object>___ctor(pSVar1,(MethodInfo_F81380 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_string>__ctor__);
		this->_processTags = (System_Collections_Generic_Dictionary_CoroutineHandle__string__o *)pSVar1;
		thunk_FUN_180331db0(&this->_processTags,pSVar1);
		pSVar1 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>_TypeInfo);
		System_Collections_Generic_Dictionary<object,_AsyncOperationHandle<object>>___ctor(pSVar1,(MethodInfo_1000EB0 *)Method_System_Collections_Generic_Dictionary<string,_HashSet<CoroutineHandle>>__ctor__);
		this->_taggedProcesses = (System_Collections_Generic_Dictionary_string__HashSet_CoroutineHandle___o *)pSVar1;
		thunk_FUN_180331db0(&this->_taggedProcesses,pSVar1);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,0x100);
		this->UpdateProcesses = pSVar2;
		thunk_FUN_180331db0(&this->UpdateProcesses,pSVar2);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,8);
		this->LateUpdateProcesses = pSVar2;
		thunk_FUN_180331db0(&this->LateUpdateProcesses,pSVar2);
		pSVar2 = (System_Collections_Generic_IEnumerator_float__array *)FUN_1802b4870(System_Collections_Generic_IEnumerator<float>___TypeInfo,0x40);
		this->SlowUpdateProcesses = pSVar2;
		thunk_FUN_180331db0(&this->SlowUpdateProcesses,pSVar2);
		pSVar3 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x100);
		this->UpdatePaused = pSVar3;
		thunk_FUN_180331db0(&this->UpdatePaused,pSVar3);
		pSVar3 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		this->LateUpdatePaused = pSVar3;
		thunk_FUN_180331db0(&this->LateUpdatePaused,pSVar3);
		pSVar3 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x40);
		this->SlowUpdatePaused = pSVar3;
		thunk_FUN_180331db0(&this->SlowUpdatePaused,pSVar3);
		pSVar3 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x100);
		this->UpdateHeld = pSVar3;
		thunk_FUN_180331db0(&this->UpdateHeld,pSVar3);
		pSVar3 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,8);
		this->LateUpdateHeld = pSVar3;
		thunk_FUN_180331db0(&this->LateUpdateHeld,pSVar3);
		pSVar3 = (System_Boolean_array *)FUN_1802b4870(bool___TypeInfo,0x40);
		this->SlowUpdateHeld = pSVar3;
		thunk_FUN_180331db0(&this->SlowUpdateHeld);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}

	// RVA: 0x390710 Offset: 0x38FB10 VA: 0x180390710
	private static void .cctor()
	{
		// Ghidra: void MEC_Timing___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		MEC_Timing_array *pMVar4;
		uint uVar5;

		if (DAT_183441c02 == '\0') {
			FUN_1802b54c0(&MEC_Timing___TypeInfo);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c02 = '\x01';
		}
		pMVar4 = (MEC_Timing_array *)FUN_1802b4870(MEC_Timing___TypeInfo,0x10);
		MEC_Timing_TypeInfo->static_fields->ActiveInstances = pMVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&MEC_Timing_TypeInfo->static_fields->ActiveInstances >> 0xc);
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
}

// Namespace: 
private struct Timing.ProcessIndex : IEquatable<Timing.ProcessIndex> // TypeDefIndex: 15162
{
	// Fields
	public Segment seg; // 0x0
	public int i; // 0x4

	// Methods

	// RVA: 0x382920 Offset: 0x381D20 VA: 0x180382920 Slot: 4
	public bool Equals(Timing.ProcessIndex other)
	{
		// Ghidra: bool Unity_Mathematics_int2__Equals__ICF3(Unity_Mathematics_int2_o this, Unity_Mathematics_int2_o rhs, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (*(int *)this.fields != rhs.x) {
			return false;
		}
		return *(int *)((longlong)this.fields + 4) == rhs.y;
	}

	// RVA: 0x382940 Offset: 0x381D40 VA: 0x180382940 Slot: 0
	public override bool Equals(object other)
	{
		// Ghidra: bool MEC_Timing_ProcessIndex__Equals(MEC_Timing_ProcessIndex_o this, Il2CppObject *other, MethodInfo *method)
		code *pcVar1;
		undefined uVar2;
		Il2CppObject *pIVar3;
		undefined8 *puVar4;

		if (DAT_183441c03 == '\0') {
			FUN_1802b54c0(&MEC_Timing_ProcessIndex_TypeInfo);
			DAT_183441c03 = '\x01';
		}
		if (other != (Il2CppObject *)0x0) {
			pIVar3 = (Il2CppObject *)0x0;
			if (other->klass == (Il2CppClass *)MEC_Timing_ProcessIndex_TypeInfo) {
				pIVar3 = other;
			}
			if (pIVar3 != (Il2CppObject *)0x0) {
				if ((other->klass->_1).element_class != (MEC_Timing_ProcessIndex_TypeInfo->_1).element_class) {
					FUN_1802b4830(other);
					pcVar1 = (code *)swi(3);
					uVar2 = (*pcVar1)();
					return (bool)uVar2;
				}
				puVar4 = (undefined8 *)il2cpp_object_unbox();
				if (*(int *)this.fields == (int)*puVar4) {
					return *(int *)((longlong)this.fields + 4) == (int)((ulonglong)*puVar4 >> 0x20);
				}
			}
		}
		return false;
	}

	// RVA: 0x3829E0 Offset: 0x381DE0 VA: 0x1803829E0
	public static bool op_Equality(Timing.ProcessIndex a, Timing.ProcessIndex b)
	{
		// Ghidra: bool System_Drawing_Size__op_Equality__ICF3(System_Drawing_Size_o sz1, System_Drawing_Size_o sz2, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		if (sz1.width != sz2.width) {
			return false;
		}
		return sz1.height == sz2.height;
	}

	// RVA: 0x382A00 Offset: 0x381E00 VA: 0x180382A00
	public static bool op_Inequality(Timing.ProcessIndex a, Timing.ProcessIndex b)
	{
		// Ghidra: bool MEC_Timing_ProcessIndex__op_Inequality(MEC_Timing_ProcessIndex_o a, MEC_Timing_ProcessIndex_o b, MethodInfo *method)
		if (a.seg != b.seg) {
			return true;
		}
		return a.i != b.i;
	}

	// RVA: 0x3829D0 Offset: 0x381DD0 VA: 0x1803829D0 Slot: 2
	public override int GetHashCode()
	{
		// Ghidra: int32_t MEC_Timing_ProcessIndex__GetHashCode(MEC_Timing_ProcessIndex_o this, MethodInfo *method)
		return (*(int *)this.fields + -2) * 0x2aaaaaaa + *(int *)((longlong)this.fields + 4);
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class Timing.<_CallContinuously>d__147 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15163
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Timing <>4__this; // 0x18
	public float period; // 0x20
	public Action action; // 0x28
	public float timeframe; // 0x30
	public Action onDone; // 0x38
	private double <startTime>5__2; // 0x40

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

	// RVA: 0x391980 Offset: 0x390D80 VA: 0x180391980 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_CallContinuously>d__147__MoveNext(MEC_Timing___CallContinuously_d__147_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		MEC_Timing_o *pMVar3;
		System_Action_o *pSVar4;
		code *pcVar5;
		undefined uVar6;
		float fVar7;

		iVar2 = this->__1__state;
		pMVar3 = this->__4__this;
		if (iVar2 == 0) {
			this->__1__state = -1;
			if (pMVar3 == (MEC_Timing_o *)0x0) {
	LAB_180391a5d:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				uVar6 = (*pcVar5)();
				return (bool)uVar6;
			}
			this->_startTime_5__2 = (double)pMVar3->localTime;
		}
		else {
			if (iVar2 != 1) {
				return false;
			}
			this->__1__state = -1;
			pSVar4 = this->action;
			if ((pSVar4 == (System_Action_o *)0x0) || ((*(code *)pSVar4->super.super.invoke_impl)(pSVar4->super.super.method_code,pSVar4->super.super.method),pMVar3 == (MEC_Timing_o *)0x0)) goto LAB_180391a5d;
		}
		if ((double)this->timeframe + this->_startTime_5__2 < (double)pMVar3->localTime) {
			if (this->onDone != (System_Action_o *)0x0) {
				pSVar4 = this->onDone;
				(*(code *)pSVar4->super.super.invoke_impl)(pSVar4->super.super.method_code,pSVar4->super.super.method);
			}
			return false;
		}
		fVar7 = this->period;
		if (0x7f800000 < ((uint)fVar7 & 0x7fffffff)) {
			fVar7 = 0.0;
		}
		fVar1 = pMVar3->localTime;
		this->__1__state = 1;
		this->__2__current = fVar7 + fVar1;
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
	// RVA: 0x391A70 Offset: 0x390E70 VA: 0x180391A70 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MEC_Timing_<_CallContinuously>d__147__System_Collections_IEnumerator_Reset(MEC_Timing___CallContinuously_d__147_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MEC_Timing_<_CallContinuously>d__147_System_Collections_IEnumerator_Reset__);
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
private sealed class Timing.<_CallContinuously>d__156<T> : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15164
{
	// Fields
	private int <>1__state; // 0x0
	private float <>2__current; // 0x0
	public Timing <>4__this; // 0x0
	public float period; // 0x0
	public Action<T> action; // 0x0
	public T reference; // 0x0
	public float timeframe; // 0x0
	public Action<T> onDone; // 0x0
	private double <startTime>5__2; // 0x0

	// Properties
	private float System.Collections.Generic.IEnumerator<System.Single>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: -1 Offset: -1
	public void .ctor(int <>1__state) { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA94990 Offset: 0xA93D90 VA: 0x180A94990
	|-Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>..ctor
	*/

	// ▼ 泛型实例: Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>..ctor   (RVA: 0xA94990  VA: 0x180A94990)
	public void .ctor(int <>1__state)
	{
		// Ghidra: void TMPro_TweenRunner_<Start>d__2<__Il2CppFullySharedGenericStructType>___ctor__ICF7(TMPro_TweenRunner__Start_d__2_T__o *this, int32_t __1__state, MethodInfo_A94990 *method)
		// 注意: 这段机器码被 7 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		MethodInfo *method_00;
		int32_t *piVar4;
		uint uVar5;

		Mathk__Log__ICF1633((Il2CppObject *)this);
		method_00 = (MethodInfo *)(method->klass->rgctx_data->_0_System_Collections_Concurrent_ConcurrentDictionary__GetEnumerator_d__35_TKey__TValue_->_1).fields;
		_guard_check_icall(method_00);
		piVar4 = (int32_t *)thunk_FUN_1802b65f0(this,method_00);
		*piVar4 = __1__state;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)piVar4 >> 0xc);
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

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 5
	private void System.IDisposable.Dispose() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	|-Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.IDisposable.Dispose
	*/

	// ▼ 泛型实例: Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.IDisposable.Dispose   (RVA: 0x37CA50  VA: 0x18037CA50)
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: -1 Offset: -1 Slot: 6
	private bool MoveNext() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAACD10 Offset: 0xAAC110 VA: 0x180AACD10
	|-Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.MoveNext
	*/

	// ▼ 泛型实例: Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.MoveNext   (RVA: 0xAACD10  VA: 0x180AACD10)
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_CallContinuously>d__156<__Il2CppFullySharedGenericType>__MoveNext(MEC_Timing___CallContinuously_d__156_T__o *this, MethodInfo_AACD10 *method)
		double dVar1;
		uint32_t uVar2;
		int iVar3;
		void *pvVar4;
		MEC_Timing_o *__this_00;
		MethodInfo *pMVar5;
		Il2CppMethodPointer pIVar6;
		void *pvVar7;
		MEC_Timing___CallContinuously_d__156_T__c *pMVar8;
		InvokerMethod pIVar9;
		code *pcVar10;
		undefined uVar11;
		longlong lVar12;
		int *piVar13;
		MEC_Timing_o **ppMVar14;
		undefined4 *puVar15;
		double *pdVar16;
		float *pfVar17;
		longlong *plVar18;
		void **ppvVar19;
		undefined8 uVar20;
		MethodInfo_AACD10 *pMVar21;
		longlong **pplVar22;
		float fVar23;
		longlong **pplStackX_10;
		undefined8 auStack_80 [5];
		longlong *aplStack_58 [6];

		uVar2 = (method->klass->rgctx_data->_2_T->_2).actualSize;
		auStack_80[0] = 0x180aacd6b;
		pMVar21 = method;
		lVar12 = FUN_1803442c0();
		lVar12 = -lVar12;
		pplVar22 = (longlong **)((longlong)aplStack_58 + lVar12 + 0x10);
		pvVar4 = (pMVar21->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacd90;
		piVar13 = (int *)thunk_FUN_1802b65f0(this,pvVar4);
		iVar3 = *piVar13;
		pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacdb3;
		ppMVar14 = (MEC_Timing_o **)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0x40);
		__this_00 = *ppMVar14;
		if (iVar3 == 0) {
			pMVar5 = (MethodInfo *)(method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacde0;
			_guard_check_icall(pMVar5);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacdeb;
			puVar15 = (undefined4 *)thunk_FUN_1802b65f0(this,pMVar5);
			*puVar15 = 0xffffffff;
			pIVar6 = pMVar5->virtualMethodPointer;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aace00;
			FUN_1802b4800(pIVar6,puVar15);
			if (__this_00 == (MEC_Timing_o *)0x0) goto LAB_180aad15b;
			fVar23 = __this_00->localTime;
			pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aace35;
			_guard_check_icall((MethodInfo *)((longlong)pvVar4 + 0x100));
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aace44;
			pdVar16 = (double *)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0x100);
			*pdVar16 = (double)fVar23;
			uVar20 = *(undefined8 *)((longlong)pvVar4 + 0x108);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aace5d;
			FUN_1802b4800(uVar20,pdVar16);
		}
		else {
			if (iVar3 != 1) {
				return false;
			}
			pMVar5 = (MethodInfo *)(method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aace8d;
			_guard_check_icall(pMVar5);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aace98;
			puVar15 = (undefined4 *)thunk_FUN_1802b65f0(this,pMVar5);
			*puVar15 = 0xffffffff;
			pIVar6 = pMVar5->virtualMethodPointer;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacead;
			FUN_1802b4800(pIVar6,puVar15,0);
			pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacece;
			ppvVar19 = (void **)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0x80);
			pvVar4 = *ppvVar19;
			pvVar7 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacef5;
			uVar20 = thunk_FUN_1802b65f0(this,(longlong)pvVar7 + 0xa0);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacf03;
			FUN_180377590(pplVar22,uVar20,uVar2);
			if (pvVar4 == (void *)0x0) goto LAB_180aad15b;
			pplStackX_10 = pplVar22;
			if (-1 < (int)(method->klass->rgctx_data->_2_T->_1).byval_arg.bits) {
				pplStackX_10 = (longlong **)*pplVar22;
			}
			pMVar8 = method->klass;
			*(longlong ***)((longlong)aplStack_58 + lVar12) = pplStackX_10;
			pMVar5 = pMVar8->rgctx_data->_3_System_Action_T__Invoke;
			pIVar9 = pMVar5->invoker_method;
			pIVar6 = pMVar5->methodPointer;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacf53;
			(*pIVar9)(pIVar6,pMVar5,pvVar4,&pplStackX_10,*(void **)((longlong)aplStack_58 + lVar12));
			if (__this_00 == (MEC_Timing_o *)0x0) goto LAB_180aad15b;
		}
		fVar23 = __this_00->localTime;
		pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacf86;
		pdVar16 = (double *)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0x100);
		dVar1 = *pdVar16;
		pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
		*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacfae;
		pfVar17 = (float *)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0xc0);
		pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
		if ((double)fVar23 <= (double)*pfVar17 + dVar1) {
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacfe7;
			pfVar17 = (float *)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0x60);
			fVar23 = *pfVar17;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aacff6;
			fVar23 = MEC_Timing__WaitForSecondsOnInstance(__this_00,fVar23);
			pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad01c;
			_guard_check_icall((MethodInfo *)((longlong)pvVar4 + 0x20));
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad028;
			pfVar17 = (float *)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0x20);
			*pfVar17 = fVar23;
			uVar20 = *(undefined8 *)((longlong)pvVar4 + 0x28);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad03b;
			FUN_1802b4800(uVar20,pfVar17,0);
			pMVar5 = (MethodInfo *)(method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad05d;
			_guard_check_icall(pMVar5);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad068;
			puVar15 = (undefined4 *)thunk_FUN_1802b65f0(this,pMVar5);
			*puVar15 = 1;
			pIVar6 = pMVar5->virtualMethodPointer;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad07d;
			FUN_1802b4800(pIVar6,puVar15,0);
			return true;
		}
		*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad090;
		plVar18 = (longlong *)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0xe0);
		if (*plVar18 != 0) {
			pvVar4 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad0be;
			ppvVar19 = (void **)thunk_FUN_1802b65f0(this,(longlong)pvVar4 + 0xe0);
			pvVar4 = *ppvVar19;
			pvVar7 = (method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad0e5;
			uVar20 = thunk_FUN_1802b65f0(this,(longlong)pvVar7 + 0xa0);
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad0f3;
			FUN_180377590(pplVar22,uVar20,uVar2);
			if (pvVar4 == (void *)0x0) {
	LAB_180aad15b:
				*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad160;
				FUN_1802b5710();
				pcVar10 = (code *)swi(3);
				uVar11 = (*pcVar10)();
				return (bool)uVar11;
			}
			if (-1 < (int)(method->klass->rgctx_data->_2_T->_1).byval_arg.bits) {
				pplVar22 = (longlong **)*pplVar22;
			}
			pMVar8 = method->klass;
			*(longlong ***)((longlong)aplStack_58 + lVar12) = pplVar22;
			pMVar5 = pMVar8->rgctx_data->_3_System_Action_T__Invoke;
			pIVar9 = pMVar5->invoker_method;
			pIVar6 = pMVar5->methodPointer;
			*(undefined8 *)((longlong)auStack_80 + lVar12) = 0x180aad13c;
			pplStackX_10 = pplVar22;
			(*pIVar9)(pIVar6,pMVar5,pvVar4,&pplStackX_10,*(void **)((longlong)aplStack_58 + lVar12));
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 4
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAAD170 Offset: 0xAAC570 VA: 0x180AAD170
	|-Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.Collections.Generic.IEnumerator<System.Single>.get_Current
	*/

	// ▼ 泛型实例: Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.Collections.Generic.IEnumerator<System.Single>.get_Current   (RVA: 0xAAD170  VA: 0x180AAD170)
	private float System.Collections.Generic.IEnumerator<System.Single>.get_Current()
	{
		// Ghidra: float MEC_Timing_<_CallContinuously>d__156<__Il2CppFullySharedGenericType>__System_Collections_Generic_IEnumerator<System_Single>_get_Current(MEC_Timing___CallContinuously_d__156_T__o *this, MethodInfo_AAD170 *method)
		float *pfVar1;

		pfVar1 = (float *)thunk_FUN_1802b65f0(this,(longlong)(method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields + 0x20);
		return *pfVar1;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 8
	private void System.Collections.IEnumerator.Reset() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xA6EB50 Offset: 0xA6DF50 VA: 0x180A6EB50
	|-Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.Collections.IEnumerator.Reset
	*/

	// ▼ 泛型实例: Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.Collections.IEnumerator.Reset   (RVA: 0xA6EB50  VA: 0x180A6EB50)
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: int32_t * System_ByReference<int>__get_Value__ICF68(System_ByReference_T__o this, MethodInfo_A6EB50 *method)
		// 注意: 这段机器码被 141 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;
		int32_t *piVar3;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		FUN_1802b56d0(__this_00,method);
		pcVar1 = (code *)swi(3);
		piVar3 = (int32_t *)(*pcVar1)();
		return piVar3;
	}

	[DebuggerHidden]
	// RVA: -1 Offset: -1 Slot: 7
	private object System.Collections.IEnumerator.get_Current() { }  // 泛型定义本身没有机器码，下面依次是各个泛型实例的反编译
	/* GenericInstMethod :
	|
	|-RVA: 0xAAD1A0 Offset: 0xAAC5A0 VA: 0x180AAD1A0
	|-Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.Collections.IEnumerator.get_Current
	*/

	// ▼ 泛型实例: Timing.<_CallContinuously>d__156<__Il2CppFullySharedGenericType>.System.Collections.IEnumerator.get_Current   (RVA: 0xAAD1A0  VA: 0x180AAD1A0)
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * MEC_Timing_<_CallContinuously>d__156<__Il2CppFullySharedGenericType>__System_Collections_IEnumerator_get_Current(MEC_Timing___CallContinuously_d__156_T__o *this, MethodInfo_AAD1A0 *method)
		undefined4 *puVar1;
		Il2CppObject *pIVar2;
		undefined4 auStackX_10 [6];

		puVar1 = (undefined4 *)thunk_FUN_1802b65f0(this,(longlong)(method->klass->rgctx_data->_0_MEC_Timing___CallContinuously_d__156_T_->_1).fields + 0x20);
		auStackX_10[0] = *puVar1;
		pIVar2 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580f8,auStackX_10);
		return pIVar2;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class Timing.<_DelayedCall>d__138 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15165
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Timing <>4__this; // 0x18
	public float delay; // 0x20
	public GameObject cancelWith; // 0x28
	public Action action; // 0x30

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

	// RVA: 0x391AB0 Offset: 0x390EB0 VA: 0x180391AB0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_DelayedCall>d__138__MoveNext(MEC_Timing___DelayedCall_d__138_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		MEC_Timing_o *pMVar3;
		UnityEngine_Object_o *x;
		System_Action_o *pSVar4;
		code *pcVar5;
		bool bVar6;
		undefined uVar7;
		float fVar8;

		if (DAT_183441c04 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183441c04 = '\x01';
		}
		iVar2 = this->__1__state;
		if (iVar2 != 0) {
			if (iVar2 == 1) {
				this->__1__state = -1;
				if (this->cancelWith != (UnityEngine_GameObject_o *)0x0) {
					x = (UnityEngine_Object_o *)this->cancelWith;
					bVar6 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
					if (!bVar6) {
						return false;
					}
				}
				pSVar4 = this->action;
				if (pSVar4 == (System_Action_o *)0x0) goto LAB_180391b86;
				(*(code *)pSVar4->super.super.invoke_impl)(pSVar4->super.super.method_code,pSVar4->super.super.method);
			}
			return false;
		}
		pMVar3 = this->__4__this;
		this->__1__state = -1;
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			fVar8 = this->delay;
			if (0x7f800000 < ((uint)fVar8 & 0x7fffffff)) {
				fVar8 = 0.0;
			}
			fVar1 = pMVar3->localTime;
			this->__1__state = 1;
			this->__2__current = fVar8 + fVar1;
			return true;
		}
	LAB_180391b86:
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar7 = (*pcVar5)();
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
	// RVA: 0x391B90 Offset: 0x390F90 VA: 0x180391B90 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MEC_Timing_<_DelayedCall>d__138__System_Collections_IEnumerator_Reset(MEC_Timing___DelayedCall_d__138_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MEC_Timing_<_DelayedCall>d__138_System_Collections_IEnumerator_Reset__);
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
private sealed class Timing.<_InjectDelay>d__115 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15166
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Timing <>4__this; // 0x18
	public float delayTime; // 0x20
	public IEnumerator<float> proc; // 0x28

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

	// RVA: 0x391BD0 Offset: 0x390FD0 VA: 0x180391BD0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_InjectDelay>d__115__MoveNext(MEC_Timing___InjectDelay_d__115_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		MEC_Timing_o *pMVar3;
		Il2CppObject *pIVar4;
		code *pcVar5;
		undefined uVar6;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar7;
		float fVar8;

		if (DAT_183441c05 == '\0') {
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Timing_ReturnTmpRefForRepFunc__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c05 = '\x01';
		}
		iVar2 = this->__1__state;
		pMVar3 = this->__4__this;
		if (iVar2 != 0) {
			if (iVar2 != 1) {
				if (iVar2 == 2) {
					this->__1__state = -1;
				}
				return false;
			}
			this->__1__state = -1;
			pIVar4 = (Il2CppObject *)this->proc;
			MEC_Timing_TypeInfo->static_fields->_tmpRef = pIVar4;
			thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_tmpRef,pIVar4);
			pSVar7 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			System_Func<object,_CoroutineHandle,_object>___ctor();
			MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar7;
			thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar7);
			this->__2__current = NAN;
			this->__1__state = 2;
			return true;
		}
		this->__1__state = -1;
		if (pMVar3 != (MEC_Timing_o *)0x0) {
			fVar8 = this->delayTime;
			if (0x7f800000 < ((uint)fVar8 & 0x7fffffff)) {
				fVar8 = 0.0;
			}
			fVar1 = pMVar3->localTime;
			this->__1__state = 1;
			this->__2__current = fVar8 + fVar1;
			return true;
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		uVar6 = (*pcVar5)();
		return (bool)uVar6;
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
	// RVA: 0x391D30 Offset: 0x391130 VA: 0x180391D30 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MEC_Timing_<_InjectDelay>d__115__System_Collections_IEnumerator_Reset(MEC_Timing___InjectDelay_d__115_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MEC_Timing_<_InjectDelay>d__115_System_Collections_IEnumerator_Reset__);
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
private sealed class Timing.<_StartWhenDone>d__123 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15167
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public Timing <>4__this; // 0x18
	public CoroutineHandle handle; // 0x20
	public IEnumerator<float> proc; // 0x28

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
	// RVA: 0x391FC0 Offset: 0x3913C0 VA: 0x180391FC0 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void MEC_Timing_<_StartWhenDone>d__123__System_IDisposable_Dispose(MEC_Timing___StartWhenDone_d__123_o *this, MethodInfo *method)
		int iVar1;
		MEC_Timing_o *__this_00;
		code *pcVar2;

		iVar1 = this->__1__state;
		if ((iVar1 == -3) || (iVar1 - 1U < 2)) {
			this->__1__state = -1;
			__this_00 = this->__4__this;
			if (__this_00 == (MEC_Timing_o *)0x0) {
				FUN_1802b5710();
				FUN_1802b1490();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			MEC_Timing__CloseWaitingProcess(__this_00,(MEC_CoroutineHandle_o)this->handle._id);
		}
		return;
	}

	// RVA: 0x391D70 Offset: 0x391170 VA: 0x180391D70 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_StartWhenDone>d__123__MoveNext(MEC_Timing___StartWhenDone_d__123_o *this, MethodInfo *method)
		float *pfVar1;
		int iVar2;
		MEC_Timing_o *pMVar3;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;
		MEC_Timing_o *__this_01;
		code *pcVar4;
		bool bVar5;
		char cVar6;
		undefined uVar7;
		float fVar8;
		MEC_Timing___StartWhenDone_d__123_o *apMStackX_8 [2];
		undefined uStackX_18;
		MEC_Timing___StartWhenDone_d__123_o **appMStack_18 [2];

		apMStackX_8[0] = this;
		if (DAT_183441c06 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
			FUN_1802b54c0(&System_Collections_Generic_IEnumerator<float>_TypeInfo);
			FUN_1802b54c0(&System_Collections_IEnumerator_TypeInfo);
			DAT_183441c06 = '\x01';
		}
		uStackX_18 = 0;
		appMStack_18[0] = apMStackX_8;
		pMVar3 = (apMStackX_8[0]->fields).__4__this;
		iVar2 = (apMStackX_8[0]->fields).__1__state;
		if (iVar2 == 0) {
			(apMStackX_8[0]->fields).__1__state = -1;
			if (pMVar3 == (MEC_Timing_o *)0x0) goto LAB_180391f66;
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)pMVar3->_waitingTriggers;
			if (__this_00 != (System_Collections_Generic_Dictionary_TKey__TValue__o *)0x0) {
				bVar5 = System_Collections_Generic_Dictionary<CoroutineHandle,_object>__ContainsKey(__this_00,(MEC_CoroutineHandle_o)(apMStackX_8[0]->fields).handle._id,(MethodInfo_F71140 *)Method_System_Collections_Generic_Dictionary<CoroutineHandle,_HashSet<CoroutineHandle>>_ContainsKey__);
				if (!bVar5) {
					return false;
				}
				(apMStackX_8[0]->fields).__1__state = -3;
				if ((apMStackX_8[0]->fields).proc != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
					fVar8 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
					pfVar1 = &pMVar3->localTime;
					if (fVar8 < *pfVar1 || fVar8 == *pfVar1) goto LAB_180391e66;
					if ((apMStackX_8[0]->fields).proc != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						fVar8 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						(apMStackX_8[0]->fields).__2__current = fVar8;
						(apMStackX_8[0]->fields).__1__state = 1;
						return true;
					}
					goto LAB_180391f57;
				}
				goto LAB_180391f5c;
			}
		}
		else {
			if ((iVar2 != 1) && (iVar2 != 2)) {
				return false;
			}
			(apMStackX_8[0]->fields).__1__state = -3;
	LAB_180391e66:
			if ((apMStackX_8[0]->fields).proc != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
				cVar6 = FUN_180001de0(0,System_Collections_IEnumerator_TypeInfo);
				if (cVar6 == '\0') {
					(apMStackX_8[0]->fields).__1__state = -1;
					__this_01 = (apMStackX_8[0]->fields).__4__this;
					if (__this_01 != (MEC_Timing_o *)0x0) {
						MEC_Timing__CloseWaitingProcess(__this_01,(MEC_CoroutineHandle_o)(apMStackX_8[0]->fields).handle._id);
						return false;
					}
				}
				else {
					if ((apMStackX_8[0]->fields).proc != (System_Collections_Generic_IEnumerator_float__o *)0x0) {
						fVar8 = (float)FUN_1800022e0(0,System_Collections_Generic_IEnumerator<float>_TypeInfo);
						(apMStackX_8[0]->fields).__2__current = fVar8;
						(apMStackX_8[0]->fields).__1__state = 2;
						return true;
					}
					FUN_1802b5710();
				}
				FUN_1802b5710();
			}
			FUN_1802b5710();
	LAB_180391f57:
			FUN_1802b5710();
	LAB_180391f5c:
			FUN_1802b5710();
		}
		FUN_1802b5710();
	LAB_180391f66:
		FUN_1802b5710();
		FUN_180380a20(appMStack_18);
		FUN_1802b1490(pMVar3);
		pcVar4 = (code *)swi(3);
		uVar7 = (*pcVar4)();
		return (bool)uVar7;
	}

	// RVA: 0x392040 Offset: 0x391440 VA: 0x180392040
	private void <>m__Finally1()
	{
		// Ghidra: void MEC_Timing_<_StartWhenDone>d__123__<>m__Finally1(MEC_Timing___StartWhenDone_d__123_o *this, MethodInfo *method)
		MEC_Timing_o *__this_00;
		code *pcVar1;

		__this_00 = this->__4__this;
		this->__1__state = -1;
		if (__this_00 != (MEC_Timing_o *)0x0) {
			MEC_Timing__CloseWaitingProcess(__this_00,(MEC_CoroutineHandle_o)this->handle._id);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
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
	// RVA: 0x391F80 Offset: 0x391380 VA: 0x180391F80 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MEC_Timing_<_StartWhenDone>d__123__System_Collections_IEnumerator_Reset(MEC_Timing___StartWhenDone_d__123_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MEC_Timing_<_StartWhenDone>d__123_System_Collections_IEnumerator_Reset__);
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
private sealed class Timing.<_StartWhenDone>d__129 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15168
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public AsyncOperation operation; // 0x18
	public IEnumerator<float> pausedProc; // 0x20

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

	// RVA: 0x392070 Offset: 0x391470 VA: 0x180392070 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_StartWhenDone>d__129__MoveNext(MEC_Timing___StartWhenDone_d__129_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_AsyncOperation_o *__this_00;
		Il2CppObject *pIVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar6;

		if (DAT_183441c07 == '\0') {
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Timing_ReturnTmpRefForRepFunc__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c07 = '\x01';
		}
		iVar1 = this->__1__state;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			if (iVar1 == 2) {
				this->__1__state = -1;
			}
			return false;
		}
		__this_00 = this->operation;
		this->__1__state = -1;
		if (__this_00 == (UnityEngine_AsyncOperation_o *)0x0) {
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			uVar5 = (*pcVar3)();
			return (bool)uVar5;
		}
		bVar4 = UnityEngine_AsyncOperation__get_isDone(__this_00);
		if (!bVar4) {
			this->__2__current = -INFINITY;
			this->__1__state = 1;
			return true;
		}
		pIVar2 = (Il2CppObject *)this->pausedProc;
		MEC_Timing_TypeInfo->static_fields->_tmpRef = pIVar2;
		thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_tmpRef,pIVar2);
		pSVar6 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
		System_Func<object,_CoroutineHandle,_object>___ctor();
		MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar6;
		thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar6);
		this->__2__current = NAN;
		this->__1__state = 2;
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
	// RVA: 0x3921C0 Offset: 0x3915C0 VA: 0x1803921C0 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MEC_Timing_<_StartWhenDone>d__129__System_Collections_IEnumerator_Reset(MEC_Timing___StartWhenDone_d__129_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MEC_Timing_<_StartWhenDone>d__129_System_Collections_IEnumerator_Reset__);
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
private sealed class Timing.<_StartWhenDone>d__131 : IEnumerator<float>, IEnumerator, IDisposable // TypeDefIndex: 15169
{
	// Fields
	private int <>1__state; // 0x10
	private float <>2__current; // 0x14
	public CustomYieldInstruction operation; // 0x18
	public IEnumerator<float> pausedProc; // 0x20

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

	// RVA: 0x392200 Offset: 0x391600 VA: 0x180392200 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool MEC_Timing_<_StartWhenDone>d__131__MoveNext(MEC_Timing___StartWhenDone_d__131_o *this, MethodInfo *method)
		int iVar1;
		UnityEngine_CustomYieldInstruction_o *pUVar2;
		Il2CppObject *pIVar3;
		code *pcVar4;
		char cVar5;
		undefined uVar6;
		System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *pSVar7;

		if (DAT_183441c08 == '\0') {
			FUN_1802b54c0(&System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
			FUN_1802b54c0(&Method_MEC_Timing_ReturnTmpRefForRepFunc__);
			FUN_1802b54c0(&MEC_Timing_TypeInfo);
			DAT_183441c08 = '\x01';
		}
		iVar1 = this->__1__state;
		if ((iVar1 != 0) && (iVar1 != 1)) {
			if (iVar1 == 2) {
				this->__1__state = -1;
			}
			return false;
		}
		pUVar2 = this->operation;
		this->__1__state = -1;
		if (pUVar2 == (UnityEngine_CustomYieldInstruction_o *)0x0) {
			FUN_1802b5710();
			pcVar4 = (code *)swi(3);
			uVar6 = (*pcVar4)();
			return (bool)uVar6;
		}
		cVar5 = pUVar2->unknown() /*virtual slot 7*/;
		if (cVar5 != '\0') {
			this->__2__current = -INFINITY;
			this->__1__state = 1;
			return true;
		}
		pIVar3 = (Il2CppObject *)this->pausedProc;
		MEC_Timing_TypeInfo->static_fields->_tmpRef = pIVar3;
		thunk_FUN_180331db0(&MEC_Timing_TypeInfo->static_fields->_tmpRef,pIVar3);
		pSVar7 = (System_Func_IEnumerator_float___CoroutineHandle__IEnumerator_float___o *)thunk_FUN_1802f0450(System_Func<IEnumerator<float>,_CoroutineHandle,_IEnumerator<float>>_TypeInfo);
		System_Func<object,_CoroutineHandle,_object>___ctor();
		MEC_Timing_TypeInfo->static_fields->ReplacementFunction = pSVar7;
		thunk_FUN_180331db0(MEC_Timing_TypeInfo->static_fields,pSVar7);
		this->__2__current = NAN;
		this->__1__state = 2;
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
	// RVA: 0x392360 Offset: 0x391760 VA: 0x180392360 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void MEC_Timing_<_StartWhenDone>d__131__System_Collections_IEnumerator_Reset(MEC_Timing___StartWhenDone_d__131_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_MEC_Timing_<_StartWhenDone>d__131_System_Collections_IEnumerator_Reset__);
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
