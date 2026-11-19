// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameSpeedBtn
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameSpeedBtn : MonoBehaviour // TypeDefIndex: 1046
{
	// Fields
	public MultiVizCoolButton Btn; // 0x20
	public CoolButtonViz IconVizMobile; // 0x28
	public GameSpeed TgtSpeed; // 0x30

	// Methods

	// RVA: 0x526F40 Offset: 0x526340 VA: 0x180526F40
	private void Awake()
	{
		// Ghidra: void GameSpeedBtn__Awake(GameSpeedBtn_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		MultiVizCoolButton_o *pMVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_183442694 == '\0') {
			FUN_1802b54c0(&Method_GameSpeedBtn_OnClicked__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_183442694 = '\x01';
		}
		pMVar4 = this->Btn;
		if (pMVar4 == (MultiVizCoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pMVar4->super.OnClicked;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_GameSpeedBtn_OnClicked__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pMVar4->super.OnClicked = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
			pMVar4->super.OnClicked = pDVar7;
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)0x0;
			if (pDVar6->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar7 = pDVar6;
			}
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar6,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		if (_DAT_183459b48 != 0) {
			uVar8 = (uint)((ulonglong)&pMVar4->super.OnClicked >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar8 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar8 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x527420 Offset: 0x526820 VA: 0x180527420
	private void Start()
	{
		// Ghidra: void GameSpeedBtn__Start(GameSpeedBtn_o *this, MethodInfo *method)
		int32_t spd;
		MultiVizCoolButton_o *__this_00;
		code *pcVar1;
		System_Action_o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		UnityEngine_GameObject_o *__this_01;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;
		float fVar6;

		if (DAT_183442695 == '\0') {
			FUN_1802b54c0(&Method_GameSpeedBtn_OnGameSpeedChanged__);
			FUN_1802b54c0(&Method_GameSpeedBtn_OnSlowSpeedChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442695 = '\x01';
		}
		if (DAT_183442698 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442698 = '\x01';
		}
		spd = this->TgtSpeed;
		fVar6 = PlayerPrefsMgr__GetGameSpeed(spd);
		__this_00 = this->Btn;
		if (__this_00 == (MultiVizCoolButton_o *)0x0) {
	LAB_18052772f:
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		CoolButton__SetInteractable((CoolButton_o *)__this_00,fVar6 != PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed,false);
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
		pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar2,(Il2CppObject *)this,(intptr_t)Method_GameSpeedBtn_OnGameSpeedChanged__);
		pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar2);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = pDVar4;
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged);
		if (this->TgtSpeed < 2) {
			if (DAT_183442699 == '\0') {
				FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
				DAT_183442699 = '\x01';
			}
			__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_01 == (UnityEngine_GameObject_o *)0x0) goto LAB_18052772f;
			UnityEngine_GameObject__SetActive(__this_01,PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions);
			pDVar3 = PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged;
			pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar2,(Il2CppObject *)this,(intptr_t)Method_GameSpeedBtn_OnSlowSpeedChanged__);
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar3,(System_Delegate_o *)pSVar2);
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar4 = pDVar5;
				if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar4 = pDVar3;
				}
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = pDVar4;
				if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar3;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar3);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged,pDVar5);
		}
		return;
	}

	// RVA: 0x5270A0 Offset: 0x5264A0 VA: 0x1805270A0
	private void OnDestroy()
	{
		// Ghidra: void GameSpeedBtn__OnDestroy(GameSpeedBtn_o *this, MethodInfo *method)
		code *pcVar1;
		System_Action_o *pSVar2;
		DelegateUtl_NoArgsEvent_o *pDVar3;
		DelegateUtl_NoArgsEvent_o *pDVar4;
		DelegateUtl_NoArgsEvent_o *pDVar5;

		if (DAT_183442696 == '\0') {
			FUN_1802b54c0(&Method_GameSpeedBtn_OnGameSpeedChanged__);
			FUN_1802b54c0(&Method_GameSpeedBtn_OnSlowSpeedChanged__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442696 = '\x01';
		}
		pDVar5 = PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged;
		pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(pSVar2,(Il2CppObject *)this,(intptr_t)Method_GameSpeedBtn_OnGameSpeedChanged__);
		pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar5,(System_Delegate_o *)pSVar2);
		pDVar5 = (DelegateUtl_NoArgsEvent_o *)0x0;
		if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
		}
		else {
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged = pDVar4;
			pDVar4 = pDVar5;
			if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
				pDVar4 = pDVar3;
			}
			if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
		}
		thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnGameSpeedChanged);
		if (this->TgtSpeed < 2) {
			pDVar3 = PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged;
			pSVar2 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar2,(Il2CppObject *)this,(intptr_t)Method_GameSpeedBtn_OnSlowSpeedChanged__);
			pDVar3 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Remove((System_Delegate_o *)pDVar3,(System_Delegate_o *)pSVar2);
			if (pDVar3 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar4 = pDVar5;
				if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar4 = pDVar3;
				}
				if (pDVar4 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar3,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged = pDVar4;
				if (pDVar3->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar5 = pDVar3;
				}
				if (pDVar5 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar3);
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
			}
			thunk_FUN_180331db0(&PlayerPrefsMgr_TypeInfo->static_fields->OnSlowSpeedChanged,pDVar5);
		}
		return;
	}

	// RVA: 0x527050 Offset: 0x526450 VA: 0x180527050
	private void OnClicked()
	{
		// Ghidra: void GameSpeedBtn__OnClicked(GameSpeedBtn_o *this, MethodInfo *method)
		int32_t spd;

		if (DAT_183442697 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442697 = '\x01';
		}
		spd = this->TgtSpeed;
		PlayerPrefsMgr__SetGameSpeed(spd);
		return;
	}

	// RVA: 0x527300 Offset: 0x526700 VA: 0x180527300
	private void OnGameSpeedChanged()
	{
		// Ghidra: void GameSpeedBtn__OnGameSpeedChanged(GameSpeedBtn_o *this, MethodInfo *method)
		int32_t spd;
		MultiVizCoolButton_o *__this_00;
		code *pcVar1;
		float fVar2;

		if (DAT_183442698 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442698 = '\x01';
		}
		spd = this->TgtSpeed;
		fVar2 = PlayerPrefsMgr__GetGameSpeed(spd);
		__this_00 = this->Btn;
		if (__this_00 == (MultiVizCoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		if (fVar2 != PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed) {
			CoolButton__SetInteractable((CoolButton_o *)__this_00,true,false);
			return;
		}
		CoolButton__SetInteractable((CoolButton_o *)__this_00,false,false);
		return;
	}

	// RVA: 0x5273A0 Offset: 0x5267A0 VA: 0x1805273A0
	private void OnSlowSpeedChanged()
	{
		// Ghidra: void GameSpeedBtn__OnSlowSpeedChanged(GameSpeedBtn_o *this, MethodInfo *method)
		code *pcVar1;
		UnityEngine_GameObject_o *__this_00;

		if (DAT_183442699 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_183442699 = '\x01';
		}
		__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_00 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sSlowerSpeedOptions);
			return;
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
