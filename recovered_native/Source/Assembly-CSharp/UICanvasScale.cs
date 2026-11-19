// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UICanvasScale
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: 
[ExecuteInEditMode]
public class UICanvasScale : MonoBehaviour // TypeDefIndex: 1270
{
	// Fields
	public bool screenRatioScale; // 0x20
	public Rect rect; // 0x24
	private RectTransform rectTransform; // 0x38

	// Methods

	// RVA: 0x5CAA60 Offset: 0x5C9E60 VA: 0x1805CAA60
	private void Start()
	{
		// Ghidra: void UICanvasScale__Start(UICanvasScale_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;

		if (DAT_183442a76 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			DAT_183442a76 = '\x01';
		}
		pUVar1 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
		this->rectTransform = pUVar1;
		thunk_FUN_180331db0(&this->rectTransform);
		UICanvasScale__Update(this);
		return;
	}

	// RVA: 0x5CAAC0 Offset: 0x5C9EC0 VA: 0x1805CAAC0
	private void Update()
	{
		// Ghidra: void UICanvasScale__Update(UICanvasScale_o *this, MethodInfo *method)
		code *pcVar1;
		float fVar2;
		float fVar3;
		int32_t iVar4;
		int32_t iVar5;
		UnityEngine_RectTransform_o *pUVar6;
		UnityEngine_Vector2_o value;
		UnityEngine_Vector2_Fields value_00;
		UnityEngine_Vector2_o value_01;
		float fVar7;
		float fVar8;

		if (this->screenRatioScale == false) {
			pUVar6 = this->rectTransform;
			value.x = this->rect.m_XMin / 100.0;
			if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
				value.y = this->rect.m_YMin / 100.0;
				UnityEngine_RectTransform__set_anchorMin(pUVar6,value);
				pUVar6 = this->rectTransform;
				value_00.x = (this->rect.m_Width + this->rect.m_XMin) / 100.0;
				if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = (this->rect.m_Height + this->rect.m_YMin) / 100.0;
	LAB_1805cab49:
					UnityEngine_RectTransform__set_anchorMax(pUVar6,(UnityEngine_Vector2_o)value_00);
					return;
				}
			}
		}
		else {
			fVar2 = this->rect.m_XMin;
			fVar7 = this->rect.m_YMin;
			fVar3 = this->rect.m_Width;
			fVar8 = this->rect.m_Height;
			iVar4 = UnityEngine_Screen__get_width();
			iVar5 = UnityEngine_Screen__get_height();
			fVar8 = ((float)iVar4 / (float)iVar5) * fVar8;
			pUVar6 = this->rectTransform;
			fVar7 = fVar7 - fVar8 * 0.25;
			value_01.x = fVar2 / 100.0;
			if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
				value_01.y = fVar7 / 100.0;
				UnityEngine_RectTransform__set_anchorMin(pUVar6,value_01);
				pUVar6 = this->rectTransform;
				value_00.x = (fVar3 + fVar2) / 100.0;
				if (pUVar6 != (UnityEngine_RectTransform_o *)0x0) {
					value_00.y = (fVar7 + fVar8) / 100.0;
					goto LAB_1805cab49;
				}
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x5CAC20 Offset: 0x5CA020 VA: 0x1805CAC20
	public void .ctor()
	{
		// Ghidra: void UICanvasScale___ctor(UICanvasScale_o *this, MethodInfo *method)
		this->rect.m_XMin = 0.0;
		this->rect.m_YMin = 0.0;
		this->rect.m_Width = 100.0;
		this->rect.m_Height = 100.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
