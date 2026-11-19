// =====================================================================================
// BALL x PIT (Unity 6000.0.62f1, Windows x64 IL2CPP) —— 反编译伪代码
// 程序集: Assembly-CSharp    本文件类型: Rewired.UI.ControlMapper.Window（另含 2 个嵌套/编译器生成类型）
//
// 说明:
//  * 类型/字段/方法签名、字段偏移来自 global-metadata.dat (v31)。本构建无 il2cpp.usym 源码行号表。
//  * 方法体由 Ghidra 11.0.3 反编译 GameAssembly.dll 机器码得到（伪 C，非原始 C# 源码）。
//  * 字符串常量、结构字段、虚方法槽、静态构造/元数据初始化样板已整理；未整理原样见 Raw-C/。
// =====================================================================================

// Namespace: Rewired.UI.ControlMapper
[AddComponentMenu("")]
[RequireComponent(typeof(CanvasGroup))]
public class Window : MonoBehaviour // TypeDefIndex: 1508
{
	// Fields
	public Image backgroundImage; // 0x20
	public GameObject content; // 0x28
	private bool _initialized; // 0x30
	private int _id; // 0x34
	private RectTransform _rectTransform; // 0x38
	private Text _titleText; // 0x40
	private List<Text> _contentText; // 0x48
	private GameObject _defaultUIElement; // 0x50
	private Action<int> _updateCallback; // 0x58
	private Func<int, bool> _isFocusedCallback; // 0x60
	private Window.Timer _timer; // 0x68
	private CanvasGroup _canvasGroup; // 0x70
	public UnityAction cancelCallback; // 0x78
	private GameObject lastUISelection; // 0x80

	// Properties
	public bool hasFocus { get; }
	public int id { get; }
	public RectTransform rectTransform { get; }
	public Text titleText { get; }
	public List<Text> contentText { get; }
	public GameObject defaultUIElement { get; set; }
	public Action<int> updateCallback { get; set; }
	public Window.Timer timer { get; }
	public int width { get; set; }
	public int height { get; set; }
	protected bool initialized { get; }

	// Methods

	// RVA: 0x635E90 Offset: 0x635290 VA: 0x180635E90
	public bool get_hasFocus()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_Window__get_hasFocus(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		System_Func_int__bool__o *pSVar1;
		undefined uVar2;

		if (this->_isFocusedCallback != (System_Func_int__bool__o *)0x0) {
			pSVar1 = this->_isFocusedCallback;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			uVar2 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,this->_id,pSVar1->super.super.method);
			return (bool)uVar2;
		}
		return false;
	}

	// RVA: 0x60F950 Offset: 0x60ED50 VA: 0x18060F950
	public int get_id()
	{
		// Ghidra: int32_t Rewired_Internal_GUIText__get_alignment__ICF36(Rewired_Internal_GUIText_o *this, MethodInfo *method)
		// 注意: 这段机器码被 37 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->bSuDqGobtjUVZiSoFuIxKYevEPJl;
	}

	// RVA: 0x635F00 Offset: 0x635300 VA: 0x180635F00
	public RectTransform get_rectTransform()
	{
		// Ghidra: UnityEngine_RectTransform_o * Rewired_UI_ControlMapper_Window__get_rectTransform(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_GameObject_o *__this_00;
		UnityEngine_RectTransform_o *pUVar3;

		if (DAT_183442eb3 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442eb3 = '\x01';
		}
		pUVar3 = this->_rectTransform;
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (bVar2) {
			__this_00 = UnityEngine_Component__get_gameObject((UnityEngine_Component_o *)this);
			if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pUVar3 = (UnityEngine_RectTransform_o *)(*pcVar1)();
				return pUVar3;
			}
			pUVar3 = (UnityEngine_RectTransform_o *)UnityEngine_GameObject__GetComponent<object> (__this_00,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
			this->_rectTransform = pUVar3;
			thunk_FUN_180331db0(&this->_rectTransform,pUVar3);
		}
		return this->_rectTransform;
	}

	// RVA: 0x5133A0 Offset: 0x5127A0 VA: 0x1805133A0
	public Text get_titleText()
	{
		// Ghidra: PetInst_o * EggListItem__GetInst__ICF152(EggListItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 165 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x5C9CB0 Offset: 0x5C90B0 VA: 0x1805C9CB0
	public List<Text> get_contentText()
	{
		// Ghidra: System_String_o * System_Net_Cookie__get_Path__ICF121(System_Net_Cookie_o *this, MethodInfo *method)
		// 注意: 这段机器码被 135 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_path;
	}

	// RVA: 0x4DE3E0 Offset: 0x4DD7E0 VA: 0x1804DE3E0
	public GameObject get_defaultUIElement()
	{
		// Ghidra: CharMetaInst_o * AssignWorkerItem__GetChar__ICF117(AssignWorkerItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 134 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_char;
	}

	// RVA: 0x5DCB50 Offset: 0x5DBF50 VA: 0x1805DCB50
	public void set_defaultUIElement(GameObject value)
	{
		// Ghidra: void System_Xml_XmlDocument__set_Schemas__ICF61(System_Xml_XmlDocument_o *this, System_Xml_Schema_XmlSchemaSet_o *value, MethodInfo *method)
		// 注意: 这段机器码被 76 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->schemas = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->schemas >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x572470 Offset: 0x571870 VA: 0x180572470
	public Action<int> get_updateCallback()
	{
		// Ghidra: PetInst_o * PetLabSelectItem__GetInst__ICF100(PetLabSelectItem_o *this, MethodInfo *method)
		// 注意: 这段机器码被 118 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_tgtInst;
	}

	// RVA: 0x635E10 Offset: 0x635210 VA: 0x180635E10
	public void set_updateCallback(Action<int> value)
	{
		// Ghidra: void Newtonsoft_Json_JsonWriter__set_Culture__ICF45(Newtonsoft_Json_JsonWriter_o *this, System_Globalization_CultureInfo_o *value, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_culture = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_culture >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x5D47E0 Offset: 0x5D3BE0 VA: 0x1805D47E0
	public Window.Timer get_timer()
	{
		// Ghidra: System_Security_SecurityElement_o * Mono_Xml_SecurityParser__ToXml__ICF80(Mono_Xml_SecurityParser_o *this, MethodInfo *method)
		// 注意: 这段机器码被 83 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->root;
	}

	// RVA: 0x635FB0 Offset: 0x6353B0 VA: 0x180635FB0
	public int get_width()
	{
		// Ghidra: int32_t Rewired_UI_ControlMapper_Window__get_width(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_Vector2_o UVar3;
		float fStackX_18;

		__this_00 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
			fStackX_18 = UVar3.x;
			return (int)fStackX_18;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x636050 Offset: 0x635450 VA: 0x180636050
	public void set_width(int value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__set_width(Rewired_UI_ControlMapper_Window_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		UnityEngine_RectTransform_o *pUVar2;
		UnityEngine_Vector2_o UVar3;
		float fStackX_24;

		pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
		if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_sizeDelta(pUVar2);
			pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
			fStackX_24 = UVar3.y;
			UVar3.x = (float)value;
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				UVar3.y = fStackX_24;
				UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar3);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x635EC0 Offset: 0x6352C0 VA: 0x180635EC0
	public int get_height()
	{
		// Ghidra: int32_t Rewired_UI_ControlMapper_Window__get_height(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		code *pcVar1;
		int32_t iVar2;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_Vector2_o UVar3;
		float fStackX_1c;

		__this_00 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_sizeDelta(__this_00);
			fStackX_1c = UVar3.y;
			return (int)fStackX_1c;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		iVar2 = (*pcVar1)();
		return iVar2;
	}

	// RVA: 0x635FE0 Offset: 0x6353E0 VA: 0x180635FE0
	public void set_height(int value)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__set_height(Rewired_UI_ControlMapper_Window_o *this, int32_t value, MethodInfo *method)
		code *pcVar1;
		UnityEngine_RectTransform_o *pUVar2;
		UnityEngine_Vector2_o UVar3;
		float fStackX_20;

		pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
		if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
			UVar3 = UnityEngine_RectTransform__get_sizeDelta(pUVar2);
			pUVar2 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
			if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
				fStackX_20 = UVar3.x;
				UVar3.y = (float)value;
				UVar3.x = fStackX_20;
				UnityEngine_RectTransform__set_sizeDelta(pUVar2,UVar3);
				return;
			}
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x635EF0 Offset: 0x6352F0 VA: 0x180635EF0
	protected bool get_initialized()
	{
		// Ghidra: bool Shapes_ShapeGroup__get_IsEnabled__ICF50(Shapes_ShapeGroup_o *this, MethodInfo *method)
		// 注意: 这段机器码被 59 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_IsEnabled_k__BackingField;
	}

	// RVA: 0x635A70 Offset: 0x634E70 VA: 0x180635A70
	private void OnEnable()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__OnEnable(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		if (DAT_183442eb4 == '\0') {
			FUN_1802b54c0(&StringLiteral_1974/*"OnEnableAsync"*/);
			DAT_183442eb4 = '\x01';
		}
		UnityEngine_MonoBehaviour__StartCoroutine((UnityEngine_MonoBehaviour_o *)this,"OnEnableAsync");
		return;
	}

	// RVA: 0x635E20 Offset: 0x635220 VA: 0x180635E20 Slot: 4
	protected virtual void Update()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__Update(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		System_Func_int__bool__o *pSVar1;
		System_Action_int__o *pSVar2;
		char cVar3;

		if ((this->_initialized != false) && (this->_isFocusedCallback != (System_Func_int__bool__o *)0x0)) {
			pSVar1 = this->_isFocusedCallback;
			cVar3 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code,this->_id,pSVar1->super.super.method);
			if (cVar3 != '\0') {
				Rewired_UI_ControlMapper_Window__CheckUISelection(this);
				if (this->_updateCallback != (System_Action_int__o *)0x0) {
					pSVar2 = this->_updateCallback;
					/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
					(*(code *)pSVar2->super.super.invoke_impl)(pSVar2->super.super.method_code,this->_id,pSVar2->super.super.method);
					return;
				}
			}
		}
		return;
	}

	// RVA: 0x6358B0 Offset: 0x634CB0 VA: 0x1806358B0 Slot: 5
	public virtual void Initialize(int id, Func<int, bool> isFocusedCallback)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__Initialize(Rewired_UI_ControlMapper_Window_o *this, int32_t id, System_Func_int__bool__o *isFocusedCallback, MethodInfo *method)
		Rewired_UI_ControlMapper_Window_Timer_o *msg;
		System_Collections_Generic_List_Text__o *__this_00;
		UnityEngine_CanvasGroup_o *pUVar1;

		if (DAT_183442eb5 == '\0') {
			FUN_1802b54c0(&Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>__ctor__);
			FUN_1802b54c0(&System_Collections_Generic_List<Text>_TypeInfo);
			FUN_1802b54c0(&Rewired_UI_ControlMapper_Window_Timer_TypeInfo);
			FUN_1802b54c0(&StringLiteral_9568/*"Window is already initialized!"*/);
			DAT_183442eb5 = '\x01';
		}
		if (this->_initialized == false) {
			this->_id = id;
			this->_isFocusedCallback = isFocusedCallback;
			thunk_FUN_180331db0(&this->_isFocusedCallback);
			msg = (Rewired_UI_ControlMapper_Window_Timer_o *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_Window_Timer_TypeInfo);
			Mathk__Log__ICF1633((Il2CppObject *)msg);
			this->_timer = msg;
			thunk_FUN_180331db0(&this->_timer,msg);
			__this_00 = (System_Collections_Generic_List_Text__o *)thunk_FUN_1802f0450(System_Collections_Generic_List<Text>_TypeInfo);
			System_Collections_Generic_List<int>___ctor__ICF2((System_Collections_Generic_List_int__o *)__this_00,(MethodInfo_1351510 *)Method_System_Collections_Generic_List<Text>__ctor__);
			this->_contentText = __this_00;
			thunk_FUN_180331db0(&this->_contentText,__this_00);
			pUVar1 = (UnityEngine_CanvasGroup_o *)UnityEngine_Component__GetComponent<object> ((UnityEngine_Component_o *)this,(MethodInfo_8B6A30 *)Method_UnityEngine_Component_GetComponent<CanvasGroup>__);
			this->_canvasGroup = pUVar1;
			thunk_FUN_180331db0(&this->_canvasGroup,pUVar1);
			this->_initialized = true;
			return;
		}
		UnityEngine_Debug__LogError((Il2CppObject *)"Window is already initialized!");
		return;
	}

	// RVA: 0x635C70 Offset: 0x635070 VA: 0x180635C70
	public void SetSize(int width, int height)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__SetSize(Rewired_UI_ControlMapper_Window_o *this, int32_t width, int32_t height, MethodInfo *method)
		code *pcVar1;
		UnityEngine_RectTransform_o *__this_00;
		UnityEngine_Vector2_o value;

		__this_00 = Rewired_UI_ControlMapper_Window__get_rectTransform(this);
		value.x = (float)width;
		if (__this_00 != (UnityEngine_RectTransform_o *)0x0) {
			value.y = (float)height;
			UnityEngine_RectTransform__set_sizeDelta(__this_00,value);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x635500 Offset: 0x634900 VA: 0x180635500
	public void CreateTitleText(GameObject prefab, Vector2 offset)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__CreateTitleText(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, UnityEngine_Vector2_o offset, MethodInfo *method)
		Rewired_UI_UIPivot_o pivot;
		Rewired_UI_UIAnchor_o *pRVar1;
		Rewired_UI_UIAnchor_o aRStack_38 [3];

		if (DAT_183442eb6 == '\0') {
			FUN_1802b54c0();
			DAT_183442eb6 = '\x01';
		}
		pivot = Rewired_UI_UIPivot__get_TopCenter();
		pRVar1 = Rewired_UI_UIAnchor__get_TopHStretch(aRStack_38);
		aRStack_38[0].min.x = pRVar1->min.x;
		aRStack_38[0].min.y = pRVar1->min.y;
		aRStack_38[0].max.x = pRVar1->max.x;
		aRStack_38[0].max.y = pRVar1->max.y;
		Rewired_UI_ControlMapper_Window__CreateText(this,prefab,&this->_titleText,"Title Text",pivot,aRStack_38,offset);
		return;
	}

	// RVA: 0x6353E0 Offset: 0x6347E0 VA: 0x1806353E0
	public void CreateTitleText(GameObject prefab, Vector2 offset, string text)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__CreateTitleText(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, UnityEngine_Vector2_o offset, System_String_o *text, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		Rewired_UI_UIPivot_o pivot;
		Rewired_UI_UIAnchor_o *pRVar4;
		Rewired_UI_UIAnchor_o aRStack_38 [3];

		if (DAT_183442eb6 == '\0') {
			FUN_1802b54c0();
			DAT_183442eb6 = '\x01';
		}
		pivot = Rewired_UI_UIPivot__get_TopCenter();
		pRVar4 = Rewired_UI_UIAnchor__get_TopHStretch(aRStack_38);
		aRStack_38[0].min.x = pRVar4->min.x;
		aRStack_38[0].min.y = pRVar4->min.y;
		aRStack_38[0].max.x = pRVar4->max.x;
		aRStack_38[0].max.y = pRVar4->max.y;
		Rewired_UI_ControlMapper_Window__CreateText(this,prefab,&this->_titleText,"Title Text",pivot,aRStack_38,offset);
		if (DAT_183442ebc == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ebc = '\x01';
		}
		pUVar1 = this->_titleText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->_titleText;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar1->set_text(text) /*virtual slot 75*/;
		}
		return;
	}

	// RVA: 0x6347D0 Offset: 0x633BD0 VA: 0x1806347D0
	public void AddContentText(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__AddContentText(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset , MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_Text__o *__this_00;
		UnityEngine_UI_Text_array *pUVar3;
		code *pcVar4;
		MethodInfo *pMVar5;
		UnityEngine_UI_Text_o *pUStackX_8;
		Rewired_UI_UIAnchor_o aRStack_28 [2];

		if (DAT_183442eb7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_Add__);
			FUN_1802b54c0(&StringLiteral_10484/*"Content Text"*/);
			DAT_183442eb7 = '\x01';
		}
		aRStack_28[0].min.x = anchor->min.x;
		aRStack_28[0].min.y = anchor->min.y;
		aRStack_28[0].max.x = anchor->max.x;
		aRStack_28[0].max.y = anchor->max.y;
		pUStackX_8 = (UnityEngine_UI_Text_o *)0x0;
		Rewired_UI_ControlMapper_Window__CreateText(this,prefab,&pUStackX_8,"Content Text",pivot,aRStack_28,offset);
		pMVar5 = Method_System_Collections_Generic_List<Text>_Add__;
		__this_00 = this->_contentText;
		if (__this_00 != (System_Collections_Generic_List_Text__o *)0x0) {
			piVar1 = &__this_00->_version;
			*piVar1 = *piVar1 + 1;
			pUVar3 = __this_00->_items;
			if (pUVar3 != (UnityEngine_UI_Text_array *)0x0) {
				uVar2 = __this_00->_size;
				if (uVar2 < *(uint *)&pUVar3->max_length) {
					__this_00->_size = uVar2 + 1;
					if (*(uint *)&pUVar3->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar4 = (code *)swi(3);
						(*pcVar4)();
						return;
					}
					pUVar3->m_Items[(int)uVar2] = pUStackX_8;
					thunk_FUN_180331db0(pUVar3->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)__this_00,(Il2CppObject *)pUStackX_8,(MethodInfo_13CF940 *)pMVar5->klass->rgctx_data[0xe].method);
				}
				return;
			}
		}
		FUN_1802b5710();
		pcVar4 = (code *)swi(3);
		(*pcVar4)();
		return;
	}

	// RVA: 0x6345B0 Offset: 0x6339B0 VA: 0x1806345B0
	public void AddContentText(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset, string text)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__AddContentText(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset , System_String_o *text, MethodInfo *method)
		int32_t *piVar1;
		uint uVar2;
		System_Collections_Generic_List_Text__o *pSVar3;
		UnityEngine_UI_Text_array *pUVar4;
		code *pcVar5;
		MethodInfo *pMVar6;
		bool bVar7;
		UnityEngine_Object_o *x;
		longlong *plVar8;
		int index;
		UnityEngine_UI_Text_o *pUStackX_8;
		Rewired_UI_UIAnchor_o aRStack_28 [2];

		if (DAT_183442eb8 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
			DAT_183442eb8 = '\x01';
		}
		if (DAT_183442eb7 == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_Add__);
			FUN_1802b54c0(&StringLiteral_10484/*"Content Text"*/);
			DAT_183442eb7 = '\x01';
		}
		aRStack_28[0].min.x = anchor->min.x;
		aRStack_28[0].min.y = anchor->min.y;
		aRStack_28[0].max.x = anchor->max.x;
		aRStack_28[0].max.y = anchor->max.y;
		pUStackX_8 = (UnityEngine_UI_Text_o *)0x0;
		Rewired_UI_ControlMapper_Window__CreateText(this,prefab,&pUStackX_8,"Content Text",pivot,aRStack_28,offset);
		pMVar6 = Method_System_Collections_Generic_List<Text>_Add__;
		pSVar3 = this->_contentText;
		if (pSVar3 != (System_Collections_Generic_List_Text__o *)0x0) {
			piVar1 = &pSVar3->_version;
			*piVar1 = *piVar1 + 1;
			pUVar4 = pSVar3->_items;
			if (pUVar4 != (UnityEngine_UI_Text_array *)0x0) {
				uVar2 = pSVar3->_size;
				if (uVar2 < *(uint *)&pUVar4->max_length) {
					pSVar3->_size = uVar2 + 1;
					if (*(uint *)&pUVar4->max_length <= uVar2) {
						FUN_1802b5700();
						pcVar5 = (code *)swi(3);
						(*pcVar5)();
						return;
					}
					pUVar4->m_Items[(int)uVar2] = pUStackX_8;
					thunk_FUN_180331db0(pUVar4->m_Items + (int)uVar2);
				}
				else {
					System_Collections_Generic_List<object>__AddWithResize((System_Collections_Generic_List_object__o *)pSVar3,(Il2CppObject *)pUStackX_8,(MethodInfo_13CF940 *)pMVar6->klass->rgctx_data[0xe].method);
				}
				pSVar3 = this->_contentText;
				if (pSVar3 != (System_Collections_Generic_List_Text__o *)0x0) {
					index = pSVar3->_size + -1;
					if (DAT_183442ebf == '\0') {
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
						FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
						FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
						DAT_183442ebf = '\x01';
					}
					if ((this->_contentText != (System_Collections_Generic_List_Text__o *)0x0) && (pSVar3 = this->_contentText, index < pSVar3->_size)) {
						x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
						bVar7 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
						if (!bVar7) {
							pSVar3 = this->_contentText;
							if ((pSVar3 != (System_Collections_Generic_List_Text__o *)0x0) && (plVar8 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar3,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__),plVar8 != (longlong *)0x0)) {
								(**(code **)(*plVar8 + 0x5e8))(plVar8,text,*(undefined8 *)(*plVar8 + 0x5f0));
								return;
							}
							goto LAB_1806347bb;
						}
					}
					return;
				}
	LAB_1806347bb:
				FUN_1802b5710();
				pcVar5 = (code *)swi(3);
				(*pcVar5)();
				return;
			}
		}
		FUN_1802b5710();
		pcVar5 = (code *)swi(3);
		(*pcVar5)();
		return;
	}

	// RVA: 0x634430 Offset: 0x633830 VA: 0x180634430
	public void AddContentImage(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__AddContentImage(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset , MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		System_String_o *name;
		bool bVar2;
		UnityEngine_Transform_o *parent;
		UnityEngine_Vector2_o pivot_00;

		if (DAT_183442eb9 == '\0') {
			FUN_1802b54c0(&StringLiteral_6274/*"Image"*/);
			DAT_183442eb9 = '\x01';
		}
		name = "Image";
		if (DAT_183442ec2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
			DAT_183442ec2 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			x = (UnityEngine_Object_o *)this->content;
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				__this_00 = this->content;
				if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				parent = UnityEngine_GameObject__get_transform(__this_00);
				pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot);
				Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object> (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)anchor->min.fields,(UnityEngine_Vector2_o)anchor->max.fields,offset,(MethodInfo_A2AF20 *)Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
			}
		}
		return;
	}

	// RVA: 0x634430 Offset: 0x633830 VA: 0x180634430
	public void AddContentImage(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset, string text)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__AddContentImage(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset , MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		System_String_o *name;
		bool bVar2;
		UnityEngine_Transform_o *parent;
		UnityEngine_Vector2_o pivot_00;

		if (DAT_183442eb9 == '\0') {
			FUN_1802b54c0(&StringLiteral_6274/*"Image"*/);
			DAT_183442eb9 = '\x01';
		}
		name = "Image";
		if (DAT_183442ec2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
			DAT_183442ec2 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			x = (UnityEngine_Object_o *)this->content;
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				__this_00 = this->content;
				if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				parent = UnityEngine_GameObject__get_transform(__this_00);
				pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot);
				Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object> (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)anchor->min.fields,(UnityEngine_Vector2_o)anchor->max.fields,offset,(MethodInfo_A2AF20 *)Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
			}
		}
		return;
	}

	// RVA: 0x634B00 Offset: 0x633F00 VA: 0x180634B00
	public void CreateButton(GameObject prefab, UIPivot pivot, UIAnchor anchor, Vector2 offset, string buttonText, UnityAction confirmCallback, UnityAction cancelCallback, bool setDefault)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__CreateButton(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset , System_String_o *buttonText, UnityEngine_Events_UnityAction_o *confirmCallback, UnityEngine_Events_UnityAction_o *cancelCallback, bool setDefault, MethodInfo *method)
		byte bVar1;
		UnityEngine_Events_UnityEvent_o *__this_00;
		UnityEngine_UI_Text_o *pUVar2;
		code *pcVar3;
		bool bVar4;
		UnityEngine_Object_o *x;
		UnityEngine_Object_o *pUVar5;
		System_Delegate_o *pSVar6;
		System_Delegate_o *pSVar7;
		System_Delegate_o *a;
		UnityEngine_Object_o *x_00;
		Rewired_UI_ControlMapper_ButtonInfo_o *pRStackX_10;
		Rewired_UI_UIAnchor_o aRStack_38 [2];

		if (DAT_183442eba == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_CustomButton_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Button>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&StringLiteral_4417/*"Button"*/);
			DAT_183442eba = '\x01';
		}
		pRStackX_10 = (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0;
		bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			return;
		}
		aRStack_38[0].min.x = anchor->min.x;
		aRStack_38[0].min.y = anchor->min.y;
		aRStack_38[0].max.x = anchor->max.x;
		aRStack_38[0].max.y = anchor->max.y;
		x = (UnityEngine_Object_o *)Rewired_UI_ControlMapper_Window__CreateButton(this,prefab,"Button",aRStack_38,pivot,offset,&pRStackX_10);
		bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			return;
		}
		if (x == (UnityEngine_Object_o *)0x0) goto LAB_180634e0e;
		pUVar5 = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Button>__);
		if (confirmCallback == (UnityEngine_Events_UnityAction_o *)0x0) {
			if (pUVar5 != (UnityEngine_Object_o *)0x0) goto LAB_180634c6a;
			x_00 = (UnityEngine_Object_o *)0x0;
		}
		else {
			if ((pUVar5 == (UnityEngine_Object_o *)0x0) || (__this_00 = (UnityEngine_Events_UnityEvent_o *)pUVar5[10].m_CachedPtr,__this_00 == (UnityEngine_Events_UnityEvent_o *)0x0)) goto LAB_180634e0e;
			UnityEngine_Events_UnityEvent__AddListener(__this_00,confirmCallback);
	LAB_180634c6a:
			bVar1 = (Rewired_UI_ControlMapper_CustomButton_TypeInfo->_2).naturalAligment;
			if (((((Il2CppClass *)pUVar5->klass)->_2).naturalAligment < bVar1) || ((((Il2CppClass *)pUVar5->klass)->_2).typeHierarchy[(ulonglong)bVar1 - 1] != (Il2CppClass *)Rewired_UI_ControlMapper_CustomButton_TypeInfo)) {
				bVar4 = false;
			}
			else {
				bVar4 = true;
			}
			x_00 = (UnityEngine_Object_o *)0x0;
			if (bVar4) {
				x_00 = pUVar5;
			}
		}
		if (cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0) {
			bVar4 = UnityEngine_Object__op_Inequality(x_00,(UnityEngine_Object_o *)0x0);
			if (bVar4) {
				if (x_00 == (UnityEngine_Object_o *)0x0) goto LAB_180634e0e;
				if (DAT_183442e48 == '\0') {
					FUN_1802b54c0(&UnityEngine_Events_UnityAction_TypeInfo);
					DAT_183442e48 = '\x01';
				}
				a = (System_Delegate_o *)x_00[0xc].m_CachedPtr;
				do {
					pSVar6 = System_Delegate__Combine(a,(System_Delegate_o *)cancelCallback);
					if (pSVar6 != (System_Delegate_o *)0x0) {
						pSVar7 = (System_Delegate_o *)0x0;
						if ((UnityEngine_Events_UnityAction_c *)pSVar6->klass == UnityEngine_Events_UnityAction_TypeInfo) {
							pSVar7 = pSVar6;
						}
						if (pSVar7 == (System_Delegate_o *)0x0) {
							FUN_1802b4830(pSVar6,UnityEngine_Events_UnityAction_TypeInfo);
							pcVar3 = (code *)swi(3);
							(*pcVar3)();
							return;
						}
					}
					pSVar6 = (System_Delegate_o *)FUN_1802ba6a0(&x_00[0xc].fields);
					bVar4 = pSVar6 != a;
					a = pSVar6;
				} while (bVar4);
			}
		}
		if (pRStackX_10 == (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0) {
	LAB_180634e0e:
			FUN_1802b5710();
			pcVar3 = (code *)swi(3);
			(*pcVar3)();
			return;
		}
		pUVar2 = pRStackX_10->super.text;
		bVar4 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar4) {
			if ((pRStackX_10 == (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0) || (pUVar2 = pRStackX_10->super.text, pUVar2 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_180634e0e;
			pUVar2->set_text(buttonText) /*virtual slot 75*/;
		}
		if (setDefault) {
			this->_defaultUIElement = (UnityEngine_GameObject_o *)x;
			thunk_FUN_180331db0(&this->_defaultUIElement,x);
		}
		return;
	}

	// RVA: 0x635810 Offset: 0x634C10 VA: 0x180635810
	public string GetTitleText(string text)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_Window__GetTitleText(Rewired_UI_ControlMapper_Window_o *this, System_String_o *text, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;
		System_String_o *pSVar4;

		if (DAT_183442ebb == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ebb = '\x01';
		}
		pUVar1 = this->_titleText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->_titleText;
			if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
				/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
				pSVar4 = (System_String_o *)pUVar1->get_text() /*virtual slot 74*/;
				return pSVar4;
			}
			FUN_1802b5710();
			pcVar2 = (code *)swi(3);
			pSVar4 = (System_String_o *)(*pcVar2)();
			return pSVar4;
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x635CC0 Offset: 0x6350C0 VA: 0x180635CC0
	public void SetTitleText(string text)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__SetTitleText(Rewired_UI_ControlMapper_Window_o *this, System_String_o *text, MethodInfo *method)
		UnityEngine_UI_Text_o *pUVar1;
		code *pcVar2;
		bool bVar3;

		if (DAT_183442ebc == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ebc = '\x01';
		}
		pUVar1 = this->_titleText;
		bVar3 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar1,(UnityEngine_Object_o *)0x0);
		if (!bVar3) {
			pUVar1 = this->_titleText;
			if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
			pUVar1->set_text(text) /*virtual slot 75*/;
		}
		return;
	}

	// RVA: 0x635710 Offset: 0x634B10 VA: 0x180635710
	public string GetContentText(int index)
	{
		// Ghidra: System_String_o * Rewired_UI_ControlMapper_Window__GetContentText(Rewired_UI_ControlMapper_Window_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_Text__o *pSVar1;
		code *UNRECOVERED_JUMPTABLE;
		bool bVar2;
		UnityEngine_Object_o *x;
		longlong *plVar3;
		System_String_o *pSVar4;

		if (DAT_183442ebd == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ebd = '\x01';
		}
		if ((this->_contentText != (System_Collections_Generic_List_Text__o *)0x0) && (pSVar1 = this->_contentText, index < pSVar1->_size)) {
			x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				pSVar1 = this->_contentText;
				if (pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) {
					plVar3 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
					if (plVar3 != (longlong *)0x0) {
						UNRECOVERED_JUMPTABLE = *(code **)(*plVar3 + 0x5d8);
						/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
						pSVar4 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)(plVar3,*(undefined8 *)(*plVar3 + 0x5e0),UNRECOVERED_JUMPTABLE);
						return pSVar4;
					}
				}
				FUN_1802b5710();
				UNRECOVERED_JUMPTABLE = (code *)swi(3);
				pSVar4 = (System_String_o *)(*UNRECOVERED_JUMPTABLE)();
				return pSVar4;
			}
		}
		return **(System_String_o ***)(_DAT_183458110 + 0xb8);
	}

	// RVA: 0x635610 Offset: 0x634A10 VA: 0x180635610
	public float GetContentTextHeight(int index)
	{
		// Ghidra: float Rewired_UI_ControlMapper_Window__GetContentTextHeight(Rewired_UI_ControlMapper_Window_o *this, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_Text__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		UnityEngine_UI_Graphic_o *__this_00;
		UnityEngine_RectTransform_o *__this_01;
		UnityEngine_Vector2_o UVar4;
		float fVar5;
		float fStackX_c;

		if (DAT_183442ebe == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ebe = '\x01';
		}
		if ((this->_contentText != (System_Collections_Generic_List_Text__o *)0x0) && (pSVar1 = this->_contentText, index < pSVar1->_size)) {
			x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				pSVar1 = this->_contentText;
				if (pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) {
					__this_00 = (UnityEngine_UI_Graphic_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
					if (__this_00 != (UnityEngine_UI_Graphic_o *)0x0) {
						__this_01 = UnityEngine_UI_Graphic__get_rectTransform(__this_00);
						if (__this_01 != (UnityEngine_RectTransform_o *)0x0) {
							UVar4 = UnityEngine_RectTransform__get_sizeDelta(__this_01);
							fStackX_c = UVar4.y;
							return fStackX_c;
						}
					}
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				fVar5 = (float)(*pcVar2)();
				return fVar5;
			}
		}
		return 0.0;
	}

	// RVA: 0x635B80 Offset: 0x634F80 VA: 0x180635B80
	public void SetContentText(string text, int index)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__SetContentText(Rewired_UI_ControlMapper_Window_o *this, System_String_o *text, int32_t index, MethodInfo *method)
		System_Collections_Generic_List_Text__o *pSVar1;
		code *pcVar2;
		bool bVar3;
		UnityEngine_Object_o *x;
		longlong *plVar4;

		if (DAT_183442ebf == '\0') {
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Count__);
			FUN_1802b54c0(&Method_System_Collections_Generic_List<Text>_get_Item__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ebf = '\x01';
		}
		if ((this->_contentText != (System_Collections_Generic_List_Text__o *)0x0) && (pSVar1 = this->_contentText, index < pSVar1->_size)) {
			x = (UnityEngine_Object_o *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__);
			bVar3 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar3) {
				pSVar1 = this->_contentText;
				if ((pSVar1 != (System_Collections_Generic_List_Text__o *)0x0) && (plVar4 = (longlong *)System_Collections_Generic_List<long>__get_Item__ICF2((System_Collections_Generic_List_long__o *)pSVar1,index,(MethodInfo_1370710 *)Method_System_Collections_Generic_List<Text>_get_Item__),plVar4 != (longlong *)0x0)) {
					(**(code **)(*plVar4 + 0x5e8))(plVar4,text,*(undefined8 *)(*plVar4 + 0x5f0));
					return;
				}
				FUN_1802b5710();
				pcVar2 = (code *)swi(3);
				(*pcVar2)();
				return;
			}
		}
		return;
	}

	// RVA: 0x635E10 Offset: 0x635210 VA: 0x180635E10
	public void SetUpdateCallback(Action<int> callback)
	{
		// Ghidra: void Newtonsoft_Json_JsonWriter__set_Culture__ICF45(Newtonsoft_Json_JsonWriter_o *this, System_Globalization_CultureInfo_o *value, MethodInfo *method)
		// 注意: 这段机器码被 55 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		ulonglong *puVar1;
		ulonglong uVar2;
		ulonglong uVar3;
		uint uVar4;

		this->_culture = value;
		if (_DAT_183459b48 != 0) {
			uVar4 = (uint)((ulonglong)&this->_culture >> 0xc);
			puVar1 = (ulonglong *)((ulonglong)((uVar4 & 0x1fffff) >> 6) * 8 + 0x1834a2320);
			do {
				uVar3 = *puVar1;
				LOCK();
				uVar2 = *puVar1;
				if (uVar3 == uVar2) {
					*puVar1 = uVar3 | 1L << (uVar4 & 0x3f);
				}
				UNLOCK();
			} while (uVar3 != uVar2);
		}
		return;
	}

	// RVA: 0x625950 Offset: 0x624D50 VA: 0x180625950 Slot: 6
	public virtual void TakeInputFocus()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__TakeInputFocus__ICF2(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		code *pcVar1;
		bool bVar2;
		UnityEngine_EventSystems_EventSystem_o *pUVar3;

		if (DAT_183442ec0 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ec0 = '\x01';
		}
		pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar3,this->_defaultUIElement);
			this->Enable() /*virtual slot 7*/;
		}
		return;
	}

	// RVA: 0x6355E0 Offset: 0x6349E0 VA: 0x1806355E0 Slot: 7
	public virtual void Enable()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__Enable(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;

		__this_00 = this->_canvasGroup;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			UnityEngine_CanvasGroup__set_interactable(__this_00,true);
			return;
		}
		FUN_1802b5710(0,(char)method);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6355B0 Offset: 0x6349B0 VA: 0x1806355B0 Slot: 8
	public virtual void Disable()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__Disable(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		UnityEngine_CanvasGroup_o *__this_00;
		code *pcVar1;

		__this_00 = this->_canvasGroup;
		if (__this_00 != (UnityEngine_CanvasGroup_o *)0x0) {
			UnityEngine_CanvasGroup__set_interactable(__this_00,false);
			return;
		}
		FUN_1802b5710();
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	// RVA: 0x6348F0 Offset: 0x633CF0 VA: 0x1806348F0 Slot: 9
	public virtual void Cancel()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__Cancel(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		UnityEngine_Events_UnityAction_o *pUVar1;

		if ((this->_initialized != false) && (this->cancelCallback != (UnityEngine_Events_UnityAction_o *)0x0)) {
			pUVar1 = this->cancelCallback;
			/* Ghidra: 间接跳转（多为虚方法/委托尾调用，未恢复跳转表） */
			(*(code *)pUVar1->super.super.invoke_impl)(pUVar1->super.super.method_code,pUVar1->super.super.method);
			return;
		}
		return;
	}

	// RVA: 0x6351C0 Offset: 0x6345C0 VA: 0x1806351C0
	private void CreateText(GameObject prefab, ref Text textComponent, string name, UIPivot pivot, UIAnchor anchor, Vector2 offset)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__CreateText(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, UnityEngine_UI_Text_o **textComponent, System_String_o *name, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset , MethodInfo *method)
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *parent;
		UnityEngine_Vector2_o pivot_00;
		UnityEngine_Object_o *pUVar3;
		UnityEngine_UI_Text_o *pUVar4;
		System_String_o *message;

		if (DAT_183442ec1 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Text>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Text>__);
			FUN_1802b54c0(&StringLiteral_6360/*"!"*/);
			FUN_1802b54c0(&StringLiteral_9561/*"Window already has "*/);
			DAT_183442ec1 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar3 = (UnityEngine_Object_o *)this->content;
			bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				pUVar4 = *textComponent;
				bVar2 = UnityEngine_Object__op_Inequality((UnityEngine_Object_o *)pUVar4,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					message = System_String__Concat("Window already has ",name,"!");
					UnityEngine_Debug__LogError((Il2CppObject *)message);
				}
				else {
					__this_00 = this->content;
					if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
	LAB_1806353d7:
						FUN_1802b5710();
						pcVar1 = (code *)swi(3);
						(*pcVar1)();
						return;
					}
					parent = UnityEngine_GameObject__get_transform(__this_00);
					pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot);
					pUVar3 = (UnityEngine_Object_o *)Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object> (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)anchor->min.fields,(UnityEngine_Vector2_o)anchor->max.fields,offset,(MethodInfo_A2AF20 *)Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Text>__);
					bVar2 = UnityEngine_Object__op_Equality(pUVar3,(UnityEngine_Object_o *)0x0);
					if (!bVar2) {
						if (pUVar3 == (UnityEngine_Object_o *)0x0) goto LAB_1806353d7;
						pUVar4 = (UnityEngine_UI_Text_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)pUVar3,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Text>__);
						*textComponent = pUVar4;
						thunk_FUN_180331db0(textComponent,pUVar4);
					}
				}
			}
		}
		return;
	}

	// RVA: 0x635080 Offset: 0x634480 VA: 0x180635080
	private void CreateImage(GameObject prefab, string name, UIPivot pivot, UIAnchor anchor, Vector2 offset)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__CreateImage(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, System_String_o *name, Rewired_UI_UIPivot_o pivot, Rewired_UI_UIAnchor_o *anchor, UnityEngine_Vector2_o offset, MethodInfo *method)
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *parent;
		UnityEngine_Vector2_o pivot_00;

		if (DAT_183442ec2 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
			DAT_183442ec2 = '\x01';
		}
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			x = (UnityEngine_Object_o *)this->content;
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				__this_00 = this->content;
				if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
					FUN_1802b5710();
					pcVar1 = (code *)swi(3);
					(*pcVar1)();
					return;
				}
				parent = UnityEngine_GameObject__get_transform(__this_00);
				pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot);
				Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object> (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)anchor->min.fields,(UnityEngine_Vector2_o)anchor->max.fields,offset,(MethodInfo_A2AF20 *)Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<Image>__);
			}
		}
		return;
	}

	// RVA: 0x634E20 Offset: 0x634220 VA: 0x180634E20
	private GameObject CreateButton(GameObject prefab, string name, UIAnchor anchor, UIPivot pivot, Vector2 offset, out ButtonInfo buttonInfo)
	{
		// Ghidra: UnityEngine_GameObject_o * Rewired_UI_ControlMapper_Window__CreateButton(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *prefab, System_String_o *name, Rewired_UI_UIAnchor_o *anchor, Rewired_UI_UIPivot_o pivot, UnityEngine_Vector2_o offset, Rewired_UI_ControlMapper_ButtonInfo_o **buttonInfo, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_Transform_o *parent;
		UnityEngine_Vector2_o pivot_00;
		UnityEngine_Object_o *x;
		Rewired_UI_ControlMapper_ButtonInfo_o *pRVar3;
		UnityEngine_Object_o *x_00;
		UnityEngine_GameObject_o *pUVar4;
		System_String_o *message;

		if (DAT_183442ec3 == '\0') {
			FUN_1802b54c0(&UnityEngine_Debug_TypeInfo);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<ButtonInfo>__);
			FUN_1802b54c0(&Method_UnityEngine_GameObject_GetComponent<Button>__);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			FUN_1802b54c0(&Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<ButtonInfo>__);
			FUN_1802b54c0(&StringLiteral_4592/*"Button prefab is missing Button component!"*/);
			FUN_1802b54c0(&StringLiteral_4599/*"Button prefab is missing ButtonInfo component!"*/);
			DAT_183442ec3 = '\x01';
		}
		*buttonInfo = (Rewired_UI_ControlMapper_ButtonInfo_o *)0x0;
		thunk_FUN_180331db0(buttonInfo);
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)prefab,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar4 = this->content;
			if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
	LAB_180635070:
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				pUVar4 = (UnityEngine_GameObject_o *)(*pcVar1)();
				return pUVar4;
			}
			parent = UnityEngine_GameObject__get_transform(pUVar4);
			pivot_00 = Rewired_UI_UIPivot__op_Implicit__ICF3(pivot);
			x = (UnityEngine_Object_o *)Rewired_UI_ControlMapper_UITools__InstantiateGUIObject<object> (prefab,parent,name,pivot_00,(UnityEngine_Vector2_o)anchor->min.fields,(UnityEngine_Vector2_o)anchor->max.fields,offset,(MethodInfo_A2AF20 *)Method_Rewired_UI_ControlMapper_UITools_InstantiateGUIObject<ButtonInfo>__);
			bVar2 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
			if (!bVar2) {
				if (x == (UnityEngine_Object_o *)0x0) goto LAB_180635070;
				pRVar3 = (Rewired_UI_ControlMapper_ButtonInfo_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<ButtonInfo>__);
				*buttonInfo = pRVar3;
				thunk_FUN_180331db0(buttonInfo,pRVar3);
				x_00 = (UnityEngine_Object_o *)UnityEngine_GameObject__GetComponent<object> ((UnityEngine_GameObject_o *)x,(MethodInfo_9017D0 *)Method_UnityEngine_GameObject_GetComponent<Button>__);
				bVar2 = UnityEngine_Object__op_Equality(x_00,(UnityEngine_Object_o *)0x0);
				if (bVar2) {
					message = "Button prefab is missing Button component!";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						message = "Button prefab is missing Button component!";
					}
				}
				else {
					pRVar3 = *buttonInfo;
					bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pRVar3,(UnityEngine_Object_o *)0x0);
					if (!bVar2) {
						return (UnityEngine_GameObject_o *)x;
					}
					message = "Button prefab is missing ButtonInfo component!";
					if (*(int *)&(UnityEngine_Debug_TypeInfo->_2).field_0x1c == 0) {
						il2cpp_runtime_class_init();
						message = "Button prefab is missing ButtonInfo component!";
					}
				}
				UnityEngine_Debug__Log((Il2CppObject *)message);
			}
		}
		return (UnityEngine_GameObject_o *)0x0;
	}

	[IteratorStateMachine(typeof(Window.<OnEnableAsync>d__64))]
	// RVA: 0x635A00 Offset: 0x634E00 VA: 0x180635A00
	private IEnumerator OnEnableAsync()
	{
		// Ghidra: System_Collections_IEnumerator_o * Rewired_UI_ControlMapper_Window__OnEnableAsync(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		Il2CppObject *msg;

		if (DAT_183442ec4 == '\0') {
			FUN_1802b54c0(&Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64_TypeInfo);
			DAT_183442ec4 = '\x01';
		}
		msg = (Il2CppObject *)thunk_FUN_1802f0450(Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64_TypeInfo);
		Mathk__Log__ICF1633(msg);
		*(undefined4 *)&msg[1].klass = 0;
		msg[2].klass = (Il2CppClass *)this;
		thunk_FUN_180331db0(msg + 2,this);
		return (System_Collections_IEnumerator_o *)msg;
	}

	// RVA: 0x634920 Offset: 0x633D20 VA: 0x180634920
	private void CheckUISelection()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__CheckUISelection(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		System_Func_int__bool__o *pSVar1;
		UnityEngine_Object_o *pUVar2;
		code *pcVar3;
		char cVar4;
		bool bVar5;
		UnityEngine_EventSystems_EventSystem_o *pUVar6;
		UnityEngine_GameObject_o *pUVar7;

		if (DAT_183442ec5 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ec5 = '\x01';
		}
		if (this->_isFocusedCallback == (System_Func_int__bool__o *)0x0) {
			return;
		}
		pSVar1 = this->_isFocusedCallback;
		cVar4 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code);
		if (cVar4 == '\0') {
			return;
		}
		pUVar6 = UnityEngine_EventSystems_EventSystem__get_current();
		bVar5 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar6,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			return;
		}
		pUVar6 = UnityEngine_EventSystems_EventSystem__get_current();
		if (pUVar6 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_180634af5;
		pUVar2 = (UnityEngine_Object_o *)pUVar6->m_CurrentSelected;
		bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
		if (bVar5) {
			if (DAT_183442ec6 == '\0') {
				FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
				DAT_183442ec6 = '\x01';
			}
			if ((this->_isFocusedCallback != (System_Func_int__bool__o *)0x0) && (pSVar1 = this->_isFocusedCallback,cVar4 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code), cVar4 != '\0')) {
				pUVar2 = (UnityEngine_Object_o *)this->lastUISelection;
				bVar5 = UnityEngine_Object__op_Equality(pUVar2,(UnityEngine_Object_o *)0x0);
				if (bVar5) {
	LAB_180634aa3:
					pUVar7 = this->_defaultUIElement;
				}
				else {
					pUVar7 = this->lastUISelection;
					if (pUVar7 == (UnityEngine_GameObject_o *)0x0) goto LAB_180634af5;
					bVar5 = UnityEngine_GameObject__get_activeInHierarchy(pUVar7);
					if (!bVar5) goto LAB_180634aa3;
					pUVar7 = this->lastUISelection;
				}
				Rewired_UI_ControlMapper_Window__SetUISelection(this,pUVar7);
			}
		}
		pUVar6 = UnityEngine_EventSystems_EventSystem__get_current();
		if (pUVar6 != (UnityEngine_EventSystems_EventSystem_o *)0x0) {
			this->lastUISelection = pUVar6->m_CurrentSelected;
			thunk_FUN_180331db0(&this->lastUISelection);
			return;
		}
	LAB_180634af5:
		FUN_1802b5710();
		pcVar3 = (code *)swi(3);
		(*pcVar3)();
		return;
	}

	// RVA: 0x635AB0 Offset: 0x634EB0 VA: 0x180635AB0
	private void RestoreDefaultOrLastUISelection()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__RestoreDefaultOrLastUISelection(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		System_Func_int__bool__o *pSVar1;
		UnityEngine_Object_o *x;
		UnityEngine_GameObject_o *__this_00;
		code *pcVar2;
		char cVar3;
		bool bVar4;

		if (DAT_183442ec6 == '\0') {
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ec6 = '\x01';
		}
		if (this->_isFocusedCallback != (System_Func_int__bool__o *)0x0) {
			pSVar1 = this->_isFocusedCallback;
			cVar3 = (*(code *)pSVar1->super.super.invoke_impl)(pSVar1->super.super.method_code);
			if (cVar3 != '\0') {
				x = (UnityEngine_Object_o *)this->lastUISelection;
				bVar4 = UnityEngine_Object__op_Equality(x,(UnityEngine_Object_o *)0x0);
				if (!bVar4) {
					__this_00 = this->lastUISelection;
					if (__this_00 == (UnityEngine_GameObject_o *)0x0) {
						FUN_1802b5710();
						pcVar2 = (code *)swi(3);
						(*pcVar2)();
						return;
					}
					bVar4 = UnityEngine_GameObject__get_activeInHierarchy(__this_00);
					if (bVar4) {
						Rewired_UI_ControlMapper_Window__SetUISelection(this,this->lastUISelection);
						return;
					}
				}
				Rewired_UI_ControlMapper_Window__SetUISelection(this,this->_defaultUIElement);
				return;
			}
		}
		return;
	}

	// RVA: 0x635D50 Offset: 0x635150 VA: 0x180635D50
	private void SetUISelection(GameObject selection)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window__SetUISelection(Rewired_UI_ControlMapper_Window_o *this, UnityEngine_GameObject_o *selection, MethodInfo *method)
		code *pcVar1;
		bool bVar2;
		UnityEngine_EventSystems_EventSystem_o *pUVar3;

		if (DAT_183442ec7 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ec7 = '\x01';
		}
		pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
		bVar2 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar3,(UnityEngine_Object_o *)0x0);
		if (!bVar2) {
			pUVar3 = UnityEngine_EventSystems_EventSystem__get_current();
			if (pUVar3 == (UnityEngine_EventSystems_EventSystem_o *)0x0) {
				FUN_1802b5710();
				pcVar1 = (code *)swi(3);
				(*pcVar1)();
				return;
			}
			UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar3,selection);
		}
		return;
	}

	// RVA: 0x625A30 Offset: 0x624E30 VA: 0x180625A30
	public void .ctor()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window___ctor__ICF2(Rewired_UI_ControlMapper_Window_o *this, MethodInfo *method)
		// 注意: 这段机器码被 2 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->_id = -1;
		UnityEngine_Behaviour___ctor__ICF3((UnityEngine_Behaviour_o *)this);
		return;
	}
}

// Namespace: 
public class Window.Timer // TypeDefIndex: 1506
{
	// Fields
	private bool _started; // 0x10
	private float end; // 0x14

	// Properties
	public bool started { get; }
	public bool finished { get; }
	public float remaining { get; }

	// Methods

	// RVA: 0x5BB620 Offset: 0x5BAA20 VA: 0x1805BB620
	public bool get_started()
	{
		// Ghidra: uint8_t Mono_Security_ASN1__get_Tag__ICF108(Mono_Security_ASN1_1_o *this, MethodInfo *method)
		// 注意: 这段机器码被 117 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->m_nTag;
	}

	// RVA: 0x62E440 Offset: 0x62D840 VA: 0x18062E440
	public bool get_finished()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_Window_Timer__get_finished(Rewired_UI_ControlMapper_Window_Timer_o *this, MethodInfo *method)
		float fVar1;

		if (this->_started != false) {
			fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
			if (this->end <= fVar1) {
				this->_started = false;
				return true;
			}
		}
		return false;
	}

	// RVA: 0x62E480 Offset: 0x62D880 VA: 0x18062E480
	public float get_remaining()
	{
		// Ghidra: float Rewired_UI_ControlMapper_Window_Timer__get_remaining(Rewired_UI_ControlMapper_Window_Timer_o *this, MethodInfo *method)
		float fVar1;
		float fVar2;

		if (this->_started != false) {
			fVar1 = this->end;
			fVar2 = UnityEngine_Time__get_realtimeSinceStartup();
			return fVar1 - fVar2;
		}
		return 0.0;
	}

	// RVA: 0x380A10 Offset: 0x37FE10 VA: 0x180380A10
	public void .ctor()
	{
		// Ghidra: void Mathd___ctor__ICF1881(Mathd_o *this, MethodInfo *method)
		// 注意: 这段机器码被 4089 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		return;
	}

	// RVA: 0x62E400 Offset: 0x62D800 VA: 0x18062E400
	public void Start(float length)
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window_Timer__Start(Rewired_UI_ControlMapper_Window_Timer_o *this, float length, MethodInfo *method)
		float fVar1;

		fVar1 = UnityEngine_Time__get_realtimeSinceStartup();
		this->_started = true;
		this->end = fVar1 + length;
		return;
	}

	// RVA: 0x62E430 Offset: 0x62D830 VA: 0x18062E430
	public void Stop()
	{
		// Ghidra: void UnityEngine_UIElements_Binding__ClearDirty__ICF3(UnityEngine_UIElements_Binding_o *this, MethodInfo *method)
		// 注意: 这段机器码被 3 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		this->m_Dirty = false;
		return;
	}
}

// Namespace: 
[CompilerGenerated]
private sealed class Window.<OnEnableAsync>d__64 : IEnumerator<object>, IEnumerator, IDisposable // TypeDefIndex: 1507
{
	// Fields
	private int <>1__state; // 0x10
	private object <>2__current; // 0x18
	public Window <>4__this; // 0x20

	// Properties
	private object System.Collections.Generic.IEnumerator<System.Object>.Current { get; }
	private object System.Collections.IEnumerator.Current { get; }

	// Methods

	[DebuggerHidden]
	// RVA: 0x3913D0 Offset: 0x3907D0 VA: 0x1803913D0
	public void .ctor(int <>1__state)
	{
		// Ghidra: void Joint2D___ctor__ICF601(Joint2D_o *this, int32_t type, MethodInfo *method)
		// 注意: 这段机器码被 611 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		Mathk__Log__ICF1633((Il2CppObject *)this);
		this->jointType = type;
		return;
	}

	[DebuggerHidden]
	// RVA: 0x37CA50 Offset: 0x37BE50 VA: 0x18037CA50 Slot: 5
	private void System.IDisposable.Dispose()
	{
		// Ghidra: void Mathk__Log__ICF1633(Il2CppObject *msg, MethodInfo *method)
		// 注意: 这段机器码被 6230 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return;
	}

	// RVA: 0x62FEF0 Offset: 0x62F2F0 VA: 0x18062FEF0 Slot: 6
	private bool MoveNext()
	{
		// Ghidra: bool Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64__MoveNext(Rewired_UI_ControlMapper_Window__OnEnableAsync_d__64_o *this, MethodInfo *method)
		int iVar1;
		Rewired_UI_ControlMapper_Window_o *pRVar2;
		UnityEngine_Object_o *x;
		code *pcVar3;
		bool bVar4;
		undefined uVar5;
		Il2CppObject *pIVar6;
		UnityEngine_EventSystems_EventSystem_o *pUVar7;
		UnityEngine_GameObject_o *selected;
		undefined4 auStackX_8 [2];

		if (DAT_183442ec8 == '\0') {
			FUN_1802b54c0(&UnityEngine_EventSystems_EventSystem_TypeInfo);
			FUN_1802b54c0(&UnityEngine_Object_TypeInfo);
			DAT_183442ec8 = '\x01';
		}
		iVar1 = this->__1__state;
		pRVar2 = this->__4__this;
		if (iVar1 == 0) {
			this->__1__state = -1;
			auStackX_8[0] = 1;
			pIVar6 = (Il2CppObject *)il2cpp_value_box(_DAT_1834580c8,auStackX_8);
			this->__2__current = pIVar6;
			thunk_FUN_180331db0(&this->__2__current,pIVar6);
			this->__1__state = 1;
			return true;
		}
		if (iVar1 == 1) {
			this->__1__state = -1;
			pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
			bVar4 = UnityEngine_Object__op_Equality((UnityEngine_Object_o *)pUVar7,(UnityEngine_Object_o *)0x0);
			if (!bVar4) {
				if (pRVar2 == (Rewired_UI_ControlMapper_Window_o *)0x0) {
	LAB_18063005b:
					FUN_1802b5710();
					pcVar3 = (code *)swi(3);
					uVar5 = (*pcVar3)();
					return (bool)uVar5;
				}
				x = (UnityEngine_Object_o *)pRVar2->_defaultUIElement;
				bVar4 = UnityEngine_Object__op_Inequality(x,(UnityEngine_Object_o *)0x0);
				if (bVar4) {
					pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
					if (pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18063005b;
					selected = pRVar2->_defaultUIElement;
				}
				else {
					pUVar7 = UnityEngine_EventSystems_EventSystem__get_current();
					if (pUVar7 == (UnityEngine_EventSystems_EventSystem_o *)0x0) goto LAB_18063005b;
					selected = (UnityEngine_GameObject_o *)0x0;
				}
				UnityEngine_EventSystems_EventSystem__SetSelectedGameObject(pUVar7,selected);
			}
		}
		return false;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 4
	private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}

	[DebuggerHidden]
	// RVA: 0x630070 Offset: 0x62F470 VA: 0x180630070 Slot: 8
	private void System.Collections.IEnumerator.Reset()
	{
		// Ghidra: void Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64__System_Collections_IEnumerator_Reset(Rewired_UI_ControlMapper_Window__OnEnableAsync_d__64_o *this, MethodInfo *method)
		code *pcVar1;
		undefined8 uVar2;
		System_NotSupportedException_o *__this_00;

		uVar2 = thunk_FUN_1802c04e0(&System_NotSupportedException_TypeInfo);
		__this_00 = (System_NotSupportedException_o *)thunk_FUN_1802f0450(uVar2);
		System_NotSupportedException___ctor(__this_00);
		uVar2 = thunk_FUN_1802c04e0(&Method_Rewired_UI_ControlMapper_Window_<OnEnableAsync>d__64_System_Collections_IEnumerator_Reset__);
		FUN_1802b56d0(__this_00,uVar2);
		pcVar1 = (code *)swi(3);
		(*pcVar1)();
		return;
	}

	[DebuggerHidden]
	// RVA: 0x405630 Offset: 0x404A30 VA: 0x180405630 Slot: 7
	private object System.Collections.IEnumerator.get_Current()
	{
		// Ghidra: Il2CppObject * System_Data_ConstNode__Eval__ICF972(System_Data_ConstNode_o *this, MethodInfo *method)
		// 注意: 这段机器码被 1034 个方法共用（ICF 合并），函数名/参数可能来自其中另一个方法
		return this->_val;
	}
}
