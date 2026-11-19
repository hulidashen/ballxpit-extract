// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: I2.Loc.CoroutineManager
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: I2.Loc
public class CoroutineManager : MonoBehaviour // TypeDefIndex: 1777
{
	// Fields
	private static CoroutineManager mInstance; // 0x0

	// Properties
	private static CoroutineManager pInstance { get; }

	// Methods

	// RVA: 0x6D38D0 Offset: 0x6D2CD0 VA: 0x1806D38D0
	private static CoroutineManager get_pInstance()
	{
		// Ghidra: I2_Loc_CoroutineManager_o * I2_Loc_CoroutineManager__get_pInstance(MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *this;
		I2_Loc_CoroutineManager_o *pIVar3;

		if (DAT_183443321 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&I2_Loc_CoroutineManager_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14256/*"_Coroutiner"*/);
			DAT_183443321 = '\x01';
		}
		pIVar3 = I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)this,"_Coroutiner");
			if (this == (UnityEngine_Object_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pIVar3 = (I2_Loc_CoroutineManager_o *)(*pcVar1)();
				return pIVar3;
			}
			UnityEngine_Object__set_hideFlags(this,0x3d);
			pIVar3 = (I2_Loc_CoroutineManager_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
			I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance = pIVar3;
			thunk_FUN_180331db0(I2_Loc_CoroutineManager_TypeInfo->static_fields);
			bVar2 = UnityEngine_Application__get_isPlaying();
			if (bVar2) {
				UnityEngine_Object__DontDestroyOnLoad(this);
			}
		}
		return I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
	}

	// RVA: 0x6D36C0 Offset: 0x6D2AC0 VA: 0x1806D36C0
	private void Awake()
	{
		// Ghidra: void I2_Loc_CoroutineManager__Awake(I2_Loc_CoroutineManager_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_Object_o *target;

		if (DAT_183443322 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183443322 = '\x01';
		}
		bVar1 = UnityEngine_Application__get_isPlaying();
		if (bVar1) {
			target = (UnityEngine_Object_o *)UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			UnityEngine_Object__DontDestroyOnLoad(target);
			return;
		}
		return;
	}

	// RVA: 0x6D3750 Offset: 0x6D2B50 VA: 0x1806D3750
	public static Coroutine Start(IEnumerator coroutine)
	{
		// Ghidra: UnityEngine_Coroutine_o * I2_Loc_CoroutineManager__Start(System_Collections_IEnumerator_o *coroutine, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Object_o *this;
		I2_Loc_CoroutineManager_o *pIVar3;
		UnityEngine_Coroutine_o *pUVar4;

		if (DAT_183443321 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&I2_Loc_CoroutineManager_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
			FUN_1802b54c0(&UnityEngine_GameObject_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_14256/*"_Coroutiner"*/);
			DAT_183443321 = '\x01';
		}
		pIVar3 = I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pIVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			this = (UnityEngine_Object_o *)thunk_FUN_1802f0450(UnityEngine_GameObject_TypeInfo);
			UnityEngine_GameObject___ctor((UnityEngine_GameObject_o *)this,"_Coroutiner");
			if (this == (UnityEngine_Object_o *)0x0) goto LAB_1806d38ca;
			UnityEngine_Object__set_hideFlags(this,0x3d);
			pIVar3 = (I2_Loc_CoroutineManager_o *)UnityEngine_GameObject__AddComponent<object> ((UnityEngine_GameObject_o *)this,(MethodInfo_900DA0 *)Method_UnityEngine_GameObject_AddComponent<CoroutineManager>__);
			I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance = pIVar3;
			thunk_FUN_180331db0(I2_Loc_CoroutineManager_TypeInfo->static_fields);
			bVar2 = UnityEngine_Application__get_isPlaying();
			if (bVar2) {
				UnityEngine_Object__DontDestroyOnLoad(this);
			}
		}
		pIVar3 = I2_Loc_CoroutineManager_TypeInfo->static_fields->mInstance;
		if (pIVar3 != (I2_Loc_CoroutineManager_o *)0x0) {
			pUVar4 = UnityEngine_MonoBehaviour__StartCoroutine__ICF2((UnityEngine_MonoBehaviour_o *)pIVar3,coroutine);
			return pUVar4;
		}
	LAB_1806d38ca:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar4 = (UnityEngine_Coroutine_o *)(*pcVar1)();
		return pUVar4;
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
