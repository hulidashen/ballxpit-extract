// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UIPoolMgr
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class UIPoolMgr : MonoBehaviour // TypeDefIndex: 1190
{
	// Fields
	public static UIPoolMgr I; // 0x0
	public SerializedObjectPool<StatDisplayItem> StatDisplayPool; // 0x20
	public SerializedObjectPool<StatDisplayItem> StatDisplayNoChangePool; // 0x28
	public SerializedObjectPool<StatPropDisplayItem> StatPropPool; // 0x30
	public SerializedObjectPool<StatPropDisplayItem> StatPropNoChangePool; // 0x38
	public SerializedObjectPool<UISpacer> SpacerPool; // 0x40

	// Methods

	// RVA: 0x586810 Offset: 0x585C10 VA: 0x180586810
	private void Awake()
	{
		// Ghidra: void UIPoolMgr__Awake(UIPoolMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		if (DAT_1834428c4 == '\0') {
			FUN_1802b54c0(&UIPoolMgr_TypeInfo);
			DAT_1834428c4 = '\x01';
		}
		UIPoolMgr_TypeInfo->static_fields->I = this;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)UIPoolMgr_TypeInfo->static_fields >> 0xc);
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

	// RVA: 0x586A40 Offset: 0x585E40 VA: 0x180586A40
	private void Start()
	{
		// Ghidra: void UIPoolMgr__Start(UIPoolMgr_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		SceneMgr_o *pSVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_1834428c5 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&SceneMgr_TypeInfo);
			FUN_1802b54c0(&Method_UIPoolMgr_OnSceneAboutToChange__);
			DAT_1834428c5 = '\x01';
		}
		pSVar4 = SceneMgr_TypeInfo->static_fields->I;
		if (pSVar4 == (SceneMgr_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pSVar4->OnSceneAboutToChange;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_UIPoolMgr_OnSceneAboutToChange__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pSVar4->OnSceneAboutToChange = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pSVar4->OnSceneAboutToChange = pDVar7;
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
			uVar8 = (uint)((ulonglong)&pSVar4->OnSceneAboutToChange >> 0xc);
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

	// RVA: 0x586920 Offset: 0x585D20 VA: 0x180586920
	private void OnSceneAboutToChange()
	{
		// Ghidra: void UIPoolMgr__OnSceneAboutToChange(UIPoolMgr_o *this, MethodInfo *method)
		SerializedObjectPool_T__o *pSVar1;
		code *pcVar2;
		UnityEngine_Transform_o *pUVar3;

		if (DAT_1834428c6 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<StatPropDisplayItem>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<StatDisplayItem>_DisableAllAndSetParent__);
			FUN_1802b54c0(&Method_SerializedObjectPool<UISpacer>_DisableAllAndSetParent__);
			DAT_1834428c6 = '\x01';
		}
		pSVar1 = (SerializedObjectPool_T__o *)this->StatDisplayPool;
		pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
			SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar3,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<StatDisplayItem>_DisableAllAndSetParent__);
			pSVar1 = (SerializedObjectPool_T__o *)this->StatDisplayNoChangePool;
			pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
			if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
				SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar3,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<StatDisplayItem>_DisableAllAndSetParent__);
				pSVar1 = (SerializedObjectPool_T__o *)this->StatPropPool;
				pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
				if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
					SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar3,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<StatPropDisplayItem>_DisableAllAndSetParent__);
					pSVar1 = (SerializedObjectPool_T__o *)this->StatPropNoChangePool;
					pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
						SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar3,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<StatPropDisplayItem>_DisableAllAndSetParent__);
						pSVar1 = (SerializedObjectPool_T__o *)this->SpacerPool;
						pUVar3 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
						if (pSVar1 != (SerializedObjectPool_T__o *)0x0) {
							SerializedObjectPool<object>__DisableAllAndSetParent(pSVar1,pUVar3,(MethodInfo_BEA9E0 *)Method_SerializedObjectPool<UISpacer>_DisableAllAndSetParent__);
							return;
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

	// RVA: 0x586870 Offset: 0x585C70 VA: 0x180586870
	public UISpacer CreateSpacer(float height, Transform parent)
	{
		// Ghidra: UISpacer_o * UIPoolMgr__CreateSpacer(UIPoolMgr_o *this, float height, UnityEngine_Transform_o *parent, MethodInfo *method)
		SerializedObjectPool_T__o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		code *pcVar1;
		UISpacer_o *pUVar2;
		UnityEngine_Transform_o *__this_02;

		if (DAT_1834428c7 == '\0') {
			FUN_1802b54c0(&Method_SerializedObjectPool<UISpacer>_Get__);
			DAT_1834428c7 = '\x01';
		}
		__this_00 = (SerializedObjectPool_T__o *)this->SpacerPool;
		if (__this_00 != (SerializedObjectPool_T__o *)0x0) {
			pUVar2 = (UISpacer_o *)SerializedObjectPool<object>__Get(__this_00,parent,(MethodInfo_BEB120 *)Method_SerializedObjectPool<UISpacer>_Get__);
			if (pUVar2 != (UISpacer_o *)0x0) {
				__this_02 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2);
				if (__this_02 != (UnityEngine_Transform_o *)0x0) {
					UnityEngine_Transform__SetAsLastSibling(__this_02);
					__this_01 = pUVar2->Xfm;
					if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
						UnityEngine_RectTransform__set_sizeDelta(__this_01,(UnityEngine_Vector2_o)((ulonglong)(uint)height << 0x20));
						return pUVar2;
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		pUVar2 = (UISpacer_o *)(*pcVar1)();
		return pUVar2;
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
