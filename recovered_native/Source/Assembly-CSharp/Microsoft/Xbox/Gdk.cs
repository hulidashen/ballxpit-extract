// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Microsoft.Xbox.Gdk（另含 3 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Microsoft.Xbox
public class Gdk : MonoBehaviour // TypeDefIndex: 1862
{
	// Fields
	[Header("Changing the SCID here will also change the value in your MicrosoftGame.config")]
	[Tooltip("Service Configuration GUID in the form: 12345678-1234-1234-1234-123456789abc")]
	[Delayed]
	public string scid; // 0x20
	[Tooltip("Will automatically sign the user in after XGameRuntime initialization if checked")]
	public bool signInOnStart; // 0x28
	public Text gamertagLabel; // 0x30
	private static Gdk _xboxHelpers; // 0x0
	private static bool _initialized; // 0x8
	private static Dictionary<int, string> _hresultToFriendlyErrorLookup; // 0x10
	private string _lastScid; // 0x38
	private const int _100PercentAchievementProgress = 100;
	private const string _GameSaveContainerName = "x_game_save_default_container";
	private const string _GameSaveBlobName = "x_game_save_default_blob";
	private const int _MaxAssociatedProductsToRetrieve = 25;
	[CompilerGenerated]
	private Gdk.OnGameSaveLoadedHandler OnGameSaveLoaded; // 0x40
	[CompilerGenerated]
	private Gdk.OnErrorHandler OnError; // 0x48

	// Properties
	public static Gdk Helpers { get; }

	// Methods

	// RVA: 0x6ED4E0 Offset: 0x6EC8E0 VA: 0x1806ED4E0
	public static Gdk get_Helpers()
	{
		// Ghidra: Microsoft_Xbox_Gdk_o * Microsoft_Xbox_Gdk__get_Helpers(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Object_array *pSVar3;
		Microsoft_Xbox_Gdk_o *pMVar4;

		if (DAT_18344340c == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_Object_FindObjectsOfType<Gdk>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_18112/*"Error: Could not find Xbox prefab. Make sure you have added the Xbox prefab to your scene."*/);
			DAT_18344340c = '\x01';
		}
		pMVar4 = Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pMVar4,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			pSVar3 = UnityEngine_Object__FindObjectsOfType<object> ((MethodInfo_95C2D0 *)Method_UnityEngine_Object_FindObjectsOfType<Gdk>__);
			if (pSVar3 == (System_Object_array *)0x0) {
	LAB_1806ed621:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pMVar4 = (Microsoft_Xbox_Gdk_o *)(*pcVar1)();
				return pMVar4;
			}
			if (pSVar3->max_length == 0) {
				UnityEngine_Debug__LogError((Il2CppObject *)"Error: Could not find Xbox prefab. Make sure you have added the Xbox prefab to your scene.");
			}
			else {
				if (*(int *)&pSVar3->max_length == 0) {
					FUN_1802b5700();
					pcVar1 = (code *)swi(3);
					pMVar4 = (Microsoft_Xbox_Gdk_o *)(*pcVar1)();
					return pMVar4;
				}
				Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers = (Microsoft_Xbox_Gdk_o *)pSVar3->m_Items[0];
				thunk_FUN_180331db0(Microsoft_Xbox_Gdk_TypeInfo->static_fields);
				pMVar4 = Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers;
				if (pMVar4 == (Microsoft_Xbox_Gdk_o *)0x0) goto LAB_1806ed621;
				Microsoft_Xbox_Gdk___Initialize(pMVar4);
			}
		}
		return Microsoft_Xbox_Gdk_TypeInfo->static_fields->_xboxHelpers;
	}

	[CompilerGenerated]
	// RVA: 0x6ED440 Offset: 0x6EC840 VA: 0x1806ED440
	public void add_OnGameSaveLoaded(Gdk.OnGameSaveLoadedHandler value)
	{
		// Ghidra: void Microsoft_Xbox_Gdk__add_OnGameSaveLoaded(Microsoft_Xbox_Gdk_o *this, Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *pMVar3;
		System_Delegate_o *pSVar4;
		Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *a;
		bool bVar5;

		if (DAT_18344340d == '\0') {
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
			DAT_18344340d = '\x01';
		}
		a = this->OnGameSaveLoaded;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_c *)pSVar2->klass == Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pMVar3 = (Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *)FUN_1802ba6a0(&this->OnGameSaveLoaded);
			bVar5 = pMVar3 == a;
			a = pMVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x6ED6D0 Offset: 0x6ECAD0 VA: 0x1806ED6D0
	public void remove_OnGameSaveLoaded(Gdk.OnGameSaveLoadedHandler value)
	{
		// Ghidra: void Microsoft_Xbox_Gdk__remove_OnGameSaveLoaded(Microsoft_Xbox_Gdk_o *this, Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *pMVar3;
		System_Delegate_o *pSVar4;
		Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *source;
		bool bVar5;

		if (DAT_18344340e == '\0') {
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
			DAT_18344340e = '\x01';
		}
		source = this->OnGameSaveLoaded;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_c *)pSVar2->klass == Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pMVar3 = (Microsoft_Xbox_Gdk_OnGameSaveLoadedHandler_o *)FUN_1802ba6a0(&this->OnGameSaveLoaded);
			bVar5 = pMVar3 == source;
			source = pMVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x6ED3A0 Offset: 0x6EC7A0 VA: 0x1806ED3A0
	public void add_OnError(Gdk.OnErrorHandler value)
	{
		// Ghidra: void Microsoft_Xbox_Gdk__add_OnError(Microsoft_Xbox_Gdk_o *this, Microsoft_Xbox_Gdk_OnErrorHandler_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Microsoft_Xbox_Gdk_OnErrorHandler_o *pMVar3;
		System_Delegate_o *pSVar4;
		Microsoft_Xbox_Gdk_OnErrorHandler_o *a;
		bool bVar5;

		if (DAT_18344340f == '\0') {
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
			DAT_18344340f = '\x01';
		}
		a = this->OnError;
		do {
			pSVar2 = System_Delegate__Combine((System_Delegate_o *)a,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Microsoft_Xbox_Gdk_OnErrorHandler_c *)pSVar2->klass == Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pMVar3 = (Microsoft_Xbox_Gdk_OnErrorHandler_o *)FUN_1802ba6a0(&this->OnError);
			bVar5 = pMVar3 == a;
			a = pMVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	[CompilerGenerated]
	// RVA: 0x6ED630 Offset: 0x6ECA30 VA: 0x1806ED630
	public void remove_OnError(Gdk.OnErrorHandler value)
	{
		// Ghidra: void Microsoft_Xbox_Gdk__remove_OnError(Microsoft_Xbox_Gdk_o *this, Microsoft_Xbox_Gdk_OnErrorHandler_o *value, MethodInfo *method)
		code *pcVar1;
		System_Delegate_o *pSVar2;
		Microsoft_Xbox_Gdk_OnErrorHandler_o *pMVar3;
		System_Delegate_o *pSVar4;
		Microsoft_Xbox_Gdk_OnErrorHandler_o *source;
		bool bVar5;

		if (DAT_183443410 == '\0') {
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
			DAT_183443410 = '\x01';
		}
		source = this->OnError;
		do {
			pSVar2 = System_Delegate__Remove((System_Delegate_o *)source,(System_Delegate_o *)value);
			if (pSVar2 != (System_Delegate_o *)0x0) {
				pSVar4 = (System_Delegate_o *)0x0;
				if ((Microsoft_Xbox_Gdk_OnErrorHandler_c *)pSVar2->klass == Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo) {
					pSVar4 = pSVar2;
				}
				if (pSVar4 == (System_Delegate_o *)0x0) {
					FUN_1802b4830(pSVar2,Microsoft_Xbox_Gdk_OnErrorHandler_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			pMVar3 = (Microsoft_Xbox_Gdk_OnErrorHandler_o *)FUN_1802ba6a0(&this->OnError);
			bVar5 = pMVar3 == source;
			source = pMVar3;
			if (bVar5) {
				return;
			}
		} while( true );
	}

	// RVA: 0x6ECEB0 Offset: 0x6EC2B0 VA: 0x1806ECEB0
	private bool ValidateGuid(string guid)
	{
		// Ghidra: bool Microsoft_Xbox_Gdk__ValidateGuid(Microsoft_Xbox_Gdk_o *this, System_String_o *guid, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		undefined uVar3;
		System_String_array *source;
		System_Func_string__int__o *selector;
		System_Collections_Generic_IEnumerable_TResult__o *first;
		System_Collections_Generic_IEnumerable_TSource__o *second;
		System_Func_char__bool__o *predicate;

		if (DAT_183443411 == '\0') {
			FUN_1802b54c0(&Method_System_Linq_Enumerable_All<char>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_Select<string,_int>__);
			FUN_1802b54c0(&Method_System_Linq_Enumerable_SequenceEqual<int>__);
			FUN_1802b54c0(&System_Func<string,_int>_TypeInfo);
			FUN_1802b54c0(&System_Func<char,_bool>_TypeInfo);
			FUN_1802b54c0(&int___TypeInfo);
			FUN_1802b54c0(&Field_<PrivateImplementationDetails>_62AB000DA8F85A1D5355BD36B4C1F45E6C63C32EAE05A967F237EF2110078948);
			FUN_1802b54c0(&Method_Microsoft_Xbox_Gdk_<>c_<ValidateGuid>b__21_0__);
			FUN_1802b54c0(&Method_Microsoft_Xbox_Gdk_<>c_<ValidateGuid>b__21_1__);
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_<>c_TypeInfo);
			DAT_183443411 = '\x01';
		}
		if ((guid == (System_String_o *)0x0) || (source = System_String__Split(guid,0x2d,0),source == (System_String_array *)0x0)) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			uVar3 = (*pcVar1)();
			return (bool)uVar3;
		}
		if (*(int *)&source->max_length == 5) {
			selector = Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_0;
			if (selector == (System_Func_string__int__o *)0x0) {
				selector = (System_Func_string__int__o *)thunk_FUN_1802f0450(System_Func<string,_int>_TypeInfo);
				System_Func<object,_int>___ctor();
				Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_0 = selector;
				thunk_FUN_180331db0(&Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_0,selector);
			}
			first = System_Linq_Enumerable__Select<int,_int> ((System_Collections_Generic_IEnumerable_TSource__o *)source,(System_Func_TSource__TResult__o *)selector,(MethodInfo_8EEFE0 *)Method_System_Linq_Enumerable_Select<string,_int>__);
			second = (System_Collections_Generic_IEnumerable_TSource__o *)FUN_1802b4870(int___TypeInfo,5);
			System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray((System_Array_o *)second,_Field_<PrivateImplementationDetails>_62AB000DA8F85A1D5355BD36B4C1F45E6C63C32EAE05A967F237EF2110078948);
			bVar2 = System_Linq_Enumerable__SequenceEqual<int> ((System_Collections_Generic_IEnumerable_TSource__o *)first,second,(MethodInfo_8F0CD0 *)Method_System_Linq_Enumerable_SequenceEqual<int>__);
			if (bVar2) {
				predicate = Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_1;
				if (predicate == (System_Func_char__bool__o *)0x0) {
					predicate = (System_Func_char__bool__o *)thunk_FUN_1802f0450(System_Func<char,_bool>_TypeInfo);
					System_Predicate<char>___ctor__ICF2();
					Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_1 = predicate;
					thunk_FUN_180331db0(&Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9__21_1,predicate);
				}
				bVar2 = System_Linq_Enumerable__All<char> ((System_Collections_Generic_IEnumerable_TSource__o *)guid,(System_Func_TSource__bool__o *)predicate,(MethodInfo_8E1920 *)Method_System_Linq_Enumerable_All<char>__);
				if (bVar2) {
					return true;
				}
			}
		}
		return false;
	}

	// RVA: 0x6ECC50 Offset: 0x6EC050 VA: 0x1806ECC50
	private void Start()
	{
		// Ghidra: void Microsoft_Xbox_Gdk__Start(Microsoft_Xbox_Gdk_o *this, MethodInfo *method)
		Microsoft_Xbox_Gdk___Initialize(this);
		return;
	}

	// RVA: 0x6ED150 Offset: 0x6EC550 VA: 0x1806ED150
	private void _Initialize()
	{
		// Ghidra: void Microsoft_Xbox_Gdk___Initialize(Microsoft_Xbox_Gdk_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *pSVar1;
		code *pcVar2;
		UnityEngine_Object_o *target;
		System_Collections_Generic_Dictionary_TKey__TValue__o *__this_00;

		if (DAT_183443412 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443412 = '\x01';
		}
		if (Microsoft_Xbox_Gdk_TypeInfo->static_fields->_initialized == false) {
			Microsoft_Xbox_Gdk_TypeInfo->static_fields->_initialized = true;
			target = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			UnityEngine_Object__DontDestroyOnLoad(target);
			__this_00 = (System_Collections_Generic_Dictionary_TKey__TValue__o *)thunk_FUN_1802f0450(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
			System_Collections_Generic_Dictionary<int,_DynamicHeightVirtualizationController_ContentHeightCacheInfo<object>>___ctor(__this_00,(MethodInfo_F93ED0 *)Method_System_Collections_Generic_Dictionary<int,_string>__ctor__);
			Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup = (System_Collections_Generic_Dictionary_int__string__o *)__this_00;
			thunk_FUN_180331db0(&Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup,__this_00);
			if (DAT_183443413 == '\0') {
				FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
				FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
				FUN_1802b54c0(&StringLiteral_5266/*"IAP_UNEXPECTED: Does the player you are signed in as have a license for the game? You can get one by downloading your game from the store and purchasing it first. If you can't find your game in the store, have you published it in Partner Center?"*/);
				FUN_1802b54c0(&StringLiteral_18053/*"AM_E_XAST_UNEXPECTED: Have you added the Windows 10 PC platform on the Xbox Settings page in Partner Center? Learn more: aka.ms/sandboxtroubleshootingguide"*/);
				FUN_1802b54c0(&StringLiteral_15914/*"E_GAMEUSER_NO_PACKAGE_IDENTITY: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched."*/);
				FUN_1802b54c0(&StringLiteral_15907/*"E_GAMERUNTIME_NOT_INITIALIZED: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched."*/);
				DAT_183443413 = '\x01';
			}
			if (Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup,-0x7fc09ef9,(Il2CppObject *)"IAP_UNEXPECTED: Does the player you are signed in as have a license for the game? You can get one by downloading your game from the store and purchasing it first. If you can't find your game in the store, have you published it in Partner Center?",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
				pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
				if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,-0x76dbaef0,(Il2CppObject *)"E_GAMEUSER_NO_PACKAGE_IDENTITY: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched.",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
					pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
					if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
						System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,-0x76dbff00,(Il2CppObject *)"E_GAMERUNTIME_NOT_INITIALIZED: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched.",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
						pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
						if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
							System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,-0x7822fffb,(Il2CppObject *)"AM_E_XAST_UNEXPECTED: Have you added the Windows 10 PC platform on the Xbox Settings page in Partner Center? Learn more: aka.ms/sandboxtroubleshootingguide",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
							return;
						}
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x6ECB20 Offset: 0x6EBF20 VA: 0x1806ECB20
	private void InitializeHresultToFriendlyErrorLookup()
	{
		// Ghidra: void Microsoft_Xbox_Gdk__InitializeHresultToFriendlyErrorLookup(Microsoft_Xbox_Gdk_o *this, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__object__o *pSVar1;
		code *pcVar2;

		if (DAT_183443413 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_5266/*"IAP_UNEXPECTED: Does the player you are signed in as have a license for the game? You can get one by downloading your game from the store and purchasing it first. If you can't find your game in the store, have you published it in Partner Center?"*/);
			FUN_1802b54c0(&StringLiteral_18053/*"AM_E_XAST_UNEXPECTED: Have you added the Windows 10 PC platform on the Xbox Settings page in Partner Center? Learn more: aka.ms/sandboxtroubleshootingguide"*/);
			FUN_1802b54c0(&StringLiteral_15914/*"E_GAMEUSER_NO_PACKAGE_IDENTITY: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched."*/);
			FUN_1802b54c0(&StringLiteral_15907/*"E_GAMERUNTIME_NOT_INITIALIZED: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched."*/);
			DAT_183443413 = '\x01';
		}
		if (Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
			System_Collections_Generic_Dictionary<int,_object>__Add((System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup,-0x7fc09ef9,(Il2CppObject *)"IAP_UNEXPECTED: Does the player you are signed in as have a license for the game? You can get one by downloading your game from the store and purchasing it first. If you can't find your game in the store, have you published it in Partner Center?",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
			pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
			if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
				System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,-0x76dbaef0,(Il2CppObject *)"E_GAMEUSER_NO_PACKAGE_IDENTITY: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched.",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
				pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
				if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
					System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,-0x76dbff00,(Il2CppObject *)"E_GAMERUNTIME_NOT_INITIALIZED: Are you trying to call GDK APIs from the Unity editor? To call GDK APIs, you must use the GDK > Build and Run menu. You can debug your code by attaching the Unity debugger once yourgame is launched.",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
					pSVar1 = (System_Collections_Generic_Dictionary_int__object__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
					if (pSVar1 != (System_Collections_Generic_Dictionary_int__object__o *)0x0) {
						System_Collections_Generic_Dictionary<int,_object>__Add(pSVar1,-0x7822fffb,(Il2CppObject *)"AM_E_XAST_UNEXPECTED: Have you added the Windows 10 PC platform on the Xbox Settings page in Partner Center? Learn more: aka.ms/sandboxtroubleshootingguide",(MethodInfo_FA58E0 *)Method_System_Collections_Generic_Dictionary<int,_string>_Add__);
						return;
					}
				}
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			(*pcVar2)();
			return;
		}
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void SignIn()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void Save(byte[] data)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void LoadSaveData()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void UnlockAchievement(string achievementId)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Update()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6ECC60 Offset: 0x6EC060 VA: 0x1806ECC60
	protected static bool Succeeded(int hresult, string operationFriendlyName)
	{
		// Ghidra: bool Microsoft_Xbox_Gdk__Succeeded(int32_t hresult, System_String_o *operationFriendlyName, MethodInfo *method)
		System_Collections_Generic_Dictionary_int__long__o *pSVar1;
		Microsoft_Xbox_Gdk_OnErrorHandler_o *pMVar2;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		Mathd_c *arg1;
		System_String_o *arg0;
		System_String_o *message;
		Microsoft_Xbox_Gdk_o *pMVar6;
		Mathd_o *this;
		int32_t aiStackX_8 [2];

		aiStackX_8[0] = hresult;
		if (DAT_183443414 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
			FUN_1802b54c0(&Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
			FUN_1802b54c0(&Microsoft_Xbox_ErrorEventArgs_TypeInfo);
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9974/*"X8"*/);
			FUN_1802b54c0(&StringLiteral_4995/*" failed."*/);
			FUN_1802b54c0(&StringLiteral_17334/*"{0} Error code: hr=0x{1}"*/);
			DAT_183443414 = '\x01';
		}
		if (-1 < aiStackX_8[0]) {
			return true;
		}
		arg1 = (Mathd_c *)System_Int32__ToString((int32_t)aiStackX_8,"X8");
		pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
		if (pSVar1 != (System_Collections_Generic_Dictionary_int__long__o *)0x0) {
			bVar4 = System_Collections_Generic_Dictionary<int,_long>__ContainsKey(pSVar1,aiStackX_8[0],(MethodInfo_F96540 *)Method_System_Collections_Generic_Dictionary<int,_string>_ContainsKey__);
			if (bVar4) {
				pSVar1 = (System_Collections_Generic_Dictionary_int__long__o *)Microsoft_Xbox_Gdk_TypeInfo->static_fields->_hresultToFriendlyErrorLookup;
				if (pSVar1 == (System_Collections_Generic_Dictionary_int__long__o *)0x0) goto LAB_1806ece9f;
				arg0 = (System_String_o *)System_Collections_Generic_Dictionary<int,_long>__get_Item(pSVar1,aiStackX_8[0],(MethodInfo_FA5410 *)Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__);
			}
			else {
				arg0 = System_String__Concat(operationFriendlyName," failed.");
			}
			message = System_String__Format("{0} Error code: hr=0x{1}",(Il2CppObject *)arg0,(Il2CppObject *)arg1);
			UnityEngine_Debug__LogError((Il2CppObject *)message);
			pMVar6 = Microsoft_Xbox_Gdk__get_Helpers();
			if (pMVar6 != (Microsoft_Xbox_Gdk_o *)0x0) {
				if (pMVar6->OnError == (Microsoft_Xbox_Gdk_OnErrorHandler_o *)0x0) {
					return false;
				}
				pMVar6 = Microsoft_Xbox_Gdk__get_Helpers();
				if (pMVar6 != (Microsoft_Xbox_Gdk_o *)0x0) {
					pMVar2 = pMVar6->OnError;
					pMVar6 = Microsoft_Xbox_Gdk__get_Helpers();
					this = (Mathd_o *)thunk_FUN_1802f0450(Microsoft_Xbox_ErrorEventArgs_TypeInfo);
					if (DAT_18344340a == '\0') {
						FUN_1802b54c0(&System_EventArgs_TypeInfo);
						DAT_18344340a = '\x01';
					}
					Mathd___ctor__ICF1881(this);
					this[1].klass = arg1;
					thunk_FUN_180331db0(this + 1,arg1);
					this[1].monitor = arg0;
					thunk_FUN_180331db0(&this[1].monitor,arg0);
					if (pMVar2 != (Microsoft_Xbox_Gdk_OnErrorHandler_o *)0x0) {
						(*(code *)pMVar2->super.super.invoke_impl)(pMVar2->super.super.method_code,pMVar6,this,pMVar2->super.super.method);
						return false;
					}
				}
			}
		}
	LAB_1806ece9f:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		uVar5 = (*pcVar3)();
		return (bool)uVar5;
	}

	// RVA: 0x6ED360 Offset: 0x6EC760 VA: 0x1806ED360
	public void .ctor()
	{
		// Ghidra: void Microsoft_Xbox_Gdk___ctor(Microsoft_Xbox_Gdk_o *this, MethodInfo *method)
		this->signInOnStart = true;
		this->_lastScid = **(System_String_o ***)(_DAT_183458110 + 0xb8);
		thunk_FUN_180331db0(&this->_lastScid);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
public sealed class Gdk.OnGameSaveLoadedHandler : MulticastDelegate // TypeDefIndex: 1859
{
	// Methods

	// RVA: 0x3A92F0 Offset: 0x3A86F0 VA: 0x1803A92F0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_EventHandler___ctor__ICF34(System_EventHandler_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 36 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\x01') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180003040;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180003150;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180003070;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002f30;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002ff0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x02') {
			this->super.super.invoke_impl = (intptr_t)&UNK_180003130;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180002eb0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(object sender, GameSaveLoadedArgs e)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x3A92B0 Offset: 0x3A86B0 VA: 0x1803A92B0 Slot: 14
	public virtual IAsyncResult BeginInvoke(object sender, GameSaveLoadedArgs e, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * Microsoft_Xbox_Gdk_OnErrorHandler__BeginInvoke__ICF25(Microsoft_Xbox_Gdk_OnErrorHandler_o *this, Il2CppObject *sender, Microsoft_Xbox_ErrorEventArgs_o *e, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 25 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		Il2CppObject *pIStack_28;
		Microsoft_Xbox_ErrorEventArgs_o *pMStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		pIStack_28 = sender;
		pMStack_20 = e;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pIStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
public sealed class Gdk.OnErrorHandler : MulticastDelegate // TypeDefIndex: 1860
{
	// Methods

	// RVA: 0x3A92F0 Offset: 0x3A86F0 VA: 0x1803A92F0
	public void .ctor(object object, IntPtr method)
	{
		// Ghidra: void System_EventHandler___ctor__ICF34(System_EventHandler_o *this, Il2CppObject *object, intptr_t method, MethodInfo *__method)
		// 注意: 这段机器码被 36 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		char cVar2;
		char cVar3;
		undefined8 uVar4;
		undefined *puVar5;

		this->super.super.method_ptr = *(intptr_t *)(method + 8);
		this->super.super.method = method;
		this->super.super.m_target = object;
		thunk_FUN_180331db0(&this->super.super.m_target);
		cVar3 = *(char *)(method + 0x52);
		this->super.super.method_code = (intptr_t)this;
		cVar2 = FUN_1802b4820(method);
		if (cVar2 == '\0') {
			if (cVar3 == '\x01') {
				if (this->super.super.method_is_virtual == false) {
					puVar5 = &DAT_180003040;
				}
				else {
					cVar3 = thunk_FUN_1802c0b60(method);
					if (cVar3 == '\0') {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180003150;
						if (cVar3 != '\0') {
							puVar5 = &DAT_180003070;
						}
					}
					else {
						cVar3 = FUN_1802b5680(method);
						puVar5 = &DAT_180002f30;
						if (cVar3 == '\0') {
							puVar5 = &DAT_180002ff0;
						}
					}
				}
				this->super.super.invoke_impl = (intptr_t)puVar5;
			}
			else {
				if (object == (Il2CppObject *)0x0) {
					uVar4 = thunk_FUN_1802c9be0(0,&UNK_18288ad80);
					FUN_1802b56d0(uVar4,0);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				this->super.super.invoke_impl = this->super.super.method_ptr;
				this->super.super.method_code = (intptr_t)this->super.super.m_target;
			}
		}
		else if (cVar3 == '\x02') {
			this->super.super.invoke_impl = (intptr_t)&UNK_180003130;
		}
		else {
			this->super.super.method_code = (intptr_t)this->super.super.m_target;
			this->super.super.invoke_impl = this->super.super.method_ptr;
		}
		this->super.super.extra_arg = (intptr_t)&DAT_180002eb0;
		return;
	}

	// RVA: 0x3A8230 Offset: 0x3A7630 VA: 0x1803A8230 Slot: 13
	public virtual void Invoke(object sender, ErrorEventArgs e)
	{
		// Ghidra: void System_EventHandler__Invoke__ICF222(System_EventHandler_o *this, Il2CppObject *sender, System_EventArgs_o *e, MethodInfo *method)
		// 注意: 这段机器码被 352 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		(*(code *)this->super.super.invoke_impl)(this->super.super.method_code,sender,e,this->super.super.method);
		return;
	}

	// RVA: 0x3A92B0 Offset: 0x3A86B0 VA: 0x1803A92B0 Slot: 14
	public virtual IAsyncResult BeginInvoke(object sender, ErrorEventArgs e, AsyncCallback callback, object object)
	{
		// Ghidra: System_IAsyncResult_o * Microsoft_Xbox_Gdk_OnErrorHandler__BeginInvoke__ICF25(Microsoft_Xbox_Gdk_OnErrorHandler_o *this, Il2CppObject *sender, Microsoft_Xbox_ErrorEventArgs_o *e, System_AsyncCallback_o *callback, Il2CppObject *object, MethodInfo *method)
		// 注意: 这段机器码被 25 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_IAsyncResult_o *pSVar1;
		Il2CppObject *pIStack_28;
		Microsoft_Xbox_ErrorEventArgs_o *pMStack_20;
		undefined8 uStack_18;

		uStack_18 = 0;
		pIStack_28 = sender;
		pMStack_20 = e;
		pSVar1 = (System_IAsyncResult_o *)thunk_FUN_1802b6180(this,&pIStack_28,callback,object);
		return pSVar1;
	}

	// RVA: 0x3A9020 Offset: 0x3A8420 VA: 0x1803A9020 Slot: 15
	public virtual void EndInvoke(IAsyncResult result)
	{
		// Ghidra: void System_Action__EndInvoke__ICF235(System_Action_o *this, System_IAsyncResult_o *result, MethodInfo *method)
		// 注意: 这段机器码被 248 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		/* WARNING: Removing unreachable block (ram,0x0001802b6299) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62bd) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62d0) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62e1) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6316) */
		/* WARNING: Removing unreachable block (ram,0x0001802b62f6) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6320) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6324) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6330) */
		/* WARNING: Removing unreachable block (ram,0x0001802b6335) */
		code *pcVar1;
		longlong lStackX_18;
		undefined auStackX_20 [8];

		func_0x0001802e3e30(result,auStackX_20,&lStackX_18);
		if (lStackX_18 != 0) {
			func_0x00018030ea50();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		return;
	}
}

// Namespace: 
[CompilerGenerated]
[Serializable]
private sealed class Gdk.<>c // TypeDefIndex: 1861
{
	// Fields
	public static readonly Gdk.<>c <>9; // 0x0
	public static Func<string, int> <>9__21_0; // 0x8
	public static Func<char, bool> <>9__21_1; // 0x10

	// Methods

	// RVA: 0x6F6360 Offset: 0x6F5760 VA: 0x1806F6360
	private static void .cctor()
	{
		// Ghidra: void Microsoft_Xbox_Gdk_<>c___cctor(MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		Il2CppObject *msg;
		uint uVar4;

		if (DAT_183443415 == '\0') {
			FUN_1802b54c0(&Microsoft_Xbox_Gdk_<>c_TypeInfo);
			DAT_183443415 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Microsoft_Xbox_Gdk_<>c_TypeInfo);
		Mathk__Log__ICF1633(msg);
		Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields->__9 = (Microsoft_Xbox_Gdk___c_o *)msg;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)Microsoft_Xbox_Gdk_<>c_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6F6050 Offset: 0x6F5450 VA: 0x1806F6050
	internal int <ValidateGuid>b__21_0(string str)
	{
		// Ghidra: int32_t Microsoft_Xbox_Gdk_<>c__<ValidateGuid>b__21_0__ICF11(Microsoft_Xbox_Gdk___c_o *this, System_String_o *str, MethodInfo *method)
		// 注意: 这段机器码被 11 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		int32_t iVar2;

		if (str != (System_String_o *)0x0) {
			return str->_stringLength;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x6F6070 Offset: 0x6F5470 VA: 0x1806F6070
	internal bool <ValidateGuid>b__21_1(char c)
	{
		// Ghidra: bool Microsoft_Xbox_Gdk_<>c__<ValidateGuid>b__21_1(Microsoft_Xbox_Gdk___c_o *this, uint16_t c, MethodInfo *method)
		code *pcVar1;
		bool bVar2;

		if (DAT_183443416 == '\0') {
			FUN_1802b54c0(&StringLiteral_14210/*"1234567890abcdef-"*/);
			DAT_183443416 = '\x01';
		}
		if ("1234567890abcdef-" != (System_String_o *)0x0) {
			bVar2 = System_String__Contains("1234567890abcdef-",c);
			return bVar2;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		bVar2 = (bool)(*pcVar1)();
		return bVar2;
	}
}
