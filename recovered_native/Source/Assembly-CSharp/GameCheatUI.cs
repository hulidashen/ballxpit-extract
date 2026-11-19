// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: GameCheatUI
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class GameCheatUI : MonoBehaviour // TypeDefIndex: 1039
{
	// Fields
	public static GameCheatUI I; // 0x0
	public TextMeshProUGUI TxtTitle; // 0x20
	public TextMeshProUGUI TxtFilter; // 0x28
	public string CurFilter; // 0x30
	public CheatUIMode CurMode; // 0x38
	public CheatListItem PrefabItem; // 0x40
	private ObjectPool<CheatListItem> _itemPool; // 0x48
	private List<UpgradeInfo> _listedUpgrades; // 0x50
	private List<int> _listedIdxes; // 0x58
	private bool _didJustOpen; // 0x60
	public Transform Wrapper; // 0x68
	public CoolSelectableWrapper SelectWrapper; // 0x70
	public CoolButton BtnUnderlay; // 0x78
	private HeroInfo _comboHero1; // 0x80
	private CharInfo _tgtChar; // 0x88
	private PetBattleInst _petToUpgrade; // 0x90

	// Methods

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void Awake()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x521D00 Offset: 0x521100 VA: 0x180521D00
	private void OnBPressed()
	{
		// Ghidra: void GameCheatUI__OnBPressed(GameCheatUI_o *this, MethodInfo *method)
		TimeMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		if (this->CurMode == 0xe) {
			return;
		}
		if (DAT_183442670 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442670 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_01,false);
			__this_00 = TimeMgr_TypeInfo->static_fields->I;
			if (__this_00 != (TimeMgr_o *)0x0) {
				TimeMgr__SetGameSpeed(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void Activate(CheatUIMode mode)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void SetFilter(string f)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	private void MyUpdate()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50
	public void SelectItem(int idx)
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x521C40 Offset: 0x521040 VA: 0x180521C40
	private int GetNumDisplayed()
	{
		// Ghidra: int32_t GameCheatUI__GetNumDisplayed(GameCheatUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_UpgradeInfo__o *pSVar1;
		System_Collections_Generic_List_int__o *pSVar2;
		code *pcVar3;
		int32_t iVar4;

		if (DAT_18344266f == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>_get_Count__);
			DAT_18344266f = '\x01';
		}
		switch(this->CurMode) {
		case 0:
		case 1:
		case 2:
		case 3:
			pSVar1 = this->_listedUpgrades;
			if (pSVar1 != (System_Collections_Generic_List_UpgradeInfo__o *)0x0) {
				return pSVar1->_size;
			}
			break;
		default:
			return 0;
		case 7:
		case 10:
		case 0xb:
		case 0xc:
		case 0xd:
		case 0xe:
			pSVar2 = this->_listedIdxes;
			if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
				return pSVar2->_size;
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		iVar4 = (*pcVar3)();
		return iVar4;
	}

	// RVA: 0x521B90 Offset: 0x520F90 VA: 0x180521B90
	public void Deactivate()
	{
		// Ghidra: void GameCheatUI__Deactivate(GameCheatUI_o *this, MethodInfo *method)
		TimeMgr_o *__this_00;
		code *pcVar1;
		UnityEngine_GameObject_o *__this_01;

		if (DAT_183442670 == '\0') {
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			FUN_1802b54c0(&TimeMgr_TypeInfo);
			DAT_183442670 = '\x01';
		}
		__this_01 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
		if (__this_01 != (UnityEngine_GameObject_o *)0x0) {
			UnityEngine_GameObject__SetActive(__this_01,false);
			__this_00 = TimeMgr_TypeInfo->static_fields->I;
			if (__this_00 != (TimeMgr_o *)0x0) {
				TimeMgr__SetGameSpeed(__this_00,PlayerPrefsMgr_TypeInfo->static_fields->sGameSpeed);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x521DC0 Offset: 0x5211C0 VA: 0x180521DC0
	public void .ctor()
	{
		// Ghidra: void GameCheatUI___ctor(GameCheatUI_o *this, MethodInfo *method)
		System_Collections_Generic_List_UpgradeInfo__o *__this_00;
		System_Collections_Generic_List_int__o *__this_01;

		if (DAT_183442671 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<int>__ctor__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<int>_TypeInfo);
			FUN_1802b54c0(&System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
			DAT_183442671 = '\x01';
		}
		__this_00 = (System_Collections_Generic_List_UpgradeInfo__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<UpgradeInfo>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<UpgradeInfo>__ctor__);
		this->_listedUpgrades = __this_00;
		thunk_FUN_180331db0(&this->_listedUpgrades,__this_00);
		__this_01 = (System_Collections_Generic_List_int__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<int>_TypeInfo);
		System_Collections_Generic_List<int>___ctor__ICF2(__this_01,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<int>__ctor__);
		this->_listedIdxes = __this_01;
		thunk_FUN_180331db0(&this->_listedIdxes);
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
