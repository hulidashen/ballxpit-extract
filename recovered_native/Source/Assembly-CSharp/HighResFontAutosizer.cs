// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HighResFontAutosizer
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
public class HighResFontAutosizer : MonoBehaviour // TypeDefIndex: 1058
{
	// Fields
	public TextMeshProUGUI Txt; // 0x20
	public float DefaultFontSize; // 0x28

	// Methods

	// RVA: 0x52E640 Offset: 0x52DA40 VA: 0x18052E640
	private void OnValidate()
	{
		// Ghidra: void HighResFontAutosizer__OnValidate(HighResFontAutosizer_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		uint uVar5;

		if (DAT_1834426b3 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			DAT_1834426b3 = '\x01';
		}
		pTVar4 = (TMPro_TextMeshProUGUI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
		this->Txt = pTVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->Txt >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar5 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar5 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x52E560 Offset: 0x52D960 VA: 0x18052E560
	private void OnEnable()
	{
		// Ghidra: void HighResFontAutosizer__OnEnable(HighResFontAutosizer_o *this, MethodInfo *method)
		FontMgr_o *__this_00;
		TMPro_TextMeshProUGUI_o *pTVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_1834426b4 == '\0') {
			FUN_1802b54c0(&FontMgr_TypeInfo);
			FUN_1802b54c0(&PlayerPrefsMgr_TypeInfo);
			DAT_1834426b4 = '\x01';
		}
		if (PlayerPrefsMgr_TypeInfo->static_fields->sFontType != 1) {
			__this_00 = FontMgr_TypeInfo->static_fields->I;
			if (__this_00 == (FontMgr_o *)0x0) goto LAB_18052e63a;
			bVar3 = FontMgr__DoesSupportFontSwitching(__this_00);
			if (bVar3) {
				pTVar1 = this->Txt;
				if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
					TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar1,false);
					pTVar1 = this->Txt;
					if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
						TMPro_TMP_Text__set_fontSize((TMPro_TMP_Text_o *)pTVar1,this->DefaultFontSize);
						return;
					}
				}
				goto LAB_18052e63a;
			}
		}
		pTVar1 = this->Txt;
		if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
			TMPro_TMP_Text__set_enableAutoSizing((TMPro_TMP_Text_o *)pTVar1,true);
			pTVar1 = this->Txt;
			if (pTVar1 != (TMPro_TextMeshProUGUI_o *)0x0) {
				TMPro_TMP_Text__set_fontSizeMax((TMPro_TMP_Text_o *)pTVar1,this->DefaultFontSize);
				return;
			}
		}
	LAB_18052e63a:
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x52E690 Offset: 0x52DA90 VA: 0x18052E690
	public void .ctor()
	{
		// Ghidra: void HighResFontAutosizer___ctor(HighResFontAutosizer_o *this, MethodInfo *method)
		this->DefaultFontSize = 16.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
