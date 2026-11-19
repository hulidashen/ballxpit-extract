// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.ScrollRectSelectableChild
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
[RequireComponent(typeof(Selectable))]
public class ScrollRectSelectableChild : MonoBehaviour, ISelectHandler, IEventSystemHandler // TypeDefIndex: 1480
{
	// Fields
	public bool useCustomEdgePadding; // 0x20
	public float customEdgePadding; // 0x24
	private ScrollRect parentScrollRect; // 0x28
	private Selectable _selectable; // 0x30

	// Properties
	private RectTransform parentScrollRectContentTransform { get; }
	private Selectable selectable { get; }
	private RectTransform rectTransform { get; }

	// Methods

	// RVA: 0x62C4D0 Offset: 0x62B8D0 VA: 0x18062C4D0
	private RectTransform get_parentScrollRectContentTransform()
	{
		// Ghidra: System_String_o * Newtonsoft_Json_Converters_XmlDeclarationWrapper__get_Version__ICF2(Newtonsoft_Json_Converters_XmlDeclarationWrapper_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		System_Xml_XmlDeclaration_o *pSVar1;
		code *pcVar2;
		System_String_o *pSVar3;

		pSVar1 = this->_declaration;
		if (pSVar1 != (System_Xml_XmlDeclaration_o *)0x0) {
			return pSVar1->version;
		}
		FUN_1802b5710();
		pcVar2 = (code *)swi(3);
		pSVar3 = (System_String_o *)(*pcVar2)();
		return pSVar3;
	}

	// RVA: 0x62C550 Offset: 0x62B950 VA: 0x18062C550
	private Selectable get_selectable()
	{
		// Ghidra: UnityEngine_UI_Selectable_o * Rewired_UI_ControlMapper_ScrollRectSelectableChild__get_selectable(Rewired_UI_ControlMapper_ScrollRectSelectableChild_o *this, MethodInfo *method)
		UnityEngine_UI_Selectable_o *pUVar1;

		if (DAT_183442e89 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<Selectable>__);
			DAT_183442e89 = '\x01';
		}
		pUVar1 = this->_selectable;
		if (pUVar1 == (UnityEngine_UI_Selectable_o *)0x0) {
			pUVar1 = (UnityEngine_UI_Selectable_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<Selectable>__);
			this->_selectable = pUVar1;
			thunk_FUN_180331db0(&this->_selectable,pUVar1);
		}
		return pUVar1;
	}

	// RVA: 0x62C4F0 Offset: 0x62B8F0 VA: 0x18062C4F0
	private RectTransform get_rectTransform()
	{
		// Ghidra: UnityEngine_RectTransform_o * Rewired_UI_ControlMapper_ScrollRectSelectableChild__get_rectTransform(Rewired_UI_ControlMapper_ScrollRectSelectableChild_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *pUVar1;
		UnityEngine_RectTransform_o *pUVar2;

		if (DAT_183442e8a == '\0') {
			FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
			DAT_183442e8a = '\x01';
		}
		pUVar1 = (UnityEngine_RectTransform_o *)UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (pUVar1 == (UnityEngine_RectTransform_o *)0x0) {
			return (UnityEngine_RectTransform_o *)0x0;
		}
		pUVar2 = (UnityEngine_RectTransform_o *)0x0;
		if (pUVar1->klass == UnityEngine_RectTransform_TypeInfo) {
			pUVar2 = pUVar1;
		}
		return pUVar2;
	}

	// RVA: 0x62C3E0 Offset: 0x62B7E0 VA: 0x18062C3E0
	private void Start()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ScrollRectSelectableChild__Start(Rewired_UI_ControlMapper_ScrollRectSelectableChild_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *__this_00;
		UnityEngine_UI_ScrollRect_o *pUVar3;

		if (DAT_183442e8b == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_7641/*"Rewired Control Mapper: No ScrollRect found! This component must be a child of a ScrollRect!"*/);
			DAT_183442e8b = '\x01';
		}
		__this_00 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
		if (__this_00 == (UnityEngine_Transform_o *)0x0) {
			FUN_1802b5710();
			pcVar1 = (code *)swi(3);
			(*pcVar1)();
			return;
		}
		pUVar3 = (UnityEngine_UI_ScrollRect_o *)UnityEngine_Component__GetComponentInParent<object> ((UnityEngine_Component_o *)__this_00,(MethodInfo_8B67B0 *)Method_UnityEngine_Component_GetComponentInParent<ScrollRect>__);
		this->parentScrollRect = pUVar3;
		thunk_FUN_180331db0(&this->parentScrollRect);
		pUVar3 = this->parentScrollRect;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			UnityEngine_Debug__LogError((Il2CppObject *)"Rewired Control Mapper: No ScrollRect found! This component must be a child of a ScrollRect!");
			return;
		}
		return;
	}

	// RVA: 0x62BFC0 Offset: 0x62B3C0 VA: 0x18062BFC0 Slot: 4
	public void OnSelect(BaseEventData eventData)
	{
		// Ghidra: void Rewired_UI_ControlMapper_ScrollRectSelectableChild__OnSelect(Rewired_UI_ControlMapper_ScrollRectSelectableChild_o *this, UnityEngine_EventSystems_BaseEventData_o *eventData, MethodInfo *method)
		byte bVar1;
		UnityEngine_UI_ScrollRect_o *pUVar2;
		code *pcVar3;
		float fVar4;
		float fVar5;
		float fVar6;
		float fVar7;
		float fVar8;
		undefined auVar9 [12];
		float fVar10;
		UnityEngine_Rect_Fields UVar11;
		float fVar12;
		bool bVar13;
		UnityEngine_RectTransform_o *pUVar14;
		UnityEngine_Rect_o *pUVar15;
		UnityEngine_Transform_o *pUVar16;
		UnityEngine_Vector2_o UVar17;
		UnityEngine_Vector2_o UVar18;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_RectTransform_o *pUVar19;
		UnityEngine_Transform_o *from;
		float fVar20;
		float fVar21;
		float fVar22;
		UnityEngine_Vector2_Fields UStackX_8;
		float fStackX_20;
		float fStackX_24;
		UnityEngine_Rect_Fields UStack_98;
		UnityEngine_Rect_o aUStack_88 [7];

		if (DAT_183442e8c == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_AxisEventData_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
			DAT_183442e8c = '\x01';
		}
		pUVar2 = this->parentScrollRect;
		UStackX_8.x = 0.0;
		UStackX_8.y = 0.0;
		bVar13 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if ((!bVar13) && (eventData != (UnityEngine_EventSystems_BaseEventData_o *)0x0)) {
			bVar1 = (UnityEngine_EventSystems_AxisEventData_TypeInfo->_2).naturalAligment;
			if ((bVar1 <= (eventData->klass->_2).naturalAligment) && ((eventData->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] == (Il2CppClass *)UnityEngine_EventSystems_AxisEventData_TypeInfo)) {
				pUVar2 = this->parentScrollRect;
				if (pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) {
					pUVar14 = (UnityEngine_RectTransform_o *)UnityEngine_Component__get_transform((UnityEngine_Component_o *)pUVar2);
					pUVar19 = (UnityEngine_RectTransform_o *)0x0;
					if ((pUVar14 != (UnityEngine_RectTransform_o *)0x0) && (pUVar14->klass == UnityEngine_RectTransform_TypeInfo)) {
						pUVar19 = pUVar14;
					}
					if (DAT_183442e8a == '\0') {
						FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
						DAT_183442e8a = '\x01';
					}
					pUVar14 = (UnityEngine_RectTransform_o *)UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
					if (pUVar14 != (UnityEngine_RectTransform_o *)0x0) {
						__this_00 = (UnityEngine_RectTransform_o *)0x0;
						if (pUVar14->klass == UnityEngine_RectTransform_TypeInfo) {
							__this_00 = pUVar14;
						}
						if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
							pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_88,__this_00);
							fVar21 = pUVar15->m_XMin;
							fVar4 = pUVar15->m_YMin;
							fVar5 = pUVar15->m_Width;
							fVar6 = pUVar15->m_Height;
							if (DAT_183442e8a == '\0') {
								FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
								DAT_183442e8a = '\x01';
							}
							pUVar16 = UnityEngine_Component__get_transform((UnityEngine_Component_o *)this);
							from = (UnityEngine_Transform_o *)0x0;
							if ((pUVar16 != (UnityEngine_Transform_o *)0x0) && ((UnityEngine_RectTransform_c *)pUVar16->klass == UnityEngine_RectTransform_TypeInfo)) {
								from = pUVar16;
							}
							aUStack_88[0].m_XMin = fVar21;
							aUStack_88[0].m_YMin = fVar4;
							aUStack_88[0].m_Width = fVar5;
							aUStack_88[0].m_Height = fVar6;
							pUVar15 = Rewired_Utils_MathTools__TransformRect((UnityEngine_Rect_o *)&UStack_98,aUStack_88,from,(UnityEngine_Transform_o *)pUVar19);
							fVar21 = pUVar15->m_XMin;
							fVar4 = pUVar15->m_YMin;
							fVar5 = pUVar15->m_Width;
							fVar6 = pUVar15->m_Height;
							if (pUVar19 != (UnityEngine_RectTransform_o *)0x0) {
								pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_88,pUVar19);
								fVar7 = pUVar15->m_Width;
								fVar8 = pUVar15->m_Height;
								pUVar15 = UnityEngine_RectTransform__get_rect(aUStack_88,pUVar19);
								auVar9._0_4_ = pUVar15->m_XMin;
								auVar9._4_4_ = pUVar15->m_YMin;
								auVar9._8_4_ = pUVar15->m_Width;
								fVar22 = fVar6;
								if (this->useCustomEdgePadding != false) {
									fVar22 = this->customEdgePadding;
								}
								UStack_98.m_YMin = auVar9._4_4_;
								UStack_98.m_XMin = auVar9._0_4_;
								fVar10 = UStack_98.m_XMin;
								UStack_98.m_Width = auVar9._8_4_;
								fVar12 = UStack_98.m_Width;
								fVar20 = UStack_98.m_YMin + fVar22;
								fVar22 = ((((pUVar15->m_Height + UStack_98.m_YMin) - fVar22) - UStack_98.m_YMin) + UStack_98.m_YMin) - fVar20;
								UStack_98.m_YMin = fVar20;
								UStack_98.m_Height = fVar22;
								aUStack_88[0].m_XMin = fVar21;
								aUStack_88[0].m_YMin = fVar4;
								aUStack_88[0].m_Width = fVar5;
								aUStack_88[0].m_Height = fVar6;
								bVar13 = Rewired_Utils_MathTools__RectContains((UnityEngine_Rect_o *)&UStack_98,aUStack_88);
								if (bVar13) {
									return;
								}
								UStack_98.m_XMin = fVar10;
								UStack_98.m_Width = fVar12;
								aUStack_88[0].m_XMin = fVar21;
								aUStack_88[0].m_YMin = fVar4;
								aUStack_88[0].m_Width = fVar5;
								aUStack_88[0].m_Height = fVar6;
								bVar13 = Rewired_Utils_MathTools__GetOffsetToContainRect((UnityEngine_Rect_o *)&UStack_98,aUStack_88,(UnityEngine_Vector2_o *)&UStackX_8);
								if (!bVar13) {
									return;
								}
								pUVar2 = this->parentScrollRect;
								if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar19 = pUVar2->m_Content,pUVar19 != (UnityEngine_RectTransform_o *)0x0)) {
									UVar17 = UnityEngine_RectTransform__get_anchoredPosition(pUVar19);
									fVar21 = UStackX_8.x;
									pUVar2 = this->parentScrollRect;
									if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar19 = pUVar2->m_Content,pUVar19 != (UnityEngine_RectTransform_o *)0x0)) {
										UVar18 = UnityEngine_RectTransform__get_sizeDelta(pUVar19);
										fStackX_20 = UVar17.x;
										fStackX_20 = fStackX_20 + fVar21;
										UStack_98.m_XMin = UVar18.x;
										UStack_98.m_YMin = UVar18.y;
										UVar11 = UStack_98;
										UStack_98.m_XMin = UVar18.x;
										fVar21 = (float)((uint)(fVar7 - UStack_98.m_XMin) & 0x7fffffff);
										if (fStackX_20 < 0.0) {
											fStackX_20 = 0.0;
										}
										else if (fVar21 < fStackX_20) {
											fStackX_20 = fVar21;
										}
										fVar21 = UStackX_8.y;
										pUVar2 = this->parentScrollRect;
										UStack_98 = UVar11;
										if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar19 = pUVar2->m_Content,pUVar19 != (UnityEngine_RectTransform_o *)0x0)) {
											UVar18 = UnityEngine_RectTransform__get_sizeDelta(pUVar19);
											fStackX_24 = UVar17.y;
											fStackX_24 = fStackX_24 + fVar21;
											UStack_98.m_XMin = UVar18.x;
											UStack_98.m_YMin = UVar18.y;
											UVar11 = UStack_98;
											UStack_98.m_YMin = UVar18.y;
											fVar21 = (float)((uint)(fVar8 - UStack_98.m_YMin) & 0x7fffffff);
											if (fStackX_24 < 0.0) {
												fStackX_24 = 0.0;
											}
											else if (fVar21 < fStackX_24) {
												fStackX_24 = fVar21;
											}
											pUVar2 = this->parentScrollRect;
											UStack_98 = UVar11;
											if ((pUVar2 != (UnityEngine_UI_ScrollRect_o *)0x0) && (pUVar19 = pUVar2->m_Content,pUVar19 != (UnityEngine_RectTransform_o *)0x0)) {
												UVar17.y = fStackX_24;
												UVar17.x = fStackX_20;
												UnityEngine_RectTransform__set_anchoredPosition(pUVar19,UVar17);
												return;
											}
										}
									}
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
		}
		return;
	}

	// RVA: 0x62C4C0 Offset: 0x62B8C0 VA: 0x18062C4C0
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_ScrollRectSelectableChild___ctor(Rewired_UI_ControlMapper_ScrollRectSelectableChild_o *this, MethodInfo *method)
		this->customEdgePadding = 50.0;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}
