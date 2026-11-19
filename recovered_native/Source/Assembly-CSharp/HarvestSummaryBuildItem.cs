// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HarvestSummaryBuildItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class HarvestSummaryBuildItem : MonoBehaviour // TypeDefIndex: 1051
{
	// Fields
	public CoolButton Btn; // 0x20
	public Image ImgIcon; // 0x28
	private BuildingObj _tgtBld; // 0x30

	// Methods

	// RVA: 0x528B40 Offset: 0x527F40 VA: 0x180528B40
	private void Awake()
	{
		// Ghidra: void HarvestSummaryBuildItem__Awake(HarvestSummaryBuildItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *pSVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		DelegateUtl_NoArgsEvent_o *pDVar8;
		DelegateUtl_NoArgsEvent_o *pDVar9;
		DelegateUtl_NoArgsEvent_o *pDVar10;
		uint uVar11;

		if (DAT_1834426a1 == '\0') {
			FUN_1802b54c0(&Method_HarvestSummaryBuildItem_OnHoverExit__);
			FUN_1802b54c0(&Method_HarvestSummaryBuildItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_1834426a1 = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_HarvestSummaryBuildItem_OnHover__);
			pDVar7 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
			pDVar10 = (DelegateUtl_NoArgsEvent_o *)0x0;
			pDVar8 = pDVar10;
			if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
				pCVar4->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
			}
			else {
				pDVar9 = pDVar10;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar9 = pDVar7;
				}
				if (pDVar9 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
				pCVar4->OnHover = pDVar9;
				if (pDVar7->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
					pDVar8 = pDVar7;
				}
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					FUN_1802b4830(pDVar7,DelegateUtl_NoArgsEvent_TypeInfo);
					pcVar5 = (code *)swi(3);
					(*pcVar5)();
					return;
				}
			}
			thunk_FUN_180331db0(&pCVar4->OnHover,pDVar8);
			pCVar4 = this->Btn;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnHoverExit;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_HarvestSummaryBuildItem_OnHoverExit__);
				pDVar8 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar8,(System_Delegate_o *)pSVar6);
				if (pDVar8 == (DelegateUtl_NoArgsEvent_o *)0x0) {
					pCVar4->OnHoverExit = (DelegateUtl_NoArgsEvent_o *)0x0;
				}
				else {
					pDVar7 = pDVar10;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar7 = pDVar8;
					}
					if (pDVar7 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pCVar4->OnHoverExit = pDVar7;
					if (pDVar8->klass == DelegateUtl_NoArgsEvent_TypeInfo) {
						pDVar10 = pDVar8;
					}
					if (pDVar10 == (DelegateUtl_NoArgsEvent_o *)0x0) {
						FUN_1802b4830(pDVar8);
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
				}
				if (_DAT_183459b48 != 0) {
					uVar11 = (uint)((ulonglong)&pCVar4->OnHoverExit >> 0xc);
					puVar1 = (ulonglong *)((ulonglong)((uVar11 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
					do {
						uVar3 = *puVar1;
						LOCK();
						uVar2 = *puVar1;
						if (uVar3 == uVar2) {
							*puVar1 = uVar3 | 1L << (uVar11 & 0x3f);
						}
						UNLOCK();
					} while (uVar3 != uVar2);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x528D10 Offset: 0x528110 VA: 0x180528D10
	public void Init(BuildingObj b)
	{
		// Ghidra: void HarvestSummaryBuildItem__Init(HarvestSummaryBuildItem_o *this, BuildingObj_o *b, MethodInfo *method)
		uint uVar1;
		BuildingInst_o *pBVar2;
		UnityEngine_Sprite_array *pUVar3;
		UnityEngine_UI_Image_o *__this_00;
		code *pcVar4;
		BuildingInfo_o *pBVar5;

		this->_tgtBld = b;
		thunk_FUN_180331db0(&this->_tgtBld);
		if ((b != (BuildingObj_o *)0x0) && (pBVar2 = b->Inst, pBVar2 != (BuildingInst_o *)0x0)) {
			pBVar5 = BuildingInst__GetInfo(pBVar2);
			pBVar2 = b->Inst;
			if ((pBVar2 != (BuildingInst_o *)0x0) && ((pBVar5 != (BuildingInfo_o *)0x0 && (pUVar3 = pBVar5->LevelIcons, pUVar3 != (UnityEngine_Sprite_array *)0x0)))) {
				__this_00 = this->ImgIcon;
				if (pBVar2->UpgradeLvl < *(int *)&pUVar3->max_length) {
					if ((pBVar2 != (BuildingInst_o *)0x0) && (pUVar3 = pBVar5->LevelIcons, pUVar3 != (UnityEngine_Sprite_array *)0x0)) {
						uVar1 = pBVar2->UpgradeLvl;
						if (*(uint *)&pUVar3->max_length <= uVar1) {
							FUN_1802b5700();
							pcVar4 = (code *)swi(3);
							(*pcVar4)();
							return;
						}
						if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
							UnityEngine_UI_Image__set_sprite(__this_00,pUVar3->m_Items[(int)uVar1]);
							return;
						}
					}
				}
				else if (__this_00 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(__this_00,pBVar5->Icon);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x4B18F0 Offset: 0x4B0CF0 VA: 0x1804B18F0
	public BuildingObj GetBld()
	{
		// Ghidra: UnityEngine_ParticleSystem_MainModule_o PartSys__GetMain__ICF202(PartSys_o *this, MethodInfo *method)
		// 注意: 这段机器码被 214 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return (UnityEngine_ParticleSystem_MainModule_o)(UnityEngine_ParticleSystem_MainModule_Fields)this->_main.m_ParticleSystem;
	}

	// RVA: 0x528E20 Offset: 0x528220 VA: 0x180528E20
	private void OnHover()
	{
		// Ghidra: void HarvestSummaryBuildItem__OnHover(HarvestSummaryBuildItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834426a2 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_1834426a2 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__HoverHarvestBldItem(__this_00,this);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x528DD0 Offset: 0x5281D0 VA: 0x180528DD0
	private void OnHoverExit()
	{
		// Ghidra: void HarvestSummaryBuildItem__OnHoverExit(HarvestSummaryBuildItem_o *this, MethodInfo *method)
		BaseHoverPopup_o *__this_00;
		code *pcVar1;

		if (DAT_1834426a3 == '\0') {
			FUN_1802b54c0(&BaseHoverPopup_TypeInfo);
			DAT_1834426a3 = '\x01';
		}
		__this_00 = BaseHoverPopup_TypeInfo->static_fields->I;
		if (__this_00 != (BaseHoverPopup_o *)0x0) {
			BaseHoverPopup__ClearHover(__this_00);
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
