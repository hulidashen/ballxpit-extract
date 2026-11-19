// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: SteamManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[DisallowMultipleComponent]
public class SteamManager : MonoBehaviour // TypeDefIndex: 947
{
	// Fields
	protected static bool s_EverInitialized; // 0x0
	public static Action OnInitialize; // 0x8
	protected static SteamManager s_instance; // 0x10
	protected bool m_bInitialized; // 0x20
	protected SteamAPIWarningMessageHook_t m_SteamAPIWarningMessageHook; // 0x28

	// Properties
	protected static SteamManager Instance { get; }
	public static bool Initialized { get; }

	// Methods

	// RVA: 0x4E2200 Offset: 0x4E1600 VA: 0x1804E2200
	protected static SteamManager get_Instance()
	{
		// Ghidra: SteamManager_o * SteamManager__get_Instance(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *this;
		SteamManager_o *pSVar3;

		if (DAT_1834424e3 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SteamManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12489/*"SteamManager"*/);
			DAT_1834424e3 = '\x01';
		}
		pSVar3 = SteamManager_TypeInfo->static_fields->s_instance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			return SteamManager_TypeInfo->static_fields->s_instance;
		}
		this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
		UnityEngine_GameObject___ctor(this,"SteamManager");
		if (this != (UnityEngine_GameObject_o *)0x0) {
			pSVar3 = (SteamManager_o *)UnityEngine_GameObject__AddComponent<object> (this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
			return pSVar3;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pSVar3 = (SteamManager_o *)(*pcVar1)();
		return pSVar3;
	}

	// RVA: 0x4E2110 Offset: 0x4E1510 VA: 0x1804E2110
	public static bool get_Initialized()
	{
		// Ghidra: bool SteamManager__get_Initialized(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		UnityEngine_GameObject_o *this;
		SteamManager_o *pSVar4;

		if (DAT_1834424e3 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SteamManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12489/*"SteamManager"*/);
			DAT_1834424e3 = '\x01';
		}
		pSVar4 = SteamManager_TypeInfo->static_fields->s_instance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pSVar4,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			this = (UnityEngine_GameObject_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor(this,"SteamManager");
			if (this == (UnityEngine_GameObject_o *)0x0) goto LAB_1804e21f2;
			pSVar4 = (SteamManager_o *)UnityEngine_GameObject__AddComponent<object> (this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<SteamManager>__);
		}
		else {
			pSVar4 = SteamManager_TypeInfo->static_fields->s_instance;
		}
		if (pSVar4 != (SteamManager_o *)0x0) {
			return pSVar4->m_bInitialized;
		}
	LAB_1804e21f2:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		uVar3 = (*pcVar1)();
		return (bool)uVar3;
	}

	[MonoPInvokeCallback(typeof(SteamAPIWarningMessageHook_t))]
	// RVA: 0x4E20B0 Offset: 0x4E14B0 VA: 0x1804E20B0
	protected static void SteamAPIDebugTextHook(int nSeverity, StringBuilder pchDebugText)
	{
		// Ghidra: void SteamManager__SteamAPIDebugTextHook(int32_t nSeverity, System_Text_StringBuilder_o *pchDebugText, MethodInfo *method)
		if (DAT_1834424e4 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			DAT_1834424e4 = '\x01';
		}
		UnityEngine_Debug__LogWarning((Il2CppObject *)pchDebugText);
		return;
	}

	[RuntimeInitializeOnLoadMethod(4)]
	// RVA: 0x4E1E70 Offset: 0x4E1270 VA: 0x1804E1E70
	private static void InitOnPlayMode()
	{
		// Ghidra: void SteamManager__InitOnPlayMode(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834424e5 == '\0') {
			FUN_1802b54c0(&SteamManager_TypeInfo);
			DAT_1834424e5 = '\x01';
		}
		SteamManager_TypeInfo->static_fields->s_EverInitialized = false;
		SteamManager_TypeInfo->static_fields->s_instance = (SteamManager_o *)0x0;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&SteamManager_TypeInfo->static_fields->s_instance >> 0xc);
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

	// RVA: 0x4E1AE0 Offset: 0x4E0EE0 VA: 0x1804E1AE0 Slot: 4
	protected virtual void Awake()
	{
		// Ghidra: void SteamManager__Awake(SteamManager_o *this, MethodInfo *method)
		SteamManager_o *x;
		System_Action_o *pSVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *pUVar4;
		undefined8 uVar5;
		System_Exception_o *__this_00;
		System_String_o *message;
		MethodInfo *method_00;

		if (DAT_1834424e6 == '\0') {
			FUN_1802b54c0(&Steamworks_AppId_t_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SteamManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_12114/*"[Steamworks.NET] Packsize Test returned false, the wrong version of Steamworks.NET is being run in this platform."*/);
			FUN_1802b54c0(&StringLiteral_12100/*"[Steamworks.NET] DllCheck Test returned false, One or more of the Steamworks binaries seems to be the wrong version."*/);
			FUN_1802b54c0(&StringLiteral_12121/*"[Steamworks.NET] SteamAPI_Init() failed. Refer to Valve's documentation or the comment above this line for more information."*/);
			DAT_1834424e6 = '\x01';
		}
		x = SteamManager_TypeInfo->static_fields->s_instance;
		bVar3 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar3) {
			pUVar4 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			UnityEngine_Object__Destroy(pUVar4);
		}
		else {
			SteamManager_TypeInfo->static_fields->s_instance = this;
			thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->s_instance);
			if (SteamManager_TypeInfo->static_fields->s_EverInitialized != false) {
				uVar5 = thunk_FUN_1802c04e0(&System_Exception_TypeInfo);
				__this_00 = (System_Exception_o *)thunk_FUN_1802f0450(uVar5);
				message = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_3153/*"Tried to Initialize the SteamAPI twice in one session!"*/);
				System_Exception___ctor(__this_00,message);
				uVar5 = thunk_FUN_1802c04e0(&Method_SteamManager_Awake__);
				FUN_1802b56d0(__this_00,uVar5);
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar4 = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			method_00 = (MethodInfo *)0x0;
			UnityEngine_Object__DontDestroyOnLoad(pUVar4);
			bVar3 = Steamworks_Packsize__Test();
			if (!bVar3) {
				method_00 = (MethodInfo *)this;
				UnityEngine_Debug__LogError((Il2CppObject *)"[Steamworks.NET] Packsize Test returned false, the wrong version of Steamworks.NET is being run in this platform.",(UnityEngine_Object_o *)this);
			}
			bVar3 = GridUtl__IsPlayerPickup__ICF347(0,method_00);
			if (!bVar3) {
				UnityEngine_Debug__LogError((Il2CppObject *)"[Steamworks.NET] DllCheck Test returned false, One or more of the Steamworks binaries seems to be the wrong version.",(UnityEngine_Object_o *)this);
			}
			bVar3 = Steamworks_SteamAPI__RestartAppIfNecessary__ICF2((Steamworks_AppId_t_o)(Steamworks_AppId_t_TypeInfo->static_fields->Invalid).m_AppId);
			if (!bVar3) {
				bVar3 = Steamworks_SteamAPI__Init();
				this->m_bInitialized = bVar3;
				if (bVar3) {
					pSVar1 = SteamManager_TypeInfo->static_fields->OnInitialize;
					if (pSVar1 != (System_Action_o *)0x0) {
						(*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,pSVar1->super.super.method);
					}
					SteamManager_TypeInfo->static_fields->s_EverInitialized = true;
					return;
				}
				UnityEngine_Debug__LogError((Il2CppObject *)"[Steamworks.NET] SteamAPI_Init() failed. Refer to Valve's documentation or the comment above this line for more information.",(UnityEngine_Object_o *)this);
				return;
			}
			UnityEngine_Application__Quit();
		}
		return;
	}

	// RVA: 0x4E1FA0 Offset: 0x4E13A0 VA: 0x1804E1FA0 Slot: 5
	protected virtual void OnEnable()
	{
		// Ghidra: void SteamManager__OnEnable(SteamManager_o *this, MethodInfo *method)
		SteamManager_o *x;
		bool bVar1;
		Steamworks_SteamAPIWarningMessageHook_t_o *pSVar2;

		if (DAT_1834424e7 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Steamworks_SteamAPIWarningMessageHook_t_TypeInfo);
			FUN_1802b54c0(&Method_SteamManager_SteamAPIDebugTextHook__);
			FUN_1802b54c0(&SteamManager_TypeInfo);
			DAT_1834424e7 = '\x01';
		}
		x = SteamManager_TypeInfo->static_fields->s_instance;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			SteamManager_TypeInfo->static_fields->s_instance = this;
			thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->s_instance,this);
		}
		if ((this->m_bInitialized != false) && (this->m_SteamAPIWarningMessageHook == (Steamworks_SteamAPIWarningMessageHook_t_o *)0x0)) {
			pSVar2 = (Steamworks_SteamAPIWarningMessageHook_t_o *)thunk_FUN_1802f0450(Steamworks_SteamAPIWarningMessageHook_t_TypeInfo);
			System_Action<int,_object>___ctor__ICF71();
			this->m_SteamAPIWarningMessageHook = pSVar2;
			thunk_FUN_180331db0(&this->m_SteamAPIWarningMessageHook);
			Steamworks_SteamClient__SetWarningMessageHook(this->m_SteamAPIWarningMessageHook);
		}
		return;
	}

	// RVA: 0x4E1EE0 Offset: 0x4E12E0 VA: 0x1804E1EE0 Slot: 6
	protected virtual void OnDestroy()
	{
		// Ghidra: void SteamManager__OnDestroy(SteamManager_o *this, MethodInfo *method)
		SteamManager_o *x;
		bool bVar1;

		if (DAT_1834424e8 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&SteamManager_TypeInfo);
			DAT_1834424e8 = '\x01';
		}
		x = SteamManager_TypeInfo->static_fields->s_instance;
		bVar1 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)x,(UnityEngine_Object_o *)this);
		if (!bVar1) {
			SteamManager_TypeInfo->static_fields->s_instance = (SteamManager_o *)0x0;
			thunk_FUN_180331db0(&SteamManager_TypeInfo->static_fields->s_instance,0);
			if (this->m_bInitialized != false) {
				Steamworks_SteamAPI__Shutdown();
			}
		}
		return;
	}

	// RVA: 0x4E2100 Offset: 0x4E1500 VA: 0x1804E2100 Slot: 7
	protected virtual void Update()
	{
		// Ghidra: void SteamManager__Update(SteamManager_o *this, MethodInfo *method)
		if (this->m_bInitialized != false) {
			Steamworks_SteamAPI__RunCallbacks();
			return;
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
