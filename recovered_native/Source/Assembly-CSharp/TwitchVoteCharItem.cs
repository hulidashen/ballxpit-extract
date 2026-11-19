// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: TwitchVoteCharItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class TwitchVoteCharItem : MonoBehaviour // TypeDefIndex: 1187
{
	// Fields
	public CharInfoPanel CharInfPanel; // 0x20
	public CanvasGroup CvsGrp; // 0x28
	public Localize LocNumVotes; // 0x30
	public LocalizationParamsManager ParamsNumVotes; // 0x38
	public TextMeshProUGUI TxtNumVotes; // 0x40

	// Methods

	// RVA: 0x584330 Offset: 0x583730 VA: 0x180584330
	public void Init(CharInfo cInf)
	{
		// Ghidra: void TwitchVoteCharItem__Init(TwitchVoteCharItem_o *this, CharInfo_o *cInf, MethodInfo *method)
		CharInfoPanel_o *pCVar1;
		UnityEngine_UI_Image_o *pUVar2;
		UnityEngine_CanvasGroup_o *__this_00;
		TMPro_TextMeshProUGUI_o *__this_01;
		code *pcVar3;
		CharMetaInst_o *c;
		undefined8 uStack_18;
		undefined8 uStack_10;

		pCVar1 = this->CharInfPanel;
		if (cInf != (CharInfo_o *)0x0) {
			c = CharInfo__GetInst(cInf);
			if (pCVar1 != (CharInfoPanel_o *)0x0) {
				CharInfoPanel__SetChar(pCVar1,c);
				pCVar1 = this->CharInfPanel;
				if ((pCVar1 != (CharInfoPanel_o *)0x0) && (pUVar2 = pCVar1->ImgIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
					uStack_18 = 0x3f8000003f800000;
					uStack_10 = 0x3f8000003f800000;
					(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
					__this_00 = this->CvsGrp;
					if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
						UnityEngine_CanvasGroup__set_alpha(__this_00,1.0);
						__this_01 = this->TxtNumVotes;
						if (__this_01 != (TMPro_TextMeshProUGUI_o *)0x0) {
							TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_01,0.0);
							return;
						}
					}
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x5843E0 Offset: 0x5837E0 VA: 0x1805843E0
	public void SetNumVotes(int votes, int totalVotes)
	{
		// Ghidra: void TwitchVoteCharItem__SetNumVotes(TwitchVoteCharItem_o *this, int32_t votes, int32_t totalVotes, MethodInfo *method)
		CharInfoPanel_o *pCVar1;
		UnityEngine_UI_Image_o *pUVar2;
		TMPro_TextMeshProUGUI_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *__this_01;
		code *pcVar3;
		System_String_o *pSVar4;
		float extraout_XMM0_Da;
		float __this_02;
		undefined8 uStack_18;
		undefined8 uStack_10;

		if (DAT_1834428ba == '\0') {
			FUN_1802b54c0(&StatUtl_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_4122/*"pct"*/);
			FUN_1802b54c0(&StringLiteral_12985/*"0.0"*/);
			DAT_1834428ba = '\x01';
		}
		pCVar1 = this->CharInfPanel;
		if ((pCVar1 != (CharInfoPanel_o *)0x0) && (pUVar2 = pCVar1->ImgIcon, pUVar2 != (UnityEngine_UI_Image_o *)0x0)) {
			uStack_18 = 0x3f8000003f800000;
			uStack_10 = 0x3e99999a3f800000;
			(*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&uStack_18);
			__this_00 = this->TxtNumVotes;
			if (__this_00 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_alpha((TMPro_TMP_Text_o *)__this_00,1.0);
				I2_Loc_LocUtl__SetParameterValue(this->ParamsNumVotes,"num",votes);
				__this_01 = this->ParamsNumVotes;
				__this_02 = extraout_XMM0_Da;
				if (0 < totalVotes) {
					__this_02 = (float)totalVotes;
				}
				pSVar4 = System_Single__ToString(__this_02,"0.0");
				pSVar4 = StatUtl__FormatPct(pSVar4);
				if (__this_01 != (I2_Loc_LocalizationParamsManager_o *)0x0) {
					I2_Loc_LocalizationParamsManager__SetParameterValue(__this_01,"pct",pSVar4,true);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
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
