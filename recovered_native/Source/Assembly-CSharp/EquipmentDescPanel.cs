// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: EquipmentDescPanel
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class EquipmentDescPanel : MonoBehaviour // TypeDefIndex: 1018
{
	// Fields
	public RectTransform XfmSpacer; // 0x20
	public Localize LocDesc; // 0x28
	public LocalizationParamsManager ParamsDesc; // 0x30
	public TextMeshProUGUI TxtDesc; // 0x38

	// Methods

	// RVA: 0x5173F0 Offset: 0x5167F0 VA: 0x1805173F0
	private void Reset()
	{
		// Ghidra: void EquipmentDescPanel__Reset(EquipmentDescPanel_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		I2_Loc_Localize_o *pIVar4;
		I2_Loc_LocalizationParamsManager_o *pIVar5;
		TMPro_TextMeshProUGUI_o *pTVar6;
		uint uVar7;

		if (DAT_183442626 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Localize>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			DAT_183442626 = '\x01';
		}
		pIVar4 = (I2_Loc_Localize_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Localize>__);
		this->LocDesc = pIVar4;
		thunk_FUN_180331db0(&this->LocDesc,pIVar4);
		pIVar5 = (I2_Loc_LocalizationParamsManager_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<LocalizationParamsManager>__);
		this->ParamsDesc = pIVar5;
		thunk_FUN_180331db0(&this->ParamsDesc,pIVar5);
		pTVar6 = (TMPro_TextMeshProUGUI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
		this->TxtDesc = pTVar6;
		if (_DAT_183459b48 != 0) {
			uVar7 = (uint)((ulonglong)&this->TxtDesc >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar7 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar7 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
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
