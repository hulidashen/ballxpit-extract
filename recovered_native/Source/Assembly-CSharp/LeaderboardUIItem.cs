// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: LeaderboardUIItem
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class LeaderboardUIItem : MonoBehaviour // TypeDefIndex: 1089
{
	// Fields
	public CoolButton Btn; // 0x20
	public TextMeshProUGUI TxtNum; // 0x28
	public TextMeshProUGUI TxtName; // 0x30
	public TextMeshProUGUI TxtScore; // 0x38
	public Localize LocScore; // 0x40
	public LocalizationParamsManager ParamsScore; // 0x48
	public LBEntry Entry; // 0x50

	// Methods

	// RVA: 0x542B40 Offset: 0x541F40 VA: 0x180542B40
	private void Awake()
	{
		// Ghidra: void LeaderboardUIItem__Awake(LeaderboardUIItem_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		CoolButton_o *pCVar4;
		code *pcVar5;
		System_Action_o *__this_00;
		DelegateUtl_NoArgsEvent_o *pDVar6;
		DelegateUtl_NoArgsEvent_o *pDVar7;
		uint uVar8;

		if (DAT_18344273d == '\0') {
			FUN_1802b54c0(&Method_LeaderboardUIItem_OnHover__);
			FUN_1802b54c0(&DelegateUtl_NoArgsEvent_TypeInfo);
			DAT_18344273d = '\x01';
		}
		pCVar4 = this->Btn;
		if (pCVar4 == (CoolButton_o *)0x0) {
			FUN_1802b5710();
			pcVar5 = (code *)swi(3);
			(*pcVar5)();
			return;
		}
		pDVar6 = pCVar4->OnHover;
		__this_00 = (System_Action_o *)thunk_FUN_1802f0450(DelegateUtl_NoArgsEvent_TypeInfo);
		System_Action___ctor__ICF34(__this_00,(Il2CppObject *)this,(intptr_t)Method_LeaderboardUIItem_OnHover__);
		pDVar6 = (DelegateUtl_NoArgsEvent_o *)System_Delegate__Combine((System_Delegate_o *)pDVar6,(System_Delegate_o *)__this_00);
		if (pDVar6 == (DelegateUtl_NoArgsEvent_o *)0x0) {
			pCVar4->OnHover = (DelegateUtl_NoArgsEvent_o *)0x0;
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
			pCVar4->OnHover = pDVar7;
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
			uVar8 = (uint)((ulonglong)&pCVar4->OnHover >> 0xc);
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

	// RVA: 0x542C50 Offset: 0x542050 VA: 0x180542C50
	public void Init(LBType t, LBEntry entry)
	{
		// Ghidra: void LeaderboardUIItem__Init(LeaderboardUIItem_o *this, int32_t t, LBEntry_o *entry, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		I2_Loc_Localize_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *__this_01;
		code *pcVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		int32_t iVar6;
		int32_t iVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		bool bVar10;
		System_String_o *pSVar11;

		if (DAT_18344273e == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&Toybox_Port_PlatformLeaderboardManager_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			FUN_1802b54c0(&StringLiteral_8339/*"endless_progress_meters"*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_18344273e = '\x01';
		}
		uVar3 = *(undefined4 *)&entry->field_0x4;
		uVar4 = *(undefined4 *)&entry->Name;
		uVar5 = *(undefined4 *)((longlong)&entry->Name + 4);
		iVar6 = entry->Score;
		iVar7 = entry->IconPtr;
		uVar8 = *(undefined4 *)&entry->ExtraData;
		uVar9 = *(undefined4 *)((longlong)&entry->ExtraData + 4);
		this->Entry.Rank = entry->Rank;
		*(undefined4 *)&this->Entry.field_0x4 = uVar3;
		*(undefined4 *)&this->Entry.Name = uVar4;
		*(undefined4 *)((longlong)&this->Entry.Name + 4) = uVar5;
		this->Entry.Score = iVar6;
		this->Entry.IconPtr = iVar7;
		*(undefined4 *)&this->Entry.ExtraData = uVar8;
		*(undefined4 *)((longlong)&this->Entry.ExtraData + 4) = uVar9;
		thunk_FUN_180331db0(&this->Entry.Name,0);
		pTVar1 = this->TxtNum;
		pSVar11 = System_Int32__ToString((int32_t)entry,"N0");
		pSVar11 = System_String__Concat(pSVar11,".");
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar1->set_text(pSVar11) /*virtual slot 66*/;
			pTVar1 = this->TxtName;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar1->klass->vtable)._66_set_text.methodPtr)();
				bVar10 = Toybox_Port_PlatformLeaderboardManager__IsFastestTimeLeaderboard(t);
				__this_00 = this->LocScore;
				if (__this_00 != (I2_Loc_Localize_o *)0x0) {
					if (bVar10) {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,"-");
						pTVar1 = this->TxtScore;
						iVar6 = entry->Score;
						pSVar11 = Mathk__FormatMilliseconds(iVar6);
						if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180542e54;
						pTVar1->set_text(pSVar11) /*virtual slot 66*/;
					}
					else {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,"endless_progress_meters");
						__this_01 = this->ParamsScore;
						pSVar11 = System_Int32__ToString((int32_t)entry + 0x10);
						if (__this_01 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180542e54;
						I2_Loc_LocalizationParamsManager__SetParameterValue(__this_01,"num",pSVar11,true);
					}
					return;
				}
			}
		}
	LAB_180542e54:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x542E60 Offset: 0x542260 VA: 0x180542E60
	public void Init(LBParams prms, LBEntry entry)
	{
		// Ghidra: void LeaderboardUIItem__Init(LeaderboardUIItem_o *this, LBParams_o *prms, LBEntry_o *entry, MethodInfo *method)
		TMPro_TextMeshProUGUI_o *pTVar1;
		I2_Loc_Localize_o *__this_00;
		I2_Loc_LocalizationParamsManager_o *__this_01;
		code *pcVar2;
		undefined4 uVar3;
		undefined4 uVar4;
		undefined4 uVar5;
		int32_t iVar6;
		int32_t iVar7;
		undefined4 uVar8;
		undefined4 uVar9;
		System_String_o *pSVar10;

		if (DAT_18344273f == '\0') {
			FUN_1802b54c0(&Mathk_TypeInfo);
			FUN_1802b54c0(&StringLiteral_2347/*"num"*/);
			FUN_1802b54c0(&StringLiteral_11222/*"-"*/);
			FUN_1802b54c0(&StringLiteral_17386/*"N0"*/);
			FUN_1802b54c0(&StringLiteral_8339/*"endless_progress_meters"*/);
			FUN_1802b54c0(&StringLiteral_12194/*"."*/);
			DAT_18344273f = '\x01';
		}
		uVar3 = *(undefined4 *)&entry->field_0x4;
		uVar4 = *(undefined4 *)&entry->Name;
		uVar5 = *(undefined4 *)((longlong)&entry->Name + 4);
		iVar6 = entry->Score;
		iVar7 = entry->IconPtr;
		uVar8 = *(undefined4 *)&entry->ExtraData;
		uVar9 = *(undefined4 *)((longlong)&entry->ExtraData + 4);
		this->Entry.Rank = entry->Rank;
		*(undefined4 *)&this->Entry.field_0x4 = uVar3;
		*(undefined4 *)&this->Entry.Name = uVar4;
		*(undefined4 *)((longlong)&this->Entry.Name + 4) = uVar5;
		this->Entry.Score = iVar6;
		this->Entry.IconPtr = iVar7;
		*(undefined4 *)&this->Entry.ExtraData = uVar8;
		*(undefined4 *)((longlong)&this->Entry.ExtraData + 4) = uVar9;
		thunk_FUN_180331db0(&this->Entry.Name,0);
		pTVar1 = this->TxtNum;
		pSVar10 = System_Int32__ToString((int32_t)entry,"N0");
		pSVar10 = System_String__Concat(pSVar10,".");
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			pTVar1->set_text(pSVar10) /*virtual slot 66*/;
			pTVar1 = this->TxtName;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				(*(pTVar1->klass->vtable)._66_set_text.methodPtr)(pTVar1,entry->Name);
				__this_00 = this->LocScore;
				if (__this_00 != (I2_Loc_Localize_o *)0x0) {
					if (prms->ShowEndlessScores == false) {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,"-");
						pTVar1 = this->TxtScore;
						iVar6 = entry->Score;
						pSVar10 = Mathk__FormatMilliseconds(iVar6);
						if (pTVar1 == (TMPro_TextMeshProUGUI_o *)0x0) goto LAB_180543037;
						pTVar1->set_text(pSVar10) /*virtual slot 66*/;
					}
					else {
						I2_Loc_Localize__SetTerm__ICF2(__this_00,"endless_progress_meters");
						__this_01 = this->ParamsScore;
						pSVar10 = System_Int32__ToString((int32_t)entry + 0x10);
						if (__this_01 == (I2_Loc_LocalizationParamsManager_o *)0x0) goto LAB_180543037;
						I2_Loc_LocalizationParamsManager__SetParameterValue(__this_01,"num",pSVar10,true);
					}
					return;
				}
			}
		}
	LAB_180543037:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x543040 Offset: 0x542440 VA: 0x180543040
	private void OnHover()
	{
		// Ghidra: void LeaderboardUIItem__OnHover(LeaderboardUIItem_o *this, MethodInfo *method)
		LeaderboardUI_o *__this_00;
		code *pcVar1;

		if (DAT_183442740 == '\0') {
			FUN_1802b54c0(&LeaderboardUI_TypeInfo);
			DAT_183442740 = '\x01';
		}
		__this_00 = LeaderboardUI_TypeInfo->static_fields->I;
		if (__this_00 != (LeaderboardUI_o *)0x0) {
			LeaderboardUI__HoverItem(__this_00,this);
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
