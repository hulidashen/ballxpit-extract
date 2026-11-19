// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UITextScale
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class UITextScale : MonoBehaviour // TypeDefIndex: 1271
{
	// Fields
	public float ratio; // 0x20
	public Rect rect; // 0x24
	private Text text; // 0x38
	private RectTransform rectTransform; // 0x40

	// Methods

	// RVA: 0x5CAC40 Offset: 0x5CA040 VA: 0x1805CAC40
	private void Start()
	{
		// Ghidra: void UITextScale__Start(UITextScale_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		UnityEngine_UI_Text_o *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;

		if (DAT_183442a77 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Text>__);
			DAT_183442a77 = '\x01';
		}
		pUVar3 = (UnityEngine_UI_Text_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Text>__);
		this->text = pUVar3;
		thunk_FUN_180331db0(&this->text,pUVar3);
		pUVar4 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		this->rectTransform = pUVar4;
		thunk_FUN_180331db0(&this->rectTransform,pUVar4);
		pUVar3 = this->text;
		iVar2 = UnityEngine_Screen__get_height();
		if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
			UnityEngine_UI_Text__set_fontSize(pUVar3,(int)((this->ratio / 100.0) * (float)iVar2));
			pUVar4 = this->rectTransform;
			value.x = this->rect.m_XMin / 100.0;
			if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = this->rect.m_YMin / 100.0;
				UnityEngine_RectTransform__set_anchorMin(pUVar4,value);
				pUVar4 = this->rectTransform;
				value_00.x = (this->rect.m_Width + this->rect.m_XMin) / 100.0;
				if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = (this->rect.m_Height + this->rect.m_YMin) / 100.0;
					UnityEngine_RectTransform__set_anchorMax(pUVar4,value_00);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5CAD70 Offset: 0x5CA170 VA: 0x1805CAD70
	private void Update()
	{
		// Ghidra: void UITextScale__Update(UITextScale_o *this, MethodInfo *method)
		UnityEngine_UI_Text_o *__this_00;
		UnityEngine_RectTransform_o *pUVar1;
		code *pcVar2;
		int32_t iVar3;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_o value_00;

		__this_00 = this->text;
		iVar3 = UnityEngine_Screen__get_height();
		if (__this_00 != (UnityEngine_UI_Text_o *)0x0) {
			UnityEngine_UI_Text__set_fontSize(__this_00,(int)((this->ratio / 100.0) * (float)iVar3));
			pUVar1 = this->rectTransform;
			value.x = this->rect.m_XMin / 100.0;
			if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = this->rect.m_YMin / 100.0;
				UnityEngine_RectTransform__set_anchorMin(pUVar1,value);
				pUVar1 = this->rectTransform;
				value_00.x = (this->rect.m_Width + this->rect.m_XMin) / 100.0;
				if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = (this->rect.m_Height + this->rect.m_YMin) / 100.0;
					UnityEngine_RectTransform__set_anchorMax(pUVar1,value_00);
					return;
				}
			}
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		(*pcVar2)();
		return;
	}

	// RVA: 0x5CAE40 Offset: 0x5CA240 VA: 0x1805CAE40
	public void .ctor()
	{
		// Ghidra: void UITextScale___ctor(UITextScale_o *this, MethodInfo *method)
		this->rect.m_XMin = 0.0;
		this->rect.m_YMin = 0.0;
		this->rect.m_Width = 100.0;
		this->rect.m_Height = 100.0;
		this->ratio = 10.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
