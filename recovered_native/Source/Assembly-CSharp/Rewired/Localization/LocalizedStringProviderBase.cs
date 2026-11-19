// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.Localization.LocalizedStringProviderBase
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.Localization
public abstract class LocalizedStringProviderBase : MonoBehaviour, ILocalizedStringProvider // TypeDefIndex: 1366
{
	// Fields
	[SerializeField]
	[Tooltip("Determines if localized strings should be fetched immediately in bulk when available. If false, strings will be fetched when queried.")]
	private bool _prefetch; // 0x20

	// Properties
	public virtual bool prefetch { get; set; }
	protected abstract bool initialized { get; }

	// Methods

	// RVA: 0x5D4710 Offset: 0x5D3B10 VA: 0x1805D4710 Slot: 5
	public virtual bool get_prefetch()
	{
		// Ghidra: bool TMPro_TextContainer__get_hasChanged__ICF101(TMPro_TextContainer_o *this, MethodInfo *method)
		// 注意: 这段机器码被 142 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_hasChanged;
	}

	// RVA: 0x5E0560 Offset: 0x5DF960 VA: 0x1805E0560 Slot: 6
	public virtual void set_prefetch(bool value)
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProviderBase__set_prefetch(Rewired_Localization_LocalizedStringProviderBase_o *this, bool value, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_00;
		Rewired_ReInput_LocalizationHelper_o *pRVar3;
		Rewired_Localization_LocalizedStringProviderBase_o *pRVar4;

		if (DAT_183442c9b == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c9b = '\x01';
		}
		this->_prefetch = value;
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805e068c;
		bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
		if (bVar2) {
			bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)this);
			if (bVar2) {
				if (DAT_183442cdc == '\0') {
					FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
					DAT_183442cdc = '\x01';
				}
				if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
					pRVar3 = Rewired_ReInput__get_localization();
					if (pRVar3 == (Rewired_ReInput_LocalizationHelper_o *)0x0) {
	LAB_1805e068c:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					pRVar4 = (Rewired_Localization_LocalizedStringProviderBase_o *)Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(pRVar3);
					if (pRVar4 == this) {
						pRVar3 = Rewired_ReInput__get_localization();
						if (pRVar3 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_1805e068c;
						Rewired_ReInput_LocalizationHelper__set_prefetch(pRVar3,value);
					}
				}
			}
		}
		return;
	}

	// RVA: -1 Offset: -1 Slot: 7
	protected abstract bool get_initialized();

	// RVA: 0x5E0190 Offset: 0x5DF590 VA: 0x1805E0190 Slot: 8
	protected virtual void OnEnable()
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProviderBase__OnEnable(Rewired_Localization_LocalizedStringProviderBase_o *this, MethodInfo *method)
		char cVar1;

		cVar1 = this->unknown() /*virtual slot 7*/;
		if (cVar1 == '\0') {
			this->unknown() /*virtual slot 12*/;
		}
		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		this->TrySetLocalizedStringProvider() /*virtual slot 11*/;
		return;
	}

	// RVA: 0x5E0040 Offset: 0x5DF440 VA: 0x1805E0040 Slot: 9
	protected virtual void OnDisable()
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProviderBase__OnDisable(Rewired_Localization_LocalizedStringProviderBase_o *this, MethodInfo *method)
		code *pcVar1;
		Rewired_ReInput_LocalizationHelper_o *pRVar2;
		Rewired_Localization_LocalizedStringProviderBase_o *pRVar3;
		System_Action_o *__this_00;

		if (DAT_183442c9c == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c9c = '\x01';
		}
		if (DAT_183442cdc == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442cdc = '\x01';
		}
		if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
			pRVar2 = Rewired_ReInput__get_localization();
			if (pRVar2 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_1805e0187;
			pRVar3 = (Rewired_Localization_LocalizedStringProviderBase_o *)Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(pRVar2);
			if (pRVar3 == this) {
				pRVar2 = Rewired_ReInput__get_localization();
				if (pRVar2 == (Rewired_ReInput_LocalizationHelper_o *)0x0) goto LAB_1805e0187;
				Rewired_ReInput_LocalizationHelper__set_localizedStringProvider(pRVar2,(Rewired_Interfaces_ILocalizedStringProvider_o *)0x0);
			}
		}
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		if (this != (Rewired_Localization_LocalizedStringProviderBase_o *)0x0) {
			System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._11_TrySetLocalizedStringProvider.method);
			Rewired_ReInput__remove_InitializedEvent(__this_00);
			return;
		}
	LAB_1805e0187:
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 10
	protected virtual void Update()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x5E0350 Offset: 0x5DF750 VA: 0x1805E0350 Slot: 11
	protected virtual void TrySetLocalizedStringProvider()
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProviderBase__TrySetLocalizedStringProvider(Rewired_Localization_LocalizedStringProviderBase_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		System_Action_o *pSVar3;
		Rewired_ReInput_LocalizationHelper_o *pRVar4;
		Il2CppObject *object;

		if (DAT_183442c9d == '\0') {
			FUN_1802b54c0(&System_Action_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ILocalizedStringProvider>__);
			FUN_1802b54c0(&Rewired_Utils_UnityTools_TypeInfo);
			FUN_1802b54c0(&StringLiteral_17780/*"A localized string provider is already set. Only one localized string provider can exist at a time."*/);
			DAT_183442c9d = '\x01';
		}
		pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
		if (this != (Rewired_Localization_LocalizedStringProviderBase_o *)0x0) {
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._11_TrySetLocalizedStringProvider.method);
			Rewired_ReInput__remove_InitializedEvent(pSVar3);
			pSVar3 = (System_Action_o *)thunk_FUN_1802f0450(System_Action_TypeInfo);
			System_Action___ctor__ICF34(pSVar3,(Il2CppObject *)this,(intptr_t)(this->klass->vtable)._11_TrySetLocalizedStringProvider.method);
			Rewired_ReInput__add_InitializedEvent(pSVar3);
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA == false) {
				return;
			}
			pRVar4 = Rewired_ReInput__get_localization();
			if (pRVar4 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
				object = (Il2CppObject *)Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(pRVar4);
				bVar2 = Rewired_Utils_UnityTools__IsNullOrDestroyed<object> (object,(MethodInfo_A34EA0 *)Method_Rewired_Utils_UnityTools_IsNullOrDestroyed<ILocalizedStringProvider>__);
				if (!bVar2) {
					UnityEngine_Debug__LogWarning((Il2CppObject *)"A localized string provider is already set. Only one localized string provider can exist at a time.");
					return;
				}
				pRVar4 = Rewired_ReInput__get_localization();
				if (pRVar4 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
					Rewired_ReInput_LocalizationHelper__set_localizedStringProvider(pRVar4,(Rewired_Interfaces_ILocalizedStringProvider_o *)this);
					pRVar4 = Rewired_ReInput__get_localization();
					if (pRVar4 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
						Rewired_ReInput_LocalizationHelper__set_prefetch(pRVar4,this->_prefetch);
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

	// RVA: -1 Offset: -1 Slot: 12
	protected abstract bool Initialize();

	// RVA: 0x5E01F0 Offset: 0x5DF5F0 VA: 0x1805E01F0 Slot: 13
	public virtual void Reload()
	{
		// Ghidra: void Rewired_Localization_LocalizedStringProviderBase__Reload(Rewired_Localization_LocalizedStringProviderBase_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_00;
		Rewired_ReInput_LocalizationHelper_o *pRVar3;
		Rewired_Localization_LocalizedStringProviderBase_o *pRVar4;

		if (DAT_183442c9e == '\0') {
			FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
			DAT_183442c9e = '\x01';
		}
		(*(this->klass->vtable)._12_unknown.methodPtr)(this);
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1805e0322:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		bVar2 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
		if ((bVar2) && (bVar2 = UnityEngine_Behaviour__get_enabled((UnityEngine_Behaviour_o *)this), bVar2)) {
			if (DAT_183442cdc == '\0') {
				FUN_1802b54c0(&Rewired_ReInput_TypeInfo);
				DAT_183442cdc = '\x01';
			}
			if (Rewired_ReInput_TypeInfo->static_fields->hmFBGJpiuHNJVzQVWoNBgmpvGwLeA != false) {
				pRVar3 = Rewired_ReInput__get_localization();
				if (pRVar3 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
					pRVar4 = (Rewired_Localization_LocalizedStringProviderBase_o *)Rewired_ReInput_LocalizationHelper__get_localizedStringProvider(pRVar3);
					if (pRVar4 != this) {
						return;
					}
					pRVar3 = Rewired_ReInput__get_localization();
					if (pRVar3 != (Rewired_ReInput_LocalizationHelper_o *)0x0) {
						Rewired_ReInput_LocalizationHelper__Reload(pRVar3);
						return;
					}
				}
				goto LAB_1805e0322;
			}
		}
		return;
	}

	// RVA: -1 Offset: -1 Slot: 14
	protected abstract bool TryGetLocalizedString(string key, out string result);

	// RVA: 0x5E0330 Offset: 0x5DF730 VA: 0x1805E0330 Slot: 4
	private bool Rewired.Interfaces.ILocalizedStringProvider.TryGetLocalizedString(string key, out string result)
	{
		// Ghidra: int32_t System_Text_Encoding__GetByteCount__ICF2(System_Text_Encoding_o *this, uint16_t *chars, int32_t count, System_Text_EncoderNLS_o *encoder, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		int32_t iVar1;

		/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
		iVar1 = (*(this->klass->vtable)._14_GetByteCount.methodPtr)();
		return iVar1;
	}

	// RVA: 0x37FCF0 Offset: 0x37F0F0 VA: 0x18037FCF0
	protected void .ctor()
	{
		// Ghidra: void FXMgr___ctor__ICF313(FXMgr_o *this, MethodInfo *method)
		// 注意: 这段机器码被 313 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
