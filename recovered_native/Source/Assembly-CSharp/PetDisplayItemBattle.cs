// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: PetDisplayItemBattle
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class PetDisplayItemBattle : MonoBehaviour // TypeDefIndex: 1149
{
	// Fields
	public Image ImgIcon; // 0x20
	public CoolButton BtnIcon; // 0x28
	public TextMeshProUGUI TxtName; // 0x30
	public LevelUpCurEquipItem[] UpgradeItems; // 0x38
	private PetBattleInst _petInst; // 0x40

	// Methods

	// RVA: 0x571B20 Offset: 0x570F20 VA: 0x180571B20
	private void Awake()
	{
		// Ghidra: void PetDisplayItemBattle__Awake(PetDisplayItemBattle_o *this, MethodInfo *method)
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

		if (DAT_183442837 == '\0') {
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			FUN_1802b54c0(&Method_PetDisplayItemBattle_OnHoverExit__);
			FUN_1802b54c0(&Method_PetDisplayItemBattle_OnHover__);
			DAT_183442837 = '\x01';
		}
		pCVar4 = this->BtnIcon;
		if (pCVar4 != (CoolButton_o *)0x0) {
			pDVar8 = pCVar4->OnHover;
			pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
			System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetDisplayItemBattle_OnHover__);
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
			pCVar4 = this->BtnIcon;
			if (pCVar4 != (CoolButton_o *)0x0) {
				pDVar8 = pCVar4->OnHoverExit;
				pSVar6 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
				System_Action___ctor__ICF34(pSVar6,(Il2CppObject *)this,(intptr_t)Method_PetDisplayItemBattle_OnHoverExit__);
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

	// RVA: 0x571CF0 Offset: 0x5710F0 VA: 0x180571CF0
	public void Init(PetBattleInst inst)
	{
		// Ghidra: void PetDisplayItemBattle__Init(PetDisplayItemBattle_o *this, PetBattleInst_o *inst, MethodInfo *method)
		System_Collections_Generic_List_PetUpgradeInst__o *pSVar1;
		UnityEngine_Component_o *pUVar2;
		LevelUpCurEquipItem_o *__this_00;
		code *pcVar3;
		LevelUpCurEquipItem_array *pLVar4;
		UnityEngine_GameObject_o *pUVar5;
		PetUpgradeInst_o *petUpg;
		uint index;
		longlong lVar6;

		if (DAT_183442838 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__);
			DAT_183442838 = '\x01';
		}
		if (inst != (PetBattleInst_o *)0x0) {
			this->_petInst = inst;
			thunk_FUN_180331db0(&this->_petInst);
			pLVar4 = this->UpgradeItems;
			index = 0;
			if (pLVar4 != (LevelUpCurEquipItem_array *)0x0) {
				lVar6 = 0x20;
				do {
					if (*(int *)&pLVar4->max_length <= (int)index) {
						return;
					}
					pSVar1 = inst->Upgrades;
					if (pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) break;
					pLVar4 = this->UpgradeItems;
					if ((int)index < pSVar1->_size) {
						if (pLVar4 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar4->max_length <= index) {
	LAB_180571e6f:
							FUN_1802b5700();
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
						pUVar2 = *(UnityEngine_Component_o **)((longlong)pLVar4->m_Items + lVar6 + -0x20);
						if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar5,true);
						pLVar4 = this->UpgradeItems;
						if (pLVar4 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar4->max_length <= index) goto LAB_180571e6f;
						pSVar1 = inst->Upgrades;
						__this_00 = *(LevelUpCurEquipItem_o **)((longlong)pLVar4->m_Items + lVar6 + -0x20);
						if ((pSVar1 == (System_Collections_Generic_List_PetUpgradeInst__o *)0x0) || (petUpg = (PetUpgradeInst_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<PetUpgradeInst>_get_Item__), __this_00 == (LevelUpCurEquipItem_o *)0x0)) break;
						LevelUpCurEquipItem__Init(__this_00,petUpg);
					}
					else {
						if (pLVar4 == (LevelUpCurEquipItem_array *)0x0) break;
						if (*(uint *)&pLVar4->max_length <= index) goto LAB_180571e6f;
						pUVar2 = *(UnityEngine_Component_o **)((longlong)pLVar4->m_Items + lVar6 + -0x20);
						if ((pUVar2 == (UnityEngine_Component_o *)0x0) || (pUVar5 = UnityEngine_Component__get_gameObject(pUVar2),pUVar5 == (UnityEngine_GameObject_o *)0x0)) break;
						UnityEngine_GameObject__SetActive(pUVar5,false);
					}
					pLVar4 = this->UpgradeItems;
					index = index + 1;
					lVar6 = lVar6 + 8;
				} while (pLVar4 != (LevelUpCurEquipItem_array *)0x0);
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	public PetBattleInst GetPet()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnHover()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void OnHoverExit()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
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
