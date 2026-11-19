// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: BuildingInfoPanel
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class BuildingInfoPanel : MonoBehaviour // TypeDefIndex: 984
{
	// Fields
	public Localize LocName; // 0x20
	public Image ImgIcon; // 0x28
	public Localize LocDesc; // 0x30
	public LocalizationParamsManager ParamsDesc; // 0x38
	public TextMeshProUGUI TxtCost; // 0x40
	public bool ColorizeCost; // 0x48
	public bool IsBuild; // 0x49
	private BuildingInfo _tgtBuilding; // 0x50

	// Methods

	// RVA: 0x508980 Offset: 0x507D80 VA: 0x180508980
	public void SetBuilding(BuildingInfo inf)
	{
		// Ghidra: void BuildingInfoPanel__SetBuilding(BuildingInfoPanel_o *this, BuildingInfo_o *inf, MethodInfo *method)
		I2_Loc_Localize_o *__this_00;
		UnityEngine_UI_Image_o *__this_01;
		TMPro_TextMeshProUGUI_o *pTVar1;
		Cost_o *__this_02;
		Il2CppMethodPointer UNRECOVERED_JUMPTABLE;
		code *pcVar2;
		System_String_o *pSVar3;

		if (DAT_18344259c == '\0') {
			FUN_1802b54c0(&StringLiteral_3525/*"   "*/);
			DAT_18344259c = '\x01';
		}
		this->_tgtBuilding = inf;
		thunk_FUN_180331db0(&this->_tgtBuilding);
		__this_00 = this->LocName;
		if (inf != (BuildingInfo_o *)0x0) {
			pSVar3 = BuildingInfo__GetNameSlug(inf);
			if (__this_00 != (I2_Loc_Localize_o *)0x0) {
				I2_Loc_Localize__SetTerm__ICF2(__this_00,pSVar3);
				__this_01 = this->ImgIcon;
				if (__this_01 != (UnityEngine_UI_Image_o *)0x0) {
					UnityEngine_UI_Image__set_sprite(__this_01,inf->Icon);
					BuildingInfo__ApplyDesc(inf,this->LocDesc,this->ParamsDesc,0,this->IsBuild);
					pTVar1 = this->TxtCost;
					__this_02 = inf->BuildCost;
					if (this->ColorizeCost == false) {
						if (__this_02 == (Cost_o *)0x0) goto LAB_180508a99;
						pSVar3 = (System_String_o *)__this_02->ToString() /*virtual slot 3*/;
					}
					else {
						if (__this_02 == (Cost_o *)0x0) goto LAB_180508a99;
						pSVar3 = Cost__GetColorizedStr(__this_02,"   ");
					}
					if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
						UNRECOVERED_JUMPTABLE = (pTVar1->klass->vtable)._66_set_text.methodPtr;
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						(*UNRECOVERED_JUMPTABLE)(pTVar1,pSVar3,(pTVar1->klass->vtable)._66_set_text.method,UNRECOVERED_JUMPTABLE);
						return;
					}
				}
			}
		}
	LAB_180508a99:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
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
