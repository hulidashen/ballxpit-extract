// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: UnityEngine.UI.AlignedAspectRatioFitter（另含 1 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: UnityEngine.UI
[ExecuteAlways]
[RequireComponent(typeof(RectTransform))]
[DisallowMultipleComponent]
public class AlignedAspectRatioFitter : UIBehaviour, ILayoutSelfController, ILayoutController // TypeDefIndex: 1693
{
	// Fields
	[SerializeField]
	private AlignedAspectRatioFitter.AspectMode _aspectMode; // 0x20
	[SerializeField]
	private float _aspectRatio; // 0x24
	private RectTransform m_Rect; // 0x28
	private DrivenRectTransformTracker m_Tracker; // 0x30

	// Properties
	public AlignedAspectRatioFitter.AspectMode FitMode { get; set; }
	public float AspectRatio { get; set; }
	private RectTransform rectTransform { get; }

	// Methods

	// RVA: 0x64E890 Offset: 0x64DC90 VA: 0x18064E890
	public AlignedAspectRatioFitter.AspectMode get_FitMode()
	{
		// Ghidra: int32_t Rewired_InputAction__get_type__ICF122(Rewired_InputAction_o *this, MethodInfo *method)
		// 注意: 这段机器码被 163 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_type;
	}

	// RVA: 0x684D40 Offset: 0x684140 VA: 0x180684D40
	public void set_FitMode(AlignedAspectRatioFitter.AspectMode value)
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__set_FitMode(UnityEngine_UI_AlignedAspectRatioFitter_o *this, int32_t value, MethodInfo *method)
		bool bVar1;

		if (DAT_183443188 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_UI_SetPropertyUtl_SetStruct<AlignedAspectRatioFitter_AspectMode>__);
			DAT_183443188 = '\x01';
		}
		bVar1 = UnityEngine_UI_SetPropertyUtl__SetStruct<Int32Enum>__ICF2(&this->_aspectMode,value,(MethodInfo_9D52A0 *)Method_UnityEngine_UI_SetPropertyUtl_SetStruct<AlignedAspectRatioFitter_AspectMode>__);
		if (bVar1) {
			UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(this);
		}
		return;
	}

	// RVA: 0x684C40 Offset: 0x684040 VA: 0x180684C40
	public float get_AspectRatio()
	{
		// Ghidra: float Rewired_AxisCalibration__get_deadZone__ICF9(Rewired_AxisCalibration_o *this, MethodInfo *method)
		// 注意: 这段机器码被 9 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_deadZone;
	}

	// RVA: 0x684CE0 Offset: 0x6840E0 VA: 0x180684CE0
	public void set_AspectRatio(float value)
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__set_AspectRatio(UnityEngine_UI_AlignedAspectRatioFitter_o *this, float value, MethodInfo *method)
		bool bVar1;

		if (DAT_183443189 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_UI_SetPropertyUtl_SetStruct<float>__);
			DAT_183443189 = '\x01';
		}
		bVar1 = UnityEngine_UI_SetPropertyUtl__SetStruct<float>__ICF2(&this->_aspectRatio,value,(MethodInfo_9D5830 *)Method_UnityEngine_UI_SetPropertyUtl_SetStruct<float>__);
		if (bVar1) {
			UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(this);
		}
		return;
	}

	// RVA: 0x684C50 Offset: 0x684050 VA: 0x180684C50
	private RectTransform get_rectTransform()
	{
		// Ghidra: UnityEngine_RectTransform_o * UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		bool bVar1;
		UnityEngine_RectTransform_o *pUVar2;

		if (DAT_18344318a == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_18344318a = '\x01';
		}
		pUVar2 = this->m_Rect;
		bVar1 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar1) {
			pUVar2 = (UnityEngine_RectTransform_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<RectTransform>__);
			this->m_Rect = pUVar2;
			thunk_FUN_180331db0(&this->m_Rect,pUVar2);
		}
		return this->m_Rect;
	}

	// RVA: 0x684C30 Offset: 0x684030 VA: 0x180684C30
	protected void .ctor()
	{
		// Ghidra: void UnityEngine_UI_AspectRatioFitter___ctor__ICF2(UnityEngine_UI_AspectRatioFitter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_AspectRatio = 1.0;
		FXMgr___ctor__ICF313((FXMgr_o *)this);
		return;
	}

	// RVA: 0x6847B0 Offset: 0x683BB0 VA: 0x1806847B0 Slot: 5
	protected override void OnEnable()
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__OnEnable(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		Mathk__Log__ICF1633((Il2CppObject *)this);
		UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(this);
		return;
	}

	// RVA: 0x684730 Offset: 0x683B30 VA: 0x180684730 Slot: 7
	protected override void OnDisable()
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__OnDisable(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		UnityEngine_RectTransform_o *rect;

		if (DAT_18344318b == '\0') {
			FUN_1802b54c0(&UnityEngine_UI_LayoutRebuilder_TypeInfo);
			DAT_18344318b = '\x01';
		}
		Mathk__Log__ICF1633((Il2CppObject *)(this + 1));
		rect = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
		UnityEngine_UI_LayoutRebuilder__MarkLayoutForRebuild(rect);
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x6847D0 Offset: 0x683BD0 VA: 0x1806847D0 Slot: 10
	protected override void OnRectTransformDimensionsChange()
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__SetDirty__ICF2(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(this);
		return;
	}

	// RVA: 0x6847E0 Offset: 0x683BE0 VA: 0x1806847E0
	private void UpdateRect()
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		float fVar1;
		int iVar2;
		code *pcVar3;
		UnityEngine_Vector2_o value;
		char cVar4;
		UnityEngine_RectTransform_o *pUVar5;
		UnityEngine_Vector2_o UVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_Vector2_o UVar8;
		UnityEngine_RectTransform_o *pUVar9;
		UnityEngine_Rect_o *pUVar10;
		int32_t axis;
		float fVar11;
		float fVar12;
		float fStackX_8;
		float fStackX_c;
		float fStackX_18;
		float fStackX_1c;
		float fStackX_20;
		float fStackX_24;
		UnityEngine_Rect_o aUStack_48 [3];

		cVar4 = (*(this->klass->vtable)._9_IsActive.methodPtr)();
		if (cVar4 != '\0') {
			Mathk__Log__ICF1633((Il2CppObject *)(this + 1));
			iVar2 = this->_aspectMode;
			if (iVar2 == 1) {
				UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
				Mathk__Log__ICF1633((Il2CppObject *)(this + 1),(MethodInfo *)this);
				pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
				pUVar9 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
				if ((pUVar9 == (UnityEngine_RectTransform_o *)0x0) || (pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_48,pUVar9),pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180684c1f;
				fVar11 = pUVar10->m_Width / this->_aspectRatio;
				axis = 1;
			}
			else {
				if (iVar2 != 2) {
					if ((iVar2 != 3) && (iVar2 != 4)) {
						return;
					}
					UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
					Mathk__Log__ICF1633((Il2CppObject *)(this + 1),(MethodInfo *)this);
					pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
					if (DAT_183441d87 == '\0') {
						FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
						DAT_183441d87 = '\x01';
					}
					if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
						UVar6.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
						UVar6.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
						UnityEngine_RectTransform__set_anchorMin(pUVar5,UVar6);
						pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
						if (DAT_1834420c3 == '\0') {
							FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
							DAT_1834420c3 = '\x01';
						}
						if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
							UVar7.y = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).y;
							UVar7.x = (UnityEngine_Vector2_TypeInfo->static_fields->oneVector).x;
							UnityEngine_RectTransform__set_anchorMax(pUVar5,UVar7);
							if (DAT_183441d87 == '\0') {
								FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
								DAT_183441d87 = '\x01';
							}
							fVar11 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
							fVar12 = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
							UVar6 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(this);
							fVar1 = this->_aspectRatio;
							fStackX_c = UVar6.y;
							fStackX_8 = UVar6.x;
							if (fStackX_c * fVar1 < fStackX_8 == (this->_aspectMode == 3)) {
								UVar6 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(this);
								pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
								if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
								UVar7 = UnityEngine_RectTransform__get_anchorMax(pUVar5);
								pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
								if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
								UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar5);
								fStackX_8 = UVar7.x;
								fStackX_18 = UVar8.x;
								fStackX_20 = UVar6.x;
								fVar11 = fVar1 * fStackX_c - (fStackX_8 - fStackX_18) * fStackX_20;
							}
							else {
								UVar6 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(this);
								pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
								if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
								UVar7 = UnityEngine_RectTransform__get_anchorMax(pUVar5);
								pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
								if (pUVar5 == (UnityEngine_RectTransform_o *)0x0) goto LAB_180684c1f;
								UVar8 = UnityEngine_RectTransform__get_anchorMin(pUVar5);
								fStackX_c = UVar7.y;
								fStackX_1c = UVar8.y;
								fStackX_24 = UVar6.y;
								fVar12 = fStackX_8 / fVar1 - (fStackX_c - fStackX_1c) * fStackX_24;
							}
							pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
							if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
								UVar8.y = fVar12;
								UVar8.x = fVar11;
								UnityEngine_RectTransform__set_sizeDelta(pUVar5,UVar8);
								pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
								if (DAT_183441d87 == '\0') {
									FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
									DAT_183441d87 = '\x01';
								}
								if (pUVar5 != (UnityEngine_RectTransform_o *)0x0) {
									value.y = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).y;
									value.x = (UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).x;
									UnityEngine_RectTransform__set_anchoredPosition(pUVar5,value);
									return;
								}
							}
						}
					}
	LAB_180684c1f:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					(*pcVar3)();
					return;
				}
				UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
				Mathk__Log__ICF1633((Il2CppObject *)(this + 1),(MethodInfo *)this);
				pUVar5 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
				pUVar9 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
				if ((pUVar9 == (UnityEngine_RectTransform_o *)0x0) || (pUVar10 = UnityEngine_RectTransform__get_rect(aUStack_48,pUVar9),pUVar5 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_180684c1f;
				fVar11 = pUVar10->m_Height * this->_aspectRatio;
				axis = 0;
			}
			UnityEngine_RectTransform__SetSizeWithCurrentAnchors(pUVar5,axis,fVar11);
		}
		return;
	}

	// RVA: 0x684560 Offset: 0x683960 VA: 0x180684560
	private float GetSizeDeltaToProduceSize(float size, int axis)
	{
		// Ghidra: float UnityEngine_UI_AlignedAspectRatioFitter__GetSizeDeltaToProduceSize(UnityEngine_UI_AlignedAspectRatioFitter_o *this, float size, int32_t axis, MethodInfo *method)
		code *pcVar1;
		UnityEngine_Vector2_o UVar2;
		UnityEngine_RectTransform_o *pUVar3;
		undefined8 uVar4;
		System_IndexOutOfRangeException_o *pSVar5;
		System_String_o *pSVar6;
		float fVar7;
		float fVar8;
		float fStack_48;
		float fStack_44;

		UVar2 = UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(this);
		if (axis == 0) {
			fStack_48 = UVar2.x;
			fVar7 = fStack_48;
		}
		else {
			if (axis != 1) {
				uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
				pSVar5 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
				pSVar6 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8401/*"Invalid Vector2 index!"*/);
				System_IndexOutOfRangeException___ctor(pSVar5,pSVar6);
				uVar4 = thunk_FUN_1802c04e0(&Method_UnityEngine_Vector2_get_Item__);
				FUN_1802b56d0(pSVar5,uVar4);
				pcVar1 = (code *)swi(3);
				fVar7 = (float)(*pcVar1)();
				return fVar7;
			}
			fStack_44 = UVar2.y;
			fVar7 = fStack_44;
		}
		pUVar3 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
		if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
			UVar2 = UnityEngine_RectTransform__get_anchorMax(pUVar3);
			if (axis == 0) {
				fStack_48 = UVar2.x;
				fVar8 = fStack_48;
			}
			else {
				if (axis != 1) {
					uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
					pSVar5 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
					pSVar6 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8401/*"Invalid Vector2 index!"*/);
					System_IndexOutOfRangeException___ctor(pSVar5,pSVar6);
					uVar4 = thunk_FUN_1802c04e0(&Method_UnityEngine_Vector2_get_Item__);
					FUN_1802b56d0(pSVar5,uVar4);
					pcVar1 = (code *)swi(3);
					fVar7 = (float)(*pcVar1)();
					return fVar7;
				}
				fStack_44 = UVar2.y;
				fVar8 = fStack_44;
			}
			pUVar3 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				UVar2 = UnityEngine_RectTransform__get_anchorMin(pUVar3);
				if (axis == 0) {
					fStack_48 = UVar2.x;
				}
				else {
					if (axis != 1) {
						uVar4 = thunk_FUN_1802c04e0(&System_IndexOutOfRangeException_TypeInfo);
						pSVar5 = (System_IndexOutOfRangeException_o *)thunk_FUN_1802f0450(uVar4);
						pSVar6 = (System_String_o *)thunk_FUN_1802c04e0(&StringLiteral_8401/*"Invalid Vector2 index!"*/);
						System_IndexOutOfRangeException___ctor(pSVar5,pSVar6);
						uVar4 = thunk_FUN_1802c04e0(&Method_UnityEngine_Vector2_get_Item__);
						FUN_1802b56d0(pSVar5,uVar4);
						pcVar1 = (code *)swi(3);
						fVar7 = (float)(*pcVar1)();
						return fVar7;
					}
					fStack_44 = UVar2.y;
					fStack_48 = fStack_44;
				}
				return size - (fVar8 - fStack_48) * fVar7;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		fVar7 = (float)(*pcVar1)();
		return fVar7;
	}

	// RVA: 0x684450 Offset: 0x683850 VA: 0x180684450
	private Vector2 GetParentSize()
	{
		// Ghidra: UnityEngine_Vector2_o UnityEngine_UI_AlignedAspectRatioFitter__GetParentSize(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_RectTransform_o *pUVar3;
		UnityEngine_RectTransform_o *pUVar4;
		UnityEngine_Rect_o *pUVar5;
		UnityEngine_Vector2_Fields UVar6;
		UnityEngine_Vector2_o UVar7;
		UnityEngine_Rect_o UStack_18;

		if (DAT_18344318c == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&UnityEngine_RectTransform_TypeInfo);
			DAT_18344318c = '\x01';
		}
		pUVar3 = UnityEngine_UI_AlignedAspectRatioFitter__get_rectTransform(this);
		if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
			pUVar4 = (UnityEngine_RectTransform_o *)UnityEngine_Transform__GetParent__ICF3((UnityEngine_Transform_o *)pUVar3);
			pUVar3 = (UnityEngine_RectTransform_o *)0x0;
			if ((pUVar4 != (UnityEngine_RectTransform_o *)0x0) && (pUVar4->klass == UnityEngine_RectTransform_TypeInfo)) {
				pUVar3 = pUVar4;
			}
			bVar2 = UnityEngine_Object__op_Implicit((UnityEngine_Object_o *)pUVar3);
			if (!bVar2) {
				if (DAT_183441d87 == '\0') {
					FUN_1802b54c0(&UnityEngine_Vector2_TypeInfo);
					DAT_183441d87 = '\x01';
				}
				return (UnityEngine_Vector2_o)(UnityEngine_Vector2_TypeInfo->static_fields->zeroVector).fields;
			}
			if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
				pUVar5 = UnityEngine_RectTransform__get_rect(&UStack_18,pUVar3);
				UVar6.x = pUVar5->m_Width;
				UVar6.y = pUVar5->m_Height;
				return (UnityEngine_Vector2_o)UVar6;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		UVar7.fields = (UnityEngine_Vector2_Fields)(*pcVar1)();
		return (UnityEngine_Vector2_o)UVar7.fields;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 19
	public virtual void SetLayoutHorizontal()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 20
	public virtual void SetLayoutVertical()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x6847D0 Offset: 0x683BD0 VA: 0x1806847D0
	protected void SetDirty()
	{
		// Ghidra: void UnityEngine_UI_AlignedAspectRatioFitter__SetDirty__ICF2(UnityEngine_UI_AlignedAspectRatioFitter_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		UnityEngine_UI_AlignedAspectRatioFitter__UpdateRect(this);
		return;
	}
}

// Namespace: 
public enum AlignedAspectRatioFitter.AspectMode // TypeDefIndex: 1692
{
	// Fields
	public int value__; // 0x0
	public const AlignedAspectRatioFitter.AspectMode None = 0;
	public const AlignedAspectRatioFitter.AspectMode WidthControlsHeight = 1;
	public const AlignedAspectRatioFitter.AspectMode HeightControlsWidth = 2;
	public const AlignedAspectRatioFitter.AspectMode FitInParent = 3;
	public const AlignedAspectRatioFitter.AspectMode EnvelopeParent = 4;
}
