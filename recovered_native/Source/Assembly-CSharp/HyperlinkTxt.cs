// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: HyperlinkTxt
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[RequireComponent(typeof(TextMeshProUGUI))]
public class HyperlinkTxt : MonoBehaviour, IPointerClickHandler, IEventSystemHandler // TypeDefIndex: 123
{
	// Fields
	private TextMeshProUGUI _txt; // 0x20

	// Methods

	// RVA: 0x497E10 Offset: 0x497210 VA: 0x180497E10
	private void Awake()
	{
		// Ghidra: void HyperlinkTxt__Awake(HyperlinkTxt_o *this, MethodInfo *method)
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		TMPro_TextMeshProUGUI_o *pTVar4;
		uint uVar5;

		if (DAT_183442284 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
			DAT_183442284 = '\x01';
		}
		pTVar4 = (TMPro_TextMeshProUGUI_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<TextMeshProUGUI>__);
		this->_txt = pTVar4;
		if (_DAT_183459b48 != 0) {
			uVar5 = (uint)((ulonglong)&this->_txt >> 0xc);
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

	// RVA: 0x497E60 Offset: 0x497260 VA: 0x180497E60 Slot: 4
	public void OnPointerClick(PointerEventData eventData)
	{
		// Ghidra: void HyperlinkTxt__OnPointerClick(HyperlinkTxt_o *this, UnityEngine_EventSystems_PointerEventData_o *eventData, MethodInfo *method)
		TMPro_TMP_LinkInfo_o *pTVar1;
		TMPro_TextMeshProUGUI_o *pTVar2;
		TMPro_TMP_LinkInfo_array *pTVar3;
		code *pcVar4;
		uint uVar5;
		UnityEngine_Vector3_o *pUVar6;
		TMPro_TMP_TextInfo_o *pTVar7;
		System_String_o *url;
		UnityEngine_Vector3_o UStack_48;
		undefined auStack_38 [16];
		undefined auStack_28 [16];
		System_Char_array *pSStack_18;

		if (DAT_183442285 == '\0') {
			FUN_1802b54c0(&UnityEngine_Application_TypeInfo);
			FUN_1802b54c0(&TMPro_TMP_TextUtilities_TypeInfo);
			DAT_183442285 = '\x01';
		}
		pTVar2 = this->_txt;
		pSStack_18 = (System_Char_array *)0x0;
		auStack_38 = ZEXT816(0);
		auStack_28 = ZEXT816(0);
		pUVar6 = UnityEngine_Input__get_mousePosition(&UStack_48);
		UStack_48.x = pUVar6->x;
		UStack_48.y = pUVar6->y;
		UStack_48.z = pUVar6->z;
		uVar5 = TMPro_TMP_TextUtilities__FindIntersectingLink((TMPro_TMP_Text_o *)pTVar2,&UStack_48,(UnityEngine_Camera_o *)0x0);
		if (uVar5 == 0xffffffff) {
			return;
		}
		pTVar2 = this->_txt;
		if (((pTVar2 != (TMPro_TextMeshProUGUI_o *)0x0) && (pTVar7 = TMPro_TMP_Text__get_textInfo((TMPro_TMP_Text_o *)pTVar2),pTVar7 != (TMPro_TMP_TextInfo_o *)0x0)) && (pTVar3 = pTVar7->linkInfo, pTVar3 != (TMPro_TMP_LinkInfo_array *)0x0)) {
			if (uVar5 < *(uint *)&pTVar3->max_length) {
				pTVar1 = pTVar3->m_Items + (int)uVar5;
				auStack_38._0_8_ = pTVar1->textComponent;
				auStack_38._8_4_ = pTVar1->hashCode;
				auStack_38._12_4_ = pTVar1->linkIdFirstCharacterIndex;
				pTVar1 = pTVar3->m_Items + (int)uVar5;
				auStack_28._0_4_ = pTVar1->linkIdLength;
				auStack_28._4_4_ = pTVar1->linkTextfirstCharacterIndex;
				auStack_28._8_4_ = pTVar1->linkTextLength;
				auStack_28._12_4_ = *(undefined4 *)&pTVar1->field_0x1c;
				pSStack_18 = pTVar3->m_Items[(int)uVar5].linkID;
				url = TMPro_TMP_LinkInfo__GetLinkID((TMPro_TMP_LinkInfo_o *)auStack_38);
				UnityEngine_Application__OpenURL(url);
				return;
			}
			FUN_1802b5700();
			pcVar4 = (code *)swi(3);
			(*pcVar4)();
			return;
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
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
